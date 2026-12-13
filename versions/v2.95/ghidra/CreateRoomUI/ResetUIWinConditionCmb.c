// CreateRoomUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CreateRoomUI__ResetUIWinConditionCmb (CreateRoomUI_o* __this, System_Byte_array* resIndex, System_String_array* str, const MethodInfo* method);
// RVA 0x1c8e44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::ResetUIWinConditionCmb
               (CreateRoomUI *__this,void *resIndex,void *str,void *method)

{
  undefined1 *method_00;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  byte bVar7;
  undefined4 uVar8;
  Res2DManager *pRVar9;
  uint uVar10;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  void *method_01;
  CreateRoomUI *extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  void *method_02;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  UIComboBox_UIItemIcon *__this_00;
  uint uVar11;
  FrUIText *pFVar12;
  int iVar13;
  undefined4 extraout_r0_07;
  UIComboBox **extraout_r0_08;
  int iVar14;
  UIComboBox **extraout_r0_09;
  undefined4 extraout_r0_10;
  GameApp *pGVar15;
  GameMode *__this_01;
  UITextImage *pUVar16;
  UISliderNetStage *pUVar17;
  float *pfVar18;
  UISliderNetStage_UIStageIcon *__this_02;
  UIImage *pUVar19;
  float fVar20;
  UserState *__this_03;
  int *piVar21;
  UIImage *extraout_r0_11;
  void *extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  UIControl *pUVar22;
  UISliderNum *__this_04;
  UIMarquee_UINumIcon *__this_05;
  UIClickButton *extraout_r1;
  UIClickButton *pUVar23;
  void *extraout_r1_00;
  void *extraout_r1_01;
  UIClickButton *extraout_r1_02;
  void *method_03;
  void *pvVar24;
  int iVar25;
  void *method_04;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *pvVar26;
  UIImage *pUVar27;
  void *pvVar28;
  UnitUI *ui;
  CreateRoomUI *pCVar29;
  CreateRoomUI *unaff_r6;
  CreateRoomUI *pCVar30;
  UIImage *__this_06;
  UIComboBox *pUVar31;
  UIComboBox **method_05;
  UIComboBox **method_06;
  float fVar32;
  float extraout_s0;
  UnityEngine_Rect UVar33;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar34 [16];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_05 [12];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_10 [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_11 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_19;
  undefined1 auVar38 [16];
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_25;
  float width;
  undefined4 extraout_s4;
  float left;
  undefined4 extraout_s4_00;
  float left_00;
  undefined4 extraout_s5;
  float top;
  undefined4 extraout_s5_00;
  float top_00;
  undefined4 extraout_s6;
  float width_00;
  undefined4 extraout_s6_00;
  float width_01;
  float height;
  float height_00;
  void *pvVar40;
  undefined1 in_q4 [16];
  undefined1 auVar39 [16];
  undefined8 uVar41;
  undefined8 uVar42;
  UnityEngine_Rect rct;
  UnityEngine_Rect rct_00;
  undefined4 uStackY_398;
  undefined4 *puStackY_394;
  void *pvStackY_390;
  CreateRoomUI *pCStackY_38c;
  UIImage *pUStackY_388;
  void *pvStackY_384;
  CreateRoomUI *pCStackY_380;
  UIImage *pUStackY_37c;
  undefined4 ****ppppuStackY_378;
  undefined4 uStackY_374;
  undefined1 auStack_358 [32];
  undefined1 auStack_338 [32];
  void *pvStack_318;
  undefined4 *puStack_314;
  undefined8 uStack_310;
  UnityEngine_Rect UStack_308;
  UIImage ****ppppUStack_2bc;
  undefined4 uStack_2b8;
  undefined1 auStack_27c [32];
  undefined1 auStack_25c [32];
  void *pvStack_23c;
  void *pvStack_238;
  UIImage *pUStack_234;
  Frame *pFStack_230;
  void *pvStack_22c;
  void *pvStack_228;
  UIImage *pUStack_224;
  Frame *pFStack_220;
  float fStack_21c;
  undefined4 *puStack_218;
  UIComboBox **ppUStack_214;
  UIClickButton **ppUStack_210;
  UIComboBox **ppUStack_20c;
  CreateRoomUI *pCStack_208;
  void *pvStack_204;
  CreateRoomUI *pCStack_200;
  UIImage ***pppUStack_1fc;
  undefined4 uStack_1f8;
  int iStack_1f4;
  CreateRoomUI *pCStack_1f0;
  CreateRoomUI *pCStack_1ec;
  UIImage **ppUStack_1e8;
  undefined4 uStack_1e4;
  undefined1 auStack_1c0 [36];
  UIClickButton *pUStack_19c;
  UIClickButton *pUStack_198;
  UIComboBox *pUStack_194;
  UIComboBox *pUStack_190;
  UIClickButton *pUStack_18c;
  UIClickButton *pUStack_188;
  UIComboBox *pUStack_184;
  UIComboBox *pUStack_180;
  UIClickButton *pUStack_17c;
  UIClickButton *pUStack_178;
  UIComboBox *pUStack_174;
  longlong lStack_170;
  UIClickButton *pUStack_168;
  UIComboBox *pUStack_164;
  UIClickButton *pUStack_160;
  UIClickButton *pUStack_15c;
  UIClickButton *pUStack_158;
  UIComboBox *pUStack_154;
  UIComboBox *pUStack_150;
  UIClickButton *pUStack_14c;
  UIClickButton *pUStack_148;
  UIComboBox *pUStack_144;
  UIComboBox *pUStack_140;
  UIClickButton *pUStack_13c;
  UIClickButton *pUStack_138;
  UIComboBox *pUStack_134;
  undefined8 uStack_130;
  undefined8 uStack_128;
  UIImage *pUStack_f8;
  float fStack_f4;
  undefined1 auStack_a8 [40];
  undefined1 auStack_80 [32];
  UnitUI UStack_60;
  Anim *pAStack_48;
  Frame *pFStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  Anim *pAStack_38;
  Frame *pFStack_34;
  float fStack_30;
  undefined4 *puStack_2c;
  undefined8 uStack_28;
  
  uStack_28 = in_q4._0_8_;
  pvVar26 = (void *)0x141e2f8;
  if (cRam0141e2f8 == '\0') {
    uVar8 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar8;
    cRam0141e2f8 = '\x01';
  }
  UStack_60.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_48 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_44 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_40 = (void *)0x0;
  UStack_60.vModule = (void *)0x0;
  pCVar29 = __this;
  pvStack_3c = UStack_60.sDibInfo;
  pAStack_38 = pAStack_48;
  pFStack_34 = pFStack_44;
  if (__this->winConditionCmb != (UIComboBox *)0x0) {
    UIComboBox::Clear(__this->winConditionCmb,(void *)0x0);
    pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar9 != (Res2DManager *)0x0) {
      pvVar26 = pRVar9->vUI;
    }
    if (pRVar9 != (Res2DManager *)0x0 && pvVar26 != (void *)0x0) {
      if (*(uint *)((int)pvVar26 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (resIndex != (void *)0x0) {
        uVar10 = *(uint *)((int)resIndex + 0xc);
        pCVar30 = *(CreateRoomUI **)((int)pvVar26 + 0x24);
        if (uVar10 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar10 = *(uint *)((int)resIndex + 0xc);
        }
        if (uVar10 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r6 = pCVar30;
        if (pCVar30 != (CreateRoomUI *)0x0) {
          UVar33 = UnitUI::GetModulePositionRect
                             (&UStack_60,(int)pCVar30,0,(uint)*(byte *)((int)resIndex + 0x11),
                              (void *)(uint)*(byte *)((int)resIndex + 0x12));
          pvStack_40 = UStack_60.klass;
          pvStack_3c = UStack_60.monitor;
          pAStack_38 = UStack_60.vAnim;
          pFStack_34 = UStack_60.vFrame;
          UVar33.m_XMin = UnityEngine.Rect::get_y(UVar33,&pvStack_40);
          UVar33.m_YMin = (float)extraout_var._0_4_;
          UVar33.m_Width = (float)extraout_var._4_4_;
          UVar33.m_Height = (float)extraout_var._8_4_;
          if (str != (void *)0x0) {
            in_q4._4_4_ = extraout_r0;
            in_q4._0_4_ = extraout_r0;
            UnityEngine.Rect::get_height(UVar33,&pvStack_40);
            auVar34._0_4_ = *(undefined4 *)((int)str + 0xc);
            auVar34._4_12_ = extraout_var_00;
            pUVar31 = __this->winConditionCmb;
            uVar41 = FixedToFP(auVar34._0_8_,0,0,0,0x20);
            uVar41 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar41,2,0x20);
            __this_07._0_8_ = FloatVectorSub(in_q4._0_8_,uVar41,2,0x20);
            __this_07.m_Width = 10.0;
            __this_07.m_Height = 10.0;
            if (10.0 <= (float)__this_07._0_8_) {
              pCVar29 = (CreateRoomUI *)&pvStack_40;
              __this_12.m_XMin = UnityEngine.Rect::get_x(__this_07,pCVar29);
              __this_12.m_YMin = (float)extraout_var_06._0_4_;
              __this_12.m_Width = (float)extraout_var_06._4_4_;
              __this_12.m_Height = (float)extraout_var_06._8_4_;
              __this_13.m_XMin = UnityEngine.Rect::get_y(__this_12,pCVar29);
              __this_13.m_YMin = (float)extraout_var_07._0_4_;
              __this_13.m_Width = (float)extraout_var_07._4_4_;
              __this_13.m_Height = (float)extraout_var_07._8_4_;
              __this_14.m_XMin = UnityEngine.Rect::get_height(__this_13,pCVar29);
              __this_14.m_YMin = (float)extraout_var_08._0_4_;
              __this_14.m_Width = (float)extraout_var_08._4_4_;
              __this_14.m_Height = (float)extraout_var_08._8_4_;
              __this_15.m_XMin = UnityEngine.Rect::get_width(__this_14,pCVar29);
              __this_15.m_YMin = (float)extraout_var_09._0_4_;
              __this_15.m_Width = (float)extraout_var_09._4_4_;
              __this_15.m_Height = (float)extraout_var_09._8_4_;
              UnityEngine.Rect::get_height(__this_15,pCVar29);
              unaff_r6 = __this;
              if (pUVar31 != (UIComboBox *)0x0) {
                auVar37._0_4_ = *(undefined4 *)((int)str + 0xc);
                auVar37._4_12_ = extraout_var_10;
                uVar42 = FixedToFP(auVar37._0_8_,0,0,0,0x20);
                uVar41 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),uVar42,2,0x20);
                FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),uVar41,2,0x20);
                uVar41 = FloatVectorMult(CONCAT44(extraout_r0_06,extraout_r0_06),uVar42,2,0x20);
                UIComboBox::SetClipRect
                          (pUVar31,(float)uVar41,(float)((ulonglong)uVar41 >> 0x20),
                           extraout_var_10._4_4_,extraout_var_10._8_4_,method_02);
LAB_001cd092:
                puVar3 = PTR_DAT_0127ef98;
                puVar2 = PTR_DAT_0127d408;
                puVar1 = PTR_DAT_0127ccd8;
                uVar10 = 0;
                while( true ) {
                  pCVar29 = (CreateRoomUI *)0x0;
                  pUVar31 = __this->winConditionCmb;
                  if (*(int *)((int)str + 0xc) <= (int)uVar10) break;
                  __this_00 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar3);
                  UIComboBox.UIItemIcon::_ctor(__this_00,pUVar31,(void *)0x0);
                  unaff_r6 = __this;
                  if (__this_00 == (UIComboBox_UIItemIcon *)0x0) goto LAB_001cd2d6;
                  uVar11 = *(uint *)((int)resIndex + 0xc);
                  pUVar27 = __this_00->m_background;
                  if (uVar11 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar11 = *(uint *)((int)resIndex + 0xc);
                  }
                  if (uVar11 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (pUVar27 == (UIImage *)0x0) goto LAB_001cd2d6;
                  UIImage::AddObject(pUVar27,(UnitUI *)pCVar30,(uint)*(byte *)((int)resIndex + 0x11)
                                     ,(uint)*(byte *)((int)resIndex + 0x13),(void *)0x0);
                  pUVar27 = __this_00->m_background;
                  if (pUVar27 == (UIImage *)0x0) goto LAB_001cd2d6;
                  UVar33 = UIImage::GetObjectRect((UIImage *)(auStack_80 + 0x10),pUVar27);
                  UIImage::set_Rect(pUVar27,UVar33,(void *)auStack_80._16_4_);
                  pFVar12 = __this_00->m_text;
                  if (*(uint *)((int)str + 0xc) <= uVar10) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar13 = *(int *)puVar1;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar13 = *(int *)puVar1;
                  }
                  if (__this_00->m_background == (UIImage *)0x0) goto LAB_001cd2d6;
                  iVar13 = *(int *)(iVar13 + 0x50);
                  pvVar26 = *(void **)(iVar13 + 0xf4);
                  pCVar29 = *(CreateRoomUI **)(iVar13 + 0xfc);
                  unaff_r6 = *(CreateRoomUI **)(iVar13 + 0x100);
                  UVar33 = UIImage::get_Rect((UIImage *)auStack_80,__this_00->m_background);
                  UStack_60.vModule = (void *)auStack_80._0_4_;
                  UStack_60.sDibInfo = (void *)auStack_80._4_4_;
                  pAStack_48 = (Anim *)auStack_80._8_4_;
                  pFStack_44 = (Frame *)auStack_80._12_4_;
                  UnityEngine.Rect::get_width(UVar33,&UStack_60.vModule);
                  if (pFVar12 == (FrUIText *)0x0) goto LAB_001cd2d6;
                  color._8_8_ = extraout_var_11._4_8_;
                  color.g = (float)extraout_r0_07;
                  color.r = (float)extraout_r0_07;
                  FrUIText::Set(pFVar12,*(System_String **)puVar2,
                                *(System_String **)((int)str + uVar10 * 4 + 0x10),color,width,
                                pvVar26);
                  if (__this_00->m_text == (FrUIText *)0x0) goto LAB_001cd2d6;
                  FrUIText::set_AlignStyle(__this_00->m_text,3,(void *)0x0);
                  if (__this_00->m_background == (UIImage *)0x0) goto LAB_001cd2d6;
                  pFVar12 = __this_00->m_text;
                  UVar33 = UIImage::get_Rect((UIImage *)(auStack_a8 + 0x18),__this_00->m_background)
                  ;
                  pCVar29 = (CreateRoomUI *)0x0;
                  unaff_r6 = __this;
                  if (pFVar12 == (FrUIText *)0x0) goto LAB_001cd2d6;
                  FrUIText::set_Rect(pFVar12,UVar33,(void *)auStack_a8._24_4_);
                  if (__this->winConditionCmb == (UIComboBox *)0x0) goto LAB_001cd2d6;
                  UIComboBox.UIItemIcon::SetClip
                            (__this_00,UVar33,(void *)(__this->winConditionCmb->m_showRect).m_XMin);
                  UIControl::set_Visible((UIControl *)__this_00,false,(void *)0x0);
                  UIControl::set_Enable((UIControl *)__this_00,false,(void *)0x0);
                  auStack_a8._20_4_ = 0.0;
                  auStack_a8._16_4_ = 0.0;
                  UnityEngine.Vector2::_ctor
                            (UVar33._0_8_,UVar33.m_Width,UVar33.m_Height,auStack_a8 + 0x10);
                  (__this_00->m_textOffsetLeftTop).x = (float)auStack_a8._16_4_;
                  (__this_00->m_textOffsetLeftTop).y = (float)auStack_a8._20_4_;
                  if (__this_00->m_background == (UIImage *)0x0) goto LAB_001cd2d6;
                  UVar33 = UIImage::get_Rect((UIImage *)auStack_a8,__this_00->m_background);
                  UIComboBox.UIItemIcon::set_Rect(__this_00,UVar33,(void *)auStack_a8._0_4_);
                  if (__this->winConditionCmb == (UIComboBox *)0x0) goto LAB_001cd2d6;
                  func_0x00e97d5c(&fStack_30,0x11);
                  (*(code *)*puStack_2c)(fStack_30,__this_00);
                  uVar10 = uVar10 + 1;
                }
                unaff_r6 = __this;
                if (pUVar31 != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(pUVar31,0,(void *)0x0);
                  return;
                }
              }
            }
            else if (pUVar31 != (UIComboBox *)0x0) {
              UIComboBox::SetComboBox(pUVar31,0,(void *)0x0);
              pUVar31 = __this->winConditionCmb;
              __this_08.m_XMin = UnityEngine.Rect::get_x(__this_07,&pvStack_40);
              __this_08.m_YMin = (float)extraout_var_01._0_4_;
              __this_08.m_Width = (float)extraout_var_01._4_4_;
              __this_08.m_Height = (float)extraout_var_01._8_4_;
              __this_09.m_XMin = UnityEngine.Rect::get_y(__this_08,&pvStack_40);
              __this_09.m_YMin = (float)extraout_var_02._0_4_;
              __this_09.m_Width = (float)extraout_var_02._4_4_;
              __this_09.m_Height = (float)extraout_var_02._8_4_;
              __this_10.m_XMin = UnityEngine.Rect::get_height(__this_09,&pvStack_40);
              __this_10.m_YMin = (float)extraout_var_03._0_4_;
              __this_10.m_Width = (float)extraout_var_03._4_4_;
              __this_10.m_Height = (float)extraout_var_03._8_4_;
              __this_11.m_XMin = UnityEngine.Rect::get_width(__this_10,&pvStack_40);
              __this_11.m_YMin = (float)extraout_var_04._0_4_;
              __this_11.m_Width = (float)extraout_var_04._4_4_;
              __this_11.m_Height = (float)extraout_var_04._8_4_;
              UnityEngine.Rect::get_height(__this_11,&pvStack_40);
              pCVar29 = extraout_r0_01;
              unaff_r6 = (CreateRoomUI *)0x0;
              if (pUVar31 != (UIComboBox *)0x0) {
                auVar35._8_8_ = extraout_var_05._4_8_;
                auVar35._0_8_ =
                     FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                                    CONCAT44(extraout_r0_02,extraout_r0_02),2);
                auVar36._4_12_ = auVar35._4_12_;
                auVar36._0_4_ = *(undefined4 *)((int)str + 0xc);
                uVar41 = FixedToFP(auVar36._0_8_,0,0,0,0x20);
                uVar41 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),uVar41,2,0x20);
                UIComboBox::SetClipRect
                          (pUVar31,(float)uVar41,(float)((ulonglong)uVar41 >> 0x20),
                           extraout_var_05._4_4_,extraout_var_05._8_4_,method_01);
                goto LAB_001cd092;
              }
            }
          }
        }
      }
    }
  }
