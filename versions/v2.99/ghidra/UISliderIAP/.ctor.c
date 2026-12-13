// UISliderIAP - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP___ctor (UISliderIAP_o* __this, const MethodInfo* method);
// RVA 0x4fb190

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::_ctor(UISliderIAP *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  void *__this_01;
  UIScroller *__this_02;
  
  if (cRam00e730e7 == '\0') {
    func_0x00b9583c(0x2e41);
    method = (void *)0x1;
    cRam00e730e7 = '\x01';
  }
  __this_01 = (void *)func_0x00bcd2dc(_DAT_00e65d10,method);
  System.Collections.Generic.List<Renderer>::_ctor(__this_01,_DAT_00e697d8);
  __this->m_IAPIcons = __this_01;
  __this_02 = (UIScroller *)func_0x00bcd2dc(_DAT_00e65bc0);
  UIScroller::_ctor(__this_02,(void *)0x0);
  __this->m_scroller = __this_02;
  if (cRam00e72de0 == '\0') {
    func_0x00b9583c(0x2dc4,0);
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
