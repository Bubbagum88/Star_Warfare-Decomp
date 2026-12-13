// Scorpion - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Scorpion__CouldEnterAttackState (Scorpion_o* __this, const MethodInfo* method);
// RVA 0x1316d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scorpion::CouldEnterAttackState(Scorpion *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined8 uVar2;
  
  Enemy::get_SqrDistanceFromPlayer((Enemy *)__this,(void *)0x0);
  Enemy::get_AttackRange((Enemy *)__this,(void *)0x0);
  Enemy::get_AttackRange((Enemy *)__this,(void *)0x0);
  uVar2 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                          CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
  if (((float)uVar2 <= extraout_r0) || (__this->seePlayer == false)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}
