// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool SatanMachine__IsCanShotLaser (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12d924

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::IsCanShotLaser(SatanMachine *__this,void *method)

{
  undefined4 extraout_r0;
  float extraout_r0_00;
  int targetID;
  bool bVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  
  bVar1 = false;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar2 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->lastLaserTime),2,0x20);
  if (__this->laserInterval <= (float)uVar2) {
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
