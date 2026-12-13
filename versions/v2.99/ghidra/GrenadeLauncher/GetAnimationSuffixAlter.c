// GrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* GrenadeLauncher__GetAnimationSuffixAlter (GrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x1692cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * GrenadeLauncher::GetAnimationSuffixAlter(GrenadeLauncher *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 unaff_r5;
  System_String *in_stack_00000000;
  
  if ((int)__this << 1 < 0) {
    *(undefined4 *)method = 0;
    *(undefined4 *)((int)method + 4) = in_r2;
    *(undefined4 *)((int)method + 8) = in_r3;
    *(undefined4 *)((int)method + 0xc) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((int)method << 3 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((int)method << 3 < 0) {
    return in_stack_00000000;
  }
  if ((int)method << 3 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
