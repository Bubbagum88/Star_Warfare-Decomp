// Interpolate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Interpolate__Linear (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18efa8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::Linear(void *__this,float start,float distance,float elapsedTime,float duration,
                         void *method)

{
  undefined4 in_r2;
  float in_r3;
  undefined8 uVar1;
  float in_stack_00000000;
  
  if (in_stack_00000000 < in_r3) {
    in_r3 = in_stack_00000000;
  }
  uVar1 = FloatVectorMult(CONCAT44(distance,in_r3 / in_stack_00000000),CONCAT44(in_r2,in_r2),2,0x20)
  ;
  uVar1 = FloatVectorAdd(uVar1,CONCAT44(method,method),2);
  return (float)uVar1;
}
