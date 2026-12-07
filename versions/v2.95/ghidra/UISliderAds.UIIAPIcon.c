// UISliderAds.UIIAPIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UISliderAds_UIIAPIcon___ctor (UISliderAds_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x2148a0

void UISliderAds.UIIAPIcon::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141e660 == '\0') {
    uVar1 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar1;
    cRam0141e660 = '\x01';
  }
  UIPanelX::_ctor(param_1,0);
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  return;
}



// bool UISliderAds_UIIAPIcon__HandleInput (UISliderAds_UIIAPIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x214928

void UISliderAds.UIIAPIcon::HandleInput
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_28,8);
    (*(code *)*puStack_24)(uStack_28,param_2,param_3,param_4);
    return;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x3c) != 0) {
    UIImage::AddObject();
    iVar1 = *(int *)(iVar1 + 0x3c);
    if (iVar1 != 0) {
      UIImage::GetObjectRect(&uStack_60,iVar1,0);
      UIImage::set_Rect(iVar1,uStack_60,uStack_5c,uStack_58);
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar1 = (int)uVar4;
  if (*(int *)(iVar1 + 0x40) != 0) {
    UIButtonBase::AddObject(*(int *)(iVar1 + 0x40),0,uVar2,extraout_r2);
    if (*(int *)(iVar1 + 0x40) != 0) {
      UIButtonBase::AddObject(*(int *)(iVar1 + 0x40),1,uVar2,extraout_r2);
      iVar3 = *(int *)(iVar1 + 0x40);
      if (iVar3 != 0) {
        UIButtonBase::GetObjectRect(&uStack_94,iVar3,0,0);
        UINumericButton::set_Rect(iVar3,uStack_94,uStack_90,uStack_8c);
        if (*(int *)(iVar1 + 0x3c) != 0) {
          iVar3 = *(int *)(iVar1 + 0x40);
          UIImage::get_Rect(&uStack_a4,*(int *)(iVar1 + 0x3c),0);
          iVar1 = 0;
          if (iVar3 != 0) {
            UINumericButton::set_Rect(iVar3,uStack_a4,uStack_a0,uStack_9c);
            return;
          }
        }
      }
    }
  }
  uVar4 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar3 = (int)uVar4;
  if (*(int *)(iVar3 + 0x40) != 0) {
    UIControl::SetParent(*(int *)(iVar3 + 0x40),uVar2,0);
    if (*(int *)(iVar3 + 0x3c) != 0) {
      UIControl::SetParent(*(int *)(iVar3 + 0x3c),uVar2,0);
      *(undefined4 *)(iVar3 + 8) = uVar2;
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar3 = *(int *)((int)uVar4 + 0x40);
  if (iVar3 != 0) {
    UINumericButton::SetClip(iVar3,uVar2,extraout_r2_00,extraout_r3,iVar1,0);
    iVar3 = *(int *)((int)uVar4 + 0x3c);
    if (iVar3 != 0) {
      UIControlVisible::SetClip(iVar3,uVar2,extraout_r2_00,extraout_r3,iVar1,0);
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  UIControl::get_Rect((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0);
  return;
}



// void UISliderAds_UIIAPIcon__SetBackground (UISliderAds_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x21497c

void UISliderAds.UIIAPIcon::SetBackground(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    UIImage::AddObject();
    iVar2 = *(int *)(param_1 + 0x3c);
    if (iVar2 != 0) {
      UIImage::GetObjectRect(&uStack_20,iVar2,0);
      UIImage::set_Rect(iVar2,uStack_20,uStack_1c,uStack_18);
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar2 = (int)uVar4;
  if (*(int *)(iVar2 + 0x40) != 0) {
    UIButtonBase::AddObject(*(int *)(iVar2 + 0x40),0,uVar1,extraout_r2);
    if (*(int *)(iVar2 + 0x40) != 0) {
      UIButtonBase::AddObject(*(int *)(iVar2 + 0x40),1,uVar1,extraout_r2);
      iVar3 = *(int *)(iVar2 + 0x40);
      if (iVar3 != 0) {
        UIButtonBase::GetObjectRect(&uStack_54,iVar3,0,0);
        UINumericButton::set_Rect(iVar3,uStack_54,uStack_50,uStack_4c);
        if (*(int *)(iVar2 + 0x3c) != 0) {
          iVar3 = *(int *)(iVar2 + 0x40);
          UIImage::get_Rect(&uStack_64,*(int *)(iVar2 + 0x3c),0);
          iVar2 = 0;
          if (iVar3 != 0) {
            UINumericButton::set_Rect(iVar3,uStack_64,uStack_60,uStack_5c);
            return;
          }
        }
      }
    }
  }
  uVar4 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar3 = (int)uVar4;
  if (*(int *)(iVar3 + 0x40) != 0) {
    UIControl::SetParent(*(int *)(iVar3 + 0x40),uVar1,0);
    if (*(int *)(iVar3 + 0x3c) != 0) {
      UIControl::SetParent(*(int *)(iVar3 + 0x3c),uVar1,0);
      *(undefined4 *)(iVar3 + 8) = uVar1;
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar3 = *(int *)((int)uVar4 + 0x40);
  if (iVar3 != 0) {
    UINumericButton::SetClip(iVar3,uVar1,extraout_r2_00,extraout_r3,iVar2,0);
    iVar3 = *(int *)((int)uVar4 + 0x3c);
    if (iVar3 != 0) {
      UIControlVisible::SetClip(iVar3,uVar1,extraout_r2_00,extraout_r3,iVar2,0);
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  UIControl::get_Rect((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0);
  return;
}



// void UISliderAds_UIIAPIcon__SetBuyBtn (UISliderAds_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, int32_t normalModule, int32_t pressedModule, const MethodInfo* method);
// RVA 0x2149b8

void UISliderAds.UIIAPIcon::SetBuyBtn(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    UIButtonBase::AddObject(*(int *)(param_1 + 0x40),0,param_2,param_3);
    if (*(int *)(param_1 + 0x40) != 0) {
      UIButtonBase::AddObject(*(int *)(param_1 + 0x40),1,param_2,param_3);
      iVar2 = *(int *)(param_1 + 0x40);
      if (iVar2 != 0) {
        UIButtonBase::GetObjectRect(&uStack_2c,iVar2,0,0);
        UINumericButton::set_Rect(iVar2,uStack_2c,uStack_28,uStack_24);
        if (*(int *)(param_1 + 0x3c) != 0) {
          iVar2 = *(int *)(param_1 + 0x40);
          UIImage::get_Rect(&uStack_3c,*(int *)(param_1 + 0x3c),0);
          param_1 = 0;
          if (iVar2 != 0) {
            UINumericButton::set_Rect(iVar2,uStack_3c,uStack_38,uStack_34);
            return;
          }
        }
      }
    }
  }
  uVar3 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
  iVar2 = (int)uVar3;
  if (*(int *)(iVar2 + 0x40) != 0) {
    UIControl::SetParent(*(int *)(iVar2 + 0x40),uVar1,0);
    if (*(int *)(iVar2 + 0x3c) != 0) {
      UIControl::SetParent(*(int *)(iVar2 + 0x3c),uVar1,0);
      *(undefined4 *)(iVar2 + 8) = uVar1;
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
  iVar2 = *(int *)((int)uVar3 + 0x40);
  if (iVar2 != 0) {
    UINumericButton::SetClip(iVar2,uVar1,extraout_r2,extraout_r3,param_1,0);
    iVar2 = *(int *)((int)uVar3 + 0x3c);
    if (iVar2 != 0) {
      UIControlVisible::SetClip(iVar2,uVar1,extraout_r2,extraout_r3,param_1,0);
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  UIControl::get_Rect((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0);
  return;
}



// void UISliderAds_UIIAPIcon__SetParentEx (UISliderAds_UIIAPIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x214a4c

void UISliderAds.UIIAPIcon::SetParentEx(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined8 uVar3;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    UIControl::SetParent(*(int *)(param_1 + 0x40),param_2,0);
    if (*(int *)(param_1 + 0x3c) != 0) {
      UIControl::SetParent(*(int *)(param_1 + 0x3c),param_2,0);
      *(undefined4 *)(param_1 + 8) = param_2;
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  iVar1 = *(int *)((int)uVar3 + 0x40);
  if (iVar1 != 0) {
    UINumericButton::SetClip(iVar1,uVar2,extraout_r2,extraout_r3,unaff_r4,0);
    iVar1 = *(int *)((int)uVar3 + 0x3c);
    if (iVar1 != 0) {
      UIControlVisible::SetClip(iVar1,uVar2,extraout_r2,extraout_r3,unaff_r4,0);
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  UIControl::get_Rect((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0);
  return;
}



// void UISliderAds_UIIAPIcon__SetClip (UISliderAds_UIIAPIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x214a80

void UISliderAds.UIIAPIcon::SetClip
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined8 uVar1;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    UINumericButton::SetClip(*(int *)(param_1 + 0x40),param_2,param_3,param_4,param_5,0);
    if (*(int *)(param_1 + 0x3c) != 0) {
      UIControlVisible::SetClip(*(int *)(param_1 + 0x3c),param_2,param_3,param_4,param_5,0);
      return;
    }
  }
  uVar1 = func_0x00e899f0();
  UIControl::get_Rect((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0);
  return;
}



// UnityEngine_Rect_o UISliderAds_UIIAPIcon__get_Rect (UISliderAds_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x214acc

void UISliderAds.UIIAPIcon::get_Rect(undefined4 param_1,undefined4 param_2)

{
  UIControl::get_Rect(param_1,param_2,0);
  return;
}



// void UISliderAds_UIIAPIcon__set_Rect (UISliderAds_UIIAPIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x214ad8

void UISliderAds.UIIAPIcon::set_Rect
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  int iStack_44;
  int **ppiStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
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
    UIImage::set_Rect(*(int *)(param_1 + 0x3c),param_2,param_3,param_4);
    if (*(int *)(param_1 + 0x40) != 0) {
      uStack_28 = param_5;
      iStack_24 = 0;
      UINumericButton::set_Rect(*(int *)(param_1 + 0x40),param_2,param_3,param_4);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_2c = 0x218b2f;
  ppiStack_40 = &piStack_30;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_38,5);
    (*(code *)*puStack_34)(uStack_38);
    return;
  }
  iVar1 = func_0x00e899f0();
  uStack_3c = 0x218b53;
  iStack_44 = param_1;
  UIPanelX::Destory(iVar1,0);
  if (*(int *)(iVar1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_4c,7);
    (*(code *)*puStack_48)(uStack_4c);
  }
  return;
}



// void UISliderAds_UIIAPIcon__Draw (UISliderAds_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x214b30

void UISliderAds.UIIAPIcon::Draw(int param_1)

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
  UIPanelX::Destory(iVar1,0);
  if (*(int *)(iVar1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_24,7);
    (*(code *)*puStack_20)(uStack_24);
  }
  return;
}



// void UISliderAds_UIIAPIcon__Destory (UISliderAds_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x214b54

void UISliderAds.UIIAPIcon::Destory(int param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Destory(param_1,0);
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}



