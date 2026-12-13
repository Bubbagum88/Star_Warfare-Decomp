// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Enemy__CouldEnterAttackState (Enemy_o* __this, const MethodInfo* method);
// RVA 0x118a20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::CouldEnterAttackState(Enemy *__this,void *method)

{
  float extraout_r0;
  undefined4 extraout_s1;
  undefined8 uVar1;
  
  get_SqrDistanceFromPlayer(__this,method);
  uVar1 = CONCAT44(extraout_s1,__this->attackRange);
  uVar1 = FloatVectorMult(uVar1,uVar1,2,0x20);
  return extraout_r0 < (float)uVar1;
}
