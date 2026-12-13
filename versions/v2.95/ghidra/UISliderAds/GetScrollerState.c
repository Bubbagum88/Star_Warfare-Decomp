// UISliderAds - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UISliderAds__GetScrollerState (UISliderAds_o* __this, const MethodInfo* method);
// RVA 0x214e54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderAds::GetScrollerState(UISliderAds *__this,void *method)

{
  UIScroller *pUVar1;
  
  pUVar1 = __this->m_scroller;
  if (pUVar1 == (UIScroller *)0x0) {
    pUVar1 = (UIScroller *)func_0x00e899f0();
  }
  return pUVar1->m_Moving;
}
