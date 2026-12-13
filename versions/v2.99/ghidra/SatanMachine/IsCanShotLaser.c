// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool SatanMachine__IsCanShotLaser (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x1c1bb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::IsCanShotLaser(SatanMachine *__this,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  int targetID;
  bool bVar1;
  
  bVar1 = false;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (__this->laserInterval <= extraout_r0 - __this->lastLaserTime) {
    bVar1 = false;
    Enemy::GetNearestDistanceToPlayer((Enemy *)__this,(void *)0x0);
    if (extraout_r0_00 < __this->startLaserDistance) {
      targetID = Enemy::GetNearestPlayer((Enemy *)__this,(void *)0x0);
      Enemy::ChangeTargetPlayer((Enemy *)__this,targetID,(void *)0x0);
      bVar1 = true;
    }
  }
  return bVar1;
}
