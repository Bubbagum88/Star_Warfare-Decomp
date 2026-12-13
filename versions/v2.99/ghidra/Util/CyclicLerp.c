// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Util__CyclicLerp (Il2CppObject* __this, float a, float b, float t, float period, const MethodInfo* method);
// RVA 0x2c23a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Util::CyclicLerp(void *__this,float a,float b,float t,float period,void *method)

{
  float fVar1;
  float in_r2;
  float in_r3;
  float extraout_s0;
  float extraout_s1;
  float extraout_s2;
  float extraout_s3;
  void *pvVar2;
  float in_stack_00000000;
  
  if (cRam00e728b9 == '\0') {
    func_0x00b9583c(0x3084);
    cRam00e728b9 = '\x01';
    a = extraout_s0;
    b = extraout_s1;
    t = extraout_s2;
    period = extraout_s3;
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8(a,b,t,period);
  }
  if (ABS(in_r2 - (float)method) <= in_stack_00000000 * 0.5) {
    fVar1 = in_r2 * in_r3 + (1.0 - in_r3) * (float)method;
  }
  else {
    pvVar2 = method;
    if (in_r2 < (float)method) {
      pvVar2 = (void *)((float)method - in_stack_00000000);
    }
    fVar1 = in_r2 - in_stack_00000000;
    if (in_r2 < (float)method) {
      fVar1 = in_r2;
    }
    fVar1 = (float)func_0x00112558((1.0 - in_r3) * (float)pvVar2 + fVar1 * in_r3,0x3f800000);
    if (fVar1 < 0.0) {
      fVar1 = fVar1 + 1.0;
    }
  }
  return fVar1;
}
