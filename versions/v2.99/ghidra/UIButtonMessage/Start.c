// UIButtonMessage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonMessage__Start (UIButtonMessage_o* __this, const MethodInfo* method);
// RVA 0x1a8d40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonMessage::Start(UIButtonMessage *__this,void *method)

{
  int unaff_r5;
  undefined4 in_cr0;
  
  *(int *)((int)&__this[2].klass + ((int)__this >> 0x20) + 2) = ((int)__this >> 0x20) + 0x38;
  coprocessor_load(0,in_cr0,unaff_r5 + 0x74);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
