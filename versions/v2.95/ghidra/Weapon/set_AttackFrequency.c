// Weapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Weapon__set_AttackFrequency (Weapon_o* __this, float value, const MethodInfo* method);
// RVA 0xdf2b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_AttackFrequency(Weapon *__this,float value,void *method)

{
  __this->attackFrenquency = (float)method;
  return;
}
