// UISliderSwitch - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UISliderSwitch___ctor (UISliderSwitch_o* __this, const MethodInfo* method);
// RVA 0x98758

void UISliderSwitch::_ctor(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam0141c7cc == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127d3b0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar1;
    cRam0141c7cc = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  UIScroller::_ctor();
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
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



// void UISliderSwitch__Create (UISliderSwitch_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x987b0

uint UISliderSwitch::Create(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 in_d16;
  undefined8 uVar5;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_48;
  undefined4 uStack_44;
  int **ppiStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141c7d0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127d3a0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar1;
    cRam0141c7d0 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  UIImage::_ctor(iVar2,0);
  *(int *)(param_1 + 0x54) = iVar2;
  if (iVar2 != 0) {
    UIControl::SetParent(iVar2,param_1,0);
    iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(iVar2,0);
    *(int *)(param_1 + 0x58) = iVar2;
    if (iVar2 != 0) {
      UIControl::SetParent(iVar2,param_1,0);
      *(uint *)(param_1 + 0x38) = param_1;
      UIControl::set_Visible(param_1,1,0);
      *(undefined1 *)(param_1 + 0x21) = 1;
      return param_1;
    }
  }
  iVar2 = func_0x00e899f0();
  iStack_14 = 0x9c851;
  uStack_20 = param_1;
  uStack_1c = 0;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar2 + 0x54) != 0) {
    uStack_38 = 0;
    UIImage::AddObject();
    iVar4 = *(int *)(iVar2 + 0x54);
    iVar2 = 0;
    if (iVar4 != 0) {
      UIImage::GetObjectRect(&uStack_30,iVar4,0);
      uStack_38 = uStack_24;
      uStack_34 = 0;
      uVar3 = UIImage::set_Rect(iVar4,uStack_30,uStack_2c,uStack_28);
      return uVar3;
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_3c = 0x9c88b;
  iStack_48 = iVar2;
  uStack_44 = 0;
  ppiStack_40 = &piStack_18;
  if (*(int *)(iVar4 + 0x58) != 0) {
    uStack_60 = 0;
    UIImage::AddObject();
    iVar2 = *(int *)(iVar4 + 0x58);
    if (iVar2 != 0) {
      UIImage::GetObjectRect(&uStack_58,iVar2,0);
      uVar3 = UIImage::set_Rect(iVar2,uStack_58,uStack_54,uStack_50);
      return uVar3;
    }
  }
  uVar5 = func_0x00e899f0();
  iVar2 = (int)uVar5;
  iVar4 = *(int *)(iVar2 + 0x3c);
  if (iVar4 != 0) {
    *(undefined1 *)(iVar4 + 0x74) = 0;
    *(undefined1 *)(iVar4 + 0x7c) = 1;
    *(undefined4 *)(iVar4 + 0x4c) = 0;
    *(undefined4 *)(iVar4 + 0x58) = 0;
    *(int *)(iVar4 + 0x50) = (int)((ulonglong)uVar5 >> 0x20);
    *(undefined4 *)(iVar4 + 0x54) = extraout_r2;
    *(undefined4 *)(iVar4 + 0x70) = extraout_r3;
    UIControl::set_Rect(extraout_r3,iVar4,uStack_60,uStack_5c,uStack_58);
    uVar3 = *(uint *)(iVar2 + 0x3c);
    if (uVar3 != 0) {
      *(int *)(uVar3 + 8) = iVar2;
      return uVar3;
    }
  }
  uVar3 = func_0x00e899f0();
  iVar2 = *(int *)(uVar3 + 0x3c);
  uVar1 = extraout_s0;
  if (iVar2 != 0) {
    in_d16 = CONCAT44(extraout_r1,extraout_r1);
    uVar1 = *(undefined4 *)(iVar2 + 0x70);
  }
  uVar5 = FixedToFP(in_d16,0,0,0,0x20);
  uVar5 = FloatVectorMult(uVar5,CONCAT44(extraout_s1,uVar1),2,0x20);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x58) = (int)uVar5;
    *(char *)(uVar3 + 0x50) = (char)extraout_r1;
    return uVar3;
  }
  iVar2 = func_0x00e899f0();
  return (uint)*(byte *)(iVar2 + 0x50);
}



// void UISliderSwitch__SetBackground (UISliderSwitch_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x98850

uint UISliderSwitch::SetBackground(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar3;
  undefined4 unaff_r5;
  undefined4 extraout_s0;
  undefined4 uVar4;
  undefined4 extraout_s1;
  undefined8 in_d16;
  undefined8 uVar5;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    unaff_r5 = 0;
    uStack_28 = 0;
    UIImage::AddObject();
    iVar3 = *(int *)(param_1 + 0x54);
    param_1 = 0;
    if (iVar3 != 0) {
      UIImage::GetObjectRect(&uStack_20,iVar3,0);
      uStack_28 = uStack_14;
      uStack_24 = 0;
      uVar1 = UIImage::set_Rect(iVar3,uStack_20,uStack_1c,uStack_18);
      return uVar1;
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_2c = 0x9c88b;
  iStack_38 = param_1;
  uStack_34 = unaff_r5;
  iStack_30 = (int)register0x00000054 + -8;
  if (*(int *)(iVar3 + 0x58) != 0) {
    uStack_50 = 0;
    UIImage::AddObject();
    iVar3 = *(int *)(iVar3 + 0x58);
    if (iVar3 != 0) {
      UIImage::GetObjectRect(&uStack_48,iVar3,0);
      uVar1 = UIImage::set_Rect(iVar3,uStack_48,uStack_44,uStack_40);
      return uVar1;
    }
  }
  uVar5 = func_0x00e899f0();
  iVar3 = (int)uVar5;
  iVar2 = *(int *)(iVar3 + 0x3c);
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x74) = 0;
    *(undefined1 *)(iVar2 + 0x7c) = 1;
    *(undefined4 *)(iVar2 + 0x4c) = 0;
    *(undefined4 *)(iVar2 + 0x58) = 0;
    *(int *)(iVar2 + 0x50) = (int)((ulonglong)uVar5 >> 0x20);
    *(undefined4 *)(iVar2 + 0x54) = extraout_r2;
    *(undefined4 *)(iVar2 + 0x70) = extraout_r3;
    UIControl::set_Rect(extraout_r3,iVar2,uStack_50,uStack_4c,uStack_48);
    uVar1 = *(uint *)(iVar3 + 0x3c);
    if (uVar1 != 0) {
      *(int *)(uVar1 + 8) = iVar3;
      return uVar1;
    }
  }
  uVar1 = func_0x00e899f0();
  iVar3 = *(int *)(uVar1 + 0x3c);
  uVar4 = extraout_s0;
  if (iVar3 != 0) {
    in_d16 = CONCAT44(extraout_r1,extraout_r1);
    uVar4 = *(undefined4 *)(iVar3 + 0x70);
  }
  uVar5 = FixedToFP(in_d16,0,0,0,0x20);
  uVar5 = FloatVectorMult(uVar5,CONCAT44(extraout_s1,uVar4),2,0x20);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 0x58) = (int)uVar5;
    *(char *)(uVar1 + 0x50) = (char)extraout_r1;
    return uVar1;
  }
  iVar3 = func_0x00e899f0();
  return (uint)*(byte *)(iVar3 + 0x50);
}



