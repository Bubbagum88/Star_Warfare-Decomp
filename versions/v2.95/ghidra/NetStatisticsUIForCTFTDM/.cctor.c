// NetStatisticsUIForCTFTDM - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForCTFTDM___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x24aa80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  UIManager *pUVar5;
  int iVar6;
  Res2DManager *pRVar7;
  void *pvVar8;
  UIImage *pUVar9;
  NavigationBarUI *__this_00;
  UIClickButton *pUVar10;
  MessageBoxUI *__this_01;
  int iVar11;
  int iVar12;
  uint uVar13;
  void *pvVar14;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined *puVar17;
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
  undefined1 auStack_158 [32];
  void *pvStack_138;
  float fStack_134;
  void *apvStack_130 [4];
  void *pvStack_120;
  float fStack_11c;
  Anim *pAStack_118;
  Frame *pFStack_114;
  void *pvStack_110;
  undefined4 uStack_10c;
  void *apvStack_108 [4];
  undefined1 auStack_f8 [32];
  undefined1 auStack_d8 [40];
  UnitUI UStack_b0;
  void *apvStack_98 [4];
  longlong lStack_88;
  Anim *pAStack_80;
  Frame *pFStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  void *pvStack_28;
  int **ppiStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141eb48 == '\x01') {
    uVar16 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar16 = func_0x00e8e7f8(0x3df);
    *(undefined4 *)PTR_DAT_0127ee7c = uVar16;
    uVar16 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar16;
    cRam0141eb48 = '\x01';
  }
  puVar17 = PTR_DAT_0127ee7c;
  **(undefined4 **)(*(int *)PTR_DAT_0127ee7c + 0x50) = 0xf;
  func_0x00e87108(uVar16);
  iVar12 = func_0x00e860a0(uVar16,2);
  if (iVar12 != 0) {
    uVar13 = *(uint *)(iVar12 + 0xc);
    if (uVar13 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar13 = *(uint *)(iVar12 + 0xc);
    }
    *(undefined1 *)(iVar12 + 0x10) = 0x15;
    if (uVar13 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar12 + 0x11) = 0x16;
    puVar1 = PTR_DAT_0127ca38;
    *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 4) = iVar12;
    uVar16 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar16);
    iVar12 = func_0x00e860a0(uVar16,2);
    if (iVar12 != 0) {
      uVar13 = *(uint *)(iVar12 + 0xc);
      if (uVar13 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar13 = *(uint *)(iVar12 + 0xc);
      }
      *(undefined1 *)(iVar12 + 0x10) = 0x15;
      if (uVar13 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar12 + 0x11) = 0x17;
      *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 8) = iVar12;
      return;
    }
  }
  pvVar14 = (void *)func_0x00e899f0();
  iStack_14 = 0x24eb75;
  *(undefined1 *)((int)pvVar14 + 0x2c) = 0;
  iVar12 = *(int *)((int)pvVar14 + 8);
  pUVar5 = (UIManager *)0x0;
  if (iVar12 != 0) {
    pUVar5 = *(UIManager **)(iVar12 + 0x24);
  }
  uStack_1c = 0;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (iVar12 != 0 && pUVar5 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar5,true,(void *)0x0);
    iVar12 = *(int *)((int)pvVar14 + 8);
    pUVar5 = (UIManager *)0x0;
    if (iVar12 != 0) {
      pUVar5 = *(UIManager **)(iVar12 + 0x24);
    }
    if (iVar12 != 0 && pUVar5 != (UIManager *)0x0) {
      UIManager::SetUIHandler(pUVar5,pvVar14,(void *)0x0);
      iVar6 = *(int *)((int)pvVar14 + 8);
      iVar12 = 0;
      if (iVar6 != 0) {
        iVar12 = *(int *)(iVar6 + 0x28);
      }
      if (iVar6 != 0 && iVar12 != 0) {
        *(void **)(iVar12 + 0x24) = pvVar14;
        return;
      }
    }
  }
  iVar12 = func_0x00e899f0();
  uStack_20 = 0x2422f5;
  iVar6 = *(int *)(iVar12 + 8);
  pUVar5 = (UIManager *)0x0;
  if (iVar6 != 0) {
    pUVar5 = *(UIManager **)(iVar6 + 0x24);
  }
  pvStack_28 = pvVar14;
  ppiStack_24 = &piStack_18;
  if (iVar6 != 0 && pUVar5 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar5,(void *)0x0);
    iVar6 = *(int *)(iVar12 + 8);
    pUVar5 = (UIManager *)0x0;
    if (iVar6 != 0) {
      pUVar5 = *(UIManager **)(iVar6 + 0x28);
    }
    if ((iVar6 != 0 && pUVar5 != (UIManager *)0x0) &&
       (UIManager::RemoveAll(pUVar5,(void *)0x0), *(int *)(iVar12 + 0x34) != 0)) {
      func_0x00e97d5c(&uStack_30,0x17);
      (*(code *)*puStack_2c)(uStack_30);
      return;
    }
  }
  iVar12 = func_0x00e899f0();
  if (cRam0141eaa4 == '\0') {
    uVar16 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar16;
    uVar16 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar16;
    uVar16 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar16;
    uVar16 = func_0x00e8e7f8(0x436);
    *(undefined4 *)PTR_DAT_0127f4d0 = uVar16;
    uVar16 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar16;
    uVar16 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar16;
    uVar16 = func_0x00e8f1d0(0x54a);
    *(undefined4 *)PTR_DAT_0127f660 = uVar16;
    cRam0141eaa4 = '\x01';
  }
  pvVar14 = (void *)0x0;
  fVar30 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAVar31 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar32 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = (ulonglong)(uint)fVar30 << 0x20;
  pFStack_7c = pFVar32;
  pAStack_80 = pAVar31;
  iVar6 = *(int *)(iVar12 + 8);
  pUVar5 = (UIManager *)0x0;
  if (iVar6 != 0) {
    pUVar5 = *(UIManager **)(iVar6 + 0x24);
  }
  if (iVar6 != 0 && pUVar5 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar5,(void *)0x0);
    iVar6 = *(int *)(iVar12 + 8);
    pUVar5 = (UIManager *)0x0;
    if (iVar6 != 0) {
      pUVar5 = *(UIManager **)(iVar6 + 0x28);
    }
    if (iVar6 != 0 && pUVar5 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar5,(void *)0x0);
      pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar7 != (Res2DManager *)0x0) {
        puVar17 = pRVar7->vUI;
      }
      if (pRVar7 != (Res2DManager *)0x0 && puVar17 != (undefined *)0x0) {
        if (*(uint *)(puVar17 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar19 = *(UnitUI **)(puVar17 + 0x4c);
        pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        pvVar8 = (void *)0x0;
        if (pRVar7 != (Res2DManager *)0x0) {
          pvVar8 = pRVar7->vUI;
        }
        if (pRVar7 != (Res2DManager *)0x0 && pvVar8 != (void *)0x0) {
          if (*(uint *)((int)pvVar8 + 0xc) < 0x1c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar17 = PTR_DAT_0127d3a0;
          pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(pUVar9,(void *)0x0);
          *(UIImage **)(iVar12 + 0x20) = pUVar9;
          if (pUVar9 != (UIImage *)0x0) {
            UIImage::AddObject(pUVar9,pUVar19,7,0,(void *)0x0);
            pUVar9 = *(UIImage **)(iVar12 + 0x20);
            if (pUVar9 != (UIImage *)0x0) {
              UVar20 = UIImage::GetObjectRect((UIImage *)apvStack_98,pUVar9);
              UIImage::set_Rect(pUVar9,UVar20,apvStack_98[0]);
              puVar1 = PTR_DAT_0127ccd8;
              pUVar9 = *(UIImage **)(iVar12 + 0x20);
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                UVar20.m_XMin = (float)func_0x00e97f1c();
                UVar20.m_YMin = (float)extraout_var._0_4_;
                UVar20.m_Width = (float)extraout_var._4_4_;
                UVar20.m_Height = (float)extraout_var._8_4_;
              }
              UStack_b0.sDibInfo = (void *)0x0;
              UStack_b0.vModule = (void *)0x0;
              UnityEngine.Vector2::_ctor
                        (UVar20._0_8_,UVar20.m_Width,UVar20.m_Height,&UStack_b0.vModule);
              if (pUVar9 != (UIImage *)0x0) {
                UIImage::SetSize(pUVar9,UVar20._0_8_,UStack_b0.vModule);
                pUVar18 = *(UIStateManager **)(iVar12 + 8);
                __this_00 = (NavigationBarUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
                NavigationBarUI::_ctor(__this_00,pUVar18,(void *)0x0);
                *(NavigationBarUI **)(iVar12 + 0x14) = __this_00;
                if (__this_00 != (NavigationBarUI *)0x0) {
                  NavigationBarUI::Create(__this_00,(void *)0x0);
                  if ((*(NavigationBarUI **)(iVar12 + 0x14) != (NavigationBarUI *)0x0) &&
                     (NavigationBarUI::SetTitle
                                (*(NavigationBarUI **)(iVar12 + 0x14),
                                 *(System_String **)PTR_DAT_0127f660,(void *)0x0),
                     *(int *)(iVar12 + 0x14) != 0)) {
                    func_0x00e97d5c(&uStack_78,0xe);
                    (*(code *)*puStack_74)(uStack_78);
                    if (pUVar19 != (UnitUI *)0x0) {
                      UnitUI::GetModulePositionRect(&UStack_b0,(int)pUVar19,0,7,(void *)0x2);
                      lStack_88._0_4_ = UStack_b0.klass;
                      lStack_88._4_4_ = UStack_b0.monitor;
                      pAStack_80 = UStack_b0.vAnim;
                      pFStack_7c = UStack_b0.vFrame;
                      pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar17);
                      UIImage::_ctor(pUVar9,(void *)0x0);
                      *(UIImage **)(iVar12 + 0x1c) = pUVar9;
                      if (pUVar9 != (UIImage *)0x0) {
                        UIImage::AddObject(pUVar9,pUVar19,7,1,(void *)0x0);
                        pUVar9 = *(UIImage **)(iVar12 + 0x1c);
                        if (pUVar9 != (UIImage *)0x0) {
                          UVar20 = UIImage::GetObjectRect((UIImage *)(auStack_d8 + 0x18),pUVar9);
                          UIImage::set_Rect(pUVar9,UVar20,(void *)auStack_d8._24_4_);
                          pUVar9 = *(UIImage **)(iVar12 + 0x1c);
                          __this_02.m_XMin = UnityEngine.Rect::get_width(UVar20,&lStack_88);
                          __this_02.m_YMin = (float)extraout_var_00._0_4_;
                          __this_02.m_Width = (float)extraout_var_00._4_4_;
                          __this_02.m_Height = (float)extraout_var_00._8_4_;
                          auVar21._0_4_ = UnityEngine.Rect::get_height(__this_02,&lStack_88);
                          auVar21._4_12_ = extraout_var_01;
                          auStack_d8._20_4_ = (void *)0x0;
                          auStack_d8._16_4_ = (void *)0x0;
                          UnityEngine.Vector2::_ctor
                                    (auVar21._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,
                                     auStack_d8 + 0x10);
                          if (pUVar9 != (UIImage *)0x0) {
                            UIImage::SetSize(pUVar9,auVar21._0_8_,(void *)auStack_d8._16_4_);
                            pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar17);
                            UIImage::_ctor(pUVar9,(void *)0x0);
                            *(UIImage **)(iVar12 + 0x18) = pUVar9;
                            puVar3 = PTR_DAT_0127f4d0;
                            iVar6 = *(int *)PTR_DAT_0127f4d0;
                            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar6 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar6 = *(int *)puVar3;
                            }
                            if (pUVar9 != (UIImage *)0x0) {
                              UIImage::AddObject(pUVar9,pUVar19,7,
                                                 *(byte *)(*(int *)(iVar6 + 0x50) + 0x14),
                                                 *(byte *)(*(int *)(iVar6 + 0x50) + 0x15),
                                                 (void *)0x0);
                              pUVar9 = *(UIImage **)(iVar12 + 0x18);
                              if (pUVar9 != (UIImage *)0x0) {
                                UVar20 = UIImage::GetObjectRect((UIImage *)auStack_d8,pUVar9);
                                UIImage::set_Rect(pUVar9,UVar20,(void *)auStack_d8._0_4_);
                                puVar2 = PTR_DAT_0127d890;
                                pUVar10 = (UIClickButton *)
                                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
                                UIClickButton::_ctor(pUVar10,(void *)0x0);
                                *(UIClickButton **)(iVar12 + 0x24) = pUVar10;
                                if (pUVar10 != (UIClickButton *)0x0) {
                                  UIButtonBase::AddObject
                                            ((UIButtonBase *)pUVar10,0,pUVar19,7,
                                             (void *)**(undefined4 **)(*(int *)puVar3 + 0x50),
                                             (void *)0x0);
                                  if (*(UIButtonBase **)(iVar12 + 0x24) != (UIButtonBase *)0x0) {
                                    UIButtonBase::AddObject
                                              (*(UIButtonBase **)(iVar12 + 0x24),1,pUVar19,7,
                                               *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 4),
                                               (void *)0x0);
                                    pUVar10 = *(UIClickButton **)(iVar12 + 0x24);
                                    if (pUVar10 != (UIClickButton *)0x0) {
                                      UVar20 = UIButtonBase::GetObjectRect
                                                         ((UIButtonBase *)(auStack_f8 + 0x10),
                                                          (int)pUVar10,(void *)0x0);
                                      UIClickButton::set_Rect
                                                (pUVar10,UVar20,(void *)auStack_f8._16_4_);
                                      pUVar10 = (UIClickButton *)
                                                func_0x00e919f4(*(undefined4 *)puVar2);
                                      UIClickButton::_ctor(pUVar10,(void *)0x0);
                                      *(UIClickButton **)(iVar12 + 0x28) = pUVar10;
                                      if (pUVar10 != (UIClickButton *)0x0) {
                                        UIButtonBase::AddObject
                                                  ((UIButtonBase *)pUVar10,0,pUVar19,7,
                                                   *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 8),
                                                   (void *)0x0);
                                        if (*(UIButtonBase **)(iVar12 + 0x28) != (UIButtonBase *)0x0
                                           ) {
                                          UIButtonBase::AddObject
                                                    (*(UIButtonBase **)(iVar12 + 0x28),1,pUVar19,7,
                                                     *(void **)(*(int *)(*(int *)puVar3 + 0x50) +
                                                               0xc),(void *)0x0);
                                          if (*(UIButtonBase **)(iVar12 + 0x28) !=
                                              (UIButtonBase *)0x0) {
                                            UIButtonBase::AddObject
                                                      (*(UIButtonBase **)(iVar12 + 0x28),2,pUVar19,7
                                                       ,*(void **)(*(int *)(*(int *)puVar3 + 0x50) +
                                                                  0x10),(void *)0x0);
                                            pUVar10 = *(UIClickButton **)(iVar12 + 0x28);
                                            if (pUVar10 != (UIClickButton *)0x0) {
                                              UVar20 = UIButtonBase::GetObjectRect
                                                                 ((UIButtonBase *)auStack_f8,
                                                                  (int)pUVar10,(void *)0x0);
                                              UIClickButton::set_Rect
                                                        (pUVar10,UVar20,(void *)auStack_f8._0_4_);
                                              if (*(UIControl **)(iVar12 + 0x28) != (UIControl *)0x0
                                                 ) {
                                                UIControl::set_Enable
                                                          (*(UIControl **)(iVar12 + 0x28),false,
                                                           (void *)0x0);
                                                pUVar18 = *(UIStateManager **)(iVar12 + 8);
                                                __this_01 = (MessageBoxUI *)
                                                            func_0x00e919f4(*(undefined4 *)
                                                                             PTR_DAT_0127e7f0);
                                                MessageBoxUI::_ctor(__this_01,pUVar18,(void *)0x0);
                                                *(MessageBoxUI **)(iVar12 + 0x30) = __this_01;
                                                if ((__this_01 != (MessageBoxUI *)0x0) &&
                                                   (MessageBoxUI::Create(__this_01,(void *)0x0),
                                                   *(int *)(iVar12 + 0x30) != 0)) {
                                                  func_0x00e97d5c(&uStack_78,0xd);
                                                  uVar34 = (*(code *)*puStack_74)(uStack_78);
                                                  bVar4 = UIConstant::Is16By9((void *)uVar34,
                                                                              (void *)((ulonglong)
                                                                                       uVar34 >>
                                                                                      0x20));
                                                  pRVar7 = Res2DManager::GetInstance
                                                                     ((void *)0x0,(void *)0x0);
                                                  if (pRVar7 != (Res2DManager *)0x0) {
                                                    pUVar18 = pRVar7->vUI;
                                                  }
                                                  if (pRVar7 != (Res2DManager *)0x0 &&
                                                      pUVar18 != (UIStateManager *)0x0) {
                                                    pvVar8 = (pUVar18->m_UnityRuntimeReferenceData).
                                                             cachedPtr;
                                                    if (bVar4) {
                                                      if (pvVar8 < (void *)0x17) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      pUVar19 = (UnitUI *)
                                                                pUVar18[2].
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID;
                                                      iVar6 = UnityEngine.Screen::get_height
                                                                        ((void *)0x0,(void *)0x0);
                                                      iVar11 = *(int *)puVar1;
                                                      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
                                                         (*(int *)(iVar11 + 0x60) == 0)) {
                                                        func_0x00e97f1c();
                                                        iVar11 = *(int *)puVar1;
                                                      }
                                                      uVar16 = *(undefined4 *)
                                                                (*(int *)(iVar11 + 0x50) + 8);
                                                      fVar33 = *(float *)(*(int *)(iVar11 + 0x50) +
                                                                         0xc);
                                                      iVar11 = UnityEngine.Screen::get_width
                                                                         ((void *)0x0,(void *)0x0);
                                                      pUVar9 = (UIImage *)
                                                               func_0x00e919f4(*(undefined4 *)
                                                                                puVar17);
                                                      auVar22._12_4_ = 0;
                                                      auVar22._0_12_ = extraout_var_02;
                                                      auVar22 = auVar22 << 0x20;
                                                      UIImage::_ctor(pUVar9,(void *)0x0);
                                                      *(UIImage **)(iVar12 + 0x40) = pUVar9;
                                                      uVar34 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0
                                                                         ,0x20);
                                                      auVar23._8_8_ = auVar22._8_8_;
                                                      auVar23._0_8_ =
                                                           FloatVectorMult(uVar34,CONCAT44((int)((
                                                  ulonglong)unaff_d10 >> 0x20),uVar16),2,0x20);
                                                  uVar34 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,
                                                                     0x20);
                                                  auVar24._4_12_ = auVar23._4_12_;
                                                  auVar24._0_4_ = (float)auVar23._0_8_ / fVar33;
                                                  uVar34 = FloatVectorSub(auVar24._0_8_,uVar34,2,
                                                                          0x20);
                                                  uVar34 = FloatVectorAbsolute(uVar34,4);
                                                  uVar34 = FPToFixed(uVar34,0,0,3,0x20);
                                                  iVar6 = (int)uVar34 / 2;
                                                  uVar34 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,
                                                                     0x20);
                                                  if (pUVar9 != (UIImage *)0x0) {
                                                    UIImage::AddObject(pUVar9,pUVar19,0,(void *)0x0)
                                                    ;
                                                    pUVar9 = *(UIImage **)(iVar12 + 0x40);
                                                    UVar25 = UnityEngine.Color::get_black
                                                                       (apvStack_108,(void *)0x0);
                                                    if (pUVar9 != (UIImage *)0x0) {
                                                      uVar34 = FloatVectorMult(uVar34,
                                                  0x3fc000003fc00000,2,0x20);
                                                  UIImage::SetColor(pUVar9,UVar25,apvStack_108[0]);
                                                  pUVar9 = *(UIImage **)(iVar12 + 0x40);
                                                  uStack_10c = 0;
                                                  pvStack_110 = (void *)0x0;
                                                  UnityEngine.Vector2::_ctor
                                                            (UVar25._0_8_,UVar25.b,UVar25.a,
                                                             &pvStack_110);
                                                  if (pUVar9 != (UIImage *)0x0) {
                                                    UIImage::SetSize(pUVar9,UVar25._0_8_,pvStack_110
                                                                    );
                                                    pUVar9 = *(UIImage **)(iVar12 + 0x40);
                                                    auVar26._0_8_ = UVar25._0_8_;
                                                    auVar26._8_8_ =
                                                         FloatVectorMult(uVar34,0xbf000000bf000000,2
                                                                         ,0x20);
                                                    auVar27._4_12_ = auVar26._4_12_;
                                                    auVar27._0_4_ =
                                                         *(undefined4 *)
                                                          (*(int *)(*(int *)puVar1 + 0x50) + 0xc);
                                                    __this_03._0_8_ =
                                                         FloatVectorMult(auVar27._0_8_,
                                                                         0x3f0000003f000000,2,0x20);
                                                    __this_03.m_Width = (float)(int)auVar26._8_8_;
                                                    __this_03.m_Height =
                                                         (float)(int)((ulonglong)auVar26._8_8_ >>
                                                                     0x20);
                                                    pvStack_120 = pvVar14;
                                                    fStack_11c = fVar30;
                                                    pAStack_118 = pAVar31;
                                                    pFStack_114 = pFVar32;
                                                    UnityEngine.Rect::_ctor
                                                              (__this_03,left,top,width,height,
                                                               &pvStack_120);
                                                    if (pUVar9 != (UIImage *)0x0) {
                                                      uVar16 = 0;
                                                      pFVar35 = pFStack_114;
                                                      UIImage::set_Rect(pUVar9,__this_03,pvStack_120
                                                                       );
                                                      iVar11 = *(int *)(iVar12 + 8);
                                                      iVar6 = extraout_r2;
                                                      if (iVar11 != 0) {
                                                        iVar6 = *(int *)(iVar11 + 0x28);
                                                      }
                                                      if (iVar11 != 0 && iVar6 != 0) {
                                                        uVar15 = *(undefined4 *)(iVar12 + 0x40);
                                                        func_0x00e97d5c(&uStack_78,6);
                                                        (*(code *)*puStack_74)
                                                                  (uStack_78,uVar15,puStack_74,
                                                                   (code *)*puStack_74,pFVar35,
                                                                   uVar16);
                                                        pUVar9 = (UIImage *)
                                                                 func_0x00e919f4(*(undefined4 *)
                                                                                  puVar17);
                                                        UIImage::_ctor(pUVar9,(void *)0x0);
                                                        *(UIImage **)(iVar12 + 0x40) = pUVar9;
                                                        if (pUVar9 != (UIImage *)0x0) {
                                                          UIImage::AddObject(pUVar9,pUVar19,0,
                                                                             (void *)0x0);
                                                          pUVar9 = *(UIImage **)(iVar12 + 0x40);
                                                          UVar25 = UnityEngine.Color::get_black
                                                                             (apvStack_130,
                                                                              (void *)0x0);
                                                          if (pUVar9 != (UIImage *)0x0) {
                                                            UIImage::SetColor(pUVar9,UVar25,
                                                                              apvStack_130[0]);
                                                            pUVar9 = *(UIImage **)(iVar12 + 0x40);
                                                            fStack_134 = 0.0;
                                                            pvStack_138 = (void *)0x0;
                                                            UnityEngine.Vector2::_ctor
                                                                      (UVar25._0_8_,UVar25.b,
                                                                       UVar25.a,&pvStack_138);
                                                            if (pUVar9 != (UIImage *)0x0) {
                                                              UIImage::SetSize(pUVar9,UVar25._0_8_,
                                                                               pvStack_138);
                                                              pUVar9 = *(UIImage **)(iVar12 + 0x40);
                                                              uVar34 = FloatVectorMult(uVar34,
                                                  0x3f0000003f000000,2,0x20);
                                                  auVar28._4_12_ = UVar25._4_12_;
                                                  auVar28._0_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar1 + 0x50) + 8);
                                                  auVar29._12_4_ = UVar25.a;
                                                  auVar29._0_8_ = auVar28._0_8_;
                                                  auVar29._8_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar1 + 0x50) + 0xc);
                                                  __this_04._0_8_ =
                                                       FloatVectorAdd(uVar34,auVar29._0_8_,2);
                                                  __this_04._8_8_ =
                                                       FloatVectorMult(auVar29._8_8_,
                                                                       0x3f0000003f000000,2,0x20);
                                                  auStack_158._16_4_ = pvVar14;
                                                  auStack_158._20_4_ = fVar30;
                                                  auStack_158._24_4_ = pAVar31;
                                                  auStack_158._28_4_ = pFVar32;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_04,left_00,top_00,width_00,
                                                             height_00,auStack_158 + 0x10);
                                                  if (pUVar9 != (UIImage *)0x0) {
                                                    uVar16 = 0;
                                                    pFVar32 = (Frame *)auStack_158._28_4_;
                                                    UIImage::set_Rect(pUVar9,__this_04,
                                                                      (void *)auStack_158._16_4_);
                                                    iVar11 = *(int *)(iVar12 + 8);
                                                    iVar6 = extraout_r2_00;
                                                    if (iVar11 != 0) {
                                                      iVar6 = *(int *)(iVar11 + 0x28);
                                                    }
                                                    if (iVar11 != 0 && iVar6 != 0) {
                                                      uVar15 = *(undefined4 *)(iVar12 + 0x40);
                                                      func_0x00e97d5c(&uStack_78,6);
                                                      (*(code *)*puStack_74)
                                                                (uStack_78,uVar15,puStack_74,
                                                                 (code *)*puStack_74,pFVar32,uVar16)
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
                                                  else {
                                                    if (pvVar8 < (void *)0x1b) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    pUVar19 = (UnitUI *)pUVar18[2].nPhaseNext;
                                                    if (pUVar19 == (UnitUI *)0x0) {
                                                      return;
                                                    }
                                                    pUVar9 = (UIImage *)
                                                             func_0x00e919f4(*(undefined4 *)puVar17)
                                                    ;
                                                    UIImage::_ctor(pUVar9,(void *)0x0);
                                                    *(UIImage **)(iVar12 + 0x40) = pUVar9;
                                                    if (pUVar9 != (UIImage *)0x0) {
                                                      UIImage::AddObject(pUVar9,pUVar19,0,
                                                                         (void *)0x0);
                                                      pUVar9 = *(UIImage **)(iVar12 + 0x40);
                                                      if (pUVar9 != (UIImage *)0x0) {
                                                        UVar20 = UIImage::GetObjectRect
                                                                           ((UIImage *)auStack_158,
                                                                            pUVar9);
                                                        UIImage::set_Rect(pUVar9,UVar20,
                                                                          (void *)auStack_158._0_4_)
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
  iVar12 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  if ((iVar12 != 0x470) &&
     (iVar12 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0), iVar12 != 0x536)) {
    UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  }
  return;
}
