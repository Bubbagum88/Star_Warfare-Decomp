// Armor - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o Armor__get_Center (Armor_o* __this, const MethodInfo* method);
// RVA 0xaa4dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Armor::get_Center(Armor *__this,void *method)

{
  UnityEngine_Vector3 in_q0;
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)((int)method + 0x18);
  __this->armorType = *(int *)((int)method + 0x20);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  return in_q0;
}
