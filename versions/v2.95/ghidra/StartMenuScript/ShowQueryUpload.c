// StartMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StartMenuScript__ShowQueryUpload (StartMenuScript_o* __this, const MethodInfo* method);
// RVA 0x26b76c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::ShowQueryUpload(StartMenuScript *__this,void *method)

{
  char cVar1;
  Lobby *pLVar2;
  NetworkManager *pNVar3;
  float fVar4;
  float extraout_r0;
  float extraout_r0_00;
  undefined4 uVar5;
  System_String *pSVar6;
  int iVar7;
  Res2DManager *pRVar8;
  int iVar9;
  void *pvVar10;
  void *pvVar11;
  uint uVar12;
  MainMenuUI *method_00;
  UIDialog *extraout_r0_01;
  void *extraout_r0_02;
  float x;
  System_String *pSVar13;
  UserState *pUVar14;
  undefined **ppuVar15;
  AudioManager *pAVar16;
  UserState *pUVar17;
  UIImage *pUVar18;
  GameApp *pGVar19;
  UserState *pUVar20;
  UIStateManager *pUVar21;
  UserData *__this_00;
  undefined *puVar22;
  StartMenuScript *__this_01;
  MainMenuUI *pMVar23;
  int iVar24;
  System_String *pSVar25;
  undefined4 extraout_r0_03;
  UnitUI *method_01;
  UIDialog *extraout_r0_04;
  int extraout_r0_05;
  float x_00;
  MainMenuUI *pMVar26;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_02;
  void *method_03;
  int extraout_r1_01;
  byte bVar27;
  void *method_04;
  void *method_05;
  void **extraout_r2;
  undefined4 extraout_r2_00;
  uint extraout_r2_01;
  System_String *extraout_r2_02;
  void *method_06;
  UIManager *extraout_r2_03;
  UIManager *pUVar28;
  void *method_07;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *method_08;
  undefined4 *extraout_r2_06;
  byte bVar29;
  void *extraout_r3;
  NetLoadingUI *extraout_r3_00;
  NetLoadingUI *pNVar30;
  System_String *format;
  int extraout_r3_01;
  int alignment;
  UIDialog *pUVar31;
  UIDialog *pUVar32;
  undefined *puVar33;
  TimeManager *pTVar34;
  UIDialog *pUVar35;
  AdsUI *pAVar36;
  UIDialog *pUVar37;
  MessageBoxUI *pMVar38;
  NetLoadingUI *pNVar39;
  undefined1 *puVar40;
  int ***pppiVar41;
  UnitUI *ui;
  MainMenuUI *pMVar42;
  void **method_09;
  undefined4 *method_10;
  undefined4 uVar43;
  bool bVar44;
  undefined1 *puVar45;
  undefined1 *puVar46;
  UnityEngine_Rect UVar47;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_07 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_08 [12];
  undefined8 unaff_d8;
  undefined8 uVar48;
  System_DateTime __this_07;
  undefined1 auStackY_160 [128];
  void *in_stack_ffffff20;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  MainMenuUI *pMStack_d4;
  int iStack_d0;
  UIDialog *pUStack_cc;
  UIDialog *pUStack_c8;
  void *pvStack_c4;
  int **ppiStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_9c [32];
  undefined1 auStack_7c [20];
  void *pvStack_68;
  byte bStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  Anim *pAStack_54;
  Frame *pFStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  MainMenuUI *pMStack_44;
  int *piStack_2c;
  undefined4 uStack_28;
  void *in_stack_ffffffdc;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  pMVar26 = __this->mainMenuUI;
  if (pMVar26 == (MainMenuUI *)0x0) {
    return;
  }
  if (cRam0141e3d4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x123,0);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar5;
    cRam0141e3d4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar6 = UIConstant::GetMessage((void *)0x0,0x10,(void *)0x0);
  if (pSVar6 != (System_String *)0x0) {
    pSVar6 = System.String::Replace
                       (pSVar6,*(System_String **)PTR_DAT_0127f0c8,
                        *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar33 = PTR_DAT_0127e7f0;
    pMVar38 = pMVar26->msgUI;
    iVar7 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar33;
    }
    if ((pMVar38 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateQueryUpload
                  (pMVar38,pSVar6,*(byte *)(*(int *)(iVar7 + 0x50) + 0x2d),
                   *(byte *)(*(int *)(iVar7 + 0x50) + 5),in_stack_ffffffdc),
       pMVar26->msgUI != (MessageBoxUI *)0x0)) {
      func_0x00e97d5c(&uStack_20,0xe);
      (*(code *)*puStack_1c)(uStack_20);
      return;
    }
  }
  uVar48 = func_0x00e899f0();
  pUVar37 = (UIDialog *)((ulonglong)uVar48 >> 0x20);
  iVar7 = (int)uVar48;
  uStack_28 = 0x1e9a1f;
  pUVar31 = (UIDialog *)0x141e42c;
  pMStack_44 = pMVar26;
  piStack_2c = (int *)(auStack_7c + 0x74);
  if (cRam0141e42c == '\0') {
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
    cRam0141e42c = '\x01';
  }
  pvStack_58 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_54 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_50 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_5c = (void *)0x0;
  if (*(UIPanelX **)(iVar7 + 0x48) != (UIPanelX *)0x0) {
    pUVar31 = (UIDialog *)0x0;
    UIPanelX::Clear(*(UIPanelX **)(iVar7 + 0x48),(void *)0x0);
    *(undefined4 *)(iVar7 + 0x48) = 0;
  }
  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar8 != (Res2DManager *)0x0) {
    pUVar31 = pRVar8->vUI;
  }
  pUVar35 = pUVar37;
  pvVar10 = extraout_r3;
  method_09 = extraout_r2;
  if (pRVar8 != (Res2DManager *)0x0 && pUVar31 != (UIDialog *)0x0) {
    if ((uint)pUVar31->m_Id < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pMVar26 = (MainMenuUI *)(pUVar31->m_textShowRect).m_Height;
    pUVar35 = *(UIDialog **)(iVar7 + 0x3c);
    pUVar31 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(pUVar31,(UIStateManager *)pUVar35,2,(void *)0x0);
    *(UIDialog **)(iVar7 + 0x48) = pUVar31;
    method_09 = extraout_r2;
    if (pUVar31 != (UIDialog *)0x0) {
      UIDialog::Create(pUVar31,(void *)0x0);
      *(char *)(iVar7 + 0x4c) = (char)extraout_r3;
      method_09 = extraout_r2;
      if (*(int *)(iVar7 + 0x48) != 0) {
        func_0x00e97d5c(&uStack_4c,0xe);
        (*(code *)*puStack_48)(uStack_4c);
        pUVar31 = (UIDialog *)PTR_DAT_0127e7f0;
        pUVar35 = *(UIDialog **)(iVar7 + 0x48);
        iVar9 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)pUVar31;
        }
        method_09 = extraout_r2;
        if (pUVar35 != (UIDialog *)0x0) {
          pUVar31 = (UIDialog *)0x0;
          UIDialog::AddBGFrame
                    (pUVar35,(UnitUI *)pMVar26,0,*(byte *)(*(int *)(iVar9 + 0x50) + 0x2a),
                     *(byte *)(*(int *)(iVar9 + 0x50) + 0x2b),(void *)0x0);
          method_09 = extraout_r2;
          if (pMVar26 != (MainMenuUI *)0x0) {
            pUVar35 = *(UIDialog **)(iVar7 + 0x48);
            UVar47 = UnitUI::GetModulePositionRect
                               ((UnitUI *)(auStack_7c + 0x10),(int)pMVar26,0,0,(void *)0x3);
            method_09 = extraout_r2;
            if (pUVar35 != (UIDialog *)0x0) {
              UIDialog::AddBGImage
                        (pUVar35,UVar47,(UnitUI *)auStack_7c._16_4_,(int)pvStack_68,bStack_64,
                         pvStack_60);
              puVar33 = PTR_DAT_0127ca38;
              pUVar31 = *(UIDialog **)PTR_DAT_0127ca38;
              func_0x00e87108(pUVar31);
              pvVar10 = (void *)func_0x00e860a0(pUVar31,2);
              method_09 = (void **)puVar33;
              if (pvVar10 != (void *)0x0) {
                if (*(uint *)((int)pvVar10 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)pvVar10 + 0x11) = 5;
                pUVar31 = *(UIDialog **)puVar33;
                func_0x00e87108(pUVar31);
                pUVar35 = (UIDialog *)func_0x00e860a0(pUVar31,2);
                if (pUVar35 != (UIDialog *)0x0) {
                  pvVar11 = (void *)pUVar35->m_Id;
                  if (pvVar11 == (void *)0x0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar11 = (void *)pUVar35->m_Id;
                  }
                  *(undefined1 *)&(pUVar35->m_Rect).m_XMin = 2;
                  if (pvVar11 < (void *)0x2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined1 *)((int)&(pUVar35->m_Rect).m_XMin + 1) = 6;
                  if (*(UIDialog **)(iVar7 + 0x48) != (UIDialog *)0x0) {
                    method_09 = (void **)0x0;
                    pUVar31 = (UIDialog *)0x3;
                    UIDialog::AddButton(*(UIDialog **)(iVar7 + 0x48),0,0,(UnitUI *)pMVar26,3,pvVar10
                                        ,(void *)0x0);
                    if (*(UIDialog **)(iVar7 + 0x48) != (UIDialog *)0x0) {
                      UIDialog::AddButton(*(UIDialog **)(iVar7 + 0x48),0,1,(UnitUI *)pMVar26,3,
                                          pUVar35,(void *)0x0);
                      pUVar32 = *(UIDialog **)(iVar7 + 0x48);
                      UVar47 = UnitUI::GetModulePositionRect
                                         ((UnitUI *)auStack_7c,(int)pMVar26,0,0,(void *)0x5);
                      pUVar31 = (UIDialog *)0x0;
                      if (pUVar32 != (UIDialog *)0x0) {
                        UIDialog::SetButtonPosition(pUVar32,0,UVar47,(void *)auStack_7c._0_4_);
                        pUVar31 = *(UIDialog **)puVar33;
                        func_0x00e87108(pUVar31);
                        pvVar10 = (void *)func_0x00e860a0(pUVar31,2);
                        pUVar35 = (UIDialog *)puVar33;
                        if (pvVar10 != (void *)0x0) {
                          uVar12 = *(uint *)((int)pvVar10 + 0xc);
                          if (uVar12 == 0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            uVar12 = *(uint *)((int)pvVar10 + 0xc);
                          }
                          *(undefined1 *)((int)pvVar10 + 0x10) = 1;
                          if (uVar12 < 2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)((int)pvVar10 + 0x11) = 3;
                          pUVar31 = *(UIDialog **)puVar33;
                          func_0x00e87108(pUVar31);
                          pUVar35 = (UIDialog *)func_0x00e860a0(pUVar31,2);
                          if (pUVar35 != (UIDialog *)0x0) {
                            pvVar11 = (void *)pUVar35->m_Id;
                            if (pvVar11 == (void *)0x0) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              pvVar11 = (void *)pUVar35->m_Id;
                            }
                            *(undefined1 *)&(pUVar35->m_Rect).m_XMin = 2;
                            if (pvVar11 < (void *)0x2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)((int)&(pUVar35->m_Rect).m_XMin + 1) = 4;
                            if (*(UIDialog **)(iVar7 + 0x48) != (UIDialog *)0x0) {
                              method_09 = (void **)0x0;
                              pUVar31 = (UIDialog *)0x3;
                              UIDialog::AddButton(*(UIDialog **)(iVar7 + 0x48),1,0,(UnitUI *)pMVar26
                                                  ,3,pvVar10,(void *)0x0);
                              if (*(UIDialog **)(iVar7 + 0x48) != (UIDialog *)0x0) {
                                UIDialog::AddButton(*(UIDialog **)(iVar7 + 0x48),1,1,
                                                    (UnitUI *)pMVar26,3,pUVar35,(void *)0x0);
                                pUVar32 = *(UIDialog **)(iVar7 + 0x48);
                                UVar47 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)(auStack_9c + 0x10),(int)pMVar26,0,0,
                                                    (void *)0x6);
                                pUVar31 = (UIDialog *)0x0;
                                if (pUVar32 != (UIDialog *)0x0) {
                                  UIDialog::SetButtonPosition
                                            (pUVar32,1,UVar47,(void *)auStack_9c._16_4_);
                                  UVar47 = UnitUI::GetModulePositionRect
                                                     ((UnitUI *)auStack_9c,(int)pMVar26,0,0,
                                                      (void *)0x4);
                                  method_09 = &pvStack_5c;
                                  pvStack_5c = (void *)auStack_9c._0_4_;
                                  pvStack_58 = (void *)auStack_9c._4_4_;
                                  pAStack_54 = (Anim *)auStack_9c._8_4_;
                                  pFStack_50 = (Frame *)auStack_9c._12_4_;
                                  pUVar32 = *(UIDialog **)(iVar7 + 0x48);
                                  UVar47.m_XMin = UnityEngine.Rect::get_x(UVar47,method_09);
                                  UVar47.m_YMin = (float)extraout_var._0_4_;
                                  UVar47.m_Width = (float)extraout_var._4_4_;
                                  UVar47.m_Height = (float)extraout_var._8_4_;
                                  __this_02.m_XMin = UnityEngine.Rect::get_y(UVar47,method_09);
                                  __this_02.m_YMin = (float)extraout_var_00._0_4_;
                                  __this_02.m_Width = (float)extraout_var_00._4_4_;
                                  __this_02.m_Height = (float)extraout_var_00._8_4_;
                                  __this_03.m_XMin =
                                       UnityEngine.Rect::get_width(__this_02,method_09);
                                  __this_03.m_YMin = (float)extraout_var_01._0_4_;
                                  __this_03.m_Width = (float)extraout_var_01._4_4_;
                                  __this_03.m_Height = (float)extraout_var_01._8_4_;
                                  UnityEngine.Rect::get_height(__this_03,method_09);
                                  pUVar35 = (UIDialog *)0x0;
                                  pUVar31 = extraout_r0_01;
                                  pvVar10 = extraout_r0_02;
                                  pMVar26 = method_00;
                                  if (pUVar32 != (UIDialog *)0x0) {
                                    color._8_8_ = extraout_var_02._4_8_;
                                    color.g = x;
                                    color.r = x;
                                    UIDialog::SetTextShowRect
                                              (pUVar32,x,x,extraout_var_02._4_4_,
                                               extraout_var_02._8_4_,method_00);
                                    pUVar31 = (UIDialog *)PTR_DAT_0127ccd8;
                                    pUVar35 = *(UIDialog **)(iVar7 + 0x48);
                                    iVar9 = *(int *)PTR_DAT_0127ccd8;
                                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar9 + 0x60) == 0)) {
                                      color.r = (float)func_0x00e97f1c();
                                      color.g = (float)extraout_var_03._0_4_;
                                      color.b = (float)extraout_var_03._4_4_;
                                      color.a = (float)extraout_var_03._8_4_;
                                      iVar9 = *(int *)pUVar31;
                                    }
                                    if (pUVar35 != (UIDialog *)0x0) {
                                      iVar9 = *(int *)(iVar9 + 0x50);
                                      pUVar31 = (UIDialog *)0x0;
                                      pvVar10 = *(void **)(iVar9 + 0x15c);
                                      UIDialog::SetText(pUVar35,*(System_String **)PTR_DAT_0127d408,
                                                        (System_String *)pUVar37,color,
                                                        *(int *)(iVar9 + 0x154),
                                                        *(void **)(iVar9 + 0x158));
                                      if (*(UIDialog **)(iVar7 + 0x48) != (UIDialog *)0x0) {
                                        UIDialog::SetBlock(*(UIDialog **)(iVar7 + 0x48),false,
                                                           (void *)0x0);
                                        uVar5 = *(undefined4 *)(iVar7 + 0x48);
                                        func_0x00e97d5c(&uStack_4c,0xf,iVar7);
                                        (*(code *)*puStack_48)(uStack_4c,uVar5);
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
  }
  uVar48 = func_0x00e899f0();
  pSVar6 = (System_String *)((ulonglong)uVar48 >> 0x20);
  iVar9 = (int)uVar48;
  uStack_bc = 0x1e9e87;
  pppiVar41 = &ppiStack_c0;
  puVar46 = auStackY_160 + 0x80;
  pMVar38 = (MessageBoxUI *)0x141e3d8;
  pMStack_d4 = pMVar26;
  iStack_d0 = iVar7;
  pUStack_cc = pUVar31;
  pUStack_c8 = pUVar35;
  pvStack_c4 = pvVar10;
  ppiStack_c0 = &piStack_2c;
  if (cRam0141e3d8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar5;
    cRam0141e3d8 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar13 = UIConstant::GetMessage((void *)0x0,(int)pSVar6,(void *)0x0);
  if (pSVar13 != (System_String *)0x0) {
    pSVar6 = System.String::Replace
                       (pSVar13,*(System_String **)PTR_DAT_0127f0c8,
                        *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    pUVar31 = (UIDialog *)PTR_DAT_0127e7f0;
    pMVar38 = *(MessageBoxUI **)(iVar9 + 0x58);
    if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pMVar38 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar38,pSVar6,*(byte *)(*(int *)(*(int *)pUVar31 + 0x50) + 0x2e),
                   (byte)extraout_r2_00,in_stack_ffffff20), *(int *)(iVar9 + 0x58) != 0)) {
      func_0x00e97d5c(&uStack_dc,0xe);
      (*(code *)*puStack_d8)(uStack_dc);
      if (*(int *)(iVar9 + 0x5c) != 0) {
        func_0x00e97d5c(&uStack_dc,0xd);
        (*(code *)*puStack_d8)(uStack_dc);
        return;
      }
    }
  }
  uVar43 = 0x1e9fc7;
  uVar48 = func_0x00e899f0();
  uVar12 = extraout_r2_01;
  uVar5 = extraout_r2_00;
  while( true ) {
    pSVar13 = (System_String *)((ulonglong)uVar48 >> 0x20);
    iVar7 = (int)uVar48;
    *(undefined4 *)(puVar46 + -4) = uVar43;
    *(int ****)(puVar46 + -8) = pppiVar41;
    *(System_String **)(puVar46 + -0xc) = pSVar6;
    *(MessageBoxUI **)(puVar46 + -0x10) = pMVar38;
    *(UIDialog **)(puVar46 + -0x14) = pUVar31;
    *(int *)(puVar46 + -0x18) = iVar9;
    *(undefined4 *)(puVar46 + -0x1c) = uVar5;
    pMVar38 = (MessageBoxUI *)0x141e3dc;
    if (cRam0141e3dc == '\0') {
      uVar5 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
      uVar5 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
      uVar5 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar5;
      uVar5 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar5;
      cRam0141e3dc = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar6 = UIConstant::GetMessage((void *)0x0,(int)pSVar13,(void *)0x0);
    if (pSVar6 != (System_String *)0x0) {
      pSVar13 = System.String::Replace
                          (pSVar6,*(System_String **)PTR_DAT_0127f0c8,
                           *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      pUVar31 = (UIDialog *)PTR_DAT_0127e7f0;
      pMVar38 = *(MessageBoxUI **)(iVar7 + 0x58);
      if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pMVar38 != (MessageBoxUI *)0x0) &&
         (MessageBoxUI::CreateQuery
                    (pMVar38,pSVar13,*(byte *)(*(int *)(*(int *)pUVar31 + 0x50) + 0x2c),(byte)uVar12
                     ,*(void **)(puVar46 + -0x28)), *(int *)(iVar7 + 0x58) != 0)) {
        func_0x00e97d5c(puVar46 + -0x24,0xe);
        (*(code *)**(undefined4 **)(puVar46 + -0x20))(*(undefined4 *)(puVar46 + -0x24));
        return;
      }
    }
    iVar9 = func_0x00e899f0();
    *(undefined4 *)(puVar46 + -0x2c) = 0x1ea0f1;
    *(undefined1 **)(puVar46 + -0x30) = puVar46 + -8;
    if (*(int *)(iVar9 + 0x60) != 0) {
      func_0x00e97d5c(puVar46 + -0x38,0xe);
      (*(code *)**(undefined4 **)(puVar46 + -0x34))(*(undefined4 *)(puVar46 + -0x38));
      return;
    }
    uVar48 = func_0x00e899f0();
    pUVar20 = (UserState *)((ulonglong)uVar48 >> 0x20);
    pMVar26 = (MainMenuUI *)uVar48;
    *(undefined4 *)(puVar46 + -0x3c) = 0x1ea113;
    *(undefined1 **)(puVar46 + -0x40) = puVar46 + -0x30;
    *(System_String **)(puVar46 + -0x44) = pSVar13;
    *(MessageBoxUI **)(puVar46 + -0x48) = pMVar38;
    *(UIDialog **)(puVar46 + -0x4c) = pUVar31;
    puVar40 = puVar46 + -0x40;
    *(int *)(puVar46 + -0x50) = iVar7;
    *(uint *)(puVar46 + -0x54) = uVar12;
    *(undefined8 *)(puVar46 + -0x5c) = unaff_d8;
    puVar45 = puVar46 + -0x6c;
    puVar33 = (undefined *)0x141e3e0;
    if (cRam0141e3e0 == '\0') {
      uVar5 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar5;
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      uVar5 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
      uVar5 = func_0x00e8e7f8(0x311);
      *(undefined4 *)PTR_DAT_0127eee4 = uVar5;
      uVar5 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
      uVar5 = func_0x00e8e7f8(0x399);
      *(undefined4 *)PTR_DAT_0127ece4 = uVar5;
      uVar5 = func_0x00e8e7f8(0x3b);
      *(undefined4 *)PTR_DAT_0127c758 = uVar5;
      uVar5 = func_0x00e8f1d0(0x4cc);
      *(undefined4 *)PTR_DAT_0127f10c = uVar5;
      uVar5 = func_0x00e8f1d0(0x496);
      *(undefined4 *)PTR_DAT_0127f040 = uVar5;
      uVar5 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar5;
      uVar5 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar5;
      uVar5 = func_0x00e8f1d0(0x4c0);
      *(undefined4 *)PTR_DAT_0127f0dc = uVar5;
      uVar5 = func_0x00e8f1d0(0x4c1);
      *(undefined4 *)PTR_DAT_0127f0e0 = uVar5;
      cRam0141e3e0 = '\x01';
    }
    pUVar17 = (UserState *)PTR_DAT_0127e7f0;
    pNVar39 = (NetLoadingUI *)PTR_DAT_0127cb14;
    pSVar6 = extraout_r2_02;
    if (pUVar20 == (UserState *)pMVar26->soloBtn) {
      pNVar39 = extraout_r3_00;
      if (pMVar26->stateMgr != (UIStateManager *)0x0) {
        func_0x00e97d5c(puVar46 + -100,7);
        (*(code *)**(undefined4 **)(puVar46 + -0x60))(*(undefined4 *)(puVar46 + -100));
        pAVar16 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pUVar20 = (UserState *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar33 = (undefined *)0x0;
        if (pAVar16 != (AudioManager *)0x0) {
          AudioManager::PlaySound
                    (pAVar16,(System_String *)**(undefined4 **)(*(int *)pUVar20 + 0x50),(void *)0x0)
          ;
          puVar33 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar19 != (GameApp *)0x0) {
            pNVar3 = GameApp::GetNetworkManager(pGVar19,(void *)0x0);
            if (pNVar3 != (NetworkManager *)0x0) {
              if (((*(byte *)(*(int *)puVar33 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar33 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar19 == (GameApp *)0x0) goto LAB_001eb084;
              GameApp::DestoryNetWork(pGVar19,(void *)0x0);
            }
            if (((*(byte *)(*(int *)puVar33 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar33 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar19 != (GameApp *)0x0) &&
               (pUVar17 = GameApp::GetUserState(pGVar19,(void *)0x0), pUVar17 != (UserState *)0x0))
            {
              bVar44 = UserState::GetFirstLunchApp(pUVar17,(void *)0x0);
              if (bVar44) {
                ppuVar15 = &PTR_DAT_0127f10c;
              }
              else {
                ppuVar15 = &PTR_DAT_0127f040;
              }
              UnityEngine.Application::LoadLevel
                        ((void *)0x0,*(System_String **)*ppuVar15,(void *)0x0);
              return;
            }
          }
        }
      }
      goto LAB_001eb084;
    }
    if (pUVar20 == (UserState *)pMVar26->coopBtn) break;
    pUVar14 = (UserState *)pMVar26->guardBtn;
    bVar44 = pUVar20 == pUVar14;
    if (!bVar44) {
      pUVar14 = (UserState *)pMVar26->vsBtn;
    }
    if (bVar44 || pUVar20 == pUVar14) {
      return;
    }
    if (pUVar20 == (UserState *)pMVar26->navigationMenu) {
      switch(extraout_r2_02) {
      case (System_String *)0x0:
        pUVar21 = pMVar26->stateMgr;
        pUVar28 = (UIManager *)0x0;
        if (pUVar21 != (UIStateManager *)0x0) {
          pUVar28 = pUVar21->m_UIManager;
        }
        pNVar39 = extraout_r3_00;
        if (pUVar21 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
          bVar44 = false;
code_r0x001ea8d0:
          UIManager::SetEnable(pUVar28,bVar44,(void *)0x0);
          switch(extraout_r2_02) {
          case (System_String *)0x2:
            goto code_r0x001ea8e8;
          case (System_String *)0x3:
            goto code_r0x001ea8fc;
          case (System_String *)0x4:
            goto code_r0x001ea910;
          case (System_String *)0x5:
            goto code_r0x001ea924;
          default:
            return;
          }
        }
        break;
      case (System_String *)0x1:
        pUVar21 = pMVar26->stateMgr;
        pUVar28 = (UIManager *)0x0;
        if (pUVar21 != (UIStateManager *)0x0) {
          pUVar28 = pUVar21->m_UIManager;
        }
        pNVar39 = extraout_r3_00;
        if (pUVar21 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
          bVar44 = true;
          goto code_r0x001ea8d0;
        }
        break;
      case (System_String *)0x2:
code_r0x001ea8e8:
        pUVar21 = pMVar26->stateMgr;
        pNVar39 = extraout_r3_00;
        if (pUVar21 != (UIStateManager *)0x0) {
LAB_001ea8f2:
          *(undefined4 *)(puVar46 + -0x6c) = 0;
          *(undefined4 *)(puVar46 + -0x68) = 0;
          iVar7 = 4;
LAB_001ea936:
          UIStateManager::FrGoToPhase
                    (pUVar21,iVar7,false,false,(bool)puVar46[-0x6c],*(void **)(puVar46 + -0x68));
LAB_001ea468:
          return;
        }
        break;
      case (System_String *)0x3:
code_r0x001ea8fc:
        pUVar21 = pMVar26->stateMgr;
        pNVar39 = extraout_r3_00;
        if (pUVar21 != (UIStateManager *)0x0) {
          *(undefined4 *)(puVar46 + -0x6c) = 0;
          *(undefined4 *)(puVar46 + -0x68) = 0;
          iVar7 = 3;
          goto LAB_001ea936;
        }
        break;
      case (System_String *)0x4:
code_r0x001ea910:
        pUVar21 = pMVar26->stateMgr;
        pNVar39 = extraout_r3_00;
        if (pUVar21 != (UIStateManager *)0x0) {
          *(undefined4 *)(puVar46 + -0x6c) = 0;
          *(undefined4 *)(puVar46 + -0x68) = 0;
          iVar7 = 8;
          goto LAB_001ea936;
        }
        break;
      case (System_String *)0x5:
code_r0x001ea924:
        pUVar21 = pMVar26->stateMgr;
        pNVar39 = extraout_r3_00;
        if (pUVar21 != (UIStateManager *)0x0) {
          *(undefined4 *)(puVar46 + -0x6c) = 0;
          *(undefined4 *)(puVar46 + -0x68) = 0;
          iVar7 = 0xb;
          goto LAB_001ea936;
        }
        break;
      default:
        goto LAB_001ea468;
      }
LAB_001eb084:
      func_0x00e899f0();
LAB_001eb088:
      func_0x00e899f0();
LAB_001eb08c:
      func_0x00e899f0();
LAB_001eb090:
      uVar5 = 0x1eb095;
      pMVar23 = (MainMenuUI *)func_0x00e899f0();
      pMVar42 = pMVar26;
      goto code_r0x001eb094;
    }
    pUVar14 = (UserState *)pMVar26->msgUI;
    if (pUVar20 != pUVar14) {
      if (pUVar20 == (UserState *)pMVar26->netLoadingUI) {
        if (extraout_r2_02 == (System_String *)0x0) {
          pMVar26->logining = false;
          return;
        }
        return;
      }
      if (pUVar20 == (UserState *)pMVar26->giftUI) {
        if (extraout_r2_02 != (System_String *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pUVar17 = pUVar20;
        pNVar39 = extraout_r3_00;
        if (pGVar19 == (GameApp *)0x0) {
LAB_001eb080:
          func_0x00e899f0();
          pUVar20 = pUVar17;
          goto LAB_001eb084;
        }
        pUVar20 = GameApp::GetUserState(pGVar19,(void *)0x0);
        puVar33 = PTR_DAT_0127ccd8;
        iVar7 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar33;
        }
        pNVar39 = *(NetLoadingUI **)(*(int *)(iVar7 + 0x50) + 0x30);
        if (pNVar39 == (NetLoadingUI *)0x0) goto LAB_001eb084;
        uVar48 = FPToFixed(CONCAT44(extraout_r3_00,extraout_r3_00),0,0,3,0x20);
        puVar33 = (undefined *)uVar48;
        if ((undefined *)pNVar39->m_Id <= puVar33) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pUVar20 == (UserState *)0x0) goto LAB_001eb084;
        pvVar10 = (void *)(&(pNVar39->m_Rect).m_XMin)[(int)puVar33];
        if (3.0 <= (float)extraout_r3_00) {
          UserState::AddMithril(pUVar20,(int)pvVar10,(void *)0x0);
        }
        else {
          UserState::AddCash(pUVar20,(int)pvVar10,(void *)0x0);
        }
        puVar22 = puVar33 + 1;
        UserState::SetTimeSpan
                  (pUVar20,(char)puVar22 +
                           ((char)((ulonglong)((longlong)(int)puVar22 * 0x66666667) >> 0x21) -
                           (char)((int)puVar22 >> 0x1f)) * -5,(void *)0x0);
        __this_01 = (StartMenuScript *)pMVar26->stateMgr;
        if (__this_01 == (StartMenuScript *)0x0) goto LAB_001eb084;
        pNVar39 = (NetLoadingUI *)(uint)*(byte *)((int)__this_01->klass + 0xa8);
        pNVar30 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
        if (((pNVar39 < pNVar30) ||
            (*(int *)(*(int *)((int)__this_01->klass + 0x58) + (int)pNVar30 * 4 + -4) !=
             *(int *)PTR_DAT_0127eee4)) || (__this_01 == (StartMenuScript *)0x0)) goto LAB_001eb084;
        UpLoadDataLogic(__this_01,(void *)0x0);
        if (pMVar26->giftUI != (UIGift *)0x0) goto LAB_001eab24;
        goto LAB_001eb088;
      }
      if (pUVar20 == (UserState *)pMVar26->facebookImg) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar19 != (GameApp *)0x0) {
          bVar44 = GameApp::IsConnectedToInternet(pGVar19,(void *)0x0);
          puVar33 = PTR_DAT_0127ccd8;
          if (!bVar44) {
            return;
          }
          iVar7 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar33;
          }
          UnityEngine.Application::OpenURL
                    ((void *)0x0,*(System_String **)(*(int *)(iVar7 + 0x50) + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)pNVar39 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pNVar39 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar19 != (GameApp *)0x0) &&
             (pUVar20 = GameApp::GetUserState(pGVar19,(void *)0x0), pUVar20 != (UserState *)0x0)) {
            bVar44 = UserState::GetFacebook(pUVar20,(void *)0x0);
            if (bVar44) {
              return;
            }
            UserState::AddMithril(pUVar20,3,(void *)0x0);
            UserState::SetFacebook(pUVar20,true,(void *)0x0);
            if (((*(byte *)(*(int *)pNVar39 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pNVar39 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar19 != (GameApp *)0x0) {
              GameApp::Save(pGVar19,(void *)0x0);
              if (pMVar26->facebookImg != (UIImage *)0x0) {
                UIControl::set_Visible((UIControl *)pMVar26->facebookImg,false,(void *)0x0);
                pUVar18 = pMVar26->facebookImg;
                if (pUVar18 != (UIImage *)0x0) {
UIControl_set_Enable:
                  pUVar18->m_Enable = false;
                  return;
                }
              }
            }
          }
        }
        goto LAB_001eb084;
      }
      if (pUVar20 != (UserState *)pMVar26->twitterImg) {
        if (pUVar20 != (UserState *)pMVar26->freeGotMithrilImg) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          *(undefined4 *)(puVar46 + -0x3c) = *(undefined4 *)(puVar46 + -0x3c);
          *(undefined4 *)(puVar46 + -0x40) = *(undefined4 *)(puVar46 + -0x40);
          *(undefined4 *)(puVar46 + -0x44) = *(undefined4 *)(puVar46 + -0x48);
          *(undefined4 *)(puVar46 + -0x48) = *(undefined4 *)(puVar46 + -0x4c);
          if (cRam0142467c == '\x01') {
            iVar7 = *(int *)PTR_DAT_0127c758;
          }
          else {
            iVar7 = func_0x00e8e7f8(0x3b,0x1b,0);
            *(int *)PTR_DAT_0127c758 = iVar7;
            cRam0142467c = '\x01';
          }
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pcRam01424a14 == (code *)0x0) {
            pcRam01424a14 =
                 (code *)func_0x00e8c184("UnityEngine.Input::GetKeyDownInt(System.Int32)");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b788. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01424a14)(0x1b);
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pNVar39 = extraout_r3_00;
        if (pGVar19 != (GameApp *)0x0) {
          bVar44 = GameApp::IsConnectedToInternet(pGVar19,(void *)0x0);
          if (bVar44) {
            pNVar39 = (NetLoadingUI *)pMVar26->stateMgr;
            pUVar20 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ece4);
            AdsUI::_ctor((AdsUI *)pUVar20,(UIStateManager *)pNVar39,method_06);
            pMVar26->adsui = (AdsUI *)pUVar20;
            if (pUVar20 != (UserState *)0x0) {
              AdsUI::Create((AdsUI *)pUVar20,method_02);
              pUVar21 = pMVar26->stateMgr;
              pUVar28 = extraout_r2_03;
              if (pUVar21 != (UIStateManager *)0x0) {
                pUVar28 = pUVar21->m_UIPopupManager;
              }
              if (pUVar21 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
                pAVar36 = pMVar26->adsui;
                func_0x00e97d5c(puVar46 + -100,6);
                (*(code *)**(undefined4 **)(puVar46 + -0x60))
                          (*(undefined4 *)(puVar46 + -100),pAVar36);
                if (pMVar26->adsui == (AdsUI *)0x0) {
                  func_0x00e899f0();
                  goto LAB_001eaa40;
                }
LAB_001eacf8:
                uVar5 = 0xe;
                goto LAB_001eacfc;
              }
            }
          }
          else {
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar13 = UIConstant::GetMessage((void *)0x0,0x28,(void *)0x0);
            if (pSVar13 != (System_String *)0x0) {
              pUVar20 = (UserState *)
                        System.String::Replace
                                  (pSVar13,*(System_String **)PTR_DAT_0127f0c8,
                                   *(System_String **)PTR_DAT_0127c910,(void *)0x0);
              puVar33 = PTR_DAT_0127e7f0;
              pNVar39 = (NetLoadingUI *)pMVar26->msgUI;
              iVar7 = *(int *)PTR_DAT_0127e7f0;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar7 = *(int *)puVar33;
              }
              if (pNVar39 != (NetLoadingUI *)0x0) {
                MessageBoxUI::CreateConfirm
                          ((MessageBoxUI *)pNVar39,(System_String *)pUVar20,
                           *(byte *)(*(int *)(iVar7 + 0x50) + 0x2c),
                           *(byte *)(*(int *)(iVar7 + 0x50) + 0x18),*(void **)(puVar46 + -0x6c));
                if (pMVar26->msgUI == (MessageBoxUI *)0x0) {
                  func_0x00e899f0();
                  goto LAB_001eabfa;
                }
                goto LAB_001eacf8;
              }
            }
          }
        }
        goto LAB_001eb084;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar19 == (GameApp *)0x0) goto LAB_001eb084;
      bVar44 = GameApp::IsConnectedToInternet(pGVar19,(void *)0x0);
      puVar33 = PTR_DAT_0127ccd8;
      if (!bVar44) {
        return;
      }
      iVar7 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar33;
      }
      UnityEngine.Application::OpenURL
                ((void *)0x0,*(System_String **)(*(int *)(iVar7 + 0x50) + 0x54),(void *)0x0);
      if (((*(byte *)(*(int *)pNVar39 + 0xad) & 1) != 0) && (*(int *)(*(int *)pNVar39 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar19 == (GameApp *)0x0) ||
         (pUVar20 = GameApp::GetUserState(pGVar19,(void *)0x0), pUVar20 == (UserState *)0x0))
      goto LAB_001eb084;
      bVar44 = UserState::GetTwitter(pUVar20,(void *)0x0);
      if (bVar44) {
        return;
      }
      UserState::AddMithril(pUVar20,3,(void *)0x0);
      UserState::SetTwitter(pUVar20,true,(void *)0x0);
      if (((*(byte *)(*(int *)pNVar39 + 0xad) & 1) != 0) && (*(int *)(*(int *)pNVar39 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar19 == (GameApp *)0x0) goto LAB_001eb084;
      GameApp::Save(pGVar19,(void *)0x0);
      if (pMVar26->twitterImg == (UIImage *)0x0) goto LAB_001eb084;
      UIControl::set_Visible((UIControl *)pMVar26->twitterImg,false,(void *)0x0);
      pUVar18 = pMVar26->twitterImg;
      if (pUVar18 != (UIImage *)0x0) goto UIControl_set_Enable;
      goto LAB_001eb090;
    }
    pNVar39 = extraout_r3_00;
    if (pUVar14 == (UserState *)0x0) goto LAB_001eb084;
    pNVar39 = (NetLoadingUI *)(uint)*(byte *)&pUVar14->stageState;
    iVar7 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)pUVar17;
    }
    iVar9 = *(int *)(iVar7 + 0x50);
    if (pNVar39 != (NetLoadingUI *)(uint)*(byte *)(iVar9 + 5)) {
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)pUVar17;
        iVar9 = *(int *)(iVar7 + 0x50);
      }
      if (pNVar39 == (NetLoadingUI *)(uint)*(byte *)(iVar9 + 0x11)) {
        pUVar17 = (UserState *)pMVar26->stateMgr;
        if (pUVar17 == (UserState *)0x0) {
LAB_001eaa40:
          pUVar20 = (UserState *)0x0;
        }
        else {
          pNVar39 = (NetLoadingUI *)(uint)*(byte *)((int)pUVar17->klass + 0xa8);
          pNVar30 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
          pUVar20 = (UserState *)0x0;
          if ((pNVar30 <= pNVar39) &&
             (*(int *)(*(int *)((int)pUVar17->klass + 0x58) + (int)pNVar30 * 4 + -4) ==
              *(int *)PTR_DAT_0127eee4)) {
            pUVar20 = pUVar17;
          }
        }
        if (extraout_r2_02 == (System_String *)0xa) {
          if (pUVar20 != (UserState *)0x0) {
            __this_00 = GetUserData((StartMenuScript *)pUVar20,(void *)0x0);
            if (__this_00 == (UserData *)0x0) goto LAB_001eaa9a;
            UserData::ResetUserData(__this_00,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar19 != (GameApp *)0x0) {
              GameApp::Save(pGVar19,(void *)0x0);
              goto LAB_001eaa94;
            }
          }
        }
        else {
LAB_001eaa94:
          if (pUVar20 != (UserState *)0x0) {
LAB_001eaa9a:
            ClearUserData((StartMenuScript *)pUVar20,(void *)0x0);
            if (pMVar26->msgUI != (MessageBoxUI *)0x0) goto LAB_001eac2a;
          }
        }
        goto LAB_001eb084;
      }
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)pUVar17;
        iVar9 = *(int *)(iVar7 + 0x50);
      }
      if (pNVar39 != (NetLoadingUI *)(uint)*(byte *)(iVar9 + 0x10)) {
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)pUVar17;
          iVar9 = *(int *)(iVar7 + 0x50);
        }
        pUVar20 = pUVar17;
        if (pNVar39 == (NetLoadingUI *)(uint)*(byte *)(iVar9 + 0x12)) {
          if (extraout_r2_02 == (System_String *)0xa) {
            if (pMVar26->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c(puVar46 + -100,0xd);
              (*(code *)**(undefined4 **)(puVar46 + -0x60))(*(undefined4 *)(puVar46 + -100));
              iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
              pvVar10 = extraout_r1;
              if ((iVar7 != 8) ||
                 (bVar44 = Prime31.GameCenterBinding::isPlayerAuthenticated((void *)0x0,(void *)0x0)
                 , pvVar10 = extraout_r1_00, bVar44)) {
                MainMenuUI::LoginAsUser(pMVar26,pvVar10);
                return;
              }
              pMVar26->logining = true;
              iVar7 = *(int *)pUVar17;
              pNVar39 = pMVar26->netLoadingUI;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar7 = *(int *)pUVar17;
              }
              if (pNVar39 != (NetLoadingUI *)0x0) {
                NetLoadingUI::SetMessage
                          (pNVar39,0x12,*(byte *)(*(int *)(iVar7 + 0x50) + 0x2e),
                           *(byte *)(*(int *)(iVar7 + 0x50) + 0x14),*(void **)(puVar46 + -0x6c));
                if (pMVar26->netLoadingUI != (NetLoadingUI *)0x0) {
                  NetLoadingUI::Show(pMVar26->netLoadingUI,6,method_07);
                  return;
                }
              }
            }
          }
          else {
            if (extraout_r2_02 != (System_String *)0x9) {
              return;
            }
            if (pMVar26->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c(puVar46 + -100,0xd);
              (*(code *)**(undefined4 **)(puVar46 + -0x60))(*(undefined4 *)(puVar46 + -100));
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar13 = UIConstant::GetMessage((void *)0x0,0x1e,(void *)0x0);
              if (pSVar13 != (System_String *)0x0) {
                pSVar6 = System.String::Replace
                                   (pSVar13,*(System_String **)PTR_DAT_0127f0c8,
                                    *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                iVar7 = *(int *)pUVar17;
                pNVar39 = (NetLoadingUI *)pMVar26->msgUI;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar7 = *(int *)pUVar17;
                }
                if ((pNVar39 != (NetLoadingUI *)0x0) &&
                   (MessageBoxUI::CreateConfirm
                              ((MessageBoxUI *)pNVar39,pSVar6,
                               *(byte *)(*(int *)(iVar7 + 0x50) + 0x2c),
                               *(byte *)(*(int *)(iVar7 + 0x50) + 0x13),*(void **)(puVar46 + -0x6c))
                   , pMVar26->msgUI != (MessageBoxUI *)0x0)) goto LAB_001eacf8;
              }
            }
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)pUVar17;
          iVar9 = *(int *)(iVar7 + 0x50);
        }
        if (pNVar39 == (NetLoadingUI *)(uint)*(byte *)(iVar9 + 0xc)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar26->msgUI == (MessageBoxUI *)0x0) goto LAB_001eb084;
LAB_001eab24:
          uVar5 = 0xd;
LAB_001eacfc:
          func_0x00e97d5c(puVar46 + -100,uVar5);
          (*(code *)**(undefined4 **)(puVar46 + -0x60))(*(undefined4 *)(puVar46 + -100));
          return;
        }
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)pUVar17;
          iVar9 = *(int *)(iVar7 + 0x50);
        }
        uVar48 = CONCAT44(iVar9,iVar7);
        if (pNVar39 == (NetLoadingUI *)(uint)*(byte *)(iVar9 + 0xd)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar26->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar48 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar48 + 0xad) & 1) != 0) && (*(int *)((int)uVar48 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar48 = CONCAT44(*(undefined4 *)(*(int *)pUVar17 + 0x50),*(int *)pUVar17);
        }
        if (pNVar39 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar48 >> 0x20) + 0xe)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar26->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(puVar46 + -100,0xd);
            (*(code *)**(undefined4 **)(puVar46 + -0x60))(*(undefined4 *)(puVar46 + -100));
            puVar33 = PTR_DAT_0127ccd8;
            iVar7 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)puVar33;
            }
            pSVar6 = *(System_String **)(*(int *)(iVar7 + 0x50) + 0x4c);
            goto LAB_001eada2;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)uVar48 + 0xad) & 1) != 0) && (*(int *)((int)uVar48 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar48 = CONCAT44(*(undefined4 *)(*(int *)pUVar17 + 0x50),*(int *)pUVar17);
        }
        if (pNVar39 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar48 >> 0x20) + 0x13)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar26->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(puVar46 + -100,0xd);
            (*(code *)**(undefined4 **)(puVar46 + -0x60))(*(undefined4 *)(puVar46 + -100));
            MainMenuUI::LoginAsGuest(pMVar26,method_03);
            return;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)uVar48 + 0xad) & 1) != 0) && (*(int *)((int)uVar48 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar48 = CONCAT44(*(undefined4 *)(*(int *)pUVar17 + 0x50),*(int *)pUVar17);
        }
        if (pNVar39 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar48 >> 0x20) + 0x18)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar26->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar48 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar48 + 0xad) & 1) != 0) && (*(int *)((int)uVar48 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar48 = CONCAT44(*(undefined4 *)(*(int *)pUVar17 + 0x50),*(int *)pUVar17);
        }
        if (pNVar39 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar48 >> 0x20) + 0x1b)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar26->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar48 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar48 + 0xad) & 1) != 0) && (*(int *)((int)uVar48 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar48 = CONCAT44(*(undefined4 *)(*(int *)pUVar17 + 0x50),*(int *)pUVar17);
        }
        if (pNVar39 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar48 >> 0x20) + 0x1c)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar26->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar48 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar48 + 0xad) & 1) != 0) && (*(int *)((int)uVar48 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar48 = CONCAT44(*(undefined4 *)(*(int *)pUVar17 + 0x50),*(int *)pUVar17);
        }
        pvVar10 = (void *)((ulonglong)uVar48 >> 0x20);
        if (pNVar39 == (NetLoadingUI *)(uint)*(byte *)((int)pvVar10 + 0x1e)) {
          if (extraout_r2_02 == (System_String *)0xa) {
            MainMenuUI::ShowMovie(pMVar26,pvVar10);
            pNVar39 = (NetLoadingUI *)pMVar26->msgUI;
            pSVar6 = *(System_String **)PTR_DAT_0127f0dc;
            if (((*(byte *)(*(int *)pUVar17 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pUVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pNVar39 == (NetLoadingUI *)0x0) goto LAB_001eb084;
            MessageBoxUI::CreateConfirmMovie
                      ((MessageBoxUI *)pNVar39,pSVar6,0,
                       *(byte *)(*(int *)(*(int *)pUVar17 + 0x50) + 0x1f),
                       *(void **)(puVar46 + -0x6c));
            if (pMVar26->msgUI != (MessageBoxUI *)0x0) goto LAB_001eacf8;
            uVar48 = func_0x00e899f0();
            goto LAB_001eaf4c;
          }
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar26->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar48 = func_0x00e899f0();
LAB_001eafc6:
          if (((*(byte *)((int)uVar48 + 0xad) & 1) != 0) && (*(int *)((int)uVar48 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar48 = CONCAT44(*(undefined4 *)(*(int *)pUVar17 + 0x50),*(int *)pUVar17);
          }
          if (pNVar39 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar48 >> 0x20) + 0xb)) {
            if (pSVar6 != (System_String *)0x9) {
              return;
            }
            if (pMVar26->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
            func_0x00e899f0();
            pSVar6 = (System_String *)0x9;
            goto LAB_001eaff8;
          }
        }
        else {
LAB_001eaf4c:
          if (((*(byte *)((int)uVar48 + 0xad) & 1) != 0) && (*(int *)((int)uVar48 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar48 = CONCAT44(*(undefined4 *)(*(int *)pUVar17 + 0x50),*(int *)pUVar17);
          }
          if (pNVar39 != (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar48 >> 0x20) + 0x1f))
          goto LAB_001eafc6;
          if (pSVar6 == (System_String *)0xa) {
            pSVar6 = (System_String *)0xa;
            if (pMVar26->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c(puVar46 + -100,0xd);
              (*(code *)**(undefined4 **)(puVar46 + -0x60))(*(undefined4 *)(puVar46 + -100));
              puVar33 = PTR_DAT_0127ccd8;
              iVar7 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar7 = *(int *)puVar33;
              }
              pSVar6 = *(System_String **)(*(int *)(iVar7 + 0x50) + 0x5c);
LAB_001eada2:
              UnityEngine.Application::OpenURL((void *)0x0,pSVar6,(void *)0x0);
              return;
            }
            goto LAB_001eb084;
          }
LAB_001eaff8:
          if (pSVar6 != (System_String *)0x9) {
            return;
          }
          if (pMVar26->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar48 = func_0x00e899f0();
          pSVar6 = (System_String *)0x9;
        }
        iVar7 = (int)((ulonglong)uVar48 >> 0x20);
        if (((*(byte *)((int)uVar48 + 0xad) & 1) != 0) && (*(int *)((int)uVar48 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)(*(int *)pUVar17 + 0x50);
        }
        if (pNVar39 != (NetLoadingUI *)(uint)*(byte *)(iVar7 + 0x20)) {
          return;
        }
        if (pSVar6 == (System_String *)0x9) {
          if (pMVar26->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          func_0x00e899f0();
        }
        if (pSVar6 != (System_String *)0xa) {
          return;
        }
        UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e0,(void *)0x0);
        pSVar6 = (System_String *)0xa;
        if (pMVar26->msgUI == (MessageBoxUI *)0x0) goto LAB_001eb084;
        func_0x00e97d5c(puVar46 + -100,0xd);
        (*(code *)**(undefined4 **)(puVar46 + -0x60))(*(undefined4 *)(puVar46 + -100));
        pUVar21 = pMVar26->stateMgr;
        if (pUVar21 == (UIStateManager *)0x0) goto LAB_001eb080;
        goto LAB_001ea8f2;
      }
      pUVar17 = (UserState *)pMVar26->stateMgr;
      if (pUVar17 == (UserState *)0x0) {
LAB_001eabfa:
        pUVar20 = (UserState *)0x0;
      }
      else {
        pNVar39 = (NetLoadingUI *)(uint)*(byte *)((int)pUVar17->klass + 0xa8);
        pNVar30 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
        pUVar20 = (UserState *)0x0;
        if ((pNVar30 <= pNVar39) &&
           (*(int *)(*(int *)((int)pUVar17->klass + 0x58) + (int)pNVar30 * 4 + -4) ==
            *(int *)PTR_DAT_0127eee4)) {
          pUVar20 = pUVar17;
        }
      }
      if (extraout_r2_02 != (System_String *)0xa) {
        if (pUVar20 != (UserState *)0x0) goto LAB_001eac18;
        goto LAB_001eb084;
      }
      if (pUVar20 == (UserState *)0x0) goto LAB_001eb084;
      UpLoadData((StartMenuScript *)pUVar20,(void *)0x0);
LAB_001eac18:
      ClearUserData((StartMenuScript *)pUVar20,(void *)0x0);
      if (pMVar26->msgUI != (MessageBoxUI *)0x0) {
LAB_001eac2a:
        func_0x00e97d5c(puVar46 + -100,0xd);
        (*(code *)**(undefined4 **)(puVar46 + -0x60))(*(undefined4 *)(puVar46 + -100));
        GotoMultiMenu((StartMenuScript *)pUVar20,(void *)0x0);
        return;
      }
      goto LAB_001eb08c;
    }
    if (extraout_r2_02 == (System_String *)0x9) {
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)(*(int *)pUVar17 + 0x50);
      }
      bVar29 = *(byte *)(iVar9 + 0x11);
      uVar5 = 0x1b;
    }
    else {
      if (extraout_r2_02 != (System_String *)0xa) {
        return;
      }
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)(*(int *)pUVar17 + 0x50);
      }
      bVar29 = *(byte *)(iVar9 + 0x10);
      uVar5 = 0x1a;
    }
    uVar48 = CONCAT44(uVar5,pMVar26);
    uVar12 = (uint)bVar29;
    unaff_d8 = *(undefined8 *)(puVar46 + -0x5c);
    uVar5 = *(undefined4 *)(puVar46 + -0x54);
    iVar9 = *(int *)(puVar46 + -0x50);
    pUVar31 = *(UIDialog **)(puVar46 + -0x4c);
    pMVar38 = *(MessageBoxUI **)(puVar46 + -0x48);
    pSVar6 = *(System_String **)(puVar46 + -0x44);
    pppiVar41 = *(int ****)(puVar46 + -0x40);
    uVar43 = *(undefined4 *)(puVar46 + -0x3c);
    puVar46 = puVar46 + -0x38;
  }
  pAVar16 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  puVar33 = PTR_DAT_0127e1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUVar20 = (UserState *)0x0;
  pNVar39 = extraout_r3_00;
  if (pAVar16 == (AudioManager *)0x0) goto LAB_001eb084;
  AudioManager::PlaySound
            (pAVar16,(System_String *)**(undefined4 **)(*(int *)puVar33 + 0x50),(void *)0x0);
  pSVar6 = *(System_String **)(puVar46 + -0x54);
  pMVar42 = *(MainMenuUI **)(puVar46 + -0x50);
  puVar33 = *(undefined **)(puVar46 + -0x4c);
  pUVar20 = *(UserState **)(puVar46 + -0x48);
  pNVar39 = *(NetLoadingUI **)(puVar46 + -0x44);
  puVar40 = *(undefined1 **)(puVar46 + -0x40);
  uVar5 = *(undefined4 *)(puVar46 + -0x3c);
  puVar45 = puVar46 + -0x38;
  pMVar23 = pMVar26;
