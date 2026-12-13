// UIButtonMessage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonMessage__OnClick (UIButtonMessage_o* __this, const MethodInfo* method);
// RVA 0x1a90cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonMessage::OnClick(UIButtonMessage *__this,void *method)

{
  undefined2 uVar1;
  undefined4 in_r2;
  undefined1 unaff_r5;
  undefined4 *in_r12;
  undefined4 in_cr0;
  int in_stack_00000000;
  
  *(UIButtonMessage **)((int)__this * 2) = __this;
  *in_r12 = in_r2;
  coprocessor_load(0,in_cr0,0xeb1d8199);
  *(undefined1 *)(in_stack_00000000 + 0x1a) = unaff_r5;
  uVar1 = (undefined2)*(undefined4 *)(in_stack_00000000 + 0x30);
  *(undefined2 *)(((int)__this >> 0x20) * 8) = uVar1;
  *(undefined2 *)(((int)__this >> 0x20) + 6) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
