// CoopBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void CoopBattleHUD___ctor (CoopBattleHUD_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x21c994

void CoopBattleHUD::_ctor(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (cRam0141e720 == '\0') {
    uVar3 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3d0);
    *(undefined4 *)PTR_DAT_0127ecf0 = uVar3;
    uVar3 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar3;
    cRam0141e720 = '\x01';
  }
  puVar2 = PTR_DAT_0127d324;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d324);
  puVar1 = PTR_DAT_0127d2e4;
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127d2e4);
  *(undefined4 *)(param_1 + 0x94) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)puVar1);
  *(undefined4 *)(param_1 + 0x98) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)puVar1);
  *(undefined4 *)(param_1 + 0x9c) = uVar3;
  *(undefined1 *)(param_1 + 0x148) = 1;
  if (((*(byte *)(*(int *)PTR_DAT_0127ecf0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ecf0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  BattleHUD::_ctor(param_1);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// void CoopBattleHUD__Close (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ca80

void CoopBattleHUD::Close(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  undefined1 *puVar3;
  undefined4 unaff_lr;
  undefined4 *puVar4;
  ulonglong uVar5;
  
  if (cRam0141e724 == '\0') {
    uVar1 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar1;
    cRam0141e724 = '\x01';
  }
  BattleHUD::Close(param_1);
  if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = GameUIManager::GetInstance(0,0);
  if (uVar2 == 0) {
    uVar2 = func_0x00e899f0();
  }
  uVar5 = (ulonglong)uVar2;
  puVar3 = (undefined1 *)register0x00000054;
  while( true ) {
    *(undefined4 *)(puVar3 + -4) = unaff_lr;
    *(undefined4 **)(puVar3 + -8) = unaff_r7;
    puVar4 = (undefined4 *)(puVar3 + -0xc);
    *puVar4 = unaff_r5;
    *(undefined4 *)(puVar3 + -0x10) = unaff_r4;
    if (cRam0141ea2c == '\x01') {
      uVar1 = *(undefined4 *)PTR_DAT_0127f640;
    }
    else {
      uVar1 = func_0x00e8f1d0(0x542,(int)(uVar5 >> 0x20));
      *(undefined4 *)PTR_DAT_0127f640 = uVar1;
      cRam0141ea2c = '\x01';
    }
    UnityEngine.Debug::Log(0,uVar1,0);
    GameUIManager::RemoveUI((int)uVar5,1);
    unaff_r4 = 2;
    unaff_r5 = *puVar4;
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(puVar3 + -4);
    unaff_r7 = (undefined4 *)(puVar3 + -8);
    *unaff_r7 = *(undefined4 *)(puVar3 + -8);
    *puVar4 = *(undefined4 *)(puVar3 + -0x10);
    if (*(int *)((int)uVar5 + 0x18) != 0) break;
    unaff_lr = 0x23b53f;
    uVar5 = func_0x00e899f0();
    puVar3 = puVar3 + -0x14;
  }
  func_0x00e97d5c(puVar3 + -0x14,0x16);
  (*(code *)**(undefined4 **)(puVar3 + -0x10))(*(undefined4 *)(puVar3 + -0x14),2);
  return;
}



// void CoopBattleHUD__UpdateAllHUD (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21caf0

void CoopBattleHUD::UpdateAllHUD(undefined4 param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,0x13,param_1);
  (*(code *)*puStack_10)(uStack_14);
  BattleHUD::UpdateJoyStick(param_1);
  return;
}



// void CoopBattleHUD__UpdateAllHUDWhenWaitingRebirth (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21cb14

undefined4 CoopBattleHUD::UpdateAllHUDWhenWaitingRebirth(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int unaff_r8;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s3;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  iVar5 = 0x141e73c;
  if (cRam0141e73c == '\0') {
    uVar2 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar2;
    uVar2 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e73c = '\x01';
  }
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    iVar5 = *(int *)(iVar3 + 0x1c);
  }
  if (iVar3 != 0 && iVar5 != 0) {
    uVar2 = extraout_s0;
    if (*(int *)(iVar5 + 0xc) == 0) {
      func_0x00e89b48();
      uVar2 = func_0x00e89944();
    }
    unaff_r8 = *(int *)(iVar5 + 0x10);
    if (unaff_r8 == 0) {
      return uVar2;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      iVar5 = Player::get_State(*(int *)(param_1 + 0xc),0);
      puVar1 = PTR_DAT_0127cc68;
      iVar3 = *(int *)PTR_DAT_0127cc68;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      if (iVar5 == *(int *)(*(int *)(iVar3 + 0x50) + 0x24)) goto LAB_00220c26;
      if (*(int *)(param_1 + 0x40) != 0) {
        uVar2 = UIProps::SetIdleTimer(*(int *)(param_1 + 0x40),0x40400000,0);
        *(undefined4 *)(param_1 + 0xe0) = 0;
        *(undefined4 *)(param_1 + 0xe4) = 0;
        *(undefined1 *)(param_1 + 0xe8) = 0;
        if (*(int *)(param_1 + 0xdc) != 0) {
          *(undefined1 *)(*(int *)(param_1 + 0xdc) + 0x20) = 0;
          return uVar2;
        }
      }
    }
  }
LAB_00220c22:
  func_0x00e899f0();
LAB_00220c26:
  if (*(char *)(param_1 + 0xe8) == '\0') {
    if (*(int *)(param_1 + 0x40) == 0) goto LAB_00220c22;
    UIProps::SetState(*(int *)(param_1 + 0x40),1,0);
    if (*(int *)(param_1 + 0x40) == 0) goto LAB_00220c22;
    UIProps::SetIdleTimer(*(int *)(param_1 + 0x40),0x40a00000,0);
    *(undefined4 *)(param_1 + 0xe0) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xe4) = 0;
    *(undefined1 *)(param_1 + 0xe8) = 1;
    if (*(int *)(param_1 + 0xdc) == 0) goto LAB_00220c22;
    UIControl::set_Visible(*(int *)(param_1 + 0xdc),1,0);
  }
  if ((*(int *)(param_1 + 0xc) != 0) &&
     (iVar5 = Player::GetRebirthTimer(*(int *)(param_1 + 0xc),0), iVar5 != 0)) {
    iVar3 = Timer::Ready(iVar5,0);
    if (iVar3 != 0) {
      return extraout_s0_00;
    }
    fVar4 = (float)Timer::GetTimeSpan(iVar5,0);
    uVar6 = CONCAT44(fVar4,fVar4);
    if (*(float *)(param_1 + 0xe0) <= fVar4) {
      uVar6 = FloatVectorAdd(uVar6,0x3f8000003f800000,2);
      *(int *)(param_1 + 0xe0) = (int)uVar6;
      *(float *)(param_1 + 0xe4) = fVar4;
      return (int)uVar6;
    }
    iVar5 = *(int *)(param_1 + 0xdc);
    uVar8 = FloatVectorSub(0x40c0000040c00000,uVar6,2,0x20);
    if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar8 = FPToFixed(uVar8,0,0,3,0x20);
    uVar2 = System.Convert::ToString(0,(int)uVar8,0);
    if (iVar5 != 0) {
      UINumeric::SetNumeric(iVar5,unaff_r8,1,uVar2);
      uVar6 = FloatVectorSub(uVar6,CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0xe4)),2,0x20);
      if (*(int *)(param_1 + 0xdc) != 0) {
        uVar7 = FloatVectorAdd(uVar6,0x3f8000003f800000,2);
        UIControl::set_Visible(*(int *)(param_1 + 0xdc),1,0);
        uVar6 = FloatVectorMult(uVar7,CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0xec)),2,
                                0x20);
        iVar5 = *(int *)(param_1 + 0xdc);
        uVar8 = FloatVectorMult(uVar7,CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0xf0)),2,0x20);
        uStack_34 = 0;
        uStack_38 = 0;
        uVar6 = FPToFixed(uVar6,0,0,3,0x20);
        uVar8 = FPToFixed(uVar8,0,0,3,0x20);
        uVar6 = FixedToFP(uVar6,0,0,0,0x20);
        uVar8 = FixedToFP(uVar8,0,0,0,0x20);
        UnityEngine.Vector2::_ctor(&uStack_38,(int)uVar6,(int)uVar8,0);
        if (iVar5 != 0) {
          UINumeric::SetSize(iVar5,uStack_38,uStack_34,0);
          puVar1 = PTR_DAT_0127ccd8;
          param_1 = *(int *)(param_1 + 0xdc);
          iVar5 = *(int *)PTR_DAT_0127ccd8;
          uVar2 = extraout_s1_01;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar1;
            uVar2 = extraout_s1_02;
          }
          iVar5 = *(int *)(iVar5 + 0x50);
          uVar6 = FloatVectorAdd(CONCAT44(uVar2,*(undefined4 *)(iVar5 + 0x1e0)),0x3f8000003f800000,2
                                );
          uStack_48 = 0;
          uStack_40 = 0;
          uVar6 = FloatVectorSub(uVar6,uVar7,2,0x20);
          UnityEngine.Color::_ctor
                    ((int)uVar6,&uStack_48,*(undefined4 *)(iVar5 + 0x1d4),
                     *(undefined4 *)(iVar5 + 0x1d8),*(undefined4 *)(iVar5 + 0x1dc));
          if (param_1 != 0) {
            uVar2 = UINumeric::SetColor(param_1,(undefined4)uStack_48,uStack_48._4_4_,
                                        (undefined4)uStack_40);
            return uVar2;
          }
        }
      }
    }
  }
  goto LAB_00220c22;
}



// void CoopBattleHUD__UpdateRebirthTimer (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21cb18

undefined4 CoopBattleHUD::UpdateRebirthTimer(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int unaff_r8;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s3;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  iVar5 = 0x141e73c;
  if (cRam0141e73c == '\0') {
    uVar2 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar2;
    uVar2 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e73c = '\x01';
  }
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    iVar5 = *(int *)(iVar3 + 0x1c);
  }
  if (iVar3 != 0 && iVar5 != 0) {
    uVar2 = extraout_s0;
    if (*(int *)(iVar5 + 0xc) == 0) {
      func_0x00e89b48();
      uVar2 = func_0x00e89944();
    }
    unaff_r8 = *(int *)(iVar5 + 0x10);
    if (unaff_r8 == 0) {
      return uVar2;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      iVar5 = Player::get_State(*(int *)(param_1 + 0xc),0);
      puVar1 = PTR_DAT_0127cc68;
      iVar3 = *(int *)PTR_DAT_0127cc68;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      if (iVar5 == *(int *)(*(int *)(iVar3 + 0x50) + 0x24)) goto LAB_00220c26;
      if (*(int *)(param_1 + 0x40) != 0) {
        uVar2 = UIProps::SetIdleTimer(*(int *)(param_1 + 0x40),0x40400000,0);
        *(undefined4 *)(param_1 + 0xe0) = 0;
        *(undefined4 *)(param_1 + 0xe4) = 0;
        *(undefined1 *)(param_1 + 0xe8) = 0;
        if (*(int *)(param_1 + 0xdc) != 0) {
          *(undefined1 *)(*(int *)(param_1 + 0xdc) + 0x20) = 0;
          return uVar2;
        }
      }
    }
  }
LAB_00220c22:
  func_0x00e899f0();
LAB_00220c26:
  if (*(char *)(param_1 + 0xe8) == '\0') {
    if (*(int *)(param_1 + 0x40) == 0) goto LAB_00220c22;
    UIProps::SetState(*(int *)(param_1 + 0x40),1,0);
    if (*(int *)(param_1 + 0x40) == 0) goto LAB_00220c22;
    UIProps::SetIdleTimer(*(int *)(param_1 + 0x40),0x40a00000,0);
    *(undefined4 *)(param_1 + 0xe0) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xe4) = 0;
    *(undefined1 *)(param_1 + 0xe8) = 1;
    if (*(int *)(param_1 + 0xdc) == 0) goto LAB_00220c22;
    UIControl::set_Visible(*(int *)(param_1 + 0xdc),1,0);
  }
  if ((*(int *)(param_1 + 0xc) != 0) &&
     (iVar5 = Player::GetRebirthTimer(*(int *)(param_1 + 0xc),0), iVar5 != 0)) {
    iVar3 = Timer::Ready(iVar5,0);
    if (iVar3 != 0) {
      return extraout_s0_00;
    }
    fVar4 = (float)Timer::GetTimeSpan(iVar5,0);
    uVar6 = CONCAT44(fVar4,fVar4);
    if (*(float *)(param_1 + 0xe0) <= fVar4) {
      uVar6 = FloatVectorAdd(uVar6,0x3f8000003f800000,2);
      *(int *)(param_1 + 0xe0) = (int)uVar6;
      *(float *)(param_1 + 0xe4) = fVar4;
      return (int)uVar6;
    }
    iVar5 = *(int *)(param_1 + 0xdc);
    uVar8 = FloatVectorSub(0x40c0000040c00000,uVar6,2,0x20);
    if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar8 = FPToFixed(uVar8,0,0,3,0x20);
    uVar2 = System.Convert::ToString(0,(int)uVar8,0);
    if (iVar5 != 0) {
      UINumeric::SetNumeric(iVar5,unaff_r8,1,uVar2);
      uVar6 = FloatVectorSub(uVar6,CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0xe4)),2,0x20);
      if (*(int *)(param_1 + 0xdc) != 0) {
        uVar7 = FloatVectorAdd(uVar6,0x3f8000003f800000,2);
        UIControl::set_Visible(*(int *)(param_1 + 0xdc),1,0);
        uVar6 = FloatVectorMult(uVar7,CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0xec)),2,
                                0x20);
        iVar5 = *(int *)(param_1 + 0xdc);
        uVar8 = FloatVectorMult(uVar7,CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0xf0)),2,0x20);
        uStack_34 = 0;
        uStack_38 = 0;
        uVar6 = FPToFixed(uVar6,0,0,3,0x20);
        uVar8 = FPToFixed(uVar8,0,0,3,0x20);
        uVar6 = FixedToFP(uVar6,0,0,0,0x20);
        uVar8 = FixedToFP(uVar8,0,0,0,0x20);
        UnityEngine.Vector2::_ctor(&uStack_38,(int)uVar6,(int)uVar8,0);
        if (iVar5 != 0) {
          UINumeric::SetSize(iVar5,uStack_38,uStack_34,0);
          puVar1 = PTR_DAT_0127ccd8;
          param_1 = *(int *)(param_1 + 0xdc);
          iVar5 = *(int *)PTR_DAT_0127ccd8;
          uVar2 = extraout_s1_01;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar1;
            uVar2 = extraout_s1_02;
          }
          iVar5 = *(int *)(iVar5 + 0x50);
          uVar6 = FloatVectorAdd(CONCAT44(uVar2,*(undefined4 *)(iVar5 + 0x1e0)),0x3f8000003f800000,2
                                );
          uStack_48 = 0;
          uStack_40 = 0;
          uVar6 = FloatVectorSub(uVar6,uVar7,2,0x20);
          UnityEngine.Color::_ctor
                    ((int)uVar6,&uStack_48,*(undefined4 *)(iVar5 + 0x1d4),
                     *(undefined4 *)(iVar5 + 0x1d8),*(undefined4 *)(iVar5 + 0x1dc));
          if (param_1 != 0) {
            uVar2 = UINumeric::SetColor(param_1,(undefined4)uStack_48,uStack_48._4_4_,
                                        (undefined4)uStack_40);
            return uVar2;
          }
        }
      }
    }
  }
  goto LAB_00220c22;
}



// bool CoopBattleHUD__Create (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ce00

