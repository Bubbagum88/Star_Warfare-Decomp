// Util - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Util__CyclicDiff (Il2CppObject* __this, float high, float low, float period, bool skipWrap, const MethodInfo* method);
// RVA 0x7f3bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Util::CyclicDiff(void *__this,float high,float low,float period,bool skipWrap,void *method)

{
  undefined4 uVar1;
  undefined4 in_r3;
  undefined8 uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  int in_stack_00000000;
  
  uVar3 = CONCAT44(in_r3,in_r3);
  uVar2 = CONCAT44(method,method);
  uVar4 = (ulonglong)CONCAT14(skipWrap,(uint)skipWrap);
  if (in_stack_00000000 == 0) {
    uVar1 = func_0x00e0bf50((uint)skipWrap);
    uVar4 = FloatVectorAdd(CONCAT44(uVar1,uVar1),uVar3,2);
    uVar1 = func_0x00e0bf50(method);
    uVar2 = FloatVectorAdd(CONCAT44(uVar1,uVar1),uVar3,2);
  }
  uVar3 = FloatVectorAdd(uVar4,uVar3,2);
  uVar2 = FloatVectorSub(uVar3,uVar2,2,0x20);
  return (float)uVar2;
}
