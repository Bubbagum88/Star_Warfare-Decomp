// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Enemy__CouldMakeNextAttack (Enemy_o* __this, const MethodInfo* method);
// RVA 0x1189f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::CouldMakeNextAttack(Enemy *__this,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_s3;
  undefined8 uVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s3,__this->lastAttackTime),2,0x20);
  return __this->attackFrequency <= (float)uVar1;
}