int CoopBattleHUD::Create(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uStack_f8;
  uint uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  longlong lStack_a8;
  undefined8 uStack_a0;
  longlong lStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141e728 == '\0') {
    uVar3 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar3;
    cRam0141e728 = '\x01';
  }
  BattleHUD::Create(param_1);
  if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameUIManager::GetInstance(0,0);
  if (iVar4 != 0) {
    uStack_14 = 0;
    GameUIManager::LoadHUD(iVar4,0,*(undefined4 *)(param_1 + 8),param_1);
    return 1;
  }
  iVar4 = func_0x00e899f0();
  uStack_18 = 0x220e7b;
  iStack_20 = param_1;
  iStack_1c = (int)register0x00000054 + -8;
  if (*(int *)(iVar4 + 0x94) != 0) {
    func_0x00e97d5c(&uStack_28,0x17);
    (*(code *)*puStack_24)(uStack_28);
    if (*(int *)(iVar4 + 0x98) != 0) {
      func_0x00e97d5c(&uStack_28,0x17);
      iVar4 = (*(code *)*puStack_24)(uStack_28);
      return iVar4;
    }
  }
  iVar5 = func_0x00e899f0();
  iVar4 = 0x141e72c;
  if (cRam0141e72c == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e72c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  uVar3 = 0;
  uVar16 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_98 = (ulonglong)uVar16 << 0x20;
  uStack_90 = CONCAT44(uVar18,uVar17);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
    iVar6 = GameMode::IsMultiPlayer(iVar6,0);
    if (iVar6 != 1) {
      return iVar6;
    }
    ClearOtherPlayers(iVar5);
    iVar6 = Res2DManager::GetInstance(0,0);
    if (iVar6 != 0) {
      iVar4 = *(int *)(iVar6 + 0x1c);
    }
    if (iVar6 != 0 && iVar4 != 0) {
      if (*(int *)(iVar4 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar14 = *(int *)(iVar4 + 0x10);
      iVar6 = Res2DManager::GetInstance(0,0);
      if (iVar6 != 0) {
        iVar4 = *(int *)(iVar6 + 0x1c);
      }
      if (iVar6 != 0 && iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0x1c) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (iVar14 != 0) {
          uVar7 = *(undefined4 *)(iVar4 + 0x7c);
          UnitUI::GetModulePositionRect(&lStack_a8,iVar14,0,*(undefined1 *)(iVar5 + 0x74),0x1d,0);
          lStack_98 = lStack_a8;
          uStack_90 = uStack_a0;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = GameApp::GetInstance(0,0);
          if (((iVar4 != 0) && (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0)) &&
             (iVar4 = GameWorld::GetRemotePlayers(iVar4,0), puVar2 = PTR_DAT_0127d3a0,
             puVar1 = PTR_DAT_0127ccd8, iVar4 != 0)) {
            uVar19 = 0;
            iVar6 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_88,0x14,iVar4);
              iVar8 = (*(code *)*puStack_84)(uStack_88);
              if (iVar8 <= iVar6) break;
              iVar8 = func_0x00e919f4(*(undefined4 *)puVar2);
              UIImage::_ctor(iVar8,0);
              if (iVar8 == 0) goto LAB_002214a0;
              UIImage::AddObject(iVar8,iVar14,*(undefined1 *)(iVar5 + 0x74),0x1d,0);
              uVar9 = UnityEngine.Rect::get_x(&lStack_98,0);
              uVar10 = UnityEngine.Rect::get_y(&lStack_98,0);
              uVar20 = FloatVectorSub(CONCAT44(uVar10,uVar10),uVar19,2,0x20);
              uVar10 = UnityEngine.Rect::get_width(&lStack_98,0);
              uVar11 = UnityEngine.Rect::get_height(&lStack_98,0);
              uStack_b8 = uVar3;
              uStack_b4 = uVar16;
              uStack_b0 = uVar17;
              uStack_ac = uVar18;
              UnityEngine.Rect::_ctor(&uStack_b8,uVar9,(int)uVar20,uVar10,uVar11,0);
              UIImage::set_Rect(iVar8,uStack_b8,uStack_b4,uStack_b0,uStack_ac,0);
              iVar12 = func_0x00e919f4(*(undefined4 *)puVar2);
              UIImage::_ctor(iVar12,0);
              if (iVar12 == 0) goto LAB_002214a0;
              UIImage::AddObject(iVar12,iVar14,*(undefined1 *)(iVar5 + 0x74),0x1e,0);
              UIImage::get_Rect(&uStack_c8,iVar8,0);
              UIImage::set_Rect(iVar12,uStack_c8,uStack_c4,uStack_c0,uStack_bc,0);
              uStack_cc = 0;
              uStack_d0 = 0;
              UnityEngine.Vector2::_ctor(&uStack_d0,0x40800000,0,0);
              UIControlVisible::SetClipOffs(iVar12,0,uStack_d0,uStack_cc,0);
              uStack_d4 = 0;
              uStack_d8 = 0;
              UnityEngine.Vector2::_ctor(&uStack_d8,0,0,0);
              UIControlVisible::SetClipOffs(iVar12,1,uStack_d8,uStack_d4,0);
              uStack_dc = 0;
              uStack_e0 = 0;
              UnityEngine.Vector2::_ctor(&uStack_e0,0xc0800000,0,0);
              UIControlVisible::SetClipOffs(iVar12,2,uStack_e0,uStack_dc,0);
              uStack_e4 = 0;
              uStack_e8 = 0;
              UnityEngine.Vector2::_ctor(&uStack_e8,0,0,0);
              UIControlVisible::SetClipOffs(iVar12,3,uStack_e8,uStack_e4,0);
              if (*(int *)(iVar5 + 0x98) == 0) goto LAB_002214a0;
              func_0x00e97d5c(&uStack_88,0x16);
              (*(code *)*puStack_84)(uStack_88,iVar8);
              if (*(int *)(iVar5 + 0x94) == 0) goto LAB_002214a0;
              func_0x00e97d5c(&uStack_88,0x16);
              (*(code *)*puStack_84)(uStack_88,iVar12);
              iVar8 = func_0x00e919f4(*(undefined4 *)puVar2);
              UIImage::_ctor(iVar8,0);
              func_0x00e97d5c(&uStack_88,0x1f,iVar4);
              iVar12 = (*(code *)*puStack_84)(uStack_88,iVar6);
              if ((iVar12 == 0) || (uVar9 = Player::GetSeatID(iVar12,0), iVar8 == 0))
              goto LAB_002214a0;
              UIImage::AddObject(iVar8,uVar7,1,uVar9,0);
              iVar12 = *(int *)puVar1;
              if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar12 = *(int *)puVar1;
              }
              iVar15 = *(int *)(*(int *)(iVar12 + 0x50) + 0x254);
              func_0x00e97d5c(&uStack_88,0x1f,iVar4);
              iVar12 = (*(code *)*puStack_84)(uStack_88,iVar6);
              if ((iVar12 == 0) || (uVar13 = Player::GetSeatID(iVar12,0), iVar15 == 0))
              goto LAB_002214a0;
              if (*(uint *)(iVar15 + 0xc) <= uVar13) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar15 = iVar15 + uVar13 * 0x10;
              UIImage::SetColor(iVar8,*(undefined4 *)(iVar15 + 0x10),*(undefined4 *)(iVar15 + 0x14),
                                *(undefined4 *)(iVar15 + 0x18),*(undefined4 *)(iVar15 + 0x1c),0);
              uVar9 = UnityEngine.Rect::get_y(&lStack_98,0);
              uVar20 = FloatVectorSub(CONCAT44(uVar9,uVar9),uVar19,2,0x20);
              uVar20 = FloatVectorAdd(uVar20,0xc1200000c1200000,2);
              uStack_f8 = uVar3;
              uStack_f4 = uVar16;
              uStack_f0 = uVar17;
              uStack_ec = uVar18;
              UnityEngine.Rect::_ctor(&uStack_f8,0x40a00000,(int)uVar20,0x41a00000,0x41a00000,0);
              UIImage::set_Rect(iVar8,uStack_f8,uStack_f4,uStack_f0,uStack_ec,0);
              if (*(int *)(iVar5 + 0x9c) == 0) goto LAB_002214a0;
              func_0x00e97d5c(&uStack_88,0x16);
              (*(code *)*puStack_84)(uStack_88,iVar8);
              uVar19 = FloatVectorAdd(uVar19,0x41f0000041f00000,2);
              iVar6 = iVar6 + 1;
            }
            if (*(int *)(iVar5 + 0x9c) != 0) {
              iVar4 = 0;
              do {
                func_0x00e97d5c(&uStack_88,0x14);
                iVar6 = (*(code *)*puStack_84)(uStack_88);
                if (iVar6 <= iVar4) goto LAB_002213fc;
                iVar14 = *(int *)(iVar5 + 8);
                iVar6 = extraout_r2;
                if (iVar14 != 0) {
                  iVar6 = *(int *)(iVar5 + 0x9c);
                }
                if (iVar14 == 0 || iVar6 == 0) goto LAB_002214a0;
                iVar6 = *(int *)(iVar14 + 0x24);
                func_0x00e97d5c(&uStack_88,0x1f);
                uVar3 = (*(code *)*puStack_84)(uStack_88,iVar4);
                if (iVar6 == 0) goto LAB_002214a0;
                func_0x00e97d5c(&uStack_88,6,iVar6);
                (*(code *)*puStack_84)(uStack_88,uVar3);
                iVar14 = *(int *)(iVar5 + 8);
                iVar6 = extraout_r2_00;
                if (iVar14 != 0) {
                  iVar6 = *(int *)(iVar5 + 0x9c);
                }
                if (iVar14 == 0 || iVar6 == 0) goto LAB_002214a0;
                iVar6 = *(int *)(iVar14 + 0x24);
                func_0x00e97d5c(&uStack_88,0x1f);
                uVar3 = (*(code *)*puStack_84)(uStack_88,iVar4);
                if (iVar6 == 0) goto LAB_002214a0;
                func_0x00e97d5c(&uStack_88,6,iVar6);
                (*(code *)*puStack_84)(uStack_88,uVar3);
                iVar4 = iVar4 + 1;
              } while (*(int *)(iVar5 + 0x9c) != 0);
            }
            func_0x00e899f0();
LAB_002213fc:
            if (*(int *)(iVar5 + 0x98) != 0) {
              iVar4 = 0;
              do {
                func_0x00e97d5c(&uStack_88,0x14);
                iVar6 = (*(code *)*puStack_84)(uStack_88);
                if (iVar6 <= iVar4) {
                  return iVar6;
                }
                iVar14 = *(int *)(iVar5 + 8);
                iVar6 = extraout_r2_01;
                if (iVar14 != 0) {
                  iVar6 = *(int *)(iVar5 + 0x98);
                }
                if (iVar14 == 0 || iVar6 == 0) break;
                iVar6 = *(int *)(iVar14 + 0x24);
                func_0x00e97d5c(&uStack_88,0x1f);
                uVar3 = (*(code *)*puStack_84)(uStack_88,iVar4);
                if (iVar6 == 0) break;
                func_0x00e97d5c(&uStack_88,6,iVar6);
                (*(code *)*puStack_84)(uStack_88,uVar3);
                iVar14 = *(int *)(iVar5 + 8);
                iVar6 = extraout_r2_02;
                if (iVar14 != 0) {
                  iVar6 = *(int *)(iVar5 + 0x94);
                }
                if (iVar14 == 0 || iVar6 == 0) break;
                iVar6 = *(int *)(iVar14 + 0x24);
                func_0x00e97d5c(&uStack_88,0x1f);
                uVar3 = (*(code *)*puStack_84)(uStack_88,iVar4);
                if (iVar6 == 0) break;
                func_0x00e97d5c(&uStack_88,6,iVar6);
                (*(code *)*puStack_84)(uStack_88,uVar3);
                iVar4 = iVar4 + 1;
              } while (*(int *)(iVar5 + 0x98) != 0);
            }
          }
        }
      }
    }
  }
LAB_002214a0:
  iVar4 = func_0x00e899f0();
  return iVar4;
}



// void CoopBattleHUD__ClearOtherPlayers (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ce7c

void CoopBattleHUD::ClearOtherPlayers(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uStack_e8;
  uint uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  longlong lStack_98;
  undefined8 uStack_90;
  longlong lStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (*(int *)(param_1 + 0x94) != 0) {
    func_0x00e97d5c(&uStack_14,0x17);
    (*(code *)*puStack_10)(uStack_14);
    if (*(int *)(param_1 + 0x98) != 0) {
      func_0x00e97d5c(&uStack_14,0x17);
      (*(code *)*puStack_10)(uStack_14);
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  iVar13 = 0x141e72c;
  if (cRam0141e72c == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141e72c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  uVar4 = 0;
  uVar16 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = (ulonglong)uVar16 << 0x20;
  uStack_80 = CONCAT44(uVar18,uVar17);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
    iVar5 = GameMode::IsMultiPlayer(iVar5,0);
    if (iVar5 != 1) {
      return;
    }
    ClearOtherPlayers(iVar3);
    iVar5 = Res2DManager::GetInstance(0,0);
    if (iVar5 != 0) {
      iVar13 = *(int *)(iVar5 + 0x1c);
    }
    if (iVar5 != 0 && iVar13 != 0) {
      if (*(int *)(iVar13 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar14 = *(int *)(iVar13 + 0x10);
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 != 0) {
        iVar13 = *(int *)(iVar5 + 0x1c);
      }
      if (iVar5 != 0 && iVar13 != 0) {
        if (*(uint *)(iVar13 + 0xc) < 0x1c) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (iVar14 != 0) {
          uVar6 = *(undefined4 *)(iVar13 + 0x7c);
          UnitUI::GetModulePositionRect(&lStack_98,iVar14,0,*(undefined1 *)(iVar3 + 0x74),0x1d,0);
          lStack_88 = lStack_98;
          uStack_80 = uStack_90;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar13 = GameApp::GetInstance(0,0);
          if (((iVar13 != 0) && (iVar13 = GameApp::GetGameWorld(iVar13,0), iVar13 != 0)) &&
             (iVar13 = GameWorld::GetRemotePlayers(iVar13,0), puVar2 = PTR_DAT_0127d3a0,
             puVar1 = PTR_DAT_0127ccd8, iVar13 != 0)) {
            uVar19 = 0;
            iVar5 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_78,0x14,iVar13);
              iVar7 = (*(code *)*puStack_74)(uStack_78);
              if (iVar7 <= iVar5) break;
              iVar7 = func_0x00e919f4(*(undefined4 *)puVar2);
              UIImage::_ctor(iVar7,0);
              if (iVar7 == 0) goto LAB_002214a0;
              UIImage::AddObject(iVar7,iVar14,*(undefined1 *)(iVar3 + 0x74),0x1d,0);
              uVar8 = UnityEngine.Rect::get_x(&lStack_88,0);
              uVar9 = UnityEngine.Rect::get_y(&lStack_88,0);
              uVar20 = FloatVectorSub(CONCAT44(uVar9,uVar9),uVar19,2,0x20);
              uVar9 = UnityEngine.Rect::get_width(&lStack_88,0);
              uVar10 = UnityEngine.Rect::get_height(&lStack_88,0);
              uStack_a8 = uVar4;
              uStack_a4 = uVar16;
              uStack_a0 = uVar17;
              uStack_9c = uVar18;
              UnityEngine.Rect::_ctor(&uStack_a8,uVar8,(int)uVar20,uVar9,uVar10,0);
              UIImage::set_Rect(iVar7,uStack_a8,uStack_a4,uStack_a0,uStack_9c,0);
              iVar11 = func_0x00e919f4(*(undefined4 *)puVar2);
              UIImage::_ctor(iVar11,0);
              if (iVar11 == 0) goto LAB_002214a0;
              UIImage::AddObject(iVar11,iVar14,*(undefined1 *)(iVar3 + 0x74),0x1e,0);
              UIImage::get_Rect(&uStack_b8,iVar7,0);
              UIImage::set_Rect(iVar11,uStack_b8,uStack_b4,uStack_b0,uStack_ac,0);
              uStack_bc = 0;
              uStack_c0 = 0;
              UnityEngine.Vector2::_ctor(&uStack_c0,0x40800000,0,0);
              UIControlVisible::SetClipOffs(iVar11,0,uStack_c0,uStack_bc,0);
              uStack_c4 = 0;
              uStack_c8 = 0;
              UnityEngine.Vector2::_ctor(&uStack_c8,0,0,0);
              UIControlVisible::SetClipOffs(iVar11,1,uStack_c8,uStack_c4,0);
              uStack_cc = 0;
              uStack_d0 = 0;
              UnityEngine.Vector2::_ctor(&uStack_d0,0xc0800000,0,0);
              UIControlVisible::SetClipOffs(iVar11,2,uStack_d0,uStack_cc,0);
              uStack_d4 = 0;
              uStack_d8 = 0;
              UnityEngine.Vector2::_ctor(&uStack_d8,0,0,0);
              UIControlVisible::SetClipOffs(iVar11,3,uStack_d8,uStack_d4,0);
              if (*(int *)(iVar3 + 0x98) == 0) goto LAB_002214a0;
              func_0x00e97d5c(&uStack_78,0x16);
              (*(code *)*puStack_74)(uStack_78,iVar7);
              if (*(int *)(iVar3 + 0x94) == 0) goto LAB_002214a0;
              func_0x00e97d5c(&uStack_78,0x16);
              (*(code *)*puStack_74)(uStack_78,iVar11);
              iVar7 = func_0x00e919f4(*(undefined4 *)puVar2);
              UIImage::_ctor(iVar7,0);
              func_0x00e97d5c(&uStack_78,0x1f,iVar13);
              iVar11 = (*(code *)*puStack_74)(uStack_78,iVar5);
              if ((iVar11 == 0) || (uVar8 = Player::GetSeatID(iVar11,0), iVar7 == 0))
              goto LAB_002214a0;
              UIImage::AddObject(iVar7,uVar6,1,uVar8,0);
              iVar11 = *(int *)puVar1;
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar11 = *(int *)puVar1;
              }
              iVar15 = *(int *)(*(int *)(iVar11 + 0x50) + 0x254);
              func_0x00e97d5c(&uStack_78,0x1f,iVar13);
              iVar11 = (*(code *)*puStack_74)(uStack_78,iVar5);
              if ((iVar11 == 0) || (uVar12 = Player::GetSeatID(iVar11,0), iVar15 == 0))
              goto LAB_002214a0;
              if (*(uint *)(iVar15 + 0xc) <= uVar12) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar15 = iVar15 + uVar12 * 0x10;
              UIImage::SetColor(iVar7,*(undefined4 *)(iVar15 + 0x10),*(undefined4 *)(iVar15 + 0x14),
                                *(undefined4 *)(iVar15 + 0x18),*(undefined4 *)(iVar15 + 0x1c),0);
              uVar8 = UnityEngine.Rect::get_y(&lStack_88,0);
              uVar20 = FloatVectorSub(CONCAT44(uVar8,uVar8),uVar19,2,0x20);
              uVar20 = FloatVectorAdd(uVar20,0xc1200000c1200000,2);
              uStack_e8 = uVar4;
              uStack_e4 = uVar16;
              uStack_e0 = uVar17;
              uStack_dc = uVar18;
              UnityEngine.Rect::_ctor(&uStack_e8,0x40a00000,(int)uVar20,0x41a00000,0x41a00000,0);
              UIImage::set_Rect(iVar7,uStack_e8,uStack_e4,uStack_e0,uStack_dc,0);
              if (*(int *)(iVar3 + 0x9c) == 0) goto LAB_002214a0;
              func_0x00e97d5c(&uStack_78,0x16);
              (*(code *)*puStack_74)(uStack_78,iVar7);
              uVar19 = FloatVectorAdd(uVar19,0x41f0000041f00000,2);
              iVar5 = iVar5 + 1;
            }
            if (*(int *)(iVar3 + 0x9c) != 0) {
              iVar13 = 0;
              do {
                func_0x00e97d5c(&uStack_78,0x14);
                iVar5 = (*(code *)*puStack_74)(uStack_78);
                if (iVar5 <= iVar13) goto LAB_002213fc;
                iVar14 = *(int *)(iVar3 + 8);
                iVar5 = extraout_r2;
                if (iVar14 != 0) {
                  iVar5 = *(int *)(iVar3 + 0x9c);
                }
                if (iVar14 == 0 || iVar5 == 0) goto LAB_002214a0;
                iVar5 = *(int *)(iVar14 + 0x24);
                func_0x00e97d5c(&uStack_78,0x1f);
                uVar4 = (*(code *)*puStack_74)(uStack_78,iVar13);
                if (iVar5 == 0) goto LAB_002214a0;
                func_0x00e97d5c(&uStack_78,6,iVar5);
                (*(code *)*puStack_74)(uStack_78,uVar4);
                iVar14 = *(int *)(iVar3 + 8);
                iVar5 = extraout_r2_00;
                if (iVar14 != 0) {
                  iVar5 = *(int *)(iVar3 + 0x9c);
                }
                if (iVar14 == 0 || iVar5 == 0) goto LAB_002214a0;
                iVar5 = *(int *)(iVar14 + 0x24);
                func_0x00e97d5c(&uStack_78,0x1f);
                uVar4 = (*(code *)*puStack_74)(uStack_78,iVar13);
                if (iVar5 == 0) goto LAB_002214a0;
                func_0x00e97d5c(&uStack_78,6,iVar5);
                (*(code *)*puStack_74)(uStack_78,uVar4);
                iVar13 = iVar13 + 1;
              } while (*(int *)(iVar3 + 0x9c) != 0);
            }
            func_0x00e899f0();
LAB_002213fc:
            if (*(int *)(iVar3 + 0x98) != 0) {
              iVar13 = 0;
              do {
                func_0x00e97d5c(&uStack_78,0x14);
                iVar5 = (*(code *)*puStack_74)(uStack_78);
                if (iVar5 <= iVar13) {
                  return;
                }
                iVar14 = *(int *)(iVar3 + 8);
                iVar5 = extraout_r2_01;
                if (iVar14 != 0) {
                  iVar5 = *(int *)(iVar3 + 0x98);
                }
                if (iVar14 == 0 || iVar5 == 0) break;
                iVar5 = *(int *)(iVar14 + 0x24);
                func_0x00e97d5c(&uStack_78,0x1f);
                uVar4 = (*(code *)*puStack_74)(uStack_78,iVar13);
                if (iVar5 == 0) break;
                func_0x00e97d5c(&uStack_78,6,iVar5);
                (*(code *)*puStack_74)(uStack_78,uVar4);
                iVar14 = *(int *)(iVar3 + 8);
                iVar5 = extraout_r2_02;
                if (iVar14 != 0) {
                  iVar5 = *(int *)(iVar3 + 0x94);
                }
                if (iVar14 == 0 || iVar5 == 0) break;
                iVar5 = *(int *)(iVar14 + 0x24);
                func_0x00e97d5c(&uStack_78,0x1f);
                uVar4 = (*(code *)*puStack_74)(uStack_78,iVar13);
                if (iVar5 == 0) break;
                func_0x00e97d5c(&uStack_78,6,iVar5);
                (*(code *)*puStack_74)(uStack_78,uVar4);
                iVar13 = iVar13 + 1;
              } while (*(int *)(iVar3 + 0x98) != 0);
            }
          }
        }
      }
    }
  }
LAB_002214a0:
  func_0x00e899f0();
  return;
}



