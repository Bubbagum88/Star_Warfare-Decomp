// TimeManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TimeManager___ctor (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x1a388c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeManager::_ctor(TimeManager *__this,void *method)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (cRam0141ddf0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141ddf0 = '\x01';
  }
  __this->running = true;
  __this->averagePingCount = 10;
  uVar2 = func_0x00e919f4(uVar1);
  Timer::_ctor((Timer *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
  __this->pingSendTimer = (Timer *)uVar2;
  __this->InterplolationBackTime = 0x1c2;
  return;
}
