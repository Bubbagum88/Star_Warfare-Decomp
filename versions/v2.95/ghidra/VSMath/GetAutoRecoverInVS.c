// VSMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float VSMath__GetAutoRecoverInVS (Il2CppObject* __this, float autoRecover, const MethodInfo* method);
// RVA 0x188ce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float VSMath::GetAutoRecoverInVS(void *__this,float autoRecover,void *method)

{
  undefined8 uVar1;
  
  uVar1 = FloatVectorMult(CONCAT44(method,method),0x3e0000003e000000,2,0x20);
  return (float)uVar1;
}
