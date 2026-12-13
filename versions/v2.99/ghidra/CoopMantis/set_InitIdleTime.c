// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantis__set_InitIdleTime (CoopMantis_o* __this, float value, const MethodInfo* method);
// RVA 0x262b18

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::set_InitIdleTime(CoopMantis *__this,float value,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 uStack00000008;
  int in_stack_0000000c;
  undefined1 *puStack00000010;
  undefined4 uStack00000014;
  undefined1 uStack00000018;
  
  puStack00000010 = &uStack00000018;
  coprocessor_moveto(0,3,5,0x272920,in_cr12,in_cr11);
  coprocessor_store(0,in_cr0,in_stack_0000000c + -0x2ec);
  uStack00000014 = 0x27265a;
  uStack00000008 = 0x18;
  func_0x00674f00(0xe3a01000,method,0x1c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
