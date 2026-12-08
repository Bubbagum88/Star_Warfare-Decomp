// UIProps.UIPropsIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIProps_UIPropsIcon___ctor (UIProps_UIPropsIcon_o* __this, const MethodInfo* method);
// RVA 0x86bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps.UIPropsIcon::_ctor(UIProps_UIPropsIcon *__this,void *method)

{
  undefined4 uVar1;
  System_Collections_ArrayList *__this_00;
  
  __this->m_TouchFingerId = -1;
  if (cRam0141c68c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar1);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->m_Controls = __this_00;
  UIControl::_ctor((UIControl *)__this,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}



// void UIProps_UIPropsIcon__Draw (UIProps_UIPropsIcon_o* __this, const MethodInfo* method);
// RVA 0x86bbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps.UIPropsIcon::Draw(UIProps_UIPropsIcon *__this,void *method)

{
  UIPanelX *__this_00;
  undefined8 uVar1;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  UIProps_UIPropsIcon *pUStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uVar1 = CONCAT44(method,__this);
  if (__this->m_background != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,5);
    uVar1 = (*(code *)*uStack_10)(uStack_14);
    if (__this->m_propsIcon != (UIImage *)0x0) {
      func_0x00e97d5c(&uStack_14,5);
      (*(code *)*uStack_10)(uStack_14);
      return;
    }
  }
  uVar1 = func_0x00e899f0((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  __this_00 = (UIPanelX *)uVar1;
  uStack_18 = 0x8abf5;
  pUStack_20 = __this;
  iStack_1c = (int)register0x00000054 + -8;
  UIPanelX::Destory(__this_00,(void *)((ulonglong)uVar1 >> 0x20));
  if (__this_00[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].monitor != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  return;
}



// void UIProps_UIPropsIcon__Destory (UIProps_UIPropsIcon_o* __this, const MethodInfo* method);
// RVA 0x86bf4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps.UIPropsIcon::Destory(UIProps_UIPropsIcon *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Destory((UIPanelX *)__this,method);
  if (__this->m_background != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_propsIcon != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}



// void UIProps_UIPropsIcon__SetParentEx (UIProps_UIPropsIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x86c2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps.UIPropsIcon::SetParentEx(UIProps_UIPropsIcon *__this,void *parent,void *method)

{
  undefined8 uVar1;
  
  if (__this->m_background != (UIImage *)0x0) {
    UIControl::SetParent((UIControl *)__this->m_background,parent,(void *)0x0);
    if (__this->m_propsIcon != (UIImage *)0x0) {
      UIControl::SetParent((UIControl *)__this->m_propsIcon,parent,(void *)0x0);
      __this->m_Parent = parent;
      return;
    }
  }
  uVar1 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
  return;
}



// UnityEngine_Rect_o UIProps_UIPropsIcon__get_Rect (UIProps_UIPropsIcon_o* __this, const MethodInfo* method);
// RVA 0x86c60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIProps.UIPropsIcon::get_Rect(UIProps_UIPropsIcon *__this,void *method)

{
  UnityEngine_Rect UVar1;
  
  UVar1 = UIControl::get_Rect((UIControl *)__this,method);
  return UVar1;
}



// void UIProps_UIPropsIcon__set_Rect (UIProps_UIPropsIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x86c6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps.UIPropsIcon::set_Rect(UIProps_UIPropsIcon *__this,UnityEngine_Rect value,void *method)

{
  UnityEngine_Rect value_00;
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect clip_rect_00;
  UnityEngine_Rect value_01;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  void *method_00;
  int iVar4;
  int extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  float extraout_r2_01;
  int extraout_r3;
  undefined4 extraout_r3_00;
  float extraout_r3_01;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined4 extraout_s3;
  undefined8 extraout_d1_01;
  undefined4 extraout_s3_00;
  undefined8 extraout_d1_02;
  undefined8 extraout_d1_03;
  undefined8 extraout_d1_04;
  undefined8 uVar5;
  undefined4 in_stack_00000000;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  void *pvStack_5c;
  int **ppiStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_40;
  UIProps_UIPropsIcon *pUStack_3c;
  void *pvStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  uStack_28 = in_stack_00000000;
  iStack_24 = 0;
  UIControl::set_Rect((UIControl *)__this,value,method);
  if (__this->m_background != (UIImage *)0x0) {
    uStack_28 = in_stack_00000000;
    iStack_24 = 0;
    value_00.m_YMin = (float)extraout_s1;
    value_00.m_XMin = (float)extraout_s0;
    value_00.m_Width = (float)(int)extraout_d1;
    value_00.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
    UIImage::set_Rect(__this->m_background,value_00,method);
    if (__this->m_propsIcon != (UIImage *)0x0) {
      iStack_24 = 0;
      value_01.m_YMin = (float)extraout_s1_00;
      value_01.m_XMin = (float)extraout_s0_00;
      value_01.m_Width = (float)(int)extraout_d1_00;
      value_01.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
      UIImage::set_Rect(__this->m_propsIcon,value_01,method);
      return;
    }
  }
  iStack_64 = func_0x00e899f0();
  clip_rect.m_Height = (float)extraout_s3;
  clip_rect.m_Width = (float)extraout_s2;
  uStack_2c = 0x8acc3;
  iStack_40 = 0;
  pUStack_3c = __this;
  pvStack_34 = method;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (*(UIControlVisible **)(iStack_64 + 0x3c) != (UIControlVisible *)0x0) {
    uStack_50 = uStack_28;
    uStack_4c = 0;
    clip_rect.m_YMin = (float)extraout_s1_01;
    clip_rect.m_XMin = (float)extraout_s0_01;
    UIControlVisible::SetClip(*(UIControlVisible **)(iStack_64 + 0x3c),clip_rect,method_00);
    in_stack_00000000 = uStack_28;
    if (*(UIControlVisible **)(iStack_64 + 0x40) != (UIControlVisible *)0x0) {
      uStack_50 = uStack_28;
      uStack_4c = 0;
      clip_rect_00.m_YMin = (float)extraout_s1_02;
      clip_rect_00.m_XMin = (float)extraout_s0_02;
      clip_rect_00.m_Width = (float)(int)extraout_d1_01;
      clip_rect_00.m_Height = (float)(int)((ulonglong)extraout_d1_01 >> 0x20);
      UIControlVisible::SetClip(*(UIControlVisible **)(iStack_64 + 0x40),clip_rect_00,method_00);
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  iVar3 = iStack_40;
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  uStack_54 = 0x8ad0f;
  uStack_68 = 0;
  iStack_70 = extraout_r3;
  uStack_6c = in_stack_00000000;
  uStack_60 = extraout_r2;
  pvStack_5c = method_00;
  ppiStack_58 = &piStack_30;
  if (cRam0141c6a8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c6a8 = '\x01';
  }
  if (iVar3 == 3) {
    if (iVar4 == *(int *)(iVar1 + 0x44)) {
      func_0x00e97d5c(&uStack_78,4,iVar1);
      iVar3 = (*(code *)*puStack_74)(uStack_78,extraout_r2_00,extraout_r3_00);
      if (iVar3 == 1) {
        if (*(int *)(iVar1 + 8) == 0) {
          iVar3 = func_0x00e899f0();
          __this_00.m_Height = (float)extraout_s3_00;
          __this_00.m_Width = (float)extraout_s2_00;
          uStack_b0 = uStack_6c;
          uStack_ac = uStack_68;
          iStack_a8 = iStack_64;
          uStack_a4 = uStack_60;
          if (iStack_70 == 3) {
            __this_00.m_YMin = (float)extraout_s1_03;
            __this_00.m_XMin = (float)extraout_s0_03;
            UnityEngine.Rect::get_xMin(__this_00,&uStack_b0);
            if ((((extraout_r2_01 < extraout_r0) ||
                 (__this_01.m_YMin = extraout_r0, __this_01.m_XMin = extraout_r0,
                 __this_01.m_Width = (float)(int)extraout_d1_02,
                 __this_01.m_Height = (float)(int)((ulonglong)extraout_d1_02 >> 0x20),
                 UnityEngine.Rect::get_xMax(__this_01,&uStack_b0), extraout_r0_00 <= extraout_r2_01)
                 ) || (__this_02.m_YMin = extraout_r0_00, __this_02.m_XMin = extraout_r0_00,
                      __this_02.m_Width = (float)(int)extraout_d1_03,
                      __this_02.m_Height = (float)(int)((ulonglong)extraout_d1_03 >> 0x20),
                      UnityEngine.Rect::get_yMin(__this_02,&uStack_b0),
                      extraout_r3_01 < extraout_r0_01)) ||
               ((__this_03.m_YMin = extraout_r0_01, __this_03.m_XMin = extraout_r0_01,
                __this_03.m_Width = (float)(int)extraout_d1_04,
                __this_03.m_Height = (float)(int)((ulonglong)extraout_d1_04 >> 0x20),
                UnityEngine.Rect::get_yMax(__this_03,&uStack_b0),
                extraout_r1 != *(int *)(iVar3 + 0x44) || (extraout_r0_02 <= extraout_r3_01)))) {
              *(undefined4 *)(iVar3 + 0x44) = 0xffffffff;
            }
          }
          else if (iStack_70 == 0) {
            *(int *)(iVar3 + 0x44) = extraout_r1;
          }
          return;
        }
        func_0x00e97d9c(&uStack_78,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_74)(uStack_78,iVar1,1,0);
        *(undefined4 *)(iVar1 + 0x44) = 0xffffffff;
      }
    }
  }
  else if (iVar3 == 0) {
    *(int *)(iVar1 + 0x44) = iVar4;
  }
  return;
}



// void UIProps_UIPropsIcon__SetClip (UIProps_UIPropsIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x86cc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps.UIPropsIcon::SetClip
               (UIProps_UIPropsIcon *__this,UnityEngine_Rect clip_rect,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect clip_rect_00;
  int iVar1;
  undefined4 uVar2;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  int iVar3;
  int extraout_r1;
  undefined4 in_r2;
  undefined4 extraout_r2;
  float extraout_r2_00;
  int in_r3;
  undefined4 extraout_r3;
  float extraout_r3_00;
  undefined4 unaff_r10;
  int unaff_r11;
  int iVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined8 extraout_d1;
  undefined4 extraout_s3;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  undefined8 uVar5;
  undefined4 in_stack_00000000;
  undefined4 uStack_88;
  int iStack_84;
  UIProps_UIPropsIcon *pUStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  UIProps_UIPropsIcon *pUStack_3c;
  undefined4 uStack_38;
  void *pvStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  
  iVar4 = unaff_r11;
  if (__this->m_background != (UIImage *)0x0) {
    iVar4 = 0;
    uStack_24 = 0;
    UIControlVisible::SetClip((UIControlVisible *)__this->m_background,clip_rect,method);
    unaff_r10 = in_stack_00000000;
    if (__this->m_propsIcon != (UIImage *)0x0) {
      uStack_24 = 0;
      clip_rect_00.m_YMin = (float)extraout_s1;
      clip_rect_00.m_XMin = (float)extraout_s0;
      clip_rect_00.m_Width = (float)(int)extraout_d1;
      clip_rect_00.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
      UIControlVisible::SetClip((UIControlVisible *)__this->m_propsIcon,clip_rect_00,method);
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  uStack_2c = 0x8ad0f;
  iStack_48 = in_r3;
  uStack_44 = unaff_r10;
  iStack_40 = iVar4;
  pUStack_3c = __this;
  uStack_38 = in_r2;
  pvStack_34 = method;
  iStack_30 = (int)register0x00000054 + -8;
  if (cRam0141c6a8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c6a8 = '\x01';
  }
  if (unaff_r11 == 3) {
    if (iVar3 == *(int *)(iVar1 + 0x44)) {
      func_0x00e97d5c(&uStack_50,4,iVar1);
      iVar4 = (*(code *)*puStack_4c)(uStack_50,extraout_r2,extraout_r3);
      if (iVar4 == 1) {
        if (*(int *)(iVar1 + 8) == 0) {
          iVar4 = func_0x00e899f0();
          __this_00.m_Height = (float)extraout_s3;
          __this_00.m_Width = (float)extraout_s2;
          uStack_88 = uStack_44;
          iStack_84 = iStack_40;
          pUStack_80 = pUStack_3c;
          uStack_7c = uStack_38;
          if (iStack_48 == 3) {
            __this_00.m_YMin = (float)extraout_s1_00;
            __this_00.m_XMin = (float)extraout_s0_00;
            UnityEngine.Rect::get_xMin(__this_00,&uStack_88);
            if ((((extraout_r2_00 < extraout_r0) ||
                 (__this_01.m_YMin = extraout_r0, __this_01.m_XMin = extraout_r0,
                 __this_01.m_Width = (float)(int)extraout_d1_00,
                 __this_01.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20),
                 UnityEngine.Rect::get_xMax(__this_01,&uStack_88), extraout_r0_00 <= extraout_r2_00)
                 ) || (__this_02.m_YMin = extraout_r0_00, __this_02.m_XMin = extraout_r0_00,
                      __this_02.m_Width = (float)(int)extraout_d1_01,
                      __this_02.m_Height = (float)(int)((ulonglong)extraout_d1_01 >> 0x20),
                      UnityEngine.Rect::get_yMin(__this_02,&uStack_88),
                      extraout_r3_00 < extraout_r0_01)) ||
               ((__this_03.m_YMin = extraout_r0_01, __this_03.m_XMin = extraout_r0_01,
                __this_03.m_Width = (float)(int)extraout_d1_02,
                __this_03.m_Height = (float)(int)((ulonglong)extraout_d1_02 >> 0x20),
                UnityEngine.Rect::get_yMax(__this_03,&uStack_88),
                extraout_r1 != *(int *)(iVar4 + 0x44) || (extraout_r0_02 <= extraout_r3_00)))) {
              *(undefined4 *)(iVar4 + 0x44) = 0xffffffff;
            }
          }
          else if (iStack_48 == 0) {
            *(int *)(iVar4 + 0x44) = extraout_r1;
          }
          return;
        }
        func_0x00e97d9c(&uStack_50,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_4c)(uStack_50,iVar1,1,0);
        *(undefined4 *)(iVar1 + 0x44) = 0xffffffff;
      }
    }
  }
  else if (unaff_r11 == 0) {
    *(int *)(iVar1 + 0x44) = iVar3;
  }
  return;
}



// bool UIProps_UIPropsIcon__HandleInput (UIProps_UIPropsIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x86d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIProps.UIPropsIcon::HandleInput(UIProps_UIPropsIcon *__this,UITouchInner touch,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  undefined4 uVar1;
  int iVar2;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  int extraout_r1;
  float extraout_r2;
  float extraout_r3;
  int unaff_r8;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  undefined1 auStack_60 [16];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c6a8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c6a8 = '\x01';
  }
  if (touch.phase == 3) {
    if (touch.fingerId == __this->m_TouchFingerId) {
      func_0x00e97d5c(&uStack_28,4,__this);
      iVar2 = (*(code *)*puStack_24)(uStack_28);
      if (iVar2 == 1) {
        if (__this->m_Parent != (void *)0x0) {
          func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_24)(uStack_28,__this,1,0);
          __this->m_TouchFingerId = -1;
          return true;
        }
        iVar2 = func_0x00e899f0();
        __this_00.m_Height = (float)extraout_s3;
        __this_00.m_Width = (float)extraout_s2;
        if (unaff_r8 == 3) {
          __this_00.m_YMin = (float)extraout_s1;
          __this_00.m_XMin = (float)extraout_s0;
          UnityEngine.Rect::get_xMin(__this_00,auStack_60);
          if ((((extraout_r0 <= extraout_r2) &&
               (__this_01.m_YMin = extraout_r0, __this_01.m_XMin = extraout_r0,
               __this_01.m_Width = (float)(int)extraout_d1,
               __this_01.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20),
               UnityEngine.Rect::get_xMax(__this_01,auStack_60), extraout_r2 < extraout_r0_00)) &&
              (__this_02.m_YMin = extraout_r0_00, __this_02.m_XMin = extraout_r0_00,
              __this_02.m_Width = (float)(int)extraout_d1_00,
              __this_02.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20),
              UnityEngine.Rect::get_yMin(__this_02,auStack_60), extraout_r0_01 <= extraout_r3)) &&
             ((__this_03.m_YMin = extraout_r0_01, __this_03.m_XMin = extraout_r0_01,
              __this_03.m_Width = (float)(int)extraout_d1_01,
              __this_03.m_Height = (float)(int)((ulonglong)extraout_d1_01 >> 0x20),
              UnityEngine.Rect::get_yMax(__this_03,auStack_60),
              extraout_r1 == *(int *)(iVar2 + 0x44) && (extraout_r3 < extraout_r0_02)))) {
            return true;
          }
          *(undefined4 *)(iVar2 + 0x44) = 0xffffffff;
        }
        else if (unaff_r8 == 0) {
          *(int *)(iVar2 + 0x44) = extraout_r1;
        }
        return false;
      }
    }
  }
  else if (touch.phase == 0) {
    __this->m_TouchFingerId = touch.fingerId;
  }
  return false;
}



// bool UIProps_UIPropsIcon__TouchActive (UIProps_UIPropsIcon_o* __this, UITouchInner_o touch, UnityEngine_Rect_o active, const MethodInfo* method);
// RVA 0x86dc8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIProps.UIPropsIcon::TouchActive
               (UIProps_UIPropsIcon *__this,UITouchInner touch,UnityEngine_Rect active,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  void *apvStack_30 [4];
  
  apvStack_30[0] = method;
  if (touch.phase == 3) {
    UnityEngine.Rect::get_xMin(active,apvStack_30);
    if ((((extraout_r0 <= touch.position.x) &&
         (__this_00.m_YMin = extraout_r0, __this_00.m_XMin = extraout_r0,
         __this_00.m_Width = (float)(int)extraout_d1,
         __this_00.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20),
         UnityEngine.Rect::get_xMax(__this_00,apvStack_30), touch.position.x < extraout_r0_00)) &&
        (__this_01.m_YMin = extraout_r0_00, __this_01.m_XMin = extraout_r0_00,
        __this_01.m_Width = (float)(int)extraout_d1_00,
        __this_01.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20),
        UnityEngine.Rect::get_yMin(__this_01,apvStack_30), extraout_r0_01 <= touch.position.y)) &&
       ((__this_02.m_YMin = extraout_r0_01, __this_02.m_XMin = extraout_r0_01,
        __this_02.m_Width = (float)(int)extraout_d1_01,
        __this_02.m_Height = (float)(int)((ulonglong)extraout_d1_01 >> 0x20),
        UnityEngine.Rect::get_yMax(__this_02,apvStack_30), touch.fingerId == __this->m_TouchFingerId
        && (touch.position.y < extraout_r0_02)))) {
      return true;
    }
    __this->m_TouchFingerId = -1;
  }
  else if (touch.phase == 0) {
    __this->m_TouchFingerId = touch.fingerId;
  }
  return false;
}



