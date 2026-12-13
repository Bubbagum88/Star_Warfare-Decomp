// BattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BattleHUD__ExitRoom (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x24beb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::ExitRoom(BattleHUD *__this,void *method)

{
  byte eventID;
  byte flag;
  bool bVar1;
  GameApp *pGVar2;
  GameWorld *pGVar3;
  int iVar4;
  GameMode *__this_00;
  System_String *pSVar5;
  InputController *pIVar6;
  GameUIManager *__this_01;
  LeaveRoomRequest *__this_02;
  NetworkManager *__this_03;
  Lobby *__this_04;
  LocalPlayer *pLVar7;
  Player *__this_05;
  UIStateManager *__this_06;
  MessageBoxUI *pMVar8;
  undefined4 uVar9;
  
  if (cRam00e72697 == '\0') {
    func_0x00b9583c(0x65f);
    cRam00e72697 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar3 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
  if (pGVar3 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = GameWorld::get_State(pGVar3,(void *)0x0);
  if (iVar4 == 1) {
    return;
  }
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
  bVar1 = GameMode::IsVSMode(__this_00,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = UIConstant::GetMessage((void *)0x0,0x24,(void *)0x0);
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    pSVar5 = System.String::Replace(pSVar5,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
    pMVar8 = __this->msgUI;
    if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    eventID = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x19);
    flag = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2d);
    if (pMVar8 == (MessageBoxUI *)0x0) {
      func_0x00bbf674();
    }
    MessageBoxUI::CreateQuery(pMVar8,pSVar5,flag,eventID,(void *)0x0);
    pMVar8 = __this->msgUI;
    if (pMVar8 == (MessageBoxUI *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pMVar8->klass + 0x124))(pMVar8,*(undefined4 *)((int)pMVar8->klass + 0x128));
    __this_05 = __this->player;
    if (__this_05 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pIVar6 = Player::get_inputController(__this_05,(void *)0x0);
    if (pIVar6 == (InputController *)0x0) {
      func_0x00bbf674();
    }
    pIVar6->bBlock = true;
    return;
  }
  if (cRam00e72698 == '\0') {
    func_0x00b9583c(0x667);
    cRam00e72698 = '\x01';
  }
  if (((*(byte *)(_DAT_00e650cc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650cc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_01 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (GameUIManager *)0x0) {
    func_0x00bbf674();
  }
  GameUIManager::RemoveAll(__this_01,(void *)0x0);
  __this_02 = (LeaveRoomRequest *)func_0x00bcd2dc(_DAT_00e650d0);
  LeaveRoomRequest::_ctor(__this_02,(void *)0x0);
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
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_04 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_04 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  Lobby::set_IsMasterPlayer(__this_04,false,(void *)0x0);
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar3 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
  if (pGVar3 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  GameWorld::SubmitBattleScores(pGVar3,(void *)0x0);
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar3 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
  if (pGVar3 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  GameWorld::set_Exit(pGVar3,true,(void *)0x0);
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar3 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
  if (pGVar3 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pLVar7 = GameWorld::GetPlayer(pGVar3,(void *)0x0);
  if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar9 = *(undefined4 *)(*(int *)(_DAT_00e65018 + 0x50) + 0x20);
  if (pLVar7 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pLVar7->klass + 0xdc))(pLVar7,uVar9,*(undefined4 *)((int)pLVar7->klass + 0xe0));
  __this_06 = __this->stateMgr;
  if (__this_06 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  UIStateManager::FrGoToPhase(__this_06,0x10,false,true,false,(void *)0x0);
  return;
}
