// ReflectionSniper - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReflectionSniper__AutoDestructEffect (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0x390d80

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::AutoDestructEffect(ReflectionSniper *__this,void *method)

{
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr8;
  
  coprocessor_function(0,0xf,5,in_cr0,in_cr4,in_cr8);
  coprocessor_load(0,in_cr0,*(undefined4 *)(unaff_r6 << 0x13));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
