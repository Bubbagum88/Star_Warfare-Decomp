// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// RemotePlayer_o* GameWorld__GetRemotePlayerByUserID (GameWorld_o* __this, int32_t userID, const MethodInfo* method);
// RVA 0x15bc9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RemotePlayer * GameWorld::GetRemotePlayerByUserID(GameWorld *__this,int userID,void *method)

{
  int unaff_r6;
  
  *(GameWorld **)(userID + 0x18) = __this;
  *(short *)(unaff_r6 + 0x24) = (short)__this;
  __this->klass = (void *)userID;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
