// UISliderProps - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISliderProps__GetScrollerState (UISliderProps_o* __this, const MethodInfo* method);
// RVA 0x505890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderProps::GetScrollerState(UISliderProps *__this,void *method)

{
  UIScroller *pUVar1;
  
  pUVar1 = __this->m_scroller;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  return pUVar1->m_Moving;
}
