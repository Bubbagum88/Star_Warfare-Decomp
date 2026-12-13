// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__Update (UIDialog_o* __this, const MethodInfo* method);
// RVA 0x4a91c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::Update(UIDialog *__this,void *method)

{
  int unaff_r4;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r11;
  uint in_r12;
  undefined4 unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  coprocessor_moveto(0xb,6,7,unaff_lr,in_cr6,in_cr8);
  if (SCARRY4(unaff_r11,unaff_r4 << 2)) {
    uRame1a0a001 = 0xe3500001;
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_r7 = (unaff_r8 + (in_r12 >> 0x10 | in_r12 << 0x10)) * 4;
  coprocessor_function(0,0,0,in_cr3,in_cr0,in_cr0);
  coprocessor_function(0,0xb,0,in_cr8,in_cr8,in_cr0);
  *(char *)(*(int *)(unaff_r11 + (iRam00000044 >> 1)) + 0x15) = (char)((int)uRam00000068 >> 0x1f);
  uRam4800004a = 0x48;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
