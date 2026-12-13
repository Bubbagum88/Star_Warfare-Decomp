// MessageBoxUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MessageBoxUI__CreateQueryGuest (MessageBoxUI_o* __this, System_String_o* msg, uint8_t flag, uint8_t eventID, const MethodInfo* method);
// RVA 0x1e7708

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::CreateQueryGuest
               (MessageBoxUI *__this,System_String *msg,byte flag,byte eventID,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  void *pvVar8;
  UnitUI *method_00;
  UIDialog *extraout_r0;
  void *extraout_r0_00;
  float x;
  System_String *arg0;
  int iVar9;
  int extraout_r1;
  UIDialog *pUVar10;
  UIDialog *pUVar11;
  UIDialog *__this_00;
  UnitUI *unaff_r8;
  void **method_01;
  UnityEngine_Rect UVar12;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined2 auStackY_bc [2];
  undefined2 auStackY_b8 [2];
  UnitUI *pUStackY_b4;
  MessageBoxUI *pMStackY_b0;
  void **ppvStackY_ac;
  UIDialog *pUStackY_a8;
  UIDialog *pUStackY_a4;
  void *pvStackY_a0;
  undefined1 *puStackY_9c;
  undefined4 uStackY_98;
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
  
  pvVar6 = (void *)(uint)eventID;
  method_01 = (void **)(uint)flag;
  pUVar10 = (UIDialog *)0x141e430;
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
  pvStack_34 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_30 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_2c = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_38 = (void *)0x0;
  if (__this->m_message != (UIDialog *)0x0) {
    pUVar10 = (UIDialog *)0x0;
    UIPanelX::Clear((UIPanelX *)__this->m_message,(void *)0x0);
    __this->m_message = (UIDialog *)0x0;
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    pUVar10 = pRVar4->vUI;
  }
  __this_00 = (UIDialog *)msg;
  if (pRVar4 != (Res2DManager *)0x0 && pUVar10 != (UIDialog *)0x0) {
    if ((uint)pUVar10->m_Id < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r8 = (UnitUI *)(pUVar10->m_textShowRect).m_Height;
    __this_00 = (UIDialog *)__this->stateMgr;
    pUVar10 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(pUVar10,(UIStateManager *)__this_00,2,(void *)0x0);
    __this->m_message = pUVar10;
    if (pUVar10 != (UIDialog *)0x0) {
      UIDialog::Create(pUVar10,(void *)0x0);
      __this->m_eventID = eventID;
      if (__this->m_message != (UIDialog *)0x0) {
        func_0x00e97d5c(&uStack_28,0xe);
        (*(code *)*uStack_24)(uStack_28);
        pUVar10 = (UIDialog *)PTR_DAT_0127e7f0;
        __this_00 = __this->m_message;
        iVar5 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)pUVar10;
        }
        if (__this_00 != (UIDialog *)0x0) {
          pUVar10 = (UIDialog *)0x0;
          UIDialog::AddBGFrame
                    (__this_00,unaff_r8,0,*(byte *)(*(int *)(iVar5 + 0x50) + 0x2a),
                     *(byte *)(*(int *)(iVar5 + 0x50) + 0x2b),(void *)0x0);
          if (unaff_r8 != (UnitUI *)0x0) {
            __this_00 = __this->m_message;
            UVar12 = UnitUI::GetModulePositionRect
                               ((UnitUI *)(auStack_58 + 0x10),(int)unaff_r8,0,0,(void *)0x3);
            if (__this_00 != (UIDialog *)0x0) {
              UIDialog::AddBGImage
                        (__this_00,UVar12,(UnitUI *)auStack_58._16_4_,(int)pvStack_44,bStack_40,
                         pvStack_3c);
              puVar1 = PTR_DAT_0127ca38;
              pUVar10 = *(UIDialog **)PTR_DAT_0127ca38;
              func_0x00e87108(pUVar10);
              pvVar6 = (void *)func_0x00e860a0(pUVar10,2);
              method_01 = (void **)puVar1;
              if (pvVar6 != (void *)0x0) {
                uVar7 = *(uint *)((int)pvVar6 + 0xc);
                if (uVar7 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar7 = *(uint *)((int)pvVar6 + 0xc);
                }
                *(undefined1 *)((int)pvVar6 + 0x10) = 1;
                if (uVar7 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)pvVar6 + 0x11) = 5;
                pUVar10 = *(UIDialog **)puVar1;
                func_0x00e87108(pUVar10);
                __this_00 = (UIDialog *)func_0x00e860a0(pUVar10,2);
                if (__this_00 != (UIDialog *)0x0) {
                  pvVar8 = (void *)__this_00->m_Id;
                  if (pvVar8 == (void *)0x0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar8 = (void *)__this_00->m_Id;
                  }
                  *(undefined1 *)&(__this_00->m_Rect).m_XMin = 2;
                  if (pvVar8 < (void *)0x2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined1 *)((int)&(__this_00->m_Rect).m_XMin + 1) = 6;
                  if (__this->m_message != (UIDialog *)0x0) {
                    method_01 = (void **)0x0;
                    pUVar10 = (UIDialog *)0x4;
                    UIDialog::AddButton(__this->m_message,0,0,unaff_r8,4,pvVar6,(void *)0x0);
                    if (__this->m_message != (UIDialog *)0x0) {
                      UIDialog::AddButton(__this->m_message,0,1,unaff_r8,4,__this_00,(void *)0x0);
                      pUVar11 = __this->m_message;
                      UVar12 = UnitUI::GetModulePositionRect
                                         ((UnitUI *)auStack_58,(int)unaff_r8,0,0,(void *)0x5);
                      pUVar10 = (UIDialog *)0x0;
                      if (pUVar11 != (UIDialog *)0x0) {
                        UIDialog::SetButtonPosition(pUVar11,0,UVar12,(void *)auStack_58._0_4_);
                        pUVar10 = *(UIDialog **)puVar1;
                        func_0x00e87108(pUVar10);
                        pvVar6 = (void *)func_0x00e860a0(pUVar10,2);
                        __this_00 = (UIDialog *)puVar1;
                        if (pvVar6 != (void *)0x0) {
                          if (*(uint *)((int)pvVar6 + 0xc) < 2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)((int)pvVar6 + 0x11) = 3;
                          pUVar10 = *(UIDialog **)puVar1;
                          func_0x00e87108(pUVar10);
                          __this_00 = (UIDialog *)func_0x00e860a0(pUVar10,2);
                          if (__this_00 != (UIDialog *)0x0) {
                            pvVar8 = (void *)__this_00->m_Id;
                            if (pvVar8 == (void *)0x0) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              pvVar8 = (void *)__this_00->m_Id;
                            }
                            *(undefined1 *)&(__this_00->m_Rect).m_XMin = 2;
                            if (pvVar8 < (void *)0x2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)((int)&(__this_00->m_Rect).m_XMin + 1) = 4;
                            if (__this->m_message != (UIDialog *)0x0) {
                              method_01 = (void **)0x0;
                              UIDialog::AddButton(__this->m_message,1,0,unaff_r8,4,pvVar6,
                                                  (void *)0x0);
                              if (__this->m_message != (UIDialog *)0x0) {
                                pvVar6 = (void *)0x4;
                                UIDialog::AddButton(__this->m_message,1,1,unaff_r8,4,__this_00,
                                                    (void *)0x0);
                                pUVar11 = __this->m_message;
                                UVar12 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)(auStack_78 + 0x10),(int)unaff_r8,0,0,
                                                    (void *)0x6);
                                pUVar10 = (UIDialog *)0x0;
                                if (pUVar11 != (UIDialog *)0x0) {
                                  UIDialog::SetButtonPosition
                                            (pUVar11,1,UVar12,(void *)auStack_78._16_4_);
                                  UVar12 = UnitUI::GetModulePositionRect
                                                     ((UnitUI *)auStack_78,(int)unaff_r8,0,0,
                                                      (void *)0x4);
                                  method_01 = &pvStack_38;
                                  pvStack_38 = (void *)auStack_78._0_4_;
                                  pvStack_34 = (void *)auStack_78._4_4_;
                                  pAStack_30 = (Anim *)auStack_78._8_4_;
                                  pFStack_2c = (Frame *)auStack_78._12_4_;
                                  pUVar11 = __this->m_message;
                                  UVar12.m_XMin = UnityEngine.Rect::get_x(UVar12,method_01);
                                  UVar12.m_YMin = (float)extraout_var._0_4_;
                                  UVar12.m_Width = (float)extraout_var._4_4_;
                                  UVar12.m_Height = (float)extraout_var._8_4_;
                                  __this_01.m_XMin = UnityEngine.Rect::get_y(UVar12,method_01);
                                  __this_01.m_YMin = (float)extraout_var_00._0_4_;
                                  __this_01.m_Width = (float)extraout_var_00._4_4_;
                                  __this_01.m_Height = (float)extraout_var_00._8_4_;
                                  __this_02.m_XMin =
                                       UnityEngine.Rect::get_width(__this_01,method_01);
                                  __this_02.m_YMin = (float)extraout_var_01._0_4_;
                                  __this_02.m_Width = (float)extraout_var_01._4_4_;
                                  __this_02.m_Height = (float)extraout_var_01._8_4_;
                                  UnityEngine.Rect::get_height(__this_02,method_01);
                                  __this_00 = (UIDialog *)0x0;
                                  pUVar10 = extraout_r0;
                                  pvVar6 = extraout_r0_00;
                                  unaff_r8 = method_00;
                                  if (pUVar11 != (UIDialog *)0x0) {
                                    color._8_8_ = extraout_var_02._4_8_;
                                    color.g = x;
                                    color.r = x;
                                    UIDialog::SetTextShowRect
                                              (pUVar11,x,x,extraout_var_02._4_4_,
                                               extraout_var_02._8_4_,method_00);
                                    pUVar10 = (UIDialog *)PTR_DAT_0127ccd8;
                                    __this_00 = __this->m_message;
                                    iVar5 = *(int *)PTR_DAT_0127ccd8;
                                    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar5 + 0x60) == 0)) {
                                      color.r = (float)func_0x00e97f1c();
                                      color.g = (float)extraout_var_03._0_4_;
                                      color.b = (float)extraout_var_03._4_4_;
                                      color.a = (float)extraout_var_03._8_4_;
                                      iVar5 = *(int *)pUVar10;
                                    }
                                    if (__this_00 != (UIDialog *)0x0) {
                                      iVar5 = *(int *)(iVar5 + 0x50);
                                      pUVar10 = (UIDialog *)0x0;
                                      pvVar6 = *(void **)(iVar5 + 0x15c);
                                      UIDialog::SetText(__this_00,
                                                        *(System_String **)PTR_DAT_0127d408,msg,
                                                        color,*(int *)(iVar5 + 0x154),
                                                        *(void **)(iVar5 + 0x158));
                                      if (__this->m_message != (UIDialog *)0x0) {
                                        UIDialog::SetBlock(__this->m_message,false,(void *)0x0);
                                        pUVar10 = __this->m_message;
                                        func_0x00e97d5c(&uStack_28,0xf,__this);
                                        (*(code *)*uStack_24)(uStack_28,pUVar10);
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
  uStackY_98 = 0x1ebb71;
  pUStackY_b4 = unaff_r8;
  pMStackY_b0 = __this;
  ppvStackY_ac = method_01;
  pUStackY_a8 = pUVar10;
  pUStackY_a4 = __this_00;
  pvStackY_a0 = pvVar6;
  puStackY_9c = auStack_58 + 0x50;
  if (cRam0141e3ec == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x6e);
    cRam0141e3ec = '\x01';
    *(undefined4 *)PTR_DAT_0127c640 = uVar3;
  }
  puVar1 = PTR_DAT_0127c380;
  iVar5 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  pvVar8 = (void *)**(undefined4 **)(iVar5 + 0x50);
  iVar5 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
  puVar2 = PTR_DAT_0127c640;
  auStackY_b8[0] = (undefined2)iVar5;
  pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,auStackY_b8);
  arg0 = System.String::Concat((void *)0x0,pvVar8,pvVar6,(void *)0x0);
  iVar5 = extraout_r1;
  if (0 < extraout_r1) {
    do {
      iVar9 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
      auStackY_bc[0] = (undefined2)iVar9;
      pvVar6 = (void *)func_0x00e91990(*(undefined4 *)puVar2,auStackY_bc);
      iVar9 = *(int *)puVar1;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      arg0 = System.String::Concat((void *)0x0,arg0,pvVar6,(void *)0x0);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}
