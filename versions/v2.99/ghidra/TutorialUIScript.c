// TutorialUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TutorialUIScript___ctor (TutorialUIScript_o* __this, const MethodInfo* method);
// RVA 0x199e44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUIScript::_ctor(TutorialUIScript *__this,void *method)

{
  int *in_r2;
  
  *in_r2 = (int)in_r2 << 0x16;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TutorialUIScript__Awake (TutorialUIScript_o* __this, const MethodInfo* method);
// RVA 0x199ebc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUIScript::Awake(TutorialUIScript *__this,void *method)

{
  int *in_r2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  char in_ZR;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr12;
  
  if (in_ZR == '\0') {
    coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
    coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr12);
    *in_r2 = (int)in_r2 << 0x16;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_r7 = (int)in_r2;
  unaff_r7[1] = unaff_r4;
  unaff_r7[2] = unaff_r5;
  unaff_r7[3] = unaff_r6;
  unaff_r7[4] = (int)unaff_r7;
  return;
}



// void TutorialUIScript__Start (TutorialUIScript_o* __this, const MethodInfo* method);
// RVA 0x199f2c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUIScript::Start(TutorialUIScript *__this,void *method)

{
  int in_r2;
  undefined1 unaff_r7;
  
  *(undefined1 *)((int)&__this->klass + in_r2) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TutorialUIScript__InitUIManager (TutorialUIScript_o* __this, const MethodInfo* method);
// RVA 0x199f6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUIScript::InitUIManager(TutorialUIScript *__this,void *method)

{
  uint uVar1;
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  uVar1 = func_0x0015ea90(__this);
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  *(undefined1 *)(uVar1 >> 0xb) = (char)(undefined1 *)(uVar1 >> 0xb);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TutorialUIScript__FrInit (TutorialUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x19a41c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUIScript::FrInit(TutorialUIScript *__this,int phase,void *method)

{
  return;
}



// void TutorialUIScript__StartLoading (TutorialUIScript_o* __this, uint8_t mode, int32_t nMax, const MethodInfo* method);
// RVA 0x19a494

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUIScript::StartLoading(TutorialUIScript *__this,byte mode,int nMax,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  *(undefined1 *)((uint)__this >> 0xb) = (char)(undefined1 *)((uint)__this >> 0xb);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TutorialUIScript__FrClose (TutorialUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x19a504

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUIScript::FrClose(TutorialUIScript *__this,int phase,void *method)

{
  func_0xfffac1fc(__this);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TutorialUIScript__FrUpdate (TutorialUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x19a530

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUIScript::FrUpdate(TutorialUIScript *__this,int phase,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TutorialUIScript__HandleEvent (TutorialUIScript_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x19a5f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUIScript::HandleEvent
               (TutorialUIScript *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 unaff_r4;
  int unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(undefined4 *)((int)&control->klass + unaff_r5) = unaff_r4;
  coprocessor_movefromRt(0,5,2,in_cr8,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TutorialUIScript__FrFree (TutorialUIScript_o* __this, const MethodInfo* method);
// RVA 0x19a5fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUIScript::FrFree(TutorialUIScript *__this,void *method)

{
  undefined4 unaff_r4;
  int unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  *(undefined4 *)(unaff_r5 + (int)method) = unaff_r4;
  coprocessor_movefromRt(0,5,2,in_cr8,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



