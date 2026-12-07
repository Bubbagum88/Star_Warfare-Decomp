// UISliderNum.UINumIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UISliderNum_UINumIcon___ctor (UISliderNum_UINumIcon_o* __this, const MethodInfo* method);
// RVA 0x90af4

void UISliderNum.UINumIcon::_ctor(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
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



// void UISliderNum_UINumIcon__Draw (UISliderNum_UINumIcon_o* __this, const MethodInfo* method);
// RVA 0x90b00

void UISliderNum.UINumIcon::Draw(int param_1)

{
  int iVar1;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_10,5);
    (*(code *)*puStack_c)(uStack_10);
    return;
  }
  iVar1 = func_0x00e899f0();
  UIPanelX::Destory();
  if (*(int *)(iVar1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_24,7);
    (*(code *)*puStack_20)(uStack_24);
  }
  return;
}



// void UISliderNum_UINumIcon__Destory (UISliderNum_UINumIcon_o* __this, const MethodInfo* method);
// RVA 0x90b24

void UISliderNum.UINumIcon::Destory(int param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Destory();
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}



// void UISliderNum_UINumIcon__SetParentEx (UISliderNum_UINumIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x90b48

void UISliderNum.UINumIcon::SetParentEx(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  UIControl::SetParent(iVar1,param_2,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// UnityEngine_Rect_o UISliderNum_UINumIcon__get_Rect (UISliderNum_UINumIcon_o* __this, const MethodInfo* method);
// RVA 0x90b70

void UISliderNum.UINumIcon::get_Rect(undefined4 param_1,undefined4 param_2)

{
  UIControl::get_Rect(param_1,param_2,0);
  return;
}



// void UISliderNum_UINumIcon__set_Rect (UISliderNum_UINumIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x90b7c

int UISliderNum.UINumIcon::set_Rect
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar6;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int **ppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  uStack_28 = param_5;
  iStack_24 = 0;
  UIControl::set_Rect();
  if (*(int *)(param_1 + 0x3c) != 0) {
    uStack_28 = param_5;
    iStack_24 = 0;
    iVar2 = UIImage::set_Rect(*(int *)(param_1 + 0x3c),param_2,param_3,param_4);
    return iVar2;
  }
  iVar2 = func_0x00e899f0();
  uStack_2c = 0x94bbd;
  iStack_38 = param_1;
  uStack_34 = param_3;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar2 + 0x3c) != 0) {
    uStack_40 = uStack_28;
    uStack_3c = 0;
    iVar2 = UIControlVisible::SetClip();
    return iVar2;
  }
  uVar6 = func_0x00e899f0();
  piVar1 = piStack_30;
  iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  iVar2 = (int)uVar6;
  uStack_44 = 0x94bdb;
  uStack_58 = 0;
  uStack_5c = param_5;
  uStack_60 = param_4;
  iStack_54 = param_1;
  uStack_50 = param_3;
  uStack_4c = param_2;
  ppiStack_48 = &piStack_30;
  if (cRam0141c750 == '\0') {
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141c750 = '\x01';
  }
  if (piVar1 == (int *)0x3) {
    if (iVar4 == *(int *)(iVar2 + 0x40)) {
      func_0x00e97d5c(&uStack_68,4,iVar2);
      iVar4 = (*(code *)*puStack_64)(uStack_68,extraout_r2,extraout_r3);
      if (iVar4 == 1) {
        if (*(int *)(iVar2 + 8) != 0) {
          func_0x00e97d9c(&uStack_68,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_64)(uStack_68,iVar2,0,0,0,puStack_64);
          *(undefined4 *)(iVar2 + 0x40) = 0xffffffff;
          return 1;
        }
        iVar2 = func_0x00e899f0();
        if (cRam0141c754 == '\0') {
          uVar3 = func_0x00e8e7f8(0x47c);
          *(undefined4 *)PTR_DAT_0127d344 = uVar3;
          uVar3 = func_0x00e8e7f8(0x3c6);
          *(undefined4 *)PTR_DAT_0127d3b0 = uVar3;
          uVar3 = func_0x00e8e864(0x80000289);
          *(undefined4 *)PTR_DAT_0127d304 = uVar3;
          cRam0141c754 = '\x01';
        }
        uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d344);
        System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127d304);
        *(undefined4 *)(iVar2 + 0x3c) = uVar3;
        uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
        UIScroller::_ctor();
        *(undefined4 *)(iVar2 + 0x40) = uVar3;
        if (cRam0141c68c == '\x01') {
          uVar3 = *(undefined4 *)PTR_DAT_0127c98c;
        }
        else {
          uVar3 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar3;
          cRam0141c68c = '\x01';
        }
        uVar3 = func_0x00e919f4(uVar3);
        System.Collections.ArrayList::_ctor(uVar3,0);
        *(undefined4 *)(iVar2 + 0x34) = uVar3;
        UIControl::_ctor(iVar2,0);
        UIControl::set_Visible(iVar2,0,0);
        *(undefined1 *)(iVar2 + 0x21) = 0;
        return iVar2;
      }
    }
  }
  else if (piVar1 == (int *)0x0) {
    func_0x00e97d5c(&uStack_68,4,iVar2);
    iVar5 = (*(code *)*puStack_64)(uStack_68,extraout_r2,extraout_r3);
    if (iVar5 == 1) {
      *(int *)(iVar2 + 0x40) = iVar4;
    }
  }
  return 0;
}



