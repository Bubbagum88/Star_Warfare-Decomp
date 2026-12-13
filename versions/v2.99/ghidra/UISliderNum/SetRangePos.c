// UISliderNum - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderNum__SetRangePos (UISliderNum_o* __this, int32_t min, int32_t max, const MethodInfo* method);
// RVA 0x503984

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::SetRangePos(UISliderNum *__this,int min,int max,void *method)

{
  __this->m_maxPos = max;
  __this->m_minPos = min;
  return;
}
