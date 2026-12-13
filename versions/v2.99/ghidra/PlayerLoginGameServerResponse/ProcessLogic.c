// PlayerLoginGameServerResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerLoginGameServerResponse__ProcessLogic (PlayerLoginGameServerResponse_o* __this, const MethodInfo* method);
// RVA 0x314a44

/* WARNING: Removing unreachable block (ram,0x00aecc6c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerLoginGameServerResponse::ProcessLogic(PlayerLoginGameServerResponse *__this,void *method)

{
  byte eventID;
  byte flag;
  bool bVar1;
  MainMenuUI *pMVar2;
  TimeManager *pTVar3;
  float extraout_r0;
  Lobby *__this_00;
  UnityEngine_GameObject *x;
  StartMenuScript *__this_01;
  GameApp *pGVar4;
  NetworkManager *__this_02;
  UserState *pUVar5;
  UploadBattleStateRequest *__this_03;
  OperatingInfo *pOVar6;
  UploadOperatingInfo *__this_04;
  UserData *pUVar7;
  void *method_00;
  UIGift *pUVar8;
  int iVar9;
  MessageBoxUI *pMVar10;
  int iVar11;
  System_String *pSVar12;
  void *unaff_r10;
  void *in_stack_ffffffd8;
  
  if (cRam00e72a2a == '\0') {
    func_0x00b9583c(0x1f61);
    cRam00e72a2a = '\x01';
  }
  if (__this->loginSuccess != false) {
    pTVar3 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (pTVar3 == (TimeManager *)0x0) {
      func_0x00bbf674();
    }
    pTVar3->LastSynTime = extraout_r0;
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    iVar11 = __this->channelID;
    if (__this_00 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    Lobby::SetChannelID(__this_00,iVar11,(void *)0x0);
    x = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e71100,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (x == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = (StartMenuScript *)
                  UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(x,_DAT_00e68df8);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this_01,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar4 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        __this_02 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar4 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pUVar5 = GameApp::GetUserState(pGVar4,(void *)0x0);
        __this_03 = (UploadBattleStateRequest *)func_0x00bcd2dc(_DAT_00e65870);
        UploadBattleStateRequest::_ctor(__this_03,pUVar5,(void *)0x0);
        if (__this_02 == (NetworkManager *)0x0) {
          func_0x00bbf674();
        }
        NetworkManager::SendRequest(__this_02,__this_03,(void *)0x0);
        if (pUVar5 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        pOVar6 = UserState::get_OperInfo(pUVar5,(void *)0x0);
        if (pOVar6 == (OperatingInfo *)0x0) {
          func_0x00bbf674();
        }
        iVar11 = pOVar6->MithrilRebirthTime;
        if (pUVar5 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        pOVar6 = UserState::get_OperInfo(pUVar5,(void *)0x0);
        if (pOVar6 == (OperatingInfo *)0x0) {
          func_0x00bbf674();
        }
        iVar9 = pOVar6->payDollars;
        if (pUVar5 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        pOVar6 = UserState::get_OperInfo(pUVar5,(void *)0x0);
        if (pOVar6 == (OperatingInfo *)0x0) {
          func_0x00bbf674();
        }
        pSVar12 = pOVar6->UDID;
        __this_04 = (UploadOperatingInfo *)func_0x00bcd2dc(_DAT_00e65874);
        UploadOperatingInfo::_ctor(__this_04,iVar11,iVar9,pSVar12,(void *)0x0);
        if (__this_02 == (NetworkManager *)0x0) {
          func_0x00bbf674();
        }
        NetworkManager::SendRequest(__this_02,__this_04,(void *)0x0);
        if (pUVar5 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        pOVar6 = UserState::get_OperInfo(pUVar5,(void *)0x0);
        if (pOVar6 == (OperatingInfo *)0x0) {
          func_0x00bbf674();
        }
        pOVar6->MithrilRebirthTime = 0;
        if (pUVar5 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        pOVar6 = UserState::get_OperInfo(pUVar5,(void *)0x0);
        if (pOVar6 == (OperatingInfo *)0x0) {
          func_0x00bbf674();
        }
        pOVar6->payDollars = 0;
        if (__this_01 == (StartMenuScript *)0x0) {
          func_0x00bbf674();
          StartMenuScript::CorrectLogin((StartMenuScript *)0x0,(void *)0x0);
          func_0x00bbf674();
        }
        else {
          StartMenuScript::CorrectLogin(__this_01,(void *)0x0);
        }
        pUVar7 = StartMenuScript::GetUserData(__this_01,(void *)0x0);
        if (pUVar7 == (UserData *)0x0) {
          func_0x00bbf674();
          iVar11 = __this->saveNum;
          pPRam00000008 = __this;
          func_0x00bbf674();
        }
        else {
          pUVar7->playerLogin = __this;
          iVar11 = __this->saveNum;
        }
        pUVar7->saveNum = iVar11;
        if (__this_01 == (StartMenuScript *)0x0) {
          func_0x00bbf674();
        }
        pMVar2 = __this_01->mainMenuUI;
        if (pMVar2 == (MainMenuUI *)0x0) {
          return;
        }
        if (__this_01->bGiveRewards != false) {
          pUVar8 = pMVar2->giftUI;
          if (pUVar8 == (UIGift *)0x0) {
            func_0x00bbf674(pMVar2,0);
          }
                    /* WARNING: Could not recover jumptable at 0x00291330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)((int)pUVar8->klass + 0x124))
                    (pUVar8,*(undefined4 *)((int)pUVar8->klass + 0x128));
          return;
        }
        if (cRam00e62f54 == '\0') {
          func_0x00b9583c(0x2760);
          cRam00e62f54 = '\x01';
        }
        pUVar7 = __this_01->playerLoginData;
        if (pUVar7 == (UserData *)0x0) {
          func_0x00bbf674();
        }
        iVar11 = pUVar7->saveNum;
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar4 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pUVar5 = GameApp::GetUserState(pGVar4,(void *)0x0);
        if (pUVar5 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        iVar9 = UserState::GetSaveNum(pUVar5,(void *)0x0);
        if (iVar11 <= iVar9) {
          StartMenuScript::UpLoadData(__this_01,method_00);
          __this_01->playerLoginData = (UserData *)0x0;
          if (cRam00e62f55 == '\0') {
            func_0x00b9583c(0x2759);
            cRam00e62f55 = '\x01';
          }
          (**(code **)((int)__this_01->klass + 0xec))
                    (__this_01,*(undefined4 *)((int)__this_01->klass + 0xf0));
          UnityEngine.SceneManagement.SceneManager::LoadSceneAsyncNameIndexInternal
                    ((void *)0x0,_DAT_00e70f48,-1,false,true,unaff_r10);
          return;
        }
        pMVar2 = __this_01->mainMenuUI;
        if (pMVar2 == (MainMenuUI *)0x0) {
          return;
        }
        if (cRam00e72770 == '\0') {
          func_0x00b9583c(0x19fe,0);
          cRam00e72770 = '\x01';
        }
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar12 = UIConstant::GetMessage((void *)0x0,0x10,(void *)0x0);
        if (pSVar12 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        pSVar12 = System.String::Replace(pSVar12,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
        pMVar10 = pMVar2->msgUI;
        if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        eventID = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 5);
        flag = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2d);
        if (pMVar10 == (MessageBoxUI *)0x0) {
          func_0x00bbf674();
        }
        MessageBoxUI::CreateQueryUpload(pMVar10,pSVar12,flag,eventID,in_stack_ffffffd8);
        pMVar10 = pMVar2->msgUI;
        if (pMVar10 == (MessageBoxUI *)0x0) {
          func_0x00bbf674();
        }
                    /* WARNING: Could not recover jumptable at 0x0029092c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)((int)pMVar10->klass + 0x124))
                  (pMVar10,*(undefined4 *)((int)pMVar10->klass + 0x128));
        return;
      }
    }
  }
  return;
}
