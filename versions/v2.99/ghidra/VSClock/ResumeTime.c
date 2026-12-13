// VSClock - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VSClock__ResumeTime (VSClock_o* __this, const MethodInfo* method);
// RVA 0x2caf74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSClock::ResumeTime(VSClock *__this,void *method)

{
  __this->clockRunning = true;
  return;
}
