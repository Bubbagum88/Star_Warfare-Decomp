// IAPUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void IAPUI__Update (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x1e1280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::Update(IAPUI *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  GameApp *pGVar3;
  int iVar4;
  Res2DManager *pRVar5;
  UserState *pUVar6;
  int iVar7;
  System_String *pSVar8;
  UIManager *__this_00;
  void *pvVar9;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  undefined *unaff_r4;
  NetworkManager *__this_01;
  UINumeric *pUVar10;
  UnitUI *ui;
  undefined8 uVar11;
  undefined4 uStackY_48;
  undefined4 *puStackY_44;
  undefined *puStackY_40;
  NetworkManager *pNStackY_3c;
  undefined *puStackY_38;
  int iStackY_34;
  undefined4 uStackY_30;
  int iStack_28;
  undefined4 uStack_24;
  
  __this_01 = (NetworkManager *)0x141e3a0;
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
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 != (GameApp *)0x0) {
    __this_01 = GameApp::GetNetworkManagerIAP(pGVar3,(void *)0x0);
    if (__this_01 != (NetworkManager *)0x0) {
      NetworkManager::ProcessReceivedPackets(__this_01,(void *)0x0);
    }
    unaff_r4 = PTR_DAT_0127e7d4;
    iVar4 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)unaff_r4;
    }
    pvVar9 = (void *)(uint)*(byte *)(*(int *)(iVar4 + 0x50) + 0x1c);
    if ((pvVar9 != (void *)0x0) && (__this_01 != (NetworkManager *)0x0)) {
      UpdatePrice(__this,pvVar9);
    }
    UIPanelX::Update((UIPanelX *)__this,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 != (Res2DManager *)0x0) {
      __this_01 = pRVar5->vUI;
    }
    if (pRVar5 != (Res2DManager *)0x0 && __this_01 != (NetworkManager *)0x0) {
      if (__this_01->strIP < (void *)0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)puVar1;
      ui = *(UnitUI **)((int)&__this_01[1].port + 1);
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar3 != (GameApp *)0x0) &&
         (pUVar6 = GameApp::GetUserState(pGVar3,(void *)0x0), pUVar6 != (UserState *)0x0)) {
        iVar4 = UserState::GetMithril(pUVar6,(void *)0x0);
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar3 != (GameApp *)0x0) &&
           (pUVar6 = GameApp::GetUserState(pGVar3,(void *)0x0), pUVar6 != (UserState *)0x0)) {
          iVar7 = UserState::GetCash(pUVar6,(void *)0x0);
          pUVar10 = __this->cashNum;
          pvVar9 = extraout_r1;
          if (pUVar10 != (UINumeric *)0x0) {
            uStack_24 = iVar7;
            pvVar9 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_24);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar8 = System.String::Format
                               ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar9,(void *)0x0);
            pSVar8 = System.String::Concat
                               ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar8,(void *)0x0);
            UINumeric::SetNumeric(pUVar10,ui,1,pSVar8,(void *)0x0);
            pvVar9 = extraout_r1_00;
          }
          pUVar10 = __this->mithrilNum;
          if (pUVar10 != (UINumeric *)0x0) {
            iStack_28 = iVar4;
            pvVar9 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_28);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar8 = System.String::Format
                               ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar9,(void *)0x0);
            pSVar8 = System.String::Concat
                               ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar8,(void *)0x0);
            UINumeric::SetNumeric(pUVar10,ui,1,pSVar8,(void *)0x0);
            pvVar9 = extraout_r1_01;
          }
          GetPurchaseStatus(__this,pvVar9);
          return;
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStackY_30 = 0x1e554b;
  puStackY_38 = puVar1;
  puStackY_40 = unaff_r4;
  pNStackY_3c = __this_01;
  iStackY_34 = (int)register0x00000054 + -8;
  if (cRam0141e3a4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141e3a4 = '\x01';
  }
  puVar1 = PTR_DAT_0127e7d4;
  iVar7 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar1;
  }
  if (*(int *)(*(int *)(iVar7 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar7 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
  if (iVar7 == 0) {
    return;
  }
  if (iVar7 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) goto LAB_001e569c;
    pUVar6 = GameApp::GetUserState(pGVar3,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar6 == (UserState *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pUVar6,*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18),(void *)0x0);
    *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18) = 9;
    if (*(int *)(iVar4 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c(&uStackY_48,0xd);
    (*(code *)*puStackY_44)(uStackY_48);
    if (*(int *)(iVar4 + 0x3c) == 0) goto LAB_001e569c;
    __this_00 = *(UIManager **)(*(int *)(iVar4 + 0x3c) + 0x24);
    if (__this_00 != (UIManager *)0x0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar7 = *(int *)puVar1;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar1;
  }
  *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x18) = 9;
  if (*(int *)(iVar4 + 0x78) != 0) {
    func_0x00e97d5c(&uStackY_48,0xd);
    (*(code *)*puStackY_44)(uStackY_48);
    iVar4 = *(int *)(iVar4 + 0x3c);
    __this_00 = (UIManager *)0x0;
    if (iVar4 != 0) {
      __this_00 = *(UIManager **)(iVar4 + 0x24);
    }
    if (iVar4 != 0 && __this_00 != (UIManager *)0x0) {
LAB_001e5690:
      UIManager::SetEnable(__this_00,false,(void *)0x0);
      return;
    }
  }
LAB_001e569c:
  uVar11 = func_0x00e899f0();
  pvVar9 = (void *)uVar11;
  System.Object::_ctor(pvVar9,(void *)0x0);
  *(int *)((int)pvVar9 + 8) = (int)((ulonglong)uVar11 >> 0x20);
  *(undefined1 *)((int)pvVar9 + 0x10) = 0;
  return;
}
