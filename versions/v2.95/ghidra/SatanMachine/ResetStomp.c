// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SatanMachine__ResetStomp (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12e3d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ResetStomp(SatanMachine *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastStompTime = extraout_r0;
  return;
}
