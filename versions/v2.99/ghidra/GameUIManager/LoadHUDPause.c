// GameUIManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameUIManager__LoadHUDPause (GameUIManager_o* __this, UIStateManager_o* uiStateManager, IUIPause_o* uipause, const MethodInfo* method);
// RVA 0x1582a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::LoadHUDPause
               (GameUIManager *__this,UIStateManager *uiStateManager,void *uipause,void *method)

{
  *(undefined4 *)((int)uipause + -0xa73c77c) = 0xd630e210;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