// void UISliderSwitch__SetSlider (UISliderSwitch_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x9888c

uint UISliderSwitch::SetSlider(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar3;
  undefined4 extraout_s0;
  undefined4 uVar4;
  undefined4 extraout_s1;
  undefined8 in_d16;
  undefined8 uVar5;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    uStack_28 = 0;
    UIImage::AddObject();
    iVar3 = *(int *)(param_1 + 0x58);
    if (iVar3 != 0) {
      UIImage::GetObjectRect(&uStack_20,iVar3,0);
      uVar1 = UIImage::set_Rect(iVar3,uStack_20,uStack_1c,uStack_18);
      return uVar1;
    }
  }
  uVar5 = func_0x00e899f0();
  iVar3 = (int)uVar5;
  iVar2 = *(int *)(iVar3 + 0x3c);
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x74) = 0;
    *(undefined1 *)(iVar2 + 0x7c) = 1;
    *(undefined4 *)(iVar2 + 0x4c) = 0;
    *(undefined4 *)(iVar2 + 0x58) = 0;
    *(int *)(iVar2 + 0x50) = (int)((ulonglong)uVar5 >> 0x20);
    *(undefined4 *)(iVar2 + 0x54) = extraout_r2;
    *(undefined4 *)(iVar2 + 0x70) = extraout_r3;
    UIControl::set_Rect(extraout_r3,iVar2,uStack_28,uStack_24,uStack_20);
    uVar1 = *(uint *)(iVar3 + 0x3c);
    if (uVar1 != 0) {
      *(int *)(uVar1 + 8) = iVar3;
      return uVar1;
    }
  }
  uVar1 = func_0x00e899f0();
  iVar3 = *(int *)(uVar1 + 0x3c);
  uVar4 = extraout_s0;
  if (iVar3 != 0) {
    in_d16 = CONCAT44(extraout_r1,extraout_r1);
    uVar4 = *(undefined4 *)(iVar3 + 0x70);
  }
  uVar5 = FixedToFP(in_d16,0,0,0,0x20);
  uVar5 = FloatVectorMult(uVar5,CONCAT44(extraout_s1,uVar4),2,0x20);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 0x58) = (int)uVar5;
    *(char *)(uVar1 + 0x50) = (char)extraout_r1;
    return uVar1;
  }
  iVar3 = func_0x00e899f0();
  return (uint)*(byte *)(iVar3 + 0x50);
}



// void UISliderSwitch__SetScroller (UISliderSwitch_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x988c8

uint UISliderSwitch::SetScroller
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_s0;
  undefined4 uVar3;
  undefined4 extraout_s1;
  undefined8 in_d16;
  undefined8 uVar4;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x74) = 0;
    *(undefined1 *)(iVar1 + 0x7c) = 1;
    *(undefined4 *)(iVar1 + 0x4c) = 0;
    *(undefined4 *)(iVar1 + 0x58) = 0;
    *(undefined4 *)(iVar1 + 0x50) = param_2;
    *(undefined4 *)(iVar1 + 0x54) = param_3;
    *(undefined4 *)(iVar1 + 0x70) = param_4;
    UIControl::set_Rect(param_4,iVar1,param_5,param_6,param_7);
    uVar2 = *(uint *)(param_1 + 0x3c);
    if (uVar2 != 0) {
      *(int *)(uVar2 + 8) = param_1;
      return uVar2;
    }
  }
  uVar2 = func_0x00e899f0();
  iVar1 = *(int *)(uVar2 + 0x3c);
  uVar3 = extraout_s0;
  if (iVar1 != 0) {
    in_d16 = CONCAT44(extraout_r1,extraout_r1);
    uVar3 = *(undefined4 *)(iVar1 + 0x70);
  }
  uVar4 = FixedToFP(in_d16,0,0,0,0x20);
  uVar4 = FloatVectorMult(uVar4,CONCAT44(extraout_s1,uVar3),2,0x20);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x58) = (int)uVar4;
    *(char *)(uVar2 + 0x50) = (char)extraout_r1;
    return uVar2;
  }
  iVar1 = func_0x00e899f0();
  return (uint)*(byte *)(iVar1 + 0x50);
}



// void UISliderSwitch__SetSelection (UISliderSwitch_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x98944

uint UISliderSwitch::SetSelection(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 in_d0;
  undefined8 in_d16;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 != 0) {
    in_d16 = CONCAT44(param_2,param_2);
    in_d0 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),*(undefined4 *)(iVar1 + 0x70));
  }
  uVar2 = FixedToFP(in_d16,0,0,0,0x20);
  uVar2 = FloatVectorMult(uVar2,in_d0,2,0x20);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x58) = (int)uVar2;
    *(char *)(param_1 + 0x50) = (char)param_2;
    return param_1;
  }
  iVar1 = func_0x00e899f0();
  return (uint)*(byte *)(iVar1 + 0x50);
}



// uint8_t UISliderSwitch__GetSelectIndex (UISliderSwitch_o* __this, const MethodInfo* method);
// RVA 0x98974

undefined1 UISliderSwitch::GetSelectIndex(int param_1)

{
  return *(undefined1 *)(param_1 + 0x50);
}



// void UISliderSwitch__SetClipRect (UISliderSwitch_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x9897c

void UISliderSwitch::SetClipRect(int param_1)

{
  undefined4 in_stack_00000000;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_20 = 0;
  UnityEngine.Rect::_ctor(in_stack_00000000,&uStack_20);
  *(undefined4 *)(param_1 + 0x40) = uStack_20;
  *(undefined4 *)(param_1 + 0x44) = uStack_1c;
  *(undefined4 *)(param_1 + 0x48) = uStack_18;
  *(undefined4 *)(param_1 + 0x4c) = uStack_14;
  return;
}



