// IgnoreTimeScale - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void IgnoreTimeScale___ctor (IgnoreTimeScale_o* __this, const MethodInfo* method);
// RVA 0x1e7ec8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IgnoreTimeScale::_ctor(IgnoreTimeScale *__this,void *method)

{
  undefined4 unaff_r4;
  int unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  software_interrupt(0x72);
  *(undefined4 *)(unaff_r5 + 8) = unaff_r4;
  uRam00000000 = 0;
  coprocessor_movefromRt(10,1,0,in_cr8,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
