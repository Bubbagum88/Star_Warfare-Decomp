// VSClock - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VSClock__StopTime (VSClock_o* __this, const MethodInfo* method);
// RVA 0x7d800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSClock::StopTime(VSClock *__this,void *method)

{
  __this->clockRunning = false;
  return;
}
