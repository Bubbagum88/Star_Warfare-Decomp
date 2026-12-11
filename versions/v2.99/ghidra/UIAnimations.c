// UIAnimations - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIAnimations___ctor (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0x1a0a94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimations::_ctor(UIAnimations *__this,void *method)

{
  *(void **)((int)__this * 2) = method;
  *(UIAnimations **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIAnimations__Reset (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0x1a0ba8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimations::Reset(UIAnimations *__this,void *method)

{
  undefined4 *in_r3;
  undefined4 *unaff_r5;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr13;
  
  *in_r3 = unaff_r5;
  in_r3[1] = unaff_r7;
  *unaff_r5 = 0xe5801010;
  unaff_r5[1] = unaff_r7;
  coprocessor_moveto(10,1,0,method,in_cr0,in_cr3);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr1);
  coprocessor_store(0,in_cr13,unaff_r7 + 0xa0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIAnimations__IsRuning (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0x1a0c18
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x001b2362

// void UIAnimations__Start (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0x1a0c44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimations::Start(UIAnimations *__this,void *method)

{
  *(UIAnimations **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIAnimations__Stop (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0x1a0c68
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x001b0506

// bool UIAnimations__IsTranslating (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0x1a0c74

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIAnimations::IsTranslating(UIAnimations *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector2_o UIAnimations__GetTranslate (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0x1a0c84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UIAnimations::GetTranslate(UIAnimations *__this,void *method)

{
  UnityEngine_Vector2 in_d0;
  
  *(UIAnimations **)((int)__this * 2) = __this;
  return in_d0;
}



// bool UIAnimations__IsRotating (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0x1a0e9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIAnimations::IsRotating(UIAnimations *__this,void *method)

{
  undefined4 *unaff_r5;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 unaff_s18;
  
  *(undefined4 *)(unaff_r7 + 0x2c) = unaff_s18;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr2);
  *unaff_r5 = 0;
  unaff_r5[1] = unaff_r7;
  uRam00000008 = uRam00000000;
  uRam0000000c = uRam00000004;
  return SUB41(uRam00000000,0);
}



// float UIAnimations__GetRotate (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0x1a0eac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIAnimations::GetRotate(UIAnimations *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIAnimations__Update (UIAnimations_o* __this, float delta_time, const MethodInfo* method);
// RVA 0x1a0fa0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimations::Update(UIAnimations *__this,float delta_time,void *method)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 unaff_r5;
  undefined4 *in_r12;
  char in_NG;
  char in_ZR;
  char in_OV;
  
  if (in_NG == in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_ZR == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *in_r12 = 0;
  in_r12[1] = in_r2;
  in_r12[2] = in_r3;
  in_r12[3] = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



