// UISliderAvatar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAvatar__SetSelection (UISliderAvatar_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x42b99c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::SetSelection(UISliderAvatar *__this,int index,void *method)

{
  UIScroller *pUVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  
  pUVar1 = __this->m_scroller;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674();
    fVar3 = fRam00000070;
    func_0x00bbf674();
  }
  else {
    fVar3 = pUVar1->m_Spacing;
  }
  fVar2 = (float)VectorSignedToFloat(index,(byte)(in_fpscr >> 0x16) & 3);
  pUVar1->m_ScrollerPos = fVar2 * fVar3;
  __this->m_selection = index;
  return;
}
