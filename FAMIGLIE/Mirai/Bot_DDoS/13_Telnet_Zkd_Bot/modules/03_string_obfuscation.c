/*
 * Mirai-MRX v3 — 4-byte XOR string table obfuscation
 * Auto-extracted clean module from Ghidra decompilation (no libc/glibc noise)
 */

// ---------------------------------------------------------
// Function: table_init @ 0001ad48
// ---------------------------------------------------------

void table_init(void)

{
  void *pvVar1;
  
  pvVar1 = malloc(0x1e);
  util_memcpy(pvVar1,&DAT_0007d400,0x1e);
  table._28_2_ = 0x1e;
  table._24_4_ = pvVar1;
  pvVar1 = malloc(2);
  util_memcpy(pvVar1,&DAT_0007d414,2);
  table._36_2_ = 2;
  table._32_4_ = pvVar1;
  pvVar1 = malloc(0x1d);
  util_memcpy(pvVar1,&DAT_0007d418,0x1d);
  table._148_2_ = 0x1d;
  table._144_4_ = pvVar1;
  pvVar1 = malloc(2);
  util_memcpy(pvVar1,&DAT_0007d430,2);
  table._156_2_ = 2;
  table._152_4_ = pvVar1;
  pvVar1 = malloc(0xf);
  util_memcpy(pvVar1,&DAT_0007d434,0xf);
  table._20_2_ = 0xf;
  table._16_4_ = pvVar1;
  pvVar1 = malloc(0x1d);
  util_memcpy(pvVar1,&DAT_0007d444,0x1d);
  table._44_2_ = 0x1d;
  table._40_4_ = pvVar1;
  pvVar1 = malloc(7);
  util_memcpy(pvVar1,"\rRPMA\r\"",7);
  table._52_2_ = 7;
  table._48_4_ = pvVar1;
  pvVar1 = malloc(5);
  util_memcpy(pvVar1,"\rGZG\"",5);
  table._60_2_ = 5;
  table._56_4_ = pvVar1;
  pvVar1 = malloc(0xb);
  util_memcpy(pvVar1,&DAT_0007d474,0xb);
  table._68_2_ = 0xb;
  table._64_4_ = pvVar1;
  pvVar1 = malloc(4);
  util_memcpy(pvVar1,&DAT_0007d480,4);
  table._76_2_ = 4;
  table._72_4_ = pvVar1;
  pvVar1 = malloc(7);
  util_memcpy(pvVar1,&DAT_0007d488,7);
  table._84_2_ = 7;
  table._80_4_ = pvVar1;
  pvVar1 = malloc(8);
  util_memcpy(pvVar1,"\rQVCVWQ\"",8);
  table._92_2_ = 8;
  table._88_4_ = pvVar1;
  pvVar1 = malloc(0xd);
  util_memcpy(pvVar1,&DAT_0007d49c,0xd);
  table._100_2_ = 0xd;
  table._96_4_ = pvVar1;
  pvVar1 = malloc(10);
  util_memcpy(pvVar1,"jvvrdnmmf\"",10);
  table._108_2_ = 10;
  table._104_4_ = pvVar1;
  pvVar1 = malloc(10);
  util_memcpy(pvVar1,"nmnlmevdm\"",10);
  table._116_2_ = 10;
  table._112_4_ = pvVar1;
  pvVar1 = malloc(0x21);
  util_memcpy(pvVar1,&DAT_0007d4c4,0x21);
  table._124_2_ = 0x21;
  table._120_4_ = pvVar1;
  pvVar1 = malloc(8);
  util_memcpy(pvVar1,"XMNNCPF\"",8);
  table._132_2_ = 8;
  table._128_4_ = pvVar1;
  pvVar1 = malloc(0xb);
  util_memcpy(pvVar1,"egvnmacnkr\"",0xb);
  table._140_2_ = 0xb;
  table._136_4_ = pvVar1;
  pvVar1 = malloc(6);
  util_memcpy(pvVar1,"QJGNN\"",6);
  table._164_2_ = 6;
  table._160_4_ = pvVar1;
  pvVar1 = malloc(7);
  util_memcpy(pvVar1,"GLC@NG\"",7);
  table._172_2_ = 7;
  table._168_4_ = pvVar1;
  pvVar1 = malloc(7);
  util_memcpy(pvVar1,"Q[QVGO\"",7);
  table._180_2_ = 7;
  table._176_4_ = pvVar1;
  pvVar1 = malloc(3);
  util_memcpy(pvVar1,&DAT_0007d518,3);
  table._188_2_ = 3;
  table._184_4_ = pvVar1;
  pvVar1 = malloc(0x13);
  util_memcpy(pvVar1,&DAT_0007d51c,0x13);
  table._196_2_ = 0x13;
  table._192_4_ = pvVar1;
  pvVar1 = malloc(0x18);
  util_memcpy(pvVar1,&DAT_0007d530,0x18);
  table._204_2_ = 0x18;
  table._200_4_ = pvVar1;
  pvVar1 = malloc(9);
  util_memcpy(pvVar1,"LAMPPGAV\"",9);
  table._212_2_ = 9;
  table._208_4_ = pvVar1;
  pvVar1 = malloc(0x10);
  util_memcpy(pvVar1,&DAT_0007d558,0x10);
  table._220_2_ = 0x10;
  table._216_4_ = pvVar1;
  pvVar1 = malloc(0x16);
  util_memcpy(pvVar1,&DAT_0007d56c,0x16);
  table._228_2_ = 0x16;
  table._224_4_ = pvVar1;
  pvVar1 = malloc(0x15);
  util_memcpy(pvVar1,&DAT_0007d584,0x15);
  table._236_2_ = 0x15;
  table._232_4_ = pvVar1;
  pvVar1 = malloc(0x11);
  util_memcpy(pvVar1,&DAT_0007d59c,0x11);
  table._244_2_ = 0x11;
  table._240_4_ = pvVar1;
  pvVar1 = malloc(0xc);
  util_memcpy(pvVar1,&DAT_0007d5b0,0xc);
  table._252_2_ = 0xc;
  table._248_4_ = pvVar1;
  pvVar1 = malloc(0x17);
  util_memcpy(pvVar1,&DAT_0007d5c0,0x17);
  table._260_2_ = 0x17;
  table._256_4_ = pvVar1;
  pvVar1 = malloc(0x53);
  util_memcpy(pvVar1,&DAT_0007d5d8,0x53);
  table._268_2_ = 0x53;
  table._264_4_ = pvVar1;
  pvVar1 = malloc(0x20);
  util_memcpy(pvVar1,&DAT_0007d62c,0x20);
  table._276_2_ = 0x20;
  table._272_4_ = pvVar1;
  pvVar1 = malloc(0x30);
  util_memcpy(pvVar1,&DAT_0007d650,0x30);
  table._284_2_ = 0x30;
  table._280_4_ = pvVar1;
  pvVar1 = malloc(0xc);
  util_memcpy(pvVar1,&DAT_0007d684,0xc);
  table._292_2_ = 0xc;
  table._288_4_ = pvVar1;
  pvVar1 = malloc(9);
  util_memcpy(pvVar1,&DAT_0007d694,9);
  table._300_2_ = 9;
  table._296_4_ = pvVar1;
  pvVar1 = malloc(10);
  util_memcpy(pvVar1,&DAT_0007d6a0,10);
  table._308_2_ = 10;
  table._304_4_ = pvVar1;
  pvVar1 = malloc(0xc);
  util_memcpy(pvVar1,&DAT_0007d6ac,0xc);
  table._316_2_ = 0xc;
  table._312_4_ = pvVar1;
  pvVar1 = malloc(0x10);
  util_memcpy(pvVar1,&DAT_0007d6bc,0x10);
  table._324_2_ = 0x10;
  table._320_4_ = pvVar1;
  pvVar1 = malloc(0x13);
  util_memcpy(pvVar1,&DAT_0007d6d0,0x13);
  table._332_2_ = 0x13;
  table._328_4_ = pvVar1;
  pvVar1 = malloc(8);
  util_memcpy(pvVar1,"AJWLIGF\"",8);
  table._340_2_ = 8;
  table._336_4_ = pvVar1;
  pvVar1 = malloc(0xb);
  util_memcpy(pvVar1,&DAT_0007d5cc,0xb);
  table._348_2_ = 0xb;
  table._344_4_ = pvVar1;
  pvVar1 = malloc(0xc);
  util_memcpy(pvVar1,&DAT_0007d6f0,0xc);
  table._356_2_ = 0xc;
  table._352_4_ = pvVar1;
  pvVar1 = malloc(0x12);
  util_memcpy(pvVar1,&DAT_0007d700,0x12);
  table._364_2_ = 0x12;
  table._360_4_ = pvVar1;
  pvVar1 = malloc(0x19);
  util_memcpy(pvVar1,&DAT_0007d714,0x19);
  table._372_2_ = 0x19;
  table._368_4_ = pvVar1;
  pvVar1 = malloc(0x6f);
  util_memcpy(pvVar1,&DAT_0007d730,0x6f);
  table._380_2_ = 0x6f;
  table._376_4_ = pvVar1;
  pvVar1 = malloc(0x6f);
  util_memcpy(pvVar1,&DAT_0007d7a0,0x6f);
  table._388_2_ = 0x6f;
  table._384_4_ = pvVar1;
  pvVar1 = malloc(0x6e);
  util_memcpy(pvVar1,&DAT_0007d810,0x6e);
  table._396_2_ = 0x6e;
  table._392_4_ = pvVar1;
  pvVar1 = malloc(0x6e);
  util_memcpy(pvVar1,&DAT_0007d880,0x6e);
  table._404_2_ = 0x6e;
  table._400_4_ = pvVar1;
  pvVar1 = malloc(0x75);
  util_memcpy(pvVar1,&DAT_0007d8f0,0x75);
  table._408_4_ = pvVar1;
  table._412_2_ = 0x75;
  return;
}

