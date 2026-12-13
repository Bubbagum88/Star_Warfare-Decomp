// UIMarquee - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIMarquee__Play (UIMarquee_o* __this, float velocity, float acceleration, int32_t dest, const MethodInfo* method);
// RVA 0x4146d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Play(UIMarquee *__this,float velocity,float acceleration,int dest,void *method)

{
  int in_r3;
  
  __this->m_bStop = false;
  __this->m_destIndex = in_r3;
  __this->m_velocity = (float)dest;
  __this->m_acceleration = (float)method;
  return;
}
