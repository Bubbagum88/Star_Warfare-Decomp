// BattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BattleHUD__ResetUIProps (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x218e14

/* WARNING: Instruction at (ram,0x0021e5b8) overlaps instruction at (ram,0x0021e5b6)
    */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::ResetUIProps(BattleHUD *__this,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined *puVar14;
  bool bVar15;
  undefined1 uVar16;
  undefined4 uVar17;
  Res2DManager *pRVar18;
  UnitUI *pUVar19;
  BattleHUD *pBVar20;
  UISliderItem *extraout_r0;
  UISliderItem *extraout_r0_00;
  Weapon *extraout_r0_01;
  Weapon *pWVar21;
  BattleHUD *extraout_r0_02;
  BattleHUD *extraout_r0_03;
  UISliderItem *extraout_r0_04;
  undefined4 extraout_r0_05;
  UIImage *pUVar22;
  UIImage *pUVar23;
  int iVar24;
  uint uVar25;
  UIPanelX *__this_00;
  UserState *pUVar26;
  undefined4 extraout_r0_06;
  BattleHUD *extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined2 *puVar27;
  int iVar28;
  int *piVar29;
  InputController *pIVar30;
  InputInfo *pIVar31;
  UIControl *pUVar32;
  float extraout_r0_10;
  UnityEngine_GUILayoutEntry *pUVar33;
  Player *pPVar34;
  float extraout_r0_11;
  UIControlVisible *__this_01;
  Timer *__this_02;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  undefined4 extraout_r0_15;
  undefined4 extraout_r0_16;
  Timer *extraout_r0_17;
  undefined4 extraout_r0_18;
  undefined4 extraout_r0_19;
  float extraout_r0_20;
  Timer *extraout_r0_21;
  undefined4 extraout_r0_22;
  undefined4 *puVar35;
  uint uVar36;
  UserStateUI *pUVar37;
  void *pvVar38;
  UnityEngine_GUILayoutEntry *extraout_r1;
  UIImage *extraout_r1_00;
  void *extraout_r1_01;
  Timer *extraout_r1_02;
  UIImage *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  UIImage *extraout_r1_08;
  void *extraout_r1_09;
  void *extraout_r1_10;
  uint extraout_r2;
  float extraout_r2_00;
  UIImage *extraout_r3;
  UIImage *extraout_r3_00;
  float extraout_r3_01;
  UISliderItem *pUVar39;
  UISliderItem *value;
  byte *__this_03;
  Weapon *unaff_r5;
  Weapon *pWVar40;
  UIImage *pUVar41;
  PlayerState *pPVar42;
  BattleHUD *method_00;
  undefined *puVar43;
  UISliderItem *unaff_r10;
  UIProps *unaff_r11;
  UIImage *__this_04;
  undefined1 uVar44;
  float extraout_s0;
  float fVar45;
  float fVar46;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  UnityEngine_Vector2 UVar47;
  UnityEngine_Rect UVar48;
  undefined1 extraout_var [12];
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
  undefined1 auVar49 [16];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_10;
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_16 [12];
  undefined1 auVar50 [16];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_17 [12];
  undefined1 auVar51 [16];
  undefined1 extraout_var_18 [12];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  UnityEngine_Color UVar56;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  undefined1 auVar63 [16];
  undefined1 extraout_var_32 [12];
  undefined1 extraout_var_33 [12];
  undefined1 auVar64 [16];
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined4 extraout_s4;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined4 extraout_s5;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined8 extraout_d2_05;
  undefined8 extraout_d2_06;
  undefined4 extraout_s5_00;
  ulonglong uVar67;
  undefined4 extraout_s6;
  undefined8 extraout_d3;
  undefined8 extraout_d3_00;
  undefined8 extraout_d3_01;
  undefined8 extraout_d3_02;
  undefined8 extraout_d3_03;
  undefined8 extraout_d3_04;
  undefined8 extraout_d3_05;
  undefined8 extraout_d3_06;
  undefined4 extraout_s7;
  ulonglong uVar68;
  ulonglong uVar69;
  ulonglong uVar70;
  int *extraout_s12;
  undefined4 extraout_s13;
  undefined4 extraout_s13_00;
  void *pvVar71;
  void *pvVar72;
  void *pvVar73;
  Player *pPVar74;
  float fVar75;
  byte *pbVar76;
  UIImage *method_01;
  undefined8 unaff_d10;
  longlong unaff_d13;
  undefined8 uVar77;
  undefined8 uVar78;
  undefined8 uVar79;
  undefined8 uVar80;
  undefined8 uVar81;
  undefined8 uVar82;
  undefined8 uVar83;
  undefined8 uVar84;
  UnityEngine_Rect rct;
  byte *pbStackY_560;
  undefined4 uStackY_55c;
  undefined4 uStackY_520;
  undefined4 uStackY_51c;
  undefined4 uStackY_518;
  Timer *pTStackY_514;
  UIImage *pUStackY_510;
  undefined4 *puStackY_50c;
  int iStackY_508;
  undefined4 *puStackY_504;
  int iStackY_500;
  longlong lStackY_4fc;
  undefined8 uStackY_4f4;
  void *pvStackY_4ec;
  void *pvStackY_4e8;
  void *pvStackY_4e4;
  byte *pbStackY_4e0;
  undefined1 auStackY_4dc [32];
  undefined1 auStackY_4bc [32];
  void *pvStackY_49c;
  void *pvStackY_498;
  void *pvStackY_494;
  byte *pbStackY_490;
  undefined1 auStackY_48c [32];
  undefined1 auStackY_46c [32];
  UIImage UStackY_44c;
  undefined1 auStackY_40c [16];
  undefined1 auStackY_3fc [16];
  void *pvStackY_3ec;
  undefined4 uStackY_3e8;
  void *pvStackY_3e4;
  void *pvStackY_3e0;
  void *pvStackY_3dc;
  byte *pbStackY_3d8;
  undefined1 auStackY_3d4 [12];
  byte *pbStackY_3c8;
  undefined1 auStackY_3c4 [16];
  undefined1 auStackY_3b4 [16];
  undefined1 auStackY_3a4 [16];
  void *pvStackY_394;
  undefined4 uStackY_390;
  longlong lStackY_38c;
  undefined8 uStackY_384;
  longlong lStackY_37c;
  void *pvStackY_374;
  byte *pbStackY_370;
  longlong lStackY_36c;
  void *pvStackY_364;
  byte *pbStackY_360;
  longlong lStackY_35c;
  void *pvStackY_354;
  byte *pbStackY_350;
  longlong lStackY_34c;
  void *pvStackY_344;
  byte *pbStackY_340;
  longlong lStackY_33c;
  void *pvStackY_334;
  byte *pbStackY_330;
  longlong lStackY_32c;
  void *pvStackY_324;
  byte *pbStackY_320;
  longlong lStackY_31c;
  void *pvStackY_314;
  byte *pbStackY_310;
  longlong lStackY_30c;
  void *pvStackY_304;
  byte *pbStackY_300;
  longlong lStackY_2fc;
  void *pvStackY_2f4;
  byte *pbStackY_2f0;
  longlong lStackY_2ec;
  undefined8 uStackY_2e4;
  undefined4 uStackY_2dc;
  undefined4 *puStackY_2d8;
  undefined1 auStackY_2d4 [4];
  int iStackY_2d0;
  undefined *puStackY_2bc;
  undefined *puStackY_2b8;
  int *piStackY_2b4;
  undefined *puStackY_2b0;
  undefined1 *puStackY_2ac;
  void *pvStackY_2a0;
  uint uStackY_29c;
  float fStackY_298;
  float fStackY_294;
  undefined8 uStackY_290;
  int aiStackY_244 [3];
  undefined4 *puStackY_238;
  int iStackY_234;
  UIProps ****ppppUStackY_230;
  undefined4 uStackY_22c;
  undefined2 *puStackY_228;
  PlayerState *pPStackY_224;
  undefined *puStackY_220;
  UIProps ***pppUStackY_21c;
  undefined4 uStackY_218;
  UIImage *pUStackY_214;
  Weapon *pWStackY_210;
  undefined *puStackY_20c;
  UIProps **ppUStackY_208;
  undefined4 uStackY_204;
  void *pvStack_1c8;
  uint uStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  undefined1 auStack_1b8 [32];
  undefined1 auStack_198 [32];
  longlong lStack_178;
  float fStack_170;
  float fStack_16c;
  UserState *pUStack_168;
  UIImage *pUStack_164;
  UIImage *pUStack_160;
  Player *pPStack_15c;
  UserState *pUStack_158;
  Player *pPStack_154;
  undefined8 uStack_150;
  BattleHUD *pBStack_140;
  UISliderItem *pUStack_13c;
  UIProps *pUStack_138;
  UISliderItem *pUStack_134;
  Weapon *pWStack_130;
  BattleHUD *pBStack_12c;
  UIProps *pUStack_128;
  UIClickButton *pUStack_124;
  undefined1 auStack_e0 [40];
  undefined1 auStack_b8 [32];
  UIImage *pUStack_98;
  Player *pPStack_94;
  UserState *pUStack_90;
  Player *pPStack_8c;
  longlong alStack_88 [2];
  longlong lStack_78;
  UserState *pUStack_70;
  Player *pPStack_6c;
  longlong lStack_68;
  UserState *pUStack_60;
  Player *pPStack_5c;
  longlong lStack_58;
  UserState *pUStack_50;
  Player *pPStack_4c;
  UserState *pUStack_48;
  UIImage *pUStack_44;
  
  pUVar39 = (UISliderItem *)&cRam0141e6dc;
  if (cRam0141e6dc == '\0') {
    uVar17 = func_0x00e8e7f8(0x3d2);
    *(undefined4 *)PTR_DAT_0127efb0 = uVar17;
    uVar17 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar17;
    cRam0141e6dc = '\x01';
  }
  pUVar23 = (UIImage *)0x0;
  pPVar34 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar26 = *(UserState **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pPVar74 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_68 = ZEXT48(pPVar34) << 0x20;
  pPStack_5c = pPVar74;
  pUStack_60 = pUVar26;
  lStack_78 = ZEXT48(pPVar34) << 0x20;
  pPStack_6c = pPVar74;
  pUStack_70 = pUVar26;
  lStack_58 = ZEXT48(pPVar34) << 0x20;
  pPStack_4c = pPVar74;
  pUStack_50 = pUVar26;
  pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar18 != (Res2DManager *)0x0) {
    pUVar39 = pRVar18->vUI;
  }
  method_00 = __this;
  pBVar20 = (BattleHUD *)&lStack_58;
  if (pRVar18 != (Res2DManager *)0x0 && pUVar39 != (UISliderItem *)0x0) {
    if ((Frame *)pUVar39->m_Id == (Frame *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pWVar40 = (Weapon *)(pUVar39->m_Rect).m_XMin;
    pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar18 != (Res2DManager *)0x0) {
      pUVar39 = pRVar18->vUI;
    }
    unaff_r5 = pWVar40;
    if (pRVar18 != (Res2DManager *)0x0 && pUVar39 != (UISliderItem *)0x0) {
      if ((Frame *)pUVar39->m_Id < (Frame *)0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pWVar40 != (Weapon *)0x0) {
        pUVar19 = (UnitUI *)pUVar39->m_IconHeight;
        UVar48 = UnitUI::GetModulePositionRect
                           ((UnitUI *)alStack_88,(int)pWVar40,0,(uint)__this->frameIdx,(void *)0x10)
        ;
        lStack_58 = alStack_88[0];
        pUStack_50 = (UserState *)(undefined4)alStack_88[1];
        pPStack_4c = (Player *)alStack_88[1]._4_4_;
        pUVar39 = (UISliderItem *)alStack_88;
        if (__this->useProps != (UIProps *)0x0) {
          UIProps::Clear(__this->useProps,(void *)0x0);
          if (__this->player != (Player *)0x0) {
            pBVar20 = (BattleHUD *)Player::GetItemsCount(__this->player,(void *)0x0);
            UVar48.m_XMin = UnityEngine.Rect::get_x(UVar48,&lStack_58);
            UVar48.m_YMin = (float)extraout_var._0_4_;
            UVar48.m_Width = (float)extraout_var._4_4_;
            UVar48.m_Height = (float)extraout_var._8_4_;
            __this_05.m_XMin = UnityEngine.Rect::get_width(UVar48,&lStack_58);
            __this_05.m_YMin = (float)extraout_var_00._0_4_;
            __this_05.m_Width = (float)extraout_var_00._4_4_;
            __this_05.m_Height = (float)extraout_var_00._8_4_;
            UnityEngine.Rect::get_width(__this_05,&lStack_58);
            pUVar39 = extraout_r0_00;
            unaff_r5 = extraout_r0_01;
            unaff_r10 = extraout_r0;
            if ((__this->userState != (UserState *)0x0) &&
               (pWVar21 = UserState::GetBagPosition(__this->userState,(void *)0x0),
               puVar14 = PTR_DAT_0127efb0, puVar43 = PTR_DAT_0127d3a0, pUVar39 = extraout_r0_00,
               unaff_r5 = extraout_r0_01, unaff_r10 = extraout_r0, pWVar21 != (Weapon *)0x0)) {
              uVar80 = FixedToFP(CONCAT44(pBVar20,pBVar20),0,0,0,0x20);
              uVar78 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                       0x20);
              uVar80 = FloatVectorMult(uVar80,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
              uVar78 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar78,2);
              uVar80 = FloatVectorMult(uVar80,0x3f0000003f000000,2,0x20);
              value = (UISliderItem *)0x0;
              unaff_d10 = FloatVectorSub(uVar78,uVar80,2,0x20);
              unaff_r10 = extraout_r0;
              do {
                method_00 = (BattleHUD *)0x0;
                if ((int)pWVar21->lastAttackTime <= (int)value) {
                  return;
                }
                if ((UISliderItem *)pWVar21->lastAttackTime <= value) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (0x50 < (int)(&((UnityEngine_Rect *)&pWVar21->hitParticles)->m_XMin)[(int)value])
                {
                  unaff_r11 = (UIProps *)func_0x00e919f4(*(undefined4 *)puVar14);
                  UIProps.UIPropsIcon::_ctor((UIProps_UIPropsIcon *)unaff_r11,(void *)0x0);
                  pUVar39 = (UISliderItem *)func_0x00e919f4(*(undefined4 *)puVar43);
                  __this_06.m_YMin = (float)extraout_var_01._0_4_;
                  __this_06.m_Width = (float)extraout_var_01._4_4_;
                  __this_06.m_Height = (float)extraout_var_01._8_4_;
                  __this_06.m_XMin = extraout_s0;
                  UIImage::_ctor((UIImage *)pUVar39,(void *)0x0);
                  if (unaff_r11 != (UIProps *)0x0) {
                    unaff_r11->m_propsLst = pUVar39;
                  }
                  unaff_r5 = pWVar21;
                  pBVar20 = __this;
                  if (unaff_r11 == (UIProps *)0x0 || pUVar39 == (UISliderItem *)0x0) break;
                  UIImage::AddObject((UIImage *)pUVar39,(UnitUI *)pWVar40,(uint)__this->frameIdx,
                                     0x10,(void *)0x0);
                  pUVar41 = unaff_r11->m_propsLst;
                  __this_07.m_XMin = UnityEngine.Rect::get_y(__this_06,(UISliderItem *)&lStack_58);
                  __this_07.m_YMin = (float)extraout_var_02._0_4_;
                  __this_07.m_Width = (float)extraout_var_02._4_4_;
                  __this_07.m_Height = (float)extraout_var_02._8_4_;
                  __this_08.m_XMin =
                       UnityEngine.Rect::get_width(__this_07,(UISliderItem *)&lStack_58);
                  __this_08.m_YMin = (float)extraout_var_03._0_4_;
                  __this_08.m_Width = (float)extraout_var_03._4_4_;
                  __this_08.m_Height = (float)extraout_var_03._8_4_;
                  __this_09.m_XMin =
                       UnityEngine.Rect::get_height(__this_08,(UISliderItem *)&lStack_58);
                  __this_09.m_YMin = (float)extraout_var_04._0_4_;
                  __this_09.m_Width = (float)extraout_var_04._4_4_;
                  __this_09.m_Height = (float)extraout_var_04._8_4_;
                  pUStack_98 = pUVar23;
                  pPStack_94 = pPVar34;
                  pUStack_90 = pUVar26;
                  pPStack_8c = pPVar74;
                  UnityEngine.Rect::_ctor
                            (__this_09,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),
                             (float)extraout_d3,(float)((ulonglong)extraout_d3 >> 0x20),&pUStack_98)
                  ;
                  unaff_r5 = (Weapon *)0x0;
                  pUVar39 = (UISliderItem *)&lStack_58;
                  method_00 = extraout_r0_02;
                  pBVar20 = extraout_r0_03;
                  unaff_r10 = (UISliderItem *)0x0;
                  if (pUVar41 == (UIImage *)0x0) break;
                  UIImage::set_Rect(pUVar41,__this_09,pUStack_98);
                  unaff_r5 = (Weapon *)func_0x00e919f4(*(undefined4 *)puVar43);
                  UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
                  method_00 = (BattleHUD *)0x0;
                  *(Weapon **)&unaff_r11->m_state = unaff_r5;
                  if ((UISliderItem *)pWVar21->lastAttackTime <= value) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  pUVar39 = value;
                  pBVar20 = __this;
                  if (unaff_r5 == (Weapon *)0x0) break;
                  UIImage::AddObject((UIImage *)unaff_r5,pUVar19,1,
                                     (int)(&((UnityEngine_Rect *)&pWVar21->hitParticles)->m_XMin)
                                          [(int)value] + -0x52,(void *)0x0);
                  unaff_r10 = value;
                  if (unaff_r11->m_propsLst == (UIImage *)0x0) break;
                  pUVar39 = *(UISliderItem **)&unaff_r11->m_state;
                  UVar48 = UIImage::get_Rect((UIImage *)(auStack_b8 + 0x10),unaff_r11->m_propsLst);
                  if (pUVar39 == (UISliderItem *)0x0) break;
                  UIImage::set_Rect((UIImage *)pUVar39,UVar48,(void *)auStack_b8._16_4_);
                  if (unaff_r11->m_propsLst == (UIImage *)0x0) break;
                  unaff_r5 = *(Weapon **)&unaff_r11->m_state;
                  UVar48 = UIImage::get_Rect((UIImage *)auStack_b8,unaff_r11->m_propsLst);
                  lStack_68 = auStack_b8._0_8_;
                  pUStack_60 = (UserState *)auStack_b8._8_4_;
                  pPStack_5c = (Player *)auStack_b8._12_4_;
                  UnityEngine.Rect::get_width(UVar48,&lStack_68);
                  pUVar39 = extraout_r0_04;
                  if (unaff_r11->m_propsLst == (UIImage *)0x0) break;
                  UVar48 = UIImage::get_Rect((UIImage *)(auStack_e0 + 0x18),unaff_r11->m_propsLst);
                  lStack_78 = auStack_e0._24_8_;
                  pUStack_70 = (UserState *)auStack_e0._32_4_;
                  pPStack_6c = (Player *)auStack_e0._36_4_;
                  auVar49._0_4_ = UnityEngine.Rect::get_height(UVar48,&lStack_78);
                  auVar49._4_12_ = extraout_var_05;
                  method_00 = (BattleHUD *)0x0;
                  auStack_e0._20_4_ = 0.0;
                  auStack_e0._16_4_ = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar49._0_8_,extraout_var_05._4_4_,extraout_var_05._8_4_,
                             auStack_e0 + 0x10);
                  pUVar39 = extraout_r0_04;
                  if (unaff_r5 == (Weapon *)0x0) break;
                  UIImage::SetSize((UIImage *)unaff_r5,auVar49._0_8_,(void *)auStack_e0._16_4_);
                  pUVar39 = value;
                  if (unaff_r11->m_propsLst == (UIImage *)0x0) break;
                  UVar48 = UIImage::get_Rect((UIImage *)auStack_e0,unaff_r11->m_propsLst);
                  UIProps.UIPropsIcon::set_Rect
                            ((UIProps_UIPropsIcon *)unaff_r11,UVar48,(void *)auStack_e0._0_4_);
                  UIControl::set_Visible((UIControl *)unaff_r11,true,(void *)0x0);
                  UIControl::set_Enable((UIControl *)unaff_r11,true,(void *)0x0);
                  UIControl::set_Id((UIControl *)unaff_r11,(int)value,(void *)0x0);
                  if (__this->useProps == (UIProps *)0x0) break;
                  func_0x00e97d5c(&pUStack_48,0x11);
                  __this_10.m_XMin = (float)(*pUStack_44->klass)(pUStack_48,unaff_r11);
                  __this_10.m_YMin = (float)extraout_var_06._0_4_;
                  __this_10.m_Width = (float)extraout_var_06._4_4_;
                  __this_10.m_Height = (float)extraout_var_06._8_4_;
                  UnityEngine.Rect::get_width(__this_10,&lStack_58);
                  unaff_d10 = FloatVectorAdd(unaff_d10,CONCAT44(extraout_r0_05,extraout_r0_05),2);
                }
                value = (UISliderItem *)((int)&value->klass + 1);
              } while( true );
            }
          }
        }
      }
    }
  }
  pUVar22 = (UIImage *)func_0x00e899f0();
  pUStack_124 = (UIClickButton *)0x21d1c3;
  pUVar41 = (UIImage *)&cRam0141e6e0;
  pUStack_160 = pUVar23;
  pPStack_15c = pPVar34;
  pUStack_158 = pUVar26;
  pPStack_154 = pPVar74;
  uStack_150 = unaff_d10;
  pBStack_140 = pBVar20;
  pUStack_13c = unaff_r10;
  pUStack_138 = unaff_r11;
  pUStack_134 = pUVar39;
  pWStack_130 = unaff_r5;
  pBStack_12c = method_00;
  pUStack_128 = (UIProps *)(alStack_88 + 0x10);
  if (cRam0141e6e0 == '\0') {
    uVar17 = func_0x00e8e7f8(0x3d3);
    *(undefined4 *)PTR_DAT_0127ef88 = uVar17;
    uVar17 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar17;
    uVar17 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
    cRam0141e6e0 = '\x01';
  }
  pvVar71 = (void *)0x0;
  uVar36 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fVar46 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar75 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_178 = (ulonglong)uVar36 << 0x20;
  fStack_16c = fVar75;
  fStack_170 = fVar46;
  pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar18 != (Res2DManager *)0x0) {
    pUVar41 = pRVar18->vUI;
  }
  if (pRVar18 != (Res2DManager *)0x0 && pUVar41 != (UIImage *)0x0) {
    if (pUVar41->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pWVar40 = (Weapon *)(pUVar41->m_Rect).m_XMin;
    pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar18 != (Res2DManager *)0x0) {
      pUVar41 = pRVar18->vUI;
    }
    unaff_r5 = pWVar40;
    if (pRVar18 != (Res2DManager *)0x0 && pUVar41 != (UIImage *)0x0) {
      if ((uint)pUVar41->m_Id < 0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pUVar22[1].klass != (UISliderItem *)0x0) {
        pUVar19 = (UnitUI *)pUVar41[1].m_ClipRect.m_XMin;
        UISliderItem::Clear(pUVar22[1].klass,(void *)0x0);
        if (((Player *)pUVar22->m_Id != (Player *)0x0) &&
           (pUVar23 = Player::GetWeaponList((Player *)pUVar22->m_Id,(void *)0x0), pUVar41 = pUVar23,
           pUVar23 != (UIImage *)0x0)) {
          func_0x00e97d5c(&pUStack_168,0x14,pUVar23);
          iVar24 = (*pUStack_164->klass)(pUStack_168);
          uVar25 = iVar24 - 1;
          if (uVar25 < 5) {
            pWVar21 = *(Weapon **)(&UNK_011996c0 + uVar25 * 4);
            method_01 = *(UIImage **)(&UNK_011996a0 + uVar25 * 4);
          }
          else {
            func_0x00e97d5c(&pUStack_168,0x14,pUVar23);
            pWVar21 = (Weapon *)(*pUStack_164->klass)(pUStack_168);
            method_01 = (UIImage *)0x438e8000;
          }
          puVar14 = PTR_DAT_0127ef88;
          puVar43 = PTR_DAT_0127d3a0;
          unaff_d10._0_4_ = method_01;
          if (0 < (int)pWVar21) {
            pBVar20 = (BattleHUD *)0x0;
            do {
              pUVar41 = (UIImage *)0x0;
              __this_00 = (UIPanelX *)func_0x00e919f4(*(undefined4 *)puVar14);
              UISliderItem.UIGunIcon::_ctor(__this_00,(void *)0x0);
              unaff_r5 = (Weapon *)func_0x00e919f4(*(undefined4 *)puVar43);
              UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
              if (__this_00 != (UIPanelX *)0x0) {
                __this_00[1].klass = unaff_r5;
              }
              if (__this_00 == (UIPanelX *)0x0 || unaff_r5 == (Weapon *)0x0) goto LAB_0021d6d8;
              UIImage::AddObject((UIImage *)unaff_r5,(UnitUI *)pWVar40,
                                 (uint)(byte)pUVar22[1].m_TouchFingerId,8,(void *)0x0);
              unaff_r5 = __this_00[1].klass;
              if (unaff_r5 == (Weapon *)0x0) goto LAB_0021d6d8;
              UVar48 = UIImage::GetObjectRect((UIImage *)(auStack_198 + 0x10),unaff_r5);
              UIImage::set_Rect((UIImage *)unaff_r5,UVar48,(void *)auStack_198._16_4_);
              if (__this_00[1].klass == (UIControl *)0x0) goto LAB_0021d6d8;
              UIControl::set_Visible(__this_00[1].klass,false,(void *)0x0);
              pUVar41 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar43);
              UIImage::_ctor(pUVar41,(void *)0x0);
              method_00 = (BattleHUD *)&pUStack_168;
              __this_00[1].monitor = pUVar41;
              func_0x00e97d5c(method_00,0x14,pUVar23);
              pUVar41 = (UIImage *)(*pUStack_164->klass)(pUStack_168);
              func_0x00e97d5c(method_00,0x1f,pUVar23);
              uVar17 = ___modsi3(pBVar20,pUVar41);
              unaff_r5 = (Weapon *)(*pUStack_164->klass)(pUStack_168,uVar17);
              __this_00[1].m_Rect.m_YMin = (float)unaff_r5;
              if (unaff_r5 == (Weapon *)0x0) goto LAB_0021d6d8;
              pUVar41 = __this_00[1].monitor;
              iVar24 = Weapon::GetGunID(unaff_r5,(void *)0x0);
              if (pUVar41 == (UIImage *)0x0) goto LAB_0021d6d8;
              UIImage::AddObject(pUVar41,pUVar19,0,iVar24,(void *)0x0);
              if (__this_00[1].klass == (void *)0x0) goto LAB_0021d6d8;
              pUVar41 = __this_00[1].monitor;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_198,__this_00[1].klass);
              if (pUVar41 == (UIImage *)0x0) goto LAB_0021d6d8;
              method_00 = (BattleHUD *)0x0;
              UIImage::set_Rect(pUVar41,UVar48,(void *)auStack_198._0_4_);
              if (__this_00[1].monitor == (UIControl *)0x0) goto LAB_0021d6d8;
              UIControl::set_Visible(__this_00[1].monitor,false,(void *)0x0);
              pUVar41 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar43);
              UIImage::_ctor(pUVar41,(void *)0x0);
              __this_00[1].m_Parent = pUVar41;
              iVar24 = Weapon::get_GunID(unaff_r5,(void *)0x0);
              if (iVar24 == 0x15) {
                *(undefined1 *)&__this_00[1].m_Id = 1;
                if (__this_00[1].m_Parent == (UIImage *)0x0) goto LAB_0021d6d8;
                UIImage::AddObject(__this_00[1].m_Parent,pUVar19,0,0x27,(void *)0x0);
                pUVar41 = pUVar22;
                if (__this_00[1].klass == (void *)0x0) goto LAB_0021d6d8;
                __this_04 = __this_00[1].m_Parent;
                UVar48 = UIImage::get_Rect((UIImage *)(auStack_1b8 + 0x10),__this_00[1].klass);
                if (__this_04 == (UIImage *)0x0) goto LAB_0021d6d8;
                method_00 = (BattleHUD *)0x0;
                UIImage::set_Rect(__this_04,UVar48,(void *)auStack_1b8._16_4_);
                if (__this_00[1].m_Parent == (UIControl *)0x0) goto LAB_0021d6d8;
                UIControl::set_Visible(__this_00[1].m_Parent,false,(void *)0x0);
              }
              method_00 = (BattleHUD *)0x0;
              pUVar26 = (UserState *)(pUVar22->m_Rect).m_XMin;
              if (pUVar26 == (UserState *)0x0) goto LAB_0021d6d8;
              iVar24 = UserState::GetWeaponBagIndex(pUVar26,unaff_r5,(void *)0x0);
              UIControl::set_Id((UIControl *)__this_00,iVar24,(void *)0x0);
              pUVar41 = (UIImage *)0x0;
              if (pUVar22[1].klass == (void *)0x0) goto LAB_0021d6d8;
              func_0x00e97d5c(&pUStack_168,0x11);
              (*pUStack_164->klass)(pUStack_168,__this_00);
              pBVar20 = (BattleHUD *)((int)&pBVar20->klass + 1);
            } while ((int)pBVar20 < (int)pWVar21);
          }
          unaff_r5 = pWVar21;
          if (pWVar40 != (Weapon *)0x0) {
            __this_11 = UnitUI::GetModulePositionRect
                                  ((UnitUI *)auStack_1b8,(int)pWVar40,0,
                                   (uint)(byte)pUVar22[1].m_TouchFingerId,(void *)0x8);
            lStack_178 = auStack_1b8._0_8_;
            fStack_170 = (float)auStack_1b8._8_4_;
            fStack_16c = (float)auStack_1b8._12_4_;
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              __this_11.m_XMin = (float)func_0x00e97f1c();
              __this_11.m_YMin = (float)extraout_var_07._0_4_;
              __this_11.m_Width = (float)extraout_var_07._4_4_;
              __this_11.m_Height = (float)extraout_var_07._8_4_;
            }
            bVar15 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
            if (bVar15) {
              iVar24 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
              __this_12.m_XMin = UnityEngine.Rect::get_y(__this_11,&lStack_178);
              __this_12.m_YMin = (float)extraout_var_08._0_4_;
              __this_12.m_Width = (float)extraout_var_08._4_4_;
              __this_12.m_Height = (float)extraout_var_08._8_4_;
              __this_13.m_XMin = UnityEngine.Rect::get_width(__this_12,&lStack_178);
              __this_13.m_YMin = (float)extraout_var_09._0_4_;
              __this_13.m_Width = (float)extraout_var_09._4_4_;
              __this_13.m_Height = (float)extraout_var_09._8_4_;
              UnityEngine.Rect::get_height(__this_13,&lStack_178);
              __this_11._8_8_ = extraout_var_10._4_8_;
              __this_11._0_8_ = FixedToFP(CONCAT44(iVar24 + -0x7b,iVar24 + -0x7b),0,0,0,0x20);
              UnityEngine.Rect::_ctor
                        (__this_11,(float)extraout_d2_00,(float)((ulonglong)extraout_d2_00 >> 0x20),
                         (float)extraout_d3_00,(float)((ulonglong)extraout_d3_00 >> 0x20),
                         &lStack_178);
            }
            method_00 = (BattleHUD *)&lStack_178;
            fVar45 = UnityEngine.Rect::get_height(__this_11,method_00);
            __this_14.m_XMin =
                 UnityEngine.Mathf::Clamp
                           ((void *)0x0,fVar45,extraout_var_11._0_4_,extraout_var_11._4_4_,method_01
                           );
            __this_14.m_YMin = (float)extraout_var_12._0_4_;
            __this_14.m_Width = (float)extraout_var_12._4_4_;
            __this_14.m_Height = (float)extraout_var_12._8_4_;
            uVar78 = FPToFixed(CONCAT44(extraout_r0_06,extraout_r0_06),0,0,3,0x20);
            pUVar39 = pUVar22[1].klass;
            __this_15.m_XMin = UnityEngine.Rect::get_x(__this_14,method_00);
            __this_15.m_YMin = (float)extraout_var_13._0_4_;
            __this_15.m_Width = (float)extraout_var_13._4_4_;
            __this_15.m_Height = (float)extraout_var_13._8_4_;
            __this_16.m_XMin = UnityEngine.Rect::get_y(__this_15,method_00);
            __this_16.m_YMin = (float)extraout_var_14._0_4_;
            __this_16.m_Width = (float)extraout_var_14._4_4_;
            __this_16.m_Height = (float)extraout_var_14._8_4_;
            UnityEngine.Rect::get_height(__this_16,method_00);
            unaff_d10 = FixedToFP(uVar78,0,0,0,0x20);
            uVar80 = FloatVectorMult(CONCAT44(extraout_r0_09,extraout_r0_09),0x3f0000003f000000,2,
                                     0x20);
            uVar78 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
            uVar80 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar80,2);
            __this_17._8_8_ = extraout_var_15._4_8_;
            __this_17._0_8_ = FloatVectorSub(uVar80,uVar78,2,0x20);
            pUVar41 = (UIImage *)__this_17._0_8_;
            auVar50._0_4_ = UnityEngine.Rect::get_width(__this_17,method_00);
            auVar50._4_12_ = extraout_var_16;
            __this_18._0_8_ = auVar50._0_8_;
            __this_18._8_8_ = extraout_var_16._4_8_;
            pvStack_1c8 = pvVar71;
            uStack_1c4 = uVar36;
            fStack_1c0 = fVar46;
            fStack_1bc = fVar75;
            UnityEngine.Rect::_ctor
                      (__this_18,(float)extraout_d2_01,(float)((ulonglong)extraout_d2_01 >> 0x20),
                       (float)extraout_d3_01,(float)((ulonglong)extraout_d3_01 >> 0x20),&pvStack_1c8
                      );
            pBVar20 = extraout_r0_07;
            if (pUVar39 != (UISliderItem *)0x0) {
              UISliderItem::SetClipRect(pUVar39,__this_18,pvStack_1c8);
              if ((int)pWVar21 < 2) {
                return;
              }
              if (pUVar22[1].klass != (UISliderItem *)0x0) {
                uVar78 = FixedToFP(CONCAT44((int)pWVar21 * 0x3e,(int)pWVar21 * 0x3e),0,0,0,0x20);
                rct.m_XMin = __this_18.m_Height;
                rct.m_YMin = (undefined4)extraout_d2_02;
                rct.m_Width = (undefined4)((ulonglong)extraout_d2_02 >> 0x20);
                rct.m_Height = (undefined4)extraout_d3_02;
                UISliderItem::SetScroller
                          (pUVar22[1].klass,(float)uVar78,(float)((ulonglong)uVar78 >> 0x20),
                           __this_18.m_Width,rct,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0021d6d8:
  uVar78 = func_0x00e899f0();
  puVar27 = (undefined2 *)uVar78;
  *puVar27 = (short)uVar78;
  puVar43 = (undefined *)((uint)method_00 & ~(uint)((ulonglong)uVar78 >> 0x20));
  uStackY_204 = 0x21d6dd;
  pPVar42 = (PlayerState *)&cRam0141e6e4;
  pUStackY_214 = pUVar41;
  pWStackY_210 = unaff_r5;
  puStackY_20c = puVar43;
  ppUStackY_208 = &pUStack_128;
  if (cRam0141e6e4 == '\0') {
    uVar17 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar17;
    cRam0141e6e4 = '\x01';
  }
  if (*(Player **)(puVar27 + 6) != (Player *)0x0) {
    pPVar42 = Player::get_State(*(Player **)(puVar27 + 6),(void *)0x0);
    puVar43 = PTR_DAT_0127cc68;
    iVar24 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar43;
    }
    if (pPVar42 == *(PlayerState **)(*(int *)(iVar24 + 0x50) + 0x1c)) {
      return;
    }
    if (*(Player **)(puVar27 + 6) != (Player *)0x0) {
      Player::get_State(*(Player **)(puVar27 + 6),(void *)0x0);
      if ((*(byte *)(*(int *)puVar43 + 0xad) & 1) == 0) {
        return;
      }
      if (*(int *)(*(int *)puVar43 + 0x60) == 0) {
        func_0x00e97f1c();
        return;
      }
      return;
    }
  }
  iVar24 = func_0x00e899f0();
  uStackY_218 = 0x21d77d;
  puStackY_228 = puVar27;
  pPStackY_224 = pPVar42;
  puStackY_220 = puVar43;
  pppUStackY_21c = &ppUStackY_208;
  if (cRam0141e6e8 == '\0') {
    uVar17 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar17;
    cRam0141e6e8 = '\x01';
  }
  if (*(Player **)(iVar24 + 0xc) != (Player *)0x0) {
    pPVar42 = Player::get_State(*(Player **)(iVar24 + 0xc),(void *)0x0);
    puVar43 = PTR_DAT_0127cc68;
    iVar28 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar28 = *(int *)puVar43;
    }
    if (pPVar42 == *(PlayerState **)(*(int *)(iVar28 + 0x50) + 0x10)) {
      return;
    }
    if (*(Player **)(iVar24 + 0xc) != (Player *)0x0) {
      pPVar42 = Player::get_State(*(Player **)(iVar24 + 0xc),(void *)0x0);
      iVar28 = *(int *)puVar43;
      if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar28 = *(int *)puVar43;
      }
      if (pPVar42 == *(PlayerState **)(*(int *)(iVar28 + 0x50) + 0x24)) {
        return;
      }
      if (*(Player **)(iVar24 + 0xc) != (Player *)0x0) {
        Player::get_State(*(Player **)(iVar24 + 0xc),(void *)0x0);
        if ((*(byte *)(*(int *)puVar43 + 0xad) & 1) == 0) {
          return;
        }
        if (*(int *)(*(int *)puVar43 + 0x60) == 0) {
          func_0x00e97f1c();
          return;
        }
        return;
      }
    }
  }
  piVar29 = (int *)func_0x00e899f0();
  uStackY_22c = 0x21d845;
  iStackY_234 = iVar24;
  ppppUStackY_230 = &pppUStackY_21c;
  if (((Player *)piVar29[3] == (Player *)0x0) ||
     (pWVar40 = Player::GetWeapon((Player *)piVar29[3],(void *)0x0), pWVar40 == (Weapon *)0x0))
  goto LAB_0021da88;
  func_0x00e97d5c(aiStackY_244 + 2,6);
  iVar24 = (*(code *)*puStackY_238)(aiStackY_244[2]);
  if (iVar24 == 0x11) {
LAB_0021d8ca:
    if ((Player *)piVar29[3] == (Player *)0x0) {
LAB_0021da88:
      func_0x00e899f0();
    }
    else {
      pIVar30 = Player::get_inputController((Player *)piVar29[3],(void *)0x0);
      pIVar31 = (InputInfo *)0x0;
      if (pIVar30 != (InputController *)0x0) {
        pIVar31 = pIVar30->inputInfo;
      }
      if (pIVar30 == (InputController *)0x0 || pIVar31 == (InputInfo *)0x0) goto LAB_0021da88;
      if (pIVar31->fire == false) {
        if ((Player *)piVar29[3] != (Player *)0x0) {
          bVar15 = Player::get_JustMakeAShoot((Player *)piVar29[3],(void *)0x0);
          if (bVar15) {
            if ((Player *)piVar29[3] != (Player *)0x0) {
              Player::set_JustMakeAShoot((Player *)piVar29[3],false,(void *)0x0);
              if ((Timer *)piVar29[0x16] != (Timer *)0x0) {
                Timer::Do((Timer *)piVar29[0x16],(void *)0x0);
                if ((UIControl *)piVar29[0x13] != (UIControl *)0x0) {
                  UIControl::set_Visible((UIControl *)piVar29[0x13],true,(void *)0x0);
                  pUVar32 = (UIControl *)piVar29[0x12];
                  if (pUVar32 == (UIControl *)0x0) {
                    func_0x00e899f0();
                    goto LAB_0021d950;
                  }
                  goto LAB_0021da7c;
                }
              }
            }
          }
          else {
LAB_0021d950:
            if ((Timer *)piVar29[0x16] != (Timer *)0x0) {
              bVar15 = Timer::Ready((Timer *)piVar29[0x16],(void *)0x0);
              pUVar32 = (UIControl *)piVar29[0x13];
              if (pUVar32 != (UIControl *)0x0) {
                if (!bVar15) {
LAB_0021da0a:
                  UIControl::set_Visible(pUVar32,true,(void *)0x0);
                  pUVar32 = (UIControl *)piVar29[0x12];
                  if (pUVar32 == (UIControl *)0x0) {
                    func_0x00e899f0();
                    goto LAB_0021da1a;
                  }
LAB_0021da7c:
                  bVar15 = false;
LAB_0021da7e:
                  UIControl::set_Visible(pUVar32,bVar15,(void *)0x0);
                  return;
                }
                UIControl::set_Visible(pUVar32,false,(void *)0x0);
                pUVar32 = (UIControl *)piVar29[0x12];
                if (pUVar32 != (UIControl *)0x0) goto LAB_0021d900;
              }
            }
          }
        }
        goto LAB_0021da88;
      }
      if ((UIControl *)piVar29[0x13] == (UIControl *)0x0) goto LAB_0021da88;
      UIControl::set_Visible((UIControl *)piVar29[0x13],false,(void *)0x0);
      pUVar32 = (UIControl *)piVar29[0x12];
      if (pUVar32 != (UIControl *)0x0) {
LAB_0021d900:
        bVar15 = true;
        goto LAB_0021da7e;
      }
    }
    func_0x00e899f0();
  }
  else {
    if (((Player *)piVar29[3] == (Player *)0x0) ||
       (pWVar40 = Player::GetWeapon((Player *)piVar29[3],(void *)0x0), pWVar40 == (Weapon *)0x0))
    goto LAB_0021da88;
    func_0x00e97d5c(aiStackY_244 + 2,6);
    iVar24 = (*(code *)*puStackY_238)(aiStackY_244[2]);
    if (iVar24 == 0x12) goto LAB_0021d8ca;
    if (((Player *)piVar29[3] == (Player *)0x0) ||
       (pWVar40 = Player::GetWeapon((Player *)piVar29[3],(void *)0x0), pWVar40 == (Weapon *)0x0))
    goto LAB_0021da88;
    func_0x00e97d5c(aiStackY_244 + 2,6);
    iVar24 = (*(code *)*puStackY_238)(aiStackY_244[2]);
    if (iVar24 == 0x29) goto LAB_0021d8ca;
    if ((Player *)piVar29[3] == (Player *)0x0) goto LAB_0021da88;
    pIVar30 = Player::get_inputController((Player *)piVar29[3],(void *)0x0);
    pIVar31 = (InputInfo *)0x0;
    if (pIVar30 != (InputController *)0x0) {
      pIVar31 = pIVar30->inputInfo;
    }
    if (pIVar30 == (InputController *)0x0 || pIVar31 == (InputInfo *)0x0) goto LAB_0021da88;
    if (pIVar31->fire == false) {
LAB_0021da1a:
      if ((UIControl *)piVar29[0x13] != (UIControl *)0x0) {
        UIControl::set_Visible((UIControl *)piVar29[0x13],false,(void *)0x0);
        pUVar32 = (UIControl *)piVar29[0x12];
        if (pUVar32 != (UIControl *)0x0) goto LAB_0021d900;
        func_0x00e899f0();
LAB_0021da32:
        if ((UIControl *)piVar29[0x13] != (UIControl *)0x0) {
          UIControl::set_Visible((UIControl *)piVar29[0x13],true,(void *)0x0);
          pUVar32 = (UIControl *)piVar29[0x12];
          if (pUVar32 != (UIControl *)0x0) goto LAB_0021da7c;
        }
      }
      goto LAB_0021da88;
    }
    if (((Player *)piVar29[3] == (Player *)0x0) ||
       (pWVar40 = Player::GetWeapon((Player *)piVar29[3],(void *)0x0), pWVar40 == (Weapon *)0x0))
    goto LAB_0021da88;
    Weapon::get_AttackFrequency(pWVar40,(void *)0x0);
    if (extraout_r0_10 <= 0.4) goto LAB_0021da32;
    if ((Player *)piVar29[3] == (Player *)0x0) goto LAB_0021da88;
    bVar15 = Player::get_JustMakeAShoot((Player *)piVar29[3],(void *)0x0);
    if (bVar15) {
      if ((Player *)piVar29[3] != (Player *)0x0) {
        Player::set_JustMakeAShoot((Player *)piVar29[3],false,(void *)0x0);
        if ((Timer *)piVar29[0x16] != (Timer *)0x0) {
          Timer::Do((Timer *)piVar29[0x16],(void *)0x0);
          if ((UIControl *)piVar29[0x13] != (UIControl *)0x0) {
            UIControl::set_Visible((UIControl *)piVar29[0x13],true,(void *)0x0);
            pUVar32 = (UIControl *)piVar29[0x12];
            if (pUVar32 != (UIControl *)0x0) goto LAB_0021da7c;
            pUVar32 = (UIControl *)func_0x00e899f0();
            goto LAB_0021da0a;
          }
        }
      }
      goto LAB_0021da88;
    }
    if ((Timer *)piVar29[0x16] == (Timer *)0x0) goto LAB_0021da88;
    bVar15 = Timer::Ready((Timer *)piVar29[0x16],(void *)0x0);
    pUVar32 = (UIControl *)piVar29[0x13];
    if (pUVar32 == (UIControl *)0x0) goto LAB_0021da88;
    if (bVar15) {
      UIControl::set_Visible(pUVar32,false,(void *)0x0);
      pUVar32 = (UIControl *)piVar29[0x12];
      if (pUVar32 != (UIControl *)0x0) goto LAB_0021d900;
      pUVar32 = (UIControl *)func_0x00e899f0();
    }
    UIControl::set_Visible(pUVar32,true,(void *)0x0);
    pUVar32 = (UIControl *)piVar29[0x12];
    if (pUVar32 != (UIControl *)0x0) goto LAB_0021da7c;
  }
  func_0x00e899f0();
  iVar24 = *piVar29;
  aiStackY_244[0] = piVar29[4];
  aiStackY_244[1] = 0x21da95;
  puStackY_2ac = (undefined1 *)&pbStackY_560;
  __this_03 = &bRam0141e6ec;
  fVar45 = (float)(uint)bRam0141e6ec;
  puStackY_2bc = PTR____gxx_personality_sj0_0127c070;
  puStackY_2b8 = &UNK_0125b33c;
  puStackY_2b0 = &UNK_0021e3bf;
  piStackY_2b4 = aiStackY_244;
  pvStackY_2a0 = pvVar71;
  uStackY_29c = uVar36;
  fStackY_298 = fVar46;
  fStackY_294 = fVar75;
  uStackY_290 = unaff_d10;
  __Unwind_SjLj_Register(auStackY_2d4,&UNK_0021e3bf,piVar29[1],piVar29[2]);
  if (fVar45 == 0.0) {
    fVar45 = -NAN;
    iStackY_2d0 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x3d1);
    *(undefined4 *)PTR_DAT_0127ed70 = uVar17;
    iStackY_2d0 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    iStackY_2d0 = 0xffffffff;
    uVar17 = func_0x00e8e864(0x800001ef);
    *(undefined4 *)PTR_DAT_0127edf4 = uVar17;
    iStackY_2d0 = 0xffffffff;
    uVar17 = func_0x00e8e864(0x800001f0);
    *(undefined4 *)PTR_DAT_0127ed50 = uVar17;
    iStackY_2d0 = 0xffffffff;
    uVar17 = func_0x00e8e864(0x800001f1);
    *(undefined4 *)PTR_DAT_0127ed30 = uVar17;
    bRam0141e6ec = 1;
  }
  pvVar71 = (void *)0x0;
  pvVar72 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar73 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pbVar76 = *(byte **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStackY_2ec = ZEXT48(pvVar72) << 0x20;
  uStackY_2e4 = CONCAT44(pbVar76,pvVar73);
  lStackY_2fc = ZEXT48(pvVar72) << 0x20;
  pbStackY_2f0 = pbVar76;
  pvStackY_2f4 = pvVar73;
  lStackY_30c = ZEXT48(pvVar72) << 0x20;
  pbStackY_300 = pbVar76;
  pvStackY_304 = pvVar73;
  lStackY_31c = ZEXT48(pvVar72) << 0x20;
  pbStackY_310 = pbVar76;
  pvStackY_314 = pvVar73;
  lStackY_32c = ZEXT48(pvVar72) << 0x20;
  pbStackY_320 = pbVar76;
  pvStackY_324 = pvVar73;
  lStackY_33c = ZEXT48(pvVar72) << 0x20;
  pbStackY_330 = pbVar76;
  pvStackY_334 = pvVar73;
  lStackY_34c = ZEXT48(pvVar72) << 0x20;
  pbStackY_340 = pbVar76;
  pvStackY_344 = pvVar73;
  lStackY_35c = ZEXT48(pvVar72) << 0x20;
  pbStackY_350 = pbVar76;
  pvStackY_354 = pvVar73;
  lStackY_36c = ZEXT48(pvVar72) << 0x20;
  pbStackY_360 = pbVar76;
  pvStackY_364 = pvVar73;
  lStackY_37c = ZEXT48(pvVar72) << 0x20;
  pbStackY_370 = pbVar76;
  pvStackY_374 = pvVar73;
  if (*(int *)(iVar24 + 0x5c) == 0) {
LAB_0021e4be:
    uVar44 = 1;
    uVar16 = 1;
    iStackY_2d0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    __this_03 = (byte *)0xffffffff;
    iStackY_2d0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_2dc,0x14);
    iStackY_2d0 = 0xffffffff;
    iVar28 = (*(code *)*puStackY_2d8)(uStackY_2dc);
    auVar13._12_4_ = 0;
    auVar13._0_12_ = extraout_var_17;
    __this_19 = (UnityEngine_Rect)(auVar13 << 0x20);
    if (iVar28 == 0) {
LAB_0021e49a:
      __Unwind_SjLj_Unregister(auStackY_2d4);
      return;
    }
    iStackY_508 = iVar24;
    if (*(void **)(iVar24 + 0x5c) == (void *)0x0) goto LAB_0021e4be;
    __this_03 = (byte *)&lStackY_38c;
    iStackY_2d0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(__this_03,*(void **)(iVar24 + 0x5c));
    lStackY_2ec = lStackY_38c;
    uStackY_2e4 = uStackY_384;
    puStackY_504 = (undefined4 *)PTR_DAT_0127ed30;
    puStackY_50c = (undefined4 *)PTR_DAT_0127ed50;
    while( true ) {
      iStackY_2d0 = 0x56;
      uVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&lStackY_2ec,(void *)*puStackY_504);
      if (!(bool)uVar16) break;
      iStackY_2d0 = 0x57;
      pUVar33 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&lStackY_2ec,(void *)*puStackY_50c);
      if (pUVar33 == (UnityEngine_GUILayoutEntry *)0x0) {
        iStackY_2d0 = 1;
        func_0x00e899f0();
        auVar1._12_4_ = 0;
        auVar1._0_12_ = extraout_var_21;
        __this_19 = (UnityEngine_Rect)(auVar1 << 0x20);
        pUVar33 = extraout_r1;
      }
      uVar78 = CONCAT44(pUVar33,pUVar33[1].minWidth);
      if (pUVar33[1].minWidth == 0.0) {
        iStackY_2d0 = 2;
        uVar78 = func_0x00e899f0();
        auVar2._12_4_ = 0;
        auVar2._0_12_ = extraout_var_22;
        __this_19 = (UnityEngine_Rect)(auVar2 << 0x20);
      }
      iStackY_500 = (int)((ulonglong)uVar78 >> 0x20);
      iStackY_2d0 = 3;
      UIControl::set_Visible((UIControl *)uVar78,true,(void *)0x0);
      pPVar34 = *(Player **)(iStackY_508 + 0xc);
      if (pPVar34 == (Player *)0x0) {
        iStackY_2d0 = 4;
        pPVar34 = (Player *)func_0x00e899f0();
        auVar3._12_4_ = 0;
        auVar3._0_12_ = extraout_var_23;
        __this_19 = (UnityEngine_Rect)(auVar3 << 0x20);
      }
      iStackY_2d0 = 5;
      bVar15 = Player::IsPowerUpCoolDown(pPVar34,*(int *)(iStackY_500 + 0x54),(void *)0x0);
      pUVar32 = *(UIControl **)(iStackY_500 + 0x3c);
      uVar36 = (uint)((ulonglong)unaff_d13 >> 0x20);
      if (bVar15) {
        if (pUVar32 == (UIControl *)0x0) {
          iStackY_2d0 = 6;
          pUVar32 = (UIControl *)func_0x00e899f0();
          auVar4._12_4_ = 0;
          auVar4._0_12_ = extraout_var_24;
          __this_19 = (UnityEngine_Rect)(auVar4 << 0x20);
        }
        iStackY_2d0 = 7;
        UIControl::set_Enable(pUVar32,true,(void *)0x0);
        if (*(char *)(iStackY_500 + 0x44) != '\0') {
          auVar51._4_12_ = __this_19._4_12_;
          auVar51._0_4_ = *(undefined4 *)(iStackY_500 + 0x48);
          uVar78 = FloatVectorAdd(auVar51._0_8_,CONCAT44(SUB84(unaff_d10,4),0x3e19999a),2);
          fVar46 = (float)uVar78;
          *(float *)(iStackY_500 + 0x48) = fVar46;
          iStackY_2d0 = 8;
          UnityEngine.Mathf::Min
                    ((void *)0x0,fVar46,(float)((ulonglong)uVar78 >> 0x20),(void *)fVar46);
          auVar52._8_8_ = extraout_var_18._4_8_;
          auVar52._4_4_ = extraout_r0_11;
          auVar52._0_4_ = extraout_r0_11;
          *(float *)(iStackY_500 + 0x48) = extraout_r0_11;
          if (0.0 <= extraout_r0_11) {
            *(undefined4 *)(iStackY_500 + 0x48) = 0x3f800000;
            auVar59._4_12_ = auVar52._4_12_;
            auVar59._0_4_ = *(undefined4 *)(iStackY_500 + 0x4c);
            auVar60._12_4_ = extraout_var_18._8_4_;
            auVar60._0_8_ = auVar59._0_8_;
            auVar60._8_4_ = *(undefined4 *)(iStackY_500 + 0x50);
            uVar78 = FPToFixed(auVar60._0_8_,0,0,3,0x20);
            pUStackY_510 = *(UIImage **)(iStackY_500 + 0x40);
            uVar80 = FPToFixed(auVar60._8_8_,0,0,3,0x20);
            uStackY_390 = 0;
            auVar61._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar78,0,0,0,0x20);
            pvStackY_394 = (void *)0x0;
            auVar61._8_8_ = FixedToFP(uVar80,0,0,0,0x20);
            iStackY_2d0 = 9;
            UnityEngine.Vector2::_ctor
                      (auVar61._0_8_,(float)auVar61._8_8_,(float)((ulonglong)auVar61._8_8_ >> 0x20),
                       &pvStackY_394);
            UVar47 = auVar61._0_8_;
            pUVar23 = pUStackY_510;
            if (pUStackY_510 == (UIImage *)0x0) {
              iStackY_2d0 = 10;
              auVar63._0_4_ = func_0x00e899f0();
              auVar63._4_12_ = extraout_var_31;
              UVar47 = auVar63._0_8_;
              pUVar23 = extraout_r3;
            }
            iStackY_2d0 = 0xb;
            UIImage::SetSize(pUVar23,UVar47,pvStackY_394);
            pUStackY_510 = *(UIImage **)(iStackY_500 + 0x40);
            iStackY_2d0 = 0xc;
            UnityEngine.Color::get_white(auStackY_3a4,(void *)0x0);
            iStackY_2d0 = 0xd;
            UnityEngine.Color::get_white(auStackY_3b4,(void *)0x0);
            unaff_d13 = (ulonglong)uVar36 << 0x20;
            iStackY_2d0 = 0xe;
            UnityEngine.Color::get_white(auStackY_3c4,(void *)0x0);
            iStackY_2d0 = 0xf;
            UVar56 = UnityEngine.Color::get_white(auStackY_3d4,(void *)0x0);
            auVar62._4_12_ = UVar56._4_12_;
            auVar62._0_4_ = pbStackY_3c8;
            iStackY_2d0 = 0x10;
            uStackY_55c = 0;
            pbStackY_560 = pbStackY_3c8;
            __this_19._0_8_ = auVar62._0_8_;
            __this_19._8_8_ = UVar56._8_8_;
            pvStackY_3e4 = pvVar71;
            pvStackY_3e0 = pvVar72;
            pvStackY_3dc = pvVar73;
            pbStackY_3d8 = pbVar76;
            UnityEngine.Color::_ctor
                      ((UnityEngine_Color)__this_19,(float)extraout_d2_06,
                       (float)((ulonglong)extraout_d2_06 >> 0x20),(float)extraout_d3_06,
                       (float)((ulonglong)extraout_d3_06 >> 0x20),&pvStackY_3e4);
            pUVar23 = pUStackY_510;
            if (pUStackY_510 == (UIImage *)0x0) {
              iStackY_2d0 = 0x11;
              pUVar23 = (UIImage *)func_0x00e899f0();
              __this_19.m_YMin = (float)extraout_var_34._0_4_;
              __this_19.m_Width = (float)extraout_var_34._4_4_;
              __this_19.m_Height = (float)extraout_var_34._8_4_;
              __this_19.m_XMin = extraout_s0_00;
            }
            __this_03 = pbStackY_3d8;
            iStackY_2d0 = 0x12;
            pbStackY_560 = pbStackY_3d8;
            uStackY_55c = 0;
            UIImage::SetColor(pUVar23,(UnityEngine_Color)__this_19,pvStackY_3e4);
            pUVar32 = *(UIControl **)(iStackY_500 + 0x40);
            if (pUVar32 == (UIControl *)0x0) {
              iStackY_2d0 = 0x13;
              pUVar32 = (UIControl *)func_0x00e899f0();
              auVar12._12_4_ = 0;
              auVar12._0_12_ = extraout_var_35;
              __this_19 = (UnityEngine_Rect)(auVar12 << 0x20);
            }
            iStackY_2d0 = 0x14;
            UIControl::set_Visible(pUVar32,false,(void *)0x0);
            *(undefined1 *)(iStackY_500 + 0x44) = 0;
          }
          else {
            pUVar32 = *(UIControl **)(iStackY_500 + 0x40);
            if (pUVar32 == (UIControl *)0x0) {
              iStackY_2d0 = 0x15;
              pUVar32 = (UIControl *)func_0x00e899f0();
              auVar10._12_4_ = 0;
              auVar10._0_12_ = extraout_var_30;
              auVar52 = auVar10 << 0x20;
            }
            iStackY_2d0 = 0x16;
            UIControl::set_Visible(pUVar32,true,(void *)0x0);
            __this_01 = *(UIControlVisible **)(iStackY_500 + 0x40);
            if (__this_01 == (UIControlVisible *)0x0) {
              iStackY_2d0 = 0x17;
              __this_01 = (UIControlVisible *)func_0x00e899f0();
              auVar11._12_4_ = 0;
              auVar11._0_12_ = extraout_var_32;
              auVar52 = auVar11 << 0x20;
            }
            iStackY_2d0 = 0x18;
            UIControlVisible::ClearClip(__this_01,(void *)0x0);
            auVar53._4_12_ = auVar52._4_12_;
            auVar53._0_4_ = *(undefined4 *)(iStackY_500 + 0x48);
            auVar54._12_4_ = auVar52._12_4_;
            auVar54._0_8_ = auVar53._0_8_;
            auVar54._8_4_ = *(undefined4 *)(iStackY_500 + 0x4c);
            uVar78 = FloatVectorMult(auVar54._8_8_,auVar54._0_8_,2,0x20);
            pUStackY_510 = *(UIImage **)(iStackY_500 + 0x40);
            uVar80 = FloatVectorMult(auVar54._0_8_,
                                     CONCAT44(extraout_s5,*(undefined4 *)(iStackY_500 + 0x50)),2,
                                     0x20);
            uStackY_3e8 = 0;
            uVar78 = FPToFixed(uVar78,0,0,3,0x20);
            pvStackY_3ec = (void *)0x0;
            uVar80 = FPToFixed(uVar80,0,0,3,0x20);
            iStackY_2d0 = 0x19;
            auVar55._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar78,0,0,0,0x20);
            auVar55._8_8_ = FixedToFP(uVar80,0,0,0,0x20);
            UnityEngine.Vector2::_ctor
                      (auVar55._0_8_,(float)auVar55._8_8_,(float)((ulonglong)auVar55._8_8_ >> 0x20),
                       &pvStackY_3ec);
            UVar47 = auVar55._0_8_;
            pUVar23 = pUStackY_510;
            if (pUStackY_510 == (UIImage *)0x0) {
              iStackY_2d0 = 0x1a;
              auVar64._0_4_ = func_0x00e899f0();
              auVar64._4_12_ = extraout_var_33;
              UVar47 = auVar64._0_8_;
              pUVar23 = extraout_r3_00;
            }
            iStackY_2d0 = 0x1b;
            UIImage::SetSize(pUVar23,UVar47,pvStackY_3ec);
            pUStackY_510 = *(UIImage **)(iStackY_500 + 0x40);
            iStackY_2d0 = 0x1c;
            UnityEngine.Color::get_white(auStackY_3fc,(void *)0x0);
            iStackY_2d0 = 0x1d;
            UnityEngine.Color::get_white(auStackY_40c,(void *)0x0);
            unaff_d13 = (ulonglong)uVar36 << 0x20;
            iStackY_2d0 = 0x1e;
            UnityEngine.Color::get_white(&UStackY_44c.m_ClipRect.m_Height,(void *)0x0);
            iStackY_2d0 = 0x1f;
            UVar56 = UnityEngine.Color::get_white(&UStackY_44c.m_Visible,(void *)0x0);
            auVar57._4_12_ = UVar56._4_12_;
            auVar57._0_4_ = UStackY_44c.m_ClipRect.m_Width;
            auVar58._0_8_ = auVar57._0_8_;
            uVar78 = FloatVectorAdd(auVar58._0_8_,0x3f8000003f800000,2);
            auVar58._12_4_ = UVar56.a;
            auVar58._8_4_ = *(undefined4 *)(iStackY_500 + 0x48);
            __this_19._8_8_ = auVar58._8_8_;
            __this_19._0_8_ = FloatVectorSub(uVar78,__this_19._8_8_,2,0x20);
            iStackY_2d0 = 0x20;
            uStackY_55c = 0;
            pbStackY_560 = (byte *)__this_19._0_8_;
            UStackY_44c.m_Rect.m_XMin = (float)pvVar71;
            UStackY_44c.m_Rect.m_YMin = (float)pvVar72;
            UStackY_44c.m_Rect.m_Width = (float)pvVar73;
            UStackY_44c.m_Rect.m_Height = (float)pbVar76;
            UnityEngine.Color::_ctor
                      ((UnityEngine_Color)__this_19,(float)extraout_d2_03,
                       (float)((ulonglong)extraout_d2_03 >> 0x20),(float)extraout_d3_03,
                       (float)((ulonglong)extraout_d3_03 >> 0x20),&UStackY_44c.m_Rect);
            pUVar23 = pUStackY_510;
            if (pUStackY_510 == (UIImage *)0x0) {
              iStackY_2d0 = 0x21;
              pUVar23 = (UIImage *)func_0x00e899f0();
              __this_19.m_YMin = (float)extraout_var_36._0_4_;
              __this_19.m_Width = (float)extraout_var_36._4_4_;
              __this_19.m_Height = (float)extraout_var_36._8_4_;
              __this_19.m_XMin = extraout_s0_01;
            }
            __this_03 = (byte *)UStackY_44c.m_Rect.m_Height;
            iStackY_2d0 = 0x22;
            pbStackY_560 = (byte *)UStackY_44c.m_Rect.m_Height;
            uStackY_55c = 0;
            UIImage::SetColor(pUVar23,(UnityEngine_Color)__this_19,(void *)UStackY_44c.m_Rect.m_XMin
                             );
          }
        }
      }
      else {
        if (pUVar32 == (UIControl *)0x0) {
          iStackY_2d0 = 0x23;
          pUVar32 = (UIControl *)func_0x00e899f0();
          auVar5._12_4_ = 0;
          auVar5._0_12_ = extraout_var_25;
          __this_19 = (UnityEngine_Rect)(auVar5 << 0x20);
        }
        iStackY_2d0 = 0x24;
        UIControl::set_Enable(pUVar32,false,(void *)0x0);
        pPVar34 = *(Player **)(iStackY_508 + 0xc);
        if (pPVar34 == (Player *)0x0) {
          iStackY_2d0 = 0x25;
          pPVar34 = (Player *)func_0x00e899f0();
          auVar6._12_4_ = 0;
          auVar6._0_12_ = extraout_var_26;
          __this_19 = (UnityEngine_Rect)(auVar6 << 0x20);
        }
        iStackY_2d0 = 0x26;
        pUVar23 = (UIImage *)Player::GetPowerTimer(pPVar34,*(int *)(iStackY_500 + 0x54),(void *)0x0)
        ;
        if (pUVar23 == (UIImage *)0x0) {
          iStackY_2d0 = 0x27;
          func_0x00e899f0();
          auVar7._12_4_ = 0;
          auVar7._0_12_ = extraout_var_27;
          __this_19 = (UnityEngine_Rect)(auVar7 << 0x20);
          pUVar23 = extraout_r1_00;
        }
        iStackY_2d0 = 0x28;
        pUStackY_510 = pUVar23;
        bVar15 = Timer::Ready((Timer *)pUVar23,(void *)0x0);
        if (bVar15) {
          uVar78 = CONCAT44(iStackY_500,*(int *)(iStackY_508 + 0xc));
          if (*(int *)(iStackY_508 + 0xc) == 0) {
            iStackY_2d0 = 0x3e;
            uVar78 = func_0x00e899f0();
            auVar8._12_4_ = 0;
            auVar8._0_12_ = extraout_var_28;
            __this_19 = (UnityEngine_Rect)(auVar8 << 0x20);
          }
          iStackY_2d0 = 0x3f;
          __this_02 = Player::GetPowerCDTimer
                                ((Player *)uVar78,*(int *)((int)((ulonglong)uVar78 >> 0x20) + 0x54),
                                 (void *)0x0);
          if (__this_02 == (Timer *)0x0) {
            iStackY_2d0 = 0x40;
            func_0x00e899f0();
            auVar9._12_4_ = 0;
            auVar9._0_12_ = extraout_var_29;
            __this_19 = (UnityEngine_Rect)(auVar9 << 0x20);
            __this_02 = extraout_r1_02;
          }
          iStackY_2d0 = 0x41;
          pTStackY_514 = __this_02;
          bVar15 = Timer::Ready(__this_02,(void *)0x0);
          if (!bVar15) {
            pUVar32 = *(UIControl **)(iStackY_500 + 0x40);
            if (pUVar32 == (UIControl *)0x0) {
              iStackY_2d0 = 0x42;
              pUVar32 = (UIControl *)func_0x00e899f0();
            }
            iStackY_2d0 = 0x43;
            UIControl::set_Visible(pUVar32,true,(void *)0x0);
            pvVar38 = *(void **)(iStackY_500 + 0x40);
            if (pvVar38 == (void *)0x0) {
              iStackY_2d0 = 0x44;
              func_0x00e899f0();
              pvVar38 = extraout_r1_05;
            }
            iStackY_2d0 = 0x45;
            UVar48 = UIImage::get_Rect((UIImage *)(auStackY_4bc + 0x10),pvVar38);
            lStackY_34c = auStackY_4bc._16_8_;
            pvStackY_344 = (void *)auStackY_4bc._24_4_;
            pbStackY_340 = (byte *)auStackY_4bc._28_4_;
            iStackY_2d0 = 0x46;
            UnityEngine.Rect::get_height(UVar48,&lStackY_34c);
            iStackY_2d0 = 0x47;
            uStackY_518 = extraout_r0_12;
            Timer::GetTimeSpan(pTStackY_514,(void *)0x0);
            iStackY_2d0 = 0x48;
            uStackY_51c = extraout_r0_13;
            Timer::GetTimeSpan((Timer *)pUStackY_510,(void *)0x0);
            iStackY_2d0 = 0x49;
            uStackY_520 = extraout_r0_14;
            Timer::GetInterval(pTStackY_514,(void *)0x0);
            iStackY_2d0 = 0x4a;
            pTStackY_514 = (Timer *)extraout_r0_15;
            Timer::GetInterval((Timer *)pUStackY_510,(void *)0x0);
            uVar80 = FloatVectorSub(CONCAT44(uStackY_51c,uStackY_51c),
                                    CONCAT44(uStackY_520,uStackY_520),2,0x20);
            pUVar23 = *(UIImage **)(iStackY_500 + 0x40);
            uVar78 = FloatVectorSub(CONCAT44(pTStackY_514,pTStackY_514),
                                    CONCAT44(extraout_r0_16,extraout_r0_16),2,0x20);
            uVar80 = FloatVectorMult(CONCAT44(uStackY_518,uStackY_518),uVar80,2,0x20);
            unaff_d13 = CONCAT44(uVar36,(float)uVar80 / (float)uVar78);
            if (pUVar23 == (UIImage *)0x0) {
              iStackY_2d0 = 0x4b;
              func_0x00e899f0();
              pUVar23 = extraout_r1_08;
            }
            iStackY_2d0 = 0x4c;
            pUStackY_510 = pUVar23;
            UVar48 = UIImage::get_Rect((UIImage *)auStackY_4bc,pUVar23);
            lStackY_35c = auStackY_4bc._0_8_;
            pvStackY_354 = (void *)auStackY_4bc._8_4_;
            pbStackY_350 = (byte *)auStackY_4bc._12_4_;
            iStackY_2d0 = 0x4d;
            UnityEngine.Rect::get_x(UVar48,&lStackY_35c);
            pvVar38 = *(void **)(iStackY_500 + 0x40);
            pTStackY_514 = extraout_r0_17;
            if (pvVar38 == (void *)0x0) {
              iStackY_2d0 = 0x4e;
              func_0x00e899f0();
              pvVar38 = extraout_r1_09;
            }
            iStackY_2d0 = 0x4f;
            UVar48 = UIImage::get_Rect((UIImage *)(auStackY_4dc + 0x10),pvVar38);
            lStackY_36c = auStackY_4dc._16_8_;
            pvStackY_364 = (void *)auStackY_4dc._24_4_;
            pbStackY_360 = (byte *)auStackY_4dc._28_4_;
            iStackY_2d0 = 0x50;
            UnityEngine.Rect::get_y(UVar48,&lStackY_36c);
            pvVar38 = *(void **)(iStackY_500 + 0x40);
            if (pvVar38 == (void *)0x0) {
              iStackY_2d0 = 0x51;
              func_0x00e899f0();
              pvVar38 = extraout_r1_10;
            }
            iStackY_2d0 = 0x52;
            UVar48 = UIImage::get_Rect((UIImage *)auStackY_4dc,pvVar38);
            lStackY_37c = auStackY_4dc._0_8_;
            pvStackY_374 = (void *)auStackY_4dc._8_4_;
            pbStackY_370 = (byte *)auStackY_4dc._12_4_;
            iStackY_2d0 = 0x53;
            UnityEngine.Rect::get_width(UVar48,&lStackY_37c);
            __this_19._8_8_ = extraout_var_19._4_8_;
            uVar67 = FPToFixed(unaff_d13,0,0,3,0x20);
            __this_19._0_8_ = FixedToFP((uVar67 << 0x20) + (uVar67 & 0xffffffff),0,0,0,0x20);
            iStackY_2d0 = 0x54;
            uStackY_55c = 0;
            pbStackY_560 = (byte *)__this_19._0_8_;
            pvStackY_4ec = pvVar71;
            pvStackY_4e8 = pvVar72;
            pvStackY_4e4 = pvVar73;
            pbStackY_4e0 = pbVar76;
            UnityEngine.Rect::_ctor
                      (__this_19,(float)extraout_d2_04,(float)((ulonglong)extraout_d2_04 >> 0x20),
                       (float)extraout_d3_04,(float)((ulonglong)extraout_d3_04 >> 0x20),
                       &pvStackY_4ec);
            iStackY_2d0 = 0x55;
            pbStackY_560 = pbStackY_4e0;
            uStackY_55c = 0;
            UIControlVisible::SetClip((UIControlVisible *)pUStackY_510,__this_19,pvStackY_4ec);
          }
          *(undefined1 *)(iStackY_500 + 0x44) = 1;
          *(undefined4 *)(iStackY_500 + 0x48) = 0x3f800000;
        }
        else {
          pvVar38 = *(void **)(iStackY_500 + 0x40);
          if (pvVar38 == (void *)0x0) {
            iStackY_2d0 = 0x29;
            func_0x00e899f0();
            pvVar38 = extraout_r1_01;
          }
          iStackY_2d0 = 0x2a;
          UVar48 = UIImage::get_Rect(&UStackY_44c,pvVar38);
          lStackY_2fc._0_4_ = UStackY_44c.klass;
          lStackY_2fc._4_4_ = UStackY_44c.monitor;
          pvStackY_2f4 = UStackY_44c.m_Parent;
          pbStackY_2f0 = (byte *)UStackY_44c.m_Id;
          iStackY_2d0 = 0x2b;
          UnityEngine.Rect::get_height(UVar48,&lStackY_2fc);
          iStackY_2d0 = 0x2c;
          pTStackY_514 = (Timer *)extraout_r0_18;
          Timer::GetTimeSpan((Timer *)pUStackY_510,(void *)0x0);
          iStackY_2d0 = 0x2d;
          uStackY_518 = extraout_r0_19;
          Timer::GetInterval((Timer *)pUStackY_510,(void *)0x0);
          pUVar32 = *(UIControl **)(iStackY_500 + 0x40);
          uVar78 = FloatVectorMult(CONCAT44(pTStackY_514,pTStackY_514),
                                   CONCAT44(uStackY_518,uStackY_518),2,0x20);
          unaff_d13 = CONCAT44(uVar36,(float)uVar78 / extraout_r0_20);
          if (pUVar32 == (UIControl *)0x0) {
            iStackY_2d0 = 0x2e;
            pUVar32 = (UIControl *)func_0x00e899f0();
          }
          iStackY_2d0 = 0x2f;
          UIControl::set_Visible(pUVar32,true,(void *)0x0);
          pUVar23 = *(UIImage **)(iStackY_500 + 0x40);
          if (pUVar23 == (UIImage *)0x0) {
            iStackY_2d0 = 0x30;
            func_0x00e899f0();
            pUVar23 = extraout_r1_03;
          }
          iStackY_2d0 = 0x31;
          pUStackY_510 = pUVar23;
          UVar48 = UIImage::get_Rect((UIImage *)(auStackY_46c + 0x10),pUVar23);
          lStackY_30c = auStackY_46c._16_8_;
          pvStackY_304 = (void *)auStackY_46c._24_4_;
          pbStackY_300 = (byte *)auStackY_46c._28_4_;
          iStackY_2d0 = 0x32;
          UnityEngine.Rect::get_x(UVar48,&lStackY_30c);
          pvVar38 = *(void **)(iStackY_500 + 0x40);
          pTStackY_514 = extraout_r0_21;
          if (pvVar38 == (void *)0x0) {
            iStackY_2d0 = 0x33;
            func_0x00e899f0();
            pvVar38 = extraout_r1_04;
          }
          iStackY_2d0 = 0x34;
          UVar48 = UIImage::get_Rect((UIImage *)auStackY_46c,pvVar38);
          lStackY_31c = auStackY_46c._0_8_;
          pvStackY_314 = (void *)auStackY_46c._8_4_;
          pbStackY_310 = (byte *)auStackY_46c._12_4_;
          iStackY_2d0 = 0x35;
          UnityEngine.Rect::get_y(UVar48,&lStackY_31c);
          pvVar38 = *(void **)(iStackY_500 + 0x40);
          if (pvVar38 == (void *)0x0) {
            iStackY_2d0 = 0x36;
            func_0x00e899f0();
            pvVar38 = extraout_r1_06;
          }
          iStackY_2d0 = 0x37;
          UVar48 = UIImage::get_Rect((UIImage *)(auStackY_48c + 0x10),pvVar38);
          lStackY_32c = auStackY_48c._16_8_;
          pvStackY_324 = (void *)auStackY_48c._24_4_;
          pbStackY_320 = (byte *)auStackY_48c._28_4_;
          iStackY_2d0 = 0x38;
          UnityEngine.Rect::get_width(UVar48,&lStackY_32c);
          pvVar38 = *(void **)(iStackY_500 + 0x40);
          if (pvVar38 == (void *)0x0) {
            iStackY_2d0 = 0x39;
            func_0x00e899f0();
            pvVar38 = extraout_r1_07;
          }
          iStackY_2d0 = 0x3a;
          UVar48 = UIImage::get_Rect((UIImage *)auStackY_48c,pvVar38);
          lStackY_33c = auStackY_48c._0_8_;
          pvStackY_334 = (void *)auStackY_48c._8_4_;
          pbStackY_330 = (byte *)auStackY_48c._12_4_;
          iStackY_2d0 = 0x3b;
          UnityEngine.Rect::get_height(UVar48,&lStackY_33c);
          __this_19._8_8_ = extraout_var_20._4_8_;
          uVar67 = FPToFixed(unaff_d13,0,0,3,0x20);
          uVar78 = FixedToFP((uVar67 << 0x20) + (uVar67 & 0xffffffff),0,0,0,0x20);
          iStackY_2d0 = 0x3c;
          __this_19._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_22,extraout_r0_22),uVar78,2,0x20);
          uStackY_55c = 0;
          pbStackY_560 = (byte *)__this_19._0_8_;
          pvStackY_49c = pvVar71;
          pvStackY_498 = pvVar72;
          pvStackY_494 = pvVar73;
          pbStackY_490 = pbVar76;
          UnityEngine.Rect::_ctor
                    (__this_19,(float)extraout_d2_05,(float)((ulonglong)extraout_d2_05 >> 0x20),
                     (float)extraout_d3_05,(float)((ulonglong)extraout_d3_05 >> 0x20),&pvStackY_49c)
          ;
          iStackY_2d0 = 0x3d;
          pbStackY_560 = pbStackY_490;
          uStackY_55c = 0;
          UIControlVisible::SetClip((UIControlVisible *)pUStackY_510,__this_19,pvStackY_49c);
        }
      }
    }
    pBVar20 = (BattleHUD *)0x0;
    fVar45 = 1.4013e-45;
    uVar44 = 0;
    iVar24 = -1;
    lStackY_4fc = lStackY_2ec;
    uStackY_4f4 = uStackY_2e4;
    iStackY_2d0 = 0xffffffff;
    iVar28 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed70);
    if (iVar28 != 0) {
      iStackY_2d0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_2dc,0,*(undefined4 *)PTR_DAT_0127c314);
      iStackY_2d0 = 0xffffffff;
      (*(code *)*puStackY_2d8)(uStackY_2dc);
      goto LAB_0021e49a;
    }
  }
  iStackY_2d0 = iVar24;
  func_0x00e899f0();
  iStackY_2d0 = 0xffffffff;
  func_0x001c50f0(pBVar20);
  iStackY_2d0 = 0xffffffff;
  puVar35 = (undefined4 *)__Unwind_SjLj_Resume();
  uVar68 = CONCAT44(extraout_s7,extraout_s6);
  uVar67 = CONCAT44(extraout_s5_00,extraout_s4);
  auVar66._4_12_ = extraout_var_37;
  auVar66._0_4_ = extraout_s0_02;
  piVar29 = extraout_s12;
  uVar17 = extraout_s13;
  if (!(bool)uVar16 || (bool)uVar44) {
    uVar36 = extraout_r2 >> 3;
    if (*(Player **)(uVar36 + 0xc) != (Player *)0x0) {
      uVar25 = Player::get_Hp(*(Player **)(uVar36 + 0xc),(void *)0x0);
      if (0x7fffffff < uVar25) {
        if (*(Player **)(uVar36 + 0xc) == (Player *)0x0) goto LAB_0021e534;
        Player::set_Hp(*(Player **)(uVar36 + 0xc),0,(void *)0x0);
      }
      pUVar37 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if ((*(Player **)(uVar36 + 0xc) != (Player *)0x0) &&
         (iVar24 = Player::get_Hp(*(Player **)(uVar36 + 0xc),(void *)0x0),
         pUVar37 != (UserStateUI *)0x0)) {
        pUVar37->mHp = iVar24;
        return;
      }
    }
LAB_0021e534:
    puVar35 = (undefined4 *)func_0x00e899f0();
    auVar65._4_12_ = extraout_var_38;
    auVar65._0_4_ = __this_03;
    uVar67 = CONCAT44(extraout_r2_00,extraout_r2_00);
    uVar68 = CONCAT44(extraout_r3_01,extraout_r3_01);
    auVar66._0_8_ = auVar65._0_8_;
    if (extraout_r2_00 == (float)__this_03) {
      uVar70 = FloatVectorSub(uVar68,CONCAT44(extraout_s13_00,aiStackY_244),2,0x20);
      uVar69 = FloatVectorAdd(uVar68,CONCAT44(extraout_s13_00,aiStackY_244),2);
      auVar66._12_4_ = fVar45;
      auVar66._8_4_ = fVar45;
      uVar68 = uVar70;
      uVar70 = uVar67;
      goto LAB_0021e622;
    }
    auVar66._12_4_ = fVar45;
    auVar66._8_4_ = fVar45;
    piVar29 = aiStackY_244;
    uVar17 = extraout_s13_00;
    if (extraout_r3_01 == fVar45) {
      uVar70 = FloatVectorSub(uVar67,CONCAT44(extraout_s13_00,aiStackY_244),2,0x20);
      uVar67 = FloatVectorAdd(uVar67,CONCAT44(extraout_s13_00,aiStackY_244),2);
      uVar69 = uVar68;
      goto LAB_0021e622;
    }
  }
  uVar78 = FloatVectorSub(uVar67,auVar66._0_8_,2,0x20);
  uVar80 = FloatVectorSub(uVar68,auVar66._8_8_,2,0x20);
  uVar82 = FloatVectorAdd(uVar68,uVar68,2);
  uVar79 = CONCAT44((int)((ulonglong)uVar78 >> 0x20),(float)uVar80 / (float)uVar78);
  uVar78 = FloatVectorMult(uVar67,uVar79,2,0x20);
  uVar80 = FloatVectorMult(uVar79,uVar79,2,0x20);
  uVar82 = FloatVectorMult(uVar82,uVar79,2,0x20);
  uVar77 = FloatVectorSub(uVar68,uVar78,2,0x20);
  uVar78 = FloatVectorSub(uVar77,uVar68,2,0x20);
  uVar81 = FloatVectorAdd(uVar77,uVar77,2);
  uVar80 = FloatVectorAdd(uVar80,0x3f8000003f800000,2);
  uVar84 = FloatVectorMult(uVar67,uVar67,2,0x20);
  uVar83 = FloatVectorMult(CONCAT44(uVar17,piVar29),CONCAT44(uVar17,piVar29),2,0x20);
  uVar78 = FloatVectorMult(uVar78,uVar78,2,0x20);
  uVar81 = FloatVectorMult(uVar79,uVar81,2,0x20);
  uVar78 = FloatVectorAdd(uVar84,uVar78,2);
  uVar82 = FloatVectorSub(uVar81,uVar82,2,0x20);
  uVar84 = FloatVectorAdd(uVar67,uVar67,2);
  uVar81 = FloatVectorMult(uVar80,0xc0800000c0800000,2,0x20);
  uVar78 = FloatVectorSub(uVar78,uVar83,2,0x20);
  uVar82 = FloatVectorSub(uVar82,uVar84,2,0x20);
  uVar78 = FloatVectorMult(uVar81,uVar78,2,0x20);
  uVar81 = FloatVectorMult(uVar82,uVar82,2,0x20);
  uVar78 = FloatVectorAdd(uVar81,uVar78,2);
  uVar81 = FloatVectorNeg(uVar82,2,2);
  uVar78 = CONCAT44((int)((ulonglong)uVar78 >> 0x20),SQRT((float)uVar78));
  uVar82 = FloatVectorSub(uVar78,uVar82,2,0x20);
  uVar78 = FloatVectorSub(uVar81,uVar78,2,0x20);
  uVar67 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar78 >> 0x20),(float)uVar78 / (float)uVar80),
                           0x3f0000003f000000,2,0x20);
  uVar70 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar82 >> 0x20),(float)uVar82 / (float)uVar80),
                           0x3f0000003f000000,2,0x20);
  uVar80 = FloatVectorMult(uVar79,uVar67,2,0x20);
  uVar78 = FloatVectorMult(uVar79,uVar70,2,0x20);
  uVar69 = FloatVectorAdd(uVar77,uVar80,2);
  uVar68 = FloatVectorAdd(uVar77,uVar78,2);
LAB_0021e622:
  uVar78 = FloatVectorSub(uVar70,auVar66._0_8_,2,0x20);
  uVar80 = FloatVectorSub(uVar68,auVar66._8_8_,2,0x20);
  uVar79 = FloatVectorSub(uVar67,auVar66._0_8_,2,0x20);
  uVar82 = FloatVectorSub(uVar69,auVar66._8_8_,2,0x20);
  uVar78 = FloatVectorMult(uVar78,uVar78,2,0x20);
  uVar80 = FloatVectorMult(uVar80,uVar80,2,0x20);
  uVar79 = FloatVectorMult(uVar79,uVar79,2,0x20);
  uVar82 = FloatVectorMult(uVar82,uVar82,2,0x20);
  uVar78 = FloatVectorAdd(uVar80,uVar78,2);
  uVar80 = FloatVectorAdd(uVar82,uVar79,2);
  if ((float)uVar78 < (float)uVar80) {
    uVar67 = uVar70 & 0xffffffff;
    uVar69 = uVar68 & 0xffffffff;
  }
  *puVar35 = (int)uVar67;
  puVar35[1] = (int)uVar69;
  return;
}
