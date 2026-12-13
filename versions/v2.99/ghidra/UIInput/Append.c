// UIInput - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIInput__Append (UIInput_o* __this, System_String_o* input, const MethodInfo* method);
// RVA 0x403b20

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00415aa0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::Append(UIInput *__this,System_String *input,void *method)

{
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr14;
  int in_stack_00000364;
  undefined1 auStack_28 [24];
  
  *(int *)((int)unaff_lr + unaff_r5) = unaff_r5;
  software_bkpt(0x81);
  *(undefined4 *)(unaff_r4 * 4 + -0x6983fe30) = 0xe59f0074;
  *unaff_lr = 0x6983fe30;
  coprocessor_load(0,in_cr0,auStack_28);
  coprocessor_load(0xb,in_cr14,in_stack_00000364 + 0x3fc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
