// StatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StatisticsUIForBoss__Exit (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x131a58

/* WARNING: Removing unreachable block (ram,0x00aecc6c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::Exit(StatisticsUIForBoss *__this,void *method)

{
  byte flag;
  byte bVar1;
  Lobby *__this_00;
  GameApp *pGVar2;
  GameWorld *__this_01;
  System_String *pSVar3;
  UIStateManager *pUVar4;
  UserState *pUVar5;
  Player *__this_02;
  int iVar6;
  MessageBoxUI *pMVar7;
  void *unaff_r10;
  float in_s0;
  
  if (cRam00e62fae == '\0') {
    in_s0 = (float)func_0x00b9583c(0x27b3);
    cRam00e62fae = '\x01';
  }
  UnityEngine.Time::set_timeScale((void *)0x0,in_s0,(void *)0x3f800000);
  pUVar5 = __this->userState;
  if (pUVar5 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::UnLockEquip(pUVar5,(void *)0x0);
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  Lobby::set_IsMasterPlayer(__this_00,false,(void *)0x0);
  pUVar5 = __this->userState;
  iVar6 = __this->totalCash;
  if (pUVar5 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetCash(pUVar5,iVar6,(void *)0x0);
  pUVar5 = __this->userState;
  iVar6 = __this->totalExp;
  if (pUVar5 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetExp(pUVar5,iVar6,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
  if (__this_01 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  GameWorld::get_State(__this_01,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  GameApp::Save(pGVar2,(void *)0x0);
  __this_02 = __this->player;
  if (__this_02 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = Player::get_Hp(__this_02,(void *)0x0);
  if (iVar6 < 1) {
    pUVar5 = __this->userState;
    if (pUVar5 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = UserState::AtomicDeadTimer(pUVar5,(void *)0x0);
    pUVar5 = __this->userState;
    if (pUVar5 == (UserState *)0x0) {
      func_0x00bbf674(bVar1);
    }
    bVar1 = UserState::GetDeadTimer(pUVar5,(void *)0x0);
    if (bVar1 == 0) {
      iVar6 = UnityEngine.Random::Range((void *)0x0,0,2,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar3 = UIConstant::GetMessage((void *)0x0,iVar6 + 0x13,(void *)0x0);
      if (pSVar3 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      pSVar3 = System.String::Replace(pSVar3,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
      pMVar7 = __this->msgUI;
      if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 9);
      flag = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2d);
      if (pMVar7 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
      MessageBoxUI::CreateQuery(pMVar7,pSVar3,flag,bVar1,(void *)0x0);
      pMVar7 = __this->msgUI;
      if (pMVar7 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
                    /* WARNING: Could not recover jumptable at 0x00141de0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)pMVar7->klass + 0x124))(pMVar7,*(undefined4 *)((int)pMVar7->klass + 0x128));
      return;
    }
  }
  pUVar4 = __this->stateMgr;
  if (pUVar4 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar4->klass + 0xec))(pUVar4,*(undefined4 *)((int)pUVar4->klass + 0xf0));
  UnityEngine.SceneManagement.SceneManager::LoadSceneAsyncNameIndexInternal
            ((void *)0x0,_DAT_00e716c4,-1,false,true,unaff_r10);
  return;
}
