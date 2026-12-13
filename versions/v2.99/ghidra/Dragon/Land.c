// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__Land (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35ce64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::Land(Dragon *__this,void *method)

{
  int unaff_r4;
  undefined4 in_cr0;
  
  coprocessor_store(4,in_cr0,unaff_r4 + 0x374);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
