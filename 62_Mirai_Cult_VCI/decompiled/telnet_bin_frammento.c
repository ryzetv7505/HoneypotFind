/*
 * Decompilato con Ghidra 11.4.3
 * Programma: telnet_bin_arm.bin
 * Architettura: ARM:LE:32:v8
 * Filtro funzioni: .*
 */

// ---- FUN_00008d3c @ 00008d3c ----
void FUN_00008d3c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  int *piVar14;
  byte *pbVar15;
  int extraout_r1;
  undefined1 *puVar16;
  uint uVar17;
  undefined4 *puVar18;
  byte *pbVar19;
  int iVar20;
  byte *pbVar21;
  int *piVar22;
  int iVar23;
  undefined4 *puVar24;
  bool bVar25;
  uint local_518c;
  int *local_5188;
  undefined1 *local_517c;
  int local_5154;
  byte abStack_514e [10242];
  undefined1 auStack_294c [10240];
  int local_14c [32];
  uint local_cc [32];
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  undefined1 auStack_28 [4];
  
  iVar3 = FUN_0000aacc(param_3,param_4,0x15,0);
  iVar4 = FUN_0000aacc(param_3,param_4,0x14,DAT_00009b88);
  iVar5 = FUN_0000aacc(param_3,param_4,8,0);
  iVar6 = FUN_0000aacc(param_3,param_4,0x16,DAT_00009b54);
  iVar7 = FUN_0000ab54(param_3,param_4,0x18,1);
  uVar8 = FUN_0000ab54(param_3,param_4,7,0x50);
  pbVar15 = abStack_514e + 1;
  func_0x0002c8a0(pbVar15,0,0x2801);
  if ((((iVar6 == 0 || iVar5 == 0) || (iVar9 = func_0x00027bb4(iVar6), 0xff < iVar9)) ||
      (iVar9 = func_0x00027bb4(iVar5), 0x7f < iVar9)) || (iVar9 = func_0x00027bb4(iVar4), 9 < iVar9)
     ) {
    return;
  }
  local_2c = 0;
  while (iVar9 = func_0x00027bb4(iVar4), local_2c < iVar9) {
    if (*(byte *)(iVar4 + local_2c) - 0x61 < 0x1a) {
      *(byte *)(iVar4 + local_2c) = *(byte *)(iVar4 + local_2c) - 0x20;
    }
    local_2c = local_2c + 1;
  }
  func_0x00021720(0x24);
  func_0x00021720(0x25);
  func_0x00021720(0x26);
  func_0x00021720(0x27);
  func_0x00021720(0x28);
  func_0x00021720(0x29);
  func_0x00021720(0x2a);
  func_0x00021720(0x2b);
  func_0x00021720(0x2c);
  func_0x00021720(0x2d);
  if (0xff < iVar7) {
    iVar7 = 0x100;
  }
  func_0x00021720(0x2e);
  puVar10 = (undefined4 *)func_0x00030140(iVar7,0xc44);
  if (0 < iVar7) {
    iVar9 = 0;
    puVar18 = puVar10;
    do {
      *puVar18 = 0xffffffff;
      *(undefined1 *)(puVar18 + 1) = 0;
      func_0x000282dc(iVar9,param_1);
      iVar20 = extraout_r1 * 0x18 + param_2;
      puVar24 = puVar18 + 0x85;
      puVar18[4] = *(undefined4 *)(iVar20 + 0x10);
      func_0x00027cc8(puVar24,iVar6);
      if (*(char *)(puVar18 + 0x85) != '/') {
        uVar11 = func_0x00027bb4(puVar24);
        func_0x0002c890((int)puVar18 + 0x215,puVar24,uVar11);
        *(undefined1 *)(puVar18 + 0x85) = 0x2f;
      }
      func_0x00027cc8(puVar18 + 0x168,iVar4);
      func_0x00027cc8((int)puVar18 + 0x597,iVar4);
      func_0x00027cc8((int)puVar18 + 0x315,iVar5);
      if (*(byte *)(iVar20 + 0x14) < 0x20) {
        uVar17 = *(uint *)(iVar20 + 0x10);
        uVar12 = func_0x000207f0();
        uVar12 = (uVar17 >> 0x18 | (uVar17 & 0xff0000) >> 8 | (uVar17 & 0xff00) << 8 |
                 uVar17 << 0x18) + (uVar12 >> *(sbyte *)(iVar20 + 0x14));
        puVar18[4] = uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 |
                     uVar12 * 0x1000000;
      }
      uVar12 = func_0x000207f0();
      uVar11 = (undefined4)((ulonglong)uVar12 * (ulonglong)DAT_00009b58);
      switch(uVar12 + (uint)((ulonglong)uVar12 * (ulonglong)DAT_00009b58 >> 0x22) * -5) {
      case 0:
        func_0x00021720(0x2f,uVar11);
        uVar11 = func_0x00021658(0x2f,0);
        func_0x00027cc8(puVar18 + 5,uVar11);
        func_0x0002171c(0x2f);
        break;
      case 1:
        func_0x00021720(0x30,uVar11);
        uVar11 = func_0x00021658(0x30,0);
        func_0x00027cc8(puVar18 + 5,uVar11);
        func_0x0002171c(0x30);
        break;
      case 2:
        func_0x00021720(0x31,uVar11);
        uVar11 = func_0x00021658(0x31,0);
        func_0x00027cc8(puVar18 + 5,uVar11);
        func_0x0002171c(0x31);
        break;
      case 3:
        func_0x00021720(0x32,uVar11);
        uVar11 = func_0x00021658(0x32,0);
        func_0x00027cc8(puVar18 + 5,uVar11);
        func_0x0002171c(0x32);
        break;
      case 4:
        func_0x00021720(0x33,uVar11);
        uVar11 = func_0x00021658(0x33,0);
        func_0x00027cc8(puVar18 + 5,uVar11);
        func_0x0002171c(0x33);
      }
      func_0x00027cc8(puVar24,iVar6);
      iVar9 = iVar9 + 1;
      puVar18 = puVar18 + 0x311;
    } while (iVar9 != iVar7);
  }
