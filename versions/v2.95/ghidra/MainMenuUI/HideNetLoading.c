// MainMenuUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MainMenuUI__HideNetLoading (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x1e58d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::HideNetLoading(MainMenuUI *__this,void *method)

{
  char cVar1;
  Lobby *pLVar2;
  NetworkManager *pNVar3;
  float fVar4;
  float extraout_r0;
  float extraout_r0_00;
  UnitUI *pUVar5;
  undefined4 uVar6;
  System_String *pSVar7;
  int iVar8;
  Res2DManager *pRVar9;
  int iVar10;
  void *pvVar11;
  void *pvVar12;
  uint uVar13;
  UnitUI *method_00;
  UIDialog *extraout_r0_01;
  void *extraout_r0_02;
  float x;
  System_String *pSVar14;
  UserState *pUVar15;
  undefined **ppuVar16;
  AudioManager *pAVar17;
  UserState *pUVar18;
  UIImage *pUVar19;
  GameApp *pGVar20;
  UserState *pUVar21;
  UIStateManager *pUVar22;
  UserData *__this_00;
  undefined *puVar23;
  StartMenuScript *__this_01;
  MainMenuUI *pMVar24;
  MainMenuUI *pMVar25;
  int iVar26;
  System_String *pSVar27;
  undefined4 extraout_r0_03;
  UnitUI *method_01;
  UIDialog *extraout_r0_04;
  int extraout_r0_05;
  float x_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_02;
  void *method_03;
  int extraout_r1_01;
  byte bVar28;
  void *method_04;
  void *method_05;
  void **extraout_r2;
  undefined4 extraout_r2_00;
  uint extraout_r2_01;
  System_String *extraout_r2_02;
  void *method_06;
  UIManager *extraout_r2_03;
  UIManager *pUVar29;
  void *method_07;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *method_08;
  undefined4 *extraout_r2_06;
  byte bVar30;
  void *extraout_r3;
  NetLoadingUI *extraout_r3_00;
  NetLoadingUI *pNVar31;
  System_String *format;
  int extraout_r3_01;
  int alignment;
  UIDialog *pUVar32;
  UIDialog *pUVar33;
  undefined *puVar34;
  TimeManager *pTVar35;
  UIDialog *pUVar36;
  AdsUI *pAVar37;
  UIDialog *pUVar38;
  MessageBoxUI *pMVar39;
  NetLoadingUI *pNVar40;
  undefined1 *puVar41;
  int ****ppppiVar42;
  MainMenuUI *pMVar43;
  void **method_09;
  undefined4 *method_10;
  undefined4 uVar44;
  bool bVar45;
  undefined1 *puVar46;
  undefined1 *puVar47;
  UnityEngine_Rect UVar48;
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
  undefined8 uVar49;
  System_DateTime __this_07;
  undefined1 auStackY_170 [128];
  void *in_stack_ffffff10;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  UnitUI *pUStack_e4;
  int iStack_e0;
  UIDialog *pUStack_dc;
  UIDialog *pUStack_d8;
  void *pvStack_d4;
  int ***pppiStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_ac [32];
  undefined1 auStack_8c [20];
  void *pvStack_78;
  byte bStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  Anim *pAStack_64;
  Frame *pFStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  UnitUI *pUStack_54;
  int **ppiStack_3c;
  undefined4 uStack_38;
  void *in_stack_ffffffcc;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  
  if (__this->netLoadingUI != (NetLoadingUI *)0x0) {
    func_0x00e97d5c(&iStack_10,0xd);
    (*(code *)*puStack_c)(iStack_10);
    return;
  }
  pUVar5 = (UnitUI *)func_0x00e899f0();
  uStack_14 = 0x1e98fb;
  piStack_18 = (int *)(auStack_8c + 0x84);
  if (cRam0141e3d4 == '\0') {
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar6;
    cRam0141e3d4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar7 = UIConstant::GetMessage((void *)0x0,0x10,(void *)0x0);
  if (pSVar7 != (System_String *)0x0) {
    pSVar7 = System.String::Replace
                       (pSVar7,*(System_String **)PTR_DAT_0127f0c8,
                        *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar34 = PTR_DAT_0127e7f0;
    pMVar39 = pUVar5[3].vModule;
    iVar8 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar34;
    }
    if ((pMVar39 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateQueryUpload
                  (pMVar39,pSVar7,*(byte *)(*(int *)(iVar8 + 0x50) + 0x2d),
                   *(byte *)(*(int *)(iVar8 + 0x50) + 5),in_stack_ffffffcc),
       pUVar5[3].vModule != (void *)0x0)) {
      func_0x00e97d5c(&uStack_30,0xe);
      (*(code *)*puStack_2c)(uStack_30);
      return;
    }
  }
  uVar49 = func_0x00e899f0();
  pUVar38 = (UIDialog *)((ulonglong)uVar49 >> 0x20);
  iVar8 = (int)uVar49;
  uStack_38 = 0x1e9a1f;
  pUVar32 = (UIDialog *)0x141e42c;
  pUStack_54 = pUVar5;
  ppiStack_3c = &piStack_18;
  if (cRam0141e42c == '\0') {
    uVar6 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar6;
    cRam0141e42c = '\x01';
  }
  pvStack_68 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_64 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_60 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_6c = (void *)0x0;
  if (*(UIPanelX **)(iVar8 + 0x48) != (UIPanelX *)0x0) {
    pUVar32 = (UIDialog *)0x0;
    UIPanelX::Clear(*(UIPanelX **)(iVar8 + 0x48),(void *)0x0);
    *(undefined4 *)(iVar8 + 0x48) = 0;
  }
  pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar9 != (Res2DManager *)0x0) {
    pUVar32 = pRVar9->vUI;
  }
  pUVar36 = pUVar38;
  pvVar11 = extraout_r3;
  method_09 = extraout_r2;
  if (pRVar9 != (Res2DManager *)0x0 && pUVar32 != (UIDialog *)0x0) {
    if ((uint)pUVar32->m_Id < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar5 = (UnitUI *)(pUVar32->m_textShowRect).m_Height;
    pUVar36 = *(UIDialog **)(iVar8 + 0x3c);
    pUVar32 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(pUVar32,(UIStateManager *)pUVar36,2,(void *)0x0);
    *(UIDialog **)(iVar8 + 0x48) = pUVar32;
    method_09 = extraout_r2;
    if (pUVar32 != (UIDialog *)0x0) {
      UIDialog::Create(pUVar32,(void *)0x0);
      *(char *)(iVar8 + 0x4c) = (char)extraout_r3;
      method_09 = extraout_r2;
      if (*(int *)(iVar8 + 0x48) != 0) {
        func_0x00e97d5c(&uStack_5c,0xe);
        (*(code *)*puStack_58)(uStack_5c);
        pUVar32 = (UIDialog *)PTR_DAT_0127e7f0;
        pUVar36 = *(UIDialog **)(iVar8 + 0x48);
        iVar10 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)pUVar32;
        }
        method_09 = extraout_r2;
        if (pUVar36 != (UIDialog *)0x0) {
          pUVar32 = (UIDialog *)0x0;
          UIDialog::AddBGFrame
                    (pUVar36,pUVar5,0,*(byte *)(*(int *)(iVar10 + 0x50) + 0x2a),
                     *(byte *)(*(int *)(iVar10 + 0x50) + 0x2b),(void *)0x0);
          method_09 = extraout_r2;
          if (pUVar5 != (UnitUI *)0x0) {
            pUVar36 = *(UIDialog **)(iVar8 + 0x48);
            UVar48 = UnitUI::GetModulePositionRect
                               ((UnitUI *)(auStack_8c + 0x10),(int)pUVar5,0,0,(void *)0x3);
            method_09 = extraout_r2;
            if (pUVar36 != (UIDialog *)0x0) {
              UIDialog::AddBGImage
                        (pUVar36,UVar48,(UnitUI *)auStack_8c._16_4_,(int)pvStack_78,bStack_74,
                         pvStack_70);
              puVar34 = PTR_DAT_0127ca38;
              pUVar32 = *(UIDialog **)PTR_DAT_0127ca38;
              func_0x00e87108(pUVar32);
              pvVar11 = (void *)func_0x00e860a0(pUVar32,2);
              method_09 = (void **)puVar34;
              if (pvVar11 != (void *)0x0) {
                if (*(uint *)((int)pvVar11 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)pvVar11 + 0x11) = 5;
                pUVar32 = *(UIDialog **)puVar34;
                func_0x00e87108(pUVar32);
                pUVar36 = (UIDialog *)func_0x00e860a0(pUVar32,2);
                if (pUVar36 != (UIDialog *)0x0) {
                  pvVar12 = (void *)pUVar36->m_Id;
                  if (pvVar12 == (void *)0x0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar12 = (void *)pUVar36->m_Id;
                  }
                  *(undefined1 *)&(pUVar36->m_Rect).m_XMin = 2;
                  if (pvVar12 < (void *)0x2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined1 *)((int)&(pUVar36->m_Rect).m_XMin + 1) = 6;
                  if (*(UIDialog **)(iVar8 + 0x48) != (UIDialog *)0x0) {
                    method_09 = (void **)0x0;
                    pUVar32 = (UIDialog *)0x3;
                    UIDialog::AddButton(*(UIDialog **)(iVar8 + 0x48),0,0,pUVar5,3,pvVar11,
                                        (void *)0x0);
                    if (*(UIDialog **)(iVar8 + 0x48) != (UIDialog *)0x0) {
                      UIDialog::AddButton(*(UIDialog **)(iVar8 + 0x48),0,1,pUVar5,3,pUVar36,
                                          (void *)0x0);
                      pUVar33 = *(UIDialog **)(iVar8 + 0x48);
                      UVar48 = UnitUI::GetModulePositionRect
                                         ((UnitUI *)auStack_8c,(int)pUVar5,0,0,(void *)0x5);
                      pUVar32 = (UIDialog *)0x0;
                      if (pUVar33 != (UIDialog *)0x0) {
                        UIDialog::SetButtonPosition(pUVar33,0,UVar48,(void *)auStack_8c._0_4_);
                        pUVar32 = *(UIDialog **)puVar34;
                        func_0x00e87108(pUVar32);
                        pvVar11 = (void *)func_0x00e860a0(pUVar32,2);
                        pUVar36 = (UIDialog *)puVar34;
                        if (pvVar11 != (void *)0x0) {
                          uVar13 = *(uint *)((int)pvVar11 + 0xc);
                          if (uVar13 == 0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            uVar13 = *(uint *)((int)pvVar11 + 0xc);
                          }
                          *(undefined1 *)((int)pvVar11 + 0x10) = 1;
                          if (uVar13 < 2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)((int)pvVar11 + 0x11) = 3;
                          pUVar32 = *(UIDialog **)puVar34;
                          func_0x00e87108(pUVar32);
                          pUVar36 = (UIDialog *)func_0x00e860a0(pUVar32,2);
                          if (pUVar36 != (UIDialog *)0x0) {
                            pvVar12 = (void *)pUVar36->m_Id;
                            if (pvVar12 == (void *)0x0) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              pvVar12 = (void *)pUVar36->m_Id;
                            }
                            *(undefined1 *)&(pUVar36->m_Rect).m_XMin = 2;
                            if (pvVar12 < (void *)0x2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)((int)&(pUVar36->m_Rect).m_XMin + 1) = 4;
                            if (*(UIDialog **)(iVar8 + 0x48) != (UIDialog *)0x0) {
                              method_09 = (void **)0x0;
                              pUVar32 = (UIDialog *)0x3;
                              UIDialog::AddButton(*(UIDialog **)(iVar8 + 0x48),1,0,pUVar5,3,pvVar11,
                                                  (void *)0x0);
                              if (*(UIDialog **)(iVar8 + 0x48) != (UIDialog *)0x0) {
                                UIDialog::AddButton(*(UIDialog **)(iVar8 + 0x48),1,1,pUVar5,3,
                                                    pUVar36,(void *)0x0);
                                pUVar33 = *(UIDialog **)(iVar8 + 0x48);
                                UVar48 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)(auStack_ac + 0x10),(int)pUVar5,0,0,
                                                    (void *)0x6);
                                pUVar32 = (UIDialog *)0x0;
                                if (pUVar33 != (UIDialog *)0x0) {
                                  UIDialog::SetButtonPosition
                                            (pUVar33,1,UVar48,(void *)auStack_ac._16_4_);
                                  UVar48 = UnitUI::GetModulePositionRect
                                                     ((UnitUI *)auStack_ac,(int)pUVar5,0,0,
                                                      (void *)0x4);
                                  method_09 = &pvStack_6c;
                                  pvStack_6c = (void *)auStack_ac._0_4_;
                                  pvStack_68 = (void *)auStack_ac._4_4_;
                                  pAStack_64 = (Anim *)auStack_ac._8_4_;
                                  pFStack_60 = (Frame *)auStack_ac._12_4_;
                                  pUVar33 = *(UIDialog **)(iVar8 + 0x48);
                                  UVar48.m_XMin = UnityEngine.Rect::get_x(UVar48,method_09);
                                  UVar48.m_YMin = (float)extraout_var._0_4_;
                                  UVar48.m_Width = (float)extraout_var._4_4_;
                                  UVar48.m_Height = (float)extraout_var._8_4_;
                                  __this_02.m_XMin = UnityEngine.Rect::get_y(UVar48,method_09);
                                  __this_02.m_YMin = (float)extraout_var_00._0_4_;
                                  __this_02.m_Width = (float)extraout_var_00._4_4_;
                                  __this_02.m_Height = (float)extraout_var_00._8_4_;
                                  __this_03.m_XMin =
                                       UnityEngine.Rect::get_width(__this_02,method_09);
                                  __this_03.m_YMin = (float)extraout_var_01._0_4_;
                                  __this_03.m_Width = (float)extraout_var_01._4_4_;
                                  __this_03.m_Height = (float)extraout_var_01._8_4_;
                                  UnityEngine.Rect::get_height(__this_03,method_09);
                                  pUVar36 = (UIDialog *)0x0;
                                  pUVar32 = extraout_r0_01;
                                  pvVar11 = extraout_r0_02;
                                  pUVar5 = method_00;
                                  if (pUVar33 != (UIDialog *)0x0) {
                                    color._8_8_ = extraout_var_02._4_8_;
                                    color.g = x;
                                    color.r = x;
                                    UIDialog::SetTextShowRect
                                              (pUVar33,x,x,extraout_var_02._4_4_,
                                               extraout_var_02._8_4_,method_00);
                                    pUVar32 = (UIDialog *)PTR_DAT_0127ccd8;
                                    pUVar36 = *(UIDialog **)(iVar8 + 0x48);
                                    iVar10 = *(int *)PTR_DAT_0127ccd8;
                                    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar10 + 0x60) == 0)) {
                                      color.r = (float)func_0x00e97f1c();
                                      color.g = (float)extraout_var_03._0_4_;
                                      color.b = (float)extraout_var_03._4_4_;
                                      color.a = (float)extraout_var_03._8_4_;
                                      iVar10 = *(int *)pUVar32;
                                    }
                                    if (pUVar36 != (UIDialog *)0x0) {
                                      iVar10 = *(int *)(iVar10 + 0x50);
                                      pUVar32 = (UIDialog *)0x0;
                                      pvVar11 = *(void **)(iVar10 + 0x15c);
                                      UIDialog::SetText(pUVar36,*(System_String **)PTR_DAT_0127d408,
                                                        (System_String *)pUVar38,color,
                                                        *(int *)(iVar10 + 0x154),
                                                        *(void **)(iVar10 + 0x158));
                                      if (*(UIDialog **)(iVar8 + 0x48) != (UIDialog *)0x0) {
                                        UIDialog::SetBlock(*(UIDialog **)(iVar8 + 0x48),false,
                                                           (void *)0x0);
                                        uVar6 = *(undefined4 *)(iVar8 + 0x48);
                                        func_0x00e97d5c(&uStack_5c,0xf,iVar8);
                                        (*(code *)*puStack_58)(uStack_5c,uVar6);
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
  uVar49 = func_0x00e899f0();
  pSVar7 = (System_String *)((ulonglong)uVar49 >> 0x20);
  iVar10 = (int)uVar49;
  uStack_cc = 0x1e9e87;
  ppppiVar42 = &pppiStack_d0;
  puVar47 = auStackY_170 + 0x80;
  pMVar39 = (MessageBoxUI *)0x141e3d8;
  pUStack_e4 = pUVar5;
  iStack_e0 = iVar8;
  pUStack_dc = pUVar32;
  pUStack_d8 = pUVar36;
  pvStack_d4 = pvVar11;
  pppiStack_d0 = &ppiStack_3c;
  if (cRam0141e3d8 == '\0') {
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar6;
    cRam0141e3d8 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar14 = UIConstant::GetMessage((void *)0x0,(int)pSVar7,(void *)0x0);
  if (pSVar14 != (System_String *)0x0) {
    pSVar7 = System.String::Replace
                       (pSVar14,*(System_String **)PTR_DAT_0127f0c8,
                        *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    pUVar32 = (UIDialog *)PTR_DAT_0127e7f0;
    pMVar39 = *(MessageBoxUI **)(iVar10 + 0x58);
    if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pMVar39 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar39,pSVar7,*(byte *)(*(int *)(*(int *)pUVar32 + 0x50) + 0x2e),
                   (byte)extraout_r2_00,in_stack_ffffff10), *(int *)(iVar10 + 0x58) != 0)) {
      func_0x00e97d5c(&uStack_ec,0xe);
      (*(code *)*puStack_e8)(uStack_ec);
      if (*(int *)(iVar10 + 0x5c) != 0) {
        func_0x00e97d5c(&uStack_ec,0xd);
        (*(code *)*puStack_e8)(uStack_ec);
        return;
      }
    }
  }
  uVar44 = 0x1e9fc7;
  uVar49 = func_0x00e899f0();
  uVar13 = extraout_r2_01;
  uVar6 = extraout_r2_00;
  while( true ) {
    pSVar14 = (System_String *)((ulonglong)uVar49 >> 0x20);
    iVar8 = (int)uVar49;
    *(undefined4 *)(puVar47 + -4) = uVar44;
    *(int *****)(puVar47 + -8) = ppppiVar42;
    *(System_String **)(puVar47 + -0xc) = pSVar7;
    *(MessageBoxUI **)(puVar47 + -0x10) = pMVar39;
    *(UIDialog **)(puVar47 + -0x14) = pUVar32;
    *(int *)(puVar47 + -0x18) = iVar10;
    *(undefined4 *)(puVar47 + -0x1c) = uVar6;
    pMVar39 = (MessageBoxUI *)0x141e3dc;
    if (cRam0141e3dc == '\0') {
      uVar6 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
      uVar6 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
      uVar6 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar6;
      cRam0141e3dc = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar7 = UIConstant::GetMessage((void *)0x0,(int)pSVar14,(void *)0x0);
    if (pSVar7 != (System_String *)0x0) {
      pSVar14 = System.String::Replace
                          (pSVar7,*(System_String **)PTR_DAT_0127f0c8,
                           *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      pUVar32 = (UIDialog *)PTR_DAT_0127e7f0;
      pMVar39 = *(MessageBoxUI **)(iVar8 + 0x58);
      if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pMVar39 != (MessageBoxUI *)0x0) &&
         (MessageBoxUI::CreateQuery
                    (pMVar39,pSVar14,*(byte *)(*(int *)(*(int *)pUVar32 + 0x50) + 0x2c),(byte)uVar13
                     ,*(void **)(puVar47 + -0x28)), *(int *)(iVar8 + 0x58) != 0)) {
        func_0x00e97d5c(puVar47 + -0x24,0xe);
        (*(code *)**(undefined4 **)(puVar47 + -0x20))(*(undefined4 *)(puVar47 + -0x24));
        return;
      }
    }
    iVar10 = func_0x00e899f0();
    *(undefined4 *)(puVar47 + -0x2c) = 0x1ea0f1;
    *(undefined1 **)(puVar47 + -0x30) = puVar47 + -8;
    if (*(int *)(iVar10 + 0x60) != 0) {
      func_0x00e97d5c(puVar47 + -0x38,0xe);
      (*(code *)**(undefined4 **)(puVar47 + -0x34))(*(undefined4 *)(puVar47 + -0x38));
      return;
    }
    uVar49 = func_0x00e899f0();
    pUVar21 = (UserState *)((ulonglong)uVar49 >> 0x20);
    pMVar25 = (MainMenuUI *)uVar49;
    *(undefined4 *)(puVar47 + -0x3c) = 0x1ea113;
    *(undefined1 **)(puVar47 + -0x40) = puVar47 + -0x30;
    *(System_String **)(puVar47 + -0x44) = pSVar14;
    *(MessageBoxUI **)(puVar47 + -0x48) = pMVar39;
    *(UIDialog **)(puVar47 + -0x4c) = pUVar32;
    puVar41 = puVar47 + -0x40;
    *(int *)(puVar47 + -0x50) = iVar8;
    *(uint *)(puVar47 + -0x54) = uVar13;
    *(undefined8 *)(puVar47 + -0x5c) = unaff_d8;
    puVar46 = puVar47 + -0x6c;
    puVar34 = (undefined *)0x141e3e0;
    if (cRam0141e3e0 == '\0') {
      uVar6 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
      uVar6 = func_0x00e8e7f8(0x311);
      *(undefined4 *)PTR_DAT_0127eee4 = uVar6;
      uVar6 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
      uVar6 = func_0x00e8e7f8(0x399);
      *(undefined4 *)PTR_DAT_0127ece4 = uVar6;
      uVar6 = func_0x00e8e7f8(0x3b);
      *(undefined4 *)PTR_DAT_0127c758 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4cc);
      *(undefined4 *)PTR_DAT_0127f10c = uVar6;
      uVar6 = func_0x00e8f1d0(0x496);
      *(undefined4 *)PTR_DAT_0127f040 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
      uVar6 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4c0);
      *(undefined4 *)PTR_DAT_0127f0dc = uVar6;
      uVar6 = func_0x00e8f1d0(0x4c1);
      *(undefined4 *)PTR_DAT_0127f0e0 = uVar6;
      cRam0141e3e0 = '\x01';
    }
    pUVar18 = (UserState *)PTR_DAT_0127e7f0;
    pNVar40 = (NetLoadingUI *)PTR_DAT_0127cb14;
    pSVar7 = extraout_r2_02;
    if (pUVar21 == (UserState *)pMVar25->soloBtn) {
      pNVar40 = extraout_r3_00;
      if (pMVar25->stateMgr != (UIStateManager *)0x0) {
        func_0x00e97d5c(puVar47 + -100,7);
        (*(code *)**(undefined4 **)(puVar47 + -0x60))(*(undefined4 *)(puVar47 + -100));
        pAVar17 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pUVar21 = (UserState *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar34 = (undefined *)0x0;
        if (pAVar17 != (AudioManager *)0x0) {
          AudioManager::PlaySound
                    (pAVar17,(System_String *)**(undefined4 **)(*(int *)pUVar21 + 0x50),(void *)0x0)
          ;
          puVar34 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar20 != (GameApp *)0x0) {
            pNVar3 = GameApp::GetNetworkManager(pGVar20,(void *)0x0);
            if (pNVar3 != (NetworkManager *)0x0) {
              if (((*(byte *)(*(int *)puVar34 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar34 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar20 == (GameApp *)0x0) goto LAB_001eb084;
              GameApp::DestoryNetWork(pGVar20,(void *)0x0);
            }
            if (((*(byte *)(*(int *)puVar34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar20 != (GameApp *)0x0) &&
               (pUVar18 = GameApp::GetUserState(pGVar20,(void *)0x0), pUVar18 != (UserState *)0x0))
            {
              bVar45 = UserState::GetFirstLunchApp(pUVar18,(void *)0x0);
              if (bVar45) {
                ppuVar16 = &PTR_DAT_0127f10c;
              }
              else {
                ppuVar16 = &PTR_DAT_0127f040;
              }
              UnityEngine.Application::LoadLevel
                        ((void *)0x0,*(System_String **)*ppuVar16,(void *)0x0);
              return;
            }
          }
        }
      }
      goto LAB_001eb084;
    }
    if (pUVar21 == (UserState *)pMVar25->coopBtn) break;
    pUVar15 = (UserState *)pMVar25->guardBtn;
    bVar45 = pUVar21 == pUVar15;
    if (!bVar45) {
      pUVar15 = (UserState *)pMVar25->vsBtn;
    }
    if (bVar45 || pUVar21 == pUVar15) {
      return;
    }
    if (pUVar21 == (UserState *)pMVar25->navigationMenu) {
      switch(extraout_r2_02) {
      case (System_String *)0x0:
        pUVar22 = pMVar25->stateMgr;
        pUVar29 = (UIManager *)0x0;
        if (pUVar22 != (UIStateManager *)0x0) {
          pUVar29 = pUVar22->m_UIManager;
        }
        pNVar40 = extraout_r3_00;
        if (pUVar22 != (UIStateManager *)0x0 && pUVar29 != (UIManager *)0x0) {
          bVar45 = false;
code_r0x001ea8d0:
          UIManager::SetEnable(pUVar29,bVar45,(void *)0x0);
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
        pUVar22 = pMVar25->stateMgr;
        pUVar29 = (UIManager *)0x0;
        if (pUVar22 != (UIStateManager *)0x0) {
          pUVar29 = pUVar22->m_UIManager;
        }
        pNVar40 = extraout_r3_00;
        if (pUVar22 != (UIStateManager *)0x0 && pUVar29 != (UIManager *)0x0) {
          bVar45 = true;
          goto code_r0x001ea8d0;
        }
        break;
      case (System_String *)0x2:
code_r0x001ea8e8:
        pUVar22 = pMVar25->stateMgr;
        pNVar40 = extraout_r3_00;
        if (pUVar22 != (UIStateManager *)0x0) {
LAB_001ea8f2:
          *(undefined4 *)(puVar47 + -0x6c) = 0;
          *(undefined4 *)(puVar47 + -0x68) = 0;
          iVar8 = 4;
LAB_001ea936:
          UIStateManager::FrGoToPhase
                    (pUVar22,iVar8,false,false,(bool)puVar47[-0x6c],*(void **)(puVar47 + -0x68));
LAB_001ea468:
          return;
        }
        break;
      case (System_String *)0x3:
code_r0x001ea8fc:
        pUVar22 = pMVar25->stateMgr;
        pNVar40 = extraout_r3_00;
        if (pUVar22 != (UIStateManager *)0x0) {
          *(undefined4 *)(puVar47 + -0x6c) = 0;
          *(undefined4 *)(puVar47 + -0x68) = 0;
          iVar8 = 3;
          goto LAB_001ea936;
        }
        break;
      case (System_String *)0x4:
code_r0x001ea910:
        pUVar22 = pMVar25->stateMgr;
        pNVar40 = extraout_r3_00;
        if (pUVar22 != (UIStateManager *)0x0) {
          *(undefined4 *)(puVar47 + -0x6c) = 0;
          *(undefined4 *)(puVar47 + -0x68) = 0;
          iVar8 = 8;
          goto LAB_001ea936;
        }
        break;
      case (System_String *)0x5:
code_r0x001ea924:
        pUVar22 = pMVar25->stateMgr;
        pNVar40 = extraout_r3_00;
        if (pUVar22 != (UIStateManager *)0x0) {
          *(undefined4 *)(puVar47 + -0x6c) = 0;
          *(undefined4 *)(puVar47 + -0x68) = 0;
          iVar8 = 0xb;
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
      uVar6 = 0x1eb095;
      pMVar24 = (MainMenuUI *)func_0x00e899f0();
      pMVar43 = pMVar25;
      goto code_r0x001eb094;
    }
    pUVar15 = (UserState *)pMVar25->msgUI;
    if (pUVar21 != pUVar15) {
      if (pUVar21 == (UserState *)pMVar25->netLoadingUI) {
        if (extraout_r2_02 == (System_String *)0x0) {
          pMVar25->logining = false;
          return;
        }
        return;
      }
      if (pUVar21 == (UserState *)pMVar25->giftUI) {
        if (extraout_r2_02 != (System_String *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pUVar18 = pUVar21;
        pNVar40 = extraout_r3_00;
        if (pGVar20 == (GameApp *)0x0) {
LAB_001eb080:
          func_0x00e899f0();
          pUVar21 = pUVar18;
          goto LAB_001eb084;
        }
        pUVar21 = GameApp::GetUserState(pGVar20,(void *)0x0);
        puVar34 = PTR_DAT_0127ccd8;
        iVar8 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar34;
        }
        pNVar40 = *(NetLoadingUI **)(*(int *)(iVar8 + 0x50) + 0x30);
        if (pNVar40 == (NetLoadingUI *)0x0) goto LAB_001eb084;
        uVar49 = FPToFixed(CONCAT44(extraout_r3_00,extraout_r3_00),0,0,3,0x20);
        puVar34 = (undefined *)uVar49;
        if ((undefined *)pNVar40->m_Id <= puVar34) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pUVar21 == (UserState *)0x0) goto LAB_001eb084;
        pvVar11 = (void *)(&(pNVar40->m_Rect).m_XMin)[(int)puVar34];
        if (3.0 <= (float)extraout_r3_00) {
          UserState::AddMithril(pUVar21,(int)pvVar11,(void *)0x0);
        }
        else {
          UserState::AddCash(pUVar21,(int)pvVar11,(void *)0x0);
        }
        puVar23 = puVar34 + 1;
        UserState::SetTimeSpan
                  (pUVar21,(char)puVar23 +
                           ((char)((ulonglong)((longlong)(int)puVar23 * 0x66666667) >> 0x21) -
                           (char)((int)puVar23 >> 0x1f)) * -5,(void *)0x0);
        __this_01 = (StartMenuScript *)pMVar25->stateMgr;
        if (__this_01 == (StartMenuScript *)0x0) goto LAB_001eb084;
        pNVar40 = (NetLoadingUI *)(uint)*(byte *)((int)__this_01->klass + 0xa8);
        pNVar31 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
        if (((pNVar40 < pNVar31) ||
            (*(int *)(*(int *)((int)__this_01->klass + 0x58) + (int)pNVar31 * 4 + -4) !=
             *(int *)PTR_DAT_0127eee4)) || (__this_01 == (StartMenuScript *)0x0)) goto LAB_001eb084;
        StartMenuScript::UpLoadDataLogic(__this_01,(void *)0x0);
        if (pMVar25->giftUI != (UIGift *)0x0) goto LAB_001eab24;
        goto LAB_001eb088;
      }
      if (pUVar21 == (UserState *)pMVar25->facebookImg) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar20 != (GameApp *)0x0) {
          bVar45 = GameApp::IsConnectedToInternet(pGVar20,(void *)0x0);
          puVar34 = PTR_DAT_0127ccd8;
          if (!bVar45) {
            return;
          }
          iVar8 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar34;
          }
          UnityEngine.Application::OpenURL
                    ((void *)0x0,*(System_String **)(*(int *)(iVar8 + 0x50) + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)pNVar40 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pNVar40 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar20 != (GameApp *)0x0) &&
             (pUVar21 = GameApp::GetUserState(pGVar20,(void *)0x0), pUVar21 != (UserState *)0x0)) {
            bVar45 = UserState::GetFacebook(pUVar21,(void *)0x0);
            if (bVar45) {
              return;
            }
            UserState::AddMithril(pUVar21,3,(void *)0x0);
            UserState::SetFacebook(pUVar21,true,(void *)0x0);
            if (((*(byte *)(*(int *)pNVar40 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pNVar40 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar20 != (GameApp *)0x0) {
              GameApp::Save(pGVar20,(void *)0x0);
              if (pMVar25->facebookImg != (UIImage *)0x0) {
                UIControl::set_Visible((UIControl *)pMVar25->facebookImg,false,(void *)0x0);
                pUVar19 = pMVar25->facebookImg;
                if (pUVar19 != (UIImage *)0x0) {
UIControl_set_Enable:
                  pUVar19->m_Enable = false;
                  return;
                }
              }
            }
          }
        }
        goto LAB_001eb084;
      }
      if (pUVar21 != (UserState *)pMVar25->twitterImg) {
        if (pUVar21 != (UserState *)pMVar25->freeGotMithrilImg) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          *(undefined4 *)(puVar47 + -0x3c) = *(undefined4 *)(puVar47 + -0x3c);
          *(undefined4 *)(puVar47 + -0x40) = *(undefined4 *)(puVar47 + -0x40);
          *(undefined4 *)(puVar47 + -0x44) = *(undefined4 *)(puVar47 + -0x48);
          *(undefined4 *)(puVar47 + -0x48) = *(undefined4 *)(puVar47 + -0x4c);
          if (cRam0142467c == '\x01') {
            iVar8 = *(int *)PTR_DAT_0127c758;
          }
          else {
            iVar8 = func_0x00e8e7f8(0x3b,0x1b,0);
            *(int *)PTR_DAT_0127c758 = iVar8;
            cRam0142467c = '\x01';
          }
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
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
        pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pNVar40 = extraout_r3_00;
        if (pGVar20 != (GameApp *)0x0) {
          bVar45 = GameApp::IsConnectedToInternet(pGVar20,(void *)0x0);
          if (bVar45) {
            pNVar40 = (NetLoadingUI *)pMVar25->stateMgr;
            pUVar21 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ece4);
            AdsUI::_ctor((AdsUI *)pUVar21,(UIStateManager *)pNVar40,method_06);
            pMVar25->adsui = (AdsUI *)pUVar21;
            if (pUVar21 != (UserState *)0x0) {
              AdsUI::Create((AdsUI *)pUVar21,method_02);
              pUVar22 = pMVar25->stateMgr;
              pUVar29 = extraout_r2_03;
              if (pUVar22 != (UIStateManager *)0x0) {
                pUVar29 = pUVar22->m_UIPopupManager;
              }
              if (pUVar22 != (UIStateManager *)0x0 && pUVar29 != (UIManager *)0x0) {
                pAVar37 = pMVar25->adsui;
                func_0x00e97d5c(puVar47 + -100,6);
                (*(code *)**(undefined4 **)(puVar47 + -0x60))
                          (*(undefined4 *)(puVar47 + -100),pAVar37);
                if (pMVar25->adsui == (AdsUI *)0x0) {
                  func_0x00e899f0();
                  goto LAB_001eaa40;
                }
LAB_001eacf8:
                uVar6 = 0xe;
                goto LAB_001eacfc;
              }
            }
          }
          else {
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar14 = UIConstant::GetMessage((void *)0x0,0x28,(void *)0x0);
            if (pSVar14 != (System_String *)0x0) {
              pUVar21 = (UserState *)
                        System.String::Replace
                                  (pSVar14,*(System_String **)PTR_DAT_0127f0c8,
                                   *(System_String **)PTR_DAT_0127c910,(void *)0x0);
              puVar34 = PTR_DAT_0127e7f0;
              pNVar40 = (NetLoadingUI *)pMVar25->msgUI;
              iVar8 = *(int *)PTR_DAT_0127e7f0;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar34;
              }
              if (pNVar40 != (NetLoadingUI *)0x0) {
                MessageBoxUI::CreateConfirm
                          ((MessageBoxUI *)pNVar40,(System_String *)pUVar21,
                           *(byte *)(*(int *)(iVar8 + 0x50) + 0x2c),
                           *(byte *)(*(int *)(iVar8 + 0x50) + 0x18),*(void **)(puVar47 + -0x6c));
                if (pMVar25->msgUI == (MessageBoxUI *)0x0) {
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
      pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar20 == (GameApp *)0x0) goto LAB_001eb084;
      bVar45 = GameApp::IsConnectedToInternet(pGVar20,(void *)0x0);
      puVar34 = PTR_DAT_0127ccd8;
      if (!bVar45) {
        return;
      }
      iVar8 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar34;
      }
      UnityEngine.Application::OpenURL
                ((void *)0x0,*(System_String **)(*(int *)(iVar8 + 0x50) + 0x54),(void *)0x0);
      if (((*(byte *)(*(int *)pNVar40 + 0xad) & 1) != 0) && (*(int *)(*(int *)pNVar40 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar20 == (GameApp *)0x0) ||
         (pUVar21 = GameApp::GetUserState(pGVar20,(void *)0x0), pUVar21 == (UserState *)0x0))
      goto LAB_001eb084;
      bVar45 = UserState::GetTwitter(pUVar21,(void *)0x0);
      if (bVar45) {
        return;
      }
      UserState::AddMithril(pUVar21,3,(void *)0x0);
      UserState::SetTwitter(pUVar21,true,(void *)0x0);
      if (((*(byte *)(*(int *)pNVar40 + 0xad) & 1) != 0) && (*(int *)(*(int *)pNVar40 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar20 == (GameApp *)0x0) goto LAB_001eb084;
      GameApp::Save(pGVar20,(void *)0x0);
      if (pMVar25->twitterImg == (UIImage *)0x0) goto LAB_001eb084;
      UIControl::set_Visible((UIControl *)pMVar25->twitterImg,false,(void *)0x0);
      pUVar19 = pMVar25->twitterImg;
      if (pUVar19 != (UIImage *)0x0) goto UIControl_set_Enable;
      goto LAB_001eb090;
    }
    pNVar40 = extraout_r3_00;
    if (pUVar15 == (UserState *)0x0) goto LAB_001eb084;
    pNVar40 = (NetLoadingUI *)(uint)*(byte *)&pUVar15->stageState;
    iVar8 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)pUVar18;
    }
    iVar10 = *(int *)(iVar8 + 0x50);
    if (pNVar40 != (NetLoadingUI *)(uint)*(byte *)(iVar10 + 5)) {
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)pUVar18;
        iVar10 = *(int *)(iVar8 + 0x50);
      }
      if (pNVar40 == (NetLoadingUI *)(uint)*(byte *)(iVar10 + 0x11)) {
        pUVar18 = (UserState *)pMVar25->stateMgr;
        if (pUVar18 == (UserState *)0x0) {
LAB_001eaa40:
          pUVar21 = (UserState *)0x0;
        }
        else {
          pNVar40 = (NetLoadingUI *)(uint)*(byte *)((int)pUVar18->klass + 0xa8);
          pNVar31 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
          pUVar21 = (UserState *)0x0;
          if ((pNVar31 <= pNVar40) &&
             (*(int *)(*(int *)((int)pUVar18->klass + 0x58) + (int)pNVar31 * 4 + -4) ==
              *(int *)PTR_DAT_0127eee4)) {
            pUVar21 = pUVar18;
          }
        }
        if (extraout_r2_02 == (System_String *)0xa) {
          if (pUVar21 != (UserState *)0x0) {
            __this_00 = StartMenuScript::GetUserData((StartMenuScript *)pUVar21,(void *)0x0);
            if (__this_00 == (UserData *)0x0) goto LAB_001eaa9a;
            UserData::ResetUserData(__this_00,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar20 != (GameApp *)0x0) {
              GameApp::Save(pGVar20,(void *)0x0);
              goto LAB_001eaa94;
            }
          }
        }
        else {
LAB_001eaa94:
          if (pUVar21 != (UserState *)0x0) {
LAB_001eaa9a:
            StartMenuScript::ClearUserData((StartMenuScript *)pUVar21,(void *)0x0);
            if (pMVar25->msgUI != (MessageBoxUI *)0x0) goto LAB_001eac2a;
          }
        }
        goto LAB_001eb084;
      }
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)pUVar18;
        iVar10 = *(int *)(iVar8 + 0x50);
      }
      if (pNVar40 != (NetLoadingUI *)(uint)*(byte *)(iVar10 + 0x10)) {
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)pUVar18;
          iVar10 = *(int *)(iVar8 + 0x50);
        }
        pUVar21 = pUVar18;
        if (pNVar40 == (NetLoadingUI *)(uint)*(byte *)(iVar10 + 0x12)) {
          if (extraout_r2_02 == (System_String *)0xa) {
            if (pMVar25->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c(puVar47 + -100,0xd);
              (*(code *)**(undefined4 **)(puVar47 + -0x60))(*(undefined4 *)(puVar47 + -100));
              iVar8 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
              pvVar11 = extraout_r1;
              if ((iVar8 != 8) ||
                 (bVar45 = Prime31.GameCenterBinding::isPlayerAuthenticated((void *)0x0,(void *)0x0)
                 , pvVar11 = extraout_r1_00, bVar45)) {
                LoginAsUser(pMVar25,pvVar11);
                return;
              }
              pMVar25->logining = true;
              iVar8 = *(int *)pUVar18;
              pNVar40 = pMVar25->netLoadingUI;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)pUVar18;
              }
              if (pNVar40 != (NetLoadingUI *)0x0) {
                NetLoadingUI::SetMessage
                          (pNVar40,0x12,*(byte *)(*(int *)(iVar8 + 0x50) + 0x2e),
                           *(byte *)(*(int *)(iVar8 + 0x50) + 0x14),*(void **)(puVar47 + -0x6c));
                if (pMVar25->netLoadingUI != (NetLoadingUI *)0x0) {
                  NetLoadingUI::Show(pMVar25->netLoadingUI,6,method_07);
                  return;
                }
              }
            }
          }
          else {
            if (extraout_r2_02 != (System_String *)0x9) {
              return;
            }
            if (pMVar25->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c(puVar47 + -100,0xd);
              (*(code *)**(undefined4 **)(puVar47 + -0x60))(*(undefined4 *)(puVar47 + -100));
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar14 = UIConstant::GetMessage((void *)0x0,0x1e,(void *)0x0);
              if (pSVar14 != (System_String *)0x0) {
                pSVar7 = System.String::Replace
                                   (pSVar14,*(System_String **)PTR_DAT_0127f0c8,
                                    *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                iVar8 = *(int *)pUVar18;
                pNVar40 = (NetLoadingUI *)pMVar25->msgUI;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar8 = *(int *)pUVar18;
                }
                if ((pNVar40 != (NetLoadingUI *)0x0) &&
                   (MessageBoxUI::CreateConfirm
                              ((MessageBoxUI *)pNVar40,pSVar7,
                               *(byte *)(*(int *)(iVar8 + 0x50) + 0x2c),
                               *(byte *)(*(int *)(iVar8 + 0x50) + 0x13),*(void **)(puVar47 + -0x6c))
                   , pMVar25->msgUI != (MessageBoxUI *)0x0)) goto LAB_001eacf8;
              }
            }
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)pUVar18;
          iVar10 = *(int *)(iVar8 + 0x50);
        }
        if (pNVar40 == (NetLoadingUI *)(uint)*(byte *)(iVar10 + 0xc)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar25->msgUI == (MessageBoxUI *)0x0) goto LAB_001eb084;
LAB_001eab24:
          uVar6 = 0xd;
LAB_001eacfc:
          func_0x00e97d5c(puVar47 + -100,uVar6);
          (*(code *)**(undefined4 **)(puVar47 + -0x60))(*(undefined4 *)(puVar47 + -100));
          return;
        }
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)pUVar18;
          iVar10 = *(int *)(iVar8 + 0x50);
        }
        uVar49 = CONCAT44(iVar10,iVar8);
        if (pNVar40 == (NetLoadingUI *)(uint)*(byte *)(iVar10 + 0xd)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar25->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar49 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar49 + 0xad) & 1) != 0) && (*(int *)((int)uVar49 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar49 = CONCAT44(*(undefined4 *)(*(int *)pUVar18 + 0x50),*(int *)pUVar18);
        }
        if (pNVar40 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar49 >> 0x20) + 0xe)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar25->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(puVar47 + -100,0xd);
            (*(code *)**(undefined4 **)(puVar47 + -0x60))(*(undefined4 *)(puVar47 + -100));
            puVar34 = PTR_DAT_0127ccd8;
            iVar8 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *(int *)puVar34;
            }
            pSVar7 = *(System_String **)(*(int *)(iVar8 + 0x50) + 0x4c);
            goto LAB_001eada2;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)uVar49 + 0xad) & 1) != 0) && (*(int *)((int)uVar49 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar49 = CONCAT44(*(undefined4 *)(*(int *)pUVar18 + 0x50),*(int *)pUVar18);
        }
        if (pNVar40 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar49 >> 0x20) + 0x13)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar25->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(puVar47 + -100,0xd);
            (*(code *)**(undefined4 **)(puVar47 + -0x60))(*(undefined4 *)(puVar47 + -100));
            LoginAsGuest(pMVar25,method_03);
            return;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)uVar49 + 0xad) & 1) != 0) && (*(int *)((int)uVar49 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar49 = CONCAT44(*(undefined4 *)(*(int *)pUVar18 + 0x50),*(int *)pUVar18);
        }
        if (pNVar40 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar49 >> 0x20) + 0x18)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar25->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar49 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar49 + 0xad) & 1) != 0) && (*(int *)((int)uVar49 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar49 = CONCAT44(*(undefined4 *)(*(int *)pUVar18 + 0x50),*(int *)pUVar18);
        }
        if (pNVar40 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar49 >> 0x20) + 0x1b)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar25->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar49 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar49 + 0xad) & 1) != 0) && (*(int *)((int)uVar49 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar49 = CONCAT44(*(undefined4 *)(*(int *)pUVar18 + 0x50),*(int *)pUVar18);
        }
        if (pNVar40 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar49 >> 0x20) + 0x1c)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar25->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar49 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar49 + 0xad) & 1) != 0) && (*(int *)((int)uVar49 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar49 = CONCAT44(*(undefined4 *)(*(int *)pUVar18 + 0x50),*(int *)pUVar18);
        }
        pvVar11 = (void *)((ulonglong)uVar49 >> 0x20);
        if (pNVar40 == (NetLoadingUI *)(uint)*(byte *)((int)pvVar11 + 0x1e)) {
          if (extraout_r2_02 == (System_String *)0xa) {
            ShowMovie(pMVar25,pvVar11);
            pNVar40 = (NetLoadingUI *)pMVar25->msgUI;
            pSVar7 = *(System_String **)PTR_DAT_0127f0dc;
            if (((*(byte *)(*(int *)pUVar18 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pUVar18 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pNVar40 == (NetLoadingUI *)0x0) goto LAB_001eb084;
            MessageBoxUI::CreateConfirmMovie
                      ((MessageBoxUI *)pNVar40,pSVar7,0,
                       *(byte *)(*(int *)(*(int *)pUVar18 + 0x50) + 0x1f),
                       *(void **)(puVar47 + -0x6c));
            if (pMVar25->msgUI != (MessageBoxUI *)0x0) goto LAB_001eacf8;
            uVar49 = func_0x00e899f0();
            goto LAB_001eaf4c;
          }
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar25->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar49 = func_0x00e899f0();
LAB_001eafc6:
          if (((*(byte *)((int)uVar49 + 0xad) & 1) != 0) && (*(int *)((int)uVar49 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar49 = CONCAT44(*(undefined4 *)(*(int *)pUVar18 + 0x50),*(int *)pUVar18);
          }
          if (pNVar40 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar49 >> 0x20) + 0xb)) {
            if (pSVar7 != (System_String *)0x9) {
              return;
            }
            if (pMVar25->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
            func_0x00e899f0();
            pSVar7 = (System_String *)0x9;
            goto LAB_001eaff8;
          }
        }
        else {
LAB_001eaf4c:
          if (((*(byte *)((int)uVar49 + 0xad) & 1) != 0) && (*(int *)((int)uVar49 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar49 = CONCAT44(*(undefined4 *)(*(int *)pUVar18 + 0x50),*(int *)pUVar18);
          }
          if (pNVar40 != (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar49 >> 0x20) + 0x1f))
          goto LAB_001eafc6;
          if (pSVar7 == (System_String *)0xa) {
            pSVar7 = (System_String *)0xa;
            if (pMVar25->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c(puVar47 + -100,0xd);
              (*(code *)**(undefined4 **)(puVar47 + -0x60))(*(undefined4 *)(puVar47 + -100));
              puVar34 = PTR_DAT_0127ccd8;
              iVar8 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar34;
              }
              pSVar7 = *(System_String **)(*(int *)(iVar8 + 0x50) + 0x5c);
LAB_001eada2:
              UnityEngine.Application::OpenURL((void *)0x0,pSVar7,(void *)0x0);
              return;
            }
            goto LAB_001eb084;
          }
LAB_001eaff8:
          if (pSVar7 != (System_String *)0x9) {
            return;
          }
          if (pMVar25->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar49 = func_0x00e899f0();
          pSVar7 = (System_String *)0x9;
        }
        iVar8 = (int)((ulonglong)uVar49 >> 0x20);
        if (((*(byte *)((int)uVar49 + 0xad) & 1) != 0) && (*(int *)((int)uVar49 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)(*(int *)pUVar18 + 0x50);
        }
        if (pNVar40 != (NetLoadingUI *)(uint)*(byte *)(iVar8 + 0x20)) {
          return;
        }
        if (pSVar7 == (System_String *)0x9) {
          if (pMVar25->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          func_0x00e899f0();
        }
        if (pSVar7 != (System_String *)0xa) {
          return;
        }
        UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e0,(void *)0x0);
        pSVar7 = (System_String *)0xa;
        if (pMVar25->msgUI == (MessageBoxUI *)0x0) goto LAB_001eb084;
        func_0x00e97d5c(puVar47 + -100,0xd);
        (*(code *)**(undefined4 **)(puVar47 + -0x60))(*(undefined4 *)(puVar47 + -100));
        pUVar22 = pMVar25->stateMgr;
        if (pUVar22 == (UIStateManager *)0x0) goto LAB_001eb080;
        goto LAB_001ea8f2;
      }
      pUVar18 = (UserState *)pMVar25->stateMgr;
      if (pUVar18 == (UserState *)0x0) {
LAB_001eabfa:
        pUVar21 = (UserState *)0x0;
      }
      else {
        pNVar40 = (NetLoadingUI *)(uint)*(byte *)((int)pUVar18->klass + 0xa8);
        pNVar31 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
        pUVar21 = (UserState *)0x0;
        if ((pNVar31 <= pNVar40) &&
           (*(int *)(*(int *)((int)pUVar18->klass + 0x58) + (int)pNVar31 * 4 + -4) ==
            *(int *)PTR_DAT_0127eee4)) {
          pUVar21 = pUVar18;
        }
      }
      if (extraout_r2_02 != (System_String *)0xa) {
        if (pUVar21 != (UserState *)0x0) goto LAB_001eac18;
        goto LAB_001eb084;
      }
      if (pUVar21 == (UserState *)0x0) goto LAB_001eb084;
      StartMenuScript::UpLoadData((StartMenuScript *)pUVar21,(void *)0x0);
LAB_001eac18:
      StartMenuScript::ClearUserData((StartMenuScript *)pUVar21,(void *)0x0);
      if (pMVar25->msgUI != (MessageBoxUI *)0x0) {
LAB_001eac2a:
        func_0x00e97d5c(puVar47 + -100,0xd);
        (*(code *)**(undefined4 **)(puVar47 + -0x60))(*(undefined4 *)(puVar47 + -100));
        StartMenuScript::GotoMultiMenu((StartMenuScript *)pUVar21,(void *)0x0);
        return;
      }
      goto LAB_001eb08c;
    }
    if (extraout_r2_02 == (System_String *)0x9) {
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)(*(int *)pUVar18 + 0x50);
      }
      bVar30 = *(byte *)(iVar10 + 0x11);
      uVar6 = 0x1b;
    }
    else {
      if (extraout_r2_02 != (System_String *)0xa) {
        return;
      }
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)(*(int *)pUVar18 + 0x50);
      }
      bVar30 = *(byte *)(iVar10 + 0x10);
      uVar6 = 0x1a;
    }
    uVar49 = CONCAT44(uVar6,pMVar25);
    uVar13 = (uint)bVar30;
    unaff_d8 = *(undefined8 *)(puVar47 + -0x5c);
    uVar6 = *(undefined4 *)(puVar47 + -0x54);
    iVar10 = *(int *)(puVar47 + -0x50);
    pUVar32 = *(UIDialog **)(puVar47 + -0x4c);
    pMVar39 = *(MessageBoxUI **)(puVar47 + -0x48);
    pSVar7 = *(System_String **)(puVar47 + -0x44);
    ppppiVar42 = *(int *****)(puVar47 + -0x40);
    uVar44 = *(undefined4 *)(puVar47 + -0x3c);
    puVar47 = puVar47 + -0x38;
  }
  pAVar17 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  puVar34 = PTR_DAT_0127e1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUVar21 = (UserState *)0x0;
  pNVar40 = extraout_r3_00;
  if (pAVar17 == (AudioManager *)0x0) goto LAB_001eb084;
  AudioManager::PlaySound
            (pAVar17,(System_String *)**(undefined4 **)(*(int *)puVar34 + 0x50),(void *)0x0);
  pSVar7 = *(System_String **)(puVar47 + -0x54);
  pMVar43 = *(MainMenuUI **)(puVar47 + -0x50);
  puVar34 = *(undefined **)(puVar47 + -0x4c);
  pUVar21 = *(UserState **)(puVar47 + -0x48);
  pNVar40 = *(NetLoadingUI **)(puVar47 + -0x44);
  puVar41 = *(undefined1 **)(puVar47 + -0x40);
  uVar6 = *(undefined4 *)(puVar47 + -0x3c);
  puVar46 = puVar47 + -0x38;
  pMVar24 = pMVar25;
