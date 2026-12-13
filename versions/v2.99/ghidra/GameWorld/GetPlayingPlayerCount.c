// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t GameWorld__GetPlayingPlayerCount (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15abbc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::GetPlayingPlayerCount(GameWorld *__this,void *method)

{
  int in_r3;
  int unaff_r6;
  
  *(int *)(in_r3 + unaff_r6) = (int)__this << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