LAB_00009098:
  do {
    do {
      do {
        local_517c = auStack_294c;
        local_5188 = puVar10 + 0x16b;
        local_518c = uVar8 & 0xff;
        iVar5 = func_0x00028b7c(0);
        local_cc[0] = 0;
        iVar4 = 4;
        do {
          iVar6 = iVar4;
          *(undefined4 *)((int)local_cc + iVar6) = 0;
          iVar4 = iVar6 + 4;
        } while (iVar6 + 4 != 0x80);
        local_14c[0] = 0;
        iVar4 = iVar6 + -0x78;
        do {
          iVar6 = iVar4 + 4;
          *(undefined4 *)((int)local_14c + iVar4) = 0;
          iVar4 = iVar6;
        } while (iVar6 != 0x80);
      } while (iVar7 < 1);
      iVar6 = 0;
      iVar4 = 0;
      piVar14 = local_5188;
      do {
        while (cVar1 = (char)piVar14[-0x16a], cVar1 != '\x01') {
          if (cVar1 == '\0') goto LAB_00009194;
          if (cVar1 == '\x02') {
            if (0x1e < (uint)(iVar5 - piVar14[-0x169])) {
LAB_00009148:
              *(undefined1 *)(piVar14 + -0x16a) = 0;
              func_0x00032800(piVar14[-0x16b]);
              piVar14[-0x16b] = -1;
              goto LAB_00009160;
            }
            uVar12 = piVar14[-0x16b];
            puVar16 = auStack_28 + (uVar12 >> 5) * 4;
            goto LAB_00009284;
          }
          if (cVar1 == '\x04') goto LAB_00009428;
          if (cVar1 != '\x06') {
            if (cVar1 == '\a') {
              uVar12 = piVar14[-0x16b];
              local_cc[uVar12 >> 5] = local_cc[uVar12 >> 5] | 1 << (uVar12 & 0x1f);
              if (iVar6 < (int)uVar12) {
                iVar6 = uVar12 + 1;
                goto LAB_000092a4;
              }
            }
            else if (cVar1 == '\n') {
              uVar12 = piVar14[-0x16b];
              local_cc[uVar12 >> 5] = local_cc[uVar12 >> 5] | 1 << (uVar12 & 0x1f);
              if (iVar6 < (int)uVar12) {
                iVar6 = uVar12 + 1;
                goto LAB_000092a4;
              }
            }
            else {
              if (cVar1 != '\v') goto LAB_00009148;
              *(undefined1 *)(piVar14 + -0x16a) = 0;
              func_0x00032800(piVar14[-0x16b]);
              piVar14[-0x16b] = -1;
            }
            goto LAB_00009160;
          }
          uVar12 = piVar14[-0x16b];
          local_cc[uVar12 >> 5] = local_cc[uVar12 >> 5] | 1 << (uVar12 & 0x1f);
          if ((int)uVar12 <= iVar6) goto LAB_00009160;
          iVar6 = uVar12 + 1;
LAB_000092a4:
          iVar4 = iVar4 + 1;
          piVar14 = piVar14 + 0x311;
          if (iVar4 == iVar7) goto LAB_000092bc;
        }
        iVar9 = piVar14[1];
        bVar25 = iVar9 != 0;
        if (bVar25) {
          iVar9 = 4;
        }
        if (bVar25) {
          *(char *)(piVar14 + -0x16a) = (char)iVar9;
LAB_00009428:
          piVar14[3] = -1;
          *piVar14 = 0;
          func_0x00027cfc(piVar14 + 0xa6,0x400);
          piVar14[0xa5] = 0;
          func_0x00027cfc(local_517c,0x2800);
          iVar9 = func_0x00027bb4(local_517c);
          iVar20 = (int)piVar14 + -0x15;
          func_0x00027cc8(local_517c + iVar9,iVar20);
          iVar9 = func_0x00027bb4(local_517c);
          func_0x00027cc8(local_517c + iVar9,DAT_00009b5c);
          iVar9 = func_0x00027bb4(local_517c);
          func_0x00027cc8(local_517c + iVar9,piVar14 + -0xe6);
          iVar9 = func_0x00027bb4(local_517c);
          func_0x00027cc8(local_517c + iVar9,DAT_00009b60);
          iVar9 = func_0x00027bb4(local_517c);
          func_0x00027cc8(local_517c + iVar9,piVar14 + -0x166);
          iVar9 = func_0x00027bb4(local_517c);
          func_0x00027cc8(local_517c + iVar9,DAT_00009b64);
          iVar9 = func_0x00027bb4(local_517c);
          func_0x00027cc8(local_517c + iVar9,(int)piVar14 + -0x297);
          iVar9 = func_0x00027bb4(local_517c);
          func_0x00027cc8(local_517c + iVar9,DAT_00009b74);
          func_0x00021720(0x20);
          iVar9 = func_0x00027bb4(local_517c);
          uVar11 = func_0x00021658(0x20,0);
          func_0x00027cc8(local_517c + iVar9,uVar11);
          func_0x0002171c(0x20);
          iVar9 = func_0x00027bb4(local_517c);
          func_0x00027cc8(local_517c + iVar9,DAT_00009b74);
          func_0x00021720(0x21);
          iVar9 = func_0x00027bb4(local_517c);
          uVar11 = func_0x00021658(0x21,0);
          func_0x00027cc8(local_517c + iVar9,uVar11);
          func_0x0002171c(0x21);
          iVar9 = func_0x00027bb4(local_517c);
          func_0x00027cc8(local_517c + iVar9,DAT_00009b74);
          func_0x00021720(0x22);
          iVar9 = func_0x00027bb4(local_517c);
          uVar11 = func_0x00021658(0x22,0);
          func_0x00027cc8(local_517c + iVar9,uVar11);
          func_0x0002171c(0x22);
          iVar9 = func_0x00027bb4(local_517c);
          func_0x00027cc8(local_517c + iVar9,DAT_00009b74);
          if (iVar3 != 0) {
            func_0x00021720(0x23);
            iVar9 = func_0x00027bb4(local_517c);
            uVar11 = func_0x00021658(0x23,0);
            func_0x00027cc8(local_517c + iVar9,uVar11);
            func_0x0002171c(0x23);
            iVar9 = func_0x00027bb4(local_517c);
            func_0x00027cc8(local_517c + iVar9,DAT_00009b74);
            iVar9 = func_0x00027bb4(local_517c);
            uVar11 = func_0x00021658(0x28,0);
            func_0x00027cc8(local_517c + iVar9,uVar11);
            iVar9 = func_0x00027bb4(local_517c);
            func_0x00027cc8(local_517c + iVar9,DAT_00009b5c);
            uVar11 = func_0x00027bb4(iVar3);
            iVar9 = func_0x00027bb4(local_517c);
            func_0x00027d20(uVar11,10,local_517c + iVar9);
            iVar9 = func_0x00027bb4(local_517c);
            func_0x00027cc8(local_517c + iVar9,DAT_00009b74);
          }
          if (0 < piVar14[4]) {
            iVar9 = func_0x00027bb4(local_517c);
            func_0x00027cc8(local_517c + iVar9,DAT_00009b68);
            local_2c = 0;
            if (0 < piVar14[4]) {
              do {
                iVar9 = func_0x00027bb4(local_517c);
                func_0x00027cc8(local_517c + iVar9,piVar14 + local_2c * 0x20 + 5);
                iVar9 = func_0x00027bb4(local_517c);
                func_0x00027cc8(local_517c + iVar9,DAT_00009b6c);
                local_2c = local_2c + 1;
              } while (local_2c < piVar14[4]);
            }
            iVar9 = func_0x00027bb4(local_517c);
            func_0x00027cc8(local_517c + iVar9,DAT_00009b74);
          }
          iVar9 = func_0x00027bb4(local_517c);
          func_0x00027cc8(local_517c + iVar9,DAT_00009b74);
          if (iVar3 != 0) {
            iVar9 = func_0x00027bb4(local_517c);
            func_0x00027cc8(local_517c + iVar9,iVar3);
          }
          iVar9 = func_0x00027c48(iVar20,piVar14 + -3);
          if (iVar9 == 0) {
            func_0x00027cc8(iVar20,piVar14 + -3);
          }
          iVar9 = piVar14[-0x16b];
          uVar11 = func_0x00027bb4(local_517c);
          func_0x0002f42c(iVar9,local_517c,uVar11,0x4000);
          uVar12 = piVar14[-0x16b];
          local_cc[uVar12 >> 5] = local_cc[uVar12 >> 5] | 1 << (uVar12 & 0x1f);
          *(undefined1 *)(piVar14 + -0x16a) = 6;
          if (iVar6 < (int)uVar12) {
            iVar6 = uVar12 + 1;
          }
          piVar14[-0x168] = iVar5;
          goto LAB_00009160;
        }
        *(char *)(piVar14 + -0x16a) = (char)iVar9;
LAB_00009194:
        local_4c = 0;
        local_48 = 0;
        local_44 = 0;
        local_40 = 0;
        if (piVar14[-0x16b] != -1) {
          func_0x00032800();
        }
        iVar9 = func_0x0002f5b8(2,1,0);
        piVar14[-0x16b] = iVar9;
        if (iVar9 != -1) {
          uVar12 = func_0x000283a0(iVar9,3,0);
          func_0x000283a0(iVar9,4,uVar12 | 0x800);
          local_2c = 0xffff;
          func_0x0002f570(piVar14[-0x16b],0,8,&local_2c,4);
          local_48 = piVar14[-0x167];
          *(undefined1 *)(piVar14 + -0x16a) = 2;
          local_4c = CONCAT22((ushort)(uVar8 >> 8) & 0xff | (ushort)(local_518c << 8),2);
          piVar14[-0x169] = iVar5;
          func_0x0002f0e0(piVar14[-0x16b],&local_4c,0x10);
          uVar12 = piVar14[-0x16b];
          puVar16 = auStack_28 + (uVar12 >> 5) * 4;
LAB_00009284:
          *(uint *)(puVar16 + -0x124) = *(uint *)(puVar16 + -0x124) | 1 << (uVar12 & 0x1f);
          if (iVar6 < (int)uVar12) {
            iVar6 = uVar12 + 1;
            goto LAB_000092a4;
          }
        }
LAB_00009160:
        iVar4 = iVar4 + 1;
        piVar14 = piVar14 + 0x311;
      } while (iVar4 != iVar7);
LAB_000092bc:
    } while (iVar6 == 0);
    local_3c = 1;
    local_38 = 0;
    iVar4 = func_0x00028988(iVar6,local_cc,local_14c,0,&local_3c);
    iVar5 = func_0x00028b7c(0);
  } while (iVar4 < 1);
  local_5154 = 0;
