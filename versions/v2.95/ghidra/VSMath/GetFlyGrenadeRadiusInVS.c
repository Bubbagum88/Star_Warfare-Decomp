// VSMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float VSMath__GetFlyGrenadeRadiusInVS (Il2CppObject* __this, float radius, const MethodInfo* method);
// RVA 0x188d20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float VSMath::GetFlyGrenadeRadiusInVS(void *__this,float radius,void *method)

{
  undefined8 uVar1;
  
  uVar1 = FloatVectorMult(CONCAT44(method,method),0x3f0000003f000000,2,0x20);
  return (float)uVar1;
}
