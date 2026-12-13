// UIProps - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIProps__Hide (UIProps_o* __this, const MethodInfo* method);
// RVA 0x42065c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::Hide(UIProps *__this,void *method)

{
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}
