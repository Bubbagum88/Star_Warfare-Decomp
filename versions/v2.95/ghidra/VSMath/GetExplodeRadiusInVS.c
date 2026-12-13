// VSMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float VSMath__GetExplodeRadiusInVS (Il2CppObject* __this, float radius, const MethodInfo* method);
// RVA 0x188d08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float VSMath::GetExplodeRadiusInVS(void *__this,float radius,void *method)

{
  undefined4 in_s1;
  undefined8 uVar1;
  
  uVar1 = FloatVectorMult(CONCAT44(method,method),CONCAT44(in_s1,0x3f2b851f),2,0x20);
  return (float)uVar1;
}