LAB_00009378:
  uVar12 = local_5188[-0x16b];
  if (uVar12 != 0xffffffff) {
    iVar4 = (uVar12 >> 5) * 4;
    uVar17 = uVar12 & 0x1f;
    if ((local_14c[uVar12 >> 5] >> uVar17 & 1U) != 0) {
      local_30 = 0;
      local_34 = 4;
      iVar4 = func_0x0002f1dc(uVar12,1,4,&local_30,&local_34);
      if (iVar4 != 0 || local_30 != 0) {
        func_0x00032800(local_5188[-0x16b]);
        local_5188[-0x16b] = -1;
        *(undefined1 *)(local_5188 + -0x16a) = 0;
        goto LAB_00009358;
      }
      uVar17 = local_5188[-0x16b] & 0x1f;
      iVar4 = ((uint)local_5188[-0x16b] >> 5) << 2;
      *(undefined1 *)(local_5188 + -0x16a) = 4;
    }
    if ((*(int *)((int)local_cc + iVar4) >> uVar17 & 1U) == 0) goto LAB_00009358;
    cVar1 = (char)local_5188[-0x16a];
    if (cVar1 == '\x06') {
      func_0x00027cfc(pbVar15,0x2800);
      iVar4 = func_0x0002f2a8(local_5188[-0x16b],pbVar15,0x2800,0x4002);
      if (iVar4 < 1) {
LAB_0000a0bc:
        func_0x00032800(local_5188[-0x16b]);
        local_5188[-0x16b] = -1;
        *(undefined1 *)(local_5188 + -0x16a) = 0;
      }
      else {
        iVar6 = func_0x00027de4(pbVar15,iVar4,DAT_00009b80,4);
        if ((iVar6 != -1) || (0x27ff < iVar4)) {
          iVar6 = func_0x00027de4(pbVar15,iVar4,DAT_00009b80,4);
          pbVar15[iVar6] = 0;
          uVar11 = func_0x00021658(0x2e,0);
          iVar6 = func_0x00027e50(pbVar15,iVar4,uVar11);
          if (iVar6 != -1) {
            *local_5188 = 2;
          }
          uVar11 = func_0x00021658(0x2d,0);
          iVar6 = func_0x00027e50(pbVar15,iVar4,uVar11);
          if (iVar6 != -1) {
            *local_5188 = 1;
          }
          local_5188[1] = 0;
          uVar11 = func_0x00021658(0x2c,0);
          iVar6 = func_0x00027e50(pbVar15,iVar4,uVar11);
          if (iVar6 != -1) {
            uVar11 = func_0x00021658(0x2c,0);
            iVar6 = func_0x00027e50(pbVar15,iVar4,uVar11);
            if (pbVar15[iVar6] == 0x20) {
              iVar6 = iVar6 + 1;
            }
            pbVar21 = pbVar15 + iVar6;
            iVar9 = func_0x00027de4(pbVar21,iVar4 - iVar6,DAT_00009b74,2);
            if (iVar9 != -1) {
              if (1 < iVar9) {
                iVar9 = iVar9 + -2;
              }
              abStack_514e[iVar6 + iVar9 + 1] = 0;
              uVar11 = func_0x00027bb4(pbVar21);
              uVar13 = func_0x00021658(0x2b,0);
              iVar6 = func_0x00027e50(pbVar21,uVar11,uVar13);
              if (iVar6 != 0) {
                local_5188[1] = 1;
              }
            }
          }
          local_5188[2] = 0;
          uVar11 = func_0x00021658(0x29,0);
          iVar6 = func_0x00027e50(pbVar15,iVar4,uVar11);
          if (iVar6 != -1) {
            uVar11 = func_0x00021658(0x29,0);
            iVar6 = func_0x00027e50(pbVar15,iVar4,uVar11);
            if (pbVar15[iVar6] == 0x20) {
              iVar6 = iVar6 + 1;
            }
            pbVar21 = pbVar15 + iVar6;
            iVar9 = func_0x00027de4(pbVar21,iVar4 - iVar6,DAT_00009b74,2);
            if (iVar9 != -1) {
              if (1 < iVar9) {
                iVar9 = iVar9 + -2;
              }
              abStack_514e[iVar6 + iVar9 + 1] = 0;
              uVar11 = func_0x00027bb4(pbVar21);
              uVar13 = func_0x00021658(0x2a,0);
              iVar6 = func_0x00027e50(pbVar21,uVar11,uVar13);
              if (iVar6 != 0) {
                local_5188[2] = 1;
              }
            }
          }
          uVar11 = func_0x00021658(0x28,0);
          iVar6 = func_0x00027e50(pbVar15,iVar4,uVar11);
          if (iVar6 == -1) {
            local_5188[3] = 0;
          }
          else {
            uVar11 = func_0x00021658(0x28,0);
            iVar6 = func_0x00027e50(pbVar15,iVar4,uVar11);
            if (pbVar15[iVar6] == 0x20) {
              iVar6 = iVar6 + 1;
            }
            iVar9 = func_0x00027de4(pbVar15 + iVar6,iVar4 - iVar6,DAT_00009b74,2);
            if (iVar9 != -1) {
              if (1 < iVar9) {
                iVar9 = iVar9 + -2;
              }
              abStack_514e[iVar6 + iVar9 + 1] = 0;
              iVar6 = func_0x00027ecc(pbVar15 + iVar6,10);
              local_5188[3] = iVar6;
            }
          }
          iVar6 = 0;
LAB_00009ebc:
          do {
            pbVar21 = pbVar15 + iVar6;
            uVar11 = func_0x00021658(0x27,0);
            iVar9 = func_0x00027e50(pbVar21,iVar4,uVar11);
            if ((iVar9 == -1) || (4 < local_5188[4])) goto LAB_0000a0f4;
            uVar11 = func_0x00021658(0x27,0);
            iVar20 = func_0x00027e50(pbVar21,iVar4,uVar11);
            iVar9 = iVar20 + iVar6;
            if (pbVar15[iVar9] == 0x20) {
              iVar20 = iVar20 + 1;
            }
            iVar23 = (iVar4 - iVar6) - iVar20;
            pbVar21 = pbVar21 + iVar20;
            if (pbVar15[iVar9] == 0x20) {
              iVar9 = iVar20 + iVar6;
            }
            iVar6 = iVar9;
            iVar9 = func_0x00027de4(pbVar21,iVar23,DAT_00009b74,2);
            if (iVar9 != -1) {
              if (1 < iVar9) {
                iVar9 = iVar9 + -2;
              }
              pbVar19 = pbVar15 + iVar6;
              iVar20 = func_0x00027de4(pbVar21,iVar23,DAT_00009b70,1);
              if (0 < iVar20) {
                iVar9 = func_0x00027de4(pbVar21,iVar23,DAT_00009b70,1);
                iVar9 = iVar9 + -1;
              }
              abStack_514e[iVar6 + iVar9 + 1] = 0;
              local_2c = 0;
              do {
                iVar20 = func_0x00027bb4(pbVar19);
                iVar9 = local_2c;
                if (iVar20 <= local_2c) {
                  if (pbVar19[local_2c] != 0x3d) goto LAB_00009ebc;
                  break;
                }
                pbVar21 = pbVar19 + local_2c;
                local_2c = local_2c + 1;
              } while (*pbVar21 != 0x3d);
              local_2c = 0;
              if (0 < local_5188[4]) {
                do {
                  iVar20 = func_0x00027bdc(pbVar19,local_5188 + local_2c * 0x20 + 5,iVar9);
                  if (iVar20 != 0) goto LAB_00009ebc;
                  local_2c = local_2c + 1;
                } while (local_2c < local_5188[4]);
              }
              iVar9 = func_0x00027bb4(pbVar19);
              if (iVar9 < 0x80) {
                func_0x00027cc8(local_5188 + local_5188[4] * 0x20 + 5,pbVar19);
                local_5188[4] = local_5188[4] + 1;
              }
            }
          } while( true );
        }
      }
      goto LAB_00009358;
    }
    if (cVar1 == '\a') {
      piVar14 = (int *)func_0x0002933c();
      iVar4 = local_5188[0xa5];
      piVar22 = local_5188 + 0xa6;
      while( true ) {
        if (iVar4 == 0x400) {
          func_0x0002c890(piVar22,local_5188 + 0xb6,0x3c0);
          local_5188[0xa5] = local_5188[0xa5] + -0x40;
        }
        *piVar14 = 0;
        iVar4 = func_0x0002f2a8(local_5188[-0x16b],(int)piVar22 + local_5188[0xa5],
                                0x400 - local_5188[0xa5],0x4000);
        if (iVar4 == 0) break;
        if (iVar4 == -1) {
          if (*piVar14 != 0xb) {
            func_0x00032800(local_5188[-0x16b]);
            local_5188[-0x16b] = -1;
            *(undefined1 *)(local_5188 + -0x16a) = 0;
          }
          goto LAB_00009358;
        }
        iVar4 = local_5188[0xa5] + iVar4;
        local_5188[0xa5] = iVar4;
        local_5188[-0x169] = iVar5;
        do {
          iVar6 = local_5188[3];
          if (iVar6 < 1) {
            iVar9 = 0;
          }
          else {
            iVar9 = iVar6;
            if (iVar4 <= iVar6) {
              iVar9 = iVar4;
            }
            iVar6 = iVar6 - iVar9;
            local_5188[3] = iVar6;
            if (*local_5188 == 1) {
              uVar11 = func_0x00021658(0x24,0);
              iVar4 = func_0x00027de4(piVar22,iVar4,uVar11,0xb);
              if (iVar4 != -1) {
                iVar4 = local_5188[0xa5];
                uVar11 = func_0x00021658(0x24,0);
                iVar4 = func_0x00027de4(piVar22,iVar4,uVar11,0xb);
                iVar20 = (int)piVar22 + iVar4;
                iVar6 = func_0x00027de4(iVar20,local_5188[0xa5] - iVar4,DAT_00009b90,1);
                iVar9 = local_5188[4];
                iVar6 = iVar6 + iVar4;
                *(undefined1 *)((int)local_5188 + iVar6 + 0x297) = 0;
                if ((iVar9 < 5) && (iVar4 = func_0x00027bb4(iVar20), iVar4 < 0x80)) {
                  func_0x00027cc8(local_5188 + local_5188[4] * 0x20 + 5,iVar20);
                  iVar9 = local_5188[4];
                  iVar4 = func_0x00027bb4(local_5188 + iVar9 * 0x20 + 5);
                  func_0x00027cc8((int)(local_5188 + iVar9 * 0x20 + 5) + iVar4,DAT_00009b8c);
                  iVar20 = (int)piVar22 + iVar6 + 3;
                  iVar4 = func_0x00027de4(iVar20,local_5188[0xa5] - (iVar6 + 3),DAT_00009b90,1);
                  iVar9 = local_5188[4];
                  *(undefined1 *)((int)local_5188 + iVar4 + iVar6 + 0x29a) = 0;
                  iVar4 = func_0x00027bb4(local_5188 + iVar9 * 0x20 + 5);
                  func_0x00027cc8((int)(local_5188 + iVar9 * 0x20 + 5) + iVar4,iVar20);
                  local_5188[4] = local_5188[4] + 1;
                }
                local_5188[3] = -1;
                *(undefined1 *)(local_5188 + -0x16a) = 10;
                goto LAB_00009358;
              }
              iVar6 = local_5188[3];
            }
          }
          if (iVar6 == 0) {
            if (local_5188[2] == 1) {
              iVar4 = func_0x00027de4(piVar22,local_5188[0xa5],DAT_00009b74,2);
              if (iVar4 != -1) {
                iVar9 = func_0x00027de4(piVar22,local_5188[0xa5],DAT_00009b74,2);
                uVar11 = DAT_00009b70;
                *(undefined1 *)((int)local_5188 + iVar9 + 0x296) = 0;
                iVar4 = func_0x00027de4(piVar22,iVar9,uVar11,1);
                if (iVar4 != -1) {
                  iVar4 = func_0x00027de4(piVar22,iVar9,DAT_00009b70,1);
                  *(undefined1 *)((int)local_5188 + iVar4 + 0x298) = 0;
                }
                iVar4 = func_0x00027ecc(piVar22,0x10);
                if (iVar4 == 0) {
                  *(undefined1 *)(local_5188 + -0x16a) = 1;
                  goto LAB_00009358;
                }
                local_5188[3] = iVar4 + 2;
              }
            }
            else {
              local_5188[3] = local_5188[0xa5] - iVar9;
              if (local_5188[0xa5] - iVar9 == 0) {
                *(undefined1 *)(local_5188 + -0x16a) = 1;
                goto LAB_00009358;
              }
            }
          }
          if (iVar9 == 0) break;
          iVar4 = local_5188[0xa5];
          local_5188[0xa5] = iVar4 - iVar9;
          func_0x0002c890(piVar22,(int)piVar22 + iVar9,iVar4 - iVar9);
          iVar4 = local_5188[0xa5];
          *(undefined1 *)((int)local_5188 + iVar4 + 0x298) = 0;
        } while (iVar4 != 0);
        if ((char)local_5188[-0x16a] != '\a') goto LAB_00009358;
        iVar4 = local_5188[0xa5];
      }
      *piVar14 = 0x68;
      func_0x00032800(local_5188[-0x16b]);
      local_5188[-0x16b] = -1;
      *(undefined1 *)(local_5188 + -0x16a) = 0;
      goto LAB_00009358;
    }
    if (cVar1 != '\n') goto LAB_00009358;
    piVar14 = (int *)func_0x0002933c();
    do {
      *piVar14 = 0;
      iVar4 = func_0x0002f2a8(local_5188[-0x16b],pbVar15,0x2800,0x4000);
      if (iVar4 == 0) {
        *piVar14 = 0x68;
        goto LAB_0000a0bc;
      }
    } while (iVar4 != -1);
    if (*piVar14 != 0xb) goto LAB_0000a0bc;
    if ((char)local_5188[-0x16a] == '\0') goto LAB_00009358;
    goto LAB_0000a1c0;
  }
  goto LAB_00009358;
