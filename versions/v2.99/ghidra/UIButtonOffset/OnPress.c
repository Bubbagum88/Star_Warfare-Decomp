// UIButtonOffset - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonOffset__OnPress (UIButtonOffset_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x1a96b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonOffset::OnPress(UIButtonOffset *__this,bool isPressed,void *method)

{
  undefined4 unaff_r4;
  undefined4 in_cr0;
  undefined2 in_stack_00000030;
  
  coprocessor_load(0,in_cr0,unaff_r4);
  *(undefined2 *)(((int)__this >> 0x1f) * 8) = in_stack_00000030;
  *(undefined2 *)(((int)__this >> 0x1f) + 6) = in_stack_00000030;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
