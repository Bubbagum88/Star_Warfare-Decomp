// BattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BattleHUD__InitHP (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x218654

/* WARNING: Instruction at (ram,0x0021e5b8) overlaps instruction at (ram,0x0021e5b6)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::InitHP(BattleHUD *__this,void *method)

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
  System_String *pSVar19;
  void *pvVar20;
  int iVar21;
  Weapon *pWVar22;
  Res2DManager *pRVar23;
  int iVar24;
  UIProps_UIPropsIcon *extraout_r0;
  UIImage *extraout_r0_00;
  longlong *extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  Weapon *pWVar25;
  UIProps_UIPropsIcon *extraout_r0_04;
  Weapon *extraout_r0_05;
  longlong *extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  float *pfVar26;
  UnitUI *pUVar27;
  float *pfVar28;
  UIImage *extraout_r0_09;
  UIImage *extraout_r0_10;
  Weapon *extraout_r0_11;
  Weapon *pWVar29;
  float *extraout_r0_12;
  float *extraout_r0_13;
  UIImage *extraout_r0_14;
  undefined4 extraout_r0_15;
  uint uVar30;
  UIPanelX *__this_00;
  UserState *__this_01;
  undefined4 extraout_r0_16;
  float *extraout_r0_17;
  undefined4 extraout_r0_18;
  undefined4 extraout_r0_19;
  undefined2 *puVar31;
  int *piVar32;
  InputController *pIVar33;
  InputInfo *pIVar34;
  UIControl *pUVar35;
  float extraout_r0_20;
  UnityEngine_GUILayoutEntry *pUVar36;
  Player *pPVar37;
  float extraout_r0_21;
  UIControlVisible *__this_02;
  Timer *pTVar38;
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
  undefined4 *puVar39;
  uint uVar40;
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
  UserStateUI *pUVar44;
  UIImage *pUVar45;
  UIImage *pUVar46;
  UIImage *pUVar47;
  PlayerState *pPVar48;
  UIImage *unaff_r6;
  float *method_01;
  undefined *puVar49;
  longlong *plVar50;
  UnityEngine_Transform *pUVar51;
  UISliderItem *__this_04;
  UIProps_UIPropsIcon *unaff_r11;
  undefined1 uVar52;
  float extraout_s0;
  float fVar53;
  float fVar54;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined8 uVar55;
  UnityEngine_Rect UVar57;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_00 [12];
  undefined1 auVar58 [16];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_02 [12];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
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
  undefined1 auVar61 [16];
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
  undefined1 auVar62 [16];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_21 [12];
  undefined1 auVar63 [16];
  undefined1 extraout_var_22 [12];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  UnityEngine_Vector2 UVar56;
  UnityEngine_Color UVar68;
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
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
  undefined1 auVar75 [16];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 auVar76 [16];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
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
  ulonglong uVar79;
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
  ulonglong uVar80;
  ulonglong uVar81;
  ulonglong uVar82;
  int *extraout_s12;
  undefined4 extraout_s13;
  undefined4 extraout_s13_00;
  UnityEngine_GameObject *pUVar83;
  UnityEngine_GameObject *pUVar84;
  UnityEngine_Camera *pUVar85;
  void *pvVar86;
  longlong *plVar87;
  UnityEngine_Transform *pUVar88;
  float fVar89;
  byte *pbVar90;
  void *pvVar91;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  longlong unaff_d13;
  undefined8 uVar92;
  undefined8 uVar93;
  undefined8 uVar94;
  undefined8 uVar95;
  undefined8 uVar96;
  undefined8 uVar97;
  undefined8 uVar98;
  UnityEngine_Rect rct;
  byte *pbStackY_840;
  undefined4 uStackY_83c;
  undefined4 uStackY_800;
  undefined4 uStackY_7fc;
  undefined4 uStackY_7f8;
  Timer *pTStackY_7f4;
  UIImage *pUStackY_7f0;
  undefined4 *puStackY_7ec;
  int iStackY_7e8;
  undefined4 *puStackY_7e4;
  int iStackY_7e0;
  longlong lStackY_7dc;
  undefined8 uStackY_7d4;
  void *pvStackY_7cc;
  void *pvStackY_7c8;
  void *pvStackY_7c4;
  byte *pbStackY_7c0;
  undefined1 auStackY_7bc [32];
  undefined1 auStackY_79c [32];
  void *pvStackY_77c;
  void *pvStackY_778;
  void *pvStackY_774;
  byte *pbStackY_770;
  undefined1 auStackY_76c [32];
  undefined1 auStackY_74c [32];
  UIImage UStackY_72c;
  undefined1 auStackY_6ec [16];
  undefined1 auStackY_6dc [16];
  void *pvStackY_6cc;
  undefined4 uStackY_6c8;
  void *pvStackY_6c4;
  void *pvStackY_6c0;
  void *pvStackY_6bc;
  byte *pbStackY_6b8;
  undefined1 auStackY_6b4 [12];
  byte *pbStackY_6a8;
  undefined1 auStackY_6a4 [16];
  undefined1 auStackY_694 [16];
  undefined1 auStackY_684 [16];
  void *pvStackY_674;
  undefined4 uStackY_670;
  longlong lStackY_66c;
  undefined8 uStackY_664;
  longlong lStackY_65c;
  void *pvStackY_654;
  byte *pbStackY_650;
  longlong lStackY_64c;
  void *pvStackY_644;
  byte *pbStackY_640;
  longlong lStackY_63c;
  void *pvStackY_634;
  byte *pbStackY_630;
  longlong lStackY_62c;
  void *pvStackY_624;
  byte *pbStackY_620;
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
  undefined8 uStackY_5c4;
  undefined4 uStackY_5bc;
  undefined4 *puStackY_5b8;
  undefined1 auStackY_5b4 [4];
  int iStackY_5b0;
  undefined *puStackY_59c;
  undefined *puStackY_598;
  int *piStackY_594;
  undefined *puStackY_590;
  undefined1 *puStackY_58c;
  void *pvStackY_580;
  uint uStackY_57c;
  float fStackY_578;
  float fStackY_574;
  undefined8 uStackY_570;
  undefined8 uStackY_568;
  int aiStackY_524 [3];
  undefined4 *puStackY_518;
  int iStackY_514;
  undefined1 *****pppppuStackY_510;
  undefined4 uStackY_50c;
  undefined2 *puStackY_508;
  PlayerState *pPStackY_504;
  undefined *puStackY_500;
  undefined1 ****ppppuStackY_4fc;
  undefined4 uStackY_4f8;
  UIImage *pUStackY_4f4;
  Weapon *pWStackY_4f0;
  undefined *puStackY_4ec;
  undefined1 ***pppuStackY_4e8;
  undefined4 uStackY_4e4;
  void *pvStack_4a8;
  uint uStack_4a4;
  float fStack_4a0;
  float fStack_49c;
  undefined1 auStack_498 [32];
  undefined1 auStack_478 [32];
  longlong lStack_458;
  float fStack_450;
  float fStack_44c;
  float fStack_448;
  undefined4 *puStack_444;
  void *pvStack_440;
  float fStack_43c;
  void *pvStack_438;
  float fStack_434;
  undefined8 uStack_430;
  float *pfStack_420;
  UIImage *pUStack_41c;
  UIProps_UIPropsIcon *pUStack_418;
  UIImage *pUStack_414;
  Weapon *pWStack_410;
  float *pfStack_40c;
  undefined1 **ppuStack_408;
  undefined4 uStack_404;
  undefined1 auStack_3c0 [40];
  undefined1 auStack_398 [32];
  void *pvStack_378;
  float fStack_374;
  void *pvStack_370;
  float fStack_36c;
  undefined1 auStack_368 [56];
  void *pvStack_330;
  float fStack_32c;
  float fStack_328;
  undefined4 *puStack_324;
  UnityEngine_GameObject *pUStack_320;
  UnityEngine_GameObject *pUStack_31c;
  UnityEngine_Camera *pUStack_318;
  UnityEngine_Transform *pUStack_314;
  undefined8 uStack_310;
  UnityEngine_Transform *pUStack_300;
  UIImage *pUStack_2fc;
  UIProps_UIPropsIcon *pUStack_2f8;
  longlong *plStack_2f4;
  Weapon *pWStack_2f0;
  UIImage *pUStack_2ec;
  undefined1 *puStack_2e8;
  undefined4 uStack_2e4;
  void *pvStack_2c8;
  undefined4 uStack_2c4;
  undefined1 auStack_2c0 [16];
  undefined1 auStack_2b0 [48];
  undefined1 auStack_280 [32];
  undefined1 auStack_260 [16];
  undefined1 auStack_250 [24];
  UnityEngine_Vector2 UStack_238;
  longlong lStack_230;
  UnityEngine_Camera *pUStack_228;
  UnityEngine_Transform *pUStack_224;
  longlong lStack_220;
  UnityEngine_Camera *pUStack_218;
  UnityEngine_Transform *pUStack_214;
  longlong lStack_210;
  UnityEngine_Camera *pUStack_208;
  UnityEngine_Transform *pUStack_204;
  longlong lStack_200;
  UnityEngine_Camera *pUStack_1f8;
  UnityEngine_Transform *pUStack_1f4;
  UnityEngine_Transform UStack_1f0;
  Timer *pTStack_1e0;
  float fStack_1dc;
  void *pvStack_1d8;
  longlong *plStack_1d4;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  longlong *plStack_1b0;
  int iStack_1ac;
  UIProps_UIPropsIcon *pUStack_1a8;
  longlong *plStack_1a4;
  UIImage *pUStack_1a0;
  UIImage *pUStack_19c;
  int ***pppiStack_198;
  undefined4 uStack_194;
  void *pvStack_178;
  undefined4 uStack_174;
  undefined1 auStack_170 [32];
  Timer *pTStack_150;
  float fStack_14c;
  void *pvStack_148;
  longlong *plStack_144;
  undefined1 auStack_140 [32];
  undefined1 auStack_120 [32];
  undefined1 auStack_100 [24];
  void *pvStack_e8;
  longlong *plStack_e4;
  longlong lStack_e0;
  void *pvStack_d8;
  longlong *plStack_d4;
  longlong lStack_d0;
  void *pvStack_c8;
  longlong *plStack_c4;
  longlong lStack_c0;
  void *pvStack_b8;
  longlong *plStack_b4;
  longlong lStack_b0;
  void *pvStack_a8;
  longlong *plStack_a4;
  longlong lStack_a0;
  void *pvStack_98;
  longlong *plStack_94;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  BattleHUD *pBStack_2c;
  UserStateUI *pUStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  
  pUVar44 = (UserStateUI *)&cRam0141e6d0;
  if (cRam0141e6d0 == '\0') {
    uVar18 = func_0x00e8e7f8(0xd);
    unaff_r6 = (UIImage *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8f1d0(0x506);
    *(undefined4 *)PTR_DAT_0127f1f0 = uVar18;
    uVar18 = func_0x00e8f1d0(0x507);
    cRam0141e6d0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1f4 = uVar18;
  }
  if (__this->player != (Player *)0x0) {
    iStack_18 = Player::get_Hp(__this->player,(void *)0x0);
    unaff_r6 = (UIImage *)PTR_DAT_0127c318;
    pUVar44 = (UserStateUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_18);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar19 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f1f0,pUVar44,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar19,(void *)0x0);
    if (__this->player != (Player *)0x0) {
      iStack_1c = Player::get_MaxHp(__this->player,(void *)0x0);
      pvVar20 = (void *)func_0x00e91990(unaff_r6->klass,&iStack_1c);
      pSVar19 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f1f4,pvVar20,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar19,(void *)0x0);
      pUVar44 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (__this->player != (Player *)0x0) {
        unaff_r6 = (UIImage *)Player::get_Hp(__this->player,(void *)0x0);
        if ((__this->player != (Player *)0x0) &&
           (iVar21 = Player::get_MaxHp(__this->player,(void *)0x0), pUVar44 != (UserStateUI *)0x0))
        {
          UserStateUI::SetHpandMaxHp(pUVar44,(int)unaff_r6,iVar21,(void *)0x0);
          return;
        }
      }
    }
  }
  iVar21 = func_0x00e899f0();
  uStack_20 = 0x21c797;
  pBStack_2c = __this;
  pUStack_28 = pUVar44;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (*(UserState **)(iVar21 + 0x10) != (UserState *)0x0) {
    pvVar20 = UserState::GetBattleWeapons(*(UserState **)(iVar21 + 0x10),(void *)0x0);
    if ((*(Player **)(iVar21 + 0xc) != (Player *)0x0) &&
       (pWVar22 = Player::GetWeapon(*(Player **)(iVar21 + 0xc),(void *)0x0), pvVar20 != (void *)0x0)
       ) {
      func_0x00e97d5c(&uStack_34,0x1c,pvVar20);
      iVar21 = (*(code *)*puStack_30)(uStack_34,pWVar22);
      pUVar44 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar44 != (UserStateUI *)0x0) {
        UserStateUI::SetWeaponList(pUVar44,pvVar20,(void *)0x0);
        pUVar44 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar44 != (UserStateUI *)0x0) {
          UserStateUI::SetWeaponIndex(pUVar44,iVar21,(void *)0x0);
          return;
        }
      }
    }
  }
  iVar21 = func_0x00e899f0();
  uStack_38 = 0x21c7fd;
  ppiStack_3c = &piStack_24;
  if (cRam0141e6d4 == '\0') {
    uVar18 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar18;
    cRam0141e6d4 = '\x01';
  }
  pTVar38 = (Timer *)0x0;
  fVar54 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar20 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  plVar87 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  plVar42 = &lStack_c0;
  lStack_b0 = (ulonglong)(uint)fVar54 << 0x20;
  plStack_a4 = plVar87;
  pvStack_a8 = pvVar20;
  lStack_d0 = (ulonglong)(uint)fVar54 << 0x20;
  plStack_c4 = plVar87;
  pvStack_c8 = pvVar20;
  lStack_e0 = (ulonglong)(uint)fVar54 << 0x20;
  plStack_d4 = plVar87;
  pvStack_d8 = pvVar20;
  auStack_100._16_8_ = (ulonglong)(uint)fVar54 << 0x20;
  plStack_e4 = plVar87;
  pvStack_e8 = pvVar20;
  lStack_a0 = (ulonglong)(uint)fVar54 << 0x20;
  plStack_94 = plVar87;
  pvStack_98 = pvVar20;
  lStack_c0 = (ulonglong)(uint)fVar54 << 0x20;
  plStack_b4 = plVar87;
  pvStack_b8 = pvVar20;
  pRVar23 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar23 != (Res2DManager *)0x0) {
    unaff_r6 = pRVar23->vUI;
  }
  pUVar45 = (UIImage *)&cRam0141e6d4;
  plVar50 = &lStack_a0;
  uVar55 = unaff_d11;
  if (pRVar23 != (Res2DManager *)0x0 && unaff_r6 != (UIImage *)0x0) {
    if (unaff_r6->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(Player **)(iVar21 + 0xc) != (Player *)0x0) {
      pUVar45 = *(UIImage **)(iVar21 + 0x48);
      unaff_r6 = (UIImage *)(unaff_r6->m_Rect).m_XMin;
      pWVar22 = Player::GetWeapon(*(Player **)(iVar21 + 0xc),(void *)0x0);
      if (pWVar22 != (Weapon *)0x0) {
        unaff_r11 = (UIProps_UIPropsIcon *)0x0;
        iVar24 = Weapon::get_AimID(pWVar22,(void *)0x0);
        if (pUVar45 != (UIImage *)0x0) {
          UIImage::SetTexture(pUVar45,(UnitUI *)unaff_r6,2,iVar24,(void *)0x0);
          pUVar46 = *(UIImage **)(iVar21 + 0x48);
          pUVar45 = (UIImage *)0x0;
          if (pUVar46 != (UIImage *)0x0) {
            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
            UVar57 = UIImage::GetObjectRect((UIImage *)auStack_100,pUVar46);
            UIImage::set_Rect(pUVar46,UVar57,(void *)auStack_100._0_4_);
            puVar49 = PTR_DAT_0127ccd8;
            pUVar46 = *(UIImage **)(iVar21 + 0x48);
            iVar24 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar24 + 0xad) & 1) == 0) || (*(int *)(iVar24 + 0x60) != 0)) {
              pUVar43 = pUVar46;
            }
            else {
              func_0x00e97f1c();
              pUVar43 = *(UIImage **)(iVar21 + 0x48);
              iVar24 = *(int *)puVar49;
            }
            pUVar45 = pUVar46;
            unaff_r6 = (UIImage *)puVar49;
            if (pUVar43 != (UIImage *)0x0) {
              unaff_d10._0_4_ = *(int *)(*(int *)(iVar24 + 0x50) + 8);
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_120 + 0x10),pUVar43);
              lStack_a0 = auStack_120._16_8_;
              pvStack_98 = (void *)auStack_120._24_4_;
              plStack_94 = (longlong *)auStack_120._28_4_;
              UnityEngine.Rect::get_width(UVar57,&lStack_a0);
              unaff_r11 = extraout_r0;
              if (*(void **)(iVar21 + 0x48) != (void *)0x0) {
                uVar55._4_4_ = SUB84(unaff_d11,4);
                uVar55._0_4_ = *(WeaponConfig **)(*(int *)(*(int *)puVar49 + 0x50) + 0xc);
                UVar57 = UIImage::get_Rect((UIImage *)auStack_120,*(void **)(iVar21 + 0x48));
                lStack_b0 = auStack_120._0_8_;
                pvStack_a8 = (void *)auStack_120._8_4_;
                plStack_a4 = (longlong *)auStack_120._12_4_;
                UnityEngine.Rect::get_height(UVar57,&lStack_b0);
                pUVar45 = extraout_r0_00;
                if (*(void **)(iVar21 + 0x48) != (void *)0x0) {
                  unaff_r6 = (UIImage *)(auStack_140 + 0x10);
                  UVar57 = UIImage::get_Rect(unaff_r6,*(void **)(iVar21 + 0x48));
                  lStack_c0 = auStack_140._16_8_;
                  pvStack_b8 = (void *)auStack_140._24_4_;
                  plStack_b4 = (longlong *)auStack_140._28_4_;
                  UnityEngine.Rect::get_width(UVar57,plVar42);
                  plVar42 = extraout_r0_01;
                  plVar50 = (longlong *)0x0;
                  if (*(void **)(iVar21 + 0x48) != (void *)0x0) {
                    unaff_r11 = (UIProps_UIPropsIcon *)auStack_140;
                    UIImage::get_Rect((UIImage *)unaff_r11,*(void **)(iVar21 + 0x48));
                    uVar93 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),0x3f0000003f000000,2,
                                             0x20);
                    uVar94 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
                    uVar95 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                             0x3f0000003f000000,2,0x20);
                    uVar92 = FloatVectorMult(uVar55,0x3f0000003f000000,2,0x20);
                    UVar57._0_8_ = FloatVectorSub(uVar94,uVar93,2,0x20);
                    UVar57._8_8_ = FloatVectorSub(uVar92,uVar95,2,0x20);
                    lStack_d0 = auStack_140._0_8_;
                    pvStack_c8 = (void *)auStack_140._8_4_;
                    plStack_c4 = (longlong *)auStack_140._12_4_;
                    pUVar45 = (UIImage *)UVar57._0_8_;
                    unaff_r6 = (UIImage *)UVar57._8_8_;
                    __this_05.m_XMin = UnityEngine.Rect::get_height(UVar57,&lStack_d0);
                    __this_05.m_YMin = (float)extraout_var._0_4_;
                    __this_05.m_Width = (float)extraout_var._4_4_;
                    __this_05.m_Height = (float)extraout_var._8_4_;
                    pTStack_150 = pTVar38;
                    fStack_14c = fVar54;
                    pvStack_148 = pvVar20;
                    plStack_144 = plVar87;
                    UnityEngine.Rect::_ctor
                              (__this_05,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),
                               (float)extraout_d3,(float)((ulonglong)extraout_d3 >> 0x20),
                               &pTStack_150);
                    plVar15 = plStack_144;
                    if (pUVar46 != (UIImage *)0x0) {
                      UIImage::set_Rect(pUVar46,__this_05,pTStack_150);
                      unaff_r6 = (UIImage *)(auStack_100 + 0x10);
                      plVar42 = &lStack_e0;
                      plVar50 = plVar15;
                      if (*(void **)(iVar21 + 0x48) != (void *)0x0) {
                        pUVar45 = (UIImage *)(auStack_170 + 0x10);
                        plVar50 = (longlong *)0x0;
                        UVar57 = UIImage::get_Rect(pUVar45,*(void **)(iVar21 + 0x48));
                        lStack_e0 = auStack_170._16_8_;
                        pvStack_d8 = (void *)auStack_170._24_4_;
                        plStack_d4 = (longlong *)auStack_170._28_4_;
                        UnityEngine.Rect::get_width(UVar57,plVar42);
                        *(undefined4 *)(iVar21 + 0x50) = extraout_r0_02;
                        if (*(void **)(iVar21 + 0x48) != (void *)0x0) {
                          UVar57 = UIImage::get_Rect((UIImage *)auStack_170,
                                                     *(void **)(iVar21 + 0x48));
                          auStack_100._16_8_ = auStack_170._0_8_;
                          pvStack_e8 = (void *)auStack_170._8_4_;
                          plStack_e4 = (longlong *)auStack_170._12_4_;
                          UnityEngine.Rect::get_height(UVar57,unaff_r6);
                          *(undefined4 *)(iVar21 + 0x54) = extraout_r0_03;
                          auVar58._0_4_ = *(undefined4 *)(iVar21 + 0x50);
                          auVar58._4_12_ = extraout_var_00;
                          uVar92 = FPToFixed(CONCAT44(extraout_r0_03,extraout_r0_03),0,0,3,0x20);
                          uVar93 = FPToFixed(auVar58._0_8_,0,0,3,0x20);
                          pUVar45 = *(UIImage **)(iVar21 + 0x48);
                          uStack_174 = 0;
                          UVar68._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar92,0,0,0,0x20);
                          pvStack_178 = (void *)0x0;
                          UVar68._8_8_ = FixedToFP(uVar93,0,0,0,0x20);
                          UnityEngine.Vector2::_ctor
                                    (UVar68._0_8_,(float)UVar68._8_8_,
                                     (float)((ulonglong)UVar68._8_8_ >> 0x20),&pvStack_178);
                          if (pUVar45 != (UIImage *)0x0) {
                            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
                            UIImage::SetSize(pUVar45,UVar68._0_8_,pvStack_178);
                            if (*(UIImage **)(iVar21 + 0x48) != (UIImage *)0x0) {
                              UIImage::SetColor(*(UIImage **)(iVar21 + 0x48),UVar68,
                                                *(void **)(*(int *)(*(int *)puVar49 + 0x50) + 0x194)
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
  pUVar46 = (UIImage *)func_0x00e899f0();
  uStack_194 = 0x21cb01;
  pTStack_1e0 = pTVar38;
  fStack_1dc = fVar54;
  pvStack_1d8 = pvVar20;
  plStack_1d4 = plVar87;
  uStack_1d0 = unaff_d10;
  uStack_1c8 = uVar55;
  plStack_1b0 = plVar50;
  iStack_1ac = iVar21;
  pUStack_1a8 = unaff_r11;
  plStack_1a4 = plVar42;
  pUStack_1a0 = pUVar45;
  pUStack_19c = unaff_r6;
  pppiStack_198 = &ppiStack_3c;
  if (cRam0141e6d8 == '\0') {
    uVar18 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar18;
    cRam0141e6d8 = '\x01';
  }
  pUVar83 = (UnityEngine_GameObject *)0x0;
  pUVar84 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar85 = *(UnityEngine_Camera **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar88 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  plVar42 = &lStack_210;
  lStack_200 = ZEXT48(pUVar84) << 0x20;
  pUStack_1f4 = pUVar88;
  pUStack_1f8 = pUVar85;
  lStack_220 = ZEXT48(pUVar84) << 0x20;
  pUStack_214 = pUVar88;
  pUStack_218 = pUVar85;
  lStack_230 = ZEXT48(pUVar84) << 0x20;
  pUStack_224 = pUVar88;
  pUStack_228 = pUVar85;
  auStack_250._16_8_ = ZEXT48(pUVar84) << 0x20;
  UStack_238.y = (float)pUVar88;
  UStack_238.x = (float)pUVar85;
  UStack_1f0._0_8_ = ZEXT48(pUVar84) << 0x20;
  UStack_1f0.m_UnityRuntimeReferenceData.cachedPtr = pUVar88;
  UStack_1f0.m_UnityRuntimeReferenceData.instanceID = (int)pUVar85;
  lStack_210 = ZEXT48(pUVar84) << 0x20;
  pUStack_204 = pUVar88;
  pUStack_208 = pUVar85;
  pRVar23 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar23 != (Res2DManager *)0x0) {
    unaff_r6 = pRVar23->vUI;
  }
  pWVar22 = (Weapon *)&cRam0141e6d8;
  pUVar51 = &UStack_1f0;
  if (pRVar23 != (Res2DManager *)0x0 && unaff_r6 != (UIImage *)0x0) {
    if (unaff_r6->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((Player *)pUVar46->m_Id != (Player *)0x0) {
      pWVar22 = (Weapon *)pUVar46[1].m_Rect.m_XMin;
      unaff_r6 = (UIImage *)(unaff_r6->m_Rect).m_XMin;
      pWVar25 = Player::GetWeapon((Player *)pUVar46->m_Id,(void *)0x0);
      if (pWVar25 != (Weapon *)0x0) {
        unaff_r11 = (UIProps_UIPropsIcon *)0x0;
        iVar21 = Weapon::get_AimID(pWVar25,(void *)0x0);
        if (pWVar22 != (Weapon *)0x0) {
          UIImage::SetTexture((UIImage *)pWVar22,(UnitUI *)unaff_r6,2,iVar21,(void *)0x0);
          pUVar45 = (UIImage *)pUVar46[1].m_Rect.m_XMin;
          pWVar22 = (Weapon *)0x0;
          if (pUVar45 != (UIImage *)0x0) {
            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
            UVar57 = UIImage::GetObjectRect((UIImage *)(auStack_260 + 0x10),pUVar45);
            UIImage::set_Rect(pUVar45,UVar57,(void *)auStack_250._0_4_);
            puVar49 = PTR_DAT_0127ccd8;
            pWVar25 = (Weapon *)pUVar46[1].m_Rect.m_XMin;
            iVar21 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar21 + 0xad) & 1) == 0) || (*(int *)(iVar21 + 0x60) != 0)) {
              pWVar29 = pWVar25;
            }
            else {
              func_0x00e97f1c();
              pWVar29 = (Weapon *)pUVar46[1].m_Rect.m_XMin;
              iVar21 = *(int *)puVar49;
            }
            pWVar22 = pWVar25;
            unaff_r6 = (UIImage *)puVar49;
            if (pWVar29 != (Weapon *)0x0) {
              unaff_d10._0_4_ = *(int *)(*(int *)(iVar21 + 0x50) + 8);
              UVar57 = UIImage::get_Rect((UIImage *)auStack_260,pWVar29);
              UStack_1f0.klass = (void *)auStack_260._0_4_;
              UStack_1f0.monitor = (void *)auStack_260._4_4_;
              UStack_1f0.m_UnityRuntimeReferenceData.instanceID = auStack_260._8_4_;
              UStack_1f0.m_UnityRuntimeReferenceData.cachedPtr = (void *)auStack_260._12_4_;
              UnityEngine.Rect::get_width(UVar57,&UStack_1f0);
              pvVar20 = (void *)pUVar46[1].m_Rect.m_XMin;
              unaff_r11 = extraout_r0_04;
              if (pvVar20 != (void *)0x0) {
                uVar55._0_4_ = *(WeaponConfig **)(*(int *)(*(int *)puVar49 + 0x50) + 0xc);
                UVar57 = UIImage::get_Rect((UIImage *)(auStack_280 + 0x10),pvVar20);
                lStack_200 = auStack_280._16_8_;
                pUStack_1f8 = (UnityEngine_Camera *)auStack_280._24_4_;
                pUStack_1f4 = (UnityEngine_Transform *)auStack_280._28_4_;
                UnityEngine.Rect::get_height(UVar57,&lStack_200);
                pvVar20 = (void *)pUVar46[1].m_Rect.m_XMin;
                pWVar22 = extraout_r0_05;
                if (pvVar20 != (void *)0x0) {
                  unaff_r6 = (UIImage *)auStack_280;
                  UVar57 = UIImage::get_Rect(unaff_r6,pvVar20);
                  lStack_210 = auStack_280._0_8_;
                  pUStack_208 = (UnityEngine_Camera *)auStack_280._8_4_;
                  pUStack_204 = (UnityEngine_Transform *)auStack_280._12_4_;
                  UnityEngine.Rect::get_width(UVar57,plVar42);
                  pvVar20 = (void *)pUVar46[1].m_Rect.m_XMin;
                  plVar42 = extraout_r0_06;
                  pUVar51 = (UnityEngine_Transform *)0x0;
                  if (pvVar20 != (void *)0x0) {
                    unaff_r11 = (UIProps_UIPropsIcon *)(auStack_2b0 + 0x20);
                    UIImage::get_Rect((UIImage *)unaff_r11,pvVar20);
                    uVar93 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),
                                             0x3f0000003f000000,2,0x20);
                    uVar94 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
                    uVar95 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),
                                             0x3f0000003f000000,2,0x20);
                    uVar92 = FloatVectorMult(uVar55,0x3f0000003f000000,2,0x20);
                    __this_06._0_8_ = FloatVectorSub(uVar94,uVar93,2,0x20);
                    __this_06._8_8_ = FloatVectorSub(uVar92,uVar95,2,0x20);
                    lStack_220 = auStack_2b0._32_8_;
                    pUStack_218 = (UnityEngine_Camera *)auStack_2b0._40_4_;
                    pUStack_214 = (UnityEngine_Transform *)auStack_2b0._44_4_;
                    pWVar22 = (Weapon *)__this_06._0_8_;
                    unaff_r6 = (UIImage *)__this_06._8_8_;
                    __this_07.m_XMin = UnityEngine.Rect::get_height(__this_06,&lStack_220);
                    __this_07.m_YMin = (float)extraout_var_01._0_4_;
                    __this_07.m_Width = (float)extraout_var_01._4_4_;
                    __this_07.m_Height = (float)extraout_var_01._8_4_;
                    auStack_2b0._16_4_ = pUVar83;
                    auStack_2b0._20_4_ = pUVar84;
                    auStack_2b0._24_4_ = pUVar85;
                    auStack_2b0._28_4_ = pUVar88;
                    UnityEngine.Rect::_ctor
                              (__this_07,(float)extraout_d2_00,
                               (float)((ulonglong)extraout_d2_00 >> 0x20),(float)extraout_d3_00,
                               (float)((ulonglong)extraout_d3_00 >> 0x20),auStack_2b0 + 0x10);
                    uVar18 = auStack_2b0._28_4_;
                    if (pWVar25 != (Weapon *)0x0) {
                      UIImage::set_Rect((UIImage *)pWVar25,__this_07,(void *)auStack_2b0._16_4_);
                      pvVar20 = (void *)pUVar46[1].m_Rect.m_XMin;
                      unaff_r6 = (UIImage *)(auStack_250 + 0x10);
                      plVar42 = &lStack_230;
                      pUVar51 = (UnityEngine_Transform *)uVar18;
                      if (pvVar20 != (void *)0x0) {
                        pWVar22 = (Weapon *)auStack_2b0;
                        pUVar51 = (UnityEngine_Transform *)0x0;
                        UVar57 = UIImage::get_Rect((UIImage *)pWVar22,pvVar20);
                        lStack_230 = auStack_2b0._0_8_;
                        pUStack_228._0_1_ = (bool)auStack_2b0[8];
                        pUStack_228._1_3_ = auStack_2b0._9_3_;
                        pUStack_224 = (UnityEngine_Transform *)auStack_2b0._12_4_;
                        UnityEngine.Rect::get_width(UVar57,plVar42);
                        pUVar46[1].m_Rect.m_YMin = extraout_r0_07;
                        pvVar20 = (void *)pUVar46[1].m_Rect.m_XMin;
                        if (pvVar20 != (void *)0x0) {
                          UVar57 = UIImage::get_Rect((UIImage *)auStack_2c0,pvVar20);
                          auStack_250._16_8_ = auStack_2c0._0_8_;
                          UStack_238.x = (float)auStack_2c0._8_4_;
                          UStack_238.y = (float)auStack_2c0._12_4_;
                          UnityEngine.Rect::get_height(UVar57,unaff_r6);
                          pUVar46[1].m_Rect.m_Width = extraout_r0_08;
                          auVar59._4_12_ = extraout_var_02;
                          auVar59._0_4_ = 0x3f99999a;
                          auVar60._12_4_ = extraout_var_02._8_4_;
                          auVar60._0_8_ = auVar59._0_8_;
                          auVar60._8_4_ = pUVar46[1].m_Rect.m_YMin;
                          uVar92 = FloatVectorMult(CONCAT44(extraout_r0_08,extraout_r0_08),
                                                   auVar60._0_8_,2,0x20);
                          pWVar22 = (Weapon *)pUVar46[1].m_Rect.m_XMin;
                          uVar93 = FloatVectorMult(auVar60._8_8_,auVar60._0_8_,2,0x20);
                          uStack_2c4 = 0;
                          pvStack_2c8 = (void *)0x0;
                          uVar92 = FPToFixed(uVar92,0,0,3,0x20);
                          uVar93 = FPToFixed(uVar93,0,0,3,0x20);
                          color._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar92,0,0,0,0x20);
                          color._8_8_ = FixedToFP(uVar93,0,0,0,0x20);
                          UnityEngine.Vector2::_ctor
                                    (color._0_8_,(float)color._8_8_,
                                     (float)((ulonglong)color._8_8_ >> 0x20),&pvStack_2c8);
                          if (pWVar22 != (Weapon *)0x0) {
                            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
                            UIImage::SetSize((UIImage *)pWVar22,color._0_8_,pvStack_2c8);
                            pUVar45 = (UIImage *)pUVar46[1].m_Rect.m_XMin;
                            if (pUVar45 != (UIImage *)0x0) {
                              UIImage::SetColor(pUVar45,color,
                                                *(void **)(*(int *)(*(int *)puVar49 + 0x50) + 0x194)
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
  pfVar26 = (float *)func_0x00e899f0();
  puStack_2e8 = (undefined1 *)((int)&UStack_238.y + 3);
  uStack_2e4 = 0x21ce11;
  pUVar45 = (UIImage *)&cRam0141e6dc;
  pUStack_320 = pUVar83;
  pUStack_31c = pUVar84;
  pUStack_318 = pUVar85;
  pUStack_314 = pUVar88;
  uStack_310 = unaff_d10;
  pUStack_300 = pUVar51;
  pUStack_2fc = pUVar46;
  pUStack_2f8 = unaff_r11;
  plStack_2f4 = plVar42;
  pWStack_2f0 = pWVar22;
  pUStack_2ec = unaff_r6;
  if (cRam0141e6dc == '\0') {
    uVar18 = func_0x00e8e7f8(0x3d2,(WeaponConfig *)unaff_d11);
    *(undefined4 *)PTR_DAT_0127efb0 = uVar18;
    uVar18 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar18;
    cRam0141e6dc = '\x01';
  }
  pvVar20 = (void *)0x0;
  fVar54 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar91 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar89 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pfVar28 = (float *)(auStack_368 + 0x30);
  auStack_368._32_8_ = (ulonglong)(uint)fVar54 << 0x20;
  auStack_368._44_4_ = fVar89;
  auStack_368._40_4_ = pvVar91;
  auStack_368._16_8_ = (ulonglong)(uint)fVar54 << 0x20;
  auStack_368._28_4_ = fVar89;
  auStack_368._24_4_ = pvVar91;
  auStack_368._48_8_ = (ulonglong)(uint)fVar54 << 0x20;
  fStack_32c = fVar89;
  pvStack_330 = pvVar91;
  pRVar23 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar23 != (Res2DManager *)0x0) {
    pUVar45 = pRVar23->vUI;
  }
  method_01 = pfVar26;
  if (pRVar23 != (Res2DManager *)0x0 && pUVar45 != (UIImage *)0x0) {
    if ((Frame *)pUVar45->m_Id == (Frame *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pWVar25 = (Weapon *)(pUVar45->m_Rect).m_XMin;
    pRVar23 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar23 != (Res2DManager *)0x0) {
      pUVar45 = pRVar23->vUI;
    }
    pWVar22 = pWVar25;
    if (pRVar23 != (Res2DManager *)0x0 && pUVar45 != (UIImage *)0x0) {
      if ((Frame *)pUVar45->m_Id < (Frame *)0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pWVar25 != (Weapon *)0x0) {
        pUVar27 = (UnitUI *)pUVar45[1].m_ClipRect.m_XMin;
        UVar57 = UnitUI::GetModulePositionRect
                           ((UnitUI *)auStack_368,(int)pWVar25,0,(uint)*(byte *)(pfVar26 + 0x1d),
                            (void *)0x10);
        auStack_368._48_8_ = auStack_368._0_8_;
        pvStack_330 = (void *)auStack_368._8_4_;
        fStack_32c = (float)auStack_368._12_4_;
        pUVar45 = (UIImage *)auStack_368;
        if ((UIProps *)pfVar26[0x10] != (UIProps *)0x0) {
          UIProps::Clear((UIProps *)pfVar26[0x10],(void *)0x0);
          if ((Player *)pfVar26[3] != (Player *)0x0) {
            pfVar28 = (float *)Player::GetItemsCount((Player *)pfVar26[3],(void *)0x0);
            method_00 = auStack_368 + 0x30;
            __this_08.m_XMin = UnityEngine.Rect::get_x(UVar57,method_00);
            __this_08.m_YMin = (float)extraout_var_03._0_4_;
            __this_08.m_Width = (float)extraout_var_03._4_4_;
            __this_08.m_Height = (float)extraout_var_03._8_4_;
            __this_09.m_XMin = UnityEngine.Rect::get_width(__this_08,method_00);
            __this_09.m_YMin = (float)extraout_var_04._0_4_;
            __this_09.m_Width = (float)extraout_var_04._4_4_;
            __this_09.m_Height = (float)extraout_var_04._8_4_;
            UnityEngine.Rect::get_width(__this_09,method_00);
            pUVar45 = extraout_r0_10;
            pWVar22 = extraout_r0_11;
            pUVar46 = extraout_r0_09;
            if (((UserState *)pfVar26[4] != (UserState *)0x0) &&
               (pWVar29 = UserState::GetBagPosition((UserState *)pfVar26[4],(void *)0x0),
               puVar14 = PTR_DAT_0127efb0, puVar49 = PTR_DAT_0127d3a0, pUVar45 = extraout_r0_10,
               pWVar22 = extraout_r0_11, pUVar46 = extraout_r0_09, pWVar29 != (Weapon *)0x0)) {
              uVar93 = FixedToFP(CONCAT44(pfVar28,pfVar28),0,0,0,0x20);
              uVar92 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),0x3f0000003f000000,2,
                                       0x20);
              uVar93 = FloatVectorMult(uVar93,CONCAT44(extraout_r0_11,extraout_r0_11),2,0x20);
              uVar92 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),uVar92,2);
              uVar93 = FloatVectorMult(uVar93,0x3f0000003f000000,2,0x20);
              pUVar43 = (UIImage *)0x0;
              unaff_d10 = FloatVectorSub(uVar92,uVar93,2,0x20);
              pUVar46 = extraout_r0_09;
              do {
                method_01 = (float *)0x0;
                if ((int)pWVar29->lastAttackTime <= (int)pUVar43) {
                  return;
                }
                if ((UIImage *)pWVar29->lastAttackTime <= pUVar43) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (0x50 < (int)(&((UnityEngine_Rect *)&pWVar29->hitParticles)->m_XMin)
                                [(int)pUVar43]) {
                  unaff_r11 = (UIProps_UIPropsIcon *)func_0x00e919f4(*(undefined4 *)puVar14);
                  UIProps.UIPropsIcon::_ctor(unaff_r11,(void *)0x0);
                  pUVar45 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar49);
                  __this_10.m_YMin = (float)extraout_var_05._0_4_;
                  __this_10.m_Width = (float)extraout_var_05._4_4_;
                  __this_10.m_Height = (float)extraout_var_05._8_4_;
                  __this_10.m_XMin = extraout_s0;
                  UIImage::_ctor(pUVar45,(void *)0x0);
                  if (unaff_r11 != (UIProps_UIPropsIcon *)0x0) {
                    unaff_r11->m_background = pUVar45;
                  }
                  pWVar22 = pWVar29;
                  pfVar28 = pfVar26;
                  if (unaff_r11 == (UIProps_UIPropsIcon *)0x0 || pUVar45 == (UIImage *)0x0) break;
                  UIImage::AddObject(pUVar45,(UnitUI *)pWVar25,(uint)*(byte *)(pfVar26 + 0x1d),0x10,
                                     (void *)0x0);
                  pUVar45 = (UIImage *)(auStack_368 + 0x30);
                  pUVar47 = unaff_r11->m_background;
                  __this_11.m_XMin = UnityEngine.Rect::get_y(__this_10,pUVar45);
                  __this_11.m_YMin = (float)extraout_var_06._0_4_;
                  __this_11.m_Width = (float)extraout_var_06._4_4_;
                  __this_11.m_Height = (float)extraout_var_06._8_4_;
                  __this_12.m_XMin = UnityEngine.Rect::get_width(__this_11,pUVar45);
                  __this_12.m_YMin = (float)extraout_var_07._0_4_;
                  __this_12.m_Width = (float)extraout_var_07._4_4_;
                  __this_12.m_Height = (float)extraout_var_07._8_4_;
                  __this_13.m_XMin = UnityEngine.Rect::get_height(__this_12,pUVar45);
                  __this_13.m_YMin = (float)extraout_var_08._0_4_;
                  __this_13.m_Width = (float)extraout_var_08._4_4_;
                  __this_13.m_Height = (float)extraout_var_08._8_4_;
                  pvStack_378 = pvVar20;
                  fStack_374 = fVar54;
                  pvStack_370 = pvVar91;
                  fStack_36c = fVar89;
                  UnityEngine.Rect::_ctor
                            (__this_13,(float)extraout_d2_01,
                             (float)((ulonglong)extraout_d2_01 >> 0x20),(float)extraout_d3_01,
                             (float)((ulonglong)extraout_d3_01 >> 0x20),&pvStack_378);
                  pWVar22 = (Weapon *)0x0;
                  method_01 = extraout_r0_12;
                  pfVar28 = extraout_r0_13;
                  pUVar46 = (UIImage *)0x0;
                  if (pUVar47 == (UIImage *)0x0) break;
                  UIImage::set_Rect(pUVar47,__this_13,pvStack_378);
                  pWVar22 = (Weapon *)func_0x00e919f4(*(undefined4 *)puVar49);
                  UIImage::_ctor((UIImage *)pWVar22,(void *)0x0);
                  method_01 = (float *)0x0;
                  unaff_r11->m_propsIcon = (UIImage *)pWVar22;
                  if ((UIImage *)pWVar29->lastAttackTime <= pUVar43) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  pUVar45 = pUVar43;
                  pfVar28 = pfVar26;
                  if (pWVar22 == (Weapon *)0x0) break;
                  UIImage::AddObject((UIImage *)pWVar22,pUVar27,1,
                                     (int)(&((UnityEngine_Rect *)&pWVar29->hitParticles)->m_XMin)
                                          [(int)pUVar43] + -0x52,(void *)0x0);
                  pUVar46 = pUVar43;
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  pUVar45 = unaff_r11->m_propsIcon;
                  UVar57 = UIImage::get_Rect((UIImage *)(auStack_398 + 0x10),unaff_r11->m_background
                                            );
                  if (pUVar45 == (UIImage *)0x0) break;
                  UIImage::set_Rect(pUVar45,UVar57,(void *)auStack_398._16_4_);
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  pWVar22 = (Weapon *)unaff_r11->m_propsIcon;
                  UVar57 = UIImage::get_Rect((UIImage *)auStack_398,unaff_r11->m_background);
                  auStack_368._32_8_ = auStack_398._0_8_;
                  auStack_368._40_8_ = auStack_398._8_8_;
                  UnityEngine.Rect::get_width(UVar57,auStack_368 + 0x20);
                  pUVar45 = extraout_r0_14;
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  UVar57 = UIImage::get_Rect((UIImage *)(auStack_3c0 + 0x18),unaff_r11->m_background
                                            );
                  auStack_368._16_8_ = auStack_3c0._24_8_;
                  auStack_368._24_8_ = auStack_3c0._32_8_;
                  auVar61._0_4_ = UnityEngine.Rect::get_height(UVar57,auStack_368 + 0x10);
                  auVar61._4_12_ = extraout_var_09;
                  method_01 = (float *)0x0;
                  auStack_3c0._20_4_ = 0.0;
                  auStack_3c0._16_4_ = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar61._0_8_,extraout_var_09._4_4_,extraout_var_09._8_4_,
                             auStack_3c0 + 0x10);
                  pUVar45 = extraout_r0_14;
                  if (pWVar22 == (Weapon *)0x0) break;
                  UIImage::SetSize((UIImage *)pWVar22,auVar61._0_8_,(void *)auStack_3c0._16_4_);
                  pUVar45 = pUVar43;
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  UVar57 = UIImage::get_Rect((UIImage *)auStack_3c0,unaff_r11->m_background);
                  UIProps.UIPropsIcon::set_Rect(unaff_r11,UVar57,(void *)auStack_3c0._0_4_);
                  UIControl::set_Visible((UIControl *)unaff_r11,true,(void *)0x0);
                  UIControl::set_Enable((UIControl *)unaff_r11,true,(void *)0x0);
                  UIControl::set_Id((UIControl *)unaff_r11,(int)pUVar43,(void *)0x0);
                  if (pfVar26[0x10] == 0.0) break;
                  func_0x00e97d5c(&fStack_328,0x11);
                  __this_14.m_XMin = (float)(*(code *)*puStack_324)(fStack_328,unaff_r11);
                  __this_14.m_YMin = (float)extraout_var_10._0_4_;
                  __this_14.m_Width = (float)extraout_var_10._4_4_;
                  __this_14.m_Height = (float)extraout_var_10._8_4_;
                  UnityEngine.Rect::get_width(__this_14,auStack_368 + 0x30);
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
  pUVar47 = (UIImage *)func_0x00e899f0();
  uStack_404 = 0x21d1c3;
  pUVar43 = (UIImage *)&cRam0141e6e0;
  pvStack_440 = pvVar20;
  fStack_43c = fVar54;
  pvStack_438 = pvVar91;
  fStack_434 = fVar89;
  uStack_430 = unaff_d10;
  pfStack_420 = pfVar28;
  pUStack_41c = pUVar46;
  pUStack_418 = unaff_r11;
  pUStack_414 = pUVar45;
  pWStack_410 = pWVar22;
  pfStack_40c = method_01;
  ppuStack_408 = &puStack_2e8;
  if (cRam0141e6e0 == '\0') {
    uVar18 = func_0x00e8e7f8(0x3d3);
    *(undefined4 *)PTR_DAT_0127ef88 = uVar18;
    uVar18 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar18;
    uVar18 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar18;
    cRam0141e6e0 = '\x01';
  }
  pvVar20 = (void *)0x0;
  uVar40 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fVar54 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar89 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_458 = (ulonglong)uVar40 << 0x20;
  fStack_44c = fVar89;
  fStack_450 = fVar54;
  pRVar23 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar23 != (Res2DManager *)0x0) {
    pUVar43 = pRVar23->vUI;
  }
  if (pRVar23 != (Res2DManager *)0x0 && pUVar43 != (UIImage *)0x0) {
    if (pUVar43->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pWVar25 = (Weapon *)(pUVar43->m_Rect).m_XMin;
    pRVar23 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar23 != (Res2DManager *)0x0) {
      pUVar43 = pRVar23->vUI;
    }
    pWVar22 = pWVar25;
    if (pRVar23 != (Res2DManager *)0x0 && pUVar43 != (UIImage *)0x0) {
      if ((uint)pUVar43->m_Id < 0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pUVar47[1].klass != (UISliderItem *)0x0) {
        pUVar27 = (UnitUI *)pUVar43[1].m_ClipRect.m_XMin;
        UISliderItem::Clear(pUVar47[1].klass,(void *)0x0);
        if (((Player *)pUVar47->m_Id != (Player *)0x0) &&
           (pUVar45 = Player::GetWeaponList((Player *)pUVar47->m_Id,(void *)0x0), pUVar43 = pUVar45,
           pUVar45 != (UIImage *)0x0)) {
          func_0x00e97d5c(&fStack_448,0x14,pUVar45);
          iVar21 = (*(code *)*puStack_444)(fStack_448);
          uVar30 = iVar21 - 1;
          if (uVar30 < 5) {
            pWVar29 = *(Weapon **)(&UNK_011996c0 + uVar30 * 4);
            pvVar91 = *(void **)(&UNK_011996a0 + uVar30 * 4);
          }
          else {
            func_0x00e97d5c(&fStack_448,0x14,pUVar45);
            pWVar29 = (Weapon *)(*(code *)*puStack_444)(fStack_448);
            pvVar91 = (void *)0x438e8000;
          }
          puVar14 = PTR_DAT_0127ef88;
          puVar49 = PTR_DAT_0127d3a0;
          unaff_d10._0_4_ = (int)pvVar91;
          if (0 < (int)pWVar29) {
            pfVar28 = (float *)0x0;
            do {
              pUVar43 = (UIImage *)0x0;
              __this_00 = (UIPanelX *)func_0x00e919f4(*(undefined4 *)puVar14);
              UISliderItem.UIGunIcon::_ctor(__this_00,(void *)0x0);
              pWVar22 = (Weapon *)func_0x00e919f4(*(undefined4 *)puVar49);
              UIImage::_ctor((UIImage *)pWVar22,(void *)0x0);
              if (__this_00 != (UIPanelX *)0x0) {
                __this_00[1].klass = pWVar22;
              }
              if (__this_00 == (UIPanelX *)0x0 || pWVar22 == (Weapon *)0x0) goto LAB_0021d6d8;
              UIImage::AddObject((UIImage *)pWVar22,(UnitUI *)pWVar25,
                                 (uint)(byte)pUVar47[1].m_TouchFingerId,8,(void *)0x0);
              pWVar22 = __this_00[1].klass;
              if (pWVar22 == (Weapon *)0x0) goto LAB_0021d6d8;
              UVar57 = UIImage::GetObjectRect((UIImage *)(auStack_478 + 0x10),pWVar22);
              UIImage::set_Rect((UIImage *)pWVar22,UVar57,(void *)auStack_478._16_4_);
              if (__this_00[1].klass == (UIControl *)0x0) goto LAB_0021d6d8;
              UIControl::set_Visible(__this_00[1].klass,false,(void *)0x0);
              pUVar46 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar49);
              UIImage::_ctor(pUVar46,(void *)0x0);
              method_01 = &fStack_448;
              __this_00[1].monitor = pUVar46;
              func_0x00e97d5c(method_01,0x14,pUVar45);
              pUVar43 = (UIImage *)(*(code *)*puStack_444)(fStack_448);
              func_0x00e97d5c(method_01,0x1f,pUVar45);
              uVar18 = ___modsi3(pfVar28,pUVar43);
              pWVar22 = (Weapon *)(*(code *)*puStack_444)(fStack_448,uVar18);
              __this_00[1].m_Rect.m_YMin = (float)pWVar22;
              if (pWVar22 == (Weapon *)0x0) goto LAB_0021d6d8;
              pUVar43 = __this_00[1].monitor;
              iVar21 = Weapon::GetGunID(pWVar22,(void *)0x0);
              if (pUVar43 == (UIImage *)0x0) goto LAB_0021d6d8;
              UIImage::AddObject(pUVar43,pUVar27,0,iVar21,(void *)0x0);
              if (__this_00[1].klass == (void *)0x0) goto LAB_0021d6d8;
              pUVar43 = __this_00[1].monitor;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_478,__this_00[1].klass);
              if (pUVar43 == (UIImage *)0x0) goto LAB_0021d6d8;
              method_01 = (float *)0x0;
              UIImage::set_Rect(pUVar43,UVar57,(void *)auStack_478._0_4_);
              if (__this_00[1].monitor == (UIControl *)0x0) goto LAB_0021d6d8;
              UIControl::set_Visible(__this_00[1].monitor,false,(void *)0x0);
              pUVar43 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar49);
              UIImage::_ctor(pUVar43,(void *)0x0);
              __this_00[1].m_Parent = pUVar43;
              iVar21 = Weapon::get_GunID(pWVar22,(void *)0x0);
              if (iVar21 == 0x15) {
                *(undefined1 *)&__this_00[1].m_Id = 1;
                if (__this_00[1].m_Parent == (UIImage *)0x0) goto LAB_0021d6d8;
                UIImage::AddObject(__this_00[1].m_Parent,pUVar27,0,0x27,(void *)0x0);
                pUVar43 = pUVar47;
                if (__this_00[1].klass == (void *)0x0) goto LAB_0021d6d8;
                pUVar46 = __this_00[1].m_Parent;
                UVar57 = UIImage::get_Rect((UIImage *)(auStack_498 + 0x10),__this_00[1].klass);
                if (pUVar46 == (UIImage *)0x0) goto LAB_0021d6d8;
                method_01 = (float *)0x0;
                UIImage::set_Rect(pUVar46,UVar57,(void *)auStack_498._16_4_);
                if (__this_00[1].m_Parent == (UIControl *)0x0) goto LAB_0021d6d8;
                UIControl::set_Visible(__this_00[1].m_Parent,false,(void *)0x0);
              }
              method_01 = (float *)0x0;
              __this_01 = (UserState *)(pUVar47->m_Rect).m_XMin;
              if (__this_01 == (UserState *)0x0) goto LAB_0021d6d8;
              iVar21 = UserState::GetWeaponBagIndex(__this_01,pWVar22,(void *)0x0);
              UIControl::set_Id((UIControl *)__this_00,iVar21,(void *)0x0);
              pUVar43 = (UIImage *)0x0;
              if (pUVar47[1].klass == (void *)0x0) goto LAB_0021d6d8;
              func_0x00e97d5c(&fStack_448,0x11);
              (*(code *)*puStack_444)(fStack_448,__this_00);
              pfVar28 = (float *)((int)pfVar28 + 1);
            } while ((int)pfVar28 < (int)pWVar29);
          }
          pWVar22 = pWVar29;
          if (pWVar25 != (Weapon *)0x0) {
            __this_15 = UnitUI::GetModulePositionRect
                                  ((UnitUI *)auStack_498,(int)pWVar25,0,
                                   (uint)(byte)pUVar47[1].m_TouchFingerId,(void *)0x8);
            lStack_458 = auStack_498._0_8_;
            fStack_450 = (float)auStack_498._8_4_;
            fStack_44c = (float)auStack_498._12_4_;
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
              __this_16.m_XMin = UnityEngine.Rect::get_y(__this_15,&lStack_458);
              __this_16.m_YMin = (float)extraout_var_12._0_4_;
              __this_16.m_Width = (float)extraout_var_12._4_4_;
              __this_16.m_Height = (float)extraout_var_12._8_4_;
              __this_17.m_XMin = UnityEngine.Rect::get_width(__this_16,&lStack_458);
              __this_17.m_YMin = (float)extraout_var_13._0_4_;
              __this_17.m_Width = (float)extraout_var_13._4_4_;
              __this_17.m_Height = (float)extraout_var_13._8_4_;
              UnityEngine.Rect::get_height(__this_17,&lStack_458);
              __this_15._8_8_ = extraout_var_14._4_8_;
              __this_15._0_8_ = FixedToFP(CONCAT44(iVar21 + -0x7b,iVar21 + -0x7b),0,0,0,0x20);
              UnityEngine.Rect::_ctor
                        (__this_15,(float)extraout_d2_02,(float)((ulonglong)extraout_d2_02 >> 0x20),
                         (float)extraout_d3_02,(float)((ulonglong)extraout_d3_02 >> 0x20),
                         &lStack_458);
            }
            method_01 = (float *)&lStack_458;
            fVar53 = UnityEngine.Rect::get_height(__this_15,method_01);
            __this_18.m_XMin =
                 UnityEngine.Mathf::Clamp
                           ((void *)0x0,fVar53,extraout_var_15._0_4_,extraout_var_15._4_4_,pvVar91);
            __this_18.m_YMin = (float)extraout_var_16._0_4_;
            __this_18.m_Width = (float)extraout_var_16._4_4_;
            __this_18.m_Height = (float)extraout_var_16._8_4_;
            uVar92 = FPToFixed(CONCAT44(extraout_r0_16,extraout_r0_16),0,0,3,0x20);
            __this_04 = pUVar47[1].klass;
            __this_19.m_XMin = UnityEngine.Rect::get_x(__this_18,method_01);
            __this_19.m_YMin = (float)extraout_var_17._0_4_;
            __this_19.m_Width = (float)extraout_var_17._4_4_;
            __this_19.m_Height = (float)extraout_var_17._8_4_;
            __this_20.m_XMin = UnityEngine.Rect::get_y(__this_19,method_01);
            __this_20.m_YMin = (float)extraout_var_18._0_4_;
            __this_20.m_Width = (float)extraout_var_18._4_4_;
            __this_20.m_Height = (float)extraout_var_18._8_4_;
            UnityEngine.Rect::get_height(__this_20,method_01);
            unaff_d10 = FixedToFP(uVar92,0,0,0,0x20);
            uVar93 = FloatVectorMult(CONCAT44(extraout_r0_19,extraout_r0_19),0x3f0000003f000000,2,
                                     0x20);
            uVar92 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
            uVar93 = FloatVectorAdd(CONCAT44(extraout_r0_18,extraout_r0_18),uVar93,2);
            __this_21._8_8_ = extraout_var_19._4_8_;
            __this_21._0_8_ = FloatVectorSub(uVar93,uVar92,2,0x20);
            pUVar43 = (UIImage *)__this_21._0_8_;
            auVar62._0_4_ = UnityEngine.Rect::get_width(__this_21,method_01);
            auVar62._4_12_ = extraout_var_20;
            __this_22._0_8_ = auVar62._0_8_;
            __this_22._8_8_ = extraout_var_20._4_8_;
            pvStack_4a8 = pvVar20;
            uStack_4a4 = uVar40;
            fStack_4a0 = fVar54;
            fStack_49c = fVar89;
            UnityEngine.Rect::_ctor
                      (__this_22,(float)extraout_d2_03,(float)((ulonglong)extraout_d2_03 >> 0x20),
                       (float)extraout_d3_03,(float)((ulonglong)extraout_d3_03 >> 0x20),&pvStack_4a8
                      );
            pfVar28 = extraout_r0_17;
            if (__this_04 != (UISliderItem *)0x0) {
              UISliderItem::SetClipRect(__this_04,__this_22,pvStack_4a8);
              if ((int)pWVar29 < 2) {
                return;
              }
              if (pUVar47[1].klass != (UISliderItem *)0x0) {
                uVar55 = FixedToFP(CONCAT44((int)pWVar29 * 0x3e,(int)pWVar29 * 0x3e),0,0,0,0x20);
                rct.m_XMin = __this_22.m_Height;
                rct.m_YMin = (undefined4)extraout_d2_04;
                rct.m_Width = (undefined4)((ulonglong)extraout_d2_04 >> 0x20);
                rct.m_Height = (undefined4)extraout_d3_04;
                UISliderItem::SetScroller
                          (pUVar47[1].klass,(float)uVar55,(float)((ulonglong)uVar55 >> 0x20),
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
  uVar92 = func_0x00e899f0();
  puVar31 = (undefined2 *)uVar92;
  *puVar31 = (short)uVar92;
  puVar49 = (undefined *)((uint)method_01 & ~(uint)((ulonglong)uVar92 >> 0x20));
  uStackY_4e4 = 0x21d6dd;
  pPVar48 = (PlayerState *)&cRam0141e6e4;
  pUStackY_4f4 = pUVar43;
  pWStackY_4f0 = pWVar22;
  puStackY_4ec = puVar49;
  pppuStackY_4e8 = &ppuStack_408;
  if (cRam0141e6e4 == '\0') {
    uVar18 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar18;
    cRam0141e6e4 = '\x01';
  }
  if (*(Player **)(puVar31 + 6) != (Player *)0x0) {
    pPVar48 = Player::get_State(*(Player **)(puVar31 + 6),(void *)0x0);
    puVar49 = PTR_DAT_0127cc68;
    iVar21 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar21 = *(int *)puVar49;
    }
    if (pPVar48 == *(PlayerState **)(*(int *)(iVar21 + 0x50) + 0x1c)) {
      return;
    }
    if (*(Player **)(puVar31 + 6) != (Player *)0x0) {
      Player::get_State(*(Player **)(puVar31 + 6),(void *)0x0);
      if ((*(byte *)(*(int *)puVar49 + 0xad) & 1) == 0) {
        return;
      }
      if (*(int *)(*(int *)puVar49 + 0x60) == 0) {
        func_0x00e97f1c();
        return;
      }
      return;
    }
  }
  iVar21 = func_0x00e899f0();
  uStackY_4f8 = 0x21d77d;
  puStackY_508 = puVar31;
  pPStackY_504 = pPVar48;
  puStackY_500 = puVar49;
  ppppuStackY_4fc = &pppuStackY_4e8;
  if (cRam0141e6e8 == '\0') {
    uVar18 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar18;
    cRam0141e6e8 = '\x01';
  }
  if (*(Player **)(iVar21 + 0xc) != (Player *)0x0) {
    pPVar48 = Player::get_State(*(Player **)(iVar21 + 0xc),(void *)0x0);
    puVar49 = PTR_DAT_0127cc68;
    iVar24 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar49;
    }
    if (pPVar48 == *(PlayerState **)(*(int *)(iVar24 + 0x50) + 0x10)) {
      return;
    }
    if (*(Player **)(iVar21 + 0xc) != (Player *)0x0) {
      pPVar48 = Player::get_State(*(Player **)(iVar21 + 0xc),(void *)0x0);
      iVar24 = *(int *)puVar49;
      if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar24 = *(int *)puVar49;
      }
      if (pPVar48 == *(PlayerState **)(*(int *)(iVar24 + 0x50) + 0x24)) {
        return;
      }
      if (*(Player **)(iVar21 + 0xc) != (Player *)0x0) {
        Player::get_State(*(Player **)(iVar21 + 0xc),(void *)0x0);
        if ((*(byte *)(*(int *)puVar49 + 0xad) & 1) == 0) {
          return;
        }
        if (*(int *)(*(int *)puVar49 + 0x60) == 0) {
          func_0x00e97f1c();
          return;
        }
        return;
      }
    }
  }
  piVar32 = (int *)func_0x00e899f0();
  uStackY_50c = 0x21d845;
  iStackY_514 = iVar21;
  pppppuStackY_510 = &ppppuStackY_4fc;
  if (((Player *)piVar32[3] == (Player *)0x0) ||
     (pWVar22 = Player::GetWeapon((Player *)piVar32[3],(void *)0x0), pWVar22 == (Weapon *)0x0))
  goto LAB_0021da88;
  func_0x00e97d5c(aiStackY_524 + 2,6);
  iVar21 = (*(code *)*puStackY_518)(aiStackY_524[2]);
  if (iVar21 == 0x11) {
LAB_0021d8ca:
    if ((Player *)piVar32[3] == (Player *)0x0) {
LAB_0021da88:
      func_0x00e899f0();
    }
    else {
      pIVar33 = Player::get_inputController((Player *)piVar32[3],(void *)0x0);
      pIVar34 = (InputInfo *)0x0;
      if (pIVar33 != (InputController *)0x0) {
        pIVar34 = pIVar33->inputInfo;
      }
      if (pIVar33 == (InputController *)0x0 || pIVar34 == (InputInfo *)0x0) goto LAB_0021da88;
      if (pIVar34->fire == false) {
        if ((Player *)piVar32[3] != (Player *)0x0) {
          bVar16 = Player::get_JustMakeAShoot((Player *)piVar32[3],(void *)0x0);
          if (bVar16) {
            if ((Player *)piVar32[3] != (Player *)0x0) {
              Player::set_JustMakeAShoot((Player *)piVar32[3],false,(void *)0x0);
              if ((Timer *)piVar32[0x16] != (Timer *)0x0) {
                Timer::Do((Timer *)piVar32[0x16],(void *)0x0);
                if ((UIControl *)piVar32[0x13] != (UIControl *)0x0) {
                  UIControl::set_Visible((UIControl *)piVar32[0x13],true,(void *)0x0);
                  pUVar35 = (UIControl *)piVar32[0x12];
                  if (pUVar35 == (UIControl *)0x0) {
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
            if ((Timer *)piVar32[0x16] != (Timer *)0x0) {
              bVar16 = Timer::Ready((Timer *)piVar32[0x16],(void *)0x0);
              pUVar35 = (UIControl *)piVar32[0x13];
              if (pUVar35 != (UIControl *)0x0) {
                if (!bVar16) {
LAB_0021da0a:
                  UIControl::set_Visible(pUVar35,true,(void *)0x0);
                  pUVar35 = (UIControl *)piVar32[0x12];
                  if (pUVar35 == (UIControl *)0x0) {
                    func_0x00e899f0();
                    goto LAB_0021da1a;
                  }
LAB_0021da7c:
                  bVar16 = false;
LAB_0021da7e:
                  UIControl::set_Visible(pUVar35,bVar16,(void *)0x0);
                  return;
                }
                UIControl::set_Visible(pUVar35,false,(void *)0x0);
                pUVar35 = (UIControl *)piVar32[0x12];
                if (pUVar35 != (UIControl *)0x0) goto LAB_0021d900;
              }
            }
          }
        }
        goto LAB_0021da88;
      }
      if ((UIControl *)piVar32[0x13] == (UIControl *)0x0) goto LAB_0021da88;
      UIControl::set_Visible((UIControl *)piVar32[0x13],false,(void *)0x0);
      pUVar35 = (UIControl *)piVar32[0x12];
      if (pUVar35 != (UIControl *)0x0) {
LAB_0021d900:
        bVar16 = true;
        goto LAB_0021da7e;
      }
    }
    func_0x00e899f0();
  }
  else {
    if (((Player *)piVar32[3] == (Player *)0x0) ||
       (pWVar22 = Player::GetWeapon((Player *)piVar32[3],(void *)0x0), pWVar22 == (Weapon *)0x0))
    goto LAB_0021da88;
    func_0x00e97d5c(aiStackY_524 + 2,6);
    iVar21 = (*(code *)*puStackY_518)(aiStackY_524[2]);
    if (iVar21 == 0x12) goto LAB_0021d8ca;
    if (((Player *)piVar32[3] == (Player *)0x0) ||
       (pWVar22 = Player::GetWeapon((Player *)piVar32[3],(void *)0x0), pWVar22 == (Weapon *)0x0))
    goto LAB_0021da88;
    func_0x00e97d5c(aiStackY_524 + 2,6);
    iVar21 = (*(code *)*puStackY_518)(aiStackY_524[2]);
    if (iVar21 == 0x29) goto LAB_0021d8ca;
    if ((Player *)piVar32[3] == (Player *)0x0) goto LAB_0021da88;
    pIVar33 = Player::get_inputController((Player *)piVar32[3],(void *)0x0);
    pIVar34 = (InputInfo *)0x0;
    if (pIVar33 != (InputController *)0x0) {
      pIVar34 = pIVar33->inputInfo;
    }
    if (pIVar33 == (InputController *)0x0 || pIVar34 == (InputInfo *)0x0) goto LAB_0021da88;
    if (pIVar34->fire == false) {
LAB_0021da1a:
      if ((UIControl *)piVar32[0x13] != (UIControl *)0x0) {
        UIControl::set_Visible((UIControl *)piVar32[0x13],false,(void *)0x0);
        pUVar35 = (UIControl *)piVar32[0x12];
        if (pUVar35 != (UIControl *)0x0) goto LAB_0021d900;
        func_0x00e899f0();
LAB_0021da32:
        if ((UIControl *)piVar32[0x13] != (UIControl *)0x0) {
          UIControl::set_Visible((UIControl *)piVar32[0x13],true,(void *)0x0);
          pUVar35 = (UIControl *)piVar32[0x12];
          if (pUVar35 != (UIControl *)0x0) goto LAB_0021da7c;
        }
      }
      goto LAB_0021da88;
    }
    if (((Player *)piVar32[3] == (Player *)0x0) ||
       (pWVar22 = Player::GetWeapon((Player *)piVar32[3],(void *)0x0), pWVar22 == (Weapon *)0x0))
    goto LAB_0021da88;
    Weapon::get_AttackFrequency(pWVar22,(void *)0x0);
    if (extraout_r0_20 <= 0.4) goto LAB_0021da32;
    if ((Player *)piVar32[3] == (Player *)0x0) goto LAB_0021da88;
    bVar16 = Player::get_JustMakeAShoot((Player *)piVar32[3],(void *)0x0);
    if (bVar16) {
      if ((Player *)piVar32[3] != (Player *)0x0) {
        Player::set_JustMakeAShoot((Player *)piVar32[3],false,(void *)0x0);
        if ((Timer *)piVar32[0x16] != (Timer *)0x0) {
          Timer::Do((Timer *)piVar32[0x16],(void *)0x0);
          if ((UIControl *)piVar32[0x13] != (UIControl *)0x0) {
            UIControl::set_Visible((UIControl *)piVar32[0x13],true,(void *)0x0);
            pUVar35 = (UIControl *)piVar32[0x12];
            if (pUVar35 != (UIControl *)0x0) goto LAB_0021da7c;
            pUVar35 = (UIControl *)func_0x00e899f0();
            goto LAB_0021da0a;
          }
        }
      }
      goto LAB_0021da88;
    }
    if ((Timer *)piVar32[0x16] == (Timer *)0x0) goto LAB_0021da88;
    bVar16 = Timer::Ready((Timer *)piVar32[0x16],(void *)0x0);
    pUVar35 = (UIControl *)piVar32[0x13];
    if (pUVar35 == (UIControl *)0x0) goto LAB_0021da88;
    if (bVar16) {
      UIControl::set_Visible(pUVar35,false,(void *)0x0);
      pUVar35 = (UIControl *)piVar32[0x12];
      if (pUVar35 != (UIControl *)0x0) goto LAB_0021d900;
      pUVar35 = (UIControl *)func_0x00e899f0();
    }
    UIControl::set_Visible(pUVar35,true,(void *)0x0);
    pUVar35 = (UIControl *)piVar32[0x12];
    if (pUVar35 != (UIControl *)0x0) goto LAB_0021da7c;
  }
  func_0x00e899f0();
  iVar21 = *piVar32;
  aiStackY_524[0] = piVar32[4];
  aiStackY_524[1] = 0x21da95;
  puStackY_58c = (undefined1 *)&pbStackY_840;
  __this_03 = &bRam0141e6ec;
  fVar53 = (float)(uint)bRam0141e6ec;
  puStackY_59c = PTR____gxx_personality_sj0_0127c070;
  puStackY_598 = &UNK_0125b33c;
  puStackY_590 = &UNK_0021e3bf;
  piStackY_594 = aiStackY_524;
  pvStackY_580 = pvVar20;
  uStackY_57c = uVar40;
  fStackY_578 = fVar54;
  fStackY_574 = fVar89;
  uStackY_570 = unaff_d10;
  uStackY_568 = uVar55;
  __Unwind_SjLj_Register(auStackY_5b4,&UNK_0021e3bf,piVar32[1],piVar32[2]);
  if (fVar53 == 0.0) {
    fVar53 = -NAN;
    iStackY_5b0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3d1);
    *(undefined4 *)PTR_DAT_0127ed70 = uVar18;
    iStackY_5b0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    iStackY_5b0 = 0xffffffff;
    uVar18 = func_0x00e8e864(0x800001ef);
    *(undefined4 *)PTR_DAT_0127edf4 = uVar18;
    iStackY_5b0 = 0xffffffff;
    uVar18 = func_0x00e8e864(0x800001f0);
    *(undefined4 *)PTR_DAT_0127ed50 = uVar18;
    iStackY_5b0 = 0xffffffff;
    uVar18 = func_0x00e8e864(0x800001f1);
    *(undefined4 *)PTR_DAT_0127ed30 = uVar18;
    bRam0141e6ec = 1;
  }
  pvVar20 = (void *)0x0;
  pvVar91 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar86 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pbVar90 = *(byte **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStackY_5cc = ZEXT48(pvVar91) << 0x20;
  uStackY_5c4 = CONCAT44(pbVar90,pvVar86);
  lStackY_5dc = ZEXT48(pvVar91) << 0x20;
  pbStackY_5d0 = pbVar90;
  pvStackY_5d4 = pvVar86;
  lStackY_5ec = ZEXT48(pvVar91) << 0x20;
  pbStackY_5e0 = pbVar90;
  pvStackY_5e4 = pvVar86;
  lStackY_5fc = ZEXT48(pvVar91) << 0x20;
  pbStackY_5f0 = pbVar90;
  pvStackY_5f4 = pvVar86;
  lStackY_60c = ZEXT48(pvVar91) << 0x20;
  pbStackY_600 = pbVar90;
  pvStackY_604 = pvVar86;
  lStackY_61c = ZEXT48(pvVar91) << 0x20;
  pbStackY_610 = pbVar90;
  pvStackY_614 = pvVar86;
  lStackY_62c = ZEXT48(pvVar91) << 0x20;
  pbStackY_620 = pbVar90;
  pvStackY_624 = pvVar86;
  lStackY_63c = ZEXT48(pvVar91) << 0x20;
  pbStackY_630 = pbVar90;
  pvStackY_634 = pvVar86;
  lStackY_64c = ZEXT48(pvVar91) << 0x20;
  pbStackY_640 = pbVar90;
  pvStackY_644 = pvVar86;
  lStackY_65c = ZEXT48(pvVar91) << 0x20;
  pbStackY_650 = pbVar90;
  pvStackY_654 = pvVar86;
  if (*(int *)(iVar21 + 0x5c) == 0) {
LAB_0021e4be:
    uVar52 = 1;
    uVar17 = 1;
    iStackY_5b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    __this_03 = (byte *)0xffffffff;
    iStackY_5b0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_5bc,0x14);
    iStackY_5b0 = 0xffffffff;
    iVar24 = (*(code *)*puStackY_5b8)(uStackY_5bc);
    auVar13._12_4_ = 0;
    auVar13._0_12_ = extraout_var_21;
    __this_23 = (UnityEngine_Rect)(auVar13 << 0x20);
    if (iVar24 == 0) {
LAB_0021e49a:
      __Unwind_SjLj_Unregister(auStackY_5b4);
      return;
    }
    iStackY_7e8 = iVar21;
    if (*(void **)(iVar21 + 0x5c) == (void *)0x0) goto LAB_0021e4be;
    __this_03 = (byte *)&lStackY_66c;
    iStackY_5b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(__this_03,*(void **)(iVar21 + 0x5c));
    lStackY_5cc = lStackY_66c;
    uStackY_5c4 = uStackY_664;
    puStackY_7e4 = (undefined4 *)PTR_DAT_0127ed30;
    puStackY_7ec = (undefined4 *)PTR_DAT_0127ed50;
    while( true ) {
      iStackY_5b0 = 0x56;
      uVar17 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&lStackY_5cc,(void *)*puStackY_7e4);
      if (!(bool)uVar17) break;
      iStackY_5b0 = 0x57;
      pUVar36 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&lStackY_5cc,(void *)*puStackY_7ec);
      if (pUVar36 == (UnityEngine_GUILayoutEntry *)0x0) {
        iStackY_5b0 = 1;
        func_0x00e899f0();
        auVar1._12_4_ = 0;
        auVar1._0_12_ = extraout_var_25;
        __this_23 = (UnityEngine_Rect)(auVar1 << 0x20);
        pUVar36 = extraout_r1;
      }
      uVar55 = CONCAT44(pUVar36,pUVar36[1].minWidth);
      if (pUVar36[1].minWidth == 0.0) {
        iStackY_5b0 = 2;
        uVar55 = func_0x00e899f0();
        auVar2._12_4_ = 0;
        auVar2._0_12_ = extraout_var_26;
        __this_23 = (UnityEngine_Rect)(auVar2 << 0x20);
      }
      iStackY_7e0 = (int)((ulonglong)uVar55 >> 0x20);
      iStackY_5b0 = 3;
      UIControl::set_Visible((UIControl *)uVar55,true,(void *)0x0);
      pPVar37 = *(Player **)(iStackY_7e8 + 0xc);
      if (pPVar37 == (Player *)0x0) {
        iStackY_5b0 = 4;
        pPVar37 = (Player *)func_0x00e899f0();
        auVar3._12_4_ = 0;
        auVar3._0_12_ = extraout_var_27;
        __this_23 = (UnityEngine_Rect)(auVar3 << 0x20);
      }
      iStackY_5b0 = 5;
      bVar16 = Player::IsPowerUpCoolDown(pPVar37,*(int *)(iStackY_7e0 + 0x54),(void *)0x0);
      pUVar35 = *(UIControl **)(iStackY_7e0 + 0x3c);
      uVar40 = (uint)((ulonglong)unaff_d13 >> 0x20);
      if (bVar16) {
        if (pUVar35 == (UIControl *)0x0) {
          iStackY_5b0 = 6;
          pUVar35 = (UIControl *)func_0x00e899f0();
          auVar4._12_4_ = 0;
          auVar4._0_12_ = extraout_var_28;
          __this_23 = (UnityEngine_Rect)(auVar4 << 0x20);
        }
        iStackY_5b0 = 7;
        UIControl::set_Enable(pUVar35,true,(void *)0x0);
        if (*(char *)(iStackY_7e0 + 0x44) != '\0') {
          auVar63._4_12_ = __this_23._4_12_;
          auVar63._0_4_ = *(undefined4 *)(iStackY_7e0 + 0x48);
          uVar55 = FloatVectorAdd(auVar63._0_8_,CONCAT44(SUB84(unaff_d10,4),0x3e19999a),2);
          fVar54 = (float)uVar55;
          *(float *)(iStackY_7e0 + 0x48) = fVar54;
          iStackY_5b0 = 8;
          UnityEngine.Mathf::Min
                    ((void *)0x0,fVar54,(float)((ulonglong)uVar55 >> 0x20),(void *)fVar54);
          auVar64._8_8_ = extraout_var_22._4_8_;
          auVar64._4_4_ = extraout_r0_21;
          auVar64._0_4_ = extraout_r0_21;
          *(float *)(iStackY_7e0 + 0x48) = extraout_r0_21;
          if (0.0 <= extraout_r0_21) {
            *(undefined4 *)(iStackY_7e0 + 0x48) = 0x3f800000;
            auVar71._4_12_ = auVar64._4_12_;
            auVar71._0_4_ = *(undefined4 *)(iStackY_7e0 + 0x4c);
            auVar72._12_4_ = extraout_var_22._8_4_;
            auVar72._0_8_ = auVar71._0_8_;
            auVar72._8_4_ = *(undefined4 *)(iStackY_7e0 + 0x50);
            uVar55 = FPToFixed(auVar72._0_8_,0,0,3,0x20);
            pUStackY_7f0 = *(UIImage **)(iStackY_7e0 + 0x40);
            uVar92 = FPToFixed(auVar72._8_8_,0,0,3,0x20);
            uStackY_670 = 0;
            auVar73._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar55,0,0,0,0x20);
            pvStackY_674 = (void *)0x0;
            auVar73._8_8_ = FixedToFP(uVar92,0,0,0,0x20);
            iStackY_5b0 = 9;
            UnityEngine.Vector2::_ctor
                      (auVar73._0_8_,(float)auVar73._8_8_,(float)((ulonglong)auVar73._8_8_ >> 0x20),
                       &pvStackY_674);
            UVar56 = auVar73._0_8_;
            pUVar45 = pUStackY_7f0;
            if (pUStackY_7f0 == (UIImage *)0x0) {
              iStackY_5b0 = 10;
              auVar75._0_4_ = func_0x00e899f0();
              auVar75._4_12_ = extraout_var_35;
              UVar56 = auVar75._0_8_;
              pUVar45 = extraout_r3;
            }
            iStackY_5b0 = 0xb;
            UIImage::SetSize(pUVar45,UVar56,pvStackY_674);
            pUStackY_7f0 = *(UIImage **)(iStackY_7e0 + 0x40);
            iStackY_5b0 = 0xc;
            UnityEngine.Color::get_white(auStackY_684,(void *)0x0);
            iStackY_5b0 = 0xd;
            UnityEngine.Color::get_white(auStackY_694,(void *)0x0);
            unaff_d13 = (ulonglong)uVar40 << 0x20;
            iStackY_5b0 = 0xe;
            UnityEngine.Color::get_white(auStackY_6a4,(void *)0x0);
            iStackY_5b0 = 0xf;
            UVar68 = UnityEngine.Color::get_white(auStackY_6b4,(void *)0x0);
            auVar74._4_12_ = UVar68._4_12_;
            auVar74._0_4_ = pbStackY_6a8;
            iStackY_5b0 = 0x10;
            uStackY_83c = 0;
            pbStackY_840 = pbStackY_6a8;
            __this_23._0_8_ = auVar74._0_8_;
            __this_23._8_8_ = UVar68._8_8_;
            pvStackY_6c4 = pvVar20;
            pvStackY_6c0 = pvVar91;
            pvStackY_6bc = pvVar86;
            pbStackY_6b8 = pbVar90;
            UnityEngine.Color::_ctor
                      ((UnityEngine_Color)__this_23,(float)extraout_d2_08,
                       (float)((ulonglong)extraout_d2_08 >> 0x20),(float)extraout_d3_08,
                       (float)((ulonglong)extraout_d3_08 >> 0x20),&pvStackY_6c4);
            pUVar45 = pUStackY_7f0;
            if (pUStackY_7f0 == (UIImage *)0x0) {
              iStackY_5b0 = 0x11;
              pUVar45 = (UIImage *)func_0x00e899f0();
              __this_23.m_YMin = (float)extraout_var_38._0_4_;
              __this_23.m_Width = (float)extraout_var_38._4_4_;
              __this_23.m_Height = (float)extraout_var_38._8_4_;
              __this_23.m_XMin = extraout_s0_00;
            }
            __this_03 = pbStackY_6b8;
            iStackY_5b0 = 0x12;
            pbStackY_840 = pbStackY_6b8;
            uStackY_83c = 0;
            UIImage::SetColor(pUVar45,(UnityEngine_Color)__this_23,pvStackY_6c4);
            pUVar35 = *(UIControl **)(iStackY_7e0 + 0x40);
            if (pUVar35 == (UIControl *)0x0) {
              iStackY_5b0 = 0x13;
              pUVar35 = (UIControl *)func_0x00e899f0();
              auVar12._12_4_ = 0;
              auVar12._0_12_ = extraout_var_39;
              __this_23 = (UnityEngine_Rect)(auVar12 << 0x20);
            }
            iStackY_5b0 = 0x14;
            UIControl::set_Visible(pUVar35,false,(void *)0x0);
            *(undefined1 *)(iStackY_7e0 + 0x44) = 0;
          }
          else {
            pUVar35 = *(UIControl **)(iStackY_7e0 + 0x40);
            if (pUVar35 == (UIControl *)0x0) {
              iStackY_5b0 = 0x15;
              pUVar35 = (UIControl *)func_0x00e899f0();
              auVar10._12_4_ = 0;
              auVar10._0_12_ = extraout_var_34;
              auVar64 = auVar10 << 0x20;
            }
            iStackY_5b0 = 0x16;
            UIControl::set_Visible(pUVar35,true,(void *)0x0);
            __this_02 = *(UIControlVisible **)(iStackY_7e0 + 0x40);
            if (__this_02 == (UIControlVisible *)0x0) {
              iStackY_5b0 = 0x17;
              __this_02 = (UIControlVisible *)func_0x00e899f0();
              auVar11._12_4_ = 0;
              auVar11._0_12_ = extraout_var_36;
              auVar64 = auVar11 << 0x20;
            }
            iStackY_5b0 = 0x18;
            UIControlVisible::ClearClip(__this_02,(void *)0x0);
            auVar65._4_12_ = auVar64._4_12_;
            auVar65._0_4_ = *(undefined4 *)(iStackY_7e0 + 0x48);
            auVar66._12_4_ = auVar64._12_4_;
            auVar66._0_8_ = auVar65._0_8_;
            auVar66._8_4_ = *(undefined4 *)(iStackY_7e0 + 0x4c);
            uVar55 = FloatVectorMult(auVar66._8_8_,auVar66._0_8_,2,0x20);
            pUStackY_7f0 = *(UIImage **)(iStackY_7e0 + 0x40);
            uVar92 = FloatVectorMult(auVar66._0_8_,
                                     CONCAT44(extraout_s5,*(undefined4 *)(iStackY_7e0 + 0x50)),2,
                                     0x20);
            uStackY_6c8 = 0;
            uVar55 = FPToFixed(uVar55,0,0,3,0x20);
            pvStackY_6cc = (void *)0x0;
            uVar92 = FPToFixed(uVar92,0,0,3,0x20);
            iStackY_5b0 = 0x19;
            auVar67._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar55,0,0,0,0x20);
            auVar67._8_8_ = FixedToFP(uVar92,0,0,0,0x20);
            UnityEngine.Vector2::_ctor
                      (auVar67._0_8_,(float)auVar67._8_8_,(float)((ulonglong)auVar67._8_8_ >> 0x20),
                       &pvStackY_6cc);
            UVar56 = auVar67._0_8_;
            pUVar45 = pUStackY_7f0;
            if (pUStackY_7f0 == (UIImage *)0x0) {
              iStackY_5b0 = 0x1a;
              auVar76._0_4_ = func_0x00e899f0();
              auVar76._4_12_ = extraout_var_37;
              UVar56 = auVar76._0_8_;
              pUVar45 = extraout_r3_00;
            }
            iStackY_5b0 = 0x1b;
            UIImage::SetSize(pUVar45,UVar56,pvStackY_6cc);
            pUStackY_7f0 = *(UIImage **)(iStackY_7e0 + 0x40);
            iStackY_5b0 = 0x1c;
            UnityEngine.Color::get_white(auStackY_6dc,(void *)0x0);
            iStackY_5b0 = 0x1d;
            UnityEngine.Color::get_white(auStackY_6ec,(void *)0x0);
            unaff_d13 = (ulonglong)uVar40 << 0x20;
            iStackY_5b0 = 0x1e;
            UnityEngine.Color::get_white(&UStackY_72c.m_ClipRect.m_Height,(void *)0x0);
            iStackY_5b0 = 0x1f;
            UVar68 = UnityEngine.Color::get_white(&UStackY_72c.m_Visible,(void *)0x0);
            auVar69._4_12_ = UVar68._4_12_;
            auVar69._0_4_ = UStackY_72c.m_ClipRect.m_Width;
            auVar70._0_8_ = auVar69._0_8_;
            uVar55 = FloatVectorAdd(auVar70._0_8_,0x3f8000003f800000,2);
            auVar70._12_4_ = UVar68.a;
            auVar70._8_4_ = *(undefined4 *)(iStackY_7e0 + 0x48);
            __this_23._8_8_ = auVar70._8_8_;
            __this_23._0_8_ = FloatVectorSub(uVar55,__this_23._8_8_,2,0x20);
            iStackY_5b0 = 0x20;
            uStackY_83c = 0;
            pbStackY_840 = (byte *)__this_23._0_8_;
            UStackY_72c.m_Rect.m_XMin = (float)pvVar20;
            UStackY_72c.m_Rect.m_YMin = (float)pvVar91;
            UStackY_72c.m_Rect.m_Width = (float)pvVar86;
            UStackY_72c.m_Rect.m_Height = (float)pbVar90;
            UnityEngine.Color::_ctor
                      ((UnityEngine_Color)__this_23,(float)extraout_d2_05,
                       (float)((ulonglong)extraout_d2_05 >> 0x20),(float)extraout_d3_05,
                       (float)((ulonglong)extraout_d3_05 >> 0x20),&UStackY_72c.m_Rect);
            pUVar45 = pUStackY_7f0;
            if (pUStackY_7f0 == (UIImage *)0x0) {
              iStackY_5b0 = 0x21;
              pUVar45 = (UIImage *)func_0x00e899f0();
              __this_23.m_YMin = (float)extraout_var_40._0_4_;
              __this_23.m_Width = (float)extraout_var_40._4_4_;
              __this_23.m_Height = (float)extraout_var_40._8_4_;
              __this_23.m_XMin = extraout_s0_01;
            }
            __this_03 = (byte *)UStackY_72c.m_Rect.m_Height;
            iStackY_5b0 = 0x22;
            pbStackY_840 = (byte *)UStackY_72c.m_Rect.m_Height;
            uStackY_83c = 0;
            UIImage::SetColor(pUVar45,(UnityEngine_Color)__this_23,(void *)UStackY_72c.m_Rect.m_XMin
                             );
          }
        }
      }
      else {
        if (pUVar35 == (UIControl *)0x0) {
          iStackY_5b0 = 0x23;
          pUVar35 = (UIControl *)func_0x00e899f0();
          auVar5._12_4_ = 0;
          auVar5._0_12_ = extraout_var_29;
          __this_23 = (UnityEngine_Rect)(auVar5 << 0x20);
        }
        iStackY_5b0 = 0x24;
        UIControl::set_Enable(pUVar35,false,(void *)0x0);
        pPVar37 = *(Player **)(iStackY_7e8 + 0xc);
        if (pPVar37 == (Player *)0x0) {
          iStackY_5b0 = 0x25;
          pPVar37 = (Player *)func_0x00e899f0();
          auVar6._12_4_ = 0;
          auVar6._0_12_ = extraout_var_30;
          __this_23 = (UnityEngine_Rect)(auVar6 << 0x20);
        }
        iStackY_5b0 = 0x26;
        pUVar45 = (UIImage *)Player::GetPowerTimer(pPVar37,*(int *)(iStackY_7e0 + 0x54),(void *)0x0)
        ;
        if (pUVar45 == (UIImage *)0x0) {
          iStackY_5b0 = 0x27;
          func_0x00e899f0();
          auVar7._12_4_ = 0;
          auVar7._0_12_ = extraout_var_31;
          __this_23 = (UnityEngine_Rect)(auVar7 << 0x20);
          pUVar45 = extraout_r1_00;
        }
        iStackY_5b0 = 0x28;
        pUStackY_7f0 = pUVar45;
        bVar16 = Timer::Ready((Timer *)pUVar45,(void *)0x0);
        if (bVar16) {
          uVar55 = CONCAT44(iStackY_7e0,*(int *)(iStackY_7e8 + 0xc));
          if (*(int *)(iStackY_7e8 + 0xc) == 0) {
            iStackY_5b0 = 0x3e;
            uVar55 = func_0x00e899f0();
            auVar8._12_4_ = 0;
            auVar8._0_12_ = extraout_var_32;
            __this_23 = (UnityEngine_Rect)(auVar8 << 0x20);
          }
          iStackY_5b0 = 0x3f;
          pTVar38 = Player::GetPowerCDTimer
                              ((Player *)uVar55,*(int *)((int)((ulonglong)uVar55 >> 0x20) + 0x54),
                               (void *)0x0);
          if (pTVar38 == (Timer *)0x0) {
            iStackY_5b0 = 0x40;
            func_0x00e899f0();
            auVar9._12_4_ = 0;
            auVar9._0_12_ = extraout_var_33;
            __this_23 = (UnityEngine_Rect)(auVar9 << 0x20);
            pTVar38 = extraout_r1_02;
          }
          iStackY_5b0 = 0x41;
          pTStackY_7f4 = pTVar38;
          bVar16 = Timer::Ready(pTVar38,(void *)0x0);
          if (!bVar16) {
            pUVar35 = *(UIControl **)(iStackY_7e0 + 0x40);
            if (pUVar35 == (UIControl *)0x0) {
              iStackY_5b0 = 0x42;
              pUVar35 = (UIControl *)func_0x00e899f0();
            }
            iStackY_5b0 = 0x43;
            UIControl::set_Visible(pUVar35,true,(void *)0x0);
            pvVar41 = *(void **)(iStackY_7e0 + 0x40);
            if (pvVar41 == (void *)0x0) {
              iStackY_5b0 = 0x44;
              func_0x00e899f0();
              pvVar41 = extraout_r1_05;
            }
            iStackY_5b0 = 0x45;
            UVar57 = UIImage::get_Rect((UIImage *)(auStackY_79c + 0x10),pvVar41);
            lStackY_62c = auStackY_79c._16_8_;
            pvStackY_624 = (void *)auStackY_79c._24_4_;
            pbStackY_620 = (byte *)auStackY_79c._28_4_;
            iStackY_5b0 = 0x46;
            UnityEngine.Rect::get_height(UVar57,&lStackY_62c);
            iStackY_5b0 = 0x47;
            uStackY_7f8 = extraout_r0_22;
            Timer::GetTimeSpan(pTStackY_7f4,(void *)0x0);
            iStackY_5b0 = 0x48;
            uStackY_7fc = extraout_r0_23;
            Timer::GetTimeSpan((Timer *)pUStackY_7f0,(void *)0x0);
            iStackY_5b0 = 0x49;
            uStackY_800 = extraout_r0_24;
            Timer::GetInterval(pTStackY_7f4,(void *)0x0);
            iStackY_5b0 = 0x4a;
            pTStackY_7f4 = (Timer *)extraout_r0_25;
            Timer::GetInterval((Timer *)pUStackY_7f0,(void *)0x0);
            uVar92 = FloatVectorSub(CONCAT44(uStackY_7fc,uStackY_7fc),
                                    CONCAT44(uStackY_800,uStackY_800),2,0x20);
            pUVar45 = *(UIImage **)(iStackY_7e0 + 0x40);
            uVar55 = FloatVectorSub(CONCAT44(pTStackY_7f4,pTStackY_7f4),
                                    CONCAT44(extraout_r0_26,extraout_r0_26),2,0x20);
            uVar92 = FloatVectorMult(CONCAT44(uStackY_7f8,uStackY_7f8),uVar92,2,0x20);
            unaff_d13 = CONCAT44(uVar40,(float)uVar92 / (float)uVar55);
            if (pUVar45 == (UIImage *)0x0) {
              iStackY_5b0 = 0x4b;
              func_0x00e899f0();
              pUVar45 = extraout_r1_08;
            }
            iStackY_5b0 = 0x4c;
            pUStackY_7f0 = pUVar45;
            UVar57 = UIImage::get_Rect((UIImage *)auStackY_79c,pUVar45);
            lStackY_63c = auStackY_79c._0_8_;
            pvStackY_634 = (void *)auStackY_79c._8_4_;
            pbStackY_630 = (byte *)auStackY_79c._12_4_;
            iStackY_5b0 = 0x4d;
            UnityEngine.Rect::get_x(UVar57,&lStackY_63c);
            pvVar41 = *(void **)(iStackY_7e0 + 0x40);
            pTStackY_7f4 = extraout_r0_27;
            if (pvVar41 == (void *)0x0) {
              iStackY_5b0 = 0x4e;
              func_0x00e899f0();
              pvVar41 = extraout_r1_09;
            }
            iStackY_5b0 = 0x4f;
            UVar57 = UIImage::get_Rect((UIImage *)(auStackY_7bc + 0x10),pvVar41);
            lStackY_64c = auStackY_7bc._16_8_;
            pvStackY_644 = (void *)auStackY_7bc._24_4_;
            pbStackY_640 = (byte *)auStackY_7bc._28_4_;
            iStackY_5b0 = 0x50;
            UnityEngine.Rect::get_y(UVar57,&lStackY_64c);
            pvVar41 = *(void **)(iStackY_7e0 + 0x40);
            if (pvVar41 == (void *)0x0) {
              iStackY_5b0 = 0x51;
              func_0x00e899f0();
              pvVar41 = extraout_r1_10;
            }
            iStackY_5b0 = 0x52;
            UVar57 = UIImage::get_Rect((UIImage *)auStackY_7bc,pvVar41);
            lStackY_65c = auStackY_7bc._0_8_;
            pvStackY_654 = (void *)auStackY_7bc._8_4_;
            pbStackY_650 = (byte *)auStackY_7bc._12_4_;
            iStackY_5b0 = 0x53;
            UnityEngine.Rect::get_width(UVar57,&lStackY_65c);
            __this_23._8_8_ = extraout_var_23._4_8_;
            uVar79 = FPToFixed(unaff_d13,0,0,3,0x20);
            __this_23._0_8_ = FixedToFP((uVar79 << 0x20) + (uVar79 & 0xffffffff),0,0,0,0x20);
            iStackY_5b0 = 0x54;
            uStackY_83c = 0;
            pbStackY_840 = (byte *)__this_23._0_8_;
            pvStackY_7cc = pvVar20;
            pvStackY_7c8 = pvVar91;
            pvStackY_7c4 = pvVar86;
            pbStackY_7c0 = pbVar90;
            UnityEngine.Rect::_ctor
                      (__this_23,(float)extraout_d2_06,(float)((ulonglong)extraout_d2_06 >> 0x20),
                       (float)extraout_d3_06,(float)((ulonglong)extraout_d3_06 >> 0x20),
                       &pvStackY_7cc);
            iStackY_5b0 = 0x55;
            pbStackY_840 = pbStackY_7c0;
            uStackY_83c = 0;
            UIControlVisible::SetClip((UIControlVisible *)pUStackY_7f0,__this_23,pvStackY_7cc);
          }
          *(undefined1 *)(iStackY_7e0 + 0x44) = 1;
          *(undefined4 *)(iStackY_7e0 + 0x48) = 0x3f800000;
        }
        else {
          pvVar41 = *(void **)(iStackY_7e0 + 0x40);
          if (pvVar41 == (void *)0x0) {
            iStackY_5b0 = 0x29;
            func_0x00e899f0();
            pvVar41 = extraout_r1_01;
          }
          iStackY_5b0 = 0x2a;
          UVar57 = UIImage::get_Rect(&UStackY_72c,pvVar41);
          lStackY_5dc._0_4_ = UStackY_72c.klass;
          lStackY_5dc._4_4_ = UStackY_72c.monitor;
          pvStackY_5d4 = UStackY_72c.m_Parent;
          pbStackY_5d0 = (byte *)UStackY_72c.m_Id;
          iStackY_5b0 = 0x2b;
          UnityEngine.Rect::get_height(UVar57,&lStackY_5dc);
          iStackY_5b0 = 0x2c;
          pTStackY_7f4 = (Timer *)extraout_r0_28;
          Timer::GetTimeSpan((Timer *)pUStackY_7f0,(void *)0x0);
          iStackY_5b0 = 0x2d;
          uStackY_7f8 = extraout_r0_29;
          Timer::GetInterval((Timer *)pUStackY_7f0,(void *)0x0);
          pUVar35 = *(UIControl **)(iStackY_7e0 + 0x40);
          uVar55 = FloatVectorMult(CONCAT44(pTStackY_7f4,pTStackY_7f4),
                                   CONCAT44(uStackY_7f8,uStackY_7f8),2,0x20);
          unaff_d13 = CONCAT44(uVar40,(float)uVar55 / extraout_r0_30);
          if (pUVar35 == (UIControl *)0x0) {
            iStackY_5b0 = 0x2e;
            pUVar35 = (UIControl *)func_0x00e899f0();
          }
          iStackY_5b0 = 0x2f;
          UIControl::set_Visible(pUVar35,true,(void *)0x0);
          pUVar45 = *(UIImage **)(iStackY_7e0 + 0x40);
          if (pUVar45 == (UIImage *)0x0) {
            iStackY_5b0 = 0x30;
            func_0x00e899f0();
            pUVar45 = extraout_r1_03;
          }
          iStackY_5b0 = 0x31;
          pUStackY_7f0 = pUVar45;
          UVar57 = UIImage::get_Rect((UIImage *)(auStackY_74c + 0x10),pUVar45);
          lStackY_5ec = auStackY_74c._16_8_;
          pvStackY_5e4 = (void *)auStackY_74c._24_4_;
          pbStackY_5e0 = (byte *)auStackY_74c._28_4_;
          iStackY_5b0 = 0x32;
          UnityEngine.Rect::get_x(UVar57,&lStackY_5ec);
          pvVar41 = *(void **)(iStackY_7e0 + 0x40);
          pTStackY_7f4 = extraout_r0_31;
          if (pvVar41 == (void *)0x0) {
            iStackY_5b0 = 0x33;
            func_0x00e899f0();
            pvVar41 = extraout_r1_04;
          }
          iStackY_5b0 = 0x34;
          UVar57 = UIImage::get_Rect((UIImage *)auStackY_74c,pvVar41);
          lStackY_5fc = auStackY_74c._0_8_;
          pvStackY_5f4 = (void *)auStackY_74c._8_4_;
          pbStackY_5f0 = (byte *)auStackY_74c._12_4_;
          iStackY_5b0 = 0x35;
          UnityEngine.Rect::get_y(UVar57,&lStackY_5fc);
          pvVar41 = *(void **)(iStackY_7e0 + 0x40);
          if (pvVar41 == (void *)0x0) {
            iStackY_5b0 = 0x36;
            func_0x00e899f0();
            pvVar41 = extraout_r1_06;
          }
          iStackY_5b0 = 0x37;
          UVar57 = UIImage::get_Rect((UIImage *)(auStackY_76c + 0x10),pvVar41);
          lStackY_60c = auStackY_76c._16_8_;
          pvStackY_604 = (void *)auStackY_76c._24_4_;
          pbStackY_600 = (byte *)auStackY_76c._28_4_;
          iStackY_5b0 = 0x38;
          UnityEngine.Rect::get_width(UVar57,&lStackY_60c);
          pvVar41 = *(void **)(iStackY_7e0 + 0x40);
          if (pvVar41 == (void *)0x0) {
            iStackY_5b0 = 0x39;
            func_0x00e899f0();
            pvVar41 = extraout_r1_07;
          }
          iStackY_5b0 = 0x3a;
          UVar57 = UIImage::get_Rect((UIImage *)auStackY_76c,pvVar41);
          lStackY_61c = auStackY_76c._0_8_;
          pvStackY_614 = (void *)auStackY_76c._8_4_;
          pbStackY_610 = (byte *)auStackY_76c._12_4_;
          iStackY_5b0 = 0x3b;
          UnityEngine.Rect::get_height(UVar57,&lStackY_61c);
          __this_23._8_8_ = extraout_var_24._4_8_;
          uVar79 = FPToFixed(unaff_d13,0,0,3,0x20);
          uVar55 = FixedToFP((uVar79 << 0x20) + (uVar79 & 0xffffffff),0,0,0,0x20);
          iStackY_5b0 = 0x3c;
          __this_23._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_32,extraout_r0_32),uVar55,2,0x20);
          uStackY_83c = 0;
          pbStackY_840 = (byte *)__this_23._0_8_;
          pvStackY_77c = pvVar20;
          pvStackY_778 = pvVar91;
          pvStackY_774 = pvVar86;
          pbStackY_770 = pbVar90;
          UnityEngine.Rect::_ctor
                    (__this_23,(float)extraout_d2_07,(float)((ulonglong)extraout_d2_07 >> 0x20),
                     (float)extraout_d3_07,(float)((ulonglong)extraout_d3_07 >> 0x20),&pvStackY_77c)
          ;
          iStackY_5b0 = 0x3d;
          pbStackY_840 = pbStackY_770;
          uStackY_83c = 0;
          UIControlVisible::SetClip((UIControlVisible *)pUStackY_7f0,__this_23,pvStackY_77c);
        }
      }
    }
    pfVar28 = (float *)0x0;
    fVar53 = 1.4013e-45;
    uVar52 = 0;
    iVar21 = -1;
    lStackY_7dc = lStackY_5cc;
    uStackY_7d4 = uStackY_5c4;
    iStackY_5b0 = 0xffffffff;
    iVar24 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed70);
    if (iVar24 != 0) {
      iStackY_5b0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_5bc,0,*(undefined4 *)PTR_DAT_0127c314);
      iStackY_5b0 = 0xffffffff;
      (*(code *)*puStackY_5b8)(uStackY_5bc);
      goto LAB_0021e49a;
    }
  }
  iStackY_5b0 = iVar21;
  func_0x00e899f0();
  iStackY_5b0 = 0xffffffff;
  func_0x001c50f0(pfVar28);
  iStackY_5b0 = 0xffffffff;
  puVar39 = (undefined4 *)__Unwind_SjLj_Resume();
  uVar80 = CONCAT44(extraout_s7,extraout_s6);
  uVar79 = CONCAT44(extraout_s5_00,extraout_s4);
  auVar78._4_12_ = extraout_var_41;
  auVar78._0_4_ = extraout_s0_02;
  piVar32 = extraout_s12;
  uVar18 = extraout_s13;
  if (!(bool)uVar17 || (bool)uVar52) {
    uVar40 = extraout_r2 >> 3;
    if (*(Player **)(uVar40 + 0xc) != (Player *)0x0) {
      uVar30 = Player::get_Hp(*(Player **)(uVar40 + 0xc),(void *)0x0);
      if (0x7fffffff < uVar30) {
        if (*(Player **)(uVar40 + 0xc) == (Player *)0x0) goto LAB_0021e534;
        Player::set_Hp(*(Player **)(uVar40 + 0xc),0,(void *)0x0);
      }
      pUVar44 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if ((*(Player **)(uVar40 + 0xc) != (Player *)0x0) &&
         (iVar21 = Player::get_Hp(*(Player **)(uVar40 + 0xc),(void *)0x0),
         pUVar44 != (UserStateUI *)0x0)) {
        pUVar44->mHp = iVar21;
        return;
      }
    }
LAB_0021e534:
    puVar39 = (undefined4 *)func_0x00e899f0();
    auVar77._4_12_ = extraout_var_42;
    auVar77._0_4_ = __this_03;
    uVar79 = CONCAT44(extraout_r2_00,extraout_r2_00);
    uVar80 = CONCAT44(extraout_r3_01,extraout_r3_01);
    auVar78._0_8_ = auVar77._0_8_;
    if (extraout_r2_00 == (float)__this_03) {
      uVar82 = FloatVectorSub(uVar80,CONCAT44(extraout_s13_00,aiStackY_524),2,0x20);
      uVar81 = FloatVectorAdd(uVar80,CONCAT44(extraout_s13_00,aiStackY_524),2);
      auVar78._12_4_ = fVar53;
      auVar78._8_4_ = fVar53;
      uVar80 = uVar82;
      uVar82 = uVar79;
      goto LAB_0021e622;
    }
    auVar78._12_4_ = fVar53;
    auVar78._8_4_ = fVar53;
    piVar32 = aiStackY_524;
    uVar18 = extraout_s13_00;
    if (extraout_r3_01 == fVar53) {
      uVar82 = FloatVectorSub(uVar79,CONCAT44(extraout_s13_00,aiStackY_524),2,0x20);
      uVar79 = FloatVectorAdd(uVar79,CONCAT44(extraout_s13_00,aiStackY_524),2);
      uVar81 = uVar80;
      goto LAB_0021e622;
    }
  }
  uVar55 = FloatVectorSub(uVar79,auVar78._0_8_,2,0x20);
  uVar92 = FloatVectorSub(uVar80,auVar78._8_8_,2,0x20);
  uVar94 = FloatVectorAdd(uVar80,uVar80,2);
  uVar93 = CONCAT44((int)((ulonglong)uVar55 >> 0x20),(float)uVar92 / (float)uVar55);
  uVar55 = FloatVectorMult(uVar79,uVar93,2,0x20);
  uVar92 = FloatVectorMult(uVar93,uVar93,2,0x20);
  uVar94 = FloatVectorMult(uVar94,uVar93,2,0x20);
  uVar95 = FloatVectorSub(uVar80,uVar55,2,0x20);
  uVar55 = FloatVectorSub(uVar95,uVar80,2,0x20);
  uVar96 = FloatVectorAdd(uVar95,uVar95,2);
  uVar92 = FloatVectorAdd(uVar92,0x3f8000003f800000,2);
  uVar98 = FloatVectorMult(uVar79,uVar79,2,0x20);
  uVar97 = FloatVectorMult(CONCAT44(uVar18,piVar32),CONCAT44(uVar18,piVar32),2,0x20);
  uVar55 = FloatVectorMult(uVar55,uVar55,2,0x20);
  uVar96 = FloatVectorMult(uVar93,uVar96,2,0x20);
  uVar55 = FloatVectorAdd(uVar98,uVar55,2);
  uVar94 = FloatVectorSub(uVar96,uVar94,2,0x20);
  uVar98 = FloatVectorAdd(uVar79,uVar79,2);
  uVar96 = FloatVectorMult(uVar92,0xc0800000c0800000,2,0x20);
  uVar55 = FloatVectorSub(uVar55,uVar97,2,0x20);
  uVar94 = FloatVectorSub(uVar94,uVar98,2,0x20);
  uVar55 = FloatVectorMult(uVar96,uVar55,2,0x20);
  uVar96 = FloatVectorMult(uVar94,uVar94,2,0x20);
  uVar55 = FloatVectorAdd(uVar96,uVar55,2);
  uVar96 = FloatVectorNeg(uVar94,2,2);
  uVar55 = CONCAT44((int)((ulonglong)uVar55 >> 0x20),SQRT((float)uVar55));
  uVar94 = FloatVectorSub(uVar55,uVar94,2,0x20);
  uVar55 = FloatVectorSub(uVar96,uVar55,2,0x20);
  uVar79 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar55 >> 0x20),(float)uVar55 / (float)uVar92),
                           0x3f0000003f000000,2,0x20);
  uVar82 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar94 >> 0x20),(float)uVar94 / (float)uVar92),
                           0x3f0000003f000000,2,0x20);
  uVar92 = FloatVectorMult(uVar93,uVar79,2,0x20);
  uVar55 = FloatVectorMult(uVar93,uVar82,2,0x20);
  uVar81 = FloatVectorAdd(uVar95,uVar92,2);
  uVar80 = FloatVectorAdd(uVar95,uVar55,2);
LAB_0021e622:
  uVar55 = FloatVectorSub(uVar82,auVar78._0_8_,2,0x20);
  uVar92 = FloatVectorSub(uVar80,auVar78._8_8_,2,0x20);
  uVar93 = FloatVectorSub(uVar79,auVar78._0_8_,2,0x20);
  uVar94 = FloatVectorSub(uVar81,auVar78._8_8_,2,0x20);
  uVar55 = FloatVectorMult(uVar55,uVar55,2,0x20);
  uVar92 = FloatVectorMult(uVar92,uVar92,2,0x20);
  uVar93 = FloatVectorMult(uVar93,uVar93,2,0x20);
  uVar94 = FloatVectorMult(uVar94,uVar94,2,0x20);
  uVar55 = FloatVectorAdd(uVar92,uVar55,2);
  uVar92 = FloatVectorAdd(uVar94,uVar93,2);
  if ((float)uVar55 < (float)uVar92) {
    uVar79 = uVar82 & 0xffffffff;
    uVar81 = uVar80 & 0xffffffff;
  }
  *puVar39 = (int)uVar79;
  puVar39[1] = (int)uVar81;
  return;
}