// ---------------------------------------------------------
// Function: toggle_obf @ 0001acb8
// ---------------------------------------------------------

void toggle_obf(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = table_key;
  if (*(short *)(table + param_1 * 8 + 4) == 0) {
    return;
  }
  bVar1 = (byte)table_key;
  iVar3 = 0;
  do {
    *(byte *)(*(int *)(table + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(table + param_1 * 8) + iVar3) ^ bVar1;
    *(byte *)(*(int *)(table + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(table + param_1 * 8) + iVar3) ^ (byte)((uint)uVar2 >> 8);
    *(byte *)(*(int *)(table + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(table + param_1 * 8) + iVar3) ^ (byte)((uint)uVar2 >> 0x10);
    *(byte *)(*(int *)(table + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(table + param_1 * 8) + iVar3) ^ (byte)((uint)uVar2 >> 0x18);
    iVar3 = iVar3 + 1;
  } while (iVar3 < (int)(uint)*(ushort *)(table + param_1 * 8 + 4));
  return;
}

// ---------------------------------------------------------
// Function: table_unlock_val @ 0001b54c
// ---------------------------------------------------------

void table_unlock_val(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = table_key;
  if (*(short *)(table + param_1 * 8 + 4) == 0) {
    return;
  }
  bVar1 = (byte)table_key;
  iVar3 = 0;
  do {
    *(byte *)(*(int *)(table + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(table + param_1 * 8) + iVar3) ^ bVar1;
    *(byte *)(*(int *)(table + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(table + param_1 * 8) + iVar3) ^ (byte)((uint)uVar2 >> 8);
    *(byte *)(*(int *)(table + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(table + param_1 * 8) + iVar3) ^ (byte)((uint)uVar2 >> 0x10);
    *(byte *)(*(int *)(table + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(table + param_1 * 8) + iVar3) ^ (byte)((uint)uVar2 >> 0x18);
    iVar3 = iVar3 + 1;
  } while (iVar3 < (int)(uint)*(ushort *)(table + param_1 * 8 + 4));
  return;
}

// ---------------------------------------------------------
// Function: table_lock_val @ 0001b550
// ---------------------------------------------------------

void table_lock_val(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = table_key;
  if (*(short *)(table + param_1 * 8 + 4) == 0) {
    return;
  }
  bVar1 = (byte)table_key;
  iVar3 = 0;
  do {
    *(byte *)(*(int *)(table + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(table + param_1 * 8) + iVar3) ^ bVar1;
    *(byte *)(*(int *)(table + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(table + param_1 * 8) + iVar3) ^ (byte)((uint)uVar2 >> 8);
    *(byte *)(*(int *)(table + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(table + param_1 * 8) + iVar3) ^ (byte)((uint)uVar2 >> 0x10);
    *(byte *)(*(int *)(table + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(table + param_1 * 8) + iVar3) ^ (byte)((uint)uVar2 >> 0x18);
    iVar3 = iVar3 + 1;
  } while (iVar3 < (int)(uint)*(ushort *)(table + param_1 * 8 + 4));
  return;
}

// ---------------------------------------------------------
// Function: table_retrieve_val @ 0001b554
// ---------------------------------------------------------

undefined4 table_retrieve_val(int param_1,uint *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  
  if (param_2 != (uint *)0x0) {
    param_3 = table + param_1 * 8;
  }
  uVar1 = *(undefined4 *)(table + param_1 * 8);
  if (param_2 != (uint *)0x0) {
    *param_2 = (uint)*(ushort *)(param_3 + 4);
  }
  return uVar1;
}

