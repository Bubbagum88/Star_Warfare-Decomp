// UISliderStage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderStage__SetClipRect (UISliderStage_o* __this, UnityEngine_Rect_o clip, const MethodInfo* method);
// RVA 0x5084e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::SetClipRect(UISliderStage *__this,UnityEngine_Rect clip,void *method)

{
  float in_r2;
  float in_r3;
  float in_stack_00000000;
  
  (__this->m_showRect).m_XMin = (float)method;
  (__this->m_showRect).m_YMin = in_r2;
  (__this->m_showRect).m_Width = in_r3;
  (__this->m_showRect).m_Height = in_stack_00000000;
  return;
}
