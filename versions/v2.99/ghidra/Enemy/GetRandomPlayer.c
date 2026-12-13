// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t Enemy__GetRandomPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21a100

/* WARNING: Removing unreachable block (ram,0x0022a340) */
/* WARNING: Removing unreachable block (ram,0x0022a348) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Enemy::GetRandomPlayer(Enemy *__this,void *method)

{
  bool bVar1;
  void *__this_00;
  Lobby *pLVar2;
  int iVar3;
  void *method_00;
  GameWorld *__this_01;
  Player *pPVar4;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e725d9 == '\0') {
    func_0x00b9583c(0xf8f);
    cRam00e725d9 = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e64440);
  System.Collections.Generic.List<int>::_ctor(__this_00,_DAT_00e67a40);
  pPVar4 = __this->player;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Player::InPlayingState(pPVar4,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = Lobby::GetChannelID(pLVar2,(void *)0x0);
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<int>::Add(__this_00,iVar3,_DAT_00e67a4c);
  }
  __this_01 = __this->gameWorld;
  if (__this_01 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  method_00 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0);
  if (method_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_40,method_00);
  uStack_30 = uStack_40;
  uStack_2c = uStack_3c;
  uStack_28 = uStack_38;
  uStack_24 = uStack_34;
  while (iVar3 = func_0x0097fc68(&uStack_30,_DAT_00e68928), iVar3 != 0) {
    pPVar4 = (Player *)func_0x0097fd2c(&uStack_30,_DAT_00e68924);
    if (pPVar4 == (Player *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Player::InPlayingState(pPVar4,(void *)0x0);
    if (bVar1) {
      if (pPVar4 == (Player *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = Player::GetUserID(pPVar4,(void *)0x0);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<int>::Add(__this_00,iVar3,_DAT_00e67a4c);
    }
  }
  func_0x0097fc48(&uStack_30,_DAT_00e6892c);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = System.Collections.Generic.List<int>::get_Count(__this_00,_DAT_00e68a1c);
  if (iVar3 == 0) {
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = Lobby::GetChannelID(pLVar2,(void *)0x0);
  }
  else {
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = System.Collections.Generic.List<int>::get_Count(__this_00,_DAT_00e68a1c);
    iVar3 = UnityEngine.Random::Range((void *)0x0,0,iVar3,(void *)0x0);
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = System.Collections.Generic.List<int>::get_Item(__this_00,iVar3,_DAT_00e68a20);
  }
  return iVar3;
}
