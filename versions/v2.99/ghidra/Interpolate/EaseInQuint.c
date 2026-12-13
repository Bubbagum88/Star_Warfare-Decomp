// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Interpolate__EaseInQuint (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x1f537c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseInQuint
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  float in_r2;
  float in_r3;
  float fVar1;
  float in_stack_00000000;
  
  fVar1 = in_r3 / in_stack_00000000;
  if (in_stack_00000000 < in_r3) {
    fVar1 = 1.0;
  }
  return fVar1 * fVar1 * fVar1 * fVar1 * fVar1 * in_r2 + (float)method;
}