code_r0x001eb094:
  *(undefined4 *)(puVar46 + -4) = uVar6;
  *(undefined1 **)(puVar46 + -8) = puVar41;
  *(NetLoadingUI **)(puVar46 + -0xc) = pNVar40;
  *(UserState **)(puVar46 + -0x10) = pUVar21;
  *(undefined **)(puVar46 + -0x14) = puVar34;
  *(System_String **)(puVar46 + -0x18) = pSVar7;
  puVar34 = (undefined *)0x141e3e8;
  if (cRam0141e3e8 == '\0') {
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar6;
    cRam0141e3e8 = '\x01';
  }
  iVar8 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar8 != 0xb) {
    iVar8 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if (iVar8 != 8) {
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = UIConstant::GetMessage((void *)0x0,0x1d,(void *)0x0);
      if (pSVar14 != (System_String *)0x0) {
        pSVar7 = System.String::Replace
                           (pSVar14,*(System_String **)PTR_DAT_0127f0c8,
                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
        puVar34 = PTR_DAT_0127e7f0;
        pNVar40 = (NetLoadingUI *)pMVar24->msgUI;
        iVar8 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar34;
        }
        if ((pNVar40 != (NetLoadingUI *)0x0) &&
           (MessageBoxUI::CreateQueryGuest
                      ((MessageBoxUI *)pNVar40,pSVar7,*(byte *)(*(int *)(iVar8 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar8 + 0x50) + 0x12),*(void **)(puVar46 + -0x24)),
           pMVar24->msgUI != (MessageBoxUI *)0x0)) {
LAB_001eb26c:
          func_0x00e97d5c(puVar46 + -0x20,0xe);
          (*(code *)**(undefined4 **)(puVar46 + -0x1c))(*(undefined4 *)(puVar46 + -0x20));
          return;
        }
      }
      goto LAB_001eb284;
    }
    bVar45 = Prime31.GameCenterBinding::isPlayerAuthenticated((void *)0x0,(void *)0x0);
    if (bVar45) goto code_r0x001e8d54;
    Prime31.GameCenterBinding::authenticateLocalPlayer((void *)0x0,true,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar14 = UIConstant::GetMessage((void *)0x0,0x1d,(void *)0x0);
    if (pSVar14 == (System_String *)0x0) {
LAB_001eb284:
      func_0x00e899f0();
    }
    else {
      pSVar7 = System.String::Replace
                         (pSVar14,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      puVar34 = PTR_DAT_0127e7f0;
      pNVar40 = (NetLoadingUI *)pMVar24->msgUI;
      iVar8 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar34;
      }
      if (pNVar40 == (NetLoadingUI *)0x0) goto LAB_001eb284;
      MessageBoxUI::CreateQueryGuest
                ((MessageBoxUI *)pNVar40,pSVar7,*(byte *)(*(int *)(iVar8 + 0x50) + 0x2d),
                 *(byte *)(*(int *)(iVar8 + 0x50) + 0x12),*(void **)(puVar46 + -0x24));
      if (pMVar24->msgUI != (MessageBoxUI *)0x0) goto LAB_001eb26c;
    }
    iVar8 = func_0x00e899f0();
    *(undefined4 *)(puVar46 + -0x28) = 0x1eb28d;
    *(undefined1 **)(puVar46 + -0x2c) = puVar46 + -8;
    *(NetLoadingUI **)(puVar46 + -0x30) = pNVar40;
    *(undefined **)(puVar46 + -0x34) = puVar34;
    *(MainMenuUI **)(puVar46 + -0x38) = pMVar24;
    *(void ***)(puVar46 + -0x3c) = method_09;
    *(MainMenuUI **)(puVar46 + -0x40) = pMVar43;
    *(System_String **)(puVar46 + -0x44) = pSVar7;
    pMVar25 = (MainMenuUI *)(uint)bRam0141e3f0;
    pvVar11 = extraout_r2_04;
    if (pMVar25 == (MainMenuUI *)0x0) {
      pNVar40 = (NetLoadingUI *)0x1;
      uVar6 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar6;
      uVar6 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
      uVar6 = func_0x00e8e7f8(0x2f9);
      *(undefined4 *)PTR_DAT_0127eea8 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4d1);
      *(undefined4 *)PTR_DAT_0127f120 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4d2);
      *(undefined4 *)PTR_DAT_0127f124 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4cf);
      *(undefined4 *)PTR_DAT_0127f118 = uVar6;
      pMVar25 = (MainMenuUI *)func_0x00e8f1d0(0x4d3);
      bRam0141e3f0 = 1;
      *(MainMenuUI **)PTR_DAT_0127f128 = pMVar25;
      pvVar11 = extraout_r2_05;
    }
    pSVar7 = GetRandomString(pMVar25,4,pvVar11);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar14 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127f120,pSVar7,(void *)0x0);
    pUVar5 = (UnitUI *)PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 != (Lobby *)0x0) {
      Lobby::SetUserName(pLVar2,pSVar14,(void *)0x0);
      if (*(NetLoadingUI **)(iVar8 + 0x5c) != (NetLoadingUI *)0x0) {
        NetLoadingUI::Show(*(NetLoadingUI **)(iVar8 + 0x5c),0x1e,method_08);
        pSVar7 = (System_String *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar20 != (GameApp *)0x0) &&
           (pUVar21 = GameApp::GetUserState(pGVar20,(void *)0x0), pUVar21 != (UserState *)0x0)) {
          iVar10 = UserState::GetMithril(pUVar21,(void *)0x0);
          pMVar24 = (MainMenuUI *)PTR_DAT_0127e7f0;
          pNVar40 = *(NetLoadingUI **)(iVar8 + 0x5c);
          iVar26 = *(int *)PTR_DAT_0127e7f0;
          if (iVar10 < 20000) {
            if (((*(ushort *)(iVar26 + 0xac) & 0x100) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar26 = *(int *)pMVar24;
            }
            if (pNVar40 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
            iVar10 = 2;
            bVar30 = *(byte *)(*(int *)(iVar26 + 0x50) + 0xb);
            bVar28 = *(byte *)(*(int *)(iVar26 + 0x50) + 0x2e);
          }
          else {
            if (((*(ushort *)(iVar26 + 0xac) & 0x100) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar26 = *(int *)pMVar24;
            }
            if (pNVar40 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
            iVar10 = 0x17;
            bVar30 = *(byte *)(*(int *)(iVar26 + 0x50) + 0xb);
            bVar28 = *(byte *)(*(int *)(iVar26 + 0x50) + 0x2e);
          }
          NetLoadingUI::SetMessage(pNVar40,iVar10,bVar28,bVar30,*(void **)(puVar46 + -0x48));
          if (((*(byte *)(*(int *)pSVar7 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pSVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar20 != (GameApp *)0x0) {
            pNVar3 = GameApp::CreateNetwork(pGVar20,(void *)0x0);
            *(NetworkManager **)(iVar8 + 0xc) = pNVar3;
            pNVar40 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
            PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar40,(void *)0x0);
            if (pNVar40 != (NetLoadingUI *)0x0) {
              ((UnityEngine_ReferenceData *)&pNVar40->m_Parent)->instanceID = (int)pSVar14;
              pNVar40->m_Id = (int)*(void **)PTR_DAT_0127f124;
              if (*(int *)(iVar8 + 0x10) != 0) {
                (pNVar40->m_Rect).m_XMin = (float)*(void **)(*(int *)(iVar8 + 0x10) + 0xc);
                pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar20 != (GameApp *)0x0) {
                  pSVar27 = GameApp::get_UUID(pGVar20,(void *)0x0);
                  (pNVar40->m_Rect).m_YMin = (float)pSVar27;
                  pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar20 != (GameApp *)0x0) &&
                     (pUVar21 = GameApp::GetUserState(pGVar20,(void *)0x0),
                     pUVar21 != (UserState *)0x0)) {
                    fVar4 = (float)UserState::GetMithril(pUVar21,(void *)0x0);
                    (pNVar40->m_Rect).m_Width = fVar4;
                    (pNVar40->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                    if (*(NetworkManager **)(iVar8 + 0xc) != (NetworkManager *)0x0) {
                      NetworkManager::SendRequest
                                (*(NetworkManager **)(iVar8 + 0xc),pNVar40,(void *)0x0);
                      pMVar24 = (MainMenuUI *)TimeManager::GetInstance((void *)0x0,(void *)0x0);
                      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                      if (pMVar24 != (MainMenuUI *)0x0) {
                        *(undefined4 *)&(pMVar24->m_beginTime).ticks._ticks = extraout_r0_03;
                        if (((*(byte *)(*(int *)pUVar5 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)pUVar5 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                        if (pLVar2 != (Lobby *)0x0) {
                          Lobby::set_IsGuest(pLVar2,true,(void *)0x0);
                          iVar8 = *(int *)PTR_DAT_0127f128;
                          *(undefined4 *)(puVar46 + -0x28) = *(undefined4 *)(puVar46 + -0x28);
                          *(undefined4 *)(puVar46 + -0x2c) = *(undefined4 *)(puVar46 + -0x2c);
                          *(undefined4 *)(puVar46 + -0x30) = *(undefined4 *)(puVar46 + -0x34);
                          *(undefined4 *)(puVar46 + -0x34) = *(undefined4 *)(puVar46 + -0x38);
                          if (cRam01424638 == '\0') {
                            uVar6 = func_0x00e8f1d0(0x7c5,iVar8,0);
                            *(undefined4 *)PTR_DAT_01283fd8 = uVar6;
                            cRam01424638 = '\x01';
                          }
                          if (iVar8 == 0) {
                            uVar6 = *(undefined4 *)PTR_DAT_01283fd8;
                          }
                          else {
                            func_0x00e97d5c(puVar46 + -0x3c,3,iVar8);
                            uVar6 = (*(code *)**(undefined4 **)(puVar46 + -0x38))
                                              (*(undefined4 *)(puVar46 + -0x3c));
                          }
                          if (pcRam014249d8 == (code *)0x0) {
                            pcRam014249d8 =
                                 (code *)func_0x00e8c184(
                                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                  );
                          }
                          (*pcRam014249d8)(0,uVar6,0);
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
    iVar10 = func_0x00e899f0();
    *(undefined4 *)(puVar46 + -0x4c) = 0x1eb5db;
    *(undefined1 **)(puVar46 + -0x50) = puVar46 + -0x2c;
    *(System_String **)(puVar46 + -0x54) = pSVar7;
    *(MainMenuUI **)(puVar46 + -0x58) = pMVar24;
    if (cRam0141e3f8 == '\0') {
      uVar6 = func_0x00e8e7f8(10);
      *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4af);
      *(undefined4 *)PTR_DAT_0127f098 = uVar6;
      uVar6 = func_0x00e8f1d0(0x494);
      *(undefined4 *)PTR_DAT_0127f038 = uVar6;
      cRam0141e3f8 = '\x01';
    }
    *(undefined4 *)(puVar46 + -0x60) = 0;
    *(undefined4 *)(puVar46 + -100) = 0;
    *(undefined4 *)(puVar46 + -0x5c) = 0;
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f098,(void *)0x0);
    pUVar21 = *(UserState **)(iVar10 + 0x10);
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now((System_DateTime *)(puVar46 + -0x70),(void *)0x0,(void *)0x0);
    *(undefined4 *)(puVar46 + -0x5c) = *(undefined4 *)(puVar46 + -0x68);
    *(undefined8 *)(puVar46 + -100) = *(undefined8 *)(puVar46 + -0x70);
    __this_07.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
    __this_07.ticks._ticks._0_4_ = puVar46 + -100;
    __this_07.kind = 0;
    pSVar7 = System.DateTime::ToString(__this_07,format,*(void **)(puVar46 + -0x70));
    if (pUVar21 != (UserState *)0x0) {
      UserState::SetShowMovieDate(pUVar21,pSVar7,(void *)0x0);
      if (*(UserState **)(iVar10 + 0x10) != (UserState *)0x0) {
        UserState::AddShowMovieTime(*(UserState **)(iVar10 + 0x10),(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar20 != (GameApp *)0x0) {
          GameApp::Save(pGVar20,(void *)0x0);
          return;
        }
      }
    }
    uVar49 = func_0x00e899f0();
    pUVar38 = (UIDialog *)((ulonglong)uVar49 >> 0x20);
    iVar26 = (int)uVar49;
    *(undefined4 *)(puVar46 + -0x74) = 0x1eb709;
    *(undefined1 **)(puVar46 + -0x78) = puVar46 + -0x50;
    *(NetLoadingUI **)(puVar46 + -0x7c) = pNVar40;
    *(UserState **)(puVar46 + -0x80) = pUVar21;
    *(int *)(puVar46 + -0x84) = iVar10;
    *(int *)(puVar46 + -0x88) = iVar8;
    *(System_String **)(puVar46 + -0x8c) = pSVar14;
    *(UnitUI **)(puVar46 + -0x90) = pUVar5;
    pUVar32 = (UIDialog *)0x141e430;
    if (cRam0141e430 == '\0') {
      uVar6 = func_0x00e8e7f8(0x391);
      *(undefined4 *)PTR_DAT_0127ef78 = uVar6;
      uVar6 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
      uVar6 = func_0x00e8e7f8(0x132);
      *(undefined4 *)PTR_DAT_0127ca38 = uVar6;
      uVar6 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
      uVar6 = func_0x00e8f1d0(0x49d);
      *(undefined4 *)PTR_DAT_0127d408 = uVar6;
      cRam0141e430 = '\x01';
    }
    *(undefined4 *)(puVar46 + -0xa8) = 0;
    *(undefined4 *)(puVar46 + -0xa4) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(puVar46 + -0xa0) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(puVar46 + -0x9c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    if (*(UIPanelX **)(iVar26 + 0x48) != (UIPanelX *)0x0) {
      pUVar32 = (UIDialog *)0x0;
      UIPanelX::Clear(*(UIPanelX **)(iVar26 + 0x48),(void *)0x0);
      *(undefined4 *)(iVar26 + 0x48) = 0;
    }
    pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar9 != (Res2DManager *)0x0) {
      pUVar32 = pRVar9->vUI;
    }
    iVar8 = extraout_r3_01;
    method_10 = extraout_r2_06;
    if (pRVar9 != (Res2DManager *)0x0 && pUVar32 != (UIDialog *)0x0) {
      uVar13 = pUVar32->m_Id;
      *(UIDialog **)(puVar46 + -0xf0) = pUVar38;
      if (uVar13 < 0x18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar5 = (UnitUI *)(pUVar32->m_textShowRect).m_Height;
      pUVar38 = *(UIDialog **)(iVar26 + 0x3c);
      pUVar32 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
      UIDialog::_ctor(pUVar32,(UIStateManager *)pUVar38,2,(void *)0x0);
      *(UIDialog **)(iVar26 + 0x48) = pUVar32;
      if (pUVar32 != (UIDialog *)0x0) {
        UIDialog::Create(pUVar32,(void *)0x0);
        *(char *)(iVar26 + 0x4c) = (char)extraout_r3_01;
        if (*(int *)(iVar26 + 0x48) != 0) {
          func_0x00e97d5c(puVar46 + -0x98,0xe);
          (*(code *)**(undefined4 **)(puVar46 + -0x94))(*(undefined4 *)(puVar46 + -0x98));
          pUVar32 = (UIDialog *)PTR_DAT_0127e7f0;
          pUVar38 = *(UIDialog **)(iVar26 + 0x48);
          iVar10 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)pUVar32;
          }
          if (pUVar38 != (UIDialog *)0x0) {
            pUVar32 = (UIDialog *)0x0;
            bVar30 = *(byte *)(*(int *)(iVar10 + 0x50) + 0x2a);
            *(uint *)(puVar46 + -0x104) = (uint)*(byte *)(*(int *)(iVar10 + 0x50) + 0x2b);
            *(undefined4 *)(puVar46 + -0x100) = 0;
            UIDialog::AddBGFrame
                      (pUVar38,pUVar5,0,bVar30,puVar46[-0x104],*(void **)(puVar46 + -0x100));
            if (pUVar5 != (UnitUI *)0x0) {
              pUVar38 = *(UIDialog **)(iVar26 + 0x48);
              *(undefined4 *)(puVar46 + -0x104) = 3;
              *(undefined4 *)(puVar46 + -0x100) = 0;
              UVar48 = UnitUI::GetModulePositionRect
                                 ((UnitUI *)(puVar46 + -0xb8),(int)pUVar5,0,0,
                                  *(void **)(puVar46 + -0x104));
              if (pUVar38 != (UIDialog *)0x0) {
                *(undefined4 *)(puVar46 + -0x104) = *(undefined4 *)(puVar46 + -0xac);
                *(UnitUI **)(puVar46 + -0x100) = pUVar5;
                *(undefined4 *)(puVar46 + -0xfc) = 1;
                *(undefined4 **)(puVar46 + -0xf8) = extraout_r2_06;
                *(undefined4 *)(puVar46 + -0xf4) = 0;
                UIDialog::AddBGImage
                          (pUVar38,UVar48,*(UnitUI **)(puVar46 + -0xb8),*(int *)(puVar46 + -0xb4),
                           (byte)*(undefined4 *)(puVar46 + -0xb0),*(void **)(puVar46 + -0x104));
                method_10 = (undefined4 *)PTR_DAT_0127ca38;
                pUVar32 = *(UIDialog **)PTR_DAT_0127ca38;
                func_0x00e87108(pUVar32);
                iVar8 = func_0x00e860a0(pUVar32,2);
                if (iVar8 != 0) {
                  uVar13 = *(uint *)(iVar8 + 0xc);
                  if (uVar13 == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar13 = *(uint *)(iVar8 + 0xc);
                  }
                  *(undefined1 *)(iVar8 + 0x10) = 1;
                  if (uVar13 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined1 *)(iVar8 + 0x11) = 5;
                  pUVar32 = (UIDialog *)*method_10;
                  func_0x00e87108(pUVar32);
                  pUVar38 = (UIDialog *)func_0x00e860a0(pUVar32,2);
                  if (pUVar38 != (UIDialog *)0x0) {
                    pvVar11 = (void *)pUVar38->m_Id;
                    if (pvVar11 == (void *)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      pvVar11 = (void *)pUVar38->m_Id;
                    }
                    *(undefined1 *)&(pUVar38->m_Rect).m_XMin = 2;
                    if (pvVar11 < (void *)0x2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined4 **)(puVar46 + -0xec) = method_10;
                    *(undefined1 *)((int)&(pUVar38->m_Rect).m_XMin + 1) = 6;
                    pUVar36 = *(UIDialog **)(iVar26 + 0x48);
                    if (pUVar36 != (UIDialog *)0x0) {
                      method_10 = (undefined4 *)0x0;
                      pUVar32 = (UIDialog *)0x4;
                      *(undefined4 *)(puVar46 + -0x104) = 4;
                      *(int *)(puVar46 + -0x100) = iVar8;
                      *(undefined4 *)(puVar46 + -0xfc) = 0;
                      UIDialog::AddButton(pUVar36,0,0,pUVar5,*(int *)(puVar46 + -0x104),
                                          *(void **)(puVar46 + -0x100),*(void **)(puVar46 + -0xfc));
                      pUVar36 = *(UIDialog **)(iVar26 + 0x48);
                      if (pUVar36 != (UIDialog *)0x0) {
                        *(undefined4 *)(puVar46 + -0x104) = 4;
                        *(UIDialog **)(puVar46 + -0x100) = pUVar38;
                        *(undefined4 *)(puVar46 + -0xfc) = 0;
                        UIDialog::AddButton(pUVar36,0,1,pUVar5,*(int *)(puVar46 + -0x104),
                                            *(void **)(puVar46 + -0x100),*(void **)(puVar46 + -0xfc)
                                           );
                        pUVar36 = *(UIDialog **)(iVar26 + 0x48);
                        *(undefined4 *)(puVar46 + -0x104) = 5;
                        *(undefined4 *)(puVar46 + -0x100) = 0;
                        UVar48 = UnitUI::GetModulePositionRect
                                           ((UnitUI *)(puVar46 + -200),(int)pUVar5,0,0,
                                            *(void **)(puVar46 + -0x104));
                        pUVar32 = (UIDialog *)0x0;
                        if (pUVar36 != (UIDialog *)0x0) {
                          *(undefined4 *)(puVar46 + -0x104) = *(undefined4 *)(puVar46 + -0xc0);
                          *(undefined4 *)(puVar46 + -0x100) = *(undefined4 *)(puVar46 + -0xbc);
                          *(undefined4 *)(puVar46 + -0xfc) = 0;
                          UIDialog::SetButtonPosition(pUVar36,0,UVar48,*(void **)(puVar46 + -200));
                          pUVar38 = *(UIDialog **)(puVar46 + -0xec);
                          pUVar32 = pUVar38->klass;
                          func_0x00e87108(pUVar32);
                          iVar8 = func_0x00e860a0(pUVar32,2);
                          if (iVar8 != 0) {
                            if (*(uint *)(iVar8 + 0xc) < 2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)(iVar8 + 0x11) = 3;
                            pUVar32 = pUVar38->klass;
                            func_0x00e87108(pUVar32);
                            pUVar38 = (UIDialog *)func_0x00e860a0(pUVar32,2);
                            if (pUVar38 != (UIDialog *)0x0) {
                              pvVar11 = (void *)pUVar38->m_Id;
                              if (pvVar11 == (void *)0x0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                pvVar11 = (void *)pUVar38->m_Id;
                              }
                              *(undefined1 *)&(pUVar38->m_Rect).m_XMin = 2;
                              if (pvVar11 < (void *)0x2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              *(undefined1 *)((int)&(pUVar38->m_Rect).m_XMin + 1) = 4;
                              pUVar36 = *(UIDialog **)(iVar26 + 0x48);
                              if (pUVar36 != (UIDialog *)0x0) {
                                method_10 = (undefined4 *)0x0;
                                *(undefined4 *)(puVar46 + -0x104) = 4;
                                *(int *)(puVar46 + -0x100) = iVar8;
                                *(undefined4 *)(puVar46 + -0xfc) = 0;
                                UIDialog::AddButton(pUVar36,1,0,pUVar5,*(int *)(puVar46 + -0x104),
                                                    *(void **)(puVar46 + -0x100),
                                                    *(void **)(puVar46 + -0xfc));
                                pUVar36 = *(UIDialog **)(iVar26 + 0x48);
                                if (pUVar36 != (UIDialog *)0x0) {
                                  iVar8 = 4;
                                  *(undefined4 *)(puVar46 + -0x104) = 4;
                                  *(UIDialog **)(puVar46 + -0x100) = pUVar38;
                                  *(undefined4 *)(puVar46 + -0xfc) = 0;
                                  UIDialog::AddButton(pUVar36,1,1,pUVar5,*(int *)(puVar46 + -0x104),
                                                      *(void **)(puVar46 + -0x100),
                                                      *(void **)(puVar46 + -0xfc));
                                  pUVar36 = *(UIDialog **)(iVar26 + 0x48);
                                  *(undefined4 *)(puVar46 + -0x104) = 6;
                                  *(undefined4 *)(puVar46 + -0x100) = 0;
                                  UVar48 = UnitUI::GetModulePositionRect
                                                     ((UnitUI *)(puVar46 + -0xd8),(int)pUVar5,0,0,
                                                      *(void **)(puVar46 + -0x104));
                                  pUVar32 = (UIDialog *)0x0;
                                  if (pUVar36 != (UIDialog *)0x0) {
                                    *(undefined4 *)(puVar46 + -0x104) =
                                         *(undefined4 *)(puVar46 + -0xd0);
                                    *(undefined4 *)(puVar46 + -0x100) =
                                         *(undefined4 *)(puVar46 + -0xcc);
                                    *(undefined4 *)(puVar46 + -0xfc) = 0;
                                    UIDialog::SetButtonPosition
                                              (pUVar36,1,UVar48,*(void **)(puVar46 + -0xd8));
                                    *(undefined4 *)(puVar46 + -0x104) = 4;
                                    *(undefined4 *)(puVar46 + -0x100) = 0;
                                    UVar48 = UnitUI::GetModulePositionRect
                                                       ((UnitUI *)(puVar46 + -0xe8),(int)pUVar5,0,0,
                                                        *(void **)(puVar46 + -0x104));
                                    method_10 = (undefined4 *)(puVar46 + -0xa8);
                                    *method_10 = ((UnitUI *)(puVar46 + -0xe8))->klass;
                                    *(undefined4 *)(puVar46 + -0xa4) =
                                         *(undefined4 *)(puVar46 + -0xe4);
                                    *(undefined4 *)(puVar46 + -0xa0) =
                                         *(undefined4 *)(puVar46 + -0xe0);
                                    *(undefined4 *)(puVar46 + -0x9c) =
                                         *(undefined4 *)(puVar46 + -0xdc);
                                    pUVar36 = *(UIDialog **)(iVar26 + 0x48);
                                    __this_04.m_XMin = UnityEngine.Rect::get_x(UVar48,method_10);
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
                                    pUVar38 = (UIDialog *)0x0;
                                    pUVar32 = extraout_r0_04;
                                    iVar8 = extraout_r0_05;
                                    pUVar5 = method_01;
                                    if (pUVar36 != (UIDialog *)0x0) {
                                      color_00._8_8_ = extraout_var_07._4_8_;
                                      color_00.g = x_00;
                                      color_00.r = x_00;
                                      *(undefined4 *)(puVar46 + -0x100) = 0;
                                      *(float *)(puVar46 + -0x104) = x_00;
                                      UIDialog::SetTextShowRect
                                                (pUVar36,x_00,x_00,extraout_var_07._4_4_,
                                                 extraout_var_07._8_4_,method_01);
                                      pUVar32 = (UIDialog *)PTR_DAT_0127ccd8;
                                      pUVar38 = *(UIDialog **)(iVar26 + 0x48);
                                      iVar10 = *(int *)PTR_DAT_0127ccd8;
                                      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar10 + 0x60) == 0)) {
                                        color_00.r = (float)func_0x00e97f1c();
                                        color_00.g = (float)extraout_var_08._0_4_;
                                        color_00.b = (float)extraout_var_08._4_4_;
                                        color_00.a = (float)extraout_var_08._8_4_;
                                        iVar10 = *(int *)pUVar32;
                                      }
                                      if (pUVar38 != (UIDialog *)0x0) {
                                        iVar10 = *(int *)(iVar10 + 0x50);
                                        pUVar32 = (UIDialog *)0x0;
                                        alignment = *(int *)(iVar10 + 0x154);
                                        iVar8 = *(int *)(iVar10 + 0x15c);
                                        uVar6 = *(undefined4 *)(iVar10 + 0x160);
                                        pSVar7 = *(System_String **)PTR_DAT_0127d408;
                                        *(undefined4 *)(puVar46 + -0x104) =
                                             *(undefined4 *)(iVar10 + 0x158);
                                        *(int *)(puVar46 + -0x100) = iVar8;
                                        *(undefined4 *)(puVar46 + -0xfc) = uVar6;
                                        *(undefined4 *)(puVar46 + -0xf8) = 0;
                                        *(undefined4 *)(puVar46 + -0xf4) = 0;
                                        UIDialog::SetText(pUVar38,pSVar7,
                                                          *(System_String **)(puVar46 + -0xf0),
                                                          color_00,alignment,
                                                          *(void **)(puVar46 + -0x104));
                                        if (*(UIDialog **)(iVar26 + 0x48) != (UIDialog *)0x0) {
                                          UIDialog::SetBlock(*(UIDialog **)(iVar26 + 0x48),false,
                                                             (void *)0x0);
                                          uVar6 = *(undefined4 *)(iVar26 + 0x48);
                                          func_0x00e97d5c(puVar46 + -0x98,0xf,iVar26);
                                          (*(code *)**(undefined4 **)(puVar46 + -0x94))
                                                    (*(undefined4 *)(puVar46 + -0x98),uVar6);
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
    *(undefined4 *)(puVar46 + -0x108) = 0x1ebb71;
    *(undefined1 **)(puVar46 + -0x10c) = puVar46 + -0x78;
    *(int *)(puVar46 + -0x110) = iVar8;
    *(UIDialog **)(puVar46 + -0x114) = pUVar38;
    *(UIDialog **)(puVar46 + -0x118) = pUVar32;
    *(undefined4 **)(puVar46 + -0x11c) = method_10;
    *(int *)(puVar46 + -0x120) = iVar26;
    *(UnitUI **)(puVar46 + -0x124) = pUVar5;
    if (cRam0141e3ec == '\0') {
      uVar6 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar6;
      uVar6 = func_0x00e8e7f8(0x6e);
      cRam0141e3ec = '\x01';
      *(undefined4 *)PTR_DAT_0127c640 = uVar6;
    }
    puVar34 = PTR_DAT_0127c380;
    iVar8 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar34;
    }
    pvVar12 = (void *)**(undefined4 **)(iVar8 + 0x50);
    iVar8 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
    puVar23 = PTR_DAT_0127c640;
    *(short *)(puVar46 + -0x128) = (short)iVar8;
    pvVar11 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,puVar46 + -0x128);
    pSVar7 = System.String::Concat((void *)0x0,pvVar12,pvVar11,(void *)0x0);
    iVar8 = extraout_r1_01;
    if (0 < extraout_r1_01) {
      do {
        iVar10 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
        *(short *)(puVar46 + -300) = (short)iVar10;
        pvVar11 = (void *)func_0x00e91990(*(undefined4 *)puVar23,puVar46 + -300);
        iVar10 = *(int *)puVar34;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar7 = System.String::Concat((void *)0x0,pSVar7,pvVar11,(void *)0x0);
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    return;
  }
code_r0x001e8d54:
  uVar6 = *(undefined4 *)(puVar46 + -0x18);
  pTVar35 = *(TimeManager **)(puVar46 + -0x14);
  pSVar7 = *(System_String **)(puVar46 + -0xc);
  *(undefined4 *)(puVar46 + -4) = *(undefined4 *)(puVar46 + -4);
  *(undefined4 *)(puVar46 + -8) = *(undefined4 *)(puVar46 + -8);
  *(System_String **)(puVar46 + -0xc) = pSVar7;
  *(undefined4 *)(puVar46 + -0x10) = *(undefined4 *)(puVar46 + -0x10);
  *(TimeManager **)(puVar46 + -0x14) = pTVar35;
  *(void ***)(puVar46 + -0x18) = method_09;
  *(MainMenuUI **)(puVar46 + -0x1c) = pMVar43;
  *(undefined4 *)(puVar46 + -0x20) = uVar6;
  if (cRam0141e3e4 == '\0') {
    uVar6 = func_0x00e8e7f8(0xdc);
    pSVar7 = (System_String *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x2f9);
    *(undefined4 *)PTR_DAT_0127eea8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4cd);
    *(undefined4 *)PTR_DAT_0127f110 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4ce);
    *(undefined4 *)PTR_DAT_0127f114 = uVar6;
    uVar6 = func_0x00e8f1d0(900);
    *(undefined4 *)PTR_DAT_0127e61c = uVar6;
    uVar6 = func_0x00e8f1d0(0x4cf);
    *(undefined4 *)PTR_DAT_0127f118 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4d0);
    cRam0141e3e4 = '\x01';
    *(undefined4 *)PTR_DAT_0127f11c = uVar6;
  }
  iVar8 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar8 == 0xb) {
    return;
  }
  iVar8 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar8 == 8) {
    pNVar40 = (NetLoadingUI *)Prime31.GameCenterBinding::playerAlias((void *)0x0,(void *)0x0);
    puVar34 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 != (Lobby *)0x0) {
      Lobby::SetUserName(pLVar2,(System_String *)pNVar40,(void *)0x0);
      pMVar43 = (MainMenuUI *)PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = System.String::Concat
                          ((void *)0x0,*(System_String **)PTR_DAT_0127f110,(System_String *)pNVar40,
                           (void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar14,(void *)0x0);
      if (pMVar24->netLoadingUI != (NetLoadingUI *)0x0) {
        NetLoadingUI::Show(pMVar24->netLoadingUI,0x1e,method_04);
        pSVar7 = (System_String *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar20 != (GameApp *)0x0) &&
           (pUVar21 = GameApp::GetUserState(pGVar20,(void *)0x0), pUVar21 != (UserState *)0x0)) {
          iVar8 = UserState::GetMithril(pUVar21,(void *)0x0);
          pTVar35 = (TimeManager *)PTR_DAT_0127e7f0;
          pNVar40 = pMVar24->netLoadingUI;
          iVar10 = *(int *)PTR_DAT_0127e7f0;
          if (iVar8 < 20000) {
            if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *(int *)pTVar35;
            }
            if (pNVar40 != (NetLoadingUI *)0x0) {
              iVar8 = 2;
              bVar30 = *(byte *)(*(int *)(iVar10 + 0x50) + 0xb);
              bVar28 = *(byte *)(*(int *)(iVar10 + 0x50) + 0x2e);
LAB_001e90a0:
              NetLoadingUI::SetMessage(pNVar40,iVar8,bVar28,bVar30,*(void **)(puVar46 + -0x24));
              if (((*(byte *)(*(int *)pSVar7 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pSVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar20 != (GameApp *)0x0) {
                pNVar3 = GameApp::CreateNetwork(pGVar20,(void *)0x0);
                pMVar24->networkMgr = pNVar3;
                pNVar40 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
                PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar40,(void *)0x0);
                pSVar7 = Prime31.GameCenterBinding::playerIdentifier((void *)0x0,(void *)0x0);
                if (pNVar40 != (NetLoadingUI *)0x0) {
                  pNVar40->m_Parent = pSVar7;
                  if (((*(byte *)(*(int *)pMVar43 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)pMVar43 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar14 = System.String::Concat
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127f114,pSVar7,
                                       (void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar14,(void *)0x0);
                  pNVar40->m_Id = (int)*(void **)PTR_DAT_0127e61c;
                  if (pMVar24->userState != (UserState *)0x0) {
                    (pNVar40->m_Rect).m_XMin = (float)pMVar24->userState->serverVersion;
                    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar20 != (GameApp *)0x0) {
                      pSVar14 = GameApp::get_UUID(pGVar20,(void *)0x0);
                      (pNVar40->m_Rect).m_YMin = (float)pSVar14;
                      pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar20 != (GameApp *)0x0) &&
                         (pUVar21 = GameApp::GetUserState(pGVar20,(void *)0x0),
                         pUVar21 != (UserState *)0x0)) {
                        fVar4 = (float)UserState::GetMithril(pUVar21,(void *)0x0);
                        (pNVar40->m_Rect).m_Width = fVar4;
                        (pNVar40->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                        if (pMVar24->networkMgr != (NetworkManager *)0x0) {
                          NetworkManager::SendRequest(pMVar24->networkMgr,pNVar40,(void *)0x0);
                          pTVar35 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                          if (pTVar35 != (TimeManager *)0x0) {
                            pTVar35->LastSynTime = extraout_r0;
                            if (((*(byte *)(*(int *)puVar34 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar34 + 0x60) == 0)) {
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
            if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *(int *)pTVar35;
            }
            if (pNVar40 != (NetLoadingUI *)0x0) {
              iVar8 = 0x17;
              bVar30 = *(byte *)(*(int *)(iVar10 + 0x50) + 0xb);
              bVar28 = *(byte *)(*(int *)(iVar10 + 0x50) + 0x2e);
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
    pNVar40 = (NetLoadingUI *)System.Environment::get_MachineName((void *)0x0,(void *)0x0);
    puVar34 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 == (Lobby *)0x0) goto LAB_001e9342;
    Lobby::SetUserName(pLVar2,(System_String *)pNVar40,(void *)0x0);
    if (pMVar24->netLoadingUI == (NetLoadingUI *)0x0) goto LAB_001e9342;
    NetLoadingUI::Show(pMVar24->netLoadingUI,0x1e,method_05);
    pSVar7 = (System_String *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar20 == (GameApp *)0x0) ||
       (pUVar21 = GameApp::GetUserState(pGVar20,(void *)0x0), pUVar21 == (UserState *)0x0))
    goto LAB_001e9342;
    iVar8 = UserState::GetMithril(pUVar21,(void *)0x0);
    pTVar35 = (TimeManager *)PTR_DAT_0127e7f0;
    pNVar40 = pMVar24->netLoadingUI;
    iVar10 = *(int *)PTR_DAT_0127e7f0;
    if (19999 < iVar8) {
      if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)pTVar35;
      }
      if (pNVar40 != (NetLoadingUI *)0x0) {
        iVar8 = 0x17;
        bVar30 = *(byte *)(*(int *)(iVar10 + 0x50) + 0xb);
        bVar28 = *(byte *)(*(int *)(iVar10 + 0x50) + 0x2e);
        goto LAB_001e9220;
      }
      goto LAB_001e9342;
    }
    if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)pTVar35;
    }
    if (pNVar40 == (NetLoadingUI *)0x0) goto LAB_001e9342;
    iVar8 = 2;
    bVar30 = *(byte *)(*(int *)(iVar10 + 0x50) + 0xb);
    bVar28 = *(byte *)(*(int *)(iVar10 + 0x50) + 0x2e);
LAB_001e9220:
    NetLoadingUI::SetMessage(pNVar40,iVar8,bVar28,bVar30,*(void **)(puVar46 + -0x24));
    if (((*(byte *)(*(int *)pSVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)pSVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar20 == (GameApp *)0x0) goto LAB_001e9342;
    pNVar3 = GameApp::CreateNetwork(pGVar20,(void *)0x0);
    pMVar24->networkMgr = pNVar3;
    pNVar40 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
    PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar40,(void *)0x0);
    puVar23 = PTR_DAT_0127e61c;
    if (pNVar40 == (NetLoadingUI *)0x0) goto LAB_001e9342;
    pNVar40->m_Parent = *(void **)PTR_DAT_0127f11c;
    pNVar40->m_Id = (int)*(void **)puVar23;
    if (pMVar24->userState == (UserState *)0x0) goto LAB_001e9342;
    (pNVar40->m_Rect).m_XMin = (float)pMVar24->userState->serverVersion;
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar20 == (GameApp *)0x0) goto LAB_001e9342;
    pSVar14 = GameApp::get_UUID(pGVar20,(void *)0x0);
    (pNVar40->m_Rect).m_YMin = (float)pSVar14;
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar20 == (GameApp *)0x0) ||
       (pUVar21 = GameApp::GetUserState(pGVar20,(void *)0x0), pUVar21 == (UserState *)0x0))
    goto LAB_001e9342;
    fVar4 = (float)UserState::GetMithril(pUVar21,(void *)0x0);
    (pNVar40->m_Rect).m_Width = fVar4;
    (pNVar40->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
    if (pMVar24->networkMgr == (NetworkManager *)0x0) goto LAB_001e9342;
    NetworkManager::SendRequest(pMVar24->networkMgr,pNVar40,(void *)0x0);
    pTVar35 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (pTVar35 == (TimeManager *)0x0) goto LAB_001e9342;
    pTVar35->LastSynTime = extraout_r0_00;
    if (((*(byte *)(*(int *)puVar34 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar34 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 != (Lobby *)0x0) goto code_r0x0018e754;
  }
  iVar8 = func_0x00e899f0();
  *(undefined4 *)(puVar46 + -0x28) = 0x1e934b;
  *(undefined1 **)(puVar46 + -0x2c) = puVar46 + -8;
  *(System_String **)(puVar46 + -0x30) = pSVar7;
  *(NetLoadingUI **)(puVar46 + -0x34) = pNVar40;
  *(TimeManager **)(puVar46 + -0x38) = pTVar35;
  *(undefined **)(puVar46 + -0x3c) = puVar34;
  pSVar7 = (System_String *)0x141e3c8;
  if (cRam0141e3c8 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4be);
    *(undefined4 *)PTR_DAT_0127f0d4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4bf);
    *(undefined4 *)PTR_DAT_0127f0d8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x7a);
    cRam0141e3c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar6;
  }
  pMVar39 = (MessageBoxUI *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar20 == (GameApp *)0x0) ||
     (pUVar21 = GameApp::GetUserState(pGVar20,(void *)0x0), pUVar21 == (UserState *)0x0)) {
LAB_001e9668:
    func_0x00e899f0();
  }
  else {
    if (pUVar21->showRewardMsg == false) {
      return;
    }
    uVar6 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar6);
    pSVar7 = (System_String *)func_0x00e860a0(uVar6,5);
    if (pSVar7 == (System_String *)0x0) goto LAB_001e9668;
    if (*(int *)&pSVar7->start_char == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar35 = (TimeManager *)PTR_DAT_0127f0d4;
    if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
      uVar6 = 0;
    }
    else {
      iVar10 = func_0x00e87760(*(undefined4 *)((int)pSVar7->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127f0d4);
      if (iVar10 != 1) goto LAB_001e9670;
      uVar6 = pTVar35->klass;
    }
    *(undefined4 *)((int)&pSVar7[1].klass + 2) = uVar6;
    if (((*(byte *)(*(int *)pMVar39 + 0xad) & 1) != 0) && (*(int *)(*(int *)pMVar39 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar20 == (GameApp *)0x0) ||
       (pUVar21 = GameApp::GetUserState(pGVar20,(void *)0x0), pUVar21 == (UserState *)0x0))
    goto LAB_001e9668;
    *(int *)(puVar46 + -0x48) = pUVar21->rewardNumber;
    pMVar39 = (MessageBoxUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar46 + -0x48);
    if (*(uint *)&pSVar7->start_char < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar39 != (MessageBoxUI *)0x0) &&
       (iVar10 = func_0x00e87760(*(undefined4 *)((int)pSVar7->klass + 0x18),pMVar39->klass),
       iVar10 == 0)) goto LAB_001e9670;
    *(MessageBoxUI **)((int)&pSVar7[1].monitor + 2) = pMVar39;
    if (*(uint *)&pSVar7->start_char < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar35 = (TimeManager *)PTR_DAT_0127f0d8;
    if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
      uVar6 = 0;
    }
    else {
      iVar10 = func_0x00e87760(*(undefined4 *)((int)pSVar7->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127f0d8);
      if (iVar10 != 1) goto LAB_001e9670;
      uVar6 = pTVar35->klass;
    }
    *(undefined4 *)((int)&pSVar7[1].length + 2) = uVar6;
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar20 == (GameApp *)0x0) ||
       (pUVar21 = GameApp::GetUserState(pGVar20,(void *)0x0), pUVar21 == (UserState *)0x0))
    goto LAB_001e9668;
    pMVar39 = pUVar21->rewardAdsName;
    if (*(uint *)&pSVar7->start_char < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar39 != (MessageBoxUI *)0x0) &&
       (iVar10 = func_0x00e87760(*(undefined4 *)((int)pSVar7->klass + 0x18),pMVar39->klass),
       iVar10 == 0)) goto LAB_001e9670;
    pSVar7[2].klass = pMVar39;
    if (*(uint *)&pSVar7->start_char < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar35 = (TimeManager *)PTR_DAT_0127c8e8;
    if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
      pvVar11 = (void *)0x0;
    }
    else {
      iVar10 = func_0x00e87760(*(undefined4 *)((int)pSVar7->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127c8e8);
      if (iVar10 != 1) goto LAB_001e9670;
      pvVar11 = pTVar35->klass;
    }
    pSVar7[2].monitor = pvVar11;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar7 = System.String::Concat((void *)0x0,pSVar7,(void *)0x0);
    pTVar35 = (TimeManager *)PTR_DAT_0127e7f0;
    pMVar39 = *(MessageBoxUI **)(iVar8 + 0x58);
    iVar10 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)pTVar35;
    }
    if ((pMVar39 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar39,pSVar7,*(byte *)(*(int *)(iVar10 + 0x50) + 0x2f),
                   *(byte *)(*(int *)(iVar10 + 0x50) + 0x1c),*(void **)(puVar46 + -0x4c)),
       *(int *)(iVar8 + 0x58) != 0)) {
      func_0x00e97d5c(puVar46 + -0x44,0xe);
      (*(code *)**(undefined4 **)(puVar46 + -0x40))(*(undefined4 *)(puVar46 + -0x44));
      pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar20 != (GameApp *)0x0) {
        pTVar35 = (TimeManager *)0x0;
        pUVar21 = GameApp::GetUserState(pGVar20,(void *)0x0);
        if (pUVar21 != (UserState *)0x0) {
          pUVar21->showRewardMsg = false;
          return;
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001e9670:
  func_0x00e89c8c();
  iVar10 = func_0x001c50f0();
  *(undefined4 *)(puVar46 + -0x50) = 0x1e9679;
  *(undefined1 **)(puVar46 + -0x54) = puVar46 + -0x2c;
  *(MessageBoxUI **)(puVar46 + -0x58) = pMVar39;
  *(System_String **)(puVar46 + -0x5c) = pSVar7;
  *(TimeManager **)(puVar46 + -0x60) = pTVar35;
  *(MainMenuUI **)(puVar46 + -100) = pMVar43;
  *(int *)(puVar46 + -0x68) = iVar8;
  if (cRam0141e3c4 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    cRam0141e3c4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar20 != (GameApp *)0x0) {
    pUVar21 = GameApp::GetUserState(pGVar20,(void *)0x0);
    cVar1 = '\0';
    if (pUVar21 != (UserState *)0x0) {
      cVar1 = pUVar21->showPromotion;
    }
    if (pUVar21 == (UserState *)0x0 || cVar1 == '\0') {
      return;
    }
    if (*(UIControl **)(iVar10 + 0x58) != (UIControl *)0x0) {
      bVar45 = UIControl::get_Visible(*(UIControl **)(iVar10 + 0x58),(void *)0x0);
      puVar34 = PTR_DAT_0127e7f0;
      if (bVar45) {
        return;
      }
      if (pUVar21->m_promotion != (Promotion *)0x0) {
        pMVar39 = *(MessageBoxUI **)(iVar10 + 0x58);
        pSVar7 = pUVar21->m_promotion->m_msg;
        iVar8 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar34;
        }
        if ((pMVar39 != (MessageBoxUI *)0x0) &&
           (MessageBoxUI::CreateQuery
                      (pMVar39,pSVar7,*(byte *)(*(int *)(iVar8 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar8 + 0x50) + 0x20),*(void **)(puVar46 + -0x74)),
           *(int *)(iVar10 + 0x58) != 0)) {
          func_0x00e97d5c(puVar46 + -0x70,0xe);
          (*(code *)**(undefined4 **)(puVar46 + -0x6c))(*(undefined4 *)(puVar46 + -0x70));
          pUVar21->showPromotion = false;
          return;
        }
      }
    }
  }
  iVar8 = func_0x00e899f0();
  *(undefined4 *)(puVar46 + -0x78) = 0x1e977f;
  *(undefined1 **)(puVar46 + -0x7c) = puVar46 + -0x54;
  if (*(int *)(iVar8 + 0x40) == 0) {
    func_0x00e899f0();
  }
  return;
}
