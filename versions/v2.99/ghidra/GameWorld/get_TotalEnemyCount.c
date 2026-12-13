// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t GameWorld__get_TotalEnemyCount (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158f28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::get_TotalEnemyCount(GameWorld *__this,void *method)

{
  int unaff_r5;
  undefined1 unaff_r6;
  undefined4 in_cr0;
  
  *(undefined1 *)method = unaff_r6;
  *(int *)(unaff_r5 << 2) = unaff_r5 << 2;
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
