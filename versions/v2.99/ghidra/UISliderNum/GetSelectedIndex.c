// UISliderNum - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UISliderNum__GetSelectedIndex (UISliderNum_o* __this, const MethodInfo* method);
// RVA 0x503df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UISliderNum::GetSelectedIndex(UISliderNum *__this,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  UIScroller *pUVar1;
  
  pUVar1 = __this->m_scroller;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  UIScroller::get_ScrollerPos(pUVar1,(void *)0x0);
  pUVar1 = __this->m_scroller;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  UIScroller::get_Spacing(pUVar1,(void *)0x0);
  return (int)(extraout_r0 / extraout_r0_00);
}
