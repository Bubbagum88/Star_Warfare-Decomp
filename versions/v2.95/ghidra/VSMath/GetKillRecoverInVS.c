// VSMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float VSMath__GetKillRecoverInVS (Il2CppObject* __this, float killRecover, const MethodInfo* method);
// RVA 0x188cf4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float VSMath::GetKillRecoverInVS(void *__this,float killRecover,void *method)

{
  undefined8 uVar1;
  
  uVar1 = FloatVectorMult(CONCAT44(method,method),0x4080000040800000,2,0x20);
  return (float)uVar1;
}
