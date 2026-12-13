// UISliderIAP - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISliderIAP__GetScrollerState (UISliderIAP_o* __this, const MethodInfo* method);
// RVA 0x4fb764

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderIAP::GetScrollerState(UISliderIAP *__this,void *method)

{
  UIScroller *pUVar1;
  
  pUVar1 = __this->m_scroller;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  return pUVar1->m_Moving;
}
