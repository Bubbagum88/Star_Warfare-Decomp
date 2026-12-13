// Interpolate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Interpolate__EaseInOutSine (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f4b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseInOutSine
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 in_r2;
  float in_r3;
  undefined8 uVar3;
  undefined4 in_s5;
  undefined8 uVar4;
  float in_stack_00000000;
  
  fVar1 = in_r3;
  if (in_stack_00000000 < in_r3) {
    fVar1 = in_stack_00000000;
  }
  uVar3 = FloatVectorMult(CONCAT44(fVar1,in_r3),CONCAT44(in_s5,0x40490fdb),2,0x20);
  uVar2 = _cosf((float)uVar3 / in_stack_00000000);
  uVar3 = FloatVectorMult(CONCAT44(in_r2,in_r2),0xbf000000bf000000,2,0x20);
  uVar4 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0xbf800000bf800000,2);
  uVar3 = FloatVectorMult(uVar3,uVar4,2,0x20);
  uVar3 = FloatVectorAdd(uVar3,CONCAT44(method,method),2);
  return (float)uVar3;
}
