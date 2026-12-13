// NetLoadingUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetLoadingUI__Show (NetLoadingUI_o* __this, int32_t duration, const MethodInfo* method);
// RVA 0x1e11d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetLoadingUI::Show(NetLoadingUI *__this,int duration,void *method)

{
  undefined *puVar1;
  int iVar2;
  UIStateManager *pUVar3;
  UIManager *pUVar4;
  IAPUI *__this_00;
  undefined4 uVar5;
  GameApp *pGVar6;
  Res2DManager *pRVar7;
  UserState *pUVar8;
  int iVar9;
  System_String *pSVar10;
  void *pvVar11;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  NetworkManager *__this_01;
  UINumeric *pUVar12;
  UnitUI *ui;
  undefined8 uVar13;
  undefined4 uStackY_68;
  undefined4 *puStackY_64;
  NetLoadingUI *pNStackY_60;
  NetworkManager *pNStackY_5c;
  undefined *puStackY_58;
  int **ppiStackY_54;
  undefined4 uStackY_50;
  int iStack_48;
  int iStack_44;
  int *piStack_28;
  undefined4 uStack_24;
  System_DateTime SStack_20;
  
  if (cRam0141e4a8 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar2 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar2;
    cRam0141e4a8 = '\x01';
  }
  __this->timeout = duration;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_20,(void *)0x0,(void *)0x0);
  (__this->m_time).kind = SStack_20.kind;
  (__this->m_time).ticks._ticks = SStack_20.ticks._ticks;
  pUVar3 = __this->stateMgr;
  pUVar4 = (UIManager *)0x0;
  if (pUVar3 != (UIStateManager *)0x0) {
    pUVar4 = pUVar3->m_UIManager;
  }
  if (pUVar3 != (UIStateManager *)0x0 && pUVar4 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar4,false,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this,true,(void *)0x0);
    UIPanelX::Show((UIPanelX *)__this,(void *)0x0);
    return;
  }
  __this_00 = (IAPUI *)func_0x00e899f0();
  uStack_24 = 0x1e527f;
  __this_01 = (NetworkManager *)0x141e3a0;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e3a0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar5;
    uVar5 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar5;
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 != (GameApp *)0x0) {
    __this_01 = GameApp::GetNetworkManagerIAP(pGVar6,(void *)0x0);
    if (__this_01 != (NetworkManager *)0x0) {
      NetworkManager::ProcessReceivedPackets(__this_01,(void *)0x0);
    }
    __this = (NetLoadingUI *)PTR_DAT_0127e7d4;
    iVar2 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)__this;
    }
    pvVar11 = (void *)(uint)*(byte *)(*(int *)(iVar2 + 0x50) + 0x1c);
    if ((pvVar11 != (void *)0x0) && (__this_01 != (NetworkManager *)0x0)) {
      IAPUI::UpdatePrice(__this_00,pvVar11);
    }
    UIPanelX::Update((UIPanelX *)__this_00,(void *)0x0);
    pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar7 != (Res2DManager *)0x0) {
      __this_01 = pRVar7->vUI;
    }
    if (pRVar7 != (Res2DManager *)0x0 && __this_01 != (NetworkManager *)0x0) {
      if (__this_01->strIP < (void *)0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar2 = *(int *)puVar1;
      ui = *(UnitUI **)((int)&__this_01[1].port + 1);
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 != (GameApp *)0x0) &&
         (pUVar8 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar8 != (UserState *)0x0)) {
        iVar2 = UserState::GetMithril(pUVar8,(void *)0x0);
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar6 != (GameApp *)0x0) &&
           (pUVar8 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar8 != (UserState *)0x0)) {
          iVar9 = UserState::GetCash(pUVar8,(void *)0x0);
          pUVar12 = __this_00->cashNum;
          pvVar11 = extraout_r1;
          if (pUVar12 != (UINumeric *)0x0) {
            iStack_44 = iVar9;
            pvVar11 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_44);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar10 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar11,(void *)0x0
                                );
            pSVar10 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar10,(void *)0x0
                                );
            UINumeric::SetNumeric(pUVar12,ui,1,pSVar10,(void *)0x0);
            pvVar11 = extraout_r1_00;
          }
          pUVar12 = __this_00->mithrilNum;
          if (pUVar12 != (UINumeric *)0x0) {
            iStack_48 = iVar2;
            pvVar11 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_48);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar10 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar11,(void *)0x0
                                );
            pSVar10 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar10,(void *)0x0
                                );
            UINumeric::SetNumeric(pUVar12,ui,1,pSVar10,(void *)0x0);
            pvVar11 = extraout_r1_01;
          }
          IAPUI::GetPurchaseStatus(__this_00,pvVar11);
          return;
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStackY_50 = 0x1e554b;
  puStackY_58 = puVar1;
  pNStackY_60 = __this;
  pNStackY_5c = __this_01;
  ppiStackY_54 = &piStack_28;
  if (cRam0141e3a4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    cRam0141e3a4 = '\x01';
  }
  puVar1 = PTR_DAT_0127e7d4;
  iVar9 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar1;
  }
  if (*(int *)(*(int *)(iVar9 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar9 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
  if (iVar9 == 0) {
    return;
  }
  if (iVar9 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) goto LAB_001e569c;
    pUVar8 = GameApp::GetUserState(pGVar6,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar8 == (UserState *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pUVar8,*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18),(void *)0x0);
    *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18) = 9;
    if (*(int *)(iVar2 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c(&uStackY_68,0xd);
    (*(code *)*puStackY_64)(uStackY_68);
    if (*(int *)(iVar2 + 0x3c) == 0) goto LAB_001e569c;
    pUVar4 = *(UIManager **)(*(int *)(iVar2 + 0x3c) + 0x24);
    if (pUVar4 != (UIManager *)0x0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar9 = *(int *)puVar1;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar1;
  }
  *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x18) = 9;
  if (*(int *)(iVar2 + 0x78) != 0) {
    func_0x00e97d5c(&uStackY_68,0xd);
    (*(code *)*puStackY_64)(uStackY_68);
    iVar2 = *(int *)(iVar2 + 0x3c);
    pUVar4 = (UIManager *)0x0;
    if (iVar2 != 0) {
      pUVar4 = *(UIManager **)(iVar2 + 0x24);
    }
    if (iVar2 != 0 && pUVar4 != (UIManager *)0x0) {
LAB_001e5690:
      UIManager::SetEnable(pUVar4,false,(void *)0x0);
      return;
    }
  }
LAB_001e569c:
  uVar13 = func_0x00e899f0();
  pvVar11 = (void *)uVar13;
  System.Object::_ctor(pvVar11,(void *)0x0);
  *(int *)((int)pvVar11 + 8) = (int)((ulonglong)uVar13 >> 0x20);
  *(undefined1 *)((int)pvVar11 + 0x10) = 0;
  return;
}
