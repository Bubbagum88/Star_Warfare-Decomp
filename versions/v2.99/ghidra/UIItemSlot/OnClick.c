// UIItemSlot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIItemSlot__OnClick (UIItemSlot_o* __this, const MethodInfo* method);
// RVA 0x405240

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIItemSlot::OnClick(UIItemSlot *__this,void *method)

{
  int *in_r3;
  undefined4 *unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr14;
  undefined1 auStack_10 [8];
  
  software_bkpt(0x81);
  *(undefined4 *)((int)method + -0x69c00000) = 0xe5900000;
  *unaff_lr = 0x69c00000;
  coprocessor_load(0,in_cr0,auStack_10);
  coprocessor_load(0xb,in_cr14,*in_r3 + 0x3fc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
