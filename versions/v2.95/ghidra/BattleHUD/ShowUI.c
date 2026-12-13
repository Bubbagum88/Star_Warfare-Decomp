// BattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BattleHUD__ShowUI (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x218554

/* WARNING: Instruction at (ram,0x0021e5b8) overlaps instruction at (ram,0x0021e5b6)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::ShowUI(BattleHUD *__this,void *method)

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
  int iVar18;
  UIImage *pUVar19;
  undefined4 uVar20;
  System_String *pSVar21;
  void *pvVar22;
  int iVar23;
  Weapon *pWVar24;
  Res2DManager *pRVar25;
  UIProps_UIPropsIcon *extraout_r0;
  UIImage *extraout_r0_00;
  longlong *extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  Weapon *pWVar26;
  UIProps_UIPropsIcon *extraout_r0_04;
  Weapon *extraout_r0_05;
  longlong *extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  float *pfVar27;
  UnitUI *pUVar28;
  float *pfVar29;
  UIImage *extraout_r0_09;
  UIImage *extraout_r0_10;
  Weapon *extraout_r0_11;
  Weapon *pWVar30;
  float *extraout_r0_12;
  float *extraout_r0_13;
  UIImage *extraout_r0_14;
  undefined4 extraout_r0_15;
  uint uVar31;
  UIPanelX *__this_00;
  UserState *__this_01;
  undefined4 extraout_r0_16;
  float *extraout_r0_17;
  undefined4 extraout_r0_18;
  undefined4 extraout_r0_19;
  undefined2 *puVar32;
  int *piVar33;
  InputController *pIVar34;
  InputInfo *pIVar35;
  UIControl *pUVar36;
  float extraout_r0_20;
  UnityEngine_GUILayoutEntry *pUVar37;
  Player *pPVar38;
  float extraout_r0_21;
  UIControlVisible *__this_02;
  Timer *pTVar39;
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
  undefined4 *puVar40;
  uint uVar41;
  void *pvVar42;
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
  longlong *plVar43;
  UIImage *pUVar44;
  byte *__this_03;
  UserStateUI *pUVar45;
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
  byte *pbStackY_850;
  undefined4 uStackY_84c;
  undefined4 uStackY_810;
  undefined4 uStackY_80c;
  undefined4 uStackY_808;
  Timer *pTStackY_804;
  UIImage *pUStackY_800;
  undefined4 *puStackY_7fc;
  int iStackY_7f8;
  undefined4 *puStackY_7f4;
  int iStackY_7f0;
  longlong lStackY_7ec;
  undefined8 uStackY_7e4;
  void *pvStackY_7dc;
  void *pvStackY_7d8;
  void *pvStackY_7d4;
  byte *pbStackY_7d0;
  undefined1 auStackY_7cc [32];
  undefined1 auStackY_7ac [32];
  void *pvStackY_78c;
  void *pvStackY_788;
  void *pvStackY_784;
  byte *pbStackY_780;
  undefined1 auStackY_77c [32];
  undefined1 auStackY_75c [32];
  UIImage UStackY_73c;
  undefined1 auStackY_6fc [16];
  undefined1 auStackY_6ec [16];
  void *pvStackY_6dc;
  undefined4 uStackY_6d8;
  void *pvStackY_6d4;
  void *pvStackY_6d0;
  void *pvStackY_6cc;
  byte *pbStackY_6c8;
  undefined1 auStackY_6c4 [12];
  byte *pbStackY_6b8;
  undefined1 auStackY_6b4 [16];
  undefined1 auStackY_6a4 [16];
  undefined1 auStackY_694 [16];
  void *pvStackY_684;
  undefined4 uStackY_680;
  longlong lStackY_67c;
  undefined8 uStackY_674;
  longlong lStackY_66c;
  void *pvStackY_664;
  byte *pbStackY_660;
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
  undefined8 uStackY_5d4;
  undefined4 uStackY_5cc;
  undefined4 *puStackY_5c8;
  undefined1 auStackY_5c4 [4];
  int iStackY_5c0;
  undefined *puStackY_5ac;
  undefined *puStackY_5a8;
  int *piStackY_5a4;
  undefined *puStackY_5a0;
  undefined1 *puStackY_59c;
  void *pvStackY_590;
  uint uStackY_58c;
  float fStackY_588;
  float fStackY_584;
  undefined8 uStackY_580;
  undefined8 uStackY_578;
  int aiStackY_534 [3];
  undefined4 *puStackY_528;
  int iStackY_524;
  undefined1 *****pppppuStackY_520;
  undefined4 uStackY_51c;
  undefined2 *puStackY_518;
  PlayerState *pPStackY_514;
  undefined *puStackY_510;
  undefined1 ****ppppuStackY_50c;
  undefined4 uStackY_508;
  UIImage *pUStackY_504;
  Weapon *pWStackY_500;
  undefined *puStackY_4fc;
  undefined1 ***pppuStackY_4f8;
  undefined4 uStackY_4f4;
  void *pvStack_4b8;
  uint uStack_4b4;
  float fStack_4b0;
  float fStack_4ac;
  undefined1 auStack_4a8 [32];
  undefined1 auStack_488 [32];
  longlong lStack_468;
  float fStack_460;
  float fStack_45c;
  float fStack_458;
  undefined4 *puStack_454;
  void *pvStack_450;
  float fStack_44c;
  void *pvStack_448;
  float fStack_444;
  undefined8 uStack_440;
  float *pfStack_430;
  UIImage *pUStack_42c;
  UIProps_UIPropsIcon *pUStack_428;
  UIImage *pUStack_424;
  Weapon *pWStack_420;
  float *pfStack_41c;
  undefined1 **ppuStack_418;
  undefined4 uStack_414;
  undefined1 auStack_3d0 [40];
  undefined1 auStack_3a8 [32];
  void *pvStack_388;
  float fStack_384;
  void *pvStack_380;
  float fStack_37c;
  undefined1 auStack_378 [56];
  void *pvStack_340;
  float fStack_33c;
  float fStack_338;
  undefined4 *puStack_334;
  UnityEngine_GameObject *pUStack_330;
  UnityEngine_GameObject *pUStack_32c;
  UnityEngine_Camera *pUStack_328;
  UnityEngine_Transform *pUStack_324;
  undefined8 uStack_320;
  UnityEngine_Transform *pUStack_310;
  UIImage *pUStack_30c;
  UIProps_UIPropsIcon *pUStack_308;
  longlong *plStack_304;
  Weapon *pWStack_300;
  UIImage *pUStack_2fc;
  undefined1 *puStack_2f8;
  undefined4 uStack_2f4;
  void *pvStack_2d8;
  undefined4 uStack_2d4;
  undefined1 auStack_2d0 [16];
  undefined1 auStack_2c0 [48];
  undefined1 auStack_290 [32];
  undefined1 auStack_270 [16];
  undefined1 auStack_260 [24];
  UnityEngine_Vector2 UStack_248;
  longlong lStack_240;
  UnityEngine_Camera *pUStack_238;
  UnityEngine_Transform *pUStack_234;
  longlong lStack_230;
  UnityEngine_Camera *pUStack_228;
  UnityEngine_Transform *pUStack_224;
  longlong lStack_220;
  UnityEngine_Camera *pUStack_218;
  UnityEngine_Transform *pUStack_214;
  longlong lStack_210;
  UnityEngine_Camera *pUStack_208;
  UnityEngine_Transform *pUStack_204;
  UnityEngine_Transform UStack_200;
  Timer *pTStack_1f0;
  float fStack_1ec;
  void *pvStack_1e8;
  longlong *plStack_1e4;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  longlong *plStack_1c0;
  int iStack_1bc;
  UIProps_UIPropsIcon *pUStack_1b8;
  longlong *plStack_1b4;
  UIImage *pUStack_1b0;
  UIImage *pUStack_1ac;
  int ****ppppiStack_1a8;
  undefined4 uStack_1a4;
  void *pvStack_188;
  undefined4 uStack_184;
  undefined1 auStack_180 [32];
  Timer *pTStack_160;
  float fStack_15c;
  void *pvStack_158;
  longlong *plStack_154;
  undefined1 auStack_150 [32];
  undefined1 auStack_130 [32];
  undefined1 auStack_110 [24];
  void *pvStack_f8;
  longlong *plStack_f4;
  longlong lStack_f0;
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
  int ***pppiStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  int iStack_44;
  UserStateUI *pUStack_40;
  int **ppiStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  BattleHUD *pBStack_2c;
  char *pcStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141e6cc == '\x01') {
    iVar18 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar18 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar18;
    cRam0141e6cc = '\x01';
  }
  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar16 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
  if (bVar16) {
    if (__this->joystickbgimg != (UIImage *)0x0) {
      UIControl::set_Visible((UIControl *)__this->joystickbgimg,true,(void *)0x0);
      pUVar19 = __this->shootjoystickbgimg;
      if (pUVar19 == (UIImage *)0x0) {
        func_0x00e899f0();
        goto LAB_0021c5cc;
      }
      goto LAB_0021c5d2;
    }
  }
  else {
LAB_0021c5cc:
    pUVar19 = __this->battleImg;
    if (pUVar19 != (UIImage *)0x0) {
LAB_0021c5d2:
      UIControl::set_Visible((UIControl *)pUVar19,true,(void *)0x0);
      if (__this->joystickImg != (UIImage *)0x0) {
        UIControl::set_Visible((UIControl *)__this->joystickImg,true,(void *)0x0);
        if (__this->shootjoystickInnerImg != (UIImage *)0x0) {
          UIControl::set_Visible((UIControl *)__this->shootjoystickInnerImg,true,(void *)0x0);
          if (__this->shootjoystickOuterImg != (UIImage *)0x0) {
            UIControl::set_Visible((UIControl *)__this->shootjoystickOuterImg,true,(void *)0x0);
            if (__this->shootjoystickImg != (UIImage *)0x0) {
              UIControl::set_Visible((UIControl *)__this->shootjoystickImg,true,(void *)0x0);
              if (__this->menuBtn != (UIClickButton *)0x0) {
                UIControl::set_Visible((UIControl *)__this->menuBtn,true,(void *)0x0);
                if ((__this->menuBtn != (UIClickButton *)0x0) &&
                   (UIControl::set_Enable((UIControl *)__this->menuBtn,true,(void *)0x0),
                   __this->swapWeapon != (UISliderItem *)0x0)) {
                  func_0x00e97d5c(&iStack_18,0xe);
                  (*(code *)*puStack_14)(iStack_18);
                  if (__this->useProps != (UIProps *)0x0) {
                    func_0x00e97d5c(&iStack_18,0xe);
                    (*(code *)*puStack_14)(iStack_18);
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
  iVar18 = func_0x00e899f0();
  uStack_1c = 0x21c655;
  pcStack_28 = &cRam0141e6cc;
  pUVar45 = (UserStateUI *)&cRam0141e6d0;
  pBStack_2c = __this;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e6d0 == '\0') {
    uVar20 = func_0x00e8e7f8(0xd);
    unaff_r6 = (UIImage *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8f1d0(0x506);
    *(undefined4 *)PTR_DAT_0127f1f0 = uVar20;
    uVar20 = func_0x00e8f1d0(0x507);
    cRam0141e6d0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1f4 = uVar20;
  }
  if (*(Player **)(iVar18 + 0xc) != (Player *)0x0) {
    iStack_30 = Player::get_Hp(*(Player **)(iVar18 + 0xc),(void *)0x0);
    unaff_r6 = (UIImage *)PTR_DAT_0127c318;
    pUVar45 = (UserStateUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_30);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar21 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f1f0,pUVar45,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar21,(void *)0x0);
    if (*(Player **)(iVar18 + 0xc) != (Player *)0x0) {
      iStack_34 = Player::get_MaxHp(*(Player **)(iVar18 + 0xc),(void *)0x0);
      pvVar22 = (void *)func_0x00e91990(unaff_r6->klass,&iStack_34);
      pSVar21 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f1f4,pvVar22,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar21,(void *)0x0);
      pUVar45 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (*(Player **)(iVar18 + 0xc) != (Player *)0x0) {
        unaff_r6 = (UIImage *)Player::get_Hp(*(Player **)(iVar18 + 0xc),(void *)0x0);
        if ((*(Player **)(iVar18 + 0xc) != (Player *)0x0) &&
           (iVar23 = Player::get_MaxHp(*(Player **)(iVar18 + 0xc),(void *)0x0),
           pUVar45 != (UserStateUI *)0x0)) {
          UserStateUI::SetHpandMaxHp(pUVar45,(int)unaff_r6,iVar23,(void *)0x0);
          return;
        }
      }
    }
  }
  iVar23 = func_0x00e899f0();
  uStack_38 = 0x21c797;
  iStack_44 = iVar18;
  pUStack_40 = pUVar45;
  ppiStack_3c = &piStack_20;
  if (*(UserState **)(iVar23 + 0x10) != (UserState *)0x0) {
    pvVar22 = UserState::GetBattleWeapons(*(UserState **)(iVar23 + 0x10),(void *)0x0);
    if ((*(Player **)(iVar23 + 0xc) != (Player *)0x0) &&
       (pWVar24 = Player::GetWeapon(*(Player **)(iVar23 + 0xc),(void *)0x0), pvVar22 != (void *)0x0)
       ) {
      func_0x00e97d5c(&uStack_4c,0x1c,pvVar22);
      iVar18 = (*(code *)*puStack_48)(uStack_4c,pWVar24);
      pUVar45 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar45 != (UserStateUI *)0x0) {
        UserStateUI::SetWeaponList(pUVar45,pvVar22,(void *)0x0);
        pUVar45 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar45 != (UserStateUI *)0x0) {
          UserStateUI::SetWeaponIndex(pUVar45,iVar18,(void *)0x0);
          return;
        }
      }
    }
  }
  iVar18 = func_0x00e899f0();
  uStack_50 = 0x21c7fd;
  pppiStack_54 = &ppiStack_3c;
  if (cRam0141e6d4 == '\0') {
    uVar20 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar20;
    cRam0141e6d4 = '\x01';
  }
  pTVar39 = (Timer *)0x0;
  fVar54 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar22 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  plVar87 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  plVar43 = &lStack_d0;
  lStack_c0 = (ulonglong)(uint)fVar54 << 0x20;
  plStack_b4 = plVar87;
  pvStack_b8 = pvVar22;
  lStack_e0 = (ulonglong)(uint)fVar54 << 0x20;
  plStack_d4 = plVar87;
  pvStack_d8 = pvVar22;
  lStack_f0 = (ulonglong)(uint)fVar54 << 0x20;
  plStack_e4 = plVar87;
  pvStack_e8 = pvVar22;
  auStack_110._16_8_ = (ulonglong)(uint)fVar54 << 0x20;
  plStack_f4 = plVar87;
  pvStack_f8 = pvVar22;
  lStack_b0 = (ulonglong)(uint)fVar54 << 0x20;
  plStack_a4 = plVar87;
  pvStack_a8 = pvVar22;
  lStack_d0 = (ulonglong)(uint)fVar54 << 0x20;
  plStack_c4 = plVar87;
  pvStack_c8 = pvVar22;
  pRVar25 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar25 != (Res2DManager *)0x0) {
    unaff_r6 = pRVar25->vUI;
  }
  pUVar19 = (UIImage *)&cRam0141e6d4;
  plVar50 = &lStack_b0;
  uVar55 = unaff_d11;
  if (pRVar25 != (Res2DManager *)0x0 && unaff_r6 != (UIImage *)0x0) {
    if (unaff_r6->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(Player **)(iVar18 + 0xc) != (Player *)0x0) {
      pUVar19 = *(UIImage **)(iVar18 + 0x48);
      unaff_r6 = (UIImage *)(unaff_r6->m_Rect).m_XMin;
      pWVar24 = Player::GetWeapon(*(Player **)(iVar18 + 0xc),(void *)0x0);
      if (pWVar24 != (Weapon *)0x0) {
        unaff_r11 = (UIProps_UIPropsIcon *)0x0;
        iVar23 = Weapon::get_AimID(pWVar24,(void *)0x0);
        if (pUVar19 != (UIImage *)0x0) {
          UIImage::SetTexture(pUVar19,(UnitUI *)unaff_r6,2,iVar23,(void *)0x0);
          pUVar46 = *(UIImage **)(iVar18 + 0x48);
          pUVar19 = (UIImage *)0x0;
          if (pUVar46 != (UIImage *)0x0) {
            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
            UVar57 = UIImage::GetObjectRect((UIImage *)auStack_110,pUVar46);
            UIImage::set_Rect(pUVar46,UVar57,(void *)auStack_110._0_4_);
            puVar49 = PTR_DAT_0127ccd8;
            pUVar46 = *(UIImage **)(iVar18 + 0x48);
            iVar23 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar23 + 0xad) & 1) == 0) || (*(int *)(iVar23 + 0x60) != 0)) {
              pUVar44 = pUVar46;
            }
            else {
              func_0x00e97f1c();
              pUVar44 = *(UIImage **)(iVar18 + 0x48);
              iVar23 = *(int *)puVar49;
            }
            pUVar19 = pUVar46;
            unaff_r6 = (UIImage *)puVar49;
            if (pUVar44 != (UIImage *)0x0) {
              unaff_d10._0_4_ = *(int *)(*(int *)(iVar23 + 0x50) + 8);
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_130 + 0x10),pUVar44);
              lStack_b0 = auStack_130._16_8_;
              pvStack_a8 = (void *)auStack_130._24_4_;
              plStack_a4 = (longlong *)auStack_130._28_4_;
              UnityEngine.Rect::get_width(UVar57,&lStack_b0);
              unaff_r11 = extraout_r0;
              if (*(void **)(iVar18 + 0x48) != (void *)0x0) {
                uVar55._4_4_ = SUB84(unaff_d11,4);
                uVar55._0_4_ = *(WeaponConfig **)(*(int *)(*(int *)puVar49 + 0x50) + 0xc);
                UVar57 = UIImage::get_Rect((UIImage *)auStack_130,*(void **)(iVar18 + 0x48));
                lStack_c0 = auStack_130._0_8_;
                pvStack_b8 = (void *)auStack_130._8_4_;
                plStack_b4 = (longlong *)auStack_130._12_4_;
                UnityEngine.Rect::get_height(UVar57,&lStack_c0);
                pUVar19 = extraout_r0_00;
                if (*(void **)(iVar18 + 0x48) != (void *)0x0) {
                  unaff_r6 = (UIImage *)(auStack_150 + 0x10);
                  UVar57 = UIImage::get_Rect(unaff_r6,*(void **)(iVar18 + 0x48));
                  lStack_d0 = auStack_150._16_8_;
                  pvStack_c8 = (void *)auStack_150._24_4_;
                  plStack_c4 = (longlong *)auStack_150._28_4_;
                  UnityEngine.Rect::get_width(UVar57,plVar43);
                  plVar43 = extraout_r0_01;
                  plVar50 = (longlong *)0x0;
                  if (*(void **)(iVar18 + 0x48) != (void *)0x0) {
                    unaff_r11 = (UIProps_UIPropsIcon *)auStack_150;
                    UIImage::get_Rect((UIImage *)unaff_r11,*(void **)(iVar18 + 0x48));
                    uVar93 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),0x3f0000003f000000,2,
                                             0x20);
                    uVar94 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
                    uVar95 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                             0x3f0000003f000000,2,0x20);
                    uVar92 = FloatVectorMult(uVar55,0x3f0000003f000000,2,0x20);
                    UVar57._0_8_ = FloatVectorSub(uVar94,uVar93,2,0x20);
                    UVar57._8_8_ = FloatVectorSub(uVar92,uVar95,2,0x20);
                    lStack_e0 = auStack_150._0_8_;
                    pvStack_d8 = (void *)auStack_150._8_4_;
                    plStack_d4 = (longlong *)auStack_150._12_4_;
                    pUVar19 = (UIImage *)UVar57._0_8_;
                    unaff_r6 = (UIImage *)UVar57._8_8_;
                    __this_05.m_XMin = UnityEngine.Rect::get_height(UVar57,&lStack_e0);
                    __this_05.m_YMin = (float)extraout_var._0_4_;
                    __this_05.m_Width = (float)extraout_var._4_4_;
                    __this_05.m_Height = (float)extraout_var._8_4_;
                    pTStack_160 = pTVar39;
                    fStack_15c = fVar54;
                    pvStack_158 = pvVar22;
                    plStack_154 = plVar87;
                    UnityEngine.Rect::_ctor
                              (__this_05,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),
                               (float)extraout_d3,(float)((ulonglong)extraout_d3 >> 0x20),
                               &pTStack_160);
                    plVar15 = plStack_154;
                    if (pUVar46 != (UIImage *)0x0) {
                      UIImage::set_Rect(pUVar46,__this_05,pTStack_160);
                      unaff_r6 = (UIImage *)(auStack_110 + 0x10);
                      plVar43 = &lStack_f0;
                      plVar50 = plVar15;
                      if (*(void **)(iVar18 + 0x48) != (void *)0x0) {
                        pUVar19 = (UIImage *)(auStack_180 + 0x10);
                        plVar50 = (longlong *)0x0;
                        UVar57 = UIImage::get_Rect(pUVar19,*(void **)(iVar18 + 0x48));
                        lStack_f0 = auStack_180._16_8_;
                        pvStack_e8 = (void *)auStack_180._24_4_;
                        plStack_e4 = (longlong *)auStack_180._28_4_;
                        UnityEngine.Rect::get_width(UVar57,plVar43);
                        *(undefined4 *)(iVar18 + 0x50) = extraout_r0_02;
                        if (*(void **)(iVar18 + 0x48) != (void *)0x0) {
                          UVar57 = UIImage::get_Rect((UIImage *)auStack_180,
                                                     *(void **)(iVar18 + 0x48));
                          auStack_110._16_8_ = auStack_180._0_8_;
                          pvStack_f8 = (void *)auStack_180._8_4_;
                          plStack_f4 = (longlong *)auStack_180._12_4_;
                          UnityEngine.Rect::get_height(UVar57,unaff_r6);
                          *(undefined4 *)(iVar18 + 0x54) = extraout_r0_03;
                          auVar58._0_4_ = *(undefined4 *)(iVar18 + 0x50);
                          auVar58._4_12_ = extraout_var_00;
                          uVar92 = FPToFixed(CONCAT44(extraout_r0_03,extraout_r0_03),0,0,3,0x20);
                          uVar93 = FPToFixed(auVar58._0_8_,0,0,3,0x20);
                          pUVar19 = *(UIImage **)(iVar18 + 0x48);
                          uStack_184 = 0;
                          UVar68._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar92,0,0,0,0x20);
                          pvStack_188 = (void *)0x0;
                          UVar68._8_8_ = FixedToFP(uVar93,0,0,0,0x20);
                          UnityEngine.Vector2::_ctor
                                    (UVar68._0_8_,(float)UVar68._8_8_,
                                     (float)((ulonglong)UVar68._8_8_ >> 0x20),&pvStack_188);
                          if (pUVar19 != (UIImage *)0x0) {
                            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
                            UIImage::SetSize(pUVar19,UVar68._0_8_,pvStack_188);
                            if (*(UIImage **)(iVar18 + 0x48) != (UIImage *)0x0) {
                              UIImage::SetColor(*(UIImage **)(iVar18 + 0x48),UVar68,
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
  uStack_1a4 = 0x21cb01;
  pTStack_1f0 = pTVar39;
  fStack_1ec = fVar54;
  pvStack_1e8 = pvVar22;
  plStack_1e4 = plVar87;
  uStack_1e0 = unaff_d10;
  uStack_1d8 = uVar55;
  plStack_1c0 = plVar50;
  iStack_1bc = iVar18;
  pUStack_1b8 = unaff_r11;
  plStack_1b4 = plVar43;
  pUStack_1b0 = pUVar19;
  pUStack_1ac = unaff_r6;
  ppppiStack_1a8 = &pppiStack_54;
  if (cRam0141e6d8 == '\0') {
    uVar20 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar20;
    cRam0141e6d8 = '\x01';
  }
  pUVar83 = (UnityEngine_GameObject *)0x0;
  pUVar84 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar85 = *(UnityEngine_Camera **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar88 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  plVar43 = &lStack_220;
  lStack_210 = ZEXT48(pUVar84) << 0x20;
  pUStack_204 = pUVar88;
  pUStack_208 = pUVar85;
  lStack_230 = ZEXT48(pUVar84) << 0x20;
  pUStack_224 = pUVar88;
  pUStack_228 = pUVar85;
  lStack_240 = ZEXT48(pUVar84) << 0x20;
  pUStack_234 = pUVar88;
  pUStack_238 = pUVar85;
  auStack_260._16_8_ = ZEXT48(pUVar84) << 0x20;
  UStack_248.y = (float)pUVar88;
  UStack_248.x = (float)pUVar85;
  UStack_200._0_8_ = ZEXT48(pUVar84) << 0x20;
  UStack_200.m_UnityRuntimeReferenceData.cachedPtr = pUVar88;
  UStack_200.m_UnityRuntimeReferenceData.instanceID = (int)pUVar85;
  lStack_220 = ZEXT48(pUVar84) << 0x20;
  pUStack_214 = pUVar88;
  pUStack_218 = pUVar85;
  pRVar25 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar25 != (Res2DManager *)0x0) {
    unaff_r6 = pRVar25->vUI;
  }
  pWVar24 = (Weapon *)&cRam0141e6d8;
  pUVar51 = &UStack_200;
  if (pRVar25 != (Res2DManager *)0x0 && unaff_r6 != (UIImage *)0x0) {
    if (unaff_r6->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((Player *)pUVar46->m_Id != (Player *)0x0) {
      pWVar24 = (Weapon *)pUVar46[1].m_Rect.m_XMin;
      unaff_r6 = (UIImage *)(unaff_r6->m_Rect).m_XMin;
      pWVar26 = Player::GetWeapon((Player *)pUVar46->m_Id,(void *)0x0);
      if (pWVar26 != (Weapon *)0x0) {
        unaff_r11 = (UIProps_UIPropsIcon *)0x0;
        iVar18 = Weapon::get_AimID(pWVar26,(void *)0x0);
        if (pWVar24 != (Weapon *)0x0) {
          UIImage::SetTexture((UIImage *)pWVar24,(UnitUI *)unaff_r6,2,iVar18,(void *)0x0);
          pUVar19 = (UIImage *)pUVar46[1].m_Rect.m_XMin;
          pWVar24 = (Weapon *)0x0;
          if (pUVar19 != (UIImage *)0x0) {
            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
            UVar57 = UIImage::GetObjectRect((UIImage *)(auStack_270 + 0x10),pUVar19);
            UIImage::set_Rect(pUVar19,UVar57,(void *)auStack_260._0_4_);
            puVar49 = PTR_DAT_0127ccd8;
            pWVar26 = (Weapon *)pUVar46[1].m_Rect.m_XMin;
            iVar18 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar18 + 0xad) & 1) == 0) || (*(int *)(iVar18 + 0x60) != 0)) {
              pWVar30 = pWVar26;
            }
            else {
              func_0x00e97f1c();
              pWVar30 = (Weapon *)pUVar46[1].m_Rect.m_XMin;
              iVar18 = *(int *)puVar49;
            }
            pWVar24 = pWVar26;
            unaff_r6 = (UIImage *)puVar49;
            if (pWVar30 != (Weapon *)0x0) {
              unaff_d10._0_4_ = *(int *)(*(int *)(iVar18 + 0x50) + 8);
              UVar57 = UIImage::get_Rect((UIImage *)auStack_270,pWVar30);
              UStack_200.klass = (void *)auStack_270._0_4_;
              UStack_200.monitor = (void *)auStack_270._4_4_;
              UStack_200.m_UnityRuntimeReferenceData.instanceID = auStack_270._8_4_;
              UStack_200.m_UnityRuntimeReferenceData.cachedPtr = (void *)auStack_270._12_4_;
              UnityEngine.Rect::get_width(UVar57,&UStack_200);
              pvVar22 = (void *)pUVar46[1].m_Rect.m_XMin;
              unaff_r11 = extraout_r0_04;
              if (pvVar22 != (void *)0x0) {
                uVar55._0_4_ = *(WeaponConfig **)(*(int *)(*(int *)puVar49 + 0x50) + 0xc);
                UVar57 = UIImage::get_Rect((UIImage *)(auStack_290 + 0x10),pvVar22);
                lStack_210 = auStack_290._16_8_;
                pUStack_208 = (UnityEngine_Camera *)auStack_290._24_4_;
                pUStack_204 = (UnityEngine_Transform *)auStack_290._28_4_;
                UnityEngine.Rect::get_height(UVar57,&lStack_210);
                pvVar22 = (void *)pUVar46[1].m_Rect.m_XMin;
                pWVar24 = extraout_r0_05;
                if (pvVar22 != (void *)0x0) {
                  unaff_r6 = (UIImage *)auStack_290;
                  UVar57 = UIImage::get_Rect(unaff_r6,pvVar22);
                  lStack_220 = auStack_290._0_8_;
                  pUStack_218 = (UnityEngine_Camera *)auStack_290._8_4_;
                  pUStack_214 = (UnityEngine_Transform *)auStack_290._12_4_;
                  UnityEngine.Rect::get_width(UVar57,plVar43);
                  pvVar22 = (void *)pUVar46[1].m_Rect.m_XMin;
                  plVar43 = extraout_r0_06;
                  pUVar51 = (UnityEngine_Transform *)0x0;
                  if (pvVar22 != (void *)0x0) {
                    unaff_r11 = (UIProps_UIPropsIcon *)(auStack_2c0 + 0x20);
                    UIImage::get_Rect((UIImage *)unaff_r11,pvVar22);
                    uVar93 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),
                                             0x3f0000003f000000,2,0x20);
                    uVar94 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
                    uVar95 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),
                                             0x3f0000003f000000,2,0x20);
                    uVar92 = FloatVectorMult(uVar55,0x3f0000003f000000,2,0x20);
                    __this_06._0_8_ = FloatVectorSub(uVar94,uVar93,2,0x20);
                    __this_06._8_8_ = FloatVectorSub(uVar92,uVar95,2,0x20);
                    lStack_230 = auStack_2c0._32_8_;
                    pUStack_228 = (UnityEngine_Camera *)auStack_2c0._40_4_;
                    pUStack_224 = (UnityEngine_Transform *)auStack_2c0._44_4_;
                    pWVar24 = (Weapon *)__this_06._0_8_;
                    unaff_r6 = (UIImage *)__this_06._8_8_;
                    __this_07.m_XMin = UnityEngine.Rect::get_height(__this_06,&lStack_230);
                    __this_07.m_YMin = (float)extraout_var_01._0_4_;
                    __this_07.m_Width = (float)extraout_var_01._4_4_;
                    __this_07.m_Height = (float)extraout_var_01._8_4_;
                    auStack_2c0._16_4_ = pUVar83;
                    auStack_2c0._20_4_ = pUVar84;
                    auStack_2c0._24_4_ = pUVar85;
                    auStack_2c0._28_4_ = pUVar88;
                    UnityEngine.Rect::_ctor
                              (__this_07,(float)extraout_d2_00,
                               (float)((ulonglong)extraout_d2_00 >> 0x20),(float)extraout_d3_00,
                               (float)((ulonglong)extraout_d3_00 >> 0x20),auStack_2c0 + 0x10);
                    uVar20 = auStack_2c0._28_4_;
                    if (pWVar26 != (Weapon *)0x0) {
                      UIImage::set_Rect((UIImage *)pWVar26,__this_07,(void *)auStack_2c0._16_4_);
                      pvVar22 = (void *)pUVar46[1].m_Rect.m_XMin;
                      unaff_r6 = (UIImage *)(auStack_260 + 0x10);
                      plVar43 = &lStack_240;
                      pUVar51 = (UnityEngine_Transform *)uVar20;
                      if (pvVar22 != (void *)0x0) {
                        pWVar24 = (Weapon *)auStack_2c0;
                        pUVar51 = (UnityEngine_Transform *)0x0;
                        UVar57 = UIImage::get_Rect((UIImage *)pWVar24,pvVar22);
                        lStack_240 = auStack_2c0._0_8_;
                        pUStack_238._0_1_ = (bool)auStack_2c0[8];
                        pUStack_238._1_3_ = auStack_2c0._9_3_;
                        pUStack_234 = (UnityEngine_Transform *)auStack_2c0._12_4_;
                        UnityEngine.Rect::get_width(UVar57,plVar43);
                        pUVar46[1].m_Rect.m_YMin = extraout_r0_07;
                        pvVar22 = (void *)pUVar46[1].m_Rect.m_XMin;
                        if (pvVar22 != (void *)0x0) {
                          UVar57 = UIImage::get_Rect((UIImage *)auStack_2d0,pvVar22);
                          auStack_260._16_8_ = auStack_2d0._0_8_;
                          UStack_248.x = (float)auStack_2d0._8_4_;
                          UStack_248.y = (float)auStack_2d0._12_4_;
                          UnityEngine.Rect::get_height(UVar57,unaff_r6);
                          pUVar46[1].m_Rect.m_Width = extraout_r0_08;
                          auVar59._4_12_ = extraout_var_02;
                          auVar59._0_4_ = 0x3f99999a;
                          auVar60._12_4_ = extraout_var_02._8_4_;
                          auVar60._0_8_ = auVar59._0_8_;
                          auVar60._8_4_ = pUVar46[1].m_Rect.m_YMin;
                          uVar92 = FloatVectorMult(CONCAT44(extraout_r0_08,extraout_r0_08),
                                                   auVar60._0_8_,2,0x20);
                          pWVar24 = (Weapon *)pUVar46[1].m_Rect.m_XMin;
                          uVar93 = FloatVectorMult(auVar60._8_8_,auVar60._0_8_,2,0x20);
                          uStack_2d4 = 0;
                          pvStack_2d8 = (void *)0x0;
                          uVar92 = FPToFixed(uVar92,0,0,3,0x20);
                          uVar93 = FPToFixed(uVar93,0,0,3,0x20);
                          color._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar92,0,0,0,0x20);
                          color._8_8_ = FixedToFP(uVar93,0,0,0,0x20);
                          UnityEngine.Vector2::_ctor
                                    (color._0_8_,(float)color._8_8_,
                                     (float)((ulonglong)color._8_8_ >> 0x20),&pvStack_2d8);
                          if (pWVar24 != (Weapon *)0x0) {
                            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
                            UIImage::SetSize((UIImage *)pWVar24,color._0_8_,pvStack_2d8);
                            pUVar19 = (UIImage *)pUVar46[1].m_Rect.m_XMin;
                            if (pUVar19 != (UIImage *)0x0) {
                              UIImage::SetColor(pUVar19,color,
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
  pfVar27 = (float *)func_0x00e899f0();
  puStack_2f8 = (undefined1 *)((int)&UStack_248.y + 3);
  uStack_2f4 = 0x21ce11;
  pUVar19 = (UIImage *)&cRam0141e6dc;
  pUStack_330 = pUVar83;
  pUStack_32c = pUVar84;
  pUStack_328 = pUVar85;
  pUStack_324 = pUVar88;
  uStack_320 = unaff_d10;
  pUStack_310 = pUVar51;
  pUStack_30c = pUVar46;
  pUStack_308 = unaff_r11;
  plStack_304 = plVar43;
  pWStack_300 = pWVar24;
  pUStack_2fc = unaff_r6;
  if (cRam0141e6dc == '\0') {
    uVar20 = func_0x00e8e7f8(0x3d2,(WeaponConfig *)unaff_d11);
    *(undefined4 *)PTR_DAT_0127efb0 = uVar20;
    uVar20 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar20;
    cRam0141e6dc = '\x01';
  }
  pvVar22 = (void *)0x0;
  fVar54 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar91 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar89 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pfVar29 = (float *)(auStack_378 + 0x30);
  auStack_378._32_8_ = (ulonglong)(uint)fVar54 << 0x20;
  auStack_378._44_4_ = fVar89;
  auStack_378._40_4_ = pvVar91;
  auStack_378._16_8_ = (ulonglong)(uint)fVar54 << 0x20;
  auStack_378._28_4_ = fVar89;
  auStack_378._24_4_ = pvVar91;
  auStack_378._48_8_ = (ulonglong)(uint)fVar54 << 0x20;
  fStack_33c = fVar89;
  pvStack_340 = pvVar91;
  pRVar25 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar25 != (Res2DManager *)0x0) {
    pUVar19 = pRVar25->vUI;
  }
  method_01 = pfVar27;
  if (pRVar25 != (Res2DManager *)0x0 && pUVar19 != (UIImage *)0x0) {
    if ((Frame *)pUVar19->m_Id == (Frame *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pWVar26 = (Weapon *)(pUVar19->m_Rect).m_XMin;
    pRVar25 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar25 != (Res2DManager *)0x0) {
      pUVar19 = pRVar25->vUI;
    }
    pWVar24 = pWVar26;
    if (pRVar25 != (Res2DManager *)0x0 && pUVar19 != (UIImage *)0x0) {
      if ((Frame *)pUVar19->m_Id < (Frame *)0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pWVar26 != (Weapon *)0x0) {
        pUVar28 = (UnitUI *)pUVar19[1].m_ClipRect.m_XMin;
        UVar57 = UnitUI::GetModulePositionRect
                           ((UnitUI *)auStack_378,(int)pWVar26,0,(uint)*(byte *)(pfVar27 + 0x1d),
                            (void *)0x10);
        auStack_378._48_8_ = auStack_378._0_8_;
        pvStack_340 = (void *)auStack_378._8_4_;
        fStack_33c = (float)auStack_378._12_4_;
        pUVar19 = (UIImage *)auStack_378;
        if ((UIProps *)pfVar27[0x10] != (UIProps *)0x0) {
          UIProps::Clear((UIProps *)pfVar27[0x10],(void *)0x0);
          if ((Player *)pfVar27[3] != (Player *)0x0) {
            pfVar29 = (float *)Player::GetItemsCount((Player *)pfVar27[3],(void *)0x0);
            method_00 = auStack_378 + 0x30;
            __this_08.m_XMin = UnityEngine.Rect::get_x(UVar57,method_00);
            __this_08.m_YMin = (float)extraout_var_03._0_4_;
            __this_08.m_Width = (float)extraout_var_03._4_4_;
            __this_08.m_Height = (float)extraout_var_03._8_4_;
            __this_09.m_XMin = UnityEngine.Rect::get_width(__this_08,method_00);
            __this_09.m_YMin = (float)extraout_var_04._0_4_;
            __this_09.m_Width = (float)extraout_var_04._4_4_;
            __this_09.m_Height = (float)extraout_var_04._8_4_;
            UnityEngine.Rect::get_width(__this_09,method_00);
            pUVar19 = extraout_r0_10;
            pWVar24 = extraout_r0_11;
            pUVar46 = extraout_r0_09;
            if (((UserState *)pfVar27[4] != (UserState *)0x0) &&
               (pWVar30 = UserState::GetBagPosition((UserState *)pfVar27[4],(void *)0x0),
               puVar14 = PTR_DAT_0127efb0, puVar49 = PTR_DAT_0127d3a0, pUVar19 = extraout_r0_10,
               pWVar24 = extraout_r0_11, pUVar46 = extraout_r0_09, pWVar30 != (Weapon *)0x0)) {
              uVar93 = FixedToFP(CONCAT44(pfVar29,pfVar29),0,0,0,0x20);
              uVar92 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),0x3f0000003f000000,2,
                                       0x20);
              uVar93 = FloatVectorMult(uVar93,CONCAT44(extraout_r0_11,extraout_r0_11),2,0x20);
              uVar92 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),uVar92,2);
              uVar93 = FloatVectorMult(uVar93,0x3f0000003f000000,2,0x20);
              pUVar44 = (UIImage *)0x0;
              unaff_d10 = FloatVectorSub(uVar92,uVar93,2,0x20);
              pUVar46 = extraout_r0_09;
              do {
                method_01 = (float *)0x0;
                if ((int)pWVar30->lastAttackTime <= (int)pUVar44) {
                  return;
                }
                if ((UIImage *)pWVar30->lastAttackTime <= pUVar44) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (0x50 < (int)(&((UnityEngine_Rect *)&pWVar30->hitParticles)->m_XMin)
                                [(int)pUVar44]) {
                  unaff_r11 = (UIProps_UIPropsIcon *)func_0x00e919f4(*(undefined4 *)puVar14);
                  UIProps.UIPropsIcon::_ctor(unaff_r11,(void *)0x0);
                  pUVar19 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar49);
                  __this_10.m_YMin = (float)extraout_var_05._0_4_;
                  __this_10.m_Width = (float)extraout_var_05._4_4_;
                  __this_10.m_Height = (float)extraout_var_05._8_4_;
                  __this_10.m_XMin = extraout_s0;
                  UIImage::_ctor(pUVar19,(void *)0x0);
                  if (unaff_r11 != (UIProps_UIPropsIcon *)0x0) {
                    unaff_r11->m_background = pUVar19;
                  }
                  pWVar24 = pWVar30;
                  pfVar29 = pfVar27;
                  if (unaff_r11 == (UIProps_UIPropsIcon *)0x0 || pUVar19 == (UIImage *)0x0) break;
                  UIImage::AddObject(pUVar19,(UnitUI *)pWVar26,(uint)*(byte *)(pfVar27 + 0x1d),0x10,
                                     (void *)0x0);
                  pUVar19 = (UIImage *)(auStack_378 + 0x30);
                  pUVar47 = unaff_r11->m_background;
                  __this_11.m_XMin = UnityEngine.Rect::get_y(__this_10,pUVar19);
                  __this_11.m_YMin = (float)extraout_var_06._0_4_;
                  __this_11.m_Width = (float)extraout_var_06._4_4_;
                  __this_11.m_Height = (float)extraout_var_06._8_4_;
                  __this_12.m_XMin = UnityEngine.Rect::get_width(__this_11,pUVar19);
                  __this_12.m_YMin = (float)extraout_var_07._0_4_;
                  __this_12.m_Width = (float)extraout_var_07._4_4_;
                  __this_12.m_Height = (float)extraout_var_07._8_4_;
                  __this_13.m_XMin = UnityEngine.Rect::get_height(__this_12,pUVar19);
                  __this_13.m_YMin = (float)extraout_var_08._0_4_;
                  __this_13.m_Width = (float)extraout_var_08._4_4_;
                  __this_13.m_Height = (float)extraout_var_08._8_4_;
                  pvStack_388 = pvVar22;
                  fStack_384 = fVar54;
                  pvStack_380 = pvVar91;
                  fStack_37c = fVar89;
                  UnityEngine.Rect::_ctor
                            (__this_13,(float)extraout_d2_01,
                             (float)((ulonglong)extraout_d2_01 >> 0x20),(float)extraout_d3_01,
                             (float)((ulonglong)extraout_d3_01 >> 0x20),&pvStack_388);
                  pWVar24 = (Weapon *)0x0;
                  method_01 = extraout_r0_12;
                  pfVar29 = extraout_r0_13;
                  pUVar46 = (UIImage *)0x0;
                  if (pUVar47 == (UIImage *)0x0) break;
                  UIImage::set_Rect(pUVar47,__this_13,pvStack_388);
                  pWVar24 = (Weapon *)func_0x00e919f4(*(undefined4 *)puVar49);
                  UIImage::_ctor((UIImage *)pWVar24,(void *)0x0);
                  method_01 = (float *)0x0;
                  unaff_r11->m_propsIcon = (UIImage *)pWVar24;
                  if ((UIImage *)pWVar30->lastAttackTime <= pUVar44) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  pUVar19 = pUVar44;
                  pfVar29 = pfVar27;
                  if (pWVar24 == (Weapon *)0x0) break;
                  UIImage::AddObject((UIImage *)pWVar24,pUVar28,1,
                                     (int)(&((UnityEngine_Rect *)&pWVar30->hitParticles)->m_XMin)
                                          [(int)pUVar44] + -0x52,(void *)0x0);
                  pUVar46 = pUVar44;
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  pUVar19 = unaff_r11->m_propsIcon;
                  UVar57 = UIImage::get_Rect((UIImage *)(auStack_3a8 + 0x10),unaff_r11->m_background
                                            );
                  if (pUVar19 == (UIImage *)0x0) break;
                  UIImage::set_Rect(pUVar19,UVar57,(void *)auStack_3a8._16_4_);
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  pWVar24 = (Weapon *)unaff_r11->m_propsIcon;
                  UVar57 = UIImage::get_Rect((UIImage *)auStack_3a8,unaff_r11->m_background);
                  auStack_378._32_8_ = auStack_3a8._0_8_;
                  auStack_378._40_8_ = auStack_3a8._8_8_;
                  UnityEngine.Rect::get_width(UVar57,auStack_378 + 0x20);
                  pUVar19 = extraout_r0_14;
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  UVar57 = UIImage::get_Rect((UIImage *)(auStack_3d0 + 0x18),unaff_r11->m_background
                                            );
                  auStack_378._16_8_ = auStack_3d0._24_8_;
                  auStack_378._24_8_ = auStack_3d0._32_8_;
                  auVar61._0_4_ = UnityEngine.Rect::get_height(UVar57,auStack_378 + 0x10);
                  auVar61._4_12_ = extraout_var_09;
                  method_01 = (float *)0x0;
                  auStack_3d0._20_4_ = 0.0;
                  auStack_3d0._16_4_ = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar61._0_8_,extraout_var_09._4_4_,extraout_var_09._8_4_,
                             auStack_3d0 + 0x10);
                  pUVar19 = extraout_r0_14;
                  if (pWVar24 == (Weapon *)0x0) break;
                  UIImage::SetSize((UIImage *)pWVar24,auVar61._0_8_,(void *)auStack_3d0._16_4_);
                  pUVar19 = pUVar44;
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  UVar57 = UIImage::get_Rect((UIImage *)auStack_3d0,unaff_r11->m_background);
                  UIProps.UIPropsIcon::set_Rect(unaff_r11,UVar57,(void *)auStack_3d0._0_4_);
                  UIControl::set_Visible((UIControl *)unaff_r11,true,(void *)0x0);
                  UIControl::set_Enable((UIControl *)unaff_r11,true,(void *)0x0);
                  UIControl::set_Id((UIControl *)unaff_r11,(int)pUVar44,(void *)0x0);
                  if (pfVar27[0x10] == 0.0) break;
                  func_0x00e97d5c(&fStack_338,0x11);
                  __this_14.m_XMin = (float)(*(code *)*puStack_334)(fStack_338,unaff_r11);
                  __this_14.m_YMin = (float)extraout_var_10._0_4_;
                  __this_14.m_Width = (float)extraout_var_10._4_4_;
                  __this_14.m_Height = (float)extraout_var_10._8_4_;
                  UnityEngine.Rect::get_width(__this_14,auStack_378 + 0x30);
                  unaff_d10 = FloatVectorAdd(unaff_d10,CONCAT44(extraout_r0_15,extraout_r0_15),2);
                }
                pUVar44 = (UIImage *)((int)&pUVar44->klass + 1);
              } while( true );
            }
          }
        }
      }
    }
  }
  pUVar47 = (UIImage *)func_0x00e899f0();
  uStack_414 = 0x21d1c3;
  pUVar44 = (UIImage *)&cRam0141e6e0;
  pvStack_450 = pvVar22;
  fStack_44c = fVar54;
  pvStack_448 = pvVar91;
  fStack_444 = fVar89;
  uStack_440 = unaff_d10;
  pfStack_430 = pfVar29;
  pUStack_42c = pUVar46;
  pUStack_428 = unaff_r11;
  pUStack_424 = pUVar19;
  pWStack_420 = pWVar24;
  pfStack_41c = method_01;
  ppuStack_418 = &puStack_2f8;
  if (cRam0141e6e0 == '\0') {
    uVar20 = func_0x00e8e7f8(0x3d3);
    *(undefined4 *)PTR_DAT_0127ef88 = uVar20;
    uVar20 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar20;
    uVar20 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar20;
    cRam0141e6e0 = '\x01';
  }
  pvVar22 = (void *)0x0;
  uVar41 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fVar54 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar89 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_468 = (ulonglong)uVar41 << 0x20;
  fStack_45c = fVar89;
  fStack_460 = fVar54;
  pRVar25 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar25 != (Res2DManager *)0x0) {
    pUVar44 = pRVar25->vUI;
  }
  if (pRVar25 != (Res2DManager *)0x0 && pUVar44 != (UIImage *)0x0) {
    if (pUVar44->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pWVar26 = (Weapon *)(pUVar44->m_Rect).m_XMin;
    pRVar25 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar25 != (Res2DManager *)0x0) {
      pUVar44 = pRVar25->vUI;
    }
    pWVar24 = pWVar26;
    if (pRVar25 != (Res2DManager *)0x0 && pUVar44 != (UIImage *)0x0) {
      if ((uint)pUVar44->m_Id < 0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pUVar47[1].klass != (UISliderItem *)0x0) {
        pUVar28 = (UnitUI *)pUVar44[1].m_ClipRect.m_XMin;
        UISliderItem::Clear(pUVar47[1].klass,(void *)0x0);
        if (((Player *)pUVar47->m_Id != (Player *)0x0) &&
           (pUVar19 = Player::GetWeaponList((Player *)pUVar47->m_Id,(void *)0x0), pUVar44 = pUVar19,
           pUVar19 != (UIImage *)0x0)) {
          func_0x00e97d5c(&fStack_458,0x14,pUVar19);
          iVar18 = (*(code *)*puStack_454)(fStack_458);
          uVar31 = iVar18 - 1;
          if (uVar31 < 5) {
            pWVar30 = *(Weapon **)(&UNK_011996c0 + uVar31 * 4);
            pvVar91 = *(void **)(&UNK_011996a0 + uVar31 * 4);
          }
          else {
            func_0x00e97d5c(&fStack_458,0x14,pUVar19);
            pWVar30 = (Weapon *)(*(code *)*puStack_454)(fStack_458);
            pvVar91 = (void *)0x438e8000;
          }
          puVar14 = PTR_DAT_0127ef88;
          puVar49 = PTR_DAT_0127d3a0;
          unaff_d10._0_4_ = (int)pvVar91;
          if (0 < (int)pWVar30) {
            pfVar29 = (float *)0x0;
            do {
              pUVar44 = (UIImage *)0x0;
              __this_00 = (UIPanelX *)func_0x00e919f4(*(undefined4 *)puVar14);
              UISliderItem.UIGunIcon::_ctor(__this_00,(void *)0x0);
              pWVar24 = (Weapon *)func_0x00e919f4(*(undefined4 *)puVar49);
              UIImage::_ctor((UIImage *)pWVar24,(void *)0x0);
              if (__this_00 != (UIPanelX *)0x0) {
                __this_00[1].klass = pWVar24;
              }
              if (__this_00 == (UIPanelX *)0x0 || pWVar24 == (Weapon *)0x0) goto LAB_0021d6d8;
              UIImage::AddObject((UIImage *)pWVar24,(UnitUI *)pWVar26,
                                 (uint)(byte)pUVar47[1].m_TouchFingerId,8,(void *)0x0);
              pWVar24 = __this_00[1].klass;
              if (pWVar24 == (Weapon *)0x0) goto LAB_0021d6d8;
              UVar57 = UIImage::GetObjectRect((UIImage *)(auStack_488 + 0x10),pWVar24);
              UIImage::set_Rect((UIImage *)pWVar24,UVar57,(void *)auStack_488._16_4_);
              if (__this_00[1].klass == (UIControl *)0x0) goto LAB_0021d6d8;
              UIControl::set_Visible(__this_00[1].klass,false,(void *)0x0);
              pUVar46 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar49);
              UIImage::_ctor(pUVar46,(void *)0x0);
              method_01 = &fStack_458;
              __this_00[1].monitor = pUVar46;
              func_0x00e97d5c(method_01,0x14,pUVar19);
              pUVar44 = (UIImage *)(*(code *)*puStack_454)(fStack_458);
              func_0x00e97d5c(method_01,0x1f,pUVar19);
              uVar20 = ___modsi3(pfVar29,pUVar44);
              pWVar24 = (Weapon *)(*(code *)*puStack_454)(fStack_458,uVar20);
              __this_00[1].m_Rect.m_YMin = (float)pWVar24;
              if (pWVar24 == (Weapon *)0x0) goto LAB_0021d6d8;
              pUVar44 = __this_00[1].monitor;
              iVar18 = Weapon::GetGunID(pWVar24,(void *)0x0);
              if (pUVar44 == (UIImage *)0x0) goto LAB_0021d6d8;
              UIImage::AddObject(pUVar44,pUVar28,0,iVar18,(void *)0x0);
              if (__this_00[1].klass == (void *)0x0) goto LAB_0021d6d8;
              pUVar44 = __this_00[1].monitor;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_488,__this_00[1].klass);
              if (pUVar44 == (UIImage *)0x0) goto LAB_0021d6d8;
              method_01 = (float *)0x0;
              UIImage::set_Rect(pUVar44,UVar57,(void *)auStack_488._0_4_);
              if (__this_00[1].monitor == (UIControl *)0x0) goto LAB_0021d6d8;
              UIControl::set_Visible(__this_00[1].monitor,false,(void *)0x0);
              pUVar44 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar49);
              UIImage::_ctor(pUVar44,(void *)0x0);
              __this_00[1].m_Parent = pUVar44;
              iVar18 = Weapon::get_GunID(pWVar24,(void *)0x0);
              if (iVar18 == 0x15) {
                *(undefined1 *)&__this_00[1].m_Id = 1;
                if (__this_00[1].m_Parent == (UIImage *)0x0) goto LAB_0021d6d8;
                UIImage::AddObject(__this_00[1].m_Parent,pUVar28,0,0x27,(void *)0x0);
                pUVar44 = pUVar47;
                if (__this_00[1].klass == (void *)0x0) goto LAB_0021d6d8;
                pUVar46 = __this_00[1].m_Parent;
                UVar57 = UIImage::get_Rect((UIImage *)(auStack_4a8 + 0x10),__this_00[1].klass);
                if (pUVar46 == (UIImage *)0x0) goto LAB_0021d6d8;
                method_01 = (float *)0x0;
                UIImage::set_Rect(pUVar46,UVar57,(void *)auStack_4a8._16_4_);
                if (__this_00[1].m_Parent == (UIControl *)0x0) goto LAB_0021d6d8;
                UIControl::set_Visible(__this_00[1].m_Parent,false,(void *)0x0);
              }
              method_01 = (float *)0x0;
              __this_01 = (UserState *)(pUVar47->m_Rect).m_XMin;
              if (__this_01 == (UserState *)0x0) goto LAB_0021d6d8;
              iVar18 = UserState::GetWeaponBagIndex(__this_01,pWVar24,(void *)0x0);
              UIControl::set_Id((UIControl *)__this_00,iVar18,(void *)0x0);
              pUVar44 = (UIImage *)0x0;
              if (pUVar47[1].klass == (void *)0x0) goto LAB_0021d6d8;
              func_0x00e97d5c(&fStack_458,0x11);
              (*(code *)*puStack_454)(fStack_458,__this_00);
              pfVar29 = (float *)((int)pfVar29 + 1);
            } while ((int)pfVar29 < (int)pWVar30);
          }
          pWVar24 = pWVar30;
          if (pWVar26 != (Weapon *)0x0) {
            __this_15 = UnitUI::GetModulePositionRect
                                  ((UnitUI *)auStack_4a8,(int)pWVar26,0,
                                   (uint)(byte)pUVar47[1].m_TouchFingerId,(void *)0x8);
            lStack_468 = auStack_4a8._0_8_;
            fStack_460 = (float)auStack_4a8._8_4_;
            fStack_45c = (float)auStack_4a8._12_4_;
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              __this_15.m_XMin = (float)func_0x00e97f1c();
              __this_15.m_YMin = (float)extraout_var_11._0_4_;
              __this_15.m_Width = (float)extraout_var_11._4_4_;
              __this_15.m_Height = (float)extraout_var_11._8_4_;
            }
            bVar16 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
            if (bVar16) {
              iVar18 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
              __this_16.m_XMin = UnityEngine.Rect::get_y(__this_15,&lStack_468);
              __this_16.m_YMin = (float)extraout_var_12._0_4_;
              __this_16.m_Width = (float)extraout_var_12._4_4_;
              __this_16.m_Height = (float)extraout_var_12._8_4_;
              __this_17.m_XMin = UnityEngine.Rect::get_width(__this_16,&lStack_468);
              __this_17.m_YMin = (float)extraout_var_13._0_4_;
              __this_17.m_Width = (float)extraout_var_13._4_4_;
              __this_17.m_Height = (float)extraout_var_13._8_4_;
              UnityEngine.Rect::get_height(__this_17,&lStack_468);
              __this_15._8_8_ = extraout_var_14._4_8_;
              __this_15._0_8_ = FixedToFP(CONCAT44(iVar18 + -0x7b,iVar18 + -0x7b),0,0,0,0x20);
              UnityEngine.Rect::_ctor
                        (__this_15,(float)extraout_d2_02,(float)((ulonglong)extraout_d2_02 >> 0x20),
                         (float)extraout_d3_02,(float)((ulonglong)extraout_d3_02 >> 0x20),
                         &lStack_468);
            }
            method_01 = (float *)&lStack_468;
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
            pUVar44 = (UIImage *)__this_21._0_8_;
            auVar62._0_4_ = UnityEngine.Rect::get_width(__this_21,method_01);
            auVar62._4_12_ = extraout_var_20;
            __this_22._0_8_ = auVar62._0_8_;
            __this_22._8_8_ = extraout_var_20._4_8_;
            pvStack_4b8 = pvVar22;
            uStack_4b4 = uVar41;
            fStack_4b0 = fVar54;
            fStack_4ac = fVar89;
            UnityEngine.Rect::_ctor
                      (__this_22,(float)extraout_d2_03,(float)((ulonglong)extraout_d2_03 >> 0x20),
                       (float)extraout_d3_03,(float)((ulonglong)extraout_d3_03 >> 0x20),&pvStack_4b8
                      );
            pfVar29 = extraout_r0_17;
            if (__this_04 != (UISliderItem *)0x0) {
              UISliderItem::SetClipRect(__this_04,__this_22,pvStack_4b8);
              if ((int)pWVar30 < 2) {
                return;
              }
              if (pUVar47[1].klass != (UISliderItem *)0x0) {
                uVar55 = FixedToFP(CONCAT44((int)pWVar30 * 0x3e,(int)pWVar30 * 0x3e),0,0,0,0x20);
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
  puVar32 = (undefined2 *)uVar92;
  *puVar32 = (short)uVar92;
  puVar49 = (undefined *)((uint)method_01 & ~(uint)((ulonglong)uVar92 >> 0x20));
  uStackY_4f4 = 0x21d6dd;
  pPVar48 = (PlayerState *)&cRam0141e6e4;
  pUStackY_504 = pUVar44;
  pWStackY_500 = pWVar24;
  puStackY_4fc = puVar49;
  pppuStackY_4f8 = &ppuStack_418;
  if (cRam0141e6e4 == '\0') {
    uVar20 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar20;
    cRam0141e6e4 = '\x01';
  }
  if (*(Player **)(puVar32 + 6) != (Player *)0x0) {
    pPVar48 = Player::get_State(*(Player **)(puVar32 + 6),(void *)0x0);
    puVar49 = PTR_DAT_0127cc68;
    iVar18 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar18 = *(int *)puVar49;
    }
    if (pPVar48 == *(PlayerState **)(*(int *)(iVar18 + 0x50) + 0x1c)) {
      return;
    }
    if (*(Player **)(puVar32 + 6) != (Player *)0x0) {
      Player::get_State(*(Player **)(puVar32 + 6),(void *)0x0);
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
  iVar18 = func_0x00e899f0();
  uStackY_508 = 0x21d77d;
  puStackY_518 = puVar32;
  pPStackY_514 = pPVar48;
  puStackY_510 = puVar49;
  ppppuStackY_50c = &pppuStackY_4f8;
  if (cRam0141e6e8 == '\0') {
    uVar20 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar20;
    cRam0141e6e8 = '\x01';
  }
  if (*(Player **)(iVar18 + 0xc) != (Player *)0x0) {
    pPVar48 = Player::get_State(*(Player **)(iVar18 + 0xc),(void *)0x0);
    puVar49 = PTR_DAT_0127cc68;
    iVar23 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar23 = *(int *)puVar49;
    }
    if (pPVar48 == *(PlayerState **)(*(int *)(iVar23 + 0x50) + 0x10)) {
      return;
    }
    if (*(Player **)(iVar18 + 0xc) != (Player *)0x0) {
      pPVar48 = Player::get_State(*(Player **)(iVar18 + 0xc),(void *)0x0);
      iVar23 = *(int *)puVar49;
      if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar23 = *(int *)puVar49;
      }
      if (pPVar48 == *(PlayerState **)(*(int *)(iVar23 + 0x50) + 0x24)) {
        return;
      }
      if (*(Player **)(iVar18 + 0xc) != (Player *)0x0) {
        Player::get_State(*(Player **)(iVar18 + 0xc),(void *)0x0);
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
  piVar33 = (int *)func_0x00e899f0();
  uStackY_51c = 0x21d845;
  iStackY_524 = iVar18;
  pppppuStackY_520 = &ppppuStackY_50c;
  if (((Player *)piVar33[3] == (Player *)0x0) ||
     (pWVar24 = Player::GetWeapon((Player *)piVar33[3],(void *)0x0), pWVar24 == (Weapon *)0x0))
  goto LAB_0021da88;
  func_0x00e97d5c(aiStackY_534 + 2,6);
  iVar18 = (*(code *)*puStackY_528)(aiStackY_534[2]);
  if (iVar18 == 0x11) {
LAB_0021d8ca:
    if ((Player *)piVar33[3] == (Player *)0x0) {
LAB_0021da88:
      func_0x00e899f0();
    }
    else {
      pIVar34 = Player::get_inputController((Player *)piVar33[3],(void *)0x0);
      pIVar35 = (InputInfo *)0x0;
      if (pIVar34 != (InputController *)0x0) {
        pIVar35 = pIVar34->inputInfo;
      }
      if (pIVar34 == (InputController *)0x0 || pIVar35 == (InputInfo *)0x0) goto LAB_0021da88;
      if (pIVar35->fire == false) {
        if ((Player *)piVar33[3] != (Player *)0x0) {
          bVar16 = Player::get_JustMakeAShoot((Player *)piVar33[3],(void *)0x0);
          if (bVar16) {
            if ((Player *)piVar33[3] != (Player *)0x0) {
              Player::set_JustMakeAShoot((Player *)piVar33[3],false,(void *)0x0);
              if ((Timer *)piVar33[0x16] != (Timer *)0x0) {
                Timer::Do((Timer *)piVar33[0x16],(void *)0x0);
                if ((UIControl *)piVar33[0x13] != (UIControl *)0x0) {
                  UIControl::set_Visible((UIControl *)piVar33[0x13],true,(void *)0x0);
                  pUVar36 = (UIControl *)piVar33[0x12];
                  if (pUVar36 == (UIControl *)0x0) {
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
            if ((Timer *)piVar33[0x16] != (Timer *)0x0) {
              bVar16 = Timer::Ready((Timer *)piVar33[0x16],(void *)0x0);
              pUVar36 = (UIControl *)piVar33[0x13];
              if (pUVar36 != (UIControl *)0x0) {
                if (!bVar16) {
LAB_0021da0a:
                  UIControl::set_Visible(pUVar36,true,(void *)0x0);
                  pUVar36 = (UIControl *)piVar33[0x12];
                  if (pUVar36 == (UIControl *)0x0) {
                    func_0x00e899f0();
                    goto LAB_0021da1a;
                  }
LAB_0021da7c:
                  bVar16 = false;
LAB_0021da7e:
                  UIControl::set_Visible(pUVar36,bVar16,(void *)0x0);
                  return;
                }
                UIControl::set_Visible(pUVar36,false,(void *)0x0);
                pUVar36 = (UIControl *)piVar33[0x12];
                if (pUVar36 != (UIControl *)0x0) goto LAB_0021d900;
              }
            }
          }
        }
        goto LAB_0021da88;
      }
      if ((UIControl *)piVar33[0x13] == (UIControl *)0x0) goto LAB_0021da88;
      UIControl::set_Visible((UIControl *)piVar33[0x13],false,(void *)0x0);
      pUVar36 = (UIControl *)piVar33[0x12];
      if (pUVar36 != (UIControl *)0x0) {
LAB_0021d900:
        bVar16 = true;
        goto LAB_0021da7e;
      }
    }
    func_0x00e899f0();
  }
  else {
    if (((Player *)piVar33[3] == (Player *)0x0) ||
       (pWVar24 = Player::GetWeapon((Player *)piVar33[3],(void *)0x0), pWVar24 == (Weapon *)0x0))
    goto LAB_0021da88;
    func_0x00e97d5c(aiStackY_534 + 2,6);
    iVar18 = (*(code *)*puStackY_528)(aiStackY_534[2]);
    if (iVar18 == 0x12) goto LAB_0021d8ca;
    if (((Player *)piVar33[3] == (Player *)0x0) ||
       (pWVar24 = Player::GetWeapon((Player *)piVar33[3],(void *)0x0), pWVar24 == (Weapon *)0x0))
    goto LAB_0021da88;
    func_0x00e97d5c(aiStackY_534 + 2,6);
    iVar18 = (*(code *)*puStackY_528)(aiStackY_534[2]);
    if (iVar18 == 0x29) goto LAB_0021d8ca;
    if ((Player *)piVar33[3] == (Player *)0x0) goto LAB_0021da88;
    pIVar34 = Player::get_inputController((Player *)piVar33[3],(void *)0x0);
    pIVar35 = (InputInfo *)0x0;
    if (pIVar34 != (InputController *)0x0) {
      pIVar35 = pIVar34->inputInfo;
    }
    if (pIVar34 == (InputController *)0x0 || pIVar35 == (InputInfo *)0x0) goto LAB_0021da88;
    if (pIVar35->fire == false) {
LAB_0021da1a:
      if ((UIControl *)piVar33[0x13] != (UIControl *)0x0) {
        UIControl::set_Visible((UIControl *)piVar33[0x13],false,(void *)0x0);
        pUVar36 = (UIControl *)piVar33[0x12];
        if (pUVar36 != (UIControl *)0x0) goto LAB_0021d900;
        func_0x00e899f0();
LAB_0021da32:
        if ((UIControl *)piVar33[0x13] != (UIControl *)0x0) {
          UIControl::set_Visible((UIControl *)piVar33[0x13],true,(void *)0x0);
          pUVar36 = (UIControl *)piVar33[0x12];
          if (pUVar36 != (UIControl *)0x0) goto LAB_0021da7c;
        }
      }
      goto LAB_0021da88;
    }
    if (((Player *)piVar33[3] == (Player *)0x0) ||
       (pWVar24 = Player::GetWeapon((Player *)piVar33[3],(void *)0x0), pWVar24 == (Weapon *)0x0))
    goto LAB_0021da88;
    Weapon::get_AttackFrequency(pWVar24,(void *)0x0);
    if (extraout_r0_20 <= 0.4) goto LAB_0021da32;
    if ((Player *)piVar33[3] == (Player *)0x0) goto LAB_0021da88;
    bVar16 = Player::get_JustMakeAShoot((Player *)piVar33[3],(void *)0x0);
    if (bVar16) {
      if ((Player *)piVar33[3] != (Player *)0x0) {
        Player::set_JustMakeAShoot((Player *)piVar33[3],false,(void *)0x0);
        if ((Timer *)piVar33[0x16] != (Timer *)0x0) {
          Timer::Do((Timer *)piVar33[0x16],(void *)0x0);
          if ((UIControl *)piVar33[0x13] != (UIControl *)0x0) {
            UIControl::set_Visible((UIControl *)piVar33[0x13],true,(void *)0x0);
            pUVar36 = (UIControl *)piVar33[0x12];
            if (pUVar36 != (UIControl *)0x0) goto LAB_0021da7c;
            pUVar36 = (UIControl *)func_0x00e899f0();
            goto LAB_0021da0a;
          }
        }
      }
      goto LAB_0021da88;
    }
    if ((Timer *)piVar33[0x16] == (Timer *)0x0) goto LAB_0021da88;
    bVar16 = Timer::Ready((Timer *)piVar33[0x16],(void *)0x0);
    pUVar36 = (UIControl *)piVar33[0x13];
    if (pUVar36 == (UIControl *)0x0) goto LAB_0021da88;
    if (bVar16) {
      UIControl::set_Visible(pUVar36,false,(void *)0x0);
      pUVar36 = (UIControl *)piVar33[0x12];
      if (pUVar36 != (UIControl *)0x0) goto LAB_0021d900;
      pUVar36 = (UIControl *)func_0x00e899f0();
    }
    UIControl::set_Visible(pUVar36,true,(void *)0x0);
    pUVar36 = (UIControl *)piVar33[0x12];
    if (pUVar36 != (UIControl *)0x0) goto LAB_0021da7c;
  }
  func_0x00e899f0();
  iVar18 = *piVar33;
  aiStackY_534[0] = piVar33[4];
  aiStackY_534[1] = 0x21da95;
  puStackY_59c = (undefined1 *)&pbStackY_850;
  __this_03 = &bRam0141e6ec;
  fVar53 = (float)(uint)bRam0141e6ec;
  puStackY_5ac = PTR____gxx_personality_sj0_0127c070;
  puStackY_5a8 = &UNK_0125b33c;
  puStackY_5a0 = &UNK_0021e3bf;
  piStackY_5a4 = aiStackY_534;
  pvStackY_590 = pvVar22;
  uStackY_58c = uVar41;
  fStackY_588 = fVar54;
  fStackY_584 = fVar89;
  uStackY_580 = unaff_d10;
  uStackY_578 = uVar55;
  __Unwind_SjLj_Register(auStackY_5c4,&UNK_0021e3bf,piVar33[1],piVar33[2]);
  if (fVar53 == 0.0) {
    fVar53 = -NAN;
    iStackY_5c0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3d1);
    *(undefined4 *)PTR_DAT_0127ed70 = uVar20;
    iStackY_5c0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    iStackY_5c0 = 0xffffffff;
    uVar20 = func_0x00e8e864(0x800001ef);
    *(undefined4 *)PTR_DAT_0127edf4 = uVar20;
    iStackY_5c0 = 0xffffffff;
    uVar20 = func_0x00e8e864(0x800001f0);
    *(undefined4 *)PTR_DAT_0127ed50 = uVar20;
    iStackY_5c0 = 0xffffffff;
    uVar20 = func_0x00e8e864(0x800001f1);
    *(undefined4 *)PTR_DAT_0127ed30 = uVar20;
    bRam0141e6ec = 1;
  }
  pvVar22 = (void *)0x0;
  pvVar91 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar86 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pbVar90 = *(byte **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStackY_5dc = ZEXT48(pvVar91) << 0x20;
  uStackY_5d4 = CONCAT44(pbVar90,pvVar86);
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
  lStackY_66c = ZEXT48(pvVar91) << 0x20;
  pbStackY_660 = pbVar90;
  pvStackY_664 = pvVar86;
  if (*(int *)(iVar18 + 0x5c) == 0) {
LAB_0021e4be:
    uVar52 = 1;
    uVar17 = 1;
    iStackY_5c0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    __this_03 = (byte *)0xffffffff;
    iStackY_5c0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_5cc,0x14);
    iStackY_5c0 = 0xffffffff;
    iVar23 = (*(code *)*puStackY_5c8)(uStackY_5cc);
    auVar13._12_4_ = 0;
    auVar13._0_12_ = extraout_var_21;
    __this_23 = (UnityEngine_Rect)(auVar13 << 0x20);
    if (iVar23 == 0) {
LAB_0021e49a:
      __Unwind_SjLj_Unregister(auStackY_5c4);
      return;
    }
    iStackY_7f8 = iVar18;
    if (*(void **)(iVar18 + 0x5c) == (void *)0x0) goto LAB_0021e4be;
    __this_03 = (byte *)&lStackY_67c;
    iStackY_5c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(__this_03,*(void **)(iVar18 + 0x5c));
    lStackY_5dc = lStackY_67c;
    uStackY_5d4 = uStackY_674;
    puStackY_7f4 = (undefined4 *)PTR_DAT_0127ed30;
    puStackY_7fc = (undefined4 *)PTR_DAT_0127ed50;
    while( true ) {
      iStackY_5c0 = 0x56;
      uVar17 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&lStackY_5dc,(void *)*puStackY_7f4);
      if (!(bool)uVar17) break;
      iStackY_5c0 = 0x57;
      pUVar37 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&lStackY_5dc,(void *)*puStackY_7fc);
      if (pUVar37 == (UnityEngine_GUILayoutEntry *)0x0) {
        iStackY_5c0 = 1;
        func_0x00e899f0();
        auVar1._12_4_ = 0;
        auVar1._0_12_ = extraout_var_25;
        __this_23 = (UnityEngine_Rect)(auVar1 << 0x20);
        pUVar37 = extraout_r1;
      }
      uVar55 = CONCAT44(pUVar37,pUVar37[1].minWidth);
      if (pUVar37[1].minWidth == 0.0) {
        iStackY_5c0 = 2;
        uVar55 = func_0x00e899f0();
        auVar2._12_4_ = 0;
        auVar2._0_12_ = extraout_var_26;
        __this_23 = (UnityEngine_Rect)(auVar2 << 0x20);
      }
      iStackY_7f0 = (int)((ulonglong)uVar55 >> 0x20);
      iStackY_5c0 = 3;
      UIControl::set_Visible((UIControl *)uVar55,true,(void *)0x0);
      pPVar38 = *(Player **)(iStackY_7f8 + 0xc);
      if (pPVar38 == (Player *)0x0) {
        iStackY_5c0 = 4;
        pPVar38 = (Player *)func_0x00e899f0();
        auVar3._12_4_ = 0;
        auVar3._0_12_ = extraout_var_27;
        __this_23 = (UnityEngine_Rect)(auVar3 << 0x20);
      }
      iStackY_5c0 = 5;
      bVar16 = Player::IsPowerUpCoolDown(pPVar38,*(int *)(iStackY_7f0 + 0x54),(void *)0x0);
      pUVar36 = *(UIControl **)(iStackY_7f0 + 0x3c);
      uVar41 = (uint)((ulonglong)unaff_d13 >> 0x20);
      if (bVar16) {
        if (pUVar36 == (UIControl *)0x0) {
          iStackY_5c0 = 6;
          pUVar36 = (UIControl *)func_0x00e899f0();
          auVar4._12_4_ = 0;
          auVar4._0_12_ = extraout_var_28;
          __this_23 = (UnityEngine_Rect)(auVar4 << 0x20);
        }
        iStackY_5c0 = 7;
        UIControl::set_Enable(pUVar36,true,(void *)0x0);
        if (*(char *)(iStackY_7f0 + 0x44) != '\0') {
          auVar63._4_12_ = __this_23._4_12_;
          auVar63._0_4_ = *(undefined4 *)(iStackY_7f0 + 0x48);
          uVar55 = FloatVectorAdd(auVar63._0_8_,CONCAT44(SUB84(unaff_d10,4),0x3e19999a),2);
          fVar54 = (float)uVar55;
          *(float *)(iStackY_7f0 + 0x48) = fVar54;
          iStackY_5c0 = 8;
          UnityEngine.Mathf::Min
                    ((void *)0x0,fVar54,(float)((ulonglong)uVar55 >> 0x20),(void *)fVar54);
          auVar64._8_8_ = extraout_var_22._4_8_;
          auVar64._4_4_ = extraout_r0_21;
          auVar64._0_4_ = extraout_r0_21;
          *(float *)(iStackY_7f0 + 0x48) = extraout_r0_21;
          if (0.0 <= extraout_r0_21) {
            *(undefined4 *)(iStackY_7f0 + 0x48) = 0x3f800000;
            auVar71._4_12_ = auVar64._4_12_;
            auVar71._0_4_ = *(undefined4 *)(iStackY_7f0 + 0x4c);
            auVar72._12_4_ = extraout_var_22._8_4_;
            auVar72._0_8_ = auVar71._0_8_;
            auVar72._8_4_ = *(undefined4 *)(iStackY_7f0 + 0x50);
            uVar55 = FPToFixed(auVar72._0_8_,0,0,3,0x20);
            pUStackY_800 = *(UIImage **)(iStackY_7f0 + 0x40);
            uVar92 = FPToFixed(auVar72._8_8_,0,0,3,0x20);
            uStackY_680 = 0;
            auVar73._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar55,0,0,0,0x20);
            pvStackY_684 = (void *)0x0;
            auVar73._8_8_ = FixedToFP(uVar92,0,0,0,0x20);
            iStackY_5c0 = 9;
            UnityEngine.Vector2::_ctor
                      (auVar73._0_8_,(float)auVar73._8_8_,(float)((ulonglong)auVar73._8_8_ >> 0x20),
                       &pvStackY_684);
            UVar56 = auVar73._0_8_;
            pUVar19 = pUStackY_800;
            if (pUStackY_800 == (UIImage *)0x0) {
              iStackY_5c0 = 10;
              auVar75._0_4_ = func_0x00e899f0();
              auVar75._4_12_ = extraout_var_35;
              UVar56 = auVar75._0_8_;
              pUVar19 = extraout_r3;
            }
            iStackY_5c0 = 0xb;
            UIImage::SetSize(pUVar19,UVar56,pvStackY_684);
            pUStackY_800 = *(UIImage **)(iStackY_7f0 + 0x40);
            iStackY_5c0 = 0xc;
            UnityEngine.Color::get_white(auStackY_694,(void *)0x0);
            iStackY_5c0 = 0xd;
            UnityEngine.Color::get_white(auStackY_6a4,(void *)0x0);
            unaff_d13 = (ulonglong)uVar41 << 0x20;
            iStackY_5c0 = 0xe;
            UnityEngine.Color::get_white(auStackY_6b4,(void *)0x0);
            iStackY_5c0 = 0xf;
            UVar68 = UnityEngine.Color::get_white(auStackY_6c4,(void *)0x0);
            auVar74._4_12_ = UVar68._4_12_;
            auVar74._0_4_ = pbStackY_6b8;
            iStackY_5c0 = 0x10;
            uStackY_84c = 0;
            pbStackY_850 = pbStackY_6b8;
            __this_23._0_8_ = auVar74._0_8_;
            __this_23._8_8_ = UVar68._8_8_;
            pvStackY_6d4 = pvVar22;
            pvStackY_6d0 = pvVar91;
            pvStackY_6cc = pvVar86;
            pbStackY_6c8 = pbVar90;
            UnityEngine.Color::_ctor
                      ((UnityEngine_Color)__this_23,(float)extraout_d2_08,
                       (float)((ulonglong)extraout_d2_08 >> 0x20),(float)extraout_d3_08,
                       (float)((ulonglong)extraout_d3_08 >> 0x20),&pvStackY_6d4);
            pUVar19 = pUStackY_800;
            if (pUStackY_800 == (UIImage *)0x0) {
              iStackY_5c0 = 0x11;
              pUVar19 = (UIImage *)func_0x00e899f0();
              __this_23.m_YMin = (float)extraout_var_38._0_4_;
              __this_23.m_Width = (float)extraout_var_38._4_4_;
              __this_23.m_Height = (float)extraout_var_38._8_4_;
              __this_23.m_XMin = extraout_s0_00;
            }
            __this_03 = pbStackY_6c8;
            iStackY_5c0 = 0x12;
            pbStackY_850 = pbStackY_6c8;
            uStackY_84c = 0;
            UIImage::SetColor(pUVar19,(UnityEngine_Color)__this_23,pvStackY_6d4);
            pUVar36 = *(UIControl **)(iStackY_7f0 + 0x40);
            if (pUVar36 == (UIControl *)0x0) {
              iStackY_5c0 = 0x13;
              pUVar36 = (UIControl *)func_0x00e899f0();
              auVar12._12_4_ = 0;
              auVar12._0_12_ = extraout_var_39;
              __this_23 = (UnityEngine_Rect)(auVar12 << 0x20);
            }
            iStackY_5c0 = 0x14;
            UIControl::set_Visible(pUVar36,false,(void *)0x0);
            *(undefined1 *)(iStackY_7f0 + 0x44) = 0;
          }
          else {
            pUVar36 = *(UIControl **)(iStackY_7f0 + 0x40);
            if (pUVar36 == (UIControl *)0x0) {
              iStackY_5c0 = 0x15;
              pUVar36 = (UIControl *)func_0x00e899f0();
              auVar10._12_4_ = 0;
              auVar10._0_12_ = extraout_var_34;
              auVar64 = auVar10 << 0x20;
            }
            iStackY_5c0 = 0x16;
            UIControl::set_Visible(pUVar36,true,(void *)0x0);
            __this_02 = *(UIControlVisible **)(iStackY_7f0 + 0x40);
            if (__this_02 == (UIControlVisible *)0x0) {
              iStackY_5c0 = 0x17;
              __this_02 = (UIControlVisible *)func_0x00e899f0();
              auVar11._12_4_ = 0;
              auVar11._0_12_ = extraout_var_36;
              auVar64 = auVar11 << 0x20;
            }
            iStackY_5c0 = 0x18;
            UIControlVisible::ClearClip(__this_02,(void *)0x0);
            auVar65._4_12_ = auVar64._4_12_;
            auVar65._0_4_ = *(undefined4 *)(iStackY_7f0 + 0x48);
            auVar66._12_4_ = auVar64._12_4_;
            auVar66._0_8_ = auVar65._0_8_;
            auVar66._8_4_ = *(undefined4 *)(iStackY_7f0 + 0x4c);
            uVar55 = FloatVectorMult(auVar66._8_8_,auVar66._0_8_,2,0x20);
            pUStackY_800 = *(UIImage **)(iStackY_7f0 + 0x40);
            uVar92 = FloatVectorMult(auVar66._0_8_,
                                     CONCAT44(extraout_s5,*(undefined4 *)(iStackY_7f0 + 0x50)),2,
                                     0x20);
            uStackY_6d8 = 0;
            uVar55 = FPToFixed(uVar55,0,0,3,0x20);
            pvStackY_6dc = (void *)0x0;
            uVar92 = FPToFixed(uVar92,0,0,3,0x20);
            iStackY_5c0 = 0x19;
            auVar67._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar55,0,0,0,0x20);
            auVar67._8_8_ = FixedToFP(uVar92,0,0,0,0x20);
            UnityEngine.Vector2::_ctor
                      (auVar67._0_8_,(float)auVar67._8_8_,(float)((ulonglong)auVar67._8_8_ >> 0x20),
                       &pvStackY_6dc);
            UVar56 = auVar67._0_8_;
            pUVar19 = pUStackY_800;
            if (pUStackY_800 == (UIImage *)0x0) {
              iStackY_5c0 = 0x1a;
              auVar76._0_4_ = func_0x00e899f0();
              auVar76._4_12_ = extraout_var_37;
              UVar56 = auVar76._0_8_;
              pUVar19 = extraout_r3_00;
            }
            iStackY_5c0 = 0x1b;
            UIImage::SetSize(pUVar19,UVar56,pvStackY_6dc);
            pUStackY_800 = *(UIImage **)(iStackY_7f0 + 0x40);
            iStackY_5c0 = 0x1c;
            UnityEngine.Color::get_white(auStackY_6ec,(void *)0x0);
            iStackY_5c0 = 0x1d;
            UnityEngine.Color::get_white(auStackY_6fc,(void *)0x0);
            unaff_d13 = (ulonglong)uVar41 << 0x20;
            iStackY_5c0 = 0x1e;
            UnityEngine.Color::get_white(&UStackY_73c.m_ClipRect.m_Height,(void *)0x0);
            iStackY_5c0 = 0x1f;
            UVar68 = UnityEngine.Color::get_white(&UStackY_73c.m_Visible,(void *)0x0);
            auVar69._4_12_ = UVar68._4_12_;
            auVar69._0_4_ = UStackY_73c.m_ClipRect.m_Width;
            auVar70._0_8_ = auVar69._0_8_;
            uVar55 = FloatVectorAdd(auVar70._0_8_,0x3f8000003f800000,2);
            auVar70._12_4_ = UVar68.a;
            auVar70._8_4_ = *(undefined4 *)(iStackY_7f0 + 0x48);
            __this_23._8_8_ = auVar70._8_8_;
            __this_23._0_8_ = FloatVectorSub(uVar55,__this_23._8_8_,2,0x20);
            iStackY_5c0 = 0x20;
            uStackY_84c = 0;
            pbStackY_850 = (byte *)__this_23._0_8_;
            UStackY_73c.m_Rect.m_XMin = (float)pvVar22;
            UStackY_73c.m_Rect.m_YMin = (float)pvVar91;
            UStackY_73c.m_Rect.m_Width = (float)pvVar86;
            UStackY_73c.m_Rect.m_Height = (float)pbVar90;
            UnityEngine.Color::_ctor
                      ((UnityEngine_Color)__this_23,(float)extraout_d2_05,
                       (float)((ulonglong)extraout_d2_05 >> 0x20),(float)extraout_d3_05,
                       (float)((ulonglong)extraout_d3_05 >> 0x20),&UStackY_73c.m_Rect);
            pUVar19 = pUStackY_800;
            if (pUStackY_800 == (UIImage *)0x0) {
              iStackY_5c0 = 0x21;
              pUVar19 = (UIImage *)func_0x00e899f0();
              __this_23.m_YMin = (float)extraout_var_40._0_4_;
              __this_23.m_Width = (float)extraout_var_40._4_4_;
              __this_23.m_Height = (float)extraout_var_40._8_4_;
              __this_23.m_XMin = extraout_s0_01;
            }
            __this_03 = (byte *)UStackY_73c.m_Rect.m_Height;
            iStackY_5c0 = 0x22;
            pbStackY_850 = (byte *)UStackY_73c.m_Rect.m_Height;
            uStackY_84c = 0;
            UIImage::SetColor(pUVar19,(UnityEngine_Color)__this_23,(void *)UStackY_73c.m_Rect.m_XMin
                             );
          }
        }
      }
      else {
        if (pUVar36 == (UIControl *)0x0) {
          iStackY_5c0 = 0x23;
          pUVar36 = (UIControl *)func_0x00e899f0();
          auVar5._12_4_ = 0;
          auVar5._0_12_ = extraout_var_29;
          __this_23 = (UnityEngine_Rect)(auVar5 << 0x20);
        }
        iStackY_5c0 = 0x24;
        UIControl::set_Enable(pUVar36,false,(void *)0x0);
        pPVar38 = *(Player **)(iStackY_7f8 + 0xc);
        if (pPVar38 == (Player *)0x0) {
          iStackY_5c0 = 0x25;
          pPVar38 = (Player *)func_0x00e899f0();
          auVar6._12_4_ = 0;
          auVar6._0_12_ = extraout_var_30;
          __this_23 = (UnityEngine_Rect)(auVar6 << 0x20);
        }
        iStackY_5c0 = 0x26;
        pUVar19 = (UIImage *)Player::GetPowerTimer(pPVar38,*(int *)(iStackY_7f0 + 0x54),(void *)0x0)
        ;
        if (pUVar19 == (UIImage *)0x0) {
          iStackY_5c0 = 0x27;
          func_0x00e899f0();
          auVar7._12_4_ = 0;
          auVar7._0_12_ = extraout_var_31;
          __this_23 = (UnityEngine_Rect)(auVar7 << 0x20);
          pUVar19 = extraout_r1_00;
        }
        iStackY_5c0 = 0x28;
        pUStackY_800 = pUVar19;
        bVar16 = Timer::Ready((Timer *)pUVar19,(void *)0x0);
        if (bVar16) {
          uVar55 = CONCAT44(iStackY_7f0,*(int *)(iStackY_7f8 + 0xc));
          if (*(int *)(iStackY_7f8 + 0xc) == 0) {
            iStackY_5c0 = 0x3e;
            uVar55 = func_0x00e899f0();
            auVar8._12_4_ = 0;
            auVar8._0_12_ = extraout_var_32;
            __this_23 = (UnityEngine_Rect)(auVar8 << 0x20);
          }
          iStackY_5c0 = 0x3f;
          pTVar39 = Player::GetPowerCDTimer
                              ((Player *)uVar55,*(int *)((int)((ulonglong)uVar55 >> 0x20) + 0x54),
                               (void *)0x0);
          if (pTVar39 == (Timer *)0x0) {
            iStackY_5c0 = 0x40;
            func_0x00e899f0();
            auVar9._12_4_ = 0;
            auVar9._0_12_ = extraout_var_33;
            __this_23 = (UnityEngine_Rect)(auVar9 << 0x20);
            pTVar39 = extraout_r1_02;
          }
          iStackY_5c0 = 0x41;
          pTStackY_804 = pTVar39;
          bVar16 = Timer::Ready(pTVar39,(void *)0x0);
          if (!bVar16) {
            pUVar36 = *(UIControl **)(iStackY_7f0 + 0x40);
            if (pUVar36 == (UIControl *)0x0) {
              iStackY_5c0 = 0x42;
              pUVar36 = (UIControl *)func_0x00e899f0();
            }
            iStackY_5c0 = 0x43;
            UIControl::set_Visible(pUVar36,true,(void *)0x0);
            pvVar42 = *(void **)(iStackY_7f0 + 0x40);
            if (pvVar42 == (void *)0x0) {
              iStackY_5c0 = 0x44;
              func_0x00e899f0();
              pvVar42 = extraout_r1_05;
            }
            iStackY_5c0 = 0x45;
            UVar57 = UIImage::get_Rect((UIImage *)(auStackY_7ac + 0x10),pvVar42);
            lStackY_63c = auStackY_7ac._16_8_;
            pvStackY_634 = (void *)auStackY_7ac._24_4_;
            pbStackY_630 = (byte *)auStackY_7ac._28_4_;
            iStackY_5c0 = 0x46;
            UnityEngine.Rect::get_height(UVar57,&lStackY_63c);
            iStackY_5c0 = 0x47;
            uStackY_808 = extraout_r0_22;
            Timer::GetTimeSpan(pTStackY_804,(void *)0x0);
            iStackY_5c0 = 0x48;
            uStackY_80c = extraout_r0_23;
            Timer::GetTimeSpan((Timer *)pUStackY_800,(void *)0x0);
            iStackY_5c0 = 0x49;
            uStackY_810 = extraout_r0_24;
            Timer::GetInterval(pTStackY_804,(void *)0x0);
            iStackY_5c0 = 0x4a;
            pTStackY_804 = (Timer *)extraout_r0_25;
            Timer::GetInterval((Timer *)pUStackY_800,(void *)0x0);
            uVar92 = FloatVectorSub(CONCAT44(uStackY_80c,uStackY_80c),
                                    CONCAT44(uStackY_810,uStackY_810),2,0x20);
            pUVar19 = *(UIImage **)(iStackY_7f0 + 0x40);
            uVar55 = FloatVectorSub(CONCAT44(pTStackY_804,pTStackY_804),
                                    CONCAT44(extraout_r0_26,extraout_r0_26),2,0x20);
            uVar92 = FloatVectorMult(CONCAT44(uStackY_808,uStackY_808),uVar92,2,0x20);
            unaff_d13 = CONCAT44(uVar41,(float)uVar92 / (float)uVar55);
            if (pUVar19 == (UIImage *)0x0) {
              iStackY_5c0 = 0x4b;
              func_0x00e899f0();
              pUVar19 = extraout_r1_08;
            }
            iStackY_5c0 = 0x4c;
            pUStackY_800 = pUVar19;
            UVar57 = UIImage::get_Rect((UIImage *)auStackY_7ac,pUVar19);
            lStackY_64c = auStackY_7ac._0_8_;
            pvStackY_644 = (void *)auStackY_7ac._8_4_;
            pbStackY_640 = (byte *)auStackY_7ac._12_4_;
            iStackY_5c0 = 0x4d;
            UnityEngine.Rect::get_x(UVar57,&lStackY_64c);
            pvVar42 = *(void **)(iStackY_7f0 + 0x40);
            pTStackY_804 = extraout_r0_27;
            if (pvVar42 == (void *)0x0) {
              iStackY_5c0 = 0x4e;
              func_0x00e899f0();
              pvVar42 = extraout_r1_09;
            }
            iStackY_5c0 = 0x4f;
            UVar57 = UIImage::get_Rect((UIImage *)(auStackY_7cc + 0x10),pvVar42);
            lStackY_65c = auStackY_7cc._16_8_;
            pvStackY_654 = (void *)auStackY_7cc._24_4_;
            pbStackY_650 = (byte *)auStackY_7cc._28_4_;
            iStackY_5c0 = 0x50;
            UnityEngine.Rect::get_y(UVar57,&lStackY_65c);
            pvVar42 = *(void **)(iStackY_7f0 + 0x40);
            if (pvVar42 == (void *)0x0) {
              iStackY_5c0 = 0x51;
              func_0x00e899f0();
              pvVar42 = extraout_r1_10;
            }
            iStackY_5c0 = 0x52;
            UVar57 = UIImage::get_Rect((UIImage *)auStackY_7cc,pvVar42);
            lStackY_66c = auStackY_7cc._0_8_;
            pvStackY_664 = (void *)auStackY_7cc._8_4_;
            pbStackY_660 = (byte *)auStackY_7cc._12_4_;
            iStackY_5c0 = 0x53;
            UnityEngine.Rect::get_width(UVar57,&lStackY_66c);
            __this_23._8_8_ = extraout_var_23._4_8_;
            uVar79 = FPToFixed(unaff_d13,0,0,3,0x20);
            __this_23._0_8_ = FixedToFP((uVar79 << 0x20) + (uVar79 & 0xffffffff),0,0,0,0x20);
            iStackY_5c0 = 0x54;
            uStackY_84c = 0;
            pbStackY_850 = (byte *)__this_23._0_8_;
            pvStackY_7dc = pvVar22;
            pvStackY_7d8 = pvVar91;
            pvStackY_7d4 = pvVar86;
            pbStackY_7d0 = pbVar90;
            UnityEngine.Rect::_ctor
                      (__this_23,(float)extraout_d2_06,(float)((ulonglong)extraout_d2_06 >> 0x20),
                       (float)extraout_d3_06,(float)((ulonglong)extraout_d3_06 >> 0x20),
                       &pvStackY_7dc);
            iStackY_5c0 = 0x55;
            pbStackY_850 = pbStackY_7d0;
            uStackY_84c = 0;
            UIControlVisible::SetClip((UIControlVisible *)pUStackY_800,__this_23,pvStackY_7dc);
          }
          *(undefined1 *)(iStackY_7f0 + 0x44) = 1;
          *(undefined4 *)(iStackY_7f0 + 0x48) = 0x3f800000;
        }
        else {
          pvVar42 = *(void **)(iStackY_7f0 + 0x40);
          if (pvVar42 == (void *)0x0) {
            iStackY_5c0 = 0x29;
            func_0x00e899f0();
            pvVar42 = extraout_r1_01;
          }
          iStackY_5c0 = 0x2a;
          UVar57 = UIImage::get_Rect(&UStackY_73c,pvVar42);
          lStackY_5ec._0_4_ = UStackY_73c.klass;
          lStackY_5ec._4_4_ = UStackY_73c.monitor;
          pvStackY_5e4 = UStackY_73c.m_Parent;
          pbStackY_5e0 = (byte *)UStackY_73c.m_Id;
          iStackY_5c0 = 0x2b;
          UnityEngine.Rect::get_height(UVar57,&lStackY_5ec);
          iStackY_5c0 = 0x2c;
          pTStackY_804 = (Timer *)extraout_r0_28;
          Timer::GetTimeSpan((Timer *)pUStackY_800,(void *)0x0);
          iStackY_5c0 = 0x2d;
          uStackY_808 = extraout_r0_29;
          Timer::GetInterval((Timer *)pUStackY_800,(void *)0x0);
          pUVar36 = *(UIControl **)(iStackY_7f0 + 0x40);
          uVar55 = FloatVectorMult(CONCAT44(pTStackY_804,pTStackY_804),
                                   CONCAT44(uStackY_808,uStackY_808),2,0x20);
          unaff_d13 = CONCAT44(uVar41,(float)uVar55 / extraout_r0_30);
          if (pUVar36 == (UIControl *)0x0) {
            iStackY_5c0 = 0x2e;
            pUVar36 = (UIControl *)func_0x00e899f0();
          }
          iStackY_5c0 = 0x2f;
          UIControl::set_Visible(pUVar36,true,(void *)0x0);
          pUVar19 = *(UIImage **)(iStackY_7f0 + 0x40);
          if (pUVar19 == (UIImage *)0x0) {
            iStackY_5c0 = 0x30;
            func_0x00e899f0();
            pUVar19 = extraout_r1_03;
          }
          iStackY_5c0 = 0x31;
          pUStackY_800 = pUVar19;
          UVar57 = UIImage::get_Rect((UIImage *)(auStackY_75c + 0x10),pUVar19);
          lStackY_5fc = auStackY_75c._16_8_;
          pvStackY_5f4 = (void *)auStackY_75c._24_4_;
          pbStackY_5f0 = (byte *)auStackY_75c._28_4_;
          iStackY_5c0 = 0x32;
          UnityEngine.Rect::get_x(UVar57,&lStackY_5fc);
          pvVar42 = *(void **)(iStackY_7f0 + 0x40);
          pTStackY_804 = extraout_r0_31;
          if (pvVar42 == (void *)0x0) {
            iStackY_5c0 = 0x33;
            func_0x00e899f0();
            pvVar42 = extraout_r1_04;
          }
          iStackY_5c0 = 0x34;
          UVar57 = UIImage::get_Rect((UIImage *)auStackY_75c,pvVar42);
          lStackY_60c = auStackY_75c._0_8_;
          pvStackY_604 = (void *)auStackY_75c._8_4_;
          pbStackY_600 = (byte *)auStackY_75c._12_4_;
          iStackY_5c0 = 0x35;
          UnityEngine.Rect::get_y(UVar57,&lStackY_60c);
          pvVar42 = *(void **)(iStackY_7f0 + 0x40);
          if (pvVar42 == (void *)0x0) {
            iStackY_5c0 = 0x36;
            func_0x00e899f0();
            pvVar42 = extraout_r1_06;
          }
          iStackY_5c0 = 0x37;
          UVar57 = UIImage::get_Rect((UIImage *)(auStackY_77c + 0x10),pvVar42);
          lStackY_61c = auStackY_77c._16_8_;
          pvStackY_614 = (void *)auStackY_77c._24_4_;
          pbStackY_610 = (byte *)auStackY_77c._28_4_;
          iStackY_5c0 = 0x38;
          UnityEngine.Rect::get_width(UVar57,&lStackY_61c);
          pvVar42 = *(void **)(iStackY_7f0 + 0x40);
          if (pvVar42 == (void *)0x0) {
            iStackY_5c0 = 0x39;
            func_0x00e899f0();
            pvVar42 = extraout_r1_07;
          }
          iStackY_5c0 = 0x3a;
          UVar57 = UIImage::get_Rect((UIImage *)auStackY_77c,pvVar42);
          lStackY_62c = auStackY_77c._0_8_;
          pvStackY_624 = (void *)auStackY_77c._8_4_;
          pbStackY_620 = (byte *)auStackY_77c._12_4_;
          iStackY_5c0 = 0x3b;
          UnityEngine.Rect::get_height(UVar57,&lStackY_62c);
          __this_23._8_8_ = extraout_var_24._4_8_;
          uVar79 = FPToFixed(unaff_d13,0,0,3,0x20);
          uVar55 = FixedToFP((uVar79 << 0x20) + (uVar79 & 0xffffffff),0,0,0,0x20);
          iStackY_5c0 = 0x3c;
          __this_23._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_32,extraout_r0_32),uVar55,2,0x20);
          uStackY_84c = 0;
          pbStackY_850 = (byte *)__this_23._0_8_;
          pvStackY_78c = pvVar22;
          pvStackY_788 = pvVar91;
          pvStackY_784 = pvVar86;
          pbStackY_780 = pbVar90;
          UnityEngine.Rect::_ctor
                    (__this_23,(float)extraout_d2_07,(float)((ulonglong)extraout_d2_07 >> 0x20),
                     (float)extraout_d3_07,(float)((ulonglong)extraout_d3_07 >> 0x20),&pvStackY_78c)
          ;
          iStackY_5c0 = 0x3d;
          pbStackY_850 = pbStackY_780;
          uStackY_84c = 0;
          UIControlVisible::SetClip((UIControlVisible *)pUStackY_800,__this_23,pvStackY_78c);
        }
      }
    }
    pfVar29 = (float *)0x0;
    fVar53 = 1.4013e-45;
    uVar52 = 0;
    iVar18 = -1;
    lStackY_7ec = lStackY_5dc;
    uStackY_7e4 = uStackY_5d4;
    iStackY_5c0 = 0xffffffff;
    iVar23 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed70);
    if (iVar23 != 0) {
      iStackY_5c0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_5cc,0,*(undefined4 *)PTR_DAT_0127c314);
      iStackY_5c0 = 0xffffffff;
      (*(code *)*puStackY_5c8)(uStackY_5cc);
      goto LAB_0021e49a;
    }
  }
  iStackY_5c0 = iVar18;
  func_0x00e899f0();
  iStackY_5c0 = 0xffffffff;
  func_0x001c50f0(pfVar29);
  iStackY_5c0 = 0xffffffff;
  puVar40 = (undefined4 *)__Unwind_SjLj_Resume();
  uVar80 = CONCAT44(extraout_s7,extraout_s6);
  uVar79 = CONCAT44(extraout_s5_00,extraout_s4);
  auVar78._4_12_ = extraout_var_41;
  auVar78._0_4_ = extraout_s0_02;
  piVar33 = extraout_s12;
  uVar20 = extraout_s13;
  if (!(bool)uVar17 || (bool)uVar52) {
    uVar41 = extraout_r2 >> 3;
    if (*(Player **)(uVar41 + 0xc) != (Player *)0x0) {
      uVar31 = Player::get_Hp(*(Player **)(uVar41 + 0xc),(void *)0x0);
      if (0x7fffffff < uVar31) {
        if (*(Player **)(uVar41 + 0xc) == (Player *)0x0) goto LAB_0021e534;
        Player::set_Hp(*(Player **)(uVar41 + 0xc),0,(void *)0x0);
      }
      pUVar45 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if ((*(Player **)(uVar41 + 0xc) != (Player *)0x0) &&
         (iVar18 = Player::get_Hp(*(Player **)(uVar41 + 0xc),(void *)0x0),
         pUVar45 != (UserStateUI *)0x0)) {
        pUVar45->mHp = iVar18;
        return;
      }
    }
LAB_0021e534:
    puVar40 = (undefined4 *)func_0x00e899f0();
    auVar77._4_12_ = extraout_var_42;
    auVar77._0_4_ = __this_03;
    uVar79 = CONCAT44(extraout_r2_00,extraout_r2_00);
    uVar80 = CONCAT44(extraout_r3_01,extraout_r3_01);
    auVar78._0_8_ = auVar77._0_8_;
    if (extraout_r2_00 == (float)__this_03) {
      uVar82 = FloatVectorSub(uVar80,CONCAT44(extraout_s13_00,aiStackY_534),2,0x20);
      uVar81 = FloatVectorAdd(uVar80,CONCAT44(extraout_s13_00,aiStackY_534),2);
      auVar78._12_4_ = fVar53;
      auVar78._8_4_ = fVar53;
      uVar80 = uVar82;
      uVar82 = uVar79;
      goto LAB_0021e622;
    }
    auVar78._12_4_ = fVar53;
    auVar78._8_4_ = fVar53;
    piVar33 = aiStackY_534;
    uVar20 = extraout_s13_00;
    if (extraout_r3_01 == fVar53) {
      uVar82 = FloatVectorSub(uVar79,CONCAT44(extraout_s13_00,aiStackY_534),2,0x20);
      uVar79 = FloatVectorAdd(uVar79,CONCAT44(extraout_s13_00,aiStackY_534),2);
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
  uVar97 = FloatVectorMult(CONCAT44(uVar20,piVar33),CONCAT44(uVar20,piVar33),2,0x20);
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
  *puVar40 = (int)uVar79;
  puVar40[1] = (int)uVar81;
  return;
}
