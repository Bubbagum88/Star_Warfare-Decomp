// UIDragGrid - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragGrid__Destory (UIDragGrid_o* __this, const MethodInfo* method);
// RVA 0x4b06fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::Destory(UIDragGrid *__this,void *method)

{
  undefined4 in_r2;
  uint unaff_r5;
  uint unaff_r6;
  undefined4 unaff_lr;
  undefined4 in_cr3;
  undefined4 in_cr11;
  
  coprocessor_moveto(0xb,0,0,unaff_lr,in_cr3,in_cr11);
  func_0x00492d60(0xe584100c,((unaff_r5 ^ unaff_r6) & 2) << 2,in_r2,0xe59f01a0,0xe59f01a0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
