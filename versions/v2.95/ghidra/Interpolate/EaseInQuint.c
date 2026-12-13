// Interpolate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Interpolate__EaseInQuint (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f2e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseInQuint
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  undefined4 in_r2;
  float in_r3;
  undefined8 uVar1;
  undefined8 uVar2;
  float in_stack_00000000;
  
  if (in_r3 <= in_stack_00000000) {
    uVar2 = CONCAT44(distance,in_r3 / in_stack_00000000);
  }
  else {
    uVar2 = 0x3f8000003f800000;
  }
  uVar1 = FloatVectorMult(uVar2,CONCAT44(in_r2,in_r2),2,0x20);
  uVar1 = FloatVectorMult(uVar2,uVar1,2,0x20);
  uVar1 = FloatVectorMult(uVar2,uVar1,2,0x20);
  uVar1 = FloatVectorMult(uVar2,uVar1,2,0x20);
  uVar2 = FloatVectorMult(uVar2,uVar1,2,0x20);
  uVar2 = FloatVectorAdd(uVar2,CONCAT44(method,method),2);
  return (float)uVar2;
}
