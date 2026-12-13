// TimeManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t TimeManager__get_NetworkTime (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x18aa50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int TimeManager::get_NetworkTime(TimeManager *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  return (int)(__this->lastServerTime + (extraout_r0 - __this->lastLocalTime) * 1000.0) +
         __this->AdjustTime;
}
