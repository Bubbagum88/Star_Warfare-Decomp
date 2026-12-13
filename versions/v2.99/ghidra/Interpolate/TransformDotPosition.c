// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o Interpolate__TransformDotPosition (Il2CppObject* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x1f3138

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Interpolate::TransformDotPosition(void *__this,UnityEngine_Transform *t,void *method)

{
  UnityEngine_Vector3 UVar1;
  
  if (method == (void *)0x0) {
    func_0x00bbf674();
  }
  UVar1 = UnityEngine.Transform::get_position(__this,method);
  return UVar1;
}
