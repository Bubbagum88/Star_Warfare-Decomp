// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Interpolate__EaseInOutCirc (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x1f5c1c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseInOutCirc
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  float in_r2;
  float in_r3;
  float extraout_s1;
  float extraout_s2;
  float fVar1;
  float extraout_s3;
  float fVar2;
  float in_stack_00000000;
  
  if (cRam00e7251b == '\0') {
    func_0x00b9583c(0x169e);
    cRam00e7251b = '\x01';
    distance = extraout_s1;
    elapsedTime = extraout_s2;
    duration = extraout_s3;
  }
  if (in_r3 <= in_stack_00000000) {
    fVar2 = in_r3 / (in_stack_00000000 * 0.5);
    if (fVar2 < 1.0) {
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8(in_stack_00000000 * 0.5,distance,elapsedTime,duration);
      }
      fVar1 = 1.0 - fVar2 * fVar2;
      fVar2 = SQRT(fVar1);
      if (NAN(fVar2)) {
        fVar2 = (float)func_0x00112d34(fVar1);
      }
      fVar1 = -0.5;
      fVar2 = fVar2 + -1.0;
      goto LAB_00205d64;
    }
  }
  else {
    fVar2 = 2.0;
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8(0xc0000000,distance,elapsedTime,duration);
  }
  fVar1 = 1.0 - (fVar2 + -2.0) * (fVar2 + -2.0);
  fVar2 = SQRT(fVar1);
  if (NAN(fVar2)) {
    fVar2 = (float)func_0x00112d34(fVar1);
  }
  fVar1 = 0.5;
  fVar2 = fVar2 + 1.0;
LAB_00205d64:
  return in_r2 * fVar1 * fVar2 + (float)method;
}