LAB_0000a0f4:
  uVar11 = func_0x00021658(0x26,0);
  iVar6 = func_0x00027e50(pbVar15,iVar4,uVar11);
  if (iVar6 != -1) {
    uVar11 = func_0x00021658(0x26,0);
    iVar6 = func_0x00027e50(pbVar15,iVar4,uVar11);
    if (pbVar15[iVar6] == 0x20) {
      iVar6 = iVar6 + 1;
    }
    pbVar21 = pbVar15 + iVar6;
    iVar9 = func_0x00027de4(pbVar21,iVar4 - iVar6,DAT_00009b74,2);
    if (iVar9 != -1) {
      if (1 < iVar9) {
        iVar9 = iVar9 + -2;
      }
      abStack_514e[iVar6 + iVar9 + 1] = 0;
      iVar4 = func_0x00027de4(pbVar21,iVar9 + 1,DAT_00009b7c,4);
      if (iVar4 == 4) {
        local_2c = 7;
        if (abStack_514e[iVar6 + 5] == 0x73) {
          local_2c = 8;
        }
        func_0x0002c890(pbVar21,pbVar21 + local_2c,(iVar9 + 1) - local_2c);
        local_2c = 0;
        bVar2 = pbVar15[iVar6];
        pbVar19 = pbVar21;
        while (bVar2 != 0) {
          if (bVar2 == 0x2f) {
            *pbVar19 = 0;
            break;
          }
          local_2c = local_2c + 1;
          pbVar19 = pbVar21 + local_2c;
          bVar2 = pbVar21[local_2c];
        }
        iVar4 = func_0x00027bb4(pbVar21);
        if ((0 < iVar4) && (iVar4 = func_0x00027bb4(pbVar21), iVar4 < 0x80)) {
          func_0x00027cc8((int)local_5188 + -0x297,pbVar21);
        }
        iVar4 = func_0x00027bb4(abStack_514e + local_2c + iVar6 + 2);
        if (iVar4 < 0x100) {
          func_0x00027cfc((int)local_5188 + -0x397,0xff);
          iVar4 = func_0x00027bb4(abStack_514e + local_2c + iVar6 + 2);
          if (0 < iVar4) {
            func_0x00027cc8((int)local_5188 + -0x397,abStack_514e + local_2c + iVar6 + 2);
          }
        }
      }
      else if (pbVar15[iVar6] == 0x2f) {
        func_0x00027cfc((int)local_5188 + -0x397,0xff);
        iVar4 = func_0x00027bb4(abStack_514e + local_2c + iVar6 + 2);
        if ((0 < iVar4) &&
           (iVar4 = func_0x00027bb4(abStack_514e + local_2c + iVar6 + 2), iVar4 < 0x100)) {
          func_0x00027cc8((int)local_5188 + -0x397,abStack_514e + local_2c + iVar6 + 2);
        }
      }
LAB_0000a1c0:
      *(undefined1 *)(local_5188 + -0x16a) = 1;
      goto LAB_00009358;
    }
  }
  uVar11 = func_0x00021658(0x25,0);
  iVar6 = func_0x00027e50(pbVar15,iVar4,uVar11);
  if (iVar6 != -1) {
    uVar11 = func_0x00021658(0x25,0);
    iVar6 = func_0x00027e50(pbVar15,iVar4,uVar11);
    if (pbVar15[iVar6] == 0x20) {
      iVar6 = iVar6 + 1;
    }
    pbVar21 = pbVar15 + iVar6;
    iVar9 = func_0x00027de4(pbVar21,iVar4 - iVar6,DAT_00009b74,2);
    if (iVar9 != -1) {
      if (1 < iVar9) {
        iVar9 = iVar9 + -2;
      }
      abStack_514e[iVar6 + iVar9 + 1] = 0;
      local_2c = 0;
      uVar12 = (uint)pbVar15[iVar6];
      pbVar19 = pbVar21;
      if (uVar12 - 0x30 < 10) {
        iVar6 = 1;
        do {
          local_2c = iVar6;
          uVar12 = (uint)pbVar21[local_2c];
          pbVar19 = pbVar21 + local_2c;
          iVar6 = local_2c + 1;
        } while (uVar12 - 0x30 < 10);
      }
      if (uVar12 != 0) {
        *pbVar19 = 0;
        iVar6 = local_2c + 1;
        iVar4 = iVar6;
        if (pbVar21[iVar6] == 0x20) {
          iVar4 = local_2c + 2;
        }
        local_2c = iVar6;
        if (pbVar21[iVar6] == 0x20) {
          local_2c = iVar4;
        }
        uVar11 = func_0x00027bb4(pbVar21 + iVar4);
        iVar4 = func_0x00027e50(pbVar21 + iVar4,uVar11,DAT_00009b78);
        if (iVar4 != -1) {
          pbVar19 = pbVar21 + local_2c;
          uVar11 = func_0x00027bb4(pbVar19);
          iVar4 = func_0x00027e50(pbVar19,uVar11,DAT_00009b78);
          local_2c = local_2c + iVar4;
        }
        if (pbVar21[local_2c] == 0x22) {
          local_2c = local_2c + 1;
          pbVar19 = pbVar21 + local_2c;
          iVar4 = func_0x00027bb4(pbVar19);
          if (pbVar19[iVar4 + -1] == 0x22) {
            pbVar19 = pbVar21 + local_2c;
            iVar4 = func_0x00027bb4(pbVar19);
            pbVar19[iVar4 + -1] = 0;
          }
        }
        iVar4 = func_0x00027ecc(pbVar21,10);
        if (iVar4 - 1U < 9) {
          while (uVar12 = func_0x00028b7c(0), uVar12 < (uint)(iVar4 + iVar5)) {
            func_0x000326a8(1);
          }
        }
        iVar4 = local_2c;
        pbVar19 = pbVar21 + local_2c;
        uVar11 = func_0x00027bb4(pbVar19);
        iVar6 = func_0x00027e50(pbVar19,uVar11,DAT_00009b7c);
        if (iVar6 == 4) {
          local_2c = 7;
          if (pbVar19[4] == 0x73) {
            local_2c = 8;
          }
          func_0x0002c890(pbVar19,pbVar19 + local_2c,(1 - local_2c) + iVar9);
          local_2c = 0;
          bVar2 = pbVar21[iVar4];
          pbVar21 = pbVar19;
          while (bVar2 != 0) {
            if (bVar2 == 0x2f) {
              *pbVar21 = 0;
              break;
            }
            local_2c = local_2c + 1;
            pbVar21 = pbVar19 + local_2c;
            bVar2 = pbVar19[local_2c];
          }
          iVar4 = func_0x00027bb4(pbVar19);
          if ((0 < iVar4) && (iVar4 = func_0x00027bb4(pbVar19), iVar4 < 0x80)) {
            func_0x00027cc8((int)local_5188 + -0x297,pbVar19);
          }
          iVar4 = func_0x00027bb4(pbVar19 + local_2c + 1);
          if (iVar4 < 0x100) {
            func_0x00027cfc((int)local_5188 + -0x397,0xff);
            iVar4 = func_0x00027bb4(pbVar19 + local_2c + 1);
            if (0 < iVar4) {
              func_0x00027cc8((int)local_5188 + -0x397,pbVar19 + local_2c + 1);
            }
          }
        }
        else if ((pbVar21[iVar4] == 0x2f) &&
                (iVar4 = func_0x00027bb4(pbVar19 + local_2c + 1), iVar4 < 0x100)) {
          func_0x00027cfc((int)local_5188 + -0x397,0xff);
          iVar4 = func_0x00027bb4(pbVar19 + local_2c + 1);
          if (0 < iVar4) {
            func_0x00027cc8((int)local_5188 + -0x397,pbVar19 + local_2c + 1);
          }
        }
        func_0x0002c880((int)local_5188 + -0x15,DAT_00009b88,4);
        *(undefined1 *)(local_5188 + -0x16a) = 10;
        goto LAB_00009358;
      }
    }
  }
  iVar6 = func_0x00027de4(pbVar15,iVar4,DAT_00009b80,4);
  iVar9 = func_0x00027c48((int)local_5188 + -0x15,DAT_00009b84);
  if ((iVar9 == 0) && (iVar9 = func_0x00027c48((int)local_5188 + -0x15,DAT_00009b88), iVar9 == 0)) {
    if (iVar6 < iVar4) {
      *(undefined1 *)(local_5188 + -0x16a) = 10;
    }
    else {
      *(undefined1 *)(local_5188 + -0x16a) = 1;
    }
  }
  else {
    *(undefined1 *)(local_5188 + -0x16a) = 7;
  }
  func_0x0002f2a8(local_5188[-0x16b],pbVar15,iVar6,0x4000);
