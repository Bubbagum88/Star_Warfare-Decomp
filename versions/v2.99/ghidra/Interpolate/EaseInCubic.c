// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Interpolate__EaseInCubic (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x1f5120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseInCubic
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  undefined4 uVar1;
  undefined4 in_r3;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr14;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined1 uStack00000000;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(10,8,2,in_cr2,in_cr1,in_cr3);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  coprocessor_moveto(10,0,0,in_r3,in_cr1,in_cr1);
  coprocessor_function(10,8,6,in_cr1,in_cr1,in_cr0);
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_moveto(10,1,0,uVar1,in_cr0,in_cr0);
  uVar1 = coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  coprocessor_function(0,3,0,in_cr0,in_cr11,in_cr0);
  coprocessor_moveto(10,4,1,uVar1,in_cr12,in_cr4);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr2);
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  coprocessor_load(8,in_cr8,&uStack00000000);
  return INFINITY;
}