LAB_001cd2d6:
  iVar13 = func_0x00e899f0();
  fStack_f4 = 2.647035e-39;
  uStack_130 = in_q4._0_8_;
  uStack_128 = in_q4._8_8_;
  pUStack_15c = *(UIClickButton **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_158 = *(UIClickButton **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_154 = *(UIComboBox **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_05 = &pUStack_140;
  method_06 = &pUStack_150;
  lStack_170 = ZEXT48(pUStack_15c) << 0x20;
  pUStack_164 = pUStack_154;
  pUStack_168 = pUStack_158;
  pUStack_140 = (UIComboBox *)0x0;
  pUStack_150 = (UIComboBox *)0x0;
  pUStack_160 = (UIClickButton *)0x0;
  pUStack_14c = pUStack_15c;
  pUStack_148 = pUStack_158;
  pUStack_144 = pUStack_154;
  pUStack_13c = pUStack_15c;
  pUStack_138 = pUStack_158;
  pUStack_134 = pUStack_154;
  pUStack_f8 = (UIImage *)(auStack_80 + 0x78);
  pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar9 != (Res2DManager *)0x0) {
    pCVar29 = pRVar9->vUI;
  }
  if (pRVar9 != (Res2DManager *)0x0 && pCVar29 != (CreateRoomUI *)0x0) {
    if ((uint)pCVar29->m_Id < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UISliderSwitch **)(iVar13 + 0x7c) != (UISliderSwitch *)0x0) {
      pCVar29 = (CreateRoomUI *)(pCVar29->m_ClipRect).m_XMin;
      unaff_r6 = (CreateRoomUI *)0x0;
      UISliderSwitch::SetBackground
                (*(UISliderSwitch **)(iVar13 + 0x7c),(UnitUI *)pCVar29,3,9,(void *)0x0);
      if (*(UISliderSwitch **)(iVar13 + 0x7c) != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider
                  (*(UISliderSwitch **)(iVar13 + 0x7c),(UnitUI *)pCVar29,3,8,(void *)0x0);
        pCVar29 = *(CreateRoomUI **)(iVar13 + 0x7c);
        pUVar23 = extraout_r1;
        if (pCVar29 != (CreateRoomUI *)0x0) {
          pUVar23 = pCVar29->confirmBtn;
        }
        if (pCVar29 != (CreateRoomUI *)0x0 && pUVar23 != (UIClickButton *)0x0) {
          unaff_r6 = (CreateRoomUI *)&pUStack_180;
          UVar33 = UIImage::get_Rect((UIImage *)unaff_r6,pUVar23);
          pUStack_140 = pUStack_180;
          pUStack_13c = pUStack_17c;
          pUStack_138 = pUStack_178;
          pUStack_134 = pUStack_174;
          UnityEngine.Rect::get_x(UVar33,method_05);
          iVar14 = *(int *)(iVar13 + 0x7c);
          pvVar26 = extraout_r1_00;
          if (iVar14 != 0) {
            pvVar26 = *(void **)(iVar14 + 0x54);
          }
          method_05 = extraout_r0_08;
          if (iVar14 != 0 && pvVar26 != (void *)0x0) {
            unaff_r6 = (CreateRoomUI *)&pUStack_190;
            UVar33 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar26);
            pUStack_150 = pUStack_190;
            pUStack_14c = pUStack_18c;
            pUStack_148 = pUStack_188;
            pUStack_144 = pUStack_184;
            UnityEngine.Rect::get_y(UVar33,method_06);
            iVar14 = *(int *)(iVar13 + 0x7c);
            pvVar26 = extraout_r1_01;
            if (iVar14 != 0) {
              pvVar26 = *(void **)(iVar14 + 0x54);
            }
            method_06 = extraout_r0_09;
            if (iVar14 != 0 && pvVar26 != (void *)0x0) {
              unaff_r6 = (CreateRoomUI *)(auStack_1c0 + 0x20);
              UVar33 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar26);
              pUStack_160 = (UIClickButton *)auStack_1c0._32_4_;
              pUStack_15c = pUStack_19c;
              pUStack_158 = pUStack_198;
              pUStack_154 = pUStack_194;
              UnityEngine.Rect::get_width(UVar33,&pUStack_160);
              iVar14 = *(int *)(iVar13 + 0x7c);
              pvVar26 = (void *)0x0;
              if (iVar14 != 0) {
                pvVar26 = *(void **)(iVar14 + 0x54);
              }
              if (iVar14 != 0 && pvVar26 != (void *)0x0) {
                unaff_r6 = (CreateRoomUI *)(auStack_1c0 + 0x10);
                auVar39._8_8_ = in_q4._8_8_;
                auVar39._4_4_ = extraout_r0_08;
                auVar39._0_4_ = extraout_r0_08;
                method_05 = (UIComboBox **)0x0;
                UVar33 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar26);
                in_q4._8_8_ = FloatVectorAdd(CONCAT44(extraout_r0_10,extraout_r0_10),
                                             0xc0000000c0000000,2);
                in_q4._0_8_ = FloatVectorAdd(auVar39._0_8_,0x3f8000003f800000,2);
                lStack_170 = auStack_1c0._16_8_;
                pUStack_168 = (UIClickButton *)auStack_1c0._24_4_;
                pUStack_164 = (UIComboBox *)auStack_1c0._28_4_;
                fVar32 = UnityEngine.Rect::get_height(UVar33,&lStack_170);
                UISliderSwitch::SetClipRect
                          ((UISliderSwitch *)pCVar29,fVar32,extraout_var_12._0_4_,
                           extraout_var_12._4_4_,extraout_var_12._8_4_,in_q4._0_4_);
                pCVar29 = *(CreateRoomUI **)(iVar13 + 0x7c);
                pUVar23 = extraout_r1_02;
                if (pCVar29 != (CreateRoomUI *)0x0) {
                  pUVar23 = pCVar29->confirmBtn;
                }
                if (pCVar29 != (CreateRoomUI *)0x0 && pUVar23 != (UIClickButton *)0x0) {
                  unaff_r6 = (CreateRoomUI *)0x0;
                  UVar33 = UIImage::get_Rect((UIImage *)auStack_1c0,pUVar23);
                  rct.m_XMin = UVar33.m_Height;
                  rct.m_YMin = (float)extraout_s4;
                  rct.m_Height = (float)extraout_s6;
                  rct.m_Width = (float)extraout_s5;
                  UISliderSwitch::SetScroller
                            ((UISliderSwitch *)pCVar29,UVar33.m_XMin,UVar33.m_YMin,UVar33.m_Width,
                             rct,(void *)0x0);
                  if (*(UISliderSwitch **)(iVar13 + 0x7c) != (UISliderSwitch *)0x0) {
                    UISliderSwitch::SetSelection(*(UISliderSwitch **)(iVar13 + 0x7c),0,(void *)0x0);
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
  pCVar30 = (CreateRoomUI *)func_0x00e899f0();
  uStack_1e4 = 0x1cd48d;
  pvVar26 = (void *)0x141e2e0;
  iStack_1f4 = iVar13;
  pCStack_1f0 = pCVar29;
  pCStack_1ec = unaff_r6;
  ppUStack_1e8 = &pUStack_f8;
  if (cRam0141e2e0 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x379);
    *(undefined4 *)PTR_DAT_0127ed14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    cRam0141e2e0 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar15 != (GameApp *)0x0) &&
     (__this_01 = GameApp::GetGameMode(pGVar15,(void *)0x0), __this_01 != (GameMode *)0x0)) {
    bVar6 = GameMode::IsCoopMode(__this_01,pCVar30->gameMode,(void *)0x0);
    if (bVar6) {
      if (pCVar30->gameModeCoopCmb != (UIComboBox *)0x0) {
        UIControl::set_Visible((UIControl *)pCVar30->gameModeCoopCmb,true,(void *)0x0);
        if (pCVar30->gameModeCoopCmb != (UIComboBox *)0x0) {
          UIControl::set_Enable((UIControl *)pCVar30->gameModeCoopCmb,true,(void *)0x0);
          if (pCVar30->playerNumCmb != (UIComboBox *)0x0) {
            UIControl::set_Visible((UIControl *)pCVar30->playerNumCmb,true,(void *)0x0);
            if (pCVar30->playerNumCmb != (UIComboBox *)0x0) {
              UIControl::set_Enable((UIControl *)pCVar30->playerNumCmb,true,(void *)0x0);
              if (pCVar30->gameModeVSCmb != (UIComboBox *)0x0) {
                UIControl::set_Visible((UIControl *)pCVar30->gameModeVSCmb,false,(void *)0x0);
                if (pCVar30->gameModeVSCmb != (UIComboBox *)0x0) {
                  UIControl::set_Enable((UIControl *)pCVar30->gameModeVSCmb,false,(void *)0x0);
                  if (pCVar30->gameModeVSCmb != (UIComboBox *)0x0) {
                    UIComboBox::SetState(pCVar30->gameModeVSCmb,3,(void *)0x0);
                    if (pCVar30->winConditionCmb != (UIComboBox *)0x0) {
                      UIControl::set_Visible
                                ((UIControl *)pCVar30->winConditionCmb,false,(void *)0x0);
                      if (pCVar30->winValueCmb != (UIComboBox *)0x0) {
                        UIControl::set_Visible((UIControl *)pCVar30->winValueCmb,false,(void *)0x0);
LAB_001cd778:
                        if (pCVar30->balanceSwitch != (UISliderSwitch *)0x0) {
                          UIControl::set_Visible
                                    ((UIControl *)pCVar30->balanceSwitch,false,(void *)0x0);
                          pUVar16 = pCVar30->balanceImg;
                          if (pUVar16 != (UITextImage *)0x0) {
                            bVar6 = false;
code_r0x000ee730:
                            pUVar16->m_Visible = bVar6;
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
    else if (pCVar30->gameModeVSCmb != (UIComboBox *)0x0) {
      UIControl::set_Visible((UIControl *)pCVar30->gameModeVSCmb,true,(void *)0x0);
      if (pCVar30->gameModeVSCmb != (UIComboBox *)0x0) {
        UIControl::set_Enable((UIControl *)pCVar30->gameModeVSCmb,true,(void *)0x0);
        if (pCVar30->gameModeCoopCmb != (UIComboBox *)0x0) {
          UIControl::set_Visible((UIControl *)pCVar30->gameModeCoopCmb,false,(void *)0x0);
          if (pCVar30->gameModeCoopCmb != (UIComboBox *)0x0) {
            UIControl::set_Enable((UIControl *)pCVar30->gameModeCoopCmb,false,(void *)0x0);
            if (pCVar30->gameModeCoopCmb != (UIComboBox *)0x0) {
              UIComboBox::SetState(pCVar30->gameModeCoopCmb,3,(void *)0x0);
              if (pCVar30->playerNumCmb != (UIComboBox *)0x0) {
                UIControl::set_Visible((UIControl *)pCVar30->playerNumCmb,false,(void *)0x0);
                if (pCVar30->playerNumCmb != (UIComboBox *)0x0) {
                  UIControl::set_Enable((UIControl *)pCVar30->playerNumCmb,false,(void *)0x0);
                  if (pCVar30->playerNumCmb != (UIComboBox *)0x0) {
                    UIComboBox::SetState(pCVar30->playerNumCmb,3,(void *)0x0);
                    if (pCVar30->winConditionCmb != (UIComboBox *)0x0) {
                      UIControl::set_Visible((UIControl *)pCVar30->winConditionCmb,true,(void *)0x0)
                      ;
                      if (pCVar30->winValueCmb != (UIComboBox *)0x0) {
                        pvVar26 = (void *)0x1;
                        UIControl::set_Visible((UIControl *)pCVar30->winValueCmb,true,(void *)0x0);
                        if (((uint)pCVar30->gameMode < 10) &&
                           ((1 << (pCVar30->gameMode & 0xffU) & 0x360U) != 0)) {
                          if (pCVar30->winConditionCmb != (UIComboBox *)0x0) {
                            UIComboBox::SetSelection(pCVar30->winConditionCmb,0,(void *)0x0);
                            pUVar31 = pCVar30->winConditionCmb;
                            if (pUVar31 != (UIComboBox *)0x0) {
                              bVar6 = false;
                              goto LAB_001cd69a;
                            }
                          }
                        }
                        else {
                          pUVar31 = pCVar30->winConditionCmb;
                          if (pUVar31 != (UIComboBox *)0x0) {
                            bVar6 = true;
LAB_001cd69a:
                            UIControl::set_Enable((UIControl *)pUVar31,bVar6,(void *)0x0);
                            if (pCVar30->winConditionCmb != (UIComboBox *)0x0) {
                              bVar7 = UIComboBox::GetSelectIndex
                                                (pCVar30->winConditionCmb,(void *)0x0);
                              puVar1 = PTR_DAT_0127ed14;
                              iVar13 = *(int *)PTR_DAT_0127ed14;
                              pvVar28 = extraout_r3;
                              if (bVar7 == 0) {
                                if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) &&
                                   (*(int *)(iVar13 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar13 = *(int *)puVar1;
                                  pvVar28 = extraout_r3_02;
                                }
                                unaff_r6 = (CreateRoomUI *)PTR_DAT_0127ccd8;
                                iVar14 = *(int *)PTR_DAT_0127ccd8;
                                pvVar26 = *(void **)(*(int *)(iVar13 + 0x50) + 0x20);
                                if (((*(byte *)(iVar14 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar14 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar14 = *(int *)unaff_r6;
                                  pvVar28 = extraout_r3_03;
                                }
                                pvVar24 = *(void **)(*(int *)(iVar14 + 0x50) + 0x98);
                              }
                              else {
                                if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) &&
                                   (*(int *)(iVar13 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar13 = *(int *)puVar1;
                                  pvVar28 = extraout_r3_00;
                                }
                                unaff_r6 = (CreateRoomUI *)PTR_DAT_0127ccd8;
                                iVar14 = *(int *)PTR_DAT_0127ccd8;
                                pvVar26 = *(void **)(*(int *)(iVar13 + 0x50) + 0x20);
                                if (((*(byte *)(iVar14 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar14 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar14 = *(int *)unaff_r6;
                                  pvVar28 = extraout_r3_01;
                                }
                                pvVar24 = *(void **)(*(int *)(iVar14 + 0x50) + 0x9c);
                              }
                              ResetUIWinValueCmb(pCVar30,pvVar26,pvVar24,pvVar28);
                              if ((9 < (uint)pCVar30->gameMode) ||
                                 ((1 << (pCVar30->gameMode & 0xffU) & 0x330U) == 0))
                              goto LAB_001cd778;
                              if (pCVar30->balanceSwitch != (UISliderSwitch *)0x0) {
                                UIControl::set_Visible
                                          ((UIControl *)pCVar30->balanceSwitch,true,(void *)0x0);
                                pUVar16 = pCVar30->balanceImg;
                                if (pUVar16 != (UITextImage *)0x0) {
                                  bVar6 = true;
                                  goto code_r0x000ee730;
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
  pUVar27 = (UIImage *)func_0x00e899f0();
  uStack_1f8 = 0x1cd799;
  pvVar28 = (void *)0x141e2cc;
  ppUStack_214 = method_05;
  ppUStack_210 = &pUStack_160;
  ppUStack_20c = method_06;
  pCStack_208 = pCVar30;
  pvStack_204 = pvVar26;
  pCStack_200 = unaff_r6;
  pppUStack_1fc = &ppUStack_1e8;
  if (cRam0141e2cc == '\0') {
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    uVar8 = func_0x00e8e7f8(899);
    *(undefined4 *)PTR_DAT_0127efdc = uVar8;
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    cRam0141e2cc = '\x01';
  }
  pvStack_238 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_234 = *(UIImage **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_230 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_22c = (void *)0x0;
  pvStack_23c = (void *)0x0;
  pUVar17 = (UISliderNetStage *)pUVar27[2].m_Rect.m_Width;
  __this_06 = pUVar27;
  pvStack_228 = pvStack_238;
  pUStack_224 = pUStack_234;
  pFStack_220 = pFStack_230;
  if (pUVar17 != (UISliderNetStage *)0x0) {
    UISliderNetStage::Clear(pUVar17,(void *)0x0);
    pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar9 != (Res2DManager *)0x0) {
      pvVar28 = pRVar9->vUI;
    }
    if (pRVar9 != (Res2DManager *)0x0 && pvVar28 != (void *)0x0) {
      if (*(uint *)((int)pvVar28 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui = *(UnitUI **)((int)pvVar28 + 0x24);
      pUVar27[2].m_ClipRect.m_XMin = 0.0;
      puVar1 = PTR_DAT_0127cb44;
      fVar32 = pUVar27[3].m_Rect.m_Height;
      if (fVar32 == 2.8026e-45) {
        iVar13 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)puVar1;
        }
        pfVar18 = (float *)(*(int *)(iVar13 + 0x50) + 0x60);
        fVar32 = *pfVar18;
      }
      else {
        iVar13 = *(int *)PTR_DAT_0127cb44;
        if (fVar32 == 1.4013e-45) {
          if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar1;
          }
          pfVar18 = (float *)(*(int *)(iVar13 + 0x50) + 100);
          fVar32 = *pfVar18;
        }
        else {
          if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar1;
          }
          pfVar18 = (float *)(*(int *)(iVar13 + 0x50) + 0x5c);
          fVar32 = *pfVar18;
        }
      }
      pUVar27[2].m_ClipRect.m_XMin = fVar32;
      puVar5 = PTR_DAT_0127efdc;
      puVar4 = PTR_DAT_0127d3a0;
      puVar3 = PTR_DAT_0127ccd8;
      puVar2 = PTR_DAT_0127cb44;
      puVar1 = PTR_DAT_0127cb14;
      fVar32 = *pfVar18;
      if (0 < (int)fVar32) {
        iVar13 = 0;
        do {
          __this_02 = (UISliderNetStage_UIStageIcon *)func_0x00e919f4(*(undefined4 *)puVar5);
          UISliderNetStage.UIStageIcon::_ctor(__this_02,(void *)0x0);
          pUVar19 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
          UIImage::_ctor(pUVar19,(void *)0x0);
          __this_06 = pUVar27;
          if (__this_02 == (UISliderNetStage_UIStageIcon *)0x0) goto LAB_001cdd18;
          __this_02->m_background = pUVar19;
          __this_06 = (UIImage *)pUVar27[3].m_Rect.m_Height;
          iVar14 = ___modsi3(iVar13,pUVar27[2].m_ClipRect.m_XMin);
          if (__this_06 == (UIImage *)0x1) {
            if (pUVar19 == (UIImage *)0x0) goto LAB_001cdd18;
            iVar25 = 4;
          }
          else if (__this_06 == (UIImage *)0x2) {
            if (pUVar19 == (UIImage *)0x0) goto LAB_001cdd18;
            iVar25 = 5;
          }
          else {
            if (pUVar19 == (UIImage *)0x0) goto LAB_001cdd18;
            iVar25 = 6;
          }
          UIImage::AddObject(pUVar19,ui,iVar25,iVar14,(void *)0x0);
          pUVar19 = __this_02->m_background;
          __this_06 = (UIImage *)0x0;
          if (pUVar19 == (UIImage *)0x0) goto LAB_001cdd18;
          UVar33 = UIImage::GetObjectRect((UIImage *)(auStack_25c + 0x10),pUVar19);
          UIImage::set_Rect(pUVar19,UVar33,(void *)auStack_25c._16_4_);
          pUVar19 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
          UIImage::_ctor(pUVar19,(void *)0x0);
          __this_02->m_Lock = pUVar19;
          __this_06 = (UIImage *)0x0;
          if (pUVar19 == (UIImage *)0x0) goto LAB_001cdd18;
          UIImage::AddObject(pUVar19,ui,0,0x60,(void *)0x0);
          pUVar19 = __this_02->m_Lock;
          __this_06 = (UIImage *)0x0;
          if (pUVar19 == (UIImage *)0x0) goto LAB_001cdd18;
          UVar33 = UIImage::GetObjectRect((UIImage *)auStack_25c,pUVar19);
          UIImage::set_Rect(pUVar19,UVar33,(void *)auStack_25c._0_4_);
          __this_02->m_bLock = false;
          fVar20 = pUVar27[3].m_Rect.m_Height;
          pvVar26 = extraout_r3_04;
          if (fVar20 == 1.4013e-45) {
            iVar25 = *(int *)puVar2;
            if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar25 = *(int *)puVar2;
              pvVar26 = extraout_r3_05;
            }
            if (*(int *)(*(int *)(iVar25 + 0x50) + 0x50) <= iVar14) {
LAB_001cdace:
              fVar20 = pUVar27[3].m_Rect.m_Height;
              goto LAB_001cdad2;
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            __this_06 = pUVar27;
            if (pGVar15 == (GameApp *)0x0) goto LAB_001cdd18;
            __this_03 = GameApp::GetUserState(pGVar15,(void *)0x0);
            if (__this_03 == (UserState *)0x0) goto LAB_001cdd18;
            piVar21 = UserState::GetStageState(__this_03,(void *)0x0);
            if (piVar21 == (int *)0x0) goto LAB_001cdd18;
            pvVar26 = extraout_r3_06;
            if (*(char *)((int)piVar21 +
                         iVar14 * *(int *)(*piVar21 + 0x80) * *(int *)(piVar21[2] + 8) + 0x10) !=
                '\0') goto LAB_001cdace;
LAB_001cdb00:
            __this_02->m_bLock = true;
          }
          else {
LAB_001cdad2:
            if (fVar20 == 1.26117e-44) {
              iVar25 = *(int *)puVar3;
              if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar25 = *(int *)puVar3;
                pvVar26 = extraout_r3_07;
              }
              bVar6 = IsUnlockMapForVS(*(CreateRoomUI **)(iVar25 + 0x50),iVar14,
                                       (*(CreateRoomUI **)(iVar25 + 0x50))->rankLowerMaskImg,pvVar26
                                      );
              if (!bVar6) goto LAB_001cdb00;
            }
          }
          UIControl::set_Id((UIControl *)__this_02,iVar14,(void *)0x0);
          __this_06 = pUVar27;
          if (__this_02->m_background == (UIImage *)0x0) goto LAB_001cdd18;
          UVar33 = UIImage::get_Rect((UIImage *)(auStack_27c + 0x10),__this_02->m_background);
          UISliderNetStage.UIStageIcon::set_Rect(__this_02,UVar33,(void *)auStack_27c._16_4_);
          func_0x00e97d5c(&fStack_21c,0xe,__this_02);
          (*(code *)*puStack_218)(fStack_21c);
          if (pUVar27[2].m_Rect.m_Width == 0.0) goto LAB_001cdd18;
          func_0x00e97d5c(&fStack_21c,0x11);
          (*(code *)*puStack_218)(fStack_21c,__this_02);
          iVar13 = iVar13 + 1;
        } while (iVar13 < (int)fVar32);
      }
      __this_06 = pUVar27;
      if (ui != (UnitUI *)0x0) {
        UVar33 = UnitUI::GetModulePositionRect((UnitUI *)auStack_27c,(int)ui,0,0,(void *)0x2c);
        pvStack_22c = (void *)auStack_27c._0_4_;
        pvStack_228 = (void *)auStack_27c._4_4_;
        pUStack_224 = (UIImage *)auStack_27c._8_4_;
        pFStack_220 = (Frame *)auStack_27c._12_4_;
        __this_16.m_XMin = UnityEngine.Rect::get_x(UVar33,&pvStack_22c);
        __this_16.m_YMin = (float)extraout_var_13._0_4_;
        __this_16.m_Width = (float)extraout_var_13._4_4_;
        __this_16.m_Height = (float)extraout_var_13._8_4_;
        __this_17.m_XMin = UnityEngine.Rect::get_y(__this_16,&pvStack_22c);
        __this_17.m_YMin = (float)extraout_var_14._0_4_;
        __this_17.m_Width = (float)extraout_var_14._4_4_;
        __this_17.m_Height = (float)extraout_var_14._8_4_;
        __this_18.m_XMin = UnityEngine.Rect::get_width(__this_17,&pvStack_22c);
        __this_18.m_YMin = (float)extraout_var_15._0_4_;
        __this_18.m_Width = (float)extraout_var_15._4_4_;
        __this_18.m_Height = (float)extraout_var_15._8_4_;
        __this_19.m_XMin = UnityEngine.Rect::get_height(__this_18,&pvStack_22c);
        __this_19.m_YMin = (float)extraout_var_16._0_4_;
        __this_19.m_Width = (float)extraout_var_16._4_4_;
        __this_19.m_Height = (float)extraout_var_16._8_4_;
        UnityEngine.Rect::_ctor(__this_19,left,top,width_00,height,&pvStack_23c);
        pUVar17 = (UISliderNetStage *)pUVar27[2].m_Rect.m_Width;
        __this_06 = extraout_r0_11;
        if (pUVar17 != (UISliderNetStage *)0x0) {
          UISliderNetStage::SetClipRect(pUVar17,__this_19,pvStack_23c);
          pUVar19 = pUStack_234;
          pUVar17 = (UISliderNetStage *)pUVar27[2].m_Rect.m_Width;
          __this_06 = (UIImage *)0x0;
          if (pUVar17 != (UISliderNetStage *)0x0) {
            auVar38._4_12_ = __this_19._4_12_;
            auVar38._0_4_ = 0x43340000;
            uVar41 = FixedToFP(CONCAT44(fVar32,fVar32),0,0,0,0x20);
            uVar41 = FloatVectorMult(uVar41,auVar38._0_8_,2,0x20);
            rct_00.m_XMin = __this_19.m_Height;
            rct_00.m_YMin = (float)extraout_s4_00;
            rct_00.m_Height = (float)extraout_s6_00;
            rct_00.m_Width = (float)extraout_s5_00;
            UISliderNetStage::SetScroller
                      (pUVar17,(float)uVar41,(float)((ulonglong)uVar41 >> 0x20),__this_19.m_Width,
                       rct_00,(void *)0x0);
            __this_06 = (UIImage *)PTR_DAT_0127cb44;
            fVar32 = pUVar27[3].m_Rect.m_Height;
            if (fVar32 == 1.26117e-44) {
              iVar13 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar13 = *(int *)__this_06;
              }
              iVar13 = *(int *)(iVar13 + 0x50);
              iVar25 = *(int *)(iVar13 + 0x60);
              iVar14 = *(int *)(iVar13 + 100);
              bVar7 = ((char)iVar14 + (char)iVar25 + (char)*(undefined4 *)(iVar13 + 0x5c)) - 1;
              *(byte *)&pUVar27[2].m_ClipRect.m_YMin = bVar7;
              pUVar17 = (UISliderNetStage *)pUVar27[2].m_Rect.m_Width;
              __this_06 = pUVar19;
              if (pUVar17 != (UISliderNetStage *)0x0) {
                uVar10 = ((uint)bVar7 - iVar25) - iVar14;
                goto LAB_001cdd0a;
              }
            }
            else if (fVar32 == 2.8026e-45) {
              bVar7 = *(byte *)&pUVar27[2].m_ClipRect.m_YMin;
              pUVar17 = (UISliderNetStage *)pUVar27[2].m_Rect.m_Width;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (pUVar17 != (UISliderNetStage *)0x0) {
                uVar10 = (uint)bVar7 - *(int *)(*(int *)(*(int *)__this_06 + 0x50) + 100);
                goto LAB_001cdd0a;
              }
            }
            else if (fVar32 == 1.4013e-45) {
              pUVar17 = (UISliderNetStage *)pUVar27[2].m_Rect.m_Width;
              __this_06 = pUVar19;
              if (pUVar17 != (UISliderNetStage *)0x0) {
                uVar10 = (uint)*(byte *)&pUVar27[2].m_ClipRect.m_YMin;
                goto LAB_001cdd0a;
              }
            }
            else {
              bVar7 = *(byte *)&pUVar27[2].m_ClipRect.m_YMin;
              pUVar17 = (UISliderNetStage *)pUVar27[2].m_Rect.m_Width;
              iVar13 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar13 = *(int *)__this_06;
              }
              if (pUVar17 != (UISliderNetStage *)0x0) {
                uVar10 = ((uint)bVar7 - *(int *)(*(int *)(iVar13 + 0x50) + 0x60)) -
                         *(int *)(*(int *)(iVar13 + 0x50) + 100);
LAB_001cdd0a:
                UISliderNetStage::SetSelection(pUVar17,uVar10,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_001cdd18:
  pCVar29 = (CreateRoomUI *)func_0x00e899f0();
  uStack_2b8 = 0x1cdd1d;
  uStack_310 = in_q4._0_8_;
  UStack_308._0_8_ = in_q4._8_8_;
  pvVar26 = (void *)0x141e2d4;
  ppppUStack_2bc = &pppUStack_1fc;
  if (cRam0141e2d4 == '\0') {
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    cRam0141e2d4 = '\x01';
  }
  pvVar28 = (void *)0x0;
  pvVar24 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar40 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar32 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar27 = (UIImage *)(auStack_338 + 0x10);
  auStack_338._16_4_ = (void *)0x0;
  auStack_338._20_4_ = pvVar24;
  auStack_338._24_4_ = pvVar40;
  auStack_338._28_4_ = fVar32;
  pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar9 != (Res2DManager *)0x0) {
    pvVar26 = pRVar9->vUI;
  }
  pCVar30 = pCVar29;
  if (pRVar9 != (Res2DManager *)0x0 && pvVar26 != (void *)0x0) {
    if (*(uint *)((int)pvVar26 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_06 = (UIImage *)PTR_DAT_0127cb44;
    iVar13 = *(int *)((int)pvVar26 + 0x24);
    if (pCVar29->gameMode == 2) {
      iVar14 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)__this_06;
      }
      piVar21 = (int *)(*(int *)(iVar14 + 0x50) + 0x60);
    }
    else {
      iVar14 = *(int *)PTR_DAT_0127cb44;
      if (pCVar29->gameMode == 1) {
        if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)__this_06;
        }
        piVar21 = (int *)(*(int *)(iVar14 + 0x50) + 100);
      }
      else {
        if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)__this_06;
        }
        piVar21 = (int *)(*(int *)(iVar14 + 0x50) + 0x5c);
      }
    }
    pvVar26 = (void *)0x0;
    if (iVar13 != 0) {
      iVar14 = *piVar21;
      UVar33 = UnitUI::GetModulePositionRect((UnitUI *)auStack_338,iVar13,0,0,(void *)0x5f);
      auStack_338._16_4_ = auStack_338._0_4_;
      auStack_338._20_4_ = auStack_338._4_4_;
      auStack_338._24_4_ = auStack_338._8_4_;
      auStack_338._28_4_ = auStack_338._12_4_;
      __this_20.m_XMin = UnityEngine.Rect::get_y(UVar33,pUVar27);
      __this_20.m_YMin = (float)extraout_var_17._0_4_;
      __this_20.m_Width = (float)extraout_var_17._4_4_;
      __this_20.m_Height = (float)extraout_var_17._8_4_;
      UnityEngine.Rect::get_height(__this_20,pUVar27);
      pvVar26 = extraout_r0_12;
      __this_06 = (UIImage *)auStack_338;
      if (pCVar29->pageNavImg != (void *)0x0) {
        iVar13 = iVar14 * 0x20 + -0x20;
        uVar41 = FloatVectorMult(CONCAT44(extraout_r0_13,extraout_r0_13),0x3f0000003f000000,2,0x20);
        pvVar26 = (void *)0x0;
        uVar42 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
        uVar41 = FloatVectorAdd(CONCAT44(extraout_r0_12,extraout_r0_12),uVar41,2);
        uVar42 = FloatVectorMult(uVar42,0x3f0000003f000000,2,0x20);
        uVar41 = FloatVectorSub(uVar41,uVar42,2,0x20);
        do {
          func_0x00e97d5c((UIImage *)&pvStack_318,0x14);
          iVar13 = (*(code *)*puStack_314)(pvStack_318);
          if (iVar13 <= (int)pvVar26) {
            pUVar27 = pCVar29->pageNavImg;
            __this_06 = pCVar29->selectStagePageImg;
            bVar7 = ConvertToUIIndex(pCVar29,pCVar29->stageIdx,method_04);
            pvVar26 = (void *)(uint)bVar7;
            pCVar30 = pCVar29;
            if (pUVar27 != (UIImage *)0x0) {
              func_0x00e97d5c(&pvStack_318,0x1f,pUVar27);
              pvVar28 = (void *)(*(code *)*puStack_314)(pvStack_318,pvVar26);
              if (pvVar28 != (void *)0x0) {
                UVar33 = UIImage::get_Rect((UIImage *)auStack_358,pvVar28);
                if (__this_06 != (UIImage *)0x0) {
                  UIImage::set_Rect(__this_06,UVar33,(void *)auStack_358._0_4_);
                  return;
                }
              }
            }
            break;
          }
          pCVar30 = pCVar29;
          __this_06 = (UIImage *)&pvStack_318;
          if (pCVar29->pageNavImg == (void *)0x0) break;
          func_0x00e97d5c((UIImage *)&pvStack_318,0x1f);
          pUVar19 = (UIImage *)(*(code *)*puStack_314)(pvStack_318,pvVar26);
          __this_21.m_YMin = (float)extraout_var_18._0_4_;
          __this_21.m_Width = (float)extraout_var_18._4_4_;
          __this_21.m_Height = (float)extraout_var_18._8_4_;
          __this_21.m_XMin = extraout_s0;
          method_00 = auStack_338 + 0x10;
          __this_22.m_XMin = UnityEngine.Rect::get_x(__this_21,method_00);
          __this_22.m_YMin = (float)extraout_var_19._0_4_;
          __this_22.m_Width = (float)extraout_var_19._4_4_;
          __this_22.m_Height = (float)extraout_var_19._8_4_;
          __this_23.m_XMin = UnityEngine.Rect::get_height(__this_22,method_00);
          __this_23.m_YMin = (float)extraout_var_20._0_4_;
          __this_23.m_Width = (float)extraout_var_20._4_4_;
          __this_23.m_Height = (float)extraout_var_20._8_4_;
          uVar42 = FloatVectorMult(CONCAT44(extraout_r0_14,extraout_r0_14),0xbf000000bf000000,2,0x20
                                  );
          FloatVectorAdd(uVar41,uVar42,2);
          __this_24.m_XMin = UnityEngine.Rect::get_width(__this_23,method_00);
          __this_24.m_YMin = (float)extraout_var_21._0_4_;
          __this_24.m_Width = (float)extraout_var_21._4_4_;
          __this_24.m_Height = (float)extraout_var_21._8_4_;
          __this_25.m_XMin = UnityEngine.Rect::get_height(__this_24,method_00);
          __this_25.m_YMin = (float)extraout_var_22._0_4_;
          __this_25.m_Width = (float)extraout_var_22._4_4_;
          __this_25.m_Height = (float)extraout_var_22._8_4_;
          auStack_358._16_4_ = pvVar28;
          auStack_358._20_4_ = pvVar24;
          auStack_358._24_4_ = pvVar40;
          auStack_358._28_4_ = fVar32;
          UnityEngine.Rect::_ctor(__this_25,left_00,top_00,width_01,height_00,auStack_358 + 0x10);
          pCVar30 = (CreateRoomUI *)0x0;
          __this_06 = (UIImage *)0x0;
          pUVar27 = (UIImage *)&pvStack_318;
          if (pUVar19 == (UIImage *)0x0) break;
          UIImage::set_Rect(pUVar19,__this_25,(void *)auStack_358._16_4_);
          pCVar30 = pCVar29;
          if (pCVar29->pageNavImg == (void *)0x0) break;
          func_0x00e97d5c((UIImage *)&pvStack_318,0x1f);
          pUVar22 = (UIControl *)(*(code *)*puStack_314)(pvStack_318,pvVar26);
          __this_06 = (UIImage *)&pvStack_318;
          if (pUVar22 == (UIControl *)0x0) break;
          uVar41 = FloatVectorAdd(uVar41,0x4200000042000000,2);
          UIControl::set_Visible(pUVar22,(int)pvVar26 < iVar14,(void *)0x0);
          pvVar26 = (void *)((int)pvVar26 + 1);
        } while (pCVar29->pageNavImg != (void *)0x0);
      }
    }
  }
  iVar13 = func_0x00e899f0();
  uStackY_374 = 0x1cdfcb;
  pUStackY_388 = pUVar27;
  pvStackY_384 = pvVar26;
  pCStackY_380 = pCVar30;
  pUStackY_37c = __this_06;
  ppppuStackY_378 = &ppppUStack_2bc;
  if (*(UIComboBox **)(iVar13 + 0x60) != (UIComboBox *)0x0) {
    UIComboBox::Clear(*(UIComboBox **)(iVar13 + 0x60),(void *)0x0);
    if (*(UIComboBox **)(iVar13 + 0x5c) != (UIComboBox *)0x0) {
      UIComboBox::Clear(*(UIComboBox **)(iVar13 + 0x5c),(void *)0x0);
      if (*(UIComboBox **)(iVar13 + 100) != (UIComboBox *)0x0) {
        UIComboBox::Clear(*(UIComboBox **)(iVar13 + 100),(void *)0x0);
        if (*(UIComboBox **)(iVar13 + 0x68) != (UIComboBox *)0x0) {
          UIComboBox::Clear(*(UIComboBox **)(iVar13 + 0x68),(void *)0x0);
          if (*(UIComboBox **)(iVar13 + 0x6c) != (UIComboBox *)0x0) {
            UIComboBox::Clear(*(UIComboBox **)(iVar13 + 0x6c),(void *)0x0);
            if (*(UISliderNum **)(iVar13 + 0xc0) != (UISliderNum *)0x0) {
              UISliderNum::Clear(*(UISliderNum **)(iVar13 + 0xc0),(void *)0x0);
              if (*(UISliderNum **)(iVar13 + 0xc4) != (UISliderNum *)0x0) {
                UISliderNum::Clear(*(UISliderNum **)(iVar13 + 0xc4),(void *)0x0);
                iVar14 = *(int *)(iVar13 + 0xac);
                if (iVar14 != 0) {
                  for (uVar10 = 0; (int)uVar10 < (int)*(uint *)(iVar14 + 0xc); uVar10 = uVar10 + 1)
                  {
                    if (*(uint *)(iVar14 + 0xc) <= uVar10) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    __this_04 = *(UISliderNum **)(iVar14 + 0x10 + uVar10 * 4);
                    if (__this_04 == (UISliderNum *)0x0) goto LAB_001ce05e;
                    UISliderNum::Clear(__this_04,(void *)0x0);
                  }
                  goto UIPanelX_Clear;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001ce05e:
  func_0x00e899f0();
UIPanelX_Clear:
  pvVar26 = pvStackY_384;
  pCVar29 = pCStackY_380;
  if (*(int *)(iVar13 + 0x34) != 0) {
    func_0x00e97d5c(&pCStackY_380,0x1f);
    (*pUStackY_37c->klass)(pCStackY_380);
    return;
  }
  uVar41 = func_0x00e899f0(iVar13,0);
  __this_05 = (UIMarquee_UINumIcon *)((ulonglong)uVar41 >> 0x20);
  pvStackY_384 = (void *)0x8927f;
  pvStackY_390 = pvVar26;
  pCStackY_38c = pCVar29;
  pUStackY_388 = (UIImage *)&ppppuStackY_378;
  if ((__this_05 == (UIMarquee_UINumIcon *)0x0) ||
     (UIMarquee.UINumIcon::SetParentEx(__this_05,(void *)uVar41,method_03),
     *(int *)((int)(void *)uVar41 + 0x3c) == 0)) {
    pUVar22 = (UIControl *)func_0x00e899f0();
    UIControl::set_Visible(pUVar22,true,(void *)0x0);
    pUVar22->m_Enable = true;
    return;
  }
  func_0x00e97d5c(&uStackY_398,0x16);
  (*(code *)*puStackY_394)(uStackY_398,__this_05);
  return;
}
