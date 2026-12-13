// UITweenX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITweenX__PlayForward (UITweenX_o* __this, UITweenX_VoidAction_o* doAfterFinish, const MethodInfo* method);
// RVA 0x527c38

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::PlayForward(UITweenX *__this,UITweenX_VoidAction *doAfterFinish,void *method)

{
  int iVar1;
  undefined4 unaff_r5;
  int unaff_r7;
  
  iVar1 = (unaff_r7 + 2) * 2;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(iVar1 + 4) = unaff_r5;
  *(int *)(iVar1 + 8) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
