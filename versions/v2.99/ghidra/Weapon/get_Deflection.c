// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o Weapon__get_Deflection (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d4b0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 Weapon::get_Deflection(Weapon *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0x7c);
  __this->klass = *(void **)((int)method + 0x78);
  __this->monitor = pvVar1;
  return in_d0;
}
