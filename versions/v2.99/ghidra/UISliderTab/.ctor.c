// UISliderTab - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderTab___ctor (UISliderTab_o* __this, const MethodInfo* method);
// RVA 0x50ddc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::_ctor(UISliderTab *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  UIScroller *__this_01;
  void *__this_02;
  
  if (cRam00e73144 == '\0') {
    func_0x00b9583c(0x2e92);
    method = (void *)0x1;
    cRam00e73144 = '\x01';
  }
  __this_01 = (UIScroller *)func_0x00bcd2dc(_DAT_00e65bc0,method);
  UIScroller::_ctor(__this_01,(void *)0x0);
  __this->m_scroller = __this_01;
  __this_02 = (void *)func_0x00bcd2dc(_DAT_00e65d30);
  System.Collections.Generic.List<Renderer>::_ctor(__this_02,_DAT_00e698d0);
  __this->tabList = __this_02;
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
