// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Player_o* GameWorld__GetPlayerByUserID (GameWorld_o* __this, int32_t playerID, const MethodInfo* method);
// RVA 0x15f8e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Player * GameWorld::GetPlayerByUserID(GameWorld *__this,int playerID,void *method)

{
  Lobby *__this_00;
  int iVar1;
  RemotePlayer *pRVar2;
  void *method_00;
  
  if (cRam00e63041 == '\0') {
    func_0x00b9583c(0x130b);
    cRam00e63041 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = Lobby::GetChannelID(__this_00,(void *)0x0);
  if (iVar1 == playerID) {
    return (Player *)__this->player;
  }
  pRVar2 = GetRemotePlayerByUserID(__this,playerID,method_00);
  return (Player *)pRVar2;
}