// void CoopBattleHUD__ResetForOtherPlayers (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ceb8

void CoopBattleHUD::ResetForOtherPlayers(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 uStack_c8;
  uint uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  longlong lStack_78;
  undefined8 uStack_70;
  longlong lStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  
  iVar12 = 0x141e72c;
  if (cRam0141e72c == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e72c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  uVar3 = 0;
  uVar15 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_68 = (ulonglong)uVar15 << 0x20;
  uStack_60 = CONCAT44(uVar17,uVar16);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
    iVar4 = GameMode::IsMultiPlayer(iVar4,0);
    if (iVar4 != 1) {
      return;
    }
    ClearOtherPlayers(param_1);
    iVar4 = Res2DManager::GetInstance(0,0);
    if (iVar4 != 0) {
      iVar12 = *(int *)(iVar4 + 0x1c);
    }
    if (iVar4 != 0 && iVar12 != 0) {
      if (*(int *)(iVar12 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar13 = *(int *)(iVar12 + 0x10);
      iVar4 = Res2DManager::GetInstance(0,0);
      if (iVar4 != 0) {
        iVar12 = *(int *)(iVar4 + 0x1c);
      }
      if (iVar4 != 0 && iVar12 != 0) {
        if (*(uint *)(iVar12 + 0xc) < 0x1c) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (iVar13 != 0) {
          uVar5 = *(undefined4 *)(iVar12 + 0x7c);
          UnitUI::GetModulePositionRect(&lStack_78,iVar13,0,*(undefined1 *)(param_1 + 0x74),0x1d,0);
          lStack_68 = lStack_78;
          uStack_60 = uStack_70;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar12 = GameApp::GetInstance(0,0);
          if (((iVar12 != 0) && (iVar12 = GameApp::GetGameWorld(iVar12,0), iVar12 != 0)) &&
             (iVar12 = GameWorld::GetRemotePlayers(iVar12,0), puVar2 = PTR_DAT_0127d3a0,
             puVar1 = PTR_DAT_0127ccd8, iVar12 != 0)) {
            uVar18 = 0;
            iVar4 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_58,0x14,iVar12);
              iVar6 = (*(code *)*puStack_54)(uStack_58);
              if (iVar6 <= iVar4) break;
              iVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
              UIImage::_ctor(iVar6,0);
              if (iVar6 == 0) goto LAB_002214a0;
              UIImage::AddObject(iVar6,iVar13,*(undefined1 *)(param_1 + 0x74),0x1d,0);
              uVar7 = UnityEngine.Rect::get_x(&lStack_68,0);
              uVar8 = UnityEngine.Rect::get_y(&lStack_68,0);
              uVar19 = FloatVectorSub(CONCAT44(uVar8,uVar8),uVar18,2,0x20);
              uVar8 = UnityEngine.Rect::get_width(&lStack_68,0);
              uVar9 = UnityEngine.Rect::get_height(&lStack_68,0);
              uStack_88 = uVar3;
              uStack_84 = uVar15;
              uStack_80 = uVar16;
              uStack_7c = uVar17;
              UnityEngine.Rect::_ctor(&uStack_88,uVar7,(int)uVar19,uVar8,uVar9,0);
              UIImage::set_Rect(iVar6,uStack_88,uStack_84,uStack_80,uStack_7c,0);
              iVar10 = func_0x00e919f4(*(undefined4 *)puVar2);
              UIImage::_ctor(iVar10,0);
              if (iVar10 == 0) goto LAB_002214a0;
              UIImage::AddObject(iVar10,iVar13,*(undefined1 *)(param_1 + 0x74),0x1e,0);
              UIImage::get_Rect(&uStack_98,iVar6,0);
              UIImage::set_Rect(iVar10,uStack_98,uStack_94,uStack_90,uStack_8c,0);
              uStack_9c = 0;
              uStack_a0 = 0;
              UnityEngine.Vector2::_ctor(&uStack_a0,0x40800000,0,0);
              UIControlVisible::SetClipOffs(iVar10,0,uStack_a0,uStack_9c,0);
              uStack_a4 = 0;
              uStack_a8 = 0;
              UnityEngine.Vector2::_ctor(&uStack_a8,0,0,0);
              UIControlVisible::SetClipOffs(iVar10,1,uStack_a8,uStack_a4,0);
              uStack_ac = 0;
              uStack_b0 = 0;
              UnityEngine.Vector2::_ctor(&uStack_b0,0xc0800000,0,0);
              UIControlVisible::SetClipOffs(iVar10,2,uStack_b0,uStack_ac,0);
              uStack_b4 = 0;
              uStack_b8 = 0;
              UnityEngine.Vector2::_ctor(&uStack_b8,0,0,0);
              UIControlVisible::SetClipOffs(iVar10,3,uStack_b8,uStack_b4,0);
              if (*(int *)(param_1 + 0x98) == 0) goto LAB_002214a0;
              func_0x00e97d5c(&uStack_58,0x16);
              (*(code *)*puStack_54)(uStack_58,iVar6);
              if (*(int *)(param_1 + 0x94) == 0) goto LAB_002214a0;
              func_0x00e97d5c(&uStack_58,0x16);
              (*(code *)*puStack_54)(uStack_58,iVar10);
              iVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
              UIImage::_ctor(iVar6,0);
              func_0x00e97d5c(&uStack_58,0x1f,iVar12);
              iVar10 = (*(code *)*puStack_54)(uStack_58,iVar4);
              if ((iVar10 == 0) || (uVar7 = Player::GetSeatID(iVar10,0), iVar6 == 0))
              goto LAB_002214a0;
              UIImage::AddObject(iVar6,uVar5,1,uVar7,0);
              iVar10 = *(int *)puVar1;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *(int *)puVar1;
              }
              iVar14 = *(int *)(*(int *)(iVar10 + 0x50) + 0x254);
              func_0x00e97d5c(&uStack_58,0x1f,iVar12);
              iVar10 = (*(code *)*puStack_54)(uStack_58,iVar4);
              if ((iVar10 == 0) || (uVar11 = Player::GetSeatID(iVar10,0), iVar14 == 0))
              goto LAB_002214a0;
              if (*(uint *)(iVar14 + 0xc) <= uVar11) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar14 = iVar14 + uVar11 * 0x10;
              UIImage::SetColor(iVar6,*(undefined4 *)(iVar14 + 0x10),*(undefined4 *)(iVar14 + 0x14),
                                *(undefined4 *)(iVar14 + 0x18),*(undefined4 *)(iVar14 + 0x1c),0);
              uVar7 = UnityEngine.Rect::get_y(&lStack_68,0);
              uVar19 = FloatVectorSub(CONCAT44(uVar7,uVar7),uVar18,2,0x20);
              uVar19 = FloatVectorAdd(uVar19,0xc1200000c1200000,2);
              uStack_c8 = uVar3;
              uStack_c4 = uVar15;
              uStack_c0 = uVar16;
              uStack_bc = uVar17;
              UnityEngine.Rect::_ctor(&uStack_c8,0x40a00000,(int)uVar19,0x41a00000,0x41a00000,0);
              UIImage::set_Rect(iVar6,uStack_c8,uStack_c4,uStack_c0,uStack_bc,0);
              if (*(int *)(param_1 + 0x9c) == 0) goto LAB_002214a0;
              func_0x00e97d5c(&uStack_58,0x16);
              (*(code *)*puStack_54)(uStack_58,iVar6);
              uVar18 = FloatVectorAdd(uVar18,0x41f0000041f00000,2);
              iVar4 = iVar4 + 1;
            }
            if (*(int *)(param_1 + 0x9c) != 0) {
              iVar12 = 0;
              do {
                func_0x00e97d5c(&uStack_58,0x14);
                iVar4 = (*(code *)*puStack_54)(uStack_58);
                if (iVar4 <= iVar12) goto LAB_002213fc;
                iVar13 = *(int *)(param_1 + 8);
                iVar4 = extraout_r2;
                if (iVar13 != 0) {
                  iVar4 = *(int *)(param_1 + 0x9c);
                }
                if (iVar13 == 0 || iVar4 == 0) goto LAB_002214a0;
                iVar4 = *(int *)(iVar13 + 0x24);
                func_0x00e97d5c(&uStack_58,0x1f);
                uVar3 = (*(code *)*puStack_54)(uStack_58,iVar12);
                if (iVar4 == 0) goto LAB_002214a0;
                func_0x00e97d5c(&uStack_58,6,iVar4);
                (*(code *)*puStack_54)(uStack_58,uVar3);
                iVar13 = *(int *)(param_1 + 8);
                iVar4 = extraout_r2_00;
                if (iVar13 != 0) {
                  iVar4 = *(int *)(param_1 + 0x9c);
                }
                if (iVar13 == 0 || iVar4 == 0) goto LAB_002214a0;
                iVar4 = *(int *)(iVar13 + 0x24);
                func_0x00e97d5c(&uStack_58,0x1f);
                uVar3 = (*(code *)*puStack_54)(uStack_58,iVar12);
                if (iVar4 == 0) goto LAB_002214a0;
                func_0x00e97d5c(&uStack_58,6,iVar4);
                (*(code *)*puStack_54)(uStack_58,uVar3);
                iVar12 = iVar12 + 1;
              } while (*(int *)(param_1 + 0x9c) != 0);
            }
            func_0x00e899f0();
LAB_002213fc:
            if (*(int *)(param_1 + 0x98) != 0) {
              iVar12 = 0;
              do {
                func_0x00e97d5c(&uStack_58,0x14);
                iVar4 = (*(code *)*puStack_54)(uStack_58);
                if (iVar4 <= iVar12) {
                  return;
                }
                iVar13 = *(int *)(param_1 + 8);
                iVar4 = extraout_r2_01;
                if (iVar13 != 0) {
                  iVar4 = *(int *)(param_1 + 0x98);
                }
                if (iVar13 == 0 || iVar4 == 0) break;
                iVar4 = *(int *)(iVar13 + 0x24);
                func_0x00e97d5c(&uStack_58,0x1f);
                uVar3 = (*(code *)*puStack_54)(uStack_58,iVar12);
                if (iVar4 == 0) break;
                func_0x00e97d5c(&uStack_58,6,iVar4);
                (*(code *)*puStack_54)(uStack_58,uVar3);
                iVar13 = *(int *)(param_1 + 8);
                iVar4 = extraout_r2_02;
                if (iVar13 != 0) {
                  iVar4 = *(int *)(param_1 + 0x94);
                }
                if (iVar13 == 0 || iVar4 == 0) break;
                iVar4 = *(int *)(iVar13 + 0x24);
                func_0x00e97d5c(&uStack_58,0x1f);
                uVar3 = (*(code *)*puStack_54)(uStack_58,iVar12);
                if (iVar4 == 0) break;
                func_0x00e97d5c(&uStack_58,6,iVar4);
                (*(code *)*puStack_54)(uStack_58,uVar3);
                iVar12 = iVar12 + 1;
              } while (*(int *)(param_1 + 0x98) != 0);
            }
          }
        }
      }
    }
  }
LAB_002214a0:
  func_0x00e899f0();
  return;
}



// void CoopBattleHUD__UpdateHP (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21d4c0

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void CoopBattleHUD::UpdateHP(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  float extraout_r2;
  float extraout_r3;
  float unaff_r4;
  float unaff_r5;
  undefined4 unaff_r7;
  undefined4 extraout_s1;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined4 extraout_s13;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    uVar1 = Player::get_Hp(*(int *)(param_1 + 0xc),0);
    if (0x7fffffff < uVar1) {
      if (*(int *)(param_1 + 0xc) == 0) goto LAB_0021e534;
      Player::set_Hp(*(int *)(param_1 + 0xc),0,0);
    }
    iVar2 = UserStateUI::GetInstance(0,0);
    if ((*(int *)(param_1 + 0xc) != 0) &&
       (uVar3 = Player::get_Hp(*(int *)(param_1 + 0xc),0), iVar2 != 0)) {
      *(undefined4 *)(iVar2 + 0x1c) = uVar3;
      return;
    }
  }
