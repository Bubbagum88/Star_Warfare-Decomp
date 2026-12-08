// UISliderTag.UITagIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderTag_UITagIcon___ctor (UISliderTag_UITagIcon_o* __this, const MethodInfo* method);
// RVA 0x99d68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag.UITagIcon::_ctor(UIPanelX *__this,void *method)

{
  undefined4 uVar1;
  System_Collections_ArrayList *__this_00;
  
  if (cRam0141c68c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    method = (void *)0x1;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar1,method);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->m_Controls = __this_00;
  UIControl::_ctor((UIControl *)__this,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}



// void UISliderTag_UITagIcon__Draw (UISliderTag_UITagIcon_o* __this, const MethodInfo* method);
// RVA 0x99d6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag.UITagIcon::Draw(UISliderTag_UITagIcon *__this,void *method)

{
  int iVar1;
  int iVar2;
  void *method_00;
  void *parent;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect clip_rect;
  undefined8 uVar3;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  void *pvStack_58;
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
  
  uVar3 = CONCAT44(method,__this);
  if (__this->m_background != (UIImage *)0x0) {
    func_0x00e97d5c(&iStack_14,5);
    uVar3 = (*(code *)*puStack_10)(iStack_14);
    if (__this->m_tagIcon != (UIImage *)0x0) {
      func_0x00e97d5c(&iStack_14,5);
      (*(code *)*puStack_10)(iStack_14);
      return;
    }
  }
  iVar1 = func_0x00e899f0((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  clip_rect.m_YMin = (float)extraout_var._0_4_;
  clip_rect.m_Width = (float)extraout_var._4_4_;
  clip_rect.m_Height = (float)extraout_var._8_4_;
  clip_rect.m_XMin = extraout_s0;
  uStack_18 = 0x9dda5;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (*(UIControlVisible **)(iVar1 + 0x3c) != (UIControlVisible *)0x0) {
    iStack_3c = iStack_14;
    uStack_38 = 0;
    UIControlVisible::SetClip(*(UIControlVisible **)(iVar1 + 0x3c),clip_rect,method_00);
    if (*(UIControlVisible **)(iVar1 + 0x40) != (UIControlVisible *)0x0) {
      iStack_3c = iStack_14;
      uStack_38 = 0;
      UIControlVisible::SetClip(*(UIControlVisible **)(iVar1 + 0x40),clip_rect,method_00);
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  parent = (void *)((ulonglong)uVar3 >> 0x20);
  iVar2 = (int)uVar3;
  uStack_40 = 0x9ddef;
  iStack_4c = iVar1;
  ppiStack_44 = &piStack_1c;
  if (*(UIControl **)(iVar2 + 0x3c) != (UIControl *)0x0) {
    UIControl::SetParent(*(UIControl **)(iVar2 + 0x3c),parent,(void *)0x0);
    if (*(UIControl **)(iVar2 + 0x40) != (UIControl *)0x0) {
      UIControl::SetParent(*(UIControl **)(iVar2 + 0x40),parent,(void *)0x0);
      *(void **)(iVar2 + 8) = parent;
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_50 = 0x9de23;
  pvStack_58 = parent;
  pppiStack_54 = &ppiStack_44;
  if (*(int *)(iVar1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_60,7);
    (*(code *)*puStack_5c)(uStack_60);
    if (*(int *)(iVar1 + 0x40) != 0) {
      func_0x00e97d5c(&uStack_60,7);
      (*(code *)*puStack_5c)(uStack_60);
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
  return;
}



// void UISliderTag_UITagIcon__SetClip (UISliderTag_UITagIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x99da4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag.UITagIcon::SetClip
               (UISliderTag_UITagIcon *__this,UnityEngine_Rect clip_rect,void *method)

{
  int iVar1;
  void *parent;
  undefined8 uVar2;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  void *pvStack_44;
  int **ppiStack_40;
  undefined4 uStack_3c;
  UISliderTag_UITagIcon *pUStack_38;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_24;
  
  if (__this->m_background != (UIImage *)0x0) {
    iStack_24 = 0;
    UIControlVisible::SetClip((UIControlVisible *)__this->m_background,clip_rect,method);
    if (__this->m_tagIcon != (UIImage *)0x0) {
      iStack_24 = 0;
      UIControlVisible::SetClip((UIControlVisible *)__this->m_tagIcon,clip_rect,method);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  parent = (void *)((ulonglong)uVar2 >> 0x20);
  iVar1 = (int)uVar2;
  uStack_2c = 0x9ddef;
  pUStack_38 = __this;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (*(UIControl **)(iVar1 + 0x3c) != (UIControl *)0x0) {
    UIControl::SetParent(*(UIControl **)(iVar1 + 0x3c),parent,(void *)0x0);
    if (*(UIControl **)(iVar1 + 0x40) != (UIControl *)0x0) {
      UIControl::SetParent(*(UIControl **)(iVar1 + 0x40),parent,(void *)0x0);
      *(void **)(iVar1 + 8) = parent;
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_3c = 0x9de23;
  pvStack_44 = parent;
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
  uVar2 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
  return;
}



// void UISliderTag_UITagIcon__SetParentEx (UISliderTag_UITagIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x99df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag.UITagIcon::SetParentEx(UISliderTag_UITagIcon *__this,void *parent,void *method)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  void *pvStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  if (__this->m_background != (UIImage *)0x0) {
    UIControl::SetParent((UIControl *)__this->m_background,parent,(void *)0x0);
    if (__this->m_tagIcon != (UIImage *)0x0) {
      UIControl::SetParent((UIControl *)__this->m_tagIcon,parent,(void *)0x0);
      __this->m_Parent = parent;
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_14 = 0x9de23;
  pvStack_1c = parent;
  iStack_18 = (int)register0x00000054 + -8;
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
  UIControl::get_Rect((UIControl *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
  return;
}



// void UISliderTag_UITagIcon__Destory (UISliderTag_UITagIcon_o* __this, const MethodInfo* method);
// RVA 0x99e24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag.UITagIcon::Destory(UISliderTag_UITagIcon *__this,void *method)

{
  undefined8 uVar1;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  uVar1 = CONCAT44(method,__this);
  if (__this->m_background != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    uVar1 = (*(code *)*puStack_10)(uStack_14);
    if (__this->m_tagIcon != (UIImage *)0x0) {
      func_0x00e97d5c(&uStack_14,7);
      (*(code *)*puStack_10)(uStack_14);
      return;
    }
  }
  uVar1 = func_0x00e899f0((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  UIControl::get_Rect((UIControl *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
  return;
}



// UnityEngine_Rect_o UISliderTag_UITagIcon__get_Rect (UISliderTag_UITagIcon_o* __this, const MethodInfo* method);
// RVA 0x99e5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UISliderTag.UITagIcon::get_Rect(UISliderTag_UITagIcon *__this,void *method)

{
  UnityEngine_Rect UVar1;
  
  UVar1 = UIControl::get_Rect((UIControl *)__this,method);
  return UVar1;
}



// void UISliderTag_UITagIcon__set_Rect (UISliderTag_UITagIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x99e68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag.UITagIcon::set_Rect
               (UISliderTag_UITagIcon *__this,UnityEngine_Rect value,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  System_Collections_ArrayList *__this_00;
  UIControl *__this_01;
  undefined4 uVar3;
  void *pvVar4;
  undefined8 uVar5;
  
  UIControl::set_Rect((UIControl *)__this,value,method);
  if (__this->m_background != (UIImage *)0x0) {
    UIImage::set_Rect(__this->m_background,value,method);
    if (__this->m_tagIcon != (UIImage *)0x0) {
      UIImage::set_Rect(__this->m_tagIcon,value,method);
      return;
    }
  }
  __this_01 = (UIControl *)func_0x00e899f0();
  if (cRam0141c7f0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x486);
    *(undefined4 *)PTR_DAT_0127d358 = uVar3;
    uVar3 = func_0x00e8e864(0x8000029d);
    *(undefined4 *)PTR_DAT_0127d318 = uVar3;
    cRam0141c7f0 = '\x01';
  }
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
  UIScroller::_ctor((UIScroller *)uVar5,(void *)((ulonglong)uVar5 >> 0x20));
  __this_01[1].m_Parent = (UIScroller *)uVar5;
  puVar2 = PTR_DAT_0127d358;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d358);
  puVar1 = PTR_DAT_0127d318;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127d318);
  __this_01[1].m_ClipRect.m_Height = (float)pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)puVar1);
  __this_01[2].klass = pvVar4;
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



