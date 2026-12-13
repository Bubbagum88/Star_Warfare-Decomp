// TimeManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TimeManager__ResyncClock (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x1a3e74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeManager::ResyncClock(TimeManager *__this,void *method)

{
  __this->resetClock = true;
  return;
}
