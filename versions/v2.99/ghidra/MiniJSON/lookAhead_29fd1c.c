// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t MiniJSON__lookAhead (Il2CppObject* __this, System_Char_array* json, int32_t index, const MethodInfo* method);
// RVA 0x29fd1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MiniJSON::lookAhead(void *__this,void *json,int index,void *method)

{
  int unaff_r8;
  undefined4 in_cr0;
  
  coprocessor_storelong(0,in_cr0,unaff_r8 + 0x2dc);
  software_interrupt(0x90);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
