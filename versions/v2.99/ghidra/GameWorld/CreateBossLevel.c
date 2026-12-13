// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Enemy_o* GameWorld__CreateBossLevel (GameWorld_o* __this, int32_t eType, const MethodInfo* method);
// RVA 0x15ccd0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * GameWorld::CreateBossLevel(GameWorld *__this,int eType,void *method)

{
  undefined4 in_r3;
  
  (*method)(0,__this,method,in_r3,method);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
