// UIEventListener.VectorDelegate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIEventListener_VectorDelegate__EndInvoke (UIEventListener_VectorDelegate_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x4b9800

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener.VectorDelegate::EndInvoke
               (UIEventListener_VectorDelegate *__this,void *result,void *method)

{
  int iVar1;
  int in_r3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  
  *(short *)((int)&__this->klass + unaff_r4) = (short)unaff_r4;
  *(int *)(unaff_r6 + 0x50) = in_r3 << 2;
  iVar1 = *(int *)(in_r3 + 0x44);
  *(int *)(unaff_r6 + 8) = in_r3;
  *(int *)(iVar1 + 0x50) = (int)&__this->klass + unaff_r8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
