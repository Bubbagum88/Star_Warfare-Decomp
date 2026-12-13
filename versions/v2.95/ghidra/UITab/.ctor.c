// UITab - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITab___ctor (UITab_o* __this, const MethodInfo* method);
// RVA 0xfacfc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::_ctor(UITab *__this,void *method)

{
  void *method_00;
  
  __this->m_TouchFingerId = -1;
  UIControl::_ctor((UIControl *)__this,method);
  __this->m_SpriteSet = (void *)0x0;
  UIControlVisible::CreateSprite((UIControlVisible *)__this,2,method_00);
  __this->m_State = 0;
  return;
}
