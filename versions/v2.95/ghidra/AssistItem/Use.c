// AssistItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool AssistItem__Use (AssistItem_o* __this, Player_o* player, uint8_t bagIndex, const MethodInfo* method);
// RVA 0x189884

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AssistItem::Use(AssistItem *__this,Player *player,byte bagIndex,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  GameMode *__this_00;
  PlayerUseItemRequest *__this_01;
  NetworkManager *__this_02;
  int iVar5;
  bool bVar6;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141dab0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2ba);
    *(undefined4 *)PTR_DAT_0127e340 = uVar3;
    cRam0141dab0 = '\x01';
  }
  if (player == (Player *)0x0) {
LAB_0018d9a2:
    iVar5 = func_0x00e899f0();
    return SUB41(*(undefined4 *)(iVar5 + 0x20),0);
  }
  bVar6 = false;
  bVar2 = Player::InPlayingState(player,(void *)0x0);
  puVar1 = PTR_DAT_0127cb14;
  if (bVar2) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar4 == (GameApp *)0x0) ||
       (__this_00 = GameApp::GetGameMode(pGVar4,(void *)0x0), __this_00 == (GameMode *)0x0))
    goto LAB_0018d9a2;
    bVar2 = GameMode::IsSingle(__this_00,(void *)0x0);
    if (bVar2) {
      func_0x00e97d5c(&uStack_28,5,__this);
      (*(code *)*puStack_24)(uStack_28,player,0);
    }
    else {
      iVar5 = __this-><ItemID>k__BackingField;
      __this_01 = (PlayerUseItemRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e340);
      PlayerUseItemRequest::_ctor(__this_01,bagIndex,(byte)iVar5,0,(void *)0x0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar4 == (GameApp *)0x0) ||
         (__this_02 = GameApp::GetNetworkManager(pGVar4,(void *)0x0),
         __this_02 == (NetworkManager *)0x0)) goto LAB_0018d9a2;
      NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
    }
    bVar6 = true;
  }
  return bVar6;
}
