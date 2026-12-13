// UISliderCustomize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderCustomize__SetSelection (UISliderCustomize_o* __this, float index, const MethodInfo* method);
// RVA 0x42ef3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::SetSelection(UISliderCustomize *__this,float index,void *method)

{
  UIScroller *pUVar1;
  float fVar2;
  
  pUVar1 = __this->m_scroller;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674();
    fVar2 = fRam00000070;
    func_0x00bbf674();
  }
  else {
    fVar2 = pUVar1->m_Spacing;
  }
  pUVar1->m_ScrollerPos = fVar2 * (float)method;
  __this->m_selectIndex = (uint)(0.0 < (float)method) * (int)(float)method;
  return;
}
