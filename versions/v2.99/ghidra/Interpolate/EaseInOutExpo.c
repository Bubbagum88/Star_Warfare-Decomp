// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Interpolate__EaseInOutExpo (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x1f58e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseInOutExpo
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr14;
  undefined1 auStack_10 [8];
  
  coprocessor_function(0,0,0,in_cr1,in_cr0,in_cr1);
  coprocessor_function(0,2,0,in_cr0,in_cr3,in_cr7);
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  coprocessor_load(8,in_cr8,auStack_10);
  return start * -1.1144502e+28 * -1.1144502e+28;
}
