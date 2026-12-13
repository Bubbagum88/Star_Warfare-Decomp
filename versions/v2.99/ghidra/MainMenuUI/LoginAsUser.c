// MainMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMenuUI__LoginAsUser (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x282a18

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::LoginAsUser(MainMenuUI *__this,void *method)

{
  bool bVar1;
  GameApp *pGVar2;
  System_String *pSVar3;
  System_String *name;
  Lobby *pLVar4;
  int iVar5;
  NetworkManager *pNVar6;
  PlayerLoginRequest *__this_00;
  undefined4 *puVar7;
  TimeManager *pTVar8;
  float extraout_r0;
  UserState *pUVar9;
  NetLoadingUI *pNVar10;
  byte flag;
  void *pvVar11;
  byte eventId;
  
  if (cRam00e72776 == '\0') {
    func_0x00b9583c(0x1a00);
    cRam00e72776 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pSVar3 = GameApp::get_UUID(pGVar2,(void *)0x0);
  pUVar9 = __this->userState;
  if (pUVar9 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  name = UserState::GetRoleName(pUVar9,(void *)0x0);
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar4 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  Lobby::SetUserName(pLVar4,name,(void *)0x0);
  pNVar10 = __this->netLoadingUI;
  if (pNVar10 == (NetLoadingUI *)0x0) {
    func_0x00bbf674();
  }
  NetLoadingUI::Show(pNVar10,0x1e,(void *)0x0);
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = GameApp::GetUserState(pGVar2,(void *)0x0);
  if (pUVar9 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = UserState::GetMithril(pUVar9,(void *)0x0);
  pNVar10 = __this->netLoadingUI;
  if (iVar5 < 20000) {
    if (((*(ushort *)(_DAT_00e650c4 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    eventId = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0xb);
    flag = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2e);
    if (pNVar10 == (NetLoadingUI *)0x0) {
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
    if (pNVar10 == (NetLoadingUI *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = 0x17;
  }
  NetLoadingUI::SetMessage(pNVar10,iVar5,flag,eventId,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pNVar6 = GameApp::CreateNetwork(pGVar2,(void *)0x0);
  __this->networkMgr = pNVar6;
  __this_00 = (PlayerLoginRequest *)func_0x00bcd2dc(_DAT_00e656b4);
  PlayerLoginRequest::_ctor(__this_00,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar5 = *(int *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34);
  if (iVar5 == 0) {
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    puVar7 = (undefined4 *)&DAT_00e716c8;
  }
  else {
    if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
      func_0x00ba83b8();
      iVar5 = *(int *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34);
    }
    if (iVar5 != 1) {
      bVar1 = false;
      if (__this_00 == (PlayerLoginRequest *)0x0) {
        func_0x00bbf674();
        bVar1 = true;
      }
      goto LAB_00292df4;
    }
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    puVar7 = (undefined4 *)&DAT_00e716cc;
  }
  bVar1 = false;
  pSVar3 = System.String::Concat((void *)0x0,(System_String *)*puVar7,pSVar3,(void *)0x0);
  if (__this_00 == (PlayerLoginRequest *)0x0) {
    func_0x00bbf674();
  }
  __this_00->userName = pSVar3;
LAB_00292df4:
  __this_00->passWord = _DAT_00e716d0;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = GameApp::GetUserState(pGVar2,(void *)0x0);
  if (pUVar9 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar11 = pUVar9->version;
  if (bVar1) {
    func_0x00bbf674();
  }
  __this_00->version = pvVar11;
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pSVar3 = GameApp::get_MacAddress(pGVar2,(void *)0x0);
  if (pSVar3 == (System_String *)0x0) {
    if (((*(ushort *)(_DAT_00e64fbc + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pSVar3 = GameApp::get_UUID(pGVar2,(void *)0x0);
  }
  else {
    if (((*(ushort *)(_DAT_00e64fbc + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pSVar3 = GameApp::get_MacAddress(pGVar2,(void *)0x0);
  }
  if (bVar1) {
    func_0x00bbf674();
  }
  __this_00->udid = pSVar3;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = GameApp::GetUserState(pGVar2,(void *)0x0);
  if (pUVar9 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = UserState::GetMithril(pUVar9,(void *)0x0);
  if (bVar1) {
    func_0x00bbf674();
    iRam00000018 = iVar5;
    func_0x00bbf674();
  }
  else {
    __this_00->mithril = iVar5;
  }
  __this_00->platform = _DAT_00e716d4;
  pNVar6 = __this->networkMgr;
  if (pNVar6 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::SendRequest(pNVar6,__this_00,(void *)0x0);
  pTVar8 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (pTVar8 == (TimeManager *)0x0) {
    func_0x00bbf674();
  }
  pTVar8->LastSynTime = extraout_r0;
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar4 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  pLVar4-><IsGuest>k__BackingField = false;
  return;
}
