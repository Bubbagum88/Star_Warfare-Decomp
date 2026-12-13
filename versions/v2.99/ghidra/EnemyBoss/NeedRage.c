// EnemyBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool EnemyBoss__NeedRage (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x227e58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemyBoss::NeedRage(EnemyBoss *__this,void *method)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (__this->mindState == 1) {
    return false;
  }
  fVar1 = (float)VectorSignedToFloat(__this->maxHp,(byte)(in_fpscr >> 0x16) & 3);
  fVar3 = (float)VectorSignedToFloat(__this->hitTimesForRage,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorSignedToFloat(__this->maxHp - __this->hp,(byte)(in_fpscr >> 0x16) & 3);
  fVar3 = fVar1 * __this->hpPercentagePerHit * fVar3;
  if (fVar3 < fVar2) {
    __this->mindState = (uint)(fVar3 < fVar2);
  }
  return fVar3 < fVar2;
}
