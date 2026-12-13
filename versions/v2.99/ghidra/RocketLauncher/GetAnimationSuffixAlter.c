// RocketLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* RocketLauncher__GetAnimationSuffixAlter (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0x1b6444

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * RocketLauncher::GetAnimationSuffixAlter(RocketLauncher *__this,void *method)

{
  undefined4 in_r2;
  undefined4 *unaff_r4;
  undefined4 unaff_r7;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined4 in_cr2;
  undefined1 uStack00000000;
  
  if (in_ZR || in_NG != in_OV) {
    unaff_r4 = (undefined4 *)((int)__this << 1);
  }
  *unaff_r4 = in_r2;
  unaff_r4[1] = unaff_r4;
  unaff_r4[2] = unaff_r7;
  coprocessor_store(0,in_cr2,&uStack00000000);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
