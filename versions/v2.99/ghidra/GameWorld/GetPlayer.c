// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// LocalPlayer_o* GameWorld__GetPlayer (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15004c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LocalPlayer * GameWorld::GetPlayer(GameWorld *__this,void *method)

{
  undefined4 in_cr0;
  
  coprocessor_loadlong(0,in_cr0,(int)method * 8 + 0x333);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
