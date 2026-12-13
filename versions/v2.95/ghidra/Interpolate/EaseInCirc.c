// Interpolate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Interpolate__EaseInCirc (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f664

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseInCirc
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  undefined4 in_r2;
  float in_r3;
  undefined8 uVar1;
  float in_stack_00000000;
  
  if (in_r3 <= in_stack_00000000) {
    uVar1 = CONCAT44(distance,in_r3 / in_stack_00000000);
  }
  else {
    uVar1 = 0x3f8000003f800000;
  }
  uVar1 = FloatVectorMult(uVar1,uVar1,2,0x20);
  uVar1 = FloatVectorSub(0x3f8000003f800000,uVar1,2,0x20);
  uVar1 = FloatVectorAdd(CONCAT44((int)((ulonglong)uVar1 >> 0x20),SQRT((float)uVar1)),
                         0xbf800000bf800000,2);
  uVar1 = FloatVectorMult(uVar1,CONCAT44(in_r2,in_r2),2,0x20);
  uVar1 = FloatVectorSub(CONCAT44(method,method),uVar1,2,0x20);
  return (float)uVar1;
}
