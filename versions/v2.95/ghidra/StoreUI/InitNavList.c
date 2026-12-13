// StoreUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StoreUI__InitNavList (StoreUI_o* __this, const MethodInfo* method);
// RVA 0x20a904

/* WARNING: Removing unreachable block (ram,0x0020f76e) */
/* WARNING: Removing unreachable block (ram,0x0020f778) */
/* WARNING: Removing unreachable block (ram,0x0020f7da) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoreUI::InitNavList(StoreUI *__this,void *method)

{
  uint *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  byte bVar8;
  undefined4 uVar9;
  Res2DManager *pRVar10;
  StoreUI *pSVar11;
  void *pvVar12;
  int iVar13;
  StoreUI *__this_00;
  StoreUI *pSVar14;
  float extraout_r0;
  StoreUI *extraout_r0_00;
  StoreUI *extraout_r0_01;
  StoreUI *extraout_r0_02;
  undefined4 extraout_r0_03;
  StoreUI *extraout_r0_04;
  StoreUI *extraout_r0_05;
  float extraout_r0_06;
  undefined4 extraout_r0_07;
  StoreUI *extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  StoreUI *extraout_r0_11;
  UIStateManager *pUVar15;
  UnitUI *ui;
  int iVar16;
  UISliderTag_UITagIcon *__this_01;
  UIImage *pUVar17;
  Armor *pAVar18;
  void *pvVar19;
  UnityEngine_GUILayoutEntry *pUVar20;
  ArmorRewards *__this_02;
  undefined1 extraout_r1;
  void *extraout_r2;
  UIManager *extraout_r2_00;
  UIManager *pUVar21;
  StoreUI *__this_03;
  UserState *pUVar22;
  StoreUI *pSVar23;
  int value;
  undefined4 *puVar24;
  StoreUI *pSVar25;
  StoreUI *unaff_r8;
  StoreUI *ui_00;
  StoreUI *unaff_r10;
  int *piVar26;
  StoreUI *unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined8 uVar27;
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
  UnityEngine_Rect UVar28;
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  void *pvVar29;
  UIStateManager *pUVar30;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar31;
  undefined1 auStackY_2c0 [16];
  undefined *puStackY_2b0;
  int *piStackY_2ac;
  undefined4 uStackY_2a8;
  undefined4 *puStackY_2a4;
  undefined4 *puStackY_2a0;
  undefined4 *puStackY_29c;
  undefined4 *puStackY_298;
  undefined4 uStackY_294;
  undefined4 uStackY_290;
  undefined4 uStackY_28c;
  undefined4 uStackY_288;
  undefined4 uStackY_284;
  undefined4 uStackY_280;
  undefined4 uStackY_27c;
  undefined4 uStackY_278;
  undefined4 uStackY_274;
  undefined4 uStackY_270;
  undefined4 uStackY_26c;
  undefined4 uStackY_268;
  undefined4 uStackY_264;
  undefined4 uStackY_260;
  undefined4 uStackY_25c;
  undefined4 uStackY_258;
  undefined4 uStackY_254;
  undefined4 uStackY_250;
  undefined4 uStackY_24c;
  undefined4 uStackY_248;
  undefined4 uStackY_244;
  undefined4 *puStackY_240;
  undefined8 uStackY_23c;
  PlayerSkill *pPStackY_234;
  int *piStackY_230;
  undefined4 uStackY_22c;
  uint uStackY_228;
  undefined1 auStackY_224 [4];
  undefined4 *puStackY_220;
  undefined *puStackY_20c;
  undefined *puStackY_208;
  undefined1 ***pppuStackY_204;
  undefined *puStackY_200;
  undefined1 *puStackY_1fc;
  void *pvStackY_1f0;
  void *pvStackY_1ec;
  UIStateManager *pUStackY_1e8;
  UserState *pUStackY_1e4;
  undefined8 uStackY_1e0;
  undefined8 uStackY_1d8;
  undefined8 uStackY_1d0;
  undefined8 uStackY_1c8;
  undefined8 uStackY_1c0;
  undefined1 **ppuStackY_18c;
  undefined4 uStackY_188;
  undefined1 auStack_168 [32];
  void *apvStack_148 [4];
  float fStack_138;
  undefined4 *puStack_134;
  StoreUI *pSStack_130;
  StoreUI *pSStack_12c;
  StoreUI *pSStack_128;
  StoreUI *pSStack_124;
  StoreUI *pSStack_120;
  StoreUI *pSStack_11c;
  undefined1 *puStack_118;
  void *pvStack_114;
  undefined1 auStack_d8 [32];
  void *pvStack_b8;
  void *pvStack_b4;
  UIStateManager *pUStack_b0;
  UserState *pUStack_ac;
  undefined1 auStack_a8 [20];
  void *pvStack_94;
  UIStateManager *pUStack_90;
  UserState *pUStack_8c;
  longlong lStack_88;
  undefined8 uStack_80;
  void *pvStack_78;
  void *pvStack_74;
  UIStateManager *pUStack_70;
  UserState *pUStack_6c;
  NavigationBarUI *pNStack_68;
  NavigationMenuUI *pNStack_64;
  undefined1 auStack_60 [16];
  
  __this_03 = (StoreUI *)0x141e600;
  if (cRam0141e600 == '\0') {
    uVar9 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar9;
    uVar9 = func_0x00e8e7f8(0x2a7);
    *(undefined4 *)PTR_DAT_0127e2fc = uVar9;
    uVar9 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar9;
    uVar9 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x2ad);
    *(undefined4 *)PTR_DAT_0127e300 = uVar9;
    uVar9 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar9;
    uVar9 = func_0x00e8e864(0x80000185);
    *(undefined4 *)PTR_DAT_0127e2e0 = uVar9;
    uVar9 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar9;
    uVar9 = func_0x00e8e864(0x80000181);
    *(undefined4 *)PTR_DAT_0127e2d0 = uVar9;
    cRam0141e600 = '\x01';
  }
  pvVar19 = (void *)0x0;
  pvVar29 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar30 = *(UIStateManager **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar22 = *(UserState **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = ZEXT48(pvVar29) << 0x20;
  uStack_80 = CONCAT44(pUVar22,pUVar30);
  pvStack_78 = (void *)0x0;
  pvStack_74 = pvVar29;
  pUStack_70 = pUVar30;
  pUStack_6c = pUVar22;
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    __this_03 = pRVar10->vUI;
  }
  pSVar23 = (StoreUI *)&pvStack_78;
  pSVar14 = __this;
  if (pRVar10 != (Res2DManager *)0x0 && __this_03 != (StoreUI *)0x0) {
    if (__this_03->userState < (UserState *)0xb) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this->avatarNavListImg != (void *)0x0) {
      ui_00 = (StoreUI *)__this_03->avatarFrame;
      func_0x00e97d5c(&pNStack_68,0x17);
      (*pNStack_64->klass)(pNStack_68);
      unaff_r8 = ui_00;
      if (__this->userState != (UserState *)0x0) {
        unaff_r11 = (StoreUI *)0x0;
        pSVar11 = UserState::GetArmor(__this->userState,(void *)0x0);
        pSVar14 = pSVar11;
        if (ui_00 != (StoreUI *)0x0) {
          UnitUI::GetModulePositionRect((UnitUI *)(auStack_a8 + 0x10),(int)ui_00,0,0,(void *)0x16);
          unaff_r10 = (StoreUI *)0x2;
          pvStack_78 = (void *)auStack_a8._16_4_;
          pvStack_74 = pvStack_94;
          pUStack_70 = pUStack_90;
          pUStack_6c = pUStack_8c;
          UnitUI::GetModulePositionRect((UnitUI *)auStack_a8,(int)ui_00,0,0,(void *)0x2);
          lStack_88 = auStack_a8._0_8_;
          uStack_80 = auStack_a8._8_8_;
          pvVar12 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
          System.Collections.Generic.List<Cookie>::_ctor(pvVar12,*(void **)PTR_DAT_0127ee08);
          __this->avatarNavListImg = pvVar12;
          puVar6 = PTR_DAT_0127e2fc;
          puVar5 = PTR_DAT_0127e2e0;
          puVar4 = PTR_DAT_0127d3a0;
          puVar3 = PTR_DAT_0127d324;
          puVar2 = PTR_DAT_0127d2e4;
          __this_03 = pSVar11;
          pSVar23 = __this;
          if (pSVar11 != (StoreUI *)0x0) {
            unaff_d10 = 0x3f0000003f000000;
            unaff_d12 = 0xbf000000bf000000;
            pSVar25 = (StoreUI *)0x0;
            while( true ) {
              unaff_r8 = (StoreUI *)&pNStack_68;
              func_0x00e97d5c(unaff_r8,0x14,pSVar11);
              iVar13 = (*pNStack_64->klass)(pNStack_68);
              pSVar14 = pSVar25;
              if (iVar13 <= (int)pSVar25) break;
              __this_00 = (StoreUI *)func_0x00e919f4(*(undefined4 *)puVar6);
              System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)puVar5);
              func_0x00e97d5c(unaff_r8,0x1f,pSVar11);
              __this_03 = (StoreUI *)(*pNStack_64->klass)(pNStack_68,pSVar25);
              pSVar23 = __this;
              unaff_r10 = __this_00;
              pSStack_128 = unaff_r11;
              if (__this_03 == (StoreUI *)0x0) goto LAB_0020f156;
              pSVar23 = (StoreUI *)0x0;
              while( true ) {
                func_0x00e97d5c(unaff_r8,0x14,__this_03);
                iVar13 = (*pNStack_64->klass)(pNStack_68);
                if (iVar13 <= (int)pSVar23) break;
                func_0x00e97d5c(unaff_r8,0x1f,__this_03);
                unaff_r11 = (StoreUI *)(*pNStack_64->klass)(pNStack_68,pSVar23);
                if (__this_00 == (StoreUI *)0x0) goto LAB_0020f14e;
                func_0x00e97d5c(unaff_r8,0x16,__this_00);
                (*pNStack_64->klass)(pNStack_68,unaff_r11);
                pSVar23 = (StoreUI *)((int)&pSVar23->klass + 1);
              }
              pSVar14 = (StoreUI *)func_0x00e919f4(*(undefined4 *)puVar3);
              __this_04.m_YMin = (float)extraout_var._0_4_;
              __this_04.m_Width = (float)extraout_var._4_4_;
              __this_04.m_Height = (float)extraout_var._8_4_;
              __this_04.m_XMin = extraout_s0;
              System.Collections.Generic.List<Cookie>::_ctor(pSVar14,*(void **)puVar2);
              UnityEngine.Rect::get_width(__this_04,&lStack_88);
              if (__this_00 == (StoreUI *)0x0) goto LAB_0020f14e;
              func_0x00e97d5c(unaff_r8,0x14,__this_00);
              uVar9 = (*pNStack_64->klass)(pNStack_68);
              uVar27 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
              __this_05.m_XMin =
                   UnityEngine.Mathf::Min
                             ((void *)0x0,extraout_r0 / (float)uVar27,
                              (float)((ulonglong)uVar27 >> 0x20),(void *)0x41f00000);
              __this_05.m_YMin = (float)extraout_var_00._0_4_;
              __this_05.m_Width = (float)extraout_var_00._4_4_;
              __this_05.m_Height = (float)extraout_var_00._8_4_;
              __this_06.m_XMin = UnityEngine.Rect::get_x(__this_05,&pvStack_78);
              __this_06.m_YMin = (float)extraout_var_01._0_4_;
              __this_06.m_Width = (float)extraout_var_01._4_4_;
              __this_06.m_Height = (float)extraout_var_01._8_4_;
              UnityEngine.Rect::get_width(__this_06,&pvStack_78);
              func_0x00e97d5c(unaff_r8,0x14,__this_00);
              iVar13 = (*pNStack_64->klass)(pNStack_68);
              unaff_d14 = CONCAT44(extraout_r0_00,extraout_r0_00);
              unaff_r10 = (StoreUI *)0xffffffff;
              uVar27 = FixedToFP(CONCAT44(iVar13 + -1,iVar13 + -1),0,0,0,0x20);
              uVar31 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,
                                       0x20);
              uVar27 = FloatVectorMult(unaff_d14,uVar27,2,0x20);
              uVar31 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar31,2);
              uVar27 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
              unaff_d11 = FloatVectorSub(uVar31,uVar27,2,0x20);
              __this_03 = extraout_r0_01;
              pSVar23 = extraout_r0_02;
              unaff_r11 = extraout_r0_00;
              while( true ) {
                func_0x00e97d5c((StoreUI *)&pNStack_68,0x14,__this_00);
                iVar13 = (*pNStack_64->klass)(pNStack_68);
                unaff_r10 = (StoreUI *)((int)&unaff_r10->klass + 1);
                if (iVar13 <= (int)unaff_r10) break;
                __this_03 = (StoreUI *)func_0x00e919f4(*(undefined4 *)puVar4);
                __this_07.m_YMin = (float)extraout_var_02._0_4_;
                __this_07.m_Width = (float)extraout_var_02._4_4_;
                __this_07.m_Height = (float)extraout_var_02._8_4_;
                __this_07.m_XMin = extraout_s0_00;
                UIImage::_ctor((UIImage *)__this_03,(void *)0x0);
                unaff_r8 = pSVar14;
                if (__this_03 == (StoreUI *)0x0) goto LAB_0020f14e;
                UIImage::AddObject((UIImage *)__this_03,(UnitUI *)ui_00,0,0x16,(void *)0x0);
                __this_08.m_XMin = UnityEngine.Rect::get_width(__this_07,&pvStack_78);
                __this_08.m_YMin = (float)extraout_var_03._0_4_;
                __this_08.m_Width = (float)extraout_var_03._4_4_;
                __this_08.m_Height = (float)extraout_var_03._8_4_;
                uVar27 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),0xbf000000bf000000,
                                         2,0x20);
                unaff_d13 = FloatVectorAdd(unaff_d11,uVar27,2);
                __this_09.m_XMin = UnityEngine.Rect::get_y(__this_08,&pvStack_78);
                __this_09.m_YMin = (float)extraout_var_04._0_4_;
                __this_09.m_Width = (float)extraout_var_04._4_4_;
                __this_09.m_Height = (float)extraout_var_04._8_4_;
                __this_10.m_XMin = UnityEngine.Rect::get_width(__this_09,&pvStack_78);
                __this_10.m_YMin = (float)extraout_var_05._0_4_;
                __this_10.m_Width = (float)extraout_var_05._4_4_;
                __this_10.m_Height = (float)extraout_var_05._8_4_;
                __this_11.m_XMin = UnityEngine.Rect::get_height(__this_10,&pvStack_78);
                __this_11.m_YMin = (float)extraout_var_06._0_4_;
                __this_11.m_Width = (float)extraout_var_06._4_4_;
                __this_11.m_Height = (float)extraout_var_06._8_4_;
                pvStack_b8 = pvVar19;
                pvStack_b4 = pvVar29;
                pUStack_b0 = pUVar30;
                pUStack_ac = pUVar22;
                UnityEngine.Rect::_ctor(__this_11,left,top,width,height,&pvStack_b8);
                UIImage::set_Rect((UIImage *)__this_03,__this_11,pvStack_b8);
                pSVar23 = extraout_r0_05;
                unaff_r11 = extraout_r0_04;
                if (pSVar14 == (StoreUI *)0x0) goto LAB_0020f14e;
                func_0x00e97d5c(&pNStack_68,0x16,pSVar14);
                (*pNStack_64->klass)(pNStack_68,__this_03);
                unaff_d11 = FloatVectorAdd(unaff_d14,unaff_d11,2);
              }
              unaff_r8 = (StoreUI *)&pNStack_68;
              if (__this->avatarNavListImg == (void *)0x0) goto LAB_0020f14e;
              func_0x00e97d5c((StoreUI *)&pNStack_68,0x16);
              (*pNStack_64->klass)(pNStack_68,pSVar14);
              pSVar25 = (StoreUI *)((int)&pSVar25->klass + 1);
            }
            unaff_r8 = (StoreUI *)func_0x00e919f4(*(undefined4 *)puVar3);
            UVar28.m_YMin = (float)extraout_var_07._0_4_;
            UVar28.m_Width = (float)extraout_var_07._4_4_;
            UVar28.m_Height = (float)extraout_var_07._8_4_;
            UVar28.m_XMin = extraout_s0_01;
            System.Collections.Generic.List<Cookie>::_ctor(unaff_r8,*(void **)puVar2);
            __this_03 = pSVar11;
            pSVar23 = __this;
            if (__this->userState != (UserState *)0x0) {
              pSVar23 = UserState::GetWeapons(__this->userState,(void *)0x0);
              UnityEngine.Rect::get_width(UVar28,&lStack_88);
              if (pSVar23 != (StoreUI *)0x0) {
                unaff_r11 = (StoreUI *)&pNStack_68;
                func_0x00e97d5c(unaff_r11,0x14,pSVar23);
                uVar9 = (*pNStack_64->klass)(pNStack_68);
                uVar27 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
                pSVar14 = (StoreUI *)0x0;
                UnityEngine.Mathf::Min
                          ((void *)0x0,extraout_r0_06 / (float)uVar27,
                           (float)((ulonglong)uVar27 >> 0x20),(void *)0x41f00000);
                pSVar11 = (StoreUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e300);
                System.Collections.Generic.List<Cookie>::_ctor(pSVar11,*(void **)PTR_DAT_0127e2d0);
                unaff_d10 = CONCAT44(extraout_r0_07,extraout_r0_07);
                while( true ) {
                  func_0x00e97d5c(unaff_r11,0x14,pSVar23);
                  iVar13 = (*pNStack_64->klass)(pNStack_68);
                  __this_12.m_YMin = (float)extraout_var_08._0_4_;
                  __this_12.m_Width = (float)extraout_var_08._4_4_;
                  __this_12.m_Height = (float)extraout_var_08._8_4_;
                  __this_12.m_XMin = extraout_s0_02;
                  unaff_r10 = pSVar11;
                  if (iVar13 <= (int)pSVar14) break;
                  func_0x00e97d5c(unaff_r11,0x1f,pSVar23);
                  __this_03 = (StoreUI *)(*pNStack_64->klass)(pNStack_68,pSVar14);
                  if (pSVar11 == (StoreUI *)0x0) goto LAB_0020f14e;
                  func_0x00e97d5c(unaff_r11,0x16,pSVar11);
                  (*pNStack_64->klass)(pNStack_68,__this_03);
                  pSVar14 = (StoreUI *)((int)&pSVar14->klass + 1);
                }
                pSVar14 = (StoreUI *)&pvStack_78;
                __this_13.m_XMin = UnityEngine.Rect::get_x(__this_12,pSVar14);
                __this_13.m_YMin = (float)extraout_var_09._0_4_;
                __this_13.m_Width = (float)extraout_var_09._4_4_;
                __this_13.m_Height = (float)extraout_var_09._8_4_;
                UnityEngine.Rect::get_width(__this_13,pSVar14);
                __this_03 = extraout_r0_08;
                if (pSVar11 != (StoreUI *)0x0) {
                  func_0x00e97d5c(&pNStack_68,0x14,pSVar11);
                  iVar13 = (*pNStack_64->klass)(pNStack_68);
                  unaff_r11 = (StoreUI *)0xffffffff;
                  uVar27 = FixedToFP(CONCAT44(iVar13 + -1,iVar13 + -1),0,0,0,0x20);
                  uVar31 = FloatVectorMult(CONCAT44(extraout_r0_09,extraout_r0_09),
                                           0x3f0000003f000000,2,0x20);
                  unaff_d14 = 0xbf000000bf000000;
                  uVar27 = FloatVectorMult(unaff_d10,uVar27,2,0x20);
                  uVar31 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar31,2);
                  uVar27 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
                  unaff_d12 = FloatVectorSub(uVar31,uVar27,2,0x20);
                  while( true ) {
                    pSVar23 = (StoreUI *)&pNStack_68;
                    func_0x00e97d5c(pSVar23,0x14,pSVar11);
                    iVar13 = (*pNStack_64->klass)(pNStack_68);
                    unaff_r11 = (StoreUI *)((int)&unaff_r11->klass + 1);
                    if (iVar13 <= (int)unaff_r11) break;
                    __this_03 = (StoreUI *)func_0x00e919f4(*(undefined4 *)puVar4);
                    __this_14.m_YMin = (float)extraout_var_10._0_4_;
                    __this_14.m_Width = (float)extraout_var_10._4_4_;
                    __this_14.m_Height = (float)extraout_var_10._8_4_;
                    __this_14.m_XMin = extraout_s0_03;
                    UIImage::_ctor((UIImage *)__this_03,(void *)0x0);
                    unaff_r10 = unaff_r8;
                    if (__this_03 == (StoreUI *)0x0) goto LAB_0020f14e;
                    UIImage::AddObject((UIImage *)__this_03,(UnitUI *)ui_00,0,0x16,(void *)0x0);
                    __this_15.m_XMin = UnityEngine.Rect::get_width(__this_14,&pvStack_78);
                    __this_15.m_YMin = (float)extraout_var_11._0_4_;
                    __this_15.m_Width = (float)extraout_var_11._4_4_;
                    __this_15.m_Height = (float)extraout_var_11._8_4_;
                    uVar27 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),
                                             0xbf000000bf000000,2,0x20);
                    unaff_d11 = FloatVectorAdd(unaff_d12,uVar27,2);
                    __this_16.m_XMin = UnityEngine.Rect::get_y(__this_15,&pvStack_78);
                    __this_16.m_YMin = (float)extraout_var_12._0_4_;
                    __this_16.m_Width = (float)extraout_var_12._4_4_;
                    __this_16.m_Height = (float)extraout_var_12._8_4_;
                    __this_17.m_XMin = UnityEngine.Rect::get_width(__this_16,&pvStack_78);
                    __this_17.m_YMin = (float)extraout_var_13._0_4_;
                    __this_17.m_Width = (float)extraout_var_13._4_4_;
                    __this_17.m_Height = (float)extraout_var_13._8_4_;
                    __this_18.m_XMin = UnityEngine.Rect::get_height(__this_17,&pvStack_78);
                    __this_18.m_YMin = (float)extraout_var_14._0_4_;
                    __this_18.m_Width = (float)extraout_var_14._4_4_;
                    __this_18.m_Height = (float)extraout_var_14._8_4_;
                    pSVar23 = (StoreUI *)0x0;
                    auStack_d8._16_4_ = pvVar19;
                    auStack_d8._20_4_ = pvVar29;
                    auStack_d8._24_4_ = pUVar30;
                    auStack_d8._28_4_ = pUVar22;
                    UnityEngine.Rect::_ctor
                              (__this_18,left_00,top_00,width_00,height_00,auStack_d8 + 0x10);
                    UIImage::set_Rect((UIImage *)__this_03,__this_18,(void *)auStack_d8._16_4_);
                    pSVar14 = extraout_r0_11;
                    if (unaff_r8 == (StoreUI *)0x0) goto LAB_0020f14e;
                    func_0x00e97d5c(&pNStack_68,0x16,unaff_r8);
                    (*pNStack_64->klass)(pNStack_68,__this_03);
                    unaff_d12 = FloatVectorAdd(unaff_d10,unaff_d12,2);
                    pSVar14 = extraout_r0_11;
                  }
                  unaff_r10 = pSVar11;
                  unaff_r11 = __this;
                  if (__this->avatarNavListImg != (void *)0x0) {
                    func_0x00e97d5c(&pNStack_68,0x16);
                    (*pNStack_64->klass)(pNStack_68,unaff_r8);
                    if (__this->avatarNavListImg != (void *)0x0) {
                      unaff_r8 = (StoreUI *)0x0;
                      unaff_r10 = (StoreUI *)&pNStack_68;
                      while( true ) {
                        func_0x00e97d5c(unaff_r10,0x14);
                        iVar13 = (*pNStack_64->klass)(pNStack_68);
                        if (iVar13 <= (int)unaff_r8) break;
                        if (__this->avatarNavListImg == (void *)0x0) goto LAB_0020f152;
                        __this_03 = (StoreUI *)0x0;
                        while( true ) {
                          func_0x00e97d5c(unaff_r10,0x1f);
                          iVar13 = (*pNStack_64->klass)(pNStack_68,unaff_r8);
                          if (iVar13 == 0) goto LAB_0020f14e;
                          func_0x00e97d5c(unaff_r10,0x14);
                          iVar13 = (*pNStack_64->klass)(pNStack_68);
                          if (iVar13 <= (int)__this_03) break;
                          pUVar15 = __this->stateMgr;
                          pvVar12 = extraout_r2;
                          if (pUVar15 != (UIStateManager *)0x0) {
                            pvVar12 = __this->avatarNavListImg;
                          }
                          if (pUVar15 == (UIStateManager *)0x0 || pvVar12 == (void *)0x0)
                          goto LAB_0020f14e;
                          pSVar23 = (StoreUI *)pUVar15->m_UIManager;
                          func_0x00e97d5c(unaff_r10,0x1f);
                          iVar13 = (*pNStack_64->klass)(pNStack_68,unaff_r8);
                          if (iVar13 == 0) goto LAB_0020f14e;
                          func_0x00e97d5c(unaff_r10,0x1f);
                          pSVar14 = (StoreUI *)(*pNStack_64->klass)(pNStack_68,__this_03);
                          if (pSVar23 == (StoreUI *)0x0) goto LAB_0020f14e;
                          func_0x00e97d5c(unaff_r10,6,pSVar23);
                          (*pNStack_64->klass)(pNStack_68,pSVar14);
                          __this_03 = (StoreUI *)((int)&__this_03->klass + 1);
                          if (__this->avatarNavListImg == (void *)0x0) goto LAB_0020f152;
                        }
                        unaff_r8 = (StoreUI *)((int)&unaff_r8->klass + 1);
                        if (__this->avatarNavListImg == (void *)0x0) goto LAB_0020f14e;
                      }
                      __this_03 = (StoreUI *)func_0x00e919f4(*(undefined4 *)puVar4);
                      pSVar23 = (StoreUI *)0x0;
                      UIImage::_ctor((UIImage *)__this_03,(void *)0x0);
                      __this->selectAvatarNavImg = (UIImage *)__this_03;
                      if ((__this_03 != (StoreUI *)0x0) &&
                         (UIImage::AddObject((UIImage *)__this_03,(UnitUI *)ui_00,0,0x17,(void *)0x0
                                            ), __this->avatarNavListImg != (void *)0x0)) {
                        __this_03 = (StoreUI *)__this->selectAvatarNavImg;
                        pSVar23 = (StoreUI *)(uint)__this->curTag;
                        func_0x00e97d5c(&pNStack_68,0x1f);
                        iVar13 = (*pNStack_64->klass)(pNStack_68,pSVar23);
                        if (iVar13 != 0) {
                          func_0x00e97d5c(&pNStack_68,0x1f);
                          pvVar12 = (void *)(*pNStack_64->klass)(pNStack_68,0);
                          if (pvVar12 != (void *)0x0) {
                            pSVar23 = (StoreUI *)0x0;
                            UVar28 = UIImage::get_Rect((UIImage *)auStack_d8,pvVar12);
                            if (__this_03 != (StoreUI *)0x0) {
                              UIImage::set_Rect((UIImage *)__this_03,UVar28,(void *)auStack_d8._0_4_
                                               );
                              pUVar15 = __this->stateMgr;
                              pUVar21 = extraout_r2_00;
                              if (pUVar15 != (UIStateManager *)0x0) {
                                pUVar21 = pUVar15->m_UIPopupManager;
                              }
                              if (pUVar15 != (UIStateManager *)0x0 && pUVar21 != (UIManager *)0x0) {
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
LAB_0020f14e:
  func_0x00e899f0();
  __this = unaff_r11;
LAB_0020f152:
  func_0x00e899f0();
  pSStack_128 = __this;
LAB_0020f156:
  iVar13 = func_0x00e899f0();
  pvStack_114 = (void *)0x20f15b;
  pvVar12 = (void *)0x141e60c;
  pSStack_130 = unaff_r8;
  pSStack_12c = unaff_r10;
  pSStack_124 = __this_03;
  pSStack_120 = pSVar23;
  pSStack_11c = pSVar14;
  puStack_118 = auStack_60 + 0x58;
  if (cRam0141e60c == '\0') {
    uVar9 = func_0x00e8e7f8(0x396);
    *(undefined4 *)PTR_DAT_0127efec = uVar9;
    uVar9 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    cRam0141e60c = '\x01';
  }
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    pvVar12 = pRVar10->vUI;
  }
  if (pRVar10 != (Res2DManager *)0x0 && pvVar12 != (void *)0x0) {
    if (*(uint *)((int)pvVar12 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar4 = PTR_DAT_0127efec;
    puVar3 = PTR_DAT_0127d3a0;
    puVar2 = PTR_DAT_0127ccd8;
    ui = *(UnitUI **)((int)pvVar12 + 0x3c);
    value = 0;
    while( true ) {
      iVar16 = *(int *)puVar2;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar16 = *(int *)puVar2;
      }
      iVar16 = *(int *)(*(int *)(iVar16 + 0x50) + 0x60);
      if (iVar16 == 0) goto LAB_0020f366;
      if (*(int *)(iVar16 + 0xc) <= value) break;
      __this_01 = (UISliderTag_UITagIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
      UISliderTag.UITagIcon::_ctor((UIPanelX *)__this_01,(void *)0x0);
      pUVar17 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
      UIImage::_ctor(pUVar17,(void *)0x0);
      if (__this_01 != (UISliderTag_UITagIcon *)0x0) {
        __this_01->m_background = pUVar17;
      }
      if (__this_01 == (UISliderTag_UITagIcon *)0x0 || pUVar17 == (UIImage *)0x0) goto LAB_0020f366;
      UIImage::AddObject(pUVar17,ui,0,0x11,(void *)0x0);
      pUVar17 = __this_01->m_background;
      if (pUVar17 == (UIImage *)0x0) goto LAB_0020f366;
      UVar28 = UIImage::GetObjectRect((UIImage *)apvStack_148,pUVar17);
      UIImage::set_Rect(pUVar17,UVar28,apvStack_148[0]);
      pUVar17 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
      UIImage::_ctor(pUVar17,(void *)0x0);
      __this_01->m_tagIcon = pUVar17;
      if (pUVar17 == (UIImage *)0x0) goto LAB_0020f366;
      UIImage::AddObject(pUVar17,ui,0,value + 0x2a,(void *)0x0);
      pUVar17 = __this_01->m_tagIcon;
      if (pUVar17 == (UIImage *)0x0) goto LAB_0020f366;
      UVar28 = UIImage::GetObjectRect((UIImage *)(auStack_168 + 0x10),pUVar17);
      UIImage::set_Rect(pUVar17,UVar28,(void *)auStack_168._16_4_);
      if (__this_01->m_background == (UIImage *)0x0) goto LAB_0020f366;
      UVar28 = UIImage::get_Rect((UIImage *)auStack_168,__this_01->m_background);
      UISliderTag.UITagIcon::set_Rect(__this_01,UVar28,(void *)auStack_168._0_4_);
      UIControl::set_Visible((UIControl *)__this_01,true,(void *)0x0);
      UIControl::set_Id((UIControl *)__this_01,value,(void *)0x0);
      if (*(int *)(iVar13 + 0x3c) == 0) goto LAB_0020f366;
      func_0x00e97d5c(&fStack_138,0x11);
      (*(code *)*puStack_134)(fStack_138,__this_01);
      value = value + 1;
    }
    if (*(UISliderTag **)(iVar13 + 0x3c) != (UISliderTag *)0x0) {
      UISliderTag::SetSelection
                (*(UISliderTag **)(iVar13 + 0x3c),(uint)*(byte *)(iVar13 + 0x51),(void *)0x0);
      return;
    }
  }
LAB_0020f366:
  uStackY_23c = func_0x00e899f0();
  uStackY_188 = 0x20f36b;
  pppuStackY_204 = &ppuStackY_18c;
  puStackY_1fc = auStackY_2c0;
  puVar24 = (undefined4 *)(uint)bRam0141e604;
  puStackY_20c = PTR____gxx_personality_sj0_0127c070;
  puStackY_208 = &UNK_0125b200;
  puStackY_200 = &UNK_0020f6fb;
  pvStackY_1f0 = pvVar19;
  pvStackY_1ec = pvVar29;
  pUStackY_1e8 = pUVar30;
  pUStackY_1e4 = pUVar22;
  uStackY_1e0 = unaff_d10;
  uStackY_1d8 = unaff_d11;
  uStackY_1d0 = unaff_d12;
  uStackY_1c8 = unaff_d13;
  uStackY_1c0 = unaff_d14;
  ppuStackY_18c = &puStack_118;
  __Unwind_SjLj_Register(auStackY_224);
  if (puVar24 == (undefined4 *)0x0) {
    puVar24 = (undefined4 *)0xffffffff;
    puStackY_220 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x10d);
    *(undefined4 *)PTR_DAT_0127cc50 = uVar9;
    puStackY_220 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar9;
    puStackY_220 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    puStackY_220 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
    puStackY_220 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar9;
    puStackY_220 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar9;
    puStackY_220 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000114);
    *(undefined4 *)PTR_DAT_0127cad0 = uVar9;
    bRam0141e604 = 1;
  }
  uStackY_260 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_25c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_258 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_254 = 0;
  uStackY_264 = 0;
  puStackY_220 = (undefined4 *)0xffffffff;
  uStackY_250 = uStackY_260;
  uStackY_24c = uStackY_25c;
  uStackY_248 = uStackY_258;
  pPStackY_234 = (PlayerSkill *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc50);
  puStackY_220 = (undefined4 *)0xffffffff;
  PlayerSkill::_ctor(pPStackY_234,(void *)0x0);
  if (pPStackY_234 != (PlayerSkill *)0x0) {
    puStackY_220 = (undefined4 *)0xffffffff;
    PlayerSkill::CreateSkills(pPStackY_234,(void *)0x0);
    uVar9 = 0;
    piStackY_230 = (int *)((int)uStackY_23c._4_4_ + 0x10);
    piStackY_2ac = (int *)PTR_DAT_0127cb44;
    puStackY_2b0 = PTR_DAT_0127cb78;
    puStackY_298 = (undefined4 *)PTR_DAT_0127cad0;
    puStackY_29c = (undefined4 *)PTR_DAT_0127cae4;
    puStackY_2a0 = (undefined4 *)PTR_DAT_0127caf8;
    puStackY_2a4 = (undefined4 *)PTR_DAT_0127c314;
    uStackY_228 = 0;
    piVar26 = (int *)PTR_DAT_0127cb44;
    while( true ) {
      iVar13 = *piVar26;
      uStackY_22c = 0;
      uVar27 = uStackY_23c;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        puStackY_220 = (undefined4 *)0xffffffff;
        func_0x00e97f1c();
        iVar13 = *piVar26;
        uVar27 = uStackY_23c;
      }
      uStackY_23c._4_4_ = (void *)((ulonglong)uVar27 >> 0x20);
      uStackY_23c._0_4_ = (int)uVar27;
      pUVar22 = *(UserState **)((int)uStackY_23c + 0xc);
      if (*(int *)(*(int *)(iVar13 + 0x50) + 8) <= (int)uStackY_228) break;
      if (uStackY_23c._4_4_ == (void *)0x0) goto LAB_0020f804;
      puVar1 = (uint *)((int)uStackY_23c._4_4_ + 0xc);
      uStackY_23c = uVar27;
      if (*puVar1 <= uStackY_228) {
        puStackY_220 = (undefined4 *)0xffffffff;
        func_0x00e89b48();
        puStackY_220 = (undefined4 *)0xffffffff;
        func_0x00e89944();
      }
      uVar27 = uStackY_23c;
      if (pUVar22 == (UserState *)0x0) goto LAB_0020f804;
      puStackY_220 = (undefined4 *)0xffffffff;
      pAVar18 = UserState::GetArmor(pUVar22,uStackY_228,piStackY_230[uStackY_228],(void *)0x0);
      uVar27 = uStackY_23c;
      if (pAVar18 == (Armor *)0x0) goto LAB_0020f804;
      puStackY_220 = (undefined4 *)0xffffffff;
      pvVar19 = Armor::GetSkills(pAVar18,(void *)0x0);
      uVar27 = uStackY_23c;
      if (pvVar19 == (void *)0x0) goto LAB_0020f804;
      puStackY_220 = (undefined4 *)0xffffffff;
      uStackY_2a8 = uVar9;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_274,pvVar19);
      uStackY_254 = uStackY_274;
      uStackY_250 = uStackY_270;
      uStackY_24c = uStackY_26c;
      uStackY_248 = uStackY_268;
      while( true ) {
        puStackY_220 = (undefined4 *)0x2;
        bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStackY_254,(void *)*puStackY_298);
        uVar9 = uStackY_2a8;
        piVar26 = piStackY_2ac;
        if (!bVar7) break;
        puStackY_220 = (undefined4 *)0x3;
        pUVar20 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStackY_254,(void *)*puStackY_29c);
        puStackY_220 = (undefined4 *)0x1;
        PlayerSkill::AddSkill(pPStackY_234,(Skill *)pUVar20,(void *)0x0);
      }
      uStackY_284 = uStackY_254;
      uStackY_280 = uStackY_250;
      uStackY_27c = uStackY_24c;
      uStackY_278 = uStackY_248;
      puStackY_220 = (undefined4 *)0xffffffff;
      iVar13 = func_0x00e91990(*puStackY_2a0);
      uVar27 = uStackY_23c;
      if (iVar13 == 0) goto LAB_0020f804;
      puStackY_220 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStackY_244,0,*puStackY_2a4);
      puStackY_220 = (undefined4 *)0xffffffff;
      (*(code *)*puStackY_240)(uStackY_244);
      uStackY_228 = uStackY_228 + 1;
    }
    if (pUVar22 != (UserState *)0x0) {
      puStackY_220 = (undefined4 *)0xffffffff;
      bVar7 = UserState::ArmorInOneCollection(pUVar22,uStackY_23c._4_4_,(void *)0x0);
      uStackY_23c = uVar27;
      if (!bVar7) goto LAB_0020f7de;
      uVar27 = uStackY_23c;
      if (uStackY_23c._4_4_ != (void *)0x0) {
        pUVar22 = *(UserState **)((int)uStackY_23c + 0xc);
        if (*(int *)((int)uStackY_23c._4_4_ + 0xc) == 0) {
          puStackY_220 = (undefined4 *)0xffffffff;
          func_0x00e89b48();
          puStackY_220 = (undefined4 *)0xffffffff;
          func_0x00e89944();
        }
        uVar27 = uStackY_23c;
        if (pUVar22 != (UserState *)0x0) {
          puStackY_220 = (undefined4 *)0xffffffff;
          pAVar18 = UserState::GetArmor(pUVar22,0,*piStackY_230,(void *)0x0);
          uVar27 = uStackY_23c;
          if (pAVar18 != (Armor *)0x0) {
            puStackY_220 = (undefined4 *)0xffffffff;
            bVar8 = Armor::GetArmorGroupID(pAVar18,(void *)0x0);
            uVar27 = uStackY_23c;
            if (*(UserState **)((int)uStackY_23c + 0xc) != (UserState *)0x0) {
              puStackY_220 = (undefined4 *)0xffffffff;
              pvVar19 = UserState::GetArmorRewards
                                  (*(UserState **)((int)uStackY_23c + 0xc),(void *)0x0);
              uVar27 = uStackY_23c;
              if (pvVar19 != (void *)0x0) {
                puStackY_220 = (undefined4 *)0xffffffff;
                func_0x00e97d5c(&uStackY_244,0x1f);
                puStackY_220 = (undefined4 *)0xffffffff;
                __this_02 = (ArmorRewards *)(*(code *)*puStackY_240)(uStackY_244,bVar8);
                uVar27 = uStackY_23c;
                if (__this_02 != (ArmorRewards *)0x0) {
                  puStackY_220 = (undefined4 *)0xffffffff;
                  pvVar19 = ArmorRewards::GetSkills(__this_02,(void *)0x0);
                  uVar27 = uStackY_23c;
                  if (pvVar19 != (void *)0x0) {
                    puStackY_220 = (undefined4 *)0xffffffff;
                    uStackY_2a8 = uVar9;
                    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_264,pvVar19);
                    while( true ) {
                      puStackY_220 = (undefined4 *)0x5;
                      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                        (&uStackY_264,(void *)*puStackY_298);
                      uVar9 = uStackY_2a8;
                      if (!bVar7) break;
                      puStackY_220 = (undefined4 *)0x6;
                      pUVar20 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                get_Current(&uStackY_264,(void *)*puStackY_29c);
                      puStackY_220 = (undefined4 *)0x4;
                      PlayerSkill::AddSkill(pPStackY_234,(Skill *)pUVar20,(void *)0x0);
                    }
                    puVar24 = (undefined4 *)0xffffffff;
                    uStackY_294 = uStackY_264;
                    uStackY_290 = uStackY_260;
                    uStackY_28c = uStackY_25c;
                    uStackY_288 = uStackY_258;
                    puStackY_220 = (undefined4 *)0xffffffff;
                    iVar13 = func_0x00e91990(*puStackY_2a0);
                    if (iVar13 == 0) goto LAB_0020f81e;
                    puStackY_220 = (undefined4 *)0xffffffff;
                    func_0x00e97d9c(&uStackY_244,0,*puStackY_2a4);
                    puStackY_220 = (undefined4 *)0xffffffff;
                    (*(code *)*puStackY_240)(uStackY_244);
LAB_0020f7de:
                    __Unwind_SjLj_Unregister(auStackY_224);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_0020f804:
    puVar24 = &uStackY_274;
    puStackY_220 = (undefined4 *)0xffffffff;
    uStackY_23c = uVar27;
    func_0x00e899f0();
  }
  uVar9 = 0xffffffff;
  puStackY_220 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
  puStackY_220 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_0020f81e:
  puStackY_220 = puVar24;
  func_0x00e899f0();
  puStackY_220 = (undefined4 *)0xffffffff;
  iVar13 = func_0x001c50f0(uVar9);
  software_bkpt(0x58);
  *(undefined1 *)(iVar13 + 0x52) = extraout_r1;
  return;
}
