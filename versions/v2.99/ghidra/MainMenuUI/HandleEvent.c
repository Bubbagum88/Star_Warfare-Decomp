// MainMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMenuUI__HandleEvent (MainMenuUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x281334

/* WARNING: Removing unreachable block (ram,0x00aecc6c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::HandleEvent
               (MainMenuUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  UIClickButton *pUVar1;
  GameApp *pGVar2;
  AdsUI *pAVar3;
  AudioManager *pAVar4;
  StartMenuScript *pSVar5;
  UserData *__this_00;
  UserState *pUVar6;
  StartMenuScript *pSVar7;
  System_String *pSVar8;
  int iVar9;
  System_String *pSVar10;
  Lobby *pLVar11;
  NetworkManager *pNVar12;
  PlayerLoginRequest *pPVar13;
  undefined4 *puVar14;
  TimeManager *pTVar15;
  float extraout_r0;
  MainMenuUI *__this_01;
  float extraout_r0_00;
  CurrentActivity *pCVar16;
  int *__this_02;
  void *pvVar17;
  void *args;
  int *piVar18;
  void *pvVar19;
  undefined4 uVar20;
  int iVar21;
  code *UNRECOVERED_JUMPTABLE;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  int *extraout_r2_07;
  int *extraout_r2_08;
  int *extraout_r2_09;
  int *method_00;
  void *method_01;
  ushort uVar22;
  void *unaff_r5;
  MessageBoxUI *pMVar23;
  UIImage *pUVar24;
  NetLoadingUI *pNVar25;
  UnityEngine_AndroidJavaObject *pUVar26;
  byte bVar27;
  UIStateManager *pUVar28;
  UIManager *pUVar29;
  byte bVar30;
  UnityEngine_GlobalJavaObjectRef *pUVar31;
  void *unaff_r10;
  bool bVar32;
  undefined8 uVar33;
  undefined4 uVar34;
  void *unaff_s18;
  uint uVar35;
  ulonglong uVar36;
  void *in_stack_ffffffc8;
  void *pvVar37;
  
  uVar33 = CONCAT44(lparam,wparam);
  if (cRam00e72773 == '\0') {
    uVar33 = func_0x00b9583c(0x19fb);
    cRam00e72773 = '\x01';
  }
  uVar34 = (undefined4)((ulonglong)uVar33 >> 0x20);
  uVar20 = (undefined4)uVar33;
  if ((UIClickButton *)control == __this->soloBtn) {
    pUVar28 = __this->stateMgr;
    if (pUVar28 == (UIStateManager *)0x0) {
      func_0x00bbf674(uVar20,uVar34);
    }
    (**(code **)((int)pUVar28->klass + 0xec))(pUVar28,*(undefined4 *)((int)pUVar28->klass + 0xf0));
    pAVar4 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar8 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
    if (pAVar4 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::PlaySound(pAVar4,pSVar8,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar12 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
    if (pNVar12 != (NetworkManager *)0x0) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      GameApp::DestoryNetWork(pGVar2,(void *)0x0);
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = GameApp::GetUserState(pGVar2,(void *)0x0);
    if (pUVar6 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    bVar32 = UserState::GetFirstLunchApp(pUVar6,(void *)0x0);
    if (bVar32) {
      puVar14 = (undefined4 *)&DAT_00e716c0;
    }
    else {
      puVar14 = (undefined4 *)&DAT_00e716c4;
    }
    pSVar8 = (System_String *)*puVar14;
    goto UnityEngine_Application_LoadLevel;
  }
  if ((UIClickButton *)control == __this->coopBtn) {
    pAVar4 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar8 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
    if (pAVar4 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::PlaySound(pAVar4,pSVar8,(void *)0x0);
LAB_002916f4:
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
    pSVar8 = GameApp::get_UUID(pGVar2,(void *)0x0);
    pUVar6 = __this->userState;
    if (pUVar6 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pSVar10 = UserState::GetRoleName(pUVar6,(void *)0x0);
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pLVar11 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar11 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    Lobby::SetUserName(pLVar11,pSVar10,(void *)0x0);
    pNVar25 = __this->netLoadingUI;
    if (pNVar25 == (NetLoadingUI *)0x0) {
      func_0x00bbf674();
    }
    NetLoadingUI::Show(pNVar25,0x1e,(void *)0x0);
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = GameApp::GetUserState(pGVar2,(void *)0x0);
    if (pUVar6 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    iVar9 = UserState::GetMithril(pUVar6,(void *)0x0);
    pNVar25 = __this->netLoadingUI;
    if (iVar9 < 20000) {
      if (((*(ushort *)(_DAT_00e650c4 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar30 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0xb);
      bVar27 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2e);
      if (pNVar25 == (NetLoadingUI *)0x0) {
        func_0x00bbf674();
      }
      iVar9 = 2;
    }
    else {
      if (((*(ushort *)(_DAT_00e650c4 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar30 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0xb);
      bVar27 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2e);
      if (pNVar25 == (NetLoadingUI *)0x0) {
        func_0x00bbf674();
      }
      iVar9 = 0x17;
    }
    NetLoadingUI::SetMessage(pNVar25,iVar9,bVar27,bVar30,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar12 = GameApp::CreateNetwork(pGVar2,(void *)0x0);
    __this->networkMgr = pNVar12;
    pPVar13 = (PlayerLoginRequest *)func_0x00bcd2dc(_DAT_00e656b4);
    PlayerLoginRequest::_ctor(pPVar13,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar9 = *(int *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34);
    if (iVar9 == 0) {
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      puVar14 = (undefined4 *)&DAT_00e716c8;
LAB_00292db0:
      bVar32 = false;
      pSVar8 = System.String::Concat((void *)0x0,(System_String *)*puVar14,pSVar8,(void *)0x0);
      if (pPVar13 == (PlayerLoginRequest *)0x0) {
        func_0x00bbf674();
      }
      pPVar13->userName = pSVar8;
    }
    else {
      if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
        func_0x00ba83b8();
        iVar9 = *(int *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34);
      }
      if (iVar9 == 1) {
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        puVar14 = (undefined4 *)&DAT_00e716cc;
        goto LAB_00292db0;
      }
      bVar32 = false;
      if (pPVar13 == (PlayerLoginRequest *)0x0) {
        func_0x00bbf674();
        bVar32 = true;
      }
    }
    pPVar13->passWord = _DAT_00e716d0;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = GameApp::GetUserState(pGVar2,(void *)0x0);
    if (pUVar6 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar19 = pUVar6->version;
    if (bVar32) {
      func_0x00bbf674();
    }
    pPVar13->version = pvVar19;
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pSVar8 = GameApp::get_MacAddress(pGVar2,(void *)0x0);
    if (pSVar8 == (System_String *)0x0) {
      if (((*(ushort *)(_DAT_00e64fbc + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pSVar8 = GameApp::get_UUID(pGVar2,(void *)0x0);
    }
    else {
      if (((*(ushort *)(_DAT_00e64fbc + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pSVar8 = GameApp::get_MacAddress(pGVar2,(void *)0x0);
    }
    if (bVar32) {
      func_0x00bbf674();
    }
    pPVar13->udid = pSVar8;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = GameApp::GetUserState(pGVar2,(void *)0x0);
    if (pUVar6 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    iVar9 = UserState::GetMithril(pUVar6,(void *)0x0);
    if (bVar32) {
      func_0x00bbf674();
      iRam00000018 = iVar9;
      func_0x00bbf674();
    }
    else {
      pPVar13->mithril = iVar9;
    }
    pPVar13->platform = _DAT_00e716d4;
    pNVar12 = __this->networkMgr;
    if (pNVar12 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(pNVar12,pPVar13,(void *)0x0);
    pTVar15 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (pTVar15 == (TimeManager *)0x0) {
      func_0x00bbf674();
    }
    pTVar15->LastSynTime = extraout_r0;
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pLVar11 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar11 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    bVar32 = false;
Lobby_set_IsGuest:
    pLVar11-><IsGuest>k__BackingField = bVar32;
    return;
  }
  pUVar1 = __this->guardBtn;
  bVar32 = (UIClickButton *)control == pUVar1;
  if (!bVar32) {
    pUVar1 = __this->vsBtn;
  }
  if (bVar32 || (UIClickButton *)control == pUVar1) {
    return;
  }
  if ((NavigationMenuUI *)control != __this->navigationMenu) {
    pMVar23 = __this->msgUI;
    if ((MessageBoxUI *)control != pMVar23) {
      if ((NetLoadingUI *)control == __this->netLoadingUI) {
        if (command == 0) {
          __this->logining = false;
          return;
        }
        return;
      }
      if ((UIGift *)control != __this->giftUI) {
        if ((UIImage *)control == __this->facebookImg) {
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar2 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          bVar32 = GameApp::IsConnectedToInternet(pGVar2,(void *)0x0);
          if (!bVar32) {
            return;
          }
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UnityEngine.Application::OpenURL
                    ((void *)0x0,*(System_String **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x50),
                     (void *)0x0);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar2 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pUVar6 = GameApp::GetUserState(pGVar2,(void *)0x0);
          if (pUVar6 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          bVar32 = UserState::GetFacebook(pUVar6,(void *)0x0);
          if (bVar32) {
            return;
          }
          if (pUVar6 == (UserState *)0x0) {
            func_0x00bbf674();
            UserState::AddMithril((UserState *)0x0,3,(void *)0x0);
            func_0x00bbf674();
          }
          else {
            UserState::AddMithril(pUVar6,3,(void *)0x0);
          }
          UserState::SetFacebook(pUVar6,true,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar2 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          GameApp::Save(pGVar2,(void *)0x0);
          pUVar24 = __this->facebookImg;
          if (pUVar24 == (UIImage *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar24,false,(void *)0x0);
          pUVar24 = __this->facebookImg;
LAB_002924ac:
          if (pUVar24 == (UIImage *)0x0) {
            func_0x00bbf674();
          }
          pUVar24->m_Enable = false;
          return;
        }
        if ((UIImage *)control == __this->twitterImg) {
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar2 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          bVar32 = GameApp::IsConnectedToInternet(pGVar2,(void *)0x0);
          if (!bVar32) {
            return;
          }
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UnityEngine.Application::OpenURL
                    ((void *)0x0,*(System_String **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x54),
                     (void *)0x0);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar2 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pUVar6 = GameApp::GetUserState(pGVar2,(void *)0x0);
          if (pUVar6 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          bVar32 = UserState::GetTwitter(pUVar6,(void *)0x0);
          if (bVar32) {
            return;
          }
          if (pUVar6 == (UserState *)0x0) {
            func_0x00bbf674();
            UserState::AddMithril((UserState *)0x0,3,(void *)0x0);
            func_0x00bbf674();
          }
          else {
            UserState::AddMithril(pUVar6,3,(void *)0x0);
          }
          UserState::SetTwitter(pUVar6,true,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar2 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          GameApp::Save(pGVar2,(void *)0x0);
          pUVar24 = __this->twitterImg;
          if (pUVar24 == (UIImage *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar24,false,(void *)0x0);
          pUVar24 = __this->twitterImg;
          goto LAB_002924ac;
        }
        if ((UIImage *)control != __this->freeGotMithrilImg) {
          return;
        }
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar2 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        bVar32 = GameApp::IsConnectedToInternet(pGVar2,(void *)0x0);
        if (!bVar32) {
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar8 = UIConstant::GetMessage((void *)0x0,0x28,(void *)0x0);
          if (pSVar8 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          pSVar8 = System.String::Replace(pSVar8,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
          pMVar23 = __this->msgUI;
          if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          iVar9 = *(int *)(_DAT_00e650c4 + 0x50);
          bVar30 = *(byte *)(iVar9 + 0x18);
          goto LAB_002922d8;
        }
        pUVar28 = __this->stateMgr;
        pAVar3 = (AdsUI *)func_0x00bcd2dc(_DAT_00e65220);
        AdsUI::_ctor(pAVar3,pUVar28,(void *)0x0);
        __this->adsui = pAVar3;
        if (pAVar3 == (AdsUI *)0x0) {
          func_0x00bbf674();
        }
        AdsUI::Create(pAVar3,(void *)0x0);
        pUVar28 = __this->stateMgr;
        if (pUVar28 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar29 = pUVar28->m_UIPopupManager;
        pAVar3 = __this->adsui;
        if (pUVar29 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar29,(UIControl *)pAVar3,(void *)0x0);
        pAVar3 = __this->adsui;
LAB_00292300:
        if (pAVar3 == (AdsUI *)0x0) {
          func_0x00bbf674();
        }
        UNRECOVERED_JUMPTABLE = *(code **)((int)pAVar3->klass + 0x124);
        uVar20 = *(undefined4 *)((int)pAVar3->klass + 0x128);
        goto LAB_00292318;
      }
      if (command != 0) {
        return;
      }
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = GameApp::GetUserState(pGVar2,(void *)0x0);
      uVar35 = (uint)(float)method;
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar9 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x30);
      if (iVar9 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar9 + 0xc) <= uVar35) {
        uVar20 = func_0x00bc04b4();
        func_0x00bbf534(uVar20,0);
      }
      iVar9 = *(int *)(iVar9 + uVar35 * 4 + 0x10);
      if (pUVar6 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      if (3.0 <= (float)method) {
        UserState::AddMithril(pUVar6,iVar9,(void *)0x0);
      }
      else {
        UserState::AddCash(pUVar6,iVar9,(void *)0x0);
      }
      if (pUVar6 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      UserState::SetTimeSpan
                (pUVar6,(char)(uVar35 + 1) + (char)((int)(uVar35 + 1) / 5) * -5,(void *)0x0);
      pSVar7 = (StartMenuScript *)__this->stateMgr;
      if (pSVar7 == (StartMenuScript *)0x0) {
LAB_00292060:
        func_0x00bbf674();
        pSVar7 = (StartMenuScript *)0x0;
      }
      else if (((uint)*(byte *)((int)pSVar7->klass + 0xac) < (uint)*(byte *)(_DAT_00e656b0 + 0xac))
              || (*(int *)(*(int *)((int)pSVar7->klass + 0x58) +
                           (uint)*(byte *)(_DAT_00e656b0 + 0xac) * 4 + -4) != _DAT_00e656b0))
      goto LAB_00292060;
      StartMenuScript::UpLoadDataLogic(pSVar7,(void *)0x0);
      pAVar3 = (AdsUI *)__this->giftUI;
LAB_00292074:
      if (pAVar3 == (AdsUI *)0x0) {
        func_0x00bbf674();
      }
      UNRECOVERED_JUMPTABLE = *(code **)((int)pAVar3->klass + 0x11c);
      uVar20 = *(undefined4 *)((int)pAVar3->klass + 0x120);
LAB_00292318:
                    /* WARNING: Could not recover jumptable at 0x00292328. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(pAVar3,uVar20);
      return;
    }
    if (pMVar23 == (MessageBoxUI *)0x0) {
      uVar33 = func_0x00bbf674(uVar20,uVar34);
    }
    bVar30 = pMVar23->m_eventID;
    if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
      uVar33 = func_0x00ba83b8();
    }
    pvVar19 = *(void **)(_DAT_00e650c4 + 0x50);
    if (bVar30 == *(byte *)((int)pvVar19 + 5)) {
      if (command == 9) {
        if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
          func_0x00ba83b8();
          pvVar19 = *(void **)(_DAT_00e650c4 + 0x50);
        }
        bVar30 = *(byte *)((int)pvVar19 + 0x11);
        iVar9 = 0x1b;
      }
      else {
        if (command != 10) {
          return;
        }
        if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
          func_0x00ba83b8();
          pvVar19 = *(void **)(_DAT_00e650c4 + 0x50);
        }
        bVar30 = *(byte *)((int)pvVar19 + 0x10);
        iVar9 = 0x1a;
      }
      if (cRam00e72772 == '\0') {
        func_0x00b9583c(0x1a01);
        cRam00e72772 = '\x01';
      }
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar8 = UIConstant::GetMessage((void *)0x0,iVar9,(void *)0x0);
      if (pSVar8 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      pSVar8 = System.String::Replace(pSVar8,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
      pMVar23 = __this->msgUI;
      if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar27 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2c);
      if (pMVar23 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
      MessageBoxUI::CreateQuery(pMVar23,pSVar8,bVar27,bVar30,unaff_s18);
      pMVar23 = __this->msgUI;
      if (pMVar23 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
                    /* WARNING: Could not recover jumptable at 0x002912e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)pMVar23->klass + 0x124))
                (pMVar23,*(undefined4 *)((int)pMVar23->klass + 0x128));
      return;
    }
    if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
      uVar33 = func_0x00ba83b8();
      pvVar19 = *(void **)(_DAT_00e650c4 + 0x50);
    }
    if (bVar30 == *(byte *)((int)pvVar19 + 0x11)) {
      pSVar5 = (StartMenuScript *)__this->stateMgr;
      pSVar7 = (StartMenuScript *)0x0;
      if (pSVar5 != (StartMenuScript *)0x0) {
        if ((uint)*(byte *)(_DAT_00e656b0 + 0xac) <= (uint)*(byte *)((int)pSVar5->klass + 0xac)) {
          if (*(int *)(*(int *)((int)pSVar5->klass + 0x58) +
                       (uint)*(byte *)(_DAT_00e656b0 + 0xac) * 4 + -4) != _DAT_00e656b0) {
            pSVar5 = (StartMenuScript *)0x0;
          }
          pSVar7 = pSVar5;
        }
      }
      if (command == 10) {
        if (pSVar7 == (StartMenuScript *)0x0) {
          func_0x00bbf674((int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
        }
        __this_00 = StartMenuScript::GetUserData(pSVar7,(void *)0x0);
        if (__this_00 != (UserData *)0x0) {
          UserData::ResetUserData(__this_00,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar2 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          GameApp::Save(pGVar2,(void *)0x0);
        }
      }
    }
    else {
      if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
        func_0x00ba83b8();
        pvVar19 = *(void **)(_DAT_00e650c4 + 0x50);
      }
      if (bVar30 != *(byte *)((int)pvVar19 + 0x10)) {
        if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
          func_0x00ba83b8();
          pvVar19 = *(void **)(_DAT_00e650c4 + 0x50);
        }
        if (bVar30 == *(byte *)((int)pvVar19 + 0x12)) {
          if (command == 10) {
            pMVar23 = __this->msgUI;
            if (pMVar23 == (MessageBoxUI *)0x0) {
              func_0x00bbf674();
            }
            (**(code **)((int)pMVar23->klass + 0x11c))
                      (pMVar23,*(undefined4 *)((int)pMVar23->klass + 0x120));
            goto LAB_002916f4;
          }
          if (command != 9) {
            return;
          }
          pMVar23 = __this->msgUI;
          if (pMVar23 == (MessageBoxUI *)0x0) {
            func_0x00bbf674();
          }
          (**(code **)((int)pMVar23->klass + 0x11c))
                    (pMVar23,*(undefined4 *)((int)pMVar23->klass + 0x120));
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar8 = UIConstant::GetMessage((void *)0x0,0x1e,(void *)0x0);
          if (pSVar8 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          pSVar8 = System.String::Replace(pSVar8,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
          pMVar23 = __this->msgUI;
          if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          iVar9 = *(int *)(_DAT_00e650c4 + 0x50);
          bVar30 = *(byte *)(iVar9 + 0x13);
LAB_002922d8:
          bVar27 = *(byte *)(iVar9 + 0x2c);
          if (pMVar23 == (MessageBoxUI *)0x0) {
            func_0x00bbf674();
          }
          MessageBoxUI::CreateConfirm(pMVar23,pSVar8,bVar27,bVar30,in_stack_ffffffc8);
LAB_002922fc:
          pAVar3 = (AdsUI *)__this->msgUI;
          goto LAB_00292300;
        }
        if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
          func_0x00ba83b8();
          pvVar19 = *(void **)(_DAT_00e650c4 + 0x50);
        }
        if (bVar30 == *(byte *)((int)pvVar19 + 0xc)) {
LAB_00292838:
          if (command != 9) {
            return;
          }
        }
        else {
          if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0))
          {
            func_0x00ba83b8();
            pvVar19 = *(void **)(_DAT_00e650c4 + 0x50);
          }
          if (bVar30 == *(byte *)((int)pvVar19 + 0xd)) goto LAB_00292838;
          if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0))
          {
            func_0x00ba83b8();
            pvVar19 = *(void **)(_DAT_00e650c4 + 0x50);
          }
          if (bVar30 == *(byte *)((int)pvVar19 + 0xe)) {
            if (command != 9) {
              return;
            }
            pMVar23 = __this->msgUI;
            if (pMVar23 == (MessageBoxUI *)0x0) {
              func_0x00bbf674();
            }
            (**(code **)((int)pMVar23->klass + 0x11c))
                      (pMVar23,*(undefined4 *)((int)pMVar23->klass + 0x120));
            if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            iVar9 = *(int *)(_DAT_00e64fe8 + 0x50);
            iVar21 = *(int *)(iVar9 + 0x34);
            if (iVar21 != 0) {
              if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
                func_0x00ba83b8();
                iVar9 = *(int *)(_DAT_00e64fe8 + 0x50);
                iVar21 = *(int *)(iVar9 + 0x34);
              }
              if (iVar21 != 1) {
                return;
              }
              if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
                func_0x00ba83b8();
                iVar9 = *(int *)(_DAT_00e64fe8 + 0x50);
              }
              pSVar10 = *(System_String **)(iVar9 + 4);
              pvVar19 = (void *)(uint)bRam00e72cc0;
              pSVar8 = pSVar10;
              if (pvVar19 == (void *)0x0) {
                func_0x00b9583c(0xa2,pSVar10,0);
                pvVar19 = (void *)0xa7f21c;
                pSVar8 = (System_String *)0x1;
                bRam00e72cc0 = 1;
              }
              bVar32 = AndroidAWSPluginScript::IsPC(pvVar19,pSVar8);
              if (!bVar32) {
                if (((*(byte *)(_DAT_00e65028 + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e65028 + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                pCVar16 = CurrentActivity::getInstance((void *)0x0,(void *)0x0);
                if (pCVar16 == (CurrentActivity *)0x0) {
                  func_0x00bbf674();
                }
                uVar20 = _DAT_00e63614;
                pUVar26 = pCVar16->JavaObject;
                func_0x00b89484(_DAT_00e63614);
                piVar18 = (int *)func_0x00bd28a4(uVar20,1);
                if (piVar18 == (int *)0x0) {
                  func_0x00bbf674();
                }
                if ((pSVar10 != (System_String *)0x0) &&
                   (iVar9 = func_0x00bcd4d4(pSVar10,*(undefined4 *)(*piVar18 + 0x18)), iVar9 == 0))
                {
                  uVar20 = func_0x00bc061c();
                  func_0x00bbf534(uVar20,0);
                }
                if (piVar18[3] == 0) {
                  uVar20 = func_0x00bc04b4();
                  func_0x00bbf534(uVar20,0);
                }
                piVar18[4] = (int)pSVar10;
                if (pUVar26 == (UnityEngine_AndroidJavaObject *)0x0) {
                  func_0x00bbf674();
                }
                pSVar8 = _DAT_00e70aa8;
                __this_02 = (int *)(uint)bRam00e749a3;
                method_00 = piVar18;
                if (__this_02 == (int *)0x0) {
                  func_0x00b9583c(0xb0,_DAT_00e70aa8,piVar18,0);
                  __this_02 = (int *)0x56672f;
                  bRam00e749a3 = 1;
                  method_00 = extraout_r2_07;
                }
                uVar20 = _DAT_00e63614;
                if (piVar18 == (int *)0x0) {
                  func_0x00b89484(_DAT_00e63614);
                  __this_02 = (int *)func_0x00bd28a4(uVar20,1);
                  method_00 = extraout_r2_08;
                  piVar18 = __this_02;
                }
                pUVar31 = pUVar26->m_jclass;
                if (pUVar31 == (UnityEngine_GlobalJavaObjectRef *)0x0) {
                  __this_02 = (int *)func_0x00bbf674();
                  method_00 = extraout_r2_09;
                }
                pvVar19 = pUVar31->m_jobject;
                pSVar10 = UnityEngine._AndroidJNIHelper::GetSignature(__this_02,piVar18,method_00);
                pvVar37 = (void *)0x0;
                pvVar17 = UnityEngine._AndroidJNIHelper::GetMethodID
                                    (pSVar10,pvVar19,pSVar8,pSVar10,false,unaff_r5);
                args = UnityEngine._AndroidJNIHelper::CreateJNIArgArray(pvVar17,piVar18,method_01);
                pUVar31 = pUVar26->m_jobject;
                pvVar19 = args;
                if (pUVar31 == (UnityEngine_GlobalJavaObjectRef *)0x0) {
                  pvVar19 = (void *)func_0x00bbf674();
                }
                UnityEngine.AndroidJNISafe::CallVoidMethod
                          (pvVar19,pUVar31->m_jobject,pvVar17,args,pvVar37);
                pvVar19 = args;
                if (cRam00e74993 == '\0') {
                  func_0x00b9583c(0xf);
                  cRam00e74993 = '\x01';
                  pvVar19 = extraout_r2_01;
                }
                pvVar17 = (void *)0x0;
                uVar33 = 0xe637ac;
                do {
                  if (piVar18 == (int *)0x0) {
                    func_0x00bbf674();
                    pvVar19 = extraout_r2_02;
                  }
                  if (piVar18[3] <= (int)pvVar17) {
                    return;
                  }
                  if ((void *)piVar18[3] <= pvVar17) {
                    uVar20 = func_0x00bc04b4();
                    func_0x00bbf534(uVar20,0);
                    pvVar19 = extraout_r2_03;
                  }
                  if ((int *)piVar18[(int)pvVar17 + 4] != (int *)0x0) {
                    iVar21 = *(int *)piVar18[(int)pvVar17 + 4];
                    iVar9 = _DAT_00e6359c;
                    if (iVar21 != _DAT_00e6359c) {
                      iVar9 = _DAT_00e64354;
                    }
                    if (iVar21 != _DAT_00e6359c && iVar21 != iVar9) {
                      pvVar19 = (void *)(uint)*(byte *)(*(int *)uVar33 + 0xac);
                      if (((void *)(uint)*(byte *)(iVar21 + 0xac) < pvVar19) ||
                         (*(int *)(*(int *)(iVar21 + 0x58) + (int)pvVar19 * 4 + -4) !=
                          *(int *)uVar33)) goto LAB_0090b1b0;
                    }
                    if (args == (void *)0x0) {
                      func_0x00bbf674();
                      pvVar19 = extraout_r2_04;
                    }
                    pvVar37 = *(void **)((int)args + 0xc);
                    if (pvVar37 <= pvVar17) {
                      uVar20 = func_0x00bc04b4();
                      pvVar37 = (void *)func_0x00bbf534(uVar20,0);
                      pvVar19 = extraout_r2_05;
                    }
                    UnityEngine.AndroidJNISafe::DeleteLocalRef
                              (pvVar37,*(void **)((int)args + (int)pvVar17 * 8 + 0x10),pvVar19);
                    pvVar19 = extraout_r2_06;
                  }
LAB_0090b1b0:
                  pvVar17 = (void *)((int)pvVar17 + 1);
                } while( true );
              }
              if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pSVar8 = System.String::Concat((void *)0x0,_DAT_00e70aac,pSVar10,(void *)0x0);
              if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              if (cRam00e74d88 == '\0') {
                func_0x00b9583c(0xbae,pSVar8,0);
                cRam00e74d88 = '\x01';
              }
              uVar36 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64360 + 0xb2),_DAT_00e64360);
              if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
                 (uVar36 = CONCAT44(*(int *)(_DAT_00e64360 + 0x60),_DAT_00e64360),
                 *(int *)(_DAT_00e64360 + 0x60) == 0)) {
                uVar36 = func_0x00ba83b8();
              }
              piVar18 = UnityEngine.Debug::get_unityLogger((void *)uVar36,(void *)(uVar36 >> 0x20));
              if (piVar18 == (int *)0x0) {
                func_0x00bbf674();
              }
              iVar9 = *piVar18;
              if (*(ushort *)(iVar9 + 0xaa) != 0) {
                uVar22 = 0;
                do {
                  if (*(int *)(*(int *)(iVar9 + 0x4c) + (uint)uVar22 * 8) == _DAT_00e643d0) {
                    puVar14 = (undefined4 *)
                              (iVar9 + *(int *)(*(int *)(iVar9 + 0x4c) + (uint)uVar22 * 8 + 4) * 8 +
                              0xb4);
                    goto LAB_0090e5b8;
                  }
                  uVar22 = uVar22 + 1;
                } while (uVar22 < *(ushort *)(iVar9 + 0xaa));
              }
              puVar14 = (undefined4 *)func_0x00b8bcb4(piVar18,_DAT_00e643d0,0);
LAB_0090e5b8:
                    /* WARNING: Could not recover jumptable at 0x0090e5d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(code *)*puVar14)(piVar18,3,pSVar8,puVar14[1]);
              return;
            }
            pSVar8 = AndroidSwPluginScript::GetVersionUrl((void *)0x0,(void *)0x0);
LAB_00292674:
            if (pcRam00e74c34 == (code *)0x0) {
              UNRECOVERED_JUMPTABLE = (code *)func_0x00bebd04(&UNK_00c4536f,0,0);
              if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
                uVar20 = func_0x00bc07f0(&UNK_00c4536f);
                func_0x00bbf534(uVar20,0);
              }
              pcRam00e74c34 = UNRECOVERED_JUMPTABLE;
            }
                    /* WARNING: Could not recover jumptable at 0x0091757c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam00e74c34)(pSVar8);
            return;
          }
          if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0))
          {
            func_0x00ba83b8();
            pvVar19 = *(void **)(_DAT_00e650c4 + 0x50);
          }
          if (bVar30 == *(byte *)((int)pvVar19 + 0x13)) {
            if (command != 9) {
              return;
            }
            pMVar23 = __this->msgUI;
            if (pMVar23 == (MessageBoxUI *)0x0) {
              func_0x00bbf674();
            }
            (**(code **)((int)pMVar23->klass + 0x11c))
                      (pMVar23,*(undefined4 *)((int)pMVar23->klass + 0x120));
            __this_01 = (MainMenuUI *)(uint)bRam00e72778;
            pvVar19 = extraout_r2;
            if (__this_01 == (MainMenuUI *)0x0) {
              func_0x00b9583c(0x19ff);
              __this_01 = (MainMenuUI *)0xbdf624;
              bRam00e72778 = 1;
              pvVar19 = extraout_r2_00;
            }
            pSVar8 = GetRandomString(__this_01,4,pvVar19);
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar8 = System.String::Concat((void *)0x0,_DAT_00e716d8,pSVar8,(void *)0x0);
            if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pLVar11 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar11 == (Lobby *)0x0) {
              func_0x00bbf674();
            }
            Lobby::SetUserName(pLVar11,pSVar8,(void *)0x0);
            pNVar25 = __this->netLoadingUI;
            if (pNVar25 == (NetLoadingUI *)0x0) {
              func_0x00bbf674();
            }
            NetLoadingUI::Show(pNVar25,0x1e,(void *)0x0);
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar2 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pUVar6 = GameApp::GetUserState(pGVar2,(void *)0x0);
            if (pUVar6 == (UserState *)0x0) {
              func_0x00bbf674();
            }
            iVar9 = UserState::GetMithril(pUVar6,(void *)0x0);
            pNVar25 = __this->netLoadingUI;
            if (iVar9 < 20000) {
              if (((*(ushort *)(_DAT_00e650c4 + 0xb1) & 0x100) != 0) &&
                 (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              bVar30 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0xb);
              bVar27 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2e);
              if (pNVar25 == (NetLoadingUI *)0x0) {
                func_0x00bbf674();
              }
              iVar9 = 2;
            }
            else {
              if (((*(ushort *)(_DAT_00e650c4 + 0xb1) & 0x100) != 0) &&
                 (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              bVar30 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0xb);
              bVar27 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2e);
              if (pNVar25 == (NetLoadingUI *)0x0) {
                func_0x00bbf674();
              }
              iVar9 = 0x17;
            }
            NetLoadingUI::SetMessage(pNVar25,iVar9,bVar27,bVar30,(void *)0x0);
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar2 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pNVar12 = GameApp::CreateNetwork(pGVar2,(void *)0x0);
            __this->networkMgr = pNVar12;
            pPVar13 = (PlayerLoginRequest *)func_0x00bcd2dc(_DAT_00e656b4);
            PlayerLoginRequest::_ctor(pPVar13,(void *)0x0);
            if (pPVar13 == (PlayerLoginRequest *)0x0) {
              func_0x00bbf674();
              pSRam00000008 = pSVar8;
              func_0x00bbf674();
            }
            else {
              pPVar13->userName = pSVar8;
            }
            pPVar13->passWord = _DAT_00e7164c;
            pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar2 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pUVar6 = GameApp::GetUserState(pGVar2,(void *)0x0);
            if (pUVar6 == (UserState *)0x0) {
              func_0x00bbf674();
            }
            pvVar19 = pUVar6->version;
            if (pPVar13 == (PlayerLoginRequest *)0x0) {
              func_0x00bbf674();
            }
            pPVar13->version = pvVar19;
            pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar2 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pSVar8 = GameApp::get_MacAddress(pGVar2,(void *)0x0);
            if (pSVar8 == (System_String *)0x0) {
              if (((*(ushort *)(_DAT_00e64fbc + 0xb1) & 0x100) != 0) &&
                 (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar2 == (GameApp *)0x0) {
                func_0x00bbf674();
              }
              pSVar8 = GameApp::get_UUID(pGVar2,(void *)0x0);
            }
            else {
              if (((*(ushort *)(_DAT_00e64fbc + 0xb1) & 0x100) != 0) &&
                 (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar2 == (GameApp *)0x0) {
                func_0x00bbf674();
              }
              pSVar8 = GameApp::get_MacAddress(pGVar2,(void *)0x0);
            }
            if (pPVar13 == (PlayerLoginRequest *)0x0) {
              func_0x00bbf674();
            }
            pPVar13->udid = pSVar8;
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar2 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pUVar6 = GameApp::GetUserState(pGVar2,(void *)0x0);
            if (pUVar6 == (UserState *)0x0) {
              func_0x00bbf674();
            }
            iVar9 = UserState::GetMithril(pUVar6,(void *)0x0);
            if (pPVar13 == (PlayerLoginRequest *)0x0) {
              func_0x00bbf674();
              iRam00000018 = iVar9;
              func_0x00bbf674();
            }
            else {
              pPVar13->mithril = iVar9;
            }
            pPVar13->platform = _DAT_00e716d4;
            pNVar12 = __this->networkMgr;
            if (pNVar12 == (NetworkManager *)0x0) {
              func_0x00bbf674();
            }
            NetworkManager::SendRequest(pNVar12,pPVar13,(void *)0x0);
            pTVar15 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            if (pTVar15 == (TimeManager *)0x0) {
              func_0x00bbf674();
            }
            pTVar15->LastSynTime = extraout_r0_00;
            if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pLVar11 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar11 == (Lobby *)0x0) {
              func_0x00bbf674();
            }
            bVar32 = true;
            goto Lobby_set_IsGuest;
          }
          if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0))
          {
            func_0x00ba83b8();
            pvVar19 = *(void **)(_DAT_00e650c4 + 0x50);
          }
          if (bVar30 == *(byte *)((int)pvVar19 + 0x18)) goto LAB_00292838;
          if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0))
          {
            func_0x00ba83b8();
            pvVar19 = *(void **)(_DAT_00e650c4 + 0x50);
          }
          if (bVar30 == *(byte *)((int)pvVar19 + 0x1b)) goto LAB_00292838;
          if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0))
          {
            func_0x00ba83b8();
            pvVar19 = *(void **)(_DAT_00e650c4 + 0x50);
          }
          if (bVar30 == *(byte *)((int)pvVar19 + 0x1c)) goto LAB_00292838;
          if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0))
          {
            func_0x00ba83b8();
            pvVar19 = *(void **)(_DAT_00e650c4 + 0x50);
          }
          if (bVar30 == *(byte *)((int)pvVar19 + 4)) {
            if (command == 10) {
              if (pcRam00e74c1c == (code *)0x0) {
                UNRECOVERED_JUMPTABLE = (code *)func_0x00bebd04(&UNK_00c4527c);
                if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
                  uVar20 = func_0x00bc07f0(&UNK_00c4527c);
                  func_0x00bbf534(uVar20,0);
                }
                pcRam00e74c1c = UNRECOVERED_JUMPTABLE;
              }
                    /* WARNING: Could not recover jumptable at 0x009172ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam00e74c1c)();
              return;
            }
            goto LAB_00292838;
          }
          if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0))
          {
            func_0x00ba83b8();
            pvVar19 = *(void **)(_DAT_00e650c4 + 0x50);
          }
          if (bVar30 == *(byte *)((int)pvVar19 + 0x1e)) {
            if (command == 10) {
              ShowMovie(__this,pvVar19);
              pSVar8 = _DAT_00e7107c;
              pMVar23 = __this->msgUI;
              if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              bVar30 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x1f);
              if (pMVar23 == (MessageBoxUI *)0x0) {
                func_0x00bbf674();
              }
              MessageBoxUI::CreateConfirmMovie(pMVar23,pSVar8,0,bVar30,in_stack_ffffffc8);
              goto LAB_002922fc;
            }
            goto LAB_00292838;
          }
          if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0))
          {
            func_0x00ba83b8();
            pvVar19 = *(void **)(_DAT_00e650c4 + 0x50);
          }
          if (bVar30 == *(byte *)((int)pvVar19 + 0x1f)) {
            if (command == 10) {
              pMVar23 = __this->msgUI;
              if (pMVar23 == (MessageBoxUI *)0x0) {
                func_0x00bbf674();
              }
              (**(code **)((int)pMVar23->klass + 0x11c))
                        (pMVar23,*(undefined4 *)((int)pMVar23->klass + 0x120));
              if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pSVar8 = *(System_String **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x5c);
              goto LAB_00292674;
            }
            goto LAB_00292838;
          }
          if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0))
          {
            func_0x00ba83b8();
            pvVar19 = *(void **)(_DAT_00e650c4 + 0x50);
          }
          if (bVar30 == *(byte *)((int)pvVar19 + 0xb)) goto LAB_00292838;
          if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0))
          {
            func_0x00ba83b8();
            pvVar19 = *(void **)(_DAT_00e650c4 + 0x50);
          }
          if (bVar30 != *(byte *)((int)pvVar19 + 0x20)) {
            return;
          }
          if (command != 9) {
            if (command != 10) {
              return;
            }
            if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            UnityEngine.Debug::Log((void *)0x0,_DAT_00e71080,(void *)0x0);
            pMVar23 = __this->msgUI;
            if (pMVar23 == (MessageBoxUI *)0x0) {
              func_0x00bbf674();
            }
            (**(code **)((int)pMVar23->klass + 0x11c))
                      (pMVar23,*(undefined4 *)((int)pMVar23->klass + 0x120));
            goto code_r0x002928fc;
          }
        }
        pAVar3 = (AdsUI *)__this->msgUI;
        goto LAB_00292074;
      }
      pSVar5 = (StartMenuScript *)__this->stateMgr;
      pSVar7 = (StartMenuScript *)0x0;
      if (pSVar5 != (StartMenuScript *)0x0) {
        if ((uint)*(byte *)(_DAT_00e656b0 + 0xac) <= (uint)*(byte *)((int)pSVar5->klass + 0xac)) {
          if (*(int *)(*(int *)((int)pSVar5->klass + 0x58) +
                       (uint)*(byte *)(_DAT_00e656b0 + 0xac) * 4 + -4) != _DAT_00e656b0) {
            pSVar5 = (StartMenuScript *)0x0;
          }
          pSVar7 = pSVar5;
        }
      }
      if (command == 10) {
        if (pSVar7 == (StartMenuScript *)0x0) {
          func_0x00bbf674();
        }
        StartMenuScript::UpLoadData(pSVar7,(void *)0x0);
      }
    }
    if (pSVar7 == (StartMenuScript *)0x0) {
      func_0x00bbf674();
    }
    StartMenuScript::ClearUserData(pSVar7,(void *)0x0);
    pMVar23 = __this->msgUI;
    if (pMVar23 == (MessageBoxUI *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pMVar23->klass + 0x11c))(pMVar23,*(undefined4 *)((int)pMVar23->klass + 0x120))
    ;
    if (pSVar7 == (StartMenuScript *)0x0) {
      func_0x00bbf674();
    }
    if (cRam00e62f55 == '\0') {
      func_0x00b9583c(0x2759,0);
      cRam00e62f55 = '\x01';
    }
    (**(code **)((int)pSVar7->klass + 0xec))(pSVar7,*(undefined4 *)((int)pSVar7->klass + 0xf0));
    pSVar8 = _DAT_00e70f48;
UnityEngine_Application_LoadLevel:
    UnityEngine.SceneManagement.SceneManager::LoadSceneAsyncNameIndexInternal
              ((void *)0x0,pSVar8,-1,false,true,unaff_r10);
    return;
  }
  switch(command) {
  case 0:
    pUVar28 = __this->stateMgr;
    if (pUVar28 == (UIStateManager *)0x0) {
      uVar33 = func_0x00bbf674(uVar20,uVar34);
    }
    pUVar29 = pUVar28->m_UIManager;
    if (pUVar29 == (UIManager *)0x0) {
      func_0x00bbf674((int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
    }
    bVar32 = false;
    break;
  case 1:
    pUVar28 = __this->stateMgr;
    if (pUVar28 == (UIStateManager *)0x0) {
      uVar33 = func_0x00bbf674(uVar20,uVar34);
    }
    pUVar29 = pUVar28->m_UIManager;
    if (pUVar29 == (UIManager *)0x0) {
      func_0x00bbf674((int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
    }
    bVar32 = true;
    break;
  case 2:
    goto code_r0x002928fc;
  case 3:
    goto code_r0x00291cc8;
  case 4:
    goto code_r0x00291cf0;
  case 5:
    goto code_r0x00291d18;
  default:
    goto LAB_0029292c;
  }
  UIManager::SetEnable(pUVar29,bVar32,(void *)0x0);
  switch(command) {
  case 2:
code_r0x002928fc:
    pUVar28 = __this->stateMgr;
    if (pUVar28 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    iVar9 = 4;
    break;
  case 3:
code_r0x00291cc8:
    pUVar28 = __this->stateMgr;
    if (pUVar28 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    iVar9 = 3;
    break;
  case 4:
code_r0x00291cf0:
    pUVar28 = __this->stateMgr;
    if (pUVar28 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    iVar9 = 8;
    break;
  case 5:
code_r0x00291d18:
    pUVar28 = __this->stateMgr;
    if (pUVar28 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    iVar9 = 0xb;
    break;
  default:
    goto LAB_0029292c;
  }
  UIStateManager::FrGoToPhase(pUVar28,iVar9,false,false,false,(void *)0x0);
LAB_0029292c:
  return;
}
