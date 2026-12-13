// GameUIManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// GameUI_o* GameUIManager__GetGameUI (GameUIManager_o* __this, int32_t status, const MethodInfo* method);
// RVA 0x15809c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GameUI * GameUIManager::GetGameUI(GameUIManager *__this,int status,void *method)

{
  uint uVar1;
  int in_r3;
  int in_r12;
  undefined1 uStack000000c4;
  int in_stack_000001b0;
  undefined1 auStack_7ffffffe [2147483638];
  
  *(short *)(in_r3 + 0x14) = (short)(status << 3);
  *(int *)(status + -0x40) = (int)register0x00000054 + 0x220;
  *(int *)(status + -0x3c) = status << 3;
  *(int *)(status + -0x38) = (status + -0x40) * 8;
  uVar1 = (status + -0x34) * 8 & in_r12 << 3;
  *(uint *)(in_stack_000001b0 + 100) = uVar1;
  *(uint *)(uVar1 + (status + -0x34) * 8) = uVar1;
  *(uint *)(&uStack000000c4 + ((int)uVar1 >> 1)) = uVar1 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
