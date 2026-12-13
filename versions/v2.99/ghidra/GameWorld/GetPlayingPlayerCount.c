// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t GameWorld__GetPlayingPlayerCount (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15abbc

/* WARNING: Removing unreachable block (ram,0x0016acf0) */
/* WARNING: Removing unreachable block (ram,0x0016acf8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::GetPlayingPlayerCount(GameWorld *__this,void *method)

{
  bool bVar1;
  int iVar2;
  Player *__this_00;
  LocalPlayer *__this_01;
  uint uVar3;
  void *method_00;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e63032 == '\0') {
    func_0x00b9583c(0x130e);
    method = (void *)0x1;
    cRam00e63032 = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  __this_01 = __this->player;
  if (__this_01 == (LocalPlayer *)0x0) {
    func_0x00bbf674(0,method);
  }
  bVar1 = Player::InPlayingState((Player *)__this_01,(void *)0x0);
  uVar3 = (uint)bVar1;
  method_00 = __this->remotePlayerList;
  if (method_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_30,method_00);
  while (iVar2 = func_0x0097fc68(&uStack_30,_DAT_00e68928), iVar2 != 0) {
    __this_00 = (Player *)func_0x0097fd2c(&uStack_30,_DAT_00e68924);
    if (__this_00 == (Player *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Player::InPlayingState(__this_00,(void *)0x0);
    if (bVar1) {
      uVar3 = uVar3 + 1;
    }
  }
  func_0x0097fc48(&uStack_30,_DAT_00e6892c);
  return uVar3;
}