LAB_00009358:
  local_5154 = local_5154 + 1;
  local_5188 = local_5188 + 0x311;
  if (local_5154 == iVar7) goto LAB_00009098;
  goto LAB_00009378;
}

// ---- FUN_0000aacc @ 0000aacc ----

undefined4 FUN_0000aacc(int param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 != 0) {
    if (*(byte *)(param_2 + 1) != param_3) {
      iVar2 = 0;
      puVar1 = param_2 + 2;
      do {
        param_2 = puVar1;
        iVar2 = iVar2 + 1;
        if (param_1 == iVar2) {
          return param_4;
        }
        puVar1 = param_2 + 2;
      } while (*(byte *)(param_2 + 1) != param_3);
    }
    param_4 = *param_2;
  }
  return param_4;
}

// ---- FUN_0000ab28 @ 0000ab28 ----

undefined4 FUN_0000ab28(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = FUN_0000aacc();
  if (iVar1 != 0) {
    in_r3 = func_0x0002e92c();
  }
  return in_r3;
}

// ---- FUN_0000ab54 @ 0000ab54 ----

undefined4 FUN_0000ab54(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = FUN_0000aacc();
  if (iVar1 != 0) {
    in_r3 = func_0x00027ecc(iVar1,10);
  }
  return in_r3;
}

