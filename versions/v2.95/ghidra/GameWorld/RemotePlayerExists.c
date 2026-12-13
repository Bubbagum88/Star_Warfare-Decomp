// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool GameWorld__RemotePlayerExists (GameWorld_o* __this, int32_t channelID, const MethodInfo* method);
// RVA 0x15e740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameWorld::RemotePlayerExists(GameWorld *__this,int channelID,void *method)

{
  RemotePlayer *pRVar1;
  
  pRVar1 = GetRemotePlayerByUserID(__this,channelID,method);
  return pRVar1 != (RemotePlayer *)0x0;
}
