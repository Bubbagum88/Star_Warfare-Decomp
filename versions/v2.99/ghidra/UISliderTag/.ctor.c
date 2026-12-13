// UISliderTag - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderTag___ctor (UISliderTag_o* __this, const MethodInfo* method);
// RVA 0x50f214

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::_ctor(UISliderTag *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  UIScroller *__this_01;
  void *pvVar1;
  
  if (cRam00e7314c == '\0') {
    func_0x00b9583c(0x2e9b);
    method = (void *)0x1;
    cRam00e7314c = '\x01';
  }
  __this_01 = (UIScroller *)func_0x00bcd2dc(_DAT_00e65bc0,method);
  UIScroller::_ctor(__this_01,(void *)0x0);
  __this->m_scroller = __this_01;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65d34);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e698f0);
  __this->m_tagLst = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65d34);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e698f0);
  __this->m_drawTagLst = pvVar1;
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
