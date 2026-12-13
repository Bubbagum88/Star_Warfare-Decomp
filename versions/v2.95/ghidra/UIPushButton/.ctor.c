// UIPushButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPushButton___ctor (UIPushButton_o* __this, const MethodInfo* method);
// RVA 0xea56c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPushButton::_ctor(UIPushButton *__this,void *method)

{
  void *method_00;
  
  UIControl::_ctor((UIControl *)__this,method);
  __this->m_SpriteSet = (void *)0x0;
  UIControlVisible::CreateSprite((UIControlVisible *)__this,3,method_00);
  __this->m_State = 0;
  __this->m_FingerId = -1;
  return;
}
