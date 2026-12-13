// UIButtonMessage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonMessage__OnHover (UIButtonMessage_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x1a8e00

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonMessage::OnHover(UIButtonMessage *__this,bool isOver,void *method)

{
  int unaff_r4;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr9;
  
  coprocessor_load(0,in_cr7,unaff_pc);
  coprocessor_function(0,1,0,in_cr0,in_cr9,in_cr0);
  *(int *)(unaff_r4 << 1) = unaff_r4 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
