// CustomizeUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CustomizeUI__InitNavList (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x1d0ae8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::InitNavList(CustomizeUI *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  byte bVar6;
  undefined4 uVar7;
  Res2DManager *pRVar8;
  CustomizeUI *pCVar9;
  int iVar10;
  UIImage *__this_00;
  CustomizeUI *pCVar11;
  Armor *pAVar12;
  void *__this_01;
  float extraout_r0;
  CustomizeUI *extraout_r0_00;
  undefined4 extraout_r0_01;
  CustomizeUI *extraout_r0_02;
  undefined4 extraout_r0_03;
  CustomizeUI *extraout_r0_04;
  CustomizeUI *extraout_r0_05;
  float extraout_r0_06;
  UIImage *extraout_r0_07;
  NavigationBarUI **__this_02;
  Weapon *pWVar13;
  UIImage *extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  NavigationBarUI **extraout_r0_11;
  UIStateManager *pUVar14;
  UnitUI *ui;
  int iVar15;
  UISliderTag_UITagIcon *__this_03;
  void *extraout_r2;
  UIManager *extraout_r2_00;
  UIManager *pUVar16;
  UIImage *pUVar17;
  UIImage *pUVar18;
  void *pvVar19;
  int value;
  CustomizeUI *method_00;
  UIImage *unaff_r8;
  UIImage *ui_00;
  NavigationBarUI **unaff_r10;
  CustomizeUI *unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_11;
  float extraout_s0_02;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_13;
  float extraout_s0_03;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_18;
  UnityEngine_Rect UVar20;
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  float fVar21;
  UserState *pUVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined1 auStack_168 [32];
  void *apvStack_148 [4];
  float fStack_138;
  undefined4 *puStack_134;
  UIImage *pUStack_130;
  NavigationBarUI **ppNStack_12c;
  CustomizeUI *pCStack_128;
  UIImage *pUStack_124;
  CustomizeUI *pCStack_120;
  CustomizeUI *pCStack_11c;
  undefined1 *puStack_118;
  void *pvStack_114;
  undefined1 auStack_d8 [32];
  void *pvStack_b8;
  float fStack_b4;
  UIStateManager *pUStack_b0;
  UserState *pUStack_ac;
  undefined1 auStack_a8 [32];
  longlong lStack_88;
  UIStateManager *pUStack_80;
  UserState *pUStack_7c;
  longlong lStack_78;
  UIStateManager *pUStack_70;
  UserState *pUStack_6c;
  NavigationBarUI *pNStack_68;
  NavigationMenuUI *pNStack_64;
  undefined1 auStack_60 [16];
  
  pUVar17 = (UIImage *)0x141e320;
  if (cRam0141e320 == '\0') {
    uVar7 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar7;
    uVar7 = func_0x00e8e7f8(0x2a7);
    *(undefined4 *)PTR_DAT_0127e2fc = uVar7;
    uVar7 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar7;
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x2ad);
    *(undefined4 *)PTR_DAT_0127e300 = uVar7;
    uVar7 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar7;
    uVar7 = func_0x00e8e864(0x80000185);
    *(undefined4 *)PTR_DAT_0127e2e0 = uVar7;
    uVar7 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar7;
    uVar7 = func_0x00e8e864(0x80000181);
    *(undefined4 *)PTR_DAT_0127e2d0 = uVar7;
    cRam0141e320 = '\x01';
  }
  pvVar19 = (void *)0x0;
  fVar21 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar14 = *(UIStateManager **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar22 = *(UserState **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = (ulonglong)(uint)fVar21 << 0x20;
  pUStack_7c = pUVar22;
  pUStack_80 = pUVar14;
  lStack_78 = (ulonglong)(uint)fVar21 << 0x20;
  pUStack_6c = pUVar22;
  pUStack_70 = pUVar14;
  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar8 != (Res2DManager *)0x0) {
    pUVar17 = pRVar8->vUI;
  }
  pCVar11 = (CustomizeUI *)&lStack_78;
  method_00 = __this;
  if (pRVar8 != (Res2DManager *)0x0 && pUVar17 != (UIImage *)0x0) {
    if ((uint)pUVar17->m_Id < 0xb) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this->avatarNavListImg != (void *)0x0) {
      ui_00 = (UIImage *)pUVar17->m_TouchFingerId;
      func_0x00e97d5c(&pNStack_68,0x17);
      (*pNStack_64->klass)(pNStack_68);
      unaff_r8 = ui_00;
      if (__this->userState != (UserState *)0x0) {
        pCVar9 = UserState::GetArmor(__this->userState,(void *)0x0);
        method_00 = pCVar9;
        unaff_r11 = (CustomizeUI *)0x0;
        if (ui_00 != (UIImage *)0x0) {
          UnitUI::GetModulePositionRect((UnitUI *)(auStack_a8 + 0x10),(int)ui_00,0,0,(void *)0x16);
          lStack_78 = auStack_a8._16_8_;
          pUStack_70 = (UIStateManager *)auStack_a8._24_4_;
          pUStack_6c = (UserState *)auStack_a8._28_4_;
          UnitUI::GetModulePositionRect((UnitUI *)auStack_a8,(int)ui_00,0,0,(void *)0x2);
          lStack_88 = auStack_a8._0_8_;
          pUStack_80 = (UIStateManager *)auStack_a8._8_4_;
          pUStack_7c = (UserState *)auStack_a8._12_4_;
          pUVar17 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
          System.Collections.Generic.List<Cookie>::_ctor(pUVar17,*(void **)PTR_DAT_0127ee08);
          __this->avatarNavListImg = pUVar17;
          puVar5 = PTR_DAT_0127e2fc;
          puVar4 = PTR_DAT_0127e2e0;
          puVar3 = PTR_DAT_0127d3a0;
          puVar2 = PTR_DAT_0127d324;
          puVar1 = PTR_DAT_0127d2e4;
          pCVar11 = __this;
          unaff_r10 = (NavigationBarUI **)0x2;
          unaff_r11 = pCVar9;
          if (pCVar9 != (CustomizeUI *)0x0) {
            unaff_r10 = (NavigationBarUI **)&lStack_78;
            pUVar18 = (UIImage *)0x0;
            while( true ) {
              method_00 = (CustomizeUI *)&pNStack_68;
              func_0x00e97d5c(method_00,0x14,pCVar9);
              iVar10 = (*pNStack_64->klass)(pNStack_68);
              pUVar17 = pUVar18;
              if (iVar10 <= (int)pUVar18) break;
              __this_00 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar5);
              System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)puVar4);
              func_0x00e97d5c(method_00,0x1f,pCVar9);
              pCVar11 = (CustomizeUI *)(*pNStack_64->klass)(pNStack_68,pUVar18);
              unaff_r8 = __this_00;
              unaff_r11 = pCVar9;
              if (pCVar11 == (CustomizeUI *)0x0) goto LAB_001d53d6;
              unaff_r11 = (CustomizeUI *)0x0;
              while( true ) {
                func_0x00e97d5c(method_00,0x14,pCVar11);
                iVar10 = (*pNStack_64->klass)(pNStack_68);
                if (iVar10 <= (int)unaff_r11) break;
                func_0x00e97d5c(method_00,0x1f,pCVar11);
                pAVar12 = (Armor *)(*pNStack_64->klass)(pNStack_68,unaff_r11);
                if (pAVar12 == (Armor *)0x0) goto LAB_001d53d6;
                bVar6 = Armor::get_Level(pAVar12,(void *)0x0);
                if (bVar6 != 0) {
                  func_0x00e97d5c(method_00,0x1f,pCVar11);
                  pAVar12 = (Armor *)(*pNStack_64->klass)(pNStack_68,unaff_r11);
                  if (pAVar12 == (Armor *)0x0) goto LAB_001d53d6;
                  bVar6 = Armor::get_Level(pAVar12,(void *)0x0);
                  if (bVar6 != 0xf) {
                    func_0x00e97d5c(method_00,0x1f,pCVar11);
                    pUVar17 = (UIImage *)(*pNStack_64->klass)(pNStack_68,unaff_r11);
                    if (__this_00 == (UIImage *)0x0) goto LAB_001d53d6;
                    func_0x00e97d5c(method_00,0x16,__this_00);
                    (*pNStack_64->klass)(pNStack_68,pUVar17);
                  }
                }
                unaff_r11 = (CustomizeUI *)((int)&unaff_r11->klass + 1);
              }
              __this_01 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
              __this_04.m_YMin = (float)extraout_var._0_4_;
              __this_04.m_Width = (float)extraout_var._4_4_;
              __this_04.m_Height = (float)extraout_var._8_4_;
              __this_04.m_XMin = extraout_s0;
              System.Collections.Generic.List<Cookie>::_ctor(__this_01,*(void **)puVar1);
              UnityEngine.Rect::get_width(__this_04,&lStack_88);
              if (__this_00 == (UIImage *)0x0) goto LAB_001d53d6;
              func_0x00e97d5c(method_00,0x14,__this_00);
              uVar7 = (*pNStack_64->klass)(pNStack_68);
              uVar24 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
              __this_05.m_XMin =
                   UnityEngine.Mathf::Min
                             ((void *)0x0,extraout_r0 / (float)uVar24,
                              (float)((ulonglong)uVar24 >> 0x20),(void *)0x41f00000);
              __this_05.m_YMin = (float)extraout_var_00._0_4_;
              __this_05.m_Width = (float)extraout_var_00._4_4_;
              __this_05.m_Height = (float)extraout_var_00._8_4_;
              __this_06.m_XMin = UnityEngine.Rect::get_x(__this_05,unaff_r10);
              __this_06.m_YMin = (float)extraout_var_01._0_4_;
              __this_06.m_Width = (float)extraout_var_01._4_4_;
              __this_06.m_Height = (float)extraout_var_01._8_4_;
              UnityEngine.Rect::get_width(__this_06,unaff_r10);
              func_0x00e97d5c(method_00,0x14,__this_00);
              iVar10 = (*pNStack_64->klass)(pNStack_68);
              uVar24 = FixedToFP(CONCAT44(iVar10 + -1,iVar10 + -1),0,0,0,0x20);
              uVar23 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,
                                       0x20);
              unaff_r8 = (UIImage *)0xffffffff;
              uVar24 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar24,2,0x20);
              uVar23 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar23,2);
              uVar24 = FloatVectorMult(uVar24,0x3f0000003f000000,2,0x20);
              uVar24 = FloatVectorSub(uVar23,uVar24,2,0x20);
              pUVar17 = __this_00;
              pCVar11 = extraout_r0_02;
              unaff_r11 = extraout_r0_00;
              while( true ) {
                method_00 = (CustomizeUI *)&pNStack_68;
                func_0x00e97d5c(method_00,0x14,__this_00);
                iVar10 = (*pNStack_64->klass)(pNStack_68);
                unaff_r8 = (UIImage *)((int)&unaff_r8->klass + 1);
                if (iVar10 <= (int)unaff_r8) break;
                pUVar17 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
                __this_07.m_YMin = (float)extraout_var_02._0_4_;
                __this_07.m_Width = (float)extraout_var_02._4_4_;
                __this_07.m_Height = (float)extraout_var_02._8_4_;
                __this_07.m_XMin = extraout_s0_00;
                UIImage::_ctor(pUVar17,(void *)0x0);
                if (pUVar17 == (UIImage *)0x0) goto LAB_001d53d6;
                UIImage::AddObject(pUVar17,(UnitUI *)ui_00,0,0x16,(void *)0x0);
                __this_08.m_XMin = UnityEngine.Rect::get_width(__this_07,unaff_r10);
                __this_08.m_YMin = (float)extraout_var_03._0_4_;
                __this_08.m_Width = (float)extraout_var_03._4_4_;
                __this_08.m_Height = (float)extraout_var_03._8_4_;
                uVar23 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),0xbf000000bf000000,
                                         2,0x20);
                FloatVectorAdd(uVar24,uVar23,2);
                __this_09.m_XMin = UnityEngine.Rect::get_y(__this_08,unaff_r10);
                __this_09.m_YMin = (float)extraout_var_04._0_4_;
                __this_09.m_Width = (float)extraout_var_04._4_4_;
                __this_09.m_Height = (float)extraout_var_04._8_4_;
                __this_10.m_XMin = UnityEngine.Rect::get_width(__this_09,unaff_r10);
                __this_10.m_YMin = (float)extraout_var_05._0_4_;
                __this_10.m_Width = (float)extraout_var_05._4_4_;
                __this_10.m_Height = (float)extraout_var_05._8_4_;
                __this_11.m_XMin = UnityEngine.Rect::get_height(__this_10,unaff_r10);
                __this_11.m_YMin = (float)extraout_var_06._0_4_;
                __this_11.m_Width = (float)extraout_var_06._4_4_;
                __this_11.m_Height = (float)extraout_var_06._8_4_;
                unaff_r11 = (CustomizeUI *)0x0;
                pvStack_b8 = pvVar19;
                fStack_b4 = fVar21;
                pUStack_b0 = pUVar14;
                pUStack_ac = pUVar22;
                UnityEngine.Rect::_ctor(__this_11,left,top,width,height,&pvStack_b8);
                UIImage::set_Rect(pUVar17,__this_11,pvStack_b8);
                pCVar11 = extraout_r0_05;
                method_00 = extraout_r0_04;
                if (__this_01 == (void *)0x0) goto LAB_001d53d6;
                func_0x00e97d5c(&pNStack_68,0x16);
                (*pNStack_64->klass)(pNStack_68,pUVar17);
                uVar24 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),uVar24,2);
              }
              if (__this->avatarNavListImg == (void *)0x0) goto LAB_001d53d6;
              func_0x00e97d5c(method_00,0x16);
              (*pNStack_64->klass)(pNStack_68,__this_01);
              pUVar18 = (UIImage *)((int)&pUVar18->klass + 1);
            }
            unaff_r8 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
            UVar20.m_YMin = (float)extraout_var_07._0_4_;
            UVar20.m_Width = (float)extraout_var_07._4_4_;
            UVar20.m_Height = (float)extraout_var_07._8_4_;
            UVar20.m_XMin = extraout_s0_01;
            System.Collections.Generic.List<Cookie>::_ctor(unaff_r8,*(void **)puVar1);
            pCVar11 = __this;
            unaff_r11 = pCVar9;
            if (__this->userState != (UserState *)0x0) {
              pCVar11 = UserState::GetWeapons(__this->userState,(void *)0x0);
              UnityEngine.Rect::get_width(UVar20,&lStack_88);
              if (pCVar11 != (CustomizeUI *)0x0) {
                func_0x00e97d5c((CustomizeUI *)&pNStack_68,0x14,pCVar11);
                uVar7 = (*pNStack_64->klass)(pNStack_68);
                uVar24 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
                method_00 = (CustomizeUI *)0x0;
                UnityEngine.Mathf::Min
                          ((void *)0x0,extraout_r0_06 / (float)uVar24,
                           (float)((ulonglong)uVar24 >> 0x20),(void *)0x41f00000);
                __this_02 = (NavigationBarUI **)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e300);
                System.Collections.Generic.List<Cookie>::_ctor(__this_02,*(void **)PTR_DAT_0127e2d0)
                ;
                pUVar17 = extraout_r0_07;
                while( true ) {
                  func_0x00e97d5c((CustomizeUI *)&pNStack_68,0x14,pCVar11);
                  iVar10 = (*pNStack_64->klass)(pNStack_68);
                  __this_12.m_YMin = (float)extraout_var_08._0_4_;
                  __this_12.m_Width = (float)extraout_var_08._4_4_;
                  __this_12.m_Height = (float)extraout_var_08._8_4_;
                  __this_12.m_XMin = extraout_s0_02;
                  unaff_r10 = __this_02;
                  unaff_r11 = (CustomizeUI *)&pNStack_68;
                  if (iVar10 <= (int)method_00) break;
                  func_0x00e97d5c((CustomizeUI *)&pNStack_68,0x1f,pCVar11);
                  pWVar13 = (Weapon *)(*pNStack_64->klass)(pNStack_68,method_00);
                  if (pWVar13 == (Weapon *)0x0) goto LAB_001d53d6;
                  bVar6 = Weapon::get_Level(pWVar13,(void *)0x0);
                  if (bVar6 != 0) {
                    func_0x00e97d5c((CustomizeUI *)&pNStack_68,0x1f,pCVar11);
                    pWVar13 = (Weapon *)(*pNStack_64->klass)(pNStack_68,method_00);
                    if (pWVar13 == (Weapon *)0x0) goto LAB_001d53d6;
                    bVar6 = Weapon::get_Level(pWVar13,(void *)0x0);
                    if (bVar6 != 0xf) {
                      func_0x00e97d5c((CustomizeUI *)&pNStack_68,0x1f,pCVar11);
                      pUVar17 = (UIImage *)(*pNStack_64->klass)(pNStack_68,method_00);
                      if (__this_02 == (NavigationBarUI **)0x0) goto LAB_001d53d6;
                      func_0x00e97d5c((CustomizeUI *)&pNStack_68,0x16,__this_02);
                      (*pNStack_64->klass)(pNStack_68,pUVar17);
                    }
                  }
                  method_00 = (CustomizeUI *)((int)&method_00->klass + 1);
                }
                method_00 = (CustomizeUI *)&lStack_78;
                __this_13.m_XMin = UnityEngine.Rect::get_x(__this_12,method_00);
                __this_13.m_YMin = (float)extraout_var_09._0_4_;
                __this_13.m_Width = (float)extraout_var_09._4_4_;
                __this_13.m_Height = (float)extraout_var_09._8_4_;
                UnityEngine.Rect::get_width(__this_13,method_00);
                pUVar17 = extraout_r0_08;
                if (__this_02 != (NavigationBarUI **)0x0) {
                  func_0x00e97d5c(&pNStack_68,0x14,__this_02);
                  iVar10 = (*pNStack_64->klass)(pNStack_68);
                  method_00 = (CustomizeUI *)&lStack_78;
                  unaff_r11 = (CustomizeUI *)0xffffffff;
                  uVar24 = FixedToFP(CONCAT44(iVar10 + -1,iVar10 + -1),0,0,0,0x20);
                  uVar23 = FloatVectorMult(CONCAT44(extraout_r0_09,extraout_r0_09),
                                           0x3f0000003f000000,2,0x20);
                  uVar24 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),uVar24,2,0x20);
                  uVar23 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar23,2);
                  uVar24 = FloatVectorMult(uVar24,0x3f0000003f000000,2,0x20);
                  uVar24 = FloatVectorSub(uVar23,uVar24,2,0x20);
                  while( true ) {
                    pCVar11 = (CustomizeUI *)&pNStack_68;
                    func_0x00e97d5c(pCVar11,0x14,__this_02);
                    iVar10 = (*pNStack_64->klass)(pNStack_68);
                    unaff_r11 = (CustomizeUI *)((int)&unaff_r11->klass + 1);
                    if (iVar10 <= (int)unaff_r11) break;
                    pUVar17 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
                    __this_14.m_YMin = (float)extraout_var_10._0_4_;
                    __this_14.m_Width = (float)extraout_var_10._4_4_;
                    __this_14.m_Height = (float)extraout_var_10._8_4_;
                    __this_14.m_XMin = extraout_s0_03;
                    UIImage::_ctor(pUVar17,(void *)0x0);
                    unaff_r10 = __this_02;
                    if (pUVar17 == (UIImage *)0x0) goto LAB_001d53d6;
                    UIImage::AddObject(pUVar17,(UnitUI *)ui_00,0,0x16,(void *)0x0);
                    __this_15.m_XMin = UnityEngine.Rect::get_width(__this_14,method_00);
                    __this_15.m_YMin = (float)extraout_var_11._0_4_;
                    __this_15.m_Width = (float)extraout_var_11._4_4_;
                    __this_15.m_Height = (float)extraout_var_11._8_4_;
                    uVar23 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),
                                             0xbf000000bf000000,2,0x20);
                    FloatVectorAdd(uVar24,uVar23,2);
                    __this_16.m_XMin = UnityEngine.Rect::get_y(__this_15,method_00);
                    __this_16.m_YMin = (float)extraout_var_12._0_4_;
                    __this_16.m_Width = (float)extraout_var_12._4_4_;
                    __this_16.m_Height = (float)extraout_var_12._8_4_;
                    __this_17.m_XMin = UnityEngine.Rect::get_width(__this_16,method_00);
                    __this_17.m_YMin = (float)extraout_var_13._0_4_;
                    __this_17.m_Width = (float)extraout_var_13._4_4_;
                    __this_17.m_Height = (float)extraout_var_13._8_4_;
                    __this_18.m_XMin = UnityEngine.Rect::get_height(__this_17,method_00);
                    __this_18.m_YMin = (float)extraout_var_14._0_4_;
                    __this_18.m_Width = (float)extraout_var_14._4_4_;
                    __this_18.m_Height = (float)extraout_var_14._8_4_;
                    pCVar11 = (CustomizeUI *)0x0;
                    auStack_d8._16_4_ = pvVar19;
                    auStack_d8._20_4_ = fVar21;
                    auStack_d8._24_4_ = pUVar14;
                    auStack_d8._28_4_ = pUVar22;
                    UnityEngine.Rect::_ctor
                              (__this_18,left_00,top_00,width_00,height_00,auStack_d8 + 0x10);
                    UIImage::set_Rect(pUVar17,__this_18,(void *)auStack_d8._16_4_);
                    unaff_r10 = extraout_r0_11;
                    if (unaff_r8 == (UIImage *)0x0) goto LAB_001d53d6;
                    func_0x00e97d5c(&pNStack_68,0x16,unaff_r8);
                    (*pNStack_64->klass)(pNStack_68,pUVar17);
                    uVar24 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar24,2);
                  }
                  unaff_r10 = __this_02;
                  unaff_r11 = __this;
                  if (__this->avatarNavListImg != (void *)0x0) {
                    func_0x00e97d5c(&pNStack_68,0x16);
                    (*pNStack_64->klass)(pNStack_68,unaff_r8);
                    if (__this->avatarNavListImg != (void *)0x0) {
                      unaff_r8 = (UIImage *)0x0;
                      unaff_r10 = &pNStack_68;
                      while( true ) {
                        func_0x00e97d5c(unaff_r10,0x14);
                        iVar10 = (*pNStack_64->klass)(pNStack_68);
                        if (iVar10 <= (int)unaff_r8) break;
                        if (__this->avatarNavListImg == (void *)0x0) goto LAB_001d53da;
                        pUVar17 = (UIImage *)0x0;
                        while( true ) {
                          func_0x00e97d5c(unaff_r10,0x1f);
                          iVar10 = (*pNStack_64->klass)(pNStack_68,unaff_r8);
                          if (iVar10 == 0) goto LAB_001d53d6;
                          func_0x00e97d5c(unaff_r10,0x14);
                          iVar10 = (*pNStack_64->klass)(pNStack_68);
                          if (iVar10 <= (int)pUVar17) break;
                          pUVar14 = __this->stateMgr;
                          pvVar19 = extraout_r2;
                          if (pUVar14 != (UIStateManager *)0x0) {
                            pvVar19 = __this->avatarNavListImg;
                          }
                          if (pUVar14 == (UIStateManager *)0x0 || pvVar19 == (void *)0x0)
                          goto LAB_001d53d6;
                          pCVar11 = (CustomizeUI *)pUVar14->m_UIManager;
                          func_0x00e97d5c(unaff_r10,0x1f);
                          iVar10 = (*pNStack_64->klass)(pNStack_68,unaff_r8);
                          if (iVar10 == 0) goto LAB_001d53d6;
                          func_0x00e97d5c(unaff_r10,0x1f);
                          method_00 = (CustomizeUI *)(*pNStack_64->klass)(pNStack_68,pUVar17);
                          if (pCVar11 == (CustomizeUI *)0x0) goto LAB_001d53d6;
                          func_0x00e97d5c(unaff_r10,6,pCVar11);
                          (*pNStack_64->klass)(pNStack_68,method_00);
                          pUVar17 = (UIImage *)((int)&pUVar17->klass + 1);
                          if (__this->avatarNavListImg == (void *)0x0) goto LAB_001d53da;
                        }
                        unaff_r8 = (UIImage *)((int)&unaff_r8->klass + 1);
                        if (__this->avatarNavListImg == (void *)0x0) goto LAB_001d53d6;
                      }
                      pUVar17 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
                      pCVar11 = (CustomizeUI *)0x0;
                      UIImage::_ctor(pUVar17,(void *)0x0);
                      __this->selectAvatarNavImg = pUVar17;
                      if ((pUVar17 != (UIImage *)0x0) &&
                         (UIImage::AddObject(pUVar17,(UnitUI *)ui_00,0,0x17,(void *)0x0),
                         __this->avatarNavListImg != (void *)0x0)) {
                        pUVar17 = __this->selectAvatarNavImg;
                        pCVar11 = (CustomizeUI *)(uint)__this->curTag;
                        func_0x00e97d5c(&pNStack_68,0x1f);
                        iVar10 = (*pNStack_64->klass)(pNStack_68,pCVar11);
                        if (iVar10 != 0) {
                          func_0x00e97d5c(&pNStack_68,0x1f);
                          pvVar19 = (void *)(*pNStack_64->klass)(pNStack_68,0);
                          if (pvVar19 != (void *)0x0) {
                            pCVar11 = (CustomizeUI *)0x0;
                            UVar20 = UIImage::get_Rect((UIImage *)auStack_d8,pvVar19);
                            if (pUVar17 != (UIImage *)0x0) {
                              UIImage::set_Rect(pUVar17,UVar20,(void *)auStack_d8._0_4_);
                              pUVar14 = __this->stateMgr;
                              pUVar16 = extraout_r2_00;
                              if (pUVar14 != (UIStateManager *)0x0) {
                                pUVar16 = pUVar14->m_UIManager;
                              }
                              if (pUVar14 != (UIStateManager *)0x0 && pUVar16 != (UIManager *)0x0) {
                                pUVar17 = __this->selectAvatarNavImg;
                                func_0x00e97d5c(&pNStack_68,6);
                                (*pNStack_64->klass)(pNStack_68,pUVar17);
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
  __this = unaff_r11;
LAB_001d53da:
  iVar10 = func_0x00e899f0();
  pvStack_114 = (void *)0x1d53df;
  pvVar19 = (void *)0x141e32c;
  pUStack_130 = unaff_r8;
  ppNStack_12c = unaff_r10;
  pCStack_128 = __this;
  pUStack_124 = pUVar17;
  pCStack_120 = pCVar11;
  pCStack_11c = method_00;
  puStack_118 = auStack_60 + 0x58;
  if (cRam0141e32c == '\0') {
    uVar7 = func_0x00e8e7f8(0x396);
    *(undefined4 *)PTR_DAT_0127efec = uVar7;
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    cRam0141e32c = '\x01';
  }
  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar8 != (Res2DManager *)0x0) {
    pvVar19 = pRVar8->vUI;
  }
  if (pRVar8 != (Res2DManager *)0x0 && pvVar19 != (void *)0x0) {
    if (*(uint *)((int)pvVar19 + 0xc) < 0xb) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar3 = PTR_DAT_0127efec;
    puVar2 = PTR_DAT_0127d3a0;
    puVar1 = PTR_DAT_0127ccd8;
    ui = *(UnitUI **)((int)pvVar19 + 0x38);
    value = 0;
    while( true ) {
      iVar15 = *(int *)puVar1;
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)puVar1;
      }
      iVar15 = *(int *)(*(int *)(iVar15 + 0x50) + 0x60);
      if (iVar15 == 0) goto LAB_001d55ea;
      if (*(int *)(iVar15 + 0xc) <= value) break;
      __this_03 = (UISliderTag_UITagIcon *)func_0x00e919f4(*(undefined4 *)puVar3);
      UISliderTag.UITagIcon::_ctor((UIPanelX *)__this_03,(void *)0x0);
      pUVar17 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
      UIImage::_ctor(pUVar17,(void *)0x0);
      if (__this_03 != (UISliderTag_UITagIcon *)0x0) {
        __this_03->m_background = pUVar17;
      }
      if (__this_03 == (UISliderTag_UITagIcon *)0x0 || pUVar17 == (UIImage *)0x0) goto LAB_001d55ea;
      UIImage::AddObject(pUVar17,ui,0,0x11,(void *)0x0);
      pUVar17 = __this_03->m_background;
      if (pUVar17 == (UIImage *)0x0) goto LAB_001d55ea;
      UVar20 = UIImage::GetObjectRect((UIImage *)apvStack_148,pUVar17);
      UIImage::set_Rect(pUVar17,UVar20,apvStack_148[0]);
      pUVar17 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
      UIImage::_ctor(pUVar17,(void *)0x0);
      __this_03->m_tagIcon = pUVar17;
      if (pUVar17 == (UIImage *)0x0) goto LAB_001d55ea;
      UIImage::AddObject(pUVar17,ui,0,value + 0x2a,(void *)0x0);
      pUVar17 = __this_03->m_tagIcon;
      if (pUVar17 == (UIImage *)0x0) goto LAB_001d55ea;
      UVar20 = UIImage::GetObjectRect((UIImage *)(auStack_168 + 0x10),pUVar17);
      UIImage::set_Rect(pUVar17,UVar20,(void *)auStack_168._16_4_);
      if (__this_03->m_background == (UIImage *)0x0) goto LAB_001d55ea;
      UVar20 = UIImage::get_Rect((UIImage *)auStack_168,__this_03->m_background);
      uVar7 = 0;
      iVar15 = auStack_168._12_4_;
      UISliderTag.UITagIcon::set_Rect(__this_03,UVar20,(void *)auStack_168._0_4_);
      UIControl::set_Visible((UIControl *)__this_03,true,(void *)0x0);
      UIControl::set_Id((UIControl *)__this_03,value,(void *)0x0);
      if (*(int *)(iVar10 + 100) == 0) goto LAB_001d55ea;
      func_0x00e97d5c(&fStack_138,0x11);
      (*(code *)*puStack_134)(fStack_138,__this_03,puStack_134,(code *)*puStack_134,iVar15,uVar7);
      value = value + 1;
    }
    if (*(UISliderTag **)(iVar10 + 100) != (UISliderTag *)0x0) {
      UISliderTag::SetSelection
                (*(UISliderTag **)(iVar10 + 100),(uint)*(byte *)(iVar10 + 0x79),(void *)0x0);
      return;
    }
  }
LAB_001d55ea:
  uVar24 = func_0x00e899f0();
  UIPanelX::_ctor((UIPanelX *)uVar24,(void *)0x0);
  ((UIPanelX *)uVar24)[1].klass = (void *)((ulonglong)uVar24 >> 0x20);
  return;
}
