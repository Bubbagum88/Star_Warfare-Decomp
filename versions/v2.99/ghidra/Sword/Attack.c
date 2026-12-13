// Sword - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sword__Attack (Sword_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x17ffd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::Attack(Sword *__this,float deltaTime,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  Player *pPVar1;
  
  __this->attacked = false;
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
