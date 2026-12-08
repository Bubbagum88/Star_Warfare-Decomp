// UIMarquee.UINumIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIMarquee_UINumIcon___ctor (UIMarquee_UINumIcon_o* __this, const MethodInfo* method);
// RVA 0x84f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee.UINumIcon::_ctor(UIMarquee_UINumIcon *__this,void *method)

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



// void UIMarquee_UINumIcon__Draw (UIMarquee_UINumIcon_o* __this, const MethodInfo* method);
// RVA 0x84f5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee.UINumIcon::Draw(UIMarquee_UINumIcon *__this,void *method)

{
  undefined8 uVar1;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->m_background != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_10,5);
    (*(code *)*puStack_c)(uStack_10);
    return;
  }
  uVar1 = func_0x00e899f0();
  UIPanelX::Destory((UIPanelX *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
  if (((UIPanelX *)uVar1)[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_24,7);
    (*(code *)*puStack_20)(uStack_24);
  }
  return;
}



// void UIMarquee_UINumIcon__Destory (UIMarquee_UINumIcon_o* __this, const MethodInfo* method);
// RVA 0x84f80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee.UINumIcon::Destory(UIMarquee_UINumIcon *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Destory((UIPanelX *)__this,method);
  if (__this->m_background != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}



// void UIMarquee_UINumIcon__SetParentEx (UIMarquee_UINumIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x84fa4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee.UINumIcon::SetParentEx(UIMarquee_UINumIcon *__this,void *parent,void *method)

{
  UIImage *__this_00;
  
  __this_00 = __this->m_background;
  if (__this_00 == (UIImage *)0x0) {
    __this_00 = (UIImage *)func_0x00e899f0();
  }
  UIControl::SetParent((UIControl *)__this_00,parent,(void *)0x0);
  __this->m_Parent = parent;
  return;
}



// UnityEngine_Rect_o UIMarquee_UINumIcon__get_Rect (UIMarquee_UINumIcon_o* __this, const MethodInfo* method);
// RVA 0x84fcc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIMarquee.UINumIcon::get_Rect(UIMarquee_UINumIcon *__this,void *method)

{
  UnityEngine_Rect UVar1;
  
  UVar1 = UIControl::get_Rect((UIControl *)__this,method);
  return UVar1;
}



// void UIMarquee_UINumIcon__set_Rect (UIMarquee_UINumIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x84fd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee.UINumIcon::set_Rect(UIMarquee_UINumIcon *__this,UnityEngine_Rect value,void *method)

{
  int *piVar1;
  System_Collections_ArrayList *__this_00;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  UIControl *__this_01;
  void *__this_02;
  void *method_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect clip_rect;
  undefined8 uVar5;
  undefined4 in_stack_00000000;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_58;
  UIMarquee_UINumIcon *pUStack_54;
  void *pvStack_4c;
  int **ppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  UIMarquee_UINumIcon *pUStack_38;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  uStack_28 = in_stack_00000000;
  iStack_24 = 0;
  UIControl::set_Rect((UIControl *)__this,value,method);
  if (__this->m_background != (UIImage *)0x0) {
    iStack_24 = 0;
    UIImage::set_Rect(__this->m_background,value,method);
    return;
  }
  iVar2 = func_0x00e899f0();
  clip_rect.m_YMin = (float)extraout_var._0_4_;
  clip_rect.m_Width = (float)extraout_var._4_4_;
  clip_rect.m_Height = (float)extraout_var._8_4_;
  clip_rect.m_XMin = extraout_s0;
  uStack_2c = 0x89019;
  pUStack_38 = __this;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (*(UIControlVisible **)(iVar2 + 0x3c) != (UIControlVisible *)0x0) {
    uStack_40 = uStack_28;
    uStack_3c = 0;
    UIControlVisible::SetClip(*(UIControlVisible **)(iVar2 + 0x3c),clip_rect,method_00);
    return;
  }
  uVar5 = func_0x00e899f0();
  piVar1 = piStack_30;
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  iVar2 = (int)uVar5;
  uStack_44 = 0x89037;
  uStack_58 = 0;
  pUStack_54 = __this;
  pvStack_4c = method;
  ppiStack_48 = &piStack_30;
  if (cRam0141c668 == '\0') {
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141c668 = '\x01';
  }
  if (piVar1 == (int *)0x3) {
    if (iVar4 == *(int *)(iVar2 + 0x40)) {
      func_0x00e97d5c(&uStack_68,4,iVar2);
      iVar4 = (*(code *)*puStack_64)(uStack_68,extraout_r2,extraout_r3);
      if (iVar4 == 1) {
        if (*(int *)(iVar2 + 8) == 0) {
          __this_01 = (UIControl *)func_0x00e899f0();
          if (cRam0141c66c == '\0') {
            uVar3 = func_0x00e8e7f8(0x46f);
            *(undefined4 *)PTR_DAT_0127d32c = uVar3;
            uVar3 = func_0x00e8e864(0x80000271);
            *(undefined4 *)PTR_DAT_0127d2ec = uVar3;
            cRam0141c66c = '\x01';
          }
          __this_02 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d32c);
          System.Collections.Generic.List<Cookie>::_ctor(__this_02,*(void **)PTR_DAT_0127d2ec);
          __this_01[1].m_Parent = __this_02;
          if (cRam0141c68c == '\x01') {
            uVar3 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar3 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar3;
            cRam0141c68c = '\x01';
          }
          __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar3);
          System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
          __this_01[1].klass = __this_00;
          UIControl::_ctor(__this_01,(void *)0x0);
          UIControl::set_Visible(__this_01,false,(void *)0x0);
          __this_01->m_Enable = false;
          return;
        }
        func_0x00e97d9c(&uStack_68,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_64)(uStack_68,iVar2,0,0,0,puStack_64);
        *(undefined4 *)(iVar2 + 0x40) = 0xffffffff;
      }
    }
  }
  else if (piVar1 == (int *)0x0) {
    *(int *)(iVar2 + 0x40) = iVar4;
  }
  return;
}



