// UIProps - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIProps___ctor (UIProps_o* __this, const MethodInfo* method);
// RVA 0x86e80

void UIProps::_ctor(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam0141c6ac == '\0') {
    uVar1 = func_0x00e8e7f8(0x471);
    *(undefined4 *)PTR_DAT_0127d330 = uVar1;
    uVar1 = func_0x00e8e864(0x80000275);
    *(undefined4 *)PTR_DAT_0127d2f0 = uVar1;
    cRam0141c6ac = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d330);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127d2f0);
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *(undefined4 *)(param_1 + 0x68) = 0x40400000;
  if (cRam0141c68c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141c68c = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  System.Collections.ArrayList::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  UIControl::_ctor(param_1,0);
  UIControl::set_Visible(param_1,0,0,extraout_r3,unaff_r4,unaff_r5,unaff_r7,unaff_lr);
  *(undefined1 *)(param_1 + 0x21) = 0;
  return;
}



// void UIProps__CreateBG (UIProps_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x86f04

void UIProps::CreateBG(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 extraout_r1;
  int iVar5;
  undefined8 uVar6;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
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
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141c6b0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141c6b0 = '\x01';
  }
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_48 = 0;
  uStack_58 = 0;
  uStack_44 = uStack_54;
  uStack_40 = uStack_50;
  uStack_3c = uStack_4c;
  if (param_2 == 0) {
    iVar5 = func_0x00e899f0();
    *(undefined1 *)(iVar5 + 0x40) = extraout_r1;
    return;
  }
  UnitUI::GetModulePositionRect(&uStack_68,param_2,0,0,0x10,0);
  uStack_48 = uStack_68;
  uStack_44 = uStack_64;
  uStack_40 = uStack_60;
  uStack_3c = uStack_5c;
  uVar3 = UnityEngine.Rect::get_width(&uStack_48,0);
  uVar6 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
  *(int *)(param_1 + 0x44) = (int)uVar6;
  uVar3 = UnityEngine.Rect::get_height((int)uVar6,&uStack_48,0);
  uVar6 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
  *(int *)(param_1 + 0x48) = (int)uVar6;
  uVar3 = UnityEngine.Rect::get_x((int)uVar6,&uStack_48,0);
  uVar6 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x44)),0,0,0,0x20);
  uVar7 = FloatVectorMult(uVar6,0x3f0000003f000000,2,0x20);
  uVar6 = FloatVectorMult(uVar6,0xc0200000c0200000,2,0x20);
  uVar7 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar7,2);
  uVar3 = UnityEngine.Rect::get_y(&uStack_48,0);
  uVar6 = FloatVectorAdd(uVar7,uVar6,2);
  iVar5 = *(int *)(param_1 + 0x44);
  uVar4 = UnityEngine.Rect::get_height(&uStack_48,0);
  iVar5 = iVar5 * 5;
  uVar7 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
  UnityEngine.Rect::_ctor(&uStack_58,(int)uVar6,uVar3,(int)uVar7,uVar4,0);
  uVar2 = uStack_4c;
  uVar1 = uStack_50;
  uVar4 = uStack_54;
  uVar3 = uStack_58;
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  UIConstant::GetRectForScreenAdaptived(&uStack_78,0,uVar3,uVar4,uVar1,uVar2,0);
  *(undefined4 *)(param_1 + 0x4c) = uStack_78;
  *(undefined4 *)(param_1 + 0x50) = uStack_74;
  *(undefined4 *)(param_1 + 0x54) = uStack_70;
  *(undefined4 *)(param_1 + 0x58) = uStack_6c;
  *(undefined4 *)(param_1 + 0x68) = 0x40400000;
  *(int *)(param_1 + 0x38) = param_1;
  func_0x00e97d5c(&uStack_38,0xe,param_1);
  (*(code *)*puStack_34)(uStack_38);
  *(undefined1 *)(param_1 + 0x40) = 2;
  return;
}



// void UIProps__SetState (UIProps_o* __this, uint8_t state, const MethodInfo* method);
// RVA 0x87090

void UIProps::SetState(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x40) = param_2;
  return;
}



// void UIProps__CreateBGForIPad (UIProps_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x87098

void UIProps::CreateBGForIPad(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  int **ppiStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 *puStack_94;
  int iStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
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
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141c6b4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141c6b4 = '\x01';
  }
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_48 = 0;
  uStack_58 = 0;
  uStack_44 = uStack_54;
  uStack_40 = uStack_50;
  uStack_3c = uStack_4c;
  if (param_2 != 0) {
    uStack_84 = 0x10;
    uStack_80 = 0;
    UnitUI::GetModulePositionRect(&uStack_68,param_2,0,3);
    uStack_48 = uStack_68;
    uStack_44 = uStack_64;
    uStack_40 = uStack_60;
    uStack_3c = uStack_5c;
    uVar4 = UnityEngine.Rect::get_width(&uStack_48,0);
    uVar7 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
    *(int *)(param_1 + 0x44) = (int)uVar7;
    uVar4 = UnityEngine.Rect::get_height((int)uVar7,&uStack_48,0);
    uVar7 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
    *(int *)(param_1 + 0x48) = (int)uVar7;
    uVar4 = UnityEngine.Rect::get_x((int)uVar7,&uStack_48,0);
    uVar7 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x44)),0,0,0,0x20);
    uVar8 = FloatVectorMult(uVar7,0x3f0000003f000000,2,0x20);
    uVar7 = FloatVectorMult(uVar7,0xc0200000c0200000,2,0x20);
    uVar8 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar8,2);
    uVar4 = UnityEngine.Rect::get_y(&uStack_48,0);
    uVar7 = FloatVectorAdd(uVar8,uVar7,2);
    iVar6 = *(int *)(param_1 + 0x44);
    uStack_84 = UnityEngine.Rect::get_height(&uStack_48,0);
    iVar6 = iVar6 * 5;
    uStack_80 = 0;
    uVar8 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    UnityEngine.Rect::_ctor(&uStack_58,(int)uVar7,uVar4,(int)uVar8);
    uVar3 = uStack_4c;
    uVar2 = uStack_50;
    uVar1 = uStack_54;
    uVar4 = uStack_58;
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_84 = uVar2;
    uStack_80 = uVar3;
    uStack_7c = 0;
    UIConstant::GetRectForScreenAdaptived(&iStack_78,0,uVar4,uVar1);
    *(int *)(param_1 + 0x4c) = iStack_78;
    *(undefined4 *)(param_1 + 0x50) = uStack_74;
    *(undefined4 *)(param_1 + 0x54) = uStack_70;
    *(undefined4 *)(param_1 + 0x58) = uStack_6c;
    *(undefined4 *)(param_1 + 0x68) = 0x40400000;
    *(int *)(param_1 + 0x38) = param_1;
    func_0x00e97d5c(&uStack_38,0xe,param_1);
    (*(code *)*puStack_34)(uStack_38);
    *(undefined1 *)(param_1 + 0x40) = 2;
    return;
  }
  iVar6 = func_0x00e899f0();
  uStack_88 = 0x8b225;
  ppiStack_a0 = &piStack_8c;
  iStack_90 = param_1;
  piStack_8c = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar6 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_98,0x17);
    (*(code *)*puStack_94)(uStack_98);
    UIPanelX::Clear(iVar6);
    return;
  }
  uVar7 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar7 >> 0x20);
  uStack_9c = 0x8b24f;
  uStack_a4 = 0x141c6b4;
  iStack_a8 = iVar6;
  if (iVar5 != 0) {
    UIProps.UIPropsIcon::SetParentEx(iVar5,(int)uVar7);
    if (*(int *)((int)uVar7 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_b0,0x16);
      (*(code *)*puStack_ac)(uStack_b0,iVar5);
      return;
    }
  }
  iVar6 = func_0x00e899f0();
  UIControl::set_Visible(iVar6,1,0);
  *(undefined1 *)(iVar6 + 0x21) = 1;
  return;
}



// void UIProps__Clear (UIProps_o* __this, const MethodInfo* method);
// RVA 0x87224

