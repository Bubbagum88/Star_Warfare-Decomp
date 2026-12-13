// UIManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIManager___ctor (UIManager_o* __this, const MethodInfo* method);
// RVA 0x410fb8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::_ctor(UIManager *__this,void *method)

{
  int in_r2;
  int in_r3;
  char unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  *(undefined4 *)(in_r2 + -0x1a6fce48) = 0xe59031b8;
  *(undefined4 *)(in_r3 + -0x14e188ab) = 0xeb1e7755;
  uRam0000000c = (undefined1)in_r3;
  *(char *)(in_r3 + 1) = unaff_r6 << 1;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  software_bkpt(0xb0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr8);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  software_bkpt(0xb0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,4,in_cr0,in_cr1,in_cr5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
