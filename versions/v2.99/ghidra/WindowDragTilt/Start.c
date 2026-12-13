// WindowDragTilt - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WindowDragTilt__Start (WindowDragTilt_o* __this, const MethodInfo* method);
// RVA 0xb307a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WindowDragTilt::Start(WindowDragTilt *__this,void *method)

{
  int unaff_r7;
  undefined4 unaff_pc;
  undefined4 in_cr14;
  
  *(char *)(unaff_r7 + -0x1e5ffffc) = (char)__this;
  coprocessor_store(0xb,in_cr14,unaff_pc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
