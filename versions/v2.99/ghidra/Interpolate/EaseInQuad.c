// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Interpolate__EaseInQuad (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x1f5004

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseInQuad
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  undefined4 uVar1;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr14;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(10,8,2,in_cr2,in_cr1,in_cr3);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  coprocessor_movefromRt(10,1,0,in_cr2,in_cr0);
  coprocessor_moveto(10,1,0,method,in_cr0,in_cr0);
  uVar1 = coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  coprocessor_moveto(10,1,0,method,in_cr1,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr1);
  coprocessor_load(0,in_cr0,unaff_pc + 0x30);
  coprocessor_moveto(10,4,0,uVar1,in_cr2,in_cr6);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr5);
  coprocessor_function(0,2,0,in_cr0,in_cr2,in_cr8);
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(10,8,2,in_cr2,in_cr1,in_cr3);
  uVar1 = coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  coprocessor_moveto(10,1,0,uVar1,in_cr0,in_cr0);
  coprocessor_movefromRt(4,0,7,in_cr0,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
