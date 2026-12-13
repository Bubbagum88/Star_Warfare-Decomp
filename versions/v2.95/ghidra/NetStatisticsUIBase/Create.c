// NetStatisticsUIBase - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIBase__Create (NetStatisticsUIBase_o* __this, const MethodInfo* method);
// RVA 0x23e33c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIBase::Create(NetStatisticsUIBase *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  UIStateManager *pUVar7;
  UIManager *pUVar8;
  Res2DManager *pRVar9;
  void *pvVar10;
  UIImage *pUVar11;
  NavigationBarUI *__this_00;
  int iVar12;
  UIClickButton *pUVar13;
  MessageBoxUI *__this_01;
  int iVar14;
  UIManager *extraout_r2;
  UIManager *extraout_r2_00;
  void *unaff_r5;
  UnitUI *pUVar15;
  UnityEngine_Rect UVar16;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  UnityEngine_Color UVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  UnityEngine_Rect __this_03;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  UnityEngine_Rect __this_04;
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  void *pvVar26;
  float fVar27;
  Anim *pAVar28;
  Frame *pFVar29;
  undefined8 unaff_d10;
  float fVar30;
  undefined8 uVar31;
  Frame *pFVar32;
  undefined1 auStack_128 [32];
  void *pvStack_108;
  float fStack_104;
  void *apvStack_100 [4];
  void *pvStack_f0;
  float fStack_ec;
  Anim *pAStack_e8;
  Frame *pFStack_e4;
  void *pvStack_e0;
  undefined4 uStack_dc;
  void *apvStack_d8 [4];
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [40];
  UnitUI UStack_80;
  void *apvStack_68 [4];
  longlong lStack_58;
  Anim *pAStack_50;
  Frame *pFStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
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
  pvVar26 = (void *)0x0;
  fVar27 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAVar28 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar29 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_58 = (ulonglong)(uint)fVar27 << 0x20;
  pFStack_4c = pFVar29;
  pAStack_50 = pAVar28;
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
      UIManager::RemoveAll(pUVar8,(void *)0x0);
      pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar9 != (Res2DManager *)0x0) {
        unaff_r5 = pRVar9->vUI;
      }
      if (pRVar9 != (Res2DManager *)0x0 && unaff_r5 != (void *)0x0) {
        if (*(uint *)((int)unaff_r5 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar15 = *(UnitUI **)((int)unaff_r5 + 0x4c);
        pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        pvVar10 = (void *)0x0;
        if (pRVar9 != (Res2DManager *)0x0) {
          pvVar10 = pRVar9->vUI;
        }
        if (pRVar9 != (Res2DManager *)0x0 && pvVar10 != (void *)0x0) {
          if (*(uint *)((int)pvVar10 + 0xc) < 0x1c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar2 = PTR_DAT_0127d3a0;
          pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(pUVar11,(void *)0x0);
          __this->shadowImg = pUVar11;
          if (pUVar11 != (UIImage *)0x0) {
            UIImage::AddObject(pUVar11,pUVar15,7,0,(void *)0x0);
            pUVar11 = __this->shadowImg;
            if (pUVar11 != (UIImage *)0x0) {
              UVar16 = UIImage::GetObjectRect((UIImage *)apvStack_68,pUVar11);
              UIImage::set_Rect(pUVar11,UVar16,apvStack_68[0]);
              puVar1 = PTR_DAT_0127ccd8;
              pUVar11 = __this->shadowImg;
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                UVar16.m_XMin = (float)func_0x00e97f1c();
                UVar16.m_YMin = (float)extraout_var._0_4_;
                UVar16.m_Width = (float)extraout_var._4_4_;
                UVar16.m_Height = (float)extraout_var._8_4_;
              }
              UStack_80.sDibInfo = (void *)0x0;
              UStack_80.vModule = (void *)0x0;
              UnityEngine.Vector2::_ctor
                        (UVar16._0_8_,UVar16.m_Width,UVar16.m_Height,&UStack_80.vModule);
              if (pUVar11 != (UIImage *)0x0) {
                UIImage::SetSize(pUVar11,UVar16._0_8_,UStack_80.vModule);
                pUVar7 = __this->stateMgr;
                __this_00 = (NavigationBarUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
                NavigationBarUI::_ctor(__this_00,pUVar7,(void *)0x0);
                __this->navigationBar = __this_00;
                if (__this_00 != (NavigationBarUI *)0x0) {
                  NavigationBarUI::Create(__this_00,(void *)0x0);
                  if ((__this->navigationBar != (NavigationBarUI *)0x0) &&
                     (NavigationBarUI::SetTitle
                                (__this->navigationBar,*(System_String **)PTR_DAT_0127f660,
                                 (void *)0x0), __this->navigationBar != (NavigationBarUI *)0x0)) {
                    func_0x00e97d5c(&uStack_48,0xe);
                    (*(code *)*puStack_44)(uStack_48);
                    if (pUVar15 != (UnitUI *)0x0) {
                      UnitUI::GetModulePositionRect(&UStack_80,(int)pUVar15,0,7,(void *)0x2);
                      lStack_58._0_4_ = UStack_80.klass;
                      lStack_58._4_4_ = UStack_80.monitor;
                      pAStack_50 = UStack_80.vAnim;
                      pFStack_4c = UStack_80.vFrame;
                      pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
                      UIImage::_ctor(pUVar11,(void *)0x0);
                      __this->statisticsBGImg = pUVar11;
                      if (pUVar11 != (UIImage *)0x0) {
                        UIImage::AddObject(pUVar11,pUVar15,7,1,(void *)0x0);
                        pUVar11 = __this->statisticsBGImg;
                        if (pUVar11 != (UIImage *)0x0) {
                          UVar16 = UIImage::GetObjectRect((UIImage *)(auStack_a8 + 0x18),pUVar11);
                          UIImage::set_Rect(pUVar11,UVar16,(void *)auStack_a8._24_4_);
                          pUVar11 = __this->statisticsBGImg;
                          __this_02.m_XMin = UnityEngine.Rect::get_width(UVar16,&lStack_58);
                          __this_02.m_YMin = (float)extraout_var_00._0_4_;
                          __this_02.m_Width = (float)extraout_var_00._4_4_;
                          __this_02.m_Height = (float)extraout_var_00._8_4_;
                          auVar17._0_4_ = UnityEngine.Rect::get_height(__this_02,&lStack_58);
                          auVar17._4_12_ = extraout_var_01;
                          auStack_a8._20_4_ = (void *)0x0;
                          auStack_a8._16_4_ = (void *)0x0;
                          UnityEngine.Vector2::_ctor
                                    (auVar17._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,
                                     auStack_a8 + 0x10);
                          if (pUVar11 != (UIImage *)0x0) {
                            UIImage::SetSize(pUVar11,auVar17._0_8_,(void *)auStack_a8._16_4_);
                            pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
                            UIImage::_ctor(pUVar11,(void *)0x0);
                            __this->statisticsImg = pUVar11;
                            puVar4 = PTR_DAT_0127f4d0;
                            iVar12 = *(int *)PTR_DAT_0127f4d0;
                            if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar12 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar12 = *(int *)puVar4;
                            }
                            if (pUVar11 != (UIImage *)0x0) {
                              UIImage::AddObject(pUVar11,pUVar15,7,
                                                 *(byte *)(*(int *)(iVar12 + 0x50) + 0x14),
                                                 *(byte *)(*(int *)(iVar12 + 0x50) + 0x15),
                                                 (void *)0x0);
                              pUVar11 = __this->statisticsImg;
                              if (pUVar11 != (UIImage *)0x0) {
                                UVar16 = UIImage::GetObjectRect((UIImage *)auStack_a8,pUVar11);
                                UIImage::set_Rect(pUVar11,UVar16,(void *)auStack_a8._0_4_);
                                puVar3 = PTR_DAT_0127d890;
                                pUVar13 = (UIClickButton *)
                                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
                                UIClickButton::_ctor(pUVar13,(void *)0x0);
                                __this->skipBtn = pUVar13;
                                if (pUVar13 != (UIClickButton *)0x0) {
                                  UIButtonBase::AddObject
                                            ((UIButtonBase *)pUVar13,0,pUVar15,7,
                                             (void *)**(undefined4 **)(*(int *)puVar4 + 0x50),
                                             (void *)0x0);
                                  if (__this->skipBtn != (UIClickButton *)0x0) {
                                    UIButtonBase::AddObject
                                              ((UIButtonBase *)__this->skipBtn,1,pUVar15,7,
                                               *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 4),
                                               (void *)0x0);
                                    pUVar13 = __this->skipBtn;
                                    if (pUVar13 != (UIClickButton *)0x0) {
                                      UVar16 = UIButtonBase::GetObjectRect
                                                         ((UIButtonBase *)(auStack_c8 + 0x10),
                                                          (int)pUVar13,(void *)0x0);
                                      UIClickButton::set_Rect
                                                (pUVar13,UVar16,(void *)auStack_c8._16_4_);
                                      pUVar13 = (UIClickButton *)
                                                func_0x00e919f4(*(undefined4 *)puVar3);
                                      UIClickButton::_ctor(pUVar13,(void *)0x0);
                                      __this->continueBtn = pUVar13;
                                      if (pUVar13 != (UIClickButton *)0x0) {
                                        UIButtonBase::AddObject
                                                  ((UIButtonBase *)pUVar13,0,pUVar15,7,
                                                   *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 8),
                                                   (void *)0x0);
                                        if (__this->continueBtn != (UIClickButton *)0x0) {
                                          UIButtonBase::AddObject
                                                    ((UIButtonBase *)__this->continueBtn,1,pUVar15,7
                                                     ,*(void **)(*(int *)(*(int *)puVar4 + 0x50) +
                                                                0xc),(void *)0x0);
                                          if (__this->continueBtn != (UIClickButton *)0x0) {
                                            UIButtonBase::AddObject
                                                      ((UIButtonBase *)__this->continueBtn,2,pUVar15
                                                       ,7,*(void **)(*(int *)(*(int *)puVar4 + 0x50)
                                                                    + 0x10),(void *)0x0);
                                            pUVar13 = __this->continueBtn;
                                            if (pUVar13 != (UIClickButton *)0x0) {
                                              UVar16 = UIButtonBase::GetObjectRect
                                                                 ((UIButtonBase *)auStack_c8,
                                                                  (int)pUVar13,(void *)0x0);
                                              UIClickButton::set_Rect
                                                        (pUVar13,UVar16,(void *)auStack_c8._0_4_);
                                              if (__this->continueBtn != (UIClickButton *)0x0) {
                                                UIControl::set_Enable
                                                          ((UIControl *)__this->continueBtn,false,
                                                           (void *)0x0);
                                                pUVar7 = __this->stateMgr;
                                                __this_01 = (MessageBoxUI *)
                                                            func_0x00e919f4(*(undefined4 *)
                                                                             PTR_DAT_0127e7f0);
                                                MessageBoxUI::_ctor(__this_01,pUVar7,(void *)0x0);
                                                __this->msgUI = __this_01;
                                                if ((__this_01 != (MessageBoxUI *)0x0) &&
                                                   (MessageBoxUI::Create(__this_01,(void *)0x0),
                                                   __this->msgUI != (MessageBoxUI *)0x0)) {
                                                  func_0x00e97d5c(&uStack_48,0xd);
                                                  uVar31 = (*(code *)*puStack_44)(uStack_48);
                                                  bVar5 = UIConstant::Is16By9((void *)uVar31,
                                                                              (void *)((ulonglong)
                                                                                       uVar31 >>
                                                                                      0x20));
                                                  pRVar9 = Res2DManager::GetInstance
                                                                     ((void *)0x0,(void *)0x0);
                                                  if (pRVar9 != (Res2DManager *)0x0) {
                                                    pUVar7 = pRVar9->vUI;
                                                  }
                                                  if (pRVar9 != (Res2DManager *)0x0 &&
                                                      pUVar7 != (UIStateManager *)0x0) {
                                                    pvVar10 = (pUVar7->m_UnityRuntimeReferenceData).
                                                              cachedPtr;
                                                    if (bVar5) {
                                                      if (pvVar10 < (void *)0x17) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      pUVar15 = (UnitUI *)
                                                                pUVar7[2].
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID;
                                                      iVar12 = UnityEngine.Screen::get_height
                                                                         ((void *)0x0,(void *)0x0);
                                                      iVar14 = *(int *)puVar1;
                                                      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) &&
                                                         (*(int *)(iVar14 + 0x60) == 0)) {
                                                        func_0x00e97f1c();
                                                        iVar14 = *(int *)puVar1;
                                                      }
                                                      uVar6 = *(undefined4 *)
                                                               (*(int *)(iVar14 + 0x50) + 8);
                                                      fVar30 = *(float *)(*(int *)(iVar14 + 0x50) +
                                                                         0xc);
                                                      iVar14 = UnityEngine.Screen::get_width
                                                                         ((void *)0x0,(void *)0x0);
                                                      pUVar11 = (UIImage *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 puVar2);
                                                      auVar18._12_4_ = 0;
                                                      auVar18._0_12_ = extraout_var_02;
                                                      auVar18 = auVar18 << 0x20;
                                                      UIImage::_ctor(pUVar11,(void *)0x0);
                                                      __this->ipadImg = pUVar11;
                                                      uVar31 = FixedToFP(CONCAT44(iVar12,iVar12),0,0
                                                                         ,0,0x20);
                                                      auVar19._8_8_ = auVar18._8_8_;
                                                      auVar19._0_8_ =
                                                           FloatVectorMult(uVar31,CONCAT44((int)((
                                                  ulonglong)unaff_d10 >> 0x20),uVar6),2,0x20);
                                                  uVar31 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,
                                                                     0x20);
                                                  auVar20._4_12_ = auVar19._4_12_;
                                                  auVar20._0_4_ = (float)auVar19._0_8_ / fVar30;
                                                  uVar31 = FloatVectorSub(auVar20._0_8_,uVar31,2,
                                                                          0x20);
                                                  uVar31 = FloatVectorAbsolute(uVar31,4);
                                                  uVar31 = FPToFixed(uVar31,0,0,3,0x20);
                                                  iVar12 = (int)uVar31 / 2;
                                                  uVar31 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,
                                                                     0x20);
                                                  if (pUVar11 != (UIImage *)0x0) {
                                                    UIImage::AddObject(pUVar11,pUVar15,0,(void *)0x0
                                                                      );
                                                    pUVar11 = __this->ipadImg;
                                                    UVar21 = UnityEngine.Color::get_black
                                                                       (apvStack_d8,(void *)0x0);
                                                    if (pUVar11 != (UIImage *)0x0) {
                                                      uVar31 = FloatVectorMult(uVar31,
                                                  0x3fc000003fc00000,2,0x20);
                                                  UIImage::SetColor(pUVar11,UVar21,apvStack_d8[0]);
                                                  pUVar11 = __this->ipadImg;
                                                  uStack_dc = 0;
                                                  pvStack_e0 = (void *)0x0;
                                                  UnityEngine.Vector2::_ctor
                                                            (UVar21._0_8_,UVar21.b,UVar21.a,
                                                             &pvStack_e0);
                                                  if (pUVar11 != (UIImage *)0x0) {
                                                    UIImage::SetSize(pUVar11,UVar21._0_8_,pvStack_e0
                                                                    );
                                                    pUVar11 = __this->ipadImg;
                                                    auVar22._0_8_ = UVar21._0_8_;
                                                    auVar22._8_8_ =
                                                         FloatVectorMult(uVar31,0xbf000000bf000000,2
                                                                         ,0x20);
                                                    auVar23._4_12_ = auVar22._4_12_;
                                                    auVar23._0_4_ =
                                                         *(undefined4 *)
                                                          (*(int *)(*(int *)puVar1 + 0x50) + 0xc);
                                                    __this_03._0_8_ =
                                                         FloatVectorMult(auVar23._0_8_,
                                                                         0x3f0000003f000000,2,0x20);
                                                    __this_03.m_Width = (float)(int)auVar22._8_8_;
                                                    __this_03.m_Height =
                                                         (float)(int)((ulonglong)auVar22._8_8_ >>
                                                                     0x20);
                                                    pvStack_f0 = pvVar26;
                                                    fStack_ec = fVar27;
                                                    pAStack_e8 = pAVar28;
                                                    pFStack_e4 = pFVar29;
                                                    UnityEngine.Rect::_ctor
                                                              (__this_03,left,top,width,height,
                                                               &pvStack_f0);
                                                    if (pUVar11 != (UIImage *)0x0) {
                                                      uVar6 = 0;
                                                      pFVar32 = pFStack_e4;
                                                      UIImage::set_Rect(pUVar11,__this_03,pvStack_f0
                                                                       );
                                                      pUVar7 = __this->stateMgr;
                                                      pUVar8 = extraout_r2;
                                                      if (pUVar7 != (UIStateManager *)0x0) {
                                                        pUVar8 = pUVar7->m_UIPopupManager;
                                                      }
                                                      if (pUVar7 != (UIStateManager *)0x0 &&
                                                          pUVar8 != (UIManager *)0x0) {
                                                        pUVar11 = __this->ipadImg;
                                                        func_0x00e97d5c(&uStack_48,6);
                                                        (*(code *)*puStack_44)
                                                                  (uStack_48,pUVar11,puStack_44,
                                                                   (code *)*puStack_44,pFVar32,uVar6
                                                                  );
                                                        pUVar11 = (UIImage *)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   puVar2);
                                                        UIImage::_ctor(pUVar11,(void *)0x0);
                                                        __this->ipadImg = pUVar11;
                                                        if (pUVar11 != (UIImage *)0x0) {
                                                          UIImage::AddObject(pUVar11,pUVar15,0,
                                                                             (void *)0x0);
                                                          pUVar11 = __this->ipadImg;
                                                          UVar21 = UnityEngine.Color::get_black
                                                                             (apvStack_100,
                                                                              (void *)0x0);
                                                          if (pUVar11 != (UIImage *)0x0) {
                                                            UIImage::SetColor(pUVar11,UVar21,
                                                                              apvStack_100[0]);
                                                            pUVar11 = __this->ipadImg;
                                                            fStack_104 = 0.0;
                                                            pvStack_108 = (void *)0x0;
                                                            UnityEngine.Vector2::_ctor
                                                                      (UVar21._0_8_,UVar21.b,
                                                                       UVar21.a,&pvStack_108);
                                                            if (pUVar11 != (UIImage *)0x0) {
                                                              UIImage::SetSize(pUVar11,UVar21._0_8_,
                                                                               pvStack_108);
                                                              pUVar11 = __this->ipadImg;
                                                              uVar31 = FloatVectorMult(uVar31,
                                                  0x3f0000003f000000,2,0x20);
                                                  auVar24._4_12_ = UVar21._4_12_;
                                                  auVar24._0_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar1 + 0x50) + 8);
                                                  auVar25._12_4_ = UVar21.a;
                                                  auVar25._0_8_ = auVar24._0_8_;
                                                  auVar25._8_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar1 + 0x50) + 0xc);
                                                  __this_04._0_8_ =
                                                       FloatVectorAdd(uVar31,auVar25._0_8_,2);
                                                  __this_04._8_8_ =
                                                       FloatVectorMult(auVar25._8_8_,
                                                                       0x3f0000003f000000,2,0x20);
                                                  auStack_128._16_4_ = pvVar26;
                                                  auStack_128._20_4_ = fVar27;
                                                  auStack_128._24_4_ = pAVar28;
                                                  auStack_128._28_4_ = pFVar29;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_04,left_00,top_00,width_00,
                                                             height_00,auStack_128 + 0x10);
                                                  if (pUVar11 != (UIImage *)0x0) {
                                                    uVar6 = 0;
                                                    pFVar29 = (Frame *)auStack_128._28_4_;
                                                    UIImage::set_Rect(pUVar11,__this_04,
                                                                      (void *)auStack_128._16_4_);
                                                    pUVar7 = __this->stateMgr;
                                                    pUVar8 = extraout_r2_00;
                                                    if (pUVar7 != (UIStateManager *)0x0) {
                                                      pUVar8 = pUVar7->m_UIPopupManager;
                                                    }
                                                    if (pUVar7 != (UIStateManager *)0x0 &&
                                                        pUVar8 != (UIManager *)0x0) {
                                                      pUVar11 = __this->ipadImg;
                                                      func_0x00e97d5c(&uStack_48,6);
                                                      (*(code *)*puStack_44)
                                                                (uStack_48,pUVar11,puStack_44,
                                                                 (code *)*puStack_44,pFVar29,uVar6);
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
                                                    if (pvVar10 < (void *)0x1b) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    pUVar15 = (UnitUI *)pUVar7[2].nPhaseNext;
                                                    if (pUVar15 == (UnitUI *)0x0) {
                                                      return;
                                                    }
                                                    pUVar11 = (UIImage *)
                                                              func_0x00e919f4(*(undefined4 *)puVar2)
                                                    ;
                                                    UIImage::_ctor(pUVar11,(void *)0x0);
                                                    __this->ipadImg = pUVar11;
                                                    if (pUVar11 != (UIImage *)0x0) {
                                                      UIImage::AddObject(pUVar11,pUVar15,0,
                                                                         (void *)0x0);
                                                      pUVar11 = __this->ipadImg;
                                                      if (pUVar11 != (UIImage *)0x0) {
                                                        UVar16 = UIImage::GetObjectRect
                                                                           ((UIImage *)auStack_128,
                                                                            pUVar11);
                                                        UIImage::set_Rect(pUVar11,UVar16,
                                                                          (void *)auStack_128._0_4_)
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