void UIProps::Clear(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_14,0x17);
    (*(code *)*puStack_10)(uStack_14);
    UIPanelX::Clear(param_1);
    return;
  }
  uVar2 = func_0x00e899f0();
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  iStack_24 = param_1;
  if (iVar1 != 0) {
    UIProps.UIPropsIcon::SetParentEx(iVar1,(int)uVar2);
    if (*(int *)((int)uVar2 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_2c,0x16);
      (*(code *)*puStack_28)(uStack_2c,iVar1);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  UIControl::set_Visible(iVar1,1,0);
  *(undefined1 *)(iVar1 + 0x21) = 1;
  return;
}



// void UIProps__Add (UIProps_o* __this, UIProps_UIPropsIcon_o* control, const MethodInfo* method);
// RVA 0x87250

void UIProps::Add(int param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (param_2 != 0) {
    UIProps.UIPropsIcon::SetParentEx(param_2,param_1);
    if (*(int *)(param_1 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_18,0x16);
      (*(code *)*puStack_14)(uStack_18,param_2);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  UIControl::set_Visible(iVar1,1,0);
  *(undefined1 *)(iVar1 + 0x21) = 1;
  return;
}



// void UIProps__Show (UIProps_o* __this, const MethodInfo* method);
// RVA 0x87284

void UIProps::Show(int param_1)

{
  UIControl::set_Visible(param_1,1,0);
  *(undefined1 *)(param_1 + 0x21) = 1;
  return;
}



// void UIProps__Hide (UIProps_o* __this, const MethodInfo* method);
// RVA 0x872a0

void UIProps::Hide(int param_1)

{
  UIControl::set_Visible(param_1,0,0);
  *(undefined1 *)(param_1 + 0x21) = 0;
  return;
}



// void UIProps__Draw (UIProps_o* __this, const MethodInfo* method);
// RVA 0x872bc

void UIProps::Draw(int param_1)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 *extraout_r1_01;
  uint uVar10;
  int extraout_r2;
  int extraout_r2_00;
  int unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  double dVar15;
  undefined4 uStack_620;
  undefined4 uStack_61c;
  undefined4 uStack_618;
  undefined4 uStack_614;
  undefined4 uStack_610;
  undefined4 *puStack_60c;
  undefined4 uStack_608;
  undefined4 uStack_604;
  undefined4 uStack_600;
  uint uStack_5fc;
  undefined4 *puStack_5f8;
  undefined4 uStack_5f4;
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  undefined4 uStack_5e8;
  undefined4 uStack_5e4;
  undefined4 uStack_5e0;
  undefined4 uStack_5dc;
  undefined4 uStack_5d8;
  undefined4 *puStack_5d4;
  undefined4 uStack_5d0;
  undefined4 uStack_5cc;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  undefined4 uStack_574;
  int iStack_570;
  undefined4 uStack_56c;
  undefined4 *puStack_568;
  undefined4 *puStack_564;
  uint uStack_560;
  int iStack_55c;
  undefined8 uStack_558;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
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
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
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
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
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
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 *puStack_24c;
  int iStack_248;
  byte bStack_244;
  byte bStack_240;
  byte bStack_23c;
  byte bStack_238;
  undefined1 auStack_234 [4];
  undefined4 uStack_230;
  undefined *puStack_21c;
  int iStack_218;
  undefined4 **ppuStack_214;
  int iStack_210;
  undefined1 *puStack_20c;
  undefined4 *puStack_1a8;
  undefined4 uStack_1a4;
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
  undefined4 *puStack_144;
  int iStack_140;
  undefined1 *puStack_13c;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  int iStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  cVar1 = cRam0141c6b8;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_d0;
  iStack_78 = iRam0008b51c + 0x8b2f6;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0008b520 | 1) + 0x8b308;
  iStack_98 = param_1;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x472);
    *(undefined4 *)PTR_DAT_0127d1e0 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000276);
    *(undefined4 *)PTR_DAT_0127d2b4 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000277);
    *(undefined4 *)PTR_DAT_0127d194 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000278);
    *(undefined4 *)PTR_DAT_0127d148 = uVar3;
    cRam0141c6b8 = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  if (*(int *)(iStack_98 + 0x3c) == 0) {
    iStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    iStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_b8,*(int *)(iStack_98 + 0x3c),*(undefined4 *)PTR_DAT_0127d2b4);
    puStack_d0 = (undefined4 *)PTR_DAT_0127d148;
    puStack_cc = (undefined4 *)PTR_DAT_0127d194;
    while( true ) {
      iStack_90 = 4;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,*puStack_d0);
      if (iVar4 != 1) break;
      iStack_90 = 5;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_b8,*puStack_cc);
      if (iVar4 == 0) {
        iStack_90 = 1;
        func_0x00e899f0();
      }
      iStack_90 = 2;
      func_0x00e97d5c(&uStack_a8,5);
      iStack_90 = 3;
      (*(code *)*puStack_a4)(uStack_a8);
    }
    unaff_r8 = 0;
    unaff_r6 = -1;
    uStack_c8 = uStack_b8;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    iStack_90 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e0);
    if (iVar4 != 0) {
      iStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      iStack_90 = 0xffffffff;
      UIPanelX::Draw(iStack_98);
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  iStack_90 = unaff_r6;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  iStack_90 = 0xffffffff;
  iStack_168 = func_0x00e0bfa0();
  cVar1 = cRam0141c6bc;
  uStack_d8 = *(undefined4 *)(unaff_r6 + 0xc);
  uStack_d4 = 0x8b51d;
  puStack_13c = (undefined1 *)&puStack_1a0;
  iStack_148 = iRam0008b788 + 0x8b55e;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  iStack_140 = (uRam0008b78c | 1) + 0x8b570;
  puStack_144 = &uStack_d8;
  func_0x00e0bfbc(auStack_164,iStack_140,iStack_148,*(undefined4 *)(unaff_r6 + 4));
  if (cVar1 == '\0') {
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x472);
    *(undefined4 *)PTR_DAT_0127d1e0 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000276);
    *(undefined4 *)PTR_DAT_0127d2b4 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000277);
    *(undefined4 *)PTR_DAT_0127d194 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000278);
    *(undefined4 *)PTR_DAT_0127d148 = uVar3;
    cRam0141c6bc = '\x01';
  }
  uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_180 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_188 = 0;
  uStack_160 = 0xffffffff;
  UIPanelX::Destory(iStack_168);
  if (*(int *)(iStack_168 + 0x3c) == 0) {
LAB_0008b73e:
    func_0x00e0bfa4(auStack_164);
    return;
  }
  uStack_160 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_188,*(int *)(iStack_168 + 0x3c),*(undefined4 *)PTR_DAT_0127d2b4);
  puStack_19c = (undefined4 *)PTR_DAT_0127d148;
  puStack_1a0 = (undefined4 *)PTR_DAT_0127d194;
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
  iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e0);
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
    if (*(int *)(iStack_168 + 0x3c) != 0) {
      uStack_160 = 0xffffffff;
      func_0x00e97d5c(&uStack_170,0x17);
      uStack_160 = 0xffffffff;
      (*(code *)*puStack_16c)(uStack_170);
      goto LAB_0008b73e;
    }
  }
  uStack_160 = 0xffffffff;
  func_0x00e899f0();
  uStack_160 = 0xffffffff;
  iStack_248 = func_0x00e0bfa0();
  cVar1 = cRam0141c6c0;
  uStack_1a4 = 0x8b789;
  ppuStack_214 = &puStack_1a8;
  puStack_20c = (undefined1 *)&uStack_5b0;
  uVar3 = 0x141c6c0;
  iStack_218 = iRam0008c280 + 0x8b7ce;
  puStack_21c = PTR____gxx_personality_sj0_0127c070;
  iStack_210 = (uRam0008c284 | 1) + 0x8b7e2;
  puStack_1a8 = &uStack_d8;
  func_0x00e0bfbc(auStack_234);
  if (cVar1 == '\0') {
    uStack_230 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
    uStack_230 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x472);
    *(undefined4 *)PTR_DAT_0127d1e0 = uVar5;
    uStack_230 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_230 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000276);
    *(undefined4 *)PTR_DAT_0127d2b4 = uVar5;
    uStack_230 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000277);
    *(undefined4 *)PTR_DAT_0127d194 = uVar5;
    uStack_230 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000278);
    *(undefined4 *)PTR_DAT_0127d148 = uVar5;
    cRam0141c6c0 = '\x01';
  }
  uVar5 = 0;
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_254 = 0;
  uStack_258 = 0;
  uStack_268 = 0;
  uStack_288 = 0;
  uStack_298 = 0;
  uStack_2a8 = 0;
  uStack_2b8 = 0;
  uStack_2c8 = 0;
  uStack_2d8 = 0;
  uStack_2e8 = 0;
  uStack_2f8 = 0;
  uStack_308 = 0;
  uStack_318 = 0;
  uStack_328 = 0;
  uStack_338 = 0;
  uStack_348 = 0;
  uStack_358 = 0;
  uStack_368 = 0;
  uStack_378 = 0;
  uStack_388 = 0;
  uStack_278 = 0;
  uStack_398 = 0;
  cVar1 = *(char *)(iStack_248 + 0x40);
  uStack_394 = uVar12;
  uStack_390 = uVar13;
  uStack_38c = uVar14;
  uStack_384 = uVar12;
  uStack_380 = uVar13;
  uStack_37c = uVar14;
  uStack_374 = uVar12;
  uStack_370 = uVar13;
  uStack_36c = uVar14;
  uStack_364 = uVar12;
  uStack_360 = uVar13;
  uStack_35c = uVar14;
  uStack_354 = uVar12;
  uStack_350 = uVar13;
  uStack_34c = uVar14;
  uStack_344 = uVar12;
  uStack_340 = uVar13;
  uStack_33c = uVar14;
  uStack_334 = uVar12;
  uStack_330 = uVar13;
  uStack_32c = uVar14;
  uStack_324 = uVar12;
  uStack_320 = uVar13;
  uStack_31c = uVar14;
  uStack_314 = uVar12;
  uStack_310 = uVar13;
  uStack_30c = uVar14;
  uStack_304 = uVar12;
  uStack_300 = uVar13;
  uStack_2fc = uVar14;
  uStack_2f4 = uVar12;
  uStack_2f0 = uVar13;
  uStack_2ec = uVar14;
  uStack_2e4 = uVar12;
  uStack_2e0 = uVar13;
  uStack_2dc = uVar14;
  uStack_2d4 = uVar12;
  uStack_2d0 = uVar13;
  uStack_2cc = uVar14;
  uStack_2c4 = uVar12;
  uStack_2c0 = uVar13;
  uStack_2bc = uVar14;
  uStack_2b4 = uVar12;
  uStack_2b0 = uVar13;
  uStack_2ac = uVar14;
  uStack_2a4 = uVar12;
  uStack_2a0 = uVar13;
  uStack_29c = uVar14;
  uStack_294 = uVar12;
  uStack_290 = uVar13;
  uStack_28c = uVar14;
  uStack_284 = uVar12;
  uStack_280 = uVar13;
  uStack_27c = uVar14;
  uStack_274 = uVar12;
  uStack_270 = uVar13;
  uStack_26c = uVar14;
  uStack_264 = uVar12;
  uStack_260 = uVar13;
  uStack_25c = uVar14;
  if (cVar1 == '\0') {
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      uStack_230 = 0xffffffff;
      func_0x00e97f1c();
    }
    uStack_230 = 0xffffffff;
    System.DateTime::get_Now(&uStack_3a4,0,0);
    uStack_5ac = *(undefined4 *)(iStack_248 + 0x5c);
    uStack_5a8 = *(undefined4 *)(iStack_248 + 0x60);
    uStack_5a4 = *(undefined4 *)(iStack_248 + 100);
    uStack_230 = 0xffffffff;
    uStack_5b0 = uStack_39c;
    uStack_5a0 = 0;
    System.DateTime::op_Subtraction(&uStack_3ac,0,uStack_3a4,uStack_3a0);
    uStack_254 = uStack_3a8;
    uStack_258 = uStack_3ac;
    uStack_230 = 0xffffffff;
    dVar15 = (double)System.TimeSpan::get_TotalSeconds(&uStack_258,0);
    if ((double)*(float *)(iStack_248 + 0x68) < dVar15) {
      *(undefined1 *)(iStack_248 + 0x40) = 2;
    }
    goto LAB_0008c228;
  }
  if (cVar1 == '\x01') {
    if (*(int *)(iStack_248 + 0x3c) != 0) {
      uStack_230 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_48c,*(int *)(iStack_248 + 0x3c),*(undefined4 *)PTR_DAT_0127d2b4);
      uStack_278 = uStack_48c;
      uStack_274 = uStack_488;
      uStack_270 = uStack_484;
      uStack_26c = uStack_480;
      puStack_564 = (undefined4 *)PTR_DAT_0127d148;
      puStack_568 = (undefined4 *)PTR_DAT_0127d194;
      uVar7 = 1;
      while( true ) {
        bStack_240 = (byte)uVar7 & 1;
        uStack_230 = 0x33;
        bStack_238 = bStack_240;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_278,*puStack_564);
        bVar2 = bStack_240;
        if (iVar4 != 1) break;
        bStack_238 = bStack_240;
        uStack_230 = 0x34;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_278,*puStack_568);
        if (iVar4 == 0) {
          uStack_230 = 0x1b;
          func_0x00e899f0();
          iVar4 = extraout_r1;
        }
        bStack_238 = bStack_240;
        uStack_230 = 0x1c;
        iStack_55c = iVar4;
        UIControl::get_Rect(&uStack_49c,iVar4,0);
        uStack_318 = uStack_49c;
        uStack_314 = uStack_498;
        uStack_310 = uStack_494;
        uStack_30c = uStack_490;
        bStack_238 = bStack_240;
        uStack_230 = 0x1d;
        fVar6 = (float)UnityEngine.Rect::get_y(&uStack_318,0);
        uVar7 = (uint)bStack_240;
        if (fVar6 < 0.0) {
          bStack_238 = bStack_240;
          uStack_230 = 0x1e;
          UIControl::get_Rect(&uStack_4ac,iStack_55c,0);
          uStack_328 = uStack_4ac;
          uStack_324 = uStack_4a8;
          uStack_320 = uStack_4a4;
          uStack_31c = uStack_4a0;
          bStack_238 = bStack_240;
          uStack_230 = 0x1f;
          uStack_560 = UnityEngine.Rect::get_x(&uStack_328,0);
          bStack_238 = bStack_240;
          uStack_230 = 0x20;
          UIControl::get_Rect(&uStack_4bc,iStack_55c,0);
          uStack_338 = uStack_4bc;
          uStack_334 = uStack_4b8;
          uStack_330 = uStack_4b4;
          uStack_32c = uStack_4b0;
          bStack_238 = bStack_240;
          uStack_230 = 0x21;
          uStack_56c = UnityEngine.Rect::get_y(&uStack_338,0);
          bStack_238 = bStack_240;
          uStack_230 = 0x22;
          UIControl::get_Rect(&uStack_4cc,iStack_55c,0);
          uStack_348 = uStack_4cc;
          uStack_344 = uStack_4c8;
          uStack_340 = uStack_4c4;
          uStack_33c = uStack_4c0;
          bStack_238 = bStack_240;
          uStack_230 = 0x23;
          iStack_570 = UnityEngine.Rect::get_width(&uStack_348,0);
          bStack_238 = bStack_240;
          uStack_230 = 0x24;
          UIControl::get_Rect(&uStack_4dc,iStack_55c,0);
          uStack_358 = uStack_4dc;
          uStack_354 = uStack_4d8;
          uStack_350 = uStack_4d4;
          uStack_34c = uStack_4d0;
          bStack_238 = bStack_240;
          uStack_230 = 0x25;
          uStack_5b0 = UnityEngine.Rect::get_height(&uStack_358,0);
          uVar11 = FloatVectorAdd(CONCAT44(uStack_56c,uStack_56c),0x4120000041200000,2);
          bStack_238 = bStack_240;
          uStack_230 = 0x26;
          uStack_5ac = 0;
          uStack_4ec = uVar5;
          uStack_4e8 = uVar12;
          uStack_4e4 = uVar13;
          uStack_4e0 = uVar14;
          UnityEngine.Rect::_ctor(uStack_5b0,&uStack_4ec,uStack_560,(int)uVar11,iStack_570);
          bStack_238 = bStack_240;
          uStack_230 = 0x27;
          uStack_5b0 = uStack_4e0;
          UIProps.UIPropsIcon::set_Rect(iStack_55c,uStack_4ec,uStack_4e8,uStack_4e4);
          uVar7 = 0;
        }
        bStack_238 = (byte)uVar7;
        uStack_230 = 0x28;
        uStack_560 = uVar7;
        UIControl::get_Rect(&uStack_4fc,iStack_55c,0);
        bStack_238 = (byte)uStack_560;
        uStack_368 = uStack_4fc;
        uStack_364 = uStack_4f8;
        uStack_360 = uStack_4f4;
        uStack_35c = uStack_4f0;
        uStack_230 = 0x29;
        fVar6 = (float)UnityEngine.Rect::get_y(&uStack_368,0);
        bStack_238 = (byte)uStack_560;
        if (0.0 <= fVar6) {
          uStack_230 = 0x2a;
          UIControl::get_Rect(&uStack_50c,iStack_55c,0);
          bStack_238 = (byte)uStack_560;
          uStack_378 = uStack_50c;
          uStack_374 = uStack_508;
          uStack_370 = uStack_504;
          uStack_36c = uStack_500;
          uStack_230 = 0x2b;
          uStack_56c = UnityEngine.Rect::get_x(&uStack_378,0);
          bStack_238 = (byte)uStack_560;
          uStack_230 = 0x2c;
          UIControl::get_Rect(&uStack_51c,iStack_55c,0);
          bStack_238 = (byte)uStack_560;
          uStack_388 = uStack_51c;
          uStack_384 = uStack_518;
          uStack_380 = uStack_514;
          uStack_37c = uStack_510;
          uStack_230 = 0x2d;
          iStack_570 = UnityEngine.Rect::get_width(&uStack_388,0);
          bStack_238 = (byte)uStack_560;
          uStack_230 = 0x2e;
          UIControl::get_Rect(&uStack_52c,iStack_55c,0);
          bStack_238 = (byte)uStack_560;
          uStack_398 = uStack_52c;
          uStack_394 = uStack_528;
          uStack_390 = uStack_524;
          uStack_38c = uStack_520;
          uStack_230 = 0x2f;
          uStack_5b0 = UnityEngine.Rect::get_height(&uStack_398,0);
          bStack_238 = (byte)uStack_560;
          uStack_230 = 0x30;
          uStack_5ac = 0;
          uStack_53c = uVar5;
          uStack_538 = uVar12;
          uStack_534 = uVar13;
          uStack_530 = uVar14;
          UnityEngine.Rect::_ctor(uStack_5b0,&uStack_53c,uStack_56c,0,iStack_570);
          bStack_238 = (byte)uStack_560;
          uStack_230 = 0x31;
          uStack_5b0 = uStack_530;
          UIProps.UIPropsIcon::set_Rect(iStack_55c,uStack_53c,uStack_538,uStack_534);
          bStack_238 = (byte)uStack_560;
        }
        uStack_230 = 0x32;
        UIControl::set_Visible(iStack_55c,1,0);
        uVar7 = uStack_560;
      }
      unaff_r10 = 1;
      uVar3 = 0xffffffff;
      uStack_54c = uStack_278;
      uStack_548 = uStack_274;
      uStack_544 = uStack_270;
      uStack_540 = uStack_26c;
      uStack_230 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e0);
      if (iVar4 != 0) {
        uStack_230 = 0xffffffff;
        func_0x00e97d9c(&uStack_250,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_230 = 0xffffffff;
        (*(code *)*puStack_24c)(uStack_250);
        if (bVar2 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
            uStack_230 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_230 = 0xffffffff;
          System.DateTime::get_Now(&uStack_558,0,0);
          *(undefined4 *)(iStack_248 + 100) = uStack_550;
          *(undefined8 *)(iStack_248 + 0x5c) = uStack_558;
          *(undefined1 *)(iStack_248 + 0x40) = 0;
        }
        goto LAB_0008c228;
      }
      goto LAB_0008c26c;
    }
  }
  else {
    if (cVar1 != '\x02') {
LAB_0008c228:
      func_0x00e0bfa4(auStack_234);
      return;
    }
    if (*(int *)(iStack_248 + 0x3c) != 0) {
      uStack_230 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_3bc,*(int *)(iStack_248 + 0x3c),*(undefined4 *)PTR_DAT_0127d2b4);
      uStack_268 = uStack_3bc;
      uStack_264 = uStack_3b8;
      uStack_260 = uStack_3b4;
      uStack_25c = uStack_3b0;
      puStack_564 = (undefined4 *)PTR_DAT_0127d148;
      puStack_568 = (undefined4 *)PTR_DAT_0127d194;
      uVar7 = 1;
      while( true ) {
        bStack_244 = (byte)uVar7 & 1;
        uStack_230 = 0x19;
        bStack_23c = bStack_244;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_268,*puStack_564);
        bVar2 = bStack_244;
        if (iVar4 != 1) break;
        bStack_23c = bStack_244;
        uStack_230 = 0x1a;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_268,*puStack_568);
        if (iVar4 == 0) {
          uStack_230 = 1;
          func_0x00e899f0();
          iVar4 = extraout_r1_00;
        }
        bStack_23c = bStack_244;
        uStack_230 = 2;
        iStack_55c = iVar4;
        UIControl::get_Rect(&uStack_3cc,iVar4,0);
        uStack_288 = uStack_3cc;
        uStack_284 = uStack_3c8;
        uStack_280 = uStack_3c4;
        uStack_27c = uStack_3c0;
        bStack_23c = bStack_244;
        uStack_230 = 3;
        fVar6 = (float)UnityEngine.Rect::get_y(&uStack_288,0);
        uVar7 = (uint)bStack_244;
        iVar4 = 0x1e - *(int *)(iStack_248 + 0x48);
        uVar11 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        if ((float)uVar11 < fVar6) {
          bStack_23c = bStack_244;
          uStack_230 = 4;
          UIControl::get_Rect(&uStack_3dc,iStack_55c,0);
          uStack_298 = uStack_3dc;
          uStack_294 = uStack_3d8;
          uStack_290 = uStack_3d4;
          uStack_28c = uStack_3d0;
          bStack_23c = bStack_244;
          uStack_230 = 5;
          uStack_560 = UnityEngine.Rect::get_x(&uStack_298,0);
          bStack_23c = bStack_244;
          uStack_230 = 6;
          UIControl::get_Rect(&uStack_3ec,iStack_55c,0);
          uStack_2a8 = uStack_3ec;
          uStack_2a4 = uStack_3e8;
          uStack_2a0 = uStack_3e4;
          uStack_29c = uStack_3e0;
          bStack_23c = bStack_244;
          uStack_230 = 7;
          uStack_56c = UnityEngine.Rect::get_y(&uStack_2a8,0);
          bStack_23c = bStack_244;
          uStack_230 = 8;
          UIControl::get_Rect(&uStack_3fc,iStack_55c,0);
          uStack_2b8 = uStack_3fc;
          uStack_2b4 = uStack_3f8;
          uStack_2b0 = uStack_3f4;
          uStack_2ac = uStack_3f0;
          bStack_23c = bStack_244;
          uStack_230 = 9;
          iStack_570 = UnityEngine.Rect::get_width(&uStack_2b8,0);
          bStack_23c = bStack_244;
          uStack_230 = 10;
          UIControl::get_Rect(&uStack_40c,iStack_55c,0);
          uStack_2c8 = uStack_40c;
          uStack_2c4 = uStack_408;
          uStack_2c0 = uStack_404;
          uStack_2bc = uStack_400;
          bStack_23c = bStack_244;
          uStack_230 = 0xb;
          uStack_5b0 = UnityEngine.Rect::get_height(&uStack_2c8,0);
          uVar11 = FloatVectorAdd(CONCAT44(uStack_56c,uStack_56c),0xc1200000c1200000,2);
          bStack_23c = bStack_244;
          uStack_230 = 0xc;
          uStack_5ac = 0;
          uStack_41c = uVar5;
          uStack_418 = uVar12;
          uStack_414 = uVar13;
          uStack_410 = uVar14;
          UnityEngine.Rect::_ctor(uStack_5b0,&uStack_41c,uStack_560,(int)uVar11,iStack_570);
          bStack_23c = bStack_244;
          uStack_230 = 0xd;
          uStack_5b0 = uStack_410;
          UIProps.UIPropsIcon::set_Rect(iStack_55c,uStack_41c,uStack_418,uStack_414);
          uVar7 = 0;
        }
        bStack_23c = (byte)uVar7;
        uStack_230 = 0xe;
        uStack_560 = uVar7;
        UIControl::get_Rect(&uStack_42c,iStack_55c,0);
        bStack_23c = (byte)uStack_560;
        uStack_2d8 = uStack_42c;
        uStack_2d4 = uStack_428;
        uStack_2d0 = uStack_424;
        uStack_2cc = uStack_420;
        uStack_230 = 0xf;
        fVar6 = (float)UnityEngine.Rect::get_y(&uStack_2d8,0);
        bStack_23c = (byte)uStack_560;
        iVar4 = 0x1e - *(int *)(iStack_248 + 0x48);
        uVar11 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        if (fVar6 <= (float)uVar11) {
          uStack_230 = 0x10;
          UIControl::get_Rect(&uStack_43c,iStack_55c,0);
          bStack_23c = (byte)uStack_560;
          uStack_2e8 = uStack_43c;
          uStack_2e4 = uStack_438;
          uStack_2e0 = uStack_434;
          uStack_2dc = uStack_430;
          uStack_230 = 0x11;
          uStack_56c = UnityEngine.Rect::get_x(&uStack_2e8,0);
          iStack_570 = *(int *)(iStack_248 + 0x48);
          bStack_23c = (byte)uStack_560;
          uStack_230 = 0x12;
          UIControl::get_Rect(&uStack_44c,iStack_55c,0);
          bStack_23c = (byte)uStack_560;
          uStack_2f8 = uStack_44c;
          uStack_2f4 = uStack_448;
          uStack_2f0 = uStack_444;
          uStack_2ec = uStack_440;
          uStack_230 = 0x13;
          uStack_574 = UnityEngine.Rect::get_width(&uStack_2f8,0);
          bStack_23c = (byte)uStack_560;
          uStack_230 = 0x14;
          UIControl::get_Rect(&uStack_45c,iStack_55c,0);
          bStack_23c = (byte)uStack_560;
          uStack_308 = uStack_45c;
          uStack_304 = uStack_458;
          uStack_300 = uStack_454;
          uStack_2fc = uStack_450;
          uStack_230 = 0x15;
          uStack_5b0 = UnityEngine.Rect::get_height(&uStack_308,0);
          bStack_23c = (byte)uStack_560;
          uVar11 = FixedToFP(CONCAT44(0x1e - iStack_570,0x1e - iStack_570),0,0,0,0x20);
          uStack_230 = 0x16;
          uStack_5ac = 0;
          uStack_46c = uVar5;
          uStack_468 = uVar12;
          uStack_464 = uVar13;
          uStack_460 = uVar14;
          UnityEngine.Rect::_ctor(uStack_5b0,&uStack_46c,uStack_56c,(int)uVar11,uStack_574);
          bStack_23c = (byte)uStack_560;
          uStack_230 = 0x17;
          uStack_5b0 = uStack_460;
          UIProps.UIPropsIcon::set_Rect(iStack_55c,uStack_46c,uStack_468,uStack_464);
          bStack_23c = (byte)uStack_560;
        }
        uStack_230 = 0x18;
        UIControl::set_Visible(iStack_55c,1,0);
        uVar7 = uStack_560;
      }
      unaff_r10 = 1;
      uVar3 = 0xffffffff;
      uStack_47c = uStack_268;
      uStack_478 = uStack_264;
      uStack_474 = uStack_260;
      uStack_470 = uStack_25c;
      uStack_230 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e0);
      if (iVar4 == 0) goto LAB_0008c26c;
      uStack_230 = 0xffffffff;
      func_0x00e97d9c(&uStack_250,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_230 = 0xffffffff;
      (*(code *)*puStack_24c)(uStack_250);
      if (bVar2 == 1) {
        *(undefined1 *)(iStack_248 + 0x40) = 3;
      }
      goto LAB_0008c228;
    }
  }
  uStack_230 = 0xffffffff;
  func_0x00e899f0();
  uStack_230 = 0xffffffff;
  func_0x00e0bfa0();
