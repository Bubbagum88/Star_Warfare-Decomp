// InGameUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void InGameUIScript__FrInit (InGameUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x1ed680

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::FrInit(InGameUIScript *__this,int phase,void *method)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  Res2DManager *pRVar5;
  GameMode *__this_00;
  FadeAnimationScript *pFVar6;
  GameApp *pGVar7;
  UserState *pUVar8;
  GameUIManager *__this_01;
  MessageBoxUI *pMVar9;
  code *pcVar10;
  undefined4 unaff_r4;
  NetStatisticsUIBase *pNVar11;
  PauseUI *ui_handler;
  OptionsInGameUI *ui_handler_00;
  LoadingUI *ui_handler_01;
  BattleHUD *ui_handler_02;
  undefined4 unaff_r5;
  Timer *__this_02;
  UIStateManager *pUVar12;
  UIManager *pUVar13;
  undefined4 unaff_r6;
  int iVar14;
  System_Collections_ArrayList *pSVar15;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  float in_s0;
  float extraout_s0;
  float interval;
  undefined8 uVar16;
  
  if (cRam00e724f6 == '\0') {
    in_s0 = (float)func_0x00b9583c(0x158a);
    cRam00e724f6 = '\x01';
  }
  iVar4 = 0;
  if (phase - 0xeU < 3) {
    iVar4 = phase + -0xb;
  }
  if (iVar4 == 3) {
    ui_handler = __this->pauseUI;
    if (ui_handler == (PauseUI *)0x0) {
      in_s0 = (float)func_0x00bbf674();
    }
    ui_handler->state = 0;
    UnityEngine.Time::set_timeScale((void *)0x0,in_s0,(void *)0x0);
    pUVar12 = ui_handler->stateMgr;
    if (pUVar12 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = pUVar12->m_UIManager;
    if (pUVar13 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetEnable(pUVar13,true,(void *)0x0);
    pUVar12 = ui_handler->stateMgr;
    if (pUVar12 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = pUVar12->m_UIManager;
    if (pUVar13 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar13,ui_handler,(void *)0x0);
    pUVar12 = ui_handler->stateMgr;
    if (pUVar12 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = pUVar12->m_UIPopupManager;
    if (pUVar13 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar13,ui_handler,(void *)0x0);
    if (cRam00e729ac == '\0') {
      func_0x00b9583c(0x1e85);
      cRam00e729ac = '\x01';
    }
    pUVar12 = ui_handler->stateMgr;
    if (pUVar12 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = pUVar12->m_UIPopupManager;
    if (pUVar13 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::RemoveAll(pUVar13,(void *)0x0);
    if (((*(byte *)(_DAT_00e650cc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650cc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_01 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
    pUVar12 = ui_handler->stateMgr;
    if (__this_01 == (GameUIManager *)0x0) {
      func_0x00bbf674();
    }
    GameUIManager::LoadHUDPause(__this_01,pUVar12,ui_handler,(void *)0x0);
    pUVar12 = ui_handler->stateMgr;
    pMVar9 = (MessageBoxUI *)func_0x00bcd2dc(_DAT_00e650c4);
    MessageBoxUI::_ctor(pMVar9,pUVar12,(void *)0x0);
    ui_handler->msgUI = pMVar9;
    if (pMVar9 == (MessageBoxUI *)0x0) {
      func_0x00bbf674();
    }
    MessageBoxUI::Create(pMVar9,(void *)0x0);
    pMVar9 = ui_handler->msgUI;
    if (pMVar9 == (MessageBoxUI *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pMVar9->klass + 0x11c))(pMVar9,*(undefined4 *)((int)pMVar9->klass + 0x120));
    pUVar12 = ui_handler->stateMgr;
    if (pUVar12 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = pUVar12->m_UIPopupManager;
    pMVar9 = ui_handler->msgUI;
    if (pUVar13 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    pSVar15 = pUVar13->m_Controls;
    if (pSVar15 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674(pUVar13,pMVar9,0);
    }
    pcVar10 = *(code **)((int)pSVar15->klass + 0x1a4);
    (*pcVar10)(pSVar15,pMVar9,*(undefined4 *)((int)pSVar15->klass + 0x1a8),pcVar10,unaff_r4,unaff_r5
               ,unaff_r6,unaff_r10,unaff_r11,unaff_lr);
    if (pMVar9 == (MessageBoxUI *)0x0) {
      func_0x00bbf674();
    }
    pMVar9->m_Parent = pUVar13;
    return;
  }
  if (iVar4 == 4) {
    ui_handler_00 = __this->optionsInGameUI;
    if (ui_handler_00 == (OptionsInGameUI *)0x0) {
      in_s0 = (float)func_0x00bbf674();
    }
    if (cRam00e72995 == '\0') {
      in_s0 = (float)func_0x00b9583c(0x1e13,0);
      cRam00e72995 = '\x01';
    }
    UnityEngine.Time::set_timeScale((void *)0x0,in_s0,(void *)0x0);
    ui_handler_00->state = 0;
    pUVar12 = ui_handler_00->stateMgr;
    if (pUVar12 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = pUVar12->m_UIManager;
    if (pUVar13 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetEnable(pUVar13,true,(void *)0x0);
    pUVar12 = ui_handler_00->stateMgr;
    if (pUVar12 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = pUVar12->m_UIManager;
    if (pUVar13 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar13,ui_handler_00,(void *)0x0);
    pUVar12 = ui_handler_00->stateMgr;
    if (pUVar12 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = pUVar12->m_UIPopupManager;
    if (pUVar13 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar13,ui_handler_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0);
    ui_handler_00->userState = pUVar8;
    return;
  }
  if (iVar4 == 5) {
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UIConstant::InitScreenInfo((void *)0x0,(void *)0x0);
    pNVar11 = __this->netStatisticsUI;
LAB_001fdb74:
    if (pNVar11 == (NetStatisticsUIBase *)0x0) {
      func_0x00bbf674();
    }
                    /* WARNING: Could not recover jumptable at 0x001fdb94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)pNVar11->klass + 0xf4))(pNVar11,*(undefined4 *)((int)pNVar11->klass + 0xf8));
    return;
  }
  switch(phase) {
  case 0:
    break;
  case 1:
    ui_handler_01 = __this->loadingUI;
    if (ui_handler_01 == (LoadingUI *)0x0) {
      func_0x00bbf674();
    }
    pFVar6 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
    ui_handler_01->fade = pFVar6;
    ui_handler_01->state = 0;
    pUVar12 = ui_handler_01->stateMgr;
    if (pUVar12 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = pUVar12->m_UIManager;
    if (pUVar13 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetEnable(pUVar13,true,(void *)0x0);
    pUVar12 = ui_handler_01->stateMgr;
    if (pUVar12 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = pUVar12->m_UIManager;
    if (pUVar13 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar13,ui_handler_01,(void *)0x0);
    pUVar12 = ui_handler_01->stateMgr;
    if (pUVar12 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = pUVar12->m_UIPopupManager;
    if (pUVar13 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar13->m_UIHandler = ui_handler_01;
    return;
  default:
    return;
  case 6:
    ui_handler_02 = __this->battleHUD;
    if (ui_handler_02 == (BattleHUD *)0x0) {
      func_0x00bbf674();
    }
    uVar16 = 0;
    ui_handler_02->state = 0;
    pUVar12 = ui_handler_02->stateMgr;
    if (pUVar12 == (UIStateManager *)0x0) {
      uVar16 = func_0x00bbf674(0,0);
    }
    pUVar13 = pUVar12->m_UIManager;
    if (pUVar13 == (UIManager *)0x0) {
      func_0x00bbf674((int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
    }
    UIManager::SetEnable(pUVar13,true,(void *)0x0);
    pUVar12 = ui_handler_02->stateMgr;
    if (pUVar12 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = pUVar12->m_UIManager;
    if (pUVar13 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar13,ui_handler_02,(void *)0x0);
    pUVar12 = ui_handler_02->stateMgr;
    if (pUVar12 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = pUVar12->m_UIPopupManager;
    if (pUVar13 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar13,ui_handler_02,(void *)0x0);
    __this_02 = ui_handler_02->timer;
    interval = extraout_s0;
    if (__this_02 == (Timer *)0x0) {
      interval = (float)func_0x00bbf674();
    }
    Timer::SetTimer(__this_02,interval,true,(void *)0x1);
                    /* WARNING: Could not recover jumptable at 0x0025ac78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)ui_handler_02->klass + 0x104))
              (ui_handler_02,*(undefined4 *)((int)ui_handler_02->klass + 0x108));
    return;
  case 7:
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UIConstant::InitScreenInfo((void *)0x0,(void *)0x0);
    pNVar11 = (NetStatisticsUIBase *)__this->statisticsUI;
    goto LAB_001fdb74;
  }
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::SetResUI(pRVar5,0,(void *)0x0);
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::SetResUI(pRVar5,0xf,(void *)0x0);
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::SetResUI(pRVar5,0x11,(void *)0x0);
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::SetResUI(pRVar5,9,(void *)0x0);
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::SetResUI(pRVar5,0x17,(void *)0x0);
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::SetResUI(pRVar5,0x1b,(void *)0x0);
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::SetResUI(pRVar5,0x13,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameMode(pGVar7,(void *)0x0);
  if (__this_00 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsSingle(__this_00,(void *)0x0);
  if (bVar1) {
    if (((*(ushort *)(_DAT_00e64fbc + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0);
    if (pUVar8 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = UserState::GetStage(pUVar8,(void *)0x0);
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar4 = *(int *)(_DAT_00e6504c + 0x50);
    iVar14 = *(int *)(iVar4 + 0x50);
    if ((int)(uint)bVar2 < iVar14) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar7 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0);
      if (pUVar8 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = UserState::GetStage(pUVar8,(void *)0x0);
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar4 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x54);
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar7 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0);
      if (pUVar8 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = UserState::GetSubStage(pUVar8,(void *)0x0);
      iVar4 = iVar4 * (uint)bVar2 + (uint)bVar3;
      goto code_r0x001fde60;
    }
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
      iVar4 = *(int *)(_DAT_00e6504c + 0x50);
      iVar14 = *(int *)(iVar4 + 0x50);
    }
    iVar4 = *(int *)(iVar4 + 0x54);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0);
    if (pUVar8 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = UserState::GetStage(pUVar8,(void *)0x0);
  }
  else {
    if (((*(ushort *)(_DAT_00e64fbc + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0);
    if (pUVar8 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = UserState::GetNetStage(pUVar8,(void *)0x0);
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar4 = *(int *)(_DAT_00e6504c + 0x50);
    iVar14 = *(int *)(iVar4 + 0x50);
    if ((int)(uint)bVar2 < iVar14) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar7 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0);
      if (pUVar8 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = UserState::GetNetStage(pUVar8,(void *)0x0);
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar4 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x54);
      iVar4 = iVar4 * (uint)bVar2 + iVar4 + -1;
      goto code_r0x001fde60;
    }
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
      iVar4 = *(int *)(_DAT_00e6504c + 0x50);
      iVar14 = *(int *)(iVar4 + 0x50);
    }
    iVar4 = *(int *)(iVar4 + 0x54);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0);
    if (pUVar8 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = UserState::GetNetStage(pUVar8,(void *)0x0);
  }
  iVar4 = (iVar4 * iVar14 + (uint)bVar2) - *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
code_r0x001fde60:
  __this->dataIndex = iVar4;
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  iVar4 = __this->dataIndex;
  if (pRVar5 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::SetResData(pRVar5,iVar4 + 0x13,(void *)0x0);
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::SetResData(pRVar5,0,(void *)0x0);
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::SetResData(pRVar5,1,0xc,(void *)0x0);
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::LoadResInit(pRVar5,0,100,(void *)0x0);
  UIStateManager::FrGoToPhase((UIStateManager *)__this,1,false,true,false,(void *)0x0);
  return;
}
