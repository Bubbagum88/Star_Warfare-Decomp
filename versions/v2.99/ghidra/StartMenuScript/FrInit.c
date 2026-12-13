// StartMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartMenuScript__FrInit (StartMenuScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x117cd0

/* WARNING: Removing unreachable block (ram,0x00aecc6c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::FrInit(StartMenuScript *__this,int phase,void *method)

{
  FadeAnimationScript *pFVar1;
  GameApp *pGVar2;
  UserState *pUVar3;
  void *pvVar4;
  Res2DManager *pRVar5;
  void *pvVar6;
  undefined4 uVar7;
  MainMenuUI *ui_handler;
  MakePackageUI *ui_handler_00;
  OptionsUI *ui_handler_01;
  PropsStoreUI *ui_handler_02;
  ExtraUI *ui_handler_03;
  void *unaff_r5;
  UIStateManager *pUVar8;
  UIManager *pUVar9;
  System_String *pSVar10;
  undefined8 uVar11;
  
  if (cRam00e62f50 == '\0') {
    func_0x00b9583c(0x2757);
    cRam00e62f50 = '\x01';
  }
  if (0xb < (uint)phase) {
LAB_001280c0:
    return;
  }
  switch(*(undefined4 *)(&UNK_00c181e0 + phase * 4)) {
  case 3:
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    Res2DManager::SetResUI(pRVar5,1,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    Res2DManager::SetResUI(pRVar5,2,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    Res2DManager::SetResUI(pRVar5,0x18,(void *)0x0);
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
    Res2DManager::SetResUI(pRVar5,0x17,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    Res2DManager::SetResData(pRVar5,0xd,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    Res2DManager::SetResData(pRVar5,0xe,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    Res2DManager::SetResData(pRVar5,0xf,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    Res2DManager::SetResData(pRVar5,0x49,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    Res2DManager::SetResData(pRVar5,0x4a,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    Res2DManager::SetResData(pRVar5,0x4b,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    Res2DManager::SetResData(pRVar5,0x11,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    Res2DManager::SetResData(pRVar5,0x10,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    Res2DManager::SetResData(pRVar5,0x12,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    Res2DManager::LoadResInit(pRVar5,0,100,(void *)0x0);
    UIStateManager::FrGoToPhase((UIStateManager *)__this,1,false,true,false,(void *)0x0);
    return;
  case 4:
    ui_handler = (MainMenuUI *)__this->loadingUI;
    if (ui_handler == (MainMenuUI *)0x0) {
      func_0x00bbf674();
    }
    pFVar1 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
    ui_handler->navigationMenuPosY = (int)pFVar1;
    *(byte *)&ui_handler->userState = 0;
    pUVar8 = ui_handler->stateMgr;
    if (pUVar8 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = pUVar8->m_UIManager;
    if (pUVar9 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetEnable(pUVar9,true,(void *)0x0);
    pUVar8 = ui_handler->stateMgr;
    if (pUVar8 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = pUVar8->m_UIManager;
    if (pUVar9 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar9,ui_handler,(void *)0x0);
    pUVar8 = ui_handler->stateMgr;
    if (pUVar8 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = pUVar8->m_UIPopupManager;
    if (pUVar9 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    break;
  case 5:
    ui_handler = __this->mainMenuUI;
    if (ui_handler == (MainMenuUI *)0x0) {
      func_0x00bbf674();
    }
    if (cRam00e72766 == '\0') {
      func_0x00b9583c(0x19fc,0);
      cRam00e72766 = '\x01';
    }
    if (((*(byte *)(_DAT_00e64f6c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64f6c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    FacebookAndroid::init((void *)0x0,_DAT_00e7169c,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fa8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fa8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    TwitterAndroid::init((void *)0x0,_DAT_00e716a0,_DAT_00e716a4,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
    ui_handler->userState = pUVar3;
    ui_handler->state = 0;
    pUVar8 = ui_handler->stateMgr;
    if (pUVar8 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = pUVar8->m_UIManager;
    if (pUVar9 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetEnable(pUVar9,true,(void *)0x0);
    pUVar8 = ui_handler->stateMgr;
    if (pUVar8 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = pUVar8->m_UIManager;
    if (pUVar9 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar9,ui_handler,(void *)0x0);
    pUVar8 = ui_handler->stateMgr;
    if (pUVar8 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = pUVar8->m_UIPopupManager;
    if (pUVar9 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    break;
  case 6:
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UIConstant::GotoShopAndCustomize((void *)0x0,0,3,(void *)0x0);
    (**(code **)((int)__this->klass + 0xec))(__this,*(undefined4 *)((int)__this->klass + 0xf0));
    goto code_r0x001281b8;
  case 7:
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UIConstant::GotoShopAndCustomize((void *)0x0,0,4,(void *)0x0);
    (**(code **)((int)__this->klass + 0xec))(__this,*(undefined4 *)((int)__this->klass + 0xf0));
code_r0x001281b8:
    UnityEngine.SceneManagement.SceneManager::LoadSceneAsyncNameIndexInternal
              ((void *)0x0,_DAT_00e7126c,-1,false,true,unaff_r5);
    return;
  case 8:
    ui_handler_00 = __this->makePackageUI;
    if (ui_handler_00 == (MakePackageUI *)0x0) {
      func_0x00bbf674();
    }
    uVar11 = 0;
    ui_handler_00->state = 0;
    pUVar8 = ui_handler_00->stateMgr;
    if (pUVar8 == (UIStateManager *)0x0) {
      uVar11 = func_0x00bbf674(0,0);
    }
    pUVar9 = pUVar8->m_UIManager;
    if (pUVar9 == (UIManager *)0x0) {
      func_0x00bbf674((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    }
    UIManager::SetEnable(pUVar9,true,(void *)0x0);
    pUVar8 = ui_handler_00->stateMgr;
    if (pUVar8 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = pUVar8->m_UIManager;
    if (pUVar9 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar9,ui_handler_00,(void *)0x0);
    pUVar8 = ui_handler_00->stateMgr;
    if (pUVar8 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = pUVar8->m_UIPopupManager;
    if (pUVar9 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar9,ui_handler_00,(void *)0x0);
    ui_handler_00->mNeedUpdateDescrition = true;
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
      pSVar10 = *(System_String **)((int)pvVar6 + 0x10);
      if (pRVar5 == (Res2DManager *)0x0) {
        func_0x00bbf674();
      }
      pvVar4 = Res2DManager::SplitString(pRVar5,pSVar10,(void *)0x0);
      ui_handler_00->mWeaponDescriptions = pvVar4;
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
    pSVar10 = *(System_String **)((int)pvVar6 + 0x1c);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar6 = Res2DManager::SplitString(pRVar5,pSVar10,(void *)0x0);
    ui_handler_00->mPropsDescriptions = pvVar6;
    return;
  case 9:
    goto LAB_001280c0;
  case 10:
    ui_handler_01 = __this->optionsUI;
    if (ui_handler_01 == (OptionsUI *)0x0) {
      func_0x00bbf674();
    }
    if (cRam00e72999 == '\0') {
      func_0x00b9583c(0x1e18,0);
      cRam00e72999 = '\x01';
    }
    ui_handler_01->state = 0;
    pUVar8 = ui_handler_01->stateMgr;
    if (pUVar8 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = pUVar8->m_UIManager;
    if (pUVar9 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetEnable(pUVar9,true,(void *)0x0);
    pUVar8 = ui_handler_01->stateMgr;
    if (pUVar8 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = pUVar8->m_UIManager;
    if (pUVar9 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar9,ui_handler_01,(void *)0x0);
    pUVar8 = ui_handler_01->stateMgr;
    if (pUVar8 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = pUVar8->m_UIPopupManager;
    if (pUVar9 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar9,ui_handler_01,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
    ui_handler_01->userState = pUVar3;
    return;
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
    pUVar8 = ui_handler_02->stateMgr;
    if (pUVar8 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = pUVar8->m_UIManager;
    if (pUVar9 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetEnable(pUVar9,true,(void *)0x0);
    pUVar8 = ui_handler_02->stateMgr;
    if (pUVar8 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = pUVar8->m_UIManager;
    if (pUVar9 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar9,ui_handler_02,(void *)0x0);
    pUVar8 = ui_handler_02->stateMgr;
    if (pUVar8 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = pUVar8->m_UIPopupManager;
    if (pUVar9 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar9,ui_handler_02,(void *)0x0);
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
    pSVar10 = *(System_String **)((int)pvVar6 + 0x1c);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar6 = Res2DManager::SplitString(pRVar5,pSVar10,(void *)0x0);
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
    pUVar8 = ui_handler_03->stateMgr;
    if (pUVar8 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = pUVar8->m_UIManager;
    if (pUVar9 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetEnable(pUVar9,true,(void *)0x0);
    pUVar8 = ui_handler_03->stateMgr;
    if (pUVar8 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = pUVar8->m_UIManager;
    if (pUVar9 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar9,ui_handler_03,(void *)0x0);
    pUVar8 = ui_handler_03->stateMgr;
    if (pUVar8 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = pUVar8->m_UIPopupManager;
    if (pUVar9 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar9,ui_handler_03,(void *)0x0);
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
  default:
    return;
  }
  pUVar9->m_UIHandler = ui_handler;
  return;
}
