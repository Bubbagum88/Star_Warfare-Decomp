// UIEventListener.VoidDelegate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIEventListener_VoidDelegate__EndInvoke (UIEventListener_VoidDelegate_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x4b984c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004cb57a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener.VoidDelegate::EndInvoke
               (UIEventListener_VoidDelegate *__this,void *result,void *method)

{
  int iVar1;
  undefined4 unaff_r4;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int in_r12;
  
  while (iVar1 = unaff_r9 + in_r12 * 0x100000, iVar1 == 0) {
    unaff_r6 = (int *)0x0;
    *(undefined4 *)method = unaff_r4;
  }
  *unaff_r6 = iVar1;
  *(char *)(unaff_r7 + 0x12) = (char)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
