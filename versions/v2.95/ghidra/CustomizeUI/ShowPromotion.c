// CustomizeUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CustomizeUI__ShowPromotion (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x1d9d1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::ShowPromotion(CustomizeUI *__this,void *method)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  GameApp *pGVar6;
  int iVar7;
  UserState *pUVar8;
  int iVar9;
  Res2DManager *pRVar10;
  void *pvVar11;
  uint uVar12;
  void *pvVar13;
  void *method_00;
  UIDialog *extraout_r0;
  float x;
  System_String *date;
  undefined1 extraout_r3;
  System_String *format;
  UIDialog *__this_00;
  UIDialog *pUVar14;
  UserState *pUVar15;
  undefined *unaff_r6;
  MessageBoxUI *__this_01;
  UnitUI *ui;
  System_String *unaff_r8;
  MessageBoxUI *unaff_r10;
  UnityEngine_Rect UVar16;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined8 uVar17;
  System_DateTime __this_04;
  System_DateTime aSStackY_70c [128];
  void *in_stack_fffffef4;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  UIDialog *pUStack_f4;
  UserState *pUStack_f0;
  int ***pppiStack_ec;
  undefined4 uStack_e8;
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [20];
  void *pvStack_94;
  byte bStack_90;
  void *pvStack_8c;
  void *pvStack_88;
  void *pvStack_84;
  Anim *pAStack_80;
  Frame *pFStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  int iStack_70;
  undefined *puStack_6c;
  int **ppiStack_58;
  undefined4 uStack_54;
  void *in_stack_ffffffb0;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  System_String *pSStack_44;
  MessageBoxUI *pMStack_40;
  CustomizeUI *pCStack_3c;
  UserState *pUStack_38;
  undefined *puStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  void *in_stack_ffffffd8;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  pUVar15 = (UserState *)0x141e344;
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
    pUVar15 = GameApp::GetUserState(pGVar6,(void *)0x0);
    cVar1 = '\0';
    if (pUVar15 != (UserState *)0x0) {
      cVar1 = pUVar15->showPromotion;
    }
    if (pUVar15 == (UserState *)0x0 || cVar1 == '\0') {
      return;
    }
    if (__this->msgUI != (MessageBoxUI *)0x0) {
      bVar4 = UIControl::get_Visible((UIControl *)__this->msgUI,(void *)0x0);
      puVar2 = PTR_DAT_0127e7f0;
      if (bVar4) {
        return;
      }
      if (pUVar15->m_promotion != (Promotion *)0x0) {
        unaff_r10 = __this->msgUI;
        unaff_r8 = pUVar15->m_promotion->m_msg;
        iVar7 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar2;
        }
        unaff_r6 = puVar2;
        if ((unaff_r10 != (MessageBoxUI *)0x0) &&
           (MessageBoxUI::CreateQuery
                      (unaff_r10,unaff_r8,*(byte *)(*(int *)(iVar7 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar7 + 0x50) + 0x20),in_stack_ffffffd8),
           __this->msgUI != (MessageBoxUI *)0x0)) {
          func_0x00e97d5c(&uStack_24,0xe);
          (*(code *)*puStack_20)(uStack_24);
          pUVar15->showPromotion = false;
          return;
        }
      }
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_2c = 0x1dde27;
  pSStack_44 = unaff_r8;
  pMStack_40 = unaff_r10;
  pCStack_3c = __this;
  pUStack_38 = pUVar15;
  puStack_34 = unaff_r6;
  piStack_30 = (int *)((int)register0x00000054 + -8);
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
     (pUVar8 = GameApp::GetUserState(pGVar6,(void *)0x0), puVar3 = PTR_DAT_0127e7f0,
     pUVar8 != (UserState *)0x0)) {
    if (pUVar8->showmovie == false) {
      return;
    }
    __this_01 = *(MessageBoxUI **)(iVar7 + 0xc0);
    pUVar15 = *(UserState **)PTR_DAT_0127f094;
    if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((__this_01 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirmMovie
                  (__this_01,(System_String *)pUVar15,0,
                   *(byte *)(*(int *)(*(int *)puVar3 + 0x50) + 0x1e),in_stack_ffffffb0),
       *(int *)(iVar7 + 0xc0) != 0)) {
      func_0x00e97d5c(&uStack_4c,0xe);
      (*(code *)*puStack_48)(uStack_4c);
      iVar9 = *(int *)puVar2;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 != (GameApp *)0x0) &&
         (pUVar8 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar8 != (UserState *)0x0)) {
        pUVar8->showmovie = false;
        return;
      }
    }
  }
  uVar17 = func_0x00e899f0();
  iVar9 = (int)uVar17;
  uStack_54 = 0x1ddf63;
  puStack_6c = puVar2;
  __this_00 = (UIDialog *)0x141e438;
  iStack_70 = iVar7;
  ppiStack_58 = &piStack_30;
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
  pvStack_84 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_80 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_7c = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_88 = (void *)0x0;
  if (*(UIPanelX **)(iVar9 + 0x48) != (UIPanelX *)0x0) {
    __this_00 = (UIDialog *)0x0;
    UIPanelX::Clear(*(UIPanelX **)(iVar9 + 0x48),(void *)0x0);
    *(undefined4 *)(iVar9 + 0x48) = 0;
  }
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    __this_00 = pRVar10->vUI;
  }
  if (pRVar10 != (Res2DManager *)0x0 && __this_00 != (UIDialog *)0x0) {
    if ((uint)__this_00->m_Id < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = (UnitUI *)(__this_00->m_textShowRect).m_Height;
    pUVar15 = *(UserState **)(iVar9 + 0x3c);
    __this_00 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(__this_00,(UIStateManager *)pUVar15,2,(void *)0x0);
    *(UIDialog **)(iVar9 + 0x48) = __this_00;
    if (__this_00 != (UIDialog *)0x0) {
      UIDialog::Create(__this_00,(void *)0x0);
      *(undefined1 *)(iVar9 + 0x4c) = extraout_r3;
      if (*(int *)(iVar9 + 0x48) != 0) {
        func_0x00e97d5c(&uStack_78,0xe);
        (*(code *)*puStack_74)(uStack_78);
        __this_00 = (UIDialog *)PTR_DAT_0127e7f0;
        pUVar15 = *(UserState **)(iVar9 + 0x48);
        iVar7 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)__this_00;
        }
        if ((pUVar15 != (UserState *)0x0) &&
           (UIDialog::AddBGFrame
                      ((UIDialog *)pUVar15,ui,0,*(byte *)(*(int *)(iVar7 + 0x50) + 0x2a),
                       *(byte *)(*(int *)(iVar7 + 0x50) + 0x2b),(void *)0x0), ui != (UnitUI *)0x0))
        {
          pUVar15 = *(UserState **)(iVar9 + 0x48);
          UVar16 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_a8 + 0x10),(int)ui,0,0,(void *)0x3);
          if (pUVar15 != (UserState *)0x0) {
            UIDialog::AddBGImage
                      ((UIDialog *)pUVar15,UVar16,(UnitUI *)auStack_a8._16_4_,(int)pvStack_94,
                       bStack_90,pvStack_8c);
            puVar2 = PTR_DAT_0127ca38;
            __this_00 = *(UIDialog **)PTR_DAT_0127ca38;
            func_0x00e87108(__this_00);
            pvVar11 = (void *)func_0x00e860a0(__this_00,2);
            if (pvVar11 != (void *)0x0) {
              uVar12 = *(uint *)((int)pvVar11 + 0xc);
              if (uVar12 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = *(uint *)((int)pvVar11 + 0xc);
              }
              *(undefined1 *)((int)pvVar11 + 0x10) = 1;
              if (uVar12 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar11 + 0x11) = 5;
              __this_00 = *(UIDialog **)puVar2;
              func_0x00e87108(__this_00);
              pUVar15 = (UserState *)func_0x00e860a0(__this_00,2);
              if (pUVar15 != (UserState *)0x0) {
                pvVar13 = pUVar15->serverVersion;
                if (pvVar13 == (void *)0x0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar13 = pUVar15->serverVersion;
                }
                *(undefined1 *)&pUVar15->advertVersion = 2;
                if (pvVar13 < (void *)0x2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)&pUVar15->advertVersion + 1) = 6;
                if (*(UIDialog **)(iVar9 + 0x48) != (UIDialog *)0x0) {
                  __this_00 = (UIDialog *)0x2;
                  UIDialog::AddButton(*(UIDialog **)(iVar9 + 0x48),0,0,ui,2,pvVar11,(void *)0x0);
                  if (*(UIDialog **)(iVar9 + 0x48) != (UIDialog *)0x0) {
                    UIDialog::AddButton(*(UIDialog **)(iVar9 + 0x48),0,1,ui,2,pUVar15,(void *)0x0);
                    pUVar14 = *(UIDialog **)(iVar9 + 0x48);
                    UVar16 = UnitUI::GetModulePositionRect
                                       ((UnitUI *)auStack_a8,(int)ui,0,0,(void *)0x5);
                    __this_00 = (UIDialog *)0x0;
                    if (pUVar14 != (UIDialog *)0x0) {
                      UIDialog::SetButtonPosition(pUVar14,0,UVar16,(void *)auStack_a8._0_4_);
                      __this_00 = *(UIDialog **)puVar2;
                      func_0x00e87108(__this_00);
                      pvVar11 = (void *)func_0x00e860a0(__this_00,2);
                      if (pvVar11 != (void *)0x0) {
                        if (*(uint *)((int)pvVar11 + 0xc) < 2) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        *(undefined1 *)((int)pvVar11 + 0x11) = 3;
                        __this_00 = *(UIDialog **)puVar2;
                        func_0x00e87108(__this_00);
                        pUVar15 = (UserState *)func_0x00e860a0(__this_00,2);
                        if (pUVar15 != (UserState *)0x0) {
                          pvVar13 = pUVar15->serverVersion;
                          if (pvVar13 == (void *)0x0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            pvVar13 = pUVar15->serverVersion;
                          }
                          *(undefined1 *)&pUVar15->advertVersion = 2;
                          if (pvVar13 < (void *)0x2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)((int)&pUVar15->advertVersion + 1) = 4;
                          if (*(UIDialog **)(iVar9 + 0x48) != (UIDialog *)0x0) {
                            __this_00 = (UIDialog *)0x2;
                            UIDialog::AddButton(*(UIDialog **)(iVar9 + 0x48),1,0,ui,2,pvVar11,
                                                (void *)0x0);
                            if (*(UIDialog **)(iVar9 + 0x48) != (UIDialog *)0x0) {
                              UIDialog::AddButton(*(UIDialog **)(iVar9 + 0x48),1,1,ui,2,pUVar15,
                                                  (void *)0x0);
                              pUVar14 = *(UIDialog **)(iVar9 + 0x48);
                              UVar16 = UnitUI::GetModulePositionRect
                                                 ((UnitUI *)(auStack_c8 + 0x10),(int)ui,0,0,
                                                  (void *)0x6);
                              __this_00 = (UIDialog *)0x0;
                              if (pUVar14 != (UIDialog *)0x0) {
                                UIDialog::SetButtonPosition
                                          (pUVar14,1,UVar16,(void *)auStack_c8._16_4_);
                                UVar16 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)auStack_c8,(int)ui,0,0,(void *)0x4);
                                pvStack_88 = (void *)auStack_c8._0_4_;
                                pvStack_84 = (void *)auStack_c8._4_4_;
                                pAStack_80 = (Anim *)auStack_c8._8_4_;
                                pFStack_7c = (Frame *)auStack_c8._12_4_;
                                pUVar14 = *(UIDialog **)(iVar9 + 0x48);
                                UVar16.m_XMin = UnityEngine.Rect::get_x(UVar16,&pvStack_88);
                                UVar16.m_YMin = (float)extraout_var._0_4_;
                                UVar16.m_Width = (float)extraout_var._4_4_;
                                UVar16.m_Height = (float)extraout_var._8_4_;
                                __this_02.m_XMin = UnityEngine.Rect::get_y(UVar16,&pvStack_88);
                                __this_02.m_YMin = (float)extraout_var_00._0_4_;
                                __this_02.m_Width = (float)extraout_var_00._4_4_;
                                __this_02.m_Height = (float)extraout_var_00._8_4_;
                                __this_03.m_XMin =
                                     UnityEngine.Rect::get_width(__this_02,&pvStack_88);
                                __this_03.m_YMin = (float)extraout_var_01._0_4_;
                                __this_03.m_Width = (float)extraout_var_01._4_4_;
                                __this_03.m_Height = (float)extraout_var_01._8_4_;
                                UnityEngine.Rect::get_height(__this_03,&pvStack_88);
                                pUVar15 = (UserState *)0x0;
                                __this_00 = extraout_r0;
                                if (pUVar14 != (UIDialog *)0x0) {
                                  color._8_8_ = extraout_var_02._4_8_;
                                  color.g = x;
                                  color.r = x;
                                  UIDialog::SetTextShowRect
                                            (pUVar14,x,x,extraout_var_02._4_4_,extraout_var_02._8_4_
                                             ,method_00);
                                  __this_00 = (UIDialog *)PTR_DAT_0127ccd8;
                                  pUVar15 = *(UserState **)(iVar9 + 0x48);
                                  iVar7 = *(int *)PTR_DAT_0127ccd8;
                                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar7 + 0x60) == 0)) {
                                    color.r = (float)func_0x00e97f1c();
                                    color.g = (float)extraout_var_03._0_4_;
                                    color.b = (float)extraout_var_03._4_4_;
                                    color.a = (float)extraout_var_03._8_4_;
                                    iVar7 = *(int *)__this_00;
                                  }
                                  if (pUVar15 != (UserState *)0x0) {
                                    __this_00 = (UIDialog *)0x0;
                                    UIDialog::SetText((UIDialog *)pUVar15,
                                                      *(System_String **)PTR_DAT_0127d408,
                                                      (System_String *)((ulonglong)uVar17 >> 0x20),
                                                      color,*(int *)(*(int *)(iVar7 + 0x50) + 0x154)
                                                      ,*(void **)(*(int *)(iVar7 + 0x50) + 0x158));
                                    if (*(UIDialog **)(iVar9 + 0x48) != (UIDialog *)0x0) {
                                      UIDialog::SetBlock(*(UIDialog **)(iVar9 + 0x48),false,
                                                         (void *)0x0);
                                      uVar5 = *(undefined4 *)(iVar9 + 0x48);
                                      func_0x00e97d5c(&uStack_78,0xf,iVar9);
                                      (*(code *)*puStack_74)(uStack_78,uVar5);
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
  iVar7 = func_0x00e899f0();
  uStack_e8 = 0x1de3e3;
  pUStack_f4 = __this_00;
  pUStack_f0 = pUVar15;
  pppiStack_ec = &ppiStack_58;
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
  uStack_100 = 0;
  uStack_f8 = 0;
  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f098,(void *)0x0);
  pUVar15 = *(UserState **)(iVar7 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(aSStackY_70c + 0x80,(void *)0x0,(void *)0x0);
  __this_04.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
  __this_04.ticks._ticks._0_4_ = &uStack_100;
  __this_04.kind = 0;
  date = System.DateTime::ToString(__this_04,format,in_stack_fffffef4);
  if (pUVar15 != (UserState *)0x0) {
    UserState::SetShowMovieDate(pUVar15,date,(void *)0x0);
    if (*(UserState **)(iVar7 + 0xc) != (UserState *)0x0) {
      UserState::AddShowMovieTime(*(UserState **)(iVar7 + 0xc),(void *)0x0);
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
