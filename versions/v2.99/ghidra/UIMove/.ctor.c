// UIMove - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIMove___ctor (UIMove_o* __this, const MethodInfo* method);
// RVA 0x414edc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMove::_ctor(UIMove *__this,void *method)

{
  float fStack_18;
  float fStack_14;
  
  UIControl::_ctor((UIControl *)__this,(void *)0x0);
  __this->m_FingerId = -1;
  fStack_14 = 0.0;
  fStack_18 = 0.0;
  func_0x00ae916c(&fStack_18,0,0,0);
  (__this->m_TouchPosition).x = fStack_18;
  (__this->m_TouchPosition).y = fStack_14;
  __this->m_Move = false;
  return;
}
