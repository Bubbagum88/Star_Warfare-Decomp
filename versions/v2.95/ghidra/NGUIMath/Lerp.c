// NGUIMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float NGUIMath__Lerp (Il2CppObject* __this, float from, float to, float factor, const MethodInfo* method);
// RVA 0x3b818

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float NGUIMath::Lerp(void *__this,float from,float to,float factor,void *method)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = FloatVectorSub(0x3f8000003f800000,CONCAT44(in_r3,in_r3),2,0x20);
  uVar2 = FloatVectorMult(CONCAT44(in_r2,in_r2),CONCAT44(in_r3,in_r3),2,0x20);
  uVar1 = FloatVectorMult(uVar1,CONCAT44(method,method),2,0x20);
  uVar1 = FloatVectorAdd(uVar2,uVar1,2);
  return (float)uVar1;
}
