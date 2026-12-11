// SM_TrailFade - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SM_TrailFade___ctor (SM_TrailFade_o* __this, const MethodInfo* method);
// RVA 0x1d6ae8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SM_TrailFade::_ctor(SM_TrailFade *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SM_TrailFade__Start (SM_TrailFade_o* __this, const MethodInfo* method);
// RVA 0x1d6b08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SM_TrailFade::Start(SM_TrailFade *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,1,in_cr1,in_cr4);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr15);
  return;
}



// void SM_TrailFade__Update (SM_TrailFade_o* __this, const MethodInfo* method);
// RVA 0x1d6c1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SM_TrailFade::Update(SM_TrailFade *__this,void *method)

{
  int unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr4);
  coprocessor_store(0,in_cr5,unaff_r4 + 0x60);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



