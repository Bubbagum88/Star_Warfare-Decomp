// Util - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Util__CyclicLerp (Il2CppObject* __this, float a, float b, float t, float period, const MethodInfo* method);
// RVA 0x7f5d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Util::CyclicLerp(void *__this,float a,float b,float t,float period,void *method)

{
  undefined4 uVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 in_s5;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 in_stack_00000000;
  
  uVar3 = CONCAT44(method,method);
  uVar4 = CONCAT44(in_r2,in_r2);
  uVar7 = FloatVectorSub(uVar4,uVar3,2,0x20);
  uVar5 = FloatVectorMult(CONCAT44(in_s5,in_stack_00000000),0x3f0000003f000000,2,0x20);
  uVar7 = FloatVectorAbsolute(uVar7,4);
  uVar6 = CONCAT44(in_r3,in_r3);
  if ((float)uVar7 <= (float)uVar5) {
    uVar5 = FloatVectorSub(0x3f8000003f800000,uVar6,2,0x20);
    uVar4 = FloatVectorMult(uVar4,uVar6,2,0x20);
    uVar3 = FloatVectorMult(uVar5,uVar3,2,0x20);
    uVar3 = FloatVectorAdd(uVar4,uVar3,2);
    fVar2 = (float)uVar3;
  }
  else {
    uVar5 = FloatVectorSub(0x3f8000003f800000,uVar6,2,0x20);
    uVar4 = FloatVectorSub(uVar4,CONCAT44(in_s5,in_stack_00000000),2,0x20);
    uVar3 = FloatVectorSub(uVar3,CONCAT44(in_s5,in_stack_00000000),2,0x20);
    uVar4 = FloatVectorMult(uVar4,uVar6,2,0x20);
    uVar3 = FloatVectorMult(uVar5,uVar3,2,0x20);
    uVar3 = FloatVectorAdd(uVar4,uVar3,2);
    uVar1 = func_0x00e0bf50((int)uVar3,0x3f800000);
    uVar3 = FloatVectorAdd(CONCAT44(uVar1,uVar1),0x3f8000003f800000,2);
    fVar2 = (float)uVar3;
  }
  return fVar2;
}
