// UISliderTag.UITagIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UISliderTag_UITagIcon___ctor (UISliderTag_UITagIcon_o* __this, const MethodInfo* method);
// RVA 0x99d68

void UISliderTag.UITagIcon::_ctor(int param_1)

{
  undefined4 uVar1;
  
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



// void UISliderTag_UITagIcon__Draw (UISliderTag_UITagIcon_o* __this, const MethodInfo* method);
// RVA 0x99d6c

void UISliderTag.UITagIcon::Draw(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar4;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined4 uStack_58;
  int ***pppiStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int **ppiStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&iStack_14,5);
    (*(code *)*puStack_10)(iStack_14);
    if (*(int *)(param_1 + 0x40) != 0) {
      func_0x00e97d5c(&iStack_14,5);
      (*(code *)*puStack_10)(iStack_14);
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar2 = (int)uVar4;
  uStack_18 = 0x9dda5;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar2 + 0x3c) != 0) {
    iStack_3c = iStack_14;
    uStack_38 = 0;
    UIControlVisible::SetClip(*(int *)(iVar2 + 0x3c),uVar3,extraout_r2,extraout_r3);
    if (*(int *)(iVar2 + 0x40) != 0) {
      iStack_3c = iStack_14;
      uStack_38 = 0;
      UIControlVisible::SetClip(*(int *)(iVar2 + 0x40),uVar3,extraout_r2,extraout_r3);
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar1 = (int)uVar4;
  uStack_40 = 0x9ddef;
  iStack_4c = iVar2;
  ppiStack_44 = &piStack_1c;
  if (*(int *)(iVar1 + 0x3c) != 0) {
    UIControl::SetParent(*(int *)(iVar1 + 0x3c),uVar3,0);
    if (*(int *)(iVar1 + 0x40) != 0) {
      UIControl::SetParent(*(int *)(iVar1 + 0x40),uVar3,0);
      *(undefined4 *)(iVar1 + 8) = uVar3;
      return;
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_50 = 0x9de23;
  uStack_58 = uVar3;
  pppiStack_54 = &ppiStack_44;
  if (*(int *)(iVar2 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_60,7);
    (*(code *)*puStack_5c)(uStack_60);
    if (*(int *)(iVar2 + 0x40) != 0) {
      func_0x00e97d5c(&uStack_60,7);
      (*(code *)*puStack_5c)(uStack_60);
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  UIControl::get_Rect((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0);
  return;
}



// void UISliderTag_UITagIcon__SetClip (UISliderTag_UITagIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x99da4

void UISliderTag.UITagIcon::SetClip
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  int **ppiStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    uStack_28 = param_5;
    iStack_24 = 0;
    UIControlVisible::SetClip(*(int *)(param_1 + 0x3c),param_2,param_3,param_4);
    if (*(int *)(param_1 + 0x40) != 0) {
      uStack_28 = param_5;
      iStack_24 = 0;
      UIControlVisible::SetClip(*(int *)(param_1 + 0x40),param_2,param_3,param_4);
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  iVar1 = (int)uVar3;
  uStack_2c = 0x9ddef;
  iStack_38 = param_1;
  uStack_34 = param_3;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar1 + 0x3c) != 0) {
    UIControl::SetParent(*(int *)(iVar1 + 0x3c),uVar2,0);
    if (*(int *)(iVar1 + 0x40) != 0) {
      UIControl::SetParent(*(int *)(iVar1 + 0x40),uVar2,0);
      *(undefined4 *)(iVar1 + 8) = uVar2;
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_3c = 0x9de23;
  uStack_44 = uVar2;
  ppiStack_40 = &piStack_30;
  if (*(int *)(iVar1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_4c,7);
    (*(code *)*puStack_48)(uStack_4c);
    if (*(int *)(iVar1 + 0x40) != 0) {
      func_0x00e97d5c(&uStack_4c,7);
      (*(code *)*puStack_48)(uStack_4c);
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  UIControl::get_Rect((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0);
  return;
}



// void UISliderTag_UITagIcon__SetParentEx (UISliderTag_UITagIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x99df0

void UISliderTag.UITagIcon::SetParentEx(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  int iStack_14;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    UIControl::SetParent(*(int *)(param_1 + 0x3c),param_2,0);
    if (*(int *)(param_1 + 0x40) != 0) {
      UIControl::SetParent(*(int *)(param_1 + 0x40),param_2,0);
      *(undefined4 *)(param_1 + 8) = param_2;
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  iStack_14 = 0x9de23;
  uStack_1c = param_2;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_24,7);
    (*(code *)*puStack_20)(uStack_24);
    if (*(int *)(iVar1 + 0x40) != 0) {
      func_0x00e97d5c(&uStack_24,7);
      (*(code *)*puStack_20)(uStack_24);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  UIControl::get_Rect((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,extraout_r3,&piStack_18,0x9de5d);
  return;
}



// void UISliderTag_UITagIcon__Destory (UISliderTag_UITagIcon_o* __this, const MethodInfo* method);
// RVA 0x99e24

void UISliderTag.UITagIcon::Destory(int param_1)

{
  undefined4 extraout_r3;
  undefined8 uVar1;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*uStack_10)(uStack_14);
    if (*(int *)(param_1 + 0x40) != 0) {
      func_0x00e97d5c(&uStack_14,7);
      (*(code *)*uStack_10)(uStack_14);
      return;
    }
  }
  uVar1 = func_0x00e899f0();
  UIControl::get_Rect((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0,extraout_r3,
                      (int)register0x00000054 + -8,0x9de5d);
  return;
}



// UnityEngine_Rect_o UISliderTag_UITagIcon__get_Rect (UISliderTag_UITagIcon_o* __this, const MethodInfo* method);
// RVA 0x99e5c

void UISliderTag.UITagIcon::get_Rect(undefined4 param_1,undefined4 param_2)

{
  UIControl::get_Rect(param_1,param_2,0);
  return;
}



// void UISliderTag_UITagIcon__set_Rect (UISliderTag_UITagIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x99e68

void UISliderTag.UITagIcon::set_Rect
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  UIControl::set_Rect();
  if (*(int *)(param_1 + 0x3c) != 0) {
    UIImage::set_Rect(*(int *)(param_1 + 0x3c),param_2,param_3,param_4,param_5,0);
    if (*(int *)(param_1 + 0x40) != 0) {
      UIImage::set_Rect(*(int *)(param_1 + 0x40),param_2,param_3,param_4,param_5,0);
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141c7f0 == '\0') {
    uVar4 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x486);
    *(undefined4 *)PTR_DAT_0127d358 = uVar4;
    uVar4 = func_0x00e8e864(0x8000029d);
    *(undefined4 *)PTR_DAT_0127d318 = uVar4;
    cRam0141c7f0 = '\x01';
  }
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
  UIScroller::_ctor();
  *(undefined4 *)(iVar3 + 0x3c) = uVar4;
  puVar2 = PTR_DAT_0127d358;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d358);
  puVar1 = PTR_DAT_0127d318;
  System.Collections.Generic.List<Cookie>::_ctor(uVar4,*(undefined4 *)PTR_DAT_0127d318);
  *(undefined4 *)(iVar3 + 100) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(uVar4,*(undefined4 *)puVar1);
  *(undefined4 *)(iVar3 + 0x68) = uVar4;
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



