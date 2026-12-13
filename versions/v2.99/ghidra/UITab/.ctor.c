// UITab - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITab___ctor (UITab_o* __this, const MethodInfo* method);
// RVA 0x51fda4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::_ctor(UITab *__this,void *method)

{
  __this->m_TouchFingerId = -1;
  UIControlVisible::_ctor((UIControlVisible *)__this,(void *)0x0);
  UIControlVisible::CreateSprite((UIControlVisible *)__this,2,(void *)0x0);
  __this->m_State = 0;
  return;
}
