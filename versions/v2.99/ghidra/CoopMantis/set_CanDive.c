// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantis__set_CanDive (CoopMantis_o* __this, bool value, const MethodInfo* method);
// RVA 0x262ab8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::set_CanDive(CoopMantis *__this,bool value,void *method)

{
  int unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr11;
  undefined4 in_cr12;
  
  coprocessor_moveto(0,3,5,__this,in_cr12,in_cr11);
  coprocessor_store(0,in_cr0,unaff_r8 + -0x2ec);
  func_0x00674f00(0xe3a01000,value,0x1c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
