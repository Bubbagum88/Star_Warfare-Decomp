// Weapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Weapon__set_Damage (Weapon_o* __this, float value, const MethodInfo* method);
// RVA 0xdef84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_Damage(Weapon *__this,float value,void *method)

{
  __this->damage = (float)method;
  return;
}
