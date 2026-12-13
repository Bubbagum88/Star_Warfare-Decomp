// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameWorld__set_BattleInfo (GameWorld_o* __this, VSBattleInformation_o* value, const MethodInfo* method);
// RVA 0x158f80

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_BattleInfo(GameWorld *__this,VSBattleInformation *value,void *method)

{
  uint uVar1;
  int in_r3;
  int in_r12;
  undefined1 uStack000000d4;
  int in_stack_000001c0;
  undefined1 auStack_7ffffffe [2147483646];
  
  *(short *)(in_r3 + 0x14) = (short)((int)value << 3);
  value[-4].<TeamScores>k__BackingField = (void *)((int)register0x00000054 + 0x230);
  value[-3].klass = (void *)((int)value << 3);
  value[-3].monitor = (void *)((int)&value[-4].<TeamScores>k__BackingField * 8);
  uVar1 = (int)&value[-3].whoKillsWhoList * 8 & in_r12 << 3;
  *(uint *)(in_stack_000001c0 + 100) = uVar1;
  *(uint *)(uVar1 + (int)&value[-3].whoKillsWhoList * 8) = uVar1;
  *(uint *)(&uStack000000d4 + ((int)uVar1 >> 1)) = uVar1 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
