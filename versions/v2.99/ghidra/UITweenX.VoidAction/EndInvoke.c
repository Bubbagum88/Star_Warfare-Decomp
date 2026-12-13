// UITweenX.VoidAction - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITweenX_VoidAction__EndInvoke (UITweenX_VoidAction_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x527e2c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX.VoidAction::EndInvoke(UITweenX_VoidAction *__this,void *result,void *method)

{
  byte bVar1;
  int unaff_r4;
  int unaff_r6;
  int in_stack_00000000;
  int in_stack_00000004;
  
  if ((int)&__this->klass + unaff_r6 != 0) {
    bVar1 = *(byte *)(in_stack_00000000 + 0x1e);
    *(short *)(in_stack_00000004 + 0x24) = (short)in_stack_00000004;
    *(short *)(in_stack_00000000 * 4 + (uint)bVar1) = (short)in_stack_00000004;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (unaff_r4 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
