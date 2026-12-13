// UIControl - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIControl__set_Rect (UIControl_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x498060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControl::set_Rect(UIControl *__this,UnityEngine_Rect value,void *method)

{
  float in_r2;
  float in_r3;
  float in_stack_00000000;
  
  (__this->m_Rect).m_XMin = (float)method;
  (__this->m_Rect).m_YMin = in_r2;
  (__this->m_Rect).m_Width = in_r3;
  (__this->m_Rect).m_Height = in_stack_00000000;
  return;
}
