// ShopAndCustomize - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ShopAndCustomize__ShowMsgTwitterPosted (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x2604a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::ShowMsgTwitterPosted(ShopAndCustomize *__this,void *method)

{
  int *piVar1;
  undefined *puVar2;
  undefined4 uVar3;
  System_String *pSVar4;
  Res2DManager *pRVar5;
  int iVar6;
  void *module;
  void *pvVar7;
  CustomizeUI *method_00;
  UIDialog *extraout_r0;
  void *extraout_r0_00;
  float x;
  int iVar8;
  CustomizeUI *ui;
  StoreUI *pSVar9;
  UIDialog *text;
  UIDialog *extraout_r2;
  void *extraout_r3;
  UIDialog *__this_00;
  UIDialog *pUVar10;
  UIDialog *__this_01;
  MessageBoxUI *pMVar11;
  UnityEngine_Rect UVar12;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined8 uVar13;
  void *in_stack_ffffff24;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  CustomizeUI *pCStack_d0;
  UIDialog *pUStack_cc;
  UIDialog *pUStack_c8;
  void *pvStack_c4;
  int **ppiStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_9c [32];
  undefined1 auStack_7c [20];
  void *pvStack_68;
  byte bStack_64;
  Frame *pFStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  Anim *pAStack_54;
  Frame *pFStack_50;
  undefined4 uStack_4c;
  undefined4 *in_stack_ffffffb8;
  CustomizeUI *pCStack_44;
  undefined4 *in_stack_ffffffc0;
  int *piStack_2c;
  undefined4 uStack_28;
  void *in_stack_ffffffdc;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  piVar1 = (int *)(auStack_7c + 0x74);
  iVar8 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
  piStack_2c = piVar1;
  if (iVar8 != 3) {
    iVar8 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
    if (iVar8 != 4) {
      return;
    }
    pSVar9 = __this->storeUI;
    if (pSVar9 == (StoreUI *)0x0) {
      return;
    }
    if (cRam0141e630 == '\0') {
      uVar3 = func_0x00e8e7f8(0x123,0);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
      uVar3 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
      uVar3 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar3;
      uVar3 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar3;
      cRam0141e630 = '\x01';
    }
    if (pSVar9->msgUI == (MessageBoxUI *)0x0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar4 = UIConstant::GetMessage((void *)0x0,0x29,(void *)0x0);
    if (pSVar4 != (System_String *)0x0) {
      pSVar4 = System.String::Replace
                         (pSVar4,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      puVar2 = PTR_DAT_0127e7f0;
      pMVar11 = pSVar9->msgUI;
      iVar8 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar2;
      }
      if ((pMVar11 != (MessageBoxUI *)0x0) &&
         (MessageBoxUI::CreateConfirm
                    (pMVar11,pSVar4,*(byte *)(*(int *)(iVar8 + 0x50) + 0x2c),
                     *(byte *)(*(int *)(iVar8 + 0x50) + 0x17),in_stack_ffffffdc),
         pSVar9->msgUI != (MessageBoxUI *)0x0)) {
        func_0x00e97d5c(&uStack_20,0xe);
        (*(code *)*puStack_1c)(uStack_20);
        return;
      }
    }
    iVar8 = func_0x00e899f0();
    uStack_28 = 0x215e8b;
    if (cRam0141e634 == '\0') {
      uVar3 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
      uVar3 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
      uVar3 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar3;
      uVar3 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar3;
      cRam0141e634 = '\x01';
    }
    if (*(int *)(iVar8 + 0xb0) == 0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar4 = UIConstant::GetMessage((void *)0x0,0x26,(void *)0x0);
    if (pSVar4 != (System_String *)0x0) {
      pSVar4 = System.String::Replace
                         (pSVar4,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      puVar2 = PTR_DAT_0127e7f0;
      pMVar11 = *(MessageBoxUI **)(iVar8 + 0xb0);
      iVar6 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar2;
      }
      if ((pMVar11 != (MessageBoxUI *)0x0) &&
         (MessageBoxUI::CreateConfirm
                    (pMVar11,pSVar4,*(byte *)(*(int *)(iVar6 + 0x50) + 0x2c),
                     *(byte *)(*(int *)(iVar6 + 0x50) + 0x1a),in_stack_ffffffb8),
         *(int *)(iVar8 + 0xb0) != 0)) {
        func_0x00e97d5c(&pCStack_44,0xe);
        (*(code *)*in_stack_ffffffc0)(pCStack_44);
        return;
      }
    }
    func_0x00e899f0();
    return;
  }
  ui = __this->customizeUI;
  if (ui == (CustomizeUI *)0x0) {
    return;
  }
  if (cRam0141e354 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123,0);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar3;
    cRam0141e354 = '\x01';
  }
  if (ui->msgUI == (MessageBoxUI *)0x0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar4 = UIConstant::GetMessage((void *)0x0,0x29,(void *)0x0);
  if (pSVar4 != (System_String *)0x0) {
    pSVar4 = System.String::Replace
                       (pSVar4,*(System_String **)PTR_DAT_0127f0c8,
                        *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar2 = PTR_DAT_0127e7f0;
    pMVar11 = ui->msgUI;
    iVar8 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar2;
    }
    if ((pMVar11 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar11,pSVar4,*(byte *)(*(int *)(iVar8 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar8 + 0x50) + 0x17),in_stack_ffffffdc),
       ui->msgUI != (MessageBoxUI *)0x0)) {
      func_0x00e97d5c(&uStack_20,0xe);
      (*(code *)*puStack_1c)(uStack_20);
      return;
    }
  }
  uVar13 = func_0x00e899f0();
  text = (UIDialog *)((ulonglong)uVar13 >> 0x20);
  iVar8 = (int)uVar13;
  uStack_28 = 0x1df25f;
  __this_00 = (UIDialog *)0x141e434;
  pCStack_44 = ui;
  if (cRam0141e434 == '\0') {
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
    cRam0141e434 = '\x01';
  }
  pvStack_58 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_54 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_50 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_5c = (void *)0x0;
  if (*(UIPanelX **)(iVar8 + 0x48) != (UIPanelX *)0x0) {
    __this_00 = (UIDialog *)0x0;
    UIPanelX::Clear(*(UIPanelX **)(iVar8 + 0x48),(void *)0x0);
    *(undefined4 *)(iVar8 + 0x48) = 0;
  }
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    __this_00 = pRVar5->vUI;
  }
  __this_01 = text;
  module = extraout_r3;
  if (pRVar5 != (Res2DManager *)0x0 && __this_00 != (UIDialog *)0x0) {
    if ((uint)__this_00->m_Id < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = (CustomizeUI *)(__this_00->m_textShowRect).m_Height;
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 != (Res2DManager *)0x0) {
      __this_00 = pRVar5->vUI;
    }
    if (pRVar5 != (Res2DManager *)0x0 && __this_00 != (UIDialog *)0x0) {
      if ((uint)__this_00->m_Id < 0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_01 = *(UIDialog **)(iVar8 + 0x3c);
      __this_00 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
      UIDialog::_ctor(__this_00,(UIStateManager *)__this_01,1,(void *)0x0);
      *(UIDialog **)(iVar8 + 0x48) = __this_00;
      if (__this_00 != (UIDialog *)0x0) {
        UIDialog::Create(__this_00,(void *)0x0);
        *(char *)(iVar8 + 0x4c) = (char)extraout_r3;
        if (*(int *)(iVar8 + 0x48) != 0) {
          func_0x00e97d5c(&uStack_4c,0xe);
          (*(code *)*in_stack_ffffffb8)(uStack_4c);
          puVar2 = PTR_DAT_0127e7f0;
          __this_01 = *(UIDialog **)(iVar8 + 0x48);
          iVar6 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar2;
          }
          __this_00 = extraout_r2;
          if ((__this_01 != (UIDialog *)0x0) &&
             (UIDialog::AddBGFrame
                        (__this_01,(UnitUI *)ui,0,*(byte *)(*(int *)(iVar6 + 0x50) + 0x2a),
                         *(byte *)(*(int *)(iVar6 + 0x50) + 0x2b),(void *)0x0),
             ui != (CustomizeUI *)0x0)) {
            __this_01 = *(UIDialog **)(iVar8 + 0x48);
            if (extraout_r2 == (UIDialog *)0x9) {
              __this_00 = (UIDialog *)0x0;
              UVar12 = UnitUI::GetModulePositionRect((UnitUI *)auStack_7c,(int)ui,0,0,(void *)0x3);
              if (__this_01 == (UIDialog *)0x0) goto LAB_001df636;
            }
            else {
              UVar12 = UnitUI::GetModulePositionRect
                                 ((UnitUI *)(auStack_7c + 0x10),(int)ui,0,0,(void *)0x3);
              if (__this_01 == (UIDialog *)0x0) goto LAB_001df636;
              auStack_7c._0_4_ = auStack_7c._16_4_;
              auStack_7c._4_4_ = pvStack_68;
              auStack_7c[8] = bStack_64;
              auStack_7c._12_4_ = pFStack_60;
            }
            UIDialog::AddBGImage
                      (__this_01,UVar12,(UnitUI *)auStack_7c._0_4_,auStack_7c._4_4_,auStack_7c[8],
                       (void *)auStack_7c._12_4_);
            __this_01 = (UIDialog *)PTR_DAT_0127ca38;
            __this_00 = *(UIDialog **)PTR_DAT_0127ca38;
            func_0x00e87108(__this_00);
            module = (void *)func_0x00e860a0(__this_00,2);
            if (module != (void *)0x0) {
              if (*(uint *)((int)module + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)module + 0x11) = 3;
              __this_00 = __this_01->klass;
              func_0x00e87108(__this_00);
              __this_01 = (UIDialog *)func_0x00e860a0(__this_00,2);
              if (__this_01 != (UIDialog *)0x0) {
                pvVar7 = (void *)__this_01->m_Id;
                if (pvVar7 == (void *)0x0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar7 = (void *)__this_01->m_Id;
                }
                *(undefined1 *)&(__this_01->m_Rect).m_XMin = 2;
                if (pvVar7 < (void *)0x2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)&(__this_01->m_Rect).m_XMin + 1) = 4;
                if (*(UIDialog **)(iVar8 + 0x48) != (UIDialog *)0x0) {
                  __this_00 = (UIDialog *)0x2;
                  UIDialog::AddButton(*(UIDialog **)(iVar8 + 0x48),0,0,(UnitUI *)ui,2,module,
                                      (void *)0x0);
                  if (*(UIDialog **)(iVar8 + 0x48) != (UIDialog *)0x0) {
                    UIDialog::AddButton(*(UIDialog **)(iVar8 + 0x48),0,1,(UnitUI *)ui,2,__this_01,
                                        (void *)0x0);
                    pUVar10 = *(UIDialog **)(iVar8 + 0x48);
                    UVar12 = UnitUI::GetModulePositionRect
                                       ((UnitUI *)(auStack_9c + 0x10),(int)ui,0,0,(void *)0x6);
                    __this_00 = (UIDialog *)0x0;
                    if (pUVar10 != (UIDialog *)0x0) {
                      UIDialog::SetButtonPosition(pUVar10,0,UVar12,(void *)auStack_9c._16_4_);
                      UVar12 = UnitUI::GetModulePositionRect
                                         ((UnitUI *)auStack_9c,(int)ui,0,0,(void *)0x4);
                      pvStack_5c = (void *)auStack_9c._0_4_;
                      pvStack_58 = (void *)auStack_9c._4_4_;
                      pAStack_54 = (Anim *)auStack_9c._8_4_;
                      pFStack_50 = (Frame *)auStack_9c._12_4_;
                      pUVar10 = *(UIDialog **)(iVar8 + 0x48);
                      UVar12.m_XMin = UnityEngine.Rect::get_x(UVar12,&pvStack_5c);
                      UVar12.m_YMin = (float)extraout_var._0_4_;
                      UVar12.m_Width = (float)extraout_var._4_4_;
                      UVar12.m_Height = (float)extraout_var._8_4_;
                      __this_02.m_XMin = UnityEngine.Rect::get_y(UVar12,&pvStack_5c);
                      __this_02.m_YMin = (float)extraout_var_00._0_4_;
                      __this_02.m_Width = (float)extraout_var_00._4_4_;
                      __this_02.m_Height = (float)extraout_var_00._8_4_;
                      __this_03.m_XMin = UnityEngine.Rect::get_width(__this_02,&pvStack_5c);
                      __this_03.m_YMin = (float)extraout_var_01._0_4_;
                      __this_03.m_Width = (float)extraout_var_01._4_4_;
                      __this_03.m_Height = (float)extraout_var_01._8_4_;
                      UnityEngine.Rect::get_height(__this_03,&pvStack_5c);
                      __this_01 = (UIDialog *)0x0;
                      __this_00 = extraout_r0;
                      module = extraout_r0_00;
                      ui = method_00;
                      if (pUVar10 != (UIDialog *)0x0) {
                        color._8_8_ = extraout_var_02._4_8_;
                        color.g = x;
                        color.r = x;
                        UIDialog::SetTextShowRect
                                  (pUVar10,x,x,extraout_var_02._4_4_,extraout_var_02._8_4_,method_00
                                  );
                        __this_00 = (UIDialog *)PTR_DAT_0127ccd8;
                        __this_01 = *(UIDialog **)(iVar8 + 0x48);
                        iVar6 = *(int *)PTR_DAT_0127ccd8;
                        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                          color.r = (float)func_0x00e97f1c();
                          color.g = (float)extraout_var_03._0_4_;
                          color.b = (float)extraout_var_03._4_4_;
                          color.a = (float)extraout_var_03._8_4_;
                          iVar6 = *(int *)__this_00;
                        }
                        if (__this_01 != (UIDialog *)0x0) {
                          iVar6 = *(int *)(iVar6 + 0x50);
                          __this_00 = (UIDialog *)0x0;
                          module = *(void **)(iVar6 + 0x15c);
                          UIDialog::SetText(__this_01,*(System_String **)PTR_DAT_0127d408,
                                            (System_String *)text,color,*(int *)(iVar6 + 0x154),
                                            *(void **)(iVar6 + 0x158));
                          if (*(UIDialog **)(iVar8 + 0x48) != (UIDialog *)0x0) {
                            UIDialog::SetBlock(*(UIDialog **)(iVar8 + 0x48),false,(void *)0x0);
                            uVar3 = *(undefined4 *)(iVar8 + 0x48);
                            func_0x00e97d5c(&uStack_4c,0xf,iVar8);
                            (*(code *)*in_stack_ffffffb8)(uStack_4c,uVar3);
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
LAB_001df636:
  iVar8 = func_0x00e899f0();
  uStack_bc = 0x1df63b;
  pCStack_d0 = ui;
  pUStack_cc = __this_00;
  pUStack_c8 = __this_01;
  pvStack_c4 = module;
  ppiStack_c0 = &piStack_2c;
  if (cRam0141e358 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar3;
    cRam0141e358 = '\x01';
  }
  if (*(int *)(iVar8 + 0xc0) == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar4 = UIConstant::GetMessage((void *)0x0,0x26,(void *)0x0);
  if (pSVar4 != (System_String *)0x0) {
    pSVar4 = System.String::Replace
                       (pSVar4,*(System_String **)PTR_DAT_0127f0c8,
                        *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar2 = PTR_DAT_0127e7f0;
    pMVar11 = *(MessageBoxUI **)(iVar8 + 0xc0);
    iVar6 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar2;
    }
    if ((pMVar11 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar11,pSVar4,*(byte *)(*(int *)(iVar6 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar6 + 0x50) + 0x1a),in_stack_ffffff24),
       *(int *)(iVar8 + 0xc0) != 0)) {
      func_0x00e97d5c(&uStack_d8,0xe);
      (*(code *)*puStack_d4)(uStack_d8);
      return;
    }
  }
  func_0x00e899f0();
  return;
}
