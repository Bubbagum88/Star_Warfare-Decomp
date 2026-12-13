// Interpolate.Function - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Interpolate_Function___ctor (Interpolate_Function_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// RVA 0x1f43f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Interpolate.Function::_ctor
               (Interpolate_Function *__this,void *object,void *method,void *method_3)

{
  int unaff_r11;
  undefined4 unaff_pc;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr11;
  undefined4 in_cr12;
  
  coprocessor_function(0,1,0,in_cr1,in_cr9,in_cr12);
  if ((int)__this >> 0x20 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr8,unaff_r11 + 8);
  coprocessor_moveto(0,0,1,unaff_pc,in_cr11,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
