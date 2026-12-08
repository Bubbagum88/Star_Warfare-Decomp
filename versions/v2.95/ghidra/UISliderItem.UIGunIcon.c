// UISliderItem.UIGunIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderItem_UIGunIcon___ctor (UISliderItem_UIGunIcon_o* __this, const MethodInfo* method);
// RVA 0x8dc58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem.UIGunIcon::_ctor(UIPanelX *__this,void *method)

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



// void UISliderItem_UIGunIcon__Draw (UISliderItem_UIGunIcon_o* __this, const MethodInfo* method);
// RVA 0x8dc5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem.UIGunIcon::Draw(UISliderItem_UIGunIcon *__this,void *method)

{
  UIPanelX *__this_00;
  undefined4 extraout_r1;
  undefined8 uVar1;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  UISliderItem_UIGunIcon *pUStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uVar1 = CONCAT44(method,__this);
  if (__this->m_background != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,5);
    uVar1 = (*(code *)*uStack_10)(uStack_14);
    if (__this->m_gunIcon != (UIImage *)0x0) {
      func_0x00e97d5c(&uStack_14,5);
      (*(code *)*uStack_10)(uStack_14);
      uVar1 = CONCAT44(extraout_r1,(uint)__this->m_hasCDTimer);
      if (__this->m_hasCDTimer != 0) {
        if (__this->m_gunDisableIcon == (UIImage *)0x0) goto LAB_00091caa;
        func_0x00e97d5c(&uStack_14,5);
        (*(code *)*uStack_10)(uStack_14);
      }
      return;
    }
  }
LAB_00091caa:
  uVar1 = func_0x00e899f0((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  __this_00 = (UIPanelX *)uVar1;
  uStack_18 = 0x91caf;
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
  if (__this_00[1].m_Parent != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  return;
}



// void UISliderItem_UIGunIcon__Destory (UISliderItem_UIGunIcon_o* __this, const MethodInfo* method);
// RVA 0x8dcb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem.UIGunIcon::Destory(UISliderItem_UIGunIcon *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Destory((UIPanelX *)__this,method);
  if (__this->m_background != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_gunIcon != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_gunDisableIcon != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}



// void UISliderItem_UIGunIcon__SetClip (UISliderItem_UIGunIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x8dcfc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem.UIGunIcon::SetClip
               (UISliderItem_UIGunIcon *__this,UnityEngine_Rect clip_rect,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  System_Collections_ArrayList *__this_00;
  UIControl *__this_01;
  undefined4 uVar3;
  void *pvVar4;
  undefined8 uVar5;
  
  if (__this->m_background != (UIImage *)0x0) {
    UIControlVisible::SetClip((UIControlVisible *)__this->m_background,clip_rect,method);
    if (__this->m_gunIcon != (UIImage *)0x0) {
      UIControlVisible::SetClip((UIControlVisible *)__this->m_gunIcon,clip_rect,method);
      return;
    }
  }
  __this_01 = (UIControl *)func_0x00e899f0();
  if (cRam0141c718 == '\0') {
    uVar3 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x477);
    *(undefined4 *)PTR_DAT_0127d33c = uVar3;
    uVar3 = func_0x00e8e864(0x80000281);
    *(undefined4 *)PTR_DAT_0127d2fc = uVar3;
    cRam0141c718 = '\x01';
  }
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
  UIScroller::_ctor((UIScroller *)uVar5,(void *)((ulonglong)uVar5 >> 0x20));
  __this_01[1].m_Parent = (UIScroller *)uVar5;
  puVar2 = PTR_DAT_0127d33c;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d33c);
  puVar1 = PTR_DAT_0127d2fc;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127d2fc);
  *(void **)&__this_01[1].m_Visible = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)puVar1);
  __this_01[1].m_ClipRect.m_XMin = (float)pvVar4;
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



