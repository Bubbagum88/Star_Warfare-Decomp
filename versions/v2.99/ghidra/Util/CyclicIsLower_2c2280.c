// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Util__CyclicIsLower (Il2CppObject* __this, float compared, float comparedTo, float reference, float period, const MethodInfo* method);
// RVA 0x2c2280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Util::CyclicIsLower(void *__this,float compared,float comparedTo,float reference,float period,
                        void *method)

{
  float fVar1;
  float fVar2;
  float in_r3;
  float in_stack_00000000;
  
  fVar1 = (float)func_0x00112558(method,in_stack_00000000);
  fVar2 = (float)func_0x00112558();
  if (fVar1 < 0.0) {
    fVar1 = fVar1 + in_stack_00000000;
  }
  if (fVar2 < 0.0) {
    fVar2 = fVar2 + in_stack_00000000;
  }
  if (fVar1 < in_r3) {
    fVar1 = fVar1 + in_stack_00000000;
  }
  if (fVar2 < in_r3) {
    fVar2 = fVar2 + in_stack_00000000;
  }
  return fVar1 - in_r3 < fVar2 - in_r3;
}
