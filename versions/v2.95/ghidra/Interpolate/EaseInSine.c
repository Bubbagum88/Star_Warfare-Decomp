// Interpolate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Interpolate__EaseInSine (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseInSine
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
  uVar3 = FloatVectorMult(CONCAT44(distance,in_r3 / in_stack_00000000),CONCAT44(fVar1,0x3fc90fdb),2,
                          0x20);
  uVar2 = _cosf((int)uVar3);
  uVar3 = FloatVectorMult(CONCAT44(uVar2,uVar2),CONCAT44(in_r2,in_r2),2,0x20);
  uVar3 = FloatVectorSub(CONCAT44(in_r2,in_r2),uVar3,2,0x20);
  uVar3 = FloatVectorAdd(uVar3,CONCAT44(method,method),2);
  return (float)uVar3;
}
