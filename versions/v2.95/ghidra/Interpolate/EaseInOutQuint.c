// Interpolate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Interpolate__EaseInOutQuint (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseInOutQuint
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  undefined4 in_r2;
  float in_r3;
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float in_stack_00000000;
  
  if (in_r3 <= in_stack_00000000) {
    uVar2 = FloatVectorMult(CONCAT44(duration,in_stack_00000000),0x3f0000003f000000,2,0x20);
    fVar1 = in_r3 / (float)uVar2;
    uVar2 = CONCAT44(in_r3,fVar1);
    if (fVar1 < 1.0) {
      uVar3 = FloatVectorMult(CONCAT44(in_r2,in_r2),0x3f0000003f000000,2,0x20);
      uVar3 = FloatVectorMult(uVar3,uVar2,2,0x20);
      uVar3 = FloatVectorMult(uVar2,uVar3,2,0x20);
      uVar3 = FloatVectorMult(uVar2,uVar3,2,0x20);
      uVar3 = FloatVectorMult(uVar2,uVar3,2,0x20);
      uVar2 = FloatVectorMult(uVar2,uVar3,2,0x20);
      goto LAB_00193404;
    }
  }
  else {
    uVar2 = 0;
  }
  uVar3 = FloatVectorAdd(uVar2,0xc0000000c0000000,2);
  uVar2 = FloatVectorMult(CONCAT44(in_r2,in_r2),0x3f0000003f000000,2,0x20);
  uVar4 = FloatVectorMult(uVar3,uVar3,2,0x20);
  uVar4 = FloatVectorMult(uVar3,uVar4,2,0x20);
  uVar4 = FloatVectorMult(uVar3,uVar4,2,0x20);
  uVar3 = FloatVectorMult(uVar3,uVar4,2,0x20);
  uVar3 = FloatVectorAdd(uVar3,0,2);
  uVar2 = FloatVectorMult(uVar2,uVar3,2,0x20);
LAB_00193404:
  uVar2 = FloatVectorAdd(uVar2,CONCAT44(method,method),2);
  return (float)uVar2;
}
