// UISliderNum - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISliderNum__GetScrollerState (UISliderNum_o* __this, const MethodInfo* method);
// RVA 0x503e54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderNum::GetScrollerState(UISliderNum *__this,void *method)

{
  UIScroller *pUVar1;
  
  pUVar1 = __this->m_scroller;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  return pUVar1->m_Moving;
}
