// ThirdPersonStandardCameraScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o ThirdPersonStandardCameraScript__get_ReticlePosition (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x652fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
ThirdPersonStandardCameraScript::get_ReticlePosition
          (ThirdPersonStandardCameraScript *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0xd0);
  __this->klass = *(void **)((int)method + 0xcc);
  __this->monitor = pvVar1;
  return in_d0;
}