LAB_0021e534:
  puVar4 = (undefined4 *)func_0x00e899f0();
  uVar11 = CONCAT44(extraout_s1,unaff_r4);
  uVar5 = CONCAT44(extraout_r2,extraout_r2);
  uVar6 = CONCAT44(extraout_r3,extraout_r3);
  if (extraout_r2 == unaff_r4) {
    uVar8 = FloatVectorSub(uVar6,CONCAT44(extraout_s13,unaff_r7),2,0x20);
    uVar7 = FloatVectorAdd(uVar6,CONCAT44(extraout_s13,unaff_r7),2);
    uVar6 = uVar8;
    uVar8 = uVar5;
  }
  else if (extraout_r3 == unaff_r5) {
    uVar8 = FloatVectorSub(uVar5,CONCAT44(extraout_s13,unaff_r7),2,0x20);
    uVar5 = FloatVectorAdd(uVar5,CONCAT44(extraout_s13,unaff_r7),2);
    uVar7 = uVar6;
  }
  else {
    uVar10 = FloatVectorSub(uVar5,uVar11,2,0x20);
    uVar12 = FloatVectorSub(uVar6,CONCAT44(unaff_r5,unaff_r5),2,0x20);
    uVar15 = FloatVectorAdd(uVar6,uVar6,2);
    uVar13 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),(float)uVar12 / (float)uVar10);
    uVar10 = FloatVectorMult(uVar5,uVar13,2,0x20);
    uVar12 = FloatVectorMult(uVar13,uVar13,2,0x20);
    uVar15 = FloatVectorMult(uVar15,uVar13,2,0x20);
    uVar9 = FloatVectorSub(uVar6,uVar10,2,0x20);
    uVar10 = FloatVectorSub(uVar9,uVar6,2,0x20);
    uVar14 = FloatVectorAdd(uVar9,uVar9,2);
    uVar12 = FloatVectorAdd(uVar12,0x3f8000003f800000,2);
    uVar17 = FloatVectorMult(uVar5,uVar5,2,0x20);
    uVar16 = FloatVectorMult(CONCAT44(extraout_s13,unaff_r7),CONCAT44(extraout_s13,unaff_r7),2,0x20)
    ;
    uVar10 = FloatVectorMult(uVar10,uVar10,2,0x20);
    uVar14 = FloatVectorMult(uVar13,uVar14,2,0x20);
    uVar10 = FloatVectorAdd(uVar17,uVar10,2);
    uVar15 = FloatVectorSub(uVar14,uVar15,2,0x20);
    uVar17 = FloatVectorAdd(uVar5,uVar5,2);
    uVar14 = FloatVectorMult(uVar12,0xc0800000c0800000,2,0x20);
    uVar10 = FloatVectorSub(uVar10,uVar16,2,0x20);
    uVar15 = FloatVectorSub(uVar15,uVar17,2,0x20);
    uVar10 = FloatVectorMult(uVar14,uVar10,2,0x20);
    uVar14 = FloatVectorMult(uVar15,uVar15,2,0x20);
    uVar10 = FloatVectorAdd(uVar14,uVar10,2);
    uVar14 = FloatVectorNeg(uVar15,2,2);
    uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),SQRT((float)uVar10));
    uVar15 = FloatVectorSub(uVar10,uVar15,2,0x20);
    uVar10 = FloatVectorSub(uVar14,uVar10,2,0x20);
    uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar10 >> 0x20),(float)uVar10 / (float)uVar12)
                            ,0x3f0000003f000000,2,0x20);
    uVar8 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar15 >> 0x20),(float)uVar15 / (float)uVar12)
                            ,0x3f0000003f000000,2,0x20);
    uVar12 = FloatVectorMult(uVar13,uVar5,2,0x20);
    uVar10 = FloatVectorMult(uVar13,uVar8,2,0x20);
    uVar7 = FloatVectorAdd(uVar9,uVar12,2);
    uVar6 = FloatVectorAdd(uVar9,uVar10,2);
  }
  uVar10 = FloatVectorSub(uVar8,uVar11,2,0x20);
  uVar12 = FloatVectorSub(uVar6,CONCAT44(unaff_r5,unaff_r5),2,0x20);
  uVar13 = FloatVectorSub(uVar5,uVar11,2,0x20);
  uVar15 = FloatVectorSub(uVar7,CONCAT44(unaff_r5,unaff_r5),2,0x20);
  uVar11 = FloatVectorMult(uVar10,uVar10,2,0x20);
  uVar10 = FloatVectorMult(uVar12,uVar12,2,0x20);
  uVar12 = FloatVectorMult(uVar13,uVar13,2,0x20);
  uVar13 = FloatVectorMult(uVar15,uVar15,2,0x20);
  uVar11 = FloatVectorAdd(uVar10,uVar11,2);
  uVar10 = FloatVectorAdd(uVar13,uVar12,2);
  if ((float)uVar11 < (float)uVar10) {
    uVar5 = uVar8 & 0xffffffff;
    uVar7 = uVar6 & 0xffffffff;
  }
  *puVar4 = (int)uVar5;
  puVar4[1] = (int)uVar7;
  return;
}



// void CoopBattleHUD__UpdateAimIcon (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21d4c4

void CoopBattleHUD::UpdateAimIcon(uint param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 extraout_r1;
  int *piVar11;
  uint uVar12;
  int iVar13;
  undefined4 unaff_r8;
  int unaff_r10;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar14;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  int *piStack_138;
  uint uStack_134;
  int iStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined4 uStack_114;
  uint uStack_110;
  undefined4 uStack_10c;
  int *piStack_108;
  uint uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined1 auStack_80 [4];
  undefined4 uStack_7c;
  undefined4 auStack_78 [2];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  
  piVar11 = (int *)0x141e730;
  if (cRam0141e730 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar6;
    cRam0141e730 = '\x01';
  }
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_64 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_44 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_24 = 0;
  uStack_34 = 0;
  uStack_60 = 0;
  uStack_70 = 0;
  uStack_5c = uStack_6c;
  uStack_58 = uStack_68;
  iStack_54 = iStack_64;
  uStack_50 = uStack_6c;
  uStack_4c = uStack_68;
  iStack_48 = iStack_64;
  uStack_40 = uStack_6c;
  uStack_3c = uStack_68;
  iStack_38 = iStack_64;
  BattleHUD::UpdateAimIcon(param_1);
  uVar6 = UnityEngine.Time::get_time(0,0);
  uVar14 = FloatVectorSub(CONCAT44(uVar6,uVar6),
                          CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x8c)),2,0x20);
  if ((float)uVar14 <= fRam0022185c) {
    return;
  }
  uVar6 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x8c) = uVar6;
  iVar7 = UnityEngine.Camera::get_mainCamera(0,0);
  if (iVar7 != 0) {
    unaff_r10 = UnityEngine.Component::get_transform(iVar7,0);
    iVar8 = UnityEngine.Camera::get_mainCamera(0,0);
    if ((iVar8 != 0) &&
       (uStack_104 = param_1,
       param_1 = UnityEngine.Component::GetComponent<GUILayer>
                           (iVar8,*(undefined4 *)PTR_DAT_0127ca88), param_1 != 0)) {
      unaff_r8 = 0;
      ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_78,param_1,0);
      piVar11 = (int *)UnityEngine.Screen::get_height(0,0);
      ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_80,param_1,0);
      uVar14 = FixedToFP(CONCAT44(piVar11,piVar11),0,0,0,0x20);
      uStack_88 = 0;
      uStack_8c = 0;
      uVar14 = FloatVectorSub(uVar14,CONCAT44(extraout_s1,uStack_7c),2,0x20);
      iStack_84 = 0;
      iStack_124 = 0;
      UnityEngine.Vector3::_ctor(&uStack_8c,auStack_78[0],(int)uVar14,0x3dcccccd);
      iStack_124 = iStack_84;
      uStack_120 = 0;
      UnityEngine.Camera::ScreenToWorldPoint(&uStack_98,iVar7,uStack_8c,uStack_88);
      if (unaff_r10 != 0) {
        UnityEngine.Transform::get_position(&uStack_a4,unaff_r10,0);
        iStack_124 = uStack_90;
        uStack_120 = uStack_a4;
        uStack_11c = uStack_a0;
        puStack_118 = (undefined4 *)uStack_9c;
        uStack_114 = 0;
        UnityEngine.Vector3::op_Subtraction(&uStack_b0,0,uStack_98,uStack_94);
        uStack_24 = uStack_a8;
        uStack_2c = uStack_b0;
        UnityEngine.Vector3::get_normalized(&uStack_bc,&uStack_2c,0);
        UnityEngine.Transform::get_position(&uStack_c8,unaff_r10,0);
        iStack_124 = uStack_b8;
        uStack_120 = uStack_b4;
        uStack_11c = 0;
        UnityEngine.Vector3::op_Multiply(&uStack_d4,0,0x3fe66666,uStack_bc);
        iStack_124 = uStack_c0;
        uStack_120 = uStack_d4;
        uStack_11c = uStack_d0;
        puStack_118 = (undefined4 *)uStack_cc;
        uStack_114 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_e0,0,uStack_c8,uStack_c4);
        iStack_124 = uStack_bc;
        uStack_120 = uStack_b8;
        uStack_11c = uStack_b4;
        puStack_118 = (undefined4 *)0x0;
        UnityEngine.Ray::_ctor(&uStack_44,uStack_e0,uStack_dc,uStack_d8);
        unaff_r8 = uStack_30;
        uVar5 = uStack_34;
        unaff_r10 = iStack_38;
        uVar4 = uStack_3c;
        uVar3 = uStack_40;
        uVar6 = uStack_44;
        piStack_108 = (int *)PTR_DAT_0127cc1c;
        iVar7 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c(iVar7,0,uStack_40,uStack_3c);
          iVar7 = *piStack_108;
        }
        iVar7 = *(int *)(iVar7 + 0x50);
        piVar11 = *(int **)(iVar7 + 8);
        uStack_10c = 0;
        uStack_114 = 0x447a0000;
        puStack_118 = &uStack_70;
        uStack_11c = unaff_r8;
        param_1 = *(uint *)(iVar7 + 0xc) & 0x1f;
        iStack_124 = unaff_r10;
        uStack_120 = uVar5;
        uStack_110 = 1 << (*(uint *)(iVar7 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar7 + 4) & 0x1f) |
                     1 << ((uint)piVar11 & 0x1f) | 1 << param_1;
        iVar7 = UnityEngine.Physics::Raycast(0,uVar6,uVar3,uVar4);
        if (iVar7 == 0) {
          param_1 = *(uint *)(uStack_104 + 0x48);
          uVar12 = uStack_104;
LAB_002217fc:
          piVar11 = (int *)PTR_DAT_0127ccd8;
          iVar7 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *piVar11;
          }
          if (param_1 != 0) {
            iVar7 = *(int *)(iVar7 + 0x50);
            unaff_r10 = *(int *)(iVar7 + 0x1a0);
            uStack_120 = 0;
            iStack_124 = unaff_r10;
            UIImage::SetColor(param_1,*(undefined4 *)(iVar7 + 0x194),*(undefined4 *)(iVar7 + 0x198),
                              *(undefined4 *)(iVar7 + 0x19c));
            iVar7 = *(int *)(uVar12 + 0x4c);
            if (iVar7 != 0) {
              iVar8 = *(int *)(*piVar11 + 0x50);
              uStack_100 = *(undefined4 *)(iVar8 + 0x194);
              uStack_fc = *(undefined4 *)(iVar8 + 0x198);
              uStack_f8 = *(undefined4 *)(iVar8 + 0x19c);
              iStack_124 = *(undefined4 *)(iVar8 + 0x1a0);
LAB_0022184c:
              uStack_120 = 0;
              UIImage::SetColor(iVar7,uStack_100,uStack_fc,uStack_f8);
              return;
            }
          }
        }
        else {
          iVar7 = UnityEngine.RaycastHit::get_collider(&uStack_70,0);
          if ((iVar7 != 0) && (iVar7 = UnityEngine.Component::get_gameObject(iVar7,0), iVar7 != 0))
          {
            piVar11 = (int *)UnityEngine.GameObject::get_layer(iVar7,0);
            uVar12 = uStack_104;
            iVar7 = *piStack_108;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *piStack_108;
            }
            param_1 = *(uint *)(uVar12 + 0x48);
            if (piVar11 != *(int **)(*(int *)(iVar7 + 0x50) + 0xc)) goto LAB_002217fc;
            UnityEngine.Color::get_red(&uStack_f0,0,0);
            if (param_1 != 0) {
              iStack_124 = iStack_e4;
              uStack_120 = 0;
              UIImage::SetColor(param_1,uStack_f0,uStack_ec,uStack_e8);
              iVar7 = *(int *)(uVar12 + 0x4c);
              UnityEngine.Color::get_red(&uStack_100,0,0);
              piVar11 = (int *)0x0;
              unaff_r10 = iStack_e4;
              if (iVar7 != 0) {
                iStack_124 = uStack_f4;
                goto LAB_0022184c;
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  iVar7 = *piVar11;
  iStack_12c = piVar11[4];
  piStack_138 = piVar11 + 5;
  iStack_130 = piVar11[3] + -0x4c;
  uStack_128 = 0x22185d;
  uStack_140 = unaff_r8;
  iStack_13c = unaff_r10;
  uStack_134 = param_1;
  if (cRam0141e734 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd,extraout_r1,piVar11[1],piVar11[2]);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    cRam0141e734 = '\x01';
  }
  BattleHUD::HideUI(iVar7);
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)) goto LAB_00221b42;
  iVar8 = GameMode::IsCoopMode(iVar8,0);
  if (iVar8 == 1) {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if (((iVar8 == 0) || (iVar8 = GameApp::GetGameWorld(iVar8,0), iVar8 == 0)) ||
       (iVar8 = GameWorld::GetRemotePlayers(iVar8,0), iVar8 == 0)) goto LAB_00221b42;
    iVar13 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_148,0x14,iVar8);
      iVar9 = (*(code *)*puStack_144)(uStack_148);
      if (iVar9 <= iVar13) break;
      func_0x00e97d5c(&uStack_148,0x1f,iVar8);
      iVar9 = (*(code *)*puStack_144)(uStack_148,iVar13);
      if (iVar9 == 0) goto LAB_00221b42;
      iVar9 = Player::GetGameObject(iVar9,0);
      iVar10 = UnityEngine.Object::op_Inequality(0,iVar9,0,0);
      if (iVar10 != 0) {
        if (iVar9 == 0) goto LAB_00221b42;
        iVar9 = UnityEngine.GameObject::get_active(iVar9,0);
        if (iVar9 == 1) {
          if (*(int *)(iVar7 + 0x94) == 0) goto LAB_00221b42;
          func_0x00e97d5c(&uStack_148,0x1f);
          iVar9 = (*(code *)*puStack_144)(uStack_148,iVar13);
          if ((iVar9 == 0) || (UIControl::set_Visible(iVar9,0,0), *(int *)(iVar7 + 0x98) == 0))
          goto LAB_00221b42;
          func_0x00e97d5c(&uStack_148,0x1f);
          iVar9 = (*(code *)*puStack_144)(uStack_148,iVar13);
          if ((iVar9 == 0) || (UIControl::set_Visible(iVar9,0,0), *(int *)(iVar7 + 0x9c) == 0))
          goto LAB_00221b42;
          func_0x00e97d5c(&uStack_148,0x1f);
          iVar9 = (*(code *)*puStack_144)(uStack_148,iVar13);
          if (iVar9 == 0) goto LAB_00221b42;
          UIControl::set_Visible(iVar9,0,0);
        }
      }
      iVar13 = iVar13 + 1;
    }
  }
  if (*(int *)(iVar7 + 0xac) == 0) goto LAB_00221b42;
  UIControl::set_Visible(*(int *)(iVar7 + 0xac),0,0);
  if (*(int *)(iVar7 + 0xa4) == 0) goto LAB_00221b42;
  UIControl::set_Visible(*(int *)(iVar7 + 0xa4),0,0);
  if (*(int *)(iVar7 + 0xb0) == 0) goto LAB_00221b42;
  UIControl::set_Visible(*(int *)(iVar7 + 0xb0),0,0);
  if (*(int *)(iVar7 + 0xa8) == 0) goto LAB_00221b42;
  UIControl::set_Visible(*(int *)(iVar7 + 0xa8),0,0);
  if (*(int *)(iVar7 + 0xb4) == 0) goto LAB_00221b42;
  UIControl::set_Visible(*(int *)(iVar7 + 0xb4),0,0);
  if (*(int *)(iVar7 + 0xb8) == 0) goto LAB_00221b42;
  UIControl::set_Visible(*(int *)(iVar7 + 0xb8),0,0);
  if (*(int *)(iVar7 + 0xbc) == 0) goto LAB_00221b42;
  UIControl::set_Visible(*(int *)(iVar7 + 0xbc),0,0);
  if (*(int *)(iVar7 + 0xc0) == 0) goto LAB_00221b42;
  UIControl::set_Visible(*(int *)(iVar7 + 0xc0),0,0);
  if (*(char *)(iVar7 + 0xf4) == '\0') {
LAB_00221abc:
    if (*(int *)(iVar7 + 0x110) == 0) goto LAB_00221b42;
    UIControl::set_Visible(*(int *)(iVar7 + 0x110),0,0);
    iVar8 = *(int *)(iVar7 + 0x10c);
    if (iVar8 == 0) goto LAB_00221b42;
  }
  else {
    if (*(int *)(iVar7 + 0xf8) == 0) goto LAB_00221b42;
    UIControl::set_Visible(*(int *)(iVar7 + 0xf8),0,0);
    if (*(int *)(iVar7 + 0xfc) == 0) goto LAB_00221b42;
    UIControl::set_Visible(*(int *)(iVar7 + 0xfc),0,0);
    iVar8 = *(int *)(iVar7 + 0x100);
    if (iVar8 == 0) {
      func_0x00e899f0();
      goto LAB_00221abc;
    }
  }
  UIControl::set_Visible(iVar8,0,0);
  if (*(char *)(iVar7 + 0x114) == '\0') {
    return;
  }
  if (*(int *)(iVar7 + 0x118) != 0) {
    cVar1 = *(char *)(iVar7 + 0x148);
    UIControl::set_Visible(*(int *)(iVar7 + 0x118),0,0);
    if (cVar1 == '\x01') {
      if (*(int *)(iVar7 + 0x120) == 0) goto LAB_00221b42;
      UIControl::set_Visible(*(int *)(iVar7 + 0x120),0,0);
      iVar8 = *(int *)(iVar7 + 0x11c);
      if (iVar8 != 0) goto LAB_00221b32;
      func_0x00e899f0();
    }
    if (*(int *)(iVar7 + 0x134) != 0) {
      UIControl::set_Visible(*(int *)(iVar7 + 0x134),0,0);
      if (*(int *)(iVar7 + 0x120) != 0) {
        UIControl::set_Visible(*(int *)(iVar7 + 0x120),0,0);
        iVar8 = *(int *)(iVar7 + 0x11c);
        if (iVar8 != 0) {
LAB_00221b32:
          UIControl::set_Visible(iVar8,0,0);
          return;
        }
      }
    }
  }
