// MainMenuUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MainMenuUI__ShowMovie (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x1e75dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::ShowMovie(MainMenuUI *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  System_String *pSVar4;
  GameApp *__this_00;
  Res2DManager *pRVar5;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  void *pvVar9;
  UnitUI *method_00;
  UIDialog *extraout_r0;
  void *extraout_r0_00;
  float x;
  int iVar10;
  UIDialog *text;
  int extraout_r1;
  void **extraout_r2;
  System_String *format;
  void *extraout_r3;
  UIDialog *__this_01;
  UIDialog *pUVar11;
  UserState *__this_02;
  UIDialog *__this_03;
  UnitUI *unaff_r8;
  void **method_01;
  UnityEngine_Rect UVar12;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined8 uVar13;
  System_DateTime __this_06;
  undefined2 auStackY_e4 [2];
  undefined2 auStackY_e0 [2];
  UnitUI *pUStackY_dc;
  int iStackY_d8;
  void **ppvStackY_d4;
  UIDialog *pUStackY_d0;
  UIDialog *pUStackY_cc;
  void *pvStackY_c8;
  int **ppiStackY_c4;
  undefined4 uStackY_c0;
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
  int *piStack_30;
  undefined4 uStack_2c;
  void *in_stack_ffffffd8;
  undefined8 uStack_1c;
  int iStack_14;
  
  if (cRam0141e3f8 == '\0') {
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4af);
    *(undefined4 *)PTR_DAT_0127f098 = uVar3;
    uVar3 = func_0x00e8f1d0(0x494);
    *(undefined4 *)PTR_DAT_0127f038 = uVar3;
    cRam0141e3f8 = '\x01';
  }
  uStack_1c = 0;
  iStack_14 = 0;
  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f098,(void *)0x0);
  __this_02 = __this->userState;
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(auStack_80 + 0x58),(void *)0x0,(void *)0x0);
  __this_06.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
  __this_06.ticks._ticks._0_4_ = &uStack_1c;
  __this_06.kind = 0;
  pSVar4 = System.DateTime::ToString(__this_06,format,in_stack_ffffffd8);
  if (__this_02 != (UserState *)0x0) {
    UserState::SetShowMovieDate(__this_02,pSVar4,(void *)0x0);
    if (__this->userState != (UserState *)0x0) {
      UserState::AddShowMovieTime(__this->userState,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (__this_00 != (GameApp *)0x0) {
        GameApp::Save(__this_00,(void *)0x0);
        return;
      }
    }
  }
  uVar13 = func_0x00e899f0();
  text = (UIDialog *)((ulonglong)uVar13 >> 0x20);
  iVar10 = (int)uVar13;
  uStack_2c = 0x1eb709;
  __this_01 = (UIDialog *)0x141e430;
  piStack_30 = (int *)(auStack_80 + 0x78);
  if (cRam0141e430 == '\0') {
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
    cRam0141e430 = '\x01';
  }
  pvStack_5c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_58 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_54 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_60 = (void *)0x0;
  if (*(UIPanelX **)(iVar10 + 0x48) != (UIPanelX *)0x0) {
    __this_01 = (UIDialog *)0x0;
    UIPanelX::Clear(*(UIPanelX **)(iVar10 + 0x48),(void *)0x0);
    *(undefined4 *)(iVar10 + 0x48) = 0;
  }
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    __this_01 = pRVar5->vUI;
  }
  __this_03 = text;
  pvVar7 = extraout_r3;
  method_01 = extraout_r2;
  if (pRVar5 != (Res2DManager *)0x0 && __this_01 != (UIDialog *)0x0) {
    if ((uint)__this_01->m_Id < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r8 = (UnitUI *)(__this_01->m_textShowRect).m_Height;
    __this_03 = *(UIDialog **)(iVar10 + 0x3c);
    __this_01 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(__this_01,(UIStateManager *)__this_03,2,(void *)0x0);
    *(UIDialog **)(iVar10 + 0x48) = __this_01;
    method_01 = extraout_r2;
    if (__this_01 != (UIDialog *)0x0) {
      UIDialog::Create(__this_01,(void *)0x0);
      *(char *)(iVar10 + 0x4c) = (char)extraout_r3;
      method_01 = extraout_r2;
      if (*(int *)(iVar10 + 0x48) != 0) {
        func_0x00e97d5c(&uStack_50,0xe);
        (*(code *)*puStack_4c)(uStack_50);
        __this_01 = (UIDialog *)PTR_DAT_0127e7f0;
        __this_03 = *(UIDialog **)(iVar10 + 0x48);
        iVar6 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)__this_01;
        }
        method_01 = extraout_r2;
        if (__this_03 != (UIDialog *)0x0) {
          __this_01 = (UIDialog *)0x0;
          UIDialog::AddBGFrame
                    (__this_03,unaff_r8,0,*(byte *)(*(int *)(iVar6 + 0x50) + 0x2a),
                     *(byte *)(*(int *)(iVar6 + 0x50) + 0x2b),(void *)0x0);
          method_01 = extraout_r2;
          if (unaff_r8 != (UnitUI *)0x0) {
            __this_03 = *(UIDialog **)(iVar10 + 0x48);
            UVar12 = UnitUI::GetModulePositionRect
                               ((UnitUI *)(auStack_80 + 0x10),(int)unaff_r8,0,0,(void *)0x3);
            method_01 = extraout_r2;
            if (__this_03 != (UIDialog *)0x0) {
              UIDialog::AddBGImage
                        (__this_03,UVar12,(UnitUI *)auStack_80._16_4_,(int)pvStack_6c,bStack_68,
                         pvStack_64);
              puVar1 = PTR_DAT_0127ca38;
              __this_01 = *(UIDialog **)PTR_DAT_0127ca38;
              func_0x00e87108(__this_01);
              pvVar7 = (void *)func_0x00e860a0(__this_01,2);
              method_01 = (void **)puVar1;
              if (pvVar7 != (void *)0x0) {
                uVar8 = *(uint *)((int)pvVar7 + 0xc);
                if (uVar8 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar8 = *(uint *)((int)pvVar7 + 0xc);
                }
                *(undefined1 *)((int)pvVar7 + 0x10) = 1;
                if (uVar8 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)pvVar7 + 0x11) = 5;
                __this_01 = *(UIDialog **)puVar1;
                func_0x00e87108(__this_01);
                __this_03 = (UIDialog *)func_0x00e860a0(__this_01,2);
                if (__this_03 != (UIDialog *)0x0) {
                  pvVar9 = (void *)__this_03->m_Id;
                  if (pvVar9 == (void *)0x0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar9 = (void *)__this_03->m_Id;
                  }
                  *(undefined1 *)&(__this_03->m_Rect).m_XMin = 2;
                  if (pvVar9 < (void *)0x2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined1 *)((int)&(__this_03->m_Rect).m_XMin + 1) = 6;
                  if (*(UIDialog **)(iVar10 + 0x48) != (UIDialog *)0x0) {
                    method_01 = (void **)0x0;
                    __this_01 = (UIDialog *)0x4;
                    UIDialog::AddButton(*(UIDialog **)(iVar10 + 0x48),0,0,unaff_r8,4,pvVar7,
                                        (void *)0x0);
                    if (*(UIDialog **)(iVar10 + 0x48) != (UIDialog *)0x0) {
                      UIDialog::AddButton(*(UIDialog **)(iVar10 + 0x48),0,1,unaff_r8,4,__this_03,
                                          (void *)0x0);
                      pUVar11 = *(UIDialog **)(iVar10 + 0x48);
                      UVar12 = UnitUI::GetModulePositionRect
                                         ((UnitUI *)auStack_80,(int)unaff_r8,0,0,(void *)0x5);
                      __this_01 = (UIDialog *)0x0;
                      if (pUVar11 != (UIDialog *)0x0) {
                        UIDialog::SetButtonPosition(pUVar11,0,UVar12,(void *)auStack_80._0_4_);
                        __this_01 = *(UIDialog **)puVar1;
                        func_0x00e87108(__this_01);
                        pvVar7 = (void *)func_0x00e860a0(__this_01,2);
                        __this_03 = (UIDialog *)puVar1;
                        if (pvVar7 != (void *)0x0) {
                          if (*(uint *)((int)pvVar7 + 0xc) < 2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)((int)pvVar7 + 0x11) = 3;
                          __this_01 = *(UIDialog **)puVar1;
                          func_0x00e87108(__this_01);
                          __this_03 = (UIDialog *)func_0x00e860a0(__this_01,2);
                          if (__this_03 != (UIDialog *)0x0) {
                            pvVar9 = (void *)__this_03->m_Id;
                            if (pvVar9 == (void *)0x0) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              pvVar9 = (void *)__this_03->m_Id;
                            }
                            *(undefined1 *)&(__this_03->m_Rect).m_XMin = 2;
                            if (pvVar9 < (void *)0x2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)((int)&(__this_03->m_Rect).m_XMin + 1) = 4;
                            if (*(UIDialog **)(iVar10 + 0x48) != (UIDialog *)0x0) {
                              method_01 = (void **)0x0;
                              UIDialog::AddButton(*(UIDialog **)(iVar10 + 0x48),1,0,unaff_r8,4,
                                                  pvVar7,(void *)0x0);
                              if (*(UIDialog **)(iVar10 + 0x48) != (UIDialog *)0x0) {
                                pvVar7 = (void *)0x4;
                                UIDialog::AddButton(*(UIDialog **)(iVar10 + 0x48),1,1,unaff_r8,4,
                                                    __this_03,(void *)0x0);
                                pUVar11 = *(UIDialog **)(iVar10 + 0x48);
                                UVar12 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)(auStack_a0 + 0x10),(int)unaff_r8,0,0,
                                                    (void *)0x6);
                                __this_01 = (UIDialog *)0x0;
                                if (pUVar11 != (UIDialog *)0x0) {
                                  UIDialog::SetButtonPosition
                                            (pUVar11,1,UVar12,(void *)auStack_a0._16_4_);
                                  UVar12 = UnitUI::GetModulePositionRect
                                                     ((UnitUI *)auStack_a0,(int)unaff_r8,0,0,
                                                      (void *)0x4);
                                  method_01 = &pvStack_60;
                                  pvStack_60 = (void *)auStack_a0._0_4_;
                                  pvStack_5c = (void *)auStack_a0._4_4_;
                                  pAStack_58 = (Anim *)auStack_a0._8_4_;
                                  pFStack_54 = (Frame *)auStack_a0._12_4_;
                                  pUVar11 = *(UIDialog **)(iVar10 + 0x48);
                                  UVar12.m_XMin = UnityEngine.Rect::get_x(UVar12,method_01);
                                  UVar12.m_YMin = (float)extraout_var._0_4_;
                                  UVar12.m_Width = (float)extraout_var._4_4_;
                                  UVar12.m_Height = (float)extraout_var._8_4_;
                                  __this_04.m_XMin = UnityEngine.Rect::get_y(UVar12,method_01);
                                  __this_04.m_YMin = (float)extraout_var_00._0_4_;
                                  __this_04.m_Width = (float)extraout_var_00._4_4_;
                                  __this_04.m_Height = (float)extraout_var_00._8_4_;
                                  __this_05.m_XMin =
                                       UnityEngine.Rect::get_width(__this_04,method_01);
                                  __this_05.m_YMin = (float)extraout_var_01._0_4_;
                                  __this_05.m_Width = (float)extraout_var_01._4_4_;
                                  __this_05.m_Height = (float)extraout_var_01._8_4_;
                                  UnityEngine.Rect::get_height(__this_05,method_01);
                                  __this_03 = (UIDialog *)0x0;
                                  __this_01 = extraout_r0;
                                  pvVar7 = extraout_r0_00;
                                  unaff_r8 = method_00;
                                  if (pUVar11 != (UIDialog *)0x0) {
                                    color._8_8_ = extraout_var_02._4_8_;
                                    color.g = x;
                                    color.r = x;
                                    UIDialog::SetTextShowRect
                                              (pUVar11,x,x,extraout_var_02._4_4_,
                                               extraout_var_02._8_4_,method_00);
                                    __this_01 = (UIDialog *)PTR_DAT_0127ccd8;
                                    __this_03 = *(UIDialog **)(iVar10 + 0x48);
                                    iVar6 = *(int *)PTR_DAT_0127ccd8;
                                    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar6 + 0x60) == 0)) {
                                      color.r = (float)func_0x00e97f1c();
                                      color.g = (float)extraout_var_03._0_4_;
                                      color.b = (float)extraout_var_03._4_4_;
                                      color.a = (float)extraout_var_03._8_4_;
                                      iVar6 = *(int *)__this_01;
                                    }
                                    if (__this_03 != (UIDialog *)0x0) {
                                      iVar6 = *(int *)(iVar6 + 0x50);
                                      __this_01 = (UIDialog *)0x0;
                                      pvVar7 = *(void **)(iVar6 + 0x15c);
                                      UIDialog::SetText(__this_03,
                                                        *(System_String **)PTR_DAT_0127d408,
                                                        (System_String *)text,color,
                                                        *(int *)(iVar6 + 0x154),
                                                        *(void **)(iVar6 + 0x158));
                                      if (*(UIDialog **)(iVar10 + 0x48) != (UIDialog *)0x0) {
                                        UIDialog::SetBlock(*(UIDialog **)(iVar10 + 0x48),false,
                                                           (void *)0x0);
                                        uVar3 = *(undefined4 *)(iVar10 + 0x48);
                                        func_0x00e97d5c(&uStack_50,0xf,iVar10);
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
  }
  func_0x00e899f0();
  uStackY_c0 = 0x1ebb71;
  pUStackY_dc = unaff_r8;
  iStackY_d8 = iVar10;
  ppvStackY_d4 = method_01;
  pUStackY_d0 = __this_01;
  pUStackY_cc = __this_03;
  pvStackY_c8 = pvVar7;
  ppiStackY_c4 = &piStack_30;
  if (cRam0141e3ec == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x6e);
    cRam0141e3ec = '\x01';
    *(undefined4 *)PTR_DAT_0127c640 = uVar3;
  }
  puVar1 = PTR_DAT_0127c380;
  iVar10 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar1;
  }
  pvVar9 = (void *)**(undefined4 **)(iVar10 + 0x50);
  iVar10 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
  puVar2 = PTR_DAT_0127c640;
  auStackY_e0[0] = (undefined2)iVar10;
  pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,auStackY_e0);
  pSVar4 = System.String::Concat((void *)0x0,pvVar9,pvVar7,(void *)0x0);
  iVar10 = extraout_r1;
  if (0 < extraout_r1) {
    do {
      iVar6 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
      auStackY_e4[0] = (undefined2)iVar6;
      pvVar7 = (void *)func_0x00e91990(*(undefined4 *)puVar2,auStackY_e4);
      iVar6 = *(int *)puVar1;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = System.String::Concat((void *)0x0,pSVar4,pvVar7,(void *)0x0);
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  return;
}
