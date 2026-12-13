// CustomizeUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CustomizeUI__ShowRewardMsg (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x1d99d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::ShowRewardMsg(CustomizeUI *__this,void *method)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  GameApp *pGVar6;
  UserState *pUVar7;
  int *args;
  int iVar8;
  MessageBoxUI *pMVar9;
  System_String *pSVar10;
  int iVar11;
  UserState *pUVar12;
  Res2DManager *pRVar13;
  void *pvVar14;
  uint uVar15;
  void *pvVar16;
  void *method_00;
  UIDialog *extraout_r0;
  float x;
  undefined1 extraout_r3;
  System_String *format;
  UIDialog *__this_00;
  UIDialog *pUVar17;
  UnitUI *ui;
  MessageBoxUI *unaff_r10;
  UnityEngine_Rect UVar18;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined8 uVar19;
  System_DateTime __this_03;
  System_DateTime aSStackY_734 [128];
  void *in_stack_fffffecc;
  undefined8 uStack_128;
  undefined4 uStack_120;
  UIDialog *pUStack_11c;
  UserState *pUStack_118;
  int ****ppppiStack_114;
  undefined4 uStack_110;
  undefined1 auStack_f0 [32];
  undefined1 auStack_d0 [20];
  void *pvStack_bc;
  byte bStack_b8;
  void *pvStack_b4;
  void *pvStack_b0;
  void *pvStack_ac;
  Anim *pAStack_a8;
  Frame *pFStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined *puStack_94;
  int ***pppiStack_80;
  undefined4 uStack_7c;
  void *in_stack_ffffff88;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  CustomizeUI *pCStack_6c;
  MessageBoxUI *pMStack_68;
  int iStack_64;
  UserState *pUStack_60;
  MessageBoxUI *pMStack_5c;
  int **ppiStack_58;
  undefined4 uStack_54;
  void *in_stack_ffffffb0;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  CustomizeUI *pCStack_44;
  int *piStack_30;
  undefined4 uStack_2c;
  void *in_stack_ffffffd8;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e35c == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4be);
    *(undefined4 *)PTR_DAT_0127f0d4 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4bf);
    *(undefined4 *)PTR_DAT_0127f0d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x7a);
    cRam0141e35c = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar5;
  }
  pMVar9 = (MessageBoxUI *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar6 == (GameApp *)0x0) ||
     (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 == (UserState *)0x0)) {
LAB_001ddd0a:
    func_0x00e899f0();
  }
  else {
    if (pUVar7->showRewardMsg == false) {
      return;
    }
    if (__this->msgUI == (MessageBoxUI *)0x0) goto LAB_001ddd0a;
    bVar4 = UIControl::get_Visible((UIControl *)__this->msgUI,(void *)0x0);
    if (bVar4) {
      return;
    }
    uVar5 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar5);
    args = (int *)func_0x00e860a0(uVar5,5);
    if (args == (int *)0x0) goto LAB_001ddd0a;
    if (args[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127f0d4;
    if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = func_0x00e87760(*(undefined4 *)(*args + 0x18),**(undefined4 **)PTR_DAT_0127f0d4);
      if (iVar8 != 1) goto LAB_001ddd12;
      iVar8 = *(int *)puVar2;
    }
    args[4] = iVar8;
    if (((*(byte *)(*(int *)pMVar9 + 0xad) & 1) != 0) && (*(int *)(*(int *)pMVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 == (GameApp *)0x0) ||
       (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 == (UserState *)0x0))
    goto LAB_001ddd0a;
    iStack_24 = pUVar7->rewardNumber;
    pMVar9 = (MessageBoxUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_24);
    if ((uint)args[3] < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar9 != (MessageBoxUI *)0x0) &&
       (iVar8 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pMVar9->klass), iVar8 == 0))
    goto LAB_001ddd12;
    args[5] = (int)pMVar9;
    if ((uint)args[3] < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127f0d8;
    if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = func_0x00e87760(*(undefined4 *)(*args + 0x18),**(undefined4 **)PTR_DAT_0127f0d8);
      if (iVar8 != 1) goto LAB_001ddd12;
      iVar8 = *(int *)puVar2;
    }
    args[6] = iVar8;
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 == (GameApp *)0x0) ||
       (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 == (UserState *)0x0))
    goto LAB_001ddd0a;
    pMVar9 = pUVar7->rewardAdsName;
    if ((uint)args[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar9 != (MessageBoxUI *)0x0) &&
       (iVar8 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pMVar9->klass), iVar8 == 0))
    goto LAB_001ddd12;
    args[7] = (int)pMVar9;
    if ((uint)args[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127c8e8;
    if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = func_0x00e87760(*(undefined4 *)(*args + 0x18),**(undefined4 **)PTR_DAT_0127c8e8);
      if (iVar8 != 1) goto LAB_001ddd12;
      iVar8 = *(int *)puVar2;
    }
    args[8] = iVar8;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar10 = System.String::Concat((void *)0x0,args,(void *)0x0);
    puVar2 = PTR_DAT_0127e7f0;
    pMVar9 = __this->msgUI;
    iVar8 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar2;
    }
    if ((pMVar9 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar9,pSVar10,*(byte *)(*(int *)(iVar8 + 0x50) + 0x2f),
                   *(byte *)(*(int *)(iVar8 + 0x50) + 0x1c),in_stack_ffffffd8),
       __this->msgUI != (MessageBoxUI *)0x0)) {
      func_0x00e97d5c(&uStack_20,0xe);
      (*(code *)*puStack_1c)(uStack_20);
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 != (GameApp *)0x0) &&
         (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 != (UserState *)0x0)) {
        pUVar7->showRewardMsg = false;
        return;
      }
    }
  }
  func_0x00e899f0();
