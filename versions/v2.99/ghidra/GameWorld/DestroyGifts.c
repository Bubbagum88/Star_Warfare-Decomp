// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameWorld__DestroyGifts (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x159530

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::DestroyGifts(GameWorld *__this,void *method)

{
  void *in_r3;
  void *unaff_r7;
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,&__this[-5].bossID);
  pGRame1500027 = __this;
  __this->klass = in_r3;
  __this->monitor = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
