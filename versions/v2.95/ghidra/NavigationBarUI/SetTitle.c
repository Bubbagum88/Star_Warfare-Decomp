// NavigationBarUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NavigationBarUI__SetTitle (NavigationBarUI_o* __this, System_String_o* strTitle, const MethodInfo* method);
// RVA 0x1d0954

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationBarUI::SetTitle(NavigationBarUI *__this,System_String *strTitle,void *method)

{
  UIImage **ppUVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  byte bVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 extraout_r0;
  Res2DManager *pRVar10;
  UIImage *pUVar11;
  void **ppvVar12;
  void **ppvVar13;
  UIImage *__this_00;
  void **ppvVar14;
  Armor *pAVar15;
  void *__this_01;
  float extraout_r0_00;
  void **extraout_r0_01;
  undefined4 extraout_r0_02;
  void **extraout_r0_03;
  undefined4 extraout_r0_04;
  void **extraout_r0_05;
  void **extraout_r0_06;
  float extraout_r0_07;
  UIImage *extraout_r0_08;
  Weapon *pWVar16;
  UIImage *extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
  void **extraout_r0_12;
  void *pvVar17;
  int iVar18;
  UISliderTag_UITagIcon *__this_02;
  int module;
  void *extraout_r2;
  int extraout_r2_00;
  UIImage *pUVar19;
  FrUIText *__this_03;
  void *pvVar20;
  int value;
  UnitUI *pUVar21;
  void **method_00;
  UIImage *unaff_r8;
  UIImage *ui;
  void **unaff_r10;
  void **ppvVar22;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  UnityEngine_Rect UVar23;
  undefined1 extraout_var [12];
  UnityEngine_Color color;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_18;
  float width;
  float left;
  float left_00;
  float top;
  float top_00;
  float width_00;
  float width_01;
  float height;
  float height_00;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined1 auStack_1f8 [32];
  void *apvStack_1d8 [4];
  float fStack_1c8;
  undefined4 *puStack_1c4;
  UIImage *pUStack_1c0;
  void **ppvStack_1bc;
  void **ppvStack_1b8;
  UIImage *pUStack_1b4;
  void **ppvStack_1b0;
  void **ppvStack_1ac;
  undefined1 ***pppuStack_1a8;
  void *pvStack_1a4;
  undefined1 auStack_168 [32];
  void *pvStack_148;
  void *pvStack_144;
  float fStack_140;
  float fStack_13c;
  undefined1 auStack_138 [20];
  void *pvStack_124;
  float fStack_120;
  float fStack_11c;
  longlong lStack_118;
  undefined8 uStack_110;
  void *pvStack_108;
  void *pvStack_104;
  float fStack_100;
  float fStack_fc;
  void *pvStack_f8;
  undefined4 *puStack_f4;
  undefined1 **ppuStack_98;
  undefined4 uStack_94;
  undefined1 auStack_88 [36];
  undefined1 *puStack_64;
  float fStack_60;
  NavigationBarUI *pNStack_5c;
  UIImage *pUStack_58;
  void **ppvStack_54;
  undefined4 uStack_4c;
  void *pvStack_48;
  System_String *pSStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  float fStack_34;
  void *pvStack_30;
  void *pvStack_2c;
  void *pvStack_28;
  undefined4 uStack_24;
  
  pSStack_44 = strTitle;
  if (cRam0141e47c == '\0') {
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4de);
    *(undefined4 *)PTR_DAT_0127f154 = uVar8;
    cRam0141e47c = '\x01';
  }
  pUVar11 = (UIImage *)PTR_DAT_0127ccd8;
  pvStack_2c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_28 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppvVar22 = &pvStack_30;
  pvStack_30 = (void *)0x0;
  __this_03 = __this->titleTxt;
  iVar9 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)pUVar11;
  }
  ppUVar1 = &__this->titleImg;
  if (*ppUVar1 != (UIImage *)0x0) {
    iVar9 = *(int *)(iVar9 + 0x50);
    pUVar11 = (UIImage *)&pvStack_40;
    pvStack_48 = *(void **)(iVar9 + 0xf4);
    __this = *(NavigationBarUI **)(iVar9 + 0xf8);
    unaff_r8 = *(UIImage **)(iVar9 + 0xfc);
    unaff_r10 = *(void ***)(iVar9 + 0x100);
    UVar23 = UIImage::get_Rect(pUVar11,*ppUVar1);
    pvStack_30 = pvStack_40;
    pvStack_2c = pvStack_3c;
    pvStack_28 = pvStack_38;
    uStack_24 = fStack_34;
    UnityEngine.Rect::get_width(UVar23,ppvVar22);
    if (__this_03 != (FrUIText *)0x0) {
      color._8_8_ = extraout_var._4_8_;
      color.g = (float)extraout_r0;
      color.r = (float)extraout_r0;
      uStack_4c = 0;
      pNStack_5c = __this;
      pUStack_58 = unaff_r8;
      ppvStack_54 = unaff_r10;
      FrUIText::Set(__this_03,*(System_String **)PTR_DAT_0127f154,pSStack_44,color,width,pvStack_48)
      ;
      return;
    }
  }
  func_0x00e899f0();
  fStack_60 = 2.689855e-39;
  pvVar20 = (void *)0x141e328;
  auStack_88._16_4_ = unaff_r10;
  auStack_88._20_4_ = ppvVar22;
  auStack_88._24_4_ = pUVar11;
  auStack_88._28_4_ = __this_03;
  auStack_88._32_4_ = __this;
  puStack_64 = auStack_88 + 0x80;
  if (cRam0141e328 == '\0') {
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    cRam0141e328 = '\x01';
  }
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    pvVar20 = pRVar10->vUI;
  }
  if (pRVar10 != (Res2DManager *)0x0 && pvVar20 != (void *)0x0) {
    if (*(uint *)((int)pvVar20 + 0xc) < 0xb) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar21 = *(UnitUI **)((int)pvVar20 + 0x38);
    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    ppvVar22 = (void **)0x0;
    UIImage::_ctor(pUVar11,(void *)0x0);
    if (pUVar11 != (UIImage *)0x0) {
      UIImage::AddObject(pUVar11,pUVar21,0,module,(void *)0x0);
      UVar23 = UIImage::GetObjectRect((UIImage *)auStack_88,pUVar11);
      UIImage::set_Rect(pUVar11,UVar23,(void *)auStack_88._0_4_);
      return;
    }
  }
  ppvVar12 = (void **)func_0x00e899f0();
  uStack_94 = 0x1d4ae9;
  pUVar11 = (UIImage *)0x141e320;
  ppuStack_98 = &puStack_64;
  if (cRam0141e320 == '\0') {
    uVar8 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar8;
    uVar8 = func_0x00e8e7f8(0x2a7);
    *(undefined4 *)PTR_DAT_0127e2fc = uVar8;
    uVar8 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar8;
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x2ad);
    *(undefined4 *)PTR_DAT_0127e300 = uVar8;
    uVar8 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar8;
    uVar8 = func_0x00e8e864(0x80000185);
    *(undefined4 *)PTR_DAT_0127e2e0 = uVar8;
    uVar8 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar8;
    uVar8 = func_0x00e8e864(0x80000181);
    *(undefined4 *)PTR_DAT_0127e2d0 = uVar8;
    cRam0141e320 = '\x01';
  }
  pvVar20 = (void *)0x0;
  pvVar17 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fVar24 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar25 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_118 = ZEXT48(pvVar17) << 0x20;
  uStack_110 = CONCAT44(fVar25,fVar24);
  pvStack_108 = (void *)0x0;
  pvStack_104 = pvVar17;
  fStack_100 = fVar24;
  fStack_fc = fVar25;
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    pUVar11 = pRVar10->vUI;
  }
  ppvVar14 = &pvStack_108;
  method_00 = ppvVar12;
  if (pRVar10 != (Res2DManager *)0x0 && pUVar11 != (UIImage *)0x0) {
    if ((uint)pUVar11->m_Id < 0xb) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (ppvVar12[0x25] != (void *)0x0) {
      ui = (UIImage *)pUVar11->m_TouchFingerId;
      func_0x00e97d5c(&pvStack_f8,0x17);
      (*(code *)*puStack_f4)(pvStack_f8);
      unaff_r8 = ui;
      if (ppvVar12[3] != (UserState *)0x0) {
        ppvVar13 = UserState::GetArmor(ppvVar12[3],(void *)0x0);
        method_00 = ppvVar13;
        ppvVar22 = (void **)0x0;
        if (ui != (UIImage *)0x0) {
          UnitUI::GetModulePositionRect((UnitUI *)(auStack_138 + 0x10),(int)ui,0,0,(void *)0x16);
          pvStack_108 = (void *)auStack_138._16_4_;
          pvStack_104 = pvStack_124;
          fStack_100 = fStack_120;
          fStack_fc = fStack_11c;
          UnitUI::GetModulePositionRect((UnitUI *)auStack_138,(int)ui,0,0,(void *)0x2);
          lStack_118 = auStack_138._0_8_;
          uStack_110 = auStack_138._8_8_;
          pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
          System.Collections.Generic.List<Cookie>::_ctor(pUVar11,*(void **)PTR_DAT_0127ee08);
          ppvVar12[0x25] = pUVar11;
          puVar6 = PTR_DAT_0127e2fc;
          puVar5 = PTR_DAT_0127e2e0;
          puVar4 = PTR_DAT_0127d3a0;
          puVar3 = PTR_DAT_0127d324;
          puVar2 = PTR_DAT_0127d2e4;
          ppvVar14 = ppvVar12;
          unaff_r10 = (void **)0x2;
          ppvVar22 = ppvVar13;
          if (ppvVar13 != (void **)0x0) {
            unaff_r10 = &pvStack_108;
            pUVar19 = (UIImage *)0x0;
            while( true ) {
              method_00 = &pvStack_f8;
              func_0x00e97d5c(method_00,0x14,ppvVar13);
              iVar9 = (*(code *)*puStack_f4)(pvStack_f8);
              pUVar11 = pUVar19;
              if (iVar9 <= (int)pUVar19) break;
              __this_00 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar6);
              System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)puVar5);
              func_0x00e97d5c(method_00,0x1f,ppvVar13);
              ppvVar14 = (void **)(*(code *)*puStack_f4)(pvStack_f8,pUVar19);
              unaff_r8 = __this_00;
              ppvVar22 = ppvVar13;
              if (ppvVar14 == (void **)0x0) goto LAB_001d53d6;
              ppvVar22 = (void **)0x0;
              while( true ) {
                func_0x00e97d5c(method_00,0x14,ppvVar14);
                iVar9 = (*(code *)*puStack_f4)(pvStack_f8);
                if (iVar9 <= (int)ppvVar22) break;
                func_0x00e97d5c(method_00,0x1f,ppvVar14);
                pAVar15 = (Armor *)(*(code *)*puStack_f4)(pvStack_f8,ppvVar22);
                if (pAVar15 == (Armor *)0x0) goto LAB_001d53d6;
                bVar7 = Armor::get_Level(pAVar15,(void *)0x0);
                if (bVar7 != 0) {
                  func_0x00e97d5c(method_00,0x1f,ppvVar14);
                  pAVar15 = (Armor *)(*(code *)*puStack_f4)(pvStack_f8,ppvVar22);
                  if (pAVar15 == (Armor *)0x0) goto LAB_001d53d6;
                  bVar7 = Armor::get_Level(pAVar15,(void *)0x0);
                  if (bVar7 != 0xf) {
                    func_0x00e97d5c(method_00,0x1f,ppvVar14);
                    pUVar11 = (UIImage *)(*(code *)*puStack_f4)(pvStack_f8,ppvVar22);
                    if (__this_00 == (UIImage *)0x0) goto LAB_001d53d6;
                    func_0x00e97d5c(method_00,0x16,__this_00);
                    (*(code *)*puStack_f4)(pvStack_f8,pUVar11);
                  }
                }
                ppvVar22 = (void **)((int)ppvVar22 + 1);
              }
              __this_01 = (void *)func_0x00e919f4(*(undefined4 *)puVar3);
              __this_04.m_YMin = (float)extraout_var_00._0_4_;
              __this_04.m_Width = (float)extraout_var_00._4_4_;
              __this_04.m_Height = (float)extraout_var_00._8_4_;
              __this_04.m_XMin = extraout_s0;
              System.Collections.Generic.List<Cookie>::_ctor(__this_01,*(void **)puVar2);
              UnityEngine.Rect::get_width(__this_04,&lStack_118);
              if (__this_00 == (UIImage *)0x0) goto LAB_001d53d6;
              func_0x00e97d5c(method_00,0x14,__this_00);
              uVar8 = (*(code *)*puStack_f4)(pvStack_f8);
              uVar27 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
              __this_05.m_XMin =
                   UnityEngine.Mathf::Min
                             ((void *)0x0,extraout_r0_00 / (float)uVar27,
                              (float)((ulonglong)uVar27 >> 0x20),(void *)0x41f00000);
              __this_05.m_YMin = (float)extraout_var_01._0_4_;
              __this_05.m_Width = (float)extraout_var_01._4_4_;
              __this_05.m_Height = (float)extraout_var_01._8_4_;
              __this_06.m_XMin = UnityEngine.Rect::get_x(__this_05,unaff_r10);
              __this_06.m_YMin = (float)extraout_var_02._0_4_;
              __this_06.m_Width = (float)extraout_var_02._4_4_;
              __this_06.m_Height = (float)extraout_var_02._8_4_;
              UnityEngine.Rect::get_width(__this_06,unaff_r10);
              func_0x00e97d5c(method_00,0x14,__this_00);
              iVar9 = (*(code *)*puStack_f4)(pvStack_f8);
              uVar27 = FixedToFP(CONCAT44(iVar9 + -1,iVar9 + -1),0,0,0,0x20);
              uVar26 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),0x3f0000003f000000,2,
                                       0x20);
              unaff_r8 = (UIImage *)0xffffffff;
              uVar27 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),uVar27,2,0x20);
              uVar26 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),uVar26,2);
              uVar27 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
              uVar27 = FloatVectorSub(uVar26,uVar27,2,0x20);
              pUVar11 = __this_00;
              ppvVar14 = extraout_r0_03;
              ppvVar22 = extraout_r0_01;
              while( true ) {
                method_00 = &pvStack_f8;
                func_0x00e97d5c(method_00,0x14,__this_00);
                iVar9 = (*(code *)*puStack_f4)(pvStack_f8);
                unaff_r8 = (UIImage *)((int)&unaff_r8->klass + 1);
                if (iVar9 <= (int)unaff_r8) break;
                pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
                __this_07.m_YMin = (float)extraout_var_03._0_4_;
                __this_07.m_Width = (float)extraout_var_03._4_4_;
                __this_07.m_Height = (float)extraout_var_03._8_4_;
                __this_07.m_XMin = extraout_s0_00;
                UIImage::_ctor(pUVar11,(void *)0x0);
                if (pUVar11 == (UIImage *)0x0) goto LAB_001d53d6;
                UIImage::AddObject(pUVar11,(UnitUI *)ui,0,0x16,(void *)0x0);
                __this_08.m_XMin = UnityEngine.Rect::get_width(__this_07,unaff_r10);
                __this_08.m_YMin = (float)extraout_var_04._0_4_;
                __this_08.m_Width = (float)extraout_var_04._4_4_;
                __this_08.m_Height = (float)extraout_var_04._8_4_;
                uVar26 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),0xbf000000bf000000,
                                         2,0x20);
                FloatVectorAdd(uVar27,uVar26,2);
                __this_09.m_XMin = UnityEngine.Rect::get_y(__this_08,unaff_r10);
                __this_09.m_YMin = (float)extraout_var_05._0_4_;
                __this_09.m_Width = (float)extraout_var_05._4_4_;
                __this_09.m_Height = (float)extraout_var_05._8_4_;
                __this_10.m_XMin = UnityEngine.Rect::get_width(__this_09,unaff_r10);
                __this_10.m_YMin = (float)extraout_var_06._0_4_;
                __this_10.m_Width = (float)extraout_var_06._4_4_;
                __this_10.m_Height = (float)extraout_var_06._8_4_;
                __this_11.m_XMin = UnityEngine.Rect::get_height(__this_10,unaff_r10);
                __this_11.m_YMin = (float)extraout_var_07._0_4_;
                __this_11.m_Width = (float)extraout_var_07._4_4_;
                __this_11.m_Height = (float)extraout_var_07._8_4_;
                ppvVar22 = (void **)0x0;
                pvStack_148 = pvVar20;
                pvStack_144 = pvVar17;
                fStack_140 = fVar24;
                fStack_13c = fVar25;
                UnityEngine.Rect::_ctor(__this_11,left,top,width_00,height,&pvStack_148);
                UIImage::set_Rect(pUVar11,__this_11,pvStack_148);
                ppvVar14 = extraout_r0_06;
                method_00 = extraout_r0_05;
                if (__this_01 == (void *)0x0) goto LAB_001d53d6;
                func_0x00e97d5c(&pvStack_f8,0x16);
                (*(code *)*puStack_f4)(pvStack_f8,pUVar11);
                uVar27 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar27,2);
              }
              if (ppvVar12[0x25] == (void *)0x0) goto LAB_001d53d6;
              func_0x00e97d5c(method_00,0x16);
              (*(code *)*puStack_f4)(pvStack_f8,__this_01);
              pUVar19 = (UIImage *)((int)&pUVar19->klass + 1);
            }
            unaff_r8 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
            UVar23.m_YMin = (float)extraout_var_08._0_4_;
            UVar23.m_Width = (float)extraout_var_08._4_4_;
            UVar23.m_Height = (float)extraout_var_08._8_4_;
            UVar23.m_XMin = extraout_s0_01;
            System.Collections.Generic.List<Cookie>::_ctor(unaff_r8,*(void **)puVar2);
            ppvVar14 = ppvVar12;
            ppvVar22 = ppvVar13;
            if (ppvVar12[3] != (UserState *)0x0) {
              ppvVar14 = UserState::GetWeapons(ppvVar12[3],(void *)0x0);
              UnityEngine.Rect::get_width(UVar23,&lStack_118);
              if (ppvVar14 != (void **)0x0) {
                func_0x00e97d5c(&pvStack_f8,0x14,ppvVar14);
                uVar8 = (*(code *)*puStack_f4)(pvStack_f8);
                uVar27 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
                method_00 = (void **)0x0;
                UnityEngine.Mathf::Min
                          ((void *)0x0,extraout_r0_07 / (float)uVar27,
                           (float)((ulonglong)uVar27 >> 0x20),(void *)0x41f00000);
                ppvVar13 = (void **)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e300);
                System.Collections.Generic.List<Cookie>::_ctor(ppvVar13,*(void **)PTR_DAT_0127e2d0);
                pUVar11 = extraout_r0_08;
                while( true ) {
                  func_0x00e97d5c(&pvStack_f8,0x14,ppvVar14);
                  iVar9 = (*(code *)*puStack_f4)(pvStack_f8);
                  __this_12.m_YMin = (float)extraout_var_09._0_4_;
                  __this_12.m_Width = (float)extraout_var_09._4_4_;
                  __this_12.m_Height = (float)extraout_var_09._8_4_;
                  __this_12.m_XMin = extraout_s0_02;
                  unaff_r10 = ppvVar13;
                  ppvVar22 = &pvStack_f8;
                  if (iVar9 <= (int)method_00) break;
                  func_0x00e97d5c(&pvStack_f8,0x1f,ppvVar14);
                  pWVar16 = (Weapon *)(*(code *)*puStack_f4)(pvStack_f8,method_00);
                  if (pWVar16 == (Weapon *)0x0) goto LAB_001d53d6;
                  bVar7 = Weapon::get_Level(pWVar16,(void *)0x0);
                  if (bVar7 != 0) {
                    func_0x00e97d5c(&pvStack_f8,0x1f,ppvVar14);
                    pWVar16 = (Weapon *)(*(code *)*puStack_f4)(pvStack_f8,method_00);
                    if (pWVar16 == (Weapon *)0x0) goto LAB_001d53d6;
                    bVar7 = Weapon::get_Level(pWVar16,(void *)0x0);
                    if (bVar7 != 0xf) {
                      func_0x00e97d5c(&pvStack_f8,0x1f,ppvVar14);
                      pUVar11 = (UIImage *)(*(code *)*puStack_f4)(pvStack_f8,method_00);
                      if (ppvVar13 == (void **)0x0) goto LAB_001d53d6;
                      func_0x00e97d5c(&pvStack_f8,0x16,ppvVar13);
                      (*(code *)*puStack_f4)(pvStack_f8,pUVar11);
                    }
                  }
                  method_00 = (void **)((int)method_00 + 1);
                }
                method_00 = &pvStack_108;
                __this_13.m_XMin = UnityEngine.Rect::get_x(__this_12,method_00);
                __this_13.m_YMin = (float)extraout_var_10._0_4_;
                __this_13.m_Width = (float)extraout_var_10._4_4_;
                __this_13.m_Height = (float)extraout_var_10._8_4_;
                UnityEngine.Rect::get_width(__this_13,method_00);
                pUVar11 = extraout_r0_09;
                if (ppvVar13 != (void **)0x0) {
                  func_0x00e97d5c(&pvStack_f8,0x14,ppvVar13);
                  iVar9 = (*(code *)*puStack_f4)(pvStack_f8);
                  method_00 = &pvStack_108;
                  ppvVar22 = (void **)0xffffffff;
                  uVar27 = FixedToFP(CONCAT44(iVar9 + -1,iVar9 + -1),0,0,0,0x20);
                  uVar26 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),
                                           0x3f0000003f000000,2,0x20);
                  uVar27 = FloatVectorMult(CONCAT44(extraout_r0_08,extraout_r0_08),uVar27,2,0x20);
                  uVar26 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),uVar26,2);
                  uVar27 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
                  uVar27 = FloatVectorSub(uVar26,uVar27,2,0x20);
                  while( true ) {
                    ppvVar14 = &pvStack_f8;
                    func_0x00e97d5c(ppvVar14,0x14,ppvVar13);
                    iVar9 = (*(code *)*puStack_f4)(pvStack_f8);
                    ppvVar22 = (void **)((int)ppvVar22 + 1);
                    if (iVar9 <= (int)ppvVar22) break;
                    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
                    __this_14.m_YMin = (float)extraout_var_11._0_4_;
                    __this_14.m_Width = (float)extraout_var_11._4_4_;
                    __this_14.m_Height = (float)extraout_var_11._8_4_;
                    __this_14.m_XMin = extraout_s0_03;
                    UIImage::_ctor(pUVar11,(void *)0x0);
                    unaff_r10 = ppvVar13;
                    if (pUVar11 == (UIImage *)0x0) goto LAB_001d53d6;
                    UIImage::AddObject(pUVar11,(UnitUI *)ui,0,0x16,(void *)0x0);
                    __this_15.m_XMin = UnityEngine.Rect::get_width(__this_14,method_00);
                    __this_15.m_YMin = (float)extraout_var_12._0_4_;
                    __this_15.m_Width = (float)extraout_var_12._4_4_;
                    __this_15.m_Height = (float)extraout_var_12._8_4_;
                    uVar26 = FloatVectorMult(CONCAT44(extraout_r0_11,extraout_r0_11),
                                             0xbf000000bf000000,2,0x20);
                    FloatVectorAdd(uVar27,uVar26,2);
                    __this_16.m_XMin = UnityEngine.Rect::get_y(__this_15,method_00);
                    __this_16.m_YMin = (float)extraout_var_13._0_4_;
                    __this_16.m_Width = (float)extraout_var_13._4_4_;
                    __this_16.m_Height = (float)extraout_var_13._8_4_;
                    __this_17.m_XMin = UnityEngine.Rect::get_width(__this_16,method_00);
                    __this_17.m_YMin = (float)extraout_var_14._0_4_;
                    __this_17.m_Width = (float)extraout_var_14._4_4_;
                    __this_17.m_Height = (float)extraout_var_14._8_4_;
                    __this_18.m_XMin = UnityEngine.Rect::get_height(__this_17,method_00);
                    __this_18.m_YMin = (float)extraout_var_15._0_4_;
                    __this_18.m_Width = (float)extraout_var_15._4_4_;
                    __this_18.m_Height = (float)extraout_var_15._8_4_;
                    ppvVar14 = (void **)0x0;
                    auStack_168._16_4_ = pvVar20;
                    auStack_168._20_4_ = pvVar17;
                    auStack_168._24_4_ = fVar24;
                    auStack_168._28_4_ = fVar25;
                    UnityEngine.Rect::_ctor
                              (__this_18,left_00,top_00,width_01,height_00,auStack_168 + 0x10);
                    UIImage::set_Rect(pUVar11,__this_18,(void *)auStack_168._16_4_);
                    unaff_r10 = extraout_r0_12;
                    if (unaff_r8 == (UIImage *)0x0) goto LAB_001d53d6;
                    func_0x00e97d5c(&pvStack_f8,0x16,unaff_r8);
                    (*(code *)*puStack_f4)(pvStack_f8,pUVar11);
                    uVar27 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar27,2);
                  }
                  unaff_r10 = ppvVar13;
                  ppvVar22 = ppvVar12;
                  if (ppvVar12[0x25] != (void *)0x0) {
                    func_0x00e97d5c(&pvStack_f8,0x16);
                    (*(code *)*puStack_f4)(pvStack_f8,unaff_r8);
                    if (ppvVar12[0x25] != (void *)0x0) {
                      unaff_r8 = (UIImage *)0x0;
                      unaff_r10 = &pvStack_f8;
                      while( true ) {
                        func_0x00e97d5c(unaff_r10,0x14);
                        iVar9 = (*(code *)*puStack_f4)(pvStack_f8);
                        if (iVar9 <= (int)unaff_r8) break;
                        if (ppvVar12[0x25] == (void *)0x0) goto LAB_001d53da;
                        pUVar11 = (UIImage *)0x0;
                        while( true ) {
                          func_0x00e97d5c(unaff_r10,0x1f);
                          iVar9 = (*(code *)*puStack_f4)(pvStack_f8,unaff_r8);
                          if (iVar9 == 0) goto LAB_001d53d6;
                          func_0x00e97d5c(unaff_r10,0x14);
                          iVar9 = (*(code *)*puStack_f4)(pvStack_f8);
                          if (iVar9 <= (int)pUVar11) break;
                          pvVar17 = ppvVar12[2];
                          pvVar20 = extraout_r2;
                          if (pvVar17 != (void *)0x0) {
                            pvVar20 = ppvVar12[0x25];
                          }
                          if (pvVar17 == (void *)0x0 || pvVar20 == (void *)0x0) goto LAB_001d53d6;
                          ppvVar14 = *(void ***)((int)pvVar17 + 0x24);
                          func_0x00e97d5c(unaff_r10,0x1f);
                          iVar9 = (*(code *)*puStack_f4)(pvStack_f8,unaff_r8);
                          if (iVar9 == 0) goto LAB_001d53d6;
                          func_0x00e97d5c(unaff_r10,0x1f);
                          method_00 = (void **)(*(code *)*puStack_f4)(pvStack_f8,pUVar11);
                          if (ppvVar14 == (void **)0x0) goto LAB_001d53d6;
                          func_0x00e97d5c(unaff_r10,6,ppvVar14);
                          (*(code *)*puStack_f4)(pvStack_f8,method_00);
                          pUVar11 = (UIImage *)((int)&pUVar11->klass + 1);
                          if (ppvVar12[0x25] == (void *)0x0) goto LAB_001d53da;
                        }
                        unaff_r8 = (UIImage *)((int)&unaff_r8->klass + 1);
                        if (ppvVar12[0x25] == (void *)0x0) goto LAB_001d53d6;
                      }
                      pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
                      ppvVar14 = (void **)0x0;
                      UIImage::_ctor(pUVar11,(void *)0x0);
                      ppvVar12[0x26] = pUVar11;
                      if ((pUVar11 != (UIImage *)0x0) &&
                         (UIImage::AddObject(pUVar11,(UnitUI *)ui,0,0x17,(void *)0x0),
                         ppvVar12[0x25] != (void *)0x0)) {
                        pUVar11 = ppvVar12[0x26];
                        ppvVar14 = (void **)(uint)*(byte *)((int)ppvVar12 + 0x79);
                        func_0x00e97d5c(&pvStack_f8,0x1f);
                        iVar9 = (*(code *)*puStack_f4)(pvStack_f8,ppvVar14);
                        if (iVar9 != 0) {
                          func_0x00e97d5c(&pvStack_f8,0x1f);
                          pvVar20 = (void *)(*(code *)*puStack_f4)(pvStack_f8,0);
                          if (pvVar20 != (void *)0x0) {
                            ppvVar14 = (void **)0x0;
                            UVar23 = UIImage::get_Rect((UIImage *)auStack_168,pvVar20);
                            if (pUVar11 != (UIImage *)0x0) {
                              UIImage::set_Rect(pUVar11,UVar23,(void *)auStack_168._0_4_);
                              pvVar20 = ppvVar12[2];
                              iVar9 = extraout_r2_00;
                              if (pvVar20 != (void *)0x0) {
                                iVar9 = *(int *)((int)pvVar20 + 0x24);
                              }
                              if (pvVar20 != (void *)0x0 && iVar9 != 0) {
                                pvVar20 = ppvVar12[0x26];
                                func_0x00e97d5c(&pvStack_f8,6);
                                (*(code *)*puStack_f4)(pvStack_f8,pvVar20);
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
LAB_001d53d6:
  func_0x00e899f0();
  ppvVar12 = ppvVar22;
LAB_001d53da:
  iVar9 = func_0x00e899f0();
  pvStack_1a4 = (void *)0x1d53df;
  pvVar20 = (void *)0x141e32c;
  pUStack_1c0 = unaff_r8;
  ppvStack_1bc = unaff_r10;
  ppvStack_1b8 = ppvVar12;
  pUStack_1b4 = pUVar11;
  ppvStack_1b0 = ppvVar14;
  ppvStack_1ac = method_00;
  pppuStack_1a8 = &ppuStack_98;
  if (cRam0141e32c == '\0') {
    uVar8 = func_0x00e8e7f8(0x396);
    *(undefined4 *)PTR_DAT_0127efec = uVar8;
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    cRam0141e32c = '\x01';
  }
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    pvVar20 = pRVar10->vUI;
  }
  if (pRVar10 != (Res2DManager *)0x0 && pvVar20 != (void *)0x0) {
    if (*(uint *)((int)pvVar20 + 0xc) < 0xb) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar4 = PTR_DAT_0127efec;
    puVar3 = PTR_DAT_0127d3a0;
    puVar2 = PTR_DAT_0127ccd8;
    pUVar21 = *(UnitUI **)((int)pvVar20 + 0x38);
    value = 0;
    while( true ) {
      iVar18 = *(int *)puVar2;
      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar18 = *(int *)puVar2;
      }
      iVar18 = *(int *)(*(int *)(iVar18 + 0x50) + 0x60);
      if (iVar18 == 0) goto LAB_001d55ea;
      if (*(int *)(iVar18 + 0xc) <= value) break;
      __this_02 = (UISliderTag_UITagIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
      UISliderTag.UITagIcon::_ctor((UIPanelX *)__this_02,(void *)0x0);
      pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
      UIImage::_ctor(pUVar11,(void *)0x0);
      if (__this_02 != (UISliderTag_UITagIcon *)0x0) {
        __this_02->m_background = pUVar11;
      }
      if (__this_02 == (UISliderTag_UITagIcon *)0x0 || pUVar11 == (UIImage *)0x0) goto LAB_001d55ea;
      UIImage::AddObject(pUVar11,pUVar21,0,0x11,(void *)0x0);
      pUVar11 = __this_02->m_background;
      if (pUVar11 == (UIImage *)0x0) goto LAB_001d55ea;
      UVar23 = UIImage::GetObjectRect((UIImage *)apvStack_1d8,pUVar11);
      UIImage::set_Rect(pUVar11,UVar23,apvStack_1d8[0]);
      pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
      UIImage::_ctor(pUVar11,(void *)0x0);
      __this_02->m_tagIcon = pUVar11;
      if (pUVar11 == (UIImage *)0x0) goto LAB_001d55ea;
      UIImage::AddObject(pUVar11,pUVar21,0,value + 0x2a,(void *)0x0);
      pUVar11 = __this_02->m_tagIcon;
      if (pUVar11 == (UIImage *)0x0) goto LAB_001d55ea;
      UVar23 = UIImage::GetObjectRect((UIImage *)(auStack_1f8 + 0x10),pUVar11);
      UIImage::set_Rect(pUVar11,UVar23,(void *)auStack_1f8._16_4_);
      if (__this_02->m_background == (UIImage *)0x0) goto LAB_001d55ea;
      UVar23 = UIImage::get_Rect((UIImage *)auStack_1f8,__this_02->m_background);
      uVar8 = 0;
      iVar18 = auStack_1f8._12_4_;
      UISliderTag.UITagIcon::set_Rect(__this_02,UVar23,(void *)auStack_1f8._0_4_);
      UIControl::set_Visible((UIControl *)__this_02,true,(void *)0x0);
      UIControl::set_Id((UIControl *)__this_02,value,(void *)0x0);
      if (*(int *)(iVar9 + 100) == 0) goto LAB_001d55ea;
      func_0x00e97d5c(&fStack_1c8,0x11);
      (*(code *)*puStack_1c4)(fStack_1c8,__this_02,puStack_1c4,(code *)*puStack_1c4,iVar18,uVar8);
      value = value + 1;
    }
    if (*(UISliderTag **)(iVar9 + 100) != (UISliderTag *)0x0) {
      UISliderTag::SetSelection
                (*(UISliderTag **)(iVar9 + 100),(uint)*(byte *)(iVar9 + 0x79),(void *)0x0);
      return;
    }
  }
LAB_001d55ea:
  uVar27 = func_0x00e899f0();
  UIPanelX::_ctor((UIPanelX *)uVar27,(void *)0x0);
  ((UIPanelX *)uVar27)[1].klass = (void *)((ulonglong)uVar27 >> 0x20);
  return;
}
