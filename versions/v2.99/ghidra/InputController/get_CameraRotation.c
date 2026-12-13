// InputController - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o InputController__get_CameraRotation (InputController_o* __this, const MethodInfo* method);
// RVA 0x1f0d20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 InputController::get_CameraRotation(InputController *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0x34);
  __this->klass = *(void **)((int)method + 0x30);
  __this->monitor = pvVar1;
  return in_d0;
}
