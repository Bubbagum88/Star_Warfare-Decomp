// Timer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Timer___ctor (Timer_o* __this, const MethodInfo* method);
// RVA 0x17d85c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Timer::_ctor(Timer *__this,void *method)

{
  undefined4 in_r2;
  undefined4 unaff_r4;
  undefined4 *unaff_r6;
  undefined4 unaff_r7;
  
  *unaff_r6 = in_r2;
  unaff_r6[1] = unaff_r4;
  unaff_r6[2] = unaff_r6;
  unaff_r6[3] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Timer__SetTimer (Timer_o* __this, float interval, bool doAtStart, const MethodInfo* method);
// RVA 0x17dd34

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Timer::SetTimer(Timer *__this,float interval,bool doAtStart,void *method)

{
  *(undefined1 *)((int)&__this->monitor + 2) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Timer__Ready (Timer_o* __this, const MethodInfo* method);
// RVA 0x185abc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Timer::Ready(Timer *__this,void *method)

{
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  undefined4 in_cr13;
  undefined1 in_register_00000386;
  undefined1 auStack_1b0 [424];
  
  coprocessor_store(0,in_cr13,auStack_1b0);
  *(undefined1 *)&__this->klass = in_register_00000386;
  *unaff_r5 = 0xe79f0000;
  unaff_r5[1] = unaff_r5;
  unaff_r5[2] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Timer__Do (Timer_o* __this, const MethodInfo* method);
// RVA 0x185b34

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Timer::Do(Timer *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr11;
  
  coprocessor_function(0,3,0,in_cr1,in_cr11,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* Timer__get_Name (Timer_o* __this, const MethodInfo* method);
// RVA 0x18aaa4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Timer::get_Name(Timer *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Timer__set_Name (Timer_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x18aaac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Timer::set_Name(Timer *__this,System_String *value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Timer__GetInterval (Timer_o* __this, const MethodInfo* method);
// RVA 0x18aab4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Timer::GetInterval(Timer *__this,void *method)

{
  undefined4 in_r3;
  undefined4 in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x19aaba;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = in_r3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
  } while( true );
}



// float Timer__GetTimeSpan (Timer_o* __this, const MethodInfo* method);
// RVA 0x18aad4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Timer::GetTimeSpan(Timer *__this,void *method)

{
  func_0x0059cf60(0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



