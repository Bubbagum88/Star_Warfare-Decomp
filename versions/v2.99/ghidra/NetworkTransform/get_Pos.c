// NetworkTransform - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o NetworkTransform__get_Pos (NetworkTransform_o* __this, const MethodInfo* method);
// RVA 0x2e0090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 NetworkTransform::get_Pos(NetworkTransform *__this,void *method)

{
  void *pvVar1;
  float fVar2;
  UnityEngine_Vector3 in_q0;
  
  pvVar1 = *(void **)((int)method + 0xc);
  fVar2 = *(float *)((int)method + 0x10);
  __this->klass = *(void **)((int)method + 8);
  __this->monitor = pvVar1;
  (__this-><Pos>k__BackingField).x = fVar2;
  return in_q0;
}
