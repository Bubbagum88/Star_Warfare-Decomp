// MessageBoxUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MessageBoxUI__Show (MessageBoxUI_o* __this, const MethodInfo* method);
// RVA 0x29c014

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002ac53e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::Show(MessageBoxUI *__this,void *method)

{
  int in_r2;
  int in_r3;
  undefined4 unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(in_r3 + 0x5c) = unaff_r6;
  *(char *)(unaff_r7 * 4 + in_r2) = (char)unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
