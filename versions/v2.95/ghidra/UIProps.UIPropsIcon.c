// UIProps.UIPropsIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIProps_UIPropsIcon___ctor (UIProps_UIPropsIcon_o* __this, const MethodInfo* method);
// RVA 0x86bb0

void UIProps.UIPropsIcon::_ctor(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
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



// void UIProps_UIPropsIcon__Draw (UIProps_UIPropsIcon_o* __this, const MethodInfo* method);
// RVA 0x86bbc

void UIProps.UIPropsIcon::Draw(int param_1)

{
  int iVar1;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*uStack_10)(uStack_14);
    if (*(int *)(param_1 + 0x40) != 0) {
      func_0x00e97d5c(&uStack_14,5);
      (*(code *)*uStack_10)(uStack_14);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_18 = 0x8abf5;
  iStack_20 = param_1;
  iStack_1c = (int)register0x00000054 + -8;
  UIPanelX::Destory();
  if (*(int *)(iVar1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (*(int *)(iVar1 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  return;
}



// void UIProps_UIPropsIcon__Destory (UIProps_UIPropsIcon_o* __this, const MethodInfo* method);
// RVA 0x86bf4

void UIProps.UIPropsIcon::Destory(int param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Destory();
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}



// void UIProps_UIPropsIcon__SetParentEx (UIProps_UIPropsIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x86c2c

void UIProps.UIPropsIcon::SetParentEx(int param_1,undefined4 param_2)

{
  undefined4 extraout_r3;
  undefined8 uVar1;
  undefined1 auStackY_98 [128];
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    UIControl::SetParent(*(int *)(param_1 + 0x3c),param_2,0);
    if (*(int *)(param_1 + 0x40) != 0) {
      UIControl::SetParent(*(int *)(param_1 + 0x40),param_2,0);
      *(undefined4 *)(param_1 + 8) = param_2;
      return;
    }
  }
  uVar1 = func_0x00e899f0();
  UIControl::get_Rect((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0,extraout_r3,auStackY_98 + 0x90,
                      0x8ac5f);
  return;
}



// UnityEngine_Rect_o UIProps_UIPropsIcon__get_Rect (UIProps_UIPropsIcon_o* __this, const MethodInfo* method);
// RVA 0x86c60

void UIProps.UIPropsIcon::get_Rect(undefined4 param_1,undefined4 param_2)

{
  UIControl::get_Rect(param_1,param_2,0);
  return;
}



// void UIProps_UIPropsIcon__set_Rect (UIProps_UIPropsIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x86c6c

undefined4
UIProps.UIPropsIcon::set_Rect
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  float extraout_r2_01;
  int extraout_r3;
  undefined4 extraout_r3_00;
  float extraout_r3_01;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int **ppiStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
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
    UIImage::set_Rect(*(int *)(param_1 + 0x3c),param_2,param_3,param_4);
    if (*(int *)(param_1 + 0x40) != 0) {
      uStack_28 = param_5;
      iStack_24 = 0;
      uVar1 = UIImage::set_Rect(*(int *)(param_1 + 0x40),param_2,param_3,param_4);
      return uVar1;
    }
  }
  uVar6 = func_0x00e899f0();
  uVar1 = uStack_28;
  uStack_5c = (undefined4)((ulonglong)uVar6 >> 0x20);
  iStack_64 = (int)uVar6;
  uStack_2c = 0x8acc3;
  iStack_40 = 0;
  uStack_44 = param_5;
  uStack_48 = param_4;
  iStack_3c = param_1;
  uStack_38 = param_3;
  uStack_34 = param_2;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iStack_64 + 0x3c) != 0) {
    uStack_50 = uStack_28;
    uStack_4c = 0;
    UIControlVisible::SetClip(*(int *)(iStack_64 + 0x3c),uStack_5c,extraout_r2,extraout_r3);
    param_5 = uVar1;
    if (*(int *)(iStack_64 + 0x40) != 0) {
      uStack_50 = uVar1;
      uStack_4c = 0;
      uVar1 = UIControlVisible::SetClip
                        (*(int *)(iStack_64 + 0x40),uStack_5c,extraout_r2,extraout_r3);
      return uVar1;
    }
  }
  uVar7 = func_0x00e899f0();
  iVar3 = iStack_40;
  iVar5 = (int)((ulonglong)uVar7 >> 0x20);
  iVar2 = (int)uVar7;
  uStack_54 = 0x8ad0f;
  uStack_68 = 0;
  iStack_70 = extraout_r3;
  uStack_6c = param_5;
  uStack_60 = extraout_r2;
  ppiStack_58 = &piStack_30;
  if (cRam0141c6a8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    uVar6 = CONCAT44(uStack_5c,iStack_64);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c6a8 = '\x01';
  }
  uStack_5c = (undefined4)((ulonglong)uVar6 >> 0x20);
  iStack_64 = (int)uVar6;
  if (iVar3 == 3) {
    if (iVar5 == *(int *)(iVar2 + 0x44)) {
      func_0x00e97d5c(&uStack_78,4,iVar2);
      iVar3 = (*(code *)*puStack_74)(uStack_78,extraout_r2_00,extraout_r3_00);
      if (iVar3 == 1) {
        if (*(int *)(iVar2 + 8) != 0) {
          func_0x00e97d9c(&uStack_78,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_74)(uStack_78,iVar2,1,0);
          *(undefined4 *)(iVar2 + 0x44) = 0xffffffff;
          return 1;
        }
        uVar6 = func_0x00e899f0();
        iVar2 = (int)((ulonglong)uVar6 >> 0x20);
        iVar3 = (int)uVar6;
        uStack_b0 = uStack_6c;
        uStack_ac = uStack_68;
        uStack_a8 = iStack_64;
        uStack_a4 = uStack_60;
        if (iStack_70 == 3) {
          fVar4 = (float)UnityEngine.Rect::get_xMin(&uStack_b0,0);
          if ((((fVar4 <= extraout_r2_01) &&
               (fVar4 = (float)UnityEngine.Rect::get_xMax(&uStack_b0,0), extraout_r2_01 < fVar4)) &&
              (fVar4 = (float)UnityEngine.Rect::get_yMin(&uStack_b0,0), fVar4 <= extraout_r3_01)) &&
             ((fVar4 = (float)UnityEngine.Rect::get_yMax(&uStack_b0,0),
              iVar2 == *(int *)(iVar3 + 0x44) && (extraout_r3_01 < fVar4)))) {
            return 1;
          }
          *(undefined4 *)(iVar3 + 0x44) = 0xffffffff;
        }
        else if (iStack_70 == 0) {
          *(int *)(iVar3 + 0x44) = iVar2;
        }
        return 0;
      }
    }
  }
  else if (iVar3 == 0) {
    *(int *)(iVar2 + 0x44) = iVar5;
  }
  return 0;
}



// void UIProps_UIPropsIcon__SetClip (UIProps_UIPropsIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x86cc4

undefined4
UIProps.UIPropsIcon::SetClip
          (int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  undefined4 extraout_r2;
  float extraout_r2_00;
  undefined4 extraout_r3;
  float extraout_r3_00;
  undefined4 unaff_r10;
  int unaff_r11;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_88;
  int iStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar5 = unaff_r11;
  if (*(int *)(param_1 + 0x3c) != 0) {
    iVar5 = 0;
    uStack_28 = param_5;
    uStack_24 = 0;
    UIControlVisible::SetClip(*(int *)(param_1 + 0x3c),param_2,param_3,param_4);
    unaff_r10 = param_5;
    if (*(int *)(param_1 + 0x40) != 0) {
      uStack_28 = param_5;
      uStack_24 = 0;
      uVar1 = UIControlVisible::SetClip(*(int *)(param_1 + 0x40),param_2,param_3,param_4);
      return uVar1;
    }
  }
  uVar6 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  iVar2 = (int)uVar6;
  uStack_2c = 0x8ad0f;
  iStack_48 = param_4;
  uStack_44 = unaff_r10;
  iStack_40 = iVar5;
  iStack_3c = param_1;
  uStack_38 = param_3;
  uStack_34 = param_2;
  iStack_30 = (int)register0x00000054 + -8;
  if (cRam0141c6a8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c6a8 = '\x01';
  }
  if (unaff_r11 == 3) {
    if (iVar4 == *(int *)(iVar2 + 0x44)) {
      func_0x00e97d5c(&uStack_50,4,iVar2);
      iVar5 = (*(code *)*puStack_4c)(uStack_50,extraout_r2,extraout_r3);
      if (iVar5 == 1) {
        if (*(int *)(iVar2 + 8) != 0) {
          func_0x00e97d9c(&uStack_50,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_4c)(uStack_50,iVar2,1,0);
          *(undefined4 *)(iVar2 + 0x44) = 0xffffffff;
          return 1;
        }
        uVar6 = func_0x00e899f0();
        iVar2 = (int)((ulonglong)uVar6 >> 0x20);
        iVar5 = (int)uVar6;
        uStack_88 = uStack_44;
        iStack_84 = iStack_40;
        iStack_80 = iStack_3c;
        uStack_7c = uStack_38;
        if (iStack_48 == 3) {
          fVar3 = (float)UnityEngine.Rect::get_xMin(&uStack_88,0);
          if ((((fVar3 <= extraout_r2_00) &&
               (fVar3 = (float)UnityEngine.Rect::get_xMax(&uStack_88,0), extraout_r2_00 < fVar3)) &&
              (fVar3 = (float)UnityEngine.Rect::get_yMin(&uStack_88,0), fVar3 <= extraout_r3_00)) &&
             ((fVar3 = (float)UnityEngine.Rect::get_yMax(&uStack_88,0),
              iVar2 == *(int *)(iVar5 + 0x44) && (extraout_r3_00 < fVar3)))) {
            return 1;
          }
          *(undefined4 *)(iVar5 + 0x44) = 0xffffffff;
        }
        else if (iStack_48 == 0) {
          *(int *)(iVar5 + 0x44) = iVar2;
        }
        return 0;
      }
    }
  }
  else if (unaff_r11 == 0) {
    *(int *)(iVar2 + 0x44) = iVar4;
  }
  return 0;
}



// bool UIProps_UIPropsIcon__HandleInput (UIProps_UIPropsIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x86d10

undefined4
UIProps.UIPropsIcon::HandleInput(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  float extraout_r2;
  float extraout_r3;
  int unaff_r8;
  undefined8 uVar5;
  int in_stack_00000010;
  undefined1 auStack_60 [16];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c6a8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c6a8 = '\x01';
  }
  if (in_stack_00000010 == 3) {
    if (param_2 == *(int *)(param_1 + 0x44)) {
      func_0x00e97d5c(&uStack_28,4,param_1);
      iVar2 = (*(code *)*puStack_24)(uStack_28,param_3,param_4);
      if (iVar2 == 1) {
        if (*(int *)(param_1 + 8) != 0) {
          func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_24)(uStack_28,param_1,1,0);
          *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
          return 1;
        }
        uVar5 = func_0x00e899f0();
        iVar4 = (int)((ulonglong)uVar5 >> 0x20);
        iVar2 = (int)uVar5;
        if (unaff_r8 == 3) {
          fVar3 = (float)UnityEngine.Rect::get_xMin(auStack_60,0);
          if ((((fVar3 <= extraout_r2) &&
               (fVar3 = (float)UnityEngine.Rect::get_xMax(auStack_60,0), extraout_r2 < fVar3)) &&
              (fVar3 = (float)UnityEngine.Rect::get_yMin(auStack_60,0), fVar3 <= extraout_r3)) &&
             ((fVar3 = (float)UnityEngine.Rect::get_yMax(auStack_60,0),
              iVar4 == *(int *)(iVar2 + 0x44) && (extraout_r3 < fVar3)))) {
            return 1;
          }
          *(undefined4 *)(iVar2 + 0x44) = 0xffffffff;
        }
        else if (unaff_r8 == 0) {
          *(int *)(iVar2 + 0x44) = iVar4;
        }
        return 0;
      }
    }
  }
  else if (in_stack_00000010 == 0) {
    *(int *)(param_1 + 0x44) = param_2;
  }
  return 0;
}



