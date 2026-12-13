// MessageBoxUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MessageBoxUI__CreateConfirmMovie (MessageBoxUI_o* __this, System_String_o* msg, uint8_t flag, uint8_t eventID, const MethodInfo* method);
// RVA 0x1d9f64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::CreateConfirmMovie
               (MessageBoxUI *__this,System_String *msg,byte flag,byte eventID,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  void *pvVar7;
  void *method_00;
  UIDialog *extraout_r0;
  float x;
  System_String *date;
  GameApp *__this_00;
  System_String *format;
  UIDialog *pUVar8;
  UIDialog *pUVar9;
  UIDialog *unaff_r5;
  UserState *__this_01;
  UnitUI *ui;
  UnityEngine_Rect UVar10;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  System_DateTime __this_04;
  System_DateTime aSStackY_6bc [128];
  void *in_stack_ffffff44;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  UIDialog *pUStack_a4;
  UIDialog *pUStack_a0;
  undefined1 *puStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [20];
  void *pvStack_44;
  byte bStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  Anim *pAStack_30;
  Frame *pFStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pUVar8 = (UIDialog *)0x141e438;
  if (cRam0141e438 == '\0') {
    uVar2 = func_0x00e8e7f8(0x391,msg,flag);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar2;
    cRam0141e438 = '\x01';
  }
  pvStack_34 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_30 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_2c = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_38 = (void *)0x0;
  if (__this->m_message != (UIDialog *)0x0) {
    pUVar8 = (UIDialog *)0x0;
    UIPanelX::Clear((UIPanelX *)__this->m_message,(void *)0x0);
    __this->m_message = (UIDialog *)0x0;
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    pUVar8 = pRVar3->vUI;
  }
  if (pRVar3 != (Res2DManager *)0x0 && pUVar8 != (UIDialog *)0x0) {
    if ((uint)pUVar8->m_Id < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = (UnitUI *)(pUVar8->m_textShowRect).m_Height;
    unaff_r5 = (UIDialog *)__this->stateMgr;
    pUVar8 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(pUVar8,(UIStateManager *)unaff_r5,2,(void *)0x0);
    __this->m_message = pUVar8;
    if (pUVar8 != (UIDialog *)0x0) {
      UIDialog::Create(pUVar8,(void *)0x0);
      __this->m_eventID = eventID;
      if (__this->m_message != (UIDialog *)0x0) {
        func_0x00e97d5c(&uStack_28,0xe);
        (*(code *)*uStack_24)(uStack_28);
        pUVar8 = (UIDialog *)PTR_DAT_0127e7f0;
        unaff_r5 = __this->m_message;
        iVar4 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)pUVar8;
        }
        if ((unaff_r5 != (UIDialog *)0x0) &&
           (UIDialog::AddBGFrame
                      (unaff_r5,ui,0,*(byte *)(*(int *)(iVar4 + 0x50) + 0x2a),
                       *(byte *)(*(int *)(iVar4 + 0x50) + 0x2b),(void *)0x0), ui != (UnitUI *)0x0))
        {
          unaff_r5 = __this->m_message;
          UVar10 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_58 + 0x10),(int)ui,0,0,(void *)0x3);
          if (unaff_r5 != (UIDialog *)0x0) {
            UIDialog::AddBGImage
                      (unaff_r5,UVar10,(UnitUI *)auStack_58._16_4_,(int)pvStack_44,bStack_40,
                       pvStack_3c);
            puVar1 = PTR_DAT_0127ca38;
            pUVar8 = *(UIDialog **)PTR_DAT_0127ca38;
            func_0x00e87108(pUVar8);
            pvVar5 = (void *)func_0x00e860a0(pUVar8,2);
            if (pvVar5 != (void *)0x0) {
              uVar6 = *(uint *)((int)pvVar5 + 0xc);
              if (uVar6 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar6 = *(uint *)((int)pvVar5 + 0xc);
              }
              *(undefined1 *)((int)pvVar5 + 0x10) = 1;
              if (uVar6 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar5 + 0x11) = 5;
              pUVar8 = *(UIDialog **)puVar1;
              func_0x00e87108(pUVar8);
              unaff_r5 = (UIDialog *)func_0x00e860a0(pUVar8,2);
              if (unaff_r5 != (UIDialog *)0x0) {
                pvVar7 = (void *)unaff_r5->m_Id;
                if (pvVar7 == (void *)0x0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar7 = (void *)unaff_r5->m_Id;
                }
                *(undefined1 *)&(unaff_r5->m_Rect).m_XMin = 2;
                if (pvVar7 < (void *)0x2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)&(unaff_r5->m_Rect).m_XMin + 1) = 6;
                if (__this->m_message != (UIDialog *)0x0) {
                  pUVar8 = (UIDialog *)0x2;
                  UIDialog::AddButton(__this->m_message,0,0,ui,2,pvVar5,(void *)0x0);
                  if (__this->m_message != (UIDialog *)0x0) {
                    UIDialog::AddButton(__this->m_message,0,1,ui,2,unaff_r5,(void *)0x0);
                    pUVar9 = __this->m_message;
                    UVar10 = UnitUI::GetModulePositionRect
                                       ((UnitUI *)auStack_58,(int)ui,0,0,(void *)0x5);
                    pUVar8 = (UIDialog *)0x0;
                    if (pUVar9 != (UIDialog *)0x0) {
                      UIDialog::SetButtonPosition(pUVar9,0,UVar10,(void *)auStack_58._0_4_);
                      pUVar8 = *(UIDialog **)puVar1;
                      func_0x00e87108(pUVar8);
                      pvVar5 = (void *)func_0x00e860a0(pUVar8,2);
                      if (pvVar5 != (void *)0x0) {
                        if (*(uint *)((int)pvVar5 + 0xc) < 2) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        *(undefined1 *)((int)pvVar5 + 0x11) = 3;
                        pUVar8 = *(UIDialog **)puVar1;
                        func_0x00e87108(pUVar8);
                        unaff_r5 = (UIDialog *)func_0x00e860a0(pUVar8,2);
                        if (unaff_r5 != (UIDialog *)0x0) {
                          pvVar7 = (void *)unaff_r5->m_Id;
                          if (pvVar7 == (void *)0x0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            pvVar7 = (void *)unaff_r5->m_Id;
                          }
                          *(undefined1 *)&(unaff_r5->m_Rect).m_XMin = 2;
                          if (pvVar7 < (void *)0x2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)((int)&(unaff_r5->m_Rect).m_XMin + 1) = 4;
                          if (__this->m_message != (UIDialog *)0x0) {
                            pUVar8 = (UIDialog *)0x2;
                            UIDialog::AddButton(__this->m_message,1,0,ui,2,pvVar5,(void *)0x0);
                            if (__this->m_message != (UIDialog *)0x0) {
                              UIDialog::AddButton(__this->m_message,1,1,ui,2,unaff_r5,(void *)0x0);
                              pUVar9 = __this->m_message;
                              UVar10 = UnitUI::GetModulePositionRect
                                                 ((UnitUI *)(auStack_78 + 0x10),(int)ui,0,0,
                                                  (void *)0x6);
                              pUVar8 = (UIDialog *)0x0;
                              if (pUVar9 != (UIDialog *)0x0) {
                                UIDialog::SetButtonPosition
                                          (pUVar9,1,UVar10,(void *)auStack_78._16_4_);
                                UVar10 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)auStack_78,(int)ui,0,0,(void *)0x4);
                                pvStack_38 = (void *)auStack_78._0_4_;
                                pvStack_34 = (void *)auStack_78._4_4_;
                                pAStack_30 = (Anim *)auStack_78._8_4_;
                                pFStack_2c = (Frame *)auStack_78._12_4_;
                                pUVar9 = __this->m_message;
                                UVar10.m_XMin = UnityEngine.Rect::get_x(UVar10,&pvStack_38);
                                UVar10.m_YMin = (float)extraout_var._0_4_;
                                UVar10.m_Width = (float)extraout_var._4_4_;
                                UVar10.m_Height = (float)extraout_var._8_4_;
                                __this_02.m_XMin = UnityEngine.Rect::get_y(UVar10,&pvStack_38);
                                __this_02.m_YMin = (float)extraout_var_00._0_4_;
                                __this_02.m_Width = (float)extraout_var_00._4_4_;
                                __this_02.m_Height = (float)extraout_var_00._8_4_;
                                __this_03.m_XMin =
                                     UnityEngine.Rect::get_width(__this_02,&pvStack_38);
                                __this_03.m_YMin = (float)extraout_var_01._0_4_;
                                __this_03.m_Width = (float)extraout_var_01._4_4_;
                                __this_03.m_Height = (float)extraout_var_01._8_4_;
                                UnityEngine.Rect::get_height(__this_03,&pvStack_38);
                                unaff_r5 = (UIDialog *)0x0;
                                pUVar8 = extraout_r0;
                                if (pUVar9 != (UIDialog *)0x0) {
                                  color._8_8_ = extraout_var_02._4_8_;
                                  color.g = x;
                                  color.r = x;
                                  UIDialog::SetTextShowRect
                                            (pUVar9,x,x,extraout_var_02._4_4_,extraout_var_02._8_4_,
                                             method_00);
                                  pUVar8 = (UIDialog *)PTR_DAT_0127ccd8;
                                  unaff_r5 = __this->m_message;
                                  iVar4 = *(int *)PTR_DAT_0127ccd8;
                                  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar4 + 0x60) == 0)) {
                                    color.r = (float)func_0x00e97f1c();
                                    color.g = (float)extraout_var_03._0_4_;
                                    color.b = (float)extraout_var_03._4_4_;
                                    color.a = (float)extraout_var_03._8_4_;
                                    iVar4 = *(int *)pUVar8;
                                  }
                                  if (unaff_r5 != (UIDialog *)0x0) {
                                    pUVar8 = (UIDialog *)0x0;
                                    UIDialog::SetText(unaff_r5,*(System_String **)PTR_DAT_0127d408,
                                                      msg,color,
                                                      *(int *)(*(int *)(iVar4 + 0x50) + 0x154),
                                                      *(void **)(*(int *)(iVar4 + 0x50) + 0x158));
                                    if (__this->m_message != (UIDialog *)0x0) {
                                      UIDialog::SetBlock(__this->m_message,false,(void *)0x0);
                                      pUVar8 = __this->m_message;
                                      func_0x00e97d5c(&uStack_28,0xf,__this);
                                      (*(code *)*uStack_24)(uStack_28,pUVar8);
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
  iVar4 = func_0x00e899f0();
  uStack_98 = 0x1de3e3;
  pUStack_a4 = pUVar8;
  pUStack_a0 = unaff_r5;
  puStack_9c = auStack_58 + 0x50;
  if (cRam0141e340 == '\0') {
    uVar2 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4af);
    *(undefined4 *)PTR_DAT_0127f098 = uVar2;
    uVar2 = func_0x00e8f1d0(0x494);
    *(undefined4 *)PTR_DAT_0127f038 = uVar2;
    cRam0141e340 = '\x01';
  }
  uStack_b0 = 0;
  uStack_a8 = 0;
  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f098,(void *)0x0);
  __this_01 = *(UserState **)(iVar4 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(aSStackY_6bc + 0x80,(void *)0x0,(void *)0x0);
  __this_04.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
  __this_04.ticks._ticks._0_4_ = &uStack_b0;
  __this_04.kind = 0;
  date = System.DateTime::ToString(__this_04,format,in_stack_ffffff44);
  if (__this_01 != (UserState *)0x0) {
    UserState::SetShowMovieDate(__this_01,date,(void *)0x0);
    if (*(UserState **)(iVar4 + 0xc) != (UserState *)0x0) {
      UserState::AddShowMovieTime(*(UserState **)(iVar4 + 0xc),(void *)0x0);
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
  func_0x00e899f0();
  return;
}
