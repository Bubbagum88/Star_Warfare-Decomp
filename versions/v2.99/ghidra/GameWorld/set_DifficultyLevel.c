// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameWorld__set_DifficultyLevel (GameWorld_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x158f00

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_DifficultyLevel(GameWorld *__this,int value,void *method)

{
  uint uVar1;
  int in_r3;
  int unaff_r4;
  int in_r12;
  undefined1 uStack000000d4;
  int in_stack_000001c0;
  
  *(int *)value = in_r3;
  *(int *)(value + 4) = unaff_r4 >> 0x20;
  *(int *)(value + 8) = value << 3;
  uVar1 = (value + 0xc) * 8 & in_r12 << 3;
  *(uint *)(in_r3 + 0x6c) = uVar1;
  *(uint *)(in_stack_000001c0 + 100) = uVar1;
  *(uint *)(uVar1 + (value + 0xc) * 8) = uVar1;
  *(uint *)(&uStack000000d4 + ((int)uVar1 >> 1)) = uVar1 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
