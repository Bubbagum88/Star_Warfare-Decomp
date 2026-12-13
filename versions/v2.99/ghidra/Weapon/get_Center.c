// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o Weapon__get_Center (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d03e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Weapon::get_Center(Weapon *__this,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  UnityEngine_Vector3 in_q0;
  
  pvVar1 = *(void **)((int)method + 0xdc);
  uVar2 = *(undefined4 *)((int)method + 0xe0);
  __this->klass = *(void **)((int)method + 0xd8);
  __this->monitor = pvVar1;
  *(undefined4 *)&__this->attacked = uVar2;
  return in_q0;
}
