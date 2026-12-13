// VSClock - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VSClock__Restart (VSClock_o* __this, const MethodInfo* method);
// RVA 0x2caeec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSClock::Restart(VSClock *__this,void *method)

{
  __this->currentTime = 0.0;
  __this->clockRunning = true;
  __this->sentTimeUpRequest = false;
  return;
}