// ---- FUN_0000ab84 @ 0000ab84 ----

void FUN_0000ab84(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5,undefined4 param_6)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *extraout_r12;
  
  iVar2 = func_0x0003210c();
  if (iVar2 < 1 && iVar2 != -1) {
    iVar2 = func_0x0003210c();
    uVar3 = 0;
    if (iVar2 == -1) goto LAB_0000ac5c;
    if (iVar2 == 0) {
      uVar3 = func_0x000285b8();
      func_0x000326a8(param_1);
      if (1 < (int)uVar3) {
        func_0x0002871c(uVar3,9);
      }
      func_0x000317dc(0);
    }
    if (*DAT_0000ac84 == 0) goto LAB_0000ac54;
    puVar5 = *(undefined4 **)*DAT_0000ac88;
    bVar1 = *(byte *)(puVar5 + 1);
    uVar4 = uVar3;
    while (bVar1 != param_2) {
      uVar4 = uVar4 + 1;
      if (uVar4 == *DAT_0000ac84) goto LAB_0000ac54;
      puVar5 = (undefined4 *)((int *)*DAT_0000ac88)[uVar4];
      bVar1 = *(byte *)(puVar5 + 1);
    }
    do {
      (*(code *)*puVar5)(param_3,param_4,param_5,param_6);
LAB_0000ac54:
      func_0x000317dc(0);
LAB_0000ac5c:
      func_0x000317dc(uVar3);
      puVar5 = extraout_r12;
    } while( true );
  }
  return;
}

