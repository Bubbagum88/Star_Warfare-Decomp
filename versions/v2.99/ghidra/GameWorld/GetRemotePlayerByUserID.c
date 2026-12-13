// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// RemotePlayer_o* GameWorld__GetRemotePlayerByUserID (GameWorld_o* __this, int32_t userID, const MethodInfo* method);
// RVA 0x15bc9c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RemotePlayer * GameWorld::GetRemotePlayerByUserID(GameWorld *__this,int userID,void *method)

{
  int iVar1;
  RemotePlayer *__this_00;
  void *method_00;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e63035 == '\0') {
    func_0x00b9583c(0x130f);
    cRam00e63035 = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  method_00 = __this->remotePlayerList;
  if (method_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_30,method_00);
  do {
    iVar1 = func_0x0097fc68(&uStack_30,_DAT_00e68928);
    if (iVar1 == 0) {
      func_0x0097fc48(&uStack_30,_DAT_00e6892c);
      return (RemotePlayer *)0x0;
    }
    __this_00 = (RemotePlayer *)func_0x0097fd2c(&uStack_30,_DAT_00e68924);
    if (__this_00 == (RemotePlayer *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = Player::GetUserID((Player *)__this_00,(void *)0x0);
  } while (iVar1 != userID);
  func_0x0097fc48(&uStack_30,_DAT_00e6892c);
  return __this_00;
}
