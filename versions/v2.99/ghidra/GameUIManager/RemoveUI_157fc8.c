// GameUIManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameUIManager__RemoveUI (GameUIManager_o* __this, GameUI_o* gameUI, const MethodInfo* method);
// RVA 0x157fc8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::RemoveUI(GameUIManager *__this,GameUI *gameUI,void *method)

{
  int unaff_r6;
  uint unaff_r8;
  uint unaff_r10;
  
  uRamcb2a2018 = 0xe595100c;
  *(int *)((unaff_r10 & unaff_r8) + (int)method) = unaff_r6 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