// bool UIProps_UIPropsIcon__TouchActive (UIProps_UIPropsIcon_o* __this, UITouchInner_o touch, UnityEngine_Rect_o active, const MethodInfo* method);
// RVA 0x86dc8

undefined4 UIProps.UIPropsIcon::TouchActive(int param_1,int param_2,float param_3,float param_4)

{
  float fVar1;
  int in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_30 = in_stack_00000014;
  uStack_2c = in_stack_00000018;
  uStack_28 = in_stack_0000001c;
  uStack_24 = in_stack_00000020;
  if (in_stack_00000010 == 3) {
    fVar1 = (float)UnityEngine.Rect::get_xMin(&uStack_30,0);
    if ((((fVar1 <= param_3) &&
         (fVar1 = (float)UnityEngine.Rect::get_xMax(&uStack_30,0), param_3 < fVar1)) &&
        (fVar1 = (float)UnityEngine.Rect::get_yMin(&uStack_30,0), fVar1 <= param_4)) &&
       ((fVar1 = (float)UnityEngine.Rect::get_yMax(&uStack_30,0),
        param_2 == *(int *)(param_1 + 0x44) && (param_4 < fVar1)))) {
      return 1;
    }
    *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  }
  else if (in_stack_00000010 == 0) {
    *(int *)(param_1 + 0x44) = param_2;
  }
  return 0;
}



