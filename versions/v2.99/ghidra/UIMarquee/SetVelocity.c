// UIMarquee - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIMarquee__SetVelocity (UIMarquee_o* __this, float velocity, float min, float max, const MethodInfo* method);
// RVA 0x414150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::SetVelocity(UIMarquee *__this,float velocity,float min,float max,void *method)

{
  float in_r2;
  float in_r3;
  
  __this->m_velocity = (float)method;
  __this->m_velocityMin = in_r2;
  __this->m_velocityMax = in_r3;
  return;
}
