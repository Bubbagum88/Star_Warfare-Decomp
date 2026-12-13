// NetworkTransform - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o NetworkTransform__get_Pos (NetworkTransform_o* __this, const MethodInfo* method);
// RVA 0x6f348

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 NetworkTransform::get_Pos(NetworkTransform *__this,void *method)

{
  UnityEngine_Vector3 in_q0;
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)((int)method + 8);
  (__this-><Pos>k__BackingField).x = *(float *)((int)method + 0x10);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  return in_q0;
}
