// UIWheelButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIWheelButton___ctor (UIWheelButton_o* __this, const MethodInfo* method);
// RVA 0x2acc48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWheelButton::_ctor(UIWheelButton *__this,void *method)

{
  float fStack_18;
  float fStack_14;
  
  UIButtonBase::_ctor((UIButtonBase *)__this,(void *)0x0);
  __this->m_FingerId = -1;
  fStack_14 = 0.0;
  fStack_18 = 0.0;
  func_0x00ae916c(&fStack_18,0,0,0);
  (__this->m_Center).x = fStack_18;
  (__this->m_Center).y = fStack_14;
  __this->m_Direction = 0.0;
  return;
}
