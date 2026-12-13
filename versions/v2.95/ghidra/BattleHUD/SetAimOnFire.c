// BattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BattleHUD__SetAimOnFire (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x218b00

/* WARNING: Instruction at (ram,0x0021e5b8) overlaps instruction at (ram,0x0021e5b6)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::SetAimOnFire(BattleHUD *__this,void *method)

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
  Weapon *pWVar19;
  int iVar20;
  UIProps *extraout_r0;
  UserState *extraout_r0_00;
  UIClickButton *extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float *pfVar21;
  UnitUI *pUVar22;
  float *pfVar23;
  BattleHUD *extraout_r0_04;
  BattleHUD *extraout_r0_05;
  UserState *extraout_r0_06;
  UserState *pUVar24;
  float *extraout_r0_07;
  float *extraout_r0_08;
  BattleHUD *extraout_r0_09;
  undefined4 extraout_r0_10;
  UIImage *pUVar25;
  UIImage *pUVar26;
  uint uVar27;
  UIPanelX *__this_00;
  UserState *__this_01;
  undefined4 extraout_r0_11;
  float *extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  undefined2 *puVar28;
  int iVar29;
  int *piVar30;
  InputController *pIVar31;
  InputInfo *pIVar32;
  UIControl *pUVar33;
  float extraout_r0_15;
  UnityEngine_GUILayoutEntry *pUVar34;
  Player *pPVar35;
  float extraout_r0_16;
  UIControlVisible *__this_02;
  Timer *__this_03;
  undefined4 extraout_r0_17;
  undefined4 extraout_r0_18;
  undefined4 extraout_r0_19;
  undefined4 extraout_r0_20;
  undefined4 extraout_r0_21;
  Timer *extraout_r0_22;
  undefined4 extraout_r0_23;
  undefined4 extraout_r0_24;
  float extraout_r0_25;
  Timer *extraout_r0_26;
  undefined4 extraout_r0_27;
  undefined4 *puVar36;
  uint uVar37;
  UserStateUI *pUVar38;
  void *pvVar39;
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
  UIClickButton *method_00;
  BattleHUD *__this_04;
  BattleHUD *value;
  byte *__this_05;
  UserState *__this_06;
  UIImage *pUVar40;
  UserState *pUVar41;
  UIImage *pUVar42;
  PlayerState *pPVar43;
  UIImage *unaff_r6;
  float *method_01;
  undefined *puVar44;
  UIImage *pUVar45;
  UISliderItem *__this_07;
  UIProps *unaff_r11;
  undefined1 uVar46;
  float extraout_s0;
  float fVar47;
  float fVar48;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  UnityEngine_Vector2 UVar49;
  UnityEngine_Rect UVar50;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_00 [12];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_07 [12];
  undefined1 auVar53 [16];
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_15;
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_18 [12];
  undefined1 auVar54 [16];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_19 [12];
  undefined1 auVar55 [16];
  undefined1 extraout_var_20 [12];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  UnityEngine_Color UVar60;
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  undefined1 extraout_var_32 [12];
  undefined1 extraout_var_33 [12];
  undefined1 auVar67 [16];
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined1 auVar68 [16];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined4 extraout_s4;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined4 extraout_s5;
  undefined8 extraout_d2_04;
  undefined8 extraout_d2_05;
  undefined8 extraout_d2_06;
  undefined8 extraout_d2_07;
  undefined4 extraout_s5_00;
  ulonglong uVar71;
  undefined4 extraout_s6;
  undefined8 extraout_d3;
  undefined8 extraout_d3_00;
  undefined8 extraout_d3_01;
  undefined8 extraout_d3_02;
  undefined8 extraout_d3_03;
  undefined8 extraout_d3_04;
  undefined8 extraout_d3_05;
  undefined8 extraout_d3_06;
  undefined8 extraout_d3_07;
  undefined4 extraout_s7;
  ulonglong uVar72;
  ulonglong uVar73;
  ulonglong uVar74;
  int *extraout_s12;
  undefined4 extraout_s13;
  undefined4 extraout_s13_00;
  void *pvVar75;
  void *pvVar76;
  void *pvVar77;
  float fVar78;
  byte *pbVar79;
  UIImage *pUVar80;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  longlong unaff_d13;
  undefined8 uVar81;
  undefined8 uVar82;
  undefined8 uVar83;
  undefined8 uVar84;
  undefined8 uVar85;
  undefined8 uVar86;
  undefined8 uVar87;
  undefined8 uVar88;
  UnityEngine_Rect rct;
  undefined4 in_stack_00000118;
  byte *pbStackY_6b0;
  undefined4 uStackY_6ac;
  undefined4 uStackY_670;
  undefined4 uStackY_66c;
  undefined4 uStackY_668;
  Timer *pTStackY_664;
  UIImage *pUStackY_660;
  undefined4 *puStackY_65c;
  int iStackY_658;
  undefined4 *puStackY_654;
  int iStackY_650;
  longlong lStackY_64c;
  undefined8 uStackY_644;
  void *pvStackY_63c;
  void *pvStackY_638;
  void *pvStackY_634;
  byte *pbStackY_630;
  undefined1 auStackY_62c [32];
  undefined1 auStackY_60c [32];
  void *pvStackY_5ec;
  void *pvStackY_5e8;
  void *pvStackY_5e4;
  byte *pbStackY_5e0;
  undefined1 auStackY_5dc [32];
  undefined1 auStackY_5bc [32];
  UIImage UStackY_59c;
  undefined1 auStackY_55c [16];
  undefined1 auStackY_54c [16];
  void *pvStackY_53c;
  undefined4 uStackY_538;
  void *pvStackY_534;
  void *pvStackY_530;
  void *pvStackY_52c;
  byte *pbStackY_528;
  undefined1 auStackY_524 [12];
  byte *pbStackY_518;
  undefined1 auStackY_514 [16];
  undefined1 auStackY_504 [16];
  undefined1 auStackY_4f4 [16];
  void *pvStackY_4e4;
  undefined4 uStackY_4e0;
  longlong lStackY_4dc;
  undefined8 uStackY_4d4;
  longlong lStackY_4cc;
  void *pvStackY_4c4;
  byte *pbStackY_4c0;
  longlong lStackY_4bc;
  void *pvStackY_4b4;
  byte *pbStackY_4b0;
  longlong lStackY_4ac;
  void *pvStackY_4a4;
  byte *pbStackY_4a0;
  longlong lStackY_49c;
  void *pvStackY_494;
  byte *pbStackY_490;
  longlong lStackY_48c;
  void *pvStackY_484;
  byte *pbStackY_480;
  longlong lStackY_47c;
  void *pvStackY_474;
  byte *pbStackY_470;
  longlong lStackY_46c;
  void *pvStackY_464;
  byte *pbStackY_460;
  longlong lStackY_45c;
  void *pvStackY_454;
  byte *pbStackY_450;
  longlong lStackY_44c;
  void *pvStackY_444;
  byte *pbStackY_440;
  longlong lStackY_43c;
  undefined8 uStackY_434;
  undefined4 uStackY_42c;
  undefined4 *puStackY_428;
  undefined1 auStackY_424 [4];
  int iStackY_420;
  undefined *puStackY_40c;
  undefined *puStackY_408;
  int *piStackY_404;
  undefined *puStackY_400;
  undefined1 *puStackY_3fc;
  void *pvStackY_3f0;
  uint uStackY_3ec;
  float fStackY_3e8;
  float fStackY_3e4;
  undefined8 uStackY_3e0;
  undefined8 uStackY_3d8;
  int aiStackY_394 [3];
  undefined4 *puStackY_388;
  int iStackY_384;
  float ****ppppfStackY_380;
  undefined4 uStackY_37c;
  undefined2 *puStackY_378;
  PlayerState *pPStackY_374;
  undefined *puStackY_370;
  undefined1 ****ppppuStackY_36c;
  undefined4 uStackY_368;
  UIImage *pUStackY_364;
  UserState *pUStackY_360;
  undefined *puStackY_35c;
  undefined1 ***pppuStackY_358;
  undefined4 uStackY_354;
  void *pvStack_318;
  uint uStack_314;
  float fStack_310;
  float fStack_30c;
  undefined1 auStack_308 [32];
  undefined1 auStack_2e8 [32];
  longlong lStack_2c8;
  float fStack_2c0;
  float fStack_2bc;
  float fStack_2b8;
  undefined4 *puStack_2b4;
  void *pvStack_2b0;
  float fStack_2ac;
  UIImage *pUStack_2a8;
  Player *pPStack_2a4;
  undefined8 uStack_2a0;
  float *pfStack_290;
  BattleHUD *pBStack_28c;
  UIProps *pUStack_288;
  BattleHUD *pBStack_284;
  UserState *pUStack_280;
  float *pfStack_27c;
  undefined1 **ppuStack_278;
  undefined4 uStack_274;
  undefined1 auStack_230 [40];
  undefined1 auStack_208 [32];
  void *pvStack_1e8;
  float fStack_1e4;
  UIImage *pUStack_1e0;
  Player *pPStack_1dc;
  longlong alStack_1d8 [2];
  longlong lStack_1c8;
  UIImage *pUStack_1c0;
  Player *pPStack_1bc;
  longlong lStack_1b8;
  UIImage *pUStack_1b0;
  Player *pPStack_1ac;
  longlong lStack_1a8;
  UIImage *pUStack_1a0;
  Player *pPStack_19c;
  UserState *pUStack_198;
  UIClickButton *pUStack_194;
  UIImage *pUStack_190;
  UIImage *pUStack_18c;
  UIImage *pUStack_188;
  UIImage *pUStack_184;
  undefined8 uStack_180;
  UIImage *pUStack_170;
  BattleHUD *pBStack_16c;
  UIProps *pUStack_168;
  UIClickButton *pUStack_164;
  UserState *pUStack_160;
  UIImage *pUStack_15c;
  undefined1 *puStack_158;
  float fStack_154;
  void *pvStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [32];
  UIImage *pUStack_110;
  UIImage *pUStack_10c;
  UIImage *pUStack_108;
  UIImage *pUStack_104;
  undefined1 auStack_100 [32];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [32];
  undefined1 auStack_b0 [24];
  UIImage *pUStack_98;
  UIImage *pUStack_94;
  UnityEngine_Rect UStack_90;
  longlong lStack_80;
  UIImage *pUStack_78;
  UIImage *pUStack_74;
  longlong lStack_70;
  UIImage *pUStack_68;
  UIImage *pUStack_64;
  UnityEngine_Vector2 UStack_60;
  UIImage *pUStack_58;
  UIImage *pUStack_54;
  
  if (cRam0141e6d8 == '\0') {
    uVar17 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
    cRam0141e6d8 = '\x01';
  }
  pUVar26 = (UIImage *)0x0;
  pUVar42 = *(UIImage **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar25 = *(UIImage **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar80 = *(UIImage **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_00 = (UIClickButton *)&lStack_80;
  lStack_70 = ZEXT48(pUVar42) << 0x20;
  pUStack_64 = pUVar80;
  pUStack_68 = pUVar25;
  UStack_90._0_8_ = ZEXT48(pUVar42) << 0x20;
  UStack_90.m_Height = (float)pUVar80;
  UStack_90.m_Width = (float)pUVar25;
  auStack_b0._16_8_ = ZEXT48(pUVar42) << 0x20;
  pUStack_94 = pUVar80;
  pUStack_98 = pUVar25;
  auStack_b0._0_8_ = ZEXT48(pUVar42) << 0x20;
  auStack_b0._12_4_ = pUVar80;
  auStack_b0._8_4_ = pUVar25;
  UStack_60 = (UnityEngine_Vector2)(ZEXT48(pUVar42) << 0x20);
  pUStack_54 = pUVar80;
  pUStack_58 = pUVar25;
  lStack_80 = ZEXT48(pUVar42) << 0x20;
  pUStack_74 = pUVar80;
  pUStack_78 = pUVar25;
  pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar18 != (Res2DManager *)0x0) {
    unaff_r6 = pRVar18->vUI;
  }
  __this_06 = (UserState *)&cRam0141e6d8;
  pUVar45 = (UIImage *)&UStack_60;
  if (pRVar18 != (Res2DManager *)0x0 && unaff_r6 != (UIImage *)0x0) {
    if (unaff_r6->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this->player != (Player *)0x0) {
      __this_06 = (UserState *)__this->aimOnFireImg;
      unaff_r6 = (UIImage *)(unaff_r6->m_Rect).m_XMin;
      pWVar19 = Player::GetWeapon(__this->player,(void *)0x0);
      if (pWVar19 != (Weapon *)0x0) {
        unaff_r11 = (UIProps *)0x0;
        iVar20 = Weapon::get_AimID(pWVar19,(void *)0x0);
        if (__this_06 != (UserState *)0x0) {
          UIImage::SetTexture((UIImage *)__this_06,(UnitUI *)unaff_r6,2,iVar20,(void *)0x0);
          pUVar40 = __this->aimOnFireImg;
          __this_06 = (UserState *)0x0;
          if (pUVar40 != (UIImage *)0x0) {
            unaff_r11 = (UIProps *)0x0;
            UVar50 = UIImage::GetObjectRect((UIImage *)(auStack_d0 + 0x10),pUVar40);
            UIImage::set_Rect(pUVar40,UVar50,(void *)auStack_d0._16_4_);
            puVar44 = PTR_DAT_0127ccd8;
            pUVar41 = (UserState *)__this->aimOnFireImg;
            iVar20 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar20 + 0xad) & 1) == 0) || (*(int *)(iVar20 + 0x60) != 0)) {
              pUVar24 = pUVar41;
            }
            else {
              func_0x00e97f1c();
              pUVar24 = (UserState *)__this->aimOnFireImg;
              iVar20 = *(int *)puVar44;
            }
            __this_06 = pUVar41;
            unaff_r6 = (UIImage *)puVar44;
            if (pUVar24 != (UserState *)0x0) {
              unaff_d10._0_4_ = *(UIImage **)(*(int *)(iVar20 + 0x50) + 8);
              UVar50 = UIImage::get_Rect((UIImage *)(auStack_e0 + 0x10),pUVar24);
              UStack_60.x = (float)auStack_d0._0_4_;
              UStack_60.y = (float)auStack_d0._4_4_;
              pUStack_58 = (UIImage *)auStack_d0._8_4_;
              pUStack_54 = (UIImage *)auStack_d0._12_4_;
              UnityEngine.Rect::get_width(UVar50,&UStack_60);
              unaff_r11 = extraout_r0;
              if (__this->aimOnFireImg != (UIImage *)0x0) {
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(*(int *)(*(int *)puVar44 + 0x50) + 0xc));
                UVar50 = UIImage::get_Rect((UIImage *)auStack_e0,__this->aimOnFireImg);
                lStack_70 = auStack_e0._0_8_;
                pUStack_68 = (UIImage *)auStack_e0._8_4_;
                pUStack_64 = (UIImage *)auStack_e0._12_4_;
                UnityEngine.Rect::get_height(UVar50,&lStack_70);
                __this_06 = extraout_r0_00;
                if (__this->aimOnFireImg != (UIImage *)0x0) {
                  unaff_r6 = (UIImage *)(auStack_100 + 0x10);
                  UVar50 = UIImage::get_Rect(unaff_r6,__this->aimOnFireImg);
                  lStack_80 = auStack_100._16_8_;
                  pUStack_78 = (UIImage *)auStack_100._24_4_;
                  pUStack_74 = (UIImage *)auStack_100._28_4_;
                  UnityEngine.Rect::get_width(UVar50,method_00);
                  method_00 = extraout_r0_01;
                  pUVar45 = (UIImage *)0x0;
                  if (__this->aimOnFireImg != (UIImage *)0x0) {
                    unaff_r11 = (UIProps *)auStack_100;
                    UIImage::get_Rect((UIImage *)unaff_r11,__this->aimOnFireImg);
                    uVar83 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),0x3f0000003f000000,2,
                                             0x20);
                    uVar84 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
                    uVar85 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                             0x3f0000003f000000,2,0x20);
                    uVar81 = FloatVectorMult(unaff_d11,0x3f0000003f000000,2,0x20);
                    UVar50._0_8_ = FloatVectorSub(uVar84,uVar83,2,0x20);
                    UVar50._8_8_ = FloatVectorSub(uVar81,uVar85,2,0x20);
                    UStack_90.m_XMin = (float)auStack_100._0_4_;
                    UStack_90.m_YMin = (float)auStack_100._4_4_;
                    UStack_90.m_Width = (float)auStack_100._8_4_;
                    UStack_90.m_Height = (float)auStack_100._12_4_;
                    __this_06 = (UserState *)UVar50._0_8_;
                    unaff_r6 = (UIImage *)UVar50._8_8_;
                    __this_08.m_XMin = UnityEngine.Rect::get_height(UVar50,&UStack_90);
                    __this_08.m_YMin = (float)extraout_var._0_4_;
                    __this_08.m_Width = (float)extraout_var._4_4_;
                    __this_08.m_Height = (float)extraout_var._8_4_;
                    pUStack_110 = pUVar26;
                    pUStack_10c = pUVar42;
                    pUStack_108 = pUVar25;
                    pUStack_104 = pUVar80;
                    UnityEngine.Rect::_ctor
                              (__this_08,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),
                               (float)extraout_d3,(float)((ulonglong)extraout_d3 >> 0x20),
                               &pUStack_110);
                    pUVar40 = pUStack_104;
                    if (pUVar41 != (UserState *)0x0) {
                      UIImage::set_Rect((UIImage *)pUVar41,__this_08,pUStack_110);
                      unaff_r6 = (UIImage *)auStack_b0;
                      method_00 = (UIClickButton *)(auStack_b0 + 0x10);
                      pUVar45 = pUVar40;
                      if (__this->aimOnFireImg != (UIImage *)0x0) {
                        __this_06 = (UserState *)(auStack_130 + 0x10);
                        pUVar45 = (UIImage *)0x0;
                        UVar50 = UIImage::get_Rect((UIImage *)__this_06,__this->aimOnFireImg);
                        auStack_b0._16_8_ = auStack_130._16_8_;
                        pUStack_98 = (UIImage *)auStack_130._24_4_;
                        pUStack_94 = (UIImage *)auStack_130._28_4_;
                        UnityEngine.Rect::get_width(UVar50,method_00);
                        __this->aimWidth = extraout_r0_02;
                        if (__this->aimOnFireImg != (UIImage *)0x0) {
                          UVar50 = UIImage::get_Rect((UIImage *)auStack_130,__this->aimOnFireImg);
                          auStack_b0._0_8_ = auStack_130._0_8_;
                          auStack_b0._8_8_ = auStack_130._8_8_;
                          UnityEngine.Rect::get_height(UVar50,unaff_r6);
                          __this->aimHeight = extraout_r0_03;
                          auVar51._4_12_ = extraout_var_00;
                          auVar51._0_4_ = 0x3f99999a;
                          auVar52._12_4_ = extraout_var_00._8_4_;
                          auVar52._0_8_ = auVar51._0_8_;
                          auVar52._8_4_ = __this->aimWidth;
                          uVar81 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),
                                                   auVar52._0_8_,2,0x20);
                          __this_06 = (UserState *)__this->aimOnFireImg;
                          uVar83 = FloatVectorMult(auVar52._8_8_,auVar52._0_8_,2,0x20);
                          uStack_134._0_1_ = 0;
                          uStack_134._1_3_ = 0;
                          pvStack_138 = (void *)0x0;
                          uVar81 = FPToFixed(uVar81,0,0,3,0x20);
                          uVar83 = FPToFixed(uVar83,0,0,3,0x20);
                          UVar60._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar81,0,0,0,0x20);
                          UVar60._8_8_ = FixedToFP(uVar83,0,0,0,0x20);
                          UnityEngine.Vector2::_ctor
                                    (UVar60._0_8_,(float)UVar60._8_8_,
                                     (float)((ulonglong)UVar60._8_8_ >> 0x20),&pvStack_138);
                          if (__this_06 != (UserState *)0x0) {
                            unaff_r11 = (UIProps *)0x0;
                            UIImage::SetSize((UIImage *)__this_06,UVar60._0_8_,pvStack_138);
                            if (__this->aimOnFireImg != (UIImage *)0x0) {
                              UIImage::SetColor(__this->aimOnFireImg,UVar60,
                                                *(void **)(*(int *)(*(int *)puVar44 + 0x50) + 0x194)
                                               );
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
  pfVar21 = (float *)func_0x00e899f0();
  puStack_158 = auStack_b0 + 0xf;
  fStack_154 = 3.104494e-39;
  __this_04 = (BattleHUD *)&cRam0141e6dc;
  pUStack_190 = pUVar26;
  pUStack_18c = pUVar42;
  pUStack_188 = pUVar25;
  pUStack_184 = pUVar80;
  uStack_180 = unaff_d10;
  pUStack_170 = pUVar45;
  pBStack_16c = __this;
  pUStack_168 = unaff_r11;
  pUStack_164 = method_00;
  pUStack_160 = __this_06;
  pUStack_15c = unaff_r6;
  if (cRam0141e6dc == '\0') {
    uVar17 = func_0x00e8e7f8(0x3d2,in_stack_00000118);
    *(undefined4 *)PTR_DAT_0127efb0 = uVar17;
    uVar17 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar17;
    cRam0141e6dc = '\x01';
  }
  pvVar75 = (void *)0x0;
  fVar48 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar26 = *(UIImage **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pPVar35 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_1b8 = (ulonglong)(uint)fVar48 << 0x20;
  pPStack_1ac = pPVar35;
  pUStack_1b0 = pUVar26;
  lStack_1c8 = (ulonglong)(uint)fVar48 << 0x20;
  pPStack_1bc = pPVar35;
  pUStack_1c0 = pUVar26;
  lStack_1a8 = (ulonglong)(uint)fVar48 << 0x20;
  pPStack_19c = pPVar35;
  pUStack_1a0 = pUVar26;
  pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar18 != (Res2DManager *)0x0) {
    __this_04 = pRVar18->vUI;
  }
  method_01 = pfVar21;
  pfVar23 = (float *)&lStack_1a8;
  if (pRVar18 != (Res2DManager *)0x0 && __this_04 != (BattleHUD *)0x0) {
    if (__this_04->player == (Player *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar41 = __this_04->userState;
    pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar18 != (Res2DManager *)0x0) {
      __this_04 = pRVar18->vUI;
    }
    __this_06 = pUVar41;
    if (pRVar18 != (Res2DManager *)0x0 && __this_04 != (BattleHUD *)0x0) {
      if (__this_04->player < (Player *)0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pUVar41 != (UserState *)0x0) {
        pUVar22 = (UnitUI *)__this_04->joystick;
        UVar50 = UnitUI::GetModulePositionRect
                           ((UnitUI *)alStack_1d8,(int)pUVar41,0,(uint)*(byte *)(pfVar21 + 0x1d),
                            (void *)0x10);
        lStack_1a8 = alStack_1d8[0];
        pUStack_1a0 = (UIImage *)(undefined4)alStack_1d8[1];
        pPStack_19c = (Player *)alStack_1d8[1]._4_4_;
        __this_04 = (BattleHUD *)alStack_1d8;
        if ((UIProps *)pfVar21[0x10] != (UIProps *)0x0) {
          UIProps::Clear((UIProps *)pfVar21[0x10],(void *)0x0);
          if ((Player *)pfVar21[3] != (Player *)0x0) {
            pfVar23 = (float *)Player::GetItemsCount((Player *)pfVar21[3],(void *)0x0);
            __this_09.m_XMin = UnityEngine.Rect::get_x(UVar50,&lStack_1a8);
            __this_09.m_YMin = (float)extraout_var_01._0_4_;
            __this_09.m_Width = (float)extraout_var_01._4_4_;
            __this_09.m_Height = (float)extraout_var_01._8_4_;
            __this_10.m_XMin = UnityEngine.Rect::get_width(__this_09,&lStack_1a8);
            __this_10.m_YMin = (float)extraout_var_02._0_4_;
            __this_10.m_Width = (float)extraout_var_02._4_4_;
            __this_10.m_Height = (float)extraout_var_02._8_4_;
            UnityEngine.Rect::get_width(__this_10,&lStack_1a8);
            __this_04 = extraout_r0_05;
            __this_06 = extraout_r0_06;
            __this = extraout_r0_04;
            if (((UserState *)pfVar21[4] != (UserState *)0x0) &&
               (pUVar24 = UserState::GetBagPosition((UserState *)pfVar21[4],(void *)0x0),
               puVar14 = PTR_DAT_0127efb0, puVar44 = PTR_DAT_0127d3a0, __this_04 = extraout_r0_05,
               __this_06 = extraout_r0_06, __this = extraout_r0_04, pUVar24 != (UserState *)0x0)) {
              uVar83 = FixedToFP(CONCAT44(pfVar23,pfVar23),0,0,0,0x20);
              uVar81 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),0x3f0000003f000000,2,
                                       0x20);
              uVar83 = FloatVectorMult(uVar83,CONCAT44(extraout_r0_06,extraout_r0_06),2,0x20);
              uVar81 = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),uVar81,2);
              uVar83 = FloatVectorMult(uVar83,0x3f0000003f000000,2,0x20);
              value = (BattleHUD *)0x0;
              unaff_d10 = FloatVectorSub(uVar81,uVar83,2,0x20);
              __this = extraout_r0_04;
              do {
                method_01 = (float *)0x0;
                if ((int)pUVar24->serverVersion <= (int)value) {
                  return;
                }
                if (pUVar24->serverVersion <= value) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (0x50 < (int)(&((UnityEngine_Rect *)&pUVar24->advertVersion)->m_XMin)[(int)value]
                   ) {
                  unaff_r11 = (UIProps *)func_0x00e919f4(*(undefined4 *)puVar14);
                  UIProps.UIPropsIcon::_ctor((UIProps_UIPropsIcon *)unaff_r11,(void *)0x0);
                  __this_04 = (BattleHUD *)func_0x00e919f4(*(undefined4 *)puVar44);
                  __this_11.m_YMin = (float)extraout_var_03._0_4_;
                  __this_11.m_Width = (float)extraout_var_03._4_4_;
                  __this_11.m_Height = (float)extraout_var_03._8_4_;
                  __this_11.m_XMin = extraout_s0;
                  UIImage::_ctor((UIImage *)__this_04,(void *)0x0);
                  if (unaff_r11 != (UIProps *)0x0) {
                    unaff_r11->m_propsLst = __this_04;
                  }
                  __this_06 = pUVar24;
                  pfVar23 = pfVar21;
                  if (unaff_r11 == (UIProps *)0x0 || __this_04 == (BattleHUD *)0x0) break;
                  UIImage::AddObject((UIImage *)__this_04,(UnitUI *)pUVar41,
                                     (uint)*(byte *)(pfVar21 + 0x1d),0x10,(void *)0x0);
                  pUVar42 = unaff_r11->m_propsLst;
                  __this_12.m_XMin = UnityEngine.Rect::get_y(__this_11,(BattleHUD *)&lStack_1a8);
                  __this_12.m_YMin = (float)extraout_var_04._0_4_;
                  __this_12.m_Width = (float)extraout_var_04._4_4_;
                  __this_12.m_Height = (float)extraout_var_04._8_4_;
                  __this_13.m_XMin = UnityEngine.Rect::get_width(__this_12,(BattleHUD *)&lStack_1a8)
                  ;
                  __this_13.m_YMin = (float)extraout_var_05._0_4_;
                  __this_13.m_Width = (float)extraout_var_05._4_4_;
                  __this_13.m_Height = (float)extraout_var_05._8_4_;
                  __this_14.m_XMin =
                       UnityEngine.Rect::get_height(__this_13,(BattleHUD *)&lStack_1a8);
                  __this_14.m_YMin = (float)extraout_var_06._0_4_;
                  __this_14.m_Width = (float)extraout_var_06._4_4_;
                  __this_14.m_Height = (float)extraout_var_06._8_4_;
                  pvStack_1e8 = pvVar75;
                  fStack_1e4 = fVar48;
                  pUStack_1e0 = pUVar26;
                  pPStack_1dc = pPVar35;
                  UnityEngine.Rect::_ctor
                            (__this_14,(float)extraout_d2_00,
                             (float)((ulonglong)extraout_d2_00 >> 0x20),(float)extraout_d3_00,
                             (float)((ulonglong)extraout_d3_00 >> 0x20),&pvStack_1e8);
                  __this_06 = (UserState *)0x0;
                  __this_04 = (BattleHUD *)&lStack_1a8;
                  method_01 = extraout_r0_07;
                  pfVar23 = extraout_r0_08;
                  __this = (BattleHUD *)0x0;
                  if (pUVar42 == (UIImage *)0x0) break;
                  UIImage::set_Rect(pUVar42,__this_14,pvStack_1e8);
                  __this_06 = (UserState *)func_0x00e919f4(*(undefined4 *)puVar44);
                  UIImage::_ctor((UIImage *)__this_06,(void *)0x0);
                  method_01 = (float *)0x0;
                  *(UserState **)&unaff_r11->m_state = __this_06;
                  if (pUVar24->serverVersion <= value) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  __this_04 = value;
                  pfVar23 = pfVar21;
                  if (__this_06 == (UserState *)0x0) break;
                  UIImage::AddObject((UIImage *)__this_06,pUVar22,1,
                                     (int)(&((UnityEngine_Rect *)&pUVar24->advertVersion)->m_XMin)
                                          [(int)value] + -0x52,(void *)0x0);
                  __this = value;
                  if (unaff_r11->m_propsLst == (UIImage *)0x0) break;
                  __this_04 = *(BattleHUD **)&unaff_r11->m_state;
                  UVar50 = UIImage::get_Rect((UIImage *)(auStack_208 + 0x10),unaff_r11->m_propsLst);
                  if (__this_04 == (BattleHUD *)0x0) break;
                  UIImage::set_Rect((UIImage *)__this_04,UVar50,(void *)auStack_208._16_4_);
                  if (unaff_r11->m_propsLst == (UIImage *)0x0) break;
                  __this_06 = *(UserState **)&unaff_r11->m_state;
                  UVar50 = UIImage::get_Rect((UIImage *)auStack_208,unaff_r11->m_propsLst);
                  lStack_1b8 = auStack_208._0_8_;
                  pUStack_1b0 = (UIImage *)auStack_208._8_4_;
                  pPStack_1ac = (Player *)auStack_208._12_4_;
                  UnityEngine.Rect::get_width(UVar50,&lStack_1b8);
                  __this_04 = extraout_r0_09;
                  if (unaff_r11->m_propsLst == (UIImage *)0x0) break;
                  UVar50 = UIImage::get_Rect((UIImage *)(auStack_230 + 0x18),unaff_r11->m_propsLst);
                  lStack_1c8 = auStack_230._24_8_;
                  pUStack_1c0 = (UIImage *)auStack_230._32_4_;
                  pPStack_1bc = (Player *)auStack_230._36_4_;
                  auVar53._0_4_ = UnityEngine.Rect::get_height(UVar50,&lStack_1c8);
                  auVar53._4_12_ = extraout_var_07;
                  method_01 = (float *)0x0;
                  auStack_230._20_4_ = 0.0;
                  auStack_230._16_4_ = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar53._0_8_,extraout_var_07._4_4_,extraout_var_07._8_4_,
                             auStack_230 + 0x10);
                  __this_04 = extraout_r0_09;
                  if (__this_06 == (UserState *)0x0) break;
                  UIImage::SetSize((UIImage *)__this_06,auVar53._0_8_,(void *)auStack_230._16_4_);
                  __this_04 = value;
                  if (unaff_r11->m_propsLst == (UIImage *)0x0) break;
                  UVar50 = UIImage::get_Rect((UIImage *)auStack_230,unaff_r11->m_propsLst);
                  UIProps.UIPropsIcon::set_Rect
                            ((UIProps_UIPropsIcon *)unaff_r11,UVar50,(void *)auStack_230._0_4_);
                  UIControl::set_Visible((UIControl *)unaff_r11,true,(void *)0x0);
                  UIControl::set_Enable((UIControl *)unaff_r11,true,(void *)0x0);
                  UIControl::set_Id((UIControl *)unaff_r11,(int)value,(void *)0x0);
                  if (pfVar21[0x10] == 0.0) break;
                  func_0x00e97d5c(&pUStack_198,0x11);
                  __this_15.m_XMin = (float)(*pUStack_194->klass)(pUStack_198,unaff_r11);
                  __this_15.m_YMin = (float)extraout_var_08._0_4_;
                  __this_15.m_Width = (float)extraout_var_08._4_4_;
                  __this_15.m_Height = (float)extraout_var_08._8_4_;
                  UnityEngine.Rect::get_width(__this_15,&lStack_1a8);
                  unaff_d10 = FloatVectorAdd(unaff_d10,CONCAT44(extraout_r0_10,extraout_r0_10),2);
                }
                value = (BattleHUD *)((int)&value->klass + 1);
              } while( true );
            }
          }
        }
      }
    }
  }
  pUVar25 = (UIImage *)func_0x00e899f0();
  uStack_274 = 0x21d1c3;
  pUVar42 = (UIImage *)&cRam0141e6e0;
  pvStack_2b0 = pvVar75;
  fStack_2ac = fVar48;
  pUStack_2a8 = pUVar26;
  pPStack_2a4 = pPVar35;
  uStack_2a0 = unaff_d10;
  pfStack_290 = pfVar23;
  pBStack_28c = __this;
  pUStack_288 = unaff_r11;
  pBStack_284 = __this_04;
  pUStack_280 = __this_06;
  pfStack_27c = method_01;
  ppuStack_278 = &puStack_158;
  if (cRam0141e6e0 == '\0') {
    uVar17 = func_0x00e8e7f8(0x3d3);
    *(undefined4 *)PTR_DAT_0127ef88 = uVar17;
    uVar17 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar17;
    uVar17 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
    cRam0141e6e0 = '\x01';
  }
  pvVar75 = (void *)0x0;
  uVar37 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fVar48 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar78 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_2c8 = (ulonglong)uVar37 << 0x20;
  fStack_2bc = fVar78;
  fStack_2c0 = fVar48;
  pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar18 != (Res2DManager *)0x0) {
    pUVar42 = pRVar18->vUI;
  }
  if (pRVar18 != (Res2DManager *)0x0 && pUVar42 != (UIImage *)0x0) {
    if (pUVar42->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar41 = (UserState *)(pUVar42->m_Rect).m_XMin;
    pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar18 != (Res2DManager *)0x0) {
      pUVar42 = pRVar18->vUI;
    }
    __this_06 = pUVar41;
    if (pRVar18 != (Res2DManager *)0x0 && pUVar42 != (UIImage *)0x0) {
      if ((uint)pUVar42->m_Id < 0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pUVar25[1].klass != (UISliderItem *)0x0) {
        pUVar22 = (UnitUI *)pUVar42[1].m_ClipRect.m_XMin;
        UISliderItem::Clear(pUVar25[1].klass,(void *)0x0);
        if (((Player *)pUVar25->m_Id != (Player *)0x0) &&
           (pUVar26 = Player::GetWeaponList((Player *)pUVar25->m_Id,(void *)0x0), pUVar42 = pUVar26,
           pUVar26 != (UIImage *)0x0)) {
          func_0x00e97d5c(&fStack_2b8,0x14,pUVar26);
          iVar20 = (*(code *)*puStack_2b4)(fStack_2b8);
          uVar27 = iVar20 - 1;
          if (uVar27 < 5) {
            pUVar24 = *(UserState **)(&UNK_011996c0 + uVar27 * 4);
            pUVar80 = *(UIImage **)(&UNK_011996a0 + uVar27 * 4);
          }
          else {
            func_0x00e97d5c(&fStack_2b8,0x14,pUVar26);
            pUVar24 = (UserState *)(*(code *)*puStack_2b4)(fStack_2b8);
            pUVar80 = (UIImage *)0x438e8000;
          }
          puVar14 = PTR_DAT_0127ef88;
          puVar44 = PTR_DAT_0127d3a0;
          unaff_d10._0_4_ = pUVar80;
          if (0 < (int)pUVar24) {
            pfVar23 = (float *)0x0;
            do {
              pUVar42 = (UIImage *)0x0;
              __this_00 = (UIPanelX *)func_0x00e919f4(*(undefined4 *)puVar14);
              UISliderItem.UIGunIcon::_ctor(__this_00,(void *)0x0);
              __this_06 = (UserState *)func_0x00e919f4(*(undefined4 *)puVar44);
              UIImage::_ctor((UIImage *)__this_06,(void *)0x0);
              if (__this_00 != (UIPanelX *)0x0) {
                __this_00[1].klass = __this_06;
              }
              if (__this_00 == (UIPanelX *)0x0 || __this_06 == (UserState *)0x0) goto LAB_0021d6d8;
              UIImage::AddObject((UIImage *)__this_06,(UnitUI *)pUVar41,
                                 (uint)(byte)pUVar25[1].m_TouchFingerId,8,(void *)0x0);
              __this_06 = __this_00[1].klass;
              if (__this_06 == (UserState *)0x0) goto LAB_0021d6d8;
              UVar50 = UIImage::GetObjectRect((UIImage *)(auStack_2e8 + 0x10),__this_06);
              UIImage::set_Rect((UIImage *)__this_06,UVar50,(void *)auStack_2e8._16_4_);
              if (__this_00[1].klass == (UIControl *)0x0) goto LAB_0021d6d8;
              UIControl::set_Visible(__this_00[1].klass,false,(void *)0x0);
              pUVar42 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar44);
              UIImage::_ctor(pUVar42,(void *)0x0);
              method_01 = &fStack_2b8;
              __this_00[1].monitor = pUVar42;
              func_0x00e97d5c(method_01,0x14,pUVar26);
              pUVar42 = (UIImage *)(*(code *)*puStack_2b4)(fStack_2b8);
              func_0x00e97d5c(method_01,0x1f,pUVar26);
              uVar17 = ___modsi3(pfVar23,pUVar42);
              __this_06 = (UserState *)(*(code *)*puStack_2b4)(fStack_2b8,uVar17);
              __this_00[1].m_Rect.m_YMin = (float)__this_06;
              if (__this_06 == (UserState *)0x0) goto LAB_0021d6d8;
              pUVar42 = __this_00[1].monitor;
              iVar20 = Weapon::GetGunID((Weapon *)__this_06,(void *)0x0);
              if (pUVar42 == (UIImage *)0x0) goto LAB_0021d6d8;
              UIImage::AddObject(pUVar42,pUVar22,0,iVar20,(void *)0x0);
              if (__this_00[1].klass == (void *)0x0) goto LAB_0021d6d8;
              pUVar42 = __this_00[1].monitor;
              UVar50 = UIImage::get_Rect((UIImage *)auStack_2e8,__this_00[1].klass);
              if (pUVar42 == (UIImage *)0x0) goto LAB_0021d6d8;
              method_01 = (float *)0x0;
              UIImage::set_Rect(pUVar42,UVar50,(void *)auStack_2e8._0_4_);
              if (__this_00[1].monitor == (UIControl *)0x0) goto LAB_0021d6d8;
              UIControl::set_Visible(__this_00[1].monitor,false,(void *)0x0);
              pUVar42 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar44);
              UIImage::_ctor(pUVar42,(void *)0x0);
              __this_00[1].m_Parent = pUVar42;
              iVar20 = Weapon::get_GunID((Weapon *)__this_06,(void *)0x0);
              if (iVar20 == 0x15) {
                *(undefined1 *)&__this_00[1].m_Id = 1;
                if (__this_00[1].m_Parent == (UIImage *)0x0) goto LAB_0021d6d8;
                UIImage::AddObject(__this_00[1].m_Parent,pUVar22,0,0x27,(void *)0x0);
                pUVar42 = pUVar25;
                if (__this_00[1].klass == (void *)0x0) goto LAB_0021d6d8;
                pUVar45 = __this_00[1].m_Parent;
                UVar50 = UIImage::get_Rect((UIImage *)(auStack_308 + 0x10),__this_00[1].klass);
                if (pUVar45 == (UIImage *)0x0) goto LAB_0021d6d8;
                method_01 = (float *)0x0;
                UIImage::set_Rect(pUVar45,UVar50,(void *)auStack_308._16_4_);
                if (__this_00[1].m_Parent == (UIControl *)0x0) goto LAB_0021d6d8;
                UIControl::set_Visible(__this_00[1].m_Parent,false,(void *)0x0);
              }
              method_01 = (float *)0x0;
              __this_01 = (UserState *)(pUVar25->m_Rect).m_XMin;
              if (__this_01 == (UserState *)0x0) goto LAB_0021d6d8;
              iVar20 = UserState::GetWeaponBagIndex(__this_01,(Weapon *)__this_06,(void *)0x0);
              UIControl::set_Id((UIControl *)__this_00,iVar20,(void *)0x0);
              pUVar42 = (UIImage *)0x0;
              if (pUVar25[1].klass == (void *)0x0) goto LAB_0021d6d8;
              func_0x00e97d5c(&fStack_2b8,0x11);
              (*(code *)*puStack_2b4)(fStack_2b8,__this_00);
              pfVar23 = (float *)((int)pfVar23 + 1);
            } while ((int)pfVar23 < (int)pUVar24);
          }
          __this_06 = pUVar24;
          if (pUVar41 != (UserState *)0x0) {
            __this_16 = UnitUI::GetModulePositionRect
                                  ((UnitUI *)auStack_308,(int)pUVar41,0,
                                   (uint)(byte)pUVar25[1].m_TouchFingerId,(void *)0x8);
            lStack_2c8 = auStack_308._0_8_;
            fStack_2c0 = (float)auStack_308._8_4_;
            fStack_2bc = (float)auStack_308._12_4_;
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              __this_16.m_XMin = (float)func_0x00e97f1c();
              __this_16.m_YMin = (float)extraout_var_09._0_4_;
              __this_16.m_Width = (float)extraout_var_09._4_4_;
              __this_16.m_Height = (float)extraout_var_09._8_4_;
            }
            bVar15 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
            if (bVar15) {
              iVar20 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
              __this_17.m_XMin = UnityEngine.Rect::get_y(__this_16,&lStack_2c8);
              __this_17.m_YMin = (float)extraout_var_10._0_4_;
              __this_17.m_Width = (float)extraout_var_10._4_4_;
              __this_17.m_Height = (float)extraout_var_10._8_4_;
              __this_18.m_XMin = UnityEngine.Rect::get_width(__this_17,&lStack_2c8);
              __this_18.m_YMin = (float)extraout_var_11._0_4_;
              __this_18.m_Width = (float)extraout_var_11._4_4_;
              __this_18.m_Height = (float)extraout_var_11._8_4_;
              UnityEngine.Rect::get_height(__this_18,&lStack_2c8);
              __this_16._8_8_ = extraout_var_12._4_8_;
              __this_16._0_8_ = FixedToFP(CONCAT44(iVar20 + -0x7b,iVar20 + -0x7b),0,0,0,0x20);
              UnityEngine.Rect::_ctor
                        (__this_16,(float)extraout_d2_01,(float)((ulonglong)extraout_d2_01 >> 0x20),
                         (float)extraout_d3_01,(float)((ulonglong)extraout_d3_01 >> 0x20),
                         &lStack_2c8);
            }
            method_01 = (float *)&lStack_2c8;
            fVar47 = UnityEngine.Rect::get_height(__this_16,method_01);
            __this_19.m_XMin =
                 UnityEngine.Mathf::Clamp
                           ((void *)0x0,fVar47,extraout_var_13._0_4_,extraout_var_13._4_4_,pUVar80);
            __this_19.m_YMin = (float)extraout_var_14._0_4_;
            __this_19.m_Width = (float)extraout_var_14._4_4_;
            __this_19.m_Height = (float)extraout_var_14._8_4_;
            uVar81 = FPToFixed(CONCAT44(extraout_r0_11,extraout_r0_11),0,0,3,0x20);
            __this_07 = pUVar25[1].klass;
            __this_20.m_XMin = UnityEngine.Rect::get_x(__this_19,method_01);
            __this_20.m_YMin = (float)extraout_var_15._0_4_;
            __this_20.m_Width = (float)extraout_var_15._4_4_;
            __this_20.m_Height = (float)extraout_var_15._8_4_;
            __this_21.m_XMin = UnityEngine.Rect::get_y(__this_20,method_01);
            __this_21.m_YMin = (float)extraout_var_16._0_4_;
            __this_21.m_Width = (float)extraout_var_16._4_4_;
            __this_21.m_Height = (float)extraout_var_16._8_4_;
            UnityEngine.Rect::get_height(__this_21,method_01);
            unaff_d10 = FixedToFP(uVar81,0,0,0,0x20);
            uVar83 = FloatVectorMult(CONCAT44(extraout_r0_14,extraout_r0_14),0x3f0000003f000000,2,
                                     0x20);
            uVar81 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
            uVar83 = FloatVectorAdd(CONCAT44(extraout_r0_13,extraout_r0_13),uVar83,2);
            __this_22._8_8_ = extraout_var_17._4_8_;
            __this_22._0_8_ = FloatVectorSub(uVar83,uVar81,2,0x20);
            pUVar42 = (UIImage *)__this_22._0_8_;
            auVar54._0_4_ = UnityEngine.Rect::get_width(__this_22,method_01);
            auVar54._4_12_ = extraout_var_18;
            __this_23._0_8_ = auVar54._0_8_;
            __this_23._8_8_ = extraout_var_18._4_8_;
            pvStack_318 = pvVar75;
            uStack_314 = uVar37;
            fStack_310 = fVar48;
            fStack_30c = fVar78;
            UnityEngine.Rect::_ctor
                      (__this_23,(float)extraout_d2_02,(float)((ulonglong)extraout_d2_02 >> 0x20),
                       (float)extraout_d3_02,(float)((ulonglong)extraout_d3_02 >> 0x20),&pvStack_318
                      );
            pfVar23 = extraout_r0_12;
            if (__this_07 != (UISliderItem *)0x0) {
              UISliderItem::SetClipRect(__this_07,__this_23,pvStack_318);
              if ((int)pUVar24 < 2) {
                return;
              }
              if (pUVar25[1].klass != (UISliderItem *)0x0) {
                uVar81 = FixedToFP(CONCAT44((int)pUVar24 * 0x3e,(int)pUVar24 * 0x3e),0,0,0,0x20);
                rct.m_XMin = __this_23.m_Height;
                rct.m_YMin = (undefined4)extraout_d2_03;
                rct.m_Width = (undefined4)((ulonglong)extraout_d2_03 >> 0x20);
                rct.m_Height = (undefined4)extraout_d3_03;
                UISliderItem::SetScroller
                          (pUVar25[1].klass,(float)uVar81,(float)((ulonglong)uVar81 >> 0x20),
                           __this_23.m_Width,rct,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0021d6d8:
  uVar81 = func_0x00e899f0();
  puVar28 = (undefined2 *)uVar81;
  *puVar28 = (short)uVar81;
  puVar44 = (undefined *)((uint)method_01 & ~(uint)((ulonglong)uVar81 >> 0x20));
  uStackY_354 = 0x21d6dd;
  pPVar43 = (PlayerState *)&cRam0141e6e4;
  pUStackY_364 = pUVar42;
  pUStackY_360 = __this_06;
  puStackY_35c = puVar44;
  pppuStackY_358 = &ppuStack_278;
  if (cRam0141e6e4 == '\0') {
    uVar17 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar17;
    cRam0141e6e4 = '\x01';
  }
  if (*(Player **)(puVar28 + 6) != (Player *)0x0) {
    pPVar43 = Player::get_State(*(Player **)(puVar28 + 6),(void *)0x0);
    puVar44 = PTR_DAT_0127cc68;
    iVar20 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar44;
    }
    if (pPVar43 == *(PlayerState **)(*(int *)(iVar20 + 0x50) + 0x1c)) {
      return;
    }
    if (*(Player **)(puVar28 + 6) != (Player *)0x0) {
      Player::get_State(*(Player **)(puVar28 + 6),(void *)0x0);
      if ((*(byte *)(*(int *)puVar44 + 0xad) & 1) == 0) {
        return;
      }
      if (*(int *)(*(int *)puVar44 + 0x60) == 0) {
        func_0x00e97f1c();
        return;
      }
      return;
    }
  }
  iVar20 = func_0x00e899f0();
  uStackY_368 = 0x21d77d;
  puStackY_378 = puVar28;
  pPStackY_374 = pPVar43;
  puStackY_370 = puVar44;
  ppppuStackY_36c = &pppuStackY_358;
  if (cRam0141e6e8 == '\0') {
    uVar17 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar17;
    cRam0141e6e8 = '\x01';
  }
  if (*(Player **)(iVar20 + 0xc) != (Player *)0x0) {
    pPVar43 = Player::get_State(*(Player **)(iVar20 + 0xc),(void *)0x0);
    puVar44 = PTR_DAT_0127cc68;
    iVar29 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar29 = *(int *)puVar44;
    }
    if (pPVar43 == *(PlayerState **)(*(int *)(iVar29 + 0x50) + 0x10)) {
      return;
    }
    if (*(Player **)(iVar20 + 0xc) != (Player *)0x0) {
      pPVar43 = Player::get_State(*(Player **)(iVar20 + 0xc),(void *)0x0);
      iVar29 = *(int *)puVar44;
      if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar29 = *(int *)puVar44;
      }
      if (pPVar43 == *(PlayerState **)(*(int *)(iVar29 + 0x50) + 0x24)) {
        return;
      }
      if (*(Player **)(iVar20 + 0xc) != (Player *)0x0) {
        Player::get_State(*(Player **)(iVar20 + 0xc),(void *)0x0);
        if ((*(byte *)(*(int *)puVar44 + 0xad) & 1) == 0) {
          return;
        }
        if (*(int *)(*(int *)puVar44 + 0x60) == 0) {
          func_0x00e97f1c();
          return;
        }
        return;
      }
    }
  }
  piVar30 = (int *)func_0x00e899f0();
  uStackY_37c = 0x21d845;
  iStackY_384 = iVar20;
  ppppfStackY_380 = (float ****)&ppppuStackY_36c;
  if (((Player *)piVar30[3] == (Player *)0x0) ||
     (pWVar19 = Player::GetWeapon((Player *)piVar30[3],(void *)0x0), pWVar19 == (Weapon *)0x0))
  goto LAB_0021da88;
  func_0x00e97d5c(aiStackY_394 + 2,6);
  iVar20 = (*(code *)*puStackY_388)(aiStackY_394[2]);
  if (iVar20 == 0x11) {
LAB_0021d8ca:
    if ((Player *)piVar30[3] == (Player *)0x0) {
LAB_0021da88:
      func_0x00e899f0();
    }
    else {
      pIVar31 = Player::get_inputController((Player *)piVar30[3],(void *)0x0);
      pIVar32 = (InputInfo *)0x0;
      if (pIVar31 != (InputController *)0x0) {
        pIVar32 = pIVar31->inputInfo;
      }
      if (pIVar31 == (InputController *)0x0 || pIVar32 == (InputInfo *)0x0) goto LAB_0021da88;
      if (pIVar32->fire == false) {
        if ((Player *)piVar30[3] != (Player *)0x0) {
          bVar15 = Player::get_JustMakeAShoot((Player *)piVar30[3],(void *)0x0);
          if (bVar15) {
            if ((Player *)piVar30[3] != (Player *)0x0) {
              Player::set_JustMakeAShoot((Player *)piVar30[3],false,(void *)0x0);
              if ((Timer *)piVar30[0x16] != (Timer *)0x0) {
                Timer::Do((Timer *)piVar30[0x16],(void *)0x0);
                if ((UIControl *)piVar30[0x13] != (UIControl *)0x0) {
                  UIControl::set_Visible((UIControl *)piVar30[0x13],true,(void *)0x0);
                  pUVar33 = (UIControl *)piVar30[0x12];
                  if (pUVar33 == (UIControl *)0x0) {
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
            if ((Timer *)piVar30[0x16] != (Timer *)0x0) {
              bVar15 = Timer::Ready((Timer *)piVar30[0x16],(void *)0x0);
              pUVar33 = (UIControl *)piVar30[0x13];
              if (pUVar33 != (UIControl *)0x0) {
                if (!bVar15) {
LAB_0021da0a:
                  UIControl::set_Visible(pUVar33,true,(void *)0x0);
                  pUVar33 = (UIControl *)piVar30[0x12];
                  if (pUVar33 == (UIControl *)0x0) {
                    func_0x00e899f0();
                    goto LAB_0021da1a;
                  }
LAB_0021da7c:
                  bVar15 = false;
LAB_0021da7e:
                  UIControl::set_Visible(pUVar33,bVar15,(void *)0x0);
                  return;
                }
                UIControl::set_Visible(pUVar33,false,(void *)0x0);
                pUVar33 = (UIControl *)piVar30[0x12];
                if (pUVar33 != (UIControl *)0x0) goto LAB_0021d900;
              }
            }
          }
        }
        goto LAB_0021da88;
      }
      if ((UIControl *)piVar30[0x13] == (UIControl *)0x0) goto LAB_0021da88;
      UIControl::set_Visible((UIControl *)piVar30[0x13],false,(void *)0x0);
      pUVar33 = (UIControl *)piVar30[0x12];
      if (pUVar33 != (UIControl *)0x0) {
LAB_0021d900:
        bVar15 = true;
        goto LAB_0021da7e;
      }
    }
    func_0x00e899f0();
  }
  else {
    if (((Player *)piVar30[3] == (Player *)0x0) ||
       (pWVar19 = Player::GetWeapon((Player *)piVar30[3],(void *)0x0), pWVar19 == (Weapon *)0x0))
    goto LAB_0021da88;
    func_0x00e97d5c(aiStackY_394 + 2,6);
    iVar20 = (*(code *)*puStackY_388)(aiStackY_394[2]);
    if (iVar20 == 0x12) goto LAB_0021d8ca;
    if (((Player *)piVar30[3] == (Player *)0x0) ||
       (pWVar19 = Player::GetWeapon((Player *)piVar30[3],(void *)0x0), pWVar19 == (Weapon *)0x0))
    goto LAB_0021da88;
    func_0x00e97d5c(aiStackY_394 + 2,6);
    iVar20 = (*(code *)*puStackY_388)(aiStackY_394[2]);
    if (iVar20 == 0x29) goto LAB_0021d8ca;
    if ((Player *)piVar30[3] == (Player *)0x0) goto LAB_0021da88;
    pIVar31 = Player::get_inputController((Player *)piVar30[3],(void *)0x0);
    pIVar32 = (InputInfo *)0x0;
    if (pIVar31 != (InputController *)0x0) {
      pIVar32 = pIVar31->inputInfo;
    }
    if (pIVar31 == (InputController *)0x0 || pIVar32 == (InputInfo *)0x0) goto LAB_0021da88;
    if (pIVar32->fire == false) {
LAB_0021da1a:
      if ((UIControl *)piVar30[0x13] != (UIControl *)0x0) {
        UIControl::set_Visible((UIControl *)piVar30[0x13],false,(void *)0x0);
        pUVar33 = (UIControl *)piVar30[0x12];
        if (pUVar33 != (UIControl *)0x0) goto LAB_0021d900;
        func_0x00e899f0();
LAB_0021da32:
        if ((UIControl *)piVar30[0x13] != (UIControl *)0x0) {
          UIControl::set_Visible((UIControl *)piVar30[0x13],true,(void *)0x0);
          pUVar33 = (UIControl *)piVar30[0x12];
          if (pUVar33 != (UIControl *)0x0) goto LAB_0021da7c;
        }
      }
      goto LAB_0021da88;
    }
    if (((Player *)piVar30[3] == (Player *)0x0) ||
       (pWVar19 = Player::GetWeapon((Player *)piVar30[3],(void *)0x0), pWVar19 == (Weapon *)0x0))
    goto LAB_0021da88;
    Weapon::get_AttackFrequency(pWVar19,(void *)0x0);
    if (extraout_r0_15 <= 0.4) goto LAB_0021da32;
    if ((Player *)piVar30[3] == (Player *)0x0) goto LAB_0021da88;
    bVar15 = Player::get_JustMakeAShoot((Player *)piVar30[3],(void *)0x0);
    if (bVar15) {
      if ((Player *)piVar30[3] != (Player *)0x0) {
        Player::set_JustMakeAShoot((Player *)piVar30[3],false,(void *)0x0);
        if ((Timer *)piVar30[0x16] != (Timer *)0x0) {
          Timer::Do((Timer *)piVar30[0x16],(void *)0x0);
          if ((UIControl *)piVar30[0x13] != (UIControl *)0x0) {
            UIControl::set_Visible((UIControl *)piVar30[0x13],true,(void *)0x0);
            pUVar33 = (UIControl *)piVar30[0x12];
            if (pUVar33 != (UIControl *)0x0) goto LAB_0021da7c;
            pUVar33 = (UIControl *)func_0x00e899f0();
            goto LAB_0021da0a;
          }
        }
      }
      goto LAB_0021da88;
    }
    if ((Timer *)piVar30[0x16] == (Timer *)0x0) goto LAB_0021da88;
    bVar15 = Timer::Ready((Timer *)piVar30[0x16],(void *)0x0);
    pUVar33 = (UIControl *)piVar30[0x13];
    if (pUVar33 == (UIControl *)0x0) goto LAB_0021da88;
    if (bVar15) {
      UIControl::set_Visible(pUVar33,false,(void *)0x0);
      pUVar33 = (UIControl *)piVar30[0x12];
      if (pUVar33 != (UIControl *)0x0) goto LAB_0021d900;
      pUVar33 = (UIControl *)func_0x00e899f0();
    }
    UIControl::set_Visible(pUVar33,true,(void *)0x0);
    pUVar33 = (UIControl *)piVar30[0x12];
    if (pUVar33 != (UIControl *)0x0) goto LAB_0021da7c;
  }
  func_0x00e899f0();
  iVar20 = *piVar30;
  aiStackY_394[0] = piVar30[4];
  aiStackY_394[1] = 0x21da95;
  puStackY_3fc = (undefined1 *)&pbStackY_6b0;
  __this_05 = &bRam0141e6ec;
  fVar47 = (float)(uint)bRam0141e6ec;
  puStackY_40c = PTR____gxx_personality_sj0_0127c070;
  puStackY_408 = &UNK_0125b33c;
  puStackY_400 = &UNK_0021e3bf;
  piStackY_404 = aiStackY_394;
  pvStackY_3f0 = pvVar75;
  uStackY_3ec = uVar37;
  fStackY_3e8 = fVar48;
  fStackY_3e4 = fVar78;
  uStackY_3e0 = unaff_d10;
  uStackY_3d8 = unaff_d11;
  __Unwind_SjLj_Register(auStackY_424,&UNK_0021e3bf,piVar30[1],piVar30[2]);
  if (fVar47 == 0.0) {
    fVar47 = -NAN;
    iStackY_420 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x3d1);
    *(undefined4 *)PTR_DAT_0127ed70 = uVar17;
    iStackY_420 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    iStackY_420 = 0xffffffff;
    uVar17 = func_0x00e8e864(0x800001ef);
    *(undefined4 *)PTR_DAT_0127edf4 = uVar17;
    iStackY_420 = 0xffffffff;
    uVar17 = func_0x00e8e864(0x800001f0);
    *(undefined4 *)PTR_DAT_0127ed50 = uVar17;
    iStackY_420 = 0xffffffff;
    uVar17 = func_0x00e8e864(0x800001f1);
    *(undefined4 *)PTR_DAT_0127ed30 = uVar17;
    bRam0141e6ec = 1;
  }
  pvVar75 = (void *)0x0;
  pvVar76 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar77 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pbVar79 = *(byte **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStackY_43c = ZEXT48(pvVar76) << 0x20;
  uStackY_434 = CONCAT44(pbVar79,pvVar77);
  lStackY_44c = ZEXT48(pvVar76) << 0x20;
  pbStackY_440 = pbVar79;
  pvStackY_444 = pvVar77;
  lStackY_45c = ZEXT48(pvVar76) << 0x20;
  pbStackY_450 = pbVar79;
  pvStackY_454 = pvVar77;
  lStackY_46c = ZEXT48(pvVar76) << 0x20;
  pbStackY_460 = pbVar79;
  pvStackY_464 = pvVar77;
  lStackY_47c = ZEXT48(pvVar76) << 0x20;
  pbStackY_470 = pbVar79;
  pvStackY_474 = pvVar77;
  lStackY_48c = ZEXT48(pvVar76) << 0x20;
  pbStackY_480 = pbVar79;
  pvStackY_484 = pvVar77;
  lStackY_49c = ZEXT48(pvVar76) << 0x20;
  pbStackY_490 = pbVar79;
  pvStackY_494 = pvVar77;
  lStackY_4ac = ZEXT48(pvVar76) << 0x20;
  pbStackY_4a0 = pbVar79;
  pvStackY_4a4 = pvVar77;
  lStackY_4bc = ZEXT48(pvVar76) << 0x20;
  pbStackY_4b0 = pbVar79;
  pvStackY_4b4 = pvVar77;
  lStackY_4cc = ZEXT48(pvVar76) << 0x20;
  pbStackY_4c0 = pbVar79;
  pvStackY_4c4 = pvVar77;
  if (*(int *)(iVar20 + 0x5c) == 0) {
LAB_0021e4be:
    uVar46 = 1;
    uVar16 = 1;
    iStackY_420 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    __this_05 = (byte *)0xffffffff;
    iStackY_420 = 0xffffffff;
    func_0x00e97d5c(&uStackY_42c,0x14);
    iStackY_420 = 0xffffffff;
    iVar29 = (*(code *)*puStackY_428)(uStackY_42c);
    auVar13._12_4_ = 0;
    auVar13._0_12_ = extraout_var_19;
    __this_24 = (UnityEngine_Rect)(auVar13 << 0x20);
    if (iVar29 == 0) {
LAB_0021e49a:
      __Unwind_SjLj_Unregister(auStackY_424);
      return;
    }
    iStackY_658 = iVar20;
    if (*(void **)(iVar20 + 0x5c) == (void *)0x0) goto LAB_0021e4be;
    __this_05 = (byte *)&lStackY_4dc;
    iStackY_420 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(__this_05,*(void **)(iVar20 + 0x5c));
    lStackY_43c = lStackY_4dc;
    uStackY_434 = uStackY_4d4;
    puStackY_654 = (undefined4 *)PTR_DAT_0127ed30;
    puStackY_65c = (undefined4 *)PTR_DAT_0127ed50;
    while( true ) {
      iStackY_420 = 0x56;
      uVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&lStackY_43c,(void *)*puStackY_654);
      if (!(bool)uVar16) break;
      iStackY_420 = 0x57;
      pUVar34 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&lStackY_43c,(void *)*puStackY_65c);
      if (pUVar34 == (UnityEngine_GUILayoutEntry *)0x0) {
        iStackY_420 = 1;
        func_0x00e899f0();
        auVar1._12_4_ = 0;
        auVar1._0_12_ = extraout_var_23;
        __this_24 = (UnityEngine_Rect)(auVar1 << 0x20);
        pUVar34 = extraout_r1;
      }
      uVar81 = CONCAT44(pUVar34,pUVar34[1].minWidth);
      if (pUVar34[1].minWidth == 0.0) {
        iStackY_420 = 2;
        uVar81 = func_0x00e899f0();
        auVar2._12_4_ = 0;
        auVar2._0_12_ = extraout_var_24;
        __this_24 = (UnityEngine_Rect)(auVar2 << 0x20);
      }
      iStackY_650 = (int)((ulonglong)uVar81 >> 0x20);
      iStackY_420 = 3;
      UIControl::set_Visible((UIControl *)uVar81,true,(void *)0x0);
      pPVar35 = *(Player **)(iStackY_658 + 0xc);
      if (pPVar35 == (Player *)0x0) {
        iStackY_420 = 4;
        pPVar35 = (Player *)func_0x00e899f0();
        auVar3._12_4_ = 0;
        auVar3._0_12_ = extraout_var_25;
        __this_24 = (UnityEngine_Rect)(auVar3 << 0x20);
      }
      iStackY_420 = 5;
      bVar15 = Player::IsPowerUpCoolDown(pPVar35,*(int *)(iStackY_650 + 0x54),(void *)0x0);
      pUVar33 = *(UIControl **)(iStackY_650 + 0x3c);
      uVar37 = (uint)((ulonglong)unaff_d13 >> 0x20);
      if (bVar15) {
        if (pUVar33 == (UIControl *)0x0) {
          iStackY_420 = 6;
          pUVar33 = (UIControl *)func_0x00e899f0();
          auVar4._12_4_ = 0;
          auVar4._0_12_ = extraout_var_26;
          __this_24 = (UnityEngine_Rect)(auVar4 << 0x20);
        }
        iStackY_420 = 7;
        UIControl::set_Enable(pUVar33,true,(void *)0x0);
        if (*(char *)(iStackY_650 + 0x44) != '\0') {
          auVar55._4_12_ = __this_24._4_12_;
          auVar55._0_4_ = *(undefined4 *)(iStackY_650 + 0x48);
          uVar81 = FloatVectorAdd(auVar55._0_8_,CONCAT44(SUB84(unaff_d10,4),0x3e19999a),2);
          fVar48 = (float)uVar81;
          *(float *)(iStackY_650 + 0x48) = fVar48;
          iStackY_420 = 8;
          UnityEngine.Mathf::Min
                    ((void *)0x0,fVar48,(float)((ulonglong)uVar81 >> 0x20),(void *)fVar48);
          auVar56._8_8_ = extraout_var_20._4_8_;
          auVar56._4_4_ = extraout_r0_16;
          auVar56._0_4_ = extraout_r0_16;
          *(float *)(iStackY_650 + 0x48) = extraout_r0_16;
          if (0.0 <= extraout_r0_16) {
            *(undefined4 *)(iStackY_650 + 0x48) = 0x3f800000;
            auVar63._4_12_ = auVar56._4_12_;
            auVar63._0_4_ = *(undefined4 *)(iStackY_650 + 0x4c);
            auVar64._12_4_ = extraout_var_20._8_4_;
            auVar64._0_8_ = auVar63._0_8_;
            auVar64._8_4_ = *(undefined4 *)(iStackY_650 + 0x50);
            uVar81 = FPToFixed(auVar64._0_8_,0,0,3,0x20);
            pUStackY_660 = *(UIImage **)(iStackY_650 + 0x40);
            uVar83 = FPToFixed(auVar64._8_8_,0,0,3,0x20);
            uStackY_4e0 = 0;
            auVar65._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar81,0,0,0,0x20);
            pvStackY_4e4 = (void *)0x0;
            auVar65._8_8_ = FixedToFP(uVar83,0,0,0,0x20);
            iStackY_420 = 9;
            UnityEngine.Vector2::_ctor
                      (auVar65._0_8_,(float)auVar65._8_8_,(float)((ulonglong)auVar65._8_8_ >> 0x20),
                       &pvStackY_4e4);
            UVar49 = auVar65._0_8_;
            pUVar26 = pUStackY_660;
            if (pUStackY_660 == (UIImage *)0x0) {
              iStackY_420 = 10;
              auVar67._0_4_ = func_0x00e899f0();
              auVar67._4_12_ = extraout_var_33;
              UVar49 = auVar67._0_8_;
              pUVar26 = extraout_r3;
            }
            iStackY_420 = 0xb;
            UIImage::SetSize(pUVar26,UVar49,pvStackY_4e4);
            pUStackY_660 = *(UIImage **)(iStackY_650 + 0x40);
            iStackY_420 = 0xc;
            UnityEngine.Color::get_white(auStackY_4f4,(void *)0x0);
            iStackY_420 = 0xd;
            UnityEngine.Color::get_white(auStackY_504,(void *)0x0);
            unaff_d13 = (ulonglong)uVar37 << 0x20;
            iStackY_420 = 0xe;
            UnityEngine.Color::get_white(auStackY_514,(void *)0x0);
            iStackY_420 = 0xf;
            UVar60 = UnityEngine.Color::get_white(auStackY_524,(void *)0x0);
            auVar66._4_12_ = UVar60._4_12_;
            auVar66._0_4_ = pbStackY_518;
            iStackY_420 = 0x10;
            uStackY_6ac = 0;
            pbStackY_6b0 = pbStackY_518;
            __this_24._0_8_ = auVar66._0_8_;
            __this_24._8_8_ = UVar60._8_8_;
            pvStackY_534 = pvVar75;
            pvStackY_530 = pvVar76;
            pvStackY_52c = pvVar77;
            pbStackY_528 = pbVar79;
            UnityEngine.Color::_ctor
                      ((UnityEngine_Color)__this_24,(float)extraout_d2_07,
                       (float)((ulonglong)extraout_d2_07 >> 0x20),(float)extraout_d3_07,
                       (float)((ulonglong)extraout_d3_07 >> 0x20),&pvStackY_534);
            pUVar26 = pUStackY_660;
            if (pUStackY_660 == (UIImage *)0x0) {
              iStackY_420 = 0x11;
              pUVar26 = (UIImage *)func_0x00e899f0();
              __this_24.m_YMin = (float)extraout_var_36._0_4_;
              __this_24.m_Width = (float)extraout_var_36._4_4_;
              __this_24.m_Height = (float)extraout_var_36._8_4_;
              __this_24.m_XMin = extraout_s0_00;
            }
            __this_05 = pbStackY_528;
            iStackY_420 = 0x12;
            pbStackY_6b0 = pbStackY_528;
            uStackY_6ac = 0;
            UIImage::SetColor(pUVar26,(UnityEngine_Color)__this_24,pvStackY_534);
            pUVar33 = *(UIControl **)(iStackY_650 + 0x40);
            if (pUVar33 == (UIControl *)0x0) {
              iStackY_420 = 0x13;
              pUVar33 = (UIControl *)func_0x00e899f0();
              auVar12._12_4_ = 0;
              auVar12._0_12_ = extraout_var_37;
              __this_24 = (UnityEngine_Rect)(auVar12 << 0x20);
            }
            iStackY_420 = 0x14;
            UIControl::set_Visible(pUVar33,false,(void *)0x0);
            *(undefined1 *)(iStackY_650 + 0x44) = 0;
          }
          else {
            pUVar33 = *(UIControl **)(iStackY_650 + 0x40);
            if (pUVar33 == (UIControl *)0x0) {
              iStackY_420 = 0x15;
              pUVar33 = (UIControl *)func_0x00e899f0();
              auVar10._12_4_ = 0;
              auVar10._0_12_ = extraout_var_32;
              auVar56 = auVar10 << 0x20;
            }
            iStackY_420 = 0x16;
            UIControl::set_Visible(pUVar33,true,(void *)0x0);
            __this_02 = *(UIControlVisible **)(iStackY_650 + 0x40);
            if (__this_02 == (UIControlVisible *)0x0) {
              iStackY_420 = 0x17;
              __this_02 = (UIControlVisible *)func_0x00e899f0();
              auVar11._12_4_ = 0;
              auVar11._0_12_ = extraout_var_34;
              auVar56 = auVar11 << 0x20;
            }
            iStackY_420 = 0x18;
            UIControlVisible::ClearClip(__this_02,(void *)0x0);
            auVar57._4_12_ = auVar56._4_12_;
            auVar57._0_4_ = *(undefined4 *)(iStackY_650 + 0x48);
            auVar58._12_4_ = auVar56._12_4_;
            auVar58._0_8_ = auVar57._0_8_;
            auVar58._8_4_ = *(undefined4 *)(iStackY_650 + 0x4c);
            uVar81 = FloatVectorMult(auVar58._8_8_,auVar58._0_8_,2,0x20);
            pUStackY_660 = *(UIImage **)(iStackY_650 + 0x40);
            uVar83 = FloatVectorMult(auVar58._0_8_,
                                     CONCAT44(extraout_s5,*(undefined4 *)(iStackY_650 + 0x50)),2,
                                     0x20);
            uStackY_538 = 0;
            uVar81 = FPToFixed(uVar81,0,0,3,0x20);
            pvStackY_53c = (void *)0x0;
            uVar83 = FPToFixed(uVar83,0,0,3,0x20);
            iStackY_420 = 0x19;
            auVar59._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar81,0,0,0,0x20);
            auVar59._8_8_ = FixedToFP(uVar83,0,0,0,0x20);
            UnityEngine.Vector2::_ctor
                      (auVar59._0_8_,(float)auVar59._8_8_,(float)((ulonglong)auVar59._8_8_ >> 0x20),
                       &pvStackY_53c);
            UVar49 = auVar59._0_8_;
            pUVar26 = pUStackY_660;
            if (pUStackY_660 == (UIImage *)0x0) {
              iStackY_420 = 0x1a;
              auVar68._0_4_ = func_0x00e899f0();
              auVar68._4_12_ = extraout_var_35;
              UVar49 = auVar68._0_8_;
              pUVar26 = extraout_r3_00;
            }
            iStackY_420 = 0x1b;
            UIImage::SetSize(pUVar26,UVar49,pvStackY_53c);
            pUStackY_660 = *(UIImage **)(iStackY_650 + 0x40);
            iStackY_420 = 0x1c;
            UnityEngine.Color::get_white(auStackY_54c,(void *)0x0);
            iStackY_420 = 0x1d;
            UnityEngine.Color::get_white(auStackY_55c,(void *)0x0);
            unaff_d13 = (ulonglong)uVar37 << 0x20;
            iStackY_420 = 0x1e;
            UnityEngine.Color::get_white(&UStackY_59c.m_ClipRect.m_Height,(void *)0x0);
            iStackY_420 = 0x1f;
            UVar60 = UnityEngine.Color::get_white(&UStackY_59c.m_Visible,(void *)0x0);
            auVar61._4_12_ = UVar60._4_12_;
            auVar61._0_4_ = UStackY_59c.m_ClipRect.m_Width;
            auVar62._0_8_ = auVar61._0_8_;
            uVar81 = FloatVectorAdd(auVar62._0_8_,0x3f8000003f800000,2);
            auVar62._12_4_ = UVar60.a;
            auVar62._8_4_ = *(undefined4 *)(iStackY_650 + 0x48);
            __this_24._8_8_ = auVar62._8_8_;
            __this_24._0_8_ = FloatVectorSub(uVar81,__this_24._8_8_,2,0x20);
            iStackY_420 = 0x20;
            uStackY_6ac = 0;
            pbStackY_6b0 = (byte *)__this_24._0_8_;
            UStackY_59c.m_Rect.m_XMin = (float)pvVar75;
            UStackY_59c.m_Rect.m_YMin = (float)pvVar76;
            UStackY_59c.m_Rect.m_Width = (float)pvVar77;
            UStackY_59c.m_Rect.m_Height = (float)pbVar79;
            UnityEngine.Color::_ctor
                      ((UnityEngine_Color)__this_24,(float)extraout_d2_04,
                       (float)((ulonglong)extraout_d2_04 >> 0x20),(float)extraout_d3_04,
                       (float)((ulonglong)extraout_d3_04 >> 0x20),&UStackY_59c.m_Rect);
            pUVar26 = pUStackY_660;
            if (pUStackY_660 == (UIImage *)0x0) {
              iStackY_420 = 0x21;
              pUVar26 = (UIImage *)func_0x00e899f0();
              __this_24.m_YMin = (float)extraout_var_38._0_4_;
              __this_24.m_Width = (float)extraout_var_38._4_4_;
              __this_24.m_Height = (float)extraout_var_38._8_4_;
              __this_24.m_XMin = extraout_s0_01;
            }
            __this_05 = (byte *)UStackY_59c.m_Rect.m_Height;
            iStackY_420 = 0x22;
            pbStackY_6b0 = (byte *)UStackY_59c.m_Rect.m_Height;
            uStackY_6ac = 0;
            UIImage::SetColor(pUVar26,(UnityEngine_Color)__this_24,(void *)UStackY_59c.m_Rect.m_XMin
                             );
          }
        }
      }
      else {
        if (pUVar33 == (UIControl *)0x0) {
          iStackY_420 = 0x23;
          pUVar33 = (UIControl *)func_0x00e899f0();
          auVar5._12_4_ = 0;
          auVar5._0_12_ = extraout_var_27;
          __this_24 = (UnityEngine_Rect)(auVar5 << 0x20);
        }
        iStackY_420 = 0x24;
        UIControl::set_Enable(pUVar33,false,(void *)0x0);
        pPVar35 = *(Player **)(iStackY_658 + 0xc);
        if (pPVar35 == (Player *)0x0) {
          iStackY_420 = 0x25;
          pPVar35 = (Player *)func_0x00e899f0();
          auVar6._12_4_ = 0;
          auVar6._0_12_ = extraout_var_28;
          __this_24 = (UnityEngine_Rect)(auVar6 << 0x20);
        }
        iStackY_420 = 0x26;
        pUVar26 = (UIImage *)Player::GetPowerTimer(pPVar35,*(int *)(iStackY_650 + 0x54),(void *)0x0)
        ;
        if (pUVar26 == (UIImage *)0x0) {
          iStackY_420 = 0x27;
          func_0x00e899f0();
          auVar7._12_4_ = 0;
          auVar7._0_12_ = extraout_var_29;
          __this_24 = (UnityEngine_Rect)(auVar7 << 0x20);
          pUVar26 = extraout_r1_00;
        }
        iStackY_420 = 0x28;
        pUStackY_660 = pUVar26;
        bVar15 = Timer::Ready((Timer *)pUVar26,(void *)0x0);
        if (bVar15) {
          uVar81 = CONCAT44(iStackY_650,*(int *)(iStackY_658 + 0xc));
          if (*(int *)(iStackY_658 + 0xc) == 0) {
            iStackY_420 = 0x3e;
            uVar81 = func_0x00e899f0();
            auVar8._12_4_ = 0;
            auVar8._0_12_ = extraout_var_30;
            __this_24 = (UnityEngine_Rect)(auVar8 << 0x20);
          }
          iStackY_420 = 0x3f;
          __this_03 = Player::GetPowerCDTimer
                                ((Player *)uVar81,*(int *)((int)((ulonglong)uVar81 >> 0x20) + 0x54),
                                 (void *)0x0);
          if (__this_03 == (Timer *)0x0) {
            iStackY_420 = 0x40;
            func_0x00e899f0();
            auVar9._12_4_ = 0;
            auVar9._0_12_ = extraout_var_31;
            __this_24 = (UnityEngine_Rect)(auVar9 << 0x20);
            __this_03 = extraout_r1_02;
          }
          iStackY_420 = 0x41;
          pTStackY_664 = __this_03;
          bVar15 = Timer::Ready(__this_03,(void *)0x0);
          if (!bVar15) {
            pUVar33 = *(UIControl **)(iStackY_650 + 0x40);
            if (pUVar33 == (UIControl *)0x0) {
              iStackY_420 = 0x42;
              pUVar33 = (UIControl *)func_0x00e899f0();
            }
            iStackY_420 = 0x43;
            UIControl::set_Visible(pUVar33,true,(void *)0x0);
            pvVar39 = *(void **)(iStackY_650 + 0x40);
            if (pvVar39 == (void *)0x0) {
              iStackY_420 = 0x44;
              func_0x00e899f0();
              pvVar39 = extraout_r1_05;
            }
            iStackY_420 = 0x45;
            UVar50 = UIImage::get_Rect((UIImage *)(auStackY_60c + 0x10),pvVar39);
            lStackY_49c = auStackY_60c._16_8_;
            pvStackY_494 = (void *)auStackY_60c._24_4_;
            pbStackY_490 = (byte *)auStackY_60c._28_4_;
            iStackY_420 = 0x46;
            UnityEngine.Rect::get_height(UVar50,&lStackY_49c);
            iStackY_420 = 0x47;
            uStackY_668 = extraout_r0_17;
            Timer::GetTimeSpan(pTStackY_664,(void *)0x0);
            iStackY_420 = 0x48;
            uStackY_66c = extraout_r0_18;
            Timer::GetTimeSpan((Timer *)pUStackY_660,(void *)0x0);
            iStackY_420 = 0x49;
            uStackY_670 = extraout_r0_19;
            Timer::GetInterval(pTStackY_664,(void *)0x0);
            iStackY_420 = 0x4a;
            pTStackY_664 = (Timer *)extraout_r0_20;
            Timer::GetInterval((Timer *)pUStackY_660,(void *)0x0);
            uVar83 = FloatVectorSub(CONCAT44(uStackY_66c,uStackY_66c),
                                    CONCAT44(uStackY_670,uStackY_670),2,0x20);
            pUVar26 = *(UIImage **)(iStackY_650 + 0x40);
            uVar81 = FloatVectorSub(CONCAT44(pTStackY_664,pTStackY_664),
                                    CONCAT44(extraout_r0_21,extraout_r0_21),2,0x20);
            uVar83 = FloatVectorMult(CONCAT44(uStackY_668,uStackY_668),uVar83,2,0x20);
            unaff_d13 = CONCAT44(uVar37,(float)uVar83 / (float)uVar81);
            if (pUVar26 == (UIImage *)0x0) {
              iStackY_420 = 0x4b;
              func_0x00e899f0();
              pUVar26 = extraout_r1_08;
            }
            iStackY_420 = 0x4c;
            pUStackY_660 = pUVar26;
            UVar50 = UIImage::get_Rect((UIImage *)auStackY_60c,pUVar26);
            lStackY_4ac = auStackY_60c._0_8_;
            pvStackY_4a4 = (void *)auStackY_60c._8_4_;
            pbStackY_4a0 = (byte *)auStackY_60c._12_4_;
            iStackY_420 = 0x4d;
            UnityEngine.Rect::get_x(UVar50,&lStackY_4ac);
            pvVar39 = *(void **)(iStackY_650 + 0x40);
            pTStackY_664 = extraout_r0_22;
            if (pvVar39 == (void *)0x0) {
              iStackY_420 = 0x4e;
              func_0x00e899f0();
              pvVar39 = extraout_r1_09;
            }
            iStackY_420 = 0x4f;
            UVar50 = UIImage::get_Rect((UIImage *)(auStackY_62c + 0x10),pvVar39);
            lStackY_4bc = auStackY_62c._16_8_;
            pvStackY_4b4 = (void *)auStackY_62c._24_4_;
            pbStackY_4b0 = (byte *)auStackY_62c._28_4_;
            iStackY_420 = 0x50;
            UnityEngine.Rect::get_y(UVar50,&lStackY_4bc);
            pvVar39 = *(void **)(iStackY_650 + 0x40);
            if (pvVar39 == (void *)0x0) {
              iStackY_420 = 0x51;
              func_0x00e899f0();
              pvVar39 = extraout_r1_10;
            }
            iStackY_420 = 0x52;
            UVar50 = UIImage::get_Rect((UIImage *)auStackY_62c,pvVar39);
            lStackY_4cc = auStackY_62c._0_8_;
            pvStackY_4c4 = (void *)auStackY_62c._8_4_;
            pbStackY_4c0 = (byte *)auStackY_62c._12_4_;
            iStackY_420 = 0x53;
            UnityEngine.Rect::get_width(UVar50,&lStackY_4cc);
            __this_24._8_8_ = extraout_var_21._4_8_;
            uVar71 = FPToFixed(unaff_d13,0,0,3,0x20);
            __this_24._0_8_ = FixedToFP((uVar71 << 0x20) + (uVar71 & 0xffffffff),0,0,0,0x20);
            iStackY_420 = 0x54;
            uStackY_6ac = 0;
            pbStackY_6b0 = (byte *)__this_24._0_8_;
            pvStackY_63c = pvVar75;
            pvStackY_638 = pvVar76;
            pvStackY_634 = pvVar77;
            pbStackY_630 = pbVar79;
            UnityEngine.Rect::_ctor
                      (__this_24,(float)extraout_d2_05,(float)((ulonglong)extraout_d2_05 >> 0x20),
                       (float)extraout_d3_05,(float)((ulonglong)extraout_d3_05 >> 0x20),
                       &pvStackY_63c);
            iStackY_420 = 0x55;
            pbStackY_6b0 = pbStackY_630;
            uStackY_6ac = 0;
            UIControlVisible::SetClip((UIControlVisible *)pUStackY_660,__this_24,pvStackY_63c);
          }
          *(undefined1 *)(iStackY_650 + 0x44) = 1;
          *(undefined4 *)(iStackY_650 + 0x48) = 0x3f800000;
        }
        else {
          pvVar39 = *(void **)(iStackY_650 + 0x40);
          if (pvVar39 == (void *)0x0) {
            iStackY_420 = 0x29;
            func_0x00e899f0();
            pvVar39 = extraout_r1_01;
          }
          iStackY_420 = 0x2a;
          UVar50 = UIImage::get_Rect(&UStackY_59c,pvVar39);
          lStackY_44c._0_4_ = UStackY_59c.klass;
          lStackY_44c._4_4_ = UStackY_59c.monitor;
          pvStackY_444 = UStackY_59c.m_Parent;
          pbStackY_440 = (byte *)UStackY_59c.m_Id;
          iStackY_420 = 0x2b;
          UnityEngine.Rect::get_height(UVar50,&lStackY_44c);
          iStackY_420 = 0x2c;
          pTStackY_664 = (Timer *)extraout_r0_23;
          Timer::GetTimeSpan((Timer *)pUStackY_660,(void *)0x0);
          iStackY_420 = 0x2d;
          uStackY_668 = extraout_r0_24;
          Timer::GetInterval((Timer *)pUStackY_660,(void *)0x0);
          pUVar33 = *(UIControl **)(iStackY_650 + 0x40);
          uVar81 = FloatVectorMult(CONCAT44(pTStackY_664,pTStackY_664),
                                   CONCAT44(uStackY_668,uStackY_668),2,0x20);
          unaff_d13 = CONCAT44(uVar37,(float)uVar81 / extraout_r0_25);
          if (pUVar33 == (UIControl *)0x0) {
            iStackY_420 = 0x2e;
            pUVar33 = (UIControl *)func_0x00e899f0();
          }
          iStackY_420 = 0x2f;
          UIControl::set_Visible(pUVar33,true,(void *)0x0);
          pUVar26 = *(UIImage **)(iStackY_650 + 0x40);
          if (pUVar26 == (UIImage *)0x0) {
            iStackY_420 = 0x30;
            func_0x00e899f0();
            pUVar26 = extraout_r1_03;
          }
          iStackY_420 = 0x31;
          pUStackY_660 = pUVar26;
          UVar50 = UIImage::get_Rect((UIImage *)(auStackY_5bc + 0x10),pUVar26);
          lStackY_45c = auStackY_5bc._16_8_;
          pvStackY_454 = (void *)auStackY_5bc._24_4_;
          pbStackY_450 = (byte *)auStackY_5bc._28_4_;
          iStackY_420 = 0x32;
          UnityEngine.Rect::get_x(UVar50,&lStackY_45c);
          pvVar39 = *(void **)(iStackY_650 + 0x40);
          pTStackY_664 = extraout_r0_26;
          if (pvVar39 == (void *)0x0) {
            iStackY_420 = 0x33;
            func_0x00e899f0();
            pvVar39 = extraout_r1_04;
          }
          iStackY_420 = 0x34;
          UVar50 = UIImage::get_Rect((UIImage *)auStackY_5bc,pvVar39);
          lStackY_46c = auStackY_5bc._0_8_;
          pvStackY_464 = (void *)auStackY_5bc._8_4_;
          pbStackY_460 = (byte *)auStackY_5bc._12_4_;
          iStackY_420 = 0x35;
          UnityEngine.Rect::get_y(UVar50,&lStackY_46c);
          pvVar39 = *(void **)(iStackY_650 + 0x40);
          if (pvVar39 == (void *)0x0) {
            iStackY_420 = 0x36;
            func_0x00e899f0();
            pvVar39 = extraout_r1_06;
          }
          iStackY_420 = 0x37;
          UVar50 = UIImage::get_Rect((UIImage *)(auStackY_5dc + 0x10),pvVar39);
          lStackY_47c = auStackY_5dc._16_8_;
          pvStackY_474 = (void *)auStackY_5dc._24_4_;
          pbStackY_470 = (byte *)auStackY_5dc._28_4_;
          iStackY_420 = 0x38;
          UnityEngine.Rect::get_width(UVar50,&lStackY_47c);
          pvVar39 = *(void **)(iStackY_650 + 0x40);
          if (pvVar39 == (void *)0x0) {
            iStackY_420 = 0x39;
            func_0x00e899f0();
            pvVar39 = extraout_r1_07;
          }
          iStackY_420 = 0x3a;
          UVar50 = UIImage::get_Rect((UIImage *)auStackY_5dc,pvVar39);
          lStackY_48c = auStackY_5dc._0_8_;
          pvStackY_484 = (void *)auStackY_5dc._8_4_;
          pbStackY_480 = (byte *)auStackY_5dc._12_4_;
          iStackY_420 = 0x3b;
          UnityEngine.Rect::get_height(UVar50,&lStackY_48c);
          __this_24._8_8_ = extraout_var_22._4_8_;
          uVar71 = FPToFixed(unaff_d13,0,0,3,0x20);
          uVar81 = FixedToFP((uVar71 << 0x20) + (uVar71 & 0xffffffff),0,0,0,0x20);
          iStackY_420 = 0x3c;
          __this_24._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_27,extraout_r0_27),uVar81,2,0x20);
          uStackY_6ac = 0;
          pbStackY_6b0 = (byte *)__this_24._0_8_;
          pvStackY_5ec = pvVar75;
          pvStackY_5e8 = pvVar76;
          pvStackY_5e4 = pvVar77;
          pbStackY_5e0 = pbVar79;
          UnityEngine.Rect::_ctor
                    (__this_24,(float)extraout_d2_06,(float)((ulonglong)extraout_d2_06 >> 0x20),
                     (float)extraout_d3_06,(float)((ulonglong)extraout_d3_06 >> 0x20),&pvStackY_5ec)
          ;
          iStackY_420 = 0x3d;
          pbStackY_6b0 = pbStackY_5e0;
          uStackY_6ac = 0;
          UIControlVisible::SetClip((UIControlVisible *)pUStackY_660,__this_24,pvStackY_5ec);
        }
      }
    }
    pfVar23 = (float *)0x0;
    fVar47 = 1.4013e-45;
    uVar46 = 0;
    iVar20 = -1;
    lStackY_64c = lStackY_43c;
    uStackY_644 = uStackY_434;
    iStackY_420 = 0xffffffff;
    iVar29 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed70);
    if (iVar29 != 0) {
      iStackY_420 = 0xffffffff;
      func_0x00e97d9c(&uStackY_42c,0,*(undefined4 *)PTR_DAT_0127c314);
      iStackY_420 = 0xffffffff;
      (*(code *)*puStackY_428)(uStackY_42c);
      goto LAB_0021e49a;
    }
  }
  iStackY_420 = iVar20;
  func_0x00e899f0();
  iStackY_420 = 0xffffffff;
  func_0x001c50f0(pfVar23);
  iStackY_420 = 0xffffffff;
  puVar36 = (undefined4 *)__Unwind_SjLj_Resume();
  uVar72 = CONCAT44(extraout_s7,extraout_s6);
  uVar71 = CONCAT44(extraout_s5_00,extraout_s4);
  auVar70._4_12_ = extraout_var_39;
  auVar70._0_4_ = extraout_s0_02;
  piVar30 = extraout_s12;
  uVar17 = extraout_s13;
  if (!(bool)uVar16 || (bool)uVar46) {
    uVar37 = extraout_r2 >> 3;
    if (*(Player **)(uVar37 + 0xc) != (Player *)0x0) {
      uVar27 = Player::get_Hp(*(Player **)(uVar37 + 0xc),(void *)0x0);
      if (0x7fffffff < uVar27) {
        if (*(Player **)(uVar37 + 0xc) == (Player *)0x0) goto LAB_0021e534;
        Player::set_Hp(*(Player **)(uVar37 + 0xc),0,(void *)0x0);
      }
      pUVar38 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if ((*(Player **)(uVar37 + 0xc) != (Player *)0x0) &&
         (iVar20 = Player::get_Hp(*(Player **)(uVar37 + 0xc),(void *)0x0),
         pUVar38 != (UserStateUI *)0x0)) {
        pUVar38->mHp = iVar20;
        return;
      }
    }
LAB_0021e534:
    puVar36 = (undefined4 *)func_0x00e899f0();
    auVar69._4_12_ = extraout_var_40;
    auVar69._0_4_ = __this_05;
    uVar71 = CONCAT44(extraout_r2_00,extraout_r2_00);
    uVar72 = CONCAT44(extraout_r3_01,extraout_r3_01);
    auVar70._0_8_ = auVar69._0_8_;
    if (extraout_r2_00 == (float)__this_05) {
      uVar74 = FloatVectorSub(uVar72,CONCAT44(extraout_s13_00,aiStackY_394),2,0x20);
      uVar73 = FloatVectorAdd(uVar72,CONCAT44(extraout_s13_00,aiStackY_394),2);
      auVar70._12_4_ = fVar47;
      auVar70._8_4_ = fVar47;
      uVar72 = uVar74;
      uVar74 = uVar71;
      goto LAB_0021e622;
    }
    auVar70._12_4_ = fVar47;
    auVar70._8_4_ = fVar47;
    piVar30 = aiStackY_394;
    uVar17 = extraout_s13_00;
    if (extraout_r3_01 == fVar47) {
      uVar74 = FloatVectorSub(uVar71,CONCAT44(extraout_s13_00,aiStackY_394),2,0x20);
      uVar71 = FloatVectorAdd(uVar71,CONCAT44(extraout_s13_00,aiStackY_394),2);
      uVar73 = uVar72;
      goto LAB_0021e622;
    }
  }
  uVar81 = FloatVectorSub(uVar71,auVar70._0_8_,2,0x20);
  uVar83 = FloatVectorSub(uVar72,auVar70._8_8_,2,0x20);
  uVar85 = FloatVectorAdd(uVar72,uVar72,2);
  uVar84 = CONCAT44((int)((ulonglong)uVar81 >> 0x20),(float)uVar83 / (float)uVar81);
  uVar81 = FloatVectorMult(uVar71,uVar84,2,0x20);
  uVar83 = FloatVectorMult(uVar84,uVar84,2,0x20);
  uVar85 = FloatVectorMult(uVar85,uVar84,2,0x20);
  uVar82 = FloatVectorSub(uVar72,uVar81,2,0x20);
  uVar81 = FloatVectorSub(uVar82,uVar72,2,0x20);
  uVar86 = FloatVectorAdd(uVar82,uVar82,2);
  uVar83 = FloatVectorAdd(uVar83,0x3f8000003f800000,2);
  uVar88 = FloatVectorMult(uVar71,uVar71,2,0x20);
  uVar87 = FloatVectorMult(CONCAT44(uVar17,piVar30),CONCAT44(uVar17,piVar30),2,0x20);
  uVar81 = FloatVectorMult(uVar81,uVar81,2,0x20);
  uVar86 = FloatVectorMult(uVar84,uVar86,2,0x20);
  uVar81 = FloatVectorAdd(uVar88,uVar81,2);
  uVar85 = FloatVectorSub(uVar86,uVar85,2,0x20);
  uVar88 = FloatVectorAdd(uVar71,uVar71,2);
  uVar86 = FloatVectorMult(uVar83,0xc0800000c0800000,2,0x20);
  uVar81 = FloatVectorSub(uVar81,uVar87,2,0x20);
  uVar85 = FloatVectorSub(uVar85,uVar88,2,0x20);
  uVar81 = FloatVectorMult(uVar86,uVar81,2,0x20);
  uVar86 = FloatVectorMult(uVar85,uVar85,2,0x20);
  uVar81 = FloatVectorAdd(uVar86,uVar81,2);
  uVar86 = FloatVectorNeg(uVar85,2,2);
  uVar81 = CONCAT44((int)((ulonglong)uVar81 >> 0x20),SQRT((float)uVar81));
  uVar85 = FloatVectorSub(uVar81,uVar85,2,0x20);
  uVar81 = FloatVectorSub(uVar86,uVar81,2,0x20);
  uVar71 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar81 >> 0x20),(float)uVar81 / (float)uVar83),
                           0x3f0000003f000000,2,0x20);
  uVar74 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar85 >> 0x20),(float)uVar85 / (float)uVar83),
                           0x3f0000003f000000,2,0x20);
  uVar83 = FloatVectorMult(uVar84,uVar71,2,0x20);
  uVar81 = FloatVectorMult(uVar84,uVar74,2,0x20);
  uVar73 = FloatVectorAdd(uVar82,uVar83,2);
  uVar72 = FloatVectorAdd(uVar82,uVar81,2);
LAB_0021e622:
  uVar81 = FloatVectorSub(uVar74,auVar70._0_8_,2,0x20);
  uVar83 = FloatVectorSub(uVar72,auVar70._8_8_,2,0x20);
  uVar84 = FloatVectorSub(uVar71,auVar70._0_8_,2,0x20);
  uVar85 = FloatVectorSub(uVar73,auVar70._8_8_,2,0x20);
  uVar81 = FloatVectorMult(uVar81,uVar81,2,0x20);
  uVar83 = FloatVectorMult(uVar83,uVar83,2,0x20);
  uVar84 = FloatVectorMult(uVar84,uVar84,2,0x20);
  uVar85 = FloatVectorMult(uVar85,uVar85,2,0x20);
  uVar81 = FloatVectorAdd(uVar83,uVar81,2);
  uVar83 = FloatVectorAdd(uVar85,uVar84,2);
  if ((float)uVar81 < (float)uVar83) {
    uVar71 = uVar74 & 0xffffffff;
    uVar73 = uVar72 & 0xffffffff;
  }
  *puVar36 = (int)uVar71;
  puVar36[1] = (int)uVar73;
  return;
}
