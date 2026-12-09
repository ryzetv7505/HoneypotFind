// ==== FUN_004cb4f6 @ 004cb4f6 size 382

void FUN_004cb4f6(undefined8 *param_1,long param_2,ulong param_3)

{
  code *pcVar1;
  byte bVar2;
  ulong uVar3;
  undefined **ppuVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 local_48 [16];
  undefined8 local_38;
  
  if (param_3 < 2) {
    *(undefined1 *)(param_1 + 1) = 8;
    param_1[2] = &DAT_00646a56;
    param_1[3] = 0xd;
  }
  else {
    bVar2 = *(byte *)(param_2 + -2 + param_3) ^ *(byte *)((param_3 - 1) + param_2);
    if ((0xe9 < (byte)(bVar2 - 0x1f)) && (uVar5 = (ulong)bVar2, uVar5 + 2 <= param_3)) {
      lVar9 = (param_3 - 2) - uVar5;
      auVar10 = FUN_00468c6a(lVar9,param_3 - 2,param_2,param_3,&PTR_DAT_00993110);
      uVar7 = auVar10._8_8_;
      uVar6 = 0;
      local_48 = FUN_0044d0b8(lVar9,0);
      local_38 = 0;
      while( true ) {
        if ((param_3 - uVar5) - 2 == uVar6) {
          param_1[3] = local_38;
          *(undefined1 (*) [16])(param_1 + 1) = local_48;
          *param_1 = 0;
          return;
        }
        uVar3 = uVar6 % uVar5;
        if (uVar7 <= uVar3) break;
        if (param_3 == uVar6) {
          ppuVar4 = &PTR_DAT_00993140;
          uVar7 = param_3;
          uVar3 = param_3;
          goto LAB_004cb66d;
        }
        uVar8 = ~uVar3 + uVar5;
        if (uVar7 <= uVar8) {
          ppuVar4 = &PTR_DAT_00993158;
          uVar3 = uVar8;
          goto LAB_004cb66d;
        }
        FUN_004ad521(local_48,*(byte *)(param_2 + uVar6) ^ *(byte *)(auVar10._0_8_ + uVar3) ^
                              *(byte *)(auVar10._0_8_ + uVar8));
        uVar6 = uVar6 + 1;
      }
      ppuVar4 = &PTR_DAT_00993128;
LAB_004cb66d:
      FUN_00400740(uVar3,uVar7,ppuVar4);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    *(undefined1 *)(param_1 + 1) = 8;
    param_1[2] = &DAT_00618410;
    param_1[3] = 0x10;
  }
  *param_1 = 1;
  return;
}


// calls FUN_00400740 @ 00400740
// calls FUN_0044d0b8 @ 0044d0b8
// calls FUN_00468c6a @ 00468c6a
// calls FUN_004ad521 @ 004ad521
// ==== FUN_004ddc88 @ 004ddc88 size 587

void FUN_004ddc88(undefined4 *param_1,long param_2,ulong param_3)

{
  long lVar1;
  byte bVar2;
  code *pcVar3;
  undefined1 auVar4 [16];
  byte bVar5;
  byte bVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  byte *pbVar11;
  undefined1 extraout_DL;
  undefined1 extraout_DL_00;
  ulong uVar12;
  ulong uVar13;
  undefined2 local_98;
  undefined1 local_96;
  undefined1 local_90 [16];
  ulong local_80;
  undefined8 local_78;
  undefined4 *local_70;
  long local_68;
  ulong local_60;
  undefined1 local_58 [16];
  undefined8 local_48;
  long local_40;
  undefined2 local_38;
  undefined1 local_36;
  
  local_70 = param_1;
  local_68 = param_2;
  local_60 = param_3;
  local_58 = FUN_0044d0b8(param_3,0);
  local_48 = 0;
  uVar7 = FUN_005433be();
  uVar8 = FUN_005433be();
  bVar5 = FUN_004dded3(uVar8,0x1e0900);
  FUN_00542f17(uVar8);
  uVar12 = (ulong)bVar5;
  local_96 = 0xff;
  local_98 = 0;
  local_90 = FUN_0044d0b8(uVar12,0);
  local_80 = 0;
  FUN_0058648b(local_90,uVar12);
  uVar8 = local_90._0_8_;
  uVar13 = uVar12;
  uVar10 = local_80;
  if (bVar5 != 0) {
    do {
      uVar9 = FUN_00479e46(&local_98);
      if ((uVar9 & 1) == 0) break;
      uVar9 = uVar10 + 1;
      *(undefined1 *)(uVar8 + uVar10) = extraout_DL;
      uVar13 = uVar13 - 1;
      uVar10 = uVar9;
    } while (uVar13 != 0);
  }
  local_80 = uVar10;
  local_78 = uVar7;
  if (local_80 == uVar12) {
    local_40 = 0;
    local_36 = local_96;
    local_38 = local_98;
    while( true ) {
      uVar10 = FUN_00479e46(&local_38);
      auVar4._8_8_ = local_90._8_8_;
      auVar4._0_8_ = uVar8;
      uVar13 = uVar12;
      if ((uVar10 & 1) == 0) break;
      lVar1 = local_40 + uVar12;
      local_40 = local_40 + 1;
      uVar13 = FUN_004ddfe5(uVar7,lVar1 + 1);
      if (uVar13 < uVar12) {
        *(undefined1 *)(uVar8 + uVar13) = extraout_DL_00;
      }
    }
  }
  else {
    FUN_00463328(local_90);
    uVar13 = local_80;
    auVar4 = local_90;
  }
  uVar10 = 0;
  local_80 = uVar13;
  local_90 = auVar4;
  while( true ) {
    if (local_60 == uVar10) {
      FUN_004ddf51(local_58,local_90);
      uVar8 = local_78;
      bVar6 = FUN_004ddf9b(local_78);
      FUN_004ad521(local_58,bVar6);
      FUN_004ad521(local_58,bVar5 ^ bVar6);
      *(undefined8 *)(local_70 + 4) = local_48;
      *local_70 = local_58._0_4_;
      local_70[1] = local_58._4_4_;
      local_70[2] = local_58._8_4_;
      local_70[3] = local_58._12_4_;
      FUN_005863ec(local_90._0_8_,local_90._8_8_);
      FUN_00542f17(uVar8);
      return;
    }
    if (bVar5 == 0) break;
    bVar6 = *(byte *)(local_68 + uVar10);
    pbVar11 = (byte *)FUN_0054eb62(auVar4._0_8_,uVar13,~(uVar10 % uVar12) + uVar12,&PTR_DAT_009930e0
                                  );
    bVar2 = *pbVar11;
    pbVar11 = (byte *)FUN_0054eb62(auVar4._0_8_,uVar13,uVar10 % uVar12,&PTR_DAT_009930f8);
    FUN_004ad521(local_58,bVar6 ^ bVar2 ^ *pbVar11);
    uVar10 = uVar10 + 1;
  }
  FUN_004008c0(s_attempt_to_calculate_the_remaind_0063ab40,0x39,&PTR_DAT_009930c8);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


// calls FUN_0058648b @ 0058648b
// calls FUN_005433be @ 005433be
// calls FUN_004ddfe5 @ 004ddfe5
// calls FUN_004008c0 @ 004008c0
// calls FUN_00479e46 @ 00479e46
// calls FUN_00463328 @ 00463328
// calls FUN_005863ec @ 005863ec
// calls FUN_004ddf51 @ 004ddf51
// calls FUN_004ddf9b @ 004ddf9b
// calls FUN_0054eb62 @ 0054eb62
// calls FUN_0044d0b8 @ 0044d0b8
// calls FUN_004ad521 @ 004ad521
// calls FUN_004dded3 @ 004dded3
// calls FUN_00542f17 @ 00542f17
// ==== FUN_004decea @ 004decea size 170

void FUN_004decea(undefined1 (*param_1) [16],long param_2,ulong param_3,long param_4,ulong param_5)

{
  code *pcVar1;
  ulong uVar2;
  undefined1 local_48 [16];
  undefined8 local_38;
  
  local_48 = FUN_0044d0b8(param_3,0);
  local_38 = 0;
  uVar2 = 0;
  while( true ) {
    if (param_3 == uVar2) {
      *(undefined8 *)param_1[1] = local_38;
      *param_1 = local_48;
      return;
    }
    if (param_5 == 0) break;
    FUN_004ad521(local_48,*(byte *)(param_4 + uVar2 % param_5) ^ *(byte *)(param_2 + uVar2));
    uVar2 = uVar2 + 1;
  }
  FUN_004008c0(s_attempt_to_calculate_the_remaind_0063ab40,0x39,&PTR_DAT_00993170);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


// calls FUN_004008c0 @ 004008c0
// calls FUN_0044d0b8 @ 0044d0b8
// calls FUN_004ad521 @ 004ad521
