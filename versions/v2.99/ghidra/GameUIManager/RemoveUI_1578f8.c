// GameUIManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameUIManager__RemoveUI (GameUIManager_o* __this, int32_t status, const MethodInfo* method);
// RVA 0x1578f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::RemoveUI(GameUIManager *__this,int status,void *method)

{
  uint uVar1;
  int in_r3;
  int in_r12;
  int in_stack_000001b0;
  
  uVar1 = in_r3 << 10 & in_r12 << 3;
  *(uint *)(in_r3 + 0x6c) = uVar1;
  *(uint *)(in_stack_000001b0 + 100) = uVar1;
  *(uint *)(uVar1 + in_r3 * 0x400) = uVar1;
  *(uint *)(((int)uVar1 >> 1) + (int)method) = uVar1 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
