// UISliderAvatar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAvatar__Create (UISliderAvatar_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x42b80c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::Create(UISliderAvatar *__this,UnitUI *ui,void *method)

{
  __this->m_UIHandler = __this;
  __this->m_state = 1;
  UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
  __this->m_Enable = true;
  return;
}
