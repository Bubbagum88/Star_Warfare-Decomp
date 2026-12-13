// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReadyGameMasterUI__StartGame (ReadyGameMasterUI_o* __this, const MethodInfo* method);
// RVA 0x32af28

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReadyGameMasterUI::StartGame(ReadyGameMasterUI *__this,void *method)

{
  bool bVar1;
  GameApp *pGVar2;
  GameMode *pGVar3;
  Request *__this_00;
  NetworkManager *__this_01;
  int unaff_r4;
  NetLoadingUI *__this_02;
  undefined4 unaff_r5;
  UIStateManager *pUVar4;
  UIManager *__this_03;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e72a89 == '\0') {
    func_0x00b9583c(0x2199);
    cRam00e72a89 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0);
  if (pGVar3 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsCoopMode(pGVar3,(void *)0x0);
  if (bVar1) {
    __this_00 = (Request *)func_0x00bcd2dc(_DAT_00e658b0);
    StartGameRequest::_ctor((StartGameRequest *)__this_00,(void *)0x0);
    if ((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) == 0) goto LAB_0033b0d0;
  }
  else {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0);
    if (pGVar3 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    GameMode::IsTeamMode(pGVar3,(void *)0x0);
    __this_00 = (Request *)func_0x00bcd2dc(_DAT_00e658b4);
    Request::_ctor(__this_00,(void *)0x0);
    if ((*(ushort *)(_DAT_00e64fbc + 0xb1) & 0x100) == 0) goto LAB_0033b0d0;
  }
  if (*(int *)(_DAT_00e64fbc + 0x60) == 0) {
    func_0x00ba83b8();
  }
LAB_0033b0d0:
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
  if (__this_01 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::SendRequest(__this_01,__this_00,(void *)0x0);
  __this_02 = __this->netLoadingUI;
  if (__this_02 == (NetLoadingUI *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e72e69 == '\0') {
    func_0x00b9583c(0x1c68,0xf,0);
    cRam00e72e69 = '\x01';
  }
  __this_02->timeout = 0xf;
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now((System_DateTime *)&uStack_20,(void *)0x0,(void *)0x0);
  *(undefined4 *)&(__this_02->m_time).ticks._ticks = uStack_20;
  *(undefined4 *)((int)&(__this_02->m_time).ticks._ticks + 4) = uStack_1c;
  (__this_02->m_time).kind = unaff_r4;
  *(undefined4 *)&__this_02->field_0x64 = unaff_r5;
  pUVar4 = __this_02->stateMgr;
  if (pUVar4 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  __this_03 = pUVar4->m_UIManager;
  if (__this_03 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::SetEnable(__this_03,false,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this_02,true,(void *)0x0);
  UIControl::set_Enable((UIControl *)__this_02,true,(void *)0x0);
  UIPanelX::Show((UIPanelX *)__this_02,(void *)0x0);
  return;
}
