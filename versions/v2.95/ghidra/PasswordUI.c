// PasswordUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PasswordUI__Clear (PasswordUI_o* __this, const MethodInfo* method);
// RVA 0x1ed068

void PasswordUI::Clear(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 unaff_r5;
  int iVar3;
  undefined4 *unaff_r6;
  undefined8 uVar4;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined1 auStack_20 [8];
  
  iVar3 = *(int *)(param_1 + 100);
  if (iVar3 == 0) {
LAB_001f10a0:
    func_0x00e899f0();
  }
  else {
    uVar2 = 0;
    while( true ) {
      if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar2) break;
      if (*(uint *)(iVar3 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar1 = *(int *)(iVar3 + 0x10 + uVar2 * 4);
      if (iVar1 == 0) goto LAB_001f10a0;
      UISliderNum::Clear(iVar1,0);
      uVar2 = uVar2 + 1;
    }
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    func_0x00e97d5c(auStack_20 + 0x10,0x1f);
    (*(code *)*unaff_r6)(unaff_r5);
    return;
  }
  uVar4 = func_0x00e899f0(param_1,0);
  iVar3 = (int)((ulonglong)uVar4 >> 0x20);
  if (iVar3 != 0) {
    UIMarquee.UINumIcon::SetParentEx(iVar3,(int)uVar4);
    if (*(int *)((int)uVar4 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_28,0x16);
      (*(code *)*puStack_24)(uStack_28,iVar3);
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  UIControl::set_Visible(iVar3,1,0);
  *(undefined1 *)(iVar3 + 0x21) = 1;
  return;
}



// void PasswordUI___ctor (PasswordUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1ee3a8

void PasswordUI::_ctor(int param_1,undefined4 param_2)

{
  UIPanelX::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  return;
}



// void PasswordUI__Create (PasswordUI_o* __this, const MethodInfo* method);
// RVA 0x1ee3bc

void PasswordUI::Create(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 uVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined8 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  int iStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  longlong lStack_328;
  undefined8 uStack_320;
  longlong lStack_318;
  undefined8 uStack_310;
  longlong lStack_308;
  undefined8 uStack_300;
  longlong lStack_2f8;
  undefined8 uStack_2f0;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  uint uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  longlong lStack_2c8;
  undefined8 uStack_2c0;
  longlong lStack_2b8;
  undefined8 uStack_2b0;
  longlong lStack_2a8;
  undefined8 uStack_2a0;
  longlong lStack_298;
  undefined8 uStack_290;
  longlong lStack_288;
  undefined8 uStack_280;
  longlong lStack_278;
  undefined8 uStack_270;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  longlong lStack_248;
  undefined8 uStack_240;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  uint uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  longlong lStack_208;
  undefined8 uStack_200;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  uint uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  longlong lStack_1c8;
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  longlong lStack_190;
  undefined8 uStack_188;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  uint uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  longlong lStack_158;
  undefined8 uStack_150;
  longlong lStack_148;
  undefined8 uStack_140;
  longlong lStack_138;
  undefined8 uStack_130;
  longlong lStack_128;
  undefined8 uStack_120;
  longlong lStack_118;
  undefined8 uStack_110;
  longlong lStack_108;
  undefined8 uStack_100;
  longlong lStack_f8;
  undefined8 uStack_f0;
  longlong lStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  longlong lStack_c8;
  undefined8 uStack_c0;
  longlong lStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  longlong lStack_98;
  undefined8 uStack_90;
  longlong lStack_88;
  undefined8 uStack_80;
  longlong lStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  iVar12 = 0x141e4fc;
  if (cRam0141e4fc == '\0') {
    uVar6 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar6;
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x3ac);
    *(undefined4 *)PTR_DAT_0127ee9c = uVar6;
    uVar6 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar6;
    uVar6 = func_0x00e8e7f8(0x37e);
    *(undefined4 *)PTR_DAT_0127ef94 = uVar6;
    uVar6 = func_0x00e8e7f8(0x37f);
    *(undefined4 *)PTR_DAT_0127efc4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x380);
    *(undefined4 *)PTR_DAT_0127efc8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x381);
    *(undefined4 *)PTR_DAT_0127efa4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar6;
    uVar6 = func_0x00e8f1d0(0x4e7);
    *(undefined4 *)PTR_DAT_0127f178 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4e8);
    *(undefined4 *)PTR_DAT_0127f17c = uVar6;
    uVar6 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar6;
    cRam0141e4fc = '\x01';
  }
  uVar6 = 0;
  uVar14 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar22 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar23 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = (ulonglong)uVar14 << 0x20;
  uStack_80 = CONCAT44(uVar23,uVar22);
  lStack_98 = (ulonglong)uVar14 << 0x20;
  uStack_90 = CONCAT44(uVar23,uVar22);
  uStack_a8 = (ulonglong)uVar14 << 0x20;
  uStack_a0 = CONCAT44(uVar23,uVar22);
  lStack_b8 = (ulonglong)uVar14 << 0x20;
  uStack_b0 = CONCAT44(uVar23,uVar22);
  lStack_c8 = (ulonglong)uVar14 << 0x20;
  uStack_c0 = CONCAT44(uVar23,uVar22);
  uStack_d8 = 0;
  lStack_e8 = (ulonglong)uVar14 << 0x20;
  uStack_e0 = CONCAT44(uVar23,uVar22);
  lStack_f8 = (ulonglong)uVar14 << 0x20;
  uStack_f0 = CONCAT44(uVar23,uVar22);
  lStack_108 = (ulonglong)uVar14 << 0x20;
  uStack_100 = CONCAT44(uVar23,uVar22);
  lStack_118 = (ulonglong)uVar14 << 0x20;
  uStack_110 = CONCAT44(uVar23,uVar22);
  lStack_128 = (ulonglong)uVar14 << 0x20;
  uStack_120 = CONCAT44(uVar23,uVar22);
  lStack_138 = (ulonglong)uVar14 << 0x20;
  uStack_130 = CONCAT44(uVar23,uVar22);
  lStack_148 = (ulonglong)uVar14 << 0x20;
  uStack_140 = CONCAT44(uVar23,uVar22);
  lStack_158 = (ulonglong)uVar14 << 0x20;
  uStack_150 = CONCAT44(uVar23,uVar22);
  lStack_78 = (ulonglong)uVar14 << 0x20;
  uStack_70 = CONCAT44(uVar23,uVar22);
  uStack_d4 = uVar14;
  uStack_d0 = uVar22;
  uStack_cc = uVar23;
  iVar7 = Res2DManager::GetInstance(0,0);
  if (iVar7 != 0) {
    iVar12 = *(int *)(iVar7 + 0x1c);
  }
  if (iVar7 == 0 || iVar12 == 0) goto LAB_001f3574;
  if (*(uint *)(iVar12 + 0xc) < 5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar7 = *(int *)(iVar12 + 0x20);
  *(undefined1 *)(param_1 + 0x6c) = 0;
  iVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
  UIBlock::_ctor(iVar12,0);
  *(int *)(param_1 + 0x40) = iVar12;
  uVar8 = UnityEngine.Screen::get_width(0,0);
  uVar24 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
  uVar8 = UnityEngine.Screen::get_height(0,0);
  uVar21 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
  uStack_168 = uVar6;
  uStack_164 = uVar14;
  uStack_160 = uVar22;
  uStack_15c = uVar23;
  UnityEngine.Rect::_ctor((int)uVar21,&uStack_168,0,0,(int)uVar24,(int)uVar21,0);
  if (iVar12 == 0) goto LAB_001f3574;
  UIControl::set_Rect(iVar12,uStack_168,uStack_164,uStack_160,uStack_15c,0);
  uVar8 = *(undefined4 *)(param_1 + 0x40);
  func_0x00e97d5c(&uStack_68,0xf,param_1);
  (*(code *)*puStack_64)(uStack_68,uVar8);
  puVar2 = PTR_DAT_0127d3a0;
  iVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(iVar12,0);
  *(int *)(param_1 + 0x44) = iVar12;
  if (iVar12 == 0) goto LAB_001f3574;
  UIImage::AddObject(iVar12,iVar7,1,0,0);
  iVar12 = *(int *)(param_1 + 0x44);
  if (iVar12 == 0) goto LAB_001f3574;
  UIImage::GetObjectRect(&uStack_178,iVar12,0);
  UIImage::set_Rect(iVar12,uStack_178,uStack_174,uStack_170,uStack_16c,0);
  puVar1 = PTR_DAT_0127ccd8;
  iVar13 = *(int *)(param_1 + 0x44);
  iVar12 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)puVar1;
  }
  uStack_17c = 0;
  uStack_180 = 0;
  UnityEngine.Vector2::_ctor
            (&uStack_180,*(undefined4 *)(*(int *)(iVar12 + 0x50) + 8),
             *(undefined4 *)(*(int *)(iVar12 + 0x50) + 0xc),0);
  if ((iVar13 == 0) || (UIImage::SetSize(iVar13,uStack_180,uStack_17c,0), iVar7 == 0))
  goto LAB_001f3574;
  UnitUI::GetModulePositionRect(&lStack_190,iVar7,0,1,2,0);
  lStack_78 = lStack_190;
  uStack_70 = uStack_188;
  iVar12 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(iVar12,0);
  *(int *)(param_1 + 0x48) = iVar12;
  if (iVar12 == 0) goto LAB_001f3574;
  UIImage::AddObject(iVar12,iVar7,1,1,0);
  iVar12 = *(int *)(param_1 + 0x48);
  if (iVar12 == 0) goto LAB_001f3574;
  UIImage::GetObjectRect(&uStack_1a0,iVar12,0);
  UIImage::set_Rect(iVar12,uStack_1a0,uStack_19c,uStack_198,uStack_194,0);
  iVar12 = *(int *)(param_1 + 0x48);
  uVar8 = UnityEngine.Rect::get_width(&lStack_78,0);
  uVar9 = UnityEngine.Rect::get_height(&lStack_78,0);
  uStack_1a4 = 0;
  uStack_1a8 = 0;
  UnityEngine.Vector2::_ctor(&uStack_1a8,uVar8,uVar9,0);
  if (iVar12 == 0) goto LAB_001f3574;
  UIImage::SetSize(iVar12,uStack_1a8,uStack_1a4,0);
  iVar12 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(iVar12,0);
  *(int *)(param_1 + 0x4c) = iVar12;
  puVar4 = PTR_DAT_0127ee9c;
  iVar13 = *(int *)PTR_DAT_0127ee9c;
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar13 = *(int *)puVar4;
  }
  if (iVar12 == 0) goto LAB_001f3574;
  UIImage::AddObject(iVar12,iVar7,1,**(undefined1 **)(iVar13 + 0x50),
                     (*(undefined1 **)(iVar13 + 0x50))[1],0);
  iVar12 = *(int *)(param_1 + 0x4c);
  if (iVar12 == 0) goto LAB_001f3574;
  UIImage::GetObjectRect(&uStack_1b8,iVar12,0);
  UIImage::set_Rect(iVar12,uStack_1b8,uStack_1b4,uStack_1b0,uStack_1ac,0);
  UnitUI::GetModulePositionRect(&lStack_1c8,iVar7,0,1,0x16,0);
  puVar3 = PTR_DAT_0127d3c8;
  lStack_88 = lStack_1c8;
  uStack_80 = uStack_1c0;
  iVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3c8);
  UITextButton::_ctor(iVar12,0);
  *(int *)(param_1 + 0x50) = iVar12;
  if (iVar12 == 0) goto LAB_001f3574;
  UIButtonBase::AddObject(iVar12,0,iVar7,1,0x16,0);
  if (*(int *)(param_1 + 0x50) == 0) goto LAB_001f3574;
  UIButtonBase::AddObject(*(int *)(param_1 + 0x50),1,iVar7,1,0x15,0);
  iVar12 = *(int *)(param_1 + 0x50);
  uVar8 = UnityEngine.Rect::get_x(&lStack_88,0);
  uVar25 = FloatVectorAdd(CONCAT44(uVar8,uVar8),0xc1700000c1700000,2);
  uVar8 = UnityEngine.Rect::get_y(&lStack_88,0);
  uVar9 = UnityEngine.Rect::get_width(&lStack_88,0);
  uVar24 = FloatVectorAdd(CONCAT44(uVar8,uVar8),0xc1700000c1700000,2);
  uVar26 = FloatVectorAdd(CONCAT44(uVar9,uVar9),0x41f0000041f00000,2);
  uVar8 = UnityEngine.Rect::get_height(&lStack_88,0);
  uVar21 = FloatVectorAdd(CONCAT44(uVar8,uVar8),0x41f0000041f00000,2);
  uStack_1d8 = uVar6;
  uStack_1d4 = uVar14;
  uStack_1d0 = uVar22;
  uStack_1cc = uVar23;
  UnityEngine.Rect::_ctor((int)uVar21,&uStack_1d8,(int)uVar25,(int)uVar24,(int)uVar26,(int)uVar21,0)
  ;
  if (iVar12 == 0) goto LAB_001f3574;
  UITextButton::set_Rect(iVar12,uStack_1d8,uStack_1d4,uStack_1d0,uStack_1cc,0);
  puVar5 = PTR_DAT_0127f07c;
  if (*(int *)(param_1 + 0x50) == 0) goto LAB_001f3574;
  iVar12 = *(int *)(*(int *)puVar1 + 0x50);
  UITextButton::SetText
            (*(int *)(param_1 + 0x50),*(undefined4 *)PTR_DAT_0127f07c,
             *(undefined4 *)PTR_DAT_0127f178,*(undefined4 *)(iVar12 + 0xf4),
             *(undefined4 *)(iVar12 + 0xf8),*(undefined4 *)(iVar12 + 0xfc),
             *(undefined4 *)(iVar12 + 0x100),0);
  iVar12 = *(int *)(param_1 + 0x50);
  UnityEngine.Color::get_white(&uStack_1e8,0,0);
  UnityEngine.Color::get_white(&uStack_1f8,0,0);
  if (iVar12 == 0) goto LAB_001f3574;
  UITextButton::SetTextColor
            (iVar12,uStack_1e8,uStack_1e4,uStack_1e0,uStack_1dc,uStack_1f8,uStack_1f4,uStack_1f0,
             uStack_1ec,0);
  UnitUI::GetModulePositionRect(&lStack_208,iVar7,0,1,0x14,0);
  lStack_98 = lStack_208;
  uStack_90 = uStack_200;
  iVar12 = func_0x00e919f4(*(undefined4 *)puVar3);
  UITextButton::_ctor(iVar12,0);
  *(int *)(param_1 + 0x54) = iVar12;
  if (iVar12 == 0) goto LAB_001f3574;
  UIButtonBase::AddObject(iVar12,0,iVar7,1,0x14,0);
  if (*(int *)(param_1 + 0x54) == 0) goto LAB_001f3574;
  UIButtonBase::AddObject(*(int *)(param_1 + 0x54),1,iVar7,1,0x13,0);
  iVar12 = *(int *)(param_1 + 0x54);
  uVar8 = UnityEngine.Rect::get_x(&lStack_98,0);
  uVar25 = FloatVectorAdd(CONCAT44(uVar8,uVar8),0xc1700000c1700000,2);
  uVar8 = UnityEngine.Rect::get_y(&lStack_98,0);
  uVar9 = UnityEngine.Rect::get_width(&lStack_98,0);
  uVar24 = FloatVectorAdd(CONCAT44(uVar8,uVar8),0xc1700000c1700000,2);
  uVar26 = FloatVectorAdd(CONCAT44(uVar9,uVar9),0x41f0000041f00000,2);
  uVar8 = UnityEngine.Rect::get_height(&lStack_98,0);
  uVar21 = FloatVectorAdd(CONCAT44(uVar8,uVar8),0x41f0000041f00000,2);
  uStack_218 = uVar6;
  uStack_214 = uVar14;
  uStack_210 = uVar22;
  uStack_20c = uVar23;
  UnityEngine.Rect::_ctor((int)uVar21,&uStack_218,(int)uVar25,(int)uVar24,(int)uVar26,(int)uVar21,0)
  ;
  if (iVar12 == 0) goto LAB_001f3574;
  UITextButton::set_Rect(iVar12,uStack_218,uStack_214,uStack_210,uStack_20c,0);
  if (*(int *)(param_1 + 0x54) == 0) goto LAB_001f3574;
  iVar12 = *(int *)(*(int *)puVar1 + 0x50);
  UITextButton::SetText
            (*(int *)(param_1 + 0x54),*(undefined4 *)puVar5,*(undefined4 *)PTR_DAT_0127f17c,
             *(undefined4 *)(iVar12 + 0xf4),*(undefined4 *)(iVar12 + 0xf8),
             *(undefined4 *)(iVar12 + 0xfc),*(undefined4 *)(iVar12 + 0x100),0);
  iVar12 = *(int *)(param_1 + 0x54);
  UnityEngine.Color::get_white(&uStack_228,0,0);
  UnityEngine.Color::get_white(&uStack_238,0,0);
  if (iVar12 == 0) goto LAB_001f3574;
  UITextButton::SetTextColor
            (iVar12,uStack_228,uStack_224,uStack_220,uStack_21c,uStack_238,uStack_234,uStack_230,
             uStack_22c,0);
  UnitUI::GetModulePositionRect(&lStack_248,iVar7,0,1,0x1e,0);
  uStack_a8 = lStack_248;
  uStack_a0 = uStack_240;
  uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(uVar8,0);
  *(undefined4 *)(param_1 + 0x58) = uVar8;
  iVar12 = UIConstant::GetMessage(0,0x23,0);
  if (iVar12 == 0) goto LAB_001f3574;
  uVar8 = System.String::Replace
                    (iVar12,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0);
  iVar13 = *(int *)(param_1 + 0x58);
  iVar12 = *(int *)(*(int *)puVar1 + 0x50);
  uVar15 = *(undefined4 *)(iVar12 + 0xf4);
  uVar17 = *(undefined4 *)(iVar12 + 0xf8);
  uVar20 = *(undefined4 *)(iVar12 + 0xfc);
  uVar19 = *(undefined4 *)(iVar12 + 0x100);
  uVar9 = UnityEngine.Rect::get_width(&uStack_a8,0);
  if (iVar13 == 0) goto LAB_001f3574;
  FrUIText::Set(uVar9,iVar13,*(undefined4 *)puVar5,uVar8,uVar15,uVar17,uVar20,uVar19,uVar9,0);
  if (*(int *)(param_1 + 0x58) == 0) goto LAB_001f3574;
  FrUIText::set_AlignStyle(*(int *)(param_1 + 0x58),3,0);
  if (*(int *)(param_1 + 0x58) == 0) goto LAB_001f3574;
  FrUIText::set_Rect(*(int *)(param_1 + 0x58),(undefined4)uStack_a8,uStack_a8._4_4_,
                     (undefined4)uStack_a0,uStack_a0._4_4_,0);
  iVar12 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(iVar12,0);
  *(int *)(param_1 + 0x5c) = iVar12;
  if (iVar12 == 0) goto LAB_001f3574;
  UIImage::AddObject(iVar12,iVar7,1,*(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 4),0);
  iVar12 = *(int *)(param_1 + 0x5c);
  if (iVar12 == 0) goto LAB_001f3574;
  UIImage::GetObjectRect(&uStack_258,iVar12,0);
  UIImage::set_Rect(iVar12,uStack_258,uStack_254,uStack_250,uStack_24c,0);
  uVar8 = *(undefined4 *)PTR_DAT_0127ef94;
  func_0x00e87108(uVar8);
  iVar12 = 4;
  piVar10 = (int *)func_0x00e860a0(uVar8,4);
  *(int **)(param_1 + 0x68) = piVar10;
  while( true ) {
    puVar11 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar2);
    UIImage::_ctor(puVar11,0);
    if (piVar10 == (int *)0x0) break;
    if ((uint)piVar10[3] <= iVar12 - 4U) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar11 != (undefined4 *)0x0) &&
       (iVar13 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),*puVar11), iVar13 == 0))
    goto LAB_001f356c;
    piVar10[iVar12] = (int)puVar11;
    iVar13 = *(int *)(param_1 + 0x68);
    if (iVar13 == 0) break;
    if (*(uint *)(iVar13 + 0xc) <= iVar12 - 4U) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar13 = *(int *)(iVar13 + iVar12 * 4);
    if (iVar13 == 0) break;
    UIImage::AddObject(iVar13,iVar7,1,iVar12 + 0x16,0);
    iVar13 = *(int *)(param_1 + 0x68);
    if (iVar13 == 0) break;
    iVar16 = iVar13;
    if (*(uint *)(iVar13 + 0xc) <= iVar12 - 4U) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar16 = *(int *)(param_1 + 0x68);
      if (iVar16 == 0) break;
    }
    if (*(uint *)(iVar16 + 0xc) <= iVar12 - 4U) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar16 = *(int *)(iVar16 + iVar12 * 4);
    if (iVar16 == 0) break;
    UIImage::GetObjectRect(&uStack_268,iVar16,0);
    iVar13 = *(int *)(iVar13 + iVar12 * 4);
    if (iVar13 == 0) break;
    UIImage::set_Rect(iVar13,uStack_268,uStack_264,uStack_260,uStack_25c,0);
    if (3 < iVar12 + -3) {
      uVar8 = *(undefined4 *)PTR_DAT_0127efc4;
      func_0x00e87108(uVar8);
      uVar8 = func_0x00e860a0(uVar8,4);
      *(undefined4 *)(param_1 + 100) = uVar8;
      UnitUI::GetModulePositionRect(&lStack_278,iVar7,0,2,0,0);
      puVar4 = PTR_DAT_0127efc8;
      puVar1 = PTR_DAT_0127efa4;
      uVar18 = 0;
      lStack_b8 = lStack_278;
      uStack_b0 = uStack_270;
      goto LAB_001f2df0;
    }
    piVar10 = *(int **)(param_1 + 0x68);
    iVar12 = iVar12 + 1;
  }
  goto LAB_001f3568;
  while( true ) {
    if ((uint)piVar10[3] <= uVar18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar11 != (undefined4 *)0x0) &&
       (iVar12 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),*puVar11), iVar12 == 0))
    goto LAB_001f356c;
    piVar10[uVar18 + 4] = (int)puVar11;
    iVar12 = *(int *)(param_1 + 100);
    if (iVar12 == 0) goto LAB_001f3568;
    if (*(uint *)(iVar12 + 0xc) <= uVar18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar12 = *(int *)(iVar12 + uVar18 * 4 + 0x10);
    if (iVar12 == 0) goto LAB_001f3568;
    iStack_33c = 0;
    UISliderNum::Create(iVar12,iVar7,2,0,0);
    do {
      iVar12 = func_0x00e919f4(*(undefined4 *)puVar1);
      UISliderNum.UINumIcon::_ctor(iVar12,0);
      iVar13 = func_0x00e919f4(*(undefined4 *)puVar2);
      UIImage::_ctor(iVar13,0);
      if (iVar12 != 0) {
        *(int *)(iVar12 + 0x3c) = iVar13;
      }
      if (iVar12 == 0 || iVar13 == 0) goto LAB_001f3568;
      UIImage::AddObject(iVar13,iVar7,2,iStack_33c,0);
      if (*(int *)(iVar12 + 0x3c) == 0) goto LAB_001f3568;
      UIImage::GetObjectRect(&lStack_288,*(int *)(iVar12 + 0x3c),0);
      lStack_c8 = lStack_288;
      uStack_c0 = uStack_280;
      iVar13 = *(int *)(param_1 + 0x68);
      if (iVar13 == 0) goto LAB_001f3568;
      iVar16 = *(int *)(iVar12 + 0x3c);
      if (*(uint *)(iVar13 + 0xc) <= uVar18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar13 = *(int *)(iVar13 + uVar18 * 4 + 0x10);
      if (iVar13 == 0) goto LAB_001f3568;
      UIImage::get_Rect(&lStack_298,iVar13,0);
      lStack_e8 = lStack_298;
      uStack_e0 = uStack_290;
      uVar8 = UnityEngine.Rect::get_x(&lStack_e8,0);
      iVar13 = *(int *)(param_1 + 0x68);
      if (iVar13 == 0) goto LAB_001f3568;
      if (*(uint *)(iVar13 + 0xc) <= uVar18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar13 = *(int *)(iVar13 + uVar18 * 4 + 0x10);
      if (iVar13 == 0) goto LAB_001f3568;
      UIImage::get_Rect(&lStack_2a8,iVar13,0);
      lStack_f8 = lStack_2a8;
      uStack_f0 = uStack_2a0;
      uVar9 = UnityEngine.Rect::get_width(&lStack_f8,0);
      uVar15 = UnityEngine.Rect::get_width(&lStack_c8,0);
      iVar13 = *(int *)(param_1 + 0x68);
      if (iVar13 == 0) goto LAB_001f3568;
      if (*(uint *)(iVar13 + 0xc) <= uVar18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar13 = *(int *)(iVar13 + uVar18 * 4 + 0x10);
      if (iVar13 == 0) goto LAB_001f3568;
      UIImage::get_Rect(&lStack_2b8,iVar13,0);
      lStack_108 = lStack_2b8;
      uStack_100 = uStack_2b0;
      uVar17 = UnityEngine.Rect::get_y(&lStack_108,0);
      iVar13 = *(int *)(param_1 + 0x68);
      if (iVar13 == 0) goto LAB_001f3568;
      if (*(uint *)(iVar13 + 0xc) <= uVar18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar13 = *(int *)(iVar13 + uVar18 * 4 + 0x10);
      if (iVar13 == 0) goto LAB_001f3568;
      UIImage::get_Rect(&lStack_2c8,iVar13,0);
      uVar21 = FloatVectorSub(CONCAT44(uVar9,uVar9),CONCAT44(uVar15,uVar15),2,0x20);
      lStack_118 = lStack_2c8;
      uStack_110 = uStack_2c0;
      uVar21 = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
      uVar9 = UnityEngine.Rect::get_height(&lStack_118,0);
      uVar15 = UnityEngine.Rect::get_height(&lStack_c8,0);
      uVar24 = FloatVectorSub(CONCAT44(uVar9,uVar9),CONCAT44(uVar15,uVar15),2,0x20);
      uVar21 = FloatVectorAdd(CONCAT44(uVar8,uVar8),uVar21,2);
      uVar24 = FloatVectorMult(uVar24,0x3f0000003f000000,2,0x20);
      uVar24 = FloatVectorAdd(CONCAT44(uVar17,uVar17),uVar24,2);
      uVar8 = UnityEngine.Rect::get_width(&lStack_c8,0);
      uVar9 = UnityEngine.Rect::get_height(&lStack_c8,0);
      uStack_2d8 = uVar6;
      uStack_2d4 = uVar14;
      uStack_2d0 = uVar22;
      uStack_2cc = uVar23;
      UnityEngine.Rect::_ctor(&uStack_2d8,(int)uVar21,(int)uVar24,uVar8,uVar9,0);
      if (iVar16 == 0) goto LAB_001f3568;
      UIImage::set_Rect(iVar16,uStack_2d8,uStack_2d4,uStack_2d0,uStack_2cc,0);
      UIControl::set_Visible(iVar12,0,0);
      UIControl::set_Enable(iVar12,0,0);
      if (*(int *)(iVar12 + 0x3c) == 0) goto LAB_001f3568;
      UIImage::get_Rect(&uStack_2e8,*(int *)(iVar12 + 0x3c),0);
      UISliderNum.UINumIcon::set_Rect(iVar12,uStack_2e8,uStack_2e4,uStack_2e0,uStack_2dc,0);
      iVar13 = *(int *)(param_1 + 100);
      if (iVar13 == 0) goto LAB_001f3568;
      if (*(uint *)(iVar13 + 0xc) <= uVar18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar13 + uVar18 * 4 + 0x10) == 0) goto LAB_001f3568;
      func_0x00e97d5c(&uStack_68,0x11);
      (*(code *)*puStack_64)(uStack_68,iVar12);
      iStack_33c = iStack_33c + 1;
    } while (iStack_33c < 10);
    iVar12 = *(int *)(param_1 + 100);
    if (iVar12 == 0) goto LAB_001f3568;
    if (*(uint *)(iVar12 + 0xc) <= uVar18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar13 = *(int *)(param_1 + 0x68);
    if (iVar13 == 0) goto LAB_001f3568;
    if (*(uint *)(iVar13 + 0xc) <= uVar18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar13 = *(int *)(iVar13 + uVar18 * 4 + 0x10);
    if (iVar13 == 0) goto LAB_001f3568;
    UIImage::get_Rect(&lStack_2f8,iVar13,0);
    lStack_128 = lStack_2f8;
    uStack_120 = uStack_2f0;
    uVar8 = UnityEngine.Rect::get_x(&lStack_128,0);
    iVar13 = *(int *)(param_1 + 0x68);
    if (iVar13 == 0) goto LAB_001f3568;
    if (*(uint *)(iVar13 + 0xc) <= uVar18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar13 = *(int *)(iVar13 + uVar18 * 4 + 0x10);
    if (iVar13 == 0) goto LAB_001f3568;
    UIImage::get_Rect(&lStack_308,iVar13,0);
    lStack_138 = lStack_308;
    uStack_130 = uStack_300;
    uVar9 = UnityEngine.Rect::get_y(&lStack_138,0);
    iVar13 = *(int *)(param_1 + 0x68);
    if (iVar13 == 0) goto LAB_001f3568;
    if (*(uint *)(iVar13 + 0xc) <= uVar18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar13 = *(int *)(iVar13 + uVar18 * 4 + 0x10);
    if (iVar13 == 0) goto LAB_001f3568;
    UIImage::get_Rect(&lStack_318,iVar13,0);
    lStack_148 = lStack_318;
    uStack_140 = uStack_310;
    uVar15 = UnityEngine.Rect::get_width(&lStack_148,0);
    iVar13 = *(int *)(param_1 + 0x68);
    if (iVar13 == 0) goto LAB_001f3568;
    if (*(uint *)(iVar13 + 0xc) <= uVar18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar13 = *(int *)(iVar13 + uVar18 * 4 + 0x10);
    if (iVar13 == 0) goto LAB_001f3568;
    UIImage::get_Rect(&lStack_328,iVar13,0);
    lStack_158 = lStack_328;
    uStack_150 = uStack_320;
    uVar17 = UnityEngine.Rect::get_height(&lStack_158,0);
    iVar12 = *(int *)(iVar12 + uVar18 * 4 + 0x10);
    if (iVar12 == 0) goto LAB_001f3568;
    UISliderNum::SetClipRect(uVar17,iVar12,uVar8,uVar9,uVar15,uVar17,0);
    uVar8 = UnityEngine.Rect::get_height(&lStack_b8,0);
    iVar12 = *(int *)(param_1 + 100);
    if (iVar12 == 0) goto LAB_001f3568;
    if (*(uint *)(iVar12 + 0xc) <= uVar18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar12 = *(int *)(iVar12 + uVar18 * 4 + 0x10);
    if (iVar12 == 0) goto LAB_001f3568;
    uVar9 = UnityEngine.Rect::get_x(iVar12 + 0x44,0);
    iVar12 = *(int *)(param_1 + 100);
    if (iVar12 == 0) goto LAB_001f3568;
    if (*(uint *)(iVar12 + 0xc) <= uVar18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar12 = *(int *)(iVar12 + uVar18 * 4 + 0x10);
    if (iVar12 == 0) goto LAB_001f3568;
    uVar15 = UnityEngine.Rect::get_y(iVar12 + 0x44,0);
    iVar12 = *(int *)(param_1 + 100);
    if (iVar12 == 0) goto LAB_001f3568;
    if (*(uint *)(iVar12 + 0xc) <= uVar18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar12 = *(int *)(iVar12 + uVar18 * 4 + 0x10);
    if (iVar12 == 0) goto LAB_001f3568;
    uVar17 = UnityEngine.Rect::get_width(iVar12 + 0x44,0);
    iVar12 = *(int *)(param_1 + 100);
    if (iVar12 == 0) goto LAB_001f3568;
    if (*(uint *)(iVar12 + 0xc) <= uVar18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar12 = *(int *)(iVar12 + uVar18 * 4 + 0x10);
    if (iVar12 == 0) goto LAB_001f3568;
    uVar24 = FloatVectorAdd(CONCAT44(uVar17,uVar17),0x41a0000041a00000,2);
    uVar25 = FloatVectorAdd(CONCAT44(uVar15,uVar15),0xc1200000c1200000,2);
    uVar26 = FloatVectorAdd(CONCAT44(uVar9,uVar9),0xc1200000c1200000,2);
    uVar9 = UnityEngine.Rect::get_height(iVar12 + 0x44,0);
    uVar21 = FloatVectorAdd(CONCAT44(uVar9,uVar9),0x41a0000041a00000,2);
    UnityEngine.Rect::_ctor
              ((int)uVar21,&uStack_d8,(int)uVar26,(int)uVar25,(int)uVar24,(int)uVar21,0);
    iVar12 = *(int *)(param_1 + 100);
    if (iVar12 == 0) goto LAB_001f3568;
    if (*(uint *)(iVar12 + 0xc) <= uVar18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar12 = *(int *)(iVar12 + uVar18 * 4 + 0x10);
    if (iVar12 == 0) goto LAB_001f3568;
    uVar21 = FloatVectorAdd(CONCAT44(uVar8,uVar8),0x40a0000040a00000,2);
    uVar24 = FloatVectorMult(uVar21,0x4120000041200000,2,0x20);
    UISliderNum::SetScroller
              (iVar12,0,(int)uVar24,(int)uVar21,uStack_d8,uStack_d4,uStack_d0,uStack_cc,1,0);
    iVar12 = *(int *)(param_1 + 100);
    if (iVar12 == 0) goto LAB_001f3568;
    if (*(uint *)(iVar12 + 0xc) <= uVar18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar12 = *(int *)(iVar12 + uVar18 * 4 + 0x10);
    if (iVar12 == 0) goto LAB_001f3568;
    UISliderNum::SetSelection(iVar12,0,0);
    uVar18 = uVar18 + 1;
    if (3 < (int)uVar18) break;
LAB_001f2df0:
    piVar10 = *(int **)(param_1 + 100);
    puVar11 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar4);
    UISliderNum::_ctor(puVar11,0);
    if (piVar10 == (int *)0x0) goto LAB_001f3568;
  }
  iVar12 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor(iVar12,0);
  *(int *)(param_1 + 0x60) = iVar12;
  if (iVar12 != 0) {
    UIImage::AddObject(iVar12,iVar7,1,0x1f,0);
    iVar12 = *(int *)(param_1 + 0x60);
    if (iVar12 != 0) {
      UIImage::GetObjectRect(&uStack_338,iVar12,0);
      UIImage::set_Rect(iVar12,uStack_338,uStack_334,uStack_330,uStack_32c,0);
      uVar6 = *(undefined4 *)(param_1 + 0x44);
      func_0x00e97d5c(&uStack_68,0xf,param_1);
      (*(code *)*puStack_64)(uStack_68,uVar6);
      uVar6 = *(undefined4 *)(param_1 + 0x4c);
      func_0x00e97d5c(&uStack_68,0xf,param_1);
      (*(code *)*puStack_64)(uStack_68,uVar6);
      uVar6 = *(undefined4 *)(param_1 + 0x48);
      func_0x00e97d5c(&uStack_68,0xf,param_1);
      (*(code *)*puStack_64)(uStack_68,uVar6);
      uVar6 = *(undefined4 *)(param_1 + 0x58);
      func_0x00e97d5c(&uStack_68,0xf,param_1);
      (*(code *)*puStack_64)(uStack_68,uVar6);
      uVar6 = *(undefined4 *)(param_1 + 0x60);
      func_0x00e97d5c(&uStack_68,0xf,param_1);
      (*(code *)*puStack_64)(uStack_68,uVar6);
      uVar6 = *(undefined4 *)(param_1 + 0x5c);
      func_0x00e97d5c(&uStack_68,0xf,param_1);
      (*(code *)*puStack_64)(uStack_68,uVar6);
      iVar12 = *(int *)(param_1 + 100);
      if (iVar12 != 0) {
        for (uVar14 = 0; (int)uVar14 < (int)*(uint *)(iVar12 + 0xc); uVar14 = uVar14 + 1) {
          if (*(uint *)(iVar12 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar6 = *(undefined4 *)(iVar12 + 0x10 + uVar14 * 4);
          func_0x00e97d5c(&uStack_68,0xf,param_1);
          (*(code *)*puStack_64)(uStack_68,uVar6);
        }
        iVar12 = *(int *)(param_1 + 0x68);
        if (iVar12 != 0) {
          for (uVar14 = 0; (int)uVar14 < (int)*(uint *)(iVar12 + 0xc); uVar14 = uVar14 + 1) {
            if (*(uint *)(iVar12 + 0xc) <= uVar14) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar6 = *(undefined4 *)(iVar12 + 0x10 + uVar14 * 4);
            func_0x00e97d5c(&uStack_68,0xf,param_1);
            (*(code *)*puStack_64)(uStack_68,uVar6);
          }
          uVar6 = *(undefined4 *)(param_1 + 0x50);
          func_0x00e97d5c(&uStack_68,0xf,param_1);
          (*(code *)*puStack_64)(uStack_68,uVar6);
          uVar6 = *(undefined4 *)(param_1 + 0x54);
          func_0x00e97d5c(&uStack_68,0xf,param_1);
          (*(code *)*puStack_64)(uStack_68,uVar6);
          UIPanelX::SetUIHandler(param_1,param_1,0);
          return;
        }
      }
    }
  }
LAB_001f3568:
  func_0x00e899f0();
LAB_001f356c:
  func_0x00e89c8c();
  func_0x001c50f0();
LAB_001f3574:
  uVar21 = func_0x00e899f0();
  UIPanelX::_ctor((int)uVar21,0);
  *(int *)((int)uVar21 + 0x3c) = (int)((ulonglong)uVar21 >> 0x20);
  return;
}



// void PasswordUI__Init (PasswordUI_o* __this, const MethodInfo* method);
// RVA 0x1f3174

uint PasswordUI::Init(int param_1)

{
  undefined *puVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint extraout_r1;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar7 = 0x141e500;
  if (cRam0141e500 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar3;
    cRam0141e500 = '\x01';
  }
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_30 = 0;
  *(undefined1 *)(param_1 + 0x6c) = 0;
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    iVar7 = *(int *)(iVar4 + 0x1c);
  }
  if (iVar4 != 0 && iVar7 != 0) {
    if (*(uint *)(iVar7 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar7 = *(int *)(iVar7 + 0x20);
    if (iVar7 != 0) {
      UnitUI::GetModulePositionRect(&uStack_40,iVar7,0,1,0x1e,0);
      puVar1 = PTR_DAT_0127ccd8;
      uStack_30 = uStack_40;
      uStack_2c = uStack_3c;
      uStack_28 = uStack_38;
      uStack_24 = uStack_34;
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = UIConstant::GetMessage(0,0x23,0);
      if (iVar4 != 0) {
        uVar3 = System.String::Replace
                          (iVar4,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0);
        iVar10 = *(int *)(param_1 + 0x58);
        iVar4 = *(int *)(*(int *)puVar1 + 0x50);
        uVar8 = *(undefined4 *)(iVar4 + 0xf4);
        uVar13 = *(undefined4 *)(iVar4 + 0xf8);
        uVar11 = *(undefined4 *)(iVar4 + 0xfc);
        uVar12 = *(undefined4 *)(iVar4 + 0x100);
        uVar5 = UnityEngine.Rect::get_width(&uStack_30,0);
        if (iVar10 != 0) {
          FrUIText::Set(uVar5,iVar10,*(undefined4 *)PTR_DAT_0127f07c,uVar3,uVar8,uVar13,uVar11,
                        uVar12,uVar5,0);
          if (*(int *)(param_1 + 0x60) != 0) {
            uVar9 = 0;
            UIImage::SetTexture(*(int *)(param_1 + 0x60),iVar7,1,0x1f,0);
            iVar7 = *(int *)(param_1 + 100);
            while( true ) {
              if (iVar7 == 0) {
                func_0x00e899f0();
                uVar2 = PasswordToShort();
                return (uint)((uint)uVar2 == (extraout_r1 & 0xffff));
              }
              uVar6 = *(uint *)(iVar7 + 0xc);
              if ((int)uVar6 <= (int)uVar9) {
                return uVar6;
              }
              if (uVar6 <= uVar9) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar7 = *(int *)(iVar7 + uVar9 * 4 + 0x10);
              if (iVar7 == 0) break;
              UISliderNum::SetSelection(iVar7,0,0);
              iVar7 = *(int *)(param_1 + 100);
              uVar9 = uVar9 + 1;
            }
          }
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  return uVar9;
}



// bool PasswordUI__Verify (PasswordUI_o* __this, int16_t roomPassword, const MethodInfo* method);
// RVA 0x1f333c

bool PasswordUI::Verify(undefined4 param_1,short param_2)

{
  short sVar1;
  
  sVar1 = PasswordToShort();
  return sVar1 == param_2;
}



// void PasswordUI__ShowErrorMsg (PasswordUI_o* __this, const MethodInfo* method);
// RVA 0x1f3354

void PasswordUI::ShowErrorMsg(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined *unaff_r5;
  undefined4 *puVar9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined *puStack_80;
  undefined4 *puStack_7c;
  int **ppiStack_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined *puStack_6c;
  undefined4 *puStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  puVar8 = (undefined4 *)0x141e504;
  if (cRam0141e504 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar2;
    cRam0141e504 = '\x01';
  }
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_24 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar9 = &uStack_30;
  uStack_30 = 0;
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    puVar8 = *(undefined4 **)(iVar3 + 0x1c);
  }
  if (iVar3 != 0 && puVar8 != (undefined4 *)0x0) {
    if ((uint)puVar8[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = puVar8[8];
    if (iVar3 != 0) {
      puVar8 = &uStack_40;
      uStack_5c = 0x1e;
      puStack_58 = (undefined4 *)0x0;
      iStack_44 = iVar3;
      UnitUI::GetModulePositionRect(puVar8,iVar3,0,1);
      unaff_r5 = PTR_DAT_0127ccd8;
      uStack_30 = uStack_40;
      uStack_2c = uStack_3c;
      uStack_28 = uStack_38;
      iStack_24 = uStack_34;
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = UIConstant::GetMessage(0,0x20,0);
      if (iVar3 != 0) {
        uStack_48 = System.String::Replace
                              (iVar3,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910
                               ,0);
        iVar3 = *(int *)unaff_r5;
        unaff_r5 = *(undefined **)(param_1 + 0x58);
        iVar3 = *(int *)(iVar3 + 0x50);
        puVar8 = *(undefined4 **)(iVar3 + 0xf4);
        unaff_r11 = *(undefined4 *)(iVar3 + 0xf8);
        puVar9 = *(undefined4 **)(iVar3 + 0xfc);
        unaff_r10 = *(undefined4 *)(iVar3 + 0x100);
        uVar2 = UnityEngine.Rect::get_width(&uStack_30,0);
        if (unaff_r5 != (undefined *)0x0) {
          uStack_4c = 0;
          uStack_5c = unaff_r11;
          puStack_58 = puVar9;
          uStack_54 = unaff_r10;
          uStack_50 = uVar2;
          FrUIText::Set(uVar2,unaff_r5,*(undefined4 *)PTR_DAT_0127f07c,uStack_48,puVar8);
          if (*(int *)(param_1 + 0x60) != 0) {
            uStack_5c = 0;
            UIImage::SetTexture(*(int *)(param_1 + 0x60),iStack_44,1,0x20);
            *(undefined1 *)(param_1 + 0x6c) = 1;
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  uStack_60 = 0x1f74e7;
  puStack_70 = puVar8;
  puStack_6c = unaff_r5;
  puStack_68 = puVar9;
  piStack_64 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e470 == '\0') {
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar2;
    cRam0141e470 = '\x01';
  }
  puVar1 = PTR_DAT_0127ca38;
  uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar2);
  iVar3 = func_0x00e860a0(uVar2,4);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(iVar3 + 0xc);
    if (uVar4 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar4 = *(uint *)(iVar3 + 0xc);
    }
    *(undefined1 *)(iVar3 + 0x11) = 1;
    if (uVar4 < 3) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar4 = *(uint *)(iVar3 + 0xc);
    }
    *(undefined1 *)(iVar3 + 0x12) = 2;
    if (uVar4 < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar9 = (undefined4 *)PTR_DAT_0127ee60;
    *(undefined1 *)(iVar3 + 0x13) = 3;
    **(int **)(*puVar9 + 0x50) = iVar3;
    uVar2 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar2);
    iVar3 = func_0x00e860a0(uVar2,3);
    if (iVar3 != 0) {
      uVar4 = *(uint *)(iVar3 + 0xc);
      if (uVar4 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar4 = *(uint *)(iVar3 + 0xc);
      }
      *(undefined1 *)(iVar3 + 0x10) = 4;
      if (uVar4 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar4 = *(uint *)(iVar3 + 0xc);
      }
      *(undefined1 *)(iVar3 + 0x11) = 5;
      if (uVar4 < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar3 + 0x12) = 6;
      *(int *)(*(int *)(*puVar9 + 0x50) + 4) = iVar3;
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_74 = 0x1f75e9;
  puStack_80 = puVar1;
  iStack_90 = param_1;
  uStack_8c = unaff_r10;
  uStack_88 = unaff_r11;
  uStack_84 = 0;
  puStack_7c = puVar9;
  ppiStack_78 = &piStack_64;
  if (cRam0141e478 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4b4);
    cRam0141e478 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0ac = uVar2;
  }
  iVar5 = Res2DManager::GetInstance(0,0);
  iVar6 = 0;
  if (iVar5 != 0) {
    iVar6 = *(int *)(iVar5 + 0x1c);
  }
  if (iVar5 != 0 && iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = Res2DManager::GetInstance(0,0);
    if (iVar6 != 0) {
      puVar9 = *(undefined4 **)(iVar6 + 0x1c);
    }
    if (iVar6 != 0 && puVar9 != (undefined4 *)0x0) {
      if ((uint)puVar9[3] < 0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar1 = PTR_DAT_0127cb14;
      iVar6 = *(int *)(iVar3 + 0x68);
      uVar2 = puVar9[0x15];
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance(0,0);
      if ((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0)) {
        iVar5 = UserState::GetCash(iVar5,0);
        if (iVar6 != iVar5) {
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar6 = GameApp::GetInstance(0,0);
          if ((iVar6 == 0) || (iVar6 = GameApp::GetUserState(iVar6,0), iVar6 == 0))
          goto LAB_001f795c;
          uStack_94 = UserState::GetCash(iVar6,0);
          *(undefined4 *)(iVar3 + 0x68) = uStack_94;
          iVar6 = *(int *)(iVar3 + 100);
          uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_94);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar7 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar7,0);
          if (iVar6 == 0) goto LAB_001f795c;
          UINumeric::SetNumeric(iVar6,uVar2,0,uVar7,0);
        }
        iVar6 = *(int *)(iVar3 + 0x6c);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar5 = GameApp::GetInstance(0,0);
        if ((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0)) {
          iVar5 = UserState::get_Enegy(iVar5,0);
          if (iVar6 != iVar5) {
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar6 = GameApp::GetInstance(0,0);
            if ((iVar6 == 0) || (iVar6 = GameApp::GetUserState(iVar6,0), iVar6 == 0))
            goto LAB_001f795c;
            uStack_98 = UserState::get_Enegy(iVar6,0);
            *(undefined4 *)(iVar3 + 0x6c) = uStack_98;
            iVar6 = *(int *)(iVar3 + 0x5c);
            uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_98);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar7 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar7,0);
            if (iVar6 == 0) goto LAB_001f795c;
            UINumeric::SetNumeric(iVar6,uVar2,0,uVar7,0);
          }
          iVar6 = *(int *)(iVar3 + 0x70);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = GameApp::GetInstance(0,0);
          if ((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0)) {
            iVar5 = UserState::GetMithril(iVar5,0);
            if (iVar6 == iVar5) {
              return;
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar6 = GameApp::GetInstance(0,0);
            if ((iVar6 != 0) && (iVar6 = GameApp::GetUserState(iVar6,0), iVar6 != 0)) {
              uStack_9c = UserState::GetMithril(iVar6,0);
              *(undefined4 *)(iVar3 + 0x70) = uStack_9c;
              iVar3 = *(int *)(iVar3 + 0x60);
              uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_9c);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar7 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar7,0);
              if (iVar3 != 0) {
                UINumeric::SetNumeric(iVar3,uVar2,0,uVar7,0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_001f795c:
  iVar3 = func_0x00e899f0();
  iVar3 = *(int *)(iVar3 + 0x44);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
  }
  *(undefined1 *)(iVar3 + 0x21) = 0;
  return;
}



// void PasswordUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1f9cc8

/* WARNING: Removing unreachable block (ram,0x000887b0) */

int PasswordUI::_cctor(void)

{
  undefined *puVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 uVar8;
  short sVar9;
  uint uVar10;
  short sVar11;
  int extraout_r12;
  undefined4 *puStack_1d0;
  undefined4 *puStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 uStack_1a0;
  undefined4 *puStack_19c;
  int iStack_198;
  undefined1 auStack_194 [4];
  undefined4 uStack_190;
  undefined *puStack_17c;
  int iStack_178;
  int ***pppiStack_174;
  int iStack_170;
  undefined1 *puStack_16c;
  int ***pppiStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [12];
  int iStack_f4;
  undefined4 *puStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  int ***pppiStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  int **ppiStack_38;
  undefined4 uStack_34;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141e4f8 == '\x01') {
    uVar8 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar8 = func_0x00e8e7f8(0x3ac);
    *(undefined4 *)PTR_DAT_0127ee9c = uVar8;
    uVar8 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar8;
    cRam0141e4f8 = '\x01';
  }
  puVar1 = PTR_DAT_0127ee9c;
  **(undefined2 **)(*(int *)PTR_DAT_0127ee9c + 0x50) = 0x1003;
  func_0x00e87108(uVar8);
  iVar5 = func_0x00e860a0(uVar8,3);
  if (iVar5 != 0) {
    uVar6 = *(uint *)(iVar5 + 0xc);
    if (uVar6 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar6 = *(uint *)(iVar5 + 0xc);
    }
    *(undefined1 *)(iVar5 + 0x10) = 0x17;
    if (uVar6 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar6 = *(uint *)(iVar5 + 0xc);
    }
    *(undefined1 *)(iVar5 + 0x11) = 0x18;
    if (uVar6 < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar5 + 0x12) = 0x19;
    iVar7 = *(int *)(*(int *)puVar1 + 0x50);
    *(int *)(iVar7 + 4) = iVar5;
    return iVar7;
  }
  iVar5 = func_0x00e899f0();
  iStack_14 = 0x1fdd87;
  iVar7 = *(int *)(iVar5 + 100);
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (iVar7 != 0) {
    sVar9 = 0;
    if ((int)*(uint *)(iVar7 + 0xc) < 1) {
LAB_001fdde4:
      return (int)sVar9;
    }
    sVar11 = 1;
    uVar6 = *(uint *)(iVar7 + 0xc);
    sVar9 = 0;
    while (iVar7 != 0) {
      uVar10 = uVar6 - 1;
      if (*(uint *)(iVar7 + 0xc) <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = *(int *)(iVar7 + uVar6 * 4 + 0xc);
      if (iVar7 == 0) break;
      sVar3 = UISliderNum::GetSelectedIndex(iVar7,0);
      sVar9 = sVar3 * sVar11 + sVar9;
      if ((int)uVar10 < 1) goto LAB_001fdde4;
      sVar11 = sVar11 * 10;
      uVar6 = uVar10;
      iVar7 = *(int *)(iVar5 + 100);
    }
  }
  iVar7 = func_0x00e899f0();
  cVar2 = cRam0141c690;
  uStack_34 = 0x1fddf1;
  puStack_9c = auStack_100;
  iStack_a8 = iRam000887fc + 0x885e4;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam00088800 | 1) + 0x885fc;
  pppiStack_a4 = &ppiStack_38;
  ppiStack_38 = &piStack_18;
  func_0x00e0bfbc(auStack_c4);
  if (cVar2 == '\0') {
    uStack_c0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar8;
    uStack_c0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar8;
    uStack_c0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    cRam0141c690 = '\x01';
  }
  uStack_c0 = 0xffffffff;
  UIControl::Draw(iVar7,0);
  uStack_c0 = 0xffffffff;
  iVar4 = UIControl::get_Visible(iVar7,0);
  if (iVar4 == 1) {
    if (*(int *)(iVar7 + 0x34) == 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e899f0();
      uStack_c0 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_c0 = 0xffffffff;
      iVar5 = func_0x00085808(iVar5);
      cVar2 = cRam0141c65c;
      iStack_198 = (iVar5 - extraout_r12 * extraout_r12) * 0x20;
      uStack_104 = 0x887fb;
      pppiStack_174 = (int ***)&pppiStack_108;
      puStack_16c = (undefined1 *)&puStack_1d0;
      iStack_178 = iRam00088aac + 0x8883e;
      puStack_17c = PTR____gxx_personality_sj0_0127c070;
      iStack_170 = (uRam00088ab0 | 1) + 0x88850;
      pppiStack_108 = &ppiStack_38;
      func_0x00e0bfbc(auStack_194);
      if (cVar2 == '\0') {
        uStack_190 = 0xffffffff;
        uVar8 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar8;
        uStack_190 = 0xffffffff;
        uVar8 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar8;
        uStack_190 = 0xffffffff;
        uVar8 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar8;
        uStack_190 = 0xffffffff;
        uVar8 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar8;
        uStack_190 = 0xffffffff;
        uVar8 = func_0x00e8e864(0x80000270);
        *(undefined4 *)PTR_DAT_0127d140 = uVar8;
        cRam0141c65c = '\x01';
      }
      uStack_1b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_1b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_1ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_1b8 = 0;
      uStack_190 = 0xffffffff;
      UIPanelX::Destory(iStack_198);
      if (*(int *)(iStack_198 + 0x4c) == 0) {
LAB_00088a24:
        if (*(int *)(iStack_198 + 0x50) != 0) {
          uStack_190 = 0xffffffff;
          func_0x00e97d5c(&uStack_1a0,7);
          uStack_190 = 0xffffffff;
          (*(code *)*puStack_19c)(uStack_1a0);
        }
        if (*(int *)(iStack_198 + 0x54) != 0) {
          uStack_190 = 0xffffffff;
          func_0x00e97d5c(&uStack_1a0,7);
          uStack_190 = 0xffffffff;
          (*(code *)*puStack_19c)(uStack_1a0);
        }
        iVar5 = func_0x00e0bfa4(auStack_194);
        return iVar5;
      }
      uStack_190 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_1b8,*(int *)(iStack_198 + 0x4c),*(undefined4 *)PTR_DAT_0127d2ac);
      puStack_1cc = (undefined4 *)PTR_DAT_0127d140;
      puStack_1d0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_190 = 3;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1b8,*puStack_1cc);
        if (iVar5 != 1) break;
        uStack_190 = 4;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_1b8,*puStack_1d0);
        if (iVar5 != 0) {
          uStack_190 = 1;
          func_0x00e97d5c(&uStack_1a8,7);
          uStack_190 = 2;
          (*(code *)*puStack_1a4)(uStack_1a8);
        }
      }
      uStack_1c8 = uStack_1b8;
      uStack_1c4 = uStack_1b4;
      uStack_1c0 = uStack_1b0;
      uStack_1bc = uStack_1ac;
      uStack_190 = 0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar5 == 0) {
        uStack_190 = 0xffffffff;
        func_0x00e899f0();
        uStack_190 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_190 = 0xffffffff;
        func_0x00e97d9c(&uStack_1a0,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_190 = 0xffffffff;
        (*(code *)*puStack_19c)(uStack_1a0);
        if (*(int *)(iStack_198 + 0x4c) != 0) {
          uStack_190 = 0xffffffff;
          func_0x00e97d5c(&uStack_1a0,0x17);
          uStack_190 = 0xffffffff;
          (*(code *)*puStack_19c)(uStack_1a0);
          goto LAB_00088a24;
        }
      }
      uStack_190 = 0xffffffff;
      func_0x00e899f0();
      uStack_190 = 0xffffffff;
      func_0x00e0bfa0();
      return *(int *)(extraout_r2_00 + 0x11c);
    }
    uStack_c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_d0,0x2b);
    uStack_c0 = 0xffffffff;
    iStack_c8 = (*(code *)*puStack_cc)(uStack_d0);
    if (iStack_c8 == 0) {
      uStack_c0 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_ec = (undefined4 *)PTR_DAT_0127c754;
      puStack_f0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_c0 = 9;
      func_0x00e97d9c(&uStack_d8,1,*puStack_ec,iStack_c8);
      uStack_c0 = 10;
      iVar5 = (*(code *)*puStack_d4)(uStack_d8);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_c0 = 1;
      func_0x00e97d9c(&uStack_e8,0,*puStack_ec,iStack_c8);
      uStack_c0 = 2;
      uVar8 = (*(code *)*puStack_e4)(uStack_e8);
      uStack_c0 = 3;
      iVar5 = func_0x0008a690(uVar8,*puStack_f0);
      if (iVar5 == 0) {
        uStack_c0 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r2;
      }
      uStack_c0 = 5;
      iStack_f4 = iVar5;
      iVar5 = UIControl::get_Visible(iVar5,0);
      if (iVar5 != 0) {
        uStack_c0 = 6;
        func_0x00e97d5c(&uStack_e0,5,iStack_f4);
        uStack_c0 = 7;
        (*(code *)*puStack_dc)(uStack_e0);
      }
    }
    uStack_c0 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d0,0,*(undefined4 *)puVar1);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_cc)(uStack_d0);
    }
  }
  iVar5 = func_0x00e0bfa4(auStack_c4);
  return iVar5;
}



// int16_t PasswordUI__PasswordToShort (PasswordUI_o* __this, const MethodInfo* method);
// RVA 0x1f9d88

/* WARNING: Removing unreachable block (ram,0x000887b0) */

int PasswordUI::PasswordToShort(int param_1)

{
  undefined *puVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_r2;
  int extraout_r2_00;
  int iVar6;
  short sVar7;
  uint uVar8;
  short sVar9;
  uint uVar10;
  int extraout_r12;
  undefined4 *puStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 *puStack_194;
  undefined4 uStack_190;
  undefined4 *puStack_18c;
  int iStack_188;
  undefined1 auStack_184 [4];
  undefined4 uStack_180;
  undefined *puStack_16c;
  int iStack_168;
  int ***pppiStack_164;
  int iStack_160;
  undefined1 *puStack_15c;
  int **ppiStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [12];
  int iStack_e4;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int *piStack_28;
  int iStack_24;
  
  iVar6 = *(int *)(param_1 + 100);
  if (iVar6 != 0) {
    sVar7 = 0;
    if ((int)*(uint *)(iVar6 + 0xc) < 1) {
LAB_001fdde4:
      return (int)sVar7;
    }
    sVar9 = 1;
    uVar10 = *(uint *)(iVar6 + 0xc);
    sVar7 = 0;
    while (iVar6 != 0) {
      uVar8 = uVar10 - 1;
      if (*(uint *)(iVar6 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar6 + uVar10 * 4 + 0xc);
      if (iVar6 == 0) break;
      sVar3 = UISliderNum::GetSelectedIndex(iVar6,0);
      sVar7 = sVar3 * sVar9 + sVar7;
      if ((int)uVar8 < 1) goto LAB_001fdde4;
      sVar9 = sVar9 * 10;
      uVar10 = uVar8;
      iVar6 = *(int *)(param_1 + 100);
    }
  }
  iVar6 = func_0x00e899f0();
  cVar2 = cRam0141c690;
  iStack_24 = 0x1fddf1;
  puStack_8c = auStack_f0;
  iStack_98 = iRam000887fc + 0x885e4;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam00088800 | 1) + 0x885fc;
  ppiStack_94 = &piStack_28;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_b4);
  if (cVar2 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    cRam0141c690 = '\x01';
  }
  uStack_b0 = 0xffffffff;
  UIControl::Draw(iVar6,0);
  uStack_b0 = 0xffffffff;
  iVar5 = UIControl::get_Visible(iVar6,0);
  if (iVar5 == 1) {
    if (*(int *)(iVar6 + 0x34) == 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e899f0();
      uStack_b0 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_b0 = 0xffffffff;
      iVar6 = func_0x00085808(param_1);
      cVar2 = cRam0141c65c;
      iStack_188 = (iVar6 - extraout_r12 * extraout_r12) * 0x20;
      uStack_f4 = 0x887fb;
      pppiStack_164 = &ppiStack_f8;
      puStack_15c = (undefined1 *)&puStack_1c0;
      iStack_168 = iRam00088aac + 0x8883e;
      puStack_16c = PTR____gxx_personality_sj0_0127c070;
      iStack_160 = (uRam00088ab0 | 1) + 0x88850;
      ppiStack_f8 = &piStack_28;
      func_0x00e0bfbc(auStack_184);
      if (cVar2 == '\0') {
        uStack_180 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar4;
        uStack_180 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar4;
        uStack_180 = 0xffffffff;
        uVar4 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar4;
        uStack_180 = 0xffffffff;
        uVar4 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar4;
        uStack_180 = 0xffffffff;
        uVar4 = func_0x00e8e864(0x80000270);
        *(undefined4 *)PTR_DAT_0127d140 = uVar4;
        cRam0141c65c = '\x01';
      }
      uStack_1a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_1a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_19c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_1a8 = 0;
      uStack_180 = 0xffffffff;
      UIPanelX::Destory(iStack_188);
      if (*(int *)(iStack_188 + 0x4c) == 0) {
LAB_00088a24:
        if (*(int *)(iStack_188 + 0x50) != 0) {
          uStack_180 = 0xffffffff;
          func_0x00e97d5c(&uStack_190,7);
          uStack_180 = 0xffffffff;
          (*(code *)*puStack_18c)(uStack_190);
        }
        if (*(int *)(iStack_188 + 0x54) != 0) {
          uStack_180 = 0xffffffff;
          func_0x00e97d5c(&uStack_190,7);
          uStack_180 = 0xffffffff;
          (*(code *)*puStack_18c)(uStack_190);
        }
        iVar6 = func_0x00e0bfa4(auStack_184);
        return iVar6;
      }
      uStack_180 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_1a8,*(int *)(iStack_188 + 0x4c),*(undefined4 *)PTR_DAT_0127d2ac);
      puStack_1bc = (undefined4 *)PTR_DAT_0127d140;
      puStack_1c0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_180 = 3;
        iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1a8,*puStack_1bc);
        if (iVar6 != 1) break;
        uStack_180 = 4;
        iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_1a8,*puStack_1c0);
        if (iVar6 != 0) {
          uStack_180 = 1;
          func_0x00e97d5c(&uStack_198,7);
          uStack_180 = 2;
          (*(code *)*puStack_194)(uStack_198);
        }
      }
      uStack_1b8 = uStack_1a8;
      uStack_1b4 = uStack_1a4;
      uStack_1b0 = uStack_1a0;
      uStack_1ac = uStack_19c;
      uStack_180 = 0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar6 == 0) {
        uStack_180 = 0xffffffff;
        func_0x00e899f0();
        uStack_180 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_180 = 0xffffffff;
        func_0x00e97d9c(&uStack_190,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_180 = 0xffffffff;
        (*(code *)*puStack_18c)(uStack_190);
        if (*(int *)(iStack_188 + 0x4c) != 0) {
          uStack_180 = 0xffffffff;
          func_0x00e97d5c(&uStack_190,0x17);
          uStack_180 = 0xffffffff;
          (*(code *)*puStack_18c)(uStack_190);
          goto LAB_00088a24;
        }
      }
      uStack_180 = 0xffffffff;
      func_0x00e899f0();
      uStack_180 = 0xffffffff;
      func_0x00e0bfa0();
      return *(int *)(extraout_r2_00 + 0x11c);
    }
    uStack_b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_c0,0x2b);
    uStack_b0 = 0xffffffff;
    iStack_b8 = (*(code *)*puStack_bc)(uStack_c0);
    if (iStack_b8 == 0) {
      uStack_b0 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_dc = (undefined4 *)PTR_DAT_0127c754;
      puStack_e0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_b0 = 9;
      func_0x00e97d9c(&uStack_c8,1,*puStack_dc,iStack_b8);
      uStack_b0 = 10;
      iVar6 = (*(code *)*puStack_c4)(uStack_c8);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_b0 = 1;
      func_0x00e97d9c(&uStack_d8,0,*puStack_dc,iStack_b8);
      uStack_b0 = 2;
      uVar4 = (*(code *)*puStack_d4)(uStack_d8);
      uStack_b0 = 3;
      iVar6 = func_0x0008a690(uVar4,*puStack_e0);
      if (iVar6 == 0) {
        uStack_b0 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r2;
      }
      uStack_b0 = 5;
      iStack_e4 = iVar6;
      iVar6 = UIControl::get_Visible(iVar6,0);
      if (iVar6 != 0) {
        uStack_b0 = 6;
        func_0x00e97d5c(&uStack_d0,5,iStack_e4);
        uStack_b0 = 7;
        (*(code *)*puStack_cc)(uStack_d0);
      }
    }
    uStack_b0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)puVar1);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
    }
  }
  iVar6 = func_0x00e0bfa4(auStack_b4);
  return iVar6;
}



// void PasswordUI__Draw (PasswordUI_o* __this, const MethodInfo* method);
// RVA 0x1f9df0

/* WARNING: Removing unreachable block (ram,0x000887b0) */

undefined4 PasswordUI::Draw(int param_1)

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



// bool PasswordUI__HandleInput (PasswordUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x1f9df8

void PasswordUI::HandleInput(void)

{
  UIPanelX::HandleInput();
  return;
}



// void PasswordUI__HandleEvent (PasswordUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1f9e2c

uint PasswordUI::HandleEvent(int param_1,int param_2,uint param_3)

{
  undefined *puVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint extraout_r1;
  undefined4 uVar7;
  undefined *unaff_r5;
  int iVar8;
  int iVar9;
  code *unaff_r6;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined *puStack_40;
  code *pcStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141e508 == '\0') {
    uVar5 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar5;
    uVar5 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar5;
    cRam0141e508 = '\x01';
  }
  if (param_2 == *(int *)(param_1 + 0x50)) {
    if (*(int *)(param_1 + 8) != 0) {
      func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
      unaff_r6 = (code *)*uStack_24;
      puStack_30 = (undefined *)0x0;
      puStack_2c = uStack_24;
      (*unaff_r6)(uStack_28,param_1,1,0);
      iVar8 = AudioManager::GetInstance(0,0);
      unaff_r5 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar8 != 0) {
        uVar5 = *(undefined4 *)(*(int *)(*(int *)unaff_r5 + 0x50) + 8);
LAB_001fdfa6:
        uVar10 = AudioManager::PlaySound(iVar8,uVar5,0);
        return uVar10;
      }
    }
  }
  else {
    if (param_2 != *(int *)(param_1 + 0x54)) {
      if (*(char *)(param_1 + 0x6c) == '\0') {
        return 0;
      }
      iVar8 = *(int *)(param_1 + 100);
      unaff_r5 = (undefined *)0x0;
      if (iVar8 != 0) {
        uVar10 = 0;
        while( true ) {
          uVar6 = *(uint *)(iVar8 + 0xc);
          if ((int)uVar6 <= (int)uVar10) {
            return uVar6;
          }
          if (uVar6 <= uVar10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((*(int *)(iVar8 + 0x10 + uVar10 * 4) == param_2) && (param_3 < 2)) break;
          uVar10 = uVar10 + 1;
        }
        iVar8 = 0x141e500;
        if (cRam0141e500 == '\0') {
          uVar5 = func_0x00e8e7f8(0x123);
          *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
          uVar5 = func_0x00e8f1d0(0x4bb);
          *(undefined4 *)PTR_DAT_0127f0c8 = uVar5;
          uVar5 = func_0x00e8f1d0(0x84);
          *(undefined4 *)PTR_DAT_0127c910 = uVar5;
          uVar5 = func_0x00e8f1d0(0x4a6);
          *(undefined4 *)PTR_DAT_0127f07c = uVar5;
          cRam0141e500 = '\x01';
        }
        puStack_2c = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_24 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puStack_30 = (undefined *)0x0;
        *(undefined1 *)(param_1 + 0x6c) = 0;
        iVar3 = Res2DManager::GetInstance(0,0);
        if (iVar3 != 0) {
          iVar8 = *(int *)(iVar3 + 0x1c);
        }
        if (iVar3 != 0 && iVar8 != 0) {
          if (*(uint *)(iVar8 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar8 = *(int *)(iVar8 + 0x20);
          if (iVar8 != 0) {
            UnitUI::GetModulePositionRect(&puStack_40,iVar8,0,1,0x1e,0);
            puVar1 = PTR_DAT_0127ccd8;
            puStack_30 = puStack_40;
            puStack_2c = (undefined4 *)pcStack_3c;
            uStack_28 = iStack_38;
            uStack_24 = (undefined4 *)uStack_34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar3 = UIConstant::GetMessage(0,0x23,0);
            if (iVar3 != 0) {
              uVar5 = System.String::Replace
                                (iVar3,*(undefined4 *)PTR_DAT_0127f0c8,
                                 *(undefined4 *)PTR_DAT_0127c910,0);
              iVar9 = *(int *)(param_1 + 0x58);
              iVar3 = *(int *)(*(int *)puVar1 + 0x50);
              uVar7 = *(undefined4 *)(iVar3 + 0xf4);
              uVar13 = *(undefined4 *)(iVar3 + 0xf8);
              uVar11 = *(undefined4 *)(iVar3 + 0xfc);
              uVar12 = *(undefined4 *)(iVar3 + 0x100);
              uVar4 = UnityEngine.Rect::get_width(&puStack_30,0);
              if (iVar9 != 0) {
                FrUIText::Set(uVar4,iVar9,*(undefined4 *)PTR_DAT_0127f07c,uVar5,uVar7,uVar13,uVar11,
                              uVar12,uVar4,0);
                if (*(int *)(param_1 + 0x60) != 0) {
                  uVar10 = 0;
                  UIImage::SetTexture(*(int *)(param_1 + 0x60),iVar8,1,0x1f,0);
                  iVar8 = *(int *)(param_1 + 100);
                  while( true ) {
                    if (iVar8 == 0) {
                      func_0x00e899f0();
                      uVar2 = PasswordToShort();
                      return (uint)((uint)uVar2 == (extraout_r1 & 0xffff));
                    }
                    uVar6 = *(uint *)(iVar8 + 0xc);
                    if ((int)uVar6 <= (int)uVar10) {
                      return uVar6;
                    }
                    if (uVar6 <= uVar10) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar8 = *(int *)(iVar8 + uVar10 * 4 + 0x10);
                    if (iVar8 == 0) break;
                    UISliderNum::SetSelection(iVar8,0,0);
                    iVar8 = *(int *)(param_1 + 100);
                    uVar10 = uVar10 + 1;
                  }
                }
              }
            }
          }
        }
        uVar10 = func_0x00e899f0();
        return uVar10;
      }
      goto LAB_001fdfba;
    }
    if (*(int *)(param_1 + 8) != 0) {
      func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
      unaff_r6 = (code *)*uStack_24;
      puStack_30 = (undefined *)0x0;
      puStack_2c = uStack_24;
      (*unaff_r6)(uStack_28,param_1,0,0);
      iVar8 = AudioManager::GetInstance(0,0);
      unaff_r5 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar8 != 0) {
        uVar5 = **(undefined4 **)(*(int *)unaff_r5 + 0x50);
        goto LAB_001fdfa6;
      }
    }
  }
  func_0x00e899f0();
LAB_001fdfba:
  uVar14 = func_0x00e899f0();
  iVar8 = (int)uVar14;
  uStack_34 = 0x1fdfbf;
  puStack_40 = unaff_r5;
  pcStack_3c = unaff_r6;
  iStack_38 = (int)register0x00000054 + -8;
  uVar10 = System.Object::_ctor(iVar8,0);
  *(int *)(iVar8 + 8) = (int)((ulonglong)uVar14 >> 0x20);
  *(undefined1 *)(iVar8 + 0x10) = 0;
  return uVar10;
}



