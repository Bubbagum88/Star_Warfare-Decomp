// Interpolate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Interpolate__EaseInOutExpo (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f5bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseInOutExpo
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  undefined4 uVar1;
  undefined4 in_r2;
  float in_r3;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float in_stack_00000000;
  
  if (in_r3 <= in_stack_00000000) {
    uVar3 = FloatVectorMult(CONCAT44(duration,in_stack_00000000),0x3f0000003f000000,2,0x20);
    fVar2 = in_r3 / (float)uVar3;
    uVar3 = FloatVectorAdd(CONCAT44(in_r3,fVar2),0xbf800000bf800000,2);
    if (fVar2 < 1.0) {
      uVar3 = FloatVectorMult(uVar3,0x4120000041200000,2,0x20);
      uVar1 = _exp2f((int)uVar3);
      uVar4 = CONCAT44(uVar1,uVar1);
      uVar3 = FloatVectorMult(CONCAT44(in_r2,in_r2),0x3f0000003f000000,2,0x20);
      goto LAB_0019364c;
    }
  }
  else {
    uVar3 = 0x3f8000003f800000;
  }
  uVar3 = FloatVectorMult(uVar3,0xc1200000c1200000,2,0x20);
  uVar1 = _exp2f((int)uVar3);
  uVar3 = FloatVectorMult(CONCAT44(in_r2,in_r2),0x3f0000003f000000,2,0x20);
  uVar4 = FloatVectorSub(0,CONCAT44(uVar1,uVar1),2,0x20);
LAB_0019364c:
  uVar3 = FloatVectorMult(uVar3,uVar4,2,0x20);
  uVar3 = FloatVectorAdd(uVar3,CONCAT44(method,method),2);
  return (float)uVar3;
}
