// UIButtonBase - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonBase___ctor (UIButtonBase_o* __this, const MethodInfo* method);
// RVA 0xf9c84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::_ctor(UIButtonBase *__this,void *method)

{
  void *method_00;
  
  UIControl::_ctor((UIControl *)__this,method);
  __this->m_SpriteSet = (void *)0x0;
  UIControlVisible::CreateSprite((UIControlVisible *)__this,3,method_00);
  __this->m_State = 0;
  return;
}
