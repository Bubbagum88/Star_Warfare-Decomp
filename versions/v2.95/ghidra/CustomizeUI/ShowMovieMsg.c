// CustomizeUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CustomizeUI__ShowMovieMsg (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x1d9e28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::ShowMovieMsg(CustomizeUI *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  UserState *pUVar5;
  int iVar6;
  Res2DManager *pRVar7;
  int iVar8;
  void *pvVar9;
  uint uVar10;
  void *pvVar11;
  void *method_00;
  UIDialog *extraout_r0;
  float x;
  System_String *date;
  undefined1 extraout_r3;
  System_String *format;
  UIDialog *__this_00;
  UIDialog *pUVar12;
  UIDialog *unaff_r5;
  MessageBoxUI *__this_01;
  UnitUI *ui;
  UnityEngine_Rect UVar13;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined8 uVar14;
  System_DateTime __this_04;
  System_DateTime aSStackY_6e4 [128];
  void *in_stack_ffffff1c;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  UIDialog *pUStack_cc;
  UIDialog *pUStack_c8;
  int **ppiStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [20];
  void *pvStack_6c;
  byte bStack_68;
  void *pvStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  Anim *pAStack_58;
  Frame *pFStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  CustomizeUI *pCStack_48;
  undefined *puStack_44;
  int *piStack_30;
  undefined4 uStack_2c;
  void *in_stack_ffffffd8;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141e33c == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4ae);
    *(undefined4 *)PTR_DAT_0127f094 = uVar3;
    cRam0141e33c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar4 != (GameApp *)0x0) &&
     (pUVar5 = GameApp::GetUserState(pGVar4,(void *)0x0), puVar2 = PTR_DAT_0127e7f0,
     pUVar5 != (UserState *)0x0)) {
    if (pUVar5->showmovie == false) {
      return;
    }
    __this_01 = __this->msgUI;
    unaff_r5 = *(UIDialog **)PTR_DAT_0127f094;
    if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((__this_01 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirmMovie
                  (__this_01,(System_String *)unaff_r5,0,
                   *(byte *)(*(int *)(*(int *)puVar2 + 0x50) + 0x1e),in_stack_ffffffd8),
       __this->msgUI != (MessageBoxUI *)0x0)) {
      func_0x00e97d5c(&uStack_24,0xe);
      (*(code *)*puStack_20)(uStack_24);
      iVar6 = *(int *)puVar1;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar4 != (GameApp *)0x0) &&
         (pUVar5 = GameApp::GetUserState(pGVar4,(void *)0x0), pUVar5 != (UserState *)0x0)) {
        pUVar5->showmovie = false;
        return;
      }
    }
  }
  uVar14 = func_0x00e899f0();
  iVar6 = (int)uVar14;
  uStack_2c = 0x1ddf63;
  puStack_44 = puVar1;
  __this_00 = (UIDialog *)0x141e438;
  pCStack_48 = __this;
  piStack_30 = (int *)(auStack_80 + 0x78);
  if (cRam0141e438 == '\0') {
    uVar3 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar3;
    cRam0141e438 = '\x01';
  }
  pvStack_5c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_58 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_54 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_60 = (void *)0x0;
  if (*(UIPanelX **)(iVar6 + 0x48) != (UIPanelX *)0x0) {
    __this_00 = (UIDialog *)0x0;
    UIPanelX::Clear(*(UIPanelX **)(iVar6 + 0x48),(void *)0x0);
    *(undefined4 *)(iVar6 + 0x48) = 0;
  }
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 != (Res2DManager *)0x0) {
    __this_00 = pRVar7->vUI;
  }
  if (pRVar7 != (Res2DManager *)0x0 && __this_00 != (UIDialog *)0x0) {
    if ((uint)__this_00->m_Id < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = (UnitUI *)(__this_00->m_textShowRect).m_Height;
    unaff_r5 = *(UIDialog **)(iVar6 + 0x3c);
    __this_00 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(__this_00,(UIStateManager *)unaff_r5,2,(void *)0x0);
    *(UIDialog **)(iVar6 + 0x48) = __this_00;
    if (__this_00 != (UIDialog *)0x0) {
      UIDialog::Create(__this_00,(void *)0x0);
      *(undefined1 *)(iVar6 + 0x4c) = extraout_r3;
      if (*(int *)(iVar6 + 0x48) != 0) {
        func_0x00e97d5c(&uStack_50,0xe);
        (*(code *)*puStack_4c)(uStack_50);
        __this_00 = (UIDialog *)PTR_DAT_0127e7f0;
        unaff_r5 = *(UIDialog **)(iVar6 + 0x48);
        iVar8 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)__this_00;
        }
        if ((unaff_r5 != (UIDialog *)0x0) &&
           (UIDialog::AddBGFrame
                      (unaff_r5,ui,0,*(byte *)(*(int *)(iVar8 + 0x50) + 0x2a),
                       *(byte *)(*(int *)(iVar8 + 0x50) + 0x2b),(void *)0x0), ui != (UnitUI *)0x0))
        {
          unaff_r5 = *(UIDialog **)(iVar6 + 0x48);
          UVar13 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_80 + 0x10),(int)ui,0,0,(void *)0x3);
          if (unaff_r5 != (UIDialog *)0x0) {
            UIDialog::AddBGImage
                      (unaff_r5,UVar13,(UnitUI *)auStack_80._16_4_,(int)pvStack_6c,bStack_68,
                       pvStack_64);
            puVar1 = PTR_DAT_0127ca38;
            __this_00 = *(UIDialog **)PTR_DAT_0127ca38;
            func_0x00e87108(__this_00);
            pvVar9 = (void *)func_0x00e860a0(__this_00,2);
            if (pvVar9 != (void *)0x0) {
              uVar10 = *(uint *)((int)pvVar9 + 0xc);
              if (uVar10 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar10 = *(uint *)((int)pvVar9 + 0xc);
              }
              *(undefined1 *)((int)pvVar9 + 0x10) = 1;
              if (uVar10 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar9 + 0x11) = 5;
              __this_00 = *(UIDialog **)puVar1;
              func_0x00e87108(__this_00);
              unaff_r5 = (UIDialog *)func_0x00e860a0(__this_00,2);
              if (unaff_r5 != (UIDialog *)0x0) {
                pvVar11 = (void *)unaff_r5->m_Id;
                if (pvVar11 == (void *)0x0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar11 = (void *)unaff_r5->m_Id;
                }
                *(undefined1 *)&(unaff_r5->m_Rect).m_XMin = 2;
                if (pvVar11 < (void *)0x2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)&(unaff_r5->m_Rect).m_XMin + 1) = 6;
                if (*(UIDialog **)(iVar6 + 0x48) != (UIDialog *)0x0) {
                  __this_00 = (UIDialog *)0x2;
                  UIDialog::AddButton(*(UIDialog **)(iVar6 + 0x48),0,0,ui,2,pvVar9,(void *)0x0);
                  if (*(UIDialog **)(iVar6 + 0x48) != (UIDialog *)0x0) {
                    UIDialog::AddButton(*(UIDialog **)(iVar6 + 0x48),0,1,ui,2,unaff_r5,(void *)0x0);
                    pUVar12 = *(UIDialog **)(iVar6 + 0x48);
                    UVar13 = UnitUI::GetModulePositionRect
                                       ((UnitUI *)auStack_80,(int)ui,0,0,(void *)0x5);
                    __this_00 = (UIDialog *)0x0;
                    if (pUVar12 != (UIDialog *)0x0) {
                      UIDialog::SetButtonPosition(pUVar12,0,UVar13,(void *)auStack_80._0_4_);
                      __this_00 = *(UIDialog **)puVar1;
                      func_0x00e87108(__this_00);
                      pvVar9 = (void *)func_0x00e860a0(__this_00,2);
                      if (pvVar9 != (void *)0x0) {
                        if (*(uint *)((int)pvVar9 + 0xc) < 2) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        *(undefined1 *)((int)pvVar9 + 0x11) = 3;
                        __this_00 = *(UIDialog **)puVar1;
                        func_0x00e87108(__this_00);
                        unaff_r5 = (UIDialog *)func_0x00e860a0(__this_00,2);
                        if (unaff_r5 != (UIDialog *)0x0) {
                          pvVar11 = (void *)unaff_r5->m_Id;
                          if (pvVar11 == (void *)0x0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            pvVar11 = (void *)unaff_r5->m_Id;
                          }
                          *(undefined1 *)&(unaff_r5->m_Rect).m_XMin = 2;
                          if (pvVar11 < (void *)0x2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)((int)&(unaff_r5->m_Rect).m_XMin + 1) = 4;
                          if (*(UIDialog **)(iVar6 + 0x48) != (UIDialog *)0x0) {
                            __this_00 = (UIDialog *)0x2;
                            UIDialog::AddButton(*(UIDialog **)(iVar6 + 0x48),1,0,ui,2,pvVar9,
                                                (void *)0x0);
                            if (*(UIDialog **)(iVar6 + 0x48) != (UIDialog *)0x0) {
                              UIDialog::AddButton(*(UIDialog **)(iVar6 + 0x48),1,1,ui,2,unaff_r5,
                                                  (void *)0x0);
                              pUVar12 = *(UIDialog **)(iVar6 + 0x48);
                              UVar13 = UnitUI::GetModulePositionRect
                                                 ((UnitUI *)(auStack_a0 + 0x10),(int)ui,0,0,
                                                  (void *)0x6);
                              __this_00 = (UIDialog *)0x0;
                              if (pUVar12 != (UIDialog *)0x0) {
                                UIDialog::SetButtonPosition
                                          (pUVar12,1,UVar13,(void *)auStack_a0._16_4_);
                                UVar13 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)auStack_a0,(int)ui,0,0,(void *)0x4);
                                pvStack_60 = (void *)auStack_a0._0_4_;
                                pvStack_5c = (void *)auStack_a0._4_4_;
                                pAStack_58 = (Anim *)auStack_a0._8_4_;
                                pFStack_54 = (Frame *)auStack_a0._12_4_;
                                pUVar12 = *(UIDialog **)(iVar6 + 0x48);
                                UVar13.m_XMin = UnityEngine.Rect::get_x(UVar13,&pvStack_60);
                                UVar13.m_YMin = (float)extraout_var._0_4_;
                                UVar13.m_Width = (float)extraout_var._4_4_;
                                UVar13.m_Height = (float)extraout_var._8_4_;
                                __this_02.m_XMin = UnityEngine.Rect::get_y(UVar13,&pvStack_60);
                                __this_02.m_YMin = (float)extraout_var_00._0_4_;
                                __this_02.m_Width = (float)extraout_var_00._4_4_;
                                __this_02.m_Height = (float)extraout_var_00._8_4_;
                                __this_03.m_XMin =
                                     UnityEngine.Rect::get_width(__this_02,&pvStack_60);
                                __this_03.m_YMin = (float)extraout_var_01._0_4_;
                                __this_03.m_Width = (float)extraout_var_01._4_4_;
                                __this_03.m_Height = (float)extraout_var_01._8_4_;
                                UnityEngine.Rect::get_height(__this_03,&pvStack_60);
                                unaff_r5 = (UIDialog *)0x0;
                                __this_00 = extraout_r0;
                                if (pUVar12 != (UIDialog *)0x0) {
                                  color._8_8_ = extraout_var_02._4_8_;
                                  color.g = x;
                                  color.r = x;
                                  UIDialog::SetTextShowRect
                                            (pUVar12,x,x,extraout_var_02._4_4_,extraout_var_02._8_4_
                                             ,method_00);
                                  __this_00 = (UIDialog *)PTR_DAT_0127ccd8;
                                  unaff_r5 = *(UIDialog **)(iVar6 + 0x48);
                                  iVar8 = *(int *)PTR_DAT_0127ccd8;
                                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar8 + 0x60) == 0)) {
                                    color.r = (float)func_0x00e97f1c();
                                    color.g = (float)extraout_var_03._0_4_;
                                    color.b = (float)extraout_var_03._4_4_;
                                    color.a = (float)extraout_var_03._8_4_;
                                    iVar8 = *(int *)__this_00;
                                  }
                                  if (unaff_r5 != (UIDialog *)0x0) {
                                    __this_00 = (UIDialog *)0x0;
                                    UIDialog::SetText(unaff_r5,*(System_String **)PTR_DAT_0127d408,
                                                      (System_String *)((ulonglong)uVar14 >> 0x20),
                                                      color,*(int *)(*(int *)(iVar8 + 0x50) + 0x154)
                                                      ,*(void **)(*(int *)(iVar8 + 0x50) + 0x158));
                                    if (*(UIDialog **)(iVar6 + 0x48) != (UIDialog *)0x0) {
                                      UIDialog::SetBlock(*(UIDialog **)(iVar6 + 0x48),false,
                                                         (void *)0x0);
                                      uVar3 = *(undefined4 *)(iVar6 + 0x48);
                                      func_0x00e97d5c(&uStack_50,0xf,iVar6);
                                      (*(code *)*puStack_4c)(uStack_50,uVar3);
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
  iVar6 = func_0x00e899f0();
  uStack_c0 = 0x1de3e3;
  pUStack_cc = __this_00;
  pUStack_c8 = unaff_r5;
  ppiStack_c4 = &piStack_30;
  if (cRam0141e340 == '\0') {
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4af);
    *(undefined4 *)PTR_DAT_0127f098 = uVar3;
    uVar3 = func_0x00e8f1d0(0x494);
    *(undefined4 *)PTR_DAT_0127f038 = uVar3;
    cRam0141e340 = '\x01';
  }
  uStack_d8 = 0;
  uStack_d0 = 0;
  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f098,(void *)0x0);
  pUVar5 = *(UserState **)(iVar6 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(aSStackY_6e4 + 0x80,(void *)0x0,(void *)0x0);
  __this_04.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
  __this_04.ticks._ticks._0_4_ = &uStack_d8;
  __this_04.kind = 0;
  date = System.DateTime::ToString(__this_04,format,in_stack_ffffff1c);
  if (pUVar5 != (UserState *)0x0) {
    UserState::SetShowMovieDate(pUVar5,date,(void *)0x0);
    if (*(UserState **)(iVar6 + 0xc) != (UserState *)0x0) {
      UserState::AddShowMovieTime(*(UserState **)(iVar6 + 0xc),(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 != (GameApp *)0x0) {
        GameApp::Save(pGVar4,(void *)0x0);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}