LAB_00221b42:
  iVar7 = func_0x00e899f0();
  BattleHUD::HideUIWhenWaitingRebirth();
  iVar7 = *(int *)(iVar7 + 0xa0);
  if (iVar7 == 0) {
    iVar7 = func_0x00e899f0();
  }
  *(undefined1 *)(iVar7 + 0x20) = 0;
  return;
}



// void CoopBattleHUD__HideUI (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21d860

void CoopBattleHUD::HideUI(int param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141e734 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141e734 = '\x01';
  }
  BattleHUD::HideUI(param_1);
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if ((iVar4 == 0) || (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 == 0)) goto LAB_00221b42;
  iVar4 = GameMode::IsCoopMode(iVar4,0);
  if (iVar4 == 1) {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if (((iVar4 == 0) || (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 == 0)) ||
       (iVar4 = GameWorld::GetRemotePlayers(iVar4,0), iVar4 == 0)) goto LAB_00221b42;
    iVar7 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_24,0x14,iVar4);
      iVar5 = (*(code *)*puStack_20)(uStack_24);
      if (iVar5 <= iVar7) break;
      func_0x00e97d5c(&uStack_24,0x1f,iVar4);
      iVar5 = (*(code *)*puStack_20)(uStack_24,iVar7);
      if (iVar5 == 0) goto LAB_00221b42;
      iVar5 = Player::GetGameObject(iVar5,0);
      iVar6 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
      if (iVar6 != 0) {
        if (iVar5 == 0) goto LAB_00221b42;
        iVar5 = UnityEngine.GameObject::get_active(iVar5,0);
        if (iVar5 == 1) {
          if (*(int *)(param_1 + 0x94) == 0) goto LAB_00221b42;
          func_0x00e97d5c(&uStack_24,0x1f);
          iVar5 = (*(code *)*puStack_20)(uStack_24,iVar7);
          if ((iVar5 == 0) || (UIControl::set_Visible(iVar5,0,0), *(int *)(param_1 + 0x98) == 0))
          goto LAB_00221b42;
          func_0x00e97d5c(&uStack_24,0x1f);
          iVar5 = (*(code *)*puStack_20)(uStack_24,iVar7);
          if ((iVar5 == 0) || (UIControl::set_Visible(iVar5,0,0), *(int *)(param_1 + 0x9c) == 0))
          goto LAB_00221b42;
          func_0x00e97d5c(&uStack_24,0x1f);
          iVar5 = (*(code *)*puStack_20)(uStack_24,iVar7);
          if (iVar5 == 0) goto LAB_00221b42;
          UIControl::set_Visible(iVar5,0,0);
        }
      }
      iVar7 = iVar7 + 1;
    }
  }
  if (*(int *)(param_1 + 0xac) == 0) goto LAB_00221b42;
  UIControl::set_Visible(*(int *)(param_1 + 0xac),0,0);
  if (*(int *)(param_1 + 0xa4) == 0) goto LAB_00221b42;
  UIControl::set_Visible(*(int *)(param_1 + 0xa4),0,0);
  if (*(int *)(param_1 + 0xb0) == 0) goto LAB_00221b42;
  UIControl::set_Visible(*(int *)(param_1 + 0xb0),0,0);
  if (*(int *)(param_1 + 0xa8) == 0) goto LAB_00221b42;
  UIControl::set_Visible(*(int *)(param_1 + 0xa8),0,0);
  if (*(int *)(param_1 + 0xb4) == 0) goto LAB_00221b42;
  UIControl::set_Visible(*(int *)(param_1 + 0xb4),0,0);
  if (*(int *)(param_1 + 0xb8) == 0) goto LAB_00221b42;
  UIControl::set_Visible(*(int *)(param_1 + 0xb8),0,0);
  if (*(int *)(param_1 + 0xbc) == 0) goto LAB_00221b42;
  UIControl::set_Visible(*(int *)(param_1 + 0xbc),0,0);
  if (*(int *)(param_1 + 0xc0) == 0) goto LAB_00221b42;
  UIControl::set_Visible(*(int *)(param_1 + 0xc0),0,0);
  if (*(char *)(param_1 + 0xf4) == '\0') {
LAB_00221abc:
    if (*(int *)(param_1 + 0x110) == 0) goto LAB_00221b42;
    UIControl::set_Visible(*(int *)(param_1 + 0x110),0,0);
    iVar4 = *(int *)(param_1 + 0x10c);
    if (iVar4 == 0) goto LAB_00221b42;
  }
  else {
    if (*(int *)(param_1 + 0xf8) == 0) goto LAB_00221b42;
    UIControl::set_Visible(*(int *)(param_1 + 0xf8),0,0);
    if (*(int *)(param_1 + 0xfc) == 0) goto LAB_00221b42;
    UIControl::set_Visible(*(int *)(param_1 + 0xfc),0,0);
    iVar4 = *(int *)(param_1 + 0x100);
    if (iVar4 == 0) {
      func_0x00e899f0();
      goto LAB_00221abc;
    }
  }
  UIControl::set_Visible(iVar4,0,0);
  if (*(char *)(param_1 + 0x114) == '\0') {
    return;
  }
  if (*(int *)(param_1 + 0x118) != 0) {
    cVar1 = *(char *)(param_1 + 0x148);
    UIControl::set_Visible(*(int *)(param_1 + 0x118),0,0);
    if (cVar1 == '\x01') {
      if (*(int *)(param_1 + 0x120) == 0) goto LAB_00221b42;
      UIControl::set_Visible(*(int *)(param_1 + 0x120),0,0);
      iVar4 = *(int *)(param_1 + 0x11c);
      if (iVar4 != 0) goto LAB_00221b32;
      func_0x00e899f0();
    }
    if (*(int *)(param_1 + 0x134) != 0) {
      UIControl::set_Visible(*(int *)(param_1 + 0x134),0,0);
      if (*(int *)(param_1 + 0x120) != 0) {
        UIControl::set_Visible(*(int *)(param_1 + 0x120),0,0);
        iVar4 = *(int *)(param_1 + 0x11c);
        if (iVar4 != 0) {
LAB_00221b32:
          UIControl::set_Visible(iVar4,0,0);
          return;
        }
      }
    }
  }
LAB_00221b42:
  iVar4 = func_0x00e899f0();
  BattleHUD::HideUIWhenWaitingRebirth();
  iVar4 = *(int *)(iVar4 + 0xa0);
  if (iVar4 == 0) {
    iVar4 = func_0x00e899f0();
  }
  *(undefined1 *)(iVar4 + 0x20) = 0;
  return;
}



// void CoopBattleHUD__HideUIWhenWaitingRebirth (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21db48

void CoopBattleHUD::HideUIWhenWaitingRebirth(int param_1)

{
  int iVar1;
  
  BattleHUD::HideUIWhenWaitingRebirth();
  iVar1 = *(int *)(param_1 + 0xa0);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  *(undefined1 *)(iVar1 + 0x20) = 0;
  return;
}



// void CoopBattleHUD__InitEnergyMax (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21db6c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CoopBattleHUD::InitEnergyMax(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int unaff_r8;
  int unaff_r11;
  undefined4 extraout_s1;
  undefined8 uVar11;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined4 auStack_98 [4];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [32];
  
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar6 = UserState::get_Enegy(*(int *)(param_1 + 0x10),0);
    if (iVar6 < 1) {
      iVar6 = 500;
    }
    *(int *)(param_1 + 0x14c) = iVar6;
    iVar6 = UserStateUI::GetInstance(0,0);
    if (*(int *)(param_1 + 0x10) != 0) {
      uVar7 = UserState::get_Enegy(*(int *)(param_1 + 0x10),0);
      if ((*(int *)(param_1 + 0x10) != 0) &&
         (uVar8 = UserState::get_Enegy(*(int *)(param_1 + 0x10),0), iVar6 != 0)) {
        *(undefined4 *)(iVar6 + 0x24) = uVar7;
        *(undefined4 *)(iVar6 + 0x28) = uVar8;
        return;
      }
    }
  }
  iVar6 = func_0x00e899f0();
  iVar9 = UserStateUI::GetInstance(0,0);
  if ((*(int *)(iVar6 + 0x10) != 0) &&
     (uVar7 = UserState::get_Enegy(*(int *)(iVar6 + 0x10),0), iVar9 != 0)) {
    *(undefined4 *)(iVar9 + 0x24) = uVar7;
    return;
  }
  iVar9 = func_0x00e899f0();
  iVar6 = 0x141e738;
  if (cRam0141e738 == '\0') {
    uVar7 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4ed);
    cRam0141e738 = '\x01';
    *(undefined4 *)PTR_DAT_0127f190 = uVar7;
  }
  iVar10 = Res2DManager::GetInstance(0,0);
  if (iVar10 != 0) {
    iVar6 = *(int *)(iVar10 + 0x1c);
  }
  if (iVar10 != 0 && iVar6 != 0) {
    if (*(int *)(iVar6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r8 = *(int *)(iVar6 + 0x10);
    if (unaff_r8 == 0) {
      return;
    }
    if (*(int *)(iVar9 + 0xc) != 0) {
      unaff_r11 = Player::GetCombo(*(int *)(iVar9 + 0xc),0);
      if (1 < unaff_r11) goto LAB_00221d16;
      *(undefined4 *)(iVar9 + 0xd4) = 0x3f800000;
      *(undefined4 *)(iVar9 + 0xd8) = 0;
      if (*(int *)(iVar9 + 0xb4) != 0) {
        UIControl::set_Visible(*(int *)(iVar9 + 0xb4),0,0);
        if (*(int *)(iVar9 + 0xb8) != 0) {
          UIControl::set_Visible(*(int *)(iVar9 + 0xb8),0,0);
          if (*(int *)(iVar9 + 0xbc) != 0) {
            UIControl::set_Visible(*(int *)(iVar9 + 0xbc),0,0);
            if (*(int *)(iVar9 + 0xc0) != 0) {
              *(undefined1 *)(*(int *)(iVar9 + 0xc0) + 0x20) = 0;
              return;
            }
          }
        }
      }
    }
  }
  do {
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      func_0x00e899f0();
LAB_00221d16:
                    } while (*(int *)(iVar9 + 0xb4) == 0);
                    UIControl::set_Visible(*(int *)(iVar9 + 0xb4),1,0);
                  } while (*(int *)(iVar9 + 0xb8) == 0);
                  UIControl::set_Visible(*(int *)(iVar9 + 0xb8),1,0);
                  puVar3 = PTR_DAT_0127c318;
                  iVar6 = *(int *)(iVar9 + 0xb8);
                  uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,auStack_64);
                  puVar4 = PTR_DAT_0127c380;
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  puVar5 = PTR_DAT_0127f190;
                  uVar7 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f190,uVar7,0);
                } while (iVar6 == 0);
                UINumeric::SetNumeric(iVar6,unaff_r8,1,uVar7);
                if (*(int *)(iVar9 + 0xd8) == unaff_r11) {
                  uVar11 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(iVar9 + 0xd4)),
                                          CONCAT44(extraout_s1,_UNK_00221fd8),2);
                }
                else {
                  uVar11 = CONCAT44(extraout_s1,_UNK_00221fd4);
                  *(undefined4 *)(iVar9 + 0xd4) = 0x3f800000;
                  *(int *)(iVar9 + 0xd8) = unaff_r11;
                }
                uVar11 = FloatVectorMin(0,uVar11,2,0x20);
                *(int *)(iVar9 + 0xd4) = (int)uVar11;
              } while (*(int *)(iVar9 + 0xbc) == 0);
              UIControl::set_Visible((int)uVar11,*(int *)(iVar9 + 0xbc),1,0);
            } while (*(int *)(iVar9 + 0xc0) == 0);
            UIControl::set_Visible(*(int *)(iVar9 + 0xc0),1,0);
            iVar6 = *(int *)(iVar9 + 0xc0);
            uVar7 = func_0x00e91990(*(undefined4 *)puVar3,auStack_68);
            if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar7 = System.String::Format(0,*(undefined4 *)puVar5,uVar7,0);
          } while (iVar6 == 0);
          UINumeric::SetNumeric(iVar6,unaff_r8,1,uVar7);
          uVar13 = FloatVectorMult(CONCAT44(extraout_s5,*(undefined4 *)(iVar9 + 0xd4)),
                                   CONCAT44(extraout_s1_00,*(undefined4 *)(iVar9 + 200)),2,0x20);
          iVar6 = *(int *)(iVar9 + 0xbc);
          uVar11 = FloatVectorMult(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar9 + 0xc4)),
                                   CONCAT44(extraout_s5,*(undefined4 *)(iVar9 + 0xd4)),2,0x20);
          uVar13 = FPToFixed(uVar13,0,0,3,0x20);
          uVar11 = FPToFixed(uVar11,0,0,3,0x20);
          uVar13 = FixedToFP(uVar13,0,0,0,0x20);
          uVar11 = FixedToFP(uVar11,0,0,0,0x20);
          UnityEngine.Vector2::_ctor(auStack_70,(int)uVar11,(int)uVar13,0);
        } while (iVar6 == 0);
        UIImage::SetSize(iVar6,0,0,0);
        uVar11 = FloatVectorMult(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar9 + 0xcc)),
                                 CONCAT44(extraout_s5_00,*(undefined4 *)(iVar9 + 0xd4)),2,0x20);
        iVar6 = *(int *)(iVar9 + 0xc0);
        uVar13 = FloatVectorMult(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar9 + 0xd4)),
                                 CONCAT44(extraout_s3_01,*(undefined4 *)(iVar9 + 0xd0)),2,0x20);
        uVar11 = FPToFixed(uVar11,0,0,3,0x20);
        uVar13 = FPToFixed(uVar13,0,0,3,0x20);
        uVar11 = FixedToFP(uVar11,0,0,0,0x20);
        uVar13 = FixedToFP(uVar13,0,0,0,0x20);
        UnityEngine.Vector2::_ctor(auStack_78,(int)uVar11,(int)uVar13,0);
      } while (iVar6 == 0);
      unaff_r8 = 0;
      UINumeric::SetSize(iVar6,0,0,0);
      puVar3 = PTR_DAT_0127ccd8;
      iVar10 = *(int *)(iVar9 + 0xbc);
      iVar6 = *(int *)PTR_DAT_0127ccd8;
      uVar7 = extraout_s1_02;
      uVar8 = extraout_s3_02;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
        uVar7 = extraout_s1_03;
        uVar8 = extraout_s3_03;
      }
      iVar6 = *(int *)(iVar6 + 0x50);
      uVar12 = 0;
      uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar11 = FloatVectorAdd(CONCAT44(uVar8,*(undefined4 *)(iVar6 + 0x1b0)),0x3f8000003f800000,2);
      uVar11 = FloatVectorSub(uVar11,CONCAT44(uVar7,*(undefined4 *)(iVar9 + 0xd4)),2,0x20);
      uVar7 = uVar1;
      uVar8 = uVar2;
      UnityEngine.Color::_ctor
                ((int)uVar11,auStack_88,*(undefined4 *)(iVar6 + 0x1a4),
                 *(undefined4 *)(iVar6 + 0x1a8),*(undefined4 *)(iVar6 + 0x1ac));
    } while (iVar10 == 0);
    unaff_r11 = 0;
    UIImage::SetColor(iVar10,0,uVar1,uVar2);
    iVar10 = *(int *)(iVar9 + 0xc0);
    iVar6 = *(int *)(*(int *)puVar3 + 0x50);
    uVar11 = FloatVectorAdd(CONCAT44(extraout_s3_04,*(undefined4 *)(iVar6 + 0x1b0)),
                            0x3f8000003f800000,2);
    uVar11 = FloatVectorSub(uVar11,CONCAT44(extraout_s1_04,*(undefined4 *)(iVar9 + 0xd4)),2,0x20);
    auStack_98[0] = uVar12;
    UnityEngine.Color::_ctor
              ((int)uVar11,auStack_98,*(undefined4 *)(iVar6 + 0x1a4),*(undefined4 *)(iVar6 + 0x1a8),
               *(undefined4 *)(iVar6 + 0x1ac));
  } while (iVar10 == 0);
  UINumeric::SetColor(iVar10,auStack_98[0],uVar7,uVar8);
  return;
}



