// ThirdPersonStandardCameraScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ThirdPersonStandardCameraScript__Awake (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x187c58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::Awake(ThirdPersonStandardCameraScript *__this,void *method)

{
  UnityEngine_Camera *__this_00;
  UnityEngine_Transform *pUVar1;
  
  __this_00 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (__this_00 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  __this->cameraTransform = pUVar1;
  return;
}
