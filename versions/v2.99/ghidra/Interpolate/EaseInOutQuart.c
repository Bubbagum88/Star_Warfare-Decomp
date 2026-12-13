// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Interpolate__EaseInOutQuart (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x1f52e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseInOutQuart
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  float in_r2;
  float in_r3;
  float fVar1;
  float in_stack_00000000;
  
  if (in_r3 <= in_stack_00000000) {
    fVar1 = in_r3 / (in_stack_00000000 * 0.5);
    if (fVar1 < 1.0) {
      fVar1 = fVar1 * fVar1 * fVar1 * in_r2 * 0.5 * fVar1;
      goto LAB_0020535c;
    }
  }
  else {
    fVar1 = 2.0;
  }
  fVar1 = fVar1 + -2.0;
  fVar1 = in_r2 * -0.5 * (fVar1 * fVar1 * fVar1 * fVar1 + -2.0);
LAB_0020535c:
  return fVar1 + (float)method;
}
