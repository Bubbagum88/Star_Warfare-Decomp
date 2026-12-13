// SmoothFollower - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o SmoothFollower__GetVelocity (SmoothFollower_o* __this, const MethodInfo* method);
// RVA 0x1d7510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 SmoothFollower::GetVelocity(SmoothFollower *__this,void *method)

{
  void *pvVar1;
  float fVar2;
  UnityEngine_Vector3 in_q0;
  
  pvVar1 = *(void **)((int)method + 0x24);
  fVar2 = *(float *)((int)method + 0x28);
  __this->klass = *(void **)((int)method + 0x20);
  __this->monitor = pvVar1;
  (__this->targetPosition).x = fVar2;
  return in_q0;
}
