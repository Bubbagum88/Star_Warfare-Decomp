// UIEventListener.KeyCodeDelegate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIEventListener_KeyCodeDelegate__EndInvoke (UIEventListener_KeyCodeDelegate_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x4b967c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004cb57a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener.KeyCodeDelegate::EndInvoke
               (UIEventListener_KeyCodeDelegate *__this,void *result,void *method)

{
  undefined4 unaff_r4;
  int unaff_r7;
  int unaff_r9;
  int in_r12;
  
  do {
    *(undefined4 *)method = unaff_r4;
    iRam00000000 = unaff_r9 + in_r12 * 0x100000;
  } while (iRam00000000 == 0);
  *(char *)(unaff_r7 + 0x12) = (char)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
