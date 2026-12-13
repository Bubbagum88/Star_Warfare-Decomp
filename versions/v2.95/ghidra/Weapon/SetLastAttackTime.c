// Weapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Weapon__SetLastAttackTime (Weapon_o* __this, float time, const MethodInfo* method);
// RVA 0xdef3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::SetLastAttackTime(Weapon *__this,float time,void *method)

{
  __this->lastAttackTime = (float)method;
  return;
}
