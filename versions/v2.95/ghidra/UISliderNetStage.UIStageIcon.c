// UISliderNetStage.UIStageIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UISliderNetStage_UIStageIcon___ctor (UISliderNetStage_UIStageIcon_o* __this, const MethodInfo* method);
// RVA 0x8f168

void UISliderNetStage.UIStageIcon::_ctor(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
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
  UIControl::set_Visible(param_1,0,0);
  *(undefined1 *)(param_1 + 0x21) = 0;
  return;
}



// bool UISliderNetStage_UIStageIcon__HandleInput (UISliderNetStage_UIStageIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x8f174

undefined4
UISliderNetStage.UIStageIcon::HandleInput
          (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int in_stack_00000010;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141c730 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c730 = '\x01';
  }
  if (in_stack_00000010 == 3) {
    if (param_2 == *(int *)(param_1 + 0x4c)) {
      func_0x00e97d5c(&uStack_28,4,param_1);
      iVar2 = (*(code *)*uStack_24)(uStack_28,param_3,param_4);
      if (iVar2 == 1) {
        if (*(int *)(param_1 + 8) != 0) {
          func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
          uStack_30 = 0;
          puStack_2c = uStack_24;
          (*(code *)*uStack_24)(uStack_28,param_1,0,0);
          *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
          return 1;
        }
        iVar2 = func_0x00e899f0();
        uStack_34 = 0x9322b;
        uStack_3c = 0x141c730;
        iStack_38 = (int)register0x00000054 + -8;
        uVar1 = UIPanelX::Destory();
        if (*(int *)(iVar2 + 0x44) != 0) {
          func_0x00e97d5c(&uStack_44,7);
          uVar1 = (*(code *)*puStack_40)(uStack_44);
        }
        if (*(int *)(iVar2 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_44,7);
          uVar1 = (*(code *)*puStack_40)(uStack_44);
        }
        return uVar1;
      }
    }
  }
  else if (in_stack_00000010 == 0) {
    *(int *)(param_1 + 0x4c) = param_2;
  }
  return 0;
}



// void UISliderNetStage_UIStageIcon__Destory (UISliderNetStage_UIStageIcon_o* __this, const MethodInfo* method);
// RVA 0x8f22c

