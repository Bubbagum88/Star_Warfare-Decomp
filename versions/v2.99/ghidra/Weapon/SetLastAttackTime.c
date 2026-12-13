// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Weapon__SetLastAttackTime (Weapon_o* __this, float time, const MethodInfo* method);
// RVA 0x2d24c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::SetLastAttackTime(Weapon *__this,float time,void *method)

{
  __this->lastAttackTime = (float)method;
  return;
}
