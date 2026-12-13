// AutoRocketLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* AutoRocketLauncher__GetAnimationSuffix (AutoRocketLauncher_o* __this, const MethodInfo* method);
// RVA 0x3fef70

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AutoRocketLauncher::GetAnimationSuffix(AutoRocketLauncher *__this,void *method)

{
  uint uVar1;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0xc,7,0,in_cr1,in_cr0);
  if ((uVar1 >> 0x1d & 1) == 0 || (uVar1 >> 0x1e & 1) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
