// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Weapon__set_Center (Weapon_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);
// RVA 0x2d03f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_Center(Weapon *__this,UnityEngine_Vector3 value,void *method)

{
  float in_r2;
  float in_r3;
  
  (__this->center).x = (float)method;
  (__this->center).y = in_r2;
  (__this->center).z = in_r3;
  return;
}