LAB_001ddd12:
  func_0x00e89c8c();
  iVar8 = func_0x001c50f0();
  uStack_2c = 0x1ddd1b;
  pUVar7 = (UserState *)0x141e344;
  pCStack_44 = __this;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e344 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    cRam0141e344 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 != (GameApp *)0x0) {
    pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0);
    cVar1 = '\0';
    if (pUVar7 != (UserState *)0x0) {
      cVar1 = pUVar7->showPromotion;
    }
    if (pUVar7 == (UserState *)0x0 || cVar1 == '\0') {
      return;
    }
    if (*(UIControl **)(iVar8 + 0xc0) != (UIControl *)0x0) {
      bVar4 = UIControl::get_Visible(*(UIControl **)(iVar8 + 0xc0),(void *)0x0);
      puVar2 = PTR_DAT_0127e7f0;
      if (bVar4) {
        return;
      }
      if (pUVar7->m_promotion != (Promotion *)0x0) {
        unaff_r10 = *(MessageBoxUI **)(iVar8 + 0xc0);
        __this = pUVar7->m_promotion->m_msg;
        iVar11 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)puVar2;
        }
        pMVar9 = (MessageBoxUI *)puVar2;
        if ((unaff_r10 != (MessageBoxUI *)0x0) &&
           (MessageBoxUI::CreateQuery
                      (unaff_r10,(System_String *)__this,*(byte *)(*(int *)(iVar11 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar11 + 0x50) + 0x20),in_stack_ffffffb0),
           *(int *)(iVar8 + 0xc0) != 0)) {
          func_0x00e97d5c(&uStack_4c,0xe);
          (*(code *)*puStack_48)(uStack_4c);
          pUVar7->showPromotion = false;
          return;
        }
      }
    }
  }
  iVar11 = func_0x00e899f0();
  uStack_54 = 0x1dde27;
  pCStack_6c = __this;
  pMStack_68 = unaff_r10;
  iStack_64 = iVar8;
  pUStack_60 = pUVar7;
  pMStack_5c = pMVar9;
  ppiStack_58 = &piStack_30;
  if (cRam0141e33c == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4ae);
    *(undefined4 *)PTR_DAT_0127f094 = uVar5;
    cRam0141e33c = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar6 != (GameApp *)0x0) &&
     (pUVar12 = GameApp::GetUserState(pGVar6,(void *)0x0), puVar3 = PTR_DAT_0127e7f0,
     pUVar12 != (UserState *)0x0)) {
    if (pUVar12->showmovie == false) {
      return;
    }
    pMVar9 = *(MessageBoxUI **)(iVar11 + 0xc0);
    pUVar7 = *(UserState **)PTR_DAT_0127f094;
    if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pMVar9 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirmMovie
                  (pMVar9,(System_String *)pUVar7,0,
                   *(byte *)(*(int *)(*(int *)puVar3 + 0x50) + 0x1e),in_stack_ffffff88),
       *(int *)(iVar11 + 0xc0) != 0)) {
      func_0x00e97d5c(&uStack_74,0xe);
      (*(code *)*puStack_70)(uStack_74);
      iVar8 = *(int *)puVar2;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 != (GameApp *)0x0) &&
         (pUVar12 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar12 != (UserState *)0x0)) {
        pUVar12->showmovie = false;
        return;
      }
    }
  }
  uVar19 = func_0x00e899f0();
  iVar8 = (int)uVar19;
  uStack_7c = 0x1ddf63;
  puStack_94 = puVar2;
  __this_00 = (UIDialog *)0x141e438;
  iStack_98 = iVar11;
  pppiStack_80 = &ppiStack_58;
  if (cRam0141e438 == '\0') {
    uVar5 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar5;
    cRam0141e438 = '\x01';
  }
  pvStack_ac = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_a8 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_a4 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_b0 = (void *)0x0;
  if (*(UIPanelX **)(iVar8 + 0x48) != (UIPanelX *)0x0) {
    __this_00 = (UIDialog *)0x0;
    UIPanelX::Clear(*(UIPanelX **)(iVar8 + 0x48),(void *)0x0);
    *(undefined4 *)(iVar8 + 0x48) = 0;
  }
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 != (Res2DManager *)0x0) {
    __this_00 = pRVar13->vUI;
  }
  if (pRVar13 != (Res2DManager *)0x0 && __this_00 != (UIDialog *)0x0) {
    if ((uint)__this_00->m_Id < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = (UnitUI *)(__this_00->m_textShowRect).m_Height;
    pUVar7 = *(UserState **)(iVar8 + 0x3c);
    __this_00 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(__this_00,(UIStateManager *)pUVar7,2,(void *)0x0);
    *(UIDialog **)(iVar8 + 0x48) = __this_00;
    if (__this_00 != (UIDialog *)0x0) {
      UIDialog::Create(__this_00,(void *)0x0);
      *(undefined1 *)(iVar8 + 0x4c) = extraout_r3;
      if (*(int *)(iVar8 + 0x48) != 0) {
        func_0x00e97d5c(&uStack_a0,0xe);
        (*(code *)*puStack_9c)(uStack_a0);
        __this_00 = (UIDialog *)PTR_DAT_0127e7f0;
        pUVar7 = *(UserState **)(iVar8 + 0x48);
        iVar11 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)__this_00;
        }
        if ((pUVar7 != (UserState *)0x0) &&
           (UIDialog::AddBGFrame
                      ((UIDialog *)pUVar7,ui,0,*(byte *)(*(int *)(iVar11 + 0x50) + 0x2a),
                       *(byte *)(*(int *)(iVar11 + 0x50) + 0x2b),(void *)0x0), ui != (UnitUI *)0x0))
        {
          pUVar7 = *(UserState **)(iVar8 + 0x48);
          UVar18 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_d0 + 0x10),(int)ui,0,0,(void *)0x3);
          if (pUVar7 != (UserState *)0x0) {
            UIDialog::AddBGImage
                      ((UIDialog *)pUVar7,UVar18,(UnitUI *)auStack_d0._16_4_,(int)pvStack_bc,
                       bStack_b8,pvStack_b4);
            puVar2 = PTR_DAT_0127ca38;
            __this_00 = *(UIDialog **)PTR_DAT_0127ca38;
            func_0x00e87108(__this_00);
            pvVar14 = (void *)func_0x00e860a0(__this_00,2);
            if (pvVar14 != (void *)0x0) {
              uVar15 = *(uint *)((int)pvVar14 + 0xc);
              if (uVar15 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar15 = *(uint *)((int)pvVar14 + 0xc);
              }
              *(undefined1 *)((int)pvVar14 + 0x10) = 1;
              if (uVar15 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar14 + 0x11) = 5;
              __this_00 = *(UIDialog **)puVar2;
              func_0x00e87108(__this_00);
              pUVar7 = (UserState *)func_0x00e860a0(__this_00,2);
              if (pUVar7 != (UserState *)0x0) {
                pvVar16 = pUVar7->serverVersion;
                if (pvVar16 == (void *)0x0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar16 = pUVar7->serverVersion;
                }
                *(undefined1 *)&pUVar7->advertVersion = 2;
                if (pvVar16 < (void *)0x2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)&pUVar7->advertVersion + 1) = 6;
                if (*(UIDialog **)(iVar8 + 0x48) != (UIDialog *)0x0) {
                  __this_00 = (UIDialog *)0x2;
                  UIDialog::AddButton(*(UIDialog **)(iVar8 + 0x48),0,0,ui,2,pvVar14,(void *)0x0);
                  if (*(UIDialog **)(iVar8 + 0x48) != (UIDialog *)0x0) {
                    UIDialog::AddButton(*(UIDialog **)(iVar8 + 0x48),0,1,ui,2,pUVar7,(void *)0x0);
                    pUVar17 = *(UIDialog **)(iVar8 + 0x48);
                    UVar18 = UnitUI::GetModulePositionRect
                                       ((UnitUI *)auStack_d0,(int)ui,0,0,(void *)0x5);
                    __this_00 = (UIDialog *)0x0;
                    if (pUVar17 != (UIDialog *)0x0) {
                      UIDialog::SetButtonPosition(pUVar17,0,UVar18,(void *)auStack_d0._0_4_);
                      __this_00 = *(UIDialog **)puVar2;
                      func_0x00e87108(__this_00);
                      pvVar14 = (void *)func_0x00e860a0(__this_00,2);
                      if (pvVar14 != (void *)0x0) {
                        if (*(uint *)((int)pvVar14 + 0xc) < 2) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        *(undefined1 *)((int)pvVar14 + 0x11) = 3;
                        __this_00 = *(UIDialog **)puVar2;
                        func_0x00e87108(__this_00);
                        pUVar7 = (UserState *)func_0x00e860a0(__this_00,2);
                        if (pUVar7 != (UserState *)0x0) {
                          pvVar16 = pUVar7->serverVersion;
                          if (pvVar16 == (void *)0x0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            pvVar16 = pUVar7->serverVersion;
                          }
                          *(undefined1 *)&pUVar7->advertVersion = 2;
                          if (pvVar16 < (void *)0x2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)((int)&pUVar7->advertVersion + 1) = 4;
                          if (*(UIDialog **)(iVar8 + 0x48) != (UIDialog *)0x0) {
                            __this_00 = (UIDialog *)0x2;
                            UIDialog::AddButton(*(UIDialog **)(iVar8 + 0x48),1,0,ui,2,pvVar14,
                                                (void *)0x0);
                            if (*(UIDialog **)(iVar8 + 0x48) != (UIDialog *)0x0) {
                              UIDialog::AddButton(*(UIDialog **)(iVar8 + 0x48),1,1,ui,2,pUVar7,
                                                  (void *)0x0);
                              pUVar17 = *(UIDialog **)(iVar8 + 0x48);
                              UVar18 = UnitUI::GetModulePositionRect
                                                 ((UnitUI *)(auStack_f0 + 0x10),(int)ui,0,0,
                                                  (void *)0x6);
                              __this_00 = (UIDialog *)0x0;
                              if (pUVar17 != (UIDialog *)0x0) {
                                UIDialog::SetButtonPosition
                                          (pUVar17,1,UVar18,(void *)auStack_f0._16_4_);
                                UVar18 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)auStack_f0,(int)ui,0,0,(void *)0x4);
                                pvStack_b0 = (void *)auStack_f0._0_4_;
                                pvStack_ac = (void *)auStack_f0._4_4_;
                                pAStack_a8 = (Anim *)auStack_f0._8_4_;
                                pFStack_a4 = (Frame *)auStack_f0._12_4_;
                                pUVar17 = *(UIDialog **)(iVar8 + 0x48);
                                UVar18.m_XMin = UnityEngine.Rect::get_x(UVar18,&pvStack_b0);
                                UVar18.m_YMin = (float)extraout_var._0_4_;
                                UVar18.m_Width = (float)extraout_var._4_4_;
                                UVar18.m_Height = (float)extraout_var._8_4_;
                                __this_01.m_XMin = UnityEngine.Rect::get_y(UVar18,&pvStack_b0);
                                __this_01.m_YMin = (float)extraout_var_00._0_4_;
                                __this_01.m_Width = (float)extraout_var_00._4_4_;
                                __this_01.m_Height = (float)extraout_var_00._8_4_;
                                __this_02.m_XMin =
                                     UnityEngine.Rect::get_width(__this_01,&pvStack_b0);
                                __this_02.m_YMin = (float)extraout_var_01._0_4_;
                                __this_02.m_Width = (float)extraout_var_01._4_4_;
                                __this_02.m_Height = (float)extraout_var_01._8_4_;
                                UnityEngine.Rect::get_height(__this_02,&pvStack_b0);
                                pUVar7 = (UserState *)0x0;
                                __this_00 = extraout_r0;
                                if (pUVar17 != (UIDialog *)0x0) {
                                  color._8_8_ = extraout_var_02._4_8_;
                                  color.g = x;
                                  color.r = x;
                                  UIDialog::SetTextShowRect
                                            (pUVar17,x,x,extraout_var_02._4_4_,extraout_var_02._8_4_
                                             ,method_00);
                                  __this_00 = (UIDialog *)PTR_DAT_0127ccd8;
                                  pUVar7 = *(UserState **)(iVar8 + 0x48);
                                  iVar11 = *(int *)PTR_DAT_0127ccd8;
                                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar11 + 0x60) == 0)) {
                                    color.r = (float)func_0x00e97f1c();
                                    color.g = (float)extraout_var_03._0_4_;
                                    color.b = (float)extraout_var_03._4_4_;
                                    color.a = (float)extraout_var_03._8_4_;
                                    iVar11 = *(int *)__this_00;
                                  }
                                  if (pUVar7 != (UserState *)0x0) {
                                    __this_00 = (UIDialog *)0x0;
                                    UIDialog::SetText((UIDialog *)pUVar7,
                                                      *(System_String **)PTR_DAT_0127d408,
                                                      (System_String *)((ulonglong)uVar19 >> 0x20),
                                                      color,*(int *)(*(int *)(iVar11 + 0x50) + 0x154
                                                                    ),
                                                      *(void **)(*(int *)(iVar11 + 0x50) + 0x158));
                                    if (*(UIDialog **)(iVar8 + 0x48) != (UIDialog *)0x0) {
                                      UIDialog::SetBlock(*(UIDialog **)(iVar8 + 0x48),false,
                                                         (void *)0x0);
                                      uVar5 = *(undefined4 *)(iVar8 + 0x48);
                                      func_0x00e97d5c(&uStack_a0,0xf,iVar8);
                                      (*(code *)*puStack_9c)(uStack_a0,uVar5);
                                      return;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar8 = func_0x00e899f0();
  uStack_110 = 0x1de3e3;
  pUStack_11c = __this_00;
  pUStack_118 = pUVar7;
  ppppiStack_114 = &pppiStack_80;
  if (cRam0141e340 == '\0') {
    uVar5 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4af);
    *(undefined4 *)PTR_DAT_0127f098 = uVar5;
    uVar5 = func_0x00e8f1d0(0x494);
    *(undefined4 *)PTR_DAT_0127f038 = uVar5;
    cRam0141e340 = '\x01';
  }
  uStack_128 = 0;
  uStack_120 = 0;
  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f098,(void *)0x0);
  pUVar7 = *(UserState **)(iVar8 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(aSStackY_734 + 0x80,(void *)0x0,(void *)0x0);
  __this_03.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
  __this_03.ticks._ticks._0_4_ = &uStack_128;
  __this_03.kind = 0;
  pSVar10 = System.DateTime::ToString(__this_03,format,in_stack_fffffecc);
  if (pUVar7 != (UserState *)0x0) {
    UserState::SetShowMovieDate(pUVar7,pSVar10,(void *)0x0);
    if (*(UserState **)(iVar8 + 0xc) != (UserState *)0x0) {
      UserState::AddShowMovieTime(*(UserState **)(iVar8 + 0xc),(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar6 != (GameApp *)0x0) {
        GameApp::Save(pGVar6,(void *)0x0);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}
