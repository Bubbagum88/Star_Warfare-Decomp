// GameUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameUI__OnDestroy (GameUI_o* __this, const MethodInfo* method);
// RVA 0x15632c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::OnDestroy(GameUI *__this,void *method)

{
  int iVar1;
  int unaff_r8;
  
  iVar1 = unaff_r8 + (int)__this * 0x10000;
  *(int *)(iVar1 * 2) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
