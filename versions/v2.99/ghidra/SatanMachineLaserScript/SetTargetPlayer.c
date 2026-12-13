// SatanMachineLaserScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachineLaserScript__SetTargetPlayer (SatanMachineLaserScript_o* __this, Player_o* target, UnityEngine_Vector3_o targetPos, const MethodInfo* method);
// RVA 0x1c4cb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineLaserScript::SetTargetPlayer
               (SatanMachineLaserScript *__this,Player *target,UnityEngine_Vector3 targetPos,
               void *method)

{
  float in_r3;
  float in_stack_00000000;
  
  __this->mTargetPlayer = target;
  (__this->mTargetPos).x = (float)method;
  (__this->mTargetPos).y = in_r3;
  (__this->mTargetPos).z = in_stack_00000000;
  return;
}
