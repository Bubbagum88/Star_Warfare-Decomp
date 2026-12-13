// VSClock - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VSClock__SetCurrentTime (VSClock_o* __this, float currentTime, const MethodInfo* method);
// RVA 0x2caf48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSClock::SetCurrentTime(VSClock *__this,float currentTime,void *method)

{
  __this->currentTime = (float)method;
  return;
}
