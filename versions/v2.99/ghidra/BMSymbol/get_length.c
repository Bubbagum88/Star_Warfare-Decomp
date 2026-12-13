// BMSymbol - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t BMSymbol__get_length (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x2511c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMSymbol::get_length(BMSymbol *__this,void *method)

{
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,0xe59fc4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