LAB_0008c26c:
  uStack_230 = uVar3;
  func_0x00e899f0();
  uStack_230 = 0xffffffff;
  func_0x00085808(0);
  uVar3 = *extraout_r1_01;
  uVar10 = extraout_r1_01[1];
  uVar5 = extraout_r1_01[2];
  uStack_5b8 = extraout_r1_01[5];
  uVar7 = uVar10 >> 2;
  uStack_5b4 = 0x8c27f;
  uStack_5d0 = 0;
  uStack_5cc = unaff_r10;
  if (*(int *)(uVar7 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_5d8,0x1f);
    iVar8 = (*(code *)*puStack_5d4)(uStack_5d8,uVar3);
    iVar4 = 0;
    if (iVar8 != 0) {
      iVar4 = *(int *)(iVar8 + 0x40);
    }
    if ((iVar8 != 0 && iVar4 != 0) &&
       (UIControl::set_Visible(iVar4,1,0), *(int *)(uVar7 + 0x3c) != 0)) {
      func_0x00e97d5c(&uStack_5d8,0x1f);
      iVar8 = (*(code *)*puStack_5d4)(uStack_5d8,uVar3);
      iVar4 = 0;
      if (iVar8 != 0) {
        iVar4 = *(int *)(iVar8 + 0x40);
      }
      if (iVar8 != 0 && iVar4 != 0) {
        uStack_5f0 = 0;
        UIImage::SetTexture(iVar4,uVar10,uVar5,uStack_5b0);
        if (*(int *)(uVar7 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_5d8,0x1f);
          iVar8 = (*(code *)*puStack_5d4)(uStack_5d8,uVar3);
          iVar4 = extraout_r2;
          if (iVar8 != 0) {
            iVar4 = *(int *)(uVar7 + 0x3c);
          }
          if (iVar8 != 0 && iVar4 != 0) {
            uVar7 = *(uint *)(iVar8 + 0x40);
            func_0x00e97d5c(&uStack_5d8,0x1f);
            uVar11 = (*(code *)*puStack_5d4)(uStack_5d8,uVar3);
            iVar4 = (int)((ulonglong)uVar11 >> 0x20);
            iVar8 = (int)uVar11;
            if (iVar8 != 0) {
              iVar4 = *(int *)(iVar8 + 0x3c);
            }
            if (iVar8 != 0 && iVar4 != 0) {
              unaff_r11 = 0;
              UIImage::get_Rect(&uStack_5e8,iVar4,0);
              if (uVar7 != 0) {
                uStack_5f0 = uStack_5dc;
                uStack_5ec = 0;
                UIImage::set_Rect(uVar7,uStack_5e8,uStack_5e4,uStack_5e0);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
  iVar4 = (int)uVar11;
  uStack_5f4 = 0x8c35f;
  uStack_608 = unaff_r10;
  uStack_604 = unaff_r11;
  uStack_600 = uVar3;
  uStack_5fc = uVar7;
  puStack_5f8 = &uStack_5b8;
  if (*(int *)(iVar4 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_610,0x1f);
    iVar9 = (*(code *)*puStack_60c)(uStack_610,uVar5);
    iVar8 = 0;
    if (iVar9 != 0) {
      iVar8 = *(int *)(iVar9 + 0x40);
    }
    if ((iVar9 != 0 && iVar8 != 0) &&
       (UIControl::set_Visible(iVar8,0,0), *(int *)(iVar4 + 0x3c) != 0)) {
      func_0x00e97d5c(&uStack_610,0x1f);
      iVar9 = (*(code *)*puStack_60c)(uStack_610,uVar5);
      iVar8 = 0;
      if (iVar9 != 0) {
        iVar8 = *(int *)(iVar9 + 0x40);
      }
      if ((iVar9 != 0 && iVar8 != 0) && (UIImage::Free(iVar8,0), *(int *)(iVar4 + 0x3c) != 0)) {
        func_0x00e97d5c(&uStack_610,0x1f);
        iVar9 = (*(code *)*puStack_60c)(uStack_610,uVar5);
        iVar8 = extraout_r2_00;
        if (iVar9 != 0) {
          iVar8 = *(int *)(iVar4 + 0x3c);
        }
        if (iVar9 != 0 && iVar8 != 0) {
          iVar9 = *(int *)(iVar9 + 0x40);
          func_0x00e97d5c(&uStack_610,0x1f);
          uVar11 = (*(code *)*puStack_60c)(uStack_610,uVar5);
          iVar4 = (int)((ulonglong)uVar11 >> 0x20);
          iVar8 = (int)uVar11;
          if (iVar8 != 0) {
            iVar4 = *(int *)(iVar8 + 0x3c);
          }
          if ((iVar8 != 0 && iVar4 != 0) && (UIImage::get_Rect(&uStack_620,iVar4,0), iVar9 != 0)) {
            UIImage::set_Rect(iVar9,uStack_620,uStack_61c,uStack_618,uStack_614,0);
            return;
          }
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  *(int *)((int)uVar11 + 0x68) = (int)((ulonglong)uVar11 >> 0x20);
  return;
}



// void UIProps__Destory (UIProps_o* __this, const MethodInfo* method);
// RVA 0x87524

void UIProps::Destory(int param_1)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 *extraout_r1_01;
  uint uVar10;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  double dVar15;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
  undefined4 *puStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  uint uStack_52c;
  undefined4 *puStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  undefined4 *puStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4a4;
  int iStack_4a0;
  undefined4 uStack_49c;
  undefined4 *puStack_498;
  undefined4 *puStack_494;
  uint uStack_490;
  int iStack_48c;
  undefined8 uStack_488;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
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
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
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
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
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
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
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
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  int iStack_178;
  byte bStack_174;
  byte bStack_170;
  byte bStack_16c;
  byte bStack_168;
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  int iStack_148;
  undefined1 **ppuStack_144;
  int iStack_140;
  undefined1 *puStack_13c;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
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
  undefined1 auStack_68 [24];
  
  cVar1 = cRam0141c6bc;
  puStack_6c = (undefined1 *)&puStack_d0;
  iStack_78 = iRam0008b788 + 0x8b55e;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0008b78c | 1) + 0x8b570;
  iStack_98 = param_1;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x472);
    *(undefined4 *)PTR_DAT_0127d1e0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000276);
    *(undefined4 *)PTR_DAT_0127d2b4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000277);
    *(undefined4 *)PTR_DAT_0127d194 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000278);
    *(undefined4 *)PTR_DAT_0127d148 = uVar3;
    cRam0141c6bc = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_90 = 0xffffffff;
  UIPanelX::Destory(iStack_98);
  if (*(int *)(iStack_98 + 0x3c) == 0) {
LAB_0008b73e:
    func_0x00e0bfa4(auStack_94);
    return;
  }
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_b8,*(int *)(iStack_98 + 0x3c),*(undefined4 *)PTR_DAT_0127d2b4);
  puStack_cc = (undefined4 *)PTR_DAT_0127d148;
  puStack_d0 = (undefined4 *)PTR_DAT_0127d194;
  while( true ) {
    uStack_90 = 3;
    iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_b8,*puStack_cc);
    if (iVar4 != 1) break;
    uStack_90 = 4;
    iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (&uStack_b8,*puStack_d0);
    if (iVar4 != 0) {
      uStack_90 = 1;
      func_0x00e97d5c(&uStack_a8,7);
      uStack_90 = 2;
      (*(code *)*puStack_a4)(uStack_a8);
    }
  }
  uStack_c8 = uStack_b8;
  uStack_c4 = uStack_b4;
  uStack_c0 = uStack_b0;
  uStack_bc = uStack_ac;
  uStack_90 = 0xffffffff;
  iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e0);
  if (iVar4 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    if (*(int *)(iStack_98 + 0x3c) != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,0x17);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      goto LAB_0008b73e;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  iStack_178 = func_0x00e0bfa0();
  cVar1 = cRam0141c6c0;
  uStack_d4 = 0x8b789;
  ppuStack_144 = &puStack_d8;
  puStack_13c = (undefined1 *)&uStack_4e0;
  uVar3 = 0x141c6c0;
  iStack_148 = iRam0008c280 + 0x8b7ce;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  iStack_140 = (uRam0008c284 | 1) + 0x8b7e2;
  puStack_d8 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_164);
  if (cVar1 == '\0') {
    uStack_160 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
    uStack_160 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x472);
    *(undefined4 *)PTR_DAT_0127d1e0 = uVar5;
    uStack_160 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_160 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000276);
    *(undefined4 *)PTR_DAT_0127d2b4 = uVar5;
    uStack_160 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000277);
    *(undefined4 *)PTR_DAT_0127d194 = uVar5;
    uStack_160 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000278);
    *(undefined4 *)PTR_DAT_0127d148 = uVar5;
    cRam0141c6c0 = '\x01';
  }
  uVar5 = 0;
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_184 = 0;
  uStack_188 = 0;
  uStack_198 = 0;
  uStack_1b8 = 0;
  uStack_1c8 = 0;
  uStack_1d8 = 0;
  uStack_1e8 = 0;
  uStack_1f8 = 0;
  uStack_208 = 0;
  uStack_218 = 0;
  uStack_228 = 0;
  uStack_238 = 0;
  uStack_248 = 0;
  uStack_258 = 0;
  uStack_268 = 0;
  uStack_278 = 0;
  uStack_288 = 0;
  uStack_298 = 0;
  uStack_2a8 = 0;
  uStack_2b8 = 0;
  uStack_1a8 = 0;
  uStack_2c8 = 0;
  cVar1 = *(char *)(iStack_178 + 0x40);
  uStack_2c4 = uVar12;
  uStack_2c0 = uVar13;
  uStack_2bc = uVar14;
  uStack_2b4 = uVar12;
  uStack_2b0 = uVar13;
  uStack_2ac = uVar14;
  uStack_2a4 = uVar12;
  uStack_2a0 = uVar13;
  uStack_29c = uVar14;
  uStack_294 = uVar12;
  uStack_290 = uVar13;
  uStack_28c = uVar14;
  uStack_284 = uVar12;
  uStack_280 = uVar13;
  uStack_27c = uVar14;
  uStack_274 = uVar12;
  uStack_270 = uVar13;
  uStack_26c = uVar14;
  uStack_264 = uVar12;
  uStack_260 = uVar13;
  uStack_25c = uVar14;
  uStack_254 = uVar12;
  uStack_250 = uVar13;
  uStack_24c = uVar14;
  uStack_244 = uVar12;
  uStack_240 = uVar13;
  uStack_23c = uVar14;
  uStack_234 = uVar12;
  uStack_230 = uVar13;
  uStack_22c = uVar14;
  uStack_224 = uVar12;
  uStack_220 = uVar13;
  uStack_21c = uVar14;
  uStack_214 = uVar12;
  uStack_210 = uVar13;
  uStack_20c = uVar14;
  uStack_204 = uVar12;
  uStack_200 = uVar13;
  uStack_1fc = uVar14;
  uStack_1f4 = uVar12;
  uStack_1f0 = uVar13;
  uStack_1ec = uVar14;
  uStack_1e4 = uVar12;
  uStack_1e0 = uVar13;
  uStack_1dc = uVar14;
  uStack_1d4 = uVar12;
  uStack_1d0 = uVar13;
  uStack_1cc = uVar14;
  uStack_1c4 = uVar12;
  uStack_1c0 = uVar13;
  uStack_1bc = uVar14;
  uStack_1b4 = uVar12;
  uStack_1b0 = uVar13;
  uStack_1ac = uVar14;
  uStack_1a4 = uVar12;
  uStack_1a0 = uVar13;
  uStack_19c = uVar14;
  uStack_194 = uVar12;
  uStack_190 = uVar13;
  uStack_18c = uVar14;
  if (cVar1 == '\0') {
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      uStack_160 = 0xffffffff;
      func_0x00e97f1c();
    }
    uStack_160 = 0xffffffff;
    System.DateTime::get_Now(&uStack_2d4,0,0);
    uStack_4dc = *(undefined4 *)(iStack_178 + 0x5c);
    uStack_4d8 = *(undefined4 *)(iStack_178 + 0x60);
    uStack_4d4 = *(undefined4 *)(iStack_178 + 100);
    uStack_160 = 0xffffffff;
    uStack_4e0 = uStack_2cc;
    uStack_4d0 = 0;
    System.DateTime::op_Subtraction(&uStack_2dc,0,uStack_2d4,uStack_2d0);
    uStack_184 = uStack_2d8;
    uStack_188 = uStack_2dc;
    uStack_160 = 0xffffffff;
    dVar15 = (double)System.TimeSpan::get_TotalSeconds(&uStack_188,0);
    if ((double)*(float *)(iStack_178 + 0x68) < dVar15) {
      *(undefined1 *)(iStack_178 + 0x40) = 2;
    }
    goto LAB_0008c228;
  }
  if (cVar1 == '\x01') {
    if (*(int *)(iStack_178 + 0x3c) != 0) {
      uStack_160 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_3bc,*(int *)(iStack_178 + 0x3c),*(undefined4 *)PTR_DAT_0127d2b4);
      uStack_1a8 = uStack_3bc;
      uStack_1a4 = uStack_3b8;
      uStack_1a0 = uStack_3b4;
      uStack_19c = uStack_3b0;
      puStack_494 = (undefined4 *)PTR_DAT_0127d148;
      puStack_498 = (undefined4 *)PTR_DAT_0127d194;
      uVar7 = 1;
      while( true ) {
        bStack_170 = (byte)uVar7 & 1;
        uStack_160 = 0x33;
        bStack_168 = bStack_170;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1a8,*puStack_494);
        bVar2 = bStack_170;
        if (iVar4 != 1) break;
        bStack_168 = bStack_170;
        uStack_160 = 0x34;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_1a8,*puStack_498);
        if (iVar4 == 0) {
          uStack_160 = 0x1b;
          func_0x00e899f0();
          iVar4 = extraout_r1;
        }
        bStack_168 = bStack_170;
        uStack_160 = 0x1c;
        iStack_48c = iVar4;
        UIControl::get_Rect(&uStack_3cc,iVar4,0);
        uStack_248 = uStack_3cc;
        uStack_244 = uStack_3c8;
        uStack_240 = uStack_3c4;
        uStack_23c = uStack_3c0;
        bStack_168 = bStack_170;
        uStack_160 = 0x1d;
        fVar6 = (float)UnityEngine.Rect::get_y(&uStack_248,0);
        uVar7 = (uint)bStack_170;
        if (fVar6 < 0.0) {
          bStack_168 = bStack_170;
          uStack_160 = 0x1e;
          UIControl::get_Rect(&uStack_3dc,iStack_48c,0);
          uStack_258 = uStack_3dc;
          uStack_254 = uStack_3d8;
          uStack_250 = uStack_3d4;
          uStack_24c = uStack_3d0;
          bStack_168 = bStack_170;
          uStack_160 = 0x1f;
          uStack_490 = UnityEngine.Rect::get_x(&uStack_258,0);
          bStack_168 = bStack_170;
          uStack_160 = 0x20;
          UIControl::get_Rect(&uStack_3ec,iStack_48c,0);
          uStack_268 = uStack_3ec;
          uStack_264 = uStack_3e8;
          uStack_260 = uStack_3e4;
          uStack_25c = uStack_3e0;
          bStack_168 = bStack_170;
          uStack_160 = 0x21;
          uStack_49c = UnityEngine.Rect::get_y(&uStack_268,0);
          bStack_168 = bStack_170;
          uStack_160 = 0x22;
          UIControl::get_Rect(&uStack_3fc,iStack_48c,0);
          uStack_278 = uStack_3fc;
          uStack_274 = uStack_3f8;
          uStack_270 = uStack_3f4;
          uStack_26c = uStack_3f0;
          bStack_168 = bStack_170;
          uStack_160 = 0x23;
          iStack_4a0 = UnityEngine.Rect::get_width(&uStack_278,0);
          bStack_168 = bStack_170;
          uStack_160 = 0x24;
          UIControl::get_Rect(&uStack_40c,iStack_48c,0);
          uStack_288 = uStack_40c;
          uStack_284 = uStack_408;
          uStack_280 = uStack_404;
          uStack_27c = uStack_400;
          bStack_168 = bStack_170;
          uStack_160 = 0x25;
          uStack_4e0 = UnityEngine.Rect::get_height(&uStack_288,0);
          uVar11 = FloatVectorAdd(CONCAT44(uStack_49c,uStack_49c),0x4120000041200000,2);
          bStack_168 = bStack_170;
          uStack_160 = 0x26;
          uStack_4dc = 0;
          uStack_41c = uVar5;
          uStack_418 = uVar12;
          uStack_414 = uVar13;
          uStack_410 = uVar14;
          UnityEngine.Rect::_ctor(uStack_4e0,&uStack_41c,uStack_490,(int)uVar11,iStack_4a0);
          bStack_168 = bStack_170;
          uStack_160 = 0x27;
          uStack_4e0 = uStack_410;
          UIProps.UIPropsIcon::set_Rect(iStack_48c,uStack_41c,uStack_418,uStack_414);
          uVar7 = 0;
        }
        bStack_168 = (byte)uVar7;
        uStack_160 = 0x28;
        uStack_490 = uVar7;
        UIControl::get_Rect(&uStack_42c,iStack_48c,0);
        bStack_168 = (byte)uStack_490;
        uStack_298 = uStack_42c;
        uStack_294 = uStack_428;
        uStack_290 = uStack_424;
        uStack_28c = uStack_420;
        uStack_160 = 0x29;
        fVar6 = (float)UnityEngine.Rect::get_y(&uStack_298,0);
        bStack_168 = (byte)uStack_490;
        if (0.0 <= fVar6) {
          uStack_160 = 0x2a;
          UIControl::get_Rect(&uStack_43c,iStack_48c,0);
          bStack_168 = (byte)uStack_490;
          uStack_2a8 = uStack_43c;
          uStack_2a4 = uStack_438;
          uStack_2a0 = uStack_434;
          uStack_29c = uStack_430;
          uStack_160 = 0x2b;
          uStack_49c = UnityEngine.Rect::get_x(&uStack_2a8,0);
          bStack_168 = (byte)uStack_490;
          uStack_160 = 0x2c;
          UIControl::get_Rect(&uStack_44c,iStack_48c,0);
          bStack_168 = (byte)uStack_490;
          uStack_2b8 = uStack_44c;
          uStack_2b4 = uStack_448;
          uStack_2b0 = uStack_444;
          uStack_2ac = uStack_440;
          uStack_160 = 0x2d;
          iStack_4a0 = UnityEngine.Rect::get_width(&uStack_2b8,0);
          bStack_168 = (byte)uStack_490;
          uStack_160 = 0x2e;
          UIControl::get_Rect(&uStack_45c,iStack_48c,0);
          bStack_168 = (byte)uStack_490;
          uStack_2c8 = uStack_45c;
          uStack_2c4 = uStack_458;
          uStack_2c0 = uStack_454;
          uStack_2bc = uStack_450;
          uStack_160 = 0x2f;
          uStack_4e0 = UnityEngine.Rect::get_height(&uStack_2c8,0);
          bStack_168 = (byte)uStack_490;
          uStack_160 = 0x30;
          uStack_4dc = 0;
          uStack_46c = uVar5;
          uStack_468 = uVar12;
          uStack_464 = uVar13;
          uStack_460 = uVar14;
          UnityEngine.Rect::_ctor(uStack_4e0,&uStack_46c,uStack_49c,0,iStack_4a0);
          bStack_168 = (byte)uStack_490;
          uStack_160 = 0x31;
          uStack_4e0 = uStack_460;
          UIProps.UIPropsIcon::set_Rect(iStack_48c,uStack_46c,uStack_468,uStack_464);
          bStack_168 = (byte)uStack_490;
        }
        uStack_160 = 0x32;
        UIControl::set_Visible(iStack_48c,1,0);
        uVar7 = uStack_490;
      }
      unaff_r10 = 1;
      uVar3 = 0xffffffff;
      uStack_47c = uStack_1a8;
      uStack_478 = uStack_1a4;
      uStack_474 = uStack_1a0;
      uStack_470 = uStack_19c;
      uStack_160 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e0);
      if (iVar4 != 0) {
        uStack_160 = 0xffffffff;
        func_0x00e97d9c(&uStack_180,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_160 = 0xffffffff;
        (*(code *)*puStack_17c)(uStack_180);
        if (bVar2 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
            uStack_160 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_160 = 0xffffffff;
          System.DateTime::get_Now(&uStack_488,0,0);
          *(undefined4 *)(iStack_178 + 100) = uStack_480;
          *(undefined8 *)(iStack_178 + 0x5c) = uStack_488;
          *(undefined1 *)(iStack_178 + 0x40) = 0;
        }
        goto LAB_0008c228;
      }
      goto LAB_0008c26c;
    }
  }
  else {
    if (cVar1 != '\x02') {
LAB_0008c228:
      func_0x00e0bfa4(auStack_164);
      return;
    }
    if (*(int *)(iStack_178 + 0x3c) != 0) {
      uStack_160 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_2ec,*(int *)(iStack_178 + 0x3c),*(undefined4 *)PTR_DAT_0127d2b4);
      uStack_198 = uStack_2ec;
      uStack_194 = uStack_2e8;
      uStack_190 = uStack_2e4;
      uStack_18c = uStack_2e0;
      puStack_494 = (undefined4 *)PTR_DAT_0127d148;
      puStack_498 = (undefined4 *)PTR_DAT_0127d194;
      uVar7 = 1;
      while( true ) {
        bStack_174 = (byte)uVar7 & 1;
        uStack_160 = 0x19;
        bStack_16c = bStack_174;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_198,*puStack_494);
        bVar2 = bStack_174;
        if (iVar4 != 1) break;
        bStack_16c = bStack_174;
        uStack_160 = 0x1a;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_198,*puStack_498);
        if (iVar4 == 0) {
          uStack_160 = 1;
          func_0x00e899f0();
          iVar4 = extraout_r1_00;
        }
        bStack_16c = bStack_174;
        uStack_160 = 2;
        iStack_48c = iVar4;
        UIControl::get_Rect(&uStack_2fc,iVar4,0);
        uStack_1b8 = uStack_2fc;
        uStack_1b4 = uStack_2f8;
        uStack_1b0 = uStack_2f4;
        uStack_1ac = uStack_2f0;
        bStack_16c = bStack_174;
        uStack_160 = 3;
        fVar6 = (float)UnityEngine.Rect::get_y(&uStack_1b8,0);
        uVar7 = (uint)bStack_174;
        iVar4 = 0x1e - *(int *)(iStack_178 + 0x48);
        uVar11 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        if ((float)uVar11 < fVar6) {
          bStack_16c = bStack_174;
          uStack_160 = 4;
          UIControl::get_Rect(&uStack_30c,iStack_48c,0);
          uStack_1c8 = uStack_30c;
          uStack_1c4 = uStack_308;
          uStack_1c0 = uStack_304;
          uStack_1bc = uStack_300;
          bStack_16c = bStack_174;
          uStack_160 = 5;
          uStack_490 = UnityEngine.Rect::get_x(&uStack_1c8,0);
          bStack_16c = bStack_174;
          uStack_160 = 6;
          UIControl::get_Rect(&uStack_31c,iStack_48c,0);
          uStack_1d8 = uStack_31c;
          uStack_1d4 = uStack_318;
          uStack_1d0 = uStack_314;
          uStack_1cc = uStack_310;
          bStack_16c = bStack_174;
          uStack_160 = 7;
          uStack_49c = UnityEngine.Rect::get_y(&uStack_1d8,0);
          bStack_16c = bStack_174;
          uStack_160 = 8;
          UIControl::get_Rect(&uStack_32c,iStack_48c,0);
          uStack_1e8 = uStack_32c;
          uStack_1e4 = uStack_328;
          uStack_1e0 = uStack_324;
          uStack_1dc = uStack_320;
          bStack_16c = bStack_174;
          uStack_160 = 9;
          iStack_4a0 = UnityEngine.Rect::get_width(&uStack_1e8,0);
          bStack_16c = bStack_174;
          uStack_160 = 10;
          UIControl::get_Rect(&uStack_33c,iStack_48c,0);
          uStack_1f8 = uStack_33c;
          uStack_1f4 = uStack_338;
          uStack_1f0 = uStack_334;
          uStack_1ec = uStack_330;
          bStack_16c = bStack_174;
          uStack_160 = 0xb;
          uStack_4e0 = UnityEngine.Rect::get_height(&uStack_1f8,0);
          uVar11 = FloatVectorAdd(CONCAT44(uStack_49c,uStack_49c),0xc1200000c1200000,2);
          bStack_16c = bStack_174;
          uStack_160 = 0xc;
          uStack_4dc = 0;
          uStack_34c = uVar5;
          uStack_348 = uVar12;
          uStack_344 = uVar13;
          uStack_340 = uVar14;
          UnityEngine.Rect::_ctor(uStack_4e0,&uStack_34c,uStack_490,(int)uVar11,iStack_4a0);
          bStack_16c = bStack_174;
          uStack_160 = 0xd;
          uStack_4e0 = uStack_340;
          UIProps.UIPropsIcon::set_Rect(iStack_48c,uStack_34c,uStack_348,uStack_344);
          uVar7 = 0;
        }
        bStack_16c = (byte)uVar7;
        uStack_160 = 0xe;
        uStack_490 = uVar7;
        UIControl::get_Rect(&uStack_35c,iStack_48c,0);
        bStack_16c = (byte)uStack_490;
        uStack_208 = uStack_35c;
        uStack_204 = uStack_358;
        uStack_200 = uStack_354;
        uStack_1fc = uStack_350;
        uStack_160 = 0xf;
        fVar6 = (float)UnityEngine.Rect::get_y(&uStack_208,0);
        bStack_16c = (byte)uStack_490;
        iVar4 = 0x1e - *(int *)(iStack_178 + 0x48);
        uVar11 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        if (fVar6 <= (float)uVar11) {
          uStack_160 = 0x10;
          UIControl::get_Rect(&uStack_36c,iStack_48c,0);
          bStack_16c = (byte)uStack_490;
          uStack_218 = uStack_36c;
          uStack_214 = uStack_368;
          uStack_210 = uStack_364;
          uStack_20c = uStack_360;
          uStack_160 = 0x11;
          uStack_49c = UnityEngine.Rect::get_x(&uStack_218,0);
          iStack_4a0 = *(int *)(iStack_178 + 0x48);
          bStack_16c = (byte)uStack_490;
          uStack_160 = 0x12;
          UIControl::get_Rect(&uStack_37c,iStack_48c,0);
          bStack_16c = (byte)uStack_490;
          uStack_228 = uStack_37c;
          uStack_224 = uStack_378;
          uStack_220 = uStack_374;
          uStack_21c = uStack_370;
          uStack_160 = 0x13;
          uStack_4a4 = UnityEngine.Rect::get_width(&uStack_228,0);
          bStack_16c = (byte)uStack_490;
          uStack_160 = 0x14;
          UIControl::get_Rect(&uStack_38c,iStack_48c,0);
          bStack_16c = (byte)uStack_490;
          uStack_238 = uStack_38c;
          uStack_234 = uStack_388;
          uStack_230 = uStack_384;
          uStack_22c = uStack_380;
          uStack_160 = 0x15;
          uStack_4e0 = UnityEngine.Rect::get_height(&uStack_238,0);
          bStack_16c = (byte)uStack_490;
          uVar11 = FixedToFP(CONCAT44(0x1e - iStack_4a0,0x1e - iStack_4a0),0,0,0,0x20);
          uStack_160 = 0x16;
          uStack_4dc = 0;
          uStack_39c = uVar5;
          uStack_398 = uVar12;
          uStack_394 = uVar13;
          uStack_390 = uVar14;
          UnityEngine.Rect::_ctor(uStack_4e0,&uStack_39c,uStack_49c,(int)uVar11,uStack_4a4);
          bStack_16c = (byte)uStack_490;
          uStack_160 = 0x17;
          uStack_4e0 = uStack_390;
          UIProps.UIPropsIcon::set_Rect(iStack_48c,uStack_39c,uStack_398,uStack_394);
          bStack_16c = (byte)uStack_490;
        }
        uStack_160 = 0x18;
        UIControl::set_Visible(iStack_48c,1,0);
        uVar7 = uStack_490;
      }
      unaff_r10 = 1;
      uVar3 = 0xffffffff;
      uStack_3ac = uStack_198;
      uStack_3a8 = uStack_194;
      uStack_3a4 = uStack_190;
      uStack_3a0 = uStack_18c;
      uStack_160 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e0);
      if (iVar4 == 0) goto LAB_0008c26c;
      uStack_160 = 0xffffffff;
      func_0x00e97d9c(&uStack_180,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_160 = 0xffffffff;
      (*(code *)*puStack_17c)(uStack_180);
      if (bVar2 == 1) {
        *(undefined1 *)(iStack_178 + 0x40) = 3;
      }
      goto LAB_0008c228;
    }
  }
  uStack_160 = 0xffffffff;
  func_0x00e899f0();
  uStack_160 = 0xffffffff;
  func_0x00e0bfa0();
