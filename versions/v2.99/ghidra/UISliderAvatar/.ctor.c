// UISliderAvatar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAvatar___ctor (UISliderAvatar_o* __this, const MethodInfo* method);
// RVA 0x42b764

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::_ctor(UISliderAvatar *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  void *__this_01;
  undefined8 uVar1;
  
  if (cRam00e72e3f == '\0') {
    func_0x00b9583c(0x2e2f);
    method = (void *)0x1;
    cRam00e72e3f = '\x01';
  }
  __this_01 = (void *)func_0x00bcd2dc(_DAT_00e65d0c,method);
  System.Collections.Generic.List<Renderer>::_ctor(__this_01,_DAT_00e697b8);
  __this->m_avatar3D = __this_01;
  uVar1 = func_0x00bcd2dc(_DAT_00e65bc0);
  UIScroller::_ctor((UIScroller *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
  __this->m_scroller = (UIScroller *)uVar1;
  if (cRam00e72de0 == '\0') {
    func_0x00b9583c(0x2dc4);
    cRam00e72de0 = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->m_Controls = __this_00;
  UIControl::_ctor((UIControl *)__this,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}
