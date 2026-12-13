// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float SatanMachine__GetIdleTimeDuration (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x1c0df4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float SatanMachine::GetIdleTimeDuration(SatanMachine *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  return extraout_r0 - __this->lastIdleTime;
}
