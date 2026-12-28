/*
 * Wowowcow Mirai ARM7 — Custom 256-byte RC4 + 32-bit LFSR (0xd800a4) string decryptor (from v2 420a0da3)
 * Auto-extracted clean module from Ghidra decompilation (no libc/glibc noise)
 */

// ---------------------------------------------------------
// Function: FUN_00039b20 @ 00039b20
// ---------------------------------------------------------

void FUN_00039b20(undefined8 *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  
  uVar21 = DAT_00039e88;
  uVar20 = DAT_00039e80;
  uVar19 = DAT_00039e78;
  uVar18 = DAT_00039e70;
  uVar17 = DAT_00039e68;
  uVar16 = DAT_00039e60;
  uVar15 = DAT_00039e58;
  uVar14 = DAT_00039e50;
  uVar13 = DAT_00039e48;
  uVar12 = DAT_00039e40;
  uVar11 = DAT_00039e38;
  uVar10 = DAT_00039e30;
  uVar9 = DAT_00039e28;
  uVar8 = DAT_00039e20;
  uVar7 = DAT_00039e18;
  uVar6 = DAT_00039e10;
  uVar5 = DAT_00039e08;
  uVar4 = DAT_00039e00;
  uVar3 = DAT_00039df8;
  *param_1 = DAT_00039df0;
  param_1[1] = uVar3;
  param_1[2] = uVar4;
  param_1[3] = uVar5;
  uVar4 = DAT_00039e98;
  uVar3 = DAT_00039e90;
  param_1[4] = uVar6;
  param_1[5] = uVar7;
  uVar6 = DAT_00039ea8;
  uVar5 = DAT_00039ea0;
  param_1[6] = uVar8;
  param_1[7] = uVar9;
  uVar8 = DAT_00039eb8;
  uVar7 = DAT_00039eb0;
  param_1[8] = uVar10;
  param_1[9] = uVar11;
  uVar10 = DAT_00039ec8;
  uVar9 = DAT_00039ec0;
  param_1[10] = uVar12;
  param_1[0xb] = uVar13;
  uVar12 = DAT_00039ed8;
  uVar11 = DAT_00039ed0;
  param_1[0xc] = uVar14;
  param_1[0xd] = uVar15;
  uVar14 = DAT_00039ee8;
  uVar13 = DAT_00039ee0;
  param_1[0xe] = uVar16;
  param_1[0xf] = uVar17;
  param_1[0x10] = uVar18;
  param_1[0x11] = uVar19;
  param_1[0x12] = uVar20;
  param_1[0x13] = uVar21;
  param_1[0x14] = uVar3;
  param_1[0x15] = uVar4;
  param_1[0x16] = uVar5;
  param_1[0x17] = uVar6;
  param_1[0x18] = uVar7;
  param_1[0x19] = uVar8;
  param_1[0x1a] = uVar9;
  param_1[0x1b] = uVar10;
  param_1[0x1c] = uVar11;
  param_1[0x1d] = uVar12;
  uVar4 = DAT_00039ef8;
  uVar3 = DAT_00039ef0;
  uVar23 = 0;
  param_1[0x1e] = uVar13;
  param_1[0x1f] = uVar14;
  param_1[0x20] = uVar3;
  param_1[0x21] = uVar4;
  uVar22 = 0;
  do {
    bVar1 = *(byte *)((int)param_1 + uVar23);
    uVar22 = uVar22 + bVar1 +
             (*(uint *)((int)param_1 + (uVar23 & 3) * 4 + 0x100) >> (uVar23 & 0x1f)) & 0xff;
    *(undefined1 *)((int)param_1 + uVar23) = *(undefined1 *)((int)param_1 + uVar22);
    uVar23 = uVar23 + 1;
    *(byte *)((int)param_1 + uVar22) = bVar1;
  } while (uVar23 != 0x100);
  uVar23 = 0xe0a4cbd6;
  uVar24 = 0;
  do {
    uVar23 = uVar23 * 0x41c64e6d + 0x3039;
    bVar1 = *(byte *)((int)param_1 + uVar24);
    uVar26 = (uint)bVar1 ^ *(uint *)((int)param_1 + (uVar24 & 3) * 4 + 0x100) ^ uVar23;
    uVar2 = (undefined1)uVar26;
    *(undefined1 *)((int)param_1 + uVar24) = uVar2;
    uVar22 = uVar26 + uVar22 + (uVar23 * bVar1 >> 0x18) & 0xff;
    *(undefined1 *)((int)param_1 + uVar24) = *(undefined1 *)((int)param_1 + uVar22);
    uVar24 = uVar24 + 1;
    *(undefined1 *)((int)param_1 + uVar22) = uVar2;
  } while (uVar24 != 0x100);
  uVar24 = 0;
  do {
    uVar23 = uVar23 * 0x41c64e6d + 0x3039;
    bVar1 = *(byte *)((int)param_1 + uVar24);
    uVar27 = uVar24 + 1;
    uVar26 = (uint)bVar1 ^ *(uint *)((int)param_1 + (uVar27 & 3) * 4 + 0x100) ^ uVar23;
    uVar2 = (undefined1)uVar26;
    *(undefined1 *)((int)param_1 + uVar24) = uVar2;
    uVar22 = uVar26 + uVar22 + (uVar23 * bVar1 >> 0x18) & 0xff;
    *(undefined1 *)((int)param_1 + uVar24) = *(undefined1 *)((int)param_1 + uVar22);
    *(undefined1 *)((int)param_1 + uVar22) = uVar2;
    uVar24 = uVar27;
  } while (uVar27 != 0x100);
  uVar24 = 0;
  do {
    uVar23 = uVar23 * 0x41c64e6d + 0x3039;
    bVar1 = *(byte *)((int)param_1 + uVar24);
    uVar26 = (uint)bVar1 ^ *(uint *)((int)param_1 + (uVar24 & 3 ^ 2) * 4 + 0x100) ^ uVar23;
    uVar2 = (undefined1)uVar26;
    *(undefined1 *)((int)param_1 + uVar24) = uVar2;
    uVar22 = uVar26 + uVar22 + (uVar23 * bVar1 >> 0x18) & 0xff;
    *(undefined1 *)((int)param_1 + uVar24) = *(undefined1 *)((int)param_1 + uVar22);
    uVar24 = uVar24 + 1;
    *(undefined1 *)((int)param_1 + uVar22) = uVar2;
  } while (uVar24 != 0x100);
  iVar25 = 0;
  do {
    uVar23 = uVar23 * 0x41c64e6d + 0x3039;
    bVar1 = *(byte *)((int)param_1 + iVar25);
    uVar24 = (uint)bVar1 ^ *(uint *)((int)param_1 + (iVar25 - 1U & 3) * 4 + 0x100) ^ uVar23;
    uVar2 = (undefined1)uVar24;
    *(undefined1 *)((int)param_1 + iVar25) = uVar2;
    uVar22 = uVar24 + uVar22 + (uVar23 * bVar1 >> 0x18) & 0xff;
    *(undefined1 *)((int)param_1 + iVar25) = *(undefined1 *)((int)param_1 + uVar22);
    iVar25 = iVar25 + 1;
    *(undefined1 *)((int)param_1 + uVar22) = uVar2;
  } while (iVar25 != 0x100);
  uVar24 = 0;
  do {
    uVar23 = uVar23 * 0x41c64e6d + 0x3039;
    bVar1 = *(byte *)((int)param_1 + uVar24);
    uVar26 = (uint)bVar1 ^ *(uint *)((int)param_1 + (uVar24 & 3) * 4 + 0x100) ^ uVar23;
    uVar2 = (undefined1)uVar26;
    *(undefined1 *)((int)param_1 + uVar24) = uVar2;
    uVar22 = uVar26 + uVar22 + (uVar23 * bVar1 >> 0x18) & 0xff;
    *(undefined1 *)((int)param_1 + uVar24) = *(undefined1 *)((int)param_1 + uVar22);
    uVar24 = uVar24 + 1;
    *(undefined1 *)((int)param_1 + uVar22) = uVar2;
  } while (uVar24 != 0x100);
  return;
}

// ---------------------------------------------------------
// Function: FUN_00039f00 @ 00039f00
// ---------------------------------------------------------

undefined4 FUN_00039f00(int param_1,uint *param_2)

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
  
  iVar4 = DAT_0008723c;
  iVar8 = DAT_0008723c + param_1 * 8;
  pcVar11 = (char *)(iVar8 + 6);
  if (*pcVar11 != '\0') {
    FUN_00039b20(auStack_238);
    puVar5 = (undefined4 *)(iVar4 + param_1 * 8);
    pbVar15 = (byte *)*puVar5;
    uVar14 = (uint)*(ushort *)(puVar5 + 1);
    FUN_00036ff0(abStack_128,auStack_238,0x100);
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

