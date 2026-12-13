// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Weapon__SetLastAttackTimeShared (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d4108

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::SetLastAttackTimeShared(Weapon *__this,void *method)

{
  float extraout_r0;
  Player *pPVar1;
  
  pPVar1 = __this->player;
  if (pPVar1 == (Player *)0x0) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  pPVar1-><LastAttackTimeShared>k__BackingField = extraout_r0;
  return;
}
