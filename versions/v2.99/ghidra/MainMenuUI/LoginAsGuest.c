// MainMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMenuUI__LoginAsGuest (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x28310c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::LoginAsGuest(MainMenuUI *__this,void *method)

{
  MainMenuUI *__this_00;
  System_String *pSVar1;
  Lobby *pLVar2;
  GameApp *pGVar3;
  UserState *pUVar4;
  int iVar5;
  NetworkManager *pNVar6;
  PlayerLoginRequest *__this_01;
  TimeManager *pTVar7;
  float extraout_r0;
  void *in_r2;
  void *extraout_r2;
  byte flag;
  NetLoadingUI *pNVar8;
  void *pvVar9;
  byte eventId;
  
  __this_00 = (MainMenuUI *)(uint)bRam00e72778;
  if (__this_00 == (MainMenuUI *)0x0) {
    func_0x00b9583c(0x19ff);
    __this_00 = (MainMenuUI *)0xbdf624;
    bRam00e72778 = 1;
    in_r2 = extraout_r2;
  }
  pSVar1 = GetRandomString(__this_00,4,in_r2);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar1 = System.String::Concat((void *)0x0,_DAT_00e716d8,pSVar1,(void *)0x0);
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar2 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  Lobby::SetUserName(pLVar2,pSVar1,(void *)0x0);
  pNVar8 = __this->netLoadingUI;
  if (pNVar8 == (NetLoadingUI *)0x0) {
    func_0x00bbf674();
  }
  NetLoadingUI::Show(pNVar8,0x1e,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = GameApp::GetUserState(pGVar3,(void *)0x0);
  if (pUVar4 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = UserState::GetMithril(pUVar4,(void *)0x0);
  pNVar8 = __this->netLoadingUI;
  if (iVar5 < 20000) {
    if (((*(ushort *)(_DAT_00e650c4 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    eventId = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0xb);
    flag = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2e);
    if (pNVar8 == (NetLoadingUI *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = 2;
  }
  else {
    if (((*(ushort *)(_DAT_00e650c4 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    eventId = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0xb);
    flag = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2e);
    if (pNVar8 == (NetLoadingUI *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = 0x17;
  }
  NetLoadingUI::SetMessage(pNVar8,iVar5,flag,eventId,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pNVar6 = GameApp::CreateNetwork(pGVar3,(void *)0x0);
  __this->networkMgr = pNVar6;
  __this_01 = (PlayerLoginRequest *)func_0x00bcd2dc(_DAT_00e656b4);
  PlayerLoginRequest::_ctor(__this_01,(void *)0x0);
  if (__this_01 == (PlayerLoginRequest *)0x0) {
    func_0x00bbf674();
    pSRam00000008 = pSVar1;
    func_0x00bbf674();
  }
  else {
    __this_01->userName = pSVar1;
  }
  __this_01->passWord = _DAT_00e7164c;
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = GameApp::GetUserState(pGVar3,(void *)0x0);
  if (pUVar4 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar9 = pUVar4->version;
  if (__this_01 == (PlayerLoginRequest *)0x0) {
    func_0x00bbf674();
  }
  __this_01->version = pvVar9;
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pSVar1 = GameApp::get_MacAddress(pGVar3,(void *)0x0);
  if (pSVar1 == (System_String *)0x0) {
    if (((*(ushort *)(_DAT_00e64fbc + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pSVar1 = GameApp::get_UUID(pGVar3,(void *)0x0);
  }
  else {
    if (((*(ushort *)(_DAT_00e64fbc + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pSVar1 = GameApp::get_MacAddress(pGVar3,(void *)0x0);
  }
  if (__this_01 == (PlayerLoginRequest *)0x0) {
    func_0x00bbf674();
  }
  __this_01->udid = pSVar1;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = GameApp::GetUserState(pGVar3,(void *)0x0);
  if (pUVar4 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = UserState::GetMithril(pUVar4,(void *)0x0);
  if (__this_01 == (PlayerLoginRequest *)0x0) {
    func_0x00bbf674();
    iRam00000018 = iVar5;
    func_0x00bbf674();
  }
  else {
    __this_01->mithril = iVar5;
  }
  __this_01->platform = _DAT_00e716d4;
  pNVar6 = __this->networkMgr;
  if (pNVar6 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::SendRequest(pNVar6,__this_01,(void *)0x0);
  pTVar7 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (pTVar7 == (TimeManager *)0x0) {
    func_0x00bbf674();
  }
  pTVar7->LastSynTime = extraout_r0;
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar2 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  pLVar2-><IsGuest>k__BackingField = true;
  return;
}
