// RevivalItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool RevivalItem__Use (RevivalItem_o* __this, Player_o* player, uint8_t bagIndex, const MethodInfo* method);
// RVA 0x39b228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RevivalItem::Use(RevivalItem *__this,Player *player,byte bagIndex,void *method)

{
  bool bVar1;
  GameApp *pGVar2;
  GameWorld *__this_00;
  int iVar3;
  GameMode *__this_01;
  PlayerUseItemRequest *__this_02;
  NetworkManager *__this_03;
  bool bVar4;
  
  if (cRam00e72bcb == '\0') {
    func_0x00b9583c(0x22d7);
    cRam00e72bcb = '\x01';
  }
  if (player == (Player *)0x0) {
    func_0x00bbf674();
  }
  bVar4 = false;
  bVar1 = Player::InPlayingState(player,(void *)0x0);
  if (!bVar1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    bVar4 = false;
    __this_00 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
    if (__this_00 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = GameWorld::get_State(__this_00,(void *)0x0);
    if (iVar3 != 1) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = GameApp::GetGameMode(pGVar2,(void *)0x0);
      if (__this_01 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = GameMode::IsSingle(__this_01,(void *)0x0);
      if (bVar1) {
        (**(code **)((int)__this->klass + 0xdc))
                  (__this,player,0,*(undefined4 *)((int)__this->klass + 0xe0));
      }
      else {
        iVar3 = Item::get_ItemID((Item *)__this,(void *)0x0);
        __this_02 = (PlayerUseItemRequest *)func_0x00bcd2dc(_DAT_00e65050);
        PlayerUseItemRequest::_ctor(__this_02,bagIndex,(byte)iVar3,0,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar2 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        __this_03 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
        if (__this_03 == (NetworkManager *)0x0) {
          func_0x00bbf674();
        }
        NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
      }
      bVar4 = true;
    }
  }
  return bVar4;
}
