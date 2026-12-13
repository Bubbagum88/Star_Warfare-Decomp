// Armor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o Armor__get_Center (Armor_o* __this, const MethodInfo* method);
// RVA 0x3ea7fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Armor::get_Center(Armor *__this,void *method)

{
  void *pvVar1;
  int iVar2;
  UnityEngine_Vector3 in_q0;
  
  pvVar1 = *(void **)((int)method + 0x1c);
  iVar2 = *(int *)((int)method + 0x20);
  __this->klass = *(void **)((int)method + 0x18);
  __this->monitor = pvVar1;
  __this->armorType = iVar2;
  return in_q0;
}
