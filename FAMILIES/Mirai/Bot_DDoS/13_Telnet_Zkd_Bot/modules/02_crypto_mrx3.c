/*
 * Mirai-MRX v3 — Custom MRX3 handshake (0x3358524d) & Xorshift128 stream cipher
 * Auto-extracted clean module from Ghidra decompilation (no libc/glibc noise)
 */

// ---------------------------------------------------------
// Function: mrx_rng_init @ 0001bcf0
// ---------------------------------------------------------

void mrx_rng_init(uint *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar4 = param_3 * -0x61c88647 + 0x9e3779b9U ^ param_2;
  uVar1 = param_3 * 0x1000193 ^ (param_2 >> 0x19 | param_2 << 7) ^ 0x243f6a88;
  uVar5 = (param_3 << 0x10 | param_2 >> 0x10) ^ 0x27d4eb2f;
  uVar3 = param_2 * -0x7a143595 + param_3 + 0xc2b2ae35;
  uVar2 = uVar1 ^ uVar1 << 0xb;
  uVar6 = uVar5 ^ uVar5 << 0xb;
  if (((uVar4 == 0 && uVar1 == 0) && uVar3 == 0) && uVar5 == 0) {
    uVar4 = 0x1234567;
  }
  uVar3 = uVar3 ^ uVar3 * 0x800;
  uVar1 = uVar6 ^ uVar6 >> 8 ^ uVar4;
  uVar6 = uVar1 ^ uVar4 >> 0x13;
  uVar4 = uVar4 ^ uVar4 << 0xb;
  uVar3 = uVar3 ^ uVar3 >> 8 ^ uVar6;
  uVar5 = uVar3 ^ uVar1 >> 0x13;
  uVar1 = uVar2 ^ uVar2 >> 8 ^ uVar5;
  uVar6 = uVar6 ^ uVar6 << 0xb;
  uVar2 = uVar1 ^ uVar3 >> 0x13;
  uVar5 = uVar5 ^ uVar5 << 0xb;
  uVar4 = uVar4 ^ uVar4 >> 8 ^ uVar2;
  uVar3 = uVar4 ^ uVar1 >> 0x13;
  uVar1 = uVar6 ^ uVar6 >> 8 ^ uVar3;
  uVar2 = uVar2 ^ uVar2 << 0xb;
  uVar6 = uVar1 ^ uVar4 >> 0x13;
  uVar3 = uVar3 ^ uVar3 << 0xb;
  uVar4 = uVar5 ^ uVar5 >> 8 ^ uVar6;
  uVar1 = uVar4 ^ uVar1 >> 0x13;
  uVar2 = uVar2 ^ uVar2 >> 8 ^ uVar1;
  uVar6 = uVar6 ^ uVar6 << 0xb;
  uVar5 = uVar2 ^ uVar4 >> 0x13;
  uVar1 = uVar1 ^ uVar1 << 0xb;
  uVar4 = uVar3 ^ uVar3 >> 8 ^ uVar5;
  uVar2 = uVar4 ^ uVar2 >> 0x13;
  uVar3 = uVar6 ^ uVar6 >> 8 ^ uVar2;
  uVar5 = uVar5 ^ uVar5 << 0xb;
  uVar6 = uVar3 ^ uVar4 >> 0x13;
  uVar2 = uVar2 ^ uVar2 << 0xb;
  uVar4 = uVar1 ^ uVar1 >> 8 ^ uVar6;
  uVar3 = uVar4 ^ uVar3 >> 0x13;
  uVar1 = uVar5 ^ uVar5 >> 8 ^ uVar3;
  uVar6 = uVar6 ^ uVar6 << 0xb;
  uVar5 = uVar1 ^ uVar4 >> 0x13;
  uVar3 = uVar3 ^ uVar3 << 0xb;
  uVar2 = uVar2 ^ uVar2 >> 8 ^ uVar5;
  uVar7 = uVar2 ^ uVar1 >> 0x13;
  uVar4 = uVar6 ^ uVar6 >> 8 ^ uVar7;
  uVar5 = uVar5 ^ uVar5 << 0xb;
  uVar1 = uVar4 ^ uVar2 >> 0x13;
  uVar7 = uVar7 ^ uVar7 << 0xb;
  uVar2 = uVar3 ^ uVar3 >> 8 ^ uVar1;
  uVar4 = uVar2 ^ uVar4 >> 0x13;
  uVar3 = uVar5 ^ uVar5 >> 8 ^ uVar4;
  param_1[3] = uVar1;
  uVar1 = uVar3 ^ uVar2 >> 0x13;
  param_1[2] = uVar4;
  param_1[1] = uVar1;
  *param_1 = uVar7 ^ uVar7 >> 8 ^ uVar1 ^ uVar3 >> 0x13;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  return;
}

// ---------------------------------------------------------
// Function: mrx_rng_next @ 0001bcbc
// ---------------------------------------------------------

void mrx_rng_next(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *param_1;
  uVar3 = param_1[2];
  param_1[2] = param_1[1];
  uVar2 = param_1[3] ^ param_1[3] << 0xb;
  param_1[3] = uVar3;
  param_1[1] = uVar1;
  *param_1 = uVar1 ^ uVar1 >> 0x13 ^ uVar2 ^ uVar2 >> 8;
  return;
}

