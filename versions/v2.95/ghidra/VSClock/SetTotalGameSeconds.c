// VSClock - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VSClock__SetTotalGameSeconds (VSClock_o* __this, int32_t seconds, const MethodInfo* method);
// RVA 0x7d7d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSClock::SetTotalGameSeconds(VSClock *__this,int seconds,void *method)

{
  __this->totalGameSeconds = seconds;
  return;
}
