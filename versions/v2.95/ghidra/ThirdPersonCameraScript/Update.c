// ThirdPersonCameraScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ThirdPersonCameraScript__Update (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x64f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonCameraScript::Update(ThirdPersonCameraScript *__this,void *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (__this->cameraDistanceFromPlayerWhenIdle).x;
  fVar2 = (__this->cameraDistanceFromPlayerWhenIdle).y;
  (__this->cameraDistanceFromPlayer).z = (__this->cameraDistanceFromPlayerWhenIdle).z;
  (__this->cameraDistanceFromPlayer).x = fVar1;
  (__this->cameraDistanceFromPlayer).y = fVar2;
  return;
}
