// NetStatisticsUIBase - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIBase___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x23e100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIBase::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  void *pvVar9;
  UIManager *pUVar10;
  int iVar11;
  Res2DManager *pRVar12;
  void *pvVar13;
  UIImage *pUVar14;
  NavigationBarUI *__this_00;
  UIClickButton *pUVar15;
  MessageBoxUI *__this_01;
  int iVar16;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 uVar17;
  undefined *unaff_r5;
  UIStateManager *pUVar18;
  UnitUI *pUVar19;
  UnityEngine_Rect UVar20;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  undefined1 auVar21 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  UnityEngine_Color UVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  UnityEngine_Rect __this_03;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  UnityEngine_Rect __this_04;
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  float fVar30;
  Anim *pAVar31;
  Frame *pFVar32;
  undefined8 unaff_d10;
  float fVar33;
  undefined8 uVar34;
  Frame *pFVar35;
  undefined1 auStack_168 [32];
  void *pvStack_148;
  float fStack_144;
  void *apvStack_140 [4];
  void *pvStack_130;
  float fStack_12c;
  Anim *pAStack_128;
  Frame *pFStack_124;
  void *pvStack_120;
  undefined4 uStack_11c;
  void *apvStack_118 [4];
  undefined1 auStack_108 [32];
  undefined1 auStack_e8 [40];
  UnitUI UStack_c0;
  void *apvStack_a8 [4];
  longlong lStack_98;
  Anim *pAStack_90;
  Frame *pFStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  void *pvStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141eaa0 == '\0') {
    uVar6 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar6;
    uVar6 = func_0x00e8e7f8(0x436);
    method = PTR_DAT_0127f4d0;
    *(undefined4 *)PTR_DAT_0127f4d0 = uVar6;
    cRam0141eaa0 = '\x01';
  }
  puVar1 = PTR_DAT_0127ca38;
  uVar6 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar6,method);
  iVar7 = func_0x00e860a0(uVar6,2);
  if (iVar7 != 0) {
    uVar8 = *(uint *)(iVar7 + 0xc);
    if (uVar8 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar8 = *(uint *)(iVar7 + 0xc);
    }
    *(undefined1 *)(iVar7 + 0x10) = 0x22;
    if (uVar8 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r5 = PTR_DAT_0127f4d0;
    *(undefined1 *)(iVar7 + 0x11) = 0x25;
    **(int **)(*(int *)unaff_r5 + 0x50) = iVar7;
    uVar6 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar6);
    iVar7 = func_0x00e860a0(uVar6,2);
    if (iVar7 != 0) {
      uVar8 = *(uint *)(iVar7 + 0xc);
      if (uVar8 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar8 = *(uint *)(iVar7 + 0xc);
      }
      *(undefined1 *)(iVar7 + 0x10) = 0x23;
      if (uVar8 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar7 + 0x11) = 0x24;
      *(int *)(*(int *)(*(int *)unaff_r5 + 0x50) + 4) = iVar7;
      uVar6 = *(undefined4 *)puVar1;
      func_0x00e87108(uVar6);
      iVar7 = func_0x00e860a0(uVar6,2);
      if (iVar7 != 0) {
        uVar8 = *(uint *)(iVar7 + 0xc);
        if (uVar8 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar8 = *(uint *)(iVar7 + 0xc);
        }
        *(undefined1 *)(iVar7 + 0x10) = 0x28;
        if (uVar8 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar7 + 0x11) = 0x2a;
        *(int *)(*(int *)(*(int *)unaff_r5 + 0x50) + 8) = iVar7;
        uVar6 = *(undefined4 *)puVar1;
        func_0x00e87108(uVar6);
        iVar7 = func_0x00e860a0(uVar6,2);
        if (iVar7 != 0) {
          uVar8 = *(uint *)(iVar7 + 0xc);
          if (uVar8 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar8 = *(uint *)(iVar7 + 0xc);
          }
          *(undefined1 *)(iVar7 + 0x10) = 0x26;
          if (uVar8 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar7 + 0x11) = 0x29;
          *(int *)(*(int *)(*(int *)unaff_r5 + 0x50) + 0xc) = iVar7;
          uVar6 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar6);
          iVar7 = func_0x00e860a0(uVar6,2);
          if (iVar7 != 0) {
            uVar8 = *(uint *)(iVar7 + 0xc);
            if (uVar8 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = *(uint *)(iVar7 + 0xc);
            }
            *(undefined1 *)(iVar7 + 0x10) = 0x27;
            if (uVar8 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined1 *)(iVar7 + 0x11) = 0x29;
            *(int *)(*(int *)(*(int *)unaff_r5 + 0x50) + 0x10) = iVar7;
            *(undefined2 *)(*(int *)(*(int *)unaff_r5 + 0x50) + 0x14) = 0x1203;
            return;
          }
        }
      }
    }
  }
  pvVar9 = (void *)func_0x00e899f0();
  iStack_18 = 0x2422a3;
  *(undefined1 *)((int)pvVar9 + 0x2c) = 0;
  iVar7 = *(int *)((int)pvVar9 + 8);
  pUVar10 = (UIManager *)0x0;
  if (iVar7 != 0) {
    pUVar10 = *(UIManager **)(iVar7 + 0x24);
  }
  uStack_20 = 0;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (iVar7 != 0 && pUVar10 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar10,true,(void *)0x0);
    iVar7 = *(int *)((int)pvVar9 + 8);
    pUVar10 = (UIManager *)0x0;
    if (iVar7 != 0) {
      pUVar10 = *(UIManager **)(iVar7 + 0x24);
    }
    if (iVar7 != 0 && pUVar10 != (UIManager *)0x0) {
      UIManager::SetUIHandler(pUVar10,pvVar9,(void *)0x0);
      iVar11 = *(int *)((int)pvVar9 + 8);
      iVar7 = 0;
      if (iVar11 != 0) {
        iVar7 = *(int *)(iVar11 + 0x28);
      }
      if (iVar11 != 0 && iVar7 != 0) {
        *(void **)(iVar7 + 0x24) = pvVar9;
        return;
      }
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_24 = 0x2422f5;
  iVar11 = *(int *)(iVar7 + 8);
  pUVar10 = (UIManager *)0x0;
  if (iVar11 != 0) {
    pUVar10 = *(UIManager **)(iVar11 + 0x24);
  }
  pvStack_2c = pvVar9;
  ppiStack_28 = &piStack_1c;
  if (iVar11 != 0 && pUVar10 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar10,(void *)0x0);
    iVar11 = *(int *)(iVar7 + 8);
    pUVar10 = (UIManager *)0x0;
    if (iVar11 != 0) {
      pUVar10 = *(UIManager **)(iVar11 + 0x28);
    }
    if ((iVar11 != 0 && pUVar10 != (UIManager *)0x0) &&
       (UIManager::RemoveAll(pUVar10,(void *)0x0), *(int *)(iVar7 + 0x34) != 0)) {
      func_0x00e97d5c(&uStack_34,0x17);
      (*(code *)*puStack_30)(uStack_34);
      return;
    }
  }
  iVar7 = func_0x00e899f0();
  if (cRam0141eaa4 == '\0') {
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar6;
    uVar6 = func_0x00e8e7f8(0x436);
    *(undefined4 *)PTR_DAT_0127f4d0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x54a);
    *(undefined4 *)PTR_DAT_0127f660 = uVar6;
    cRam0141eaa4 = '\x01';
  }
  pvVar9 = (void *)0x0;
  fVar30 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAVar31 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar32 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_98 = (ulonglong)(uint)fVar30 << 0x20;
  pFStack_8c = pFVar32;
  pAStack_90 = pAVar31;
  iVar11 = *(int *)(iVar7 + 8);
  pUVar10 = (UIManager *)0x0;
  if (iVar11 != 0) {
    pUVar10 = *(UIManager **)(iVar11 + 0x24);
  }
  if (iVar11 != 0 && pUVar10 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar10,(void *)0x0);
    iVar11 = *(int *)(iVar7 + 8);
    pUVar10 = (UIManager *)0x0;
    if (iVar11 != 0) {
      pUVar10 = *(UIManager **)(iVar11 + 0x28);
    }
    if (iVar11 != 0 && pUVar10 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar10,(void *)0x0);
      pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar12 != (Res2DManager *)0x0) {
        unaff_r5 = pRVar12->vUI;
      }
      if (pRVar12 != (Res2DManager *)0x0 && unaff_r5 != (undefined *)0x0) {
        if (*(uint *)(unaff_r5 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar19 = *(UnitUI **)(unaff_r5 + 0x4c);
        pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        pvVar13 = (void *)0x0;
        if (pRVar12 != (Res2DManager *)0x0) {
          pvVar13 = pRVar12->vUI;
        }
        if (pRVar12 != (Res2DManager *)0x0 && pvVar13 != (void *)0x0) {
          if (*(uint *)((int)pvVar13 + 0xc) < 0x1c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar1 = PTR_DAT_0127d3a0;
          pUVar14 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(pUVar14,(void *)0x0);
          *(UIImage **)(iVar7 + 0x20) = pUVar14;
          if (pUVar14 != (UIImage *)0x0) {
            UIImage::AddObject(pUVar14,pUVar19,7,0,(void *)0x0);
            pUVar14 = *(UIImage **)(iVar7 + 0x20);
            if (pUVar14 != (UIImage *)0x0) {
              UVar20 = UIImage::GetObjectRect((UIImage *)apvStack_a8,pUVar14);
              UIImage::set_Rect(pUVar14,UVar20,apvStack_a8[0]);
              puVar2 = PTR_DAT_0127ccd8;
              pUVar14 = *(UIImage **)(iVar7 + 0x20);
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                UVar20.m_XMin = (float)func_0x00e97f1c();
                UVar20.m_YMin = (float)extraout_var._0_4_;
                UVar20.m_Width = (float)extraout_var._4_4_;
                UVar20.m_Height = (float)extraout_var._8_4_;
              }
              UStack_c0.sDibInfo = (void *)0x0;
              UStack_c0.vModule = (void *)0x0;
              UnityEngine.Vector2::_ctor
                        (UVar20._0_8_,UVar20.m_Width,UVar20.m_Height,&UStack_c0.vModule);
              if (pUVar14 != (UIImage *)0x0) {
                UIImage::SetSize(pUVar14,UVar20._0_8_,UStack_c0.vModule);
                pUVar18 = *(UIStateManager **)(iVar7 + 8);
                __this_00 = (NavigationBarUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
                NavigationBarUI::_ctor(__this_00,pUVar18,(void *)0x0);
                *(NavigationBarUI **)(iVar7 + 0x14) = __this_00;
                if (__this_00 != (NavigationBarUI *)0x0) {
                  NavigationBarUI::Create(__this_00,(void *)0x0);
                  if ((*(NavigationBarUI **)(iVar7 + 0x14) != (NavigationBarUI *)0x0) &&
                     (NavigationBarUI::SetTitle
                                (*(NavigationBarUI **)(iVar7 + 0x14),
                                 *(System_String **)PTR_DAT_0127f660,(void *)0x0),
                     *(int *)(iVar7 + 0x14) != 0)) {
                    func_0x00e97d5c(&uStack_88,0xe);
                    (*(code *)*puStack_84)(uStack_88);
                    if (pUVar19 != (UnitUI *)0x0) {
                      UnitUI::GetModulePositionRect(&UStack_c0,(int)pUVar19,0,7,(void *)0x2);
                      lStack_98._0_4_ = UStack_c0.klass;
                      lStack_98._4_4_ = UStack_c0.monitor;
                      pAStack_90 = UStack_c0.vAnim;
                      pFStack_8c = UStack_c0.vFrame;
                      pUVar14 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
                      UIImage::_ctor(pUVar14,(void *)0x0);
                      *(UIImage **)(iVar7 + 0x1c) = pUVar14;
                      if (pUVar14 != (UIImage *)0x0) {
                        UIImage::AddObject(pUVar14,pUVar19,7,1,(void *)0x0);
                        pUVar14 = *(UIImage **)(iVar7 + 0x1c);
                        if (pUVar14 != (UIImage *)0x0) {
                          UVar20 = UIImage::GetObjectRect((UIImage *)(auStack_e8 + 0x18),pUVar14);
                          UIImage::set_Rect(pUVar14,UVar20,(void *)auStack_e8._24_4_);
                          pUVar14 = *(UIImage **)(iVar7 + 0x1c);
                          __this_02.m_XMin = UnityEngine.Rect::get_width(UVar20,&lStack_98);
                          __this_02.m_YMin = (float)extraout_var_00._0_4_;
                          __this_02.m_Width = (float)extraout_var_00._4_4_;
                          __this_02.m_Height = (float)extraout_var_00._8_4_;
                          auVar21._0_4_ = UnityEngine.Rect::get_height(__this_02,&lStack_98);
                          auVar21._4_12_ = extraout_var_01;
                          auStack_e8._20_4_ = (void *)0x0;
                          auStack_e8._16_4_ = (void *)0x0;
                          UnityEngine.Vector2::_ctor
                                    (auVar21._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,
                                     auStack_e8 + 0x10);
                          if (pUVar14 != (UIImage *)0x0) {
                            UIImage::SetSize(pUVar14,auVar21._0_8_,(void *)auStack_e8._16_4_);
                            pUVar14 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
                            UIImage::_ctor(pUVar14,(void *)0x0);
                            *(UIImage **)(iVar7 + 0x18) = pUVar14;
                            puVar4 = PTR_DAT_0127f4d0;
                            iVar11 = *(int *)PTR_DAT_0127f4d0;
                            if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar11 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar11 = *(int *)puVar4;
                            }
                            if (pUVar14 != (UIImage *)0x0) {
                              UIImage::AddObject(pUVar14,pUVar19,7,
                                                 *(byte *)(*(int *)(iVar11 + 0x50) + 0x14),
                                                 *(byte *)(*(int *)(iVar11 + 0x50) + 0x15),
                                                 (void *)0x0);
                              pUVar14 = *(UIImage **)(iVar7 + 0x18);
                              if (pUVar14 != (UIImage *)0x0) {
                                UVar20 = UIImage::GetObjectRect((UIImage *)auStack_e8,pUVar14);
                                UIImage::set_Rect(pUVar14,UVar20,(void *)auStack_e8._0_4_);
                                puVar3 = PTR_DAT_0127d890;
                                pUVar15 = (UIClickButton *)
                                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
                                UIClickButton::_ctor(pUVar15,(void *)0x0);
                                *(UIClickButton **)(iVar7 + 0x24) = pUVar15;
                                if (pUVar15 != (UIClickButton *)0x0) {
                                  UIButtonBase::AddObject
                                            ((UIButtonBase *)pUVar15,0,pUVar19,7,
                                             (void *)**(undefined4 **)(*(int *)puVar4 + 0x50),
                                             (void *)0x0);
                                  if (*(UIButtonBase **)(iVar7 + 0x24) != (UIButtonBase *)0x0) {
                                    UIButtonBase::AddObject
                                              (*(UIButtonBase **)(iVar7 + 0x24),1,pUVar19,7,
                                               *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 4),
                                               (void *)0x0);
                                    pUVar15 = *(UIClickButton **)(iVar7 + 0x24);
                                    if (pUVar15 != (UIClickButton *)0x0) {
                                      UVar20 = UIButtonBase::GetObjectRect
                                                         ((UIButtonBase *)(auStack_108 + 0x10),
                                                          (int)pUVar15,(void *)0x0);
                                      UIClickButton::set_Rect
                                                (pUVar15,UVar20,(void *)auStack_108._16_4_);
                                      pUVar15 = (UIClickButton *)
                                                func_0x00e919f4(*(undefined4 *)puVar3);
                                      UIClickButton::_ctor(pUVar15,(void *)0x0);
                                      *(UIClickButton **)(iVar7 + 0x28) = pUVar15;
                                      if (pUVar15 != (UIClickButton *)0x0) {
                                        UIButtonBase::AddObject
                                                  ((UIButtonBase *)pUVar15,0,pUVar19,7,
                                                   *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 8),
                                                   (void *)0x0);
                                        if (*(UIButtonBase **)(iVar7 + 0x28) != (UIButtonBase *)0x0)
                                        {
                                          UIButtonBase::AddObject
                                                    (*(UIButtonBase **)(iVar7 + 0x28),1,pUVar19,7,
                                                     *(void **)(*(int *)(*(int *)puVar4 + 0x50) +
                                                               0xc),(void *)0x0);
                                          if (*(UIButtonBase **)(iVar7 + 0x28) !=
                                              (UIButtonBase *)0x0) {
                                            UIButtonBase::AddObject
                                                      (*(UIButtonBase **)(iVar7 + 0x28),2,pUVar19,7,
                                                       *(void **)(*(int *)(*(int *)puVar4 + 0x50) +
                                                                 0x10),(void *)0x0);
                                            pUVar15 = *(UIClickButton **)(iVar7 + 0x28);
                                            if (pUVar15 != (UIClickButton *)0x0) {
                                              UVar20 = UIButtonBase::GetObjectRect
                                                                 ((UIButtonBase *)auStack_108,
                                                                  (int)pUVar15,(void *)0x0);
                                              UIClickButton::set_Rect
                                                        (pUVar15,UVar20,(void *)auStack_108._0_4_);
                                              if (*(UIControl **)(iVar7 + 0x28) != (UIControl *)0x0)
                                              {
                                                UIControl::set_Enable
                                                          (*(UIControl **)(iVar7 + 0x28),false,
                                                           (void *)0x0);
                                                pUVar18 = *(UIStateManager **)(iVar7 + 8);
                                                __this_01 = (MessageBoxUI *)
                                                            func_0x00e919f4(*(undefined4 *)
                                                                             PTR_DAT_0127e7f0);
                                                MessageBoxUI::_ctor(__this_01,pUVar18,(void *)0x0);
                                                *(MessageBoxUI **)(iVar7 + 0x30) = __this_01;
                                                if ((__this_01 != (MessageBoxUI *)0x0) &&
                                                   (MessageBoxUI::Create(__this_01,(void *)0x0),
                                                   *(int *)(iVar7 + 0x30) != 0)) {
                                                  func_0x00e97d5c(&uStack_88,0xd);
                                                  uVar34 = (*(code *)*puStack_84)(uStack_88);
                                                  bVar5 = UIConstant::Is16By9((void *)uVar34,
                                                                              (void *)((ulonglong)
                                                                                       uVar34 >>
                                                                                      0x20));
                                                  pRVar12 = Res2DManager::GetInstance
                                                                      ((void *)0x0,(void *)0x0);
                                                  if (pRVar12 != (Res2DManager *)0x0) {
                                                    pUVar18 = pRVar12->vUI;
                                                  }
                                                  if (pRVar12 != (Res2DManager *)0x0 &&
                                                      pUVar18 != (UIStateManager *)0x0) {
                                                    pvVar13 = (pUVar18->m_UnityRuntimeReferenceData)
                                                              .cachedPtr;
                                                    if (bVar5) {
                                                      if (pvVar13 < (void *)0x17) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      pUVar19 = (UnitUI *)
                                                                pUVar18[2].
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID;
                                                      iVar11 = UnityEngine.Screen::get_height
                                                                         ((void *)0x0,(void *)0x0);
                                                      iVar16 = *(int *)puVar2;
                                                      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
                                                         (*(int *)(iVar16 + 0x60) == 0)) {
                                                        func_0x00e97f1c();
                                                        iVar16 = *(int *)puVar2;
                                                      }
                                                      uVar6 = *(undefined4 *)
                                                               (*(int *)(iVar16 + 0x50) + 8);
                                                      fVar33 = *(float *)(*(int *)(iVar16 + 0x50) +
                                                                         0xc);
                                                      iVar16 = UnityEngine.Screen::get_width
                                                                         ((void *)0x0,(void *)0x0);
                                                      pUVar14 = (UIImage *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 puVar1);
                                                      auVar22._12_4_ = 0;
                                                      auVar22._0_12_ = extraout_var_02;
                                                      auVar22 = auVar22 << 0x20;
                                                      UIImage::_ctor(pUVar14,(void *)0x0);
                                                      *(UIImage **)(iVar7 + 0x40) = pUVar14;
                                                      uVar34 = FixedToFP(CONCAT44(iVar11,iVar11),0,0
                                                                         ,0,0x20);
                                                      auVar23._8_8_ = auVar22._8_8_;
                                                      auVar23._0_8_ =
                                                           FloatVectorMult(uVar34,CONCAT44((int)((
                                                  ulonglong)unaff_d10 >> 0x20),uVar6),2,0x20);
                                                  uVar34 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,
                                                                     0x20);
                                                  auVar24._4_12_ = auVar23._4_12_;
                                                  auVar24._0_4_ = (float)auVar23._0_8_ / fVar33;
                                                  uVar34 = FloatVectorSub(auVar24._0_8_,uVar34,2,
                                                                          0x20);
                                                  uVar34 = FloatVectorAbsolute(uVar34,4);
                                                  uVar34 = FPToFixed(uVar34,0,0,3,0x20);
                                                  iVar11 = (int)uVar34 / 2;
                                                  uVar34 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,
                                                                     0x20);
                                                  if (pUVar14 != (UIImage *)0x0) {
                                                    UIImage::AddObject(pUVar14,pUVar19,0,(void *)0x0
                                                                      );
                                                    pUVar14 = *(UIImage **)(iVar7 + 0x40);
                                                    UVar25 = UnityEngine.Color::get_black
                                                                       (apvStack_118,(void *)0x0);
                                                    if (pUVar14 != (UIImage *)0x0) {
                                                      uVar34 = FloatVectorMult(uVar34,
                                                  0x3fc000003fc00000,2,0x20);
                                                  UIImage::SetColor(pUVar14,UVar25,apvStack_118[0]);
                                                  pUVar14 = *(UIImage **)(iVar7 + 0x40);
                                                  uStack_11c = 0;
                                                  pvStack_120 = (void *)0x0;
                                                  UnityEngine.Vector2::_ctor
                                                            (UVar25._0_8_,UVar25.b,UVar25.a,
                                                             &pvStack_120);
                                                  if (pUVar14 != (UIImage *)0x0) {
                                                    UIImage::SetSize(pUVar14,UVar25._0_8_,
                                                                     pvStack_120);
                                                    pUVar14 = *(UIImage **)(iVar7 + 0x40);
                                                    auVar26._0_8_ = UVar25._0_8_;
                                                    auVar26._8_8_ =
                                                         FloatVectorMult(uVar34,0xbf000000bf000000,2
                                                                         ,0x20);
                                                    auVar27._4_12_ = auVar26._4_12_;
                                                    auVar27._0_4_ =
                                                         *(undefined4 *)
                                                          (*(int *)(*(int *)puVar2 + 0x50) + 0xc);
                                                    __this_03._0_8_ =
                                                         FloatVectorMult(auVar27._0_8_,
                                                                         0x3f0000003f000000,2,0x20);
                                                    __this_03.m_Width = (float)(int)auVar26._8_8_;
                                                    __this_03.m_Height =
                                                         (float)(int)((ulonglong)auVar26._8_8_ >>
                                                                     0x20);
                                                    pvStack_130 = pvVar9;
                                                    fStack_12c = fVar30;
                                                    pAStack_128 = pAVar31;
                                                    pFStack_124 = pFVar32;
                                                    UnityEngine.Rect::_ctor
                                                              (__this_03,left,top,width,height,
                                                               &pvStack_130);
                                                    if (pUVar14 != (UIImage *)0x0) {
                                                      uVar6 = 0;
                                                      pFVar35 = pFStack_124;
                                                      UIImage::set_Rect(pUVar14,__this_03,
                                                                        pvStack_130);
                                                      iVar16 = *(int *)(iVar7 + 8);
                                                      iVar11 = extraout_r2;
                                                      if (iVar16 != 0) {
                                                        iVar11 = *(int *)(iVar16 + 0x28);
                                                      }
                                                      if (iVar16 != 0 && iVar11 != 0) {
                                                        uVar17 = *(undefined4 *)(iVar7 + 0x40);
                                                        func_0x00e97d5c(&uStack_88,6);
                                                        (*(code *)*puStack_84)
                                                                  (uStack_88,uVar17,puStack_84,
                                                                   (code *)*puStack_84,pFVar35,uVar6
                                                                  );
                                                        pUVar14 = (UIImage *)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   puVar1);
                                                        UIImage::_ctor(pUVar14,(void *)0x0);
                                                        *(UIImage **)(iVar7 + 0x40) = pUVar14;
                                                        if (pUVar14 != (UIImage *)0x0) {
                                                          UIImage::AddObject(pUVar14,pUVar19,0,
                                                                             (void *)0x0);
                                                          pUVar14 = *(UIImage **)(iVar7 + 0x40);
                                                          UVar25 = UnityEngine.Color::get_black
                                                                             (apvStack_140,
                                                                              (void *)0x0);
                                                          if (pUVar14 != (UIImage *)0x0) {
                                                            UIImage::SetColor(pUVar14,UVar25,
                                                                              apvStack_140[0]);
                                                            pUVar14 = *(UIImage **)(iVar7 + 0x40);
                                                            fStack_144 = 0.0;
                                                            pvStack_148 = (void *)0x0;
                                                            UnityEngine.Vector2::_ctor
                                                                      (UVar25._0_8_,UVar25.b,
                                                                       UVar25.a,&pvStack_148);
                                                            if (pUVar14 != (UIImage *)0x0) {
                                                              UIImage::SetSize(pUVar14,UVar25._0_8_,
                                                                               pvStack_148);
                                                              pUVar14 = *(UIImage **)(iVar7 + 0x40);
                                                              uVar34 = FloatVectorMult(uVar34,
                                                  0x3f0000003f000000,2,0x20);
                                                  auVar28._4_12_ = UVar25._4_12_;
                                                  auVar28._0_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar2 + 0x50) + 8);
                                                  auVar29._12_4_ = UVar25.a;
                                                  auVar29._0_8_ = auVar28._0_8_;
                                                  auVar29._8_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar2 + 0x50) + 0xc);
                                                  __this_04._0_8_ =
                                                       FloatVectorAdd(uVar34,auVar29._0_8_,2);
                                                  __this_04._8_8_ =
                                                       FloatVectorMult(auVar29._8_8_,
                                                                       0x3f0000003f000000,2,0x20);
                                                  auStack_168._16_4_ = pvVar9;
                                                  auStack_168._20_4_ = fVar30;
                                                  auStack_168._24_4_ = pAVar31;
                                                  auStack_168._28_4_ = pFVar32;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_04,left_00,top_00,width_00,
                                                             height_00,auStack_168 + 0x10);
                                                  if (pUVar14 != (UIImage *)0x0) {
                                                    uVar6 = 0;
                                                    pFVar32 = (Frame *)auStack_168._28_4_;
                                                    UIImage::set_Rect(pUVar14,__this_04,
                                                                      (void *)auStack_168._16_4_);
                                                    iVar16 = *(int *)(iVar7 + 8);
                                                    iVar11 = extraout_r2_00;
                                                    if (iVar16 != 0) {
                                                      iVar11 = *(int *)(iVar16 + 0x28);
                                                    }
                                                    if (iVar16 != 0 && iVar11 != 0) {
                                                      uVar17 = *(undefined4 *)(iVar7 + 0x40);
                                                      func_0x00e97d5c(&uStack_88,6);
                                                      (*(code *)*puStack_84)
                                                                (uStack_88,uVar17,puStack_84,
                                                                 (code *)*puStack_84,pFVar32,uVar6);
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
                                                  else {
                                                    if (pvVar13 < (void *)0x1b) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    pUVar19 = (UnitUI *)pUVar18[2].nPhaseNext;
                                                    if (pUVar19 == (UnitUI *)0x0) {
                                                      return;
                                                    }
                                                    pUVar14 = (UIImage *)
                                                              func_0x00e919f4(*(undefined4 *)puVar1)
                                                    ;
                                                    UIImage::_ctor(pUVar14,(void *)0x0);
                                                    *(UIImage **)(iVar7 + 0x40) = pUVar14;
                                                    if (pUVar14 != (UIImage *)0x0) {
                                                      UIImage::AddObject(pUVar14,pUVar19,0,
                                                                         (void *)0x0);
                                                      pUVar14 = *(UIImage **)(iVar7 + 0x40);
                                                      if (pUVar14 != (UIImage *)0x0) {
                                                        UVar20 = UIImage::GetObjectRect
                                                                           ((UIImage *)auStack_168,
                                                                            pUVar14);
                                                        UIImage::set_Rect(pUVar14,UVar20,
                                                                          (void *)auStack_168._0_4_)
                                                        ;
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
  iVar7 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  if ((iVar7 != 0x470) &&
     (iVar7 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0), iVar7 != 0x536)) {
    UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  }
  return;
}
