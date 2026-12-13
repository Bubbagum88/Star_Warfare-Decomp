// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine__ResetMissile (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x1c37f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ResetMissile(SatanMachine *__this,void *method)

{
  float extraout_r0;
  
  __this->launchMissileTimes = 0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastMissileTime = extraout_r0;
  return;
}