// ---------------------------------------------------------
// Function: mrx_crypt @ 0001be84
// ---------------------------------------------------------

void mrx_crypt(uint *param_1,int param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  byte *pbVar6;
  
  if (param_3 < 1) {
    return;
  }
  pbVar1 = (byte *)(param_2 + -1);
  cVar4 = (char)param_1[5];
  pbVar6 = pbVar1 + param_3;
  do {
    if (cVar4 == '\0') {
      uVar5 = *param_1;
      uVar3 = param_1[3];
      param_1[3] = param_1[2];
      uVar3 = uVar3 ^ uVar3 << 0xb;
      *(undefined1 *)(param_1 + 5) = 4;
      uVar3 = uVar5 ^ uVar5 >> 0x13 ^ uVar3 ^ uVar3 >> 8;
      param_1[2] = param_1[1];
      param_1[1] = uVar5;
      param_1[4] = uVar3;
      *param_1 = uVar3;
      bVar2 = pbVar1[1];
    }
    else {
      uVar3 = (uint)pbVar1[1];
      bVar2 = (byte)param_1[4];
    }
    pbVar1 = pbVar1 + 1;
    *pbVar1 = (byte)uVar3 ^ bVar2;
    cVar4 = (char)param_1[5] + -1;
    param_1[4] = param_1[4] >> 8;
    *(char *)(param_1 + 5) = cVar4;
  } while (pbVar6 != pbVar1);
  return;
}

// ---------------------------------------------------------
// Function: mrx_hash @ 0001bf20
// ---------------------------------------------------------

uint mrx_hash(uint param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  lVar1 = (ulonglong)(param_2 ^ 0xc5ce2f60) * 0x1b3;
  uVar7 = (uint)lVar1 ^ 3;
  lVar2 = (ulonglong)uVar7 * 0x1b3;
  uVar8 = (uint)lVar2 ^ param_1 & 0xff;
  lVar3 = (ulonglong)uVar8 * 0x1b3;
  uVar9 = (param_1 << 0x10) >> 0x18 ^ (uint)lVar3;
  lVar4 = (ulonglong)uVar9 * 0x1b3;
  uVar10 = (param_1 << 8) >> 0x18 ^ (uint)lVar4;
  uVar5 = (ulonglong)uVar10 * 0x1b3;
  lVar6 = (uVar5 & 0xffffffff) * 0x1b3;
  return (uint)lVar6 ^
         (param_1 ^
         (((((param_2 ^ 0xc5ce2f60) * 0x100 + -0x2d2ab1ef + (int)((ulonglong)lVar1 >> 0x20)) * 0x1b3
            + uVar7 * 0x100 + (int)((ulonglong)lVar2 >> 0x20)) * 0x1b3 + uVar8 * 0x100 +
          (int)((ulonglong)lVar3 >> 0x20)) * 0x1b3 + uVar9 * 0x100 + (int)((ulonglong)lVar4 >> 0x20)
         ) * 0x1b3 + uVar10 * 0x100 + (int)(uVar5 >> 0x20)) * 0x1b3 + (int)uVar5 * 0x100 +
         (int)((ulonglong)lVar6 >> 0x20) >> 1;
}

// ---------------------------------------------------------
// Function: mrx_build_handshake @ 0001bfc4
// ---------------------------------------------------------

void mrx_build_handshake(undefined4 *param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar5 = param_2 & 0xff ^ 0xe0d3481d;
  *(uint *)((int)param_1 + 6) = param_2;
  lVar1 = (ulonglong)uVar5 * 0x1b3;
  uVar6 = (uint)lVar1 ^ (param_2 << 0x10) >> 0x18;
  lVar2 = (ulonglong)uVar6 * 0x1b3;
  uVar7 = (param_2 << 8) >> 0x18 ^ (uint)lVar2;
  *param_1 = 0x3358524d;
  uVar3 = (ulonglong)uVar7 * 0x1b3;
  lVar4 = (uVar3 & 0xffffffff) * 0x1b3;
  uVar5 = (((uVar5 * 0x100 + 0x2eda2dcc + (int)((ulonglong)lVar1 >> 0x20)) * 0x1b3 + uVar6 * 0x100 +
           (int)((ulonglong)lVar2 >> 0x20)) * 0x1b3 + uVar7 * 0x100 + (int)(uVar3 >> 0x20) ^ param_2
          ) * 0x1b3 + (int)uVar3 * 0x100 + (int)((ulonglong)lVar4 >> 0x20);
  *(uint *)((int)param_1 + 10) = (uint)lVar4 ^ uVar5 >> 1;
  *(undefined2 *)(param_1 + 1) = 0x403;
  *(uint *)((int)param_1 + 0xe) =
       uVar5 & 0xff | (uVar5 >> 8 & 0xff) << 8 | (uVar5 >> 0x10 & 0xff) << 0x10 | uVar5 & 0xff000000
  ;
  return;
}

