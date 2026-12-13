// ThirdPersonStandardCameraScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ThirdPersonStandardCameraScript__ResetAngleV (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x65654

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::ResetAngleV
               (ThirdPersonStandardCameraScript *__this,void *method)

{
  __this->minAngelV = __this->initMinAngleV;
  __this->maxAngelV = __this->initMaxAngleV;
  return;
}
