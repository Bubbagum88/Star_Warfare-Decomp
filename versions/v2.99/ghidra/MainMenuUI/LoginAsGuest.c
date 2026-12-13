// MainMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMenuUI__LoginAsGuest (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x28310c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::LoginAsGuest(MainMenuUI *__this,void *method)

{
  int iVar1;
  undefined4 in_r2;
  int iVar2;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  undefined4 unaff_lr;
  undefined4 in_cr6;
  undefined4 in_cr11;
  
  *unaff_r7 = in_r2;
  unaff_r7[1] = unaff_r6;
  iVar2 = unaff_r10 + unaff_r8 * 0x10000 >> 0x18;
  iVar1 = (int)__this * 2;
  *(int *)(iVar2 + iVar1) = iVar2;
  coprocessor_moveto(0xb,2,0,unaff_lr,in_cr6,in_cr11);
  *(int *)iVar1 = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
