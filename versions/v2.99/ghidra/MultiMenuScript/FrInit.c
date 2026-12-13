// MultiMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiMenuScript__FrInit (MultiMenuScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x2a4964

/* WARNING: Removing unreachable block (ram,0x00aecc6c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::FrInit(MultiMenuScript *__this,int phase,void *method)

{
  UITextButton *pUVar1;
  GameApp *pGVar2;
  UserState *pUVar3;
  void *pvVar4;
  Res2DManager *pRVar5;
  void *pvVar6;
  undefined4 uVar7;
  TimeManager *pTVar8;
  void *method_00;
  void *method_01;
  MakePackageUI *ui_handler;
  OptionsUI *ui_handler_00;
  MultiPlayerUI *ui_handler_01;
  PropsStoreUI *ui_handler_02;
  ExtraUI *ui_handler_03;
  ReadyGameMasterUI *ui_handler_04;
  void *unaff_r5;
  System_String *pSVar9;
  UIStateManager *pUVar10;
  UIManager *pUVar11;
  undefined8 uVar12;
  
  if (cRam00e72812 == '\0') {
    func_0x00b9583c(0x1c12);
    cRam00e72812 = '\x01';
  }
  if (0xc < (uint)phase) {
LAB_002b4bf8:
    return;
  }
  switch(*(undefined4 *)(&UNK_00c39f80 + phase * 4)) {
  case 3:
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    Res2DManager::SetResUI(pRVar5,0xe,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    Res2DManager::SetResUI(pRVar5,0x13,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    Res2DManager::SetResUI(pRVar5,4,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    Res2DManager::SetResUI(pRVar5,5,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    Res2DManager::SetResUI(pRVar5,6,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    Res2DManager::SetResUI(pRVar5,7,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    Res2DManager::SetResUI(pRVar5,8,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    Res2DManager::SetResUI(pRVar5,0x11,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    Res2DManager::SetResUI(pRVar5,0x15,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    Res2DManager::SetResUI(pRVar5,0x1b,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    Res2DManager::SetResUI(pRVar5,0x17,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    Res2DManager::LoadResInit(pRVar5,0,100,(void *)0x0);
    UIStateManager::FrGoToPhase((UIStateManager *)__this,1,false,true,false,(void *)0x0);
    return;
  case 4:
    ui_handler_01 = (MultiPlayerUI *)__this->loadingUI;
    if (ui_handler_01 == (MultiPlayerUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = (UITextButton *)FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
    ui_handler_01->quickJoinBtn = pUVar1;
    *(byte *)&ui_handler_01->navigationBar = 0;
    pUVar10 = ui_handler_01->stateMgr;
    if (pUVar10 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = pUVar10->m_UIManager;
    if (pUVar11 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetEnable(pUVar11,true,(void *)0x0);
    pUVar10 = ui_handler_01->stateMgr;
    if (pUVar10 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = pUVar10->m_UIManager;
    if (pUVar11 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar11,ui_handler_01,(void *)0x0);
    pUVar10 = ui_handler_01->stateMgr;
    if (pUVar10 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = pUVar10->m_UIPopupManager;
    if (pUVar11 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    break;
  case 5:
    goto LAB_002b4bf8;
  case 6:
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UIConstant::GotoShopAndCustomize((void *)0x0,2,3,(void *)0x0);
    FrFreeGotoShop(__this,method_00);
    goto code_r0x002b4cb8;
  case 7:
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UIConstant::GotoShopAndCustomize((void *)0x0,2,4,(void *)0x0);
    FrFreeGotoShop(__this,method_01);
code_r0x002b4cb8:
    UnityEngine.SceneManagement.SceneManager::LoadSceneAsyncNameIndexInternal
              ((void *)0x0,_DAT_00e7126c,-1,false,true,unaff_r5);
    return;
  case 8:
    ui_handler = __this->makePackageUI;
    if (ui_handler == (MakePackageUI *)0x0) {
      func_0x00bbf674();
    }
    ui_handler->state = 0;
    pUVar10 = ui_handler->stateMgr;
    if (pUVar10 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = pUVar10->m_UIManager;
    if (pUVar11 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetEnable(pUVar11,true,(void *)0x0);
    pUVar10 = ui_handler->stateMgr;
    if (pUVar10 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = pUVar10->m_UIManager;
    if (pUVar11 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar11,ui_handler,(void *)0x0);
    pUVar10 = ui_handler->stateMgr;
    if (pUVar10 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = pUVar10->m_UIPopupManager;
    if (pUVar11 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar11,ui_handler,(void *)0x0);
    ui_handler->mNeedUpdateDescrition = true;
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar6 = Res2DManager::GetGameText(pRVar5,(void *)0x0);
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (0 < *(int *)((int)pvVar6 + 0xc)) {
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (*(int *)((int)pvVar6 + 0xc) == 0) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      pSVar9 = *(System_String **)((int)pvVar6 + 0x10);
      if (pRVar5 == (Res2DManager *)0x0) {
        func_0x00bbf674();
      }
      pvVar4 = Res2DManager::SplitString(pRVar5,pSVar9,(void *)0x0);
      ui_handler->mWeaponDescriptions = pvVar4;
    }
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar6 + 0xc) < 4) {
      return;
    }
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (*(uint *)((int)pvVar6 + 0xc) < 4) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pSVar9 = *(System_String **)((int)pvVar6 + 0x1c);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar6 = Res2DManager::SplitString(pRVar5,pSVar9,(void *)0x0);
    ui_handler->mPropsDescriptions = pvVar6;
    return;
  case 9:
    ui_handler_00 = __this->optionsUI;
    if (ui_handler_00 == (OptionsUI *)0x0) {
      func_0x00bbf674();
    }
    if (cRam00e72999 == '\0') {
      func_0x00b9583c(0x1e18,0);
      cRam00e72999 = '\x01';
    }
    ui_handler_00->state = 0;
    pUVar10 = ui_handler_00->stateMgr;
    if (pUVar10 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = pUVar10->m_UIManager;
    if (pUVar11 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetEnable(pUVar11,true,(void *)0x0);
    pUVar10 = ui_handler_00->stateMgr;
    if (pUVar10 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = pUVar10->m_UIManager;
    if (pUVar11 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar11,ui_handler_00,(void *)0x0);
    pUVar10 = ui_handler_00->stateMgr;
    if (pUVar10 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = pUVar10->m_UIPopupManager;
    if (pUVar11 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar11,ui_handler_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
    ui_handler_00->userState = pUVar3;
    return;
  case 10:
    ui_handler_01 = __this->multiPlayerUI;
    if (ui_handler_01 == (MultiPlayerUI *)0x0) {
      func_0x00bbf674();
    }
    ui_handler_01->state = 0;
    ui_handler_01->bHideGUI = false;
    pUVar10 = ui_handler_01->stateMgr;
    if (pUVar10 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = pUVar10->m_UIManager;
    if (pUVar11 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetEnable(pUVar11,true,(void *)0x0);
    pUVar10 = ui_handler_01->stateMgr;
    if (pUVar10 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = pUVar10->m_UIManager;
    if (pUVar11 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar11,ui_handler_01,(void *)0x0);
    pUVar10 = ui_handler_01->stateMgr;
    if (pUVar10 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = pUVar10->m_UIPopupManager;
    if (pUVar11 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    break;
  case 0xb:
    ui_handler_02 = __this->propsStoreUI;
    if (ui_handler_02 == (PropsStoreUI *)0x0) {
      func_0x00bbf674();
    }
    if (cRam00e72a6c == '\0') {
      func_0x00b9583c(0x1ffc,0);
      cRam00e72a6c = '\x01';
    }
    ui_handler_02->state = 0;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
    ui_handler_02->userState = pUVar3;
    pUVar10 = ui_handler_02->stateMgr;
    if (pUVar10 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = pUVar10->m_UIManager;
    if (pUVar11 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetEnable(pUVar11,true,(void *)0x0);
    pUVar10 = ui_handler_02->stateMgr;
    if (pUVar10 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = pUVar10->m_UIManager;
    if (pUVar11 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar11,ui_handler_02,(void *)0x0);
    pUVar10 = ui_handler_02->stateMgr;
    if (pUVar10 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = pUVar10->m_UIPopupManager;
    if (pUVar11 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar11,ui_handler_02,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar6 = Res2DManager::GetGameText(pRVar5,(void *)0x0);
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar6 + 0xc) < 4) {
      return;
    }
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (*(uint *)((int)pvVar6 + 0xc) < 4) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pSVar9 = *(System_String **)((int)pvVar6 + 0x1c);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar6 = Res2DManager::SplitString(pRVar5,pSVar9,(void *)0x0);
    ui_handler_02->mPropsDescriptions = pvVar6;
    return;
  case 0xc:
    ui_handler_03 = __this->extraUI;
    if (ui_handler_03 == (ExtraUI *)0x0) {
      func_0x00bbf674();
    }
    if (cRam00e72626 == '\0') {
      func_0x00b9583c(0x114f,0);
      cRam00e72626 = '\x01';
    }
    ui_handler_03->state = 0;
    pUVar10 = ui_handler_03->stateMgr;
    if (pUVar10 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = pUVar10->m_UIManager;
    if (pUVar11 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetEnable(pUVar11,true,(void *)0x0);
    pUVar10 = ui_handler_03->stateMgr;
    if (pUVar10 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = pUVar10->m_UIManager;
    if (pUVar11 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar11,ui_handler_03,(void *)0x0);
    pUVar10 = ui_handler_03->stateMgr;
    if (pUVar10 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = pUVar10->m_UIPopupManager;
    if (pUVar11 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar11,ui_handler_03,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
    ui_handler_03->userState = pUVar3;
    return;
  case 0xd:
    ui_handler_04 = __this->readyGameUI;
    if (ui_handler_04 == (ReadyGameMasterUI *)0x0) {
      func_0x00bbf674();
    }
    uVar12 = 0;
    ui_handler_04->state = 0;
    pUVar10 = ui_handler_04->stateMgr;
    if (pUVar10 == (UIStateManager *)0x0) {
      uVar12 = func_0x00bbf674(0,0);
    }
    pUVar11 = pUVar10->m_UIManager;
    if (pUVar11 == (UIManager *)0x0) {
      func_0x00bbf674((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    }
    UIManager::SetEnable(pUVar11,true,(void *)0x0);
    pUVar10 = ui_handler_04->stateMgr;
    if (pUVar10 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = pUVar10->m_UIManager;
    if (pUVar11 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar11,ui_handler_04,(void *)0x0);
    pUVar10 = ui_handler_04->stateMgr;
    if (pUVar10 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = pUVar10->m_UIPopupManager;
    if (pUVar11 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar11,ui_handler_04,(void *)0x0);
    ui_handler_04->mIsTimeSync = false;
    pTVar8 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
    if (pTVar8 == (TimeManager *)0x0) {
      func_0x00bbf674();
    }
    TimeManager::Init(pTVar8,(void *)0x0);
    pTVar8 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
    if (pTVar8 == (TimeManager *)0x0) {
      func_0x00bbf674();
    }
    TimeManager::setMaxLoopTimes(pTVar8,5,(void *)0x0);
    pTVar8 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
    if (pTVar8 == (TimeManager *)0x0) {
      func_0x00bbf674();
    }
    pTVar8->mPeriod = 0.2;
    return;
  default:
    return;
  }
  pUVar11->m_UIHandler = ui_handler_01;
  return;
}
