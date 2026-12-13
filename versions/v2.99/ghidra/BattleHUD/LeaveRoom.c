// BattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BattleHUD__LeaveRoom (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x24c15c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::LeaveRoom(BattleHUD *__this,void *method)

{
  GameUIManager *__this_00;
  LeaveRoomRequest *__this_01;
  GameApp *pGVar1;
  NetworkManager *__this_02;
  Lobby *__this_03;
  GameWorld *pGVar2;
  LocalPlayer *pLVar3;
  UIStateManager *__this_04;
  undefined4 uVar4;
  
  if (cRam00e72698 == '\0') {
    func_0x00b9583c(0x667);
    cRam00e72698 = '\x01';
  }
  if (((*(byte *)(_DAT_00e650cc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650cc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameUIManager *)0x0) {
    func_0x00bbf674();
  }
  GameUIManager::RemoveAll(__this_00,(void *)0x0);
  __this_01 = (LeaveRoomRequest *)func_0x00bcd2dc(_DAT_00e650d0);
  LeaveRoomRequest::_ctor(__this_01,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar1 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameApp::GetNetworkManager(pGVar1,(void *)0x0);
  if (__this_02 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_03 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  Lobby::set_IsMasterPlayer(__this_03,false,(void *)0x0);
  pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar1 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar2 = GameApp::GetGameWorld(pGVar1,(void *)0x0);
  if (pGVar2 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  GameWorld::SubmitBattleScores(pGVar2,(void *)0x0);
  pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar1 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar2 = GameApp::GetGameWorld(pGVar1,(void *)0x0);
  if (pGVar2 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  GameWorld::set_Exit(pGVar2,true,(void *)0x0);
  pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar1 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar2 = GameApp::GetGameWorld(pGVar1,(void *)0x0);
  if (pGVar2 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pLVar3 = GameWorld::GetPlayer(pGVar2,(void *)0x0);
  if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar4 = *(undefined4 *)(*(int *)(_DAT_00e65018 + 0x50) + 0x20);
  if (pLVar3 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pLVar3->klass + 0xdc))(pLVar3,uVar4,*(undefined4 *)((int)pLVar3->klass + 0xe0));
  __this_04 = __this->stateMgr;
  if (__this_04 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  UIStateManager::FrGoToPhase(__this_04,0x10,false,true,false,(void *)0x0);
  return;
}
