// Interpolate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Interpolate__EaseInExpo (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f514

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseInExpo
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  undefined4 uVar1;
  undefined4 in_r2;
  float in_r3;
  undefined8 uVar2;
  float in_stack_00000000;
  
  if (in_stack_00000000 < in_r3) {
    in_r3 = in_stack_00000000;
  }
  uVar2 = FloatVectorAdd(CONCAT44(distance,in_r3 / in_stack_00000000),0xbf800000bf800000,2);
  uVar2 = FloatVectorMult(uVar2,0x4120000041200000,2,0x20);
  uVar1 = _exp2f((int)uVar2);
  uVar2 = FloatVectorMult(CONCAT44(uVar1,uVar1),CONCAT44(in_r2,in_r2),2,0x20);
  uVar2 = FloatVectorAdd(uVar2,CONCAT44(method,method),2);
  return (float)uVar2;
}
