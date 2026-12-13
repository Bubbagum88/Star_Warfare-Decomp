// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Util__CyclicDiff (Il2CppObject* __this, float high, float low, float period, bool skipWrap, const MethodInfo* method);
// RVA 0x2c2058

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Util::CyclicDiff(void *__this,float high,float low,float period,bool skipWrap,void *method)

{
  float fVar1;
  float in_r3;
  int in_stack_00000000;
  
  fVar1 = (float)(uint)skipWrap;
  if (in_stack_00000000 == 0) {
    fVar1 = (float)func_0x00112558(fVar1);
    method = (void *)func_0x00112558(method);
    if (fVar1 < 0.0) {
      fVar1 = fVar1 + in_r3;
    }
    if ((float)method < 0.0) {
      method = (void *)((float)method + in_r3);
    }
  }
  if (fVar1 < (float)method) {
    fVar1 = fVar1 + in_r3;
  }
  return fVar1 - (float)method;
}
