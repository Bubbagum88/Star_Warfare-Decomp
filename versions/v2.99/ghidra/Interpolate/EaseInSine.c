// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Interpolate__EaseInSine (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x1f54c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseInSine
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  float fVar1;
  float in_r2;
  float in_r3;
  float extraout_s0;
  float extraout_s1;
  float extraout_s2;
  float extraout_s3;
  float in_stack_00000000;
  
  if (cRam00e72513 == '\0') {
    func_0x00b9583c(0x16a1);
    cRam00e72513 = '\x01';
    start = extraout_s0;
    distance = extraout_s1;
    elapsedTime = extraout_s2;
    duration = extraout_s3;
  }
  if (in_stack_00000000 < in_r3) {
    in_r3 = in_stack_00000000;
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8(start,distance,elapsedTime,duration);
  }
  fVar1 = (float)func_0x00112e58((in_r3 / in_stack_00000000) * 1.5707964);
  return (in_r2 - fVar1 * in_r2) + (float)method;
}
