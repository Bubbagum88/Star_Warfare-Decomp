// UISliderAvatar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAvatar__SetInfos (UISliderAvatar_o* __this, UnityEngine_Vector2_o pos, float iconWidth, float iconHeight, const MethodInfo* method);
// RVA 0x42b850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::SetInfos
               (UISliderAvatar *__this,UnityEngine_Vector2 pos,float iconWidth,float iconHeight,
               void *method)

{
  float in_r2;
  float in_r3;
  float in_stack_00000000;
  
  __this->m_IconHeight = in_stack_00000000;
  (__this->m_centerPos).x = (float)method;
  (__this->m_centerPos).y = in_r2;
  __this->m_IconWidth = in_r3;
  return;
}
