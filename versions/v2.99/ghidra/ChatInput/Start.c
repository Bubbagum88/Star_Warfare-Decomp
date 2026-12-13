// ChatInput - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ChatInput__Start (ChatInput_o* __this, const MethodInfo* method);
// RVA 0x256540

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChatInput::Start(ChatInput *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_r3;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr1;
  
  *(undefined4 *)(unaff_r8 + -4) = 0xe5945014;
  *(undefined4 *)(unaff_r8 + -8) = unaff_r5;
  *(int *)(unaff_r8 + -0xc) = unaff_r4;
  *(undefined4 *)(unaff_r8 + -0x10) = in_r3;
  *(undefined4 *)(unaff_r8 + -0x14) = in_r2;
  *(int *)(unaff_r8 + -0x18) = (unaff_r4 >> 1) << 3;
  coprocessor_function(0,0,0,in_cr1,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
