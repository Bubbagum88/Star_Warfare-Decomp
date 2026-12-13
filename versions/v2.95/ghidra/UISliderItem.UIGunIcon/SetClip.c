// UISliderItem.UIGunIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
