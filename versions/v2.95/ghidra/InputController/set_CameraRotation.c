// InputController - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void InputController__set_CameraRotation (InputController_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0xe1344

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InputController::set_CameraRotation
               (InputController *__this,UnityEngine_Vector2 value,void *method)

{
  float in_r2;
  
  (__this->cameraRotation).x = (float)method;
  (__this->cameraRotation).y = in_r2;
  return;
}
