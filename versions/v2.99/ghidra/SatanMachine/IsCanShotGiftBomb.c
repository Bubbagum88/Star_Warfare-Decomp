// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool SatanMachine__IsCanShotGiftBomb (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x1c17dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::IsCanShotGiftBomb(SatanMachine *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  return __this->giftBombInterval <= extraout_r0 - __this->lastGiftBombTime;
}
