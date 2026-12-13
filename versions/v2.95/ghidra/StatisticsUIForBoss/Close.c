// StatisticsUIForBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StatisticsUIForBoss__Close (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x2667ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::Close(StatisticsBaseUI *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  int iVar6;
  UnityEngine_Mesh *__this_00;
  UIStateManager *pUVar7;
  UIManager *pUVar8;
  undefined4 uVar9;
  int iVar10;
  Res2DManager *pRVar11;
  UIImage *pUVar12;
  NavigationBarUI *__this_01;
  UIClickButton *pUVar13;
  MessageBoxUI *__this_02;
  void *pvVar14;
  int iVar15;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 uVar16;
  undefined4 *unaff_r4;
  void *unaff_r5;
  UnitUI *pUVar17;
  UnityEngine_Rect UVar18;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_01 [12];
  undefined1 auVar19 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  UnityEngine_Color UVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  UnityEngine_Rect __this_04;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  UnityEngine_Rect __this_05;
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  void *pvVar28;
  float fVar29;
  Anim *pAVar30;
  Frame *pFVar31;
  undefined8 unaff_d10;
  float fVar32;
  undefined8 uVar33;
  Frame *pFVar34;
  undefined1 auStack_138 [32];
  void *pvStack_118;
  float fStack_114;
  void *apvStack_110 [4];
  void *pvStack_100;
  float fStack_fc;
  Anim *pAStack_f8;
  Frame *pFStack_f4;
  void *pvStack_f0;
  undefined4 uStack_ec;
  void *apvStack_e8 [4];
  undefined1 auStack_d8 [32];
  undefined1 auStack_b8 [40];
  UnitUI UStack_90;
  void *apvStack_78 [4];
  longlong lStack_68;
  Anim *pAStack_60;
  Frame *pFStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined4 in_stack_ffffffdc;
  undefined4 *puStack_20;
  undefined4 uStack_10;
  
  pUVar7 = __this->stateMgr;
  pUVar8 = (UIManager *)0x0;
  if (pUVar7 != (UIStateManager *)0x0) {
    pUVar8 = pUVar7->m_UIManager;
  }
  if (pUVar7 != (UIStateManager *)0x0 && pUVar8 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar8,(void *)0x0);
    pUVar7 = __this->stateMgr;
    pUVar8 = (UIManager *)0x0;
    if (pUVar7 != (UIStateManager *)0x0) {
      pUVar8 = pUVar7->m_UIPopupManager;
    }
    if (pUVar7 != (UIStateManager *)0x0 && pUVar8 != (UIManager *)0x0) {
      if (pUVar8->m_Controls != (System_Collections_ArrayList *)0x0) {
        func_0x00e97d5c(&uStack_10,0x1f);
        (*(code *)*unaff_r4)(uStack_10);
        return;
      }
      iVar6 = func_0x00e899f0(pUVar8,0);
      iVar6 = *(int *)(iVar6 + 0x1c);
      if (iVar6 == 0) {
        iVar6 = func_0x00e899f0();
      }
      if (*(int *)(iVar6 + 0x1c) != 0) {
        func_0x00e97d5c(apvStack_78 + 0x15,0x1f);
        (*(code *)*puStack_20)(in_stack_ffffffdc);
        if ((*(UnityEngine_MeshFilter **)(iVar6 + 0x14) != (UnityEngine_MeshFilter *)0x0) &&
           (__this_00 = UnityEngine.MeshFilter::get_mesh
                                  (*(UnityEngine_MeshFilter **)(iVar6 + 0x14),(void *)0x0),
           __this_00 != (UnityEngine_Mesh *)0x0)) {
          UnityEngine.Mesh::Clear(__this_00,(void *)0x0);
          return;
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_10 = 0x265883;
  if (cRam0141ece8 == '\0') {
    uVar9 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar9;
    uVar9 = func_0x00e8e7f8(0x45d);
    *(undefined4 *)PTR_DAT_0127f518 = uVar9;
    uVar9 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar9;
    uVar9 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
    uVar9 = func_0x00e8f1d0(0x54a);
    *(undefined4 *)PTR_DAT_0127f660 = uVar9;
    cRam0141ece8 = '\x01';
  }
  pvVar28 = (void *)0x0;
  fVar29 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAVar30 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar31 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_68 = (ulonglong)(uint)fVar29 << 0x20;
  pFStack_5c = pFVar31;
  pAStack_60 = pAVar30;
  iVar10 = *(int *)(iVar6 + 8);
  pUVar8 = (UIManager *)0x0;
  if (iVar10 != 0) {
    pUVar8 = *(UIManager **)(iVar10 + 0x24);
  }
  if (iVar10 != 0 && pUVar8 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar8,(void *)0x0);
    iVar10 = *(int *)(iVar6 + 8);
    pUVar8 = (UIManager *)0x0;
    if (iVar10 != 0) {
      pUVar8 = *(UIManager **)(iVar10 + 0x28);
    }
    if (iVar10 != 0 && pUVar8 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar8,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 != (Res2DManager *)0x0) {
        unaff_r5 = pRVar11->vUI;
      }
      if (pRVar11 != (Res2DManager *)0x0 && unaff_r5 != (void *)0x0) {
        if (*(uint *)((int)unaff_r5 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar2 = PTR_DAT_0127d3a0;
        pUVar17 = *(UnitUI **)((int)unaff_r5 + 0x4c);
        pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar12,(void *)0x0);
        *(UIImage **)(iVar6 + 0x20) = pUVar12;
        if (pUVar12 != (UIImage *)0x0) {
          UIImage::AddObject(pUVar12,pUVar17,0,0,(void *)0x0);
          pUVar12 = *(UIImage **)(iVar6 + 0x20);
          if (pUVar12 != (UIImage *)0x0) {
            UVar18 = UIImage::GetObjectRect((UIImage *)apvStack_78,pUVar12);
            UIImage::set_Rect(pUVar12,UVar18,apvStack_78[0]);
            puVar1 = PTR_DAT_0127ccd8;
            pUVar12 = *(UIImage **)(iVar6 + 0x20);
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              UVar18.m_XMin = (float)func_0x00e97f1c();
              UVar18.m_YMin = (float)extraout_var._0_4_;
              UVar18.m_Width = (float)extraout_var._4_4_;
              UVar18.m_Height = (float)extraout_var._8_4_;
            }
            UStack_90.sDibInfo = (void *)0x0;
            UStack_90.vModule = (void *)0x0;
            UnityEngine.Vector2::_ctor
                      (UVar18._0_8_,UVar18.m_Width,UVar18.m_Height,&UStack_90.vModule);
            if (pUVar12 != (UIImage *)0x0) {
              UIImage::SetSize(pUVar12,UVar18._0_8_,UStack_90.vModule);
              pUVar7 = *(UIStateManager **)(iVar6 + 8);
              __this_01 = (NavigationBarUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
              NavigationBarUI::_ctor(__this_01,pUVar7,(void *)0x0);
              *(NavigationBarUI **)(iVar6 + 0x14) = __this_01;
              if (__this_01 != (NavigationBarUI *)0x0) {
                NavigationBarUI::Create(__this_01,(void *)0x0);
                if ((*(NavigationBarUI **)(iVar6 + 0x14) != (NavigationBarUI *)0x0) &&
                   (NavigationBarUI::SetTitle
                              (*(NavigationBarUI **)(iVar6 + 0x14),
                               *(System_String **)PTR_DAT_0127f660,(void *)0x0),
                   *(int *)(iVar6 + 0x14) != 0)) {
                  func_0x00e97d5c(&uStack_58,0xe);
                  (*(code *)*puStack_54)(uStack_58);
                  if (pUVar17 != (UnitUI *)0x0) {
                    UnitUI::GetModulePositionRect(&UStack_90,(int)pUVar17,0,0,(void *)0x2);
                    lStack_68._0_4_ = UStack_90.klass;
                    lStack_68._4_4_ = UStack_90.monitor;
                    pAStack_60 = UStack_90.vAnim;
                    pFStack_5c = UStack_90.vFrame;
                    pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
                    UIImage::_ctor(pUVar12,(void *)0x0);
                    *(UIImage **)(iVar6 + 0x1c) = pUVar12;
                    if (pUVar12 != (UIImage *)0x0) {
                      UIImage::AddObject(pUVar12,pUVar17,0,1,(void *)0x0);
                      pUVar12 = *(UIImage **)(iVar6 + 0x1c);
                      if (pUVar12 != (UIImage *)0x0) {
                        UVar18 = UIImage::GetObjectRect((UIImage *)(auStack_b8 + 0x18),pUVar12);
                        UIImage::set_Rect(pUVar12,UVar18,(void *)auStack_b8._24_4_);
                        pUVar12 = *(UIImage **)(iVar6 + 0x1c);
                        __this_03.m_XMin = UnityEngine.Rect::get_width(UVar18,&lStack_68);
                        __this_03.m_YMin = (float)extraout_var_00._0_4_;
                        __this_03.m_Width = (float)extraout_var_00._4_4_;
                        __this_03.m_Height = (float)extraout_var_00._8_4_;
                        auVar19._0_4_ = UnityEngine.Rect::get_height(__this_03,&lStack_68);
                        auVar19._4_12_ = extraout_var_01;
                        auStack_b8._20_4_ = (void *)0x0;
                        auStack_b8._16_4_ = (void *)0x0;
                        UnityEngine.Vector2::_ctor
                                  (auVar19._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,
                                   auStack_b8 + 0x10);
                        if (pUVar12 != (UIImage *)0x0) {
                          UIImage::SetSize(pUVar12,auVar19._0_8_,(void *)auStack_b8._16_4_);
                          pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
                          UIImage::_ctor(pUVar12,(void *)0x0);
                          *(UIImage **)(iVar6 + 0x18) = pUVar12;
                          puVar4 = PTR_DAT_0127f518;
                          iVar10 = *(int *)PTR_DAT_0127f518;
                          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                             (*(int *)(iVar10 + 0x60) == 0)) {
                            func_0x00e97f1c();
                            iVar10 = *(int *)puVar4;
                          }
                          if (pUVar12 != (UIImage *)0x0) {
                            UIImage::AddObject(pUVar12,pUVar17,0,
                                               *(byte *)(*(int *)(iVar10 + 0x50) + 0x14),
                                               *(byte *)(*(int *)(iVar10 + 0x50) + 0x15),(void *)0x0
                                              );
                            pUVar12 = *(UIImage **)(iVar6 + 0x18);
                            if (pUVar12 != (UIImage *)0x0) {
                              UVar18 = UIImage::GetObjectRect((UIImage *)auStack_b8,pUVar12);
                              UIImage::set_Rect(pUVar12,UVar18,(void *)auStack_b8._0_4_);
                              puVar3 = PTR_DAT_0127d890;
                              pUVar13 = (UIClickButton *)
                                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
                              UIClickButton::_ctor(pUVar13,(void *)0x0);
                              *(UIClickButton **)(iVar6 + 0x24) = pUVar13;
                              if (pUVar13 != (UIClickButton *)0x0) {
                                UIButtonBase::AddObject
                                          ((UIButtonBase *)pUVar13,0,pUVar17,0,
                                           (void *)**(undefined4 **)(*(int *)puVar4 + 0x50),
                                           (void *)0x0);
                                if (*(UIButtonBase **)(iVar6 + 0x24) != (UIButtonBase *)0x0) {
                                  UIButtonBase::AddObject
                                            (*(UIButtonBase **)(iVar6 + 0x24),1,pUVar17,0,
                                             *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 4),
                                             (void *)0x0);
                                  pUVar13 = *(UIClickButton **)(iVar6 + 0x24);
                                  if (pUVar13 != (UIClickButton *)0x0) {
                                    UVar18 = UIButtonBase::GetObjectRect
                                                       ((UIButtonBase *)(auStack_d8 + 0x10),
                                                        (int)pUVar13,(void *)0x0);
                                    UIClickButton::set_Rect
                                              (pUVar13,UVar18,(void *)auStack_d8._16_4_);
                                    pUVar13 = (UIClickButton *)
                                              func_0x00e919f4(*(undefined4 *)puVar3);
                                    UIClickButton::_ctor(pUVar13,(void *)0x0);
                                    *(UIClickButton **)(iVar6 + 0x28) = pUVar13;
                                    if (pUVar13 != (UIClickButton *)0x0) {
                                      UIButtonBase::AddObject
                                                ((UIButtonBase *)pUVar13,0,pUVar17,0,
                                                 *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 8),
                                                 (void *)0x0);
                                      if (*(UIButtonBase **)(iVar6 + 0x28) != (UIButtonBase *)0x0) {
                                        UIButtonBase::AddObject
                                                  (*(UIButtonBase **)(iVar6 + 0x28),1,pUVar17,0,
                                                   *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 0xc)
                                                   ,(void *)0x0);
                                        if (*(UIButtonBase **)(iVar6 + 0x28) != (UIButtonBase *)0x0)
                                        {
                                          UIButtonBase::AddObject
                                                    (*(UIButtonBase **)(iVar6 + 0x28),2,pUVar17,0,
                                                     *(void **)(*(int *)(*(int *)puVar4 + 0x50) +
                                                               0x10),(void *)0x0);
                                          pUVar13 = *(UIClickButton **)(iVar6 + 0x28);
                                          if (pUVar13 != (UIClickButton *)0x0) {
                                            UVar18 = UIButtonBase::GetObjectRect
                                                               ((UIButtonBase *)auStack_d8,
                                                                (int)pUVar13,(void *)0x0);
                                            UIClickButton::set_Rect
                                                      (pUVar13,UVar18,(void *)auStack_d8._0_4_);
                                            if (*(UIControl **)(iVar6 + 0x28) != (UIControl *)0x0) {
                                              UIControl::set_Enable
                                                        (*(UIControl **)(iVar6 + 0x28),false,
                                                         (void *)0x0);
                                              pUVar7 = *(UIStateManager **)(iVar6 + 8);
                                              __this_02 = (MessageBoxUI *)
                                                          func_0x00e919f4(*(undefined4 *)
                                                                           PTR_DAT_0127e7f0);
                                              MessageBoxUI::_ctor(__this_02,pUVar7,(void *)0x0);
                                              *(MessageBoxUI **)(iVar6 + 0x3c) = __this_02;
                                              if ((__this_02 != (MessageBoxUI *)0x0) &&
                                                 (MessageBoxUI::Create(__this_02,(void *)0x0),
                                                 *(int *)(iVar6 + 0x3c) != 0)) {
                                                func_0x00e97d5c(&uStack_58,0xd);
                                                uVar33 = (*(code *)*puStack_54)(uStack_58);
                                                bVar5 = UIConstant::Is16By9((void *)uVar33,
                                                                            (void *)((ulonglong)
                                                                                     uVar33 >> 0x20)
                                                                           );
                                                pRVar11 = Res2DManager::GetInstance
                                                                    ((void *)0x0,(void *)0x0);
                                                if (pRVar11 != (Res2DManager *)0x0) {
                                                  pUVar7 = pRVar11->vUI;
                                                }
                                                if (pRVar11 != (Res2DManager *)0x0 &&
                                                    pUVar7 != (UIStateManager *)0x0) {
                                                  pvVar14 = (pUVar7->m_UnityRuntimeReferenceData).
                                                            cachedPtr;
                                                  if (bVar5) {
                                                    if (pvVar14 < (void *)0x17) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    pUVar17 = (UnitUI *)
                                                              pUVar7[2].m_UnityRuntimeReferenceData.
                                                              instanceID;
                                                    iVar10 = UnityEngine.Screen::get_height
                                                                       ((void *)0x0,(void *)0x0);
                                                    iVar15 = *(int *)puVar1;
                                                    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar15 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar15 = *(int *)puVar1;
                                                    }
                                                    uVar9 = *(undefined4 *)
                                                             (*(int *)(iVar15 + 0x50) + 8);
                                                    fVar32 = *(float *)(*(int *)(iVar15 + 0x50) +
                                                                       0xc);
                                                    iVar15 = UnityEngine.Screen::get_width
                                                                       ((void *)0x0,(void *)0x0);
                                                    pUVar12 = (UIImage *)
                                                              func_0x00e919f4(*(undefined4 *)puVar2)
                                                    ;
                                                    auVar20._12_4_ = 0;
                                                    auVar20._0_12_ = extraout_var_02;
                                                    auVar20 = auVar20 << 0x20;
                                                    UIImage::_ctor(pUVar12,(void *)0x0);
                                                    *(UIImage **)(iVar6 + 0x30) = pUVar12;
                                                    uVar33 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0
                                                                       ,0x20);
                                                    auVar21._8_8_ = auVar20._8_8_;
                                                    auVar21._0_8_ =
                                                         FloatVectorMult(uVar33,CONCAT44((int)((
                                                  ulonglong)unaff_d10 >> 0x20),uVar9),2,0x20);
                                                  uVar33 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,
                                                                     0x20);
                                                  auVar22._4_12_ = auVar21._4_12_;
                                                  auVar22._0_4_ = (float)auVar21._0_8_ / fVar32;
                                                  uVar33 = FloatVectorSub(auVar22._0_8_,uVar33,2,
                                                                          0x20);
                                                  uVar33 = FloatVectorAbsolute(uVar33,4);
                                                  uVar33 = FPToFixed(uVar33,0,0,3,0x20);
                                                  iVar10 = (int)uVar33 / 2;
                                                  uVar33 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,
                                                                     0x20);
                                                  if (pUVar12 != (UIImage *)0x0) {
                                                    UIImage::AddObject(pUVar12,pUVar17,0,(void *)0x0
                                                                      );
                                                    pUVar12 = *(UIImage **)(iVar6 + 0x30);
                                                    UVar23 = UnityEngine.Color::get_black
                                                                       (apvStack_e8,(void *)0x0);
                                                    if (pUVar12 != (UIImage *)0x0) {
                                                      uVar33 = FloatVectorMult(uVar33,
                                                  0x3fc000003fc00000,2,0x20);
                                                  UIImage::SetColor(pUVar12,UVar23,apvStack_e8[0]);
                                                  pUVar12 = *(UIImage **)(iVar6 + 0x30);
                                                  uStack_ec = 0;
                                                  pvStack_f0 = (void *)0x0;
                                                  UnityEngine.Vector2::_ctor
                                                            (UVar23._0_8_,UVar23.b,UVar23.a,
                                                             &pvStack_f0);
                                                  if (pUVar12 != (UIImage *)0x0) {
                                                    UIImage::SetSize(pUVar12,UVar23._0_8_,pvStack_f0
                                                                    );
                                                    pUVar12 = *(UIImage **)(iVar6 + 0x30);
                                                    auVar24._0_8_ = UVar23._0_8_;
                                                    auVar24._8_8_ =
                                                         FloatVectorMult(uVar33,0xbf000000bf000000,2
                                                                         ,0x20);
                                                    auVar25._4_12_ = auVar24._4_12_;
                                                    auVar25._0_4_ =
                                                         *(undefined4 *)
                                                          (*(int *)(*(int *)puVar1 + 0x50) + 0xc);
                                                    __this_04._0_8_ =
                                                         FloatVectorMult(auVar25._0_8_,
                                                                         0x3f0000003f000000,2,0x20);
                                                    __this_04.m_Width = (float)(int)auVar24._8_8_;
                                                    __this_04.m_Height =
                                                         (float)(int)((ulonglong)auVar24._8_8_ >>
                                                                     0x20);
                                                    pvStack_100 = pvVar28;
                                                    fStack_fc = fVar29;
                                                    pAStack_f8 = pAVar30;
                                                    pFStack_f4 = pFVar31;
                                                    UnityEngine.Rect::_ctor
                                                              (__this_04,left,top,width,height,
                                                               &pvStack_100);
                                                    if (pUVar12 != (UIImage *)0x0) {
                                                      uVar9 = 0;
                                                      pFVar34 = pFStack_f4;
                                                      UIImage::set_Rect(pUVar12,__this_04,
                                                                        pvStack_100);
                                                      iVar15 = *(int *)(iVar6 + 8);
                                                      iVar10 = extraout_r2;
                                                      if (iVar15 != 0) {
                                                        iVar10 = *(int *)(iVar15 + 0x28);
                                                      }
                                                      if (iVar15 != 0 && iVar10 != 0) {
                                                        uVar16 = *(undefined4 *)(iVar6 + 0x30);
                                                        func_0x00e97d5c(&uStack_58,6);
                                                        (*(code *)*puStack_54)
                                                                  (uStack_58,uVar16,puStack_54,
                                                                   (code *)*puStack_54,pFVar34,uVar9
                                                                  );
                                                        pUVar12 = (UIImage *)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   puVar2);
                                                        UIImage::_ctor(pUVar12,(void *)0x0);
                                                        *(UIImage **)(iVar6 + 0x30) = pUVar12;
                                                        if (pUVar12 != (UIImage *)0x0) {
                                                          UIImage::AddObject(pUVar12,pUVar17,0,
                                                                             (void *)0x0);
                                                          pUVar12 = *(UIImage **)(iVar6 + 0x30);
                                                          UVar23 = UnityEngine.Color::get_black
                                                                             (apvStack_110,
                                                                              (void *)0x0);
                                                          if (pUVar12 != (UIImage *)0x0) {
                                                            UIImage::SetColor(pUVar12,UVar23,
                                                                              apvStack_110[0]);
                                                            pUVar12 = *(UIImage **)(iVar6 + 0x30);
                                                            fStack_114 = 0.0;
                                                            pvStack_118 = (void *)0x0;
                                                            UnityEngine.Vector2::_ctor
                                                                      (UVar23._0_8_,UVar23.b,
                                                                       UVar23.a,&pvStack_118);
                                                            if (pUVar12 != (UIImage *)0x0) {
                                                              UIImage::SetSize(pUVar12,UVar23._0_8_,
                                                                               pvStack_118);
                                                              pUVar12 = *(UIImage **)(iVar6 + 0x30);
                                                              uVar33 = FloatVectorMult(uVar33,
                                                  0x3f0000003f000000,2,0x20);
                                                  auVar26._4_12_ = UVar23._4_12_;
                                                  auVar26._0_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar1 + 0x50) + 8);
                                                  auVar27._12_4_ = UVar23.a;
                                                  auVar27._0_8_ = auVar26._0_8_;
                                                  auVar27._8_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar1 + 0x50) + 0xc);
                                                  __this_05._0_8_ =
                                                       FloatVectorAdd(uVar33,auVar27._0_8_,2);
                                                  __this_05._8_8_ =
                                                       FloatVectorMult(auVar27._8_8_,
                                                                       0x3f0000003f000000,2,0x20);
                                                  auStack_138._16_4_ = pvVar28;
                                                  auStack_138._20_4_ = fVar29;
                                                  auStack_138._24_4_ = pAVar30;
                                                  auStack_138._28_4_ = pFVar31;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_05,left_00,top_00,width_00,
                                                             height_00,auStack_138 + 0x10);
                                                  if (pUVar12 != (UIImage *)0x0) {
                                                    uVar9 = 0;
                                                    pFVar31 = (Frame *)auStack_138._28_4_;
                                                    UIImage::set_Rect(pUVar12,__this_05,
                                                                      (void *)auStack_138._16_4_);
                                                    iVar15 = *(int *)(iVar6 + 8);
                                                    iVar10 = extraout_r2_00;
                                                    if (iVar15 != 0) {
                                                      iVar10 = *(int *)(iVar15 + 0x28);
                                                    }
                                                    if (iVar15 != 0 && iVar10 != 0) {
                                                      uVar16 = *(undefined4 *)(iVar6 + 0x30);
                                                      func_0x00e97d5c(&uStack_58,6);
                                                      (*(code *)*puStack_54)
                                                                (uStack_58,uVar16,puStack_54,
                                                                 (code *)*puStack_54,pFVar31,uVar9);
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
                                                    if (pvVar14 < (void *)0x1b) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    pUVar17 = (UnitUI *)pUVar7[2].nPhaseNext;
                                                    if (pUVar17 == (UnitUI *)0x0) {
                                                      return;
                                                    }
                                                    pUVar12 = (UIImage *)
                                                              func_0x00e919f4(*(undefined4 *)puVar2)
                                                    ;
                                                    UIImage::_ctor(pUVar12,(void *)0x0);
                                                    *(UIImage **)(iVar6 + 0x30) = pUVar12;
                                                    if (pUVar12 != (UIImage *)0x0) {
                                                      UIImage::AddObject(pUVar12,pUVar17,0,
                                                                         (void *)0x0);
                                                      pUVar12 = *(UIImage **)(iVar6 + 0x30);
                                                      if (pUVar12 != (UIImage *)0x0) {
                                                        UVar18 = UIImage::GetObjectRect
                                                                           ((UIImage *)auStack_138,
                                                                            pUVar12);
                                                        UIImage::set_Rect(pUVar12,UVar18,
                                                                          (void *)auStack_138._0_4_)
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
  func_0x00e899f0();
  return;
}