// void CoopBattleHUD__UpdateEnergy (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21dbc4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CoopBattleHUD::UpdateEnergy(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int unaff_r8;
  int unaff_r11;
  undefined4 extraout_s1;
  undefined8 uVar10;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 uVar11;
  undefined4 extraout_s3_04;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [20];
  
  iVar6 = UserStateUI::GetInstance(0,0);
  if ((*(int *)(param_1 + 0x10) != 0) &&
     (uVar7 = UserState::get_Enegy(*(int *)(param_1 + 0x10),0), iVar6 != 0)) {
    *(undefined4 *)(iVar6 + 0x24) = uVar7;
    return;
  }
  iVar8 = func_0x00e899f0();
  iVar6 = 0x141e738;
  if (cRam0141e738 == '\0') {
    uVar7 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4ed);
    cRam0141e738 = '\x01';
    *(undefined4 *)PTR_DAT_0127f190 = uVar7;
  }
  iVar9 = Res2DManager::GetInstance(0,0);
  if (iVar9 != 0) {
    iVar6 = *(int *)(iVar9 + 0x1c);
  }
  if (iVar9 != 0 && iVar6 != 0) {
    if (*(int *)(iVar6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r8 = *(int *)(iVar6 + 0x10);
    if (unaff_r8 == 0) {
      return;
    }
    if (*(int *)(iVar8 + 0xc) != 0) {
      unaff_r11 = Player::GetCombo(*(int *)(iVar8 + 0xc),0);
      if (1 < unaff_r11) goto LAB_00221d16;
      *(undefined4 *)(iVar8 + 0xd4) = 0x3f800000;
      *(undefined4 *)(iVar8 + 0xd8) = 0;
      if (*(int *)(iVar8 + 0xb4) != 0) {
        UIControl::set_Visible(*(int *)(iVar8 + 0xb4),0,0);
        if (*(int *)(iVar8 + 0xb8) != 0) {
          UIControl::set_Visible(*(int *)(iVar8 + 0xb8),0,0);
          if (*(int *)(iVar8 + 0xbc) != 0) {
            UIControl::set_Visible(*(int *)(iVar8 + 0xbc),0,0);
            if (*(int *)(iVar8 + 0xc0) != 0) {
              *(undefined1 *)(*(int *)(iVar8 + 0xc0) + 0x20) = 0;
              return;
            }
          }
        }
      }
    }
  }
  do {
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      func_0x00e899f0();
LAB_00221d16:
                    } while (*(int *)(iVar8 + 0xb4) == 0);
                    UIControl::set_Visible(*(int *)(iVar8 + 0xb4),1,0);
                  } while (*(int *)(iVar8 + 0xb8) == 0);
                  UIControl::set_Visible(*(int *)(iVar8 + 0xb8),1,0);
                  puVar3 = PTR_DAT_0127c318;
                  iVar6 = *(int *)(iVar8 + 0xb8);
                  uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,auStack_44);
                  puVar4 = PTR_DAT_0127c380;
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  puVar5 = PTR_DAT_0127f190;
                  uVar7 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f190,uVar7,0);
                } while (iVar6 == 0);
                UINumeric::SetNumeric(iVar6,unaff_r8,1,uVar7);
                if (*(int *)(iVar8 + 0xd8) == unaff_r11) {
                  uVar10 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(iVar8 + 0xd4)),
                                          CONCAT44(extraout_s1,_UNK_00221fd8),2);
                }
                else {
                  uVar10 = CONCAT44(extraout_s1,_UNK_00221fd4);
                  *(undefined4 *)(iVar8 + 0xd4) = 0x3f800000;
                  *(int *)(iVar8 + 0xd8) = unaff_r11;
                }
                uVar10 = FloatVectorMin(0,uVar10,2,0x20);
                *(int *)(iVar8 + 0xd4) = (int)uVar10;
              } while (*(int *)(iVar8 + 0xbc) == 0);
              UIControl::set_Visible((int)uVar10,*(int *)(iVar8 + 0xbc),1,0);
            } while (*(int *)(iVar8 + 0xc0) == 0);
            UIControl::set_Visible(*(int *)(iVar8 + 0xc0),1,0);
            iVar6 = *(int *)(iVar8 + 0xc0);
            uVar7 = func_0x00e91990(*(undefined4 *)puVar3,auStack_48);
            if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar7 = System.String::Format(0,*(undefined4 *)puVar5,uVar7,0);
          } while (iVar6 == 0);
          UINumeric::SetNumeric(iVar6,unaff_r8,1,uVar7);
          uVar13 = FloatVectorMult(CONCAT44(extraout_s5,*(undefined4 *)(iVar8 + 0xd4)),
                                   CONCAT44(extraout_s1_00,*(undefined4 *)(iVar8 + 200)),2,0x20);
          iVar6 = *(int *)(iVar8 + 0xbc);
          uVar10 = FloatVectorMult(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar8 + 0xc4)),
                                   CONCAT44(extraout_s5,*(undefined4 *)(iVar8 + 0xd4)),2,0x20);
          uVar13 = FPToFixed(uVar13,0,0,3,0x20);
          uVar10 = FPToFixed(uVar10,0,0,3,0x20);
          uVar13 = FixedToFP(uVar13,0,0,0,0x20);
          uVar10 = FixedToFP(uVar10,0,0,0,0x20);
          UnityEngine.Vector2::_ctor(auStack_50,(int)uVar10,(int)uVar13,0);
        } while (iVar6 == 0);
        UIImage::SetSize(iVar6,0,0,0);
        uVar10 = FloatVectorMult(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar8 + 0xcc)),
                                 CONCAT44(extraout_s5_00,*(undefined4 *)(iVar8 + 0xd4)),2,0x20);
        iVar6 = *(int *)(iVar8 + 0xc0);
        uVar13 = FloatVectorMult(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar8 + 0xd4)),
                                 CONCAT44(extraout_s3_01,*(undefined4 *)(iVar8 + 0xd0)),2,0x20);
        uVar10 = FPToFixed(uVar10,0,0,3,0x20);
        uVar13 = FPToFixed(uVar13,0,0,3,0x20);
        uVar10 = FixedToFP(uVar10,0,0,0,0x20);
        uVar13 = FixedToFP(uVar13,0,0,0,0x20);
        UnityEngine.Vector2::_ctor(auStack_58,(int)uVar10,(int)uVar13,0);
      } while (iVar6 == 0);
      unaff_r8 = 0;
      UINumeric::SetSize(iVar6,0,0,0);
      puVar3 = PTR_DAT_0127ccd8;
      iVar9 = *(int *)(iVar8 + 0xbc);
      iVar6 = *(int *)PTR_DAT_0127ccd8;
      uVar7 = extraout_s1_02;
      uVar11 = extraout_s3_02;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
        uVar7 = extraout_s1_03;
        uVar11 = extraout_s3_03;
      }
      iVar6 = *(int *)(iVar6 + 0x50);
      uVar12 = 0;
      uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar10 = FloatVectorAdd(CONCAT44(uVar11,*(undefined4 *)(iVar6 + 0x1b0)),0x3f8000003f800000,2);
      uVar10 = FloatVectorSub(uVar10,CONCAT44(uVar7,*(undefined4 *)(iVar8 + 0xd4)),2,0x20);
      uVar7 = uVar1;
      uVar11 = uVar2;
      UnityEngine.Color::_ctor
                ((int)uVar10,auStack_68,*(undefined4 *)(iVar6 + 0x1a4),
                 *(undefined4 *)(iVar6 + 0x1a8),*(undefined4 *)(iVar6 + 0x1ac));
    } while (iVar9 == 0);
    unaff_r11 = 0;
    UIImage::SetColor(iVar9,0,uVar1,uVar2);
    iVar9 = *(int *)(iVar8 + 0xc0);
    iVar6 = *(int *)(*(int *)puVar3 + 0x50);
    uVar10 = FloatVectorAdd(CONCAT44(extraout_s3_04,*(undefined4 *)(iVar6 + 0x1b0)),
                            0x3f8000003f800000,2);
    uVar10 = FloatVectorSub(uVar10,CONCAT44(extraout_s1_04,*(undefined4 *)(iVar8 + 0xd4)),2,0x20);
    UnityEngine.Color::_ctor
              ((int)uVar10,auStack_78,*(undefined4 *)(iVar6 + 0x1a4),*(undefined4 *)(iVar6 + 0x1a8),
               *(undefined4 *)(iVar6 + 0x1ac));
  } while (iVar9 == 0);
  UINumeric::SetColor(iVar9,uVar12,uVar7,uVar11);
  return;
}



// void CoopBattleHUD__UpdateCombo (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21dbf4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CoopBattleHUD::UpdateCombo(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int unaff_r8;
  int unaff_r11;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 uVar8;
  undefined4 extraout_s3_04;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int aiStack_34 [5];
  
  iVar6 = 0x141e738;
  if (cRam0141e738 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4ed);
    cRam0141e738 = '\x01';
    *(undefined4 *)PTR_DAT_0127f190 = uVar4;
  }
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 != 0) {
    iVar6 = *(int *)(iVar5 + 0x1c);
  }
  if (iVar5 != 0 && iVar6 != 0) {
    if (*(int *)(iVar6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r8 = *(int *)(iVar6 + 0x10);
    if (unaff_r8 == 0) {
      return;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      unaff_r11 = Player::GetCombo(*(int *)(param_1 + 0xc),0);
      if (1 < unaff_r11) goto LAB_00221d16;
      *(undefined4 *)(param_1 + 0xd4) = 0x3f800000;
      *(undefined4 *)(param_1 + 0xd8) = 0;
      if (*(int *)(param_1 + 0xb4) != 0) {
        UIControl::set_Visible(*(int *)(param_1 + 0xb4),0,0);
        if (*(int *)(param_1 + 0xb8) != 0) {
          UIControl::set_Visible(*(int *)(param_1 + 0xb8),0,0);
          if (*(int *)(param_1 + 0xbc) != 0) {
            UIControl::set_Visible(*(int *)(param_1 + 0xbc),0,0);
            if (*(int *)(param_1 + 0xc0) != 0) {
              *(undefined1 *)(*(int *)(param_1 + 0xc0) + 0x20) = 0;
              return;
            }
          }
        }
      }
    }
  }
  do {
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      func_0x00e899f0();
LAB_00221d16:
                    } while (*(int *)(param_1 + 0xb4) == 0);
                    UIControl::set_Visible(*(int *)(param_1 + 0xb4),1,0);
                  } while (*(int *)(param_1 + 0xb8) == 0);
                  UIControl::set_Visible(*(int *)(param_1 + 0xb8),1,0);
                  puVar1 = PTR_DAT_0127c318;
                  iVar6 = *(int *)(param_1 + 0xb8);
                  aiStack_34[0] = unaff_r11;
                  uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,aiStack_34);
                  puVar2 = PTR_DAT_0127c380;
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  puVar3 = PTR_DAT_0127f190;
                  uVar4 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f190,uVar4,0);
                } while (iVar6 == 0);
                UINumeric::SetNumeric(iVar6,unaff_r8,1,uVar4);
                if (*(int *)(param_1 + 0xd8) == unaff_r11) {
                  uVar7 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0xd4)),
                                         CONCAT44(extraout_s1,_UNK_00221fd8),2);
                }
                else {
                  uVar7 = CONCAT44(extraout_s1,_UNK_00221fd4);
                  *(undefined4 *)(param_1 + 0xd4) = 0x3f800000;
                  *(int *)(param_1 + 0xd8) = unaff_r11;
                }
                uVar7 = FloatVectorMin(0,uVar7,2,0x20);
                *(int *)(param_1 + 0xd4) = (int)uVar7;
              } while (*(int *)(param_1 + 0xbc) == 0);
              UIControl::set_Visible((int)uVar7,*(int *)(param_1 + 0xbc),1,0);
            } while (*(int *)(param_1 + 0xc0) == 0);
            UIControl::set_Visible(*(int *)(param_1 + 0xc0),1,0);
            iVar6 = *(int *)(param_1 + 0xc0);
            iStack_38 = unaff_r11;
            uVar4 = func_0x00e91990(*(undefined4 *)puVar1,&iStack_38);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar4 = System.String::Format(0,*(undefined4 *)puVar3,uVar4,0);
          } while (iVar6 == 0);
          UINumeric::SetNumeric(iVar6,unaff_r8,1,uVar4);
          uVar13 = FloatVectorMult(CONCAT44(extraout_s5,*(undefined4 *)(param_1 + 0xd4)),
                                   CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 200)),2,0x20);
          iVar6 = *(int *)(param_1 + 0xbc);
          uVar7 = FloatVectorMult(CONCAT44(extraout_s3_00,*(undefined4 *)(param_1 + 0xc4)),
                                  CONCAT44(extraout_s5,*(undefined4 *)(param_1 + 0xd4)),2,0x20);
          uStack_3c = 0;
          uStack_40 = 0;
          uVar13 = FPToFixed(uVar13,0,0,3,0x20);
          uVar7 = FPToFixed(uVar7,0,0,3,0x20);
          uVar13 = FixedToFP(uVar13,0,0,0,0x20);
          uVar7 = FixedToFP(uVar7,0,0,0,0x20);
          UnityEngine.Vector2::_ctor(&uStack_40,(int)uVar7,(int)uVar13,0);
        } while (iVar6 == 0);
        UIImage::SetSize(iVar6,uStack_40,uStack_3c,0);
        uVar7 = FloatVectorMult(CONCAT44(extraout_s1_01,*(undefined4 *)(param_1 + 0xcc)),
                                CONCAT44(extraout_s5_00,*(undefined4 *)(param_1 + 0xd4)),2,0x20);
        iVar6 = *(int *)(param_1 + 0xc0);
        uVar13 = FloatVectorMult(CONCAT44(extraout_s5_00,*(undefined4 *)(param_1 + 0xd4)),
                                 CONCAT44(extraout_s3_01,*(undefined4 *)(param_1 + 0xd0)),2,0x20);
        uStack_44 = 0;
        uStack_48 = 0;
        uVar7 = FPToFixed(uVar7,0,0,3,0x20);
        uVar13 = FPToFixed(uVar13,0,0,3,0x20);
        uVar7 = FixedToFP(uVar7,0,0,0,0x20);
        uVar13 = FixedToFP(uVar13,0,0,0,0x20);
        UnityEngine.Vector2::_ctor(&uStack_48,(int)uVar7,(int)uVar13,0);
      } while (iVar6 == 0);
      unaff_r8 = 0;
      UINumeric::SetSize(iVar6,uStack_48,uStack_44,0);
      puVar1 = PTR_DAT_0127ccd8;
      iVar5 = *(int *)(param_1 + 0xbc);
      iVar6 = *(int *)PTR_DAT_0127ccd8;
      uVar4 = extraout_s1_02;
      uVar8 = extraout_s3_02;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
        uVar4 = extraout_s1_03;
        uVar8 = extraout_s3_03;
      }
      iVar6 = *(int *)(iVar6 + 0x50);
      uVar9 = 0;
      uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uVar7 = FloatVectorAdd(CONCAT44(uVar8,*(undefined4 *)(iVar6 + 0x1b0)),0x3f8000003f800000,2);
      uStack_58 = 0;
      uVar7 = FloatVectorSub(uVar7,CONCAT44(uVar4,*(undefined4 *)(param_1 + 0xd4)),2,0x20);
      uStack_54 = uVar10;
      uStack_50 = uVar11;
      uStack_4c = uVar12;
      UnityEngine.Color::_ctor
                ((int)uVar7,&uStack_58,*(undefined4 *)(iVar6 + 0x1a4),*(undefined4 *)(iVar6 + 0x1a8)
                 ,*(undefined4 *)(iVar6 + 0x1ac));
    } while (iVar5 == 0);
    unaff_r11 = 0;
    UIImage::SetColor(iVar5,uStack_58,uStack_54,uStack_50);
    iVar5 = *(int *)(param_1 + 0xc0);
    iVar6 = *(int *)(*(int *)puVar1 + 0x50);
    uVar7 = FloatVectorAdd(CONCAT44(extraout_s3_04,*(undefined4 *)(iVar6 + 0x1b0)),
                           0x3f8000003f800000,2);
    uVar7 = FloatVectorSub(uVar7,CONCAT44(extraout_s1_04,*(undefined4 *)(param_1 + 0xd4)),2,0x20);
    uStack_68 = uVar9;
    uStack_64 = uVar10;
    uStack_60 = uVar11;
    uStack_5c = uVar12;
    UnityEngine.Color::_ctor
              ((int)uVar7,&uStack_68,*(undefined4 *)(iVar6 + 0x1a4),*(undefined4 *)(iVar6 + 0x1a8),
               *(undefined4 *)(iVar6 + 0x1ac));
  } while (iVar5 == 0);
  UINumeric::SetColor(iVar5,uStack_68,uStack_64,uStack_60);
  return;
}