code_r0x001eb094:
  *(undefined4 *)(puVar45 + -4) = uVar5;
  *(undefined1 **)(puVar45 + -8) = puVar40;
  *(NetLoadingUI **)(puVar45 + -0xc) = pNVar39;
  *(UserState **)(puVar45 + -0x10) = pUVar20;
  *(undefined **)(puVar45 + -0x14) = puVar33;
  *(System_String **)(puVar45 + -0x18) = pSVar6;
  puVar33 = (undefined *)0x141e3e8;
  if (cRam0141e3e8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar5;
    cRam0141e3e8 = '\x01';
  }
  iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar7 != 0xb) {
    iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if (iVar7 != 8) {
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar13 = UIConstant::GetMessage((void *)0x0,0x1d,(void *)0x0);
      if (pSVar13 != (System_String *)0x0) {
        pSVar6 = System.String::Replace
                           (pSVar13,*(System_String **)PTR_DAT_0127f0c8,
                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
        puVar33 = PTR_DAT_0127e7f0;
        pNVar39 = (NetLoadingUI *)pMVar23->msgUI;
        iVar7 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar33;
        }
        if ((pNVar39 != (NetLoadingUI *)0x0) &&
           (MessageBoxUI::CreateQueryGuest
                      ((MessageBoxUI *)pNVar39,pSVar6,*(byte *)(*(int *)(iVar7 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar7 + 0x50) + 0x12),*(void **)(puVar45 + -0x24)),
           pMVar23->msgUI != (MessageBoxUI *)0x0)) {
LAB_001eb26c:
          func_0x00e97d5c(puVar45 + -0x20,0xe);
          (*(code *)**(undefined4 **)(puVar45 + -0x1c))(*(undefined4 *)(puVar45 + -0x20));
          return;
        }
      }
      goto LAB_001eb284;
    }
    bVar44 = Prime31.GameCenterBinding::isPlayerAuthenticated((void *)0x0,(void *)0x0);
    if (bVar44) goto code_r0x001e8d54;
    Prime31.GameCenterBinding::authenticateLocalPlayer((void *)0x0,true,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar13 = UIConstant::GetMessage((void *)0x0,0x1d,(void *)0x0);
    if (pSVar13 == (System_String *)0x0) {
LAB_001eb284:
      func_0x00e899f0();
    }
    else {
      pSVar6 = System.String::Replace
                         (pSVar13,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      puVar33 = PTR_DAT_0127e7f0;
      pNVar39 = (NetLoadingUI *)pMVar23->msgUI;
      iVar7 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar33;
      }
      if (pNVar39 == (NetLoadingUI *)0x0) goto LAB_001eb284;
      MessageBoxUI::CreateQueryGuest
                ((MessageBoxUI *)pNVar39,pSVar6,*(byte *)(*(int *)(iVar7 + 0x50) + 0x2d),
                 *(byte *)(*(int *)(iVar7 + 0x50) + 0x12),*(void **)(puVar45 + -0x24));
      if (pMVar23->msgUI != (MessageBoxUI *)0x0) goto LAB_001eb26c;
    }
    iVar7 = func_0x00e899f0();
    *(undefined4 *)(puVar45 + -0x28) = 0x1eb28d;
    *(undefined1 **)(puVar45 + -0x2c) = puVar45 + -8;
    *(NetLoadingUI **)(puVar45 + -0x30) = pNVar39;
    *(undefined **)(puVar45 + -0x34) = puVar33;
    *(MainMenuUI **)(puVar45 + -0x38) = pMVar23;
    *(void ***)(puVar45 + -0x3c) = method_09;
    *(MainMenuUI **)(puVar45 + -0x40) = pMVar42;
    *(System_String **)(puVar45 + -0x44) = pSVar6;
    pMVar26 = (MainMenuUI *)(uint)bRam0141e3f0;
    pvVar10 = extraout_r2_04;
    if (pMVar26 == (MainMenuUI *)0x0) {
      pNVar39 = (NetLoadingUI *)0x1;
      uVar5 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar5;
      uVar5 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      uVar5 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
      uVar5 = func_0x00e8e7f8(0x2f9);
      *(undefined4 *)PTR_DAT_0127eea8 = uVar5;
      uVar5 = func_0x00e8f1d0(0x4d1);
      *(undefined4 *)PTR_DAT_0127f120 = uVar5;
      uVar5 = func_0x00e8f1d0(0x4d2);
      *(undefined4 *)PTR_DAT_0127f124 = uVar5;
      uVar5 = func_0x00e8f1d0(0x4cf);
      *(undefined4 *)PTR_DAT_0127f118 = uVar5;
      pMVar26 = (MainMenuUI *)func_0x00e8f1d0(0x4d3);
      bRam0141e3f0 = 1;
      *(MainMenuUI **)PTR_DAT_0127f128 = pMVar26;
      pvVar10 = extraout_r2_05;
    }
    pSVar6 = MainMenuUI::GetRandomString(pMVar26,4,pvVar10);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar13 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127f120,pSVar6,(void *)0x0);
    ui = (UnitUI *)PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 != (Lobby *)0x0) {
      Lobby::SetUserName(pLVar2,pSVar13,(void *)0x0);
      if (*(NetLoadingUI **)(iVar7 + 0x5c) != (NetLoadingUI *)0x0) {
        NetLoadingUI::Show(*(NetLoadingUI **)(iVar7 + 0x5c),0x1e,method_08);
        pSVar6 = (System_String *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar19 != (GameApp *)0x0) &&
           (pUVar20 = GameApp::GetUserState(pGVar19,(void *)0x0), pUVar20 != (UserState *)0x0)) {
          iVar9 = UserState::GetMithril(pUVar20,(void *)0x0);
          pMVar23 = (MainMenuUI *)PTR_DAT_0127e7f0;
          pNVar39 = *(NetLoadingUI **)(iVar7 + 0x5c);
          iVar24 = *(int *)PTR_DAT_0127e7f0;
          if (iVar9 < 20000) {
            if (((*(ushort *)(iVar24 + 0xac) & 0x100) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar24 = *(int *)pMVar23;
            }
            if (pNVar39 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
            iVar9 = 2;
            bVar29 = *(byte *)(*(int *)(iVar24 + 0x50) + 0xb);
            bVar27 = *(byte *)(*(int *)(iVar24 + 0x50) + 0x2e);
          }
          else {
            if (((*(ushort *)(iVar24 + 0xac) & 0x100) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar24 = *(int *)pMVar23;
            }
            if (pNVar39 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
            iVar9 = 0x17;
            bVar29 = *(byte *)(*(int *)(iVar24 + 0x50) + 0xb);
            bVar27 = *(byte *)(*(int *)(iVar24 + 0x50) + 0x2e);
          }
          NetLoadingUI::SetMessage(pNVar39,iVar9,bVar27,bVar29,*(void **)(puVar45 + -0x48));
          if (((*(byte *)(*(int *)pSVar6 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pSVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar19 != (GameApp *)0x0) {
            pNVar3 = GameApp::CreateNetwork(pGVar19,(void *)0x0);
            *(NetworkManager **)(iVar7 + 0xc) = pNVar3;
            pNVar39 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
            PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar39,(void *)0x0);
            if (pNVar39 != (NetLoadingUI *)0x0) {
              ((UnityEngine_ReferenceData *)&pNVar39->m_Parent)->instanceID = (int)pSVar13;
              pNVar39->m_Id = (int)*(void **)PTR_DAT_0127f124;
              if (*(int *)(iVar7 + 0x10) != 0) {
                (pNVar39->m_Rect).m_XMin = (float)*(void **)(*(int *)(iVar7 + 0x10) + 0xc);
                pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar19 != (GameApp *)0x0) {
                  pSVar25 = GameApp::get_UUID(pGVar19,(void *)0x0);
                  (pNVar39->m_Rect).m_YMin = (float)pSVar25;
                  pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar19 != (GameApp *)0x0) &&
                     (pUVar20 = GameApp::GetUserState(pGVar19,(void *)0x0),
                     pUVar20 != (UserState *)0x0)) {
                    fVar4 = (float)UserState::GetMithril(pUVar20,(void *)0x0);
                    (pNVar39->m_Rect).m_Width = fVar4;
                    (pNVar39->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                    if (*(NetworkManager **)(iVar7 + 0xc) != (NetworkManager *)0x0) {
                      NetworkManager::SendRequest
                                (*(NetworkManager **)(iVar7 + 0xc),pNVar39,(void *)0x0);
                      pMVar23 = (MainMenuUI *)TimeManager::GetInstance((void *)0x0,(void *)0x0);
                      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                      if (pMVar23 != (MainMenuUI *)0x0) {
                        *(undefined4 *)&(pMVar23->m_beginTime).ticks._ticks = extraout_r0_03;
                        if (((*(byte *)(*(int *)ui + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)ui + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                        if (pLVar2 != (Lobby *)0x0) {
                          Lobby::set_IsGuest(pLVar2,true,(void *)0x0);
                          iVar7 = *(int *)PTR_DAT_0127f128;
                          *(undefined4 *)(puVar45 + -0x28) = *(undefined4 *)(puVar45 + -0x28);
                          *(undefined4 *)(puVar45 + -0x2c) = *(undefined4 *)(puVar45 + -0x2c);
                          *(undefined4 *)(puVar45 + -0x30) = *(undefined4 *)(puVar45 + -0x34);
                          *(undefined4 *)(puVar45 + -0x34) = *(undefined4 *)(puVar45 + -0x38);
                          if (cRam01424638 == '\0') {
                            uVar5 = func_0x00e8f1d0(0x7c5,iVar7,0);
                            *(undefined4 *)PTR_DAT_01283fd8 = uVar5;
                            cRam01424638 = '\x01';
                          }
                          if (iVar7 == 0) {
                            uVar5 = *(undefined4 *)PTR_DAT_01283fd8;
                          }
                          else {
                            func_0x00e97d5c(puVar45 + -0x3c,3,iVar7);
                            uVar5 = (*(code *)**(undefined4 **)(puVar45 + -0x38))
                                              (*(undefined4 *)(puVar45 + -0x3c));
                          }
                          if (pcRam014249d8 == (code *)0x0) {
                            pcRam014249d8 =
                                 (code *)func_0x00e8c184(
                                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                  );
                          }
                          (*pcRam014249d8)(0,uVar5,0);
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
LAB_001eb5d6:
    iVar9 = func_0x00e899f0();
    *(undefined4 *)(puVar45 + -0x4c) = 0x1eb5db;
    *(undefined1 **)(puVar45 + -0x50) = puVar45 + -0x2c;
    *(System_String **)(puVar45 + -0x54) = pSVar6;
    *(MainMenuUI **)(puVar45 + -0x58) = pMVar23;
    if (cRam0141e3f8 == '\0') {
      uVar5 = func_0x00e8e7f8(10);
      *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      uVar5 = func_0x00e8f1d0(0x4af);
      *(undefined4 *)PTR_DAT_0127f098 = uVar5;
      uVar5 = func_0x00e8f1d0(0x494);
      *(undefined4 *)PTR_DAT_0127f038 = uVar5;
      cRam0141e3f8 = '\x01';
    }
    *(undefined4 *)(puVar45 + -0x60) = 0;
    *(undefined4 *)(puVar45 + -100) = 0;
    *(undefined4 *)(puVar45 + -0x5c) = 0;
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f098,(void *)0x0);
    pUVar20 = *(UserState **)(iVar9 + 0x10);
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now((System_DateTime *)(puVar45 + -0x70),(void *)0x0,(void *)0x0);
    *(undefined4 *)(puVar45 + -0x5c) = *(undefined4 *)(puVar45 + -0x68);
    *(undefined8 *)(puVar45 + -100) = *(undefined8 *)(puVar45 + -0x70);
    __this_07.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
    __this_07.ticks._ticks._0_4_ = puVar45 + -100;
    __this_07.kind = 0;
    pSVar6 = System.DateTime::ToString(__this_07,format,*(void **)(puVar45 + -0x70));
    if (pUVar20 != (UserState *)0x0) {
      UserState::SetShowMovieDate(pUVar20,pSVar6,(void *)0x0);
      if (*(UserState **)(iVar9 + 0x10) != (UserState *)0x0) {
        UserState::AddShowMovieTime(*(UserState **)(iVar9 + 0x10),(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar19 != (GameApp *)0x0) {
          GameApp::Save(pGVar19,(void *)0x0);
          return;
        }
      }
    }
    uVar48 = func_0x00e899f0();
    pUVar37 = (UIDialog *)((ulonglong)uVar48 >> 0x20);
    iVar24 = (int)uVar48;
    *(undefined4 *)(puVar45 + -0x74) = 0x1eb709;
    *(undefined1 **)(puVar45 + -0x78) = puVar45 + -0x50;
    *(NetLoadingUI **)(puVar45 + -0x7c) = pNVar39;
    *(UserState **)(puVar45 + -0x80) = pUVar20;
    *(int *)(puVar45 + -0x84) = iVar9;
    *(int *)(puVar45 + -0x88) = iVar7;
    *(System_String **)(puVar45 + -0x8c) = pSVar13;
    *(UnitUI **)(puVar45 + -0x90) = ui;
    pUVar31 = (UIDialog *)0x141e430;
    if (cRam0141e430 == '\0') {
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
      cRam0141e430 = '\x01';
    }
    *(undefined4 *)(puVar45 + -0xa8) = 0;
    *(undefined4 *)(puVar45 + -0xa4) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(puVar45 + -0xa0) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(puVar45 + -0x9c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    if (*(UIPanelX **)(iVar24 + 0x48) != (UIPanelX *)0x0) {
      pUVar31 = (UIDialog *)0x0;
      UIPanelX::Clear(*(UIPanelX **)(iVar24 + 0x48),(void *)0x0);
      *(undefined4 *)(iVar24 + 0x48) = 0;
    }
    pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar8 != (Res2DManager *)0x0) {
      pUVar31 = pRVar8->vUI;
    }
    iVar7 = extraout_r3_01;
    method_10 = extraout_r2_06;
    if (pRVar8 != (Res2DManager *)0x0 && pUVar31 != (UIDialog *)0x0) {
      uVar12 = pUVar31->m_Id;
      *(UIDialog **)(puVar45 + -0xf0) = pUVar37;
      if (uVar12 < 0x18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui = (UnitUI *)(pUVar31->m_textShowRect).m_Height;
      pUVar37 = *(UIDialog **)(iVar24 + 0x3c);
      pUVar31 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
      UIDialog::_ctor(pUVar31,(UIStateManager *)pUVar37,2,(void *)0x0);
      *(UIDialog **)(iVar24 + 0x48) = pUVar31;
      if (pUVar31 != (UIDialog *)0x0) {
        UIDialog::Create(pUVar31,(void *)0x0);
        *(char *)(iVar24 + 0x4c) = (char)extraout_r3_01;
        if (*(int *)(iVar24 + 0x48) != 0) {
          func_0x00e97d5c(puVar45 + -0x98,0xe);
          (*(code *)**(undefined4 **)(puVar45 + -0x94))(*(undefined4 *)(puVar45 + -0x98));
          pUVar31 = (UIDialog *)PTR_DAT_0127e7f0;
          pUVar37 = *(UIDialog **)(iVar24 + 0x48);
          iVar9 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)pUVar31;
          }
          if (pUVar37 != (UIDialog *)0x0) {
            pUVar31 = (UIDialog *)0x0;
            bVar29 = *(byte *)(*(int *)(iVar9 + 0x50) + 0x2a);
            *(uint *)(puVar45 + -0x104) = (uint)*(byte *)(*(int *)(iVar9 + 0x50) + 0x2b);
            *(undefined4 *)(puVar45 + -0x100) = 0;
            UIDialog::AddBGFrame(pUVar37,ui,0,bVar29,puVar45[-0x104],*(void **)(puVar45 + -0x100));
            if (ui != (UnitUI *)0x0) {
              pUVar37 = *(UIDialog **)(iVar24 + 0x48);
              *(undefined4 *)(puVar45 + -0x104) = 3;
              *(undefined4 *)(puVar45 + -0x100) = 0;
              UVar47 = UnitUI::GetModulePositionRect
                                 ((UnitUI *)(puVar45 + -0xb8),(int)ui,0,0,
                                  *(void **)(puVar45 + -0x104));
              if (pUVar37 != (UIDialog *)0x0) {
                *(undefined4 *)(puVar45 + -0x104) = *(undefined4 *)(puVar45 + -0xac);
                *(UnitUI **)(puVar45 + -0x100) = ui;
                *(undefined4 *)(puVar45 + -0xfc) = 1;
                *(undefined4 **)(puVar45 + -0xf8) = extraout_r2_06;
                *(undefined4 *)(puVar45 + -0xf4) = 0;
                UIDialog::AddBGImage
                          (pUVar37,UVar47,*(UnitUI **)(puVar45 + -0xb8),*(int *)(puVar45 + -0xb4),
                           (byte)*(undefined4 *)(puVar45 + -0xb0),*(void **)(puVar45 + -0x104));
                method_10 = (undefined4 *)PTR_DAT_0127ca38;
                pUVar31 = *(UIDialog **)PTR_DAT_0127ca38;
                func_0x00e87108(pUVar31);
                iVar7 = func_0x00e860a0(pUVar31,2);
                if (iVar7 != 0) {
                  uVar12 = *(uint *)(iVar7 + 0xc);
                  if (uVar12 == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar12 = *(uint *)(iVar7 + 0xc);
                  }
                  *(undefined1 *)(iVar7 + 0x10) = 1;
                  if (uVar12 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined1 *)(iVar7 + 0x11) = 5;
                  pUVar31 = (UIDialog *)*method_10;
                  func_0x00e87108(pUVar31);
                  pUVar37 = (UIDialog *)func_0x00e860a0(pUVar31,2);
                  if (pUVar37 != (UIDialog *)0x0) {
                    pvVar10 = (void *)pUVar37->m_Id;
                    if (pvVar10 == (void *)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      pvVar10 = (void *)pUVar37->m_Id;
                    }
                    *(undefined1 *)&(pUVar37->m_Rect).m_XMin = 2;
                    if (pvVar10 < (void *)0x2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined4 **)(puVar45 + -0xec) = method_10;
                    *(undefined1 *)((int)&(pUVar37->m_Rect).m_XMin + 1) = 6;
                    pUVar35 = *(UIDialog **)(iVar24 + 0x48);
                    if (pUVar35 != (UIDialog *)0x0) {
                      method_10 = (undefined4 *)0x0;
                      pUVar31 = (UIDialog *)0x4;
                      *(undefined4 *)(puVar45 + -0x104) = 4;
                      *(int *)(puVar45 + -0x100) = iVar7;
                      *(undefined4 *)(puVar45 + -0xfc) = 0;
                      UIDialog::AddButton(pUVar35,0,0,ui,*(int *)(puVar45 + -0x104),
                                          *(void **)(puVar45 + -0x100),*(void **)(puVar45 + -0xfc));
                      pUVar35 = *(UIDialog **)(iVar24 + 0x48);
                      if (pUVar35 != (UIDialog *)0x0) {
                        *(undefined4 *)(puVar45 + -0x104) = 4;
                        *(UIDialog **)(puVar45 + -0x100) = pUVar37;
                        *(undefined4 *)(puVar45 + -0xfc) = 0;
                        UIDialog::AddButton(pUVar35,0,1,ui,*(int *)(puVar45 + -0x104),
                                            *(void **)(puVar45 + -0x100),*(void **)(puVar45 + -0xfc)
                                           );
                        pUVar35 = *(UIDialog **)(iVar24 + 0x48);
                        *(undefined4 *)(puVar45 + -0x104) = 5;
                        *(undefined4 *)(puVar45 + -0x100) = 0;
                        UVar47 = UnitUI::GetModulePositionRect
                                           ((UnitUI *)(puVar45 + -200),(int)ui,0,0,
                                            *(void **)(puVar45 + -0x104));
                        pUVar31 = (UIDialog *)0x0;
                        if (pUVar35 != (UIDialog *)0x0) {
                          *(undefined4 *)(puVar45 + -0x104) = *(undefined4 *)(puVar45 + -0xc0);
                          *(undefined4 *)(puVar45 + -0x100) = *(undefined4 *)(puVar45 + -0xbc);
                          *(undefined4 *)(puVar45 + -0xfc) = 0;
                          UIDialog::SetButtonPosition(pUVar35,0,UVar47,*(void **)(puVar45 + -200));
                          pUVar37 = *(UIDialog **)(puVar45 + -0xec);
                          pUVar31 = pUVar37->klass;
                          func_0x00e87108(pUVar31);
                          iVar7 = func_0x00e860a0(pUVar31,2);
                          if (iVar7 != 0) {
                            if (*(uint *)(iVar7 + 0xc) < 2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)(iVar7 + 0x11) = 3;
                            pUVar31 = pUVar37->klass;
                            func_0x00e87108(pUVar31);
                            pUVar37 = (UIDialog *)func_0x00e860a0(pUVar31,2);
                            if (pUVar37 != (UIDialog *)0x0) {
                              pvVar10 = (void *)pUVar37->m_Id;
                              if (pvVar10 == (void *)0x0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                pvVar10 = (void *)pUVar37->m_Id;
                              }
                              *(undefined1 *)&(pUVar37->m_Rect).m_XMin = 2;
                              if (pvVar10 < (void *)0x2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              *(undefined1 *)((int)&(pUVar37->m_Rect).m_XMin + 1) = 4;
                              pUVar35 = *(UIDialog **)(iVar24 + 0x48);
                              if (pUVar35 != (UIDialog *)0x0) {
                                method_10 = (undefined4 *)0x0;
                                *(undefined4 *)(puVar45 + -0x104) = 4;
                                *(int *)(puVar45 + -0x100) = iVar7;
                                *(undefined4 *)(puVar45 + -0xfc) = 0;
                                UIDialog::AddButton(pUVar35,1,0,ui,*(int *)(puVar45 + -0x104),
                                                    *(void **)(puVar45 + -0x100),
                                                    *(void **)(puVar45 + -0xfc));
                                pUVar35 = *(UIDialog **)(iVar24 + 0x48);
                                if (pUVar35 != (UIDialog *)0x0) {
                                  iVar7 = 4;
                                  *(undefined4 *)(puVar45 + -0x104) = 4;
                                  *(UIDialog **)(puVar45 + -0x100) = pUVar37;
                                  *(undefined4 *)(puVar45 + -0xfc) = 0;
                                  UIDialog::AddButton(pUVar35,1,1,ui,*(int *)(puVar45 + -0x104),
                                                      *(void **)(puVar45 + -0x100),
                                                      *(void **)(puVar45 + -0xfc));
                                  pUVar35 = *(UIDialog **)(iVar24 + 0x48);
                                  *(undefined4 *)(puVar45 + -0x104) = 6;
                                  *(undefined4 *)(puVar45 + -0x100) = 0;
                                  UVar47 = UnitUI::GetModulePositionRect
                                                     ((UnitUI *)(puVar45 + -0xd8),(int)ui,0,0,
                                                      *(void **)(puVar45 + -0x104));
                                  pUVar31 = (UIDialog *)0x0;
                                  if (pUVar35 != (UIDialog *)0x0) {
                                    *(undefined4 *)(puVar45 + -0x104) =
                                         *(undefined4 *)(puVar45 + -0xd0);
                                    *(undefined4 *)(puVar45 + -0x100) =
                                         *(undefined4 *)(puVar45 + -0xcc);
                                    *(undefined4 *)(puVar45 + -0xfc) = 0;
                                    UIDialog::SetButtonPosition
                                              (pUVar35,1,UVar47,*(void **)(puVar45 + -0xd8));
                                    *(undefined4 *)(puVar45 + -0x104) = 4;
                                    *(undefined4 *)(puVar45 + -0x100) = 0;
                                    UVar47 = UnitUI::GetModulePositionRect
                                                       ((UnitUI *)(puVar45 + -0xe8),(int)ui,0,0,
                                                        *(void **)(puVar45 + -0x104));
                                    method_10 = (undefined4 *)(puVar45 + -0xa8);
                                    *method_10 = ((UnitUI *)(puVar45 + -0xe8))->klass;
                                    *(undefined4 *)(puVar45 + -0xa4) =
                                         *(undefined4 *)(puVar45 + -0xe4);
                                    *(undefined4 *)(puVar45 + -0xa0) =
                                         *(undefined4 *)(puVar45 + -0xe0);
                                    *(undefined4 *)(puVar45 + -0x9c) =
                                         *(undefined4 *)(puVar45 + -0xdc);
                                    pUVar35 = *(UIDialog **)(iVar24 + 0x48);
                                    __this_04.m_XMin = UnityEngine.Rect::get_x(UVar47,method_10);
                                    __this_04.m_YMin = (float)extraout_var_04._0_4_;
                                    __this_04.m_Width = (float)extraout_var_04._4_4_;
                                    __this_04.m_Height = (float)extraout_var_04._8_4_;
                                    __this_05.m_XMin = UnityEngine.Rect::get_y(__this_04,method_10);
                                    __this_05.m_YMin = (float)extraout_var_05._0_4_;
                                    __this_05.m_Width = (float)extraout_var_05._4_4_;
                                    __this_05.m_Height = (float)extraout_var_05._8_4_;
                                    __this_06.m_XMin =
                                         UnityEngine.Rect::get_width(__this_05,method_10);
                                    __this_06.m_YMin = (float)extraout_var_06._0_4_;
                                    __this_06.m_Width = (float)extraout_var_06._4_4_;
                                    __this_06.m_Height = (float)extraout_var_06._8_4_;
                                    UnityEngine.Rect::get_height(__this_06,method_10);
                                    pUVar37 = (UIDialog *)0x0;
                                    pUVar31 = extraout_r0_04;
                                    iVar7 = extraout_r0_05;
                                    ui = method_01;
                                    if (pUVar35 != (UIDialog *)0x0) {
                                      color_00._8_8_ = extraout_var_07._4_8_;
                                      color_00.g = x_00;
                                      color_00.r = x_00;
                                      *(undefined4 *)(puVar45 + -0x100) = 0;
                                      *(float *)(puVar45 + -0x104) = x_00;
                                      UIDialog::SetTextShowRect
                                                (pUVar35,x_00,x_00,extraout_var_07._4_4_,
                                                 extraout_var_07._8_4_,method_01);
                                      pUVar31 = (UIDialog *)PTR_DAT_0127ccd8;
                                      pUVar37 = *(UIDialog **)(iVar24 + 0x48);
                                      iVar9 = *(int *)PTR_DAT_0127ccd8;
                                      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar9 + 0x60) == 0)) {
                                        color_00.r = (float)func_0x00e97f1c();
                                        color_00.g = (float)extraout_var_08._0_4_;
                                        color_00.b = (float)extraout_var_08._4_4_;
                                        color_00.a = (float)extraout_var_08._8_4_;
                                        iVar9 = *(int *)pUVar31;
                                      }
                                      if (pUVar37 != (UIDialog *)0x0) {
                                        iVar9 = *(int *)(iVar9 + 0x50);
                                        pUVar31 = (UIDialog *)0x0;
                                        alignment = *(int *)(iVar9 + 0x154);
                                        iVar7 = *(int *)(iVar9 + 0x15c);
                                        uVar5 = *(undefined4 *)(iVar9 + 0x160);
                                        pSVar6 = *(System_String **)PTR_DAT_0127d408;
                                        *(undefined4 *)(puVar45 + -0x104) =
                                             *(undefined4 *)(iVar9 + 0x158);
                                        *(int *)(puVar45 + -0x100) = iVar7;
                                        *(undefined4 *)(puVar45 + -0xfc) = uVar5;
                                        *(undefined4 *)(puVar45 + -0xf8) = 0;
                                        *(undefined4 *)(puVar45 + -0xf4) = 0;
                                        UIDialog::SetText(pUVar37,pSVar6,
                                                          *(System_String **)(puVar45 + -0xf0),
                                                          color_00,alignment,
                                                          *(void **)(puVar45 + -0x104));
                                        if (*(UIDialog **)(iVar24 + 0x48) != (UIDialog *)0x0) {
                                          UIDialog::SetBlock(*(UIDialog **)(iVar24 + 0x48),false,
                                                             (void *)0x0);
                                          uVar5 = *(undefined4 *)(iVar24 + 0x48);
                                          func_0x00e97d5c(puVar45 + -0x98,0xf,iVar24);
                                          (*(code *)**(undefined4 **)(puVar45 + -0x94))
                                                    (*(undefined4 *)(puVar45 + -0x98),uVar5);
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
    }
    func_0x00e899f0();
    *(undefined4 *)(puVar45 + -0x108) = 0x1ebb71;
    *(undefined1 **)(puVar45 + -0x10c) = puVar45 + -0x78;
    *(int *)(puVar45 + -0x110) = iVar7;
    *(UIDialog **)(puVar45 + -0x114) = pUVar37;
    *(UIDialog **)(puVar45 + -0x118) = pUVar31;
    *(undefined4 **)(puVar45 + -0x11c) = method_10;
    *(int *)(puVar45 + -0x120) = iVar24;
    *(UnitUI **)(puVar45 + -0x124) = ui;
    if (cRam0141e3ec == '\0') {
      uVar5 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar5;
      uVar5 = func_0x00e8e7f8(0x6e);
      cRam0141e3ec = '\x01';
      *(undefined4 *)PTR_DAT_0127c640 = uVar5;
    }
    puVar33 = PTR_DAT_0127c380;
    iVar7 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar33;
    }
    pvVar11 = (void *)**(undefined4 **)(iVar7 + 0x50);
    iVar7 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
    puVar22 = PTR_DAT_0127c640;
    *(short *)(puVar45 + -0x128) = (short)iVar7;
    pvVar10 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,puVar45 + -0x128);
    pSVar6 = System.String::Concat((void *)0x0,pvVar11,pvVar10,(void *)0x0);
    iVar7 = extraout_r1_01;
    if (0 < extraout_r1_01) {
      do {
        iVar9 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
        *(short *)(puVar45 + -300) = (short)iVar9;
        pvVar10 = (void *)func_0x00e91990(*(undefined4 *)puVar22,puVar45 + -300);
        iVar9 = *(int *)puVar33;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar6 = System.String::Concat((void *)0x0,pSVar6,pvVar10,(void *)0x0);
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    return;
  }
code_r0x001e8d54:
  uVar5 = *(undefined4 *)(puVar45 + -0x18);
  pTVar34 = *(TimeManager **)(puVar45 + -0x14);
  pSVar6 = *(System_String **)(puVar45 + -0xc);
  *(undefined4 *)(puVar45 + -4) = *(undefined4 *)(puVar45 + -4);
  *(undefined4 *)(puVar45 + -8) = *(undefined4 *)(puVar45 + -8);
  *(System_String **)(puVar45 + -0xc) = pSVar6;
  *(undefined4 *)(puVar45 + -0x10) = *(undefined4 *)(puVar45 + -0x10);
  *(TimeManager **)(puVar45 + -0x14) = pTVar34;
  *(void ***)(puVar45 + -0x18) = method_09;
  *(MainMenuUI **)(puVar45 + -0x1c) = pMVar42;
  *(undefined4 *)(puVar45 + -0x20) = uVar5;
  if (cRam0141e3e4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc);
    pSVar6 = (System_String *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x2f9);
    *(undefined4 *)PTR_DAT_0127eea8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4cd);
    *(undefined4 *)PTR_DAT_0127f110 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4ce);
    *(undefined4 *)PTR_DAT_0127f114 = uVar5;
    uVar5 = func_0x00e8f1d0(900);
    *(undefined4 *)PTR_DAT_0127e61c = uVar5;
    uVar5 = func_0x00e8f1d0(0x4cf);
    *(undefined4 *)PTR_DAT_0127f118 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4d0);
    cRam0141e3e4 = '\x01';
    *(undefined4 *)PTR_DAT_0127f11c = uVar5;
  }
  iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar7 == 0xb) {
    return;
  }
  iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar7 == 8) {
    pNVar39 = (NetLoadingUI *)Prime31.GameCenterBinding::playerAlias((void *)0x0,(void *)0x0);
    puVar33 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 != (Lobby *)0x0) {
      Lobby::SetUserName(pLVar2,(System_String *)pNVar39,(void *)0x0);
      pMVar42 = (MainMenuUI *)PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar13 = System.String::Concat
                          ((void *)0x0,*(System_String **)PTR_DAT_0127f110,(System_String *)pNVar39,
                           (void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar13,(void *)0x0);
      if (pMVar23->netLoadingUI != (NetLoadingUI *)0x0) {
        NetLoadingUI::Show(pMVar23->netLoadingUI,0x1e,method_04);
        pSVar6 = (System_String *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar19 != (GameApp *)0x0) &&
           (pUVar20 = GameApp::GetUserState(pGVar19,(void *)0x0), pUVar20 != (UserState *)0x0)) {
          iVar7 = UserState::GetMithril(pUVar20,(void *)0x0);
          pTVar34 = (TimeManager *)PTR_DAT_0127e7f0;
          pNVar39 = pMVar23->netLoadingUI;
          iVar9 = *(int *)PTR_DAT_0127e7f0;
          if (iVar7 < 20000) {
            if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)pTVar34;
            }
            if (pNVar39 != (NetLoadingUI *)0x0) {
              iVar7 = 2;
              bVar29 = *(byte *)(*(int *)(iVar9 + 0x50) + 0xb);
              bVar27 = *(byte *)(*(int *)(iVar9 + 0x50) + 0x2e);
LAB_001e90a0:
              NetLoadingUI::SetMessage(pNVar39,iVar7,bVar27,bVar29,*(void **)(puVar45 + -0x24));
              if (((*(byte *)(*(int *)pSVar6 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pSVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar19 != (GameApp *)0x0) {
                pNVar3 = GameApp::CreateNetwork(pGVar19,(void *)0x0);
                pMVar23->networkMgr = pNVar3;
                pNVar39 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
                PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar39,(void *)0x0);
                pSVar6 = Prime31.GameCenterBinding::playerIdentifier((void *)0x0,(void *)0x0);
                if (pNVar39 != (NetLoadingUI *)0x0) {
                  pNVar39->m_Parent = pSVar6;
                  if (((*(byte *)(*(int *)pMVar42 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)pMVar42 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar13 = System.String::Concat
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127f114,pSVar6,
                                       (void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar13,(void *)0x0);
                  pNVar39->m_Id = (int)*(void **)PTR_DAT_0127e61c;
                  if (pMVar23->userState != (UserState *)0x0) {
                    (pNVar39->m_Rect).m_XMin = (float)pMVar23->userState->serverVersion;
                    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar19 != (GameApp *)0x0) {
                      pSVar13 = GameApp::get_UUID(pGVar19,(void *)0x0);
                      (pNVar39->m_Rect).m_YMin = (float)pSVar13;
                      pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar19 != (GameApp *)0x0) &&
                         (pUVar20 = GameApp::GetUserState(pGVar19,(void *)0x0),
                         pUVar20 != (UserState *)0x0)) {
                        fVar4 = (float)UserState::GetMithril(pUVar20,(void *)0x0);
                        (pNVar39->m_Rect).m_Width = fVar4;
                        (pNVar39->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                        if (pMVar23->networkMgr != (NetworkManager *)0x0) {
                          NetworkManager::SendRequest(pMVar23->networkMgr,pNVar39,(void *)0x0);
                          pTVar34 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                          if (pTVar34 != (TimeManager *)0x0) {
                            pTVar34->LastSynTime = extraout_r0;
                            if (((*(byte *)(*(int *)puVar33 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar33 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                            if (pLVar2 != (Lobby *)0x0) {
code_r0x0018e754:
                              pLVar2-><IsGuest>k__BackingField = false;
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
          else {
            if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)pTVar34;
            }
            if (pNVar39 != (NetLoadingUI *)0x0) {
              iVar7 = 0x17;
              bVar29 = *(byte *)(*(int *)(iVar9 + 0x50) + 0xb);
              bVar27 = *(byte *)(*(int *)(iVar9 + 0x50) + 0x2e);
              goto LAB_001e90a0;
            }
          }
        }
      }
    }
LAB_001e9342:
    func_0x00e899f0();
  }
  else {
    pNVar39 = (NetLoadingUI *)System.Environment::get_MachineName((void *)0x0,(void *)0x0);
    puVar33 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 == (Lobby *)0x0) goto LAB_001e9342;
    Lobby::SetUserName(pLVar2,(System_String *)pNVar39,(void *)0x0);
    if (pMVar23->netLoadingUI == (NetLoadingUI *)0x0) goto LAB_001e9342;
    NetLoadingUI::Show(pMVar23->netLoadingUI,0x1e,method_05);
    pSVar6 = (System_String *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar19 == (GameApp *)0x0) ||
       (pUVar20 = GameApp::GetUserState(pGVar19,(void *)0x0), pUVar20 == (UserState *)0x0))
    goto LAB_001e9342;
    iVar7 = UserState::GetMithril(pUVar20,(void *)0x0);
    pTVar34 = (TimeManager *)PTR_DAT_0127e7f0;
    pNVar39 = pMVar23->netLoadingUI;
    iVar9 = *(int *)PTR_DAT_0127e7f0;
    if (19999 < iVar7) {
      if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)pTVar34;
      }
      if (pNVar39 != (NetLoadingUI *)0x0) {
        iVar7 = 0x17;
        bVar29 = *(byte *)(*(int *)(iVar9 + 0x50) + 0xb);
        bVar27 = *(byte *)(*(int *)(iVar9 + 0x50) + 0x2e);
        goto LAB_001e9220;
      }
      goto LAB_001e9342;
    }
    if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)pTVar34;
    }
    if (pNVar39 == (NetLoadingUI *)0x0) goto LAB_001e9342;
    iVar7 = 2;
    bVar29 = *(byte *)(*(int *)(iVar9 + 0x50) + 0xb);
    bVar27 = *(byte *)(*(int *)(iVar9 + 0x50) + 0x2e);
LAB_001e9220:
    NetLoadingUI::SetMessage(pNVar39,iVar7,bVar27,bVar29,*(void **)(puVar45 + -0x24));
    if (((*(byte *)(*(int *)pSVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)pSVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar19 == (GameApp *)0x0) goto LAB_001e9342;
    pNVar3 = GameApp::CreateNetwork(pGVar19,(void *)0x0);
    pMVar23->networkMgr = pNVar3;
    pNVar39 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
    PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar39,(void *)0x0);
    puVar22 = PTR_DAT_0127e61c;
    if (pNVar39 == (NetLoadingUI *)0x0) goto LAB_001e9342;
    pNVar39->m_Parent = *(void **)PTR_DAT_0127f11c;
    pNVar39->m_Id = (int)*(void **)puVar22;
    if (pMVar23->userState == (UserState *)0x0) goto LAB_001e9342;
    (pNVar39->m_Rect).m_XMin = (float)pMVar23->userState->serverVersion;
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar19 == (GameApp *)0x0) goto LAB_001e9342;
    pSVar13 = GameApp::get_UUID(pGVar19,(void *)0x0);
    (pNVar39->m_Rect).m_YMin = (float)pSVar13;
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar19 == (GameApp *)0x0) ||
       (pUVar20 = GameApp::GetUserState(pGVar19,(void *)0x0), pUVar20 == (UserState *)0x0))
    goto LAB_001e9342;
    fVar4 = (float)UserState::GetMithril(pUVar20,(void *)0x0);
    (pNVar39->m_Rect).m_Width = fVar4;
    (pNVar39->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
    if (pMVar23->networkMgr == (NetworkManager *)0x0) goto LAB_001e9342;
    NetworkManager::SendRequest(pMVar23->networkMgr,pNVar39,(void *)0x0);
    pTVar34 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (pTVar34 == (TimeManager *)0x0) goto LAB_001e9342;
    pTVar34->LastSynTime = extraout_r0_00;
    if (((*(byte *)(*(int *)puVar33 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar33 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 != (Lobby *)0x0) goto code_r0x0018e754;
  }
  iVar7 = func_0x00e899f0();
  *(undefined4 *)(puVar45 + -0x28) = 0x1e934b;
  *(undefined1 **)(puVar45 + -0x2c) = puVar45 + -8;
  *(System_String **)(puVar45 + -0x30) = pSVar6;
  *(NetLoadingUI **)(puVar45 + -0x34) = pNVar39;
  *(TimeManager **)(puVar45 + -0x38) = pTVar34;
  *(undefined **)(puVar45 + -0x3c) = puVar33;
  pSVar6 = (System_String *)0x141e3c8;
  if (cRam0141e3c8 == '\0') {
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
    cRam0141e3c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar5;
  }
  pMVar38 = (MessageBoxUI *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar19 == (GameApp *)0x0) ||
     (pUVar20 = GameApp::GetUserState(pGVar19,(void *)0x0), pUVar20 == (UserState *)0x0)) {
LAB_001e9668:
    func_0x00e899f0();
  }
  else {
    if (pUVar20->showRewardMsg == false) {
      return;
    }
    uVar5 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar5);
    pSVar6 = (System_String *)func_0x00e860a0(uVar5,5);
    if (pSVar6 == (System_String *)0x0) goto LAB_001e9668;
    if (*(int *)&pSVar6->start_char == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar34 = (TimeManager *)PTR_DAT_0127f0d4;
    if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      iVar9 = func_0x00e87760(*(undefined4 *)((int)pSVar6->klass + 0x18),
                              **(undefined4 **)PTR_DAT_0127f0d4);
      if (iVar9 != 1) goto LAB_001e9670;
      uVar5 = pTVar34->klass;
    }
    *(undefined4 *)((int)&pSVar6[1].klass + 2) = uVar5;
    if (((*(byte *)(*(int *)pMVar38 + 0xad) & 1) != 0) && (*(int *)(*(int *)pMVar38 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar19 == (GameApp *)0x0) ||
       (pUVar20 = GameApp::GetUserState(pGVar19,(void *)0x0), pUVar20 == (UserState *)0x0))
    goto LAB_001e9668;
    *(int *)(puVar45 + -0x48) = pUVar20->rewardNumber;
    pMVar38 = (MessageBoxUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar45 + -0x48);
    if (*(uint *)&pSVar6->start_char < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar38 != (MessageBoxUI *)0x0) &&
       (iVar9 = func_0x00e87760(*(undefined4 *)((int)pSVar6->klass + 0x18),pMVar38->klass),
       iVar9 == 0)) goto LAB_001e9670;
    *(MessageBoxUI **)((int)&pSVar6[1].monitor + 2) = pMVar38;
    if (*(uint *)&pSVar6->start_char < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar34 = (TimeManager *)PTR_DAT_0127f0d8;
    if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      iVar9 = func_0x00e87760(*(undefined4 *)((int)pSVar6->klass + 0x18),
                              **(undefined4 **)PTR_DAT_0127f0d8);
      if (iVar9 != 1) goto LAB_001e9670;
      uVar5 = pTVar34->klass;
    }
    *(undefined4 *)((int)&pSVar6[1].length + 2) = uVar5;
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar19 == (GameApp *)0x0) ||
       (pUVar20 = GameApp::GetUserState(pGVar19,(void *)0x0), pUVar20 == (UserState *)0x0))
    goto LAB_001e9668;
    pMVar38 = pUVar20->rewardAdsName;
    if (*(uint *)&pSVar6->start_char < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar38 != (MessageBoxUI *)0x0) &&
       (iVar9 = func_0x00e87760(*(undefined4 *)((int)pSVar6->klass + 0x18),pMVar38->klass),
       iVar9 == 0)) goto LAB_001e9670;
    pSVar6[2].klass = pMVar38;
    if (*(uint *)&pSVar6->start_char < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar34 = (TimeManager *)PTR_DAT_0127c8e8;
    if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
      pvVar10 = (void *)0x0;
    }
    else {
      iVar9 = func_0x00e87760(*(undefined4 *)((int)pSVar6->klass + 0x18),
                              **(undefined4 **)PTR_DAT_0127c8e8);
      if (iVar9 != 1) goto LAB_001e9670;
      pvVar10 = pTVar34->klass;
    }
    pSVar6[2].monitor = pvVar10;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar6 = System.String::Concat((void *)0x0,pSVar6,(void *)0x0);
    pTVar34 = (TimeManager *)PTR_DAT_0127e7f0;
    pMVar38 = *(MessageBoxUI **)(iVar7 + 0x58);
    iVar9 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)pTVar34;
    }
    if ((pMVar38 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar38,pSVar6,*(byte *)(*(int *)(iVar9 + 0x50) + 0x2f),
                   *(byte *)(*(int *)(iVar9 + 0x50) + 0x1c),*(void **)(puVar45 + -0x4c)),
       *(int *)(iVar7 + 0x58) != 0)) {
      func_0x00e97d5c(puVar45 + -0x44,0xe);
      (*(code *)**(undefined4 **)(puVar45 + -0x40))(*(undefined4 *)(puVar45 + -0x44));
      pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar19 != (GameApp *)0x0) {
        pTVar34 = (TimeManager *)0x0;
        pUVar20 = GameApp::GetUserState(pGVar19,(void *)0x0);
        if (pUVar20 != (UserState *)0x0) {
          pUVar20->showRewardMsg = false;
          return;
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001e9670:
  func_0x00e89c8c();
  iVar9 = func_0x001c50f0();
  *(undefined4 *)(puVar45 + -0x50) = 0x1e9679;
  *(undefined1 **)(puVar45 + -0x54) = puVar45 + -0x2c;
  *(MessageBoxUI **)(puVar45 + -0x58) = pMVar38;
  *(System_String **)(puVar45 + -0x5c) = pSVar6;
  *(TimeManager **)(puVar45 + -0x60) = pTVar34;
  *(MainMenuUI **)(puVar45 + -100) = pMVar42;
  *(int *)(puVar45 + -0x68) = iVar7;
  if (cRam0141e3c4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    cRam0141e3c4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar19 != (GameApp *)0x0) {
    pUVar20 = GameApp::GetUserState(pGVar19,(void *)0x0);
    cVar1 = '\0';
    if (pUVar20 != (UserState *)0x0) {
      cVar1 = pUVar20->showPromotion;
    }
    if (pUVar20 == (UserState *)0x0 || cVar1 == '\0') {
      return;
    }
    if (*(UIControl **)(iVar9 + 0x58) != (UIControl *)0x0) {
      bVar44 = UIControl::get_Visible(*(UIControl **)(iVar9 + 0x58),(void *)0x0);
      puVar33 = PTR_DAT_0127e7f0;
      if (bVar44) {
        return;
      }
      if (pUVar20->m_promotion != (Promotion *)0x0) {
        pMVar38 = *(MessageBoxUI **)(iVar9 + 0x58);
        pSVar6 = pUVar20->m_promotion->m_msg;
        iVar7 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar33;
        }
        if ((pMVar38 != (MessageBoxUI *)0x0) &&
           (MessageBoxUI::CreateQuery
                      (pMVar38,pSVar6,*(byte *)(*(int *)(iVar7 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar7 + 0x50) + 0x20),*(void **)(puVar45 + -0x74)),
           *(int *)(iVar9 + 0x58) != 0)) {
          func_0x00e97d5c(puVar45 + -0x70,0xe);
          (*(code *)**(undefined4 **)(puVar45 + -0x6c))(*(undefined4 *)(puVar45 + -0x70));
          pUVar20->showPromotion = false;
          return;
        }
      }
    }
  }
  iVar7 = func_0x00e899f0();
  *(undefined4 *)(puVar45 + -0x78) = 0x1e977f;
  *(undefined1 **)(puVar45 + -0x7c) = puVar45 + -0x54;
  if (*(int *)(iVar7 + 0x40) == 0) {
    func_0x00e899f0();
  }
  return;
}
