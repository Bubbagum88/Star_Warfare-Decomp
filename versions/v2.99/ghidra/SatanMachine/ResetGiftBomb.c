// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine__ResetGiftBomb (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x1c4ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ResetGiftBomb(SatanMachine *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastGiftBombTime = extraout_r0;
  return;
}
