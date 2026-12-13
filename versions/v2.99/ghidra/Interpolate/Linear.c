// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Interpolate__Linear (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x1f4fd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::Linear(void *__this,float start,float distance,float elapsedTime,float duration,
                         void *method)

{
  float in_r2;
  float in_r3;
  float in_stack_00000000;
  
  if (in_stack_00000000 < in_r3) {
    in_r3 = in_stack_00000000;
  }
  return (in_r3 / in_stack_00000000) * in_r2 + (float)method;
}
