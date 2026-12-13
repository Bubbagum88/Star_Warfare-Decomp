// TimeManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TimeManager___ctor (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x1895f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeManager::_ctor(TimeManager *__this,void *method)

{
  undefined8 uVar1;
  
  if (cRam00e722f3 == '\0') {
    func_0x00b9583c(0x2986);
    cRam00e722f3 = '\x01';
  }
  __this->running = true;
  __this->averagePingCount = 10;
  uVar1 = func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor((Timer *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
  __this->pingSendTimer = (Timer *)uVar1;
  __this->InterplolationBackTime = 0x1c2;
  return;
}
