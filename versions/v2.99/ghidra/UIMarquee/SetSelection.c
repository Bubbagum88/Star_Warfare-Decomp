// UIMarquee - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIMarquee__SetSelection (UIMarquee_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x4146a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::SetSelection(UIMarquee *__this,int index,void *method)

{
  uint in_fpscr;
  float fVar1;
  
  fVar1 = (float)VectorSignedToFloat(index,(byte)(in_fpscr >> 0x16) & 3);
  __this->m_marqueePos = fVar1 * __this->m_spacing;
  __this->m_selectIndex = index;
  return;
}
