// NetLoadingUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetLoadingUI__SetMessage (NetLoadingUI_o* __this, int32_t textIndex, uint8_t flag, uint8_t eventId, const MethodInfo* method);
// RVA 0x1e1108

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetLoadingUI::SetMessage
               (NetLoadingUI *__this,int textIndex,byte flag,byte eventId,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  System_String *pSVar3;
  int iVar4;
  void *pvVar5;
  UIManager *pUVar6;
  IAPUI *__this_00;
  GameApp *pGVar7;
  Res2DManager *pRVar8;
  UserState *pUVar9;
  int iVar10;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  UIPanelX *__this_01;
  NetworkManager *__this_02;
  UINumeric *pUVar11;
  UnitUI *ui;
  undefined8 uVar12;
  undefined4 uStackY_88;
  undefined4 *puStackY_84;
  UIPanelX *pUStackY_80;
  NetworkManager *pNStackY_7c;
  undefined *puStackY_78;
  int ***pppiStackY_74;
  undefined4 uStackY_70;
  int iStack_68;
  int iStack_64;
  uint uStack_60;
  uint uStack_5c;
  int **ppiStack_48;
  undefined4 uStack_44;
  System_DateTime SStack_40;
  int iStack_34;
  undefined4 uStack_30;
  NetLoadingUI *pNStack_2c;
  int *piStack_28;
  int iStack_24;
  void *in_stack_ffffffe0;
  
  if (cRam0141e4ac == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar2;
    cRam0141e4ac = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar3 = UIConstant::GetMessage((void *)0x0,textIndex,(void *)0x0);
  if (pSVar3 != (System_String *)0x0) {
    pSVar3 = System.String::Replace
                       (pSVar3,*(System_String **)PTR_DAT_0127f0c8,
                        *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    if (__this->msgUI != (MessageBoxUI *)0x0) {
      MessageBoxUI::CreateConfirm(__this->msgUI,pSVar3,flag,eventId,in_stack_ffffffe0);
      return;
    }
  }
  uVar12 = func_0x00e899f0();
  __this_01 = (UIPanelX *)uVar12;
  iStack_24 = 0x1e51d7;
  uStack_30 = 0x141e4ac;
  iStack_34 = textIndex;
  pNStack_2c = __this;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e4a8 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar4 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar4;
    cRam0141e4a8 = '\x01';
  }
  __this_01[1].m_ClipRect.m_XMin = (float)((ulonglong)uVar12 >> 0x20);
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_40,(void *)0x0,(void *)0x0);
  __this_01[1].m_Visible = (bool)(undefined1)SStack_40.kind;
  __this_01[1].m_Enable = (bool)SStack_40.kind._1_1_;
  __this_01[1].m_Clip = (bool)SStack_40.kind._2_1_;
  __this_01[1].field_0x23 = SStack_40.kind._3_1_;
  __this_01[1].m_Rect.m_Width = (float)(undefined4)SStack_40.ticks._ticks;
  __this_01[1].m_Rect.m_Height = (float)SStack_40.ticks._ticks._4_4_;
  pvVar5 = __this_01[1].klass;
  pUVar6 = (UIManager *)0x0;
  if (pvVar5 != (void *)0x0) {
    pUVar6 = *(UIManager **)((int)pvVar5 + 0x24);
  }
  if (pvVar5 != (void *)0x0 && pUVar6 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar6,false,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this_01,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this_01,true,(void *)0x0);
    UIPanelX::Show(__this_01,(void *)0x0);
    return;
  }
  __this_00 = (IAPUI *)func_0x00e899f0();
  uStack_44 = 0x1e527f;
  __this_02 = (NetworkManager *)0x141e3a0;
  uStack_60 = (uint)eventId;
  uStack_5c = (uint)flag;
  ppiStack_48 = &piStack_28;
  if (cRam0141e3a0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar2;
    uVar2 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar2;
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 != (GameApp *)0x0) {
    __this_02 = GameApp::GetNetworkManagerIAP(pGVar7,(void *)0x0);
    if (__this_02 != (NetworkManager *)0x0) {
      NetworkManager::ProcessReceivedPackets(__this_02,(void *)0x0);
    }
    __this_01 = (UIPanelX *)PTR_DAT_0127e7d4;
    iVar4 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)__this_01;
    }
    pvVar5 = (void *)(uint)*(byte *)(*(int *)(iVar4 + 0x50) + 0x1c);
    if ((pvVar5 != (void *)0x0) && (__this_02 != (NetworkManager *)0x0)) {
      IAPUI::UpdatePrice(__this_00,pvVar5);
    }
    UIPanelX::Update((UIPanelX *)__this_00,(void *)0x0);
    pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar8 != (Res2DManager *)0x0) {
      __this_02 = pRVar8->vUI;
    }
    if (pRVar8 != (Res2DManager *)0x0 && __this_02 != (NetworkManager *)0x0) {
      if (__this_02->strIP < (void *)0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)puVar1;
      ui = *(UnitUI **)((int)&__this_02[1].port + 1);
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar7 != (GameApp *)0x0) &&
         (pUVar9 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar9 != (UserState *)0x0)) {
        iVar4 = UserState::GetMithril(pUVar9,(void *)0x0);
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar7 != (GameApp *)0x0) &&
           (pUVar9 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar9 != (UserState *)0x0)) {
          iVar10 = UserState::GetCash(pUVar9,(void *)0x0);
          pUVar11 = __this_00->cashNum;
          pvVar5 = extraout_r1;
          if (pUVar11 != (UINumeric *)0x0) {
            iStack_64 = iVar10;
            pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_64);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar3 = System.String::Format
                               ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar5,(void *)0x0);
            pSVar3 = System.String::Concat
                               ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar3,(void *)0x0);
            UINumeric::SetNumeric(pUVar11,ui,1,pSVar3,(void *)0x0);
            pvVar5 = extraout_r1_00;
          }
          pUVar11 = __this_00->mithrilNum;
          if (pUVar11 != (UINumeric *)0x0) {
            iStack_68 = iVar4;
            pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_68);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar3 = System.String::Format
                               ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar5,(void *)0x0);
            pSVar3 = System.String::Concat
                               ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar3,(void *)0x0);
            UINumeric::SetNumeric(pUVar11,ui,1,pSVar3,(void *)0x0);
            pvVar5 = extraout_r1_01;
          }
          IAPUI::GetPurchaseStatus(__this_00,pvVar5);
          return;
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStackY_70 = 0x1e554b;
  puStackY_78 = puVar1;
  pUStackY_80 = __this_01;
  pNStackY_7c = __this_02;
  pppiStackY_74 = &ppiStack_48;
  if (cRam0141e3a4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141e3a4 = '\x01';
  }
  puVar1 = PTR_DAT_0127e7d4;
  iVar10 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar1;
  }
  if (*(int *)(*(int *)(iVar10 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar10 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
  if (iVar10 == 0) {
    return;
  }
  if (iVar10 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) goto LAB_001e569c;
    pUVar9 = GameApp::GetUserState(pGVar7,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar9 == (UserState *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pUVar9,*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18),(void *)0x0);
    *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18) = 9;
    if (*(int *)(iVar4 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c(&uStackY_88,0xd);
    (*(code *)*puStackY_84)(uStackY_88);
    if (*(int *)(iVar4 + 0x3c) == 0) goto LAB_001e569c;
    pUVar6 = *(UIManager **)(*(int *)(iVar4 + 0x3c) + 0x24);
    if (pUVar6 != (UIManager *)0x0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar10 = *(int *)puVar1;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar1;
  }
  *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x18) = 9;
  if (*(int *)(iVar4 + 0x78) != 0) {
    func_0x00e97d5c(&uStackY_88,0xd);
    (*(code *)*puStackY_84)(uStackY_88);
    iVar4 = *(int *)(iVar4 + 0x3c);
    pUVar6 = (UIManager *)0x0;
    if (iVar4 != 0) {
      pUVar6 = *(UIManager **)(iVar4 + 0x24);
    }
    if (iVar4 != 0 && pUVar6 != (UIManager *)0x0) {
LAB_001e5690:
      UIManager::SetEnable(pUVar6,false,(void *)0x0);
      return;
    }
  }
LAB_001e569c:
  uVar12 = func_0x00e899f0();
  pvVar5 = (void *)uVar12;
  System.Object::_ctor(pvVar5,(void *)0x0);
  *(int *)((int)pvVar5 + 8) = (int)((ulonglong)uVar12 >> 0x20);
  *(undefined1 *)((int)pvVar5 + 0x10) = 0;
  return;
}
