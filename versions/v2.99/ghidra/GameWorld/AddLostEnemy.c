// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameWorld__AddLostEnemy (GameWorld_o* __this, int32_t enemyID, const MethodInfo* method);
// RVA 0x15a850

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0016ad22) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::AddLostEnemy(GameWorld *__this,int enemyID,void *method)

{
  int unaff_r4;
  int unaff_r6;
  
  *(short *)(unaff_r6 + 0x20) = (short)method;
  *(short *)(unaff_r6 + 0x36) = (short)unaff_r4;
  *(char *)((uint)uRam0000000f + unaff_r4) = (char)unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
