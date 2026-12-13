// VSClock - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VSClock__StopTime (VSClock_o* __this, const MethodInfo* method);
// RVA 0x2caf50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSClock::StopTime(VSClock *__this,void *method)

{
  __this->clockRunning = false;
  return;
}
