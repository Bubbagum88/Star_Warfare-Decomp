// PenerateHitInfo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool PenerateHitInfo__CouldHit (PenerateHitInfo_o* __this, const MethodInfo* method);
// RVA 0x2f5668

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PenerateHitInfo::CouldHit(PenerateHitInfo *__this,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  float fVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  fVar1 = extraout_r0 - __this->lastHitTime;
  if (0.3 < fVar1) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->lastHitTime = extraout_r0_00;
  }
  return 0.3 < fVar1;
}
