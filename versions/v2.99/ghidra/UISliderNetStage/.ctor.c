// UISliderNetStage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderNetStage___ctor (UISliderNetStage_o* __this, const MethodInfo* method);
// RVA 0x501854

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::_ctor(UISliderNetStage *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  void *pvVar1;
  UIScroller *__this_01;
  
  if (cRam00e73101 == '\0') {
    func_0x00b9583c(0x2e54);
    method = (void *)0x1;
    cRam00e73101 = '\x01';
  }
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65d1c,method);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e6981c);
  __this->m_StageIcons = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65d1c);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e6981c);
  __this->m_drawStageIcons = pvVar1;
  __this_01 = (UIScroller *)func_0x00bcd2dc(_DAT_00e65bc0);
  UIScroller::_ctor(__this_01,(void *)0x0);
  __this->m_scroller = __this_01;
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
