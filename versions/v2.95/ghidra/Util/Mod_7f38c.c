// Util - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Util__Mod (Il2CppObject* __this, float x, const MethodInfo* method);
// RVA 0x7f38c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Util::Mod(void *__this,float x,void *method)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar1 = func_0x00e0bf50(x,method,0x3f800000);
  uVar2 = FloatVectorAdd(CONCAT44(uVar1,uVar1),0x3f8000003f800000,2);
  return (float)uVar2;
}
