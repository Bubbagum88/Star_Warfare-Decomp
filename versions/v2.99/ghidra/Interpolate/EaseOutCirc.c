// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Interpolate__EaseOutCirc (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x1f5b2c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseOutCirc
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  float in_r2;
  float in_r3;
  float fVar1;
  float extraout_s1;
  float fVar2;
  float extraout_s3;
  float in_stack_00000000;
  
  if (cRam00e7251a == '\0') {
    func_0x00b9583c(0x16a2);
    cRam00e7251a = '\x01';
    distance = extraout_s1;
    duration = extraout_s3;
  }
  fVar1 = in_r3 / in_stack_00000000 + -1.0;
  if (in_stack_00000000 < in_r3) {
    fVar1 = 0.0;
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8(0,distance,0xbf800000,duration);
  }
  fVar2 = 1.0 - fVar1 * fVar1;
  fVar1 = SQRT(fVar2);
  if (NAN(fVar1)) {
    fVar1 = (float)func_0x00112d34(fVar2);
  }
  return fVar1 * in_r2 + (float)method;
}
