// EnemyBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool EnemyBoss__NeedRage (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e0e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemyBoss::NeedRage(EnemyBoss *__this,void *method)

{
  int iVar1;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (__this->mindState != 1) {
    iVar1 = __this->maxHp;
    uVar2 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    uVar4 = FixedToFP(CONCAT44((int)((ulonglong)in_d1 >> 0x20),__this->hitTimesForRage),0,0,0,0x20);
    iVar1 = iVar1 - __this->hp;
    uVar3 = FloatVectorMult(uVar2,CONCAT44((int)((ulonglong)in_d0 >> 0x20),
                                           __this->hpPercentagePerHit),2,0x20);
    uVar2 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    uVar3 = FloatVectorMult(uVar3,uVar4,2,0x20);
    if ((float)uVar3 < (float)uVar2) {
      __this->mindState = 1;
      return true;
    }
  }
  return false;
}
