// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Interpolate__EaseInOutExpo (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x1f58e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseInOutExpo
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  float in_r2;
  float in_r3;
  float extraout_s1;
  float extraout_s2;
  float extraout_s3;
  float fVar1;
  float in_stack_00000000;
  
  if (cRam00e72518 == '\0') {
    func_0x00b9583c(0x169f);
    cRam00e72518 = '\x01';
    distance = extraout_s1;
    elapsedTime = extraout_s2;
    duration = extraout_s3;
  }
  if (in_r3 <= in_stack_00000000) {
    fVar1 = in_r3 / (in_stack_00000000 * 0.5);
    if (fVar1 < 1.0) {
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8(0x3f800000,distance,elapsedTime,duration);
      }
      fVar1 = (float)func_0x001121f8((fVar1 + -1.0) * 10.0);
      goto LAB_00205a04;
    }
  }
  else {
    fVar1 = 2.0;
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8(0xbf800000,distance,elapsedTime,duration);
  }
  fVar1 = (float)func_0x001121f8((fVar1 + -1.0) * -10.0);
  fVar1 = 2.0 - fVar1;
LAB_00205a04:
  return in_r2 * 0.5 * fVar1 + (float)method;
}
