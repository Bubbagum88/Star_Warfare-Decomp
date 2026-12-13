// UISliderTag.UITagIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
