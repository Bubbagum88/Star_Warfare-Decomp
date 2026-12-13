// GameUIManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameUIManager__LoadHUD (GameUIManager_o* __this, int32_t hudType, UIStateManager_o* uiStateManager, IExitRoom_o* exitroom, const MethodInfo* method);
// RVA 0x158154

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::LoadHUD
               (GameUIManager *__this,int hudType,UIStateManager *uiStateManager,void *exitroom,
               void *method)

{
  uint uVar1;
  int in_r12;
  int in_stack_000001ac;
  
  uVar1 = (int)exitroom << 10 & in_r12 << 3;
  *(uint *)((int)exitroom + 0x6c) = uVar1;
  *(uint *)(in_stack_000001ac + 100) = uVar1;
  *(uint *)(uVar1 + (int)exitroom * 0x400) = uVar1;
  *(uint *)((int)&uiStateManager->klass + ((int)uVar1 >> 1)) = uVar1 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
