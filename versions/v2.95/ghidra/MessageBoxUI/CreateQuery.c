// MessageBoxUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MessageBoxUI__CreateQuery (MessageBoxUI_o* __this, System_String_o* msg, uint8_t flag, uint8_t eventID, const MethodInfo* method);
// RVA 0x1da518

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::CreateQuery
               (MessageBoxUI *__this,System_String *msg,byte flag,byte eventID,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  UIDialog *pUVar4;
  int iVar5;
  uint uVar6;
  void *pvVar7;
  void *method_00;
  float x;
  CustomizeUI *__this_00;
  void *method_01;
  void *pvVar8;
  UIStateManager *stateMgr;
  UnitUI *ui;
  UnityEngine_Rect UVar9;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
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
  undefined4 *puStack_24;
  
  pvVar8 = (void *)0x141e428;
  if (cRam0141e428 == '\0') {
    uVar2 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar2;
    cRam0141e428 = '\x01';
  }
  pvStack_34 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_30 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_2c = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_38 = (void *)0x0;
  if (__this->m_message != (UIDialog *)0x0) {
    pvVar8 = (void *)0x0;
    UIPanelX::Clear((UIPanelX *)__this->m_message,(void *)0x0);
    __this->m_message = (UIDialog *)0x0;
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    pvVar8 = pRVar3->vUI;
  }
  if (pRVar3 != (Res2DManager *)0x0 && pvVar8 != (void *)0x0) {
    if (*(uint *)((int)pvVar8 + 0xc) < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = *(UnitUI **)((int)pvVar8 + 0x6c);
    stateMgr = __this->stateMgr;
    pUVar4 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(pUVar4,stateMgr,2,(void *)0x0);
    __this->m_message = pUVar4;
    if (pUVar4 != (UIDialog *)0x0) {
      UIDialog::Create(pUVar4,(void *)0x0);
      __this->m_eventID = eventID;
      if (__this->m_message != (UIDialog *)0x0) {
        func_0x00e97d5c(&uStack_28,0xe);
        (*(code *)*puStack_24)(uStack_28);
        puVar1 = PTR_DAT_0127e7f0;
        pUVar4 = __this->m_message;
        iVar5 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        if ((pUVar4 != (UIDialog *)0x0) &&
           (UIDialog::AddBGFrame
                      (pUVar4,ui,0,*(byte *)(*(int *)(iVar5 + 0x50) + 0x2a),
                       *(byte *)(*(int *)(iVar5 + 0x50) + 0x2b),(void *)0x0), ui != (UnitUI *)0x0))
        {
          pUVar4 = __this->m_message;
          UVar9 = UnitUI::GetModulePositionRect
                            ((UnitUI *)(auStack_58 + 0x10),(int)ui,0,0,(void *)0x3);
          if (pUVar4 != (UIDialog *)0x0) {
            UIDialog::AddBGImage
                      (pUVar4,UVar9,(UnitUI *)auStack_58._16_4_,(int)pvStack_44,bStack_40,pvStack_3c
                      );
            puVar1 = PTR_DAT_0127ca38;
            uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
            func_0x00e87108(uVar2);
            pvVar8 = (void *)func_0x00e860a0(uVar2,2);
            if (pvVar8 != (void *)0x0) {
              uVar6 = *(uint *)((int)pvVar8 + 0xc);
              if (uVar6 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar6 = *(uint *)((int)pvVar8 + 0xc);
              }
              *(undefined1 *)((int)pvVar8 + 0x10) = 1;
              if (uVar6 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar8 + 0x11) = 5;
              uVar2 = *(undefined4 *)puVar1;
              func_0x00e87108(uVar2);
              pvVar7 = (void *)func_0x00e860a0(uVar2,2);
              if (pvVar7 != (void *)0x0) {
                uVar6 = *(uint *)((int)pvVar7 + 0xc);
                if (uVar6 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar6 = *(uint *)((int)pvVar7 + 0xc);
                }
                *(undefined1 *)((int)pvVar7 + 0x10) = 2;
                if (uVar6 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)pvVar7 + 0x11) = 6;
                if (__this->m_message != (UIDialog *)0x0) {
                  UIDialog::AddButton(__this->m_message,0,0,ui,2,pvVar8,(void *)0x0);
                  if (__this->m_message != (UIDialog *)0x0) {
                    UIDialog::AddButton(__this->m_message,0,1,ui,2,pvVar7,(void *)0x0);
                    pUVar4 = __this->m_message;
                    UVar9 = UnitUI::GetModulePositionRect
                                      ((UnitUI *)auStack_58,(int)ui,0,0,(void *)0x5);
                    if (pUVar4 != (UIDialog *)0x0) {
                      UIDialog::SetButtonPosition(pUVar4,0,UVar9,(void *)auStack_58._0_4_);
                      uVar2 = *(undefined4 *)puVar1;
                      func_0x00e87108(uVar2);
                      pvVar8 = (void *)func_0x00e860a0(uVar2,2);
                      if (pvVar8 != (void *)0x0) {
                        if (*(uint *)((int)pvVar8 + 0xc) < 2) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        *(undefined1 *)((int)pvVar8 + 0x11) = 3;
                        uVar2 = *(undefined4 *)puVar1;
                        func_0x00e87108(uVar2);
                        pvVar7 = (void *)func_0x00e860a0(uVar2,2);
                        if (pvVar7 != (void *)0x0) {
                          uVar6 = *(uint *)((int)pvVar7 + 0xc);
                          if (uVar6 == 0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            uVar6 = *(uint *)((int)pvVar7 + 0xc);
                          }
                          *(undefined1 *)((int)pvVar7 + 0x10) = 2;
                          if (uVar6 < 2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)((int)pvVar7 + 0x11) = 4;
                          if (__this->m_message != (UIDialog *)0x0) {
                            UIDialog::AddButton(__this->m_message,1,0,ui,2,pvVar8,(void *)0x0);
                            if (__this->m_message != (UIDialog *)0x0) {
                              UIDialog::AddButton(__this->m_message,1,1,ui,2,pvVar7,(void *)0x0);
                              pUVar4 = __this->m_message;
                              UVar9 = UnitUI::GetModulePositionRect
                                                ((UnitUI *)(auStack_78 + 0x10),(int)ui,0,0,
                                                 (void *)0x6);
                              if (pUVar4 != (UIDialog *)0x0) {
                                UIDialog::SetButtonPosition
                                          (pUVar4,1,UVar9,(void *)auStack_78._16_4_);
                                UVar9 = UnitUI::GetModulePositionRect
                                                  ((UnitUI *)auStack_78,(int)ui,0,0,(void *)0x4);
                                pvStack_38 = (void *)auStack_78._0_4_;
                                pvStack_34 = (void *)auStack_78._4_4_;
                                pAStack_30 = (Anim *)auStack_78._8_4_;
                                pFStack_2c = (Frame *)auStack_78._12_4_;
                                pUVar4 = __this->m_message;
                                UVar9.m_XMin = UnityEngine.Rect::get_x(UVar9,&pvStack_38);
                                UVar9.m_YMin = (float)extraout_var._0_4_;
                                UVar9.m_Width = (float)extraout_var._4_4_;
                                UVar9.m_Height = (float)extraout_var._8_4_;
                                __this_01.m_XMin = UnityEngine.Rect::get_y(UVar9,&pvStack_38);
                                __this_01.m_YMin = (float)extraout_var_00._0_4_;
                                __this_01.m_Width = (float)extraout_var_00._4_4_;
                                __this_01.m_Height = (float)extraout_var_00._8_4_;
                                __this_02.m_XMin =
                                     UnityEngine.Rect::get_width(__this_01,&pvStack_38);
                                __this_02.m_YMin = (float)extraout_var_01._0_4_;
                                __this_02.m_Width = (float)extraout_var_01._4_4_;
                                __this_02.m_Height = (float)extraout_var_01._8_4_;
                                UnityEngine.Rect::get_height(__this_02,&pvStack_38);
                                if (pUVar4 != (UIDialog *)0x0) {
                                  color._8_8_ = extraout_var_02._4_8_;
                                  color.g = x;
                                  color.r = x;
                                  UIDialog::SetTextShowRect
                                            (pUVar4,x,x,extraout_var_02._4_4_,extraout_var_02._8_4_,
                                             method_00);
                                  puVar1 = PTR_DAT_0127ccd8;
                                  pUVar4 = __this->m_message;
                                  iVar5 = *(int *)PTR_DAT_0127ccd8;
                                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar5 + 0x60) == 0)) {
                                    color.r = (float)func_0x00e97f1c();
                                    color.g = (float)extraout_var_03._0_4_;
                                    color.b = (float)extraout_var_03._4_4_;
                                    color.a = (float)extraout_var_03._8_4_;
                                    iVar5 = *(int *)puVar1;
                                  }
                                  if (pUVar4 != (UIDialog *)0x0) {
                                    UIDialog::SetText(pUVar4,*(System_String **)PTR_DAT_0127d408,msg
                                                      ,color,*(int *)(*(int *)(iVar5 + 0x50) + 0x154
                                                                     ),
                                                      *(void **)(*(int *)(iVar5 + 0x50) + 0x158));
                                    if (__this->m_message != (UIDialog *)0x0) {
                                      UIDialog::SetBlock(__this->m_message,false,(void *)0x0);
                                      pUVar4 = __this->m_message;
                                      func_0x00e97d5c(&uStack_28,0xf,__this);
                                      (*(code *)*puStack_24)(uStack_28,pUVar4);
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
  __this_00 = (CustomizeUI *)func_0x00e899f0();
  CustomizeUI::SetAvatars(__this_00,__this_00->curTag,method_01);
  __this_00->mNeedUpdateDescrition = true;
  return;
}
