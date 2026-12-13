// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine__SetIdleTimeNow (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x1c0dd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::SetIdleTimeNow(SatanMachine *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastIdleTime = extraout_r0;
  return;
}