// ---- FUN_0000ac8c @ 0000ac8c ----

void FUN_0000ac8c(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_0000acf0;
  iVar2 = 0;
  do {
    while (*(int *)(iVar2 + iVar1) != 0) {
      func_0x0002871c(*(int *)(iVar2 + iVar1),9);
      *(undefined4 *)(iVar2 + DAT_0000acf0) = 0;
      iVar2 = iVar2 + 4;
      if (iVar2 == 0x20) {
        return;
      }
    }
    *(undefined4 *)(iVar2 + DAT_0000acf0) = 0;
    iVar2 = iVar2 + 4;
  } while (iVar2 != 0x20);
  return;
}

// ---- FUN_0000acf4 @ 0000acf4 ----

void FUN_0000acf4(uint *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 *puVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  byte *pbVar13;
  uint uVar14;
  undefined2 *puVar15;
  uint *local_30;
  
  if (3 < param_2) {
    uVar6 = *param_1;
    if ((((param_2 != 4) && (uVar2 = param_1[1], param_2 != 5)) &&
        (uVar14 = (uint)*(byte *)((int)param_1 + 5), uVar14 != 0)) &&
       (puVar9 = (undefined4 *)(param_2 - 6), (undefined4 *)(uVar14 * 5) <= puVar9)) {
      puVar3 = (undefined2 *)func_0x00030140(uVar14,0x18);
      iVar12 = param_2 + uVar14 * -5;
      pbVar13 = (byte *)((int)param_1 + 0xb);
      puVar15 = puVar3;
      do {
        pbVar4 = pbVar13;
        uVar7 = *(undefined4 *)(pbVar4 + -5);
        *(undefined4 *)(puVar15 + 8) = uVar7;
        puVar9 = (undefined4 *)((int)puVar9 + -5);
        *(byte *)(puVar15 + 10) = pbVar4[-1];
        *(undefined4 *)(puVar15 + 2) = uVar7;
        *puVar15 = 2;
        puVar15 = puVar15 + 0xc;
        pbVar13 = pbVar4 + 5;
      } while (puVar9 != (undefined4 *)(iVar12 + -6));
      if (puVar9 != (undefined4 *)0x0) {
        param_1 = (uint *)(uint)*pbVar4;
        if (param_1 == (uint *)0x0) {
          puVar9 = (undefined4 *)0x0;
LAB_0000aea4:
          puVar5 = (undefined4 *)func_0x0002933c();
          *puVar5 = 0;
          FUN_0000ab84(uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 |
                       uVar6 << 0x18,(char)uVar2,uVar14,puVar3,param_1,puVar9);
        }
        else {
          puVar9 = (undefined4 *)func_0x00030140(param_1,8);
          if ((iVar12 != 7) && (*(byte *)(puVar9 + 1) = pbVar4[1], iVar12 != 8)) {
            uVar10 = (uint)pbVar4[2];
            iVar12 = iVar12 + -9;
            if ((int)uVar10 <= iVar12) {
              local_30 = (uint *)0x0;
              pbVar13 = pbVar4 + 3;
              puVar5 = puVar9;
              while( true ) {
                uVar7 = func_0x00030140(uVar10 + 1,1);
                *puVar5 = uVar7;
                local_30 = (uint *)((int)local_30 + 1);
                func_0x00027ca4(uVar7,pbVar13,uVar10);
                puVar5 = puVar9 + (int)local_30 * 2;
                if (local_30 == param_1) goto LAB_0000aea4;
                iVar8 = iVar12 - uVar10;
                if (iVar8 == 0) break;
                *(byte *)(puVar5 + 1) = pbVar13[uVar10];
                iVar12 = iVar8 + -2;
                iVar1 = uVar10 + 2;
                if ((iVar8 == 1) ||
                   (uVar10 = (uint)pbVar13[uVar10 + 1], pbVar13 = pbVar13 + iVar1,
                   iVar12 < (int)uVar10)) break;
              }
            }
          }
        }
      }
      if (puVar3 != (undefined2 *)0x0) {
        func_0x000308a4(puVar3);
      }
      if (puVar9 != (undefined4 *)0x0) {
        if (param_1 != (uint *)0x0) {
          puVar11 = (uint *)0x0;
          do {
            iVar12 = (int)puVar11 * 2;
            puVar11 = (uint *)((int)puVar11 + 1);
            if (puVar9[iVar12] != 0) {
              func_0x000308a4();
            }
          } while (param_1 != puVar11);
        }
        func_0x000308a4(puVar9);
      }
    }
  }
  return;
}

