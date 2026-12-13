// CustomizeUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UIImage_o* CustomizeUI__CreateImg (CustomizeUI_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x1d0a38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIImage * CustomizeUI::CreateImg(CustomizeUI *__this,int index,void *method)

{
  longlong lVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  byte bVar7;
  undefined4 uVar8;
  Res2DManager *pRVar9;
  UIImage *pUVar10;
  longlong *plVar11;
  longlong *plVar12;
  int iVar13;
  UIImage *__this_00;
  longlong *plVar14;
  Armor *pAVar15;
  void *__this_01;
  float extraout_r0;
  longlong *extraout_r0_00;
  undefined4 extraout_r0_01;
  longlong *extraout_r0_02;
  undefined4 extraout_r0_03;
  longlong *extraout_r0_04;
  longlong *extraout_r0_05;
  float extraout_r0_06;
  UIImage *extraout_r0_07;
  Weapon *pWVar16;
  UIImage *extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  longlong *extraout_r0_11;
  int iVar17;
  UISliderTag_UITagIcon *__this_02;
  UIImage *extraout_r0_12;
  UIImage *extraout_r0_13;
  int extraout_r2;
  int extraout_r2_00;
  UIImage *pUVar18;
  void *pvVar19;
  int iVar20;
  UnitUI *pUVar21;
  longlong *method_00;
  UIImage *unaff_r8;
  UIImage *ui;
  longlong *unaff_r10;
  longlong *unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  UnityEngine_Rect UVar22;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_03;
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
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_11;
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
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  float fVar23;
  Anim *pAVar24;
  Frame *pFVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined1 auStack_198 [32];
  void *apvStack_178 [4];
  float fStack_168;
  undefined4 *puStack_164;
  UIImage *pUStack_160;
  longlong *plStack_15c;
  longlong *plStack_158;
  UIImage *pUStack_154;
  longlong *plStack_150;
  longlong *plStack_14c;
  void ***pppvStack_148;
  void *pvStack_144;
  undefined1 auStack_108 [32];
  void *pvStack_e8;
  float fStack_e4;
  Anim *pAStack_e0;
  Frame *pFStack_dc;
  undefined1 auStack_d8 [24];
  undefined8 uStack_c0;
  longlong lStack_b8;
  Anim *pAStack_b0;
  Frame *pFStack_ac;
  longlong lStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 *puStack_94;
  void **ppvStack_3c;
  undefined4 uStack_38;
  void *apvStack_2c [4];
  
  pvVar19 = (void *)0x141e328;
  if (cRam0141e328 == '\0') {
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    cRam0141e328 = '\x01';
  }
  pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar9 != (Res2DManager *)0x0) {
    pvVar19 = pRVar9->vUI;
  }
  if (pRVar9 != (Res2DManager *)0x0 && pvVar19 != (void *)0x0) {
    if (*(uint *)((int)pvVar19 + 0xc) < 0xb) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar21 = *(UnitUI **)((int)pvVar19 + 0x38);
    pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    unaff_r11 = (longlong *)0x0;
    UIImage::_ctor(pUVar10,(void *)0x0);
    if (pUVar10 != (UIImage *)0x0) {
      UIImage::AddObject(pUVar10,pUVar21,0,index,(void *)0x0);
      UVar22 = UIImage::GetObjectRect((UIImage *)apvStack_2c,pUVar10);
      UIImage::set_Rect(pUVar10,UVar22,apvStack_2c[0]);
      return pUVar10;
    }
  }
  plVar11 = (longlong *)func_0x00e899f0();
  uStack_38 = 0x1d4ae9;
  pUVar10 = (UIImage *)0x141e320;
  ppvStack_3c = apvStack_2c + 9;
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
  pvVar19 = (void *)0x0;
  fVar23 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAVar24 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar25 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_b8 = (ulonglong)(uint)fVar23 << 0x20;
  pFStack_ac = pFVar25;
  pAStack_b0 = pAVar24;
  lStack_a8 = (ulonglong)(uint)fVar23 << 0x20;
  uStack_a0 = CONCAT44(pFVar25,pAVar24);
  pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar9 != (Res2DManager *)0x0) {
    pUVar10 = pRVar9->vUI;
  }
  plVar14 = &lStack_a8;
  method_00 = plVar11;
  if (pRVar9 != (Res2DManager *)0x0 && pUVar10 != (UIImage *)0x0) {
    if ((uint)pUVar10->m_Id < 0xb) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)plVar11 + 0x94) != 0) {
      ui = (UIImage *)pUVar10->m_TouchFingerId;
      func_0x00e97d5c(&uStack_98,0x17);
      (*(code *)*puStack_94)(uStack_98);
      unaff_r8 = ui;
      if (*(UserState **)((int)plVar11 + 0xc) != (UserState *)0x0) {
        plVar12 = UserState::GetArmor(*(UserState **)((int)plVar11 + 0xc),(void *)0x0);
        method_00 = plVar12;
        unaff_r11 = (longlong *)0x0;
        if (ui != (UIImage *)0x0) {
          UnitUI::GetModulePositionRect((UnitUI *)(auStack_d8 + 0x10),(int)ui,0,0,(void *)0x16);
          lStack_a8 = auStack_d8._16_8_;
          uStack_a0 = uStack_c0;
          UnitUI::GetModulePositionRect((UnitUI *)auStack_d8,(int)ui,0,0,(void *)0x2);
          lStack_b8 = auStack_d8._0_8_;
          pAStack_b0 = (Anim *)auStack_d8._8_4_;
          pFStack_ac = (Frame *)auStack_d8._12_4_;
          pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
          System.Collections.Generic.List<Cookie>::_ctor(pUVar10,*(void **)PTR_DAT_0127ee08);
          *(UIImage **)((int)plVar11 + 0x94) = pUVar10;
          puVar6 = PTR_DAT_0127e2fc;
          puVar5 = PTR_DAT_0127e2e0;
          puVar4 = PTR_DAT_0127d3a0;
          puVar3 = PTR_DAT_0127d324;
          puVar2 = PTR_DAT_0127d2e4;
          plVar14 = plVar11;
          unaff_r10 = (longlong *)0x2;
          unaff_r11 = plVar12;
          if (plVar12 != (longlong *)0x0) {
            unaff_r10 = &lStack_a8;
            pUVar18 = (UIImage *)0x0;
            while( true ) {
              method_00 = (longlong *)&uStack_98;
              func_0x00e97d5c(method_00,0x14,plVar12);
              iVar13 = (*(code *)*puStack_94)(uStack_98);
              pUVar10 = pUVar18;
              if (iVar13 <= (int)pUVar18) break;
              __this_00 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar6);
              System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)puVar5);
              func_0x00e97d5c(method_00,0x1f,plVar12);
              plVar14 = (longlong *)(*(code *)*puStack_94)(uStack_98,pUVar18);
              unaff_r8 = __this_00;
              unaff_r11 = plVar12;
              if (plVar14 == (longlong *)0x0) goto LAB_001d53d6;
              unaff_r11 = (longlong *)0x0;
              while( true ) {
                func_0x00e97d5c(method_00,0x14,plVar14);
                iVar13 = (*(code *)*puStack_94)(uStack_98);
                if (iVar13 <= (int)unaff_r11) break;
                func_0x00e97d5c(method_00,0x1f,plVar14);
                pAVar15 = (Armor *)(*(code *)*puStack_94)(uStack_98,unaff_r11);
                if (pAVar15 == (Armor *)0x0) goto LAB_001d53d6;
                bVar7 = Armor::get_Level(pAVar15,(void *)0x0);
                if (bVar7 != 0) {
                  func_0x00e97d5c(method_00,0x1f,plVar14);
                  pAVar15 = (Armor *)(*(code *)*puStack_94)(uStack_98,unaff_r11);
                  if (pAVar15 == (Armor *)0x0) goto LAB_001d53d6;
                  bVar7 = Armor::get_Level(pAVar15,(void *)0x0);
                  if (bVar7 != 0xf) {
                    func_0x00e97d5c(method_00,0x1f,plVar14);
                    pUVar10 = (UIImage *)(*(code *)*puStack_94)(uStack_98,unaff_r11);
                    if (__this_00 == (UIImage *)0x0) goto LAB_001d53d6;
                    func_0x00e97d5c(method_00,0x16,__this_00);
                    (*(code *)*puStack_94)(uStack_98,pUVar10);
                  }
                }
                unaff_r11 = (longlong *)((int)unaff_r11 + 1);
              }
              __this_01 = (void *)func_0x00e919f4(*(undefined4 *)puVar3);
              __this_03.m_YMin = (float)extraout_var._0_4_;
              __this_03.m_Width = (float)extraout_var._4_4_;
              __this_03.m_Height = (float)extraout_var._8_4_;
              __this_03.m_XMin = extraout_s0;
              System.Collections.Generic.List<Cookie>::_ctor(__this_01,*(void **)puVar2);
              UnityEngine.Rect::get_width(__this_03,&lStack_b8);
              if (__this_00 == (UIImage *)0x0) goto LAB_001d53d6;
              func_0x00e97d5c(method_00,0x14,__this_00);
              uVar8 = (*(code *)*puStack_94)(uStack_98);
              uVar27 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
              __this_04.m_XMin =
                   UnityEngine.Mathf::Min
                             ((void *)0x0,extraout_r0 / (float)uVar27,
                              (float)((ulonglong)uVar27 >> 0x20),(void *)0x41f00000);
              __this_04.m_YMin = (float)extraout_var_00._0_4_;
              __this_04.m_Width = (float)extraout_var_00._4_4_;
              __this_04.m_Height = (float)extraout_var_00._8_4_;
              __this_05.m_XMin = UnityEngine.Rect::get_x(__this_04,unaff_r10);
              __this_05.m_YMin = (float)extraout_var_01._0_4_;
              __this_05.m_Width = (float)extraout_var_01._4_4_;
              __this_05.m_Height = (float)extraout_var_01._8_4_;
              UnityEngine.Rect::get_width(__this_05,unaff_r10);
              func_0x00e97d5c(method_00,0x14,__this_00);
              iVar13 = (*(code *)*puStack_94)(uStack_98);
              uVar27 = FixedToFP(CONCAT44(iVar13 + -1,iVar13 + -1),0,0,0,0x20);
              uVar26 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,
                                       0x20);
              unaff_r8 = (UIImage *)0xffffffff;
              uVar27 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar27,2,0x20);
              uVar26 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar26,2);
              uVar27 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
              uVar27 = FloatVectorSub(uVar26,uVar27,2,0x20);
              pUVar10 = __this_00;
              plVar14 = extraout_r0_02;
              unaff_r11 = extraout_r0_00;
              while( true ) {
                method_00 = (longlong *)&uStack_98;
                func_0x00e97d5c(method_00,0x14,__this_00);
                iVar13 = (*(code *)*puStack_94)(uStack_98);
                unaff_r8 = (UIImage *)((int)&unaff_r8->klass + 1);
                if (iVar13 <= (int)unaff_r8) break;
                pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
                __this_06.m_YMin = (float)extraout_var_02._0_4_;
                __this_06.m_Width = (float)extraout_var_02._4_4_;
                __this_06.m_Height = (float)extraout_var_02._8_4_;
                __this_06.m_XMin = extraout_s0_00;
                UIImage::_ctor(pUVar10,(void *)0x0);
                if (pUVar10 == (UIImage *)0x0) goto LAB_001d53d6;
                UIImage::AddObject(pUVar10,(UnitUI *)ui,0,0x16,(void *)0x0);
                __this_07.m_XMin = UnityEngine.Rect::get_width(__this_06,unaff_r10);
                __this_07.m_YMin = (float)extraout_var_03._0_4_;
                __this_07.m_Width = (float)extraout_var_03._4_4_;
                __this_07.m_Height = (float)extraout_var_03._8_4_;
                uVar26 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),0xbf000000bf000000,
                                         2,0x20);
                FloatVectorAdd(uVar27,uVar26,2);
                __this_08.m_XMin = UnityEngine.Rect::get_y(__this_07,unaff_r10);
                __this_08.m_YMin = (float)extraout_var_04._0_4_;
                __this_08.m_Width = (float)extraout_var_04._4_4_;
                __this_08.m_Height = (float)extraout_var_04._8_4_;
                __this_09.m_XMin = UnityEngine.Rect::get_width(__this_08,unaff_r10);
                __this_09.m_YMin = (float)extraout_var_05._0_4_;
                __this_09.m_Width = (float)extraout_var_05._4_4_;
                __this_09.m_Height = (float)extraout_var_05._8_4_;
                __this_10.m_XMin = UnityEngine.Rect::get_height(__this_09,unaff_r10);
                __this_10.m_YMin = (float)extraout_var_06._0_4_;
                __this_10.m_Width = (float)extraout_var_06._4_4_;
                __this_10.m_Height = (float)extraout_var_06._8_4_;
                unaff_r11 = (longlong *)0x0;
                pvStack_e8 = pvVar19;
                fStack_e4 = fVar23;
                pAStack_e0 = pAVar24;
                pFStack_dc = pFVar25;
                UnityEngine.Rect::_ctor(__this_10,left,top,width,height,&pvStack_e8);
                UIImage::set_Rect(pUVar10,__this_10,pvStack_e8);
                plVar14 = extraout_r0_05;
                method_00 = extraout_r0_04;
                if (__this_01 == (void *)0x0) goto LAB_001d53d6;
                func_0x00e97d5c(&uStack_98,0x16);
                (*(code *)*puStack_94)(uStack_98,pUVar10);
                uVar27 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),uVar27,2);
              }
              if (*(int *)((int)plVar11 + 0x94) == 0) goto LAB_001d53d6;
              func_0x00e97d5c(method_00,0x16);
              (*(code *)*puStack_94)(uStack_98,__this_01);
              pUVar18 = (UIImage *)((int)&pUVar18->klass + 1);
            }
            unaff_r8 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
            UVar22.m_YMin = (float)extraout_var_07._0_4_;
            UVar22.m_Width = (float)extraout_var_07._4_4_;
            UVar22.m_Height = (float)extraout_var_07._8_4_;
            UVar22.m_XMin = extraout_s0_01;
            System.Collections.Generic.List<Cookie>::_ctor(unaff_r8,*(void **)puVar2);
            plVar14 = plVar11;
            unaff_r11 = plVar12;
            if (*(UserState **)((int)plVar11 + 0xc) != (UserState *)0x0) {
              plVar14 = UserState::GetWeapons(*(UserState **)((int)plVar11 + 0xc),(void *)0x0);
              UnityEngine.Rect::get_width(UVar22,&lStack_b8);
              if (plVar14 != (longlong *)0x0) {
                func_0x00e97d5c(&uStack_98,0x14,plVar14);
                uVar8 = (*(code *)*puStack_94)(uStack_98);
                uVar27 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
                method_00 = (longlong *)0x0;
                UnityEngine.Mathf::Min
                          ((void *)0x0,extraout_r0_06 / (float)uVar27,
                           (float)((ulonglong)uVar27 >> 0x20),(void *)0x41f00000);
                plVar12 = (longlong *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e300);
                System.Collections.Generic.List<Cookie>::_ctor(plVar12,*(void **)PTR_DAT_0127e2d0);
                pUVar10 = extraout_r0_07;
                while( true ) {
                  func_0x00e97d5c(&uStack_98,0x14,plVar14);
                  iVar13 = (*(code *)*puStack_94)(uStack_98);
                  __this_11.m_YMin = (float)extraout_var_08._0_4_;
                  __this_11.m_Width = (float)extraout_var_08._4_4_;
                  __this_11.m_Height = (float)extraout_var_08._8_4_;
                  __this_11.m_XMin = extraout_s0_02;
                  unaff_r10 = plVar12;
                  unaff_r11 = (longlong *)&uStack_98;
                  if (iVar13 <= (int)method_00) break;
                  func_0x00e97d5c(&uStack_98,0x1f,plVar14);
                  pWVar16 = (Weapon *)(*(code *)*puStack_94)(uStack_98,method_00);
                  if (pWVar16 == (Weapon *)0x0) goto LAB_001d53d6;
                  bVar7 = Weapon::get_Level(pWVar16,(void *)0x0);
                  if (bVar7 != 0) {
                    func_0x00e97d5c(&uStack_98,0x1f,plVar14);
                    pWVar16 = (Weapon *)(*(code *)*puStack_94)(uStack_98,method_00);
                    if (pWVar16 == (Weapon *)0x0) goto LAB_001d53d6;
                    bVar7 = Weapon::get_Level(pWVar16,(void *)0x0);
                    if (bVar7 != 0xf) {
                      func_0x00e97d5c(&uStack_98,0x1f,plVar14);
                      pUVar10 = (UIImage *)(*(code *)*puStack_94)(uStack_98,method_00);
                      if (plVar12 == (longlong *)0x0) goto LAB_001d53d6;
                      func_0x00e97d5c(&uStack_98,0x16,plVar12);
                      (*(code *)*puStack_94)(uStack_98,pUVar10);
                    }
                  }
                  method_00 = (longlong *)((int)method_00 + 1);
                }
                method_00 = &lStack_a8;
                __this_12.m_XMin = UnityEngine.Rect::get_x(__this_11,method_00);
                __this_12.m_YMin = (float)extraout_var_09._0_4_;
                __this_12.m_Width = (float)extraout_var_09._4_4_;
                __this_12.m_Height = (float)extraout_var_09._8_4_;
                UnityEngine.Rect::get_width(__this_12,method_00);
                pUVar10 = extraout_r0_08;
                if (plVar12 != (longlong *)0x0) {
                  func_0x00e97d5c(&uStack_98,0x14,plVar12);
                  iVar13 = (*(code *)*puStack_94)(uStack_98);
                  method_00 = &lStack_a8;
                  unaff_r11 = (longlong *)0xffffffff;
                  uVar27 = FixedToFP(CONCAT44(iVar13 + -1,iVar13 + -1),0,0,0,0x20);
                  uVar26 = FloatVectorMult(CONCAT44(extraout_r0_09,extraout_r0_09),
                                           0x3f0000003f000000,2,0x20);
                  uVar27 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),uVar27,2,0x20);
                  uVar26 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar26,2);
                  uVar27 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
                  uVar27 = FloatVectorSub(uVar26,uVar27,2,0x20);
                  while( true ) {
                    plVar14 = (longlong *)&uStack_98;
                    func_0x00e97d5c(plVar14,0x14,plVar12);
                    iVar13 = (*(code *)*puStack_94)(uStack_98);
                    unaff_r11 = (longlong *)((int)unaff_r11 + 1);
                    if (iVar13 <= (int)unaff_r11) break;
                    pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
                    __this_13.m_YMin = (float)extraout_var_10._0_4_;
                    __this_13.m_Width = (float)extraout_var_10._4_4_;
                    __this_13.m_Height = (float)extraout_var_10._8_4_;
                    __this_13.m_XMin = extraout_s0_03;
                    UIImage::_ctor(pUVar10,(void *)0x0);
                    unaff_r10 = plVar12;
                    if (pUVar10 == (UIImage *)0x0) goto LAB_001d53d6;
                    UIImage::AddObject(pUVar10,(UnitUI *)ui,0,0x16,(void *)0x0);
                    __this_14.m_XMin = UnityEngine.Rect::get_width(__this_13,method_00);
                    __this_14.m_YMin = (float)extraout_var_11._0_4_;
                    __this_14.m_Width = (float)extraout_var_11._4_4_;
                    __this_14.m_Height = (float)extraout_var_11._8_4_;
                    uVar26 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),
                                             0xbf000000bf000000,2,0x20);
                    FloatVectorAdd(uVar27,uVar26,2);
                    __this_15.m_XMin = UnityEngine.Rect::get_y(__this_14,method_00);
                    __this_15.m_YMin = (float)extraout_var_12._0_4_;
                    __this_15.m_Width = (float)extraout_var_12._4_4_;
                    __this_15.m_Height = (float)extraout_var_12._8_4_;
                    __this_16.m_XMin = UnityEngine.Rect::get_width(__this_15,method_00);
                    __this_16.m_YMin = (float)extraout_var_13._0_4_;
                    __this_16.m_Width = (float)extraout_var_13._4_4_;
                    __this_16.m_Height = (float)extraout_var_13._8_4_;
                    __this_17.m_XMin = UnityEngine.Rect::get_height(__this_16,method_00);
                    __this_17.m_YMin = (float)extraout_var_14._0_4_;
                    __this_17.m_Width = (float)extraout_var_14._4_4_;
                    __this_17.m_Height = (float)extraout_var_14._8_4_;
                    plVar14 = (longlong *)0x0;
                    auStack_108._16_4_ = pvVar19;
                    auStack_108._20_4_ = fVar23;
                    auStack_108._24_4_ = pAVar24;
                    auStack_108._28_4_ = pFVar25;
                    UnityEngine.Rect::_ctor
                              (__this_17,left_00,top_00,width_00,height_00,auStack_108 + 0x10);
                    UIImage::set_Rect(pUVar10,__this_17,(void *)auStack_108._16_4_);
                    unaff_r10 = extraout_r0_11;
                    if (unaff_r8 == (UIImage *)0x0) goto LAB_001d53d6;
                    func_0x00e97d5c(&uStack_98,0x16,unaff_r8);
                    (*(code *)*puStack_94)(uStack_98,pUVar10);
                    uVar27 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar27,2);
                  }
                  unaff_r10 = plVar12;
                  unaff_r11 = plVar11;
                  if (*(int *)((int)plVar11 + 0x94) != 0) {
                    func_0x00e97d5c(&uStack_98,0x16);
                    (*(code *)*puStack_94)(uStack_98,unaff_r8);
                    if (*(int *)((int)plVar11 + 0x94) != 0) {
                      unaff_r8 = (UIImage *)0x0;
                      unaff_r10 = (longlong *)&uStack_98;
                      while( true ) {
                        func_0x00e97d5c(unaff_r10,0x14);
                        iVar13 = (*(code *)*puStack_94)(uStack_98);
                        if (iVar13 <= (int)unaff_r8) break;
                        if (*(int *)((int)plVar11 + 0x94) == 0) goto LAB_001d53da;
                        pUVar10 = (UIImage *)0x0;
                        while( true ) {
                          func_0x00e97d5c(unaff_r10,0x1f);
                          iVar13 = (*(code *)*puStack_94)(uStack_98,unaff_r8);
                          if (iVar13 == 0) goto LAB_001d53d6;
                          func_0x00e97d5c(unaff_r10,0x14);
                          iVar13 = (*(code *)*puStack_94)(uStack_98);
                          if (iVar13 <= (int)pUVar10) break;
                          iVar20 = (int)plVar11[1];
                          iVar13 = extraout_r2;
                          if (iVar20 != 0) {
                            iVar13 = *(int *)((int)plVar11 + 0x94);
                          }
                          if (iVar20 == 0 || iVar13 == 0) goto LAB_001d53d6;
                          plVar14 = *(longlong **)(iVar20 + 0x24);
                          func_0x00e97d5c(unaff_r10,0x1f);
                          iVar13 = (*(code *)*puStack_94)(uStack_98,unaff_r8);
                          if (iVar13 == 0) goto LAB_001d53d6;
                          func_0x00e97d5c(unaff_r10,0x1f);
                          method_00 = (longlong *)(*(code *)*puStack_94)(uStack_98,pUVar10);
                          if (plVar14 == (longlong *)0x0) goto LAB_001d53d6;
                          func_0x00e97d5c(unaff_r10,6,plVar14);
                          (*(code *)*puStack_94)(uStack_98,method_00);
                          pUVar10 = (UIImage *)((int)&pUVar10->klass + 1);
                          if (*(int *)((int)plVar11 + 0x94) == 0) goto LAB_001d53da;
                        }
                        unaff_r8 = (UIImage *)((int)&unaff_r8->klass + 1);
                        if (*(int *)((int)plVar11 + 0x94) == 0) goto LAB_001d53d6;
                      }
                      pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
                      plVar14 = (longlong *)0x0;
                      UIImage::_ctor(pUVar10,(void *)0x0);
                      *(UIImage **)(plVar11 + 0x13) = pUVar10;
                      if ((pUVar10 != (UIImage *)0x0) &&
                         (UIImage::AddObject(pUVar10,(UnitUI *)ui,0,0x17,(void *)0x0),
                         *(int *)((int)plVar11 + 0x94) != 0)) {
                        pUVar10 = *(UIImage **)(plVar11 + 0x13);
                        plVar14 = (longlong *)(uint)*(byte *)((int)plVar11 + 0x79);
                        func_0x00e97d5c(&uStack_98,0x1f);
                        iVar13 = (*(code *)*puStack_94)(uStack_98,plVar14);
                        if (iVar13 != 0) {
                          func_0x00e97d5c(&uStack_98,0x1f);
                          pvVar19 = (void *)(*(code *)*puStack_94)(uStack_98,0);
                          if (pvVar19 != (void *)0x0) {
                            plVar14 = (longlong *)0x0;
                            UVar22 = UIImage::get_Rect((UIImage *)auStack_108,pvVar19);
                            if (pUVar10 != (UIImage *)0x0) {
                              UIImage::set_Rect(pUVar10,UVar22,(void *)auStack_108._0_4_);
                              iVar20 = (int)plVar11[1];
                              iVar13 = extraout_r2_00;
                              if (iVar20 != 0) {
                                iVar13 = *(int *)(iVar20 + 0x24);
                              }
                              if (iVar20 != 0 && iVar13 != 0) {
                                lVar1 = plVar11[0x13];
                                func_0x00e97d5c(&uStack_98,6);
                                pUVar10 = (UIImage *)(*(code *)*puStack_94)(uStack_98,(int)lVar1);
                                return pUVar10;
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
  plVar11 = unaff_r11;
LAB_001d53da:
  iVar13 = func_0x00e899f0();
  pvStack_144 = (void *)0x1d53df;
  pvVar19 = (void *)0x141e32c;
  pUStack_160 = unaff_r8;
  plStack_15c = unaff_r10;
  plStack_158 = plVar11;
  pUStack_154 = pUVar10;
  plStack_150 = plVar14;
  plStack_14c = method_00;
  pppvStack_148 = &ppvStack_3c;
  if (cRam0141e32c == '\0') {
    uVar8 = func_0x00e8e7f8(0x396);
    *(undefined4 *)PTR_DAT_0127efec = uVar8;
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    cRam0141e32c = '\x01';
  }
  pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar9 != (Res2DManager *)0x0) {
    pvVar19 = pRVar9->vUI;
  }
  if (pRVar9 != (Res2DManager *)0x0 && pvVar19 != (void *)0x0) {
    if (*(uint *)((int)pvVar19 + 0xc) < 0xb) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar4 = PTR_DAT_0127efec;
    puVar3 = PTR_DAT_0127d3a0;
    puVar2 = PTR_DAT_0127ccd8;
    pUVar21 = *(UnitUI **)((int)pvVar19 + 0x38);
    iVar20 = 0;
    while( true ) {
      iVar17 = *(int *)puVar2;
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)puVar2;
      }
      iVar17 = *(int *)(*(int *)(iVar17 + 0x50) + 0x60);
      if (iVar17 == 0) goto LAB_001d55ea;
      if (*(int *)(iVar17 + 0xc) <= iVar20) break;
      __this_02 = (UISliderTag_UITagIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
      UISliderTag.UITagIcon::_ctor((UIPanelX *)__this_02,(void *)0x0);
      pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
      UIImage::_ctor(pUVar10,(void *)0x0);
      if (__this_02 != (UISliderTag_UITagIcon *)0x0) {
        __this_02->m_background = pUVar10;
      }
      if (__this_02 == (UISliderTag_UITagIcon *)0x0 || pUVar10 == (UIImage *)0x0) goto LAB_001d55ea;
      UIImage::AddObject(pUVar10,pUVar21,0,0x11,(void *)0x0);
      pUVar10 = __this_02->m_background;
      if (pUVar10 == (UIImage *)0x0) goto LAB_001d55ea;
      UVar22 = UIImage::GetObjectRect((UIImage *)apvStack_178,pUVar10);
      UIImage::set_Rect(pUVar10,UVar22,apvStack_178[0]);
      pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
      UIImage::_ctor(pUVar10,(void *)0x0);
      __this_02->m_tagIcon = pUVar10;
      if (pUVar10 == (UIImage *)0x0) goto LAB_001d55ea;
      UIImage::AddObject(pUVar10,pUVar21,0,iVar20 + 0x2a,(void *)0x0);
      pUVar10 = __this_02->m_tagIcon;
      if (pUVar10 == (UIImage *)0x0) goto LAB_001d55ea;
      UVar22 = UIImage::GetObjectRect((UIImage *)(auStack_198 + 0x10),pUVar10);
      UIImage::set_Rect(pUVar10,UVar22,(void *)auStack_198._16_4_);
      if (__this_02->m_background == (UIImage *)0x0) goto LAB_001d55ea;
      UVar22 = UIImage::get_Rect((UIImage *)auStack_198,__this_02->m_background);
      uVar8 = 0;
      iVar17 = auStack_198._12_4_;
      UISliderTag.UITagIcon::set_Rect(__this_02,UVar22,(void *)auStack_198._0_4_);
      UIControl::set_Visible((UIControl *)__this_02,true,(void *)0x0);
      UIControl::set_Id((UIControl *)__this_02,iVar20,(void *)0x0);
      if (*(int *)(iVar13 + 100) == 0) goto LAB_001d55ea;
      func_0x00e97d5c(&fStack_168,0x11);
      (*(code *)*puStack_164)(fStack_168,__this_02,puStack_164,(code *)*puStack_164,iVar17,uVar8);
      iVar20 = iVar20 + 1;
    }
    if (*(UISliderTag **)(iVar13 + 100) != (UISliderTag *)0x0) {
      UISliderTag::SetSelection
                (*(UISliderTag **)(iVar13 + 100),(uint)*(byte *)(iVar13 + 0x79),(void *)0x0);
      return extraout_r0_12;
    }
  }
LAB_001d55ea:
  uVar27 = func_0x00e899f0();
  UIPanelX::_ctor((UIPanelX *)uVar27,(void *)0x0);
  ((UIPanelX *)uVar27)[1].klass = (void *)((ulonglong)uVar27 >> 0x20);
  return extraout_r0_13;
}
