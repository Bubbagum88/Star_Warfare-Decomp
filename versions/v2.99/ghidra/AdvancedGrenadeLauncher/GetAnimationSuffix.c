// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* AdvancedGrenadeLauncher__GetAnimationSuffix (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x3d4560

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
AdvancedGrenadeLauncher::GetAnimationSuffix(AdvancedGrenadeLauncher *__this,void *method)

{
  int unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  
  *(int *)(unaff_r6 + 0xc) = (int)__this << 1;
  coprocessor_load(0,in_cr0,unaff_r6 + 0x348);
  coprocessor_store(0,in_cr0,unaff_r7 + 0x350);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
