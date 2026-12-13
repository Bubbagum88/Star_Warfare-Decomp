// NGUIDebug - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NGUIDebug__Log (Il2CppObject* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x2e164c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUIDebug::Log(void *__this,System_String *text,void *method)

{
  int unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr13;
  
  coprocessor_store(0,in_cr13,unaff_r5 + 0x20);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
