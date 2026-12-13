// TimeManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t TimeManager__get_AveragePing (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x1a3db4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int TimeManager::get_AveragePing(TimeManager *__this,void *method)

{
  undefined8 in_d0;
  undefined8 uVar1;
  
  uVar1 = FPToFixed(CONCAT44((int)((ulonglong)in_d0 >> 0x20),__this->averagePing),0,0,3,0x20);
  return (int)uVar1;
}
