// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Interpolate__EaseInOutQuint (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x1f5424

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseInOutQuint
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  float in_r2;
  float in_r3;
  float fVar1;
  float in_stack_00000000;
  
  fVar1 = 2.0;
  if (in_r3 <= in_stack_00000000) {
    fVar1 = in_r3 / (in_stack_00000000 * 0.5);
    if (fVar1 < 1.0) {
      fVar1 = fVar1 * fVar1 * fVar1 * fVar1 * in_r2 * 0.5 * fVar1;
      goto LAB_002054a8;
    }
  }
  fVar1 = fVar1 + -2.0;
  fVar1 = in_r2 * 0.5 * (fVar1 * fVar1 * fVar1 * fVar1 * fVar1 + 2.0);
LAB_002054a8:
  return fVar1 + (float)method;
}
