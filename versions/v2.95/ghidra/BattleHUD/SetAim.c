// BattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BattleHUD__SetAim (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2187fc

/* WARNING: Instruction at (ram,0x0021e5b8) overlaps instruction at (ram,0x0021e5b6)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::SetAim(BattleHUD *__this,void *method)

{
  undefined1 *method_00;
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
  longlong *plVar15;
  bool bVar16;
  undefined1 uVar17;
  undefined4 uVar18;
  Res2DManager *pRVar19;
  Weapon *pWVar20;
  int iVar21;
  UIProps_UIPropsIcon *extraout_r0;
  UIImage *extraout_r0_00;
  longlong *extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  Weapon *pWVar22;
  UIProps_UIPropsIcon *extraout_r0_04;
  Weapon *extraout_r0_05;
  longlong *extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  float *pfVar23;
  UnitUI *pUVar24;
  float *pfVar25;
  UIImage *extraout_r0_09;
  UIImage *extraout_r0_10;
  Weapon *extraout_r0_11;
  Weapon *pWVar26;
  float *extraout_r0_12;
  float *extraout_r0_13;
  UIImage *extraout_r0_14;
  undefined4 extraout_r0_15;
  uint uVar27;
  UIPanelX *__this_00;
  UserState *__this_01;
  undefined4 extraout_r0_16;
  float *extraout_r0_17;
  undefined4 extraout_r0_18;
  undefined4 extraout_r0_19;
  undefined2 *puVar28;
  int iVar29;
  int *piVar30;
  InputController *pIVar31;
  InputInfo *pIVar32;
  UIControl *pUVar33;
  float extraout_r0_20;
  UnityEngine_GUILayoutEntry *pUVar34;
  Player *pPVar35;
  float extraout_r0_21;
  UIControlVisible *__this_02;
  Timer *pTVar36;
  undefined4 extraout_r0_22;
  undefined4 extraout_r0_23;
  undefined4 extraout_r0_24;
  undefined4 extraout_r0_25;
  undefined4 extraout_r0_26;
  Timer *extraout_r0_27;
  undefined4 extraout_r0_28;
  undefined4 extraout_r0_29;
  float extraout_r0_30;
  Timer *extraout_r0_31;
  undefined4 extraout_r0_32;
  undefined4 *puVar37;
  uint uVar38;
  UserStateUI *pUVar39;
  void *pvVar40;
  void *pvVar41;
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
  longlong *plVar42;
  UIImage *pUVar43;
  byte *__this_03;
  UIImage *pUVar44;
  UIImage *pUVar45;
  UIImage *pUVar46;
  PlayerState *pPVar47;
  UIImage *unaff_r6;
  float *method_01;
  undefined *puVar48;
  longlong *plVar49;
  UnityEngine_Transform *pUVar50;
  UISliderItem *__this_04;
  UIProps_UIPropsIcon *unaff_r11;
  undefined1 uVar51;
  float extraout_s0;
  float fVar52;
  float fVar53;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined8 uVar54;
  UnityEngine_Rect UVar56;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_00 [12];
  undefined1 auVar57 [16];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_02 [12];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_09 [12];
  undefined1 auVar60 [16];
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_14;
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_20 [12];
  undefined1 auVar61 [16];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_21 [12];
  undefined1 auVar62 [16];
  undefined1 extraout_var_22 [12];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  UnityEngine_Vector2 UVar55;
  UnityEngine_Color UVar67;
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  undefined1 extraout_var_32 [12];
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined1 auVar74 [16];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 auVar75 [16];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined4 extraout_s4;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined4 extraout_s5;
  undefined8 extraout_d2_05;
  undefined8 extraout_d2_06;
  undefined8 extraout_d2_07;
  undefined8 extraout_d2_08;
  undefined4 extraout_s5_00;
  ulonglong uVar78;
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
  undefined8 extraout_d3_08;
  undefined4 extraout_s7;
  ulonglong uVar79;
  ulonglong uVar80;
  ulonglong uVar81;
  int *extraout_s12;
  undefined4 extraout_s13;
  undefined4 extraout_s13_00;
  UnityEngine_GameObject *pUVar82;
  UnityEngine_GameObject *pUVar83;
  UnityEngine_Camera *pUVar84;
  void *pvVar85;
  longlong *plVar86;
  UnityEngine_Transform *pUVar87;
  float fVar88;
  byte *pbVar89;
  void *pvVar90;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  longlong unaff_d13;
  undefined8 uVar91;
  undefined8 uVar92;
  undefined8 uVar93;
  undefined8 uVar94;
  undefined8 uVar95;
  undefined8 uVar96;
  undefined8 uVar97;
  UnityEngine_Rect rct;
  byte *pbStackY_800;
  undefined4 uStackY_7fc;
  undefined4 uStackY_7c0;
  undefined4 uStackY_7bc;
  undefined4 uStackY_7b8;
  Timer *pTStackY_7b4;
  UIImage *pUStackY_7b0;
  undefined4 *puStackY_7ac;
  int iStackY_7a8;
  undefined4 *puStackY_7a4;
  int iStackY_7a0;
  longlong lStackY_79c;
  undefined8 uStackY_794;
  void *pvStackY_78c;
  void *pvStackY_788;
  void *pvStackY_784;
  byte *pbStackY_780;
  undefined1 auStackY_77c [32];
  undefined1 auStackY_75c [32];
  void *pvStackY_73c;
  void *pvStackY_738;
  void *pvStackY_734;
  byte *pbStackY_730;
  undefined1 auStackY_72c [32];
  undefined1 auStackY_70c [32];
  UIImage UStackY_6ec;
  undefined1 auStackY_6ac [16];
  undefined1 auStackY_69c [16];
  void *pvStackY_68c;
  undefined4 uStackY_688;
  void *pvStackY_684;
  void *pvStackY_680;
  void *pvStackY_67c;
  byte *pbStackY_678;
  undefined1 auStackY_674 [12];
  byte *pbStackY_668;
  undefined1 auStackY_664 [16];
  undefined1 auStackY_654 [16];
  undefined1 auStackY_644 [16];
  void *pvStackY_634;
  undefined4 uStackY_630;
  longlong lStackY_62c;
  undefined8 uStackY_624;
  longlong lStackY_61c;
  void *pvStackY_614;
  byte *pbStackY_610;
  longlong lStackY_60c;
  void *pvStackY_604;
  byte *pbStackY_600;
  longlong lStackY_5fc;
  void *pvStackY_5f4;
  byte *pbStackY_5f0;
  longlong lStackY_5ec;
  void *pvStackY_5e4;
  byte *pbStackY_5e0;
  longlong lStackY_5dc;
  void *pvStackY_5d4;
  byte *pbStackY_5d0;
  longlong lStackY_5cc;
  void *pvStackY_5c4;
  byte *pbStackY_5c0;
  longlong lStackY_5bc;
  void *pvStackY_5b4;
  byte *pbStackY_5b0;
  longlong lStackY_5ac;
  void *pvStackY_5a4;
  byte *pbStackY_5a0;
  longlong lStackY_59c;
  void *pvStackY_594;
  byte *pbStackY_590;
  longlong lStackY_58c;
  undefined8 uStackY_584;
  undefined4 uStackY_57c;
  undefined4 *puStackY_578;
  undefined1 auStackY_574 [4];
  int iStackY_570;
  undefined *puStackY_55c;
  undefined *puStackY_558;
  int *piStackY_554;
  undefined *puStackY_550;
  undefined1 *puStackY_54c;
  void *pvStackY_540;
  uint uStackY_53c;
  float fStackY_538;
  float fStackY_534;
  undefined8 uStackY_530;
  undefined8 uStackY_528;
  int aiStackY_4e4 [3];
  undefined4 *puStackY_4d8;
  int iStackY_4d4;
  undefined1 *****pppppuStackY_4d0;
  undefined4 uStackY_4cc;
  undefined2 *puStackY_4c8;
  PlayerState *pPStackY_4c4;
  undefined *puStackY_4c0;
  undefined1 ****ppppuStackY_4bc;
  undefined4 uStackY_4b8;
  UIImage *pUStackY_4b4;
  Weapon *pWStackY_4b0;
  undefined *puStackY_4ac;
  undefined1 ***pppuStackY_4a8;
  undefined4 uStackY_4a4;
  void *pvStack_468;
  uint uStack_464;
  float fStack_460;
  float fStack_45c;
  undefined1 auStack_458 [32];
  undefined1 auStack_438 [32];
  longlong lStack_418;
  float fStack_410;
  float fStack_40c;
  float fStack_408;
  undefined4 *puStack_404;
  void *pvStack_400;
  float fStack_3fc;
  void *pvStack_3f8;
  float fStack_3f4;
  undefined8 uStack_3f0;
  float *pfStack_3e0;
  UIImage *pUStack_3dc;
  UIProps_UIPropsIcon *pUStack_3d8;
  UIImage *pUStack_3d4;
  Weapon *pWStack_3d0;
  float *pfStack_3cc;
  undefined1 **ppuStack_3c8;
  undefined4 uStack_3c4;
  undefined1 auStack_380 [40];
  undefined1 auStack_358 [32];
  void *pvStack_338;
  float fStack_334;
  void *pvStack_330;
  float fStack_32c;
  undefined1 auStack_328 [56];
  void *pvStack_2f0;
  float fStack_2ec;
  float fStack_2e8;
  undefined4 *puStack_2e4;
  UnityEngine_GameObject *pUStack_2e0;
  UnityEngine_GameObject *pUStack_2dc;
  UnityEngine_Camera *pUStack_2d8;
  UnityEngine_Transform *pUStack_2d4;
  undefined8 uStack_2d0;
  UnityEngine_Transform *pUStack_2c0;
  UIImage *pUStack_2bc;
  UIProps_UIPropsIcon *pUStack_2b8;
  longlong *plStack_2b4;
  Weapon *pWStack_2b0;
  UIImage *pUStack_2ac;
  undefined1 *puStack_2a8;
  undefined4 uStack_2a4;
  void *pvStack_288;
  undefined4 uStack_284;
  undefined1 auStack_280 [16];
  undefined1 auStack_270 [48];
  undefined1 auStack_240 [32];
  undefined1 auStack_220 [16];
  undefined1 auStack_210 [24];
  UnityEngine_Vector2 UStack_1f8;
  longlong lStack_1f0;
  UnityEngine_Camera *pUStack_1e8;
  UnityEngine_Transform *pUStack_1e4;
  longlong lStack_1e0;
  UnityEngine_Camera *pUStack_1d8;
  UnityEngine_Transform *pUStack_1d4;
  longlong lStack_1d0;
  UnityEngine_Camera *pUStack_1c8;
  UnityEngine_Transform *pUStack_1c4;
  longlong lStack_1c0;
  UnityEngine_Camera *pUStack_1b8;
  UnityEngine_Transform *pUStack_1b4;
  UnityEngine_Transform UStack_1b0;
  Timer *pTStack_1a0;
  float fStack_19c;
  void *pvStack_198;
  longlong *plStack_194;
  undefined8 uStack_190;
  undefined8 uStack_188;
  longlong *plStack_170;
  BattleHUD *pBStack_16c;
  UIProps_UIPropsIcon *pUStack_168;
  longlong *plStack_164;
  UIImage *pUStack_160;
  UIImage *pUStack_15c;
  undefined1 *puStack_158;
  undefined4 uStack_154;
  void *pvStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [32];
  Timer *pTStack_110;
  float fStack_10c;
  void *pvStack_108;
  longlong *plStack_104;
  undefined1 auStack_100 [32];
  undefined1 auStack_e0 [32];
  undefined1 auStack_c0 [24];
  void *pvStack_a8;
  longlong *plStack_a4;
  longlong lStack_a0;
  void *pvStack_98;
  longlong *plStack_94;
  longlong lStack_90;
  void *pvStack_88;
  longlong *plStack_84;
  longlong lStack_80;
  void *pvStack_78;
  longlong *plStack_74;
  longlong lStack_70;
  void *pvStack_68;
  longlong *plStack_64;
  longlong lStack_60;
  void *pvStack_58;
  longlong *plStack_54;
  undefined1 auStack_50 [16];
  
  if (cRam0141e6d4 == '\0') {
    uVar18 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar18;
    cRam0141e6d4 = '\x01';
  }
  pTVar36 = (Timer *)0x0;
  fVar53 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar40 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  plVar86 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  plVar42 = &lStack_80;
  lStack_70 = (ulonglong)(uint)fVar53 << 0x20;
  plStack_64 = plVar86;
  pvStack_68 = pvVar40;
  lStack_90 = (ulonglong)(uint)fVar53 << 0x20;
  plStack_84 = plVar86;
  pvStack_88 = pvVar40;
  lStack_a0 = (ulonglong)(uint)fVar53 << 0x20;
  plStack_94 = plVar86;
  pvStack_98 = pvVar40;
  auStack_c0._16_8_ = (ulonglong)(uint)fVar53 << 0x20;
  plStack_a4 = plVar86;
  pvStack_a8 = pvVar40;
  lStack_60 = (ulonglong)(uint)fVar53 << 0x20;
  plStack_54 = plVar86;
  pvStack_58 = pvVar40;
  lStack_80 = (ulonglong)(uint)fVar53 << 0x20;
  plStack_74 = plVar86;
  pvStack_78 = pvVar40;
  pRVar19 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar19 != (Res2DManager *)0x0) {
    unaff_r6 = pRVar19->vUI;
  }
  pUVar44 = (UIImage *)&cRam0141e6d4;
  plVar49 = &lStack_60;
  uVar54 = unaff_d11;
  if (pRVar19 != (Res2DManager *)0x0 && unaff_r6 != (UIImage *)0x0) {
    if (unaff_r6->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this->player != (Player *)0x0) {
      pUVar44 = __this->aimImg;
      unaff_r6 = (UIImage *)(unaff_r6->m_Rect).m_XMin;
      pWVar20 = Player::GetWeapon(__this->player,(void *)0x0);
      if (pWVar20 != (Weapon *)0x0) {
        unaff_r11 = (UIProps_UIPropsIcon *)0x0;
        iVar21 = Weapon::get_AimID(pWVar20,(void *)0x0);
        if (pUVar44 != (UIImage *)0x0) {
          UIImage::SetTexture(pUVar44,(UnitUI *)unaff_r6,2,iVar21,(void *)0x0);
          pUVar45 = __this->aimImg;
          pUVar44 = (UIImage *)0x0;
          if (pUVar45 != (UIImage *)0x0) {
            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
            UVar56 = UIImage::GetObjectRect((UIImage *)auStack_c0,pUVar45);
            UIImage::set_Rect(pUVar45,UVar56,(void *)auStack_c0._0_4_);
            puVar48 = PTR_DAT_0127ccd8;
            pUVar45 = __this->aimImg;
            iVar21 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar21 + 0xad) & 1) == 0) || (*(int *)(iVar21 + 0x60) != 0)) {
              pUVar43 = pUVar45;
            }
            else {
              func_0x00e97f1c();
              pUVar43 = __this->aimImg;
              iVar21 = *(int *)puVar48;
            }
            pUVar44 = pUVar45;
            unaff_r6 = (UIImage *)puVar48;
            if (pUVar43 != (UIImage *)0x0) {
              unaff_d10._0_4_ = *(int *)(*(int *)(iVar21 + 0x50) + 8);
              UVar56 = UIImage::get_Rect((UIImage *)(auStack_e0 + 0x10),pUVar43);
              lStack_60 = auStack_e0._16_8_;
              pvStack_58 = (void *)auStack_e0._24_4_;
              plStack_54 = (longlong *)auStack_e0._28_4_;
              UnityEngine.Rect::get_width(UVar56,&lStack_60);
              unaff_r11 = extraout_r0;
              if (__this->aimImg != (UIImage *)0x0) {
                uVar54._4_4_ = SUB84(unaff_d11,4);
                uVar54._0_4_ = *(WeaponConfig **)(*(int *)(*(int *)puVar48 + 0x50) + 0xc);
                UVar56 = UIImage::get_Rect((UIImage *)auStack_e0,__this->aimImg);
                lStack_70 = auStack_e0._0_8_;
                pvStack_68 = (void *)auStack_e0._8_4_;
                plStack_64 = (longlong *)auStack_e0._12_4_;
                UnityEngine.Rect::get_height(UVar56,&lStack_70);
                pUVar44 = extraout_r0_00;
                if (__this->aimImg != (UIImage *)0x0) {
                  unaff_r6 = (UIImage *)(auStack_100 + 0x10);
                  UVar56 = UIImage::get_Rect(unaff_r6,__this->aimImg);
                  lStack_80 = auStack_100._16_8_;
                  pvStack_78 = (void *)auStack_100._24_4_;
                  plStack_74 = (longlong *)auStack_100._28_4_;
                  UnityEngine.Rect::get_width(UVar56,plVar42);
                  plVar42 = extraout_r0_01;
                  plVar49 = (longlong *)0x0;
                  if (__this->aimImg != (UIImage *)0x0) {
                    unaff_r11 = (UIProps_UIPropsIcon *)auStack_100;
                    UIImage::get_Rect((UIImage *)unaff_r11,__this->aimImg);
                    uVar92 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),0x3f0000003f000000,2,
                                             0x20);
                    uVar93 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
                    uVar94 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                             0x3f0000003f000000,2,0x20);
                    uVar91 = FloatVectorMult(uVar54,0x3f0000003f000000,2,0x20);
                    UVar56._0_8_ = FloatVectorSub(uVar93,uVar92,2,0x20);
                    UVar56._8_8_ = FloatVectorSub(uVar91,uVar94,2,0x20);
                    lStack_90 = auStack_100._0_8_;
                    pvStack_88 = (void *)auStack_100._8_4_;
                    plStack_84 = (longlong *)auStack_100._12_4_;
                    pUVar44 = (UIImage *)UVar56._0_8_;
                    unaff_r6 = (UIImage *)UVar56._8_8_;
                    __this_05.m_XMin = UnityEngine.Rect::get_height(UVar56,&lStack_90);
                    __this_05.m_YMin = (float)extraout_var._0_4_;
                    __this_05.m_Width = (float)extraout_var._4_4_;
                    __this_05.m_Height = (float)extraout_var._8_4_;
                    pTStack_110 = pTVar36;
                    fStack_10c = fVar53;
                    pvStack_108 = pvVar40;
                    plStack_104 = plVar86;
                    UnityEngine.Rect::_ctor
                              (__this_05,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),
                               (float)extraout_d3,(float)((ulonglong)extraout_d3 >> 0x20),
                               &pTStack_110);
                    plVar15 = plStack_104;
                    if (pUVar45 != (UIImage *)0x0) {
                      UIImage::set_Rect(pUVar45,__this_05,pTStack_110);
                      unaff_r6 = (UIImage *)(auStack_c0 + 0x10);
                      plVar42 = &lStack_a0;
                      plVar49 = plVar15;
                      if (__this->aimImg != (UIImage *)0x0) {
                        pUVar44 = (UIImage *)(auStack_130 + 0x10);
                        plVar49 = (longlong *)0x0;
                        UVar56 = UIImage::get_Rect(pUVar44,__this->aimImg);
                        lStack_a0 = auStack_130._16_8_;
                        pvStack_98 = (void *)auStack_130._24_4_;
                        plStack_94 = (longlong *)auStack_130._28_4_;
                        UnityEngine.Rect::get_width(UVar56,plVar42);
                        __this->aimWidth = extraout_r0_02;
                        if (__this->aimImg != (UIImage *)0x0) {
                          UVar56 = UIImage::get_Rect((UIImage *)auStack_130,__this->aimImg);
                          auStack_c0._16_8_ = auStack_130._0_8_;
                          pvStack_a8 = (void *)auStack_130._8_4_;
                          plStack_a4 = (longlong *)auStack_130._12_4_;
                          UnityEngine.Rect::get_height(UVar56,unaff_r6);
                          __this->aimHeight = extraout_r0_03;
                          auVar57._0_4_ = __this->aimWidth;
                          auVar57._4_12_ = extraout_var_00;
                          uVar91 = FPToFixed(CONCAT44(extraout_r0_03,extraout_r0_03),0,0,3,0x20);
                          uVar92 = FPToFixed(auVar57._0_8_,0,0,3,0x20);
                          pUVar44 = __this->aimImg;
                          uStack_134 = 0;
                          UVar67._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar91,0,0,0,0x20);
                          pvStack_138 = (void *)0x0;
                          UVar67._8_8_ = FixedToFP(uVar92,0,0,0,0x20);
                          UnityEngine.Vector2::_ctor
                                    (UVar67._0_8_,(float)UVar67._8_8_,
                                     (float)((ulonglong)UVar67._8_8_ >> 0x20),&pvStack_138);
                          if (pUVar44 != (UIImage *)0x0) {
                            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
                            UIImage::SetSize(pUVar44,UVar67._0_8_,pvStack_138);
                            if (__this->aimImg != (UIImage *)0x0) {
                              UIImage::SetColor(__this->aimImg,UVar67,
                                                *(void **)(*(int *)(*(int *)puVar48 + 0x50) + 0x194)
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
  pUVar45 = (UIImage *)func_0x00e899f0();
  uStack_154 = 0x21cb01;
  pTStack_1a0 = pTVar36;
  fStack_19c = fVar53;
  pvStack_198 = pvVar40;
  plStack_194 = plVar86;
  uStack_190 = unaff_d10;
  uStack_188 = uVar54;
  plStack_170 = plVar49;
  pBStack_16c = __this;
  pUStack_168 = unaff_r11;
  plStack_164 = plVar42;
  pUStack_160 = pUVar44;
  pUStack_15c = unaff_r6;
  puStack_158 = auStack_50 + 0x48;
  if (cRam0141e6d8 == '\0') {
    uVar18 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar18;
    cRam0141e6d8 = '\x01';
  }
  pUVar82 = (UnityEngine_GameObject *)0x0;
  pUVar83 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar84 = *(UnityEngine_Camera **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar87 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  plVar42 = &lStack_1d0;
  lStack_1c0 = ZEXT48(pUVar83) << 0x20;
  pUStack_1b4 = pUVar87;
  pUStack_1b8 = pUVar84;
  lStack_1e0 = ZEXT48(pUVar83) << 0x20;
  pUStack_1d4 = pUVar87;
  pUStack_1d8 = pUVar84;
  lStack_1f0 = ZEXT48(pUVar83) << 0x20;
  pUStack_1e4 = pUVar87;
  pUStack_1e8 = pUVar84;
  auStack_210._16_8_ = ZEXT48(pUVar83) << 0x20;
  UStack_1f8.y = (float)pUVar87;
  UStack_1f8.x = (float)pUVar84;
  UStack_1b0._0_8_ = ZEXT48(pUVar83) << 0x20;
  UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr = pUVar87;
  UStack_1b0.m_UnityRuntimeReferenceData.instanceID = (int)pUVar84;
  lStack_1d0 = ZEXT48(pUVar83) << 0x20;
  pUStack_1c4 = pUVar87;
  pUStack_1c8 = pUVar84;
  pRVar19 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar19 != (Res2DManager *)0x0) {
    unaff_r6 = pRVar19->vUI;
  }
  pWVar20 = (Weapon *)&cRam0141e6d8;
  pUVar50 = &UStack_1b0;
  if (pRVar19 != (Res2DManager *)0x0 && unaff_r6 != (UIImage *)0x0) {
    if (unaff_r6->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((Player *)pUVar45->m_Id != (Player *)0x0) {
      pWVar20 = (Weapon *)pUVar45[1].m_Rect.m_XMin;
      unaff_r6 = (UIImage *)(unaff_r6->m_Rect).m_XMin;
      pWVar22 = Player::GetWeapon((Player *)pUVar45->m_Id,(void *)0x0);
      if (pWVar22 != (Weapon *)0x0) {
        unaff_r11 = (UIProps_UIPropsIcon *)0x0;
        iVar21 = Weapon::get_AimID(pWVar22,(void *)0x0);
        if (pWVar20 != (Weapon *)0x0) {
          UIImage::SetTexture((UIImage *)pWVar20,(UnitUI *)unaff_r6,2,iVar21,(void *)0x0);
          pUVar44 = (UIImage *)pUVar45[1].m_Rect.m_XMin;
          pWVar20 = (Weapon *)0x0;
          if (pUVar44 != (UIImage *)0x0) {
            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
            UVar56 = UIImage::GetObjectRect((UIImage *)(auStack_220 + 0x10),pUVar44);
            UIImage::set_Rect(pUVar44,UVar56,(void *)auStack_210._0_4_);
            puVar48 = PTR_DAT_0127ccd8;
            pWVar22 = (Weapon *)pUVar45[1].m_Rect.m_XMin;
            iVar21 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar21 + 0xad) & 1) == 0) || (*(int *)(iVar21 + 0x60) != 0)) {
              pWVar26 = pWVar22;
            }
            else {
              func_0x00e97f1c();
              pWVar26 = (Weapon *)pUVar45[1].m_Rect.m_XMin;
              iVar21 = *(int *)puVar48;
            }
            pWVar20 = pWVar22;
            unaff_r6 = (UIImage *)puVar48;
            if (pWVar26 != (Weapon *)0x0) {
              unaff_d10._0_4_ = *(int *)(*(int *)(iVar21 + 0x50) + 8);
              UVar56 = UIImage::get_Rect((UIImage *)auStack_220,pWVar26);
              UStack_1b0.klass = (void *)auStack_220._0_4_;
              UStack_1b0.monitor = (void *)auStack_220._4_4_;
              UStack_1b0.m_UnityRuntimeReferenceData.instanceID = auStack_220._8_4_;
              UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr = (void *)auStack_220._12_4_;
              UnityEngine.Rect::get_width(UVar56,&UStack_1b0);
              pvVar40 = (void *)pUVar45[1].m_Rect.m_XMin;
              unaff_r11 = extraout_r0_04;
              if (pvVar40 != (void *)0x0) {
                uVar54._0_4_ = *(WeaponConfig **)(*(int *)(*(int *)puVar48 + 0x50) + 0xc);
                UVar56 = UIImage::get_Rect((UIImage *)(auStack_240 + 0x10),pvVar40);
                lStack_1c0 = auStack_240._16_8_;
                pUStack_1b8 = (UnityEngine_Camera *)auStack_240._24_4_;
                pUStack_1b4 = (UnityEngine_Transform *)auStack_240._28_4_;
                UnityEngine.Rect::get_height(UVar56,&lStack_1c0);
                pvVar40 = (void *)pUVar45[1].m_Rect.m_XMin;
                pWVar20 = extraout_r0_05;
                if (pvVar40 != (void *)0x0) {
                  unaff_r6 = (UIImage *)auStack_240;
                  UVar56 = UIImage::get_Rect(unaff_r6,pvVar40);
                  lStack_1d0 = auStack_240._0_8_;
                  pUStack_1c8 = (UnityEngine_Camera *)auStack_240._8_4_;
                  pUStack_1c4 = (UnityEngine_Transform *)auStack_240._12_4_;
                  UnityEngine.Rect::get_width(UVar56,plVar42);
                  pvVar40 = (void *)pUVar45[1].m_Rect.m_XMin;
                  plVar42 = extraout_r0_06;
                  pUVar50 = (UnityEngine_Transform *)0x0;
                  if (pvVar40 != (void *)0x0) {
                    unaff_r11 = (UIProps_UIPropsIcon *)(auStack_270 + 0x20);
                    UIImage::get_Rect((UIImage *)unaff_r11,pvVar40);
                    uVar92 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),
                                             0x3f0000003f000000,2,0x20);
                    uVar93 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
                    uVar94 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),
                                             0x3f0000003f000000,2,0x20);
                    uVar91 = FloatVectorMult(uVar54,0x3f0000003f000000,2,0x20);
                    __this_06._0_8_ = FloatVectorSub(uVar93,uVar92,2,0x20);
                    __this_06._8_8_ = FloatVectorSub(uVar91,uVar94,2,0x20);
                    lStack_1e0 = auStack_270._32_8_;
                    pUStack_1d8 = (UnityEngine_Camera *)auStack_270._40_4_;
                    pUStack_1d4 = (UnityEngine_Transform *)auStack_270._44_4_;
                    pWVar20 = (Weapon *)__this_06._0_8_;
                    unaff_r6 = (UIImage *)__this_06._8_8_;
                    __this_07.m_XMin = UnityEngine.Rect::get_height(__this_06,&lStack_1e0);
                    __this_07.m_YMin = (float)extraout_var_01._0_4_;
                    __this_07.m_Width = (float)extraout_var_01._4_4_;
                    __this_07.m_Height = (float)extraout_var_01._8_4_;
                    auStack_270._16_4_ = pUVar82;
                    auStack_270._20_4_ = pUVar83;
                    auStack_270._24_4_ = pUVar84;
                    auStack_270._28_4_ = pUVar87;
                    UnityEngine.Rect::_ctor
                              (__this_07,(float)extraout_d2_00,
                               (float)((ulonglong)extraout_d2_00 >> 0x20),(float)extraout_d3_00,
                               (float)((ulonglong)extraout_d3_00 >> 0x20),auStack_270 + 0x10);
                    uVar18 = auStack_270._28_4_;
                    if (pWVar22 != (Weapon *)0x0) {
                      UIImage::set_Rect((UIImage *)pWVar22,__this_07,(void *)auStack_270._16_4_);
                      pvVar40 = (void *)pUVar45[1].m_Rect.m_XMin;
                      unaff_r6 = (UIImage *)(auStack_210 + 0x10);
                      plVar42 = &lStack_1f0;
                      pUVar50 = (UnityEngine_Transform *)uVar18;
                      if (pvVar40 != (void *)0x0) {
                        pWVar20 = (Weapon *)auStack_270;
                        pUVar50 = (UnityEngine_Transform *)0x0;
                        UVar56 = UIImage::get_Rect((UIImage *)pWVar20,pvVar40);
                        lStack_1f0 = auStack_270._0_8_;
                        pUStack_1e8._0_1_ = (bool)auStack_270[8];
                        pUStack_1e8._1_3_ = auStack_270._9_3_;
                        pUStack_1e4 = (UnityEngine_Transform *)auStack_270._12_4_;
                        UnityEngine.Rect::get_width(UVar56,plVar42);
                        pUVar45[1].m_Rect.m_YMin = extraout_r0_07;
                        pvVar40 = (void *)pUVar45[1].m_Rect.m_XMin;
                        if (pvVar40 != (void *)0x0) {
                          UVar56 = UIImage::get_Rect((UIImage *)auStack_280,pvVar40);
                          auStack_210._16_8_ = auStack_280._0_8_;
                          UStack_1f8.x = (float)auStack_280._8_4_;
                          UStack_1f8.y = (float)auStack_280._12_4_;
                          UnityEngine.Rect::get_height(UVar56,unaff_r6);
                          pUVar45[1].m_Rect.m_Width = extraout_r0_08;
                          auVar58._4_12_ = extraout_var_02;
                          auVar58._0_4_ = 0x3f99999a;
                          auVar59._12_4_ = extraout_var_02._8_4_;
                          auVar59._0_8_ = auVar58._0_8_;
                          auVar59._8_4_ = pUVar45[1].m_Rect.m_YMin;
                          uVar91 = FloatVectorMult(CONCAT44(extraout_r0_08,extraout_r0_08),
                                                   auVar59._0_8_,2,0x20);
                          pWVar20 = (Weapon *)pUVar45[1].m_Rect.m_XMin;
                          uVar92 = FloatVectorMult(auVar59._8_8_,auVar59._0_8_,2,0x20);
                          uStack_284 = 0;
                          pvStack_288 = (void *)0x0;
                          uVar91 = FPToFixed(uVar91,0,0,3,0x20);
                          uVar92 = FPToFixed(uVar92,0,0,3,0x20);
                          color._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar91,0,0,0,0x20);
                          color._8_8_ = FixedToFP(uVar92,0,0,0,0x20);
                          UnityEngine.Vector2::_ctor
                                    (color._0_8_,(float)color._8_8_,
                                     (float)((ulonglong)color._8_8_ >> 0x20),&pvStack_288);
                          if (pWVar20 != (Weapon *)0x0) {
                            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
                            UIImage::SetSize((UIImage *)pWVar20,color._0_8_,pvStack_288);
                            pUVar44 = (UIImage *)pUVar45[1].m_Rect.m_XMin;
                            if (pUVar44 != (UIImage *)0x0) {
                              UIImage::SetColor(pUVar44,color,
                                                *(void **)(*(int *)(*(int *)puVar48 + 0x50) + 0x194)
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
  pfVar23 = (float *)func_0x00e899f0();
  puStack_2a8 = (undefined1 *)((int)&UStack_1f8.y + 3);
  uStack_2a4 = 0x21ce11;
  pUVar44 = (UIImage *)&cRam0141e6dc;
  pUStack_2e0 = pUVar82;
  pUStack_2dc = pUVar83;
  pUStack_2d8 = pUVar84;
  pUStack_2d4 = pUVar87;
  uStack_2d0 = unaff_d10;
  pUStack_2c0 = pUVar50;
  pUStack_2bc = pUVar45;
  pUStack_2b8 = unaff_r11;
  plStack_2b4 = plVar42;
  pWStack_2b0 = pWVar20;
  pUStack_2ac = unaff_r6;
  if (cRam0141e6dc == '\0') {
    uVar18 = func_0x00e8e7f8(0x3d2,(WeaponConfig *)unaff_d11);
    *(undefined4 *)PTR_DAT_0127efb0 = uVar18;
    uVar18 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar18;
    cRam0141e6dc = '\x01';
  }
  pvVar40 = (void *)0x0;
  fVar53 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar90 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar88 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pfVar25 = (float *)(auStack_328 + 0x30);
  auStack_328._32_8_ = (ulonglong)(uint)fVar53 << 0x20;
  auStack_328._44_4_ = fVar88;
  auStack_328._40_4_ = pvVar90;
  auStack_328._16_8_ = (ulonglong)(uint)fVar53 << 0x20;
  auStack_328._28_4_ = fVar88;
  auStack_328._24_4_ = pvVar90;
  auStack_328._48_8_ = (ulonglong)(uint)fVar53 << 0x20;
  fStack_2ec = fVar88;
  pvStack_2f0 = pvVar90;
  pRVar19 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar19 != (Res2DManager *)0x0) {
    pUVar44 = pRVar19->vUI;
  }
  method_01 = pfVar23;
  if (pRVar19 != (Res2DManager *)0x0 && pUVar44 != (UIImage *)0x0) {
    if ((Frame *)pUVar44->m_Id == (Frame *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pWVar22 = (Weapon *)(pUVar44->m_Rect).m_XMin;
    pRVar19 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar19 != (Res2DManager *)0x0) {
      pUVar44 = pRVar19->vUI;
    }
    pWVar20 = pWVar22;
    if (pRVar19 != (Res2DManager *)0x0 && pUVar44 != (UIImage *)0x0) {
      if ((Frame *)pUVar44->m_Id < (Frame *)0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pWVar22 != (Weapon *)0x0) {
        pUVar24 = (UnitUI *)pUVar44[1].m_ClipRect.m_XMin;
        UVar56 = UnitUI::GetModulePositionRect
                           ((UnitUI *)auStack_328,(int)pWVar22,0,(uint)*(byte *)(pfVar23 + 0x1d),
                            (void *)0x10);
        auStack_328._48_8_ = auStack_328._0_8_;
        pvStack_2f0 = (void *)auStack_328._8_4_;
        fStack_2ec = (float)auStack_328._12_4_;
        pUVar44 = (UIImage *)auStack_328;
        if ((UIProps *)pfVar23[0x10] != (UIProps *)0x0) {
          UIProps::Clear((UIProps *)pfVar23[0x10],(void *)0x0);
          if ((Player *)pfVar23[3] != (Player *)0x0) {
            pfVar25 = (float *)Player::GetItemsCount((Player *)pfVar23[3],(void *)0x0);
            method_00 = auStack_328 + 0x30;
            __this_08.m_XMin = UnityEngine.Rect::get_x(UVar56,method_00);
            __this_08.m_YMin = (float)extraout_var_03._0_4_;
            __this_08.m_Width = (float)extraout_var_03._4_4_;
            __this_08.m_Height = (float)extraout_var_03._8_4_;
            __this_09.m_XMin = UnityEngine.Rect::get_width(__this_08,method_00);
            __this_09.m_YMin = (float)extraout_var_04._0_4_;
            __this_09.m_Width = (float)extraout_var_04._4_4_;
            __this_09.m_Height = (float)extraout_var_04._8_4_;
            UnityEngine.Rect::get_width(__this_09,method_00);
            pUVar44 = extraout_r0_10;
            pWVar20 = extraout_r0_11;
            pUVar45 = extraout_r0_09;
            if (((UserState *)pfVar23[4] != (UserState *)0x0) &&
               (pWVar26 = UserState::GetBagPosition((UserState *)pfVar23[4],(void *)0x0),
               puVar14 = PTR_DAT_0127efb0, puVar48 = PTR_DAT_0127d3a0, pUVar44 = extraout_r0_10,
               pWVar20 = extraout_r0_11, pUVar45 = extraout_r0_09, pWVar26 != (Weapon *)0x0)) {
              uVar92 = FixedToFP(CONCAT44(pfVar25,pfVar25),0,0,0,0x20);
              uVar91 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),0x3f0000003f000000,2,
                                       0x20);
              uVar92 = FloatVectorMult(uVar92,CONCAT44(extraout_r0_11,extraout_r0_11),2,0x20);
              uVar91 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),uVar91,2);
              uVar92 = FloatVectorMult(uVar92,0x3f0000003f000000,2,0x20);
              pUVar43 = (UIImage *)0x0;
              unaff_d10 = FloatVectorSub(uVar91,uVar92,2,0x20);
              pUVar45 = extraout_r0_09;
              do {
                method_01 = (float *)0x0;
                if ((int)pWVar26->lastAttackTime <= (int)pUVar43) {
                  return;
                }
                if ((UIImage *)pWVar26->lastAttackTime <= pUVar43) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (0x50 < (int)(&((UnityEngine_Rect *)&pWVar26->hitParticles)->m_XMin)
                                [(int)pUVar43]) {
                  unaff_r11 = (UIProps_UIPropsIcon *)func_0x00e919f4(*(undefined4 *)puVar14);
                  UIProps.UIPropsIcon::_ctor(unaff_r11,(void *)0x0);
                  pUVar44 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar48);
                  __this_10.m_YMin = (float)extraout_var_05._0_4_;
                  __this_10.m_Width = (float)extraout_var_05._4_4_;
                  __this_10.m_Height = (float)extraout_var_05._8_4_;
                  __this_10.m_XMin = extraout_s0;
                  UIImage::_ctor(pUVar44,(void *)0x0);
                  if (unaff_r11 != (UIProps_UIPropsIcon *)0x0) {
                    unaff_r11->m_background = pUVar44;
                  }
                  pWVar20 = pWVar26;
                  pfVar25 = pfVar23;
                  if (unaff_r11 == (UIProps_UIPropsIcon *)0x0 || pUVar44 == (UIImage *)0x0) break;
                  UIImage::AddObject(pUVar44,(UnitUI *)pWVar22,(uint)*(byte *)(pfVar23 + 0x1d),0x10,
                                     (void *)0x0);
                  pUVar44 = (UIImage *)(auStack_328 + 0x30);
                  pUVar46 = unaff_r11->m_background;
                  __this_11.m_XMin = UnityEngine.Rect::get_y(__this_10,pUVar44);
                  __this_11.m_YMin = (float)extraout_var_06._0_4_;
                  __this_11.m_Width = (float)extraout_var_06._4_4_;
                  __this_11.m_Height = (float)extraout_var_06._8_4_;
                  __this_12.m_XMin = UnityEngine.Rect::get_width(__this_11,pUVar44);
                  __this_12.m_YMin = (float)extraout_var_07._0_4_;
                  __this_12.m_Width = (float)extraout_var_07._4_4_;
                  __this_12.m_Height = (float)extraout_var_07._8_4_;
                  __this_13.m_XMin = UnityEngine.Rect::get_height(__this_12,pUVar44);
                  __this_13.m_YMin = (float)extraout_var_08._0_4_;
                  __this_13.m_Width = (float)extraout_var_08._4_4_;
                  __this_13.m_Height = (float)extraout_var_08._8_4_;
                  pvStack_338 = pvVar40;
                  fStack_334 = fVar53;
                  pvStack_330 = pvVar90;
                  fStack_32c = fVar88;
                  UnityEngine.Rect::_ctor
                            (__this_13,(float)extraout_d2_01,
                             (float)((ulonglong)extraout_d2_01 >> 0x20),(float)extraout_d3_01,
                             (float)((ulonglong)extraout_d3_01 >> 0x20),&pvStack_338);
                  pWVar20 = (Weapon *)0x0;
                  method_01 = extraout_r0_12;
                  pfVar25 = extraout_r0_13;
                  pUVar45 = (UIImage *)0x0;
                  if (pUVar46 == (UIImage *)0x0) break;
                  UIImage::set_Rect(pUVar46,__this_13,pvStack_338);
                  pWVar20 = (Weapon *)func_0x00e919f4(*(undefined4 *)puVar48);
                  UIImage::_ctor((UIImage *)pWVar20,(void *)0x0);
                  method_01 = (float *)0x0;
                  unaff_r11->m_propsIcon = (UIImage *)pWVar20;
                  if ((UIImage *)pWVar26->lastAttackTime <= pUVar43) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  pUVar44 = pUVar43;
                  pfVar25 = pfVar23;
                  if (pWVar20 == (Weapon *)0x0) break;
                  UIImage::AddObject((UIImage *)pWVar20,pUVar24,1,
                                     (int)(&((UnityEngine_Rect *)&pWVar26->hitParticles)->m_XMin)
                                          [(int)pUVar43] + -0x52,(void *)0x0);
                  pUVar45 = pUVar43;
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  pUVar44 = unaff_r11->m_propsIcon;
                  UVar56 = UIImage::get_Rect((UIImage *)(auStack_358 + 0x10),unaff_r11->m_background
                                            );
                  if (pUVar44 == (UIImage *)0x0) break;
                  UIImage::set_Rect(pUVar44,UVar56,(void *)auStack_358._16_4_);
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  pWVar20 = (Weapon *)unaff_r11->m_propsIcon;
                  UVar56 = UIImage::get_Rect((UIImage *)auStack_358,unaff_r11->m_background);
                  auStack_328._32_8_ = auStack_358._0_8_;
                  auStack_328._40_8_ = auStack_358._8_8_;
                  UnityEngine.Rect::get_width(UVar56,auStack_328 + 0x20);
                  pUVar44 = extraout_r0_14;
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  UVar56 = UIImage::get_Rect((UIImage *)(auStack_380 + 0x18),unaff_r11->m_background
                                            );
                  auStack_328._16_8_ = auStack_380._24_8_;
                  auStack_328._24_8_ = auStack_380._32_8_;
                  auVar60._0_4_ = UnityEngine.Rect::get_height(UVar56,auStack_328 + 0x10);
                  auVar60._4_12_ = extraout_var_09;
                  method_01 = (float *)0x0;
                  auStack_380._20_4_ = 0.0;
                  auStack_380._16_4_ = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar60._0_8_,extraout_var_09._4_4_,extraout_var_09._8_4_,
                             auStack_380 + 0x10);
                  pUVar44 = extraout_r0_14;
                  if (pWVar20 == (Weapon *)0x0) break;
                  UIImage::SetSize((UIImage *)pWVar20,auVar60._0_8_,(void *)auStack_380._16_4_);
                  pUVar44 = pUVar43;
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  UVar56 = UIImage::get_Rect((UIImage *)auStack_380,unaff_r11->m_background);
                  UIProps.UIPropsIcon::set_Rect(unaff_r11,UVar56,(void *)auStack_380._0_4_);
                  UIControl::set_Visible((UIControl *)unaff_r11,true,(void *)0x0);
                  UIControl::set_Enable((UIControl *)unaff_r11,true,(void *)0x0);
                  UIControl::set_Id((UIControl *)unaff_r11,(int)pUVar43,(void *)0x0);
                  if (pfVar23[0x10] == 0.0) break;
                  func_0x00e97d5c(&fStack_2e8,0x11);
                  __this_14.m_XMin = (float)(*(code *)*puStack_2e4)(fStack_2e8,unaff_r11);
                  __this_14.m_YMin = (float)extraout_var_10._0_4_;
                  __this_14.m_Width = (float)extraout_var_10._4_4_;
                  __this_14.m_Height = (float)extraout_var_10._8_4_;
                  UnityEngine.Rect::get_width(__this_14,auStack_328 + 0x30);
                  unaff_d10 = FloatVectorAdd(unaff_d10,CONCAT44(extraout_r0_15,extraout_r0_15),2);
                }
                pUVar43 = (UIImage *)((int)&pUVar43->klass + 1);
              } while( true );
            }
          }
        }
      }
    }
  }
  pUVar46 = (UIImage *)func_0x00e899f0();
  uStack_3c4 = 0x21d1c3;
  pUVar43 = (UIImage *)&cRam0141e6e0;
  pvStack_400 = pvVar40;
  fStack_3fc = fVar53;
  pvStack_3f8 = pvVar90;
  fStack_3f4 = fVar88;
  uStack_3f0 = unaff_d10;
  pfStack_3e0 = pfVar25;
  pUStack_3dc = pUVar45;
  pUStack_3d8 = unaff_r11;
  pUStack_3d4 = pUVar44;
  pWStack_3d0 = pWVar20;
  pfStack_3cc = method_01;
  ppuStack_3c8 = &puStack_2a8;
  if (cRam0141e6e0 == '\0') {
    uVar18 = func_0x00e8e7f8(0x3d3);
    *(undefined4 *)PTR_DAT_0127ef88 = uVar18;
    uVar18 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar18;
    uVar18 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar18;
    cRam0141e6e0 = '\x01';
  }
  pvVar40 = (void *)0x0;
  uVar38 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fVar53 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar88 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_418 = (ulonglong)uVar38 << 0x20;
  fStack_40c = fVar88;
  fStack_410 = fVar53;
  pRVar19 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar19 != (Res2DManager *)0x0) {
    pUVar43 = pRVar19->vUI;
  }
  if (pRVar19 != (Res2DManager *)0x0 && pUVar43 != (UIImage *)0x0) {
    if (pUVar43->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pWVar22 = (Weapon *)(pUVar43->m_Rect).m_XMin;
    pRVar19 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar19 != (Res2DManager *)0x0) {
      pUVar43 = pRVar19->vUI;
    }
    pWVar20 = pWVar22;
    if (pRVar19 != (Res2DManager *)0x0 && pUVar43 != (UIImage *)0x0) {
      if ((uint)pUVar43->m_Id < 0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pUVar46[1].klass != (UISliderItem *)0x0) {
        pUVar24 = (UnitUI *)pUVar43[1].m_ClipRect.m_XMin;
        UISliderItem::Clear(pUVar46[1].klass,(void *)0x0);
        if (((Player *)pUVar46->m_Id != (Player *)0x0) &&
           (pUVar44 = Player::GetWeaponList((Player *)pUVar46->m_Id,(void *)0x0), pUVar43 = pUVar44,
           pUVar44 != (UIImage *)0x0)) {
          func_0x00e97d5c(&fStack_408,0x14,pUVar44);
          iVar21 = (*(code *)*puStack_404)(fStack_408);
          uVar27 = iVar21 - 1;
          if (uVar27 < 5) {
            pWVar26 = *(Weapon **)(&UNK_011996c0 + uVar27 * 4);
            pvVar90 = *(void **)(&UNK_011996a0 + uVar27 * 4);
          }
          else {
            func_0x00e97d5c(&fStack_408,0x14,pUVar44);
            pWVar26 = (Weapon *)(*(code *)*puStack_404)(fStack_408);
            pvVar90 = (void *)0x438e8000;
          }
          puVar14 = PTR_DAT_0127ef88;
          puVar48 = PTR_DAT_0127d3a0;
          unaff_d10._0_4_ = (int)pvVar90;
          if (0 < (int)pWVar26) {
            pfVar25 = (float *)0x0;
            do {
              pUVar43 = (UIImage *)0x0;
              __this_00 = (UIPanelX *)func_0x00e919f4(*(undefined4 *)puVar14);
              UISliderItem.UIGunIcon::_ctor(__this_00,(void *)0x0);
              pWVar20 = (Weapon *)func_0x00e919f4(*(undefined4 *)puVar48);
              UIImage::_ctor((UIImage *)pWVar20,(void *)0x0);
              if (__this_00 != (UIPanelX *)0x0) {
                __this_00[1].klass = pWVar20;
              }
              if (__this_00 == (UIPanelX *)0x0 || pWVar20 == (Weapon *)0x0) goto LAB_0021d6d8;
              UIImage::AddObject((UIImage *)pWVar20,(UnitUI *)pWVar22,
                                 (uint)(byte)pUVar46[1].m_TouchFingerId,8,(void *)0x0);
              pWVar20 = __this_00[1].klass;
              if (pWVar20 == (Weapon *)0x0) goto LAB_0021d6d8;
              UVar56 = UIImage::GetObjectRect((UIImage *)(auStack_438 + 0x10),pWVar20);
              UIImage::set_Rect((UIImage *)pWVar20,UVar56,(void *)auStack_438._16_4_);
              if (__this_00[1].klass == (UIControl *)0x0) goto LAB_0021d6d8;
              UIControl::set_Visible(__this_00[1].klass,false,(void *)0x0);
              pUVar45 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar48);
              UIImage::_ctor(pUVar45,(void *)0x0);
              method_01 = &fStack_408;
              __this_00[1].monitor = pUVar45;
              func_0x00e97d5c(method_01,0x14,pUVar44);
              pUVar43 = (UIImage *)(*(code *)*puStack_404)(fStack_408);
              func_0x00e97d5c(method_01,0x1f,pUVar44);
              uVar18 = ___modsi3(pfVar25,pUVar43);
              pWVar20 = (Weapon *)(*(code *)*puStack_404)(fStack_408,uVar18);
              __this_00[1].m_Rect.m_YMin = (float)pWVar20;
              if (pWVar20 == (Weapon *)0x0) goto LAB_0021d6d8;
              pUVar43 = __this_00[1].monitor;
              iVar21 = Weapon::GetGunID(pWVar20,(void *)0x0);
              if (pUVar43 == (UIImage *)0x0) goto LAB_0021d6d8;
              UIImage::AddObject(pUVar43,pUVar24,0,iVar21,(void *)0x0);
              if (__this_00[1].klass == (void *)0x0) goto LAB_0021d6d8;
              pUVar43 = __this_00[1].monitor;
              UVar56 = UIImage::get_Rect((UIImage *)auStack_438,__this_00[1].klass);
              if (pUVar43 == (UIImage *)0x0) goto LAB_0021d6d8;
              method_01 = (float *)0x0;
              UIImage::set_Rect(pUVar43,UVar56,(void *)auStack_438._0_4_);
              if (__this_00[1].monitor == (UIControl *)0x0) goto LAB_0021d6d8;
              UIControl::set_Visible(__this_00[1].monitor,false,(void *)0x0);
              pUVar43 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar48);
              UIImage::_ctor(pUVar43,(void *)0x0);
              __this_00[1].m_Parent = pUVar43;
              iVar21 = Weapon::get_GunID(pWVar20,(void *)0x0);
              if (iVar21 == 0x15) {
                *(undefined1 *)&__this_00[1].m_Id = 1;
                if (__this_00[1].m_Parent == (UIImage *)0x0) goto LAB_0021d6d8;
                UIImage::AddObject(__this_00[1].m_Parent,pUVar24,0,0x27,(void *)0x0);
                pUVar43 = pUVar46;
                if (__this_00[1].klass == (void *)0x0) goto LAB_0021d6d8;
                pUVar45 = __this_00[1].m_Parent;
                UVar56 = UIImage::get_Rect((UIImage *)(auStack_458 + 0x10),__this_00[1].klass);
                if (pUVar45 == (UIImage *)0x0) goto LAB_0021d6d8;
                method_01 = (float *)0x0;
                UIImage::set_Rect(pUVar45,UVar56,(void *)auStack_458._16_4_);
                if (__this_00[1].m_Parent == (UIControl *)0x0) goto LAB_0021d6d8;
                UIControl::set_Visible(__this_00[1].m_Parent,false,(void *)0x0);
              }
              method_01 = (float *)0x0;
              __this_01 = (UserState *)(pUVar46->m_Rect).m_XMin;
              if (__this_01 == (UserState *)0x0) goto LAB_0021d6d8;
              iVar21 = UserState::GetWeaponBagIndex(__this_01,pWVar20,(void *)0x0);
              UIControl::set_Id((UIControl *)__this_00,iVar21,(void *)0x0);
              pUVar43 = (UIImage *)0x0;
              if (pUVar46[1].klass == (void *)0x0) goto LAB_0021d6d8;
              func_0x00e97d5c(&fStack_408,0x11);
              (*(code *)*puStack_404)(fStack_408,__this_00);
              pfVar25 = (float *)((int)pfVar25 + 1);
            } while ((int)pfVar25 < (int)pWVar26);
          }
          pWVar20 = pWVar26;
          if (pWVar22 != (Weapon *)0x0) {
            __this_15 = UnitUI::GetModulePositionRect
                                  ((UnitUI *)auStack_458,(int)pWVar22,0,
                                   (uint)(byte)pUVar46[1].m_TouchFingerId,(void *)0x8);
            lStack_418 = auStack_458._0_8_;
            fStack_410 = (float)auStack_458._8_4_;
            fStack_40c = (float)auStack_458._12_4_;
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              __this_15.m_XMin = (float)func_0x00e97f1c();
              __this_15.m_YMin = (float)extraout_var_11._0_4_;
              __this_15.m_Width = (float)extraout_var_11._4_4_;
              __this_15.m_Height = (float)extraout_var_11._8_4_;
            }
            bVar16 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
            if (bVar16) {
              iVar21 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
              __this_16.m_XMin = UnityEngine.Rect::get_y(__this_15,&lStack_418);
              __this_16.m_YMin = (float)extraout_var_12._0_4_;
              __this_16.m_Width = (float)extraout_var_12._4_4_;
              __this_16.m_Height = (float)extraout_var_12._8_4_;
              __this_17.m_XMin = UnityEngine.Rect::get_width(__this_16,&lStack_418);
              __this_17.m_YMin = (float)extraout_var_13._0_4_;
              __this_17.m_Width = (float)extraout_var_13._4_4_;
              __this_17.m_Height = (float)extraout_var_13._8_4_;
              UnityEngine.Rect::get_height(__this_17,&lStack_418);
              __this_15._8_8_ = extraout_var_14._4_8_;
              __this_15._0_8_ = FixedToFP(CONCAT44(iVar21 + -0x7b,iVar21 + -0x7b),0,0,0,0x20);
              UnityEngine.Rect::_ctor
                        (__this_15,(float)extraout_d2_02,(float)((ulonglong)extraout_d2_02 >> 0x20),
                         (float)extraout_d3_02,(float)((ulonglong)extraout_d3_02 >> 0x20),
                         &lStack_418);
            }
            method_01 = (float *)&lStack_418;
            fVar52 = UnityEngine.Rect::get_height(__this_15,method_01);
            __this_18.m_XMin =
                 UnityEngine.Mathf::Clamp
                           ((void *)0x0,fVar52,extraout_var_15._0_4_,extraout_var_15._4_4_,pvVar90);
            __this_18.m_YMin = (float)extraout_var_16._0_4_;
            __this_18.m_Width = (float)extraout_var_16._4_4_;
            __this_18.m_Height = (float)extraout_var_16._8_4_;
            uVar91 = FPToFixed(CONCAT44(extraout_r0_16,extraout_r0_16),0,0,3,0x20);
            __this_04 = pUVar46[1].klass;
            __this_19.m_XMin = UnityEngine.Rect::get_x(__this_18,method_01);
            __this_19.m_YMin = (float)extraout_var_17._0_4_;
            __this_19.m_Width = (float)extraout_var_17._4_4_;
            __this_19.m_Height = (float)extraout_var_17._8_4_;
            __this_20.m_XMin = UnityEngine.Rect::get_y(__this_19,method_01);
            __this_20.m_YMin = (float)extraout_var_18._0_4_;
            __this_20.m_Width = (float)extraout_var_18._4_4_;
            __this_20.m_Height = (float)extraout_var_18._8_4_;
            UnityEngine.Rect::get_height(__this_20,method_01);
            unaff_d10 = FixedToFP(uVar91,0,0,0,0x20);
            uVar92 = FloatVectorMult(CONCAT44(extraout_r0_19,extraout_r0_19),0x3f0000003f000000,2,
                                     0x20);
            uVar91 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
            uVar92 = FloatVectorAdd(CONCAT44(extraout_r0_18,extraout_r0_18),uVar92,2);
            __this_21._8_8_ = extraout_var_19._4_8_;
            __this_21._0_8_ = FloatVectorSub(uVar92,uVar91,2,0x20);
            pUVar43 = (UIImage *)__this_21._0_8_;
            auVar61._0_4_ = UnityEngine.Rect::get_width(__this_21,method_01);
            auVar61._4_12_ = extraout_var_20;
            __this_22._0_8_ = auVar61._0_8_;
            __this_22._8_8_ = extraout_var_20._4_8_;
            pvStack_468 = pvVar40;
            uStack_464 = uVar38;
            fStack_460 = fVar53;
            fStack_45c = fVar88;
            UnityEngine.Rect::_ctor
                      (__this_22,(float)extraout_d2_03,(float)((ulonglong)extraout_d2_03 >> 0x20),
                       (float)extraout_d3_03,(float)((ulonglong)extraout_d3_03 >> 0x20),&pvStack_468
                      );
            pfVar25 = extraout_r0_17;
            if (__this_04 != (UISliderItem *)0x0) {
              UISliderItem::SetClipRect(__this_04,__this_22,pvStack_468);
              if ((int)pWVar26 < 2) {
                return;
              }
              if (pUVar46[1].klass != (UISliderItem *)0x0) {
                uVar54 = FixedToFP(CONCAT44((int)pWVar26 * 0x3e,(int)pWVar26 * 0x3e),0,0,0,0x20);
                rct.m_XMin = __this_22.m_Height;
                rct.m_YMin = (undefined4)extraout_d2_04;
                rct.m_Width = (undefined4)((ulonglong)extraout_d2_04 >> 0x20);
                rct.m_Height = (undefined4)extraout_d3_04;
                UISliderItem::SetScroller
                          (pUVar46[1].klass,(float)uVar54,(float)((ulonglong)uVar54 >> 0x20),
                           __this_22.m_Width,rct,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0021d6d8:
  uVar91 = func_0x00e899f0();
  puVar28 = (undefined2 *)uVar91;
  *puVar28 = (short)uVar91;
  puVar48 = (undefined *)((uint)method_01 & ~(uint)((ulonglong)uVar91 >> 0x20));
  uStackY_4a4 = 0x21d6dd;
  pPVar47 = (PlayerState *)&cRam0141e6e4;
  pUStackY_4b4 = pUVar43;
  pWStackY_4b0 = pWVar20;
  puStackY_4ac = puVar48;
  pppuStackY_4a8 = &ppuStack_3c8;
  if (cRam0141e6e4 == '\0') {
    uVar18 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar18;
    cRam0141e6e4 = '\x01';
  }
  if (*(Player **)(puVar28 + 6) != (Player *)0x0) {
    pPVar47 = Player::get_State(*(Player **)(puVar28 + 6),(void *)0x0);
    puVar48 = PTR_DAT_0127cc68;
    iVar21 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar21 = *(int *)puVar48;
    }
    if (pPVar47 == *(PlayerState **)(*(int *)(iVar21 + 0x50) + 0x1c)) {
      return;
    }
    if (*(Player **)(puVar28 + 6) != (Player *)0x0) {
      Player::get_State(*(Player **)(puVar28 + 6),(void *)0x0);
      if ((*(byte *)(*(int *)puVar48 + 0xad) & 1) == 0) {
        return;
      }
      if (*(int *)(*(int *)puVar48 + 0x60) == 0) {
        func_0x00e97f1c();
        return;
      }
      return;
    }
  }
  iVar21 = func_0x00e899f0();
  uStackY_4b8 = 0x21d77d;
  puStackY_4c8 = puVar28;
  pPStackY_4c4 = pPVar47;
  puStackY_4c0 = puVar48;
  ppppuStackY_4bc = &pppuStackY_4a8;
  if (cRam0141e6e8 == '\0') {
    uVar18 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar18;
    cRam0141e6e8 = '\x01';
  }
  if (*(Player **)(iVar21 + 0xc) != (Player *)0x0) {
    pPVar47 = Player::get_State(*(Player **)(iVar21 + 0xc),(void *)0x0);
    puVar48 = PTR_DAT_0127cc68;
    iVar29 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar29 = *(int *)puVar48;
    }
    if (pPVar47 == *(PlayerState **)(*(int *)(iVar29 + 0x50) + 0x10)) {
      return;
    }
    if (*(Player **)(iVar21 + 0xc) != (Player *)0x0) {
      pPVar47 = Player::get_State(*(Player **)(iVar21 + 0xc),(void *)0x0);
      iVar29 = *(int *)puVar48;
      if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar29 = *(int *)puVar48;
      }
      if (pPVar47 == *(PlayerState **)(*(int *)(iVar29 + 0x50) + 0x24)) {
        return;
      }
      if (*(Player **)(iVar21 + 0xc) != (Player *)0x0) {
        Player::get_State(*(Player **)(iVar21 + 0xc),(void *)0x0);
        if ((*(byte *)(*(int *)puVar48 + 0xad) & 1) == 0) {
          return;
        }
        if (*(int *)(*(int *)puVar48 + 0x60) == 0) {
          func_0x00e97f1c();
          return;
        }
        return;
      }
    }
  }
  piVar30 = (int *)func_0x00e899f0();
  uStackY_4cc = 0x21d845;
  iStackY_4d4 = iVar21;
  pppppuStackY_4d0 = &ppppuStackY_4bc;
  if (((Player *)piVar30[3] == (Player *)0x0) ||
     (pWVar20 = Player::GetWeapon((Player *)piVar30[3],(void *)0x0), pWVar20 == (Weapon *)0x0))
  goto LAB_0021da88;
  func_0x00e97d5c(aiStackY_4e4 + 2,6);
  iVar21 = (*(code *)*puStackY_4d8)(aiStackY_4e4[2]);
  if (iVar21 == 0x11) {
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
          bVar16 = Player::get_JustMakeAShoot((Player *)piVar30[3],(void *)0x0);
          if (bVar16) {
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
              bVar16 = Timer::Ready((Timer *)piVar30[0x16],(void *)0x0);
              pUVar33 = (UIControl *)piVar30[0x13];
              if (pUVar33 != (UIControl *)0x0) {
                if (!bVar16) {
LAB_0021da0a:
                  UIControl::set_Visible(pUVar33,true,(void *)0x0);
                  pUVar33 = (UIControl *)piVar30[0x12];
                  if (pUVar33 == (UIControl *)0x0) {
                    func_0x00e899f0();
                    goto LAB_0021da1a;
                  }
LAB_0021da7c:
                  bVar16 = false;
LAB_0021da7e:
                  UIControl::set_Visible(pUVar33,bVar16,(void *)0x0);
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
        bVar16 = true;
        goto LAB_0021da7e;
      }
    }
    func_0x00e899f0();
  }
  else {
    if (((Player *)piVar30[3] == (Player *)0x0) ||
       (pWVar20 = Player::GetWeapon((Player *)piVar30[3],(void *)0x0), pWVar20 == (Weapon *)0x0))
    goto LAB_0021da88;
    func_0x00e97d5c(aiStackY_4e4 + 2,6);
    iVar21 = (*(code *)*puStackY_4d8)(aiStackY_4e4[2]);
    if (iVar21 == 0x12) goto LAB_0021d8ca;
    if (((Player *)piVar30[3] == (Player *)0x0) ||
       (pWVar20 = Player::GetWeapon((Player *)piVar30[3],(void *)0x0), pWVar20 == (Weapon *)0x0))
    goto LAB_0021da88;
    func_0x00e97d5c(aiStackY_4e4 + 2,6);
    iVar21 = (*(code *)*puStackY_4d8)(aiStackY_4e4[2]);
    if (iVar21 == 0x29) goto LAB_0021d8ca;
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
       (pWVar20 = Player::GetWeapon((Player *)piVar30[3],(void *)0x0), pWVar20 == (Weapon *)0x0))
    goto LAB_0021da88;
    Weapon::get_AttackFrequency(pWVar20,(void *)0x0);
    if (extraout_r0_20 <= 0.4) goto LAB_0021da32;
    if ((Player *)piVar30[3] == (Player *)0x0) goto LAB_0021da88;
    bVar16 = Player::get_JustMakeAShoot((Player *)piVar30[3],(void *)0x0);
    if (bVar16) {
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
    bVar16 = Timer::Ready((Timer *)piVar30[0x16],(void *)0x0);
    pUVar33 = (UIControl *)piVar30[0x13];
    if (pUVar33 == (UIControl *)0x0) goto LAB_0021da88;
    if (bVar16) {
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
  iVar21 = *piVar30;
  aiStackY_4e4[0] = piVar30[4];
  aiStackY_4e4[1] = 0x21da95;
  puStackY_54c = (undefined1 *)&pbStackY_800;
  __this_03 = &bRam0141e6ec;
  fVar52 = (float)(uint)bRam0141e6ec;
  puStackY_55c = PTR____gxx_personality_sj0_0127c070;
  puStackY_558 = &UNK_0125b33c;
  puStackY_550 = &UNK_0021e3bf;
  piStackY_554 = aiStackY_4e4;
  pvStackY_540 = pvVar40;
  uStackY_53c = uVar38;
  fStackY_538 = fVar53;
  fStackY_534 = fVar88;
  uStackY_530 = unaff_d10;
  uStackY_528 = uVar54;
  __Unwind_SjLj_Register(auStackY_574,&UNK_0021e3bf,piVar30[1],piVar30[2]);
  if (fVar52 == 0.0) {
    fVar52 = -NAN;
    iStackY_570 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3d1);
    *(undefined4 *)PTR_DAT_0127ed70 = uVar18;
    iStackY_570 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    iStackY_570 = 0xffffffff;
    uVar18 = func_0x00e8e864(0x800001ef);
    *(undefined4 *)PTR_DAT_0127edf4 = uVar18;
    iStackY_570 = 0xffffffff;
    uVar18 = func_0x00e8e864(0x800001f0);
    *(undefined4 *)PTR_DAT_0127ed50 = uVar18;
    iStackY_570 = 0xffffffff;
    uVar18 = func_0x00e8e864(0x800001f1);
    *(undefined4 *)PTR_DAT_0127ed30 = uVar18;
    bRam0141e6ec = 1;
  }
  pvVar40 = (void *)0x0;
  pvVar90 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar85 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pbVar89 = *(byte **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStackY_58c = ZEXT48(pvVar90) << 0x20;
  uStackY_584 = CONCAT44(pbVar89,pvVar85);
  lStackY_59c = ZEXT48(pvVar90) << 0x20;
  pbStackY_590 = pbVar89;
  pvStackY_594 = pvVar85;
  lStackY_5ac = ZEXT48(pvVar90) << 0x20;
  pbStackY_5a0 = pbVar89;
  pvStackY_5a4 = pvVar85;
  lStackY_5bc = ZEXT48(pvVar90) << 0x20;
  pbStackY_5b0 = pbVar89;
  pvStackY_5b4 = pvVar85;
  lStackY_5cc = ZEXT48(pvVar90) << 0x20;
  pbStackY_5c0 = pbVar89;
  pvStackY_5c4 = pvVar85;
  lStackY_5dc = ZEXT48(pvVar90) << 0x20;
  pbStackY_5d0 = pbVar89;
  pvStackY_5d4 = pvVar85;
  lStackY_5ec = ZEXT48(pvVar90) << 0x20;
  pbStackY_5e0 = pbVar89;
  pvStackY_5e4 = pvVar85;
  lStackY_5fc = ZEXT48(pvVar90) << 0x20;
  pbStackY_5f0 = pbVar89;
  pvStackY_5f4 = pvVar85;
  lStackY_60c = ZEXT48(pvVar90) << 0x20;
  pbStackY_600 = pbVar89;
  pvStackY_604 = pvVar85;
  lStackY_61c = ZEXT48(pvVar90) << 0x20;
  pbStackY_610 = pbVar89;
  pvStackY_614 = pvVar85;
  if (*(int *)(iVar21 + 0x5c) == 0) {
LAB_0021e4be:
    uVar51 = 1;
    uVar17 = 1;
    iStackY_570 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    __this_03 = (byte *)0xffffffff;
    iStackY_570 = 0xffffffff;
    func_0x00e97d5c(&uStackY_57c,0x14);
    iStackY_570 = 0xffffffff;
    iVar29 = (*(code *)*puStackY_578)(uStackY_57c);
    auVar13._12_4_ = 0;
    auVar13._0_12_ = extraout_var_21;
    __this_23 = (UnityEngine_Rect)(auVar13 << 0x20);
    if (iVar29 == 0) {
LAB_0021e49a:
      __Unwind_SjLj_Unregister(auStackY_574);
      return;
    }
    iStackY_7a8 = iVar21;
    if (*(void **)(iVar21 + 0x5c) == (void *)0x0) goto LAB_0021e4be;
    __this_03 = (byte *)&lStackY_62c;
    iStackY_570 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(__this_03,*(void **)(iVar21 + 0x5c));
    lStackY_58c = lStackY_62c;
    uStackY_584 = uStackY_624;
    puStackY_7a4 = (undefined4 *)PTR_DAT_0127ed30;
    puStackY_7ac = (undefined4 *)PTR_DAT_0127ed50;
    while( true ) {
      iStackY_570 = 0x56;
      uVar17 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&lStackY_58c,(void *)*puStackY_7a4);
      if (!(bool)uVar17) break;
      iStackY_570 = 0x57;
      pUVar34 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&lStackY_58c,(void *)*puStackY_7ac);
      if (pUVar34 == (UnityEngine_GUILayoutEntry *)0x0) {
        iStackY_570 = 1;
        func_0x00e899f0();
        auVar1._12_4_ = 0;
        auVar1._0_12_ = extraout_var_25;
        __this_23 = (UnityEngine_Rect)(auVar1 << 0x20);
        pUVar34 = extraout_r1;
      }
      uVar54 = CONCAT44(pUVar34,pUVar34[1].minWidth);
      if (pUVar34[1].minWidth == 0.0) {
        iStackY_570 = 2;
        uVar54 = func_0x00e899f0();
        auVar2._12_4_ = 0;
        auVar2._0_12_ = extraout_var_26;
        __this_23 = (UnityEngine_Rect)(auVar2 << 0x20);
      }
      iStackY_7a0 = (int)((ulonglong)uVar54 >> 0x20);
      iStackY_570 = 3;
      UIControl::set_Visible((UIControl *)uVar54,true,(void *)0x0);
      pPVar35 = *(Player **)(iStackY_7a8 + 0xc);
      if (pPVar35 == (Player *)0x0) {
        iStackY_570 = 4;
        pPVar35 = (Player *)func_0x00e899f0();
        auVar3._12_4_ = 0;
        auVar3._0_12_ = extraout_var_27;
        __this_23 = (UnityEngine_Rect)(auVar3 << 0x20);
      }
      iStackY_570 = 5;
      bVar16 = Player::IsPowerUpCoolDown(pPVar35,*(int *)(iStackY_7a0 + 0x54),(void *)0x0);
      pUVar33 = *(UIControl **)(iStackY_7a0 + 0x3c);
      uVar38 = (uint)((ulonglong)unaff_d13 >> 0x20);
      if (bVar16) {
        if (pUVar33 == (UIControl *)0x0) {
          iStackY_570 = 6;
          pUVar33 = (UIControl *)func_0x00e899f0();
          auVar4._12_4_ = 0;
          auVar4._0_12_ = extraout_var_28;
          __this_23 = (UnityEngine_Rect)(auVar4 << 0x20);
        }
        iStackY_570 = 7;
        UIControl::set_Enable(pUVar33,true,(void *)0x0);
        if (*(char *)(iStackY_7a0 + 0x44) != '\0') {
          auVar62._4_12_ = __this_23._4_12_;
          auVar62._0_4_ = *(undefined4 *)(iStackY_7a0 + 0x48);
          uVar54 = FloatVectorAdd(auVar62._0_8_,CONCAT44(SUB84(unaff_d10,4),0x3e19999a),2);
          fVar53 = (float)uVar54;
          *(float *)(iStackY_7a0 + 0x48) = fVar53;
          iStackY_570 = 8;
          UnityEngine.Mathf::Min
                    ((void *)0x0,fVar53,(float)((ulonglong)uVar54 >> 0x20),(void *)fVar53);
          auVar63._8_8_ = extraout_var_22._4_8_;
          auVar63._4_4_ = extraout_r0_21;
          auVar63._0_4_ = extraout_r0_21;
          *(float *)(iStackY_7a0 + 0x48) = extraout_r0_21;
          if (0.0 <= extraout_r0_21) {
            *(undefined4 *)(iStackY_7a0 + 0x48) = 0x3f800000;
            auVar70._4_12_ = auVar63._4_12_;
            auVar70._0_4_ = *(undefined4 *)(iStackY_7a0 + 0x4c);
            auVar71._12_4_ = extraout_var_22._8_4_;
            auVar71._0_8_ = auVar70._0_8_;
            auVar71._8_4_ = *(undefined4 *)(iStackY_7a0 + 0x50);
            uVar54 = FPToFixed(auVar71._0_8_,0,0,3,0x20);
            pUStackY_7b0 = *(UIImage **)(iStackY_7a0 + 0x40);
            uVar91 = FPToFixed(auVar71._8_8_,0,0,3,0x20);
            uStackY_630 = 0;
            auVar72._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar54,0,0,0,0x20);
            pvStackY_634 = (void *)0x0;
            auVar72._8_8_ = FixedToFP(uVar91,0,0,0,0x20);
            iStackY_570 = 9;
            UnityEngine.Vector2::_ctor
                      (auVar72._0_8_,(float)auVar72._8_8_,(float)((ulonglong)auVar72._8_8_ >> 0x20),
                       &pvStackY_634);
            UVar55 = auVar72._0_8_;
            pUVar44 = pUStackY_7b0;
            if (pUStackY_7b0 == (UIImage *)0x0) {
              iStackY_570 = 10;
              auVar74._0_4_ = func_0x00e899f0();
              auVar74._4_12_ = extraout_var_35;
              UVar55 = auVar74._0_8_;
              pUVar44 = extraout_r3;
            }
            iStackY_570 = 0xb;
            UIImage::SetSize(pUVar44,UVar55,pvStackY_634);
            pUStackY_7b0 = *(UIImage **)(iStackY_7a0 + 0x40);
            iStackY_570 = 0xc;
            UnityEngine.Color::get_white(auStackY_644,(void *)0x0);
            iStackY_570 = 0xd;
            UnityEngine.Color::get_white(auStackY_654,(void *)0x0);
            unaff_d13 = (ulonglong)uVar38 << 0x20;
            iStackY_570 = 0xe;
            UnityEngine.Color::get_white(auStackY_664,(void *)0x0);
            iStackY_570 = 0xf;
            UVar67 = UnityEngine.Color::get_white(auStackY_674,(void *)0x0);
            auVar73._4_12_ = UVar67._4_12_;
            auVar73._0_4_ = pbStackY_668;
            iStackY_570 = 0x10;
            uStackY_7fc = 0;
            pbStackY_800 = pbStackY_668;
            __this_23._0_8_ = auVar73._0_8_;
            __this_23._8_8_ = UVar67._8_8_;
            pvStackY_684 = pvVar40;
            pvStackY_680 = pvVar90;
            pvStackY_67c = pvVar85;
            pbStackY_678 = pbVar89;
            UnityEngine.Color::_ctor
                      ((UnityEngine_Color)__this_23,(float)extraout_d2_08,
                       (float)((ulonglong)extraout_d2_08 >> 0x20),(float)extraout_d3_08,
                       (float)((ulonglong)extraout_d3_08 >> 0x20),&pvStackY_684);
            pUVar44 = pUStackY_7b0;
            if (pUStackY_7b0 == (UIImage *)0x0) {
              iStackY_570 = 0x11;
              pUVar44 = (UIImage *)func_0x00e899f0();
              __this_23.m_YMin = (float)extraout_var_38._0_4_;
              __this_23.m_Width = (float)extraout_var_38._4_4_;
              __this_23.m_Height = (float)extraout_var_38._8_4_;
              __this_23.m_XMin = extraout_s0_00;
            }
            __this_03 = pbStackY_678;
            iStackY_570 = 0x12;
            pbStackY_800 = pbStackY_678;
            uStackY_7fc = 0;
            UIImage::SetColor(pUVar44,(UnityEngine_Color)__this_23,pvStackY_684);
            pUVar33 = *(UIControl **)(iStackY_7a0 + 0x40);
            if (pUVar33 == (UIControl *)0x0) {
              iStackY_570 = 0x13;
              pUVar33 = (UIControl *)func_0x00e899f0();
              auVar12._12_4_ = 0;
              auVar12._0_12_ = extraout_var_39;
              __this_23 = (UnityEngine_Rect)(auVar12 << 0x20);
            }
            iStackY_570 = 0x14;
            UIControl::set_Visible(pUVar33,false,(void *)0x0);
            *(undefined1 *)(iStackY_7a0 + 0x44) = 0;
          }
          else {
            pUVar33 = *(UIControl **)(iStackY_7a0 + 0x40);
            if (pUVar33 == (UIControl *)0x0) {
              iStackY_570 = 0x15;
              pUVar33 = (UIControl *)func_0x00e899f0();
              auVar10._12_4_ = 0;
              auVar10._0_12_ = extraout_var_34;
              auVar63 = auVar10 << 0x20;
            }
            iStackY_570 = 0x16;
            UIControl::set_Visible(pUVar33,true,(void *)0x0);
            __this_02 = *(UIControlVisible **)(iStackY_7a0 + 0x40);
            if (__this_02 == (UIControlVisible *)0x0) {
              iStackY_570 = 0x17;
              __this_02 = (UIControlVisible *)func_0x00e899f0();
              auVar11._12_4_ = 0;
              auVar11._0_12_ = extraout_var_36;
              auVar63 = auVar11 << 0x20;
            }
            iStackY_570 = 0x18;
            UIControlVisible::ClearClip(__this_02,(void *)0x0);
            auVar64._4_12_ = auVar63._4_12_;
            auVar64._0_4_ = *(undefined4 *)(iStackY_7a0 + 0x48);
            auVar65._12_4_ = auVar63._12_4_;
            auVar65._0_8_ = auVar64._0_8_;
            auVar65._8_4_ = *(undefined4 *)(iStackY_7a0 + 0x4c);
            uVar54 = FloatVectorMult(auVar65._8_8_,auVar65._0_8_,2,0x20);
            pUStackY_7b0 = *(UIImage **)(iStackY_7a0 + 0x40);
            uVar91 = FloatVectorMult(auVar65._0_8_,
                                     CONCAT44(extraout_s5,*(undefined4 *)(iStackY_7a0 + 0x50)),2,
                                     0x20);
            uStackY_688 = 0;
            uVar54 = FPToFixed(uVar54,0,0,3,0x20);
            pvStackY_68c = (void *)0x0;
            uVar91 = FPToFixed(uVar91,0,0,3,0x20);
            iStackY_570 = 0x19;
            auVar66._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar54,0,0,0,0x20);
            auVar66._8_8_ = FixedToFP(uVar91,0,0,0,0x20);
            UnityEngine.Vector2::_ctor
                      (auVar66._0_8_,(float)auVar66._8_8_,(float)((ulonglong)auVar66._8_8_ >> 0x20),
                       &pvStackY_68c);
            UVar55 = auVar66._0_8_;
            pUVar44 = pUStackY_7b0;
            if (pUStackY_7b0 == (UIImage *)0x0) {
              iStackY_570 = 0x1a;
              auVar75._0_4_ = func_0x00e899f0();
              auVar75._4_12_ = extraout_var_37;
              UVar55 = auVar75._0_8_;
              pUVar44 = extraout_r3_00;
            }
            iStackY_570 = 0x1b;
            UIImage::SetSize(pUVar44,UVar55,pvStackY_68c);
            pUStackY_7b0 = *(UIImage **)(iStackY_7a0 + 0x40);
            iStackY_570 = 0x1c;
            UnityEngine.Color::get_white(auStackY_69c,(void *)0x0);
            iStackY_570 = 0x1d;
            UnityEngine.Color::get_white(auStackY_6ac,(void *)0x0);
            unaff_d13 = (ulonglong)uVar38 << 0x20;
            iStackY_570 = 0x1e;
            UnityEngine.Color::get_white(&UStackY_6ec.m_ClipRect.m_Height,(void *)0x0);
            iStackY_570 = 0x1f;
            UVar67 = UnityEngine.Color::get_white(&UStackY_6ec.m_Visible,(void *)0x0);
            auVar68._4_12_ = UVar67._4_12_;
            auVar68._0_4_ = UStackY_6ec.m_ClipRect.m_Width;
            auVar69._0_8_ = auVar68._0_8_;
            uVar54 = FloatVectorAdd(auVar69._0_8_,0x3f8000003f800000,2);
            auVar69._12_4_ = UVar67.a;
            auVar69._8_4_ = *(undefined4 *)(iStackY_7a0 + 0x48);
            __this_23._8_8_ = auVar69._8_8_;
            __this_23._0_8_ = FloatVectorSub(uVar54,__this_23._8_8_,2,0x20);
            iStackY_570 = 0x20;
            uStackY_7fc = 0;
            pbStackY_800 = (byte *)__this_23._0_8_;
            UStackY_6ec.m_Rect.m_XMin = (float)pvVar40;
            UStackY_6ec.m_Rect.m_YMin = (float)pvVar90;
            UStackY_6ec.m_Rect.m_Width = (float)pvVar85;
            UStackY_6ec.m_Rect.m_Height = (float)pbVar89;
            UnityEngine.Color::_ctor
                      ((UnityEngine_Color)__this_23,(float)extraout_d2_05,
                       (float)((ulonglong)extraout_d2_05 >> 0x20),(float)extraout_d3_05,
                       (float)((ulonglong)extraout_d3_05 >> 0x20),&UStackY_6ec.m_Rect);
            pUVar44 = pUStackY_7b0;
            if (pUStackY_7b0 == (UIImage *)0x0) {
              iStackY_570 = 0x21;
              pUVar44 = (UIImage *)func_0x00e899f0();
              __this_23.m_YMin = (float)extraout_var_40._0_4_;
              __this_23.m_Width = (float)extraout_var_40._4_4_;
              __this_23.m_Height = (float)extraout_var_40._8_4_;
              __this_23.m_XMin = extraout_s0_01;
            }
            __this_03 = (byte *)UStackY_6ec.m_Rect.m_Height;
            iStackY_570 = 0x22;
            pbStackY_800 = (byte *)UStackY_6ec.m_Rect.m_Height;
            uStackY_7fc = 0;
            UIImage::SetColor(pUVar44,(UnityEngine_Color)__this_23,(void *)UStackY_6ec.m_Rect.m_XMin
                             );
          }
        }
      }
      else {
        if (pUVar33 == (UIControl *)0x0) {
          iStackY_570 = 0x23;
          pUVar33 = (UIControl *)func_0x00e899f0();
          auVar5._12_4_ = 0;
          auVar5._0_12_ = extraout_var_29;
          __this_23 = (UnityEngine_Rect)(auVar5 << 0x20);
        }
        iStackY_570 = 0x24;
        UIControl::set_Enable(pUVar33,false,(void *)0x0);
        pPVar35 = *(Player **)(iStackY_7a8 + 0xc);
        if (pPVar35 == (Player *)0x0) {
          iStackY_570 = 0x25;
          pPVar35 = (Player *)func_0x00e899f0();
          auVar6._12_4_ = 0;
          auVar6._0_12_ = extraout_var_30;
          __this_23 = (UnityEngine_Rect)(auVar6 << 0x20);
        }
        iStackY_570 = 0x26;
        pUVar44 = (UIImage *)Player::GetPowerTimer(pPVar35,*(int *)(iStackY_7a0 + 0x54),(void *)0x0)
        ;
        if (pUVar44 == (UIImage *)0x0) {
          iStackY_570 = 0x27;
          func_0x00e899f0();
          auVar7._12_4_ = 0;
          auVar7._0_12_ = extraout_var_31;
          __this_23 = (UnityEngine_Rect)(auVar7 << 0x20);
          pUVar44 = extraout_r1_00;
        }
        iStackY_570 = 0x28;
        pUStackY_7b0 = pUVar44;
        bVar16 = Timer::Ready((Timer *)pUVar44,(void *)0x0);
        if (bVar16) {
          uVar54 = CONCAT44(iStackY_7a0,*(int *)(iStackY_7a8 + 0xc));
          if (*(int *)(iStackY_7a8 + 0xc) == 0) {
            iStackY_570 = 0x3e;
            uVar54 = func_0x00e899f0();
            auVar8._12_4_ = 0;
            auVar8._0_12_ = extraout_var_32;
            __this_23 = (UnityEngine_Rect)(auVar8 << 0x20);
          }
          iStackY_570 = 0x3f;
          pTVar36 = Player::GetPowerCDTimer
                              ((Player *)uVar54,*(int *)((int)((ulonglong)uVar54 >> 0x20) + 0x54),
                               (void *)0x0);
          if (pTVar36 == (Timer *)0x0) {
            iStackY_570 = 0x40;
            func_0x00e899f0();
            auVar9._12_4_ = 0;
            auVar9._0_12_ = extraout_var_33;
            __this_23 = (UnityEngine_Rect)(auVar9 << 0x20);
            pTVar36 = extraout_r1_02;
          }
          iStackY_570 = 0x41;
          pTStackY_7b4 = pTVar36;
          bVar16 = Timer::Ready(pTVar36,(void *)0x0);
          if (!bVar16) {
            pUVar33 = *(UIControl **)(iStackY_7a0 + 0x40);
            if (pUVar33 == (UIControl *)0x0) {
              iStackY_570 = 0x42;
              pUVar33 = (UIControl *)func_0x00e899f0();
            }
            iStackY_570 = 0x43;
            UIControl::set_Visible(pUVar33,true,(void *)0x0);
            pvVar41 = *(void **)(iStackY_7a0 + 0x40);
            if (pvVar41 == (void *)0x0) {
              iStackY_570 = 0x44;
              func_0x00e899f0();
              pvVar41 = extraout_r1_05;
            }
            iStackY_570 = 0x45;
            UVar56 = UIImage::get_Rect((UIImage *)(auStackY_75c + 0x10),pvVar41);
            lStackY_5ec = auStackY_75c._16_8_;
            pvStackY_5e4 = (void *)auStackY_75c._24_4_;
            pbStackY_5e0 = (byte *)auStackY_75c._28_4_;
            iStackY_570 = 0x46;
            UnityEngine.Rect::get_height(UVar56,&lStackY_5ec);
            iStackY_570 = 0x47;
            uStackY_7b8 = extraout_r0_22;
            Timer::GetTimeSpan(pTStackY_7b4,(void *)0x0);
            iStackY_570 = 0x48;
            uStackY_7bc = extraout_r0_23;
            Timer::GetTimeSpan((Timer *)pUStackY_7b0,(void *)0x0);
            iStackY_570 = 0x49;
            uStackY_7c0 = extraout_r0_24;
            Timer::GetInterval(pTStackY_7b4,(void *)0x0);
            iStackY_570 = 0x4a;
            pTStackY_7b4 = (Timer *)extraout_r0_25;
            Timer::GetInterval((Timer *)pUStackY_7b0,(void *)0x0);
            uVar91 = FloatVectorSub(CONCAT44(uStackY_7bc,uStackY_7bc),
                                    CONCAT44(uStackY_7c0,uStackY_7c0),2,0x20);
            pUVar44 = *(UIImage **)(iStackY_7a0 + 0x40);
            uVar54 = FloatVectorSub(CONCAT44(pTStackY_7b4,pTStackY_7b4),
                                    CONCAT44(extraout_r0_26,extraout_r0_26),2,0x20);
            uVar91 = FloatVectorMult(CONCAT44(uStackY_7b8,uStackY_7b8),uVar91,2,0x20);
            unaff_d13 = CONCAT44(uVar38,(float)uVar91 / (float)uVar54);
            if (pUVar44 == (UIImage *)0x0) {
              iStackY_570 = 0x4b;
              func_0x00e899f0();
              pUVar44 = extraout_r1_08;
            }
            iStackY_570 = 0x4c;
            pUStackY_7b0 = pUVar44;
            UVar56 = UIImage::get_Rect((UIImage *)auStackY_75c,pUVar44);
            lStackY_5fc = auStackY_75c._0_8_;
            pvStackY_5f4 = (void *)auStackY_75c._8_4_;
            pbStackY_5f0 = (byte *)auStackY_75c._12_4_;
            iStackY_570 = 0x4d;
            UnityEngine.Rect::get_x(UVar56,&lStackY_5fc);
            pvVar41 = *(void **)(iStackY_7a0 + 0x40);
            pTStackY_7b4 = extraout_r0_27;
            if (pvVar41 == (void *)0x0) {
              iStackY_570 = 0x4e;
              func_0x00e899f0();
              pvVar41 = extraout_r1_09;
            }
            iStackY_570 = 0x4f;
            UVar56 = UIImage::get_Rect((UIImage *)(auStackY_77c + 0x10),pvVar41);
            lStackY_60c = auStackY_77c._16_8_;
            pvStackY_604 = (void *)auStackY_77c._24_4_;
            pbStackY_600 = (byte *)auStackY_77c._28_4_;
            iStackY_570 = 0x50;
            UnityEngine.Rect::get_y(UVar56,&lStackY_60c);
            pvVar41 = *(void **)(iStackY_7a0 + 0x40);
            if (pvVar41 == (void *)0x0) {
              iStackY_570 = 0x51;
              func_0x00e899f0();
              pvVar41 = extraout_r1_10;
            }
            iStackY_570 = 0x52;
            UVar56 = UIImage::get_Rect((UIImage *)auStackY_77c,pvVar41);
            lStackY_61c = auStackY_77c._0_8_;
            pvStackY_614 = (void *)auStackY_77c._8_4_;
            pbStackY_610 = (byte *)auStackY_77c._12_4_;
            iStackY_570 = 0x53;
            UnityEngine.Rect::get_width(UVar56,&lStackY_61c);
            __this_23._8_8_ = extraout_var_23._4_8_;
            uVar78 = FPToFixed(unaff_d13,0,0,3,0x20);
            __this_23._0_8_ = FixedToFP((uVar78 << 0x20) + (uVar78 & 0xffffffff),0,0,0,0x20);
            iStackY_570 = 0x54;
            uStackY_7fc = 0;
            pbStackY_800 = (byte *)__this_23._0_8_;
            pvStackY_78c = pvVar40;
            pvStackY_788 = pvVar90;
            pvStackY_784 = pvVar85;
            pbStackY_780 = pbVar89;
            UnityEngine.Rect::_ctor
                      (__this_23,(float)extraout_d2_06,(float)((ulonglong)extraout_d2_06 >> 0x20),
                       (float)extraout_d3_06,(float)((ulonglong)extraout_d3_06 >> 0x20),
                       &pvStackY_78c);
            iStackY_570 = 0x55;
            pbStackY_800 = pbStackY_780;
            uStackY_7fc = 0;
            UIControlVisible::SetClip((UIControlVisible *)pUStackY_7b0,__this_23,pvStackY_78c);
          }
          *(undefined1 *)(iStackY_7a0 + 0x44) = 1;
          *(undefined4 *)(iStackY_7a0 + 0x48) = 0x3f800000;
        }
        else {
          pvVar41 = *(void **)(iStackY_7a0 + 0x40);
          if (pvVar41 == (void *)0x0) {
            iStackY_570 = 0x29;
            func_0x00e899f0();
            pvVar41 = extraout_r1_01;
          }
          iStackY_570 = 0x2a;
          UVar56 = UIImage::get_Rect(&UStackY_6ec,pvVar41);
          lStackY_59c._0_4_ = UStackY_6ec.klass;
          lStackY_59c._4_4_ = UStackY_6ec.monitor;
          pvStackY_594 = UStackY_6ec.m_Parent;
          pbStackY_590 = (byte *)UStackY_6ec.m_Id;
          iStackY_570 = 0x2b;
          UnityEngine.Rect::get_height(UVar56,&lStackY_59c);
          iStackY_570 = 0x2c;
          pTStackY_7b4 = (Timer *)extraout_r0_28;
          Timer::GetTimeSpan((Timer *)pUStackY_7b0,(void *)0x0);
          iStackY_570 = 0x2d;
          uStackY_7b8 = extraout_r0_29;
          Timer::GetInterval((Timer *)pUStackY_7b0,(void *)0x0);
          pUVar33 = *(UIControl **)(iStackY_7a0 + 0x40);
          uVar54 = FloatVectorMult(CONCAT44(pTStackY_7b4,pTStackY_7b4),
                                   CONCAT44(uStackY_7b8,uStackY_7b8),2,0x20);
          unaff_d13 = CONCAT44(uVar38,(float)uVar54 / extraout_r0_30);
          if (pUVar33 == (UIControl *)0x0) {
            iStackY_570 = 0x2e;
            pUVar33 = (UIControl *)func_0x00e899f0();
          }
          iStackY_570 = 0x2f;
          UIControl::set_Visible(pUVar33,true,(void *)0x0);
          pUVar44 = *(UIImage **)(iStackY_7a0 + 0x40);
          if (pUVar44 == (UIImage *)0x0) {
            iStackY_570 = 0x30;
            func_0x00e899f0();
            pUVar44 = extraout_r1_03;
          }
          iStackY_570 = 0x31;
          pUStackY_7b0 = pUVar44;
          UVar56 = UIImage::get_Rect((UIImage *)(auStackY_70c + 0x10),pUVar44);
          lStackY_5ac = auStackY_70c._16_8_;
          pvStackY_5a4 = (void *)auStackY_70c._24_4_;
          pbStackY_5a0 = (byte *)auStackY_70c._28_4_;
          iStackY_570 = 0x32;
          UnityEngine.Rect::get_x(UVar56,&lStackY_5ac);
          pvVar41 = *(void **)(iStackY_7a0 + 0x40);
          pTStackY_7b4 = extraout_r0_31;
          if (pvVar41 == (void *)0x0) {
            iStackY_570 = 0x33;
            func_0x00e899f0();
            pvVar41 = extraout_r1_04;
          }
          iStackY_570 = 0x34;
          UVar56 = UIImage::get_Rect((UIImage *)auStackY_70c,pvVar41);
          lStackY_5bc = auStackY_70c._0_8_;
          pvStackY_5b4 = (void *)auStackY_70c._8_4_;
          pbStackY_5b0 = (byte *)auStackY_70c._12_4_;
          iStackY_570 = 0x35;
          UnityEngine.Rect::get_y(UVar56,&lStackY_5bc);
          pvVar41 = *(void **)(iStackY_7a0 + 0x40);
          if (pvVar41 == (void *)0x0) {
            iStackY_570 = 0x36;
            func_0x00e899f0();
            pvVar41 = extraout_r1_06;
          }
          iStackY_570 = 0x37;
          UVar56 = UIImage::get_Rect((UIImage *)(auStackY_72c + 0x10),pvVar41);
          lStackY_5cc = auStackY_72c._16_8_;
          pvStackY_5c4 = (void *)auStackY_72c._24_4_;
          pbStackY_5c0 = (byte *)auStackY_72c._28_4_;
          iStackY_570 = 0x38;
          UnityEngine.Rect::get_width(UVar56,&lStackY_5cc);
          pvVar41 = *(void **)(iStackY_7a0 + 0x40);
          if (pvVar41 == (void *)0x0) {
            iStackY_570 = 0x39;
            func_0x00e899f0();
            pvVar41 = extraout_r1_07;
          }
          iStackY_570 = 0x3a;
          UVar56 = UIImage::get_Rect((UIImage *)auStackY_72c,pvVar41);
          lStackY_5dc = auStackY_72c._0_8_;
          pvStackY_5d4 = (void *)auStackY_72c._8_4_;
          pbStackY_5d0 = (byte *)auStackY_72c._12_4_;
          iStackY_570 = 0x3b;
          UnityEngine.Rect::get_height(UVar56,&lStackY_5dc);
          __this_23._8_8_ = extraout_var_24._4_8_;
          uVar78 = FPToFixed(unaff_d13,0,0,3,0x20);
          uVar54 = FixedToFP((uVar78 << 0x20) + (uVar78 & 0xffffffff),0,0,0,0x20);
          iStackY_570 = 0x3c;
          __this_23._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_32,extraout_r0_32),uVar54,2,0x20);
          uStackY_7fc = 0;
          pbStackY_800 = (byte *)__this_23._0_8_;
          pvStackY_73c = pvVar40;
          pvStackY_738 = pvVar90;
          pvStackY_734 = pvVar85;
          pbStackY_730 = pbVar89;
          UnityEngine.Rect::_ctor
                    (__this_23,(float)extraout_d2_07,(float)((ulonglong)extraout_d2_07 >> 0x20),
                     (float)extraout_d3_07,(float)((ulonglong)extraout_d3_07 >> 0x20),&pvStackY_73c)
          ;
          iStackY_570 = 0x3d;
          pbStackY_800 = pbStackY_730;
          uStackY_7fc = 0;
          UIControlVisible::SetClip((UIControlVisible *)pUStackY_7b0,__this_23,pvStackY_73c);
        }
      }
    }
    pfVar25 = (float *)0x0;
    fVar52 = 1.4013e-45;
    uVar51 = 0;
    iVar21 = -1;
    lStackY_79c = lStackY_58c;
    uStackY_794 = uStackY_584;
    iStackY_570 = 0xffffffff;
    iVar29 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed70);
    if (iVar29 != 0) {
      iStackY_570 = 0xffffffff;
      func_0x00e97d9c(&uStackY_57c,0,*(undefined4 *)PTR_DAT_0127c314);
      iStackY_570 = 0xffffffff;
      (*(code *)*puStackY_578)(uStackY_57c);
      goto LAB_0021e49a;
    }
  }
  iStackY_570 = iVar21;
  func_0x00e899f0();
  iStackY_570 = 0xffffffff;
  func_0x001c50f0(pfVar25);
  iStackY_570 = 0xffffffff;
  puVar37 = (undefined4 *)__Unwind_SjLj_Resume();
  uVar79 = CONCAT44(extraout_s7,extraout_s6);
  uVar78 = CONCAT44(extraout_s5_00,extraout_s4);
  auVar77._4_12_ = extraout_var_41;
  auVar77._0_4_ = extraout_s0_02;
  piVar30 = extraout_s12;
  uVar18 = extraout_s13;
  if (!(bool)uVar17 || (bool)uVar51) {
    uVar38 = extraout_r2 >> 3;
    if (*(Player **)(uVar38 + 0xc) != (Player *)0x0) {
      uVar27 = Player::get_Hp(*(Player **)(uVar38 + 0xc),(void *)0x0);
      if (0x7fffffff < uVar27) {
        if (*(Player **)(uVar38 + 0xc) == (Player *)0x0) goto LAB_0021e534;
        Player::set_Hp(*(Player **)(uVar38 + 0xc),0,(void *)0x0);
      }
      pUVar39 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if ((*(Player **)(uVar38 + 0xc) != (Player *)0x0) &&
         (iVar21 = Player::get_Hp(*(Player **)(uVar38 + 0xc),(void *)0x0),
         pUVar39 != (UserStateUI *)0x0)) {
        pUVar39->mHp = iVar21;
        return;
      }
    }
LAB_0021e534:
    puVar37 = (undefined4 *)func_0x00e899f0();
    auVar76._4_12_ = extraout_var_42;
    auVar76._0_4_ = __this_03;
    uVar78 = CONCAT44(extraout_r2_00,extraout_r2_00);
    uVar79 = CONCAT44(extraout_r3_01,extraout_r3_01);
    auVar77._0_8_ = auVar76._0_8_;
    if (extraout_r2_00 == (float)__this_03) {
      uVar81 = FloatVectorSub(uVar79,CONCAT44(extraout_s13_00,aiStackY_4e4),2,0x20);
      uVar80 = FloatVectorAdd(uVar79,CONCAT44(extraout_s13_00,aiStackY_4e4),2);
      auVar77._12_4_ = fVar52;
      auVar77._8_4_ = fVar52;
      uVar79 = uVar81;
      uVar81 = uVar78;
      goto LAB_0021e622;
    }
    auVar77._12_4_ = fVar52;
    auVar77._8_4_ = fVar52;
    piVar30 = aiStackY_4e4;
    uVar18 = extraout_s13_00;
    if (extraout_r3_01 == fVar52) {
      uVar81 = FloatVectorSub(uVar78,CONCAT44(extraout_s13_00,aiStackY_4e4),2,0x20);
      uVar78 = FloatVectorAdd(uVar78,CONCAT44(extraout_s13_00,aiStackY_4e4),2);
      uVar80 = uVar79;
      goto LAB_0021e622;
    }
  }
  uVar54 = FloatVectorSub(uVar78,auVar77._0_8_,2,0x20);
  uVar91 = FloatVectorSub(uVar79,auVar77._8_8_,2,0x20);
  uVar93 = FloatVectorAdd(uVar79,uVar79,2);
  uVar92 = CONCAT44((int)((ulonglong)uVar54 >> 0x20),(float)uVar91 / (float)uVar54);
  uVar54 = FloatVectorMult(uVar78,uVar92,2,0x20);
  uVar91 = FloatVectorMult(uVar92,uVar92,2,0x20);
  uVar93 = FloatVectorMult(uVar93,uVar92,2,0x20);
  uVar94 = FloatVectorSub(uVar79,uVar54,2,0x20);
  uVar54 = FloatVectorSub(uVar94,uVar79,2,0x20);
  uVar95 = FloatVectorAdd(uVar94,uVar94,2);
  uVar91 = FloatVectorAdd(uVar91,0x3f8000003f800000,2);
  uVar97 = FloatVectorMult(uVar78,uVar78,2,0x20);
  uVar96 = FloatVectorMult(CONCAT44(uVar18,piVar30),CONCAT44(uVar18,piVar30),2,0x20);
  uVar54 = FloatVectorMult(uVar54,uVar54,2,0x20);
  uVar95 = FloatVectorMult(uVar92,uVar95,2,0x20);
  uVar54 = FloatVectorAdd(uVar97,uVar54,2);
  uVar93 = FloatVectorSub(uVar95,uVar93,2,0x20);
  uVar97 = FloatVectorAdd(uVar78,uVar78,2);
  uVar95 = FloatVectorMult(uVar91,0xc0800000c0800000,2,0x20);
  uVar54 = FloatVectorSub(uVar54,uVar96,2,0x20);
  uVar93 = FloatVectorSub(uVar93,uVar97,2,0x20);
  uVar54 = FloatVectorMult(uVar95,uVar54,2,0x20);
  uVar95 = FloatVectorMult(uVar93,uVar93,2,0x20);
  uVar54 = FloatVectorAdd(uVar95,uVar54,2);
  uVar95 = FloatVectorNeg(uVar93,2,2);
  uVar54 = CONCAT44((int)((ulonglong)uVar54 >> 0x20),SQRT((float)uVar54));
  uVar93 = FloatVectorSub(uVar54,uVar93,2,0x20);
  uVar54 = FloatVectorSub(uVar95,uVar54,2,0x20);
  uVar78 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar54 >> 0x20),(float)uVar54 / (float)uVar91),
                           0x3f0000003f000000,2,0x20);
  uVar81 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar93 >> 0x20),(float)uVar93 / (float)uVar91),
                           0x3f0000003f000000,2,0x20);
  uVar91 = FloatVectorMult(uVar92,uVar78,2,0x20);
  uVar54 = FloatVectorMult(uVar92,uVar81,2,0x20);
  uVar80 = FloatVectorAdd(uVar94,uVar91,2);
  uVar79 = FloatVectorAdd(uVar94,uVar54,2);
LAB_0021e622:
  uVar54 = FloatVectorSub(uVar81,auVar77._0_8_,2,0x20);
  uVar91 = FloatVectorSub(uVar79,auVar77._8_8_,2,0x20);
  uVar92 = FloatVectorSub(uVar78,auVar77._0_8_,2,0x20);
  uVar93 = FloatVectorSub(uVar80,auVar77._8_8_,2,0x20);
  uVar54 = FloatVectorMult(uVar54,uVar54,2,0x20);
  uVar91 = FloatVectorMult(uVar91,uVar91,2,0x20);
  uVar92 = FloatVectorMult(uVar92,uVar92,2,0x20);
  uVar93 = FloatVectorMult(uVar93,uVar93,2,0x20);
  uVar54 = FloatVectorAdd(uVar91,uVar54,2);
  uVar91 = FloatVectorAdd(uVar93,uVar92,2);
  if ((float)uVar54 < (float)uVar91) {
    uVar78 = uVar81 & 0xffffffff;
    uVar80 = uVar79 & 0xffffffff;
  }
  *puVar37 = (int)uVar78;
  puVar37[1] = (int)uVar80;
  return;
}
