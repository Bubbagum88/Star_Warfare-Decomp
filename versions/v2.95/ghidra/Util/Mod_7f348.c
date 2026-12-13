// Util - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Util__Mod (Il2CppObject* __this, float x, float period, const MethodInfo* method);
// RVA 0x7f348

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Util::Mod(void *__this,float x,float period,void *method)

{
  float fVar1;
  undefined4 in_r2;
  undefined8 uVar2;
  undefined8 in_d16;
  
  fVar1 = (float)func_0x00e0bf50(x,method);
  if (fVar1 < 0.0) {
    in_d16 = CONCAT44(in_r2,in_r2);
  }
  uVar2 = FloatVectorAdd(CONCAT44(fVar1,fVar1),in_d16,2);
  return (float)uVar2;
}