// void UISliderNum_UINumIcon__SetClip (UISliderNum_UINumIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x90bbc

int UISliderNum.UINumIcon::SetClip(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int unaff_r7;
  undefined8 uVar5;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    iVar1 = UIControlVisible::SetClip();
    return iVar1;
  }
  uVar5 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  if (cRam0141c750 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c750 = '\x01';
  }
  if (unaff_r7 == 3) {
    if (iVar3 == *(int *)(iVar1 + 0x40)) {
      func_0x00e97d5c(&uStack_40,4,iVar1);
      iVar3 = (*(code *)*puStack_3c)(uStack_40,extraout_r2,extraout_r3);
      if (iVar3 == 1) {
        if (*(int *)(iVar1 + 8) != 0) {
          func_0x00e97d9c(&uStack_40,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_3c)(uStack_40,iVar1,0,0,0,puStack_3c);
          *(undefined4 *)(iVar1 + 0x40) = 0xffffffff;
          return 1;
        }
        iVar1 = func_0x00e899f0();
        if (cRam0141c754 == '\0') {
          uVar2 = func_0x00e8e7f8(0x47c);
          *(undefined4 *)PTR_DAT_0127d344 = uVar2;
          uVar2 = func_0x00e8e7f8(0x3c6);
          *(undefined4 *)PTR_DAT_0127d3b0 = uVar2;
          uVar2 = func_0x00e8e864(0x80000289);
          *(undefined4 *)PTR_DAT_0127d304 = uVar2;
          cRam0141c754 = '\x01';
        }
        uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d344);
        System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127d304);
        *(undefined4 *)(iVar1 + 0x3c) = uVar2;
        uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
        UIScroller::_ctor();
        *(undefined4 *)(iVar1 + 0x40) = uVar2;
        if (cRam0141c68c == '\x01') {
          uVar2 = *(undefined4 *)PTR_DAT_0127c98c;
        }
        else {
          uVar2 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar2;
          cRam0141c68c = '\x01';
        }
        uVar2 = func_0x00e919f4(uVar2);
        System.Collections.ArrayList::_ctor(uVar2,0);
        *(undefined4 *)(iVar1 + 0x34) = uVar2;
        UIControl::_ctor(iVar1,0);
        UIControl::set_Visible(iVar1,0,0);
        *(undefined1 *)(iVar1 + 0x21) = 0;
        return iVar1;
      }
    }
  }
  else if (unaff_r7 == 0) {
    func_0x00e97d5c(&uStack_40,4,iVar1);
    iVar4 = (*(code *)*puStack_3c)(uStack_40,extraout_r2,extraout_r3);
    if (iVar4 == 1) {
      *(int *)(iVar1 + 0x40) = iVar3;
    }
  }
  return 0;
}



// bool UISliderNum_UINumIcon__HandleInput (UISliderNum_UINumIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x90bdc

int UISliderNum.UINumIcon::HandleInput
              (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int in_stack_00000010;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c750 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c750 = '\x01';
  }
  if (in_stack_00000010 == 3) {
    if (param_2 == *(int *)(param_1 + 0x40)) {
      func_0x00e97d5c(&uStack_28,4,param_1);
      iVar2 = (*(code *)*puStack_24)(uStack_28,param_3,param_4);
      if (iVar2 == 1) {
        if (*(int *)(param_1 + 8) != 0) {
          func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_24)(uStack_28,param_1,0,0,0,puStack_24);
          *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
          return 1;
        }
        iVar2 = func_0x00e899f0();
        if (cRam0141c754 == '\0') {
          uVar1 = func_0x00e8e7f8(0x47c);
          *(undefined4 *)PTR_DAT_0127d344 = uVar1;
          uVar1 = func_0x00e8e7f8(0x3c6);
          *(undefined4 *)PTR_DAT_0127d3b0 = uVar1;
          uVar1 = func_0x00e8e864(0x80000289);
          *(undefined4 *)PTR_DAT_0127d304 = uVar1;
          cRam0141c754 = '\x01';
        }
        uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d344);
        System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127d304);
        *(undefined4 *)(iVar2 + 0x3c) = uVar1;
        uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
        UIScroller::_ctor();
        *(undefined4 *)(iVar2 + 0x40) = uVar1;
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
        return iVar2;
      }
    }
  }
  else if (in_stack_00000010 == 0) {
    func_0x00e97d5c(&uStack_28,4,param_1);
    iVar2 = (*(code *)*puStack_24)(uStack_28,param_3,param_4);
    if (iVar2 == 1) {
      *(int *)(param_1 + 0x40) = param_2;
    }
  }
  return 0;
}



