// ShopAndCustomize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ShopAndCustomize__FrInit (ShopAndCustomize_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x1d1a40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::FrInit(ShopAndCustomize *__this,int phase,void *method)

{
  FadeAnimationScript *pFVar1;
  GameApp *pGVar2;
  UserState *pUVar3;
  void *pvVar4;
  Res2DManager *pRVar5;
  void *pvVar6;
  undefined4 uVar7;
  LoadingUI *ui_handler;
  CustomizeUI *ui_handler_00;
  StoreUI *ui_handler_01;
  MakePackageUI *ui_handler_02;
  OptionsUI *ui_handler_03;
  PropsStoreUI *ui_handler_04;
  ExtraUI *ui_handler_05;
  UIStateManager *pUVar8;
  UIManager *pUVar9;
  System_String *pSVar10;
  undefined8 uVar11;
  
  if (0xb < (uint)phase) {
LAB_001e1cc4:
    return;
  }
  switch(*(undefined4 *)(&UNK_00c39c00 + phase * 4)) {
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
    Res2DManager::SetResUI(pRVar5,0xc,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    Res2DManager::SetResUI(pRVar5,10,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    Res2DManager::SetResUI(pRVar5,0xb,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    Res2DManager::SetResUI(pRVar5,0x12,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    Res2DManager::SetResUI(pRVar5,0xd,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    Res2DManager::SetResUI(pRVar5,0x14,(void *)0x0);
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
    Res2DManager::LoadResInit(pRVar5,1,-1,(void *)0x0);
    UIStateManager::FrGoToPhase((UIStateManager *)__this,1,false,true,false,(void *)0x0);
    return;
  case 4:
    ui_handler = __this->loadingUI;
    if (ui_handler == (LoadingUI *)0x0) {
      func_0x00bbf674();
    }
    pFVar1 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
    ui_handler->fade = pFVar1;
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
    pUVar9->m_UIHandler = ui_handler;
    return;
  case 5:
    goto LAB_001e1cc4;
  case 6:
    ui_handler_00 = __this->customizeUI;
    if (ui_handler_00 == (CustomizeUI *)0x0) {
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
    if (1 < *(int *)((int)pvVar6 + 0xc)) {
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (*(uint *)((int)pvVar6 + 0xc) < 2) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      pSVar10 = *(System_String **)((int)pvVar6 + 0x14);
      if (pRVar5 == (Res2DManager *)0x0) {
        func_0x00bbf674();
      }
      pvVar4 = Res2DManager::SplitString(pRVar5,pSVar10,(void *)0x0);
      ui_handler_00->mBonusDescriptions = pvVar4;
    }
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar6 + 0xc) < 3) {
      return;
    }
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (*(uint *)((int)pvVar6 + 0xc) < 3) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pSVar10 = *(System_String **)((int)pvVar6 + 0x18);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar6 = Res2DManager::SplitString(pRVar5,pSVar10,(void *)0x0);
    ui_handler_00->mPackDescriptions = pvVar6;
    return;
  case 7:
    ui_handler_01 = __this->storeUI;
    if (ui_handler_01 == (StoreUI *)0x0) {
      func_0x00bbf674();
    }
    uVar11 = 0;
    ui_handler_01->state = 0;
    pUVar8 = ui_handler_01->stateMgr;
    if (pUVar8 == (UIStateManager *)0x0) {
      uVar11 = func_0x00bbf674(0,0);
    }
    pUVar9 = pUVar8->m_UIManager;
    if (pUVar9 == (UIManager *)0x0) {
      func_0x00bbf674((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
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
    ui_handler_01->mNeedUpdateDescrition = true;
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
      ui_handler_01->mWeaponDescriptions = pvVar4;
    }
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (1 < *(int *)((int)pvVar6 + 0xc)) {
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (*(uint *)((int)pvVar6 + 0xc) < 2) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      pSVar10 = *(System_String **)((int)pvVar6 + 0x14);
      if (pRVar5 == (Res2DManager *)0x0) {
        func_0x00bbf674();
      }
      pvVar4 = Res2DManager::SplitString(pRVar5,pSVar10,(void *)0x0);
      ui_handler_01->mBonusDescriptions = pvVar4;
    }
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar6 + 0xc) < 3) {
      return;
    }
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (*(uint *)((int)pvVar6 + 0xc) < 3) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pSVar10 = *(System_String **)((int)pvVar6 + 0x18);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar6 = Res2DManager::SplitString(pRVar5,pSVar10,(void *)0x0);
    ui_handler_01->mPackDescriptions = pvVar6;
    return;
  case 8:
    ui_handler_02 = __this->makePackageUI;
    if (ui_handler_02 == (MakePackageUI *)0x0) {
      func_0x00bbf674();
    }
    uVar11 = 0;
    ui_handler_02->state = 0;
    pUVar8 = ui_handler_02->stateMgr;
    if (pUVar8 == (UIStateManager *)0x0) {
      uVar11 = func_0x00bbf674(0,0);
    }
    pUVar9 = pUVar8->m_UIManager;
    if (pUVar9 == (UIManager *)0x0) {
      func_0x00bbf674((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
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
    ui_handler_02->mNeedUpdateDescrition = true;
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
      ui_handler_02->mWeaponDescriptions = pvVar4;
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
    ui_handler_02->mPropsDescriptions = pvVar6;
    return;
  case 9:
    ui_handler_03 = __this->optionsUI;
    if (ui_handler_03 == (OptionsUI *)0x0) {
      func_0x00bbf674();
    }
    if (cRam00e72999 == '\0') {
      func_0x00b9583c(0x1e18,0);
      cRam00e72999 = '\x01';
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
  case 10:
    ui_handler_04 = __this->propsStoreUI;
    if (ui_handler_04 == (PropsStoreUI *)0x0) {
      func_0x00bbf674();
    }
    if (cRam00e72a6c == '\0') {
      func_0x00b9583c(0x1ffc,0);
      cRam00e72a6c = '\x01';
    }
    ui_handler_04->state = 0;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
    ui_handler_04->userState = pUVar3;
    pUVar8 = ui_handler_04->stateMgr;
    if (pUVar8 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = pUVar8->m_UIManager;
    if (pUVar9 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetEnable(pUVar9,true,(void *)0x0);
    pUVar8 = ui_handler_04->stateMgr;
    if (pUVar8 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = pUVar8->m_UIManager;
    if (pUVar9 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar9,ui_handler_04,(void *)0x0);
    pUVar8 = ui_handler_04->stateMgr;
    if (pUVar8 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = pUVar8->m_UIPopupManager;
    if (pUVar9 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar9,ui_handler_04,(void *)0x0);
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
    ui_handler_04->mPropsDescriptions = pvVar6;
    return;
  case 0xb:
    ui_handler_05 = __this->extraUI;
    if (ui_handler_05 == (ExtraUI *)0x0) {
      func_0x00bbf674();
    }
    if (cRam00e72626 == '\0') {
      func_0x00b9583c(0x114f,0);
      cRam00e72626 = '\x01';
    }
    ui_handler_05->state = 0;
    pUVar8 = ui_handler_05->stateMgr;
    if (pUVar8 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = pUVar8->m_UIManager;
    if (pUVar9 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetEnable(pUVar9,true,(void *)0x0);
    pUVar8 = ui_handler_05->stateMgr;
    if (pUVar8 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = pUVar8->m_UIManager;
    if (pUVar9 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar9,ui_handler_05,(void *)0x0);
    pUVar8 = ui_handler_05->stateMgr;
    if (pUVar8 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = pUVar8->m_UIPopupManager;
    if (pUVar9 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar9,ui_handler_05,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
    ui_handler_05->userState = pUVar3;
    return;
  default:
    return;
  }
}
