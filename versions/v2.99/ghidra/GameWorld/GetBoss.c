// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Enemy_o* GameWorld__GetBoss (GameWorld_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x159028

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0016abaa) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * GameWorld::GetBoss(GameWorld *__this,int index,void *method)

{
  undefined2 unaff_r4;
  
  *(undefined2 *)index = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
