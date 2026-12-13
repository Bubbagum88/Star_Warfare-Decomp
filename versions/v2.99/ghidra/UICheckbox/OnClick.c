// UICheckbox - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICheckbox__OnClick (UICheckbox_o* __this, const MethodInfo* method);
// RVA 0x49771c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckbox::OnClick(UICheckbox *__this,void *method)

{
  undefined2 uVar1;
  int extraout_r3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int in_r12;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  
  func_0x00372100(in_r12 * 2);
  uVar1 = *(undefined2 *)(extraout_r3 + unaff_r6);
  *(short *)(unaff_r4 + 4) = (short)unaff_r4;
  *(char *)(unaff_r7 + 4) = (char)uVar1 << 2;
  uRam00000000 = 0;
  coprocessor_function(0,3,2,in_cr7,in_cr8,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
