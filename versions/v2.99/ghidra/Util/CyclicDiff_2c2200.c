// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Util__CyclicDiff (Il2CppObject* __this, float high, float low, const MethodInfo* method);
// RVA 0x2c2200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Util::CyclicDiff(void *__this,float high,float low,void *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)func_0x00112558(method,0x3f800000);
  fVar2 = (float)func_0x00112558();
  if (fVar1 < 0.0) {
    fVar1 = fVar1 + 1.0;
  }
  if (fVar2 < 0.0) {
    fVar2 = fVar2 + 1.0;
  }
  if (fVar1 < fVar2) {
    fVar1 = fVar1 + 1.0;
  }
  return fVar1 - fVar2;
}
