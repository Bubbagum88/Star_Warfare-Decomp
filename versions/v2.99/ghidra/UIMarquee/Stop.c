// UIMarquee - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIMarquee__Stop (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x4146e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Stop(UIMarquee *__this,void *method)

{
  __this->m_bStop = true;
  __this->m_velocity = 0.0;
  __this->m_acceleration = 0.0;
  return;
}
