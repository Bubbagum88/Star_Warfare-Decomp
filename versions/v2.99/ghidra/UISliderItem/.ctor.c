// UISliderItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderItem___ctor (UISliderItem_o* __this, const MethodInfo* method);
// RVA 0x4ff938

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::_ctor(UISliderItem *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  UIScroller *__this_01;
  void *pvVar1;
  
  if (cRam00e730f7 == '\0') {
    func_0x00b9583c(0x2e4a);
    method = (void *)0x1;
    cRam00e730f7 = '\x01';
  }
  __this_01 = (UIScroller *)func_0x00bcd2dc(_DAT_00e65bc0,method);
  UIScroller::_ctor(__this_01,(void *)0x0);
  __this->m_scroller = __this_01;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65d14);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e697f4);
  __this->m_gunLst = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65d14);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e697f4);
  __this->m_drawGunLst = pvVar1;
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