// void CoopBattleHUD__UpdateWaveProcess (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21dfdc

void CoopBattleHUD::UpdateWaveProcess(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  iVar5 = 0x141e740;
  if (cRam0141e740 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar2;
    cRam0141e740 = '\x01';
  }
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    iVar5 = *(int *)(iVar3 + 0x1c);
  }
  if (iVar3 != 0 && iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) < 0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127cb14;
    iVar5 = *(int *)(iVar5 + 0x54);
    if (iVar5 == 0) {
      return;
    }
    if (*(char *)(param_1 + 0xf4) == '\0') {
      if (*(int *)(param_1 + 0xc) != 0) {
        iVar3 = *(int *)(param_1 + 0x110);
        uVar2 = Player::get_Kills(*(int *)(param_1 + 0xc),0);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar2 = System.Convert::ToString(0,uVar2,0);
        if (iVar3 != 0) {
          UINumeric::SetNumeric(iVar3,iVar5,1,uVar2);
          if (*(int *)(param_1 + 0x110) != 0) {
            UIControl::set_Visible(*(int *)(param_1 + 0x110),1,0);
            if (*(int *)(param_1 + 0x10c) != 0) {
              *(undefined1 *)(*(int *)(param_1 + 0x10c) + 0x20) = 1;
              return;
            }
          }
        }
      }
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance(0,0);
      if ((iVar5 != 0) && (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 != 0)) {
        iVar5 = GameWorld::get_TotalEnemyCount(iVar5,0);
        param_1 = UserStateUI::GetInstance(0,0);
        if (iVar5 < 1) goto LAB_002221a2;
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar5 = GameApp::GetInstance(0,0);
        if ((iVar5 != 0) && (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 != 0)) {
          uVar2 = GameWorld::get_EnemyID(iVar5,0);
          iVar5 = GameApp::GetInstance(0,0);
          if ((iVar5 != 0) &&
             ((iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 != 0 &&
              (uVar4 = GameWorld::get_TotalEnemyCount(iVar5,0), param_1 != 0)))) {
            uVar7 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
            uVar8 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
            fVar6 = (float)uVar8 / (float)uVar7;
            goto LAB_002221aa;
          }
        }
      }
    }
  }
  do {
    func_0x00e899f0();
LAB_002221a2:
  } while (param_1 == 0);
  fVar6 = 0.0;
LAB_002221aa:
  *(float *)(param_1 + 0x18) = fVar6;
  return;
}



// void CoopBattleHUD__UpdateBossHP (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21e1bc

