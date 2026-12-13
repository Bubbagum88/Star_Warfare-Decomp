// Interpolate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Interpolate__EaseOutExpo (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f568

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseOutExpo
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 in_r2;
  float in_r3;
  undefined8 uVar3;
  float in_stack_00000000;
  
  fVar1 = in_r3;
  if (in_stack_00000000 < in_r3) {
    fVar1 = in_stack_00000000;
  }
  uVar3 = FloatVectorMult(CONCAT44(fVar1,in_r3),0xc1200000c1200000,2,0x20);
  uVar2 = _exp2f((float)uVar3 / in_stack_00000000);
  uVar3 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar2,uVar2),2,0x20);
  uVar3 = FloatVectorMult(uVar3,CONCAT44(in_r2,in_r2),2,0x20);
  uVar3 = FloatVectorAdd(uVar3,CONCAT44(method,method),2);
  return (float)uVar3;
}
