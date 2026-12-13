// ThirdPersonCameraScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ThirdPersonCameraScript__Update (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x186510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonCameraScript::Update(ThirdPersonCameraScript *__this,void *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (__this->cameraDistanceFromPlayerWhenIdle).y;
  fVar2 = (__this->cameraDistanceFromPlayerWhenIdle).z;
  (__this->cameraDistanceFromPlayer).x = (__this->cameraDistanceFromPlayerWhenIdle).x;
  (__this->cameraDistanceFromPlayer).y = fVar1;
  (__this->cameraDistanceFromPlayer).z = fVar2;
  return;
}