// void UISliderSwitch__Clear (UISliderSwitch_o* __this, const MethodInfo* method);
// RVA 0x989b4

void UISliderSwitch::Clear(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    func_0x00e97d5c(&uStack_10,0x1f);
    (*(code *)*puStack_c)(uStack_10);
    return;
  }
  uVar2 = func_0x00e899f0();
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  if (iVar1 != 0) {
    UIMarquee.UINumIcon::SetParentEx(iVar1,(int)uVar2);
    if (*(int *)((int)uVar2 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_28,0x16);
      (*(code *)*puStack_24)(uStack_28,iVar1);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  UIControl::set_Visible(iVar1,1,0);
  *(undefined1 *)(iVar1 + 0x21) = 1;
  return;
}



// void UISliderSwitch__Draw (UISliderSwitch_o* __this, const MethodInfo* method);
// RVA 0x989b8

void UISliderSwitch::Draw(int param_1)

{
  int iVar1;
  int iVar2;
  longlong *plVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  longlong *plVar6;
  longlong *unaff_r6;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  uint uVar7;
  undefined4 uVar8;
  longlong *plVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  uint uStack_180;
  undefined4 uStack_178;
  int iStack_174;
  longlong *plStack_170;
  undefined4 uStack_16c;
  int ***pppiStack_168;
  undefined4 uStack_164;
  longlong *plStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 *puStack_14c;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  longlong *plStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  longlong *plStack_130;
  longlong *plStack_12c;
  int ***pppiStack_128;
  undefined4 uStack_124;
  longlong *plStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  uint uStack_104;
  undefined4 uStack_100;
  longlong *plStack_fc;
  longlong lStack_f8;
  undefined8 uStack_f0;
  longlong lStack_e8;
  undefined8 uStack_e0;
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
  undefined4 uStack_78;
  undefined4 *puStack_74;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    func_0x00e97d5c(&iStack_14,5);
    (*(code *)*puStack_10)(iStack_14);
    if (*(int *)(param_1 + 0x54) != 0) {
      func_0x00e97d5c(&iStack_14,5);
      (*(code *)*puStack_10)(iStack_14);
      UIPanelX::Draw(param_1);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_18 = 0x9c9f7;
  iStack_20 = param_1;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  UIPanelX::Destory();
  if (*(int *)(iVar1 + 0x54) != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
    if (*(int *)(iVar1 + 0x58) != 0) {
      func_0x00e97d5c(&uStack_28,7);
      (*(code *)*puStack_24)(uStack_28);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_2c = 0x9ca35;
  uVar4 = 0;
  uVar7 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  plVar9 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  plVar6 = &lStack_88;
  lStack_a8 = (ulonglong)uVar7 << 0x20;
  uStack_a0 = CONCAT44(plVar9,uVar8);
  lStack_88 = (ulonglong)uVar7 << 0x20;
  uStack_80 = CONCAT44(plVar9,uVar8);
  lStack_98 = (ulonglong)uVar7 << 0x20;
  uStack_90 = CONCAT44(plVar9,uVar8);
  lStack_b8 = (ulonglong)uVar7 << 0x20;
  uStack_b0 = CONCAT44(plVar9,uVar8);
  plVar3 = &lStack_98;
  ppiStack_30 = &piStack_1c;
  if (*(int *)(iVar1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_78,6);
    (*(code *)*puStack_74)(uStack_78);
    if (*(int *)(iVar1 + 0x54) != 0) {
      unaff_r6 = &lStack_c8;
      iStack_10c = *(int *)(iVar1 + 0x58);
      unaff_r10 = 0;
      UIImage::get_Rect(unaff_r6,*(int *)(iVar1 + 0x54),0);
      lStack_88 = lStack_c8;
      uStack_80 = uStack_c0;
      unaff_r11 = UnityEngine.Rect::get_x(plVar6,0);
      iVar2 = *(int *)(iVar1 + 0x3c);
      if (iVar2 != 0) {
        plStack_120 = (longlong *)0x0;
        unaff_r10 = UnityEngine.Mathf::Clamp
                              (0,*(undefined4 *)(iVar2 + 0x58),*(undefined4 *)(iVar2 + 0x50),
                               *(undefined4 *)(iVar2 + 0x54));
        if (*(int *)(iVar1 + 0x58) != 0) {
          plVar6 = &lStack_d8;
          UIImage::get_Rect(plVar6,*(int *)(iVar1 + 0x58),0);
          lStack_98 = lStack_d8;
          uStack_90 = uStack_d0;
          plVar3 = (longlong *)UnityEngine.Rect::get_y(&lStack_98,0);
          if (*(int *)(iVar1 + 0x58) != 0) {
            UIImage::get_Rect(&lStack_e8,*(int *)(iVar1 + 0x58),0);
            lStack_a8 = lStack_e8;
            uStack_a0 = uStack_e0;
            unaff_r6 = (longlong *)UnityEngine.Rect::get_width(&lStack_a8,0);
            if (*(int *)(iVar1 + 0x58) != 0) {
              plVar6 = &lStack_f8;
              UIImage::get_Rect(plVar6,*(int *)(iVar1 + 0x58),0);
              uVar10 = FloatVectorSub(CONCAT44(unaff_r11,unaff_r11),CONCAT44(unaff_r10,unaff_r10),2,
                                      0x20);
              lStack_b8 = lStack_f8;
              uStack_b0 = uStack_f0;
              plStack_120 = (longlong *)UnityEngine.Rect::get_height(&lStack_b8,0);
              uStack_11c = 0;
              uStack_108 = uVar4;
              uStack_104 = uVar7;
              uStack_100 = uVar8;
              plStack_fc = plVar9;
              UnityEngine.Rect::_ctor(&uStack_108,(int)uVar10,plVar3,unaff_r6);
              plVar9 = plStack_fc;
              if (iStack_10c != 0) {
                plVar6 = (longlong *)0x0;
                plStack_120 = plStack_fc;
                uStack_11c = 0;
                UIImage::set_Rect(iStack_10c,uStack_108,uStack_104,uStack_100);
                plVar3 = plVar9;
                if (*(int *)(iVar1 + 0x58) != 0) {
                  plStack_120 = *(longlong **)(iVar1 + 0x4c);
                  uStack_11c = 0;
                  UIControlVisible::SetClip
                            (*(int *)(iVar1 + 0x58),*(undefined4 *)(iVar1 + 0x40),
                             *(undefined4 *)(iVar1 + 0x44),*(undefined4 *)(iVar1 + 0x48));
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  plVar9 = plStack_120;
  uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
  iVar2 = (int)uVar10;
  uStack_124 = 0x9cba1;
  plStack_140 = plVar3;
  uStack_13c = unaff_r10;
  uStack_138 = unaff_r11;
  iStack_134 = iVar1;
  plStack_130 = plVar6;
  plStack_12c = unaff_r6;
  pppiStack_128 = &ppiStack_30;
  if (*(int *)(iVar2 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_148,8);
    plStack_160 = plVar9;
    uStack_15c = uStack_11c;
    uStack_158 = uStack_118;
    uStack_154 = uStack_114;
    uStack_150 = uStack_110;
    puStack_14c = puStack_144;
    (*(code *)*puStack_144)(uStack_148,uVar8,extraout_r2,extraout_r3);
    plStack_160 = plVar9;
    uStack_15c = uStack_11c;
    uStack_158 = uStack_118;
    uStack_154 = uStack_114;
    uStack_150 = uStack_110;
    UIPanelX::HandleInput(iVar2,uVar8,extraout_r2,extraout_r3);
    return;
  }
  uVar11 = func_0x00e899f0();
  iVar1 = (int)uVar11;
  uStack_164 = 0x9cc13;
  uStack_184 = uVar4;
  uStack_180 = uVar7;
  uStack_178 = unaff_r10;
  plStack_170 = plVar6;
  pppiStack_168 = (int ***)&pppiStack_128;
  if (cRam0141c7d4 == '\0') {
    iStack_174 = iVar2;
    uStack_16c = uVar8;
    uVar4 = func_0x00e8e7f8(0x150);
    uVar10 = CONCAT44(uStack_16c,iStack_174);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    cRam0141c7d4 = '\x01';
  }
  uStack_16c = (undefined4)((ulonglong)uVar10 >> 0x20);
  iStack_174 = (int)uVar10;
  iVar2 = *(int *)(iVar1 + 0x3c);
  if ((int)((ulonglong)uVar11 >> 0x20) == iVar2) {
    if (extraout_r2_00 == 4) {
      if (iVar2 != 0) {
        *(undefined1 *)(iVar2 + 0x41) = 1;
        fVar5 = (float)UnityEngine.Mathf::Clamp
                                 (0,*(undefined4 *)(iVar2 + 0x58),*(undefined4 *)(iVar2 + 0x50),
                                  *(undefined4 *)(iVar2 + 0x54),0);
        uVar10 = CONCAT44(uStack_16c,iStack_174);
        iVar1 = *(int *)(iVar1 + 0x3c);
        if (iVar1 != 0) {
          if (fVar5 / *(float *)(iVar1 + 0x70) == 0.0) {
            uStack_190 = 0;
            uStack_194 = 0;
            UnityEngine.Vector2::_ctor(&uStack_194,0x41200000,0x41200000,0);
            uVar10 = CONCAT44(uStack_190,uStack_194);
          }
          else {
            uStack_198 = 0;
            uStack_19c = 0;
            UnityEngine.Vector2::_ctor(&uStack_19c,0xc1200000,0xc1200000,0);
            uVar10 = CONCAT44(uStack_198,uStack_19c);
          }
          *(undefined8 *)(iVar1 + 0x5c) = uVar10;
          return;
        }
      }
LAB_0009cd28:
      uStack_16c = (undefined4)((ulonglong)uVar10 >> 0x20);
      iStack_174 = (int)uVar10;
      iVar1 = func_0x00e899f0();
      if (cRam0141c7d8 == '\0') {
        uVar4 = func_0x00e8e7f8(0x3c6);
        *(undefined4 *)PTR_DAT_0127d3b0 = uVar4;
        uVar4 = func_0x00e8e7f8(0x484);
        *(undefined4 *)PTR_DAT_0127d354 = uVar4;
        uVar4 = func_0x00e8e864(0x80000299);
        *(undefined4 *)PTR_DAT_0127d314 = uVar4;
        cRam0141c7d8 = '\x01';
      }
      uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
      UIScroller::_ctor();
      *(undefined4 *)(iVar1 + 0x3c) = uVar4;
      uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d354);
      System.Collections.Generic.List<Cookie>::_ctor(uVar4,*(undefined4 *)PTR_DAT_0127d314);
      *(undefined4 *)(iVar1 + 100) = uVar4;
      if (cRam0141c68c == '\x01') {
        uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar4 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar4;
        cRam0141c68c = '\x01';
      }
      uVar4 = func_0x00e919f4(uVar4);
      System.Collections.ArrayList::_ctor(uVar4,0);
      *(undefined4 *)(iVar1 + 0x34) = uVar4;
      UIControl::_ctor(iVar1,0);
      UIControl::set_Visible(iVar1,0,0);
      *(undefined1 *)(iVar1 + 0x21) = 0;
      return;
    }
    if (extraout_r2_00 == 3) {
      uVar11 = FPToFixed(CONCAT44(extraout_r3_00,extraout_r3_00),0,0,3,0x20);
      *(char *)(iVar1 + 0x50) = (char)uVar11;
      if (*(int *)(iVar1 + 8) == 0) goto LAB_0009cd28;
      uVar4 = func_0x00e97d9c(&uStack_18c,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_188)(uVar4,uStack_18c,iVar1,1,extraout_r3_00,plStack_160,puStack_188);
    }
  }
  return;
}



// void UISliderSwitch__Destory (UISliderSwitch_o* __this, const MethodInfo* method);
// RVA 0x989f8

void UISliderSwitch::Destory(int param_1)

{
  int iVar1;
  int iVar2;
  longlong *plVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  longlong *plVar6;
  longlong *unaff_r6;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  uint uVar7;
  undefined4 uVar8;
  longlong *plVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 *puStack_178;
  undefined4 uStack_174;
  uint uStack_170;
  undefined4 uStack_168;
  int iStack_164;
  longlong *plStack_160;
  undefined4 uStack_15c;
  int ***pppiStack_158;
  undefined4 uStack_154;
  longlong *plStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  undefined4 uStack_138;
  undefined4 *puStack_134;
  longlong *plStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  longlong *plStack_120;
  longlong *plStack_11c;
  int **ppiStack_118;
  undefined4 uStack_114;
  longlong *plStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  uint uStack_f4;
  undefined4 uStack_f0;
  longlong *plStack_ec;
  longlong lStack_e8;
  undefined8 uStack_e0;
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
  undefined4 uStack_68;
  undefined4 *puStack_64;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Destory();
  if (*(int *)(param_1 + 0x54) != 0) {
    func_0x00e97d5c(&iStack_14,7);
    (*(code *)*puStack_10)(iStack_14);
    if (*(int *)(param_1 + 0x58) != 0) {
      func_0x00e97d5c(&iStack_14,7);
      (*(code *)*puStack_10)(iStack_14);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_18 = 0x9ca35;
  uVar4 = 0;
  uVar7 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  plVar9 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  plVar6 = &lStack_78;
  lStack_98 = (ulonglong)uVar7 << 0x20;
  uStack_90 = CONCAT44(plVar9,uVar8);
  lStack_78 = (ulonglong)uVar7 << 0x20;
  uStack_70 = CONCAT44(plVar9,uVar8);
  lStack_88 = (ulonglong)uVar7 << 0x20;
  uStack_80 = CONCAT44(plVar9,uVar8);
  lStack_a8 = (ulonglong)uVar7 << 0x20;
  uStack_a0 = CONCAT44(plVar9,uVar8);
  plVar3 = &lStack_88;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_68,6);
    (*(code *)*puStack_64)(uStack_68);
    if (*(int *)(iVar1 + 0x54) != 0) {
      unaff_r6 = &lStack_b8;
      iStack_fc = *(int *)(iVar1 + 0x58);
      unaff_r10 = 0;
      UIImage::get_Rect(unaff_r6,*(int *)(iVar1 + 0x54),0);
      lStack_78 = lStack_b8;
      uStack_70 = uStack_b0;
      unaff_r11 = UnityEngine.Rect::get_x(plVar6,0);
      iVar2 = *(int *)(iVar1 + 0x3c);
      if (iVar2 != 0) {
        plStack_110 = (longlong *)0x0;
        unaff_r10 = UnityEngine.Mathf::Clamp
                              (0,*(undefined4 *)(iVar2 + 0x58),*(undefined4 *)(iVar2 + 0x50),
                               *(undefined4 *)(iVar2 + 0x54));
        if (*(int *)(iVar1 + 0x58) != 0) {
          plVar6 = &lStack_c8;
          UIImage::get_Rect(plVar6,*(int *)(iVar1 + 0x58),0);
          lStack_88 = lStack_c8;
          uStack_80 = uStack_c0;
          plVar3 = (longlong *)UnityEngine.Rect::get_y(&lStack_88,0);
          if (*(int *)(iVar1 + 0x58) != 0) {
            UIImage::get_Rect(&lStack_d8,*(int *)(iVar1 + 0x58),0);
            lStack_98 = lStack_d8;
            uStack_90 = uStack_d0;
            unaff_r6 = (longlong *)UnityEngine.Rect::get_width(&lStack_98,0);
            if (*(int *)(iVar1 + 0x58) != 0) {
              plVar6 = &lStack_e8;
              UIImage::get_Rect(plVar6,*(int *)(iVar1 + 0x58),0);
              uVar10 = FloatVectorSub(CONCAT44(unaff_r11,unaff_r11),CONCAT44(unaff_r10,unaff_r10),2,
                                      0x20);
              lStack_a8 = lStack_e8;
              uStack_a0 = uStack_e0;
              plStack_110 = (longlong *)UnityEngine.Rect::get_height(&lStack_a8,0);
              uStack_10c = 0;
              uStack_f8 = uVar4;
              uStack_f4 = uVar7;
              uStack_f0 = uVar8;
              plStack_ec = plVar9;
              UnityEngine.Rect::_ctor(&uStack_f8,(int)uVar10,plVar3,unaff_r6);
              plVar9 = plStack_ec;
              if (iStack_fc != 0) {
                plVar6 = (longlong *)0x0;
                plStack_110 = plStack_ec;
                uStack_10c = 0;
                UIImage::set_Rect(iStack_fc,uStack_f8,uStack_f4,uStack_f0);
                plVar3 = plVar9;
                if (*(int *)(iVar1 + 0x58) != 0) {
                  plStack_110 = *(longlong **)(iVar1 + 0x4c);
                  uStack_10c = 0;
                  UIControlVisible::SetClip
                            (*(int *)(iVar1 + 0x58),*(undefined4 *)(iVar1 + 0x40),
                             *(undefined4 *)(iVar1 + 0x44),*(undefined4 *)(iVar1 + 0x48));
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  plVar9 = plStack_110;
  uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
  iVar2 = (int)uVar10;
  uStack_114 = 0x9cba1;
  plStack_130 = plVar3;
  uStack_12c = unaff_r10;
  uStack_128 = unaff_r11;
  iStack_124 = iVar1;
  plStack_120 = plVar6;
  plStack_11c = unaff_r6;
  ppiStack_118 = &piStack_1c;
  if (*(int *)(iVar2 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_138,8);
    plStack_150 = plVar9;
    uStack_14c = uStack_10c;
    uStack_148 = uStack_108;
    uStack_144 = uStack_104;
    uStack_140 = uStack_100;
    puStack_13c = puStack_134;
    (*(code *)*puStack_134)(uStack_138,uVar8,extraout_r2,extraout_r3);
    plStack_150 = plVar9;
    uStack_14c = uStack_10c;
    uStack_148 = uStack_108;
    uStack_144 = uStack_104;
    uStack_140 = uStack_100;
    UIPanelX::HandleInput(iVar2,uVar8,extraout_r2,extraout_r3);
    return;
  }
  uVar11 = func_0x00e899f0();
  iVar1 = (int)uVar11;
  uStack_154 = 0x9cc13;
  uStack_174 = uVar4;
  uStack_170 = uVar7;
  uStack_168 = unaff_r10;
  plStack_160 = plVar6;
  pppiStack_158 = &ppiStack_118;
  if (cRam0141c7d4 == '\0') {
    iStack_164 = iVar2;
    uStack_15c = uVar8;
    uVar4 = func_0x00e8e7f8(0x150);
    uVar10 = CONCAT44(uStack_15c,iStack_164);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    cRam0141c7d4 = '\x01';
  }
  uStack_15c = (undefined4)((ulonglong)uVar10 >> 0x20);
  iStack_164 = (int)uVar10;
  iVar2 = *(int *)(iVar1 + 0x3c);
  if ((int)((ulonglong)uVar11 >> 0x20) == iVar2) {
    if (extraout_r2_00 == 4) {
      if (iVar2 != 0) {
        *(undefined1 *)(iVar2 + 0x41) = 1;
        fVar5 = (float)UnityEngine.Mathf::Clamp
                                 (0,*(undefined4 *)(iVar2 + 0x58),*(undefined4 *)(iVar2 + 0x50),
                                  *(undefined4 *)(iVar2 + 0x54),0);
        uVar10 = CONCAT44(uStack_15c,iStack_164);
        iVar1 = *(int *)(iVar1 + 0x3c);
        if (iVar1 != 0) {
          if (fVar5 / *(float *)(iVar1 + 0x70) == 0.0) {
            uStack_180 = 0;
            uStack_184 = 0;
            UnityEngine.Vector2::_ctor(&uStack_184,0x41200000,0x41200000,0);
            uVar10 = CONCAT44(uStack_180,uStack_184);
          }
          else {
            uStack_188 = 0;
            uStack_18c = 0;
            UnityEngine.Vector2::_ctor(&uStack_18c,0xc1200000,0xc1200000,0);
            uVar10 = CONCAT44(uStack_188,uStack_18c);
          }
          *(undefined8 *)(iVar1 + 0x5c) = uVar10;
          return;
        }
      }
LAB_0009cd28:
      uStack_15c = (undefined4)((ulonglong)uVar10 >> 0x20);
      iStack_164 = (int)uVar10;
      iVar1 = func_0x00e899f0();
      if (cRam0141c7d8 == '\0') {
        uVar4 = func_0x00e8e7f8(0x3c6);
        *(undefined4 *)PTR_DAT_0127d3b0 = uVar4;
        uVar4 = func_0x00e8e7f8(0x484);
        *(undefined4 *)PTR_DAT_0127d354 = uVar4;
        uVar4 = func_0x00e8e864(0x80000299);
        *(undefined4 *)PTR_DAT_0127d314 = uVar4;
        cRam0141c7d8 = '\x01';
      }
      uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
      UIScroller::_ctor();
      *(undefined4 *)(iVar1 + 0x3c) = uVar4;
      uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d354);
      System.Collections.Generic.List<Cookie>::_ctor(uVar4,*(undefined4 *)PTR_DAT_0127d314);
      *(undefined4 *)(iVar1 + 100) = uVar4;
      if (cRam0141c68c == '\x01') {
        uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar4 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar4;
        cRam0141c68c = '\x01';
      }
      uVar4 = func_0x00e919f4(uVar4);
      System.Collections.ArrayList::_ctor(uVar4,0);
      *(undefined4 *)(iVar1 + 0x34) = uVar4;
      UIControl::_ctor(iVar1,0);
      UIControl::set_Visible(iVar1,0,0);
      *(undefined1 *)(iVar1 + 0x21) = 0;
      return;
    }
    if (extraout_r2_00 == 3) {
      uVar11 = FPToFixed(CONCAT44(extraout_r3_00,extraout_r3_00),0,0,3,0x20);
      *(char *)(iVar1 + 0x50) = (char)uVar11;
      if (*(int *)(iVar1 + 8) == 0) goto LAB_0009cd28;
      uVar4 = func_0x00e97d9c(&uStack_17c,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_178)(uVar4,uStack_17c,iVar1,1,extraout_r3_00,plStack_150,puStack_178);
    }
  }
  return;
}



// void UISliderSwitch__Update (UISliderSwitch_o* __this, const MethodInfo* method);
// RVA 0x98a34

void UISliderSwitch::Update(int param_1)

{
  int iVar1;
  longlong *plVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  longlong *plVar6;
  longlong *unaff_r6;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  uint uVar7;
  undefined4 uVar8;
  longlong *plVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  undefined4 uStack_154;
  uint uStack_150;
  undefined4 uStack_148;
  int iStack_144;
  longlong *plStack_140;
  undefined4 uStack_13c;
  undefined1 **ppuStack_138;
  undefined4 uStack_134;
  longlong *plStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 *puStack_11c;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  longlong *plStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  longlong *plStack_100;
  longlong *plStack_fc;
  undefined1 *puStack_f8;
  undefined4 uStack_f4;
  longlong *plStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  longlong *plStack_cc;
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
  longlong lStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [16];
  
  uVar4 = 0;
  uVar7 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  plVar9 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  plVar6 = &lStack_58;
  lStack_78 = (ulonglong)uVar7 << 0x20;
  uStack_70 = CONCAT44(plVar9,uVar8);
  lStack_58 = (ulonglong)uVar7 << 0x20;
  uStack_50 = CONCAT44(plVar9,uVar8);
  lStack_68 = (ulonglong)uVar7 << 0x20;
  uStack_60 = CONCAT44(plVar9,uVar8);
  lStack_88 = (ulonglong)uVar7 << 0x20;
  uStack_80 = CONCAT44(plVar9,uVar8);
  plVar2 = &lStack_68;
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_48,6);
    (*(code *)*puStack_44)(uStack_48);
    if (*(int *)(param_1 + 0x54) != 0) {
      unaff_r6 = &lStack_98;
      iStack_dc = *(int *)(param_1 + 0x58);
      unaff_r10 = 0;
      UIImage::get_Rect(unaff_r6,*(int *)(param_1 + 0x54),0);
      lStack_58 = lStack_98;
      uStack_50 = uStack_90;
      unaff_r11 = UnityEngine.Rect::get_x(plVar6,0);
      iVar1 = *(int *)(param_1 + 0x3c);
      if (iVar1 != 0) {
        plStack_f0 = (longlong *)0x0;
        unaff_r10 = UnityEngine.Mathf::Clamp
                              (0,*(undefined4 *)(iVar1 + 0x58),*(undefined4 *)(iVar1 + 0x50),
                               *(undefined4 *)(iVar1 + 0x54));
        if (*(int *)(param_1 + 0x58) != 0) {
          plVar6 = &lStack_a8;
          UIImage::get_Rect(plVar6,*(int *)(param_1 + 0x58),0);
          lStack_68 = lStack_a8;
          uStack_60 = uStack_a0;
          plVar2 = (longlong *)UnityEngine.Rect::get_y(&lStack_68,0);
          if (*(int *)(param_1 + 0x58) != 0) {
            UIImage::get_Rect(&lStack_b8,*(int *)(param_1 + 0x58),0);
            lStack_78 = lStack_b8;
            uStack_70 = uStack_b0;
            unaff_r6 = (longlong *)UnityEngine.Rect::get_width(&lStack_78,0);
            if (*(int *)(param_1 + 0x58) != 0) {
              plVar6 = &lStack_c8;
              UIImage::get_Rect(plVar6,*(int *)(param_1 + 0x58),0);
              uVar10 = FloatVectorSub(CONCAT44(unaff_r11,unaff_r11),CONCAT44(unaff_r10,unaff_r10),2,
                                      0x20);
              lStack_88 = lStack_c8;
              uStack_80 = uStack_c0;
              plStack_f0 = (longlong *)UnityEngine.Rect::get_height(&lStack_88,0);
              uStack_ec = 0;
              uStack_d8 = uVar4;
              uStack_d4 = uVar7;
              uStack_d0 = uVar8;
              plStack_cc = plVar9;
              UnityEngine.Rect::_ctor(&uStack_d8,(int)uVar10,plVar2,unaff_r6);
              plVar9 = plStack_cc;
              if (iStack_dc != 0) {
                plVar6 = (longlong *)0x0;
                plStack_f0 = plStack_cc;
                uStack_ec = 0;
                UIImage::set_Rect(iStack_dc,uStack_d8,uStack_d4,uStack_d0);
                plVar2 = plVar9;
                if (*(int *)(param_1 + 0x58) != 0) {
                  plStack_f0 = *(longlong **)(param_1 + 0x4c);
                  uStack_ec = 0;
                  UIControlVisible::SetClip
                            (*(int *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x40),
                             *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48));
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  plVar9 = plStack_f0;
  uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
  iVar1 = (int)uVar10;
  uStack_f4 = 0x9cba1;
  plStack_110 = plVar2;
  uStack_10c = unaff_r10;
  uStack_108 = unaff_r11;
  iStack_104 = param_1;
  plStack_100 = plVar6;
  plStack_fc = unaff_r6;
  puStack_f8 = auStack_40 + 0x38;
  if (*(int *)(iVar1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_118,8);
    plStack_130 = plVar9;
    uStack_12c = uStack_ec;
    uStack_128 = uStack_e8;
    uStack_124 = uStack_e4;
    uStack_120 = uStack_e0;
    puStack_11c = puStack_114;
    (*(code *)*puStack_114)(uStack_118,uVar8,extraout_r2,extraout_r3);
    plStack_130 = plVar9;
    uStack_12c = uStack_ec;
    uStack_128 = uStack_e8;
    uStack_124 = uStack_e4;
    uStack_120 = uStack_e0;
    UIPanelX::HandleInput(iVar1,uVar8,extraout_r2,extraout_r3);
    return;
  }
  uVar11 = func_0x00e899f0();
  iVar3 = (int)uVar11;
  uStack_134 = 0x9cc13;
  uStack_154 = uVar4;
  uStack_150 = uVar7;
  uStack_148 = unaff_r10;
  plStack_140 = plVar6;
  ppuStack_138 = &puStack_f8;
  if (cRam0141c7d4 == '\0') {
    iStack_144 = iVar1;
    uStack_13c = uVar8;
    uVar4 = func_0x00e8e7f8(0x150);
    uVar10 = CONCAT44(uStack_13c,iStack_144);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    cRam0141c7d4 = '\x01';
  }
  uStack_13c = (undefined4)((ulonglong)uVar10 >> 0x20);
  iStack_144 = (int)uVar10;
  iVar1 = *(int *)(iVar3 + 0x3c);
  if ((int)((ulonglong)uVar11 >> 0x20) == iVar1) {
    if (extraout_r2_00 == 4) {
      if (iVar1 != 0) {
        *(undefined1 *)(iVar1 + 0x41) = 1;
        fVar5 = (float)UnityEngine.Mathf::Clamp
                                 (0,*(undefined4 *)(iVar1 + 0x58),*(undefined4 *)(iVar1 + 0x50),
                                  *(undefined4 *)(iVar1 + 0x54),0);
        uVar10 = CONCAT44(uStack_13c,iStack_144);
        iVar1 = *(int *)(iVar3 + 0x3c);
        if (iVar1 != 0) {
          if (fVar5 / *(float *)(iVar1 + 0x70) == 0.0) {
            uStack_160 = 0;
            uStack_164 = 0;
            UnityEngine.Vector2::_ctor(&uStack_164,0x41200000,0x41200000,0);
            uVar10 = CONCAT44(uStack_160,uStack_164);
          }
          else {
            uStack_168 = 0;
            uStack_16c = 0;
            UnityEngine.Vector2::_ctor(&uStack_16c,0xc1200000,0xc1200000,0);
            uVar10 = CONCAT44(uStack_168,uStack_16c);
          }
          *(undefined8 *)(iVar1 + 0x5c) = uVar10;
          return;
        }
      }
LAB_0009cd28:
      uStack_13c = (undefined4)((ulonglong)uVar10 >> 0x20);
      iStack_144 = (int)uVar10;
      iVar1 = func_0x00e899f0();
      if (cRam0141c7d8 == '\0') {
        uVar4 = func_0x00e8e7f8(0x3c6);
        *(undefined4 *)PTR_DAT_0127d3b0 = uVar4;
        uVar4 = func_0x00e8e7f8(0x484);
        *(undefined4 *)PTR_DAT_0127d354 = uVar4;
        uVar4 = func_0x00e8e864(0x80000299);
        *(undefined4 *)PTR_DAT_0127d314 = uVar4;
        cRam0141c7d8 = '\x01';
      }
      uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
      UIScroller::_ctor();
      *(undefined4 *)(iVar1 + 0x3c) = uVar4;
      uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d354);
      System.Collections.Generic.List<Cookie>::_ctor(uVar4,*(undefined4 *)PTR_DAT_0127d314);
      *(undefined4 *)(iVar1 + 100) = uVar4;
      if (cRam0141c68c == '\x01') {
        uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar4 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar4;
        cRam0141c68c = '\x01';
      }
      uVar4 = func_0x00e919f4(uVar4);
      System.Collections.ArrayList::_ctor(uVar4,0);
      *(undefined4 *)(iVar1 + 0x34) = uVar4;
      UIControl::_ctor(iVar1,0);
      UIControl::set_Visible(iVar1,0,0);
      *(undefined1 *)(iVar1 + 0x21) = 0;
      return;
    }
    if (extraout_r2_00 == 3) {
      uVar11 = FPToFixed(CONCAT44(extraout_r3_00,extraout_r3_00),0,0,3,0x20);
      *(char *)(iVar3 + 0x50) = (char)uVar11;
      if (*(int *)(iVar3 + 8) == 0) goto LAB_0009cd28;
      uVar4 = func_0x00e97d9c(&uStack_15c,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_158)(uVar4,uStack_15c,iVar3,1,extraout_r3_00,plStack_130,puStack_158);
    }
  }
  return;
}



// bool UISliderSwitch__HandleInput (UISliderSwitch_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x98ba0

void UISliderSwitch::HandleInput
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  int extraout_r2;
  undefined4 extraout_r3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_40;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_28,8);
    (*(code *)*puStack_24)(uStack_28,param_2,param_3,param_4);
    UIPanelX::HandleInput(param_1,param_2,param_3,param_4);
    return;
  }
  uVar5 = func_0x00e899f0();
  iVar4 = (int)uVar5;
  if (cRam0141c7d4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c7d4 = '\x01';
  }
  iVar2 = *(int *)(iVar4 + 0x3c);
  if ((int)((ulonglong)uVar5 >> 0x20) == iVar2) {
    if (extraout_r2 == 4) {
      if (iVar2 != 0) {
        *(undefined1 *)(iVar2 + 0x41) = 1;
        fVar3 = (float)UnityEngine.Mathf::Clamp
                                 (0,*(undefined4 *)(iVar2 + 0x58),*(undefined4 *)(iVar2 + 0x50),
                                  *(undefined4 *)(iVar2 + 0x54),0);
        iVar4 = *(int *)(iVar4 + 0x3c);
        if (iVar4 != 0) {
          if (fVar3 / *(float *)(iVar4 + 0x70) == 0.0) {
            uStack_70 = 0;
            uStack_74 = 0;
            UnityEngine.Vector2::_ctor(&uStack_74,0x41200000,0x41200000,0);
            uVar5 = CONCAT44(uStack_70,uStack_74);
          }
          else {
            uStack_78 = 0;
            uStack_7c = 0;
            UnityEngine.Vector2::_ctor(&uStack_7c,0xc1200000,0xc1200000,0);
            uVar5 = CONCAT44(uStack_78,uStack_7c);
          }
          *(undefined8 *)(iVar4 + 0x5c) = uVar5;
          return;
        }
      }
LAB_0009cd28:
      iVar4 = func_0x00e899f0();
      if (cRam0141c7d8 == '\0') {
        uVar1 = func_0x00e8e7f8(0x3c6);
        *(undefined4 *)PTR_DAT_0127d3b0 = uVar1;
        uVar1 = func_0x00e8e7f8(0x484);
        *(undefined4 *)PTR_DAT_0127d354 = uVar1;
        uVar1 = func_0x00e8e864(0x80000299);
        *(undefined4 *)PTR_DAT_0127d314 = uVar1;
        cRam0141c7d8 = '\x01';
      }
      uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
      UIScroller::_ctor();
      *(undefined4 *)(iVar4 + 0x3c) = uVar1;
      uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d354);
      System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127d314);
      *(undefined4 *)(iVar4 + 100) = uVar1;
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
      *(undefined4 *)(iVar4 + 0x34) = uVar1;
      UIControl::_ctor(iVar4,0);
      UIControl::set_Visible(iVar4,0,0);
      *(undefined1 *)(iVar4 + 0x21) = 0;
      return;
    }
    if (extraout_r2 == 3) {
      uVar5 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
      *(char *)(iVar4 + 0x50) = (char)uVar5;
      if (*(int *)(iVar4 + 8) == 0) goto LAB_0009cd28;
      uVar1 = func_0x00e97d9c(&uStack_6c,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_68)(uVar1,uStack_6c,iVar4,1,extraout_r3,uStack_40,puStack_68);
    }
  }
  return;
}



// void UISliderSwitch__HandleEvent (UISliderSwitch_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x98c14

void UISliderSwitch::HandleEvent
               (int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  undefined8 uVar4;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141c7d4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c7d4 = '\x01';
  }
  iVar2 = *(int *)(param_1 + 0x3c);
  if (param_2 == iVar2) {
    if (param_3 == 4) {
      if (iVar2 != 0) {
        *(undefined1 *)(iVar2 + 0x41) = 1;
        fVar3 = (float)UnityEngine.Mathf::Clamp
                                 (0,*(undefined4 *)(iVar2 + 0x58),*(undefined4 *)(iVar2 + 0x50),
                                  *(undefined4 *)(iVar2 + 0x54),0);
        iVar2 = *(int *)(param_1 + 0x3c);
        if (iVar2 != 0) {
          if (fVar3 / *(float *)(iVar2 + 0x70) == 0.0) {
            uStack_30 = 0;
            uStack_34 = 0;
            UnityEngine.Vector2::_ctor(&uStack_34,0x41200000,0x41200000,0);
            uVar4 = CONCAT44(uStack_30,uStack_34);
          }
          else {
            uStack_38 = 0;
            uStack_3c = 0;
            UnityEngine.Vector2::_ctor(&uStack_3c,0xc1200000,0xc1200000,0);
            uVar4 = CONCAT44(uStack_38,uStack_3c);
          }
          *(undefined8 *)(iVar2 + 0x5c) = uVar4;
          return;
        }
      }
LAB_0009cd28:
      iVar2 = func_0x00e899f0();
      if (cRam0141c7d8 == '\0') {
        uVar1 = func_0x00e8e7f8(0x3c6);
        *(undefined4 *)PTR_DAT_0127d3b0 = uVar1;
        uVar1 = func_0x00e8e7f8(0x484);
        *(undefined4 *)PTR_DAT_0127d354 = uVar1;
        uVar1 = func_0x00e8e864(0x80000299);
        *(undefined4 *)PTR_DAT_0127d314 = uVar1;
        cRam0141c7d8 = '\x01';
      }
      uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
      UIScroller::_ctor();
      *(undefined4 *)(iVar2 + 0x3c) = uVar1;
      uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d354);
      System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127d314);
      *(undefined4 *)(iVar2 + 100) = uVar1;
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
      *(undefined4 *)(iVar2 + 0x34) = uVar1;
      UIControl::_ctor(iVar2,0);
      UIControl::set_Visible(iVar2,0,0);
      *(undefined1 *)(iVar2 + 0x21) = 0;
      return;
    }
    if (param_3 == 3) {
      uVar4 = FPToFixed(CONCAT44(param_4,param_4),0,0,3,0x20);
      *(char *)(param_1 + 0x50) = (char)uVar4;
      if (*(int *)(param_1 + 8) == 0) goto LAB_0009cd28;
      uVar1 = func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_28)(uVar1,uStack_2c,param_1,1,param_4,param_5,puStack_28);
    }
  }
  return;
}



