// MessageBoxUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MessageBoxUI__DestoryMsg (MessageBoxUI_o* __this, const MethodInfo* method);
// RVA 0x29b288

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::DestoryMsg(MessageBoxUI *__this,void *method)

{
  int in_r3;
  
  *(int *)method = in_r3 << 0x19;
  *(short *)(in_r3 * 2) = (short)in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
