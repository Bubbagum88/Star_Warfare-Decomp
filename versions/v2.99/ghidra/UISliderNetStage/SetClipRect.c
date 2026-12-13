// UISliderNetStage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderNetStage__SetClipRect (UISliderNetStage_o* __this, UnityEngine_Rect_o clip, const MethodInfo* method);
// RVA 0x501c10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::SetClipRect(UISliderNetStage *__this,UnityEngine_Rect clip,void *method)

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