void UISliderNetStage.UIStageIcon::Destory(int param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Destory();
  if (*(int *)(param_1 + 0x44) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}



// void UISliderNetStage_UIStageIcon__SetParentEx (UISliderNetStage_UIStageIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x8f264

void UISliderNetStage.UIStageIcon::SetParentEx(int param_1,undefined4 param_2)

{
  undefined4 extraout_r3;
  undefined8 uVar1;
  undefined1 auStackY_98 [128];
  
  if (*(int *)(param_1 + 0x44) != 0) {
    UIControl::SetParent(*(int *)(param_1 + 0x44),param_2,0);
    if (*(int *)(param_1 + 0x3c) != 0) {
      UIControl::SetParent(*(int *)(param_1 + 0x3c),param_2,0);
      *(undefined4 *)(param_1 + 8) = param_2;
      return;
    }
  }
  uVar1 = func_0x00e899f0();
  UIControl::get_Rect((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0,extraout_r3,auStackY_98 + 0x90,
                      0x93297);
  return;
}



// UnityEngine_Rect_o UISliderNetStage_UIStageIcon__get_Rect (UISliderNetStage_UIStageIcon_o* __this, const MethodInfo* method);
// RVA 0x8f298

void UISliderNetStage.UIStageIcon::get_Rect(undefined4 param_1,undefined4 param_2)

{
  UIControl::get_Rect(param_1,param_2,0);
  return;
}



// void UISliderNetStage_UIStageIcon__set_Rect (UISliderNetStage_UIStageIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x8f2a4

void UISliderNetStage.UIStageIcon::set_Rect
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_28 = param_5;
  uStack_24 = 0;
  UIControl::set_Rect();
  if (*(int *)(param_1 + 0x3c) != 0) {
    uStack_28 = param_5;
    uStack_24 = 0;
    UIImage::set_Rect(*(int *)(param_1 + 0x3c),param_2,param_3,param_4);
    if (*(int *)(param_1 + 0x44) != 0) {
      uStack_28 = param_5;
      uStack_24 = 0;
      UIImage::set_Rect(*(int *)(param_1 + 0x44),param_2,param_3,param_4);
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_2c = 0x932fb;
  iStack_34 = param_1;
  iStack_30 = (int)register0x00000054 + -8;
  if (*(int *)(iVar3 + 0x44) != 0) {
    func_0x00e97d5c(&uStack_3c,5);
    (*(code *)*puStack_38)(uStack_3c);
    if (*(char *)(iVar3 + 0x40) != '\0') {
      if (*(int *)(iVar3 + 0x3c) == 0) goto LAB_00093336;
      func_0x00e97d5c(&uStack_3c,5);
      (*(code *)*puStack_38)(uStack_3c);
    }
    return;
  }
LAB_00093336:
  iVar3 = func_0x00e899f0();
  if (cRam0141c734 == '\0') {
    uVar4 = func_0x00e8e7f8(0x47a);
    *(undefined4 *)PTR_DAT_0127d340 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar4;
    uVar4 = func_0x00e8e864(0x80000285);
    *(undefined4 *)PTR_DAT_0127d300 = uVar4;
    cRam0141c734 = '\x01';
  }
  puVar2 = PTR_DAT_0127d340;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d340);
  puVar1 = PTR_DAT_0127d300;
  System.Collections.Generic.List<Cookie>::_ctor(uVar4,*(undefined4 *)PTR_DAT_0127d300);
  *(undefined4 *)(iVar3 + 0x3c) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(uVar4,*(undefined4 *)puVar1);
  *(undefined4 *)(iVar3 + 0x40) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
  UIScroller::_ctor();
  *(undefined4 *)(iVar3 + 0x44) = uVar4;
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
  *(undefined4 *)(iVar3 + 0x34) = uVar4;
  UIControl::_ctor(iVar3,0);
  UIControl::set_Visible(iVar3,0,0);
  *(undefined1 *)(iVar3 + 0x21) = 0;
  return;
}



// void UISliderNetStage_UIStageIcon__Draw (UISliderNetStage_UIStageIcon_o* __this, const MethodInfo* method);
// RVA 0x8f2fc

void UISliderNetStage.UIStageIcon::Draw(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r3;
  undefined4 unaff_r5;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  iVar5 = (int)register0x00000054 + -8;
  if (*(int *)(param_1 + 0x44) != 0) {
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*uStack_10)(uStack_14);
    if (*(char *)(param_1 + 0x40) != '\0') {
      if (*(int *)(param_1 + 0x3c) == 0) goto LAB_00093336;
      func_0x00e97d5c(&uStack_14,5);
      (*(code *)*uStack_10)(uStack_14);
    }
    return;
  }
LAB_00093336:
  iVar3 = func_0x00e899f0();
  uVar6 = 0x9333b;
  if (cRam0141c734 == '\0') {
    uVar4 = func_0x00e8e7f8(0x47a);
    *(undefined4 *)PTR_DAT_0127d340 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar4;
    uVar4 = func_0x00e8e864(0x80000285);
    *(undefined4 *)PTR_DAT_0127d300 = uVar4;
    cRam0141c734 = '\x01';
  }
  puVar2 = PTR_DAT_0127d340;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d340);
  puVar1 = PTR_DAT_0127d300;
  System.Collections.Generic.List<Cookie>::_ctor(uVar4,*(undefined4 *)PTR_DAT_0127d300);
  *(undefined4 *)(iVar3 + 0x3c) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(uVar4,*(undefined4 *)puVar1);
  *(undefined4 *)(iVar3 + 0x40) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
  UIScroller::_ctor();
  *(undefined4 *)(iVar3 + 0x44) = uVar4;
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
  *(undefined4 *)(iVar3 + 0x34) = uVar4;
  UIControl::_ctor(iVar3,0);
  UIControl::set_Visible(iVar3,0,0,extraout_r3,param_1,unaff_r5,iVar5,uVar6);
  *(undefined1 *)(iVar3 + 0x21) = 0;
  return;
}