void CoopBattleHUD::UpdateBossHP(int param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined8 unaff_d10;
  undefined4 uVar20;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar21;
  undefined4 uStack_328;
  uint uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  longlong lStack_318;
  undefined8 uStack_310;
  longlong lStack_308;
  undefined8 uStack_300;
  longlong lStack_2f8;
  undefined8 uStack_2f0;
  longlong lStack_2e8;
  undefined8 uStack_2e0;
  longlong lStack_2d8;
  undefined8 uStack_2d0;
  longlong lStack_2c8;
  undefined8 uStack_2c0;
  longlong lStack_2b8;
  undefined8 uStack_2b0;
  longlong lStack_2a8;
  undefined8 uStack_2a0;
  undefined4 uStack_298;
  undefined4 *puStack_294;
  undefined4 uStack_290;
  uint uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined8 uStack_280;
  undefined8 uStack_270;
  undefined4 uStack_230;
  uint uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  longlong lStack_220;
  undefined8 uStack_218;
  longlong lStack_210;
  undefined8 uStack_208;
  undefined4 uStack_200;
  uint uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  longlong lStack_1f0;
  undefined8 uStack_1e8;
  longlong lStack_1e0;
  undefined8 uStack_1d8;
  undefined4 uStack_1d0;
  uint uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  longlong lStack_1c0;
  undefined8 uStack_1b8;
  longlong lStack_1b0;
  undefined8 uStack_1a8;
  undefined4 uStack_1a0;
  uint uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  longlong lStack_190;
  undefined8 uStack_188;
  longlong lStack_180;
  undefined8 uStack_178;
  undefined4 uStack_170;
  uint uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  longlong lStack_160;
  undefined8 uStack_158;
  longlong lStack_150;
  undefined8 uStack_148;
  undefined4 uStack_140;
  uint uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  longlong lStack_130;
  undefined8 uStack_128;
  longlong lStack_120;
  undefined8 uStack_118;
  longlong lStack_110;
  undefined8 uStack_108;
  longlong lStack_100;
  undefined8 uStack_f8;
  longlong lStack_f0;
  undefined8 uStack_e8;
  longlong lStack_e0;
  undefined8 uStack_d8;
  longlong lStack_d0;
  undefined8 uStack_c8;
  longlong lStack_c0;
  undefined8 uStack_b8;
  longlong lStack_b0;
  undefined8 uStack_a8;
  longlong lStack_a0;
  undefined8 uStack_98;
  longlong lStack_90;
  undefined8 uStack_88;
  longlong lStack_80;
  undefined8 uStack_78;
  longlong lStack_70;
  undefined8 uStack_68;
  longlong lStack_60;
  undefined8 uStack_58;
  
  if (cRam0141e744 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141e744 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  uVar3 = 0;
  uVar16 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_70 = (ulonglong)uVar16 << 0x20;
  uStack_68 = CONCAT44(uVar18,uVar17);
  lStack_80 = (ulonglong)uVar16 << 0x20;
  uStack_78 = CONCAT44(uVar18,uVar17);
  lStack_90 = (ulonglong)uVar16 << 0x20;
  uStack_88 = CONCAT44(uVar18,uVar17);
  lStack_b0 = (ulonglong)uVar16 << 0x20;
  uStack_a8 = CONCAT44(uVar18,uVar17);
  lStack_c0 = (ulonglong)uVar16 << 0x20;
  uStack_b8 = CONCAT44(uVar18,uVar17);
  lStack_d0 = (ulonglong)uVar16 << 0x20;
  uStack_c8 = CONCAT44(uVar18,uVar17);
  lStack_e0 = (ulonglong)uVar16 << 0x20;
  uStack_d8 = CONCAT44(uVar18,uVar17);
  lStack_f0 = (ulonglong)uVar16 << 0x20;
  uStack_e8 = CONCAT44(uVar18,uVar17);
  lStack_100 = (ulonglong)uVar16 << 0x20;
  uStack_f8 = CONCAT44(uVar18,uVar17);
  lStack_60 = (ulonglong)uVar16 << 0x20;
  uStack_58 = CONCAT44(uVar18,uVar17);
  lStack_a0 = (ulonglong)uVar16 << 0x20;
  uStack_98 = CONCAT44(uVar18,uVar17);
  lStack_110 = (ulonglong)uVar16 << 0x20;
  uStack_108 = CONCAT44(uVar18,uVar17);
  if (*(char *)(param_1 + 0x114) == '\0') {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if ((iVar4 != 0) && (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0)) {
    iVar4 = GameWorld::get_InBossBattle(iVar4,0);
    if (iVar4 != 1) {
      return;
    }
    if (*(int *)(param_1 + 0xf8) != 0) {
      UIControl::set_Visible(*(int *)(param_1 + 0xf8),0,0);
      if (*(int *)(param_1 + 0xfc) != 0) {
        UIControl::set_Visible(*(int *)(param_1 + 0xfc),0,0);
        if (*(int *)(param_1 + 0x100) != 0) {
          UIControl::set_Visible(*(int *)(param_1 + 0x100),0,0);
          if (*(int *)(param_1 + 0x118) != 0) {
            cVar1 = *(char *)(param_1 + 0x148);
            UIControl::set_Visible(*(int *)(param_1 + 0x118),1,0);
            uVar7 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
            uVar20 = (undefined4)((ulonglong)unaff_d12 >> 0x20);
            uVar19 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
            if (cVar1 == '\x01') {
              if (*(int *)(param_1 + 0x120) != 0) {
                UIControl::set_Visible(*(int *)(param_1 + 0x120),1,0);
                if (*(int *)(param_1 + 0x11c) != 0) {
                  UIControl::set_Visible(*(int *)(param_1 + 0x11c),1,0);
                  iVar4 = *(int *)puVar2;
                  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar4 = GameApp::GetInstance(0,0);
                  if (((iVar4 != 0) && (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0)) &&
                     (iVar4 = GameWorld::GetBoss(iVar4,0,0), iVar4 != 0)) {
                    unaff_d10 = CONCAT44(uVar7,*(undefined4 *)(param_1 + 300));
                    uVar5 = Enemy::get_HP(iVar4,0);
                    uVar6 = Enemy::get_MaxHP(iVar4,0);
                    iVar4 = *(int *)(param_1 + 0x118);
                    uVar21 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
                    uVar15 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
                    uVar21 = FloatVectorMult(unaff_d10,uVar21,2,0x20);
                    unaff_d12 = CONCAT44(uVar20,(float)uVar21 / (float)uVar15);
                    if (iVar4 != 0) {
                      unaff_d10 = CONCAT44(uVar7,*(undefined4 *)(param_1 + 0x124));
                      uVar20 = *(undefined4 *)(param_1 + 300);
                      UIImage::get_Rect(&lStack_120,iVar4,0);
                      lStack_60 = lStack_120;
                      uStack_58 = uStack_118;
                      uVar7 = UnityEngine.Rect::get_y(&lStack_60,0);
                      if (*(int *)(param_1 + 0x118) != 0) {
                        uVar14 = FPToFixed(unaff_d12,0,0,3,0x20);
                        uVar5 = *(undefined4 *)(param_1 + 300);
                        UIImage::get_Rect(&lStack_130,*(int *)(param_1 + 0x118),0);
                        uVar21 = FixedToFP((uVar14 << 0x20) + (uVar14 & 0xffffffff),0,0,0,0x20);
                        lStack_70 = lStack_130;
                        uStack_68 = uStack_128;
                        uVar21 = FloatVectorSub(CONCAT44(uVar19,uVar20),uVar21,2,0x20);
                        unaff_d10 = FloatVectorSub(unaff_d10,uVar21,2,0x20);
                        UnityEngine.Rect::get_height(&lStack_70,0);
                        uStack_140 = uVar3;
                        uStack_13c = uVar16;
                        uStack_138 = uVar17;
                        uStack_134 = uVar18;
                        UnityEngine.Rect::_ctor(&uStack_140,(int)unaff_d10,uVar7,uVar5);
                        UIImage::set_Rect(iVar4,uStack_140,uStack_13c,uStack_138);
                        iVar4 = *(int *)(param_1 + 0x118);
                        if (iVar4 != 0) {
                          uVar19 = *(undefined4 *)(param_1 + 0x124);
                          unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar19);
                          UIImage::get_Rect(&lStack_150,iVar4,0);
                          lStack_80 = lStack_150;
                          uStack_78 = uStack_148;
                          uVar7 = UnityEngine.Rect::get_y(&lStack_80,0);
                          if (*(int *)(param_1 + 0x118) != 0) {
                            uVar20 = *(undefined4 *)(param_1 + 300);
                            UIImage::get_Rect(&lStack_160,*(int *)(param_1 + 0x118),0);
                            lStack_90 = lStack_160;
                            uStack_88 = uStack_158;
                            UnityEngine.Rect::get_height(&lStack_90,0);
                            uStack_170 = uVar3;
                            uStack_16c = uVar16;
                            uStack_168 = uVar17;
                            uStack_164 = uVar18;
                            UnityEngine.Rect::_ctor(&uStack_170,uVar19,uVar7,uVar20);
                            puVar13 = &uStack_170;
LAB_002227b8:
                            UIControlVisible::SetClip(iVar4,*puVar13,puVar13[1],puVar13[2]);
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            else if (*(int *)(param_1 + 0x134) != 0) {
              UIControl::set_Visible(*(int *)(param_1 + 0x134),1,0);
              if (*(int *)(param_1 + 0x120) != 0) {
                UIControl::set_Visible(*(int *)(param_1 + 0x120),1,0);
                if (*(int *)(param_1 + 0x11c) != 0) {
                  UIControl::set_Visible(*(int *)(param_1 + 0x11c),1,0);
                  iVar4 = *(int *)puVar2;
                  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar4 = GameApp::GetInstance(0,0);
                  if (((iVar4 != 0) && (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0)) &&
                     (iVar4 = GameWorld::GetBoss(iVar4,0,0), iVar4 != 0)) {
                    unaff_d10 = CONCAT44(uVar7,*(undefined4 *)(param_1 + 300));
                    uVar5 = Enemy::get_HP(iVar4,0);
                    uVar6 = Enemy::get_MaxHP(iVar4,0);
                    iVar4 = *(int *)(param_1 + 0x118);
                    uVar21 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
                    uVar15 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
                    uVar21 = FloatVectorMult(unaff_d10,uVar21,2,0x20);
                    unaff_d12 = CONCAT44(uVar20,(float)uVar21 / (float)uVar15);
                    if (iVar4 != 0) {
                      unaff_d10 = CONCAT44(uVar7,*(undefined4 *)(param_1 + 0x124));
                      uVar5 = *(undefined4 *)(param_1 + 300);
                      UIImage::get_Rect(&lStack_180,iVar4,0);
                      lStack_a0 = lStack_180;
                      uStack_98 = uStack_178;
                      uVar7 = UnityEngine.Rect::get_y(&lStack_a0,0);
                      if (*(int *)(param_1 + 0x118) != 0) {
                        uVar14 = FPToFixed(unaff_d12,0,0,3,0x20);
                        uVar6 = *(undefined4 *)(param_1 + 300);
                        UIImage::get_Rect(&lStack_190,*(int *)(param_1 + 0x118),0);
                        uVar21 = FixedToFP((uVar14 << 0x20) + (uVar14 & 0xffffffff),0,0,0,0x20);
                        lStack_b0 = lStack_190;
                        uStack_a8 = uStack_188;
                        uVar21 = FloatVectorSub(CONCAT44(uVar19,uVar5),uVar21,2,0x20);
                        unaff_d10 = FloatVectorAdd(unaff_d10,uVar21,2);
                        UnityEngine.Rect::get_height(&lStack_b0,0);
                        uStack_1a0 = uVar3;
                        uStack_19c = uVar16;
                        uStack_198 = uVar17;
                        uStack_194 = uVar18;
                        UnityEngine.Rect::_ctor(&uStack_1a0,(int)unaff_d10,uVar7,uVar6);
                        UIImage::set_Rect(iVar4,uStack_1a0,uStack_19c,uStack_198);
                        iVar4 = *(int *)(param_1 + 0x118);
                        if (iVar4 != 0) {
                          uVar6 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
                          uVar5 = *(undefined4 *)(param_1 + 0x124);
                          unaff_d10 = CONCAT44(uVar6,uVar5);
                          UIImage::get_Rect(&lStack_1b0,iVar4,0);
                          lStack_c0 = lStack_1b0;
                          uStack_b8 = uStack_1a8;
                          uVar7 = UnityEngine.Rect::get_y(&lStack_c0,0);
                          if (*(int *)(param_1 + 0x118) != 0) {
                            uVar12 = *(undefined4 *)(param_1 + 300);
                            UIImage::get_Rect(&lStack_1c0,*(int *)(param_1 + 0x118),0);
                            lStack_d0 = lStack_1c0;
                            uStack_c8 = uStack_1b8;
                            UnityEngine.Rect::get_height(&lStack_d0,0);
                            uStack_1d0 = uVar3;
                            uStack_1cc = uVar16;
                            uStack_1c8 = uVar17;
                            uStack_1c4 = uVar18;
                            UnityEngine.Rect::_ctor(&uStack_1d0,uVar5,uVar7,uVar12);
                            UIControlVisible::SetClip(iVar4,uStack_1d0,uStack_1cc,uStack_1c8);
                            iVar4 = GameApp::GetInstance(0,0);
                            if (iVar4 != 0) {
                              iVar4 = GameApp::GetGameWorld(iVar4,0);
                              if ((iVar4 != 0) &&
                                 (iVar4 = GameWorld::GetBoss(iVar4,1,0), iVar4 != 0)) {
                                unaff_d10 = CONCAT44(uVar6,*(undefined4 *)(param_1 + 0x140));
                                uVar7 = Enemy::get_HP(iVar4,0);
                                uVar5 = Enemy::get_MaxHP(iVar4,0);
                                iVar4 = *(int *)(param_1 + 0x134);
                                uVar21 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
                                uVar15 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
                                uVar21 = FloatVectorMult(unaff_d10,uVar21,2,0x20);
                                unaff_d12 = CONCAT44(uVar20,(float)uVar21 / (float)uVar15);
                                if (iVar4 != 0) {
                                  unaff_d10 = CONCAT44(uVar6,*(undefined4 *)(param_1 + 0x138));
                                  uVar20 = *(undefined4 *)(param_1 + 0x140);
                                  UIImage::get_Rect(&lStack_1e0,iVar4,0);
                                  lStack_e0 = lStack_1e0;
                                  uStack_d8 = uStack_1d8;
                                  uVar7 = UnityEngine.Rect::get_y(&lStack_e0,0);
                                  if (*(int *)(param_1 + 0x134) != 0) {
                                    uVar14 = FPToFixed(unaff_d12,0,0,3,0x20);
                                    uVar5 = *(undefined4 *)(param_1 + 0x140);
                                    UIImage::get_Rect(&lStack_1f0,*(int *)(param_1 + 0x134),0);
                                    uVar21 = FixedToFP((uVar14 << 0x20) + (uVar14 & 0xffffffff),0,0,
                                                       0,0x20);
                                    lStack_f0 = lStack_1f0;
                                    uStack_e8 = uStack_1e8;
                                    uVar21 = FloatVectorSub(CONCAT44(uVar19,uVar20),uVar21,2,0x20);
                                    unaff_d10 = FloatVectorSub(unaff_d10,uVar21,2,0x20);
                                    UnityEngine.Rect::get_height(&lStack_f0,0);
                                    uStack_200 = uVar3;
                                    uStack_1fc = uVar16;
                                    uStack_1f8 = uVar17;
                                    uStack_1f4 = uVar18;
                                    UnityEngine.Rect::_ctor(&uStack_200,(int)unaff_d10,uVar7,uVar5);
                                    UIImage::set_Rect(iVar4,uStack_200,uStack_1fc,uStack_1f8);
                                    iVar4 = *(int *)(param_1 + 0x134);
                                    if (iVar4 != 0) {
                                      uVar19 = *(undefined4 *)(param_1 + 0x138);
                                      unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                                           uVar19);
                                      UIImage::get_Rect(&lStack_210,iVar4,0);
                                      lStack_100 = lStack_210;
                                      uStack_f8 = uStack_208;
                                      uVar7 = UnityEngine.Rect::get_y(&lStack_100,0);
                                      if (*(int *)(param_1 + 0x134) != 0) {
                                        uVar20 = *(undefined4 *)(param_1 + 0x140);
                                        UIImage::get_Rect(&lStack_220,*(int *)(param_1 + 0x134),0);
                                        lStack_110 = lStack_220;
                                        uStack_108 = uStack_218;
                                        UnityEngine.Rect::get_height(&lStack_110,0);
                                        uStack_230 = uVar3;
                                        uStack_22c = uVar16;
                                        uStack_228 = uVar17;
                                        uStack_224 = uVar18;
                                        UnityEngine.Rect::_ctor(&uStack_230,uVar19,uVar7,uVar20);
                                        puVar13 = &uStack_230;
                                        goto LAB_002227b8;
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
              }
            }
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_290 = uVar3;
  uStack_28c = uVar16;
  uStack_288 = uVar17;
  uStack_284 = uVar18;
  uStack_280 = unaff_d10;
  uStack_270 = unaff_d12;
  if (cRam0141e748 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar8;
    cRam0141e748 = '\x01';
  }
  uVar3 = 0;
  uVar16 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_2a8 = (ulonglong)uVar16 << 0x20;
  uStack_2a0 = CONCAT44(uVar18,uVar17);
  lStack_2b8 = (ulonglong)uVar16 << 0x20;
  uStack_2b0 = CONCAT44(uVar18,uVar17);
  lStack_2c8 = (ulonglong)uVar16 << 0x20;
  uStack_2c0 = CONCAT44(uVar18,uVar17);
  lStack_2d8 = (ulonglong)uVar16 << 0x20;
  uStack_2d0 = CONCAT44(uVar18,uVar17);
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
    iVar8 = GameMode::IsCoopMode(iVar8,0);
    if (iVar8 != 1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if (((iVar8 != 0) && (iVar8 = GameApp::GetGameWorld(iVar8,0), iVar8 != 0)) &&
       (iVar8 = GameWorld::GetRemotePlayers(iVar8,0), iVar8 != 0)) {
      iVar11 = 0;
      do {
        func_0x00e97d5c(&uStack_298,0x14,iVar8);
        iVar9 = (*(code *)*puStack_294)(uStack_298);
        if (iVar9 <= iVar11) {
          return;
        }
        func_0x00e97d5c(&uStack_298,0x1f,iVar8);
        iVar9 = (*(code *)*puStack_294)(uStack_298,iVar11);
        if (iVar9 == 0) break;
        iVar9 = Player::GetGameObject(iVar9,0);
        iVar10 = UnityEngine.Object::op_Inequality(0,iVar9,0,0);
        if (iVar10 == 0) {
LAB_00222b88:
          if (*(int *)(iVar4 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_298,0x1f);
          iVar9 = (*(code *)*puStack_294)(uStack_298,iVar11);
          if ((iVar9 == 0) || (UIControl::set_Visible(iVar9,0,0), *(int *)(iVar4 + 0x98) == 0))
          break;
          func_0x00e97d5c(&uStack_298,0x1f);
          iVar9 = (*(code *)*puStack_294)(uStack_298,iVar11);
          if ((iVar9 == 0) || (UIControl::set_Visible(iVar9,0,0), *(int *)(iVar4 + 0x9c) == 0))
          break;
          func_0x00e97d5c(&uStack_298,0x1f);
          iVar9 = (*(code *)*puStack_294)(uStack_298,iVar11);
          if (iVar9 == 0) break;
          UIControl::set_Visible(iVar9,0,0);
        }
        else {
          if (iVar9 == 0) break;
          iVar9 = UnityEngine.GameObject::get_active(iVar9,0);
          if (iVar9 != 1) goto LAB_00222b88;
          if (*(int *)(iVar4 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_298,0x1f);
          iVar9 = (*(code *)*puStack_294)(uStack_298,iVar11);
          if ((iVar9 == 0) || (UIControl::set_Visible(iVar9,1,0), *(int *)(iVar4 + 0x98) == 0))
          break;
          func_0x00e97d5c(&uStack_298,0x1f);
          iVar9 = (*(code *)*puStack_294)(uStack_298,iVar11);
          if ((iVar9 == 0) || (UIControl::set_Visible(iVar9,1,0), *(int *)(iVar4 + 0x9c) == 0))
          break;
          func_0x00e97d5c(&uStack_298,0x1f);
          iVar9 = (*(code *)*puStack_294)(uStack_298,iVar11);
          if (iVar9 == 0) break;
          UIControl::set_Visible(iVar9,1,0);
          func_0x00e97d5c(&uStack_298,0x1f,iVar8);
          iVar9 = (*(code *)*puStack_294)(uStack_298,iVar11);
          if ((iVar9 == 0) || (uVar7 = Player::get_Hp(iVar9,0), *(int *)(iVar4 + 0x98) == 0)) break;
          func_0x00e97d5c(&uStack_298,0x1f);
          iVar9 = (*(code *)*puStack_294)(uStack_298,iVar11);
          if (iVar9 == 0) break;
          UIImage::get_Rect(&lStack_2e8,iVar9,0);
          lStack_2a8 = lStack_2e8;
          uStack_2a0 = uStack_2e0;
          uVar19 = UnityEngine.Rect::get_width(&lStack_2a8,0);
          func_0x00e97d5c(&uStack_298,0x1f,iVar8);
          iVar9 = (*(code *)*puStack_294)(uStack_298,iVar11);
          if (iVar9 == 0) break;
          uVar20 = Player::get_MaxHp(iVar9,0);
          uVar21 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
          if (*(int *)(iVar4 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_298,0x1f);
          iVar9 = (*(code *)*puStack_294)(uStack_298,iVar11);
          if (*(int *)(iVar4 + 0x98) == 0) break;
          func_0x00e97d5c(&uStack_298,0x1f);
          iVar10 = (*(code *)*puStack_294)(uStack_298,iVar11);
          if (iVar10 == 0) break;
          UIImage::get_Rect(&lStack_2f8,iVar10,0);
          lStack_2b8 = lStack_2f8;
          uStack_2b0 = uStack_2f0;
          uVar7 = UnityEngine.Rect::get_x(&lStack_2b8,0);
          if (*(int *)(iVar4 + 0x98) == 0) break;
          func_0x00e97d5c(&uStack_298,0x1f);
          iVar10 = (*(code *)*puStack_294)(uStack_298,iVar11);
          if (iVar10 == 0) break;
          UIImage::get_Rect(&lStack_308,iVar10,0);
          lStack_2c8 = lStack_308;
          uStack_2c0 = uStack_300;
          uVar5 = UnityEngine.Rect::get_y(&lStack_2c8,0);
          if (*(int *)(iVar4 + 0x98) == 0) break;
          func_0x00e97d5c(&uStack_298,0x1f);
          iVar10 = (*(code *)*puStack_294)(uStack_298,iVar11);
          if (iVar10 == 0) break;
          uVar21 = FloatVectorMult(uVar21,CONCAT44(uVar19,uVar19),2,0x20);
          uVar15 = FixedToFP(CONCAT44(uVar20,uVar20),0,0,0,0x20);
          UIImage::get_Rect(&lStack_318,iVar10,0);
          lStack_2d8 = lStack_318;
          uStack_2d0 = uStack_310;
          uVar19 = UnityEngine.Rect::get_height(&lStack_2d8,0);
          uStack_328 = uVar3;
          uStack_324 = uVar16;
          uStack_320 = uVar17;
          uStack_31c = uVar18;
          UnityEngine.Rect::_ctor(&uStack_328,uVar7,uVar5,(float)uVar21 / (float)uVar15,uVar19,0);
          if (iVar9 == 0) break;
          UIControlVisible::SetClip(iVar9,uStack_328,uStack_324,uStack_320,uStack_31c,0);
        }
        iVar11 = iVar11 + 1;
      } while( true );
    }
  }
  uVar21 = func_0x00e899f0();
  VersusBattleHUD::_ctor();
  *(int *)((int)uVar21 + 8) = (int)((ulonglong)uVar21 >> 0x20);
  return;
}



// void CoopBattleHUD__UpdataHPForOtherPlayers (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21e7e0

void CoopBattleHUD::UpdataHPForOtherPlayers(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined4 uStack_e8;
  uint uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  longlong lStack_d8;
  undefined8 uStack_d0;
  longlong lStack_c8;
  undefined8 uStack_c0;
  longlong lStack_b8;
  undefined8 uStack_b0;
  longlong lStack_a8;
  undefined8 uStack_a0;
  longlong lStack_98;
  undefined8 uStack_90;
  longlong lStack_88;
  undefined8 uStack_80;
  longlong lStack_78;
  undefined8 uStack_70;
  longlong lStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  
  if (cRam0141e748 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141e748 = '\x01';
  }
  uVar10 = 0;
  uVar11 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_68 = (ulonglong)uVar11 << 0x20;
  uStack_60 = CONCAT44(uVar13,uVar12);
  lStack_78 = (ulonglong)uVar11 << 0x20;
  uStack_70 = CONCAT44(uVar13,uVar12);
  lStack_88 = (ulonglong)uVar11 << 0x20;
  uStack_80 = CONCAT44(uVar13,uVar12);
  lStack_98 = (ulonglong)uVar11 << 0x20;
  uStack_90 = CONCAT44(uVar13,uVar12);
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = GameApp::GetInstance(0,0);
  if ((iVar1 != 0) && (iVar1 = GameApp::GetGameMode(iVar1,0), iVar1 != 0)) {
    iVar1 = GameMode::IsCoopMode(iVar1,0);
    if (iVar1 != 1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar1 = GameApp::GetInstance(0,0);
    if (((iVar1 != 0) && (iVar1 = GameApp::GetGameWorld(iVar1,0), iVar1 != 0)) &&
       (iVar1 = GameWorld::GetRemotePlayers(iVar1,0), iVar1 != 0)) {
      iVar8 = 0;
      do {
        func_0x00e97d5c(&uStack_58,0x14,iVar1);
        iVar2 = (*(code *)*puStack_54)(uStack_58);
        if (iVar2 <= iVar8) {
          return;
        }
        func_0x00e97d5c(&uStack_58,0x1f,iVar1);
        iVar2 = (*(code *)*puStack_54)(uStack_58,iVar8);
        if (iVar2 == 0) break;
        iVar2 = Player::GetGameObject(iVar2,0);
        iVar3 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
        if (iVar3 == 0) {
LAB_00222b88:
          if (*(int *)(param_1 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_58,0x1f);
          iVar2 = (*(code *)*puStack_54)(uStack_58,iVar8);
          if ((iVar2 == 0) || (UIControl::set_Visible(iVar2,0,0), *(int *)(param_1 + 0x98) == 0))
          break;
          func_0x00e97d5c(&uStack_58,0x1f);
          iVar2 = (*(code *)*puStack_54)(uStack_58,iVar8);
          if ((iVar2 == 0) || (UIControl::set_Visible(iVar2,0,0), *(int *)(param_1 + 0x9c) == 0))
          break;
          func_0x00e97d5c(&uStack_58,0x1f);
          iVar2 = (*(code *)*puStack_54)(uStack_58,iVar8);
          if (iVar2 == 0) break;
          UIControl::set_Visible(iVar2,0,0);
        }
        else {
          if (iVar2 == 0) break;
          iVar2 = UnityEngine.GameObject::get_active(iVar2,0);
          if (iVar2 != 1) goto LAB_00222b88;
          if (*(int *)(param_1 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_58,0x1f);
          iVar2 = (*(code *)*puStack_54)(uStack_58,iVar8);
          if ((iVar2 == 0) || (UIControl::set_Visible(iVar2,1,0), *(int *)(param_1 + 0x98) == 0))
          break;
          func_0x00e97d5c(&uStack_58,0x1f);
          iVar2 = (*(code *)*puStack_54)(uStack_58,iVar8);
          if ((iVar2 == 0) || (UIControl::set_Visible(iVar2,1,0), *(int *)(param_1 + 0x9c) == 0))
          break;
          func_0x00e97d5c(&uStack_58,0x1f);
          iVar2 = (*(code *)*puStack_54)(uStack_58,iVar8);
          if (iVar2 == 0) break;
          UIControl::set_Visible(iVar2,1,0);
          func_0x00e97d5c(&uStack_58,0x1f,iVar1);
          iVar2 = (*(code *)*puStack_54)(uStack_58,iVar8);
          if ((iVar2 == 0) || (uVar4 = Player::get_Hp(iVar2,0), *(int *)(param_1 + 0x98) == 0))
          break;
          func_0x00e97d5c(&uStack_58,0x1f);
          iVar2 = (*(code *)*puStack_54)(uStack_58,iVar8);
          if (iVar2 == 0) break;
          UIImage::get_Rect(&lStack_a8,iVar2,0);
          lStack_68 = lStack_a8;
          uStack_60 = uStack_a0;
          uVar5 = UnityEngine.Rect::get_width(&lStack_68,0);
          func_0x00e97d5c(&uStack_58,0x1f,iVar1);
          iVar2 = (*(code *)*puStack_54)(uStack_58,iVar8);
          if (iVar2 == 0) break;
          uVar6 = Player::get_MaxHp(iVar2,0);
          uVar14 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
          if (*(int *)(param_1 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_58,0x1f);
          iVar2 = (*(code *)*puStack_54)(uStack_58,iVar8);
          if (*(int *)(param_1 + 0x98) == 0) break;
          func_0x00e97d5c(&uStack_58,0x1f);
          iVar3 = (*(code *)*puStack_54)(uStack_58,iVar8);
          if (iVar3 == 0) break;
          UIImage::get_Rect(&lStack_b8,iVar3,0);
          lStack_78 = lStack_b8;
          uStack_70 = uStack_b0;
          uVar4 = UnityEngine.Rect::get_x(&lStack_78,0);
          if (*(int *)(param_1 + 0x98) == 0) break;
          func_0x00e97d5c(&uStack_58,0x1f);
          iVar3 = (*(code *)*puStack_54)(uStack_58,iVar8);
          if (iVar3 == 0) break;
          UIImage::get_Rect(&lStack_c8,iVar3,0);
          lStack_88 = lStack_c8;
          uStack_80 = uStack_c0;
          uVar7 = UnityEngine.Rect::get_y(&lStack_88,0);
          if (*(int *)(param_1 + 0x98) == 0) break;
          func_0x00e97d5c(&uStack_58,0x1f);
          iVar3 = (*(code *)*puStack_54)(uStack_58,iVar8);
          if (iVar3 == 0) break;
          uVar14 = FloatVectorMult(uVar14,CONCAT44(uVar5,uVar5),2,0x20);
          uVar9 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
          UIImage::get_Rect(&lStack_d8,iVar3,0);
          lStack_98 = lStack_d8;
          uStack_90 = uStack_d0;
          uVar5 = UnityEngine.Rect::get_height(&lStack_98,0);
          uStack_e8 = uVar10;
          uStack_e4 = uVar11;
          uStack_e0 = uVar12;
          uStack_dc = uVar13;
          UnityEngine.Rect::_ctor(&uStack_e8,uVar4,uVar7,(float)uVar14 / (float)uVar9,uVar5,0);
          if (iVar2 == 0) break;
          UIControlVisible::SetClip(iVar2,uStack_e8,uStack_e4,uStack_e0,uStack_dc,0);
        }
        iVar8 = iVar8 + 1;
      } while( true );
    }
  }
  uVar14 = func_0x00e899f0();
  VersusBattleHUD::_ctor();
  *(int *)((int)uVar14 + 8) = (int)((ulonglong)uVar14 >> 0x20);
  return;
}