// ---- FUN_0000af10 @ 0000af10 ----

void FUN_0000af10(undefined1 param_1,undefined4 param_2)

{
  byte bVar1;
  byte *pbVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  
  puVar4 = (undefined4 *)func_0x00030140(1,8);
  piVar3 = DAT_0000af70;
  pbVar2 = DAT_0000af6c;
  bVar1 = *DAT_0000af6c;
  iVar5 = *DAT_0000af70;
  *(undefined1 *)(puVar4 + 1) = param_1;
  *puVar4 = param_2;
  iVar5 = func_0x00030280(iVar5,(bVar1 + 1) * 4);
  bVar1 = *pbVar2;
  *(undefined4 **)(iVar5 + (uint)bVar1 * 4) = puVar4;
  *piVar3 = iVar5;
  *pbVar2 = bVar1 + 1;
  return;
}

// ---- FUN_0000af74 @ 0000af74 ----
void FUN_0000af74(void)

{
  FUN_0000af10(0,_DAT_0000b01c);
  FUN_0000af10(1,_DAT_0000b020);
  FUN_0000af10(2,_DAT_0000b024);
  FUN_0000af10(9,_DAT_0000b028);
  FUN_0000af10(3,_DAT_0000b02c);
  FUN_0000af10(4,_DAT_0000b030);
  FUN_0000af10(5,_DAT_0000b034);
  FUN_0000af10(6,_DAT_0000b038);
  FUN_0000af10(7,_DAT_0000b03c);
  FUN_0000af10(10,_DAT_0000b040);
  FUN_0000af10(0xb,_DAT_0000b044);
  halt_baddata();
}
