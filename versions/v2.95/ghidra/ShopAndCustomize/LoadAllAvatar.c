// ShopAndCustomize - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ShopAndCustomize__LoadAllAvatar (ShopAndCustomize_o* __this, int32_t type, bool active, bool isShop, const MethodInfo* method);
// RVA 0x260484

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::LoadAllAvatar
               (ShopAndCustomize *__this,int type,bool active,bool isShop,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  System_String *pSVar3;
  Res2DManager *pRVar4;
  int iVar5;
  void *module;
  void *pvVar6;
  UnitUI *method_00;
  UIDialog *extraout_r0;
  void *extraout_r0_00;
  float x;
  UIStateManager *__this_00;
  int iVar7;
  UnitUI *ui;
  UIDialog *text;
  UIDialog *extraout_r2;
  void *extraout_r3;
  UIDialog *__this_01;
  UIDialog *pUVar8;
  UIDialog *__this_02;
  MessageBoxUI *pMVar9;
  UnityEngine_Rect UVar10;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined8 uVar11;
  void *in_stack_ffffff18;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  UnitUI *pUStack_dc;
  UIDialog *pUStack_d8;
  UIDialog *pUStack_d4;
  void *pvStack_d0;
  int ***pppiStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_a8 [32];
  undefined1 auStack_88 [20];
  void *pvStack_74;
  byte bStack_70;
  Frame *pFStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  Anim *pAStack_60;
  Frame *pFStack_5c;
  undefined4 uStack_58;
  undefined4 *in_stack_ffffffac;
  UnitUI *pUStack_50;
  undefined4 *in_stack_ffffffb4;
  int **ppiStack_38;
  undefined4 uStack_34;
  void *in_stack_ffffffd0;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  int *piStack_14;
  int iStack_10;
  
  if (__this->util != (UIUtil *)0x0) {
    UIUtil::LoadAllAvatar(__this->util,type,active,isShop,(void *)0x0);
    return;
  }
  __this_00 = (UIStateManager *)func_0x00e899f0();
  iStack_10 = 0x2644a3;
  piStack_14 = (int *)(auStack_88 + 0x80);
  iVar7 = UIStateManager::FrGetCurrentPhase(__this_00,(void *)0x0);
  ppiStack_38 = &piStack_14;
  if (iVar7 != 3) {
    iVar7 = UIStateManager::FrGetCurrentPhase(__this_00,(void *)0x0);
    if (iVar7 != 4) {
      return;
    }
    iVar7 = __this_00[1].m_UnityRuntimeReferenceData.instanceID;
    if (iVar7 == 0) {
      return;
    }
    if (cRam0141e630 == '\0') {
      uVar2 = func_0x00e8e7f8(0x123,0);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
      uVar2 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
      uVar2 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
      uVar2 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar2;
      cRam0141e630 = '\x01';
    }
    if (*(int *)(iVar7 + 0xb0) == 0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar3 = UIConstant::GetMessage((void *)0x0,0x29,(void *)0x0);
    if (pSVar3 != (System_String *)0x0) {
      pSVar3 = System.String::Replace
                         (pSVar3,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      puVar1 = PTR_DAT_0127e7f0;
      pMVar9 = *(MessageBoxUI **)(iVar7 + 0xb0);
      iVar5 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      if ((pMVar9 != (MessageBoxUI *)0x0) &&
         (MessageBoxUI::CreateConfirm
                    (pMVar9,pSVar3,*(byte *)(*(int *)(iVar5 + 0x50) + 0x2c),
                     *(byte *)(*(int *)(iVar5 + 0x50) + 0x17),in_stack_ffffffd0),
         *(int *)(iVar7 + 0xb0) != 0)) {
        func_0x00e97d5c(&uStack_2c,0xe);
        (*(code *)*puStack_28)(uStack_2c);
        return;
      }
    }
    iVar7 = func_0x00e899f0();
    uStack_34 = 0x215e8b;
    if (cRam0141e634 == '\0') {
      uVar2 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
      uVar2 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
      uVar2 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
      uVar2 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar2;
      cRam0141e634 = '\x01';
    }
    if (*(int *)(iVar7 + 0xb0) == 0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar3 = UIConstant::GetMessage((void *)0x0,0x26,(void *)0x0);
    if (pSVar3 != (System_String *)0x0) {
      pSVar3 = System.String::Replace
                         (pSVar3,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      puVar1 = PTR_DAT_0127e7f0;
      pMVar9 = *(MessageBoxUI **)(iVar7 + 0xb0);
      iVar5 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      if ((pMVar9 != (MessageBoxUI *)0x0) &&
         (MessageBoxUI::CreateConfirm
                    (pMVar9,pSVar3,*(byte *)(*(int *)(iVar5 + 0x50) + 0x2c),
                     *(byte *)(*(int *)(iVar5 + 0x50) + 0x1a),in_stack_ffffffac),
         *(int *)(iVar7 + 0xb0) != 0)) {
        func_0x00e97d5c(&pUStack_50,0xe);
        (*(code *)*in_stack_ffffffb4)(pUStack_50);
        return;
      }
    }
    func_0x00e899f0();
    return;
  }
  ui = __this_00[1].monitor;
  if (ui == (UnitUI *)0x0) {
    return;
  }
  if (cRam0141e354 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123,0);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar2;
    cRam0141e354 = '\x01';
  }
  if (ui[8].klass == (void *)0x0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar3 = UIConstant::GetMessage((void *)0x0,0x29,(void *)0x0);
  if (pSVar3 != (System_String *)0x0) {
    pSVar3 = System.String::Replace
                       (pSVar3,*(System_String **)PTR_DAT_0127f0c8,
                        *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar1 = PTR_DAT_0127e7f0;
    pMVar9 = ui[8].klass;
    iVar7 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    if ((pMVar9 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar9,pSVar3,*(byte *)(*(int *)(iVar7 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar7 + 0x50) + 0x17),in_stack_ffffffd0),
       ui[8].klass != (void *)0x0)) {
      func_0x00e97d5c(&uStack_2c,0xe);
      (*(code *)*puStack_28)(uStack_2c);
      return;
    }
  }
  uVar11 = func_0x00e899f0();
  text = (UIDialog *)((ulonglong)uVar11 >> 0x20);
  iVar7 = (int)uVar11;
  uStack_34 = 0x1df25f;
  __this_01 = (UIDialog *)0x141e434;
  pUStack_50 = ui;
  if (cRam0141e434 == '\0') {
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
    cRam0141e434 = '\x01';
  }
  pvStack_64 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_60 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_5c = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_68 = (void *)0x0;
  if (*(UIPanelX **)(iVar7 + 0x48) != (UIPanelX *)0x0) {
    __this_01 = (UIDialog *)0x0;
    UIPanelX::Clear(*(UIPanelX **)(iVar7 + 0x48),(void *)0x0);
    *(undefined4 *)(iVar7 + 0x48) = 0;
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    __this_01 = pRVar4->vUI;
  }
  __this_02 = text;
  module = extraout_r3;
  if (pRVar4 != (Res2DManager *)0x0 && __this_01 != (UIDialog *)0x0) {
    if ((uint)__this_01->m_Id < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = (UnitUI *)(__this_01->m_textShowRect).m_Height;
    pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar4 != (Res2DManager *)0x0) {
      __this_01 = pRVar4->vUI;
    }
    if (pRVar4 != (Res2DManager *)0x0 && __this_01 != (UIDialog *)0x0) {
      if ((uint)__this_01->m_Id < 0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_02 = *(UIDialog **)(iVar7 + 0x3c);
      __this_01 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
      UIDialog::_ctor(__this_01,(UIStateManager *)__this_02,1,(void *)0x0);
      *(UIDialog **)(iVar7 + 0x48) = __this_01;
      if (__this_01 != (UIDialog *)0x0) {
        UIDialog::Create(__this_01,(void *)0x0);
        *(char *)(iVar7 + 0x4c) = (char)extraout_r3;
        if (*(int *)(iVar7 + 0x48) != 0) {
          func_0x00e97d5c(&uStack_58,0xe);
          (*(code *)*in_stack_ffffffac)(uStack_58);
          puVar1 = PTR_DAT_0127e7f0;
          __this_02 = *(UIDialog **)(iVar7 + 0x48);
          iVar5 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar1;
          }
          __this_01 = extraout_r2;
          if ((__this_02 != (UIDialog *)0x0) &&
             (UIDialog::AddBGFrame
                        (__this_02,ui,0,*(byte *)(*(int *)(iVar5 + 0x50) + 0x2a),
                         *(byte *)(*(int *)(iVar5 + 0x50) + 0x2b),(void *)0x0), ui != (UnitUI *)0x0)
             ) {
            __this_02 = *(UIDialog **)(iVar7 + 0x48);
            if (extraout_r2 == (UIDialog *)0x9) {
              __this_01 = (UIDialog *)0x0;
              UVar10 = UnitUI::GetModulePositionRect((UnitUI *)auStack_88,(int)ui,0,0,(void *)0x3);
              if (__this_02 == (UIDialog *)0x0) goto LAB_001df636;
            }
            else {
              UVar10 = UnitUI::GetModulePositionRect
                                 ((UnitUI *)(auStack_88 + 0x10),(int)ui,0,0,(void *)0x3);
              if (__this_02 == (UIDialog *)0x0) goto LAB_001df636;
              auStack_88._0_4_ = auStack_88._16_4_;
              auStack_88._4_4_ = pvStack_74;
              auStack_88[8] = bStack_70;
              auStack_88._12_4_ = pFStack_6c;
            }
            UIDialog::AddBGImage
                      (__this_02,UVar10,(UnitUI *)auStack_88._0_4_,auStack_88._4_4_,auStack_88[8],
                       (void *)auStack_88._12_4_);
            __this_02 = (UIDialog *)PTR_DAT_0127ca38;
            __this_01 = *(UIDialog **)PTR_DAT_0127ca38;
            func_0x00e87108(__this_01);
            module = (void *)func_0x00e860a0(__this_01,2);
            if (module != (void *)0x0) {
              if (*(uint *)((int)module + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)module + 0x11) = 3;
              __this_01 = __this_02->klass;
              func_0x00e87108(__this_01);
              __this_02 = (UIDialog *)func_0x00e860a0(__this_01,2);
              if (__this_02 != (UIDialog *)0x0) {
                pvVar6 = (void *)__this_02->m_Id;
                if (pvVar6 == (void *)0x0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar6 = (void *)__this_02->m_Id;
                }
                *(undefined1 *)&(__this_02->m_Rect).m_XMin = 2;
                if (pvVar6 < (void *)0x2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)&(__this_02->m_Rect).m_XMin + 1) = 4;
                if (*(UIDialog **)(iVar7 + 0x48) != (UIDialog *)0x0) {
                  __this_01 = (UIDialog *)0x2;
                  UIDialog::AddButton(*(UIDialog **)(iVar7 + 0x48),0,0,ui,2,module,(void *)0x0);
                  if (*(UIDialog **)(iVar7 + 0x48) != (UIDialog *)0x0) {
                    UIDialog::AddButton(*(UIDialog **)(iVar7 + 0x48),0,1,ui,2,__this_02,(void *)0x0)
                    ;
                    pUVar8 = *(UIDialog **)(iVar7 + 0x48);
                    UVar10 = UnitUI::GetModulePositionRect
                                       ((UnitUI *)(auStack_a8 + 0x10),(int)ui,0,0,(void *)0x6);
                    __this_01 = (UIDialog *)0x0;
                    if (pUVar8 != (UIDialog *)0x0) {
                      UIDialog::SetButtonPosition(pUVar8,0,UVar10,(void *)auStack_a8._16_4_);
                      UVar10 = UnitUI::GetModulePositionRect
                                         ((UnitUI *)auStack_a8,(int)ui,0,0,(void *)0x4);
                      pvStack_68 = (void *)auStack_a8._0_4_;
                      pvStack_64 = (void *)auStack_a8._4_4_;
                      pAStack_60 = (Anim *)auStack_a8._8_4_;
                      pFStack_5c = (Frame *)auStack_a8._12_4_;
                      pUVar8 = *(UIDialog **)(iVar7 + 0x48);
                      UVar10.m_XMin = UnityEngine.Rect::get_x(UVar10,&pvStack_68);
                      UVar10.m_YMin = (float)extraout_var._0_4_;
                      UVar10.m_Width = (float)extraout_var._4_4_;
                      UVar10.m_Height = (float)extraout_var._8_4_;
                      __this_03.m_XMin = UnityEngine.Rect::get_y(UVar10,&pvStack_68);
                      __this_03.m_YMin = (float)extraout_var_00._0_4_;
                      __this_03.m_Width = (float)extraout_var_00._4_4_;
                      __this_03.m_Height = (float)extraout_var_00._8_4_;
                      __this_04.m_XMin = UnityEngine.Rect::get_width(__this_03,&pvStack_68);
                      __this_04.m_YMin = (float)extraout_var_01._0_4_;
                      __this_04.m_Width = (float)extraout_var_01._4_4_;
                      __this_04.m_Height = (float)extraout_var_01._8_4_;
                      UnityEngine.Rect::get_height(__this_04,&pvStack_68);
                      __this_02 = (UIDialog *)0x0;
                      __this_01 = extraout_r0;
                      module = extraout_r0_00;
                      ui = method_00;
                      if (pUVar8 != (UIDialog *)0x0) {
                        color._8_8_ = extraout_var_02._4_8_;
                        color.g = x;
                        color.r = x;
                        UIDialog::SetTextShowRect
                                  (pUVar8,x,x,extraout_var_02._4_4_,extraout_var_02._8_4_,method_00)
                        ;
                        __this_01 = (UIDialog *)PTR_DAT_0127ccd8;
                        __this_02 = *(UIDialog **)(iVar7 + 0x48);
                        iVar5 = *(int *)PTR_DAT_0127ccd8;
                        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                          color.r = (float)func_0x00e97f1c();
                          color.g = (float)extraout_var_03._0_4_;
                          color.b = (float)extraout_var_03._4_4_;
                          color.a = (float)extraout_var_03._8_4_;
                          iVar5 = *(int *)__this_01;
                        }
                        if (__this_02 != (UIDialog *)0x0) {
                          iVar5 = *(int *)(iVar5 + 0x50);
                          __this_01 = (UIDialog *)0x0;
                          module = *(void **)(iVar5 + 0x15c);
                          UIDialog::SetText(__this_02,*(System_String **)PTR_DAT_0127d408,
                                            (System_String *)text,color,*(int *)(iVar5 + 0x154),
                                            *(void **)(iVar5 + 0x158));
                          if (*(UIDialog **)(iVar7 + 0x48) != (UIDialog *)0x0) {
                            UIDialog::SetBlock(*(UIDialog **)(iVar7 + 0x48),false,(void *)0x0);
                            uVar2 = *(undefined4 *)(iVar7 + 0x48);
                            func_0x00e97d5c(&uStack_58,0xf,iVar7);
                            (*(code *)*in_stack_ffffffac)(uStack_58,uVar2);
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
  iVar7 = func_0x00e899f0();
  uStack_c8 = 0x1df63b;
  pUStack_dc = ui;
  pUStack_d8 = __this_01;
  pUStack_d4 = __this_02;
  pvStack_d0 = module;
  pppiStack_cc = &ppiStack_38;
  if (cRam0141e358 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar2;
    cRam0141e358 = '\x01';
  }
  if (*(int *)(iVar7 + 0xc0) == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar3 = UIConstant::GetMessage((void *)0x0,0x26,(void *)0x0);
  if (pSVar3 != (System_String *)0x0) {
    pSVar3 = System.String::Replace
                       (pSVar3,*(System_String **)PTR_DAT_0127f0c8,
                        *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar1 = PTR_DAT_0127e7f0;
    pMVar9 = *(MessageBoxUI **)(iVar7 + 0xc0);
    iVar5 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    if ((pMVar9 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar9,pSVar3,*(byte *)(*(int *)(iVar5 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar5 + 0x50) + 0x1a),in_stack_ffffff18),
       *(int *)(iVar7 + 0xc0) != 0)) {
      func_0x00e97d5c(&uStack_e4,0xe);
      (*(code *)*puStack_e0)(uStack_e4);
      return;
    }
  }
  func_0x00e899f0();
  return;
}
