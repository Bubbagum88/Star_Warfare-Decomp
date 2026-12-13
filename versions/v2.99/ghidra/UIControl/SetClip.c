// UIControl - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIControl__SetClip (UIControl_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x4a5618

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControl::SetClip(UIControl *__this,UnityEngine_Rect clip_rect,void *method)

{
  float in_r2;
  float in_r3;
  float in_stack_00000000;
  
  __this->m_Clip = true;
  (__this->m_ClipRect).m_XMin = (float)method;
  (__this->m_ClipRect).m_YMin = in_r2;
  (__this->m_ClipRect).m_Width = in_r3;
  (__this->m_ClipRect).m_Height = in_stack_00000000;
  return;
}
