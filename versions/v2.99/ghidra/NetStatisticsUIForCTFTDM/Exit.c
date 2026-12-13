// NetStatisticsUIForCTFTDM - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForCTFTDM__Exit (NetStatisticsUIForCTFTDM_o* __this, const MethodInfo* method);
// RVA 0x453570

/* WARNING: Removing unreachable block (ram,0x00aecc6c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM::Exit(NetStatisticsUIForCTFTDM *__this,void *method)

{
  bool bVar1;
  GameApp *pGVar2;
  NetworkManager *pNVar3;
  LeaveRoomRequest *__this_00;
  Lobby *pLVar4;
  undefined4 *puVar5;
  UIStateManager *pUVar6;
  void *unaff_r5;
  
  if (cRam00e72eb6 == '\0') {
    func_0x00b9583c(0x1cad);
    cRam00e72eb6 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  GameApp::Save(pGVar2,(void *)0x0);
  if (cRam00e72eb8 == '\0') {
    func_0x00b9583c(0x1cb0);
    cRam00e72eb8 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pNVar3 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
  if (pNVar3 == (NetworkManager *)0x0) {
    pUVar6 = __this->stateMgr;
    if (pUVar6 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar6->klass + 0xec))(pUVar6,*(undefined4 *)((int)pUVar6->klass + 0xf0));
    puVar5 = (undefined4 *)&DAT_00e71100;
  }
  else {
    bVar1 = NetworkManager::IsConnected(pNVar3,(void *)0x0);
    pUVar6 = __this->stateMgr;
    if (pUVar6 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar6->klass + 0xec))(pUVar6,*(undefined4 *)((int)pUVar6->klass + 0xf0));
    if (bVar1) {
      __this_00 = (LeaveRoomRequest *)func_0x00bcd2dc(_DAT_00e650d0);
      LeaveRoomRequest::_ctor(__this_00,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pNVar3 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
      if (pNVar3 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      NetworkManager::SendRequest(pNVar3,__this_00,(void *)0x0);
      if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar4 == (Lobby *)0x0) {
        func_0x00bbf674();
      }
      Lobby::set_IsMasterPlayer(pLVar4,false,(void *)0x0);
      pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar4 == (Lobby *)0x0) {
        func_0x00bbf674();
      }
      Lobby::SetCurrentRoomID(pLVar4,-1,(void *)0x0);
      puVar5 = (undefined4 *)&DAT_00e70f48;
    }
    else {
      puVar5 = (undefined4 *)&DAT_00e71100;
    }
  }
  UnityEngine.SceneManagement.SceneManager::LoadSceneAsyncNameIndexInternal
            ((void *)0x0,(System_String *)*puVar5,-1,false,true,unaff_r5);
  return;
}
