// AssistItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool AssistItem__Use (AssistItem_o* __this, Player_o* player, uint8_t bagIndex, const MethodInfo* method);
// RVA 0x3f16e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AssistItem::Use(AssistItem *__this,Player *player,byte bagIndex,void *method)

{
  bool bVar1;
  GameApp *pGVar2;
  GameMode *__this_00;
  int iVar3;
  PlayerUseItemRequest *__this_01;
  NetworkManager *__this_02;
  bool bVar4;
  
  if (cRam00e72d01 == '\0') {
    func_0x00b9583c(0x592);
    cRam00e72d01 = '\x01';
  }
  if (player == (Player *)0x0) {
    func_0x00bbf674();
  }
  bVar4 = false;
  bVar1 = Player::InPlayingState(player,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = GameApp::GetGameMode(pGVar2,(void *)0x0);
    if (__this_00 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsSingle(__this_00,(void *)0x0);
    if (bVar1) {
      (**(code **)((int)__this->klass + 0xdc))
                (__this,player,0,*(undefined4 *)((int)__this->klass + 0xe0));
    }
    else {
      iVar3 = Item::get_ItemID((Item *)__this,(void *)0x0);
      __this_01 = (PlayerUseItemRequest *)func_0x00bcd2dc(_DAT_00e65050);
      PlayerUseItemRequest::_ctor(__this_01,bagIndex,(byte)iVar3,0,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_02 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
      if (__this_02 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
    }
    bVar4 = true;
  }
  return bVar4;
}
