// Interpolate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Interpolate__EaseOutQuint (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f32c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseOutQuint
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  undefined4 in_r2;
  float in_r3;
  undefined8 uVar1;
  undefined8 uVar2;
  float in_stack_00000000;
  
  if (in_r3 <= in_stack_00000000) {
    uVar1 = FloatVectorAdd(CONCAT44(distance,in_r3 / in_stack_00000000),0xbf800000bf800000,2);
  }
  else {
    uVar1 = 0;
  }
  uVar2 = FloatVectorMult(uVar1,uVar1,2,0x20);
  uVar2 = FloatVectorMult(uVar1,uVar2,2,0x20);
  uVar2 = FloatVectorMult(uVar1,uVar2,2,0x20);
  uVar1 = FloatVectorMult(uVar1,uVar2,2,0x20);
  uVar1 = FloatVectorAdd(uVar1,0x3f8000003f800000,2);
  uVar1 = FloatVectorMult(uVar1,CONCAT44(in_r2,in_r2),2,0x20);
  uVar1 = FloatVectorAdd(uVar1,CONCAT44(method,method),2);
  return (float)uVar1;
}