// void UIMarquee_UINumIcon__SetClip (UIMarquee_UINumIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x85018

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee.UINumIcon::SetClip
               (UIMarquee_UINumIcon *__this,UnityEngine_Rect clip_rect,void *method)

{
  System_Collections_ArrayList *__this_00;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  UIControl *__this_01;
  void *__this_02;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int unaff_r7;
  undefined8 uVar4;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  
  if (__this->m_background != (UIImage *)0x0) {
    UIControlVisible::SetClip((UIControlVisible *)__this->m_background,clip_rect,method);
    return;
  }
  uVar4 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar4 >> 0x20);
  iVar1 = (int)uVar4;
  if (cRam0141c668 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c668 = '\x01';
  }
  if (unaff_r7 == 3) {
    if (iVar3 == *(int *)(iVar1 + 0x40)) {
      func_0x00e97d5c(&uStack_40,4,iVar1);
      iVar3 = (*(code *)*puStack_3c)(uStack_40,extraout_r2,extraout_r3);
      if (iVar3 == 1) {
        if (*(int *)(iVar1 + 8) == 0) {
          __this_01 = (UIControl *)func_0x00e899f0();
          if (cRam0141c66c == '\0') {
            uVar2 = func_0x00e8e7f8(0x46f);
            *(undefined4 *)PTR_DAT_0127d32c = uVar2;
            uVar2 = func_0x00e8e864(0x80000271);
            *(undefined4 *)PTR_DAT_0127d2ec = uVar2;
            cRam0141c66c = '\x01';
          }
          __this_02 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d32c);
          System.Collections.Generic.List<Cookie>::_ctor(__this_02,*(void **)PTR_DAT_0127d2ec);
          __this_01[1].m_Parent = __this_02;
          if (cRam0141c68c == '\x01') {
            uVar2 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar2 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar2;
            cRam0141c68c = '\x01';
          }
          __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar2);
          System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
          __this_01[1].klass = __this_00;
          UIControl::_ctor(__this_01,(void *)0x0);
          UIControl::set_Visible(__this_01,false,(void *)0x0);
          __this_01->m_Enable = false;
          return;
        }
        func_0x00e97d9c(&uStack_40,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_3c)(uStack_40,iVar1,0,0,0,puStack_3c);
        *(undefined4 *)(iVar1 + 0x40) = 0xffffffff;
      }
    }
  }
  else if (unaff_r7 == 0) {
    *(int *)(iVar1 + 0x40) = iVar3;
  }
  return;
}



// bool UIMarquee_UINumIcon__HandleInput (UIMarquee_UINumIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x85038

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIMarquee.UINumIcon::HandleInput(UIMarquee_UINumIcon *__this,UITouchInner touch,void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  int iVar2;
  UIControl *__this_01;
  void *__this_02;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c668 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c668 = '\x01';
  }
  if (touch.phase == 3) {
    if (touch.fingerId == __this->m_TouchFingerId) {
      func_0x00e97d5c(&uStack_28,4,__this);
      iVar2 = (*(code *)*puStack_24)(uStack_28);
      if (iVar2 == 1) {
        if (__this->m_Parent != (void *)0x0) {
          func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_24)(uStack_28,__this,0,0,0,puStack_24);
          __this->m_TouchFingerId = -1;
          return true;
        }
        __this_01 = (UIControl *)func_0x00e899f0();
        if (cRam0141c66c == '\0') {
          uVar1 = func_0x00e8e7f8(0x46f);
          *(undefined4 *)PTR_DAT_0127d32c = uVar1;
          uVar1 = func_0x00e8e864(0x80000271);
          *(undefined4 *)PTR_DAT_0127d2ec = uVar1;
          cRam0141c66c = '\x01';
        }
        __this_02 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d32c);
        System.Collections.Generic.List<Cookie>::_ctor(__this_02,*(void **)PTR_DAT_0127d2ec);
        __this_01[1].m_Parent = __this_02;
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
        __this_01[1].klass = __this_00;
        UIControl::_ctor(__this_01,(void *)0x0);
        UIControl::set_Visible(__this_01,false,(void *)0x0);
        __this_01->m_Enable = false;
        return SUB41(__this_01,0);
      }
    }
  }
  else if (touch.phase == 0) {
    __this->m_TouchFingerId = touch.fingerId;
  }
  return false;
}



