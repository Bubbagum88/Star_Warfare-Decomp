// Weapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o Weapon__get_Center (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddd00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Weapon::get_Center(Weapon *__this,void *method)

{
  UnityEngine_Vector3 in_q0;
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)((int)method + 0xc4);
  *(undefined4 *)&__this->attacked = *(undefined4 *)((int)method + 0xcc);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  return in_q0;
}
