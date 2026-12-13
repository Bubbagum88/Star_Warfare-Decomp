// LaserCannon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LaserCannon__SetShootTimeNow (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0x1fdebc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserCannon::SetShootTimeNow(LaserCannon *__this,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  Player *pPVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  pPVar1 = __this->player;
  if (pPVar1 == (Player *)0x0) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  pPVar1-><LastAttackTimeShared>k__BackingField = extraout_r0_00;
  return;
}
