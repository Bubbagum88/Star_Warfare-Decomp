// UIProps - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIProps__SetIdleTimer (UIProps_o* __this, float timer, const MethodInfo* method);
// RVA 0x8842c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::SetIdleTimer(UIProps *__this,float timer,void *method)

{
  __this->m_idleTimer = (float)method;
  return;
}