LAB_0008c26c:
  uStack_160 = uVar3;
  func_0x00e899f0();
  uStack_160 = 0xffffffff;
  func_0x00085808(0);
  uVar3 = *extraout_r1_01;
  uVar10 = extraout_r1_01[1];
  uVar5 = extraout_r1_01[2];
  uStack_4e8 = extraout_r1_01[5];
  uVar7 = uVar10 >> 2;
  uStack_4e4 = 0x8c27f;
  uStack_500 = 0;
  uStack_4fc = unaff_r10;
  if (*(int *)(uVar7 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_508,0x1f);
    iVar8 = (*(code *)*puStack_504)(uStack_508,uVar3);
    iVar4 = 0;
    if (iVar8 != 0) {
      iVar4 = *(int *)(iVar8 + 0x40);
    }
    if ((iVar8 != 0 && iVar4 != 0) &&
       (UIControl::set_Visible(iVar4,1,0), *(int *)(uVar7 + 0x3c) != 0)) {
      func_0x00e97d5c(&uStack_508,0x1f);
      iVar8 = (*(code *)*puStack_504)(uStack_508,uVar3);
      iVar4 = 0;
      if (iVar8 != 0) {
        iVar4 = *(int *)(iVar8 + 0x40);
      }
      if (iVar8 != 0 && iVar4 != 0) {
        uStack_520 = 0;
        UIImage::SetTexture(iVar4,uVar10,uVar5,uStack_4e0);
        if (*(int *)(uVar7 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_508,0x1f);
          iVar8 = (*(code *)*puStack_504)(uStack_508,uVar3);
          iVar4 = extraout_r2;
          if (iVar8 != 0) {
            iVar4 = *(int *)(uVar7 + 0x3c);
          }
          if (iVar8 != 0 && iVar4 != 0) {
            uVar7 = *(uint *)(iVar8 + 0x40);
            func_0x00e97d5c(&uStack_508,0x1f);
            uVar11 = (*(code *)*puStack_504)(uStack_508,uVar3);
            iVar4 = (int)((ulonglong)uVar11 >> 0x20);
            iVar8 = (int)uVar11;
            if (iVar8 != 0) {
              iVar4 = *(int *)(iVar8 + 0x3c);
            }
            if (iVar8 != 0 && iVar4 != 0) {
              unaff_r11 = 0;
              UIImage::get_Rect(&uStack_518,iVar4,0);
              if (uVar7 != 0) {
                uStack_520 = uStack_50c;
                uStack_51c = 0;
                UIImage::set_Rect(uVar7,uStack_518,uStack_514,uStack_510);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
  iVar4 = (int)uVar11;
  uStack_524 = 0x8c35f;
  uStack_538 = unaff_r10;
  uStack_534 = unaff_r11;
  uStack_530 = uVar3;
  uStack_52c = uVar7;
  puStack_528 = &uStack_4e8;
  if (*(int *)(iVar4 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_540,0x1f);
    iVar9 = (*(code *)*puStack_53c)(uStack_540,uVar5);
    iVar8 = 0;
    if (iVar9 != 0) {
      iVar8 = *(int *)(iVar9 + 0x40);
    }
    if ((iVar9 != 0 && iVar8 != 0) &&
       (UIControl::set_Visible(iVar8,0,0), *(int *)(iVar4 + 0x3c) != 0)) {
      func_0x00e97d5c(&uStack_540,0x1f);
      iVar9 = (*(code *)*puStack_53c)(uStack_540,uVar5);
      iVar8 = 0;
      if (iVar9 != 0) {
        iVar8 = *(int *)(iVar9 + 0x40);
      }
      if ((iVar9 != 0 && iVar8 != 0) && (UIImage::Free(iVar8,0), *(int *)(iVar4 + 0x3c) != 0)) {
        func_0x00e97d5c(&uStack_540,0x1f);
        iVar9 = (*(code *)*puStack_53c)(uStack_540,uVar5);
        iVar8 = extraout_r2_00;
        if (iVar9 != 0) {
          iVar8 = *(int *)(iVar4 + 0x3c);
        }
        if (iVar9 != 0 && iVar8 != 0) {
          iVar9 = *(int *)(iVar9 + 0x40);
          func_0x00e97d5c(&uStack_540,0x1f);
          uVar11 = (*(code *)*puStack_53c)(uStack_540,uVar5);
          iVar4 = (int)((ulonglong)uVar11 >> 0x20);
          iVar8 = (int)uVar11;
          if (iVar8 != 0) {
            iVar4 = *(int *)(iVar8 + 0x3c);
          }
          if ((iVar8 != 0 && iVar4 != 0) && (UIImage::get_Rect(&uStack_550,iVar4,0), iVar9 != 0)) {
            UIImage::set_Rect(iVar9,uStack_550,uStack_54c,uStack_548,uStack_544,0);
            return;
          }
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  *(int *)((int)uVar11 + 0x68) = (int)((ulonglong)uVar11 >> 0x20);
  return;
}



// void UIProps__Update (UIProps_o* __this, const MethodInfo* method);
// RVA 0x87790

void UIProps::Update(int param_1)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 *extraout_r1_01;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 uVar10;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  double dVar14;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 *puStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  uint uStack_45c;
  undefined4 *puStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 *puStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3d4;
  int iStack_3d0;
  undefined4 uStack_3cc;
  undefined4 *puStack_3c8;
  undefined4 *puStack_3c4;
  uint uStack_3c0;
  int iStack_3bc;
  undefined8 uStack_3b8;
  undefined4 uStack_3b0;
  longlong lStack_3ac;
  undefined8 uStack_3a4;
  undefined4 uStack_39c;
  uint uStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  longlong lStack_38c;
  undefined8 uStack_384;
  longlong lStack_37c;
  undefined8 uStack_374;
  longlong lStack_36c;
  undefined8 uStack_364;
  longlong lStack_35c;
  undefined8 uStack_354;
  undefined4 uStack_34c;
  uint uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  longlong lStack_33c;
  undefined8 uStack_334;
  longlong lStack_32c;
  undefined8 uStack_324;
  longlong lStack_31c;
  undefined8 uStack_314;
  longlong lStack_30c;
  undefined8 uStack_304;
  longlong lStack_2fc;
  undefined8 uStack_2f4;
  longlong lStack_2ec;
  undefined8 uStack_2e4;
  longlong lStack_2dc;
  undefined8 uStack_2d4;
  undefined4 uStack_2cc;
  uint uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  longlong lStack_2bc;
  undefined8 uStack_2b4;
  longlong lStack_2ac;
  undefined8 uStack_2a4;
  longlong lStack_29c;
  undefined8 uStack_294;
  longlong lStack_28c;
  undefined8 uStack_284;
  undefined4 uStack_27c;
  uint uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  longlong lStack_26c;
  undefined8 uStack_264;
  longlong lStack_25c;
  undefined8 uStack_254;
  longlong lStack_24c;
  undefined8 uStack_244;
  longlong lStack_23c;
  undefined8 uStack_234;
  longlong lStack_22c;
  undefined8 uStack_224;
  longlong lStack_21c;
  undefined8 uStack_214;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  longlong lStack_1f8;
  undefined8 uStack_1f0;
  longlong lStack_1e8;
  undefined8 uStack_1e0;
  longlong lStack_1d8;
  undefined8 uStack_1d0;
  longlong lStack_1c8;
  undefined8 uStack_1c0;
  longlong lStack_1b8;
  undefined8 uStack_1b0;
  longlong lStack_1a8;
  undefined8 uStack_1a0;
  longlong lStack_198;
  undefined8 uStack_190;
  longlong lStack_188;
  undefined8 uStack_180;
  longlong lStack_178;
  undefined8 uStack_170;
  longlong lStack_168;
  undefined8 uStack_160;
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
  longlong lStack_d8;
  undefined8 uStack_d0;
  longlong lStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  byte bStack_a4;
  byte bStack_a0;
  byte bStack_9c;
  byte bStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  cVar1 = cRam0141c6c0;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_410;
  uVar10 = 0x141c6c0;
  iStack_78 = iRam0008c280 + 0x8b7ce;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0008c284 | 1) + 0x8b7e2;
  iStack_a8 = param_1;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x472);
    *(undefined4 *)PTR_DAT_0127d1e0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000276);
    *(undefined4 *)PTR_DAT_0127d2b4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000277);
    *(undefined4 *)PTR_DAT_0127d194 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000278);
    *(undefined4 *)PTR_DAT_0127d148 = uVar3;
    cRam0141c6c0 = '\x01';
  }
  uVar3 = 0;
  uVar7 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b4 = 0;
  uStack_b8 = 0;
  lStack_c8 = (ulonglong)uVar7 << 0x20;
  uStack_c0 = CONCAT44(uVar13,uVar12);
  lStack_e8 = (ulonglong)uVar7 << 0x20;
  uStack_e0 = CONCAT44(uVar13,uVar12);
  lStack_f8 = (ulonglong)uVar7 << 0x20;
  uStack_f0 = CONCAT44(uVar13,uVar12);
  lStack_108 = (ulonglong)uVar7 << 0x20;
  uStack_100 = CONCAT44(uVar13,uVar12);
  lStack_118 = (ulonglong)uVar7 << 0x20;
  uStack_110 = CONCAT44(uVar13,uVar12);
  lStack_128 = (ulonglong)uVar7 << 0x20;
  uStack_120 = CONCAT44(uVar13,uVar12);
  lStack_138 = (ulonglong)uVar7 << 0x20;
  uStack_130 = CONCAT44(uVar13,uVar12);
  lStack_148 = (ulonglong)uVar7 << 0x20;
  uStack_140 = CONCAT44(uVar13,uVar12);
  lStack_158 = (ulonglong)uVar7 << 0x20;
  uStack_150 = CONCAT44(uVar13,uVar12);
  lStack_168 = (ulonglong)uVar7 << 0x20;
  uStack_160 = CONCAT44(uVar13,uVar12);
  lStack_178 = (ulonglong)uVar7 << 0x20;
  uStack_170 = CONCAT44(uVar13,uVar12);
  lStack_188 = (ulonglong)uVar7 << 0x20;
  uStack_180 = CONCAT44(uVar13,uVar12);
  lStack_198 = (ulonglong)uVar7 << 0x20;
  uStack_190 = CONCAT44(uVar13,uVar12);
  lStack_1a8 = (ulonglong)uVar7 << 0x20;
  uStack_1a0 = CONCAT44(uVar13,uVar12);
  lStack_1b8 = (ulonglong)uVar7 << 0x20;
  uStack_1b0 = CONCAT44(uVar13,uVar12);
  lStack_1c8 = (ulonglong)uVar7 << 0x20;
  uStack_1c0 = CONCAT44(uVar13,uVar12);
  lStack_1d8 = (ulonglong)uVar7 << 0x20;
  uStack_1d0 = CONCAT44(uVar13,uVar12);
  lStack_1e8 = (ulonglong)uVar7 << 0x20;
  uStack_1e0 = CONCAT44(uVar13,uVar12);
  lStack_d8 = (ulonglong)uVar7 << 0x20;
  uStack_d0 = CONCAT44(uVar13,uVar12);
  lStack_1f8 = (ulonglong)uVar7 << 0x20;
  uStack_1f0 = CONCAT44(uVar13,uVar12);
  cVar1 = *(char *)(iStack_a8 + 0x40);
  if (cVar1 == '\0') {
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      uStack_90 = 0xffffffff;
      func_0x00e97f1c();
    }
    uStack_90 = 0xffffffff;
    System.DateTime::get_Now(&uStack_204,0,0);
    uStack_40c = *(undefined4 *)(iStack_a8 + 0x5c);
    uStack_408 = *(undefined4 *)(iStack_a8 + 0x60);
    uStack_404 = *(undefined4 *)(iStack_a8 + 100);
    uStack_90 = 0xffffffff;
    uStack_410 = uStack_1fc;
    uStack_400 = 0;
    System.DateTime::op_Subtraction(&uStack_20c,0,uStack_204,uStack_200);
    uStack_b4 = uStack_208;
    uStack_b8 = uStack_20c;
    uStack_90 = 0xffffffff;
    dVar14 = (double)System.TimeSpan::get_TotalSeconds(&uStack_b8,0);
    if ((double)*(float *)(iStack_a8 + 0x68) < dVar14) {
      *(undefined1 *)(iStack_a8 + 0x40) = 2;
    }
    goto LAB_0008c228;
  }
  if (cVar1 == '\x01') {
    if (*(int *)(iStack_a8 + 0x3c) != 0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&lStack_2ec,*(int *)(iStack_a8 + 0x3c),*(undefined4 *)PTR_DAT_0127d2b4);
      lStack_d8 = lStack_2ec;
      uStack_d0 = uStack_2e4;
      puStack_3c4 = (undefined4 *)PTR_DAT_0127d148;
      puStack_3c8 = (undefined4 *)PTR_DAT_0127d194;
      uVar6 = 1;
      while( true ) {
        bStack_a0 = (byte)uVar6 & 1;
        uStack_90 = 0x33;
        bStack_98 = bStack_a0;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&lStack_d8,*puStack_3c4);
        bVar2 = bStack_a0;
        if (iVar4 != 1) break;
        bStack_98 = bStack_a0;
        uStack_90 = 0x34;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&lStack_d8,*puStack_3c8);
        if (iVar4 == 0) {
          uStack_90 = 0x1b;
          func_0x00e899f0();
          iVar4 = extraout_r1;
        }
        bStack_98 = bStack_a0;
        uStack_90 = 0x1c;
        iStack_3bc = iVar4;
        UIControl::get_Rect(&lStack_2fc,iVar4,0);
        lStack_178 = lStack_2fc;
        uStack_170 = uStack_2f4;
        bStack_98 = bStack_a0;
        uStack_90 = 0x1d;
        fVar5 = (float)UnityEngine.Rect::get_y(&lStack_178,0);
        uVar6 = (uint)bStack_a0;
        if (fVar5 < 0.0) {
          bStack_98 = bStack_a0;
          uStack_90 = 0x1e;
          UIControl::get_Rect(&lStack_30c,iStack_3bc,0);
          lStack_188 = lStack_30c;
          uStack_180 = uStack_304;
          bStack_98 = bStack_a0;
          uStack_90 = 0x1f;
          uStack_3c0 = UnityEngine.Rect::get_x(&lStack_188,0);
          bStack_98 = bStack_a0;
          uStack_90 = 0x20;
          UIControl::get_Rect(&lStack_31c,iStack_3bc,0);
          lStack_198 = lStack_31c;
          uStack_190 = uStack_314;
          bStack_98 = bStack_a0;
          uStack_90 = 0x21;
          uStack_3cc = UnityEngine.Rect::get_y(&lStack_198,0);
          bStack_98 = bStack_a0;
          uStack_90 = 0x22;
          UIControl::get_Rect(&lStack_32c,iStack_3bc,0);
          lStack_1a8 = lStack_32c;
          uStack_1a0 = uStack_324;
          bStack_98 = bStack_a0;
          uStack_90 = 0x23;
          iStack_3d0 = UnityEngine.Rect::get_width(&lStack_1a8,0);
          bStack_98 = bStack_a0;
          uStack_90 = 0x24;
          UIControl::get_Rect(&lStack_33c,iStack_3bc,0);
          lStack_1b8 = lStack_33c;
          uStack_1b0 = uStack_334;
          bStack_98 = bStack_a0;
          uStack_90 = 0x25;
          uStack_410 = UnityEngine.Rect::get_height(&lStack_1b8,0);
          uVar11 = FloatVectorAdd(CONCAT44(uStack_3cc,uStack_3cc),0x4120000041200000,2);
          bStack_98 = bStack_a0;
          uStack_90 = 0x26;
          uStack_40c = 0;
          uStack_34c = uVar3;
          uStack_348 = uVar7;
          uStack_344 = uVar12;
          uStack_340 = uVar13;
          UnityEngine.Rect::_ctor(uStack_410,&uStack_34c,uStack_3c0,(int)uVar11,iStack_3d0);
          bStack_98 = bStack_a0;
          uStack_90 = 0x27;
          uStack_410 = uStack_340;
          UIProps.UIPropsIcon::set_Rect(iStack_3bc,uStack_34c,uStack_348,uStack_344);
          uVar6 = 0;
        }
        bStack_98 = (byte)uVar6;
        uStack_90 = 0x28;
        uStack_3c0 = uVar6;
        UIControl::get_Rect(&lStack_35c,iStack_3bc,0);
        bStack_98 = (byte)uStack_3c0;
        lStack_1c8 = lStack_35c;
        uStack_1c0 = uStack_354;
        uStack_90 = 0x29;
        fVar5 = (float)UnityEngine.Rect::get_y(&lStack_1c8,0);
        bStack_98 = (byte)uStack_3c0;
        if (0.0 <= fVar5) {
          uStack_90 = 0x2a;
          UIControl::get_Rect(&lStack_36c,iStack_3bc,0);
          bStack_98 = (byte)uStack_3c0;
          lStack_1d8 = lStack_36c;
          uStack_1d0 = uStack_364;
          uStack_90 = 0x2b;
          uStack_3cc = UnityEngine.Rect::get_x(&lStack_1d8,0);
          bStack_98 = (byte)uStack_3c0;
          uStack_90 = 0x2c;
          UIControl::get_Rect(&lStack_37c,iStack_3bc,0);
          bStack_98 = (byte)uStack_3c0;
          lStack_1e8 = lStack_37c;
          uStack_1e0 = uStack_374;
          uStack_90 = 0x2d;
          iStack_3d0 = UnityEngine.Rect::get_width(&lStack_1e8,0);
          bStack_98 = (byte)uStack_3c0;
          uStack_90 = 0x2e;
          UIControl::get_Rect(&lStack_38c,iStack_3bc,0);
          bStack_98 = (byte)uStack_3c0;
          lStack_1f8 = lStack_38c;
          uStack_1f0 = uStack_384;
          uStack_90 = 0x2f;
          uStack_410 = UnityEngine.Rect::get_height(&lStack_1f8,0);
          bStack_98 = (byte)uStack_3c0;
          uStack_90 = 0x30;
          uStack_40c = 0;
          uStack_39c = uVar3;
          uStack_398 = uVar7;
          uStack_394 = uVar12;
          uStack_390 = uVar13;
          UnityEngine.Rect::_ctor(uStack_410,&uStack_39c,uStack_3cc,0,iStack_3d0);
          bStack_98 = (byte)uStack_3c0;
          uStack_90 = 0x31;
          uStack_410 = uStack_390;
          UIProps.UIPropsIcon::set_Rect(iStack_3bc,uStack_39c,uStack_398,uStack_394);
          bStack_98 = (byte)uStack_3c0;
        }
        uStack_90 = 0x32;
        UIControl::set_Visible(iStack_3bc,1,0);
        uVar6 = uStack_3c0;
      }
      unaff_r8 = 0;
      unaff_r10 = 1;
      uVar10 = 0xffffffff;
      lStack_3ac = lStack_d8;
      uStack_3a4 = uStack_d0;
      uStack_90 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e0);
      if (iVar4 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_ac)(uStack_b0);
        if (bVar2 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
            uStack_90 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_90 = 0xffffffff;
          System.DateTime::get_Now(&uStack_3b8,0,0);
          *(undefined4 *)(iStack_a8 + 100) = uStack_3b0;
          *(undefined8 *)(iStack_a8 + 0x5c) = uStack_3b8;
          *(undefined1 *)(iStack_a8 + 0x40) = 0;
        }
        goto LAB_0008c228;
      }
      goto LAB_0008c26c;
    }
  }
  else {
    if (cVar1 != '\x02') {
LAB_0008c228:
      func_0x00e0bfa4(auStack_94);
      return;
    }
    if (*(int *)(iStack_a8 + 0x3c) != 0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&lStack_21c,*(int *)(iStack_a8 + 0x3c),*(undefined4 *)PTR_DAT_0127d2b4);
      lStack_c8 = lStack_21c;
      uStack_c0 = uStack_214;
      puStack_3c4 = (undefined4 *)PTR_DAT_0127d148;
      puStack_3c8 = (undefined4 *)PTR_DAT_0127d194;
      uVar6 = 1;
      while( true ) {
        bStack_a4 = (byte)uVar6 & 1;
        uStack_90 = 0x19;
        bStack_9c = bStack_a4;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&lStack_c8,*puStack_3c4);
        bVar2 = bStack_a4;
        if (iVar4 != 1) break;
        bStack_9c = bStack_a4;
        uStack_90 = 0x1a;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&lStack_c8,*puStack_3c8);
        if (iVar4 == 0) {
          uStack_90 = 1;
          func_0x00e899f0();
          iVar4 = extraout_r1_00;
        }
        bStack_9c = bStack_a4;
        uStack_90 = 2;
        iStack_3bc = iVar4;
        UIControl::get_Rect(&lStack_22c,iVar4,0);
        lStack_e8 = lStack_22c;
        uStack_e0 = uStack_224;
        bStack_9c = bStack_a4;
        uStack_90 = 3;
        fVar5 = (float)UnityEngine.Rect::get_y(&lStack_e8,0);
        uVar6 = (uint)bStack_a4;
        iVar4 = 0x1e - *(int *)(iStack_a8 + 0x48);
        uVar11 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        if ((float)uVar11 < fVar5) {
          bStack_9c = bStack_a4;
          uStack_90 = 4;
          UIControl::get_Rect(&lStack_23c,iStack_3bc,0);
          lStack_f8 = lStack_23c;
          uStack_f0 = uStack_234;
          bStack_9c = bStack_a4;
          uStack_90 = 5;
          uStack_3c0 = UnityEngine.Rect::get_x(&lStack_f8,0);
          bStack_9c = bStack_a4;
          uStack_90 = 6;
          UIControl::get_Rect(&lStack_24c,iStack_3bc,0);
          lStack_108 = lStack_24c;
          uStack_100 = uStack_244;
          bStack_9c = bStack_a4;
          uStack_90 = 7;
          uStack_3cc = UnityEngine.Rect::get_y(&lStack_108,0);
          bStack_9c = bStack_a4;
          uStack_90 = 8;
          UIControl::get_Rect(&lStack_25c,iStack_3bc,0);
          lStack_118 = lStack_25c;
          uStack_110 = uStack_254;
          bStack_9c = bStack_a4;
          uStack_90 = 9;
          iStack_3d0 = UnityEngine.Rect::get_width(&lStack_118,0);
          bStack_9c = bStack_a4;
          uStack_90 = 10;
          UIControl::get_Rect(&lStack_26c,iStack_3bc,0);
          lStack_128 = lStack_26c;
          uStack_120 = uStack_264;
          bStack_9c = bStack_a4;
          uStack_90 = 0xb;
          uStack_410 = UnityEngine.Rect::get_height(&lStack_128,0);
          uVar11 = FloatVectorAdd(CONCAT44(uStack_3cc,uStack_3cc),0xc1200000c1200000,2);
          bStack_9c = bStack_a4;
          uStack_90 = 0xc;
          uStack_40c = 0;
          uStack_27c = uVar3;
          uStack_278 = uVar7;
          uStack_274 = uVar12;
          uStack_270 = uVar13;
          UnityEngine.Rect::_ctor(uStack_410,&uStack_27c,uStack_3c0,(int)uVar11,iStack_3d0);
          bStack_9c = bStack_a4;
          uStack_90 = 0xd;
          uStack_410 = uStack_270;
          UIProps.UIPropsIcon::set_Rect(iStack_3bc,uStack_27c,uStack_278,uStack_274);
          uVar6 = 0;
        }
        bStack_9c = (byte)uVar6;
        uStack_90 = 0xe;
        uStack_3c0 = uVar6;
        UIControl::get_Rect(&lStack_28c,iStack_3bc,0);
        bStack_9c = (byte)uStack_3c0;
        lStack_138 = lStack_28c;
        uStack_130 = uStack_284;
        uStack_90 = 0xf;
        fVar5 = (float)UnityEngine.Rect::get_y(&lStack_138,0);
        bStack_9c = (byte)uStack_3c0;
        iVar4 = 0x1e - *(int *)(iStack_a8 + 0x48);
        uVar11 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        if (fVar5 <= (float)uVar11) {
          uStack_90 = 0x10;
          UIControl::get_Rect(&lStack_29c,iStack_3bc,0);
          bStack_9c = (byte)uStack_3c0;
          lStack_148 = lStack_29c;
          uStack_140 = uStack_294;
          uStack_90 = 0x11;
          uStack_3cc = UnityEngine.Rect::get_x(&lStack_148,0);
          iStack_3d0 = *(int *)(iStack_a8 + 0x48);
          bStack_9c = (byte)uStack_3c0;
          uStack_90 = 0x12;
          UIControl::get_Rect(&lStack_2ac,iStack_3bc,0);
          bStack_9c = (byte)uStack_3c0;
          lStack_158 = lStack_2ac;
          uStack_150 = uStack_2a4;
          uStack_90 = 0x13;
          uStack_3d4 = UnityEngine.Rect::get_width(&lStack_158,0);
          bStack_9c = (byte)uStack_3c0;
          uStack_90 = 0x14;
          UIControl::get_Rect(&lStack_2bc,iStack_3bc,0);
          bStack_9c = (byte)uStack_3c0;
          lStack_168 = lStack_2bc;
          uStack_160 = uStack_2b4;
          uStack_90 = 0x15;
          uStack_410 = UnityEngine.Rect::get_height(&lStack_168,0);
          bStack_9c = (byte)uStack_3c0;
          uVar11 = FixedToFP(CONCAT44(0x1e - iStack_3d0,0x1e - iStack_3d0),0,0,0,0x20);
          uStack_90 = 0x16;
          uStack_40c = 0;
          uStack_2cc = uVar3;
          uStack_2c8 = uVar7;
          uStack_2c4 = uVar12;
          uStack_2c0 = uVar13;
          UnityEngine.Rect::_ctor(uStack_410,&uStack_2cc,uStack_3cc,(int)uVar11,uStack_3d4);
          bStack_9c = (byte)uStack_3c0;
          uStack_90 = 0x17;
          uStack_410 = uStack_2c0;
          UIProps.UIPropsIcon::set_Rect(iStack_3bc,uStack_2cc,uStack_2c8,uStack_2c4);
          bStack_9c = (byte)uStack_3c0;
        }
        uStack_90 = 0x18;
        UIControl::set_Visible(iStack_3bc,1,0);
        uVar6 = uStack_3c0;
      }
      unaff_r8 = 0;
      unaff_r10 = 1;
      uVar10 = 0xffffffff;
      lStack_2dc = lStack_c8;
      uStack_2d4 = uStack_c0;
      uStack_90 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e0);
      if (iVar4 == 0) goto LAB_0008c26c;
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0);
      if (bVar2 == 1) {
        *(undefined1 *)(iStack_a8 + 0x40) = 3;
      }
      goto LAB_0008c228;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
