// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Color_o NGUITools__ApplyPMA (Il2CppObject* __this, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x2e8ef8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color NGUITools::ApplyPMA(void *__this,UnityEngine_Color c,void *method)

{
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr10;
  undefined4 in_cr12;
  undefined4 in_cr13;
  float in_s6;
  float in_stack_0000000c;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr8);
  coprocessor_moveto(10,1,0,method,in_cr3,in_cr0);
  coprocessor_function(0,1,0,in_cr0,in_cr0,in_cr12);
  *(float *)((uint)__this >> 8) = (float)(((int)__this >> 0x20) + -0x10) + in_s6 * (c.r - c.g * c.b)
  ;
  ((float *)((uint)__this >> 8))[1] = in_stack_0000000c;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr1);
  coprocessor_movefromRt(0xb,0xc,in_cr0);
  coprocessor_movefromRt2(0xb,0xc,in_cr0);
  coprocessor_movefromRt(10,5,2,in_cr7,in_cr2);
  coprocessor_load(0,in_cr0,unaff_pc + 0x1c);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr13);
  coprocessor_movefromRt(0xb,0xc,in_cr0);
  coprocessor_movefromRt2(0xb,0xc,in_cr0);
  coprocessor_function(10,0xb,2,in_cr0,in_cr7,in_cr7);
  coprocessor_function(7,3,4,in_cr6,in_cr10,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
