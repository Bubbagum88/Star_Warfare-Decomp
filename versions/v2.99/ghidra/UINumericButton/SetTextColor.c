// UINumericButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UINumericButton__SetTextColor (UINumericButton_o* __this, UnityEngine_Color_o normalColor, UnityEngine_Color_o pressedColor, const MethodInfo* method);
// RVA 0x416958

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SetTextColor
               (UINumericButton *__this,UnityEngine_Color normalColor,UnityEngine_Color pressedColor
               ,void *method)

{
  float in_r2;
  float in_r3;
  float in_stack_00000000;
  float in_stack_00000004;
  float in_stack_00000008;
  float in_stack_0000000c;
  float in_stack_00000010;
  
  (__this->m_NormalColor).r = (float)method;
  (__this->m_NormalColor).g = in_r2;
  (__this->m_NormalColor).b = in_r3;
  (__this->m_NormalColor).a = in_stack_00000000;
  (__this->m_PressedColor).r = in_stack_00000004;
  (__this->m_PressedColor).g = in_stack_00000008;
  (__this->m_PressedColor).b = in_stack_0000000c;
  (__this->m_PressedColor).a = in_stack_00000010;
  return;
}