LAB_0008c26c:
  uStack_90 = uVar10;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uVar10 = *extraout_r1_01;
  uVar6 = extraout_r1_01[1];
  uVar3 = extraout_r1_01[2];
  uStack_418 = extraout_r1_01[5];
  uVar7 = uVar6 >> 2;
  uStack_414 = 0x8c27f;
  uStack_430 = unaff_r8;
  uStack_42c = unaff_r10;
  if (*(int *)(uVar7 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_438,0x1f);
    iVar8 = (*(code *)*puStack_434)(uStack_438,uVar10);
    iVar4 = 0;
    if (iVar8 != 0) {
      iVar4 = *(int *)(iVar8 + 0x40);
    }
    if ((iVar8 != 0 && iVar4 != 0) &&
       (UIControl::set_Visible(iVar4,1,0), *(int *)(uVar7 + 0x3c) != 0)) {
      func_0x00e97d5c(&uStack_438,0x1f);
      iVar8 = (*(code *)*puStack_434)(uStack_438,uVar10);
      iVar4 = 0;
      if (iVar8 != 0) {
        iVar4 = *(int *)(iVar8 + 0x40);
      }
      if (iVar8 != 0 && iVar4 != 0) {
        uStack_450 = 0;
        UIImage::SetTexture(iVar4,uVar6,uVar3,uStack_410);
        if (*(int *)(uVar7 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_438,0x1f);
          iVar8 = (*(code *)*puStack_434)(uStack_438,uVar10);
          iVar4 = extraout_r2;
          if (iVar8 != 0) {
            iVar4 = *(int *)(uVar7 + 0x3c);
          }
          if (iVar8 != 0 && iVar4 != 0) {
            uVar7 = *(uint *)(iVar8 + 0x40);
            func_0x00e97d5c(&uStack_438,0x1f);
            uVar11 = (*(code *)*puStack_434)(uStack_438,uVar10);
            iVar4 = (int)((ulonglong)uVar11 >> 0x20);
            iVar8 = (int)uVar11;
            if (iVar8 != 0) {
              iVar4 = *(int *)(iVar8 + 0x3c);
            }
            if (iVar8 != 0 && iVar4 != 0) {
              unaff_r11 = 0;
              UIImage::get_Rect(&uStack_448,iVar4,0);
              if (uVar7 != 0) {
                uStack_450 = uStack_43c;
                uStack_44c = 0;
                UIImage::set_Rect(uVar7,uStack_448,uStack_444,uStack_440);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
  iVar4 = (int)uVar11;
  uStack_454 = 0x8c35f;
  uStack_468 = unaff_r10;
  uStack_464 = unaff_r11;
  uStack_460 = uVar10;
  uStack_45c = uVar7;
  puStack_458 = &uStack_418;
  if (*(int *)(iVar4 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_470,0x1f);
    iVar9 = (*(code *)*puStack_46c)(uStack_470,uVar3);
    iVar8 = 0;
    if (iVar9 != 0) {
      iVar8 = *(int *)(iVar9 + 0x40);
    }
    if ((iVar9 != 0 && iVar8 != 0) &&
       (UIControl::set_Visible(iVar8,0,0), *(int *)(iVar4 + 0x3c) != 0)) {
      func_0x00e97d5c(&uStack_470,0x1f);
      iVar9 = (*(code *)*puStack_46c)(uStack_470,uVar3);
      iVar8 = 0;
      if (iVar9 != 0) {
        iVar8 = *(int *)(iVar9 + 0x40);
      }
      if ((iVar9 != 0 && iVar8 != 0) && (UIImage::Free(iVar8,0), *(int *)(iVar4 + 0x3c) != 0)) {
        func_0x00e97d5c(&uStack_470,0x1f);
        iVar9 = (*(code *)*puStack_46c)(uStack_470,uVar3);
        iVar8 = extraout_r2_00;
        if (iVar9 != 0) {
          iVar8 = *(int *)(iVar4 + 0x3c);
        }
        if (iVar9 != 0 && iVar8 != 0) {
          iVar9 = *(int *)(iVar9 + 0x40);
          func_0x00e97d5c(&uStack_470,0x1f);
          uVar11 = (*(code *)*puStack_46c)(uStack_470,uVar3);
          iVar4 = (int)((ulonglong)uVar11 >> 0x20);
          iVar8 = (int)uVar11;
          if (iVar8 != 0) {
            iVar4 = *(int *)(iVar8 + 0x3c);
          }
          if ((iVar8 != 0 && iVar4 != 0) && (UIImage::get_Rect(&uStack_480,iVar4,0), iVar9 != 0)) {
            UIImage::set_Rect(iVar9,uStack_480,uStack_47c,uStack_478,uStack_474,0);
            return;
          }
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  *(int *)((int)uVar11 + 0x68) = (int)((ulonglong)uVar11 >> 0x20);
  return;
}



// void UIProps__SetGridTexture (UIProps_o* __this, int32_t gridID, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x88288

void UIProps::SetGridTexture
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_r2;
  int extraout_r2_00;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_28,0x1f);
    iVar1 = (*(code *)*puStack_24)(uStack_28,param_2);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 0x40);
    }
    if ((iVar1 != 0 && iVar2 != 0) &&
       (UIControl::set_Visible(iVar2,1,0), *(int *)(param_1 + 0x3c) != 0)) {
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar1 = (*(code *)*puStack_24)(uStack_28,param_2);
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 0x40);
      }
      if ((iVar1 != 0 && iVar2 != 0) &&
         (UIImage::SetTexture(iVar2,param_3,param_4,param_5), *(int *)(param_1 + 0x3c) != 0)) {
        func_0x00e97d5c(&uStack_28,0x1f);
        iVar1 = (*(code *)*puStack_24)(uStack_28,param_2);
        iVar2 = extraout_r2;
        if (iVar1 != 0) {
          iVar2 = *(int *)(param_1 + 0x3c);
        }
        if (iVar1 != 0 && iVar2 != 0) {
          iVar4 = *(int *)(iVar1 + 0x40);
          func_0x00e97d5c(&uStack_28,0x1f);
          uVar5 = (*(code *)*puStack_24)(uStack_28,param_2);
          iVar2 = (int)((ulonglong)uVar5 >> 0x20);
          iVar1 = (int)uVar5;
          if (iVar1 != 0) {
            iVar2 = *(int *)(iVar1 + 0x3c);
          }
          if ((iVar1 != 0 && iVar2 != 0) && (UIImage::get_Rect(&uStack_38,iVar2,0), iVar4 != 0)) {
            UIImage::set_Rect(iVar4,uStack_38,uStack_34,uStack_30);
            return;
          }
        }
      }
    }
  }
  uVar5 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar2 = (int)uVar5;
  if (*(int *)(iVar2 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_60,0x1f);
    iVar4 = (*(code *)*puStack_5c)(uStack_60,uVar3);
    iVar1 = 0;
    if (iVar4 != 0) {
      iVar1 = *(int *)(iVar4 + 0x40);
    }
    if ((iVar4 != 0 && iVar1 != 0) &&
       (UIControl::set_Visible(iVar1,0,0), *(int *)(iVar2 + 0x3c) != 0)) {
      func_0x00e97d5c(&uStack_60,0x1f);
      iVar4 = (*(code *)*puStack_5c)(uStack_60,uVar3);
      iVar1 = 0;
      if (iVar4 != 0) {
        iVar1 = *(int *)(iVar4 + 0x40);
      }
      if ((iVar4 != 0 && iVar1 != 0) && (UIImage::Free(iVar1,0), *(int *)(iVar2 + 0x3c) != 0)) {
        func_0x00e97d5c(&uStack_60,0x1f);
        iVar4 = (*(code *)*puStack_5c)(uStack_60,uVar3);
        iVar1 = extraout_r2_00;
        if (iVar4 != 0) {
          iVar1 = *(int *)(iVar2 + 0x3c);
        }
        if (iVar4 != 0 && iVar1 != 0) {
          iVar4 = *(int *)(iVar4 + 0x40);
          func_0x00e97d5c(&uStack_60,0x1f);
          uVar5 = (*(code *)*puStack_5c)(uStack_60,uVar3);
          iVar2 = (int)((ulonglong)uVar5 >> 0x20);
          iVar1 = (int)uVar5;
          if (iVar1 != 0) {
            iVar2 = *(int *)(iVar1 + 0x3c);
          }
          if ((iVar1 != 0 && iVar2 != 0) && (UIImage::get_Rect(&uStack_70,iVar2,0), iVar4 != 0)) {
            UIImage::set_Rect(iVar4,uStack_70,uStack_6c,uStack_68,uStack_64,0);
            return;
          }
        }
      }
    }
  }
  uVar5 = func_0x00e899f0();
  *(int *)((int)uVar5 + 0x68) = (int)((ulonglong)uVar5 >> 0x20);
  return;
}



// void UIProps__ClearGridTexture (UIProps_o* __this, int32_t gridID, const MethodInfo* method);
// RVA 0x88360

void UIProps::ClearGridTexture(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int extraout_r2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_20,0x1f);
    iVar1 = (*(code *)*puStack_1c)(uStack_20,param_2);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 0x40);
    }
    if ((iVar1 != 0 && iVar2 != 0) &&
       (UIControl::set_Visible(iVar2,0,0), *(int *)(param_1 + 0x3c) != 0)) {
      func_0x00e97d5c(&uStack_20,0x1f);
      iVar1 = (*(code *)*puStack_1c)(uStack_20,param_2);
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 0x40);
      }
      if ((iVar1 != 0 && iVar2 != 0) && (UIImage::Free(iVar2,0), *(int *)(param_1 + 0x3c) != 0)) {
        func_0x00e97d5c(&uStack_20,0x1f);
        iVar1 = (*(code *)*puStack_1c)(uStack_20,param_2);
        iVar2 = extraout_r2;
        if (iVar1 != 0) {
          iVar2 = *(int *)(param_1 + 0x3c);
        }
        if (iVar1 != 0 && iVar2 != 0) {
          iVar3 = *(int *)(iVar1 + 0x40);
          func_0x00e97d5c(&uStack_20,0x1f);
          uVar4 = (*(code *)*puStack_1c)(uStack_20,param_2);
          iVar2 = (int)((ulonglong)uVar4 >> 0x20);
          iVar1 = (int)uVar4;
          if (iVar1 != 0) {
            iVar2 = *(int *)(iVar1 + 0x3c);
          }
          if ((iVar1 != 0 && iVar2 != 0) && (UIImage::get_Rect(&uStack_30,iVar2,0), iVar3 != 0)) {
            UIImage::set_Rect(iVar3,uStack_30,uStack_2c,uStack_28,uStack_24,0);
            return;
          }
        }
      }
    }
  }
  uVar4 = func_0x00e899f0();
  *(int *)((int)uVar4 + 0x68) = (int)((ulonglong)uVar4 >> 0x20);
  return;
}



