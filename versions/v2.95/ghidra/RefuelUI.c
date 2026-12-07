// RefuelUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void RefuelUI___ctor (RefuelUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1d2908

void RefuelUI::_ctor(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (cRam0141e570 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127f198;
  }
  else {
    uVar1 = func_0x00e8f1d0(0x4ef);
    *(undefined4 *)PTR_DAT_0127f198 = uVar1;
    cRam0141e570 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x80) = uVar1;
  *(undefined4 *)(param_1 + 0x6c) = 0x36;
  *(undefined4 *)(param_1 + 0x70) = 0x18;
  UIPanelX::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  return;
}



// void RefuelUI__Create (RefuelUI_o* __this, const MethodInfo* method);
// RVA 0x1d2964

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RefuelUI::Create(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 *puVar15;
  int unaff_r5;
  int iVar16;
  undefined4 *puVar17;
  undefined8 *puVar18;
  int iVar19;
  undefined8 uVar20;
  undefined4 extraout_s1;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined1 auStack_278 [16];
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  undefined8 uStack_1dc;
  undefined8 uStack_1d4;
  undefined1 auStack_1cc [16];
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined8 uStack_1ac;
  undefined8 uStack_1a4;
  undefined8 uStack_19c;
  undefined8 uStack_194;
  undefined1 auStack_18c [16];
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined8 uStack_16c;
  undefined8 uStack_164;
  undefined8 uStack_15c;
  undefined8 uStack_154;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined8 uStack_124;
  undefined8 uStack_11c;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined8 uStack_fc;
  undefined8 uStack_f4;
  undefined8 uStack_ec;
  undefined8 uStack_e4;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  if (cRam0141e578 == '\0') {
    uVar7 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar7;
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x395);
    *(undefined4 *)PTR_DAT_0127eeb8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x37c);
    *(undefined4 *)PTR_DAT_0127d3cc = uVar7;
    uVar7 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar7;
    uVar7 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd);
    unaff_r5 = 1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3b6);
    *(undefined4 *)PTR_DAT_0127efbc = uVar7;
    uVar7 = func_0x00e8e7f8(0x3b7);
    *(undefined4 *)PTR_DAT_0127efd0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar7;
    uVar7 = func_0x00e8f1d0(0x4e7);
    *(undefined4 *)PTR_DAT_0127f178 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4e8);
    *(undefined4 *)PTR_DAT_0127f17c = uVar7;
    uVar7 = func_0x00e8f1d0(0x4f0);
    *(undefined4 *)PTR_DAT_0127f19c = uVar7;
    uVar7 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar7;
    uVar7 = func_0x00e8f1d0(0x84);
    cRam0141e578 = '\x01';
    *(undefined4 *)PTR_DAT_0127c910 = uVar7;
  }
  auVar21 = (undefined1  [16])0x0;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  uStack_b8 = 0;
  uStack_b0 = 0;
  uStack_c8 = 0;
  uStack_c0 = 0;
  uStack_d8 = 0;
  uStack_d0 = 0;
  uStack_dc = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_ec = 0;
  uStack_e4 = 0;
  iVar8 = Res2DManager::GetInstance(0,0);
  if (iVar8 != 0) {
    unaff_r5 = *(int *)(iVar8 + 0x1c);
  }
  if (iVar8 == 0 || unaff_r5 == 0) {
LAB_001d7aa6:
    func_0x00e899f0();
  }
  else {
    if (*(uint *)(unaff_r5 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar19 = *(int *)(unaff_r5 + 0x58);
    iVar8 = Res2DManager::GetInstance(0,0);
    if (iVar8 != 0) {
      unaff_r5 = *(int *)(iVar8 + 0x1c);
    }
    if (iVar8 == 0 || unaff_r5 == 0) goto LAB_001d7aa6;
    if (*(uint *)(unaff_r5 + 0xc) < 0x15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar13 = *(undefined4 *)(unaff_r5 + 0x60);
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
    UIBlock::_ctor(iVar8,0);
    *(int *)(param_1 + 0x40) = iVar8;
    uVar7 = UnityEngine.Screen::get_width(0,0);
    uVar23 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
    uVar7 = UnityEngine.Screen::get_height(0,0);
    uVar20 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
    uStack_fc = auVar21._0_8_;
    uStack_f4 = auVar21._8_8_;
    UnityEngine.Rect::_ctor((int)uVar20,&uStack_fc,0,0,(int)uVar23,(int)uVar20);
    if (iVar8 == 0) goto LAB_001d7aa6;
    UIControl::set_Rect(iVar8,(undefined4)uStack_fc,uStack_fc._4_4_,(undefined4)uStack_f4,
                        uStack_f4._4_4_);
    uVar7 = *(undefined4 *)(param_1 + 0x40);
    func_0x00e97d5c(&uStack_68,0xf,param_1);
    (*(code *)*puStack_64)(uStack_68,uVar7);
    puVar4 = PTR_DAT_0127d3a0;
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(iVar8,0);
    *(int *)(param_1 + 0x44) = iVar8;
    if (iVar8 == 0) goto LAB_001d7aa6;
    UIImage::AddObject(iVar8,iVar19,0,0,0);
    iVar8 = *(int *)(param_1 + 0x44);
    if (iVar8 == 0) goto LAB_001d7aa6;
    UIImage::GetObjectRect(&uStack_10c,iVar8,0);
    UIImage::set_Rect(iVar8,uStack_10c,uStack_108,uStack_104,uStack_100);
    puVar3 = PTR_DAT_0127ccd8;
    iVar16 = *(int *)(param_1 + 0x44);
    iVar8 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar3;
    }
    uStack_110 = 0;
    uStack_114 = 0;
    UnityEngine.Vector2::_ctor
              (&uStack_114,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 8),
               *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0xc),0);
    if ((iVar16 == 0) || (UIImage::SetSize(iVar16,uStack_114,uStack_110,0), iVar19 == 0))
    goto LAB_001d7aa6;
    UnitUI::GetModulePositionRect(&uStack_124,iVar19,0,0,2);
    uStack_78 = uStack_124;
    uStack_70 = uStack_11c;
    iVar8 = func_0x00e919f4(*(undefined4 *)puVar4);
    UIImage::_ctor(iVar8,0);
    *(int *)(param_1 + 0x48) = iVar8;
    if (iVar8 == 0) goto LAB_001d7aa6;
    UIImage::AddObject(iVar8,iVar19,0,1,0);
    iVar8 = *(int *)(param_1 + 0x48);
    if (iVar8 == 0) goto LAB_001d7aa6;
    UIImage::GetObjectRect(&uStack_134,iVar8,0);
    UIImage::set_Rect(iVar8,uStack_134,uStack_130,uStack_12c,uStack_128);
    iVar8 = *(int *)(param_1 + 0x48);
    uVar7 = UnityEngine.Rect::get_width(&uStack_78,0);
    uVar9 = UnityEngine.Rect::get_height(&uStack_78,0);
    uStack_138 = 0;
    uStack_13c = 0;
    UnityEngine.Vector2::_ctor(&uStack_13c,uVar7,uVar9,0);
    if (iVar8 == 0) goto LAB_001d7aa6;
    UIImage::SetSize(iVar8,uStack_13c,uStack_138,0);
    iVar8 = func_0x00e919f4(*(undefined4 *)puVar4);
    UIImage::_ctor(iVar8,0);
    *(int *)(param_1 + 0x4c) = iVar8;
    puVar5 = PTR_DAT_0127eeb8;
    iVar16 = *(int *)PTR_DAT_0127eeb8;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar16 = *(int *)puVar5;
    }
    if (iVar8 == 0) goto LAB_001d7aa6;
    UIImage::AddObject(iVar8,iVar19,0,**(undefined1 **)(iVar16 + 0x50),
                       (*(undefined1 **)(iVar16 + 0x50))[1]);
    iVar8 = *(int *)(param_1 + 0x4c);
    if (iVar8 == 0) goto LAB_001d7aa6;
    UIImage::GetObjectRect(&uStack_14c,iVar8,0);
    UIImage::set_Rect(iVar8,uStack_14c,uStack_148,uStack_144,uStack_140);
    UnitUI::GetModulePositionRect(&uStack_15c,iVar19,0,0,0x1c);
    puVar2 = PTR_DAT_0127d3c8;
    uStack_88 = uStack_15c;
    uStack_80 = uStack_154;
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3c8);
    UITextButton::_ctor(iVar8,0);
    *(int *)(param_1 + 0x50) = iVar8;
    if (iVar8 == 0) goto LAB_001d7aa6;
    UIButtonBase::AddObject(iVar8,0,iVar19,0,0x1c);
    if (*(int *)(param_1 + 0x50) == 0) goto LAB_001d7aa6;
    UIButtonBase::AddObject(*(int *)(param_1 + 0x50),1,iVar19,0,0x1b);
    iVar8 = *(int *)(param_1 + 0x50);
    uVar7 = UnityEngine.Rect::get_x(&uStack_88,0);
    uVar24 = FloatVectorAdd(CONCAT44(uVar7,uVar7),0xc1700000c1700000,2);
    uVar7 = UnityEngine.Rect::get_y(&uStack_88,0);
    uVar9 = UnityEngine.Rect::get_width(&uStack_88,0);
    uVar23 = FloatVectorAdd(CONCAT44(uVar7,uVar7),0xc1700000c1700000,2);
    uVar25 = FloatVectorAdd(CONCAT44(uVar9,uVar9),0x41f0000041f00000,2);
    uVar7 = UnityEngine.Rect::get_height(&uStack_88,0);
    uVar20 = FloatVectorAdd(CONCAT44(uVar7,uVar7),0x41f0000041f00000,2);
    uStack_16c = auVar21._0_8_;
    uStack_164 = auVar21._8_8_;
    UnityEngine.Rect::_ctor((int)uVar20,&uStack_16c,(int)uVar24,(int)uVar23,(int)uVar25,(int)uVar20)
    ;
    if (iVar8 == 0) goto LAB_001d7aa6;
    UITextButton::set_Rect
              (iVar8,(undefined4)uStack_16c,uStack_16c._4_4_,(undefined4)uStack_164,uStack_164._4_4_
              );
    puVar6 = PTR_DAT_0127f07c;
    if (*(int *)(param_1 + 0x50) == 0) goto LAB_001d7aa6;
    UITextButton::SetText
              (*(int *)(param_1 + 0x50),*(undefined4 *)PTR_DAT_0127f07c,
               *(undefined4 *)PTR_DAT_0127f178,
               *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0xf4),
               *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0xf8));
    iVar8 = *(int *)(param_1 + 0x50);
    UnityEngine.Color::get_white(&uStack_17c,0,0);
    UnityEngine.Color::get_white(auStack_18c,0,0);
    if (iVar8 == 0) goto LAB_001d7aa6;
    UITextButton::SetTextColor(iVar8,uStack_17c,uStack_178,uStack_174,uStack_170);
    UnitUI::GetModulePositionRect(&uStack_19c,iVar19,0,0,0x1a);
    uStack_98 = uStack_19c;
    uStack_90 = uStack_194;
    iVar8 = func_0x00e919f4(*(undefined4 *)puVar2);
    UITextButton::_ctor(iVar8,0);
    *(int *)(param_1 + 0x54) = iVar8;
    if (iVar8 == 0) goto LAB_001d7aa6;
    UIButtonBase::AddObject(iVar8,0,iVar19,0,0x1a);
    if (*(int *)(param_1 + 0x54) == 0) goto LAB_001d7aa6;
    UIButtonBase::AddObject(*(int *)(param_1 + 0x54),1,iVar19,0,0x19);
    iVar8 = *(int *)(param_1 + 0x54);
    uVar7 = UnityEngine.Rect::get_x(&uStack_98,0);
    uVar24 = FloatVectorAdd(CONCAT44(uVar7,uVar7),0xc1700000c1700000,2);
    uVar7 = UnityEngine.Rect::get_y(&uStack_98,0);
    uVar9 = UnityEngine.Rect::get_width(&uStack_98,0);
    uVar23 = FloatVectorAdd(CONCAT44(uVar7,uVar7),0xc1700000c1700000,2);
    uVar25 = FloatVectorAdd(CONCAT44(uVar9,uVar9),0x41f0000041f00000,2);
    uVar7 = UnityEngine.Rect::get_height(&uStack_98,0);
    uVar20 = FloatVectorAdd(CONCAT44(uVar7,uVar7),0x41f0000041f00000,2);
    uStack_1ac = auVar21._0_8_;
    uStack_1a4 = auVar21._8_8_;
    UnityEngine.Rect::_ctor((int)uVar20,&uStack_1ac,(int)uVar24,(int)uVar23,(int)uVar25,(int)uVar20)
    ;
    if (iVar8 == 0) goto LAB_001d7aa6;
    UITextButton::set_Rect
              (iVar8,(undefined4)uStack_1ac,uStack_1ac._4_4_,(undefined4)uStack_1a4,uStack_1a4._4_4_
              );
    if (*(int *)(param_1 + 0x54) == 0) goto LAB_001d7aa6;
    UITextButton::SetText
              (*(int *)(param_1 + 0x54),*(undefined4 *)puVar6,*(undefined4 *)PTR_DAT_0127f17c,
               *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0xf4),
               *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0xf8));
    iVar8 = *(int *)(param_1 + 0x54);
    UnityEngine.Color::get_white(&uStack_1bc,0,0);
    UnityEngine.Color::get_white(auStack_1cc,0,0);
    if (iVar8 == 0) goto LAB_001d7aa6;
    UITextButton::SetTextColor(iVar8,uStack_1bc,uStack_1b8,uStack_1b4,uStack_1b0);
    UnitUI::GetModulePositionRect(&uStack_1dc,iVar19,0,0,0x14);
    uStack_78 = uStack_1dc;
    uStack_70 = uStack_1d4;
    uVar7 = UnityEngine.Rect::get_width(&uStack_78,0);
    puVar2 = PTR_DAT_0127cb14;
    uVar20 = FloatVectorMult(CONCAT44(uVar7,uVar7),CONCAT44(extraout_s1,_UNK_001d73b4),2,0x20);
    uVar20 = FPToFixed(uVar20,0,0,3,0x20);
    uVar7 = (undefined4)uVar20;
    *(undefined4 *)(param_1 + 0x9c) = uVar7;
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      uVar7 = func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(uVar7,0,0);
    if (((iVar8 == 0) || (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 == 0)) ||
       (iVar8 = UserState::GetBattleWeapons(iVar8,0), iVar8 == 0)) goto LAB_001d7aa6;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar8 = (*(code *)*puStack_64)(uStack_68,0);
    if (iVar8 == 0) goto LAB_001d7aa6;
    uVar7 = Weapon::get_GunID(iVar8,0);
    *(undefined4 *)(param_1 + 0x98) = uVar7;
    iVar16 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3cc);
    UITextImage::_ctor(iVar16,0);
    *(int *)(param_1 + 0x58) = iVar16;
    if (iVar16 == 0) goto LAB_001d7aa6;
    UIImage::AddObject(iVar16,iVar19,0,0x14,0);
    puVar17 = *(undefined4 **)PTR_DAT_0127f19c;
    iVar16 = Weapon::get_EnegyConsume(iVar8,0);
    if (iVar16 != 0) {
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar16 = GameApp::GetInstance(0,0);
      if ((iVar16 == 0) || (iVar16 = GameApp::GetUserState(iVar16,0), iVar16 == 0))
      goto LAB_001d7aa6;
      uVar7 = UserState::get_Enegy(iVar16,0);
      uVar9 = Weapon::get_EnegyConsume(iVar8,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar7 = ___divsi3(uVar7,uVar9);
      puVar17 = (undefined4 *)System.Convert::ToString(0,uVar7,0);
    }
    iVar14 = *(int *)(param_1 + 0x58);
    uVar7 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar7);
    piVar10 = (int *)func_0x00e860a0(uVar7,5);
    iVar16 = *(int *)puVar3;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar16 = *(int *)puVar3;
    }
    if (piVar10 == (int *)0x0) goto LAB_001d7aa6;
    puVar15 = *(undefined4 **)(*(int *)(iVar16 + 0x50) + 0x7c);
    if (piVar10[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar15 != (undefined4 *)0x0) &&
       (iVar16 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),*puVar15), iVar16 == 0))
    goto LAB_001d7aae;
    piVar10[4] = (int)puVar15;
    uStack_1e0 = Weapon::get_EnegyConsume(iVar8,0);
    puVar15 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_1e0);
    if ((uint)piVar10[3] < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar15 != (undefined4 *)0x0) &&
       (iVar16 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),*puVar15), iVar16 == 0))
    goto LAB_001d7aae;
    piVar10[5] = (int)puVar15;
    if ((uint)piVar10[3] < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127c910;
    if (*(undefined4 **)PTR_DAT_0127c910 == (undefined4 *)0x0) {
      iVar16 = 0;
    }
    else {
      iVar16 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),**(undefined4 **)PTR_DAT_0127c910);
      if (iVar16 != 1) goto LAB_001d7aae;
      iVar16 = *(int *)puVar1;
    }
    piVar10[6] = iVar16;
    puVar15 = *(undefined4 **)(*(int *)(*(int *)puVar3 + 0x50) + 0x80);
    if ((uint)piVar10[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar15 != (undefined4 *)0x0) &&
       (iVar16 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),*puVar15), iVar16 == 0))
    goto LAB_001d7aae;
    piVar10[7] = (int)puVar15;
    if ((uint)piVar10[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar17 != (undefined4 *)0x0) &&
       (iVar16 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),*puVar17), iVar16 == 0))
    goto LAB_001d7aae;
    piVar10[8] = (int)puVar17;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar7 = System.String::Concat(0,piVar10,0);
    if (iVar14 != 0) {
      UITextImage::SetText
                (iVar14,*(undefined4 *)PTR_DAT_0127d408,uVar7,
                 *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x114),
                 *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x118));
      if (*(int *)(param_1 + 0x58) != 0) {
        iVar16 = *(int *)(param_1 + 0x9c) + 5;
        uVar20 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
        UITextImage::SetTextOffset(*(int *)(param_1 + 0x58),(int)uVar20,0,0);
        if (*(int *)(param_1 + 0x58) != 0) {
          UITextImage::SetTextLineSpacing(*(int *)(param_1 + 0x58),0xc0000000,0);
          iVar16 = *(int *)(param_1 + 0x58);
          uVar7 = UnityEngine.Rect::get_x(&uStack_78,0);
          uVar9 = UnityEngine.Rect::get_y(&uStack_78,0);
          uVar11 = UnityEngine.Rect::get_width(&uStack_78,0);
          uVar12 = UnityEngine.Rect::get_height(&uStack_78,0);
          uStack_1f0 = auVar21._0_8_;
          uStack_1e8 = auVar21._8_8_;
          UnityEngine.Rect::_ctor(&uStack_1f0,uVar7,uVar9,uVar11,uVar12);
          if (iVar16 != 0) {
            UITextImage::set_Rect
                      (iVar16,(undefined4)uStack_1f0,uStack_1f0._4_4_,(undefined4)uStack_1e8,
                       uStack_1e8._4_4_);
            iVar16 = func_0x00e919f4(*(undefined4 *)puVar4);
            UIImage::_ctor(iVar16,0);
            *(int *)(param_1 + 0x5c) = iVar16;
            uVar7 = Weapon::get_GunID(iVar8,0);
            if (iVar16 != 0) {
              UIImage::AddObject(iVar16,uVar13,0,uVar7,0);
              if (*(int *)(param_1 + 0x58) != 0) {
                iVar8 = *(int *)(param_1 + 0x5c);
                uVar13 = *(undefined4 *)(param_1 + 0x9c);
                UITextImage::get_Rect(&uStack_200,*(int *)(param_1 + 0x58),0);
                uStack_a8 = uStack_200;
                uStack_a0 = uStack_1f8;
                uVar7 = UnityEngine.Rect::get_height(&uStack_a8,0);
                uVar20 = FixedToFP(CONCAT44((int)((ulonglong)uVar23 >> 0x20),uVar13),0,0,0,0x20);
                uStack_204 = 0;
                uStack_208 = 0;
                UnityEngine.Vector2::_ctor(&uStack_208,(int)uVar20,uVar7,0);
                if (iVar8 != 0) {
                  UIImage::SetSize(iVar8,uStack_208,uStack_204,0);
                  if (*(int *)(param_1 + 0x58) != 0) {
                    iVar8 = *(int *)(param_1 + 0x5c);
                    UITextImage::get_Rect(&uStack_218,*(int *)(param_1 + 0x58),0);
                    uStack_b8 = uStack_218;
                    uStack_b0 = uStack_210;
                    uVar7 = UnityEngine.Rect::get_x(&uStack_b8,0);
                    if (*(int *)(param_1 + 0x58) != 0) {
                      UITextImage::get_Rect(&uStack_228,*(int *)(param_1 + 0x58),0);
                      uStack_c8 = uStack_228;
                      uStack_c0 = uStack_220;
                      uVar13 = UnityEngine.Rect::get_y(&uStack_c8,0);
                      if (*(int *)(param_1 + 0x58) != 0) {
                        uVar9 = *(undefined4 *)(param_1 + 0x9c);
                        UITextImage::get_Rect(&uStack_238,*(int *)(param_1 + 0x58),0);
                        uVar23 = FloatVectorAdd(CONCAT44(uVar7,uVar7),0x40a0000040a00000,2);
                        uStack_d8 = uStack_238;
                        uStack_d0 = uStack_230;
                        uVar7 = UnityEngine.Rect::get_height(&uStack_d8,0);
                        uVar20 = FixedToFP(CONCAT44((int)((ulonglong)uVar24 >> 0x20),uVar9),0,0,0,
                                           0x20);
                        uStack_248 = auVar21._0_8_;
                        uStack_240 = auVar21._8_8_;
                        UnityEngine.Rect::_ctor(&uStack_248,(int)uVar23,uVar13,(int)uVar20,uVar7);
                        if (iVar8 != 0) {
                          UIImage::set_Rect(iVar8,(undefined4)uStack_248,uStack_248._4_4_,
                                            (undefined4)uStack_240,uStack_240._4_4_);
                          UnitUI::GetModulePositionRect(&uStack_258,iVar19,0,0,0x15);
                          puVar18 = (undefined8 *)(param_1 + 0x84);
                          *puVar18 = uStack_258;
                          *(undefined8 *)(param_1 + 0x8c) = uStack_250;
                          auVar21._0_4_ = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0xc);
                          uVar7 = UnityEngine.Rect::get_y(puVar18,0);
                          auVar22._8_8_ = auVar21._8_8_;
                          auVar22._0_8_ = FloatVectorSub(auVar21._0_8_,CONCAT44(uVar7,uVar7),2,0x20)
                          ;
                          uVar7 = UnityEngine.Rect::get_height(puVar18,0);
                          uVar20 = FloatVectorSub(auVar22._0_8_,CONCAT44(uVar7,uVar7),2,0x20);
                          UnityEngine.Rect::set_y(puVar18,(int)uVar20,0);
                          UIConstant::GetRectForScreenAdaptived
                                    (&uStack_268,0,*(undefined4 *)(param_1 + 0x84),
                                     *(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c)
                                    );
                          *puVar18 = uStack_268;
                          *(undefined8 *)(param_1 + 0x8c) = uStack_260;
                          uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efbc);
                          UISliderCustomize::_ctor(uVar7,0);
                          *(undefined4 *)(param_1 + 0x60) = uVar7;
                          uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efd0);
                          UISliderCustomize.UISliderStruct::_ctor(uVar7,0,0x16,0,0x17);
                          if (*(int *)(param_1 + 0x60) != 0) {
                            UISliderCustomize::Create(*(int *)(param_1 + 0x60),iVar19,uVar7,0);
                            UnitUI::GetModulePositionRect(auStack_278,iVar19,0,0,0x16);
                            if (*(int *)(param_1 + 0x60) != 0) {
                              UISliderCustomize::SetScroller
                                        (*(int *)(param_1 + 0x60),0,0x43c80000,0x3f800000,0x42380000
                                        );
                              if (*(int *)(param_1 + 0x60) != 0) {
                                UISliderCustomize::SetScrollerMinSpeed(*(int *)(param_1 + 0x60),1,0)
                                ;
                                if (*(int *)(param_1 + 0x60) != 0) {
                                  UISliderCustomize::SetSelection(*(int *)(param_1 + 0x60),0,0);
                                  iVar8 = func_0x00e919f4(*(undefined4 *)puVar4);
                                  UIImage::_ctor(iVar8,0);
                                  *(int *)(param_1 + 100) = iVar8;
                                  if (iVar8 != 0) {
                                    UIImage::AddObject(iVar8,iVar19,0,0x13,0);
                                    iVar8 = *(int *)(param_1 + 100);
                                    if (iVar8 != 0) {
                                      UIImage::GetObjectRect(&uStack_288,iVar8,0);
                                      UIImage::set_Rect(iVar8,uStack_288,uStack_284,uStack_280,
                                                        uStack_27c);
                                      iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
                                      FrUIText::_ctor(iVar8,0);
                                      *(int *)(param_1 + 0x68) = iVar8;
                                      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      iVar16 = GameApp::GetInstance(0,0);
                                      if ((iVar16 != 0) &&
                                         (iVar16 = GameApp::GetUserState(iVar16,0), iVar16 != 0)) {
                                        uStack_dc = UserState::GetCash(iVar16,0);
                                        uVar7 = System.Int32::ToString(&uStack_dc,0);
                                        if (*(int *)(param_1 + 100) != 0) {
                                          uVar9 = *(undefined4 *)
                                                   (*(int *)(*(int *)puVar3 + 0x50) + 0xf4);
                                          uVar11 = *(undefined4 *)
                                                    (*(int *)(*(int *)puVar3 + 0x50) + 0xf8);
                                          UIImage::get_Rect(&uStack_298,*(int *)(param_1 + 100),0);
                                          uStack_ec = uStack_298;
                                          uStack_e4 = uStack_290;
                                          uVar13 = UnityEngine.Rect::get_width(&uStack_ec,0);
                                          if (iVar8 != 0) {
                                            FrUIText::Set(uVar13,iVar8,*(undefined4 *)puVar6,uVar7,
                                                          uVar9,uVar11);
                                            if (*(int *)(param_1 + 0x68) != 0) {
                                              FrUIText::set_AlignStyle(*(int *)(param_1 + 0x68),3,0)
                                              ;
                                              if (*(int *)(param_1 + 100) != 0) {
                                                iVar8 = *(int *)(param_1 + 0x68);
                                                UIImage::get_Rect(&uStack_2a8,
                                                                  *(int *)(param_1 + 100),0);
                                                if (iVar8 != 0) {
                                                  FrUIText::set_Rect(iVar8,uStack_2a8,uStack_2a4,
                                                                     uStack_2a0,uStack_29c);
                                                  iVar8 = func_0x00e919f4(*(undefined4 *)puVar4);
                                                  UIImage::_ctor(iVar8,0);
                                                  *(int *)(param_1 + 0x94) = iVar8;
                                                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0)
                                                     && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  if (iVar8 != 0) {
                                                    UIImage::AddObject(iVar8,iVar19,0,
                                                                       *(undefined4 *)
                                                                        (*(int *)(*(int *)puVar5 +
                                                                                 0x50) + 4),0);
                                                    iVar8 = *(int *)(param_1 + 0x94);
                                                    if (iVar8 != 0) {
                                                      UIImage::GetObjectRect(&uStack_2b8,iVar8,0);
                                                      UIImage::set_Rect(iVar8,uStack_2b8,uStack_2b4,
                                                                        uStack_2b0,uStack_2ac);
                                                      uVar7 = *(undefined4 *)(param_1 + 0x44);
                                                      func_0x00e97d5c(&uStack_68,0xf,param_1);
                                                      (*(code *)*puStack_64)(uStack_68,uVar7);
                                                      uVar7 = *(undefined4 *)(param_1 + 0x4c);
                                                      func_0x00e97d5c(&uStack_68,0xf,param_1);
                                                      (*(code *)*puStack_64)(uStack_68,uVar7);
                                                      uVar7 = *(undefined4 *)(param_1 + 0x48);
                                                      func_0x00e97d5c(&uStack_68,0xf,param_1);
                                                      (*(code *)*puStack_64)(uStack_68,uVar7);
                                                      uVar7 = *(undefined4 *)(param_1 + 0x50);
                                                      func_0x00e97d5c(&uStack_68,0xf,param_1);
                                                      (*(code *)*puStack_64)(uStack_68,uVar7);
                                                      uVar7 = *(undefined4 *)(param_1 + 0x54);
                                                      func_0x00e97d5c(&uStack_68,0xf,param_1);
                                                      (*(code *)*puStack_64)(uStack_68,uVar7);
                                                      uVar7 = *(undefined4 *)(param_1 + 0x58);
                                                      func_0x00e97d5c(&uStack_68,0xf,param_1);
                                                      (*(code *)*puStack_64)(uStack_68,uVar7);
                                                      uVar7 = *(undefined4 *)(param_1 + 0x5c);
                                                      func_0x00e97d5c(&uStack_68,0xf,param_1);
                                                      (*(code *)*puStack_64)(uStack_68,uVar7);
                                                      uVar7 = *(undefined4 *)(param_1 + 100);
                                                      func_0x00e97d5c(&uStack_68,0xf,param_1);
                                                      (*(code *)*puStack_64)(uStack_68,uVar7);
                                                      uVar7 = *(undefined4 *)(param_1 + 0x68);
                                                      func_0x00e97d5c(&uStack_68,0xf,param_1);
                                                      (*(code *)*puStack_64)(uStack_68,uVar7);
                                                      uVar7 = *(undefined4 *)(param_1 + 0x60);
                                                      func_0x00e97d5c(&uStack_68,0xf,param_1);
                                                      (*(code *)*puStack_64)(uStack_68,uVar7);
                                                      uVar7 = *(undefined4 *)(param_1 + 0x94);
                                                      func_0x00e97d5c(&uStack_68,0xf,param_1);
                                                      (*(code *)*puStack_64)(uStack_68,uVar7);
                                                      UIPanelX::SetUIHandler(param_1,param_1,0);
                                                      return;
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
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001d7aae:
  func_0x00e89c8c();
  uVar20 = func_0x001c50f0();
  UIPanelX::_ctor((int)uVar20,0);
  *(int *)((int)uVar20 + 0x3c) = (int)((ulonglong)uVar20 >> 0x20);
  return;
}



// void RefuelUI__UpdateEnergy (RefuelUI_o* __this, const MethodInfo* method);
// RVA 0x1d95b4

uint RefuelUI::UpdateEnergy(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 extraout_r3;
  undefined4 *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined4 *unaff_r5;
  int *piVar12;
  int *unaff_r6;
  int iVar13;
  undefined4 *unaff_r8;
  undefined *unaff_r11;
  undefined4 extraout_s1;
  undefined8 uVar14;
  undefined8 uStack_160;
  undefined4 uStack_158;
  undefined8 uStack_154;
  undefined4 uStack_14c;
  undefined *puStack_148;
  int iStack_144;
  int *****pppppiStack_140;
  undefined4 uStack_13c;
  uint uStack_138;
  int iStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  int iStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  uint uStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  uint uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  int iStack_c4;
  undefined *puStack_c0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  int iStack_b4;
  undefined4 *puStack_b0;
  int ****ppppiStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  undefined4 *puStack_88;
  int ***pppiStack_84;
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  int iStack_70;
  int iStack_6c;
  undefined4 *puStack_68;
  int *piStack_64;
  undefined4 *puStack_60;
  int **ppiStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  int *piStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  puVar9 = (undefined4 *)0x141e580;
  if (cRam0141e580 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar2;
    uVar2 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    unaff_r5 = (undefined4 *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4f0);
    *(undefined4 *)PTR_DAT_0127f19c = uVar2;
    uVar2 = func_0x00e8f1d0(0x84);
    cRam0141e580 = '\x01';
    *(undefined4 *)PTR_DAT_0127c910 = uVar2;
  }
  if (*(int *)(param_1 + 0x60) == 0) {
LAB_001dd9c8:
    func_0x00e899f0();
LAB_001dd9cc:
    func_0x00e89c8c();
    uVar14 = func_0x001c50f0();
  }
  else {
    iVar3 = UISliderCustomize::GetScrollerMoving(*(int *)(param_1 + 0x60),0);
    if (iVar3 == 1) {
      if (*(int *)(param_1 + 0x60) == 0) goto LAB_001dd9c8;
      uVar2 = UISliderCustomize::GetScrollerPos(*(int *)(param_1 + 0x60),0);
      uVar14 = FloatVectorMult(CONCAT44(uVar2,uVar2),
                               CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x7c)),2,0x20);
      uVar14 = FPToFixed(uVar14,0,0,3,0x20);
      uVar8 = (undefined4)uVar14;
      *(undefined4 *)(param_1 + 0x74) = uVar8;
      *(undefined4 *)(param_1 + 0x78) = uVar8;
      uVar2 = FormatNum(uVar8,uVar2,uVar8);
      *(undefined4 *)(param_1 + 0x80) = uVar2;
    }
    puVar11 = PTR_DAT_0127cb14;
    unaff_r5 = *(undefined4 **)(param_1 + 0x68);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    unaff_r8 = (undefined4 *)puVar11;
    if ((iVar3 == 0) || (iVar3 = GameApp::GetUserState(iVar3,0), iVar3 == 0)) goto LAB_001dd9c8;
    puVar9 = (undefined4 *)UserState::GetCash(iVar3,0);
    unaff_r11 = PTR_DAT_0127ca98;
    unaff_r6 = *(int **)(param_1 + 0x78);
    if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.Convert::ToString(0,(int)puVar9 - (int)unaff_r6,0);
    if (unaff_r5 == (undefined4 *)0x0) goto LAB_001dd9c8;
    FrUIText::SetText(unaff_r5,uVar2,0);
    iVar3 = GameApp::GetInstance(0,0);
    if (((iVar3 == 0) || (iVar3 = GameApp::GetUserState(iVar3,0), iVar3 == 0)) ||
       (iVar3 = UserState::GetBattleWeapons(iVar3,0), iVar3 == 0)) goto LAB_001dd9c8;
    func_0x00e97d5c(&uStack_28,0x1f);
    unaff_r5 = (undefined4 *)(*(code *)*puStack_24)(uStack_28,0);
    if (unaff_r5 == (undefined4 *)0x0) goto LAB_001dd9c8;
    puVar9 = *(undefined4 **)(param_1 + 0x98);
    puVar4 = (undefined4 *)Weapon::get_GunID(unaff_r5,0);
    if (puVar9 != puVar4) {
      uVar2 = Weapon::get_GunID(unaff_r5,0);
      *(undefined4 *)(param_1 + 0x98) = uVar2;
      ChangeWeapon(param_1);
    }
    unaff_r8 = *(undefined4 **)PTR_DAT_0127f19c;
    iVar3 = Weapon::get_EnegyConsume(unaff_r5,0);
    if (iVar3 != 0) {
      if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar11 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      unaff_r6 = (int *)puVar11;
      if ((iVar3 == 0) || (iVar3 = GameApp::GetUserState(iVar3,0), iVar3 == 0)) goto LAB_001dd9c8;
      iVar3 = UserState::get_Enegy(iVar3,0);
      iVar13 = *(int *)(param_1 + 0x74);
      puVar9 = (undefined4 *)Weapon::get_EnegyConsume(unaff_r5,0);
      if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = ___divsi3(iVar13 + iVar3,puVar9);
      unaff_r8 = (undefined4 *)System.Convert::ToString(0,uVar2,0);
    }
    param_1 = *(int *)(param_1 + 0x58);
    uVar2 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar2);
    unaff_r6 = (int *)func_0x00e860a0(uVar2,5);
    unaff_r11 = PTR_DAT_0127ccd8;
    iVar3 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)unaff_r11;
    }
    if (unaff_r6 == (int *)0x0) goto LAB_001dd9c8;
    puVar9 = *(undefined4 **)(*(int *)(iVar3 + 0x50) + 0x7c);
    if (unaff_r6[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar9 != (undefined4 *)0x0) &&
       (iVar3 = func_0x00e87760(*(undefined4 *)(*unaff_r6 + 0x18),*puVar9), iVar3 == 0))
    goto LAB_001dd9cc;
    unaff_r6[4] = (int)puVar9;
    iStack_2c = Weapon::get_EnegyConsume(unaff_r5,0);
    unaff_r5 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_2c);
    if ((uint)unaff_r6[3] < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((unaff_r5 != (undefined4 *)0x0) &&
       (iVar3 = func_0x00e87760(*(undefined4 *)(*unaff_r6 + 0x18),*unaff_r5), iVar3 == 0))
    goto LAB_001dd9cc;
    unaff_r6[5] = (int)unaff_r5;
    if ((uint)unaff_r6[3] < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar9 = (undefined4 *)PTR_DAT_0127c910;
    if (*(undefined4 **)PTR_DAT_0127c910 == (undefined4 *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = func_0x00e87760(*(undefined4 *)(*unaff_r6 + 0x18),**(undefined4 **)PTR_DAT_0127c910);
      if (iVar3 != 1) goto LAB_001dd9cc;
      iVar3 = *puVar9;
    }
    unaff_r6[6] = iVar3;
    puVar9 = *(undefined4 **)(*(int *)(*(int *)unaff_r11 + 0x50) + 0x80);
    if ((uint)unaff_r6[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar9 != (undefined4 *)0x0) &&
       (iVar3 = func_0x00e87760(*(undefined4 *)(*unaff_r6 + 0x18),*puVar9), iVar3 == 0))
    goto LAB_001dd9cc;
    unaff_r6[7] = (int)puVar9;
    if ((uint)unaff_r6[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((unaff_r8 != (undefined4 *)0x0) &&
       (iVar3 = func_0x00e87760(*(undefined4 *)(*unaff_r6 + 0x18),*unaff_r8), iVar3 == 0))
    goto LAB_001dd9cc;
    unaff_r6[8] = (int)unaff_r8;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.String::Concat(0,unaff_r6,0);
    uVar14 = CONCAT44(uVar2,uVar2);
    if (param_1 != 0) {
      uVar5 = UITextImage::SetText(param_1,uVar2,0);
      return uVar5;
    }
  }
  iVar3 = func_0x00e899f0((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  uStack_30 = 0x1dd9d9;
  piVar12 = (int *)0x141e35c;
  puStack_44 = unaff_r8;
  puStack_40 = puVar9;
  puStack_3c = unaff_r5;
  piStack_38 = unaff_r6;
  piStack_34 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e35c == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4be);
    *(undefined4 *)PTR_DAT_0127f0d4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4bf);
    *(undefined4 *)PTR_DAT_0127f0d8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x7a);
    cRam0141e35c = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar2;
  }
  puVar4 = (undefined4 *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar13 = GameApp::GetInstance(0,0);
  if ((iVar13 == 0) || (iVar13 = GameApp::GetUserState(iVar13,0), iVar13 == 0)) {
LAB_001ddd0a:
    func_0x00e899f0();
  }
  else {
    if (*(char *)(iVar13 + 0xac) == '\0') {
      return 0;
    }
    if (*(int *)(iVar3 + 0xc0) == 0) goto LAB_001ddd0a;
    uVar5 = UIControl::get_Visible(*(int *)(iVar3 + 0xc0),0);
    if (uVar5 != 0) {
      return uVar5;
    }
    uVar2 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar2);
    piVar12 = (int *)func_0x00e860a0(uVar2,5);
    if (piVar12 == (int *)0x0) goto LAB_001ddd0a;
    if (piVar12[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar9 = (undefined4 *)PTR_DAT_0127f0d4;
    if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
      iVar13 = 0;
    }
    else {
      iVar13 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),**(undefined4 **)PTR_DAT_0127f0d4);
      if (iVar13 != 1) goto LAB_001ddd12;
      iVar13 = *puVar9;
    }
    piVar12[4] = iVar13;
    if (((*(byte *)(*puVar4 + 0xad) & 1) != 0) && (*(int *)(*puVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar13 = GameApp::GetInstance(0,0);
    if ((iVar13 == 0) || (iVar13 = GameApp::GetUserState(iVar13,0), iVar13 == 0)) goto LAB_001ddd0a;
    uStack_50 = *(undefined4 *)(iVar13 + 0xb4);
    puVar4 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_50);
    if ((uint)piVar12[3] < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar4 != (undefined4 *)0x0) &&
       (iVar13 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*puVar4), iVar13 == 0))
    goto LAB_001ddd12;
    piVar12[5] = (int)puVar4;
    if ((uint)piVar12[3] < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar9 = (undefined4 *)PTR_DAT_0127f0d8;
    if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
      iVar13 = 0;
    }
    else {
      iVar13 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),**(undefined4 **)PTR_DAT_0127f0d8);
      if (iVar13 != 1) goto LAB_001ddd12;
      iVar13 = *puVar9;
    }
    piVar12[6] = iVar13;
    iVar13 = GameApp::GetInstance(0,0);
    if ((iVar13 == 0) || (iVar13 = GameApp::GetUserState(iVar13,0), iVar13 == 0)) goto LAB_001ddd0a;
    puVar4 = *(undefined4 **)(iVar13 + 0xb0);
    if ((uint)piVar12[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar4 != (undefined4 *)0x0) &&
       (iVar13 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*puVar4), iVar13 == 0))
    goto LAB_001ddd12;
    piVar12[7] = (int)puVar4;
    if ((uint)piVar12[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar9 = (undefined4 *)PTR_DAT_0127c8e8;
    if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
      iVar13 = 0;
    }
    else {
      iVar13 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),**(undefined4 **)PTR_DAT_0127c8e8);
      if (iVar13 != 1) goto LAB_001ddd12;
      iVar13 = *puVar9;
    }
    piVar12[8] = iVar13;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    piVar12 = (int *)System.String::Concat(0,piVar12,0);
    puVar9 = (undefined4 *)PTR_DAT_0127e7f0;
    puVar4 = *(undefined4 **)(iVar3 + 0xc0);
    iVar13 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *puVar9;
    }
    if ((puVar4 != (undefined4 *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (puVar4,piVar12,*(undefined1 *)(*(int *)(iVar13 + 0x50) + 0x2f),
                   *(undefined1 *)(*(int *)(iVar13 + 0x50) + 0x1c)), *(int *)(iVar3 + 0xc0) != 0)) {
      func_0x00e97d5c(&uStack_4c,0xe);
      (*(code *)*puStack_48)(uStack_4c);
      iVar13 = GameApp::GetInstance(0,0);
      if (iVar13 != 0) {
        puVar9 = (undefined4 *)0x0;
        uVar5 = GameApp::GetUserState(iVar13,0);
        if (uVar5 != 0) {
          *(undefined1 *)(uVar5 + 0xac) = 0;
          return uVar5;
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001ddd12:
  func_0x00e89c8c();
  iVar6 = func_0x001c50f0();
  uStack_58 = 0x1ddd1b;
  iVar13 = 0x141e344;
  iStack_70 = iVar3;
  iStack_6c = param_1;
  puStack_68 = puVar9;
  piStack_64 = piVar12;
  puStack_60 = puVar4;
  ppiStack_5c = &piStack_34;
  if (cRam0141e344 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    cRam0141e344 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if (iVar7 != 0) {
    iVar13 = GameApp::GetUserState(iVar7,0);
    uVar5 = 0;
    if (iVar13 != 0) {
      uVar5 = (uint)*(byte *)(iVar13 + 0xe4);
    }
    if (iVar13 == 0 || uVar5 == 0) {
      return uVar5;
    }
    if (*(int *)(iVar6 + 0xc0) != 0) {
      uVar5 = UIControl::get_Visible(*(int *)(iVar6 + 0xc0),0);
      puVar11 = PTR_DAT_0127e7f0;
      if (uVar5 != 0) {
        return uVar5;
      }
      if (*(int *)(iVar13 + 0xe0) != 0) {
        param_1 = *(int *)(iVar6 + 0xc0);
        iVar3 = *(int *)(*(int *)(iVar13 + 0xe0) + 0x10);
        iVar7 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar11;
        }
        puVar4 = (undefined4 *)puVar11;
        if ((param_1 != 0) &&
           (MessageBoxUI::CreateQuery
                      (param_1,iVar3,*(undefined1 *)(*(int *)(iVar7 + 0x50) + 0x2d),
                       *(undefined1 *)(*(int *)(iVar7 + 0x50) + 0x20)), *(int *)(iVar6 + 0xc0) != 0)
           ) {
          func_0x00e97d5c(&uStack_78,0xe);
          (*(code *)*puStack_74)(uStack_78);
          *(undefined1 *)(iVar13 + 0xe4) = 0;
          return 0;
        }
      }
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_80 = 0x1dde27;
  iStack_98 = iVar3;
  iStack_94 = param_1;
  iStack_90 = iVar6;
  iStack_8c = iVar13;
  puStack_88 = puVar4;
  pppiStack_84 = &ppiStack_5c;
  if (cRam0141e33c == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4ae);
    *(undefined4 *)PTR_DAT_0127f094 = uVar2;
    cRam0141e33c = '\x01';
  }
  puVar11 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  puVar10 = (undefined *)0x141e33c;
  if ((iVar3 != 0) &&
     (iVar3 = GameApp::GetUserState(iVar3,0), puVar1 = PTR_DAT_0127e7f0, iVar3 != 0)) {
    if (*(char *)(iVar3 + 0xdc) == '\0') {
      return 0;
    }
    puVar4 = *(undefined4 **)(iVar7 + 0xc0);
    iVar13 = *(int *)PTR_DAT_0127f094;
    if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar10 = puVar1;
    if ((puVar4 != (undefined4 *)0x0) &&
       (MessageBoxUI::CreateConfirmMovie
                  (puVar4,iVar13,0,*(undefined1 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x1e)),
       *(int *)(iVar7 + 0xc0) != 0)) {
      func_0x00e97d5c(&uStack_a0,0xe);
      (*(code *)*puStack_9c)(uStack_a0);
      iVar3 = *(int *)puVar11;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if (iVar3 != 0) {
        puVar10 = (undefined *)0x0;
        uVar5 = GameApp::GetUserState(iVar3,0);
        if (uVar5 != 0) {
          *(undefined1 *)(uVar5 + 0xdc) = 0;
          return uVar5;
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iVar3 = (int)uVar14;
  uStack_a8 = 0x1ddf63;
  puStack_c0 = puVar11;
  puVar11 = (undefined *)0x141e438;
  iStack_c4 = iVar7;
  puStack_bc = unaff_r11;
  puStack_b8 = puVar10;
  iStack_b4 = iVar13;
  puStack_b0 = puVar4;
  ppppiStack_ac = &pppiStack_84;
  if (cRam0141e438 == '\0') {
    uVar8 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar8;
    uVar8 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar8;
    cRam0141e438 = '\x01';
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (*(int *)(iVar3 + 0x48) != 0) {
    puVar11 = (undefined *)0x0;
    UIPanelX::Clear(*(int *)(iVar3 + 0x48),0);
    *(undefined4 *)(iVar3 + 0x48) = 0;
  }
  iVar6 = Res2DManager::GetInstance(0,0);
  if (iVar6 != 0) {
    puVar11 = *(undefined **)(iVar6 + 0x1c);
  }
  if (iVar6 != 0 && puVar11 != (undefined *)0x0) {
    if (*(uint *)(puVar11 + 0xc) < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = *(int *)(puVar11 + 0x6c);
    iVar13 = *(int *)(iVar3 + 0x3c);
    puVar11 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(puVar11,iVar13,2,0);
    *(undefined **)(iVar3 + 0x48) = puVar11;
    if (puVar11 != (undefined *)0x0) {
      UIDialog::Create(puVar11,0);
      *(undefined1 *)(iVar3 + 0x4c) = extraout_r3;
      if (*(int *)(iVar3 + 0x48) != 0) {
        func_0x00e97d5c(&uStack_cc,0xe);
        (*(code *)*puStack_c8)(uStack_cc);
        puVar11 = PTR_DAT_0127e7f0;
        iVar13 = *(int *)(iVar3 + 0x48);
        iVar7 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar11;
        }
        uStack_124 = uVar2;
        if (iVar13 != 0) {
          uStack_138 = (uint)*(byte *)(*(int *)(iVar7 + 0x50) + 0x2b);
          iStack_134 = 0;
          UIDialog::AddBGFrame(iVar13,iVar6,0,*(undefined1 *)(*(int *)(iVar7 + 0x50) + 0x2a));
          if (iVar6 != 0) {
            iVar13 = *(int *)(iVar3 + 0x48);
            uStack_138 = 3;
            iStack_134 = 0;
            UnitUI::GetModulePositionRect(&uStack_ec,iVar6,0,0);
            if (iVar13 != 0) {
              uStack_138 = uStack_e0;
              uStack_130 = 1;
              uStack_12c = 4;
              uStack_128 = 0;
              iStack_134 = iVar6;
              iStack_120 = iVar6;
              UIDialog::AddBGImage(iVar13,uStack_ec,uStack_e8,uStack_e4);
              puVar10 = PTR_DAT_0127ca38;
              puVar11 = *(undefined **)PTR_DAT_0127ca38;
              func_0x00e87108(puVar11);
              iVar6 = func_0x00e860a0(puVar11,2);
              if (iVar6 != 0) {
                uVar5 = *(uint *)(iVar6 + 0xc);
                if (uVar5 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar5 = *(uint *)(iVar6 + 0xc);
                }
                *(undefined1 *)(iVar6 + 0x10) = 1;
                if (uVar5 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)(iVar6 + 0x11) = 5;
                puVar11 = *(undefined **)puVar10;
                func_0x00e87108(puVar11);
                iVar13 = func_0x00e860a0(puVar11,2);
                if (iVar13 != 0) {
                  uVar5 = *(uint *)(iVar13 + 0xc);
                  if (uVar5 == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar5 = *(uint *)(iVar13 + 0xc);
                  }
                  *(undefined1 *)(iVar13 + 0x10) = 2;
                  if (uVar5 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar7 = iStack_120;
                  *(undefined1 *)(iVar13 + 0x11) = 6;
                  if (*(int *)(iVar3 + 0x48) != 0) {
                    puVar11 = (undefined *)0x2;
                    uStack_138 = 2;
                    uStack_130 = 0;
                    iStack_134 = iVar6;
                    UIDialog::AddButton(*(int *)(iVar3 + 0x48),0,0,iStack_120);
                    if (*(int *)(iVar3 + 0x48) != 0) {
                      uStack_138 = 2;
                      uStack_130 = 0;
                      iStack_134 = iVar13;
                      UIDialog::AddButton(*(int *)(iVar3 + 0x48),0,1,iVar7);
                      iVar6 = *(int *)(iVar3 + 0x48);
                      uStack_138 = 5;
                      iStack_134 = 0;
                      UnitUI::GetModulePositionRect(&uStack_fc,iVar7,0,0);
                      puVar11 = (undefined *)0x0;
                      if (iVar6 != 0) {
                        uStack_138 = uStack_f4;
                        iStack_134 = iStack_f0;
                        uStack_130 = 0;
                        UIDialog::SetButtonPosition(iVar6,0,uStack_fc,uStack_f8);
                        puVar11 = *(undefined **)puVar10;
                        func_0x00e87108(puVar11);
                        iVar6 = func_0x00e860a0(puVar11,2);
                        if (iVar6 != 0) {
                          if (*(uint *)(iVar6 + 0xc) < 2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)(iVar6 + 0x11) = 3;
                          puVar11 = *(undefined **)puVar10;
                          func_0x00e87108(puVar11);
                          iVar13 = func_0x00e860a0(puVar11,2);
                          if (iVar13 != 0) {
                            uVar5 = *(uint *)(iVar13 + 0xc);
                            if (uVar5 == 0) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar5 = *(uint *)(iVar13 + 0xc);
                            }
                            *(undefined1 *)(iVar13 + 0x10) = 2;
                            if (uVar5 < 2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)(iVar13 + 0x11) = 4;
                            if (*(int *)(iVar3 + 0x48) != 0) {
                              puVar11 = (undefined *)0x2;
                              uStack_138 = 2;
                              uStack_130 = 0;
                              iStack_134 = iVar6;
                              UIDialog::AddButton(*(int *)(iVar3 + 0x48),1,0,iVar7);
                              if (*(int *)(iVar3 + 0x48) != 0) {
                                uStack_138 = 2;
                                uStack_130 = 0;
                                iStack_134 = iVar13;
                                UIDialog::AddButton(*(int *)(iVar3 + 0x48),1,1,iVar7);
                                iVar6 = *(int *)(iVar3 + 0x48);
                                uStack_138 = 6;
                                iStack_134 = 0;
                                UnitUI::GetModulePositionRect(&uStack_10c,iVar7,0,0);
                                puVar11 = (undefined *)0x0;
                                if (iVar6 != 0) {
                                  uStack_138 = uStack_104;
                                  iStack_134 = uStack_100;
                                  uStack_130 = 0;
                                  UIDialog::SetButtonPosition(iVar6,1,uStack_10c,uStack_108);
                                  uStack_138 = 4;
                                  iStack_134 = 0;
                                  UnitUI::GetModulePositionRect(&uStack_11c,iVar7,0,0);
                                  uStack_dc = uStack_11c;
                                  uStack_d8 = uStack_118;
                                  uStack_d4 = uStack_114;
                                  uStack_d0 = uStack_110;
                                  iVar6 = *(int *)(iVar3 + 0x48);
                                  uVar2 = UnityEngine.Rect::get_x(&uStack_dc,0);
                                  puVar11 = (undefined *)UnityEngine.Rect::get_y(&uStack_dc,0);
                                  uVar8 = UnityEngine.Rect::get_width(&uStack_dc,0);
                                  uVar5 = UnityEngine.Rect::get_height(&uStack_dc,0);
                                  iVar13 = 0;
                                  if (iVar6 != 0) {
                                    iStack_134 = 0;
                                    uStack_138 = uVar5;
                                    UIDialog::SetTextShowRect(uVar5,iVar6,uVar2,puVar11,uVar8);
                                    uVar2 = uStack_124;
                                    puVar11 = PTR_DAT_0127ccd8;
                                    iVar13 = *(int *)(iVar3 + 0x48);
                                    iVar6 = *(int *)PTR_DAT_0127ccd8;
                                    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar6 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar6 = *(int *)puVar11;
                                    }
                                    if (iVar13 != 0) {
                                      iVar6 = *(int *)(iVar6 + 0x50);
                                      puVar11 = (undefined *)0x0;
                                      uStack_138 = *(uint *)(iVar6 + 0x158);
                                      iStack_134 = *(int *)(iVar6 + 0x15c);
                                      uStack_130 = *(undefined4 *)(iVar6 + 0x160);
                                      uStack_12c = 0;
                                      uStack_128 = 0;
                                      UIDialog::SetText(iVar13,*(undefined4 *)PTR_DAT_0127d408,uVar2
                                                        ,*(undefined4 *)(iVar6 + 0x154));
                                      if (*(int *)(iVar3 + 0x48) != 0) {
                                        UIDialog::SetBlock(*(int *)(iVar3 + 0x48),0,0);
                                        uVar2 = *(undefined4 *)(iVar3 + 0x48);
                                        func_0x00e97d5c(&uStack_cc,0xf,iVar3);
                                        uVar5 = (*(code *)*puStack_c8)(uStack_cc,uVar2);
                                        return uVar5;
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
  iVar3 = func_0x00e899f0();
  uStack_13c = 0x1de3e3;
  puStack_148 = puVar11;
  iStack_144 = iVar13;
  pppppiStack_140 = &ppppiStack_ac;
  if (cRam0141e340 == '\0') {
    uVar2 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4af);
    *(undefined4 *)PTR_DAT_0127f098 = uVar2;
    uVar2 = func_0x00e8f1d0(0x494);
    *(undefined4 *)PTR_DAT_0127f038 = uVar2;
    cRam0141e340 = '\x01';
  }
  uStack_154 = 0;
  uStack_14c = 0;
  UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f098,0);
  iVar13 = *(int *)(iVar3 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_160,0,0);
  uStack_14c = uStack_158;
  uStack_154 = uStack_160;
  uVar2 = System.DateTime::ToString(&uStack_154,*(undefined4 *)PTR_DAT_0127f038,0);
  if (iVar13 != 0) {
    UserState::SetShowMovieDate(iVar13,uVar2,0);
    if (*(int *)(iVar3 + 0xc) != 0) {
      UserState::AddShowMovieTime(*(int *)(iVar3 + 0xc),0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if (iVar3 != 0) {
        uVar5 = GameApp::Save(iVar3,0);
        return uVar5;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  return (uint)*(byte *)(iVar3 + 0x20);
}



// void RefuelUI__Init (RefuelUI_o* __this, const MethodInfo* method);
// RVA 0x1dccd4

/* WARNING: Removing unreachable block (ram,0x0009110e) */
/* WARNING: Removing unreachable block (ram,0x00091248) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * RefuelUI::Init(int param_1)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined4 *extraout_r1;
  uint extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 uVar16;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  int extraout_r3_02;
  int iVar17;
  code *pcVar18;
  int *piVar19;
  uint uVar20;
  int *unaff_r10;
  int *unaff_r11;
  undefined4 *puVar21;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined8 uVar22;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s3;
  longlong lVar23;
  uint extraout_s3_00;
  undefined4 uVar24;
  float unaff_s16;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar28;
  undefined1 in_q8 [16];
  undefined8 uVar29;
  undefined8 uVar30;
  undefined4 uStack_61c;
  undefined4 *puStack_618;
  undefined8 uStack_614;
  undefined4 uStack_60c;
  uint uStack_608;
  int iStack_604;
  undefined4 *puStack_600;
  int iStack_5fc;
  undefined4 *******pppppppuStack_5f8;
  undefined4 uStack_5f4;
  uint uStack_5f0;
  undefined4 *puStack_5ec;
  uint uStack_5e8;
  undefined4 uStack_5e4;
  uint uStack_5e0;
  undefined4 *puStack_5dc;
  undefined4 *puStack_5d8;
  undefined4 *puStack_5d4;
  int iStack_5d0;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  undefined4 uStack_5bc;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  undefined4 *puStack_5a8;
  undefined4 uStack_5a4;
  undefined4 *puStack_5a0;
  int iStack_59c;
  undefined1 auStack_598 [4];
  uint uStack_594;
  undefined *puStack_580;
  int iStack_57c;
  undefined4 *******pppppppuStack_578;
  int iStack_574;
  undefined1 *puStack_570;
  undefined4 uStack_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  uint uStack_558;
  undefined4 *puStack_554;
  uint uStack_550;
  undefined4 uStack_54c;
  uint uStack_548;
  undefined4 *puStack_544;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  int ******ppppppiStack_4e8;
  undefined4 uStack_4e4;
  uint uStack_4e0;
  undefined4 *puStack_4dc;
  uint uStack_4d8;
  undefined4 uStack_4d4;
  uint uStack_4d0;
  undefined4 *puStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 *puStack_4b4;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined4 uStack_470;
  int *piStack_46c;
  int *piStack_468;
  int iStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  int ******ppppppiStack_458;
  undefined4 uStack_454;
  undefined4 *puStack_450;
  undefined4 *puStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 *puStack_424;
  undefined4 uStack_420;
  undefined4 *puStack_41c;
  int iStack_418;
  undefined1 auStack_414 [4];
  undefined4 uStack_410;
  undefined *puStack_3fc;
  int iStack_3f8;
  int ******ppppppiStack_3f4;
  int iStack_3f0;
  undefined1 *puStack_3ec;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  int *****pppppiStack_388;
  undefined4 uStack_384;
  undefined1 auStack_380 [12];
  undefined4 *puStack_374;
  int *piStack_370;
  undefined4 *puStack_36c;
  undefined4 *puStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 *puStack_310;
  undefined4 uStack_30c;
  undefined4 *puStack_308;
  undefined4 uStack_304;
  undefined4 *puStack_300;
  undefined4 uStack_2fc;
  undefined4 *puStack_2f8;
  undefined4 uStack_2f4;
  undefined4 *puStack_2f0;
  undefined4 uStack_2ec;
  undefined4 *puStack_2e8;
  undefined4 uStack_2e4;
  undefined4 *puStack_2e0;
  int iStack_2dc;
  undefined4 uStack_2d8;
  undefined1 auStack_2d4 [4];
  undefined4 *puStack_2d0;
  undefined *puStack_2bc;
  int iStack_2b8;
  int *****pppppiStack_2b4;
  int iStack_2b0;
  undefined1 *puStack_2ac;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  int ****ppppiStack_248;
  undefined4 uStack_244;
  int ***pppiStack_240;
  undefined4 uStack_23c;
  int **ppiStack_238;
  undefined4 uStack_234;
  int *piStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  int *piStack_21c;
  undefined4 *puStack_218;
  int *piStack_214;
  int *piStack_210;
  undefined4 *puStack_20c;
  undefined4 *puStack_208;
  int *piStack_204;
  int *piStack_200;
  int *piStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  int *piStack_1ec;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  int *piStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  int *piStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  int *piStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  int *piStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  int *piStack_174;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  int *piStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int *piStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  int iStack_78;
  undefined4 *puStack_74;
  float fStack_70;
  int *piStack_20;
  undefined4 uStack_1c;
  int aiStack_18 [2];
  
  if (cRam0141e57c == '\0') {
    uVar9 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    cRam0141e57c = '\x01';
  }
  iVar10 = Res2DManager::GetInstance(0,0);
  iVar11 = 0;
  if (iVar10 != 0) {
    iVar11 = *(int *)(iVar10 + 0x1c);
  }
  if (iVar10 != 0 && iVar11 != 0) {
    if (*(uint *)(iVar11 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    auVar1._8_8_ = 0;
    auVar1._0_8_ = in_q8._8_8_;
    in_q8 = auVar1 << 0x40;
    *(undefined8 *)(param_1 + 0x74) = 0;
    if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar9 = System.Convert::ToString(0,0,0);
    *(undefined4 *)(param_1 + 0x80) = uVar9;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar11 = GameApp::GetInstance(0,0);
    if ((iVar11 != 0) && (iVar11 = GameApp::GetUserState(iVar11,0), iVar11 != 0)) {
      uVar9 = UserState::GetCash(iVar11,0);
      unaff_s16 = fRam001e0e00;
      in_q8._0_8_ = CONCAT44(uVar9,uVar9);
      uVar22 = FixedToFP(in_q8._0_8_,0,0,0,0x20);
      *(float *)(param_1 + 0x7c) = (float)uVar22 / fRam001e0e00;
      iVar11 = GameApp::GetInstance(0,0);
      if ((iVar11 != 0) && (iVar11 = GameApp::GetUserState(iVar11,0), iVar11 != 0)) {
        uVar9 = UserState::GetCash(iVar11,0);
        uVar22 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
        puVar21 = (undefined4 *)(unaff_s16 / (float)uVar22);
        puVar15 = (undefined4 *)0x3f800000;
        if (1.0 < (float)puVar21) {
          puVar15 = puVar21;
        }
        return puVar15;
      }
    }
  }
  func_0x00e899f0();
  piVar12 = (int *)~extraout_r1_00;
  uStack_1c = 0x1e0e01;
  fStack_70 = unaff_s16;
  piStack_20 = aiStack_18 + 4;
  if (cRam0141e384 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x39e);
    *(undefined4 *)PTR_DAT_0127edb4 = uVar9;
    uVar9 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar9;
    uVar9 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar9;
    uVar9 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar9;
    uVar9 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
    uVar9 = func_0x00e8e7f8(0x39f);
    *(undefined4 *)PTR_DAT_0127ef70 = uVar9;
    uVar9 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar9;
    uVar9 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar9;
    uVar9 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar9;
    uVar9 = func_0x00e8e7f8(0x39c);
    *(undefined4 *)PTR_DAT_0127efc0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar9;
    uVar9 = func_0x00e8e7f8(0x2b9);
    *(undefined4 *)PTR_DAT_0127e3c0 = uVar9;
    uVar9 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar9;
    uVar9 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar9;
    uVar9 = func_0x00e8f1d0(0x426);
    *(undefined4 *)PTR_DAT_0127ea08 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4c4);
    *(undefined4 *)PTR_DAT_0127f0ec = uVar9;
    uVar9 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar9;
    uVar9 = func_0x00e8f1d0(0x4c5);
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar9;
    uVar9 = func_0x00e8f1d0(0x4b3);
    cRam0141e384 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar9;
  }
  auVar25 = (undefined1  [16])0x0;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  uStack_c8 = 0;
  uStack_c0 = 0;
  uStack_b8 = 0;
  uStack_b0 = 0;
  piStack_21c = (int *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar11 = GameApp::GetInstance(0,0);
  piVar19 = piVar12;
  if (iVar11 == 0) {
LAB_001e21da:
    piVar12 = unaff_r11;
    func_0x00e899f0();
  }
  else {
    iVar11 = GameApp::GetNetworkManagerIAP(iVar11,0);
    iVar10 = GameApp::GetInstance(0,0);
    if (iVar10 == 0) goto LAB_001e21da;
    unaff_r10 = (int *)0x0;
    iVar10 = GameApp::IsConnectedToInternet(iVar10,0);
    if (iVar10 == 1 && iVar11 == 0) {
      if (((*(byte *)(*piStack_21c + 0xad) & 1) != 0) && (*(int *)(*piStack_21c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar11 = GameApp::GetInstance(0,0);
      if (iVar11 != 0) {
        iVar11 = GameApp::CreateNetworkIAP(iVar11,*(undefined4 *)PTR_DAT_0127ea08,0x1f9f,0);
        uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb4);
        GetMithrilPriceRequest::_ctor(uVar9,0);
        if (iVar11 != 0) {
          NetworkManager::SendRequest(iVar11,uVar9,0);
          UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f0ec,0);
          goto LAB_001e11a0;
        }
      }
      goto LAB_001e21da;
    }
LAB_001e11a0:
    *(undefined1 *)(piVar12 + 0x20) = 0;
    unaff_r11 = (int *)PTR_DAT_0127e7d4;
    iVar10 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *unaff_r11;
    }
    *(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x1c) = 0;
    iVar10 = Res2DManager::GetInstance(0,0);
    if (iVar10 != 0) {
      iVar11 = *(int *)(iVar10 + 0x1c);
    }
    if (iVar10 == 0 || iVar11 == 0) goto LAB_001e21da;
    if (*(uint *)(iVar11 + 0xc) < 0x16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r10 = *(int **)(iVar11 + 100);
    iVar10 = Res2DManager::GetInstance(0,0);
    if (iVar10 != 0) {
      iVar11 = *(int *)(iVar10 + 0x1c);
    }
    if (iVar10 == 0 || iVar11 == 0) goto LAB_001e21da;
    if (*(uint *)(iVar11 + 0xc) < 0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puStack_218 = *(undefined4 **)(iVar11 + 0x54);
    *(undefined1 *)(piVar12 + 0x1b) = 0;
    iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
    UIBlock::_ctor(iVar11,0);
    piVar12[0x10] = iVar11;
    piStack_1fc = (int *)PTR_DAT_0127ccd8;
    iVar10 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *piStack_1fc;
    }
    piStack_230 = *(int **)(*(int *)(iVar10 + 0x50) + 0xc);
    uStack_22c = 0;
    uStack_d8 = auVar25._0_8_;
    uStack_d0 = auVar25._8_8_;
    UnityEngine.Rect::_ctor(piStack_230,&uStack_d8,0,0,*(undefined4 *)(*(int *)(iVar10 + 0x50) + 8))
    ;
    if (iVar11 == 0) goto LAB_001e21da;
    piStack_230 = uStack_d0._4_4_;
    uStack_22c = 0;
    UIControl::set_Rect(iVar11,(undefined4)uStack_d8,uStack_d8._4_4_,(undefined4)uStack_d0);
    iVar11 = piVar12[0x10];
    func_0x00e97d5c(&iStack_78,0xf,piVar12);
    (*(code *)*puStack_74)(iStack_78,iVar11);
    puStack_20c = (undefined4 *)PTR_DAT_0127d3a0;
    iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(iVar11,0);
    piVar12[0x11] = iVar11;
    if (iVar11 == 0) goto LAB_001e21da;
    piStack_230 = (int *)0x0;
    UIImage::AddObject(iVar11,unaff_r10,0,0);
    iVar11 = piVar12[0x11];
    if (iVar11 == 0) goto LAB_001e21da;
    UIImage::GetObjectRect(&uStack_e8,iVar11,0);
    piStack_230 = piStack_dc;
    uStack_22c = 0;
    UIImage::set_Rect(iVar11,uStack_e8,uStack_e4,uStack_e0);
    iVar11 = piVar12[0x11];
    uStack_ec = 0;
    uStack_f0 = 0;
    UnityEngine.Vector2::_ctor
              (&uStack_f0,*(undefined4 *)(*(int *)(*piStack_1fc + 0x50) + 8),
               *(undefined4 *)(*(int *)(*piStack_1fc + 0x50) + 0xc),0);
    if (iVar11 == 0) goto LAB_001e21da;
    UIImage::SetSize(iVar11,uStack_f0,uStack_ec,0);
    iVar11 = func_0x00e919f4(*puStack_20c);
    UIImage::_ctor(iVar11,0);
    piVar12[0x12] = iVar11;
    if (iVar11 == 0) goto LAB_001e21da;
    piStack_230 = (int *)0x0;
    UIImage::AddObject(iVar11,unaff_r10,0,**(undefined4 **)(*unaff_r11 + 0x50));
    iVar11 = piVar12[0x12];
    if (iVar11 == 0) goto LAB_001e21da;
    UIImage::GetObjectRect(&uStack_100,iVar11,0);
    piStack_230 = piStack_f4;
    uStack_22c = 0;
    UIImage::set_Rect(iVar11,uStack_100,uStack_fc,uStack_f8);
    puStack_208 = (undefined4 *)PTR_DAT_0127d890;
    iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
    UIClickButton::_ctor(iVar11,0);
    piVar12[0x13] = iVar11;
    if (iVar11 == 0) goto LAB_001e21da;
    piStack_230 = *(int **)(*(int *)(*unaff_r11 + 0x50) + 0x10);
    uStack_22c = 0;
    UIButtonBase::AddObject(iVar11,0,unaff_r10,0);
    if (piVar12[0x13] == 0) goto LAB_001e21da;
    piStack_214 = unaff_r11;
    piStack_230 = *(int **)(*(int *)(*unaff_r11 + 0x50) + 0x14);
    uStack_22c = 0;
    UIButtonBase::AddObject(piVar12[0x13],1,unaff_r10,0);
    iVar11 = piVar12[0x13];
    if (iVar11 == 0) goto LAB_001e21da;
    UIButtonBase::GetObjectRect(&uStack_110,iVar11,0,0);
    piStack_230 = piStack_104;
    uStack_22c = 0;
    UIClickButton::set_Rect(iVar11,uStack_110,uStack_10c,uStack_108);
    iVar11 = func_0x00e919f4(*puStack_208);
    UIClickButton::_ctor(iVar11,0);
    piVar12[0x14] = iVar11;
    if (iVar11 == 0) goto LAB_001e21da;
    piStack_230 = (int *)0x1a;
    uStack_22c = 0;
    UIButtonBase::AddObject(iVar11,0,unaff_r10,0);
    if (piVar12[0x14] == 0) goto LAB_001e21da;
    piStack_230 = (int *)0x19;
    uStack_22c = 0;
    UIButtonBase::AddObject(piVar12[0x14],1,unaff_r10,0);
    iVar11 = piVar12[0x14];
    if (iVar11 == 0) goto LAB_001e21da;
    piStack_204 = unaff_r10;
    UIButtonBase::GetObjectRect(&uStack_120,iVar11,0,0);
    piStack_230 = piStack_114;
    uStack_22c = 0;
    UIClickButton::set_Rect(iVar11,uStack_120,uStack_11c,uStack_118);
    iVar11 = UIConstant::GetMessage(0,0x2c,0);
    if (iVar11 == 0) goto LAB_001e21da;
    unaff_r11 = (int *)System.String::Replace
                                 (iVar11,*(undefined4 *)PTR_DAT_0127f0c8,
                                  *(undefined4 *)PTR_DAT_0127c910,0);
    iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
    FrUIText::_ctor(iVar11,0);
    piVar12[0x21] = iVar11;
    if (iVar11 == 0) goto LAB_001e21da;
    FrUIText::set_AlignStyle(iVar11,0,0);
    unaff_r10 = (int *)0x0;
    if (piVar12[0x21] == 0) goto LAB_001e21da;
    unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),_UNK_001e16d0);
    iVar11 = *(int *)(*piStack_1fc + 0x50);
    uVar22 = FloatVectorAdd(CONCAT44(extraout_s1_06,*(undefined4 *)(iVar11 + 8)),unaff_d10,2);
    piStack_230 = *(int **)(iVar11 + 0x178);
    uStack_22c = *(undefined4 *)(iVar11 + 0x17c);
    uStack_228 = *(undefined4 *)(iVar11 + 0x180);
    uStack_220 = 0;
    uStack_224 = (undefined4)uVar22;
    FrUIText::Set(uStack_224,piVar12[0x21],*(undefined4 *)PTR_DAT_0127f07c,unaff_r11,
                  *(undefined4 *)(iVar11 + 0x174));
    if (piVar12[0x13] == 0) goto LAB_001e21da;
    piStack_200 = (int *)piVar12[0x21];
    UIClickButton::get_Rect(auStack_130,piVar12[0x13],0);
    uStack_98 = auStack_130._0_8_;
    uStack_90 = auStack_130._8_8_;
    unaff_r10 = (int *)UnityEngine.Rect::get_x(&uStack_98,0);
    in_q8 = auStack_130;
    if (piVar12[0x13] == 0) goto LAB_001e21da;
    UIClickButton::get_Rect(auStack_140,piVar12[0x13],0);
    uStack_a8 = auStack_140._0_8_;
    uStack_a0 = auStack_140._8_8_;
    uVar9 = UnityEngine.Rect::get_width(&uStack_a8,0);
    in_q8 = auStack_140;
    if (piVar12[0x13] == 0) goto LAB_001e21da;
    UIClickButton::get_Rect(auStack_150,piVar12[0x13],0);
    uStack_b8 = auStack_150._0_8_;
    uStack_b0 = auStack_150._8_8_;
    uVar13 = UnityEngine.Rect::get_y(&uStack_b8,0);
    unaff_r11 = piVar12;
    in_q8 = auStack_150;
    if (piVar12[0x13] == 0) goto LAB_001e21da;
    unaff_d14 = CONCAT44(uVar9,uVar9);
    unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                         *(undefined4 *)(*(int *)(*piStack_1fc + 0x50) + 8));
    UIClickButton::get_Rect(&uStack_160,piVar12[0x13],0);
    uVar22 = FloatVectorAdd(CONCAT44(unaff_r10,unaff_r10),unaff_d14,2);
    in_q8._8_8_ = auStack_150._8_8_;
    in_q8._0_8_ = 0x41a0000041a00000;
    unaff_d10 = FloatVectorAdd(unaff_d11,unaff_d10,2);
    uStack_c8 = uStack_160;
    uStack_c0 = uStack_158;
    unaff_d12 = FloatVectorAdd(uVar22,0x41a0000041a00000,2);
    unaff_r10 = (int *)UnityEngine.Rect::get_height(&uStack_c8,0);
    uStack_170 = auVar25._0_8_;
    uStack_168 = auVar25._8_8_;
    uStack_22c = 0;
    piStack_230 = unaff_r10;
    UnityEngine.Rect::_ctor(&uStack_170,(int)unaff_d12,uVar13,(int)unaff_d10);
    if (piStack_200 == (int *)0x0) goto LAB_001e21da;
    piStack_230 = uStack_168._4_4_;
    uStack_22c = 0;
    FrUIText::set_Rect(piStack_200,(undefined4)uStack_170,uStack_170._4_4_,(undefined4)uStack_168);
    IAPUI::IniIAPList(piVar12);
    iVar11 = piVar12[0x11];
    func_0x00e97d5c(&iStack_78,0xf,piVar12);
    (*(code *)*puStack_74)(iStack_78,iVar11);
    iVar11 = piVar12[0x12];
    func_0x00e97d5c(&iStack_78,0xf,piVar12);
    (*(code *)*puStack_74)(iStack_78,iVar11);
    iVar11 = piVar12[0x13];
    func_0x00e97d5c(&iStack_78,0xf,piVar12);
    (*(code *)*puStack_74)(iStack_78,iVar11);
    iVar11 = piVar12[0x21];
    func_0x00e97d5c(&iStack_78,0xf,piVar12);
    (*(code *)*puStack_74)(iStack_78,iVar11);
    iVar11 = piVar12[0x14];
    func_0x00e97d5c(&iStack_78,0xf,piVar12);
    (*(code *)*puStack_74)(iStack_78,iVar11);
    piVar5 = piStack_204;
    piStack_200 = (int *)PTR_DAT_0127cb44;
    iVar11 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *piStack_200;
    }
    uVar9 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x88);
    uVar13 = *(undefined4 *)PTR_DAT_0127ef70;
    func_0x00e87108(uVar13);
    piVar14 = (int *)func_0x00e860a0(uVar13,uVar9);
    piVar12[0x15] = (int)piVar14;
    puVar15 = (undefined4 *)func_0x00e919f4(*puStack_208);
    UIClickButton::_ctor(puVar15,0);
    unaff_r10 = piVar5;
    if (piVar14 == (int *)0x0) goto LAB_001e21da;
    if (piVar14[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar15 == (undefined4 *)0x0) ||
       (iVar11 = func_0x00e87760(*(undefined4 *)(*piVar14 + 0x18),*puVar15), iVar11 != 0)) {
      piVar4 = piStack_214;
      piVar14[4] = (int)puVar15;
      iVar11 = piVar12[0x15];
      if (iVar11 != 0) {
        if (*(int *)(iVar11 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar11 + 0x10) != 0) {
          piStack_230 = *(int **)(*(int *)(*piVar4 + 0x50) + 4);
          uStack_22c = 0;
          UIButtonBase::AddObject(*(int *)(iVar11 + 0x10),0,piVar5,0);
          iVar11 = piVar12[0x15];
          if (iVar11 != 0) {
            if (*(int *)(iVar11 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar11 + 0x10) != 0) {
              piStack_230 = *(int **)(*(int *)(*piVar4 + 0x50) + 4);
              uStack_22c = 0;
              UIButtonBase::AddObject(*(int *)(iVar11 + 0x10),1,piVar5,0);
              iVar11 = piVar12[0x15];
              if (iVar11 != 0) {
                iVar10 = iVar11;
                if (*(int *)(iVar11 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar10 = piVar12[0x15];
                  if (iVar10 == 0) goto LAB_001e21d2;
                }
                piVar19 = *(int **)(*(int *)(*piStack_200 + 0x50) + 0x94);
                if (*(int **)(iVar10 + 0xc) <= piVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar10 = *(int *)(iVar10 + (int)piVar19 * 4 + 0x10);
                if (iVar10 != 0) {
                  UIButtonBase::GetObjectRect(&uStack_180,iVar10,0,0);
                  if (*(int *)(iVar11 + 0x10) != 0) {
                    piStack_230 = piStack_174;
                    uStack_22c = 0;
                    UIClickButton::set_Rect
                              (*(int *)(iVar11 + 0x10),uStack_180,uStack_17c,uStack_178);
                    iVar11 = piVar12[0x15];
                    if (iVar11 != 0) {
                      if (*(int *)(iVar11 + 0xc) == 0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      uVar9 = *(undefined4 *)(iVar11 + 0x10);
                      func_0x00e97d5c(&iStack_78,0xf,piVar12);
                      (*(code *)*puStack_74)(iStack_78,uVar9);
                      piVar14 = (int *)piVar12[0x15];
                      puVar15 = (undefined4 *)func_0x00e919f4(*puStack_208);
                      UIClickButton::_ctor(puVar15,0);
                      if (piVar14 != (int *)0x0) {
                        if ((uint)piVar14[3] < 2) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((puVar15 != (undefined4 *)0x0) &&
                           (iVar11 = func_0x00e87760(*(undefined4 *)(*piVar14 + 0x18),*puVar15),
                           iVar11 == 0)) goto LAB_001e21de;
                        piVar4 = piStack_214;
                        piVar14[5] = (int)puVar15;
                        iVar11 = piVar12[0x15];
                        if (iVar11 != 0) {
                          if (*(uint *)(iVar11 + 0xc) < 2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if (*(int *)(iVar11 + 0x14) != 0) {
                            piStack_230 = *(int **)(*(int *)(*piVar4 + 0x50) + 8);
                            uStack_22c = 0;
                            UIButtonBase::AddObject(*(int *)(iVar11 + 0x14),0,piVar5,0);
                            iVar11 = piVar12[0x15];
                            if (iVar11 != 0) {
                              if (*(uint *)(iVar11 + 0xc) < 2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              if (*(int *)(iVar11 + 0x14) != 0) {
                                piStack_230 = *(int **)(*(int *)(*piVar4 + 0x50) + 8);
                                uStack_22c = 0;
                                UIButtonBase::AddObject(*(int *)(iVar11 + 0x14),1,piVar5,0);
                                iVar11 = piVar12[0x15];
                                if (iVar11 != 0) {
                                  iVar10 = iVar11;
                                  if (*(uint *)(iVar11 + 0xc) < 2) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                    iVar10 = piVar12[0x15];
                                    if (iVar10 == 0) goto LAB_001e21d2;
                                  }
                                  piVar19 = *(int **)(*(int *)(*piStack_200 + 0x50) + 0x98);
                                  if (*(int **)(iVar10 + 0xc) <= piVar19) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  iVar10 = *(int *)(iVar10 + (int)piVar19 * 4 + 0x10);
                                  if (iVar10 != 0) {
                                    UIButtonBase::GetObjectRect(&uStack_190,iVar10,0,0);
                                    if (*(int *)(iVar11 + 0x14) != 0) {
                                      piStack_230 = piStack_184;
                                      uStack_22c = 0;
                                      UIClickButton::set_Rect
                                                (*(int *)(iVar11 + 0x14),uStack_190,uStack_18c,
                                                 uStack_188);
                                      iVar11 = piVar12[0x15];
                                      if (iVar11 != 0) {
                                        if (*(uint *)(iVar11 + 0xc) < 2) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        uVar9 = *(undefined4 *)(iVar11 + 0x14);
                                        func_0x00e97d5c(&iStack_78,0xf,piVar12);
                                        (*(code *)*puStack_74)(iStack_78,uVar9);
                                        iVar11 = func_0x00e919f4(*puStack_20c);
                                        UIImage::_ctor(iVar11,0);
                                        piVar12[0x16] = iVar11;
                                        if (iVar11 != 0) {
                                          piStack_230 = (int *)0x0;
                                          UIImage::AddObject(iVar11,piVar5,0,
                                                             *(undefined1 *)
                                                              (*(int *)(*piStack_214 + 0x50) + 0xc))
                                          ;
                                          iVar11 = piVar12[0x15];
                                          if (iVar11 != 0) {
                                            iVar10 = piVar12[0x16];
                                            piVar19 = (int *)(uint)*(byte *)(piVar12 + 0x1b);
                                            if (*(int **)(iVar11 + 0xc) <= piVar19) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                            }
                                            iVar11 = *(int *)(iVar11 + (int)piVar19 * 4 + 0x10);
                                            if ((iVar11 != 0) &&
                                               (UIClickButton::get_Rect(&uStack_1a0,iVar11,0),
                                               iVar10 != 0)) {
                                              piStack_230 = piStack_194;
                                              uStack_22c = 0;
                                              UIImage::set_Rect(iVar10,uStack_1a0,uStack_19c,
                                                                uStack_198);
                                              iVar11 = piVar12[0x16];
                                              func_0x00e97d5c(&iStack_78,0xf,piVar12);
                                              (*(code *)*puStack_74)(iStack_78,iVar11);
                                              puVar2 = PTR_DAT_0127d3ac;
                                              iVar11 = func_0x00e919f4(*(undefined4 *)
                                                                        PTR_DAT_0127d3ac);
                                              UINumeric::_ctor(iVar11,0);
                                              piVar12[0x1c] = iVar11;
                                              if (((*(byte *)(*piStack_21c + 0xad) & 1) != 0) &&
                                                 (*(int *)(*piStack_21c + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              iVar11 = GameApp::GetInstance(0,0);
                                              if (iVar11 != 0) {
                                                piStack_1fc = (int *)puVar2;
                                                iVar11 = GameApp::GetUserState(iVar11,0);
                                                if (iVar11 != 0) {
                                                  uVar9 = UserState::GetMithril(iVar11,0);
                                                  piVar19 = piVar12;
                                                  if (piVar12[0x1c] != 0) {
                                                    UINumeric::set_AlignStyle(piVar12[0x1c],2,0);
                                                    if (piVar12[0x1c] != 0) {
                                                      UINumeric::set_SpacingOffsetX
                                                                (piVar12[0x1c],0xc1000000,0);
                                                      iVar11 = piVar12[0x1c];
                                                      puStack_208 = (undefined4 *)PTR_DAT_0127c318;
                                                      uStack_1a4 = uVar9;
                                                      uVar9 = func_0x00e91990(*(undefined4 *)
                                                                               PTR_DAT_0127c318,
                                                                              &uStack_1a4);
                                                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 +
                                                                     0xad) & 1) != 0) &&
                                                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60)
                                                          == 0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      piStack_214 = (int *)PTR_DAT_0127f0ac;
                                                      uVar9 = System.String::Format
                                                                        (0,*(undefined4 *)
                                                                            PTR_DAT_0127f0ac,uVar9,0
                                                                        );
                                                      uVar9 = System.String::Concat
                                                                        (0,*(undefined4 *)
                                                                            PTR_DAT_0127f0f0,uVar9,0
                                                                        );
                                                      piVar19 = (int *)0x0;
                                                      if (iVar11 != 0) {
                                                        piStack_230 = (int *)0x0;
                                                        UINumeric::SetNumeric
                                                                  (iVar11,puStack_218,1,uVar9);
                                                        if (piVar5 != (int *)0x0) {
                                                          iVar11 = piVar12[0x1c];
                                                          piStack_230 = (int *)0xe;
                                                          uStack_22c = 0;
                                                          UnitUI::GetModulePositionRect
                                                                    (&uStack_1b4,piVar5,0,0);
                                                          piVar19 = piVar12;
                                                          if (iVar11 != 0) {
                                                            piStack_230 = piStack_1a8;
                                                            uStack_22c = 0;
                                                            UINumeric::set_Rect(iVar11,uStack_1b4,
                                                                                uStack_1b0,
                                                                                uStack_1ac);
                                                            iVar11 = piVar12[0x1c];
                                                            func_0x00e97d5c(&iStack_78,0xf,piVar12);
                                                            (*(code *)*puStack_74)(iStack_78,iVar11)
                                                            ;
                                                            iVar11 = func_0x00e919f4(*piStack_1fc);
                                                            UINumeric::_ctor(iVar11,0);
                                                            piVar12[0x1d] = iVar11;
                                                            iVar11 = GameApp::GetInstance(0,0);
                                                            if ((iVar11 != 0) &&
                                                               (iVar11 = GameApp::GetUserState
                                                                                   (iVar11,0),
                                                               iVar11 != 0)) {
                                                              uVar9 = UserState::GetCash(iVar11,0);
                                                              if (piVar12[0x1d] != 0) {
                                                                UINumeric::set_AlignStyle
                                                                          (piVar12[0x1d],0,0);
                                                                unaff_r11 = piVar5;
                                                                if (piVar12[0x1d] != 0) {
                                                                  UINumeric::set_SpacingOffsetX
                                                                            (piVar12[0x1d],
                                                                             0xc1000000,0);
                                                                  iVar11 = piVar12[0x1d];
                                                                  uStack_1b8 = uVar9;
                                                                  uVar9 = func_0x00e91990(*
                                                  puStack_208,&uStack_1b8);
                                                  uVar9 = System.String::Format
                                                                    (0,*piStack_214,uVar9,0);
                                                  uVar9 = System.String::Concat
                                                                    (0,*(undefined4 *)
                                                                        PTR_DAT_0127f0a8,uVar9,0);
                                                  unaff_r10 = (int *)0x0;
                                                  if (iVar11 != 0) {
                                                    piStack_230 = (int *)0x0;
                                                    UINumeric::SetNumeric
                                                              (iVar11,puStack_218,1,uVar9);
                                                    iVar11 = piVar12[0x1d];
                                                    piStack_230 = (int *)0xf;
                                                    uStack_22c = 0;
                                                    UnitUI::GetModulePositionRect
                                                              (&uStack_1c8,piVar5,0,0);
                                                    unaff_r10 = (int *)0xf;
                                                    if (iVar11 != 0) {
                                                      piStack_230 = piStack_1bc;
                                                      uStack_22c = 0;
                                                      UINumeric::set_Rect(iVar11,uStack_1c8,
                                                                          uStack_1c4,uStack_1c0);
                                                      iVar11 = piVar12[0x1d];
                                                      func_0x00e97d5c(&iStack_78,0xf,piVar12);
                                                      (*(code *)*puStack_74)(iStack_78,iVar11);
                                                      unaff_r10 = piVar12;
                                                      unaff_r11 = (int *)0x0;
                                                      piStack_210 = piVar12;
                                                      if (piVar12[0x17] != 0) {
                                                        func_0x00e97d5c(&iStack_78,0x17);
                                                        (*(code *)*puStack_74)(iStack_78);
                                                        iVar11 = func_0x00e919f4(*(undefined4 *)
                                                                                  PTR_DAT_0127ee28);
                                                        System.Collections.Generic.List<Cookie>::
                                                        _ctor(iVar11,*(undefined4 *)PTR_DAT_0127ee08
                                                             );
                                                        piVar12[0x17] = iVar11;
                                                        unaff_d10 = 0x3f0000003f000000;
                                                        unaff_d12 = 0xbf000000bf000000;
                                                        unaff_d14 = 0x4200000042000000;
                                                        piStack_214 = (int *)PTR_DAT_0127d324;
                                                        puStack_218 = (undefined4 *)PTR_DAT_0127d2e4
                                                        ;
                                                        piStack_1fc = (int *)0x0;
                                                        unaff_r11 = piStack_204;
                                                        while( true ) {
                                                          iVar11 = *piStack_200;
                                                          if (((*(byte *)(iVar11 + 0xad) & 1) != 0)
                                                             && (*(int *)(iVar11 + 0x60) == 0)) {
                                                            func_0x00e97f1c();
                                                            iVar11 = *piStack_200;
                                                          }
                                                          if (*(int *)(*(int *)(iVar11 + 0x50) +
                                                                      0x88) <= (int)piStack_1fc)
                                                          break;
                                                          piStack_230 = (int *)0x11;
                                                          uStack_22c = 0;
                                                          UnitUI::GetModulePositionRect
                                                                    (auStack_1d8,unaff_r11,0,0);
                                                          uStack_88 = auStack_1d8._0_8_;
                                                          uStack_80 = auStack_1d8._8_8_;
                                                          in_q8 = auStack_1d8;
                                                          piVar19 = (int *)UnityEngine.Rect::get_x
                                                                                     (&uStack_88,0);
                                                          uVar9 = UnityEngine.Rect::get_width
                                                                            (&uStack_88,0);
                                                          iVar11 = *piStack_200;
                                                          if (((*(byte *)(iVar11 + 0xad) & 1) != 0)
                                                             && (*(int *)(iVar11 + 0x60) == 0)) {
                                                            func_0x00e97f1c();
                                                            iVar11 = *piStack_200;
                                                          }
                                                          iVar11 = *(int *)(*(int *)(iVar11 + 0x50)
                                                                           + 0x9c);
                                                          unaff_r11 = (int *)0x0;
                                                          if (iVar11 == 0) goto LAB_001e21d2;
                                                          unaff_d13 = CONCAT44(uVar9,uVar9);
                                                          if (*(int **)(iVar11 + 0xc) <= piStack_1fc
                                                             ) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                          }
                                                          iVar11 = *(int *)(iVar11 + (int)
                                                  piStack_1fc * 4 + 0x10);
                                                  puStack_208 = (undefined4 *)
                                                                func_0x00e919f4(*piStack_214);
                                                  System.Collections.Generic.List<Cookie>::_ctor
                                                            (puStack_208,*puStack_218);
                                                  uVar29 = FloatVectorMult(unaff_d13,
                                                                           0x3f0000003f000000,2,0x20
                                                                          );
                                                  iVar11 = iVar11 * 0x20 + -0x20;
                                                  iVar10 = -1;
                                                  uVar22 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,
                                                                     0x20);
                                                  uVar29 = FloatVectorAdd(CONCAT44(piVar19,piVar19),
                                                                          uVar29,2);
                                                  in_q8._0_8_ = FloatVectorMult(uVar22,
                                                  0x3f0000003f000000,2,0x20);
                                                  unaff_d11 = FloatVectorSub(uVar29,in_q8._0_8_,2,
                                                                             0x20);
                                                  while( true ) {
                                                    unaff_r11 = (int *)0x0;
                                                    iVar11 = *piStack_200;
                                                    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar11 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar11 = *piStack_200;
                                                    }
                                                    piVar19 = piStack_204;
                                                    iVar11 = *(int *)(*(int *)(iVar11 + 0x50) + 0x9c
                                                                     );
                                                    if (iVar11 == 0) goto LAB_001e21d2;
                                                    if (*(int **)(iVar11 + 0xc) <= piStack_1fc) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    iVar10 = iVar10 + 1;
                                                    if (*(int *)(iVar11 + (int)piStack_1fc * 4 +
                                                                0x10) <= iVar10) break;
                                                    iVar11 = func_0x00e919f4(*puStack_20c);
                                                    UIImage::_ctor(iVar11,0);
                                                    if (iVar11 == 0) goto LAB_001e21d2;
                                                    piStack_230 = (int *)0x0;
                                                    UIImage::AddObject(iVar11,piVar19,0,0x11);
                                                    uVar9 = UnityEngine.Rect::get_width
                                                                      (&uStack_88,0);
                                                    in_q8._0_8_ = FloatVectorMult(CONCAT44(uVar9,
                                                  uVar9),0xbf000000bf000000,2,0x20);
                                                  unaff_d13 = FloatVectorAdd(unaff_d11,in_q8._0_8_,2
                                                                            );
                                                  unaff_r10 = (int *)UnityEngine.Rect::get_y
                                                                               (&uStack_88,0);
                                                  uVar9 = UnityEngine.Rect::get_width(&uStack_88,0);
                                                  piStack_230 = (int *)UnityEngine.Rect::get_height
                                                                                 (&uStack_88,0);
                                                  piVar19 = (int *)0x0;
                                                  uStack_1e8 = auVar25._0_8_;
                                                  uStack_1e0 = auVar25._8_8_;
                                                  uStack_22c = 0;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_1e8,(int)unaff_d13,unaff_r10,
                                                             uVar9);
                                                  unaff_r11 = (int *)0x0;
                                                  piStack_230 = uStack_1e0._4_4_;
                                                  uStack_22c = 0;
                                                  UIImage::set_Rect(iVar11,(undefined4)uStack_1e8,
                                                                    uStack_1e8._4_4_,
                                                                    (undefined4)uStack_1e0);
                                                  if (puStack_208 == (undefined4 *)0x0)
                                                  goto LAB_001e21d2;
                                                  func_0x00e97d5c(&iStack_78,0x16);
                                                  (*(code *)*puStack_74)(iStack_78,iVar11);
                                                  unaff_d11 = FloatVectorAdd(unaff_d11,
                                                                             0x4200000042000000,2);
                                                  unaff_r10 = piStack_210;
                                                  }
                                                  if (unaff_r10[0x17] == 0) goto LAB_001e21d2;
                                                  func_0x00e97d5c(&iStack_78,0x16);
                                                  (*(code *)*puStack_74)(iStack_78,puStack_208);
                                                  piStack_1fc = (int *)((int)piStack_1fc + 1);
                                                  unaff_r11 = piVar19;
                                                  }
                                                  piVar19 = unaff_r11;
                                                  if (unaff_r10[0x17] != 0) {
                                                    iVar11 = 0;
                                                    piVar19 = &iStack_78;
                                                    goto LAB_001e1ec6;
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
LAB_001e21d2:
      func_0x00e899f0();
LAB_001e21d6:
      func_0x00e899f0();
      goto LAB_001e21da;
    }
  }
LAB_001e21de:
  func_0x00e89c8c();
  iVar11 = func_0x001c50f0();
  uVar22 = in_q8._0_8_;
  uVar29 = CONCAT44(extraout_s1_07,extraout_s0);
  uStack_234 = 0x1e21e7;
  iVar11 = *(int *)(iVar11 + 0x68);
  uVar9 = extraout_r1_01;
  ppiStack_238 = &piStack_20;
  if (iVar11 == 0) {
    iVar11 = func_0x00e899f0();
    uVar22 = in_q8._0_8_;
    uVar29 = CONCAT44(extraout_s1_08,extraout_s0_00);
    uVar9 = extraout_r1_02;
  }
  puVar15 = *(undefined4 **)(iVar11 + 0x40);
  if (puVar15 != (undefined4 *)0x0) {
    uVar22 = CONCAT44(uVar9,uVar9);
    uVar29 = CONCAT44((int)((ulonglong)uVar29 >> 0x20),puVar15[0x1c]);
  }
  uVar22 = FixedToFP(uVar22,0,0,0,0x20);
  uVar22 = FloatVectorMult(uVar22,uVar29,2,0x20);
  if (puVar15 != (undefined4 *)0x0) {
    puVar15[0x16] = (int)uVar22;
    return puVar15;
  }
  iVar11 = func_0x00e899f0(0,uVar9,0);
  uStack_23c = 0x90e27;
  ppppiStack_248 = &pppiStack_240;
  if (*(int *)(iVar11 + 0x40) != 0) {
    return (undefined4 *)(uint)*(byte *)(*(int *)(iVar11 + 0x40) + 0x41);
  }
  pppiStack_240 = &ppiStack_238;
  iStack_2dc = func_0x00e899f0(0);
  cVar3 = cRam0141c708;
  uStack_244 = 0x90e3d;
  uStack_2a0 = auVar25._0_8_;
  uStack_298 = auVar25._8_8_;
  puStack_2ac = auStack_380;
  iStack_2b8 = iRam000912a8 + 0x90e78;
  puStack_2bc = PTR____gxx_personality_sj0_0127c070;
  iStack_2b0 = (uRam000912ac | 1) + 0x90e8c;
  pppppiStack_2b4 = &ppppiStack_248;
  uStack_290 = unaff_d10;
  uStack_288 = unaff_d11;
  uStack_280 = unaff_d12;
  uStack_278 = unaff_d13;
  uStack_270 = unaff_d14;
  func_0x00e0bfbc(auStack_2d4);
  if (cVar3 == '\0') {
    puStack_2d0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar9;
    puStack_2d0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    puStack_2d0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar9;
    puStack_2d0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar9;
    puStack_2d0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar9;
    cRam0141c708 = '\x01';
  }
  uStack_330 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_32c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_328 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar15 = &uStack_324;
  uStack_324 = 0;
  uStack_334 = 0;
  uStack_320 = uStack_330;
  uStack_31c = uStack_32c;
  uStack_318 = uStack_328;
  if (*(int *)(iStack_2dc + 0x3c) == 0) {
LAB_00091274:
    puStack_2d0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_374 = (undefined4 *)PTR_DAT_0127d2bc;
    puStack_2d0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_344,*(int *)(iStack_2dc + 0x3c),*(undefined4 *)PTR_DAT_0127d2bc);
    uStack_324 = uStack_344;
    uStack_320 = uStack_340;
    uStack_31c = uStack_33c;
    uStack_318 = uStack_338;
    puStack_368 = (undefined4 *)PTR_DAT_0127d150;
    puStack_36c = (undefined4 *)PTR_DAT_0127d19c;
    while( true ) {
      puStack_2d0 = (undefined4 *)0x11;
      iVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_324,*puStack_368);
      puVar21 = puStack_368;
      if (iVar11 != 1) break;
      puStack_2d0 = (undefined4 *)0x12;
      piVar5 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_324,*puStack_36c);
      if (piVar5 == (int *)0x0) {
        puStack_2d0 = (undefined4 *)0x1;
        piVar5 = (int *)func_0x00e899f0();
      }
      if (piVar5[0xf] == 0) {
        puStack_2d0 = (undefined4 *)0x2;
        piVar5 = (int *)func_0x00e899f0();
      }
      puStack_2d0 = (undefined4 *)0x3;
      piStack_370 = piVar5;
      func_0x00e97d5c(&uStack_314,5);
      puStack_2d0 = (undefined4 *)0x4;
      (*(code *)*puStack_310)(uStack_314);
      if (piStack_370[0x10] == 0) {
        puStack_2d0 = (undefined4 *)0x5;
        func_0x00e899f0();
      }
      puStack_2d0 = (undefined4 *)0x6;
      func_0x00e97d5c(&uStack_30c,5);
      puStack_2d0 = (undefined4 *)0x7;
      (*(code *)*puStack_308)(uStack_30c);
      if (piStack_370[0x11] == 0) {
        puStack_2d0 = (undefined4 *)0x8;
        func_0x00e899f0();
      }
      puStack_2d0 = (undefined4 *)0x9;
      func_0x00e97d5c(&uStack_304,5);
      puStack_2d0 = (undefined4 *)0xa;
      (*(code *)*puStack_300)(uStack_304);
      if (piStack_370[0x12] == 0) {
        puStack_2d0 = (undefined4 *)0xb;
        func_0x00e899f0();
      }
      puStack_2d0 = (undefined4 *)0xc;
      func_0x00e97d5c(&uStack_2fc,5);
      puStack_2d0 = (undefined4 *)0xd;
      (*(code *)*puStack_2f8)(uStack_2fc);
      if (piStack_370[0x13] == 0) {
        puStack_2d0 = (undefined4 *)0xe;
        func_0x00e899f0();
      }
      puStack_2d0 = (undefined4 *)0xf;
      func_0x00e97d5c(&uStack_2f4,5);
      puStack_2d0 = (undefined4 *)0x10;
      (*(code *)*puStack_2f0)(uStack_2f4);
    }
    unaff_r10 = (int *)0x0;
    puVar15 = (undefined4 *)0xffffffff;
    uStack_354 = uStack_324;
    uStack_350 = uStack_320;
    uStack_34c = uStack_31c;
    uStack_348 = uStack_318;
    puStack_2d0 = (undefined4 *)0xffffffff;
    iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
    if (iVar11 != 0) {
      puStack_2d0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_2e4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_2d0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_2e0)(uStack_2e4);
      piVar19 = (int *)0x0;
      piStack_370 = (int *)0x0;
      uStack_2d8 = 0;
      if (*(int *)(iStack_2dc + 0x3c) == 0) goto LAB_00091274;
      puStack_2d0 = (undefined4 *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_334,*(int *)(iStack_2dc + 0x3c),*puStack_374);
      puStack_368 = puVar21;
      while( true ) {
        puStack_2d0 = (undefined4 *)0x17;
        iVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           (&uStack_334,*puStack_368);
        piVar19 = piStack_370;
        if (iVar11 != 1) break;
        puStack_2d0 = (undefined4 *)0x18;
        iVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_334,*puStack_36c);
        if (iVar11 == 0) {
          puStack_2d0 = (undefined4 *)0x13;
          iVar11 = func_0x00e899f0();
        }
        if (*(int *)(iVar11 + 0x50) == 0) {
          puStack_2d0 = (undefined4 *)0x14;
          func_0x00e899f0();
        }
        puStack_2d0 = (undefined4 *)0x15;
        func_0x00e97d5c(&uStack_2ec,5);
        puStack_2d0 = (undefined4 *)0x16;
        (*(code *)*puStack_2e8)(uStack_2ec);
      }
      puVar15 = (undefined4 *)0xffffffff;
      uStack_364 = uStack_334;
      uStack_360 = uStack_330;
      uStack_35c = uStack_32c;
      uStack_358 = uStack_328;
      puStack_2d0 = (undefined4 *)0xffffffff;
      iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar11 != 0) {
        puStack_2d0 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_2e4,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_2d0 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_2e0)(uStack_2e4);
        puStack_2d0 = (undefined4 *)0xffffffff;
        UIPanelX::Draw(iStack_2dc);
        puVar15 = (undefined4 *)func_0x00e0bfa4(auStack_2d4);
        return puVar15;
      }
    }
  }
  puStack_2d0 = puVar15;
  func_0x00e899f0();
  puStack_2d0 = (undefined4 *)0xffffffff;
  func_0x00085808(unaff_r10);
  puStack_2d0 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_2d0 = (undefined4 *)0xffffffff;
  iStack_418 = func_0x00085808(piVar19);
  *(char *)(extraout_r3 + 0x10) = (char)iStack_418;
  cVar3 = cRam0141c70c;
  uStack_384 = 0x912a7;
  uStack_3e0 = auVar25._0_8_;
  uStack_3d8 = auVar25._8_8_;
  puStack_3ec = (undefined1 *)&puStack_450;
  iStack_3f8 = iRam00091514 + 0x912ea;
  puStack_3fc = PTR____gxx_personality_sj0_0127c070;
  iStack_3f0 = (uRam00091518 | 1) + 0x912fc;
  ppppppiStack_3f4 = &pppppiStack_388;
  uStack_3d0 = unaff_d10;
  uStack_3c8 = unaff_d11;
  uStack_3c0 = unaff_d12;
  uStack_3b8 = unaff_d13;
  uStack_3b0 = unaff_d14;
  pppppiStack_388 = &ppppiStack_248;
  func_0x00e0bfbc(auStack_414);
  if (cVar3 == '\0') {
    uStack_410 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar9;
    uStack_410 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_410 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar9;
    uStack_410 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar9;
    uStack_410 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar9;
    cRam0141c70c = '\x01';
  }
  uStack_434 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_430 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_42c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_438 = 0;
  uStack_410 = 0xffffffff;
  UIPanelX::Destory(iStack_418);
  if (*(int *)(iStack_418 + 0x3c) == 0) {
LAB_000914ca:
    puVar15 = (undefined4 *)func_0x00e0bfa4(auStack_414);
    return puVar15;
  }
  uStack_410 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_438,*(int *)(iStack_418 + 0x3c),*(undefined4 *)PTR_DAT_0127d2bc);
  puStack_44c = (undefined4 *)PTR_DAT_0127d150;
  puStack_450 = (undefined4 *)PTR_DAT_0127d19c;
  while( true ) {
    uStack_410 = 3;
    iVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                       (&uStack_438,*puStack_44c);
    if (iVar11 != 1) break;
    uStack_410 = 4;
    iVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_438,*puStack_450);
    if (iVar11 != 0) {
      uStack_410 = 1;
      func_0x00e97d5c(&uStack_428,7);
      uStack_410 = 2;
      (*(code *)*puStack_424)(uStack_428);
    }
  }
  uStack_448 = uStack_438;
  uStack_444 = uStack_434;
  uStack_440 = uStack_430;
  uStack_43c = uStack_42c;
  uStack_410 = 0xffffffff;
  iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
  if (iVar11 == 0) {
    uStack_410 = 0xffffffff;
    func_0x00e899f0();
    uStack_410 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_410 = 0xffffffff;
    func_0x00e97d9c(&uStack_420,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_410 = 0xffffffff;
    (*(code *)*puStack_41c)(uStack_420);
    if (*(int *)(iStack_418 + 0x3c) != 0) {
      uStack_410 = 0xffffffff;
      func_0x00e97d5c(&uStack_420,0x17);
      uStack_410 = 0xffffffff;
      (*(code *)*puStack_41c)(uStack_420);
      goto LAB_000914ca;
    }
  }
  uStack_410 = 0xffffffff;
  func_0x00e899f0();
  uStack_410 = 0xffffffff;
  iVar11 = func_0x00e0bfa0();
  iStack_464 = extraout_r3_00 << 4;
  uStack_454 = 0x91515;
  uStack_45c = 0xffffffff;
  uStack_460 = 1;
  uStack_470 = 0;
  uStack_4b0 = auVar25._0_8_;
  uStack_4a8 = auVar25._8_8_;
  uStack_4a0 = unaff_d10;
  uStack_498 = unaff_d11;
  uStack_490 = unaff_d12;
  uStack_488 = unaff_d13;
  uStack_480 = unaff_d14;
  piStack_46c = unaff_r10;
  piStack_468 = piVar12;
  ppppppiStack_458 = &pppppiStack_388;
  if (*(int *)(iVar11 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_4b8,6);
    (*(code *)*puStack_4b4)(uStack_4b8);
    iVar10 = *(int *)(iVar11 + 0x40);
    if (iVar10 != 0) {
      uStack_4e0 = 0;
      UnityEngine.Mathf::Clamp
                (0,*(undefined4 *)(iVar10 + 0x58),*(undefined4 *)(iVar10 + 0x50),
                 *(undefined4 *)(iVar10 + 0x54));
      if (*(int *)(iVar11 + 0x40) != 0) {
        iVar10 = iVar11 + 0x44;
        uVar9 = UnityEngine.Rect::get_x(iVar10,0);
        uVar22 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar11 + 0x54)),0,0,0,0x20);
        auVar25._0_8_ = 0x41a0000041a00000;
        uVar22 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
        unaff_d10 = FloatVectorAdd(CONCAT44(uVar9,uVar9),uVar22,2);
        uVar9 = UnityEngine.Rect::get_y(iVar10,0);
        unaff_d12 = CONCAT44(uVar9,uVar9);
        uVar9 = UnityEngine.Rect::get_height(iVar10,0);
        unaff_d14 = FloatVectorMult(CONCAT44(uVar9,uVar9),0x3f0000003f000000,2,0x20);
        if (*(int *)(iVar11 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_4b8,0x14);
          puStack_4cc = (undefined4 *)(*(code *)*puStack_4b4)(uStack_4b8);
          if (0 < (int)puStack_4cc) {
            auVar25._0_8_ = FloatVectorAdd(unaff_d10,auVar25._0_8_,2);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d14,2);
            unaff_d14 = 0xbf000000bf000000;
            iVar17 = 0;
            unaff_d12 = FixedToFP(CONCAT44(puStack_4cc,puStack_4cc),0,0,0,0x20);
            do {
              if (*(int *)(iVar11 + 0x3c) == 0) goto LAB_000917c6;
              func_0x00e97d5c(&uStack_4b8,0x1f);
              uVar6 = (*(code *)*puStack_4b4)(uStack_4b8,iVar17);
              iVar7 = 0;
              if (uVar6 != 0) {
                iVar7 = *(int *)(iVar11 + 0x40);
              }
              if (uVar6 == 0 || iVar7 == 0) goto LAB_000917c6;
              auVar26._12_4_ = auVar25._12_4_;
              auVar26._0_8_ = auVar25._0_8_;
              auVar26._8_4_ = *(undefined4 *)(iVar7 + 0x70);
              uStack_4e0 = 0;
              uVar9 = UnityEngine.Mathf::Clamp
                                (0,*(undefined4 *)(iVar7 + 0x58),*(undefined4 *)(iVar7 + 0x50),
                                 *(undefined4 *)(iVar7 + 0x54));
              uVar22 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
              unaff_d11 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar11 + 0x54)),0,0,0,
                                    0x20);
              uVar22 = FloatVectorMult(uVar22,auVar26._8_8_,2,0x20);
              auVar25._0_8_ = auVar26._0_8_;
              uVar22 = FloatVectorAdd(auVar25._0_8_,uVar22,2);
              uVar22 = FloatVectorSub(uVar22,CONCAT44(uVar9,uVar9),2,0x20);
              uVar29 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
              auVar25._8_8_ = FloatVectorAdd(uVar22,uVar29,2);
              fVar8 = (float)UnityEngine.Rect::get_x(iVar10,0);
              uVar22 = FloatVectorAdd(unaff_d11,auVar25._8_8_,2);
              if (fVar8 <= (float)uVar22) {
                uVar13 = *(undefined4 *)(iVar11 + 0x54);
                uStack_4d0 = uVar6;
                uVar9 = UnityEngine.Rect::get_x(iVar10,0);
                if (*(int *)(iVar11 + 0x40) == 0) goto LAB_000917c6;
                uVar22 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
                uVar29 = FloatVectorMult(unaff_d12,
                                         CONCAT44(extraout_s1_03,
                                                  *(undefined4 *)(*(int *)(iVar11 + 0x40) + 0x70)),2
                                         ,0x20);
                lVar23 = FloatVectorAdd(auVar25._8_8_,uVar22,2);
                uVar22 = FloatVectorAdd(CONCAT44(uVar9,uVar9),uVar29,2);
                if ((float)uVar22 < (float)lVar23) {
                  uVar13 = *(undefined4 *)(iVar11 + 0x54);
                  uVar9 = UnityEngine.Rect::get_x(iVar10,0);
                  if (*(int *)(iVar11 + 0x40) == 0) goto LAB_000917c6;
                  uVar22 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
                  uVar30 = FloatVectorMult(unaff_d12,
                                           CONCAT44(extraout_s1_04,
                                                    *(undefined4 *)(*(int *)(iVar11 + 0x40) + 0x70))
                                           ,2,0x20);
                  uVar29 = auVar25._0_8_;
                  uVar28 = FloatVectorAdd(auVar25._8_8_,uVar22,2);
                  unaff_d11 = FloatVectorAdd(CONCAT44(uVar9,uVar9),uVar30,2);
                  uVar9 = UnityEngine.Rect::get_x(iVar10,0);
                  lVar23 = (ulonglong)extraout_s3_00 << 0x20;
                  uVar22 = CONCAT44(extraout_s1_05,*(undefined4 *)(iVar11 + 0x54));
                  uVar30 = FloatVectorSub(uVar28,unaff_d11,2,0x20);
                  uVar28 = FixedToFP(uVar22,0,0,0,0x20);
                  uVar28 = FloatVectorSub(CONCAT44(uVar9,uVar9),uVar28,2,0x20);
                  auVar25._8_8_ = FloatVectorAdd(uVar30,uVar28,2);
                  auVar25._0_8_ = uVar29;
                }
                uVar13 = (undefined4)((ulonglong)uVar22 >> 0x20);
                uVar9 = (undefined4)((ulonglong)lVar23 >> 0x20);
                uVar6 = uStack_4d0;
              }
              else {
                uVar9 = UnityEngine.Rect::get_x(iVar10,0);
                if (*(int *)(iVar11 + 0x40) == 0) goto LAB_000917c6;
                unaff_d11 = CONCAT44(uVar9,uVar9);
                unaff_d13 = FloatVectorMult(unaff_d12,
                                            CONCAT44(extraout_s1_01,
                                                     *(undefined4 *)(*(int *)(iVar11 + 0x40) + 0x70)
                                                    ),2,0x20);
                uVar9 = UnityEngine.Rect::get_x(iVar10,0);
                uVar29 = FloatVectorAdd(unaff_d11,unaff_d13,2);
                uVar22 = FloatVectorSub(CONCAT44(uVar9,uVar9),auVar25._8_8_,2,0x20);
                auVar25._8_8_ = FloatVectorSub(uVar29,uVar22,2,0x20);
                uVar9 = extraout_s3;
                uVar13 = extraout_s1_02;
              }
              uVar29 = FixedToFP(CONCAT44(uVar9,*(undefined4 *)(iVar11 + 0x58)),0,0,0,0x20);
              puStack_4dc = (undefined4 *)0x0;
              uVar22 = FixedToFP(CONCAT44(uVar13,*(undefined4 *)(iVar11 + 0x54)),0,0,0,0x20);
              uVar28 = FloatVectorMult(uVar29,0xbf000000bf000000,2,0x20);
              uStack_4e0 = (uint)uVar29;
              uVar29 = FloatVectorAdd(unaff_d10,uVar28,2);
              uStack_4c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_4c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              uStack_4bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              uStack_4c8 = 0;
              UnityEngine.Rect::_ctor(&uStack_4c8,auVar25._8_4_,(int)uVar29,(int)uVar22);
              uStack_4e0 = uStack_4bc;
              UISliderIAP.UIIAPIcon::set_Rect(uVar6,uStack_4c8,uStack_4c4,uStack_4c0);
              uStack_4e0 = *(uint *)(iVar11 + 0x50);
              UISliderIAP.UIIAPIcon::SetClip
                        (uVar6,*(undefined4 *)(iVar11 + 0x44),*(undefined4 *)(iVar11 + 0x48),
                         *(undefined4 *)(iVar11 + 0x4c));
              iVar17 = iVar17 + 1;
            } while (iVar17 < (int)puStack_4cc);
          }
          return puStack_4cc;
        }
      }
    }
  }
LAB_000917c6:
  uVar22 = func_0x00e899f0();
  uStack_564 = (undefined4)((ulonglong)uVar22 >> 0x20);
  iStack_59c = (int)uVar22;
  uStack_4e4 = 0x917cb;
  uStack_540 = auVar25._0_8_;
  uStack_538 = auVar25._8_8_;
  puStack_570 = (undefined1 *)&uStack_5f0;
  puVar21 = *(undefined4 **)PTR____stack_chk_guard_0127c00c;
  uVar9 = 0x141c710;
  puVar15 = &uStack_564;
  uStack_548 = uStack_4d0;
  uStack_54c = uStack_4d4;
  uStack_550 = uStack_4d8;
  uStack_558 = uStack_4e0;
  puStack_554 = puStack_4dc;
  uVar6 = (uint)bRam0141c710;
  puStack_580 = PTR____gxx_personality_sj0_0127c070;
  iStack_57c = iRam00091b40 + 0x91848;
  iStack_574 = (uRam00091b44 | 1) + 0x91850;
  pppppppuStack_578 = &ppppppiStack_4e8;
  uStack_560 = extraout_r2;
  uStack_55c = extraout_r3_01;
  puStack_544 = puVar21;
  uStack_530 = unaff_d10;
  uStack_528 = unaff_d11;
  uStack_520 = unaff_d12;
  uStack_518 = unaff_d13;
  uStack_510 = unaff_d14;
  ppppppiStack_4e8 = (int ******)&ppppppiStack_458;
  func_0x00e0bfbc(auStack_598);
  if (uVar6 == 0) {
    puVar15 = (undefined4 *)0xffffffff;
    uStack_594 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar13;
    uStack_594 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    uStack_594 = 0xffffffff;
    uVar13 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar13;
    uStack_594 = 0xffffffff;
    uVar13 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar13;
    uStack_594 = 0xffffffff;
    uVar13 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar13;
    bRam0141c710 = 1;
  }
  uStack_5b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_5bc = 0;
  if (*(int *)(iStack_59c + 0x40) == 0) {
    uStack_594 = 0xffffffff;
    func_0x00e899f0();
    uVar20 = uStack_4d8;
LAB_00091b1a:
    uStack_594 = uVar9;
    func_0x00e899f0();
  }
  else {
    uVar9 = 0xffffffff;
    uStack_594 = 0xffffffff;
    func_0x00e97d5c(&uStack_5a4,8);
    uVar20 = uStack_548;
    puVar15 = puStack_554;
    uVar6 = uStack_558;
    puVar21 = puStack_5a0;
    uStack_594 = 0xffffffff;
    uStack_5f0 = uStack_558;
    puStack_5ec = puStack_554;
    uStack_5e8 = uStack_550;
    uStack_5e4 = uStack_54c;
    uStack_5e0 = uStack_548;
    puStack_5dc = puStack_5a0;
    (*(code *)*puStack_5a0)(uStack_5a4,uStack_564,uStack_560,uStack_55c);
    if (*(int *)(iStack_59c + 0x3c) == 0) goto LAB_00091b1a;
    uStack_594 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_5bc,*(int *)(iStack_59c + 0x3c),*(undefined4 *)PTR_DAT_0127d2bc);
    puStack_5d4 = (undefined4 *)PTR_DAT_0127d150;
    puStack_5d8 = (undefined4 *)PTR_DAT_0127d19c;
    do {
      do {
        uStack_594 = 5;
        iVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           (&uStack_5bc,*puStack_5d4);
        if (iVar11 != 1) goto LAB_00091a38;
        uStack_594 = 6;
        iVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_5bc,*puStack_5d8);
        if (iVar11 == 0) {
          uStack_594 = 1;
          func_0x00e899f0();
          iVar11 = extraout_r2_00;
        }
        uStack_594 = 2;
        iStack_5d0 = iVar11;
        iVar11 = UIControl::get_Enable(iVar11,0);
      } while (iVar11 == 0);
      uStack_594 = 3;
      func_0x00e97d5c(&uStack_5ac,8,iStack_5d0);
      uVar20 = uStack_558;
      uStack_594 = 4;
      uStack_5f0 = uStack_558;
      puStack_5ec = puStack_554;
      uStack_5e8 = uStack_550;
      uStack_5e4 = uStack_54c;
      uStack_5e0 = uStack_548;
      puStack_5dc = puStack_5a8;
      iVar11 = (*(code *)*puStack_5a8)(uStack_5ac,uStack_564,uStack_560,uStack_55c);
    } while (iVar11 == 0);
    puVar15 = (undefined4 *)0x1;
    puVar21 = (undefined4 *)0x71;
    while( true ) {
      uVar9 = 0;
      uVar6 = 0xffffffff;
      uStack_5cc = uStack_5bc;
      uStack_5c8 = uStack_5b8;
      uStack_5c4 = uStack_5b4;
      uStack_5c0 = uStack_5b0;
      uStack_594 = 0xffffffff;
      iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar11 == 0) break;
      uStack_594 = 0xffffffff;
      func_0x00e97d9c(&uStack_5a4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_594 = 0xffffffff;
      (*(code *)*puStack_5a0)(uStack_5a4);
      if ((puVar21 == (undefined4 *)0x61) || (puVar21 != (undefined4 *)0x71)) {
        uStack_594 = 0xffffffff;
        uStack_5f0 = uStack_558;
        puStack_5ec = puStack_554;
        uStack_5e8 = uStack_550;
        uStack_5e4 = uStack_54c;
        uStack_5e0 = uStack_548;
        puVar15 = (undefined4 *)UIPanelX::HandleInput(iStack_59c,uStack_564,uStack_560,uStack_55c);
      }
      func_0x00e0bfa4(auStack_598);
      if (*(undefined4 **)PTR____stack_chk_guard_0127c00c == puStack_544) {
        return puVar15;
      }
      func_0x00e0bf54();
LAB_00091a38:
      puVar21 = (undefined4 *)0x61;
      puVar15 = (undefined4 *)0x0;
    }
  }
  uStack_594 = uVar6;
  func_0x00e899f0();
  uStack_594 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_594 = 0xffffffff;
  func_0x00085808(uVar9);
  iVar11 = *(int *)(extraout_r3_02 + 0x28);
  iStack_604 = extraout_r3_02 << 4;
  iStack_5fc = (int)puVar21 << 6;
  uStack_5f4 = 0x91b3f;
  uStack_614 = auVar25._0_8_;
  uStack_60c = uVar9;
  uStack_608 = uVar20;
  puStack_600 = puVar15;
  pppppppuStack_5f8 = &ppppppiStack_4e8;
  if (cRam0141c714 == '\0') {
    uVar9 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar9;
    cRam0141c714 = '\x01';
  }
  auVar27._4_12_ = auVar25._4_12_;
  auVar27._0_4_ = uStack_5f0;
  if (extraout_r1 == *(undefined4 **)(iVar11 + 0x40)) {
    if (extraout_r2_01 != 3) {
      return *(undefined4 **)(iVar11 + 0x40);
    }
    if (*(int *)(iVar11 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_61c,0x14);
      uVar9 = (*(code *)*puStack_618)(uStack_61c);
      iVar10 = *(int *)(iVar11 + 8);
      if (iVar10 != 0) {
        uVar22 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
        uVar13 = func_0x00e0bf50(extraout_r3_02,(int)uVar22);
        uVar9 = func_0x00e97d9c(&uStack_61c,1,*(undefined4 *)PTR_DAT_0127d394,iVar10);
        uVar16 = 1;
        pcVar18 = (code *)*puStack_618;
        uVar24 = auVar27._0_4_;
        goto LAB_00091c44;
      }
    }
  }
  else if (extraout_r1 != (undefined4 *)0x0) {
    iVar10 = *(int *)(iVar11 + 8);
    uVar9 = UIControl::get_Id(extraout_r1,0);
    if (iVar10 != 0) {
      func_0x00e97d9c(&uStack_61c,1,*(undefined4 *)PTR_DAT_0127d394,iVar10);
      uVar22 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
      uVar16 = 0;
      pcVar18 = (code *)*puStack_618;
      uVar24 = auVar27._0_4_;
      uVar13 = (undefined4)uVar22;
      uVar9 = uVar13;
LAB_00091c44:
      puVar15 = (undefined4 *)(*pcVar18)(uVar9,uStack_61c,iVar11,uVar16,uVar13,uVar24,puStack_618);
      return puVar15;
    }
  }
  puVar15 = (undefined4 *)func_0x00e899f0();
  if (cRam0141c68c == '\x01') {
    uVar9 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar9 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar9;
    cRam0141c68c = '\x01';
  }
  uVar9 = func_0x00e919f4(uVar9);
  System.Collections.ArrayList::_ctor(uVar9,0);
  puVar15[0xd] = uVar9;
  UIControl::_ctor(puVar15,0);
  UIControl::set_Visible(puVar15,0,0);
  *(undefined1 *)((int)puVar15 + 0x21) = 0;
  return puVar15;
LAB_001e1ec6:
  func_0x00e97d5c(piVar19,0x14);
  iVar10 = (*(code *)*puStack_74)(iStack_78);
  if (iVar10 <= iVar11) {
    piVar5 = (int *)unaff_r10[0x18];
    piStack_204 = unaff_r11;
    if (piVar5 != (int *)0x0) {
      piVar14 = (int *)0x4;
      piVar19 = &iStack_78;
      goto LAB_001e1f8e;
    }
    goto LAB_001e21d2;
  }
  if (unaff_r10[0x17] == 0) goto LAB_001e21d6;
  iVar10 = 0;
  while( true ) {
    func_0x00e97d5c(piVar19,0x1f);
    iVar17 = (*(code *)*puStack_74)(iStack_78,iVar11);
    if (iVar17 == 0) goto LAB_001e21d2;
    func_0x00e97d5c(piVar19,0x14);
    iVar17 = (*(code *)*puStack_74)(iStack_78);
    if (iVar17 <= iVar10) break;
    if (unaff_r10[0x17] == 0) goto LAB_001e21d2;
    func_0x00e97d5c(piVar19,0x1f);
    iVar17 = (*(code *)*puStack_74)(iStack_78,iVar11);
    if (iVar17 == 0) goto LAB_001e21d2;
    func_0x00e97d5c(piVar19,0x1f);
    uVar9 = (*(code *)*puStack_74)(iStack_78,iVar10);
    func_0x00e97d5c(piVar19,0xf,unaff_r10);
    (*(code *)*puStack_74)(iStack_78,uVar9);
    iVar10 = iVar10 + 1;
    if (unaff_r10[0x17] == 0) goto LAB_001e21d6;
  }
  iVar11 = iVar11 + 1;
  if (unaff_r10[0x17] == 0) goto LAB_001e21d2;
  goto LAB_001e1ec6;
  while( true ) {
    puVar15 = (undefined4 *)func_0x00e919f4(*puStack_20c);
    UIImage::_ctor(puVar15,0);
    if ((int *)piVar5[3] <= piVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar15 != (undefined4 *)0x0) &&
       (iVar11 = func_0x00e87760(*(undefined4 *)(*piVar5 + 0x18),*puVar15), iVar11 == 0))
    goto LAB_001e21de;
    piVar5[(int)piVar14] = (int)puVar15;
    iVar11 = unaff_r10[0x18];
    if (iVar11 == 0) break;
    if (*(int **)(iVar11 + 0xc) <= piVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = *(int *)(iVar11 + (int)piVar14 * 4);
    piStack_1fc = piVar14;
    if (iVar11 == 0) break;
    piStack_230 = (int *)0x0;
    UIImage::AddObject(iVar11,piStack_204,0,0x12);
    iVar11 = unaff_r10[0x18];
    if (iVar11 == 0) break;
    if (*(int **)(iVar11 + 0xc) <= piVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (unaff_r10[0x17] == 0) break;
    iVar10 = unaff_r10[0x1b];
    func_0x00e97d5c(piVar19,0x1f);
    iVar10 = (*(code *)*puStack_74)(iStack_78,(char)iVar10);
    if (iVar10 == 0) break;
    func_0x00e97d5c(piVar19,0x1f);
    iVar10 = (*(code *)*puStack_74)(iStack_78,piVar12);
    if (iVar10 == 0) break;
    UIImage::get_Rect(&uStack_1f8,iVar10,0);
    iVar11 = *(int *)(iVar11 + (int)piStack_1fc * 4);
    if (iVar11 == 0) break;
    piStack_230 = piStack_1ec;
    uStack_22c = 0;
    UIImage::set_Rect(iVar11,uStack_1f8,uStack_1f4,uStack_1f0);
    piVar4 = piStack_1fc;
    iVar11 = unaff_r10[0x18];
    if (iVar11 == 0) break;
    if (*(int **)(iVar11 + 0xc) <= piVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar9 = *(undefined4 *)(iVar11 + (int)piVar4 * 4);
    func_0x00e97d5c(piVar19,0xf,unaff_r10);
    (*(code *)*puStack_74)(iStack_78,uVar9);
    piVar5 = (int *)unaff_r10[0x18];
    piVar14 = (int *)((int)piVar4 + 1);
    unaff_r11 = piVar4;
    if (piVar5 == (int *)0x0) break;
LAB_001e1f8e:
    piVar12 = piVar14 + -1;
    unaff_r11 = piVar12;
    if (piVar5[3] <= (int)piVar12) {
      iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efc0);
      UISliderIAP::_ctor(iVar11,0);
      unaff_r10[0x1a] = iVar11;
      piVar19 = unaff_r10;
      if (iVar11 != 0) {
        UISliderIAP::Create(iVar11,piStack_204,0);
        IAPUI::SetUIIAP(unaff_r10,0);
        iVar11 = unaff_r10[0x1a];
        func_0x00e97d5c(&iStack_78,0xf,unaff_r10);
        (*(code *)*puStack_74)(iStack_78,iVar11);
        iVar10 = unaff_r10[0xf];
        iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee68);
        NetLoadingUI::_ctor(iVar11,iVar10);
        unaff_r10[0x1e] = iVar11;
        if ((iVar11 != 0) && (NetLoadingUI::Create(iVar11), unaff_r10[0x1e] != 0)) {
          func_0x00e97d5c(&iStack_78,0xd);
          (*(code *)*puStack_74)(iStack_78);
          iVar11 = unaff_r10[0x1e];
          func_0x00e97d5c(&iStack_78,0xf,unaff_r10);
          (*(code *)*puStack_74)(iStack_78,iVar11);
          iVar10 = unaff_r10[0xf];
          iVar11 = 0;
          if (iVar10 != 0) {
            iVar11 = *(int *)(iVar10 + 0x24);
          }
          if (iVar10 != 0 && iVar11 != 0) {
            UIManager::SetEnable(iVar11,0,0);
            UIPanelX::SetUIHandler(unaff_r10,unaff_r10,0);
            iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3c0);
            Shop::_ctor(iVar11,0);
            if (iVar11 != 0) {
              Shop::CreateIAPShopData(iVar11,0);
              puVar15 = (undefined4 *)Shop::GetIAPList(iVar11,0);
              unaff_r10[0x1f] = (int)puVar15;
              return puVar15;
            }
          }
        }
      }
      break;
    }
  }
  goto LAB_001e21d2;
}



// void RefuelUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2001e4

void RefuelUI::_cctor(void)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined4 uStack_28;
  int iStack_24;
  undefined *puStack_20;
  
  if (cRam0141e574 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x395);
    *(undefined4 *)PTR_DAT_0127eeb8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar4;
    cRam0141e574 = '\x01';
  }
  puVar1 = PTR_DAT_0127eeb8;
  **(undefined2 **)(*(int *)PTR_DAT_0127eeb8 + 0x50) = 0x1003;
  func_0x00e87108(uVar4);
  iVar2 = func_0x00e860a0(uVar4,2);
  if (iVar2 == 0) {
    func_0x00e899f0();
    puStack_20 = puVar1;
    iStack_24 = iVar2;
    if (cRam0141e584 == '\0') {
      uVar4 = func_0x00e8e7f8(0xd);
      *(undefined4 *)PTR_DAT_0127c318 = uVar4;
      uVar4 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar4;
      uVar4 = func_0x00e8f1d0(0x4b4);
      cRam0141e584 = '\x01';
      *(undefined4 *)PTR_DAT_0127f0ac = uVar4;
    }
    uStack_28 = extraout_r1;
    uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_28);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar4,0);
    return;
  }
  uVar3 = *(uint *)(iVar2 + 0xc);
  if (uVar3 == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar3 = *(uint *)(iVar2 + 0xc);
  }
  *(undefined1 *)(iVar2 + 0x10) = 0x1d;
  if (uVar3 < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(undefined1 *)(iVar2 + 0x11) = 0x1e;
  *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 4) = iVar2;
  return;
}



// System_String_o* RefuelUI__FormatNum (RefuelUI_o* __this, int32_t val, const MethodInfo* method);
// RVA 0x200290

void RefuelUI::FormatNum(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uStack_18;
  
  if (cRam0141e584 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x4b4);
    cRam0141e584 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0ac = uVar1;
  }
  uStack_18 = param_2;
  uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_18);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar1,0);
  return;
}



// void RefuelUI__ChangeWeapon (RefuelUI_o* __this, int32_t gunID, const MethodInfo* method);
// RVA 0x200340

/* WARNING: Removing unreachable block (ram,0x000887b0) */

uint RefuelUI::ChangeWeapon(longlong *param_1,undefined4 *param_2)

{
  longlong *plVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *unaff_r6;
  undefined4 *puVar14;
  longlong *unaff_r10;
  undefined4 uVar15;
  longlong *plVar16;
  undefined4 uVar17;
  int extraout_r12;
  undefined8 uVar18;
  undefined4 extraout_s3;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined4 *puStack_2c0;
  undefined4 *puStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 *puStack_294;
  undefined4 uStack_290;
  undefined4 *puStack_28c;
  int iStack_288;
  undefined1 auStack_284 [4];
  undefined4 uStack_280;
  undefined *puStack_26c;
  int iStack_268;
  undefined1 ****ppppuStack_264;
  int iStack_260;
  undefined1 *puStack_25c;
  undefined4 uStack_250;
  uint uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined1 ***pppuStack_1f8;
  undefined4 uStack_1f4;
  undefined1 auStack_1f0 [12];
  int iStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 uStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 uStack_1d0;
  undefined4 *puStack_1cc;
  undefined4 uStack_1c8;
  undefined4 *puStack_1c4;
  undefined4 uStack_1c0;
  undefined4 *puStack_1bc;
  int iStack_1b8;
  undefined1 auStack_1b4 [4];
  undefined4 uStack_1b0;
  undefined *puStack_19c;
  int iStack_198;
  undefined1 ***pppuStack_194;
  int iStack_190;
  undefined1 *puStack_18c;
  undefined4 uStack_180;
  uint uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 **ppuStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 *puStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  longlong *plStack_fc;
  longlong *plStack_f8;
  undefined4 *puStack_f4;
  longlong *plStack_f0;
  undefined4 *puStack_ec;
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
  longlong *plStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  longlong lStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  uint uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  longlong lStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  
  uVar4 = 0;
  uVar8 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar19 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar14 = &uStack_50;
  uStack_60 = 0;
  uStack_70 = 0;
  uStack_50 = 0;
  lStack_80 = (ulonglong)uVar8 << 0x20;
  uStack_78 = CONCAT44(uVar20,uVar19);
  uStack_6c = uVar8;
  uStack_68 = uVar19;
  uStack_64 = uVar20;
  uStack_5c = uVar8;
  uStack_58 = uVar19;
  uStack_54 = uVar20;
  uStack_4c = uVar8;
  uStack_48 = uVar19;
  uStack_44 = uVar20;
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 != 0) {
    unaff_r6 = *(undefined4 **)(iVar5 + 0x1c);
  }
  plVar16 = &lStack_80;
  if (iVar5 != 0 && unaff_r6 != (undefined4 *)0x0) {
    uVar6 = unaff_r6[3];
    if (uVar6 < 0x15) {
      func_0x00e89b48();
      uVar6 = func_0x00e89944();
    }
    if (unaff_r6[0x18] == 0) {
      return uVar6;
    }
    if (*(int *)((int)param_1 + 0x5c) != 0) {
      plStack_e0 = (longlong *)0x0;
      UIImage::SetTexture(*(int *)((int)param_1 + 0x5c),unaff_r6[0x18],0,param_2);
      unaff_r10 = (longlong *)0x0;
      if ((int)param_1[0xb] != 0) {
        unaff_r6 = &uStack_90;
        param_2 = *(undefined4 **)((int)param_1 + 0x5c);
        unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                             *(undefined4 *)((int)param_1 + 0x9c));
        UITextImage::get_Rect(unaff_r6,(int)param_1[0xb],0);
        uStack_50 = uStack_90;
        uStack_4c = uStack_8c;
        uStack_48 = uStack_88;
        uStack_44 = uStack_84;
        uVar7 = UnityEngine.Rect::get_height(puVar14,0);
        uVar18 = FixedToFP(unaff_d10,0,0,0,0x20);
        uStack_94 = 0;
        uStack_98 = 0;
        UnityEngine.Vector2::_ctor(&uStack_98,(int)uVar18,uVar7,0);
        if (param_2 != (undefined4 *)0x0) {
          UIImage::SetSize(param_2,uStack_98,uStack_94,0);
          unaff_r10 = &lStack_80;
          if ((int)param_1[0xb] != 0) {
            param_2 = &uStack_a8;
            puVar14 = *(undefined4 **)((int)param_1 + 0x5c);
            UITextImage::get_Rect(param_2,(int)param_1[0xb],0);
            uStack_60 = uStack_a8;
            uStack_5c = uStack_a4;
            uStack_58 = uStack_a0;
            uStack_54 = uStack_9c;
            unaff_r6 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_60,0);
            if ((int)param_1[0xb] != 0) {
              plVar16 = (longlong *)0x0;
              UITextImage::get_Rect(&uStack_b8,(int)param_1[0xb],0);
              uStack_70 = uStack_b8;
              uStack_6c = uStack_b4;
              uStack_68 = uStack_b0;
              uStack_64 = uStack_ac;
              param_2 = (undefined4 *)UnityEngine.Rect::get_y(&uStack_70,0);
              plVar1 = param_1 + 0xb;
              if ((int)*plVar1 != 0) {
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)((int)param_1 + 0x9c));
                param_1 = &lStack_c8;
                UITextImage::get_Rect(param_1,(int)*plVar1,0);
                unaff_d10 = FloatVectorAdd(CONCAT44(unaff_r6,unaff_r6),0x40a0000040a00000,2);
                lStack_80 = lStack_c8;
                uStack_78 = uStack_c0;
                unaff_r10 = (longlong *)UnityEngine.Rect::get_height(&lStack_80,0);
                uVar18 = FixedToFP(unaff_d11,0,0,0,0x20);
                uStack_dc = 0;
                plStack_e0 = unaff_r10;
                uStack_d8 = uVar4;
                uStack_d4 = uVar8;
                uStack_d0 = uVar19;
                uStack_cc = uVar20;
                UnityEngine.Rect::_ctor(&uStack_d8,(int)unaff_d10,param_2,(int)uVar18);
                if (puVar14 != (undefined4 *)0x0) {
                  plStack_e0 = (longlong *)uStack_cc;
                  uStack_dc = 0;
                  uVar8 = UIImage::set_Rect(puVar14,uStack_d8,uStack_d4,uStack_d0);
                  return uVar8;
                }
              }
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_e4 = 0x2044db;
  puStack_100 = puVar14;
  plStack_fc = unaff_r10;
  plStack_f8 = plVar16;
  puStack_f4 = param_2;
  plStack_f0 = param_1;
  puStack_ec = unaff_r6;
  puStack_e8 = auStack_40 + 0x38;
  if (cRam0141e588 == '\0') {
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3b0);
    *(undefined4 *)PTR_DAT_0127eebc = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4f1);
    *(undefined4 *)PTR_DAT_0127f1a0 = uVar7;
    uVar7 = func_0x00e8f1d0(0xf);
    *(undefined4 *)PTR_DAT_0127c440 = uVar7;
    uVar7 = func_0x00e8f1d0(0x8c);
    cRam0141e588 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar7;
  }
  iVar9 = *(int *)(iVar5 + 0x3c);
  iVar10 = 0;
  if (iVar9 != 0) {
    iVar10 = *(int *)(iVar9 + 0x2c);
  }
  if (iVar9 != 0 && iVar10 != 0) {
    iVar10 = UnityEngine.GUIStyle::get_padding(iVar10,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar7 = UIConstant::GetWidthForScreenAdaptived(0,0x1c,0);
    if (iVar10 != 0) {
      UnityEngine.RectOffset::set_right(iVar10,uVar7,0);
      iVar9 = *(int *)(iVar5 + 0x3c);
      iVar10 = 0;
      if (iVar9 != 0) {
        iVar10 = *(int *)(iVar9 + 0x2c);
      }
      if (iVar9 != 0 && iVar10 != 0) {
        iVar10 = UnityEngine.GUIStyle::get_padding(iVar10,0);
        uVar7 = UIConstant::GetWidthForScreenAdaptived(0,0x1e,0);
        if (iVar10 != 0) {
          UnityEngine.RectOffset::set_bottom(iVar10,uVar7,0);
          if (*(int *)(iVar5 + 0x3c) != 0) {
            uVar12 = *(undefined4 *)(iVar5 + 0x80);
            uVar17 = *(undefined4 *)(iVar5 + 0x84);
            uVar7 = *(undefined4 *)(iVar5 + 0x88);
            uVar15 = *(undefined4 *)(iVar5 + 0x8c);
            uVar13 = *(undefined4 *)(iVar5 + 0x90);
            puVar14 = *(undefined4 **)(*(int *)(iVar5 + 0x3c) + 0x2c);
            if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
              uStack_104 = uVar7;
              func_0x00e97f1c();
              uVar7 = uStack_104;
            }
            uStack_110 = 0xb;
            uStack_108 = 0;
            uStack_118 = uVar13;
            uStack_114 = uVar12;
            puStack_10c = puVar14;
            uVar7 = UnityEngine.GUI::TextField(0,uVar17,uVar7,uVar15);
            *(undefined4 *)(iVar5 + 0x80) = uVar7;
            puVar2 = PTR_DAT_0127c380;
            iVar10 = *(int *)PTR_DAT_0127c380;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *(int *)puVar2;
            }
            uVar12 = **(undefined4 **)(iVar10 + 0x50);
            if (((*(byte *)(*(int *)PTR_DAT_0127eebc + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127eebc + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uStack_118 = 0;
            iVar10 = System.Text.RegularExpressions.Regex::Replace
                               (0,uVar7,*(undefined4 *)PTR_DAT_0127f1a0,uVar12);
            *(int *)(iVar5 + 0x80) = iVar10;
            if (iVar10 != 0) {
              uVar6 = System.String::get_Length(iVar10,0);
              if ((int)uVar6 < 1) {
                return uVar6;
              }
              if (*(int *)(iVar5 + 0x80) != 0) {
                uVar7 = System.String::Replace
                                  (*(int *)(iVar5 + 0x80),*(undefined4 *)PTR_DAT_0127c440,
                                   *(undefined4 *)PTR_DAT_0127c930,0);
                uVar7 = System.Int32::Parse(0,uVar7,0);
                *(undefined4 *)(iVar5 + 0x74) = uVar7;
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar10 = GameApp::GetInstance(0,0);
                if ((iVar10 != 0) && (iVar10 = GameApp::GetUserState(iVar10,0), iVar10 != 0)) {
                  uVar12 = UserState::GetCash(iVar10,0);
                  uStack_118 = 0;
                  uVar7 = UnityEngine.Mathf::Clamp(0,uVar7,0,uVar12);
                  *(undefined4 *)(iVar5 + 0x74) = uVar7;
                  uVar7 = FormatNum(uVar7,uVar7);
                  *(undefined4 *)(iVar5 + 0x80) = uVar7;
                  if (*(int *)(iVar5 + 0x60) != 0) {
                    uVar6 = UISliderCustomize::GetScrollerMoving(*(int *)(iVar5 + 0x60),0);
                    if (uVar6 != 0) {
                      return uVar6;
                    }
                    iVar10 = *(int *)(iVar5 + 0x60);
                    if (*(float *)(iVar5 + 0x7c) == 0.0) {
                      if (iVar10 != 0) {
                        fVar11 = 0.0;
LAB_002047c4:
                        UISliderCustomize::SetSelection(iVar10,fVar11,0);
                        *(uint *)(iVar5 + 0x78) = *(uint *)(iVar5 + 0x74);
                        return *(uint *)(iVar5 + 0x74);
                      }
                    }
                    else if (iVar10 != 0) {
                      uVar18 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(iVar5 + 0x74)),0,0,0,
                                         0x20);
                      fVar11 = (float)uVar18 / *(float *)(iVar5 + 0x7c);
                      goto LAB_002047c4;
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
  iVar5 = func_0x00e899f0();
  cVar3 = cRam0141c690;
  uStack_11c = 0x2047db;
  puStack_18c = auStack_1f0;
  iStack_198 = iRam000887fc + 0x885e4;
  puStack_19c = PTR____gxx_personality_sj0_0127c070;
  iStack_190 = (uRam00088800 | 1) + 0x885fc;
  pppuStack_194 = &ppuStack_120;
  uStack_180 = uVar4;
  uStack_17c = uVar8;
  uStack_178 = uVar19;
  uStack_174 = uVar20;
  uStack_170 = unaff_d10;
  uStack_168 = unaff_d11;
  ppuStack_120 = &puStack_e8;
  func_0x00e0bfbc(auStack_1b4);
  if (cVar3 == '\0') {
    uStack_1b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar7;
    uStack_1b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar7;
    uStack_1b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    cRam0141c690 = '\x01';
  }
  uStack_1b0 = 0xffffffff;
  UIControl::Draw(iVar5,0);
  uStack_1b0 = 0xffffffff;
  iVar10 = UIControl::get_Visible(iVar5,0);
  if (iVar10 == 1) {
    if (*(int *)(iVar5 + 0x34) == 0) {
      uStack_1b0 = 0xffffffff;
      func_0x00e899f0();
      uStack_1b0 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_1b0 = 0xffffffff;
      iVar5 = func_0x00085808(puVar14);
      cVar3 = cRam0141c65c;
      iStack_288 = (iVar5 - extraout_r12 * extraout_r12) * 0x20;
      uStack_1f4 = 0x887fb;
      ppppuStack_264 = &pppuStack_1f8;
      puStack_25c = (undefined1 *)&puStack_2c0;
      iStack_268 = iRam00088aac + 0x8883e;
      puStack_26c = PTR____gxx_personality_sj0_0127c070;
      iStack_260 = (uRam00088ab0 | 1) + 0x88850;
      uStack_250 = uVar4;
      uStack_24c = uVar8;
      uStack_248 = uVar19;
      uStack_244 = uVar20;
      uStack_240 = unaff_d10;
      uStack_238 = unaff_d11;
      pppuStack_1f8 = &ppuStack_120;
      func_0x00e0bfbc(auStack_284);
      if (cVar3 == '\0') {
        uStack_280 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar4;
        uStack_280 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar4;
        uStack_280 = 0xffffffff;
        uVar4 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar4;
        uStack_280 = 0xffffffff;
        uVar4 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar4;
        uStack_280 = 0xffffffff;
        uVar4 = func_0x00e8e864(0x80000270);
        *(undefined4 *)PTR_DAT_0127d140 = uVar4;
        cRam0141c65c = '\x01';
      }
      uStack_2a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_2a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_29c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_2a8 = 0;
      uStack_280 = 0xffffffff;
      UIPanelX::Destory(iStack_288);
      if (*(int *)(iStack_288 + 0x4c) == 0) {
LAB_00088a24:
        if (*(int *)(iStack_288 + 0x50) != 0) {
          uStack_280 = 0xffffffff;
          func_0x00e97d5c(&uStack_290,7);
          uStack_280 = 0xffffffff;
          (*(code *)*puStack_28c)(uStack_290);
        }
        if (*(int *)(iStack_288 + 0x54) != 0) {
          uStack_280 = 0xffffffff;
          func_0x00e97d5c(&uStack_290,7);
          uStack_280 = 0xffffffff;
          (*(code *)*puStack_28c)(uStack_290);
        }
        uVar8 = func_0x00e0bfa4(auStack_284);
        return uVar8;
      }
      uStack_280 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_2a8,*(int *)(iStack_288 + 0x4c),*(undefined4 *)PTR_DAT_0127d2ac);
      puStack_2bc = (undefined4 *)PTR_DAT_0127d140;
      puStack_2c0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_280 = 3;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_2a8,*puStack_2bc);
        if (iVar5 != 1) break;
        uStack_280 = 4;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_2a8,*puStack_2c0);
        if (iVar5 != 0) {
          uStack_280 = 1;
          func_0x00e97d5c(&uStack_298,7);
          uStack_280 = 2;
          (*(code *)*puStack_294)(uStack_298);
        }
      }
      uStack_2b8 = uStack_2a8;
      uStack_2b4 = uStack_2a4;
      uStack_2b0 = uStack_2a0;
      uStack_2ac = uStack_29c;
      uStack_280 = 0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar5 == 0) {
        uStack_280 = 0xffffffff;
        func_0x00e899f0();
        uStack_280 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_280 = 0xffffffff;
        func_0x00e97d9c(&uStack_290,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_280 = 0xffffffff;
        (*(code *)*puStack_28c)(uStack_290);
        if (*(int *)(iStack_288 + 0x4c) != 0) {
          uStack_280 = 0xffffffff;
          func_0x00e97d5c(&uStack_290,0x17);
          uStack_280 = 0xffffffff;
          (*(code *)*puStack_28c)(uStack_290);
          goto LAB_00088a24;
        }
      }
      uStack_280 = 0xffffffff;
      func_0x00e899f0();
      uStack_280 = 0xffffffff;
      func_0x00e0bfa0();
      return *(uint *)(extraout_r2_00 + 0x11c);
    }
    uStack_1b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1c0,0x2b);
    uStack_1b0 = 0xffffffff;
    iStack_1b8 = (*(code *)*puStack_1bc)(uStack_1c0);
    if (iStack_1b8 == 0) {
      uStack_1b0 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_1dc = (undefined4 *)PTR_DAT_0127c754;
      puStack_1e0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_1b0 = 9;
      func_0x00e97d9c(&uStack_1c8,1,*puStack_1dc,iStack_1b8);
      uStack_1b0 = 10;
      iVar5 = (*(code *)*puStack_1c4)(uStack_1c8);
      puVar2 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_1b0 = 1;
      func_0x00e97d9c(&uStack_1d8,0,*puStack_1dc,iStack_1b8);
      uStack_1b0 = 2;
      uVar4 = (*(code *)*puStack_1d4)(uStack_1d8);
      uStack_1b0 = 3;
      iVar5 = func_0x0008a690(uVar4,*puStack_1e0);
      if (iVar5 == 0) {
        uStack_1b0 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r2;
      }
      uStack_1b0 = 5;
      iStack_1e4 = iVar5;
      iVar5 = UIControl::get_Visible(iVar5,0);
      if (iVar5 != 0) {
        uStack_1b0 = 6;
        func_0x00e97d5c(&uStack_1d0,5,iStack_1e4);
        uStack_1b0 = 7;
        (*(code *)*puStack_1cc)(uStack_1d0);
      }
    }
    uStack_1b0 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_1b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_1b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1c0,0,*(undefined4 *)puVar2);
      uStack_1b0 = 0xffffffff;
      (*(code *)*puStack_1bc)(uStack_1c0);
    }
  }
  uVar8 = func_0x00e0bfa4(auStack_1b4);
  return uVar8;
}



// void RefuelUI__OnGUI (RefuelUI_o* __this, const MethodInfo* method);
// RVA 0x2004dc

/* WARNING: Removing unreachable block (ram,0x000887b0) */

int RefuelUI::OnGUI(int param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 uVar7;
  undefined4 unaff_r8;
  undefined4 uVar8;
  undefined4 uVar9;
  int extraout_r12;
  undefined4 extraout_s3;
  undefined8 uVar10;
  undefined4 *puStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 uStack_1b0;
  undefined4 *puStack_1ac;
  int iStack_1a8;
  undefined1 auStack_1a4 [4];
  undefined4 uStack_1a0;
  undefined *puStack_18c;
  int iStack_188;
  int ***pppiStack_184;
  int iStack_180;
  undefined1 *puStack_17c;
  int **ppiStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [12];
  int iStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  int iStack_d8;
  undefined1 auStack_d4 [4];
  undefined4 uStack_d0;
  undefined *puStack_bc;
  int iStack_b8;
  int **ppiStack_b4;
  int iStack_b0;
  undefined1 *puStack_ac;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  if (cRam0141e588 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3b0);
    *(undefined4 *)PTR_DAT_0127eebc = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4f1);
    *(undefined4 *)PTR_DAT_0127f1a0 = uVar3;
    uVar3 = func_0x00e8f1d0(0xf);
    *(undefined4 *)PTR_DAT_0127c440 = uVar3;
    uVar3 = func_0x00e8f1d0(0x8c);
    cRam0141e588 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar3;
  }
  iVar4 = *(int *)(param_1 + 0x3c);
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0x2c);
  }
  if (iVar4 != 0 && iVar5 != 0) {
    iVar5 = UnityEngine.GUIStyle::get_padding(iVar5,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = UIConstant::GetWidthForScreenAdaptived(0,0x1c,0);
    if (iVar5 != 0) {
      UnityEngine.RectOffset::set_right(iVar5,uVar3,0);
      iVar4 = *(int *)(param_1 + 0x3c);
      iVar5 = 0;
      if (iVar4 != 0) {
        iVar5 = *(int *)(iVar4 + 0x2c);
      }
      if (iVar4 != 0 && iVar5 != 0) {
        iVar5 = UnityEngine.GUIStyle::get_padding(iVar5,0);
        uVar3 = UIConstant::GetWidthForScreenAdaptived(0,0x1e,0);
        if (iVar5 != 0) {
          UnityEngine.RectOffset::set_bottom(iVar5,uVar3,0);
          if (*(int *)(param_1 + 0x3c) != 0) {
            uVar3 = *(undefined4 *)(param_1 + 0x80);
            uVar9 = *(undefined4 *)(param_1 + 0x84);
            iVar5 = *(undefined4 *)(param_1 + 0x88);
            uVar8 = *(undefined4 *)(param_1 + 0x8c);
            uVar7 = *(undefined4 *)(param_1 + 0x90);
            unaff_r8 = *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x2c);
            if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
              iStack_24 = iVar5;
              func_0x00e97f1c();
              iVar5 = iStack_24;
            }
            uStack_30 = 0xb;
            uStack_28 = 0;
            uStack_38 = uVar7;
            uStack_34 = uVar3;
            uStack_2c = unaff_r8;
            uVar3 = UnityEngine.GUI::TextField(0,uVar9,iVar5,uVar8);
            *(undefined4 *)(param_1 + 0x80) = uVar3;
            puVar1 = PTR_DAT_0127c380;
            iVar5 = *(int *)PTR_DAT_0127c380;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar1;
            }
            uVar7 = **(undefined4 **)(iVar5 + 0x50);
            if (((*(byte *)(*(int *)PTR_DAT_0127eebc + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127eebc + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uStack_38 = 0;
            iVar5 = System.Text.RegularExpressions.Regex::Replace
                              (0,uVar3,*(undefined4 *)PTR_DAT_0127f1a0,uVar7);
            *(int *)(param_1 + 0x80) = iVar5;
            if (iVar5 != 0) {
              iVar5 = System.String::get_Length(iVar5,0);
              if (iVar5 < 1) {
                return iVar5;
              }
              if (*(int *)(param_1 + 0x80) != 0) {
                uVar3 = System.String::Replace
                                  (*(int *)(param_1 + 0x80),*(undefined4 *)PTR_DAT_0127c440,
                                   *(undefined4 *)PTR_DAT_0127c930,0);
                uVar3 = System.Int32::Parse(0,uVar3,0);
                *(undefined4 *)(param_1 + 0x74) = uVar3;
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar5 = GameApp::GetInstance(0,0);
                if ((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0)) {
                  uVar7 = UserState::GetCash(iVar5,0);
                  uStack_38 = 0;
                  uVar3 = UnityEngine.Mathf::Clamp(0,uVar3,0,uVar7);
                  *(undefined4 *)(param_1 + 0x74) = uVar3;
                  uVar3 = FormatNum(uVar3,uVar3);
                  *(undefined4 *)(param_1 + 0x80) = uVar3;
                  if (*(int *)(param_1 + 0x60) != 0) {
                    iVar5 = UISliderCustomize::GetScrollerMoving(*(int *)(param_1 + 0x60),0);
                    if (iVar5 != 0) {
                      return iVar5;
                    }
                    iVar5 = *(int *)(param_1 + 0x60);
                    if (*(float *)(param_1 + 0x7c) == 0.0) {
                      if (iVar5 != 0) {
                        fVar6 = 0.0;
LAB_002047c4:
                        UISliderCustomize::SetSelection(iVar5,fVar6,0);
                        *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x74);
                        return *(int *)(param_1 + 0x74);
                      }
                    }
                    else if (iVar5 != 0) {
                      uVar10 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x74)),0,0,0
                                         ,0x20);
                      fVar6 = (float)uVar10 / *(float *)(param_1 + 0x7c);
                      goto LAB_002047c4;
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
  iVar5 = func_0x00e899f0();
  cVar2 = cRam0141c690;
  uStack_3c = 0x2047db;
  puStack_ac = auStack_110;
  iStack_b8 = iRam000887fc + 0x885e4;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  iStack_b0 = (uRam00088800 | 1) + 0x885fc;
  ppiStack_b4 = &piStack_40;
  piStack_40 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_d4);
  if (cVar2 == '\0') {
    uStack_d0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_d0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    uStack_d0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141c690 = '\x01';
  }
  uStack_d0 = 0xffffffff;
  UIControl::Draw(iVar5,0);
  uStack_d0 = 0xffffffff;
  iVar4 = UIControl::get_Visible(iVar5,0);
  if (iVar4 == 1) {
    if (*(int *)(iVar5 + 0x34) == 0) {
      uStack_d0 = 0xffffffff;
      func_0x00e899f0();
      uStack_d0 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_d0 = 0xffffffff;
      iVar5 = func_0x00085808(unaff_r8);
      cVar2 = cRam0141c65c;
      iStack_1a8 = (iVar5 - extraout_r12 * extraout_r12) * 0x20;
      uStack_114 = 0x887fb;
      pppiStack_184 = &ppiStack_118;
      puStack_17c = (undefined1 *)&puStack_1e0;
      iStack_188 = iRam00088aac + 0x8883e;
      puStack_18c = PTR____gxx_personality_sj0_0127c070;
      iStack_180 = (uRam00088ab0 | 1) + 0x88850;
      ppiStack_118 = &piStack_40;
      func_0x00e0bfbc(auStack_1a4);
      if (cVar2 == '\0') {
        uStack_1a0 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar3;
        uStack_1a0 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        uStack_1a0 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar3;
        uStack_1a0 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar3;
        uStack_1a0 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x80000270);
        *(undefined4 *)PTR_DAT_0127d140 = uVar3;
        cRam0141c65c = '\x01';
      }
      uStack_1c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_1c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_1bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_1c8 = 0;
      uStack_1a0 = 0xffffffff;
      UIPanelX::Destory(iStack_1a8);
      if (*(int *)(iStack_1a8 + 0x4c) == 0) {
LAB_00088a24:
        if (*(int *)(iStack_1a8 + 0x50) != 0) {
          uStack_1a0 = 0xffffffff;
          func_0x00e97d5c(&uStack_1b0,7);
          uStack_1a0 = 0xffffffff;
          (*(code *)*puStack_1ac)(uStack_1b0);
        }
        if (*(int *)(iStack_1a8 + 0x54) != 0) {
          uStack_1a0 = 0xffffffff;
          func_0x00e97d5c(&uStack_1b0,7);
          uStack_1a0 = 0xffffffff;
          (*(code *)*puStack_1ac)(uStack_1b0);
        }
        iVar5 = func_0x00e0bfa4(auStack_1a4);
        return iVar5;
      }
      uStack_1a0 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_1c8,*(int *)(iStack_1a8 + 0x4c),*(undefined4 *)PTR_DAT_0127d2ac);
      puStack_1dc = (undefined4 *)PTR_DAT_0127d140;
      puStack_1e0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_1a0 = 3;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1c8,*puStack_1dc);
        if (iVar5 != 1) break;
        uStack_1a0 = 4;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_1c8,*puStack_1e0);
        if (iVar5 != 0) {
          uStack_1a0 = 1;
          func_0x00e97d5c(&uStack_1b8,7);
          uStack_1a0 = 2;
          (*(code *)*puStack_1b4)(uStack_1b8);
        }
      }
      uStack_1d8 = uStack_1c8;
      uStack_1d4 = uStack_1c4;
      uStack_1d0 = uStack_1c0;
      uStack_1cc = uStack_1bc;
      uStack_1a0 = 0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar5 == 0) {
        uStack_1a0 = 0xffffffff;
        func_0x00e899f0();
        uStack_1a0 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_1a0 = 0xffffffff;
        func_0x00e97d9c(&uStack_1b0,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_1a0 = 0xffffffff;
        (*(code *)*puStack_1ac)(uStack_1b0);
        if (*(int *)(iStack_1a8 + 0x4c) != 0) {
          uStack_1a0 = 0xffffffff;
          func_0x00e97d5c(&uStack_1b0,0x17);
          uStack_1a0 = 0xffffffff;
          (*(code *)*puStack_1ac)(uStack_1b0);
          goto LAB_00088a24;
        }
      }
      uStack_1a0 = 0xffffffff;
      func_0x00e899f0();
      uStack_1a0 = 0xffffffff;
      func_0x00e0bfa0();
      return *(int *)(extraout_r2_00 + 0x11c);
    }
    uStack_d0 = 0xffffffff;
    func_0x00e97d5c(&uStack_e0,0x2b);
    uStack_d0 = 0xffffffff;
    iStack_d8 = (*(code *)*puStack_dc)(uStack_e0);
    if (iStack_d8 == 0) {
      uStack_d0 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_fc = (undefined4 *)PTR_DAT_0127c754;
      puStack_100 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_d0 = 9;
      func_0x00e97d9c(&uStack_e8,1,*puStack_fc,iStack_d8);
      uStack_d0 = 10;
      iVar5 = (*(code *)*puStack_e4)(uStack_e8);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_d0 = 1;
      func_0x00e97d9c(&uStack_f8,0,*puStack_fc,iStack_d8);
      uStack_d0 = 2;
      uVar3 = (*(code *)*puStack_f4)(uStack_f8);
      uStack_d0 = 3;
      iVar5 = func_0x0008a690(uVar3,*puStack_100);
      if (iVar5 == 0) {
        uStack_d0 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r2;
      }
      uStack_d0 = 5;
      iStack_104 = iVar5;
      iVar5 = UIControl::get_Visible(iVar5,0);
      if (iVar5 != 0) {
        uStack_d0 = 6;
        func_0x00e97d5c(&uStack_f0,5,iStack_104);
        uStack_d0 = 7;
        (*(code *)*puStack_ec)(uStack_f0);
      }
    }
    uStack_d0 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_d8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_e0,0,*(undefined4 *)puVar1);
      uStack_d0 = 0xffffffff;
      (*(code *)*puStack_dc)(uStack_e0);
    }
  }
  iVar5 = func_0x00e0bfa4(auStack_d4);
  return iVar5;
}



// void RefuelUI__Draw (RefuelUI_o* __this, const MethodInfo* method);
// RVA 0x2007dc

/* WARNING: Removing unreachable block (ram,0x000887b0) */

undefined4 RefuelUI::Draw(int param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 unaff_r8;
  int extraout_r12;
  undefined4 *puStack_1a0;
  undefined4 *puStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  int iStack_168;
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  int iStack_148;
  undefined1 **ppuStack_144;
  int iStack_140;
  undefined1 *puStack_13c;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [12];
  int iStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141c690;
  puStack_6c = auStack_d0;
  iStack_78 = iRam000887fc + 0x885e4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00088800 | 1) + 0x885fc;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141c690 = '\x01';
  }
  uStack_90 = 0xffffffff;
  UIControl::Draw(param_1,0);
  uStack_90 = 0xffffffff;
  iVar4 = UIControl::get_Visible(param_1,0);
  if (iVar4 == 1) {
    if (*(int *)(param_1 + 0x34) == 0) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_90 = 0xffffffff;
      iVar4 = func_0x00085808(unaff_r8);
      cVar2 = cRam0141c65c;
      iStack_168 = (iVar4 - extraout_r12 * extraout_r12) * 0x20;
      uStack_d4 = 0x887fb;
      ppuStack_144 = &puStack_d8;
      puStack_13c = (undefined1 *)&puStack_1a0;
      iStack_148 = iRam00088aac + 0x8883e;
      puStack_14c = PTR____gxx_personality_sj0_0127c070;
      iStack_140 = (uRam00088ab0 | 1) + 0x88850;
      puStack_d8 = auStack_68 + 0x60;
      func_0x00e0bfbc(auStack_164);
      if (cVar2 == '\0') {
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x80000270);
        *(undefined4 *)PTR_DAT_0127d140 = uVar3;
        cRam0141c65c = '\x01';
      }
      uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_180 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_188 = 0;
      uStack_160 = 0xffffffff;
      UIPanelX::Destory(iStack_168);
      if (*(int *)(iStack_168 + 0x4c) == 0) {
LAB_00088a24:
        if (*(int *)(iStack_168 + 0x50) != 0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        if (*(int *)(iStack_168 + 0x54) != 0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        uVar3 = func_0x00e0bfa4(auStack_164);
        return uVar3;
      }
      uStack_160 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_188,*(int *)(iStack_168 + 0x4c),*(undefined4 *)PTR_DAT_0127d2ac);
      puStack_19c = (undefined4 *)PTR_DAT_0127d140;
      puStack_1a0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_160 = 3;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_188,*puStack_19c);
        if (iVar4 != 1) break;
        uStack_160 = 4;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_188,*puStack_1a0);
        if (iVar4 != 0) {
          uStack_160 = 1;
          func_0x00e97d5c(&uStack_178,7);
          uStack_160 = 2;
          (*(code *)*puStack_174)(uStack_178);
        }
      }
      uStack_198 = uStack_188;
      uStack_194 = uStack_184;
      uStack_190 = uStack_180;
      uStack_18c = uStack_17c;
      uStack_160 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar4 == 0) {
        uStack_160 = 0xffffffff;
        func_0x00e899f0();
        uStack_160 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_160 = 0xffffffff;
        func_0x00e97d9c(&uStack_170,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_160 = 0xffffffff;
        (*(code *)*puStack_16c)(uStack_170);
        if (*(int *)(iStack_168 + 0x4c) != 0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,0x17);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
          goto LAB_00088a24;
        }
      }
      uStack_160 = 0xffffffff;
      func_0x00e899f0();
      uStack_160 = 0xffffffff;
      func_0x00e0bfa0();
      return *(undefined4 *)(extraout_r2_00 + 0x11c);
    }
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,0x2b);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
    if (iStack_98 == 0) {
      uStack_90 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_bc = (undefined4 *)PTR_DAT_0127c754;
      puStack_c0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_90 = 9;
      func_0x00e97d9c(&uStack_a8,1,*puStack_bc,iStack_98);
      uStack_90 = 10;
      iVar4 = (*(code *)*puStack_a4)(uStack_a8);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b8,0,*puStack_bc,iStack_98);
      uStack_90 = 2;
      uVar3 = (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 3;
      iVar4 = func_0x0008a690(uVar3,*puStack_c0);
      if (iVar4 == 0) {
        uStack_90 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r2;
      }
      uStack_90 = 5;
      iStack_c4 = iVar4;
      iVar4 = UIControl::get_Visible(iVar4,0);
      if (iVar4 != 0) {
        uStack_90 = 6;
        func_0x00e97d5c(&uStack_b0,5,iStack_c4);
        uStack_90 = 7;
        (*(code *)*puStack_ac)(uStack_b0);
      }
    }
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
  }
  uVar3 = func_0x00e0bfa4(auStack_94);
  return uVar3;
}



// bool RefuelUI__HandleInput (RefuelUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x2007e4

void RefuelUI::HandleInput(void)

{
  UIPanelX::HandleInput();
  return;
}



// void RefuelUI__HandleEvent (RefuelUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x200818

void RefuelUI::HandleEvent(int param_1,undefined *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined4 uVar10;
  undefined *puVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  int *piVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  int iVar26;
  undefined1 uVar27;
  int extraout_r1;
  uint extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r2;
  int extraout_r2_00;
  uint extraout_r2_01;
  int extraout_r2_02;
  int iVar28;
  code *pcVar29;
  undefined *unaff_r8;
  undefined4 *unaff_r10;
  undefined4 *puVar30;
  undefined4 unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined8 unaff_d8;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  ulonglong uVar34;
  longlong lVar35;
  undefined1 auStack_6a0 [16];
  longlong lStack_690;
  undefined8 uStack_688;
  undefined4 uStack_680;
  uint uStack_67c;
  undefined4 uStack_678;
  undefined4 uStack_674;
  undefined4 uStack_670;
  uint uStack_66c;
  undefined4 uStack_668;
  undefined4 uStack_664;
  undefined4 uStack_660;
  uint uStack_65c;
  undefined4 uStack_658;
  undefined4 uStack_654;
  longlong lStack_650;
  undefined8 uStack_648;
  undefined4 uStack_640;
  uint uStack_63c;
  undefined4 uStack_638;
  undefined4 uStack_634;
  undefined4 uStack_630;
  uint uStack_62c;
  undefined4 uStack_628;
  undefined4 uStack_624;
  undefined4 uStack_620;
  uint uStack_61c;
  undefined4 uStack_618;
  undefined4 uStack_614;
  undefined8 uStack_610;
  undefined4 uStack_584;
  undefined4 uStack_580;
  undefined4 uStack_57c;
  undefined4 uStack_574;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
  undefined4 uStack_564;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  undefined4 uStack_554;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined4 *puStack_508;
  undefined8 uStack_504;
  undefined4 *puStack_4fc;
  undefined4 uStack_4f8;
  uint uStack_4f4;
  undefined4 *puStack_4f0;
  undefined4 uStack_4ec;
  int iStack_4e8;
  undefined4 ******ppppppuStack_4e4;
  undefined4 uStack_4e0;
  uint uStack_4dc;
  undefined4 uStack_4d8;
  int iStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  uint uStack_4bc;
  uint uStack_4b8;
  undefined4 *puStack_4b4;
  int iStack_4b0;
  int iStack_4ac;
  undefined4 *puStack_4a8;
  int *piStack_4a4;
  int iStack_4a0;
  int iStack_49c;
  uint uStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  uint uStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  uint uStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  uint uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 *puStack_418;
  undefined8 uStack_414;
  undefined4 *puStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  uint uStack_3fc;
  int iStack_3f8;
  int *****pppppiStack_3f4;
  undefined4 uStack_3f0;
  uint uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d0;
  uint uStack_3cc;
  undefined4 *puStack_3c8;
  int *piStack_3c4;
  int iStack_3c0;
  uint uStack_3bc;
  undefined4 *puStack_3b8;
  int *piStack_3b4;
  undefined4 *puStack_3b0;
  undefined4 uStack_3ac;
  int iStack_3a8;
  int iStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  uint uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  uint uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  uint uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 *puStack_324;
  undefined8 uStack_320;
  int iStack_318;
  undefined4 *puStack_314;
  undefined4 uStack_310;
  undefined4 *puStack_30c;
  undefined4 *puStack_308;
  undefined4 uStack_304;
  int *****pppppiStack_300;
  undefined4 uStack_2fc;
  uint uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 *puStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  uint uStack_2d8;
  int iStack_2d4;
  undefined4 *puStack_2d0;
  int iStack_2cc;
  undefined4 *puStack_2c8;
  undefined4 *puStack_2c4;
  int *piStack_2c0;
  int iStack_2bc;
  undefined4 *puStack_2b8;
  uint uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  uint uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  uint uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  uint uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 *puStack_234;
  int ****ppppiStack_210;
  undefined4 uStack_20c;
  uint uStack_208;
  undefined4 uStack_204;
  undefined4 *puStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 *puStack_1ec;
  undefined4 *puStack_1e8;
  int iStack_1e4;
  int iStack_1e0;
  undefined4 *puStack_1dc;
  int iStack_1d8;
  int iStack_1d4;
  int *piStack_1d0;
  undefined4 *puStack_1cc;
  uint uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  uint uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  uint uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  uint uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 *puStack_148;
  undefined *puStack_144;
  undefined4 *puStack_140;
  undefined4 uStack_13c;
  undefined *puStack_138;
  undefined4 *puStack_134;
  undefined4 *puStack_130;
  int ***pppiStack_12c;
  undefined4 uStack_128;
  uint uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  uint uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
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
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  int **ppiStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined *puStack_34;
  code *pcStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  pcVar29 = (code *)0x141e58c;
  if (cRam0141e58c == '\0') {
    uVar10 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar10;
    uVar10 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar10;
    cRam0141e58c = '\x01';
  }
  puVar11 = *(undefined **)(param_1 + 0x60);
  if (param_2 == puVar11) {
    if (puVar11 != (undefined *)0x0) {
      uVar10 = UISliderCustomize::GetScrollerPos(puVar11,0);
      uVar33 = FloatVectorMult(CONCAT44(uVar10,uVar10),
                               CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x7c)),2,0x20);
      uVar33 = FPToFixed(uVar33,0,0,3,0x20);
      uVar19 = (undefined4)uVar33;
      *(undefined4 *)(param_1 + 0x74) = uVar19;
      *(undefined4 *)(param_1 + 0x78) = uVar19;
      uVar10 = FormatNum(uVar19,uVar10,uVar19);
      *(undefined4 *)(param_1 + 0x80) = uVar10;
      return;
    }
  }
  else if (param_2 == *(undefined **)(param_1 + 0x50)) {
    if (*(int *)(param_1 + 8) != 0) {
      func_0x00e97d9c(&uStack_1c,1,*(undefined4 *)PTR_DAT_0127d394);
      pcVar29 = (code *)*puStack_18;
      uStack_24 = 0;
      puStack_20 = puStack_18;
      (*pcVar29)(uStack_1c,param_1,1,0);
      iVar12 = AudioManager::GetInstance(0,0);
      param_2 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      param_1 = 0;
      if (iVar12 != 0) {
        uVar10 = *(undefined4 *)(*(int *)(*(int *)param_2 + 0x50) + 8);
        goto LAB_00204974;
      }
    }
  }
  else {
    if (param_2 != *(undefined **)(param_1 + 0x54)) {
      return;
    }
    if (*(int *)(param_1 + 8) != 0) {
      func_0x00e97d9c(&uStack_1c,1,*(undefined4 *)PTR_DAT_0127d394);
      pcVar29 = (code *)*puStack_18;
      uStack_24 = 0;
      puStack_20 = puStack_18;
      (*pcVar29)(uStack_1c,param_1,0,0);
      iVar12 = AudioManager::GetInstance(0,0);
      param_2 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      param_1 = 0;
      if (iVar12 != 0) {
        uVar10 = **(undefined4 **)(*(int *)param_2 + 0x50);
LAB_00204974:
        AudioManager::PlaySound(iVar12,uVar10,0);
        return;
      }
    }
  }
  func_0x00e899f0();
  uStack_28 = 0x204985;
  iStack_38 = param_1;
  puStack_34 = param_2;
  pcStack_30 = pcVar29;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (cRam0141e590 == '\0') {
    uVar10 = func_0x00e8e7f8(0x3ad);
    *(undefined4 *)PTR_DAT_0127eec0 = uVar10;
    uVar10 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar10;
    uVar10 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar10;
    iVar12 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef2c = *(int *)(iVar12 + 0x30) + 0x168;
    iVar12 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef30 = *(int *)(iVar12 + 0x30) + 0x17c;
    iVar12 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef34 = *(int *)(iVar12 + 0x30) + 400;
    iVar12 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef38 = *(int *)(iVar12 + 0x30) + 0x1a4;
    iVar12 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef3c = *(int *)(iVar12 + 0x30) + 0x1b8;
    iVar12 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef40 = *(int *)(iVar12 + 0x30) + 0x1cc;
    iVar12 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef44 = *(int *)(iVar12 + 0x30) + 0x1e0;
    cRam0141e590 = '\x01';
  }
  puVar9 = PTR_DAT_0127eec0;
  puVar11 = PTR_DAT_0127ca38;
  **(undefined2 **)(*(int *)PTR_DAT_0127eec0 + 0x50) = 0x2003;
  uVar10 = *(undefined4 *)puVar11;
  func_0x00e87108(uVar10);
  iVar12 = func_0x00e860a0(uVar10,2);
  if (iVar12 != 0) {
    uVar13 = *(uint *)(iVar12 + 0xc);
    if (uVar13 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar13 = *(uint *)(iVar12 + 0xc);
    }
    *(undefined1 *)(iVar12 + 0x10) = 0x23;
    if (uVar13 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar12 + 0x11) = 0x25;
    *(int *)(*(int *)(*(int *)puVar9 + 0x50) + 4) = iVar12;
    uVar10 = *(undefined4 *)puVar11;
    func_0x00e87108(uVar10);
    iVar12 = func_0x00e860a0(uVar10,2);
    if (iVar12 != 0) {
      uVar13 = *(uint *)(iVar12 + 0xc);
      if (uVar13 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar13 = *(uint *)(iVar12 + 0xc);
      }
      *(undefined1 *)(iVar12 + 0x10) = 0x22;
      if (uVar13 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar12 + 0x11) = 0x24;
      *(int *)(*(int *)(*(int *)puVar9 + 0x50) + 8) = iVar12;
      uVar10 = *(undefined4 *)puVar11;
      func_0x00e87108(uVar10);
      iVar12 = func_0x00e860a0(uVar10,2);
      if (iVar12 != 0) {
        uVar13 = *(uint *)(iVar12 + 0xc);
        if (uVar13 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar13 = *(uint *)(iVar12 + 0xc);
        }
        *(undefined1 *)(iVar12 + 0x10) = 0x21;
        if (uVar13 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar12 + 0x11) = 0x27;
        *(int *)(*(int *)(*(int *)puVar9 + 0x50) + 0xc) = iVar12;
        uVar10 = *(undefined4 *)puVar11;
        func_0x00e87108(uVar10);
        iVar12 = func_0x00e860a0(uVar10,2);
        if (iVar12 != 0) {
          uVar13 = *(uint *)(iVar12 + 0xc);
          if (uVar13 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar13 = *(uint *)(iVar12 + 0xc);
          }
          *(undefined1 *)(iVar12 + 0x10) = 0x20;
          if (uVar13 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar12 + 0x11) = 0x26;
          *(int *)(*(int *)(*(int *)puVar9 + 0x50) + 0x10) = iVar12;
          uVar10 = *(undefined4 *)puVar11;
          func_0x00e87108(uVar10);
          uVar10 = func_0x00e860a0(uVar10,6);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    (0,uVar10,*(undefined4 *)PTR_DAT_0127ef2c,0);
          puVar8 = PTR_DAT_0127d124;
          *(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 0x14) = uVar10;
          uVar10 = *(undefined4 *)puVar8;
          func_0x00e87108(uVar10);
          uVar10 = func_0x00e86138(uVar10,2,2);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    (0,uVar10,*(undefined4 *)PTR_DAT_0127ef30,0);
          *(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 0x18) = uVar10;
          uVar10 = *(undefined4 *)puVar11;
          func_0x00e87108(uVar10);
          uVar10 = func_0x00e860a0(uVar10,7);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    (0,uVar10,*(undefined4 *)PTR_DAT_0127ef34,0);
          *(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 0x1c) = uVar10;
          uVar10 = *(undefined4 *)puVar11;
          func_0x00e87108(uVar10);
          uVar10 = func_0x00e860a0(uVar10,7);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    (0,uVar10,*(undefined4 *)PTR_DAT_0127ef38,0);
          *(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 0x20) = uVar10;
          uVar10 = *(undefined4 *)puVar11;
          func_0x00e87108(uVar10);
          uVar10 = func_0x00e860a0(uVar10,7);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    (0,uVar10,*(undefined4 *)PTR_DAT_0127ef3c,0);
          *(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 0x24) = uVar10;
          uVar10 = *(undefined4 *)puVar11;
          func_0x00e87108(uVar10);
          uVar10 = func_0x00e860a0(uVar10,7);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    (0,uVar10,*(undefined4 *)PTR_DAT_0127ef40,0);
          *(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 0x28) = uVar10;
          uVar10 = *(undefined4 *)puVar11;
          func_0x00e87108(uVar10);
          uVar10 = func_0x00e860a0(uVar10,7);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    (0,uVar10,*(undefined4 *)PTR_DAT_0127ef44,0);
          *(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 0x2c) = uVar10;
          return;
        }
      }
    }
  }
  puVar14 = (undefined4 *)func_0x00e899f0();
  uStack_3c = 0x204d1b;
  puVar11 = (undefined *)0x141e59c;
  ppiStack_40 = &piStack_2c;
  if (cRam0141e59c == '\0') {
    uVar10 = func_0x00e8e7f8(900);
    *(undefined4 *)PTR_DAT_0127efe8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x3ad);
    *(undefined4 *)PTR_DAT_0127eec0 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    cRam0141e59c = '\x01';
  }
  uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_98 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_80 = 0;
  uStack_90 = 0;
  uStack_a0 = 0;
  uStack_70 = 0;
  puVar14[0x21] = 4;
  uStack_8c = uStack_9c;
  uStack_88 = uStack_98;
  uStack_84 = uStack_94;
  uStack_7c = uStack_9c;
  uStack_78 = uStack_98;
  uStack_74 = uStack_94;
  uStack_6c = uStack_9c;
  uStack_68 = uStack_98;
  uStack_64 = uStack_94;
  iVar12 = Res2DManager::GetInstance(0,0);
  if (iVar12 != 0) {
    puVar11 = *(undefined **)(iVar12 + 0x1c);
  }
  puVar17 = &uStack_70;
  if (iVar12 != 0 && puVar11 != (undefined *)0x0) {
    if (*(uint *)(puVar11 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (puVar14[0x1b] != 0) {
      unaff_r11 = *(undefined4 *)(puVar11 + 0x20);
      puVar11 = (undefined *)0x0;
      UISliderTab::Clear(puVar14[0x1b],0);
      if (puVar14[0x1b] != 0) {
        uStack_124 = 0;
        UISliderTab::SetBackground(puVar14[0x1b],unaff_r11,4,0x30);
        unaff_r10 = &uStack_70;
        if (puVar14[0x1b] != 0) {
          uStack_124 = 0;
          UISliderTab::SetSlider(puVar14[0x1b],unaff_r11,4,0x35);
          unaff_r8 = (undefined *)puVar14[0x1b];
          iVar12 = extraout_r1;
          if (unaff_r8 != (undefined *)0x0) {
            iVar12 = *(int *)(unaff_r8 + 0x54);
          }
          if (unaff_r8 != (undefined *)0x0 && iVar12 != 0) {
            puVar17 = &uStack_b0;
            UIImage::get_Rect(puVar17,iVar12,0);
            uStack_70 = uStack_b0;
            uStack_6c = uStack_ac;
            uStack_68 = uStack_a8;
            uStack_64 = uStack_a4;
            uVar33 = UnityEngine.Rect::get_x(&uStack_70,0);
            iVar12 = (int)((ulonglong)uVar33 >> 0x20);
            puVar11 = (undefined *)uVar33;
            iVar15 = puVar14[0x1b];
            if (iVar15 != 0) {
              iVar12 = *(int *)(iVar15 + 0x54);
            }
            if (iVar15 != 0 && iVar12 != 0) {
              puVar17 = &uStack_c0;
              UIImage::get_Rect(puVar17,iVar12,0);
              uStack_80 = uStack_c0;
              uStack_7c = uStack_bc;
              uStack_78 = uStack_b8;
              uStack_74 = uStack_b4;
              puVar16 = (undefined4 *)UnityEngine.Rect::get_y(&uStack_80,0);
              iVar15 = puVar14[0x1b];
              iVar12 = 0;
              if (iVar15 != 0) {
                iVar12 = *(int *)(iVar15 + 0x54);
              }
              if (iVar15 != 0 && iVar12 != 0) {
                puStack_110 = puVar16;
                UIImage::get_Rect(&uStack_d0,iVar12,0);
                uStack_90 = uStack_d0;
                uStack_8c = uStack_cc;
                uStack_88 = uStack_c8;
                uStack_84 = uStack_c4;
                uVar33 = UnityEngine.Rect::get_width(&uStack_90,0);
                iVar12 = (int)((ulonglong)uVar33 >> 0x20);
                puVar17 = (undefined4 *)uVar33;
                iVar15 = puVar14[0x1b];
                if (iVar15 != 0) {
                  iVar12 = *(int *)(iVar15 + 0x54);
                  puStack_10c = puVar14;
                }
                if (iVar15 != 0 && iVar12 != 0) {
                  puVar14 = (undefined4 *)0x0;
                  UIImage::get_Rect(&uStack_e0,iVar12,0);
                  uStack_a0 = uStack_e0;
                  uStack_9c = uStack_dc;
                  uStack_98 = uStack_d8;
                  uStack_94 = uStack_d4;
                  uStack_124 = UnityEngine.Rect::get_height(&uStack_a0,0);
                  uStack_120 = 0;
                  UISliderTab::SetClipRect(unaff_r8,puVar11,puStack_110,puVar17);
                  puVar11 = PTR_DAT_0127eec0;
                  unaff_r8 = PTR_DAT_0127ccd8;
                  unaff_r10 = (undefined4 *)0x0;
                  puStack_110 = (undefined4 *)PTR_DAT_0127efe8;
                  while( true ) {
                    iVar12 = *(int *)unaff_r8;
                    uVar13 = (uint)*(byte *)(iVar12 + 0xad);
                    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
                       (uVar13 = *(uint *)(iVar12 + 0x60), uVar13 == 0)) {
                      func_0x00e97f1c();
                      iVar12 = *(int *)unaff_r8;
                      uVar13 = extraout_r1_00;
                    }
                    puVar17 = puStack_10c;
                    if ((int)(uint)*(byte *)(*(int *)(iVar12 + 0x50) + 0x78) <= (int)unaff_r10)
                    break;
                    puVar17 = (undefined4 *)func_0x00e919f4(*puStack_110);
                    UITab::_ctor(puVar17,0);
                    iVar12 = *(int *)puVar11;
                    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar12 = *(int *)puVar11;
                    }
                    piVar18 = *(int **)(*(int *)(iVar12 + 0x50) + 0x18);
                    if (piVar18 == (int *)0x0 || puVar17 == (undefined4 *)0x0) goto LAB_002050c2;
                    uStack_124 = (uint)*(byte *)((int)piVar18 +
                                                *(int *)(piVar18[2] + 8) * (int)unaff_r10 *
                                                *(int *)(*piVar18 + 0x80) + 0x10);
                    uStack_120 = 0;
                    UITab::AddObject(puVar17,0,unaff_r11,4);
                    piVar18 = *(int **)(*(int *)(*(int *)puVar11 + 0x50) + 0x18);
                    if (piVar18 == (int *)0x0) goto LAB_002050c2;
                    uStack_124 = (uint)*(byte *)((int)piVar18 +
                                                (*(int *)(piVar18[2] + 8) * (int)unaff_r10 + 1) *
                                                *(int *)(*piVar18 + 0x80) + 0x10);
                    uStack_120 = 0;
                    UITab::AddObject(puVar17,1,unaff_r11,4);
                    UITab::GetObjectRect(&uStack_f0,puVar17,0,0);
                    uStack_124 = uStack_e4;
                    uStack_120 = 0;
                    UITab::set_Rect(puVar17,uStack_f0,uStack_ec,uStack_e8);
                    UIControl::set_Enable(puVar17,0,0);
                    if (puStack_10c[0x1b] == 0) goto LAB_002050c2;
                    func_0x00e97d5c(&uStack_60,0x11);
                    (*(code *)*puStack_5c)(uStack_60,puVar17);
                    unaff_r10 = (undefined4 *)((int)unaff_r10 + 1);
                  }
                  puVar11 = (undefined *)puStack_10c[0x1b];
                  if (puVar11 != (undefined *)0x0) {
                    uVar13 = *(uint *)(puVar11 + 0x54);
                  }
                  if (puVar11 != (undefined *)0x0 && uVar13 != 0) {
                    puVar14 = (undefined4 *)0x0;
                    UIImage::get_Rect(&uStack_100,uVar13,0);
                    uStack_124 = uStack_100;
                    uStack_120 = uStack_fc;
                    uStack_11c = uStack_f8;
                    uStack_118 = uStack_f4;
                    uStack_114 = 0;
                    UISliderTab::SetScroller(puVar11,0,0x43250000,0x43250000);
                    iVar15 = puVar17[0x1b];
                    iVar12 = 0;
                    if (iVar15 != 0) {
                      iVar12 = *(int *)(iVar15 + 0x3c);
                    }
                    if (iVar15 != 0 && iVar12 != 0) {
                      puVar14 = (undefined4 *)0x0;
                      UIScroller::set_DeltaTime(iVar12,0x3c83126f,0);
                      puVar11 = (undefined *)puVar17[0x1b];
                      uStack_104 = 0;
                      uStack_108 = 0;
                      UnityEngine.Vector2::_ctor(&uStack_108,0x41c80000,0x41c80000,0);
                      if (puVar11 != (undefined *)0x0) {
                        UISliderTab::SetVelocity(puVar11,uStack_108,uStack_104,0);
                        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar12 = GameApp::GetInstance(0,0);
                        if ((iVar12 != 0) && (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 != 0))
                        {
                          iVar12 = GameMode::IsVSMode(iVar12,puVar17[0x21],0);
                          if (puVar17[0x1b] != 0) {
                            UISliderTab::SetSelection(puVar17[0x1b],iVar12 != 1,0);
                            return;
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
LAB_002050c2:
  uVar33 = func_0x00e899f0();
  puVar16 = (undefined4 *)((ulonglong)uVar33 >> 0x20);
  iStack_1d4 = (int)uVar33;
  uStack_128 = 0x2050c7;
  iVar12 = 0x141e5a0;
  puStack_144 = unaff_r8;
  puStack_140 = unaff_r10;
  uStack_13c = unaff_r11;
  puStack_138 = puVar11;
  puStack_134 = puVar14;
  puStack_130 = puVar17;
  pppiStack_12c = &ppiStack_40;
  if (cRam0141e5a0 == '\0') {
    puStack_1ec = puVar16;
    uVar10 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8f1d0(0x49d);
    uVar33 = CONCAT44(puStack_1ec,iStack_1d4);
    *(undefined4 *)PTR_DAT_0127d408 = uVar10;
    cRam0141e5a0 = '\x01';
  }
  puStack_1ec = (undefined4 *)((ulonglong)uVar33 >> 0x20);
  iStack_1d4 = (int)uVar33;
  uStack_168 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_16c = 0;
  uStack_15c = 0;
  uStack_158 = uStack_168;
  uStack_154 = uStack_164;
  uStack_150 = uStack_160;
  if (*(int *)(iStack_1d4 + 0x54) != 0) {
    UIComboBox::Clear(*(int *)(iStack_1d4 + 0x54),0);
    iVar15 = Res2DManager::GetInstance(0,0);
    uVar33 = CONCAT44(puStack_1ec,iStack_1d4);
    if (iVar15 != 0) {
      iVar12 = *(int *)(iVar15 + 0x1c);
    }
    if (iVar15 != 0 && iVar12 != 0) {
      if (*(uint *)(iVar12 + 0xc) < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar33 = CONCAT44(puStack_1ec,iStack_1d4);
      if (puVar16 != (undefined4 *)0x0) {
        uVar13 = puVar16[3];
        iVar12 = *(int *)(iVar12 + 0x20);
        if (uVar13 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar13 = puVar16[3];
        }
        iStack_1d8 = extraout_r2;
        if (uVar13 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar33 = CONCAT44(puStack_1ec,iStack_1d4);
        if (iVar12 != 0) {
          uStack_208 = (uint)*(byte *)((int)puVar16 + 0x12);
          uStack_204 = 0;
          iStack_1e0 = iVar12;
          UnitUI::GetModulePositionRect(&uStack_17c,iVar12,0,*(undefined1 *)((int)puVar16 + 0x11));
          uStack_15c = uStack_17c;
          uStack_158 = uStack_178;
          uStack_154 = uStack_174;
          uStack_150 = uStack_170;
          iVar15 = *(int *)(iStack_1d4 + 0x54);
          uStack_1c8 = UnityEngine.Rect::get_x(&uStack_15c,0);
          uVar10 = UnityEngine.Rect::get_y(&uStack_15c,0);
          uVar19 = UnityEngine.Rect::get_height(&uStack_15c,0);
          iVar12 = iStack_1d8;
          uVar33 = CONCAT44(puStack_1ec,iStack_1d4);
          if (iStack_1d8 != 0) {
            puStack_1cc = (undefined4 *)UnityEngine.Rect::get_width(&uStack_15c,0);
            uVar20 = UnityEngine.Rect::get_height(&uStack_15c,0);
            uVar33 = CONCAT44(puStack_1ec,iStack_1d4);
            if (iVar15 != 0) {
              uVar32 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar12 + 0xc)),0,0,0,0x20);
              uStack_204 = 0;
              uVar33 = FloatVectorMult(CONCAT44(uVar19,uVar19),uVar32,2,0x20);
              uVar33 = FloatVectorSub(CONCAT44(uVar10,uVar10),uVar33,2,0x20);
              uVar32 = FloatVectorMult(CONCAT44(uVar20,uVar20),uVar32,2,0x20);
              uStack_208 = (uint)uVar32;
              UIComboBox::SetClipRect(uStack_208,iVar15,uStack_1c8,(int)uVar33,puStack_1cc);
              iStack_1e4 = iVar12 + 0x10;
              uVar13 = 0;
              puStack_1dc = (undefined4 *)PTR_DAT_0127ef98;
              piStack_1d0 = (int *)PTR_DAT_0127ccd8;
              puStack_1e8 = (undefined4 *)PTR_DAT_0127d408;
              iVar15 = iStack_1d4;
              while( true ) {
                uVar33 = CONCAT44(puStack_1ec,iStack_1d4);
                iVar28 = *(int *)(iVar15 + 0x54);
                if (*(int *)(iVar12 + 0xc) <= (int)uVar13) break;
                iVar21 = func_0x00e919f4(*puStack_1dc);
                UIComboBox.UIItemIcon::_ctor(iVar21,iVar28,0);
                uVar33 = CONCAT44(puStack_1ec,iStack_1d4);
                if (iVar21 == 0) goto LAB_0020549c;
                uVar22 = puVar16[3];
                iVar15 = *(int *)(iVar21 + 0x3c);
                if (uVar22 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar22 = puVar16[3];
                }
                if (uVar22 < 4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uVar33 = CONCAT44(puStack_1ec,iStack_1d4);
                if (iVar15 == 0) goto LAB_0020549c;
                puVar1 = (undefined1 *)((int)puVar16 + 0x11);
                puVar2 = (undefined1 *)((int)puVar16 + 0x13);
                puVar16 = (undefined4 *)0x0;
                uStack_208 = 0;
                UIImage::AddObject(iVar15,iStack_1e0,*puVar1,*puVar2);
                uVar33 = CONCAT44(puStack_1ec,iStack_1d4);
                iVar15 = *(int *)(iVar21 + 0x3c);
                if (iVar15 == 0) goto LAB_0020549c;
                UIImage::GetObjectRect(&uStack_18c,iVar15,0);
                uStack_208 = uStack_180;
                uStack_204 = 0;
                UIImage::set_Rect(iVar15,uStack_18c,uStack_188,uStack_184);
                puVar16 = *(undefined4 **)(iVar21 + 0x40);
                if (*(uint *)(iVar12 + 0xc) <= uVar13) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar12 = *piStack_1d0;
                puStack_1cc = puVar16;
                if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar12 = *piStack_1d0;
                }
                uVar33 = CONCAT44(puStack_1ec,iStack_1d4);
                uStack_1c8 = uVar13;
                if (*(int *)(iVar21 + 0x3c) == 0) goto LAB_0020549c;
                iVar12 = *(int *)(iVar12 + 0x50);
                uVar19 = *(undefined4 *)(iVar12 + 0xf4);
                uVar13 = *(uint *)(iVar12 + 0xf8);
                uVar20 = *(undefined4 *)(iVar12 + 0xfc);
                puVar16 = *(undefined4 **)(iVar12 + 0x100);
                UIImage::get_Rect(&uStack_19c,*(int *)(iVar21 + 0x3c),0);
                uStack_16c = uStack_19c;
                uStack_168 = uStack_198;
                uStack_164 = uStack_194;
                uStack_160 = uStack_190;
                uVar10 = UnityEngine.Rect::get_width(&uStack_16c,0);
                uVar33 = CONCAT44(puStack_1ec,iStack_1d4);
                if (puStack_1cc == (undefined4 *)0x0) goto LAB_0020549c;
                uStack_1f8 = 0;
                uStack_208 = uVar13;
                uStack_204 = uVar20;
                puStack_200 = puVar16;
                uStack_1fc = uVar10;
                FrUIText::Set(uVar10,puStack_1cc,*puStack_1e8,
                              *(undefined4 *)(iStack_1e4 + uStack_1c8 * 4),uVar19);
                uVar33 = CONCAT44(puStack_1ec,iStack_1d4);
                if (*(int *)(iVar21 + 0x40) == 0) goto LAB_0020549c;
                FrUIText::set_AlignStyle(*(int *)(iVar21 + 0x40),3,0);
                iVar15 = iStack_1d4;
                iVar12 = iStack_1d8;
                puVar16 = puStack_1ec;
                uVar33 = CONCAT44(puStack_1ec,iStack_1d4);
                if (*(int *)(iVar21 + 0x3c) == 0) goto LAB_0020549c;
                iVar28 = *(int *)(iVar21 + 0x40);
                UIImage::get_Rect(&uStack_1ac,*(int *)(iVar21 + 0x3c),0);
                uVar33 = CONCAT44(puStack_1ec,iStack_1d4);
                if (iVar28 == 0) goto LAB_0020549c;
                uStack_208 = uStack_1a0;
                uStack_204 = 0;
                FrUIText::set_Rect(iVar28,uStack_1ac,uStack_1a8,uStack_1a4);
                uVar33 = CONCAT44(puStack_1ec,iStack_1d4);
                iVar28 = *(int *)(iVar15 + 0x54);
                if (iVar28 == 0) goto LAB_0020549c;
                uStack_208 = *(uint *)(iVar28 + 0x68);
                uStack_204 = 0;
                UIComboBox.UIItemIcon::SetClip
                          (iVar21,*(undefined4 *)(iVar28 + 0x5c),*(undefined4 *)(iVar28 + 0x60),
                           *(undefined4 *)(iVar28 + 100));
                UIControl::set_Visible(iVar21,0,0);
                UIControl::set_Enable(iVar21,0,0);
                uStack_1b0 = 0;
                uStack_1b4 = 0;
                UnityEngine.Vector2::_ctor(&uStack_1b4,0xc1a00000,0,0);
                uVar33 = CONCAT44(puStack_1ec,iStack_1d4);
                *(undefined4 *)(iVar21 + 0x44) = uStack_1b4;
                *(undefined4 *)(iVar21 + 0x48) = uStack_1b0;
                if (*(int *)(iVar21 + 0x3c) == 0) goto LAB_0020549c;
                UIImage::get_Rect(&uStack_1c4,*(int *)(iVar21 + 0x3c),0);
                uStack_208 = uStack_1b8;
                uStack_204 = 0;
                UIComboBox.UIItemIcon::set_Rect(iVar21,uStack_1c4,uStack_1c0,uStack_1bc);
                uVar33 = CONCAT44(puStack_1ec,iStack_1d4);
                if (*(int *)(iVar15 + 0x54) == 0) goto LAB_0020549c;
                func_0x00e97d5c(&uStack_14c,0x11);
                (*(code *)*puStack_148)(uStack_14c,iVar21);
                uVar13 = uStack_1c8 + 1;
              }
              if (iVar28 != 0) {
                UIComboBox::SetSelection(iVar28,0,0);
                uVar33 = CONCAT44(puStack_1ec,iStack_1d4);
                if (*(int *)(iVar15 + 0x54) != 0) {
                  UIControl::set_Enable(*(int *)(iVar15 + 0x54),1,0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0020549c:
  puStack_1ec = (undefined4 *)((ulonglong)uVar33 >> 0x20);
  iStack_1d4 = (int)uVar33;
  uVar34 = func_0x00e899f0();
  puVar17 = (undefined4 *)(uVar34 >> 0x20);
  uVar13 = (uint)uVar34;
  uStack_20c = 0x2054a1;
  puVar14 = (undefined4 *)0x141e5a4;
  uStack_2d8 = uVar13;
  iStack_2d4 = extraout_r2_00;
  ppppiStack_210 = &pppiStack_12c;
  if (cRam0141e5a4 == '\0') {
    uVar10 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar10;
    cRam0141e5a4 = '\x01';
  }
  uStack_254 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_250 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_248 = 0;
  uStack_258 = 0;
  iVar12 = extraout_r2_00;
  puVar30 = &uStack_248;
  uStack_244 = uStack_254;
  uStack_240 = uStack_250;
  uStack_23c = uStack_24c;
  if (*(int *)(uVar13 + 0x50) != 0) {
    UIComboBox::Clear(*(int *)(uVar13 + 0x50),0);
    iVar15 = Res2DManager::GetInstance(0,0);
    if (iVar15 != 0) {
      puVar14 = *(undefined4 **)(iVar15 + 0x1c);
    }
    if (iVar15 != 0 && puVar14 != (undefined4 *)0x0) {
      if ((uint)puVar14[3] < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (puVar17 != (undefined4 *)0x0) {
        uVar22 = puVar17[3];
        puVar16 = (undefined4 *)puVar14[8];
        if (uVar22 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar22 = puVar17[3];
        }
        if (uVar22 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (puVar16 != (undefined4 *)0x0) {
          puVar14 = &uStack_268;
          uStack_2f8 = (uint)*(byte *)((int)puVar17 + 0x12);
          uStack_2f4 = 0;
          UnitUI::GetModulePositionRect(puVar14,puVar16,0,*(undefined1 *)((int)puVar17 + 0x11));
          uStack_248 = uStack_268;
          uStack_244 = uStack_264;
          uStack_240 = uStack_260;
          uStack_23c = uStack_25c;
          uVar10 = UnityEngine.Rect::get_y(&uStack_248,0);
          if (extraout_r2_00 != 0) {
            unaff_d8 = CONCAT44(uVar10,uVar10);
            puStack_2c8 = puVar16;
            uVar10 = UnityEngine.Rect::get_height(&uStack_248,0);
            puVar16 = *(undefined4 **)(uVar13 + 0x50);
            uVar33 = FixedToFP(CONCAT44(extraout_s1_01,*(undefined4 *)(extraout_r2_00 + 0xc)),0,0,0,
                               0x20);
            uVar33 = FloatVectorMult(CONCAT44(uVar10,uVar10),uVar33,2,0x20);
            uVar33 = FloatVectorSub(unaff_d8,uVar33,2,0x20);
            if (10.0 <= (float)uVar33) {
              uStack_2b4 = UnityEngine.Rect::get_x(&uStack_248,0);
              iStack_2bc = UnityEngine.Rect::get_y(&uStack_248,0);
              puVar14 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_248,0);
              puStack_2b8 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_248,0);
              uVar10 = UnityEngine.Rect::get_height(&uStack_248,0);
              puVar30 = puVar17;
              uVar34 = CONCAT44(&uStack_248,uVar13);
              if (puVar16 != (undefined4 *)0x0) {
                uVar32 = FixedToFP(CONCAT44(extraout_s1_02,*(undefined4 *)(extraout_r2_00 + 0xc)),0,
                                   0,0,0x20);
                uStack_2f4 = 0;
                uVar33 = FloatVectorMult(CONCAT44(puVar14,puVar14),uVar32,2,0x20);
                uVar33 = FloatVectorSub(CONCAT44(iStack_2bc,iStack_2bc),uVar33,2,0x20);
                uVar32 = FloatVectorMult(CONCAT44(uVar10,uVar10),uVar32,2,0x20);
                uStack_2f8 = (uint)uVar32;
                UIComboBox::SetClipRect(uStack_2f8,puVar16,uStack_2b4,(int)uVar33,puStack_2b8);
                puVar16 = puVar17;
LAB_002056e2:
                iStack_2cc = extraout_r2_00 + 0x10;
                uVar22 = 0;
                puStack_2c4 = (undefined4 *)PTR_DAT_0127ef98;
                piStack_2c0 = (int *)PTR_DAT_0127ccd8;
                puStack_2d0 = (undefined4 *)PTR_DAT_0127d408;
                while( true ) {
                  puVar14 = *(undefined4 **)(uVar13 + 0x50);
                  if (*(int *)(iVar12 + 0xc) <= (int)uVar22) break;
                  uStack_2b4 = uVar22;
                  puVar30 = (undefined4 *)func_0x00e919f4(*puStack_2c4);
                  UIComboBox.UIItemIcon::_ctor(puVar30,puVar14,0);
                  uVar34 = (ulonglong)uVar13;
                  if (puVar30 == (undefined4 *)0x0) goto LAB_00205930;
                  uVar22 = puVar16[3];
                  iVar15 = puVar30[0xf];
                  if (uVar22 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar22 = puVar16[3];
                  }
                  if (uVar22 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  puVar14 = (undefined4 *)0x0;
                  uVar34 = (ulonglong)uVar13;
                  if (iVar15 == 0) goto LAB_00205930;
                  uStack_2f8 = 0;
                  UIImage::AddObject(iVar15,puStack_2c8,*(undefined1 *)((int)puVar16 + 0x11),
                                     *(undefined1 *)((int)puVar16 + 0x13));
                  puVar14 = (undefined4 *)puVar30[0xf];
                  uVar34 = (ulonglong)uVar13;
                  if (puVar14 == (undefined4 *)0x0) goto LAB_00205930;
                  UIImage::GetObjectRect(&uStack_278,puVar14,0);
                  uStack_2f8 = uStack_26c;
                  uStack_2f4 = 0;
                  UIImage::set_Rect(puVar14,uStack_278,uStack_274,uStack_270);
                  iStack_2bc = puVar30[0x10];
                  if (*(uint *)(iVar12 + 0xc) <= uStack_2b4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar15 = *piStack_2c0;
                  puStack_2b8 = puVar16;
                  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar15 = *piStack_2c0;
                  }
                  uVar34 = (ulonglong)uVar13;
                  if (puVar30[0xf] == 0) goto LAB_00205930;
                  iVar15 = *(int *)(iVar15 + 0x50);
                  puVar14 = &uStack_288;
                  iVar12 = *(int *)(iVar15 + 0xf4);
                  uVar22 = *(uint *)(iVar15 + 0xf8);
                  uVar19 = *(undefined4 *)(iVar15 + 0xfc);
                  puVar16 = *(undefined4 **)(iVar15 + 0x100);
                  UIImage::get_Rect(puVar14,puVar30[0xf],0);
                  uStack_258 = uStack_288;
                  uStack_254 = uStack_284;
                  uStack_250 = uStack_280;
                  uStack_24c = uStack_27c;
                  uVar10 = UnityEngine.Rect::get_width(&uStack_258,0);
                  uVar34 = CONCAT44(uVar22,uVar19);
                  if (iStack_2bc == 0) goto LAB_00205930;
                  uStack_2e8 = 0;
                  uStack_2f8 = uVar22;
                  uStack_2f4 = uVar19;
                  puStack_2f0 = puVar16;
                  uStack_2ec = uVar10;
                  FrUIText::Set(uVar10,iStack_2bc,*puStack_2d0,
                                *(undefined4 *)(iStack_2cc + uStack_2b4 * 4),iVar12);
                  uVar34 = CONCAT44(uVar22,uVar19);
                  if (puVar30[0x10] == 0) goto LAB_00205930;
                  FrUIText::set_AlignStyle(puVar30[0x10],3,0);
                  iVar12 = iStack_2d4;
                  uVar13 = uStack_2d8;
                  uVar34 = CONCAT44(uVar22,uStack_2d8);
                  if (puVar30[0xf] == 0) goto LAB_00205930;
                  puVar14 = (undefined4 *)puVar30[0x10];
                  UIImage::get_Rect(&uStack_298,puVar30[0xf],0);
                  puVar16 = puStack_2b8;
                  uVar34 = (ulonglong)uVar13;
                  if (puVar14 == (undefined4 *)0x0) goto LAB_00205930;
                  uStack_2f8 = uStack_28c;
                  uStack_2f4 = 0;
                  FrUIText::set_Rect(puVar14,uStack_298,uStack_294,uStack_290);
                  iVar15 = *(int *)(uVar13 + 0x50);
                  uVar34 = (ulonglong)uVar13;
                  if (iVar15 == 0) goto LAB_00205930;
                  uStack_2f8 = *(uint *)(iVar15 + 0x68);
                  uStack_2f4 = 0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar30,*(undefined4 *)(iVar15 + 0x5c),*(undefined4 *)(iVar15 + 0x60),
                             *(undefined4 *)(iVar15 + 100));
                  UIControl::set_Visible(puVar30,0,0);
                  UIControl::set_Enable(puVar30,0,0);
                  uStack_29c = 0;
                  uStack_2a0 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_2a0,0xc1a00000,0,0);
                  puVar30[0x11] = uStack_2a0;
                  puVar30[0x12] = uStack_29c;
                  uVar34 = (ulonglong)uVar13;
                  if (puVar30[0xf] == 0) goto LAB_00205930;
                  UIImage::get_Rect(&uStack_2b0,puVar30[0xf],0);
                  uStack_2f8 = uStack_2a4;
                  uStack_2f4 = 0;
                  UIComboBox.UIItemIcon::set_Rect(puVar30,uStack_2b0,uStack_2ac,uStack_2a8);
                  uVar34 = (ulonglong)uVar13;
                  if (*(int *)(uVar13 + 0x50) == 0) goto LAB_00205930;
                  func_0x00e97d5c(&uStack_238,0x11);
                  (*(code *)*puStack_234)(uStack_238,puVar30);
                  uVar22 = uStack_2b4 + 1;
                }
                uVar34 = (ulonglong)uVar13;
                if (puVar14 != (undefined4 *)0x0) {
                  UIComboBox::SetSelection(puVar14,0,0);
                  uVar34 = (ulonglong)uVar13;
                  if (*(int *)(uVar13 + 0x50) != 0) {
                    UIControl::set_Enable(*(int *)(uVar13 + 0x50),1,0);
                    return;
                  }
                }
              }
            }
            else {
              puStack_2b8 = puVar17;
              if (puVar16 != (undefined4 *)0x0) {
                UIComboBox::SetComboBox(puVar16,0,0);
                puVar16 = &uStack_248;
                puVar30 = *(undefined4 **)(uVar13 + 0x50);
                uStack_2b4 = UnityEngine.Rect::get_x(puVar16,0);
                uVar10 = UnityEngine.Rect::get_y(puVar16,0);
                puVar14 = (undefined4 *)UnityEngine.Rect::get_height(puVar16,0);
                iStack_2bc = UnityEngine.Rect::get_width(puVar16,0);
                uVar19 = UnityEngine.Rect::get_height(puVar16,0);
                uVar34 = CONCAT44(uVar10,uVar13);
                if (puVar30 != (undefined4 *)0x0) {
                  uVar33 = FloatVectorAdd(CONCAT44(uVar10,uVar10),CONCAT44(puVar14,puVar14),2);
                  uStack_2f4 = 0;
                  uVar32 = FixedToFP(CONCAT44((int)((ulonglong)uVar33 >> 0x20),
                                              *(undefined4 *)(extraout_r2_00 + 0xc)),0,0,0,0x20);
                  uVar32 = FloatVectorMult(CONCAT44(uVar19,uVar19),uVar32,2,0x20);
                  uStack_2f8 = (uint)uVar32;
                  UIComboBox::SetClipRect(uStack_2f8,puVar30,uStack_2b4,(int)uVar33,iStack_2bc);
                  puVar16 = puStack_2b8;
                  goto LAB_002056e2;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00205930:
  uVar33 = func_0x00e899f0();
  iVar15 = (int)((ulonglong)uVar33 >> 0x20);
  uVar22 = (uint)uVar33;
  uStack_2fc = 0x205935;
  uVar13 = 0x141e5a8;
  uStack_320 = unaff_d8;
  iStack_318 = iVar12;
  puStack_314 = puVar30;
  puStack_30c = puVar16;
  puStack_308 = puVar14;
  pppppiStack_300 = &ppppiStack_210;
  uVar7 = uVar34;
  if (cRam0141e5a8 == '\0') {
    uStack_310 = (int)uVar34;
    uStack_304 = (int)(uVar34 >> 0x20);
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar10;
    uVar10 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar10;
    uVar10 = func_0x00e8f1d0(0x49d);
    uVar7 = CONCAT44(uStack_304,uStack_310);
    *(undefined4 *)PTR_DAT_0127d408 = uVar10;
    cRam0141e5a8 = '\x01';
  }
  uStack_304 = (undefined4)(uVar7 >> 0x20);
  uStack_310 = (undefined4)uVar7;
  uStack_344 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_340 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_33c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar14 = &uStack_338;
  uStack_338 = 0;
  uStack_348 = 0;
  uStack_334 = uStack_344;
  uStack_330 = uStack_340;
  uStack_32c = uStack_33c;
  uVar32 = uVar33;
  uVar31 = CONCAT44(uStack_3d0,uStack_3cc);
  if (*(int *)(uVar22 + 0x58) != 0) {
    UIComboBox::Clear(*(int *)(uVar22 + 0x58),0);
    iVar12 = Res2DManager::GetInstance(0,0);
    uVar7 = CONCAT44(uStack_304,uStack_310);
    if (iVar12 != 0) {
      uVar13 = *(uint *)(iVar12 + 0x1c);
    }
    uVar31 = CONCAT44(uStack_3d0,uStack_3cc);
    if (iVar12 != 0 && uVar13 != 0) {
      if (*(uint *)(uVar13 + 0xc) < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar7 = CONCAT44(uStack_304,uStack_310);
      uVar31 = CONCAT44(uStack_3d0,uStack_3cc);
      if (iVar15 != 0) {
        uVar23 = *(uint *)(iVar15 + 0xc);
        uVar13 = *(uint *)(uVar13 + 0x20);
        if (uVar23 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar23 = *(uint *)(iVar15 + 0xc);
        }
        if (uVar23 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar7 = CONCAT44(uStack_304,uStack_310);
        uVar31 = CONCAT44(uStack_3d0,uStack_3cc);
        if (uVar13 != 0) {
          uStack_3ec = (uint)*(byte *)(iVar15 + 0x12);
          uStack_3e8 = 0;
          UnitUI::GetModulePositionRect(&uStack_358,uVar13,0,*(undefined1 *)(iVar15 + 0x11));
          uStack_338 = uStack_358;
          uStack_334 = uStack_354;
          uStack_330 = uStack_350;
          uStack_32c = uStack_34c;
          piStack_3b4 = (int *)PTR_DAT_0127ccd8;
          iVar12 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *piStack_3b4;
          }
          iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 0xa8);
          uVar10 = UnityEngine.Rect::get_y(&uStack_338,0);
          uVar7 = CONCAT44(uStack_304,uStack_310);
          uVar34 = CONCAT44(iVar12,(int)uVar34);
          uVar31 = CONCAT44(uStack_3d0,uStack_3cc);
          if (iVar12 != 0) {
            unaff_d8 = CONCAT44(uVar10,uVar10);
            uVar10 = UnityEngine.Rect::get_height(&uStack_338,0);
            uVar7 = CONCAT44(uStack_304,uStack_310);
            iVar28 = *(int *)(uVar22 + 0x58);
            uVar31 = FixedToFP(CONCAT44(extraout_s1_03,*(undefined4 *)(iVar12 + 0xc)),0,0,0,0x20);
            uVar31 = FloatVectorMult(CONCAT44(uVar10,uVar10),uVar31,2,0x20);
            uVar31 = FloatVectorSub(unaff_d8,uVar31,2,0x20);
            uStack_3bc = uVar13;
            iStack_3a4 = iVar12;
            if (10.0 <= (float)uVar31) {
              iStack_3a8 = UnityEngine.Rect::get_x(&uStack_338,0);
              uVar10 = UnityEngine.Rect::get_y(&uStack_338,0);
              puVar14 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_338,0);
              uStack_3ac = UnityEngine.Rect::get_width(&uStack_338,0);
              uVar19 = UnityEngine.Rect::get_height(&uStack_338,0);
              uVar31 = CONCAT44(uStack_3d0,uStack_3cc);
              uVar7 = CONCAT44(uStack_304,uStack_310);
              uVar13 = uVar22;
              uVar34 = CONCAT44(uVar10,iVar28);
              uVar32 = CONCAT44(iVar15,&uStack_338);
              if (iVar28 != 0) {
                uVar31 = FixedToFP(CONCAT44(extraout_s1_04,*(undefined4 *)(iStack_3a4 + 0xc)),0,0,0,
                                   0x20);
                uVar32 = FloatVectorMult(CONCAT44(puVar14,puVar14),uVar31,2,0x20);
                uVar32 = FloatVectorSub(CONCAT44(uVar10,uVar10),uVar32,2,0x20);
                uVar10 = (undefined4)uVar32;
                uVar32 = FloatVectorMult(CONCAT44(uVar19,uVar19),uVar31,2,0x20);
                uStack_3ec = (uint)uVar32;
LAB_00205b8c:
                iVar12 = iStack_3a4;
                puVar17 = &uStack_338;
                uStack_3e8 = 0;
                UIComboBox::SetClipRect(uStack_3ec,iVar28,iStack_3a8,uVar10,uStack_3ac);
                iStack_3c0 = iVar12 + 0x10;
                puVar14 = (undefined4 *)0x0;
                puStack_3b8 = (undefined4 *)PTR_DAT_0127ef98;
                piStack_3c4 = (int *)PTR_DAT_0127ca98;
                puStack_3c8 = (undefined4 *)PTR_DAT_0127d408;
                uVar31 = uVar33;
                while( true ) {
                  uStack_3d0 = (undefined4)((ulonglong)uVar31 >> 0x20);
                  uStack_3cc = (uint)uVar31;
                  uVar7 = CONCAT44(uStack_304,uStack_310);
                  iVar12 = (int)((ulonglong)uVar33 >> 0x20);
                  uVar13 = (uint)uVar33;
                  uVar22 = *(uint *)(uVar13 + 0x58);
                  if (*(int *)(iStack_3a4 + 0xc) <= (int)puVar14) break;
                  puVar17 = (undefined4 *)func_0x00e919f4(*puStack_3b8);
                  UIComboBox.UIItemIcon::_ctor(puVar17,uVar22,0);
                  uVar23 = uStack_3bc;
                  uVar7 = CONCAT44(uStack_304,uStack_310);
                  uVar34 = (ulonglong)uVar22 << 0x20;
                  uVar32 = CONCAT44(iVar12,puVar17);
                  uVar31 = CONCAT44(uStack_3d0,uStack_3cc);
                  if (puVar17 == (undefined4 *)0x0) goto LAB_00205e08;
                  uVar13 = *(uint *)(iVar12 + 0xc);
                  iVar15 = puVar17[0xf];
                  if (uVar13 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar13 = *(uint *)(iVar12 + 0xc);
                  }
                  if (uVar13 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar7 = CONCAT44(uStack_304,uStack_310);
                  uVar13 = uVar23;
                  uVar34 = 0;
                  uVar32 = CONCAT44(iVar12,puVar17);
                  uVar31 = CONCAT44(uStack_3d0,uStack_3cc);
                  if (iVar15 == 0) goto LAB_00205e08;
                  uStack_3ec = 0;
                  UIImage::AddObject(iVar15,uVar23,*(undefined1 *)(iVar12 + 0x11),
                                     *(undefined1 *)(iVar12 + 0x13));
                  uVar7 = CONCAT44(uStack_304,uStack_310);
                  uVar22 = puVar17[0xf];
                  uVar34 = (ulonglong)uVar22 << 0x20;
                  uVar32 = CONCAT44(iVar12,puVar17);
                  uVar31 = CONCAT44(uStack_3d0,uStack_3cc);
                  if (uVar22 == 0) goto LAB_00205e08;
                  UIImage::GetObjectRect(&uStack_368,uVar22,0);
                  uStack_3ec = uStack_35c;
                  uStack_3e8 = 0;
                  UIImage::set_Rect(uVar22,uStack_368,uStack_364,uStack_360);
                  iStack_3a8 = puVar17[0x10];
                  if (*(undefined4 **)(iStack_3a4 + 0xc) <= puVar14) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (((*(byte *)(*piStack_3c4 + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_3c4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  puStack_3b0 = puVar14;
                  uStack_3ac = System.Convert::ToString
                                         (0,*(undefined4 *)(iStack_3c0 + (int)puVar14 * 4),0);
                  iVar15 = *piStack_3b4;
                  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar15 = *piStack_3b4;
                  }
                  uVar7 = CONCAT44(uStack_304,uStack_310);
                  uVar34 = (ulonglong)uVar22 << 0x20;
                  uVar32 = CONCAT44(iVar12,puVar17);
                  uVar31 = CONCAT44(uStack_3d0,uStack_3cc);
                  if (puVar17[0xf] == 0) goto LAB_00205e08;
                  iVar12 = *(int *)(iVar15 + 0x50);
                  puVar14 = *(undefined4 **)(iVar12 + 0xf4);
                  uVar13 = *(uint *)(iVar12 + 0xf8);
                  uVar19 = *(undefined4 *)(iVar12 + 0xfc);
                  uVar20 = *(undefined4 *)(iVar12 + 0x100);
                  UIImage::get_Rect(&uStack_378,puVar17[0xf],0);
                  uStack_348 = uStack_378;
                  uStack_344 = uStack_374;
                  uStack_340 = uStack_370;
                  uStack_33c = uStack_36c;
                  uVar10 = UnityEngine.Rect::get_width(&uStack_348,0);
                  uVar7 = CONCAT44(uStack_304,uStack_310);
                  uVar34 = CONCAT44(&uStack_378,uVar20);
                  uVar32 = CONCAT44(uVar19,puVar17);
                  uVar31 = CONCAT44(uStack_3d0,uStack_3cc);
                  if (iStack_3a8 == 0) goto LAB_00205e08;
                  uStack_3dc = 0;
                  uStack_3ec = uVar13;
                  uStack_3e8 = uVar19;
                  uStack_3e4 = uVar20;
                  uStack_3e0 = uVar10;
                  FrUIText::Set(uVar10,iStack_3a8,*puStack_3c8,uStack_3ac,puVar14);
                  uVar7 = CONCAT44(uStack_304,uStack_310);
                  uVar34 = CONCAT44(&uStack_378,uVar20);
                  uVar32 = CONCAT44(uVar19,puVar17);
                  uVar31 = CONCAT44(uStack_3d0,uStack_3cc);
                  if (puVar17[0x10] == 0) goto LAB_00205e08;
                  FrUIText::set_AlignStyle(puVar17[0x10],3,0);
                  uVar13 = uStack_3cc;
                  uVar7 = CONCAT44(uStack_304,uStack_310);
                  uVar33 = CONCAT44(uStack_3d0,uStack_3cc);
                  uVar6 = CONCAT44(uStack_3d0,puVar17);
                  uVar5 = CONCAT44(uStack_3d0,puVar17);
                  uVar4 = CONCAT44(uStack_3d0,puVar17);
                  uVar3 = CONCAT44(uStack_3d0,puVar17);
                  uVar34 = CONCAT44(&uStack_378,uVar20);
                  uVar32 = CONCAT44(uStack_3d0,puVar17);
                  uVar31 = uVar33;
                  if (puVar17[0xf] == 0) goto LAB_00205e08;
                  uVar22 = puVar17[0x10];
                  UIImage::get_Rect(&uStack_388,puVar17[0xf],0);
                  uVar31 = CONCAT44(uStack_3d0,uStack_3cc);
                  uVar7 = CONCAT44(uStack_304,uStack_310);
                  uVar34 = (ulonglong)uVar22 << 0x20;
                  uVar32 = uVar3;
                  if (uVar22 == 0) goto LAB_00205e08;
                  uStack_3ec = uStack_37c;
                  uStack_3e8 = 0;
                  FrUIText::set_Rect(uVar22,uStack_388,uStack_384,uStack_380);
                  uVar31 = CONCAT44(uStack_3d0,uStack_3cc);
                  uVar7 = CONCAT44(uStack_304,uStack_310);
                  iVar12 = *(int *)(uVar13 + 0x58);
                  uVar34 = (ulonglong)uVar22 << 0x20;
                  uVar32 = uVar4;
                  if (iVar12 == 0) goto LAB_00205e08;
                  uStack_3ec = *(uint *)(iVar12 + 0x68);
                  uStack_3e8 = 0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar17,*(undefined4 *)(iVar12 + 0x5c),*(undefined4 *)(iVar12 + 0x60),
                             *(undefined4 *)(iVar12 + 100));
                  UIControl::set_Visible(puVar17,0,0);
                  UIControl::set_Enable(puVar17,0,0);
                  uStack_38c = 0;
                  uStack_390 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_390,0xc1a00000,0,0);
                  uVar31 = CONCAT44(uStack_3d0,uStack_3cc);
                  uVar7 = CONCAT44(uStack_304,uStack_310);
                  puVar17[0x11] = uStack_390;
                  puVar17[0x12] = uStack_38c;
                  uVar34 = (ulonglong)uVar22 << 0x20;
                  uVar32 = uVar5;
                  if (puVar17[0xf] == 0) goto LAB_00205e08;
                  UIImage::get_Rect(&uStack_3a0,puVar17[0xf],0);
                  uStack_3ec = uStack_394;
                  uStack_3e8 = 0;
                  UIComboBox.UIItemIcon::set_Rect(puVar17,uStack_3a0,uStack_39c,uStack_398);
                  uVar31 = CONCAT44(uStack_3d0,uStack_3cc);
                  uVar7 = CONCAT44(uStack_304,uStack_310);
                  uVar34 = (ulonglong)uVar22 << 0x20;
                  uVar32 = uVar6;
                  if (*(int *)(uVar13 + 0x58) == 0) goto LAB_00205e08;
                  func_0x00e97d5c(&uStack_328,0x11);
                  (*(code *)*puStack_324)(uStack_328,puVar17);
                  uVar31 = CONCAT44(uStack_3d0,uStack_3cc);
                  puVar14 = (undefined4 *)((int)puStack_3b0 + 1);
                }
                uVar34 = (ulonglong)uVar22 << 0x20;
                uVar32 = CONCAT44(iVar12,puVar17);
                if (uVar22 != 0) {
                  UIComboBox::SetSelection(uVar22,0,0);
                  return;
                }
              }
            }
            else {
              uVar34 = CONCAT44(iVar12,iVar28);
              uVar31 = CONCAT44(uStack_3d0,uStack_3cc);
              if (iVar28 != 0) {
                UIComboBox::SetComboBox(iVar28,0,0);
                iVar28 = *(int *)(uVar22 + 0x58);
                iStack_3a8 = UnityEngine.Rect::get_x(&uStack_338,0);
                uVar23 = UnityEngine.Rect::get_y(&uStack_338,0);
                puVar14 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_338,0);
                uStack_3ac = UnityEngine.Rect::get_width(&uStack_338,0);
                uVar19 = UnityEngine.Rect::get_height(&uStack_338,0);
                uVar7 = CONCAT44(uStack_304,uStack_310);
                uVar13 = uVar22;
                uVar34 = (ulonglong)uVar23 << 0x20;
                uVar32 = CONCAT44(iVar15,&uStack_338);
                uVar31 = CONCAT44(uStack_3d0,uStack_3cc);
                if (iVar28 != 0) {
                  uVar32 = FloatVectorAdd(CONCAT44(uVar23,uVar23),CONCAT44(puVar14,puVar14),2);
                  uVar10 = (undefined4)uVar32;
                  uVar32 = FixedToFP(CONCAT44((int)((ulonglong)uVar32 >> 0x20),
                                              *(undefined4 *)(iStack_3a4 + 0xc)),0,0,0,0x20);
                  uVar32 = FloatVectorMult(CONCAT44(uVar19,uVar19),uVar32,2,0x20);
                  uStack_3ec = (uint)uVar32;
                  goto LAB_00205b8c;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00205e08:
  uStack_3d0 = (undefined4)((ulonglong)uVar31 >> 0x20);
  uStack_3cc = (uint)uVar31;
  uStack_304 = (undefined4)(uVar7 >> 0x20);
  uStack_310 = (undefined4)uVar7;
  iVar12 = (int)(uVar34 >> 0x20);
  lVar35 = func_0x00e899f0();
  uVar22 = (uint)((ulonglong)lVar35 >> 0x20);
  iVar15 = (int)lVar35;
  uStack_3f0 = 0x205e0d;
  puVar17 = (undefined4 *)0x141e5ac;
  uStack_4bc = extraout_r2_01;
  uStack_4b8 = uVar22;
  uStack_414 = unaff_d8;
  puStack_40c = puVar14;
  uStack_3fc = uVar13;
  pppppiStack_3f4 = (int *****)&pppppiStack_300;
  if (cRam0141e5ac == '\0') {
    uStack_408 = (int)uVar32;
    uStack_404 = (int)uVar34;
    uStack_400 = (int)((ulonglong)uVar32 >> 0x20);
    iStack_3f8 = iVar12;
    uVar10 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8f1d0(0x49d);
    uVar34 = CONCAT44(iStack_3f8,uStack_404);
    uVar32 = CONCAT44(uStack_400,uStack_408);
    *(undefined4 *)PTR_DAT_0127d408 = uVar10;
    cRam0141e5ac = '\x01';
  }
  iStack_3f8 = (int)(uVar34 >> 0x20);
  uStack_404 = (undefined4)uVar34;
  uStack_400 = (undefined4)((ulonglong)uVar32 >> 0x20);
  uStack_408 = (undefined4)uVar32;
  uStack_438 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_434 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_430 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar14 = &uStack_42c;
  uStack_42c = 0;
  uStack_43c = 0;
  uVar13 = extraout_r2_01;
  uStack_428 = uStack_438;
  uStack_424 = uStack_434;
  uStack_420 = uStack_430;
  if (*(int *)(iVar15 + 0x5c) != 0) {
    UIComboBox::Clear(*(int *)(iVar15 + 0x5c),0);
    iVar28 = Res2DManager::GetInstance(0,0);
    uVar34 = CONCAT44(iStack_3f8,uStack_404);
    uVar32 = CONCAT44(uStack_400,uStack_408);
    if (iVar28 != 0) {
      puVar17 = *(undefined4 **)(iVar28 + 0x1c);
    }
    if (iVar28 != 0 && puVar17 != (undefined4 *)0x0) {
      if ((uint)puVar17[3] < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar34 = CONCAT44(iStack_3f8,uStack_404);
      uVar32 = CONCAT44(uStack_400,uStack_408);
      if (uVar22 != 0) {
        uVar23 = *(uint *)(uVar22 + 0xc);
        iVar12 = puVar17[8];
        if (uVar23 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar23 = *(uint *)(uVar22 + 0xc);
        }
        if (uVar23 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar34 = CONCAT44(iStack_3f8,uStack_404);
        uVar32 = CONCAT44(uStack_400,uStack_408);
        if (iVar12 != 0) {
          puVar17 = &uStack_44c;
          uStack_4dc = (uint)*(byte *)(uVar22 + 0x12);
          uStack_4d8 = 0;
          UnitUI::GetModulePositionRect(puVar17,iVar12,0,*(undefined1 *)(uVar22 + 0x11));
          uStack_42c = uStack_44c;
          uStack_428 = uStack_448;
          uStack_424 = uStack_444;
          uStack_420 = uStack_440;
          uVar10 = UnityEngine.Rect::get_y(puVar14,0);
          uVar34 = CONCAT44(iStack_3f8,uStack_404);
          uVar32 = CONCAT44(uStack_400,uStack_408);
          if (extraout_r2_01 != 0) {
            unaff_d8 = CONCAT44(uVar10,uVar10);
            uVar10 = UnityEngine.Rect::get_height(&uStack_42c,0);
            uVar34 = CONCAT44(iStack_3f8,uStack_404);
            uVar32 = CONCAT44(uStack_400,uStack_408);
            puVar14 = *(undefined4 **)(iVar15 + 0x5c);
            uVar33 = FixedToFP(CONCAT44(extraout_s1_05,*(undefined4 *)(extraout_r2_01 + 0xc)),0,0,0,
                               0x20);
            uVar33 = FloatVectorMult(CONCAT44(uVar10,uVar10),uVar33,2,0x20);
            uVar33 = FloatVectorSub(unaff_d8,uVar33,2,0x20);
            iStack_4ac = iVar12;
            if (10.0 <= (float)uVar33) {
              uStack_498 = UnityEngine.Rect::get_x(&uStack_42c,0);
              iStack_4a0 = UnityEngine.Rect::get_y(&uStack_42c,0);
              puVar17 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_42c,0);
              iStack_49c = UnityEngine.Rect::get_width(&uStack_42c,0);
              uVar10 = UnityEngine.Rect::get_height(&uStack_42c,0);
              uVar34 = CONCAT44(iStack_3f8,uStack_404);
              uVar32 = CONCAT44(uStack_400,uStack_408);
              iVar12 = iVar15;
              lVar35 = CONCAT44(uVar22,&uStack_42c);
              if (puVar14 != (undefined4 *)0x0) {
                uVar32 = FixedToFP(CONCAT44(extraout_s1_06,*(undefined4 *)(extraout_r2_01 + 0xc)),0,
                                   0,0,0x20);
                uStack_4d8 = 0;
                uVar33 = FloatVectorMult(CONCAT44(puVar17,puVar17),uVar32,2,0x20);
                uVar33 = FloatVectorSub(CONCAT44(iStack_4a0,iStack_4a0),uVar33,2,0x20);
                uVar32 = FloatVectorMult(CONCAT44(uVar10,uVar10),uVar32,2,0x20);
                uStack_4dc = (uint)uVar32;
                UIComboBox::SetClipRect(uStack_4dc,puVar14,uStack_498,(int)uVar33,iStack_49c);
LAB_0020605a:
                iStack_4b0 = extraout_r2_01 + 0x10;
                uVar23 = 0;
                puStack_4a8 = (undefined4 *)PTR_DAT_0127ef98;
                piStack_4a4 = (int *)PTR_DAT_0127ccd8;
                puStack_4b4 = (undefined4 *)PTR_DAT_0127d408;
                while( true ) {
                  uVar34 = CONCAT44(iStack_3f8,uStack_404);
                  uVar32 = CONCAT44(uStack_400,uStack_408);
                  puVar17 = *(undefined4 **)(iVar12 + 0x5c);
                  if (*(int *)(uVar13 + 0xc) <= (int)uVar23) break;
                  uStack_498 = uVar23;
                  puVar14 = (undefined4 *)func_0x00e919f4(*puStack_4a8);
                  UIComboBox.UIItemIcon::_ctor(puVar14,puVar17,0);
                  uVar34 = CONCAT44(iStack_3f8,uStack_404);
                  uVar32 = CONCAT44(uStack_400,uStack_408);
                  lVar35 = (ulonglong)uVar22 << 0x20;
                  if (puVar14 == (undefined4 *)0x0) goto LAB_0020629e;
                  uVar23 = *(uint *)(uVar22 + 0xc);
                  iVar15 = puVar14[0xf];
                  if (uVar23 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar23 = *(uint *)(uVar22 + 0xc);
                  }
                  if (uVar23 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar34 = CONCAT44(iStack_3f8,uStack_404);
                  uVar32 = CONCAT44(uStack_400,uStack_408);
                  puVar17 = (undefined4 *)0x0;
                  lVar35 = (ulonglong)uVar22 << 0x20;
                  if (iVar15 == 0) goto LAB_0020629e;
                  uStack_4dc = 0;
                  UIImage::AddObject(iVar15,iStack_4ac,*(undefined1 *)(uVar22 + 0x11),
                                     *(undefined1 *)(uVar22 + 0x13));
                  uVar34 = CONCAT44(iStack_3f8,uStack_404);
                  uVar32 = CONCAT44(uStack_400,uStack_408);
                  puVar17 = (undefined4 *)puVar14[0xf];
                  lVar35 = (ulonglong)uVar22 << 0x20;
                  if (puVar17 == (undefined4 *)0x0) goto LAB_0020629e;
                  UIImage::GetObjectRect(&uStack_45c,puVar17,0);
                  uStack_4dc = uStack_450;
                  uStack_4d8 = 0;
                  UIImage::set_Rect(puVar17,uStack_45c,uStack_458,uStack_454);
                  iStack_4a0 = puVar14[0x10];
                  if (*(uint *)(uVar13 + 0xc) <= uStack_498) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar15 = *piStack_4a4;
                  iStack_49c = iVar12;
                  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar15 = *piStack_4a4;
                  }
                  uVar34 = CONCAT44(iStack_3f8,uStack_404);
                  uVar32 = CONCAT44(uStack_400,uStack_408);
                  lVar35 = (ulonglong)uVar22 << 0x20;
                  if (puVar14[0xf] == 0) goto LAB_0020629e;
                  iVar12 = *(int *)(iVar15 + 0x50);
                  puVar17 = &uStack_46c;
                  uVar20 = *(undefined4 *)(iVar12 + 0xf4);
                  uVar13 = *(uint *)(iVar12 + 0xf8);
                  uVar19 = *(undefined4 *)(iVar12 + 0xfc);
                  iVar12 = *(int *)(iVar12 + 0x100);
                  UIImage::get_Rect(puVar17,puVar14[0xf],0);
                  uStack_43c = uStack_46c;
                  uStack_438 = uStack_468;
                  uStack_434 = uStack_464;
                  uStack_430 = uStack_460;
                  uVar10 = UnityEngine.Rect::get_width(&uStack_43c,0);
                  uVar34 = CONCAT44(iStack_3f8,uStack_404);
                  uVar32 = CONCAT44(uStack_400,uStack_408);
                  lVar35 = CONCAT44(uVar20,uVar19);
                  if (iStack_4a0 == 0) goto LAB_0020629e;
                  uStack_4cc = 0;
                  uStack_4dc = uVar13;
                  uStack_4d8 = uVar19;
                  iStack_4d4 = iVar12;
                  uStack_4d0 = uVar10;
                  FrUIText::Set(uVar10,iStack_4a0,*puStack_4b4,
                                *(undefined4 *)(iStack_4b0 + uStack_498 * 4),uVar20);
                  uVar34 = CONCAT44(iStack_3f8,uStack_404);
                  uVar32 = CONCAT44(uStack_400,uStack_408);
                  lVar35 = CONCAT44(uVar20,uVar19);
                  if (puVar14[0x10] == 0) goto LAB_0020629e;
                  FrUIText::set_AlignStyle(puVar14[0x10],3,0);
                  uVar22 = uStack_4b8;
                  uVar13 = uStack_4bc;
                  uVar34 = CONCAT44(iStack_3f8,uStack_404);
                  uVar32 = CONCAT44(uStack_400,uStack_408);
                  lVar35 = CONCAT44(uStack_4b8,uVar19);
                  if (puVar14[0xf] == 0) goto LAB_0020629e;
                  puVar17 = (undefined4 *)puVar14[0x10];
                  UIImage::get_Rect(&uStack_47c,puVar14[0xf],0);
                  iVar12 = iStack_49c;
                  uVar34 = CONCAT44(iStack_3f8,uStack_404);
                  uVar32 = CONCAT44(uStack_400,uStack_408);
                  lVar35 = (ulonglong)uVar22 << 0x20;
                  if (puVar17 == (undefined4 *)0x0) goto LAB_0020629e;
                  uStack_4dc = uStack_470;
                  uStack_4d8 = 0;
                  FrUIText::set_Rect(puVar17,uStack_47c,uStack_478,uStack_474);
                  uVar34 = CONCAT44(iStack_3f8,uStack_404);
                  uVar32 = CONCAT44(uStack_400,uStack_408);
                  iVar15 = *(int *)(iVar12 + 0x5c);
                  lVar35 = (ulonglong)uVar22 << 0x20;
                  if (iVar15 == 0) goto LAB_0020629e;
                  uStack_4dc = *(uint *)(iVar15 + 0x68);
                  uStack_4d8 = 0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar14,*(undefined4 *)(iVar15 + 0x5c),*(undefined4 *)(iVar15 + 0x60),
                             *(undefined4 *)(iVar15 + 100));
                  UIControl::set_Visible(puVar14,0,0);
                  UIControl::set_Enable(puVar14,0,0);
                  uStack_480 = 0;
                  uStack_484 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_484,0xc1700000,0,0);
                  uVar34 = CONCAT44(iStack_3f8,uStack_404);
                  uVar32 = CONCAT44(uStack_400,uStack_408);
                  puVar14[0x11] = uStack_484;
                  puVar14[0x12] = uStack_480;
                  lVar35 = (ulonglong)uVar22 << 0x20;
                  if (puVar14[0xf] == 0) goto LAB_0020629e;
                  UIImage::get_Rect(&uStack_494,puVar14[0xf],0);
                  uStack_4dc = uStack_488;
                  uStack_4d8 = 0;
                  UIComboBox.UIItemIcon::set_Rect(puVar14,uStack_494,uStack_490,uStack_48c);
                  uVar34 = CONCAT44(iStack_3f8,uStack_404);
                  uVar32 = CONCAT44(uStack_400,uStack_408);
                  lVar35 = (ulonglong)uVar22 << 0x20;
                  if (*(int *)(iVar12 + 0x5c) == 0) goto LAB_0020629e;
                  func_0x00e97d5c(&uStack_41c,0x11);
                  (*(code *)*puStack_418)(uStack_41c,puVar14);
                  uVar23 = uStack_498 + 1;
                }
                lVar35 = (ulonglong)uVar22 << 0x20;
                if (puVar17 != (undefined4 *)0x0) {
                  UIComboBox::SetSelection(puVar17,0,0);
                  return;
                }
              }
            }
            else if (puVar14 != (undefined4 *)0x0) {
              UIComboBox::SetComboBox(puVar14,0,0);
              puVar14 = &uStack_42c;
              iVar28 = *(int *)(iVar15 + 0x5c);
              iStack_49c = iVar15;
              uStack_498 = UnityEngine.Rect::get_x(puVar14,0);
              uVar10 = UnityEngine.Rect::get_y(puVar14,0);
              puVar17 = (undefined4 *)UnityEngine.Rect::get_height(puVar14,0);
              iStack_4a0 = UnityEngine.Rect::get_width(puVar14,0);
              uVar19 = UnityEngine.Rect::get_height(puVar14,0);
              uVar34 = CONCAT44(iStack_3f8,uStack_404);
              uVar32 = CONCAT44(uStack_400,uStack_408);
              iVar12 = 0;
              lVar35 = CONCAT44(uVar22,uVar10);
              if (iVar28 != 0) {
                uVar33 = FloatVectorAdd(CONCAT44(uVar10,uVar10),CONCAT44(puVar17,puVar17),2);
                uStack_4d8 = 0;
                uVar32 = FixedToFP(CONCAT44((int)((ulonglong)uVar33 >> 0x20),
                                            *(undefined4 *)(extraout_r2_01 + 0xc)),0,0,0,0x20);
                uVar32 = FloatVectorMult(CONCAT44(uVar19,uVar19),uVar32,2,0x20);
                uStack_4dc = (uint)uVar32;
                UIComboBox::SetClipRect(uStack_4dc,iVar28,uStack_498,(int)uVar33,iStack_4a0);
                iVar12 = iStack_49c;
                goto LAB_0020605a;
              }
            }
          }
        }
      }
    }
  }
LAB_0020629e:
  iStack_3f8 = (int)(uVar34 >> 0x20);
  uStack_404 = (undefined4)uVar34;
  uStack_400 = (undefined4)((ulonglong)uVar32 >> 0x20);
  uStack_408 = (undefined4)uVar32;
  uVar33 = func_0x00e899f0();
  iVar28 = (int)((ulonglong)uVar33 >> 0x20);
  puVar16 = (undefined4 *)uVar33;
  uStack_4e0 = 0x2062a3;
  iVar15 = 0x141e5b0;
  uStack_504 = unaff_d8;
  puStack_4fc = puVar14;
  uStack_4f4 = uVar13;
  puStack_4f0 = puVar17;
  iStack_4e8 = iVar12;
  ppppppuStack_4e4 = &pppppiStack_3f4;
  if (cRam0141e5b0 == '\0') {
    uStack_4f8 = (int)((ulonglong)lVar35 >> 0x20);
    uStack_4ec = (int)lVar35;
    uVar10 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8f1d0(0x49d);
    lVar35 = CONCAT44(uStack_4f8,uStack_4ec);
    *(undefined4 *)PTR_DAT_0127d408 = uVar10;
    cRam0141e5b0 = '\x01';
  }
  uStack_4f8 = (undefined4)((ulonglong)lVar35 >> 0x20);
  uStack_4ec = (undefined4)lVar35;
  uStack_528 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_524 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_520 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_51c = 0;
  uStack_52c = 0;
  puVar14 = puVar16;
  uStack_518 = uStack_528;
  uStack_514 = uStack_524;
  uStack_510 = uStack_520;
  if (puVar16[0x18] != 0) {
    UIComboBox::Clear(puVar16[0x18],0);
    iVar12 = Res2DManager::GetInstance(0,0);
    lVar35 = CONCAT44(uStack_4f8,uStack_4ec);
    if (iVar12 != 0) {
      iVar15 = *(int *)(iVar12 + 0x1c);
    }
    if (iVar12 != 0 && iVar15 != 0) {
      if (*(uint *)(iVar15 + 0xc) < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      lVar35 = CONCAT44(uStack_4f8,uStack_4ec);
      if (iVar28 != 0) {
        uVar13 = *(uint *)(iVar28 + 0xc);
        iVar12 = *(int *)(iVar15 + 0x20);
        if (uVar13 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar13 = *(uint *)(iVar28 + 0xc);
        }
        if (uVar13 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        lVar35 = CONCAT44(uStack_4f8,uStack_4ec);
        if (iVar12 != 0) {
          UnitUI::GetModulePositionRect(&uStack_53c,iVar12,0,*(undefined1 *)(iVar28 + 0x11));
          uStack_51c = uStack_53c;
          uStack_518 = uStack_538;
          uStack_514 = uStack_534;
          uStack_510 = uStack_530;
          uVar10 = UnityEngine.Rect::get_y(&uStack_51c,0);
          lVar35 = CONCAT44(uStack_4f8,uStack_4ec);
          if (extraout_r2_02 != 0) {
            unaff_d8 = CONCAT44(uVar10,uVar10);
            uVar10 = UnityEngine.Rect::get_height(&uStack_51c,0);
            lVar35 = CONCAT44(uStack_4f8,uStack_4ec);
            iVar15 = puVar16[0x18];
            uVar33 = FixedToFP(CONCAT44(extraout_s1_07,*(undefined4 *)(extraout_r2_02 + 0xc)),0,0,0,
                               0x20);
            uVar33 = FloatVectorMult(CONCAT44(uVar10,uVar10),uVar33,2,0x20);
            uVar33 = FloatVectorSub(unaff_d8,uVar33,2,0x20);
            if (10.0 <= (float)uVar33) {
              puVar14 = &uStack_51c;
              uVar10 = UnityEngine.Rect::get_x(puVar14,0);
              uVar19 = UnityEngine.Rect::get_y(puVar14,0);
              uVar20 = UnityEngine.Rect::get_height(puVar14,0);
              uVar24 = UnityEngine.Rect::get_width(puVar14,0);
              uVar25 = UnityEngine.Rect::get_height(puVar14,0);
              lVar35 = CONCAT44(uStack_4f8,uStack_4ec);
              if (iVar15 == 0) goto LAB_00206736;
              uVar32 = FixedToFP(CONCAT44(extraout_s1_08,*(undefined4 *)(extraout_r2_02 + 0xc)),0,0,
                                 0,0x20);
              uVar33 = FloatVectorMult(CONCAT44(uVar20,uVar20),uVar32,2,0x20);
              uVar33 = FloatVectorSub(CONCAT44(uVar19,uVar19),uVar33,2,0x20);
              uVar32 = FloatVectorMult(CONCAT44(uVar25,uVar25),uVar32,2,0x20);
              UIComboBox::SetClipRect((int)uVar32,iVar15,uVar10,(int)uVar33,uVar24);
            }
            else {
              if (iVar15 == 0) goto LAB_00206736;
              UIComboBox::SetComboBox(iVar15,0,0);
              iVar15 = puVar16[0x18];
              uVar10 = UnityEngine.Rect::get_x(&uStack_51c,0);
              puVar14 = (undefined4 *)UnityEngine.Rect::get_y(&uStack_51c,0);
              uVar19 = UnityEngine.Rect::get_height(&uStack_51c,0);
              uVar20 = UnityEngine.Rect::get_width(&uStack_51c,0);
              uVar24 = UnityEngine.Rect::get_height(&uStack_51c,0);
              lVar35 = CONCAT44(uStack_4f8,uStack_4ec);
              if (iVar15 == 0) goto LAB_00206736;
              uVar33 = FloatVectorAdd(CONCAT44(puVar14,puVar14),CONCAT44(uVar19,uVar19),2);
              uVar32 = FixedToFP(CONCAT44((int)((ulonglong)uVar33 >> 0x20),
                                          *(undefined4 *)(extraout_r2_02 + 0xc)),0,0,0,0x20);
              uVar32 = FloatVectorMult(CONCAT44(uVar24,uVar24),uVar32,2,0x20);
              UIComboBox::SetClipRect((int)uVar32,iVar15,uVar10,(int)uVar33,uVar20);
            }
            puVar8 = PTR_DAT_0127ef98;
            puVar9 = PTR_DAT_0127d408;
            puVar11 = PTR_DAT_0127ccd8;
            uVar13 = 0;
            while( true ) {
              lVar35 = CONCAT44(uStack_4f8,uStack_4ec);
              puVar14 = (undefined4 *)0x0;
              iVar15 = puVar16[0x18];
              if (*(int *)(extraout_r2_02 + 0xc) <= (int)uVar13) break;
              iVar21 = func_0x00e919f4(*(undefined4 *)puVar8);
              UIComboBox.UIItemIcon::_ctor(iVar21,iVar15,0);
              lVar35 = CONCAT44(uStack_4f8,uStack_4ec);
              if (iVar21 == 0) goto LAB_00206736;
              uVar22 = *(uint *)(iVar28 + 0xc);
              iVar15 = *(int *)(iVar21 + 0x3c);
              if (uVar22 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar22 = *(uint *)(iVar28 + 0xc);
              }
              if (uVar22 < 4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              lVar35 = CONCAT44(uStack_4f8,uStack_4ec);
              if (iVar15 == 0) goto LAB_00206736;
              UIImage::AddObject(iVar15,iVar12,*(undefined1 *)(iVar28 + 0x11),
                                 *(undefined1 *)(iVar28 + 0x13));
              lVar35 = CONCAT44(uStack_4f8,uStack_4ec);
              iVar15 = *(int *)(iVar21 + 0x3c);
              if (iVar15 == 0) goto LAB_00206736;
              UIImage::GetObjectRect(&uStack_54c,iVar15,0);
              UIImage::set_Rect(iVar15,uStack_54c,uStack_548,uStack_544);
              iVar15 = *(int *)(iVar21 + 0x40);
              if (*(uint *)(extraout_r2_02 + 0xc) <= uVar13) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar26 = *(int *)puVar11;
              if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar26 = *(int *)puVar11;
              }
              lVar35 = CONCAT44(uStack_4f8,uStack_4ec);
              if (*(int *)(iVar21 + 0x3c) == 0) goto LAB_00206736;
              uVar19 = *(undefined4 *)(*(int *)(iVar26 + 0x50) + 0xf4);
              puVar14 = *(undefined4 **)(*(int *)(iVar26 + 0x50) + 0xfc);
              UIImage::get_Rect(&uStack_55c,*(int *)(iVar21 + 0x3c),0);
              uStack_52c = uStack_55c;
              uStack_528 = uStack_558;
              uStack_524 = uStack_554;
              uStack_520 = uStack_550;
              uVar10 = UnityEngine.Rect::get_width(&uStack_52c,0);
              lVar35 = CONCAT44(uStack_4f8,uStack_4ec);
              if (iVar15 == 0) goto LAB_00206736;
              FrUIText::Set(uVar10,iVar15,*(undefined4 *)puVar9,
                            *(undefined4 *)(extraout_r2_02 + 0x10 + uVar13 * 4),uVar19);
              lVar35 = CONCAT44(uStack_4f8,uStack_4ec);
              if (*(int *)(iVar21 + 0x40) == 0) goto LAB_00206736;
              FrUIText::set_AlignStyle(*(int *)(iVar21 + 0x40),3,0);
              lVar35 = CONCAT44(uStack_4f8,uStack_4ec);
              if (*(int *)(iVar21 + 0x3c) == 0) goto LAB_00206736;
              iVar15 = *(int *)(iVar21 + 0x40);
              UIImage::get_Rect(&uStack_56c,*(int *)(iVar21 + 0x3c),0);
              lVar35 = CONCAT44(uStack_4f8,uStack_4ec);
              puVar14 = (undefined4 *)0x0;
              if (iVar15 == 0) goto LAB_00206736;
              FrUIText::set_Rect(iVar15,uStack_56c,uStack_568,uStack_564);
              lVar35 = CONCAT44(uStack_4f8,uStack_4ec);
              iVar15 = puVar16[0x17];
              if (iVar15 == 0) goto LAB_00206736;
              UIComboBox.UIItemIcon::SetClip
                        (iVar21,*(undefined4 *)(iVar15 + 0x5c),*(undefined4 *)(iVar15 + 0x60),
                         *(undefined4 *)(iVar15 + 100));
              UIControl::set_Visible(iVar21,0,0);
              UIControl::set_Enable(iVar21,0,0);
              uStack_570 = 0;
              uStack_574 = 0;
              UnityEngine.Vector2::_ctor(&uStack_574,0xc1700000,0,0);
              lVar35 = CONCAT44(uStack_4f8,uStack_4ec);
              *(undefined4 *)(iVar21 + 0x44) = uStack_574;
              *(undefined4 *)(iVar21 + 0x48) = uStack_570;
              if (*(int *)(iVar21 + 0x3c) == 0) goto LAB_00206736;
              UIImage::get_Rect(&uStack_584,*(int *)(iVar21 + 0x3c),0);
              UIComboBox.UIItemIcon::set_Rect(iVar21,uStack_584,uStack_580,uStack_57c);
              lVar35 = CONCAT44(uStack_4f8,uStack_4ec);
              if (puVar16[0x18] == 0) goto LAB_00206736;
              func_0x00e97d5c(&uStack_50c,0x11);
              (*(code *)*puStack_508)(uStack_50c,iVar21);
              uVar13 = uVar13 + 1;
            }
            if (iVar15 != 0) {
              UIComboBox::SetSelection(iVar15,0,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_00206736:
  uStack_4f8 = (undefined4)((ulonglong)lVar35 >> 0x20);
  uStack_4ec = (undefined4)lVar35;
  iVar12 = func_0x00e899f0();
  uStack_63c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_638 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_634 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_650 = (ulonglong)uStack_63c << 0x20;
  uStack_648 = CONCAT44(uStack_634,uStack_638);
  uStack_620 = 0;
  uStack_630 = 0;
  uStack_640 = 0;
  uStack_62c = uStack_63c;
  uStack_628 = uStack_638;
  uStack_624 = uStack_634;
  uStack_61c = uStack_63c;
  uStack_618 = uStack_638;
  uStack_614 = uStack_634;
  uStack_610 = unaff_d8;
  iVar15 = Res2DManager::GetInstance(0,0);
  if (iVar15 != 0) {
    puVar14 = *(undefined4 **)(iVar15 + 0x1c);
  }
  if (iVar15 != 0 && puVar14 != (undefined4 *)0x0) {
    if ((uint)puVar14[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar12 + 0x68) != 0) {
      uVar10 = puVar14[8];
      UISliderSwitch::SetBackground(*(int *)(iVar12 + 0x68),uVar10,6,9);
      if (*(int *)(iVar12 + 0x68) != 0) {
        UISliderSwitch::SetSlider(*(int *)(iVar12 + 0x68),uVar10,6,8);
        iVar28 = *(int *)(iVar12 + 0x68);
        iVar15 = extraout_r1_01;
        if (iVar28 != 0) {
          iVar15 = *(int *)(iVar28 + 0x54);
        }
        if (iVar28 != 0 && iVar15 != 0) {
          UIImage::get_Rect(&uStack_660,iVar15,0);
          uStack_620 = uStack_660;
          uStack_61c = uStack_65c;
          uStack_618 = uStack_658;
          uStack_614 = uStack_654;
          uVar33 = UnityEngine.Rect::get_x(&uStack_620,0);
          iVar15 = (int)((ulonglong)uVar33 >> 0x20);
          iVar21 = *(int *)(iVar12 + 0x68);
          if (iVar21 != 0) {
            iVar15 = *(int *)(iVar21 + 0x54);
          }
          if (iVar21 != 0 && iVar15 != 0) {
            UIImage::get_Rect(&uStack_670,iVar15,0);
            uStack_630 = uStack_670;
            uStack_62c = uStack_66c;
            uStack_628 = uStack_668;
            uStack_624 = uStack_664;
            uVar32 = UnityEngine.Rect::get_y(&uStack_630,0);
            iVar15 = (int)((ulonglong)uVar32 >> 0x20);
            iVar21 = *(int *)(iVar12 + 0x68);
            if (iVar21 != 0) {
              iVar15 = *(int *)(iVar21 + 0x54);
            }
            if (iVar21 != 0 && iVar15 != 0) {
              UIImage::get_Rect(&uStack_680,iVar15,0);
              uStack_640 = uStack_680;
              uStack_63c = uStack_67c;
              uStack_638 = uStack_678;
              uStack_634 = uStack_674;
              uVar10 = UnityEngine.Rect::get_width(&uStack_640,0);
              iVar21 = *(int *)(iVar12 + 0x68);
              iVar15 = 0;
              if (iVar21 != 0) {
                iVar15 = *(int *)(iVar21 + 0x54);
              }
              if (iVar21 != 0 && iVar15 != 0) {
                UIImage::get_Rect(&lStack_690,iVar15,0);
                uVar31 = FloatVectorAdd(CONCAT44(uVar10,uVar10),0xc0000000c0000000,2);
                uVar33 = FloatVectorAdd(CONCAT44((int)uVar33,(int)uVar33),0x3f8000003f800000,2);
                lStack_650 = lStack_690;
                uStack_648 = uStack_688;
                UnityEngine.Rect::get_height(&lStack_650,0);
                UISliderSwitch::SetClipRect(iVar28,(int)uVar33,(int)uVar32,(int)uVar31);
                iVar28 = *(int *)(iVar12 + 0x68);
                iVar15 = extraout_r1_02;
                if (iVar28 != 0) {
                  iVar15 = *(int *)(iVar28 + 0x54);
                }
                if (iVar28 != 0 && iVar15 != 0) {
                  UIImage::get_Rect(auStack_6a0,iVar15,0);
                  UISliderSwitch::SetScroller(iVar28,0,0x42860000,0x42860000);
                  if (*(int *)(iVar12 + 0x68) != 0) {
                    UISliderSwitch::SetSelection(*(int *)(iVar12 + 0x68),0,0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar12 = func_0x00e899f0();
  if (cRam0141e598 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar15 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar15;
    cRam0141e598 = '\x01';
  }
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar15 = GameApp::GetInstance(0,0);
  if ((iVar15 != 0) && (iVar15 = GameApp::GetGameMode(iVar15,0), iVar15 != 0)) {
    iVar15 = GameMode::IsCoopMode(iVar15,*(undefined4 *)(iVar12 + 0x84),0);
    if (iVar15 != 1) goto LAB_002069f6;
    if (*(int *)(iVar12 + 0x58) != 0) {
      UIControl::set_Visible(*(int *)(iVar12 + 0x58),1,0);
      if (*(int *)(iVar12 + 0x58) != 0) {
        UIControl::set_Enable(*(int *)(iVar12 + 0x58),1,0);
        if (*(int *)(iVar12 + 0x50) != 0) {
          UIControl::set_Visible(*(int *)(iVar12 + 0x50),1,0);
          if (*(int *)(iVar12 + 0x50) != 0) {
            UIControl::set_Enable(*(int *)(iVar12 + 0x50),1,0);
            if (*(int *)(iVar12 + 0x54) != 0) {
              UIControl::set_Visible(*(int *)(iVar12 + 0x54),0,0);
              if (*(int *)(iVar12 + 0x54) != 0) {
                UIControl::set_Enable(*(int *)(iVar12 + 0x54),0,0);
                if (*(int *)(iVar12 + 0x54) != 0) {
                  UIComboBox::SetState(*(int *)(iVar12 + 0x54),3,0);
                  if (*(int *)(iVar12 + 0x5c) != 0) {
                    UIControl::set_Visible(*(int *)(iVar12 + 0x5c),0,0);
                    if (*(int *)(iVar12 + 0x60) != 0) {
                      UIControl::set_Visible(*(int *)(iVar12 + 0x60),0,0);
                      if (*(int *)(iVar12 + 0x68) != 0) {
                        UIControl::set_Visible(*(int *)(iVar12 + 0x68),0,0);
                        if (*(int *)(iVar12 + 100) != 0) {
                          *(undefined1 *)(*(int *)(iVar12 + 100) + 0x20) = 0;
                          return;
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
LAB_002069f2:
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
LAB_002069f6:
                    } while (*(int *)(iVar12 + 0x54) == 0);
                    UIControl::set_Visible(*(int *)(iVar12 + 0x54),1,0);
                  } while (*(int *)(iVar12 + 0x54) == 0);
                  UIControl::set_Enable(*(int *)(iVar12 + 0x54),1,0);
                } while (*(int *)(iVar12 + 0x50) == 0);
                UIControl::set_Visible(*(int *)(iVar12 + 0x50),0,0);
              } while (*(int *)(iVar12 + 0x50) == 0);
              UIControl::set_Enable(*(int *)(iVar12 + 0x50),0,0);
            } while (*(int *)(iVar12 + 0x50) == 0);
            UIComboBox::SetState(*(int *)(iVar12 + 0x50),3,0);
          } while (*(int *)(iVar12 + 0x58) == 0);
          UIControl::set_Visible(*(int *)(iVar12 + 0x58),0,0);
        } while (*(int *)(iVar12 + 0x58) == 0);
        UIControl::set_Enable(*(int *)(iVar12 + 0x58),0,0);
      } while (*(int *)(iVar12 + 0x58) == 0);
      UIComboBox::SetState(*(int *)(iVar12 + 0x58),3,0);
    } while (*(int *)(iVar12 + 0x5c) == 0);
    UIControl::set_Visible(*(int *)(iVar12 + 0x5c),1,0);
  } while (*(int *)(iVar12 + 0x60) == 0);
  UIControl::set_Visible(*(int *)(iVar12 + 0x60),1,0);
  if ((*(uint *)(iVar12 + 0x84) < 10) && ((1 << (*(uint *)(iVar12 + 0x84) & 0xff) & 0x330U) != 0)) {
    if (*(int *)(iVar12 + 0x68) == 0) goto LAB_002069f2;
    UIControl::set_Visible(*(int *)(iVar12 + 0x68),1,0);
    iVar15 = *(int *)(iVar12 + 100);
    if (iVar15 == 0) goto LAB_002069f2;
    uVar10 = 1;
  }
  else {
    if (*(int *)(iVar12 + 0x68) == 0) goto LAB_002069f2;
    UIControl::set_Visible(*(int *)(iVar12 + 0x68),0,0);
    iVar15 = *(int *)(iVar12 + 100);
    if (iVar15 == 0) goto LAB_002069f2;
    uVar10 = 0;
  }
  UIControl::set_Visible(iVar15,uVar10,0);
  if ((*(uint *)(iVar12 + 0x84) < 10) && ((1 << (*(uint *)(iVar12 + 0x84) & 0xff) & 0x360U) != 0)) {
    if (*(int *)(iVar12 + 0x5c) != 0) {
      UIComboBox::SetSelection(*(int *)(iVar12 + 0x5c),1,0);
      if (*(int *)(iVar12 + 0x60) != 0) {
        UIControl::set_Enable(*(int *)(iVar12 + 0x60),1,0);
        iVar15 = *(int *)(iVar12 + 0x5c);
        if (iVar15 != 0) {
          uVar27 = 0;
code_r0x000ee728:
          *(undefined1 *)(iVar15 + 0x21) = uVar27;
          return;
        }
      }
    }
  }
  else {
    iVar15 = *(int *)(iVar12 + 0x5c);
    if (iVar15 != 0) {
      uVar27 = 1;
      goto code_r0x000ee728;
    }
  }
  goto LAB_002069f2;
}



