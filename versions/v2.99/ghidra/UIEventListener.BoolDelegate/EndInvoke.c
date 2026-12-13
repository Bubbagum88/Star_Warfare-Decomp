// UIEventListener.BoolDelegate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIEventListener_BoolDelegate__EndInvoke (UIEventListener_BoolDelegate_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x4b94ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004cb57a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener.BoolDelegate::EndInvoke
               (UIEventListener_BoolDelegate *__this,void *result,void *method)

{
  int iVar1;
  undefined4 unaff_r4;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int in_r12;
  
  while( true ) {
    *(undefined4 *)method = unaff_r4;
    iVar1 = unaff_r9 + in_r12 * 0x100000;
    if (iVar1 != 0) break;
    unaff_r6 = (int *)0x0;
  }
  *unaff_r6 = iVar1;
  *(char *)(unaff_r7 + 0x12) = (char)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
