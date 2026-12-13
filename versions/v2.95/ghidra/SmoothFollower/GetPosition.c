// SmoothFollower - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o SmoothFollower__GetPosition (SmoothFollower_o* __this, const MethodInfo* method);
// RVA 0x812d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 SmoothFollower::GetPosition(SmoothFollower *__this,void *method)

{
  UnityEngine_Vector3 in_q0;
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)((int)method + 0x14);
  (__this->targetPosition).x = *(float *)((int)method + 0x1c);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  return in_q0;
}
