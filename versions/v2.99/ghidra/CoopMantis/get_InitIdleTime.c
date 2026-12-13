// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float CoopMantis__get_InitIdleTime (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x262b10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CoopMantis::get_InitIdleTime(CoopMantis *__this,void *method)

{
  int unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr11;
  undefined4 in_cr12;
  
  coprocessor_moveto(0,3,5,(int)method << 0xf,in_cr12,in_cr11);
  coprocessor_store(0,in_cr0,unaff_r8 + -0x2ec);
  func_0x00674f00(0xe3a01000,method,0x1c,0x18,0x18);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
