// Weapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Weapon__SetLastAttackTimeShared (Weapon_o* __this, const MethodInfo* method);
// RVA 0xd0310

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
