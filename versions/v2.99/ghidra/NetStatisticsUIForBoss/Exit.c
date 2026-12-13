// NetStatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForBoss__Exit (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x4444d0

/* WARNING: Removing unreachable block (ram,0x00aecc6c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::Exit(NetStatisticsUIForBoss *__this,void *method)

{
  byte flag;
  byte bVar1;
  bool bVar2;
  uint uVar3;
  GameApp *pGVar4;
  System_String *pSVar5;
  NetworkManager *__this_00;
  undefined4 *puVar6;
  UIStateManager *pUVar7;
  void *unaff_r5;
  UserState *pUVar8;
  Player *__this_01;
  int iVar9;
  MessageBoxUI *pMVar10;
  
  uVar3 = (uint)bRam00e72e8b;
  if (uVar3 == 0) {
    func_0x00b9583c(0x1c84);
    uVar3 = 0xa1e977;
    method = (void *)0x1;
    bRam00e72e8b = 1;
  }
  pUVar8 = __this->userState;
  if (pUVar8 == (UserState *)0x0) {
    func_0x00bbf674(uVar3,method);
  }
  UserState::UnLockEquip(pUVar8,(void *)0x0);
  pUVar8 = __this->userState;
  iVar9 = __this->totalCash;
  if (pUVar8 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetCash(pUVar8,iVar9,(void *)0x0);
  pUVar8 = __this->userState;
  iVar9 = __this->totalExp;
  if (pUVar8 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetExp(pUVar8,iVar9,(void *)0x0);
  pUVar8 = __this->userState;
  iVar9 = __this->totalMithril;
  if (pUVar8 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetMithril(pUVar8,iVar9,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  GameApp::Save(pGVar4,(void *)0x0);
  __this_01 = __this->player;
  if (__this_01 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar9 = Player::get_Hp(__this_01,(void *)0x0);
  if (iVar9 < 1) {
    pUVar8 = __this->userState;
    if (pUVar8 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = UserState::AtomicDeadTimer(pUVar8,(void *)0x0);
    pUVar8 = __this->userState;
    if (pUVar8 == (UserState *)0x0) {
      func_0x00bbf674(bVar1);
    }
    bVar1 = UserState::GetDeadTimer(pUVar8,(void *)0x0);
    if (bVar1 == 0) {
      iVar9 = UnityEngine.Random::Range((void *)0x0,0,2,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar5 = UIConstant::GetMessage((void *)0x0,iVar9 + 0x13,(void *)0x0);
      if (pSVar5 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      pSVar5 = System.String::Replace(pSVar5,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
      pMVar10 = __this->msgUI;
      if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 9);
      flag = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2d);
      if (pMVar10 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
      MessageBoxUI::CreateQuery(pMVar10,pSVar5,flag,bVar1,(void *)0x0);
      pMVar10 = __this->msgUI;
      if (pMVar10 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
                    /* WARNING: Could not recover jumptable at 0x00454778. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)pMVar10->klass + 0x124))
                (pMVar10,*(undefined4 *)((int)pMVar10->klass + 0x128));
      return;
    }
  }
  if (cRam00e72e8c == '\0') {
    func_0x00b9583c(0x1c86);
    cRam00e72e8c = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
  if (__this_00 == (NetworkManager *)0x0) {
    pUVar7 = __this->stateMgr;
    if (pUVar7 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar7->klass + 0xec))(pUVar7,*(undefined4 *)((int)pUVar7->klass + 0xf0));
    puVar6 = (undefined4 *)&DAT_00e71100;
  }
  else {
    bVar2 = NetworkManager::IsConnected(__this_00,(void *)0x0);
    pUVar7 = __this->stateMgr;
    if (pUVar7 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar7->klass + 0xec))(pUVar7,*(undefined4 *)((int)pUVar7->klass + 0xf0));
    if (bVar2) {
      puVar6 = (undefined4 *)&DAT_00e70f48;
    }
    else {
      puVar6 = (undefined4 *)&DAT_00e71100;
    }
  }
  UnityEngine.SceneManagement.SceneManager::LoadSceneAsyncNameIndexInternal
            ((void *)0x0,(System_String *)*puVar6,-1,false,true,unaff_r5);
  return;
}
