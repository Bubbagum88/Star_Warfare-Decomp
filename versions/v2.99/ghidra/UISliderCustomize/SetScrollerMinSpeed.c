// UISliderCustomize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderCustomize__SetScrollerMinSpeed (UISliderCustomize_o* __this, int32_t min, const MethodInfo* method);
// RVA 0x42eed4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::SetScrollerMinSpeed(UISliderCustomize *__this,int min,void *method)

{
  UIScroller *pUVar1;
  
  pUVar1 = __this->m_scroller;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->m_MinSpeed = min;
  return;
}