// void UIProps__SetIdleTimer (UIProps_o* __this, float timer, const MethodInfo* method);
// RVA 0x8842c

void UIProps::SetIdleTimer(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x68) = param_2;
  return;
}



// bool UIProps__HandleInput (UIProps_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x88430

/* WARNING: Removing unreachable block (ram,0x0008c746) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
UIProps::HandleInput
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 **ppuVar5;
  undefined4 unaff_r8;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 *puStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  int iStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  undefined4 *puStack_ec;
  int iStack_e8;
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
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 **ppuStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141c6c4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_130;
  ppuVar5 = (undefined4 **)0x141c6c4;
  iStack_78 = iRam0008c838 + 0x8c470;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_0008c83c | 1) + 0x8c48a;
  uStack_fc = param_2;
  uStack_f8 = param_3;
  uStack_f4 = param_4;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x472);
    *(undefined4 *)PTR_DAT_0127d1e0 = uVar2;
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000276);
    *(undefined4 *)PTR_DAT_0127d2b4 = uVar2;
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000277);
    *(undefined4 *)PTR_DAT_0127d194 = uVar2;
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000278);
    *(undefined4 *)PTR_DAT_0127d148 = uVar2;
    cRam0141c6c4 = '\x01';
  }
  uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b4 = 0;
  uStack_c4 = 0;
  uStack_b0 = uStack_c0;
  uStack_ac = uStack_bc;
  uStack_a8 = uStack_b8;
  if (*(char *)(param_1 + 0x40) != '\x03') {
    if (*(char *)(param_1 + 0x40) == '\0') {
      if (*(int *)(param_1 + 0x3c) == 0) goto LAB_0008c80a;
      ppuStack_90 = (undefined4 **)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_b4,*(int *)(param_1 + 0x3c),*(undefined4 *)PTR_DAT_0127d2b4);
      puStack_ec = (undefined4 *)PTR_DAT_0127d148;
      puStack_f0 = (undefined4 *)PTR_DAT_0127d194;
      do {
        do {
          ppuStack_90 = (undefined4 **)0x5;
          iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_b4,*puStack_ec);
          if (iVar3 != 1) {
            iVar3 = 0x60;
            uVar2 = 0;
            goto LAB_0008c6ea;
          }
          ppuStack_90 = (undefined4 **)0x6;
          iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_b4,*puStack_f0);
          if (iVar3 == 0) {
            ppuStack_90 = (undefined4 **)0x1;
            func_0x00e899f0();
            iVar3 = extraout_r2_00;
          }
          ppuStack_90 = (undefined4 **)0x2;
          iStack_e8 = iVar3;
          iVar3 = UIControl::get_Enable(iVar3,0);
        } while (iVar3 == 0);
        ppuStack_90 = (undefined4 **)0x3;
        func_0x00e97d5c(&uStack_a4,8,iStack_e8);
        ppuStack_90 = (undefined4 **)0x4;
        uStack_130 = param_5;
        uStack_12c = param_6;
        uStack_128 = param_7;
        uStack_124 = param_8;
        uStack_120 = param_9;
        puStack_11c = puStack_a0;
        iVar3 = (*(code *)*puStack_a0)(uStack_a4,uStack_fc,uStack_f8,uStack_f4);
      } while (iVar3 == 0);
      uVar2 = 1;
      iVar3 = 0xd2;
LAB_0008c6ea:
      ppuVar5 = (undefined4 **)0xffffffff;
      uStack_d4 = uStack_b4;
      uStack_d0 = uStack_b0;
      uStack_cc = uStack_ac;
      uStack_c8 = uStack_a8;
      ppuStack_90 = (undefined4 **)0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e0);
      if (iVar4 == 0) goto LAB_0008c830;
      ppuStack_90 = (undefined4 **)0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      ppuStack_90 = (undefined4 **)0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      if ((iVar3 != 0x60) && (iVar3 == 0xd2)) goto LAB_0008c7e2;
    }
LAB_0008c7e0:
    uVar2 = 0;
LAB_0008c7e2:
    func_0x00e0bfa4(auStack_94);
    return uVar2;
  }
  iStack_100 = param_1;
  if (*(int *)(param_1 + 0x3c) == 0) {
LAB_0008c80a:
    ppuStack_90 = (undefined4 **)0xffffffff;
    func_0x00e899f0();
    ppuStack_90 = (undefined4 **)0xffffffff;
    func_0x00e0bfa0();
    ppuVar5 = (undefined4 **)0x141c6c4;
    ppuStack_90 = (undefined4 **)0xffffffff;
    func_0x00085808(unaff_r8);
  }
  else {
    ppuStack_90 = (undefined4 **)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_c4,*(int *)(param_1 + 0x3c),*(undefined4 *)PTR_DAT_0127d2b4);
    puStack_ec = (undefined4 *)PTR_DAT_0127d148;
    puStack_f0 = (undefined4 *)PTR_DAT_0127d194;
    do {
      do {
        ppuStack_90 = (undefined4 **)0xa;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_c4,*puStack_ec);
        if (iVar3 != 1) goto LAB_0008c784;
        ppuStack_90 = (undefined4 **)0xb;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_c4,*puStack_f0);
        if (iVar3 == 0) {
          ppuStack_90 = (undefined4 **)0x7;
          func_0x00e899f0();
          iVar3 = extraout_r2;
        }
        ppuStack_90 = (undefined4 **)0x8;
        iStack_e8 = iVar3;
        iVar3 = UIControl::get_Enable(iVar3,0);
      } while (iVar3 == 0);
      puStack_11c = *(undefined4 **)(iStack_100 + 0x4c);
      uStack_118 = *(undefined4 *)(iStack_100 + 0x50);
      uStack_114 = *(undefined4 *)(iStack_100 + 0x54);
      uStack_110 = *(undefined4 *)(iStack_100 + 0x58);
      ppuStack_90 = (undefined4 **)0x9;
      ppuVar5 = &puStack_11c;
      uStack_128 = param_7;
      uStack_12c = param_6;
      uStack_130 = param_5;
      uStack_124 = param_8;
      uStack_120 = param_9;
      iVar3 = UIProps.UIPropsIcon::TouchActive(iStack_e8,uStack_fc,uStack_f8,uStack_f4);
    } while (iVar3 != 1);
    *(undefined1 *)(iStack_100 + 0x40) = 1;
LAB_0008c784:
    param_1 = -1;
    uStack_e4 = uStack_c4;
    uStack_e0 = uStack_c0;
    uStack_dc = uStack_bc;
    uStack_d8 = uStack_b8;
    ppuStack_90 = (undefined4 **)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e0);
    if (iVar3 != 0) {
      ppuStack_90 = (undefined4 **)0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      ppuStack_90 = (undefined4 **)0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      goto LAB_0008c7e0;
    }
  }
  ppuStack_90 = (undefined4 **)param_1;
  func_0x00e899f0();
LAB_0008c830:
  ppuStack_90 = ppuVar5;
  uVar2 = func_0x00e899f0();
  return uVar2;
}



// void UIProps__HandleEvent (UIProps_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x88840

void UIProps::HandleEvent(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_r6;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar3 = 0x141c6c8;
  if (cRam0141c6c8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c6c8 = '\x01';
  }
  if (*(char *)(param_1 + 0x40) != '\0') {
    return;
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    iVar3 = 0;
    unaff_r6 = &uStack_20;
    do {
      func_0x00e97d5c(unaff_r6,0x14);
      iVar2 = (*(code *)*uStack_1c)(uStack_20);
      if (iVar2 <= iVar3) {
        return;
      }
      if (*(int *)(param_1 + 0x3c) == 0) break;
      func_0x00e97d5c(unaff_r6,0x1f);
      iVar2 = (*(code *)*uStack_1c)(uStack_20,iVar3);
      if (iVar2 == param_2) {
        if (*(int *)(param_1 + 0x3c) != 0) {
          iVar4 = *(int *)(param_1 + 8);
          func_0x00e97d5c(&uStack_20,0x1f);
          iVar2 = (*(code *)*uStack_1c)(uStack_20,iVar3);
          if ((iVar2 != 0) && (unaff_r6 = (undefined4 *)UIControl::get_Id(iVar2,0), iVar4 != 0)) {
            func_0x00e97d9c(&uStack_20,1,*(undefined4 *)PTR_DAT_0127d394,iVar4);
            uVar5 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
            puStack_24 = uStack_1c;
            uVar6 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
            uStack_28 = (undefined4)uVar6;
            (*(code *)*uStack_1c)(uStack_28,uStack_20,param_1,1,(int)uVar5);
            return;
          }
        }
        break;
      }
      iVar3 = iVar3 + 1;
    } while (*(int *)(param_1 + 0x3c) != 0);
  }
  iVar2 = func_0x00e899f0();
  uStack_2c = 0x8c93b;
  iStack_3c = param_1;
  iStack_38 = iVar3;
  puStack_34 = unaff_r6;
  iStack_30 = (int)register0x00000054 + -8;
  UIControl::_ctor(iVar2,0);
  *(undefined4 *)(iVar2 + 0x34) = 0xffffffff;
  uStack_40 = 0;
  uStack_44 = 0;
  UnityEngine.Vector2::_ctor(&uStack_44,0,0,0);
  *(undefined4 *)(iVar2 + 0x3c) = uStack_40;
  *(undefined4 *)(iVar2 + 0x38) = uStack_44;
  *(undefined1 *)(iVar2 + 0x40) = 0;
  *(undefined1 *)(iVar2 + 0x6c) = 1;
  *(undefined1 *)(iVar2 + 0x74) = 0;
  *(undefined1 *)(iVar2 + 0x41) = 0;
  *(undefined1 *)(iVar2 + 0x7c) = 1;
  *(undefined4 *)(iVar2 + 0x80) = 5;
  *(undefined4 *)(iVar2 + 0x84) = 0;
  *(undefined4 *)(iVar2 + 0x78) = 0;
  *(undefined1 *)(iVar2 + 0x88) = 0;
  *(undefined4 *)(iVar2 + 0x94) = 0xffffffff;
  uStack_48 = 0;
  uStack_4c = 0;
  UnityEngine.Vector2::_ctor(&uStack_4c,0x41f00000,0x41f00000,0);
  *(undefined4 *)(iVar2 + 0x8c) = uStack_4c;
  *(undefined4 *)(iVar2 + 0x90) = uStack_48;
  return;
}



