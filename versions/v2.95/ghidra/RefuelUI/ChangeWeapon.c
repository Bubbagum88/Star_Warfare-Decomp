// RefuelUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RefuelUI__ChangeWeapon (RefuelUI_o* __this, int32_t gunID, const MethodInfo* method);
// RVA 0x200340

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RefuelUI::ChangeWeapon(RefuelUI *__this,int gunID,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  char cVar4;
  bool bVar5;
  UnityEngine_GUILayoutEntry *pUVar6;
  Res2DManager *pRVar7;
  undefined4 extraout_r0;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  UnityEngine_GUIStyle *pUVar11;
  UnityEngine_RectOffset *pUVar12;
  GameApp *__this_00;
  UserState *__this_01;
  int max;
  RefuelUI *__this_02;
  UISliderCustomize *__this_03;
  UIControl *pUVar13;
  undefined *extraout_r1;
  undefined *puVar14;
  UIControl *extraout_r2;
  void *method_00;
  UIImage *__this_04;
  System_String *replacement;
  void *method_01;
  void *unaff_r6;
  UIImage *__this_05;
  System_String *pSVar15;
  int extraout_r12;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Rect UVar16;
  undefined1 extraout_var [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect position;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float left;
  float top;
  float width;
  float height;
  FrUIText *pFVar22;
  void *pvVar23;
  FrUIText *pFVar24;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined4 *puStackY_2c0;
  undefined4 *puStackY_2bc;
  undefined4 uStackY_2b8;
  undefined4 uStackY_2b4;
  undefined4 uStackY_2b0;
  undefined4 uStackY_2ac;
  undefined4 uStackY_2a8;
  undefined4 uStackY_2a4;
  undefined4 uStackY_2a0;
  undefined4 uStackY_29c;
  undefined4 uStackY_298;
  undefined4 *puStackY_294;
  undefined4 uStackY_290;
  undefined4 *puStackY_28c;
  UIPanelX *pUStackY_288;
  undefined1 auStackY_284 [4];
  undefined4 uStackY_280;
  undefined *puStackY_26c;
  undefined *puStackY_268;
  undefined1 ****ppppuStackY_264;
  undefined *puStackY_260;
  undefined1 *puStackY_25c;
  void *pvStackY_250;
  FrUIText *pFStackY_24c;
  void *pvStackY_248;
  FrUIText *pFStackY_244;
  undefined8 uStackY_240;
  undefined8 uStackY_238;
  undefined1 ***pppuStackY_1f8;
  undefined4 uStackY_1f4;
  undefined1 auStackY_1f0 [12];
  UIControl *pUStackY_1e4;
  undefined4 *puStackY_1e0;
  undefined4 *puStackY_1dc;
  undefined4 uStackY_1d8;
  undefined4 *puStackY_1d4;
  undefined4 uStackY_1d0;
  undefined4 *puStackY_1cc;
  undefined4 uStackY_1c8;
  undefined4 *puStackY_1c4;
  undefined4 uStackY_1c0;
  undefined4 *puStackY_1bc;
  int iStackY_1b8;
  undefined1 auStackY_1b4 [4];
  undefined4 uStackY_1b0;
  undefined *puStackY_19c;
  undefined *puStackY_198;
  undefined1 ***pppuStackY_194;
  undefined *puStackY_190;
  undefined1 *puStackY_18c;
  void *pvStackY_180;
  FrUIText *pFStackY_17c;
  void *pvStackY_178;
  FrUIText *pFStackY_174;
  undefined8 uStackY_170;
  undefined8 uStackY_168;
  undefined1 **ppuStackY_120;
  undefined4 uStackY_11c;
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
  void *pvStack_d8;
  FrUIText *pFStack_d4;
  void *pvStack_d0;
  FrUIText *pFStack_cc;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [20];
  FrUIText *pFStack_a4;
  void *pvStack_a0;
  FrUIText *pFStack_9c;
  void *pvStack_98;
  void *pvStack_94;
  void *pvStack_90;
  FrUIText *pFStack_8c;
  void *pvStack_88;
  FrUIText *pFStack_84;
  longlong lStack_80;
  UnityEngine_Color UStack_78;
  void *pvStack_68;
  FrUIText *pFStack_64;
  void *pvStack_60;
  FrUIText *pFStack_5c;
  void *pvStack_58;
  FrUIText *pFStack_54;
  void *pvStack_50;
  FrUIText *pFStack_4c;
  void *pvStack_48;
  FrUIText *pFStack_44;
  undefined1 auStack_40 [16];
  
  auVar21._0_4_ = (void *)0x0;
  pFVar22 = *(FrUIText **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar23 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar24 = *(FrUIText **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __this_05 = (UIImage *)&pvStack_50;
  pvStack_60 = (void *)0x0;
  UStack_78.b = 0.0;
  pvStack_50 = (void *)0x0;
  lStack_80 = ZEXT48(pFVar22) << 0x20;
  UStack_78.g = (float)pFVar24;
  UStack_78.r = (float)pvVar23;
  UStack_78.a = (float)pFVar22;
  pvStack_68 = pvVar23;
  pFStack_64 = pFVar24;
  pFStack_5c = pFVar22;
  pvStack_58 = pvVar23;
  pFStack_54 = pFVar24;
  pFStack_4c = pFVar22;
  pvStack_48 = pvVar23;
  pFStack_44 = pFVar24;
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 != (Res2DManager *)0x0) {
    unaff_r6 = pRVar7->vUI;
  }
  if (pRVar7 != (Res2DManager *)0x0 && unaff_r6 != (void *)0x0) {
    if (*(uint *)((int)unaff_r6 + 0xc) < 0x15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UnitUI **)((int)unaff_r6 + 0x60) == (UnitUI *)0x0) {
      return;
    }
    if (__this->costImg != (UIImage *)0x0) {
      UIImage::SetTexture(__this->costImg,*(UnitUI **)((int)unaff_r6 + 0x60),0,gunID,(void *)0x0);
      if (__this->costTxtImg != (UITextImage *)0x0) {
        __this_04 = __this->costImg;
        unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),__this->gunIconWidth);
        UVar16 = UITextImage::get_Rect((UITextImage *)&pvStack_90,__this->costTxtImg);
        pvStack_50 = pvStack_90;
        pFStack_4c = pFStack_8c;
        pvStack_48 = pvStack_88;
        pFStack_44 = pFStack_84;
        UnityEngine.Rect::get_height(UVar16,__this_05);
        auVar17._8_8_ = extraout_var._4_8_;
        auVar17._0_8_ = (UnityEngine_Vector2)FixedToFP(unaff_d10,0,0,0,0x20);
        pvStack_94 = (void *)0x0;
        pvStack_98 = (void *)0x0;
        UnityEngine.Vector2::_ctor(auVar17._0_8_,extraout_var._4_4_,extraout_var._8_4_,&pvStack_98);
        if (__this_04 != (UIImage *)0x0) {
          UIImage::SetSize(__this_04,auVar17._0_8_,pvStack_98);
          if (__this->costTxtImg != (UITextImage *)0x0) {
            __this_05 = __this->costImg;
            UVar16 = UITextImage::get_Rect((UITextImage *)(auStack_b8 + 0x10),__this->costTxtImg);
            pvStack_60 = (void *)auStack_b8._16_4_;
            pFStack_5c = pFStack_a4;
            pvStack_58 = pvStack_a0;
            pFStack_54 = pFStack_9c;
            UnityEngine.Rect::get_x(UVar16,&pvStack_60);
            if (__this->costTxtImg != (UITextImage *)0x0) {
              UVar16 = UITextImage::get_Rect((UITextImage *)auStack_b8,__this->costTxtImg);
              UStack_78.b = (float)auStack_b8._0_4_;
              UStack_78.a = (float)auStack_b8._4_4_;
              pvStack_68 = (void *)auStack_b8._8_4_;
              pFStack_64 = (FrUIText *)auStack_b8._12_4_;
              UnityEngine.Rect::get_y(UVar16,&UStack_78.b);
              if (__this->costTxtImg != (UITextImage *)0x0) {
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),__this->gunIconWidth);
                UVar16 = UITextImage::get_Rect((UITextImage *)auStack_c8,__this->costTxtImg);
                unaff_d10 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x40a0000040a00000,2);
                lStack_80 = auStack_c8._0_8_;
                UStack_78.r = (float)auStack_c8._8_4_;
                UStack_78.g = (float)auStack_c8._12_4_;
                UnityEngine.Rect::get_height(UVar16,&lStack_80);
                UVar16._8_8_ = extraout_var_00._4_8_;
                UVar16._0_8_ = FixedToFP(unaff_d11,0,0,0,0x20);
                pvStack_d8 = auVar21._0_4_;
                pFStack_d4 = pFVar22;
                pvStack_d0 = pvVar23;
                pFStack_cc = pFVar24;
                UnityEngine.Rect::_ctor(UVar16,left,top,width,height,&pvStack_d8);
                if (__this_05 != (UIImage *)0x0) {
                  UIImage::set_Rect(__this_05,UVar16,pvStack_d8);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  iVar8 = func_0x00e899f0();
  position.m_YMin = (float)extraout_var_01._0_4_;
  position.m_Width = (float)extraout_var_01._4_4_;
  position.m_Height = (float)extraout_var_01._8_4_;
  position.m_XMin = extraout_s0;
  uStack_e4 = 0x2044db;
  puStack_e8 = auStack_40 + 0x38;
  if (cRam0141e588 == '\0') {
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x3b0);
    *(undefined4 *)PTR_DAT_0127eebc = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4f1);
    *(undefined4 *)PTR_DAT_0127f1a0 = uVar9;
    uVar9 = func_0x00e8f1d0(0xf);
    *(undefined4 *)PTR_DAT_0127c440 = uVar9;
    uVar9 = func_0x00e8f1d0(0x8c);
    position.m_YMin = (float)extraout_var_02._0_4_;
    position.m_Width = (float)extraout_var_02._4_4_;
    position.m_Height = (float)extraout_var_02._8_4_;
    position.m_XMin = extraout_s0_00;
    cRam0141e588 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar9;
  }
  iVar10 = *(int *)(iVar8 + 0x3c);
  pUVar11 = (UnityEngine_GUIStyle *)0x0;
  if (iVar10 != 0) {
    pUVar11 = *(UnityEngine_GUIStyle **)(iVar10 + 0x2c);
  }
  if (iVar10 != 0 && pUVar11 != (UnityEngine_GUIStyle *)0x0) {
    pUVar12 = UnityEngine.GUIStyle::get_padding(pUVar11,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      position.m_XMin = (float)func_0x00e97f1c();
      position.m_YMin = (float)extraout_var_03._0_4_;
      position.m_Width = (float)extraout_var_03._4_4_;
      position.m_Height = (float)extraout_var_03._8_4_;
    }
    iVar10 = UIConstant::GetWidthForScreenAdaptived((void *)0x0,0x1c,(void *)0x0);
    if (pUVar12 != (UnityEngine_RectOffset *)0x0) {
      UnityEngine.RectOffset::set_right(pUVar12,iVar10,(void *)0x0);
      iVar10 = *(int *)(iVar8 + 0x3c);
      pUVar11 = (UnityEngine_GUIStyle *)0x0;
      if (iVar10 != 0) {
        pUVar11 = *(UnityEngine_GUIStyle **)(iVar10 + 0x2c);
      }
      if (iVar10 != 0 && pUVar11 != (UnityEngine_GUIStyle *)0x0) {
        pUVar12 = UnityEngine.GUIStyle::get_padding(pUVar11,(void *)0x0);
        iVar10 = UIConstant::GetWidthForScreenAdaptived((void *)0x0,0x1e,(void *)0x0);
        if (pUVar12 != (UnityEngine_RectOffset *)0x0) {
          UnityEngine.RectOffset::set_bottom(pUVar12,iVar10,(void *)0x0);
          if (*(int *)(iVar8 + 0x3c) != 0) {
            pSVar15 = *(System_String **)(iVar8 + 0x84);
            iVar10 = *(int *)(iVar8 + 0x88);
            pUVar11 = *(UnityEngine_GUIStyle **)(iVar8 + 0x8c);
            method_01 = *(void **)(iVar8 + 0x90);
            __this_05 = *(UIImage **)(*(int *)(iVar8 + 0x3c) + 0x2c);
            if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
              position.m_XMin = (float)func_0x00e97f1c();
              position.m_YMin = (float)extraout_var_04._0_4_;
              position.m_Width = (float)extraout_var_04._4_4_;
              position.m_Height = (float)extraout_var_04._8_4_;
            }
            pSVar15 = UnityEngine.GUI::TextField
                                ((void *)0x0,position,pSVar15,iVar10,pUVar11,method_01);
            *(System_String **)(iVar8 + 0x80) = pSVar15;
            puVar14 = PTR_DAT_0127c380;
            iVar10 = *(int *)PTR_DAT_0127c380;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar1._12_4_ = 0;
              auVar1._0_12_ = extraout_var_05;
              position = (UnityEngine_Rect)(auVar1 << 0x20);
              iVar10 = *(int *)puVar14;
            }
            replacement = (System_String *)**(undefined4 **)(iVar10 + 0x50);
            if (((*(byte *)(*(int *)PTR_DAT_0127eebc + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127eebc + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar2._12_4_ = 0;
              auVar2._0_12_ = extraout_var_06;
              position = (UnityEngine_Rect)(auVar2 << 0x20);
            }
            pSVar15 = System.Text.RegularExpressions.Regex::Replace
                                ((void *)0x0,pSVar15,*(System_String **)PTR_DAT_0127f1a0,replacement
                                 ,(void *)0x0);
            *(System_String **)(iVar8 + 0x80) = pSVar15;
            if (pSVar15 != (System_String *)0x0) {
              iVar10 = System.String::get_Length(pSVar15,(void *)0x0);
              if (iVar10 < 1) {
                return;
              }
              if (*(System_String **)(iVar8 + 0x80) != (System_String *)0x0) {
                pSVar15 = System.String::Replace
                                    (*(System_String **)(iVar8 + 0x80),
                                     *(System_String **)PTR_DAT_0127c440,
                                     *(System_String **)PTR_DAT_0127c930,(void *)0x0);
                iVar10 = System.Int32::Parse((void *)0x0,pSVar15,(void *)0x0);
                *(int *)(iVar8 + 0x74) = iVar10;
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  auVar3._12_4_ = 0;
                  auVar3._0_12_ = extraout_var_07;
                  position = (UnityEngine_Rect)(auVar3 << 0x20);
                }
                __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((__this_00 != (GameApp *)0x0) &&
                   (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0),
                   __this_01 != (UserState *)0x0)) {
                  max = UserState::GetCash(__this_01,(void *)0x0);
                  __this_02 = (RefuelUI *)
                              UnityEngine.Mathf::Clamp((void *)0x0,iVar10,0,max,(void *)0x0);
                  *(RefuelUI **)(iVar8 + 0x74) = __this_02;
                  pSVar15 = FormatNum(__this_02,(int)__this_02,method_00);
                  *(System_String **)(iVar8 + 0x80) = pSVar15;
                  if (*(UISliderCustomize **)(iVar8 + 0x60) != (UISliderCustomize *)0x0) {
                    bVar5 = UISliderCustomize::GetScrollerMoving
                                      (*(UISliderCustomize **)(iVar8 + 0x60),(void *)0x0);
                    if (bVar5) {
                      return;
                    }
                    auVar18._4_12_ = position._4_12_;
                    auVar18._0_4_ = *(float *)(iVar8 + 0x7c);
                    __this_03 = *(UISliderCustomize **)(iVar8 + 0x60);
                    if (auVar18._0_4_ == 0.0) {
                      if (__this_03 != (UISliderCustomize *)0x0) {
                        auVar21._0_4_ = (void *)0x0;
LAB_002047c4:
                        UISliderCustomize::SetSelection(__this_03,auVar18._0_4_,auVar21._0_4_);
                        *(undefined4 *)(iVar8 + 0x78) = *(undefined4 *)(iVar8 + 0x74);
                        return;
                      }
                    }
                    else if (__this_03 != (UISliderCustomize *)0x0) {
                      auVar19._12_4_ = position.m_Height;
                      auVar19._0_8_ = auVar18._0_8_;
                      auVar19._8_4_ = *(undefined4 *)(iVar8 + 0x74);
                      auVar20._8_8_ = FixedToFP(auVar19._8_8_,0,0,0,0x20);
                      auVar20._0_8_ = auVar19._0_8_;
                      auVar21._4_12_ = auVar20._4_12_;
                      auVar21._0_4_ = (void *)((float)auVar20._8_8_ / auVar18._0_4_);
                      auVar18 = auVar21;
                      goto LAB_002047c4;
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
  pUVar13 = (UIControl *)func_0x00e899f0();
  cVar4 = cRam0141c690;
  uStackY_11c = 0x2047db;
  puStackY_18c = auStackY_1f0;
  puStackY_19c = PTR____gxx_personality_sj0_0127c070;
  puStackY_198 = &UNK_012580f0;
  puStackY_190 = &UNK_00088745;
  pppuStackY_194 = &ppuStackY_120;
  pvStackY_180 = auVar21._0_4_;
  pFStackY_17c = pFVar22;
  pvStackY_178 = pvVar23;
  pFStackY_174 = pFVar24;
  uStackY_170 = unaff_d10;
  uStackY_168 = unaff_d11;
  ppuStackY_120 = &puStack_e8;
  func_0x00e0bfbc(auStackY_1b4);
  if (cVar4 == '\0') {
    uStackY_1b0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    uStackY_1b0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar9;
    uStackY_1b0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    cRam0141c690 = '\x01';
  }
  uStackY_1b0 = 0xffffffff;
  UIControl::Draw(pUVar13,(void *)0x0);
  uStackY_1b0 = 0xffffffff;
  bVar5 = UIControl::get_Visible(pUVar13,(void *)0x0);
  if (bVar5) {
    if (pUVar13[1].klass == (void *)0x0) {
      uStackY_1b0 = 0xffffffff;
      func_0x00e899f0();
      uStackY_1b0 = 0xffffffff;
      func_0x00e0bfa0();
      uStackY_1b0 = 0xffffffff;
      iVar8 = func_0x00085808(__this_05);
      cVar4 = cRam0141c65c;
      pUStackY_288 = (UIPanelX *)((iVar8 - extraout_r12 * extraout_r12) * 0x20);
      uStackY_1f4 = 0x887fb;
      ppppuStackY_264 = &pppuStackY_1f8;
      puStackY_25c = (undefined1 *)&puStackY_2c0;
      puStackY_26c = PTR____gxx_personality_sj0_0127c070;
      puStackY_268 = &UNK_01258110;
      puStackY_260 = &UNK_0008897b;
      pvStackY_250 = auVar21._0_4_;
      pFStackY_24c = pFVar22;
      pvStackY_248 = pvVar23;
      pFStackY_244 = pFVar24;
      uStackY_240 = unaff_d10;
      uStackY_238 = unaff_d11;
      pppuStackY_1f8 = &ppuStackY_120;
      func_0x00e0bfbc(auStackY_284);
      puVar14 = extraout_r1;
      if (cVar4 == '\0') {
        uStackY_280 = 0xffffffff;
        uVar9 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar9;
        uStackY_280 = 0xffffffff;
        uVar9 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar9;
        uStackY_280 = 0xffffffff;
        uVar9 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar9;
        uStackY_280 = 0xffffffff;
        uVar9 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar9;
        uStackY_280 = 0xffffffff;
        uVar9 = func_0x00e8e864(0x80000270);
        puVar14 = PTR_DAT_0127d140;
        *(undefined4 *)PTR_DAT_0127d140 = uVar9;
        cRam0141c65c = '\x01';
      }
      uStackY_2a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStackY_2a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStackY_29c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStackY_2a8 = 0;
      uStackY_280 = 0xffffffff;
      UIPanelX::Destory(pUStackY_288,puVar14);
      auVar21._0_4_ = (void *)pUStackY_288[1].m_Rect.m_XMin;
      if (auVar21._0_4_ == (void *)0x0) {
LAB_00088a24:
        if (pUStackY_288[1].m_Rect.m_YMin != 0.0) {
          uStackY_280 = 0xffffffff;
          func_0x00e97d5c(&uStackY_290,7);
          uStackY_280 = 0xffffffff;
          (*(code *)*puStackY_28c)(uStackY_290);
        }
        if (pUStackY_288[1].m_Rect.m_Width != 0.0) {
          uStackY_280 = 0xffffffff;
          func_0x00e97d5c(&uStackY_290,7);
          uStackY_280 = 0xffffffff;
          (*(code *)*puStackY_28c)(uStackY_290);
        }
        func_0x00e0bfa4(auStackY_284);
        return;
      }
      uStackY_280 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_2a8,auVar21._0_4_);
      puStackY_2bc = (undefined4 *)PTR_DAT_0127d140;
      puStackY_2c0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStackY_280 = 3;
        bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStackY_2a8,(void *)*puStackY_2bc);
        if (!bVar5) break;
        uStackY_280 = 4;
        pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStackY_2a8,(void *)*puStackY_2c0);
        if (pUVar6 != (UnityEngine_GUILayoutEntry *)0x0) {
          uStackY_280 = 1;
          func_0x00e97d5c(&uStackY_298,7);
          uStackY_280 = 2;
          (*(code *)*puStackY_294)(uStackY_298);
        }
      }
      uStackY_2b8 = uStackY_2a8;
      uStackY_2b4 = uStackY_2a4;
      uStackY_2b0 = uStackY_2a0;
      uStackY_2ac = uStackY_29c;
      uStackY_280 = 0xffffffff;
      iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar8 == 0) {
        uStackY_280 = 0xffffffff;
        func_0x00e899f0();
        uStackY_280 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStackY_280 = 0xffffffff;
        func_0x00e97d9c(&uStackY_290,0,*(undefined4 *)PTR_DAT_0127c314);
        uStackY_280 = 0xffffffff;
        (*(code *)*puStackY_28c)(uStackY_290);
        if (pUStackY_288[1].m_Rect.m_XMin != 0.0) {
          uStackY_280 = 0xffffffff;
          func_0x00e97d5c(&uStackY_290,0x17);
          uStackY_280 = 0xffffffff;
          (*(code *)*puStackY_28c)(uStackY_290);
          goto LAB_00088a24;
        }
      }
      uStackY_280 = 0xffffffff;
      func_0x00e899f0();
      uStackY_280 = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
    uStackY_1b0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_1c0,0x2b);
    uStackY_1b0 = 0xffffffff;
    iStackY_1b8 = (*(code *)*puStackY_1bc)(uStackY_1c0);
    if (iStackY_1b8 == 0) {
      uStackY_1b0 = 8;
      func_0x00e899f0();
    }
    else {
      puStackY_1dc = (undefined4 *)PTR_DAT_0127c754;
      puStackY_1e0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStackY_1b0 = 9;
      func_0x00e97d9c(&uStackY_1c8,1,*puStackY_1dc,iStackY_1b8);
      uStackY_1b0 = 10;
      iVar8 = (*(code *)*puStackY_1c4)(uStackY_1c8);
      puVar14 = PTR_DAT_0127c314;
      if (iVar8 == 0) break;
      uStackY_1b0 = 1;
      func_0x00e97d9c(&uStackY_1d8,0,*puStackY_1dc,iStackY_1b8);
      uStackY_1b0 = 2;
      uVar9 = (*(code *)*puStackY_1d4)(uStackY_1d8);
      uStackY_1b0 = 3;
      pUVar13 = (UIControl *)func_0x0008a690(uVar9,*puStackY_1e0);
      if (pUVar13 == (UIControl *)0x0) {
        uStackY_1b0 = 4;
        func_0x00e899f0();
        pUVar13 = extraout_r2;
      }
      uStackY_1b0 = 5;
      pUStackY_1e4 = pUVar13;
      bVar5 = UIControl::get_Visible(pUVar13,(void *)0x0);
      if (bVar5) {
        uStackY_1b0 = 6;
        func_0x00e97d5c(&uStackY_1d0,5,pUStackY_1e4);
        uStackY_1b0 = 7;
        (*(code *)*puStackY_1cc)(uStackY_1d0);
      }
    }
    uStackY_1b0 = 0xffffffff;
    iVar8 = func_0x00e91ac4(iStackY_1b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      uStackY_1b0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_1c0,0,*(undefined4 *)puVar14);
      uStackY_1b0 = 0xffffffff;
      (*(code *)*puStackY_1bc)(uStackY_1c0);
    }
  }
  func_0x00e0bfa4(auStackY_1b4);
  return;
}
