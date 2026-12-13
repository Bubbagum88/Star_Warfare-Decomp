// PlayerLoginResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerLoginResponse__ProcessLogic (PlayerLoginResponse_o* __this, const MethodInfo* method);
// RVA 0x315a8c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerLoginResponse::ProcessLogic(PlayerLoginResponse *__this,void *method)

{
  byte flag;
  bool bVar1;
  short sVar2;
  short bossDropMithrilTime;
  UnityEngine_GameObject *pUVar3;
  StartMenuScript *__this_00;
  GameApp *pGVar4;
  UserState *pUVar5;
  Lobby *pLVar6;
  WWWBehaviorScript *x;
  uint uVar7;
  UserData *pUVar8;
  GuestLoginRequest *__this_01;
  NetworkManager *__this_02;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  void *method_00;
  int iVar12;
  void *method_01;
  byte eventID;
  System_String *pSVar13;
  void *pvVar14;
  MessageBoxUI *__this_03;
  longlong bossDate;
  undefined1 auStack_34 [12];
  void *in_stack_ffffffd8;
  
  if (cRam00e72a2f == '\0') {
    func_0x00b9583c(0x1f67);
    cRam00e72a2f = '\x01';
  }
  if (__this->loginSuccess == false) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    GameApp::DestoryNetWork(pGVar4,(void *)0x0);
    pUVar3 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e71100,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      return;
    }
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    x = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar3,_DAT_00e68df8);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
      return;
    }
    uVar7 = __this->result - 3;
    if (6 < uVar7) {
      return;
    }
    iVar12 = *(int *)(&UNK_00c3a380 + uVar7 * 4);
    if (iVar12 == 0x27) {
      if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      eventID = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0xc);
      if (x == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
      }
      iVar12 = 0x17;
    }
    else if (iVar12 == 0x28) {
      if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      eventID = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0xe);
      if (x == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
      }
      iVar12 = 0x19;
    }
    else {
      if (iVar12 != 0x29) {
        return;
      }
      if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      eventID = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0xd);
      if (x == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
      }
      iVar12 = 0x18;
    }
    pvVar14 = x[3].m_CachedPtr;
    if (pvVar14 == (void *)0x0) {
      return;
    }
    if (cRam00e72771 == '\0') {
      func_0x00b9583c(0x1a02,iVar12,eventID,0);
      cRam00e72771 = '\x01';
    }
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar13 = UIConstant::GetMessage((void *)0x0,iVar12,(void *)0x0);
    if (pSVar13 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    pSVar13 = System.String::Replace(pSVar13,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
    __this_03 = *(MessageBoxUI **)((int)pvVar14 + 0x58);
    if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    flag = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2e);
    if (__this_03 == (MessageBoxUI *)0x0) {
      func_0x00bbf674();
    }
    MessageBoxUI::CreateConfirm(__this_03,pSVar13,flag,eventID,in_stack_ffffffd8);
    piVar9 = *(int **)((int)pvVar14 + 0x58);
    if (piVar9 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar9 + 0x124))(piVar9,*(undefined4 *)(*piVar9 + 0x128));
    piVar9 = *(int **)((int)pvVar14 + 0x5c);
    if (piVar9 == (int *)0x0) {
      func_0x00bbf674();
    }
                    /* WARNING: Could not recover jumptable at 0x0029117c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar9 + 0x11c))(piVar9,*(undefined4 *)(*piVar9 + 0x120));
    return;
  }
  pSVar13 = __this->ip;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar13 = System.String::Concat((void *)0x0,_DAT_00e718f8,pSVar13,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,pSVar13,(void *)0x0);
  pUVar3 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e71100,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    return;
  }
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = (StartMenuScript *)
              UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar3,_DAT_00e68df8);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_00,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
    return;
  }
  if (__this->result == 0xb) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    GameApp::DestoryNetWork(pGVar4,(void *)0x0);
    LoginGameServer(__this,method_00);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = GameApp::GetUserState(pGVar4,(void *)0x0);
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar6 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    pSVar13 = Lobby::GetUserName(pLVar6,(void *)0x0);
    iVar12 = __this->userID;
    if (pUVar5 == (UserState *)0x0) {
      func_0x00bbf674();
      bossDate = UserState::GetBossDate((UserState *)0x0,(void *)0x0);
      func_0x00bbf674();
      sVar2 = UserState::GetSuccBossStage((UserState *)0x0,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      bossDate = UserState::GetBossDate(pUVar5,(void *)0x0);
      sVar2 = UserState::GetSuccBossStage(pUVar5,(void *)0x0);
    }
    bossDropMithrilTime = UserState::GetSuccBossStageGetMithril(pUVar5,(void *)0x0);
    __this_01 = (GuestLoginRequest *)func_0x00bcd2dc(_DAT_00e65878);
    GuestLoginRequest::_ctor
              (__this_01,pSVar13,iVar12,1,bossDate,sVar2,bossDropMithrilTime,(void *)0x0);
    goto LAB_0032612c;
  }
  if (__this_00 == (StartMenuScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = StartMenuScript::CreateUserData(__this_00,(void *)0x0);
  iVar12 = __this->mithril;
  if (pUVar8 == (UserData *)0x0) {
    func_0x00bbf674();
  }
  pUVar8->mithril = iVar12;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = GameApp::GetUserState(pGVar4,(void *)0x0);
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  GameApp::DestoryNetWork(pGVar4,(void *)0x0);
  LoginGameServer(__this,method_01);
  sVar2 = __this->timeSpan;
  if (sVar2 < 2) {
    if (__this_00 == (StartMenuScript *)0x0) {
      func_0x00bbf674();
    }
    if (sVar2 == 1) goto LAB_00325fec;
    bVar1 = false;
  }
  else {
    if (pUVar5 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::SetTimeSpan(pUVar5,0,(void *)0x0);
    if (__this_00 == (StartMenuScript *)0x0) {
      func_0x00bbf674();
    }
LAB_00325fec:
    bVar1 = true;
  }
  StartMenuScript::SetGiveRewards(__this_00,bVar1,(void *)0x0);
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar6 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  pSVar13 = Lobby::GetUserName(pLVar6,(void *)0x0);
  iVar12 = __this->userID;
  __this_01 = (GuestLoginRequest *)func_0x00bcd2dc(_DAT_00e6587c);
  RoleLoginRequest::_ctor((RoleLoginRequest *)__this_01,pSVar13,iVar12,0,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
LAB_0032612c:
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
  if (__this_02 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
  uVar10 = _DAT_00e63614;
  func_0x00b89484(_DAT_00e63614);
  piVar9 = (int *)func_0x00bd28a4(uVar10,4);
  if (piVar9 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((_DAT_00e718fc != 0) &&
     (iVar12 = func_0x00bcd4d4(_DAT_00e718fc,*(undefined4 *)(*piVar9 + 0x18)), iVar12 == 0)) {
    uVar10 = func_0x00bc061c();
    func_0x00bbf534(uVar10,0);
  }
  iVar12 = _DAT_00e718fc;
  if (piVar9[3] == 0) {
    uVar10 = func_0x00bc04b4();
    func_0x00bbf534(uVar10,0);
  }
  piVar9[4] = iVar12;
  pvVar14 = __this->ip;
  if ((pvVar14 != (void *)0x0) &&
     (iVar12 = func_0x00bcd4d4(pvVar14,*(undefined4 *)(*piVar9 + 0x18)), iVar12 == 0)) {
    uVar10 = func_0x00bc061c();
    func_0x00bbf534(uVar10,0);
  }
  if ((uint)piVar9[3] < 2) {
    uVar10 = func_0x00bc04b4();
    func_0x00bbf534(uVar10,0);
  }
  piVar9[5] = (int)pvVar14;
  if ((_DAT_00e6c454 != 0) &&
     (iVar12 = func_0x00bcd4d4(_DAT_00e6c454,*(undefined4 *)(*piVar9 + 0x18)), iVar12 == 0)) {
    uVar10 = func_0x00bc061c();
    func_0x00bbf534(uVar10,0);
  }
  iVar12 = _DAT_00e6c454;
  if ((uint)piVar9[3] < 3) {
    uVar10 = func_0x00bc04b4();
    func_0x00bbf534(uVar10,0);
  }
  piVar9[6] = iVar12;
  iVar12 = func_0x00bcd24c(_DAT_00e635dc,auStack_34 + 0xc);
  if ((iVar12 != 0) &&
     (iVar11 = func_0x00bcd4d4(iVar12,*(undefined4 *)(*piVar9 + 0x18)), iVar11 == 0)) {
    uVar10 = func_0x00bc061c();
    func_0x00bbf534(uVar10,0);
  }
  if ((uint)piVar9[3] < 4) {
    uVar10 = func_0x00bc04b4();
    func_0x00bbf534(uVar10,0);
  }
  piVar9[7] = iVar12;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar13 = System.String::Concat((void *)0x0,piVar9,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,pSVar13,(void *)0x0);
  return;
}
