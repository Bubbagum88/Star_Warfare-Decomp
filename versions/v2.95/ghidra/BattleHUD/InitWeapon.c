// BattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BattleHUD__InitWeapon (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x218798

/* WARNING: Instruction at (ram,0x0021e5b8) overlaps instruction at (ram,0x0021e5b6)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::InitWeapon(BattleHUD *__this,void *method)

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
  void *pvVar18;
  Weapon *pWVar19;
  int iVar20;
  UserStateUI *pUVar21;
  undefined4 uVar22;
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
  byte *pbStackY_820;
  undefined4 uStackY_81c;
  undefined4 uStackY_7e0;
  undefined4 uStackY_7dc;
  undefined4 uStackY_7d8;
  Timer *pTStackY_7d4;
  UIImage *pUStackY_7d0;
  undefined4 *puStackY_7cc;
  int iStackY_7c8;
  undefined4 *puStackY_7c4;
  int iStackY_7c0;
  longlong lStackY_7bc;
  undefined8 uStackY_7b4;
  void *pvStackY_7ac;
  void *pvStackY_7a8;
  void *pvStackY_7a4;
  byte *pbStackY_7a0;
  undefined1 auStackY_79c [32];
  undefined1 auStackY_77c [32];
  void *pvStackY_75c;
  void *pvStackY_758;
  void *pvStackY_754;
  byte *pbStackY_750;
  undefined1 auStackY_74c [32];
  undefined1 auStackY_72c [32];
  UIImage UStackY_70c;
  undefined1 auStackY_6cc [16];
  undefined1 auStackY_6bc [16];
  void *pvStackY_6ac;
  undefined4 uStackY_6a8;
  void *pvStackY_6a4;
  void *pvStackY_6a0;
  void *pvStackY_69c;
  byte *pbStackY_698;
  undefined1 auStackY_694 [12];
  byte *pbStackY_688;
  undefined1 auStackY_684 [16];
  undefined1 auStackY_674 [16];
  undefined1 auStackY_664 [16];
  void *pvStackY_654;
  undefined4 uStackY_650;
  longlong lStackY_64c;
  undefined8 uStackY_644;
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
  void *pvStackY_5c4;
  byte *pbStackY_5c0;
  longlong lStackY_5bc;
  void *pvStackY_5b4;
  byte *pbStackY_5b0;
  longlong lStackY_5ac;
  undefined8 uStackY_5a4;
  undefined4 uStackY_59c;
  undefined4 *puStackY_598;
  undefined1 auStackY_594 [4];
  int iStackY_590;
  undefined *puStackY_57c;
  undefined *puStackY_578;
  int *piStackY_574;
  undefined *puStackY_570;
  undefined1 *puStackY_56c;
  void *pvStackY_560;
  uint uStackY_55c;
  float fStackY_558;
  float fStackY_554;
  undefined8 uStackY_550;
  undefined8 uStackY_548;
  int aiStackY_504 [3];
  undefined4 *puStackY_4f8;
  int iStackY_4f4;
  undefined1 *****pppppuStackY_4f0;
  undefined4 uStackY_4ec;
  undefined2 *puStackY_4e8;
  PlayerState *pPStackY_4e4;
  undefined *puStackY_4e0;
  undefined1 ****ppppuStackY_4dc;
  undefined4 uStackY_4d8;
  UIImage *pUStackY_4d4;
  Weapon *pWStackY_4d0;
  undefined *puStackY_4cc;
  undefined1 ***pppuStackY_4c8;
  undefined4 uStackY_4c4;
  void *pvStack_488;
  uint uStack_484;
  float fStack_480;
  float fStack_47c;
  undefined1 auStack_478 [32];
  undefined1 auStack_458 [32];
  longlong lStack_438;
  float fStack_430;
  float fStack_42c;
  float fStack_428;
  undefined4 *puStack_424;
  void *pvStack_420;
  float fStack_41c;
  void *pvStack_418;
  float fStack_414;
  undefined8 uStack_410;
  float *pfStack_400;
  UIImage *pUStack_3fc;
  UIProps_UIPropsIcon *pUStack_3f8;
  UIImage *pUStack_3f4;
  Weapon *pWStack_3f0;
  float *pfStack_3ec;
  undefined1 **ppuStack_3e8;
  undefined4 uStack_3e4;
  undefined1 auStack_3a0 [40];
  undefined1 auStack_378 [32];
  void *pvStack_358;
  float fStack_354;
  void *pvStack_350;
  float fStack_34c;
  undefined1 auStack_348 [56];
  void *pvStack_310;
  float fStack_30c;
  float fStack_308;
  undefined4 *puStack_304;
  UnityEngine_GameObject *pUStack_300;
  UnityEngine_GameObject *pUStack_2fc;
  UnityEngine_Camera *pUStack_2f8;
  UnityEngine_Transform *pUStack_2f4;
  undefined8 uStack_2f0;
  UnityEngine_Transform *pUStack_2e0;
  UIImage *pUStack_2dc;
  UIProps_UIPropsIcon *pUStack_2d8;
  longlong *plStack_2d4;
  Weapon *pWStack_2d0;
  UIImage *pUStack_2cc;
  undefined1 *puStack_2c8;
  undefined4 uStack_2c4;
  void *pvStack_2a8;
  undefined4 uStack_2a4;
  undefined1 auStack_2a0 [16];
  undefined1 auStack_290 [48];
  undefined1 auStack_260 [32];
  undefined1 auStack_240 [16];
  undefined1 auStack_230 [24];
  UnityEngine_Vector2 UStack_218;
  longlong lStack_210;
  UnityEngine_Camera *pUStack_208;
  UnityEngine_Transform *pUStack_204;
  longlong lStack_200;
  UnityEngine_Camera *pUStack_1f8;
  UnityEngine_Transform *pUStack_1f4;
  longlong lStack_1f0;
  UnityEngine_Camera *pUStack_1e8;
  UnityEngine_Transform *pUStack_1e4;
  longlong lStack_1e0;
  UnityEngine_Camera *pUStack_1d8;
  UnityEngine_Transform *pUStack_1d4;
  UnityEngine_Transform UStack_1d0;
  Timer *pTStack_1c0;
  float fStack_1bc;
  void *pvStack_1b8;
  longlong *plStack_1b4;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  longlong *plStack_190;
  int iStack_18c;
  UIProps_UIPropsIcon *pUStack_188;
  longlong *plStack_184;
  UIImage *pUStack_180;
  UIImage *pUStack_17c;
  int **ppiStack_178;
  undefined4 uStack_174;
  void *pvStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [32];
  Timer *pTStack_130;
  float fStack_12c;
  void *pvStack_128;
  longlong *plStack_124;
  undefined1 auStack_120 [32];
  undefined1 auStack_100 [32];
  undefined1 auStack_e0 [24];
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
  longlong lStack_90;
  void *pvStack_88;
  longlong *plStack_84;
  longlong lStack_80;
  void *pvStack_78;
  longlong *plStack_74;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (__this->userState != (UserState *)0x0) {
    pvVar18 = UserState::GetBattleWeapons(__this->userState,(void *)0x0);
    if ((__this->player != (Player *)0x0) &&
       (pWVar19 = Player::GetWeapon(__this->player,(void *)0x0), pvVar18 != (void *)0x0)) {
      func_0x00e97d5c(&iStack_18,0x1c,pvVar18);
      iVar20 = (*(code *)*puStack_14)(iStack_18,pWVar19);
      pUVar21 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar21 != (UserStateUI *)0x0) {
        UserStateUI::SetWeaponList(pUVar21,pvVar18,(void *)0x0);
        pUVar21 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar21 != (UserStateUI *)0x0) {
          UserStateUI::SetWeaponIndex(pUVar21,iVar20,(void *)0x0);
          return;
        }
      }
    }
  }
  iVar20 = func_0x00e899f0();
  uStack_1c = 0x21c7fd;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e6d4 == '\0') {
    uVar22 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar22;
    cRam0141e6d4 = '\x01';
  }
  pTVar38 = (Timer *)0x0;
  fVar53 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar18 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  plVar86 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  plVar42 = &lStack_a0;
  lStack_90 = (ulonglong)(uint)fVar53 << 0x20;
  plStack_84 = plVar86;
  pvStack_88 = pvVar18;
  lStack_b0 = (ulonglong)(uint)fVar53 << 0x20;
  plStack_a4 = plVar86;
  pvStack_a8 = pvVar18;
  lStack_c0 = (ulonglong)(uint)fVar53 << 0x20;
  plStack_b4 = plVar86;
  pvStack_b8 = pvVar18;
  auStack_e0._16_8_ = (ulonglong)(uint)fVar53 << 0x20;
  plStack_c4 = plVar86;
  pvStack_c8 = pvVar18;
  lStack_80 = (ulonglong)(uint)fVar53 << 0x20;
  plStack_74 = plVar86;
  pvStack_78 = pvVar18;
  lStack_a0 = (ulonglong)(uint)fVar53 << 0x20;
  plStack_94 = plVar86;
  pvStack_98 = pvVar18;
  pRVar23 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar23 != (Res2DManager *)0x0) {
    unaff_r6 = pRVar23->vUI;
  }
  pUVar44 = (UIImage *)&cRam0141e6d4;
  plVar49 = &lStack_80;
  uVar54 = unaff_d11;
  if (pRVar23 != (Res2DManager *)0x0 && unaff_r6 != (UIImage *)0x0) {
    if (unaff_r6->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(Player **)(iVar20 + 0xc) != (Player *)0x0) {
      pUVar44 = *(UIImage **)(iVar20 + 0x48);
      unaff_r6 = (UIImage *)(unaff_r6->m_Rect).m_XMin;
      pWVar19 = Player::GetWeapon(*(Player **)(iVar20 + 0xc),(void *)0x0);
      if (pWVar19 != (Weapon *)0x0) {
        unaff_r11 = (UIProps_UIPropsIcon *)0x0;
        iVar24 = Weapon::get_AimID(pWVar19,(void *)0x0);
        if (pUVar44 != (UIImage *)0x0) {
          UIImage::SetTexture(pUVar44,(UnitUI *)unaff_r6,2,iVar24,(void *)0x0);
          pUVar45 = *(UIImage **)(iVar20 + 0x48);
          pUVar44 = (UIImage *)0x0;
          if (pUVar45 != (UIImage *)0x0) {
            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
            UVar56 = UIImage::GetObjectRect((UIImage *)auStack_e0,pUVar45);
            UIImage::set_Rect(pUVar45,UVar56,(void *)auStack_e0._0_4_);
            puVar48 = PTR_DAT_0127ccd8;
            pUVar45 = *(UIImage **)(iVar20 + 0x48);
            iVar24 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar24 + 0xad) & 1) == 0) || (*(int *)(iVar24 + 0x60) != 0)) {
              pUVar43 = pUVar45;
            }
            else {
              func_0x00e97f1c();
              pUVar43 = *(UIImage **)(iVar20 + 0x48);
              iVar24 = *(int *)puVar48;
            }
            pUVar44 = pUVar45;
            unaff_r6 = (UIImage *)puVar48;
            if (pUVar43 != (UIImage *)0x0) {
              unaff_d10._0_4_ = *(int *)(*(int *)(iVar24 + 0x50) + 8);
              UVar56 = UIImage::get_Rect((UIImage *)(auStack_100 + 0x10),pUVar43);
              lStack_80 = auStack_100._16_8_;
              pvStack_78 = (void *)auStack_100._24_4_;
              plStack_74 = (longlong *)auStack_100._28_4_;
              UnityEngine.Rect::get_width(UVar56,&lStack_80);
              unaff_r11 = extraout_r0;
              if (*(void **)(iVar20 + 0x48) != (void *)0x0) {
                uVar54._4_4_ = SUB84(unaff_d11,4);
                uVar54._0_4_ = *(WeaponConfig **)(*(int *)(*(int *)puVar48 + 0x50) + 0xc);
                UVar56 = UIImage::get_Rect((UIImage *)auStack_100,*(void **)(iVar20 + 0x48));
                lStack_90 = auStack_100._0_8_;
                pvStack_88 = (void *)auStack_100._8_4_;
                plStack_84 = (longlong *)auStack_100._12_4_;
                UnityEngine.Rect::get_height(UVar56,&lStack_90);
                pUVar44 = extraout_r0_00;
                if (*(void **)(iVar20 + 0x48) != (void *)0x0) {
                  unaff_r6 = (UIImage *)(auStack_120 + 0x10);
                  UVar56 = UIImage::get_Rect(unaff_r6,*(void **)(iVar20 + 0x48));
                  lStack_a0 = auStack_120._16_8_;
                  pvStack_98 = (void *)auStack_120._24_4_;
                  plStack_94 = (longlong *)auStack_120._28_4_;
                  UnityEngine.Rect::get_width(UVar56,plVar42);
                  plVar42 = extraout_r0_01;
                  plVar49 = (longlong *)0x0;
                  if (*(void **)(iVar20 + 0x48) != (void *)0x0) {
                    unaff_r11 = (UIProps_UIPropsIcon *)auStack_120;
                    UIImage::get_Rect((UIImage *)unaff_r11,*(void **)(iVar20 + 0x48));
                    uVar92 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),0x3f0000003f000000,2,
                                             0x20);
                    uVar93 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
                    uVar94 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                             0x3f0000003f000000,2,0x20);
                    uVar91 = FloatVectorMult(uVar54,0x3f0000003f000000,2,0x20);
                    UVar56._0_8_ = FloatVectorSub(uVar93,uVar92,2,0x20);
                    UVar56._8_8_ = FloatVectorSub(uVar91,uVar94,2,0x20);
                    lStack_b0 = auStack_120._0_8_;
                    pvStack_a8 = (void *)auStack_120._8_4_;
                    plStack_a4 = (longlong *)auStack_120._12_4_;
                    pUVar44 = (UIImage *)UVar56._0_8_;
                    unaff_r6 = (UIImage *)UVar56._8_8_;
                    __this_05.m_XMin = UnityEngine.Rect::get_height(UVar56,&lStack_b0);
                    __this_05.m_YMin = (float)extraout_var._0_4_;
                    __this_05.m_Width = (float)extraout_var._4_4_;
                    __this_05.m_Height = (float)extraout_var._8_4_;
                    pTStack_130 = pTVar38;
                    fStack_12c = fVar53;
                    pvStack_128 = pvVar18;
                    plStack_124 = plVar86;
                    UnityEngine.Rect::_ctor
                              (__this_05,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),
                               (float)extraout_d3,(float)((ulonglong)extraout_d3 >> 0x20),
                               &pTStack_130);
                    plVar15 = plStack_124;
                    if (pUVar45 != (UIImage *)0x0) {
                      UIImage::set_Rect(pUVar45,__this_05,pTStack_130);
                      unaff_r6 = (UIImage *)(auStack_e0 + 0x10);
                      plVar42 = &lStack_c0;
                      plVar49 = plVar15;
                      if (*(void **)(iVar20 + 0x48) != (void *)0x0) {
                        pUVar44 = (UIImage *)(auStack_150 + 0x10);
                        plVar49 = (longlong *)0x0;
                        UVar56 = UIImage::get_Rect(pUVar44,*(void **)(iVar20 + 0x48));
                        lStack_c0 = auStack_150._16_8_;
                        pvStack_b8 = (void *)auStack_150._24_4_;
                        plStack_b4 = (longlong *)auStack_150._28_4_;
                        UnityEngine.Rect::get_width(UVar56,plVar42);
                        *(undefined4 *)(iVar20 + 0x50) = extraout_r0_02;
                        if (*(void **)(iVar20 + 0x48) != (void *)0x0) {
                          UVar56 = UIImage::get_Rect((UIImage *)auStack_150,
                                                     *(void **)(iVar20 + 0x48));
                          auStack_e0._16_8_ = auStack_150._0_8_;
                          pvStack_c8 = (void *)auStack_150._8_4_;
                          plStack_c4 = (longlong *)auStack_150._12_4_;
                          UnityEngine.Rect::get_height(UVar56,unaff_r6);
                          *(undefined4 *)(iVar20 + 0x54) = extraout_r0_03;
                          auVar57._0_4_ = *(undefined4 *)(iVar20 + 0x50);
                          auVar57._4_12_ = extraout_var_00;
                          uVar91 = FPToFixed(CONCAT44(extraout_r0_03,extraout_r0_03),0,0,3,0x20);
                          uVar92 = FPToFixed(auVar57._0_8_,0,0,3,0x20);
                          pUVar44 = *(UIImage **)(iVar20 + 0x48);
                          uStack_154 = 0;
                          UVar67._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar91,0,0,0,0x20);
                          pvStack_158 = (void *)0x0;
                          UVar67._8_8_ = FixedToFP(uVar92,0,0,0,0x20);
                          UnityEngine.Vector2::_ctor
                                    (UVar67._0_8_,(float)UVar67._8_8_,
                                     (float)((ulonglong)UVar67._8_8_ >> 0x20),&pvStack_158);
                          if (pUVar44 != (UIImage *)0x0) {
                            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
                            UIImage::SetSize(pUVar44,UVar67._0_8_,pvStack_158);
                            if (*(UIImage **)(iVar20 + 0x48) != (UIImage *)0x0) {
                              UIImage::SetColor(*(UIImage **)(iVar20 + 0x48),UVar67,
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
  uStack_174 = 0x21cb01;
  pTStack_1c0 = pTVar38;
  fStack_1bc = fVar53;
  pvStack_1b8 = pvVar18;
  plStack_1b4 = plVar86;
  uStack_1b0 = unaff_d10;
  uStack_1a8 = uVar54;
  plStack_190 = plVar49;
  iStack_18c = iVar20;
  pUStack_188 = unaff_r11;
  plStack_184 = plVar42;
  pUStack_180 = pUVar44;
  pUStack_17c = unaff_r6;
  ppiStack_178 = &piStack_20;
  if (cRam0141e6d8 == '\0') {
    uVar22 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar22;
    cRam0141e6d8 = '\x01';
  }
  pUVar82 = (UnityEngine_GameObject *)0x0;
  pUVar83 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar84 = *(UnityEngine_Camera **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar87 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  plVar42 = &lStack_1f0;
  lStack_1e0 = ZEXT48(pUVar83) << 0x20;
  pUStack_1d4 = pUVar87;
  pUStack_1d8 = pUVar84;
  lStack_200 = ZEXT48(pUVar83) << 0x20;
  pUStack_1f4 = pUVar87;
  pUStack_1f8 = pUVar84;
  lStack_210 = ZEXT48(pUVar83) << 0x20;
  pUStack_204 = pUVar87;
  pUStack_208 = pUVar84;
  auStack_230._16_8_ = ZEXT48(pUVar83) << 0x20;
  UStack_218.y = (float)pUVar87;
  UStack_218.x = (float)pUVar84;
  UStack_1d0._0_8_ = ZEXT48(pUVar83) << 0x20;
  UStack_1d0.m_UnityRuntimeReferenceData.cachedPtr = pUVar87;
  UStack_1d0.m_UnityRuntimeReferenceData.instanceID = (int)pUVar84;
  lStack_1f0 = ZEXT48(pUVar83) << 0x20;
  pUStack_1e4 = pUVar87;
  pUStack_1e8 = pUVar84;
  pRVar23 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar23 != (Res2DManager *)0x0) {
    unaff_r6 = pRVar23->vUI;
  }
  pWVar19 = (Weapon *)&cRam0141e6d8;
  pUVar50 = &UStack_1d0;
  if (pRVar23 != (Res2DManager *)0x0 && unaff_r6 != (UIImage *)0x0) {
    if (unaff_r6->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((Player *)pUVar45->m_Id != (Player *)0x0) {
      pWVar19 = (Weapon *)pUVar45[1].m_Rect.m_XMin;
      unaff_r6 = (UIImage *)(unaff_r6->m_Rect).m_XMin;
      pWVar25 = Player::GetWeapon((Player *)pUVar45->m_Id,(void *)0x0);
      if (pWVar25 != (Weapon *)0x0) {
        unaff_r11 = (UIProps_UIPropsIcon *)0x0;
        iVar20 = Weapon::get_AimID(pWVar25,(void *)0x0);
        if (pWVar19 != (Weapon *)0x0) {
          UIImage::SetTexture((UIImage *)pWVar19,(UnitUI *)unaff_r6,2,iVar20,(void *)0x0);
          pUVar44 = (UIImage *)pUVar45[1].m_Rect.m_XMin;
          pWVar19 = (Weapon *)0x0;
          if (pUVar44 != (UIImage *)0x0) {
            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
            UVar56 = UIImage::GetObjectRect((UIImage *)(auStack_240 + 0x10),pUVar44);
            UIImage::set_Rect(pUVar44,UVar56,(void *)auStack_230._0_4_);
            puVar48 = PTR_DAT_0127ccd8;
            pWVar25 = (Weapon *)pUVar45[1].m_Rect.m_XMin;
            iVar20 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar20 + 0xad) & 1) == 0) || (*(int *)(iVar20 + 0x60) != 0)) {
              pWVar29 = pWVar25;
            }
            else {
              func_0x00e97f1c();
              pWVar29 = (Weapon *)pUVar45[1].m_Rect.m_XMin;
              iVar20 = *(int *)puVar48;
            }
            pWVar19 = pWVar25;
            unaff_r6 = (UIImage *)puVar48;
            if (pWVar29 != (Weapon *)0x0) {
              unaff_d10._0_4_ = *(int *)(*(int *)(iVar20 + 0x50) + 8);
              UVar56 = UIImage::get_Rect((UIImage *)auStack_240,pWVar29);
              UStack_1d0.klass = (void *)auStack_240._0_4_;
              UStack_1d0.monitor = (void *)auStack_240._4_4_;
              UStack_1d0.m_UnityRuntimeReferenceData.instanceID = auStack_240._8_4_;
              UStack_1d0.m_UnityRuntimeReferenceData.cachedPtr = (void *)auStack_240._12_4_;
              UnityEngine.Rect::get_width(UVar56,&UStack_1d0);
              pvVar18 = (void *)pUVar45[1].m_Rect.m_XMin;
              unaff_r11 = extraout_r0_04;
              if (pvVar18 != (void *)0x0) {
                uVar54._0_4_ = *(WeaponConfig **)(*(int *)(*(int *)puVar48 + 0x50) + 0xc);
                UVar56 = UIImage::get_Rect((UIImage *)(auStack_260 + 0x10),pvVar18);
                lStack_1e0 = auStack_260._16_8_;
                pUStack_1d8 = (UnityEngine_Camera *)auStack_260._24_4_;
                pUStack_1d4 = (UnityEngine_Transform *)auStack_260._28_4_;
                UnityEngine.Rect::get_height(UVar56,&lStack_1e0);
                pvVar18 = (void *)pUVar45[1].m_Rect.m_XMin;
                pWVar19 = extraout_r0_05;
                if (pvVar18 != (void *)0x0) {
                  unaff_r6 = (UIImage *)auStack_260;
                  UVar56 = UIImage::get_Rect(unaff_r6,pvVar18);
                  lStack_1f0 = auStack_260._0_8_;
                  pUStack_1e8 = (UnityEngine_Camera *)auStack_260._8_4_;
                  pUStack_1e4 = (UnityEngine_Transform *)auStack_260._12_4_;
                  UnityEngine.Rect::get_width(UVar56,plVar42);
                  pvVar18 = (void *)pUVar45[1].m_Rect.m_XMin;
                  plVar42 = extraout_r0_06;
                  pUVar50 = (UnityEngine_Transform *)0x0;
                  if (pvVar18 != (void *)0x0) {
                    unaff_r11 = (UIProps_UIPropsIcon *)(auStack_290 + 0x20);
                    UIImage::get_Rect((UIImage *)unaff_r11,pvVar18);
                    uVar92 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),
                                             0x3f0000003f000000,2,0x20);
                    uVar93 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
                    uVar94 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),
                                             0x3f0000003f000000,2,0x20);
                    uVar91 = FloatVectorMult(uVar54,0x3f0000003f000000,2,0x20);
                    __this_06._0_8_ = FloatVectorSub(uVar93,uVar92,2,0x20);
                    __this_06._8_8_ = FloatVectorSub(uVar91,uVar94,2,0x20);
                    lStack_200 = auStack_290._32_8_;
                    pUStack_1f8 = (UnityEngine_Camera *)auStack_290._40_4_;
                    pUStack_1f4 = (UnityEngine_Transform *)auStack_290._44_4_;
                    pWVar19 = (Weapon *)__this_06._0_8_;
                    unaff_r6 = (UIImage *)__this_06._8_8_;
                    __this_07.m_XMin = UnityEngine.Rect::get_height(__this_06,&lStack_200);
                    __this_07.m_YMin = (float)extraout_var_01._0_4_;
                    __this_07.m_Width = (float)extraout_var_01._4_4_;
                    __this_07.m_Height = (float)extraout_var_01._8_4_;
                    auStack_290._16_4_ = pUVar82;
                    auStack_290._20_4_ = pUVar83;
                    auStack_290._24_4_ = pUVar84;
                    auStack_290._28_4_ = pUVar87;
                    UnityEngine.Rect::_ctor
                              (__this_07,(float)extraout_d2_00,
                               (float)((ulonglong)extraout_d2_00 >> 0x20),(float)extraout_d3_00,
                               (float)((ulonglong)extraout_d3_00 >> 0x20),auStack_290 + 0x10);
                    uVar22 = auStack_290._28_4_;
                    if (pWVar25 != (Weapon *)0x0) {
                      UIImage::set_Rect((UIImage *)pWVar25,__this_07,(void *)auStack_290._16_4_);
                      pvVar18 = (void *)pUVar45[1].m_Rect.m_XMin;
                      unaff_r6 = (UIImage *)(auStack_230 + 0x10);
                      plVar42 = &lStack_210;
                      pUVar50 = (UnityEngine_Transform *)uVar22;
                      if (pvVar18 != (void *)0x0) {
                        pWVar19 = (Weapon *)auStack_290;
                        pUVar50 = (UnityEngine_Transform *)0x0;
                        UVar56 = UIImage::get_Rect((UIImage *)pWVar19,pvVar18);
                        lStack_210 = auStack_290._0_8_;
                        pUStack_208._0_1_ = (bool)auStack_290[8];
                        pUStack_208._1_3_ = auStack_290._9_3_;
                        pUStack_204 = (UnityEngine_Transform *)auStack_290._12_4_;
                        UnityEngine.Rect::get_width(UVar56,plVar42);
                        pUVar45[1].m_Rect.m_YMin = extraout_r0_07;
                        pvVar18 = (void *)pUVar45[1].m_Rect.m_XMin;
                        if (pvVar18 != (void *)0x0) {
                          UVar56 = UIImage::get_Rect((UIImage *)auStack_2a0,pvVar18);
                          auStack_230._16_8_ = auStack_2a0._0_8_;
                          UStack_218.x = (float)auStack_2a0._8_4_;
                          UStack_218.y = (float)auStack_2a0._12_4_;
                          UnityEngine.Rect::get_height(UVar56,unaff_r6);
                          pUVar45[1].m_Rect.m_Width = extraout_r0_08;
                          auVar58._4_12_ = extraout_var_02;
                          auVar58._0_4_ = 0x3f99999a;
                          auVar59._12_4_ = extraout_var_02._8_4_;
                          auVar59._0_8_ = auVar58._0_8_;
                          auVar59._8_4_ = pUVar45[1].m_Rect.m_YMin;
                          uVar91 = FloatVectorMult(CONCAT44(extraout_r0_08,extraout_r0_08),
                                                   auVar59._0_8_,2,0x20);
                          pWVar19 = (Weapon *)pUVar45[1].m_Rect.m_XMin;
                          uVar92 = FloatVectorMult(auVar59._8_8_,auVar59._0_8_,2,0x20);
                          uStack_2a4 = 0;
                          pvStack_2a8 = (void *)0x0;
                          uVar91 = FPToFixed(uVar91,0,0,3,0x20);
                          uVar92 = FPToFixed(uVar92,0,0,3,0x20);
                          color._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar91,0,0,0,0x20);
                          color._8_8_ = FixedToFP(uVar92,0,0,0,0x20);
                          UnityEngine.Vector2::_ctor
                                    (color._0_8_,(float)color._8_8_,
                                     (float)((ulonglong)color._8_8_ >> 0x20),&pvStack_2a8);
                          if (pWVar19 != (Weapon *)0x0) {
                            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
                            UIImage::SetSize((UIImage *)pWVar19,color._0_8_,pvStack_2a8);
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
  pfVar26 = (float *)func_0x00e899f0();
  puStack_2c8 = (undefined1 *)((int)&UStack_218.y + 3);
  uStack_2c4 = 0x21ce11;
  pUVar44 = (UIImage *)&cRam0141e6dc;
  pUStack_300 = pUVar82;
  pUStack_2fc = pUVar83;
  pUStack_2f8 = pUVar84;
  pUStack_2f4 = pUVar87;
  uStack_2f0 = unaff_d10;
  pUStack_2e0 = pUVar50;
  pUStack_2dc = pUVar45;
  pUStack_2d8 = unaff_r11;
  plStack_2d4 = plVar42;
  pWStack_2d0 = pWVar19;
  pUStack_2cc = unaff_r6;
  if (cRam0141e6dc == '\0') {
    uVar22 = func_0x00e8e7f8(0x3d2,(WeaponConfig *)unaff_d11);
    *(undefined4 *)PTR_DAT_0127efb0 = uVar22;
    uVar22 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar22;
    cRam0141e6dc = '\x01';
  }
  pvVar18 = (void *)0x0;
  fVar53 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar90 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar88 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pfVar28 = (float *)(auStack_348 + 0x30);
  auStack_348._32_8_ = (ulonglong)(uint)fVar53 << 0x20;
  auStack_348._44_4_ = fVar88;
  auStack_348._40_4_ = pvVar90;
  auStack_348._16_8_ = (ulonglong)(uint)fVar53 << 0x20;
  auStack_348._28_4_ = fVar88;
  auStack_348._24_4_ = pvVar90;
  auStack_348._48_8_ = (ulonglong)(uint)fVar53 << 0x20;
  fStack_30c = fVar88;
  pvStack_310 = pvVar90;
  pRVar23 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar23 != (Res2DManager *)0x0) {
    pUVar44 = pRVar23->vUI;
  }
  method_01 = pfVar26;
  if (pRVar23 != (Res2DManager *)0x0 && pUVar44 != (UIImage *)0x0) {
    if ((Frame *)pUVar44->m_Id == (Frame *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pWVar25 = (Weapon *)(pUVar44->m_Rect).m_XMin;
    pRVar23 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar23 != (Res2DManager *)0x0) {
      pUVar44 = pRVar23->vUI;
    }
    pWVar19 = pWVar25;
    if (pRVar23 != (Res2DManager *)0x0 && pUVar44 != (UIImage *)0x0) {
      if ((Frame *)pUVar44->m_Id < (Frame *)0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pWVar25 != (Weapon *)0x0) {
        pUVar27 = (UnitUI *)pUVar44[1].m_ClipRect.m_XMin;
        UVar56 = UnitUI::GetModulePositionRect
                           ((UnitUI *)auStack_348,(int)pWVar25,0,(uint)*(byte *)(pfVar26 + 0x1d),
                            (void *)0x10);
        auStack_348._48_8_ = auStack_348._0_8_;
        pvStack_310 = (void *)auStack_348._8_4_;
        fStack_30c = (float)auStack_348._12_4_;
        pUVar44 = (UIImage *)auStack_348;
        if ((UIProps *)pfVar26[0x10] != (UIProps *)0x0) {
          UIProps::Clear((UIProps *)pfVar26[0x10],(void *)0x0);
          if ((Player *)pfVar26[3] != (Player *)0x0) {
            pfVar28 = (float *)Player::GetItemsCount((Player *)pfVar26[3],(void *)0x0);
            method_00 = auStack_348 + 0x30;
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
            pWVar19 = extraout_r0_11;
            pUVar45 = extraout_r0_09;
            if (((UserState *)pfVar26[4] != (UserState *)0x0) &&
               (pWVar29 = UserState::GetBagPosition((UserState *)pfVar26[4],(void *)0x0),
               puVar14 = PTR_DAT_0127efb0, puVar48 = PTR_DAT_0127d3a0, pUVar44 = extraout_r0_10,
               pWVar19 = extraout_r0_11, pUVar45 = extraout_r0_09, pWVar29 != (Weapon *)0x0)) {
              uVar92 = FixedToFP(CONCAT44(pfVar28,pfVar28),0,0,0,0x20);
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
                  pUVar44 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar48);
                  __this_10.m_YMin = (float)extraout_var_05._0_4_;
                  __this_10.m_Width = (float)extraout_var_05._4_4_;
                  __this_10.m_Height = (float)extraout_var_05._8_4_;
                  __this_10.m_XMin = extraout_s0;
                  UIImage::_ctor(pUVar44,(void *)0x0);
                  if (unaff_r11 != (UIProps_UIPropsIcon *)0x0) {
                    unaff_r11->m_background = pUVar44;
                  }
                  pWVar19 = pWVar29;
                  pfVar28 = pfVar26;
                  if (unaff_r11 == (UIProps_UIPropsIcon *)0x0 || pUVar44 == (UIImage *)0x0) break;
                  UIImage::AddObject(pUVar44,(UnitUI *)pWVar25,(uint)*(byte *)(pfVar26 + 0x1d),0x10,
                                     (void *)0x0);
                  pUVar44 = (UIImage *)(auStack_348 + 0x30);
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
                  pvStack_358 = pvVar18;
                  fStack_354 = fVar53;
                  pvStack_350 = pvVar90;
                  fStack_34c = fVar88;
                  UnityEngine.Rect::_ctor
                            (__this_13,(float)extraout_d2_01,
                             (float)((ulonglong)extraout_d2_01 >> 0x20),(float)extraout_d3_01,
                             (float)((ulonglong)extraout_d3_01 >> 0x20),&pvStack_358);
                  pWVar19 = (Weapon *)0x0;
                  method_01 = extraout_r0_12;
                  pfVar28 = extraout_r0_13;
                  pUVar45 = (UIImage *)0x0;
                  if (pUVar46 == (UIImage *)0x0) break;
                  UIImage::set_Rect(pUVar46,__this_13,pvStack_358);
                  pWVar19 = (Weapon *)func_0x00e919f4(*(undefined4 *)puVar48);
                  UIImage::_ctor((UIImage *)pWVar19,(void *)0x0);
                  method_01 = (float *)0x0;
                  unaff_r11->m_propsIcon = (UIImage *)pWVar19;
                  if ((UIImage *)pWVar29->lastAttackTime <= pUVar43) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  pUVar44 = pUVar43;
                  pfVar28 = pfVar26;
                  if (pWVar19 == (Weapon *)0x0) break;
                  UIImage::AddObject((UIImage *)pWVar19,pUVar27,1,
                                     (int)(&((UnityEngine_Rect *)&pWVar29->hitParticles)->m_XMin)
                                          [(int)pUVar43] + -0x52,(void *)0x0);
                  pUVar45 = pUVar43;
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  pUVar44 = unaff_r11->m_propsIcon;
                  UVar56 = UIImage::get_Rect((UIImage *)(auStack_378 + 0x10),unaff_r11->m_background
                                            );
                  if (pUVar44 == (UIImage *)0x0) break;
                  UIImage::set_Rect(pUVar44,UVar56,(void *)auStack_378._16_4_);
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  pWVar19 = (Weapon *)unaff_r11->m_propsIcon;
                  UVar56 = UIImage::get_Rect((UIImage *)auStack_378,unaff_r11->m_background);
                  auStack_348._32_8_ = auStack_378._0_8_;
                  auStack_348._40_8_ = auStack_378._8_8_;
                  UnityEngine.Rect::get_width(UVar56,auStack_348 + 0x20);
                  pUVar44 = extraout_r0_14;
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  UVar56 = UIImage::get_Rect((UIImage *)(auStack_3a0 + 0x18),unaff_r11->m_background
                                            );
                  auStack_348._16_8_ = auStack_3a0._24_8_;
                  auStack_348._24_8_ = auStack_3a0._32_8_;
                  auVar60._0_4_ = UnityEngine.Rect::get_height(UVar56,auStack_348 + 0x10);
                  auVar60._4_12_ = extraout_var_09;
                  method_01 = (float *)0x0;
                  auStack_3a0._20_4_ = 0.0;
                  auStack_3a0._16_4_ = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar60._0_8_,extraout_var_09._4_4_,extraout_var_09._8_4_,
                             auStack_3a0 + 0x10);
                  pUVar44 = extraout_r0_14;
                  if (pWVar19 == (Weapon *)0x0) break;
                  UIImage::SetSize((UIImage *)pWVar19,auVar60._0_8_,(void *)auStack_3a0._16_4_);
                  pUVar44 = pUVar43;
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  UVar56 = UIImage::get_Rect((UIImage *)auStack_3a0,unaff_r11->m_background);
                  UIProps.UIPropsIcon::set_Rect(unaff_r11,UVar56,(void *)auStack_3a0._0_4_);
                  UIControl::set_Visible((UIControl *)unaff_r11,true,(void *)0x0);
                  UIControl::set_Enable((UIControl *)unaff_r11,true,(void *)0x0);
                  UIControl::set_Id((UIControl *)unaff_r11,(int)pUVar43,(void *)0x0);
                  if (pfVar26[0x10] == 0.0) break;
                  func_0x00e97d5c(&fStack_308,0x11);
                  __this_14.m_XMin = (float)(*(code *)*puStack_304)(fStack_308,unaff_r11);
                  __this_14.m_YMin = (float)extraout_var_10._0_4_;
                  __this_14.m_Width = (float)extraout_var_10._4_4_;
                  __this_14.m_Height = (float)extraout_var_10._8_4_;
                  UnityEngine.Rect::get_width(__this_14,auStack_348 + 0x30);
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
  uStack_3e4 = 0x21d1c3;
  pUVar43 = (UIImage *)&cRam0141e6e0;
  pvStack_420 = pvVar18;
  fStack_41c = fVar53;
  pvStack_418 = pvVar90;
  fStack_414 = fVar88;
  uStack_410 = unaff_d10;
  pfStack_400 = pfVar28;
  pUStack_3fc = pUVar45;
  pUStack_3f8 = unaff_r11;
  pUStack_3f4 = pUVar44;
  pWStack_3f0 = pWVar19;
  pfStack_3ec = method_01;
  ppuStack_3e8 = &puStack_2c8;
  if (cRam0141e6e0 == '\0') {
    uVar22 = func_0x00e8e7f8(0x3d3);
    *(undefined4 *)PTR_DAT_0127ef88 = uVar22;
    uVar22 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar22;
    uVar22 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar22;
    cRam0141e6e0 = '\x01';
  }
  pvVar18 = (void *)0x0;
  uVar40 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fVar53 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar88 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_438 = (ulonglong)uVar40 << 0x20;
  fStack_42c = fVar88;
  fStack_430 = fVar53;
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
    pWVar19 = pWVar25;
    if (pRVar23 != (Res2DManager *)0x0 && pUVar43 != (UIImage *)0x0) {
      if ((uint)pUVar43->m_Id < 0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pUVar46[1].klass != (UISliderItem *)0x0) {
        pUVar27 = (UnitUI *)pUVar43[1].m_ClipRect.m_XMin;
        UISliderItem::Clear(pUVar46[1].klass,(void *)0x0);
        if (((Player *)pUVar46->m_Id != (Player *)0x0) &&
           (pUVar44 = Player::GetWeaponList((Player *)pUVar46->m_Id,(void *)0x0), pUVar43 = pUVar44,
           pUVar44 != (UIImage *)0x0)) {
          func_0x00e97d5c(&fStack_428,0x14,pUVar44);
          iVar20 = (*(code *)*puStack_424)(fStack_428);
          uVar30 = iVar20 - 1;
          if (uVar30 < 5) {
            pWVar29 = *(Weapon **)(&UNK_011996c0 + uVar30 * 4);
            pvVar90 = *(void **)(&UNK_011996a0 + uVar30 * 4);
          }
          else {
            func_0x00e97d5c(&fStack_428,0x14,pUVar44);
            pWVar29 = (Weapon *)(*(code *)*puStack_424)(fStack_428);
            pvVar90 = (void *)0x438e8000;
          }
          puVar14 = PTR_DAT_0127ef88;
          puVar48 = PTR_DAT_0127d3a0;
          unaff_d10._0_4_ = (int)pvVar90;
          if (0 < (int)pWVar29) {
            pfVar28 = (float *)0x0;
            do {
              pUVar43 = (UIImage *)0x0;
              __this_00 = (UIPanelX *)func_0x00e919f4(*(undefined4 *)puVar14);
              UISliderItem.UIGunIcon::_ctor(__this_00,(void *)0x0);
              pWVar19 = (Weapon *)func_0x00e919f4(*(undefined4 *)puVar48);
              UIImage::_ctor((UIImage *)pWVar19,(void *)0x0);
              if (__this_00 != (UIPanelX *)0x0) {
                __this_00[1].klass = pWVar19;
              }
              if (__this_00 == (UIPanelX *)0x0 || pWVar19 == (Weapon *)0x0) goto LAB_0021d6d8;
              UIImage::AddObject((UIImage *)pWVar19,(UnitUI *)pWVar25,
                                 (uint)(byte)pUVar46[1].m_TouchFingerId,8,(void *)0x0);
              pWVar19 = __this_00[1].klass;
              if (pWVar19 == (Weapon *)0x0) goto LAB_0021d6d8;
              UVar56 = UIImage::GetObjectRect((UIImage *)(auStack_458 + 0x10),pWVar19);
              UIImage::set_Rect((UIImage *)pWVar19,UVar56,(void *)auStack_458._16_4_);
              if (__this_00[1].klass == (UIControl *)0x0) goto LAB_0021d6d8;
              UIControl::set_Visible(__this_00[1].klass,false,(void *)0x0);
              pUVar45 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar48);
              UIImage::_ctor(pUVar45,(void *)0x0);
              method_01 = &fStack_428;
              __this_00[1].monitor = pUVar45;
              func_0x00e97d5c(method_01,0x14,pUVar44);
              pUVar43 = (UIImage *)(*(code *)*puStack_424)(fStack_428);
              func_0x00e97d5c(method_01,0x1f,pUVar44);
              uVar22 = ___modsi3(pfVar28,pUVar43);
              pWVar19 = (Weapon *)(*(code *)*puStack_424)(fStack_428,uVar22);
              __this_00[1].m_Rect.m_YMin = (float)pWVar19;
              if (pWVar19 == (Weapon *)0x0) goto LAB_0021d6d8;
              pUVar43 = __this_00[1].monitor;
              iVar20 = Weapon::GetGunID(pWVar19,(void *)0x0);
              if (pUVar43 == (UIImage *)0x0) goto LAB_0021d6d8;
              UIImage::AddObject(pUVar43,pUVar27,0,iVar20,(void *)0x0);
              if (__this_00[1].klass == (void *)0x0) goto LAB_0021d6d8;
              pUVar43 = __this_00[1].monitor;
              UVar56 = UIImage::get_Rect((UIImage *)auStack_458,__this_00[1].klass);
              if (pUVar43 == (UIImage *)0x0) goto LAB_0021d6d8;
              method_01 = (float *)0x0;
              UIImage::set_Rect(pUVar43,UVar56,(void *)auStack_458._0_4_);
              if (__this_00[1].monitor == (UIControl *)0x0) goto LAB_0021d6d8;
              UIControl::set_Visible(__this_00[1].monitor,false,(void *)0x0);
              pUVar43 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar48);
              UIImage::_ctor(pUVar43,(void *)0x0);
              __this_00[1].m_Parent = pUVar43;
              iVar20 = Weapon::get_GunID(pWVar19,(void *)0x0);
              if (iVar20 == 0x15) {
                *(undefined1 *)&__this_00[1].m_Id = 1;
                if (__this_00[1].m_Parent == (UIImage *)0x0) goto LAB_0021d6d8;
                UIImage::AddObject(__this_00[1].m_Parent,pUVar27,0,0x27,(void *)0x0);
                pUVar43 = pUVar46;
                if (__this_00[1].klass == (void *)0x0) goto LAB_0021d6d8;
                pUVar45 = __this_00[1].m_Parent;
                UVar56 = UIImage::get_Rect((UIImage *)(auStack_478 + 0x10),__this_00[1].klass);
                if (pUVar45 == (UIImage *)0x0) goto LAB_0021d6d8;
                method_01 = (float *)0x0;
                UIImage::set_Rect(pUVar45,UVar56,(void *)auStack_478._16_4_);
                if (__this_00[1].m_Parent == (UIControl *)0x0) goto LAB_0021d6d8;
                UIControl::set_Visible(__this_00[1].m_Parent,false,(void *)0x0);
              }
              method_01 = (float *)0x0;
              __this_01 = (UserState *)(pUVar46->m_Rect).m_XMin;
              if (__this_01 == (UserState *)0x0) goto LAB_0021d6d8;
              iVar20 = UserState::GetWeaponBagIndex(__this_01,pWVar19,(void *)0x0);
              UIControl::set_Id((UIControl *)__this_00,iVar20,(void *)0x0);
              pUVar43 = (UIImage *)0x0;
              if (pUVar46[1].klass == (void *)0x0) goto LAB_0021d6d8;
              func_0x00e97d5c(&fStack_428,0x11);
              (*(code *)*puStack_424)(fStack_428,__this_00);
              pfVar28 = (float *)((int)pfVar28 + 1);
            } while ((int)pfVar28 < (int)pWVar29);
          }
          pWVar19 = pWVar29;
          if (pWVar25 != (Weapon *)0x0) {
            __this_15 = UnitUI::GetModulePositionRect
                                  ((UnitUI *)auStack_478,(int)pWVar25,0,
                                   (uint)(byte)pUVar46[1].m_TouchFingerId,(void *)0x8);
            lStack_438 = auStack_478._0_8_;
            fStack_430 = (float)auStack_478._8_4_;
            fStack_42c = (float)auStack_478._12_4_;
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              __this_15.m_XMin = (float)func_0x00e97f1c();
              __this_15.m_YMin = (float)extraout_var_11._0_4_;
              __this_15.m_Width = (float)extraout_var_11._4_4_;
              __this_15.m_Height = (float)extraout_var_11._8_4_;
            }
            bVar16 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
            if (bVar16) {
              iVar20 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
              __this_16.m_XMin = UnityEngine.Rect::get_y(__this_15,&lStack_438);
              __this_16.m_YMin = (float)extraout_var_12._0_4_;
              __this_16.m_Width = (float)extraout_var_12._4_4_;
              __this_16.m_Height = (float)extraout_var_12._8_4_;
              __this_17.m_XMin = UnityEngine.Rect::get_width(__this_16,&lStack_438);
              __this_17.m_YMin = (float)extraout_var_13._0_4_;
              __this_17.m_Width = (float)extraout_var_13._4_4_;
              __this_17.m_Height = (float)extraout_var_13._8_4_;
              UnityEngine.Rect::get_height(__this_17,&lStack_438);
              __this_15._8_8_ = extraout_var_14._4_8_;
              __this_15._0_8_ = FixedToFP(CONCAT44(iVar20 + -0x7b,iVar20 + -0x7b),0,0,0,0x20);
              UnityEngine.Rect::_ctor
                        (__this_15,(float)extraout_d2_02,(float)((ulonglong)extraout_d2_02 >> 0x20),
                         (float)extraout_d3_02,(float)((ulonglong)extraout_d3_02 >> 0x20),
                         &lStack_438);
            }
            method_01 = (float *)&lStack_438;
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
            pvStack_488 = pvVar18;
            uStack_484 = uVar40;
            fStack_480 = fVar53;
            fStack_47c = fVar88;
            UnityEngine.Rect::_ctor
                      (__this_22,(float)extraout_d2_03,(float)((ulonglong)extraout_d2_03 >> 0x20),
                       (float)extraout_d3_03,(float)((ulonglong)extraout_d3_03 >> 0x20),&pvStack_488
                      );
            pfVar28 = extraout_r0_17;
            if (__this_04 != (UISliderItem *)0x0) {
              UISliderItem::SetClipRect(__this_04,__this_22,pvStack_488);
              if ((int)pWVar29 < 2) {
                return;
              }
              if (pUVar46[1].klass != (UISliderItem *)0x0) {
                uVar54 = FixedToFP(CONCAT44((int)pWVar29 * 0x3e,(int)pWVar29 * 0x3e),0,0,0,0x20);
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
  puVar31 = (undefined2 *)uVar91;
  *puVar31 = (short)uVar91;
  puVar48 = (undefined *)((uint)method_01 & ~(uint)((ulonglong)uVar91 >> 0x20));
  uStackY_4c4 = 0x21d6dd;
  pPVar47 = (PlayerState *)&cRam0141e6e4;
  pUStackY_4d4 = pUVar43;
  pWStackY_4d0 = pWVar19;
  puStackY_4cc = puVar48;
  pppuStackY_4c8 = &ppuStack_3e8;
  if (cRam0141e6e4 == '\0') {
    uVar22 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar22;
    cRam0141e6e4 = '\x01';
  }
  if (*(Player **)(puVar31 + 6) != (Player *)0x0) {
    pPVar47 = Player::get_State(*(Player **)(puVar31 + 6),(void *)0x0);
    puVar48 = PTR_DAT_0127cc68;
    iVar20 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar48;
    }
    if (pPVar47 == *(PlayerState **)(*(int *)(iVar20 + 0x50) + 0x1c)) {
      return;
    }
    if (*(Player **)(puVar31 + 6) != (Player *)0x0) {
      Player::get_State(*(Player **)(puVar31 + 6),(void *)0x0);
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
  iVar20 = func_0x00e899f0();
  uStackY_4d8 = 0x21d77d;
  puStackY_4e8 = puVar31;
  pPStackY_4e4 = pPVar47;
  puStackY_4e0 = puVar48;
  ppppuStackY_4dc = &pppuStackY_4c8;
  if (cRam0141e6e8 == '\0') {
    uVar22 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar22;
    cRam0141e6e8 = '\x01';
  }
  if (*(Player **)(iVar20 + 0xc) != (Player *)0x0) {
    pPVar47 = Player::get_State(*(Player **)(iVar20 + 0xc),(void *)0x0);
    puVar48 = PTR_DAT_0127cc68;
    iVar24 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar48;
    }
    if (pPVar47 == *(PlayerState **)(*(int *)(iVar24 + 0x50) + 0x10)) {
      return;
    }
    if (*(Player **)(iVar20 + 0xc) != (Player *)0x0) {
      pPVar47 = Player::get_State(*(Player **)(iVar20 + 0xc),(void *)0x0);
      iVar24 = *(int *)puVar48;
      if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar24 = *(int *)puVar48;
      }
      if (pPVar47 == *(PlayerState **)(*(int *)(iVar24 + 0x50) + 0x24)) {
        return;
      }
      if (*(Player **)(iVar20 + 0xc) != (Player *)0x0) {
        Player::get_State(*(Player **)(iVar20 + 0xc),(void *)0x0);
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
  piVar32 = (int *)func_0x00e899f0();
  uStackY_4ec = 0x21d845;
  iStackY_4f4 = iVar20;
  pppppuStackY_4f0 = &ppppuStackY_4dc;
  if (((Player *)piVar32[3] == (Player *)0x0) ||
     (pWVar19 = Player::GetWeapon((Player *)piVar32[3],(void *)0x0), pWVar19 == (Weapon *)0x0))
  goto LAB_0021da88;
  func_0x00e97d5c(aiStackY_504 + 2,6);
  iVar20 = (*(code *)*puStackY_4f8)(aiStackY_504[2]);
  if (iVar20 == 0x11) {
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
       (pWVar19 = Player::GetWeapon((Player *)piVar32[3],(void *)0x0), pWVar19 == (Weapon *)0x0))
    goto LAB_0021da88;
    func_0x00e97d5c(aiStackY_504 + 2,6);
    iVar20 = (*(code *)*puStackY_4f8)(aiStackY_504[2]);
    if (iVar20 == 0x12) goto LAB_0021d8ca;
    if (((Player *)piVar32[3] == (Player *)0x0) ||
       (pWVar19 = Player::GetWeapon((Player *)piVar32[3],(void *)0x0), pWVar19 == (Weapon *)0x0))
    goto LAB_0021da88;
    func_0x00e97d5c(aiStackY_504 + 2,6);
    iVar20 = (*(code *)*puStackY_4f8)(aiStackY_504[2]);
    if (iVar20 == 0x29) goto LAB_0021d8ca;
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
       (pWVar19 = Player::GetWeapon((Player *)piVar32[3],(void *)0x0), pWVar19 == (Weapon *)0x0))
    goto LAB_0021da88;
    Weapon::get_AttackFrequency(pWVar19,(void *)0x0);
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
  iVar20 = *piVar32;
  aiStackY_504[0] = piVar32[4];
  aiStackY_504[1] = 0x21da95;
  puStackY_56c = (undefined1 *)&pbStackY_820;
  __this_03 = &bRam0141e6ec;
  fVar52 = (float)(uint)bRam0141e6ec;
  puStackY_57c = PTR____gxx_personality_sj0_0127c070;
  puStackY_578 = &UNK_0125b33c;
  puStackY_570 = &UNK_0021e3bf;
  piStackY_574 = aiStackY_504;
  pvStackY_560 = pvVar18;
  uStackY_55c = uVar40;
  fStackY_558 = fVar53;
  fStackY_554 = fVar88;
  uStackY_550 = unaff_d10;
  uStackY_548 = uVar54;
  __Unwind_SjLj_Register(auStackY_594,&UNK_0021e3bf,piVar32[1],piVar32[2]);
  if (fVar52 == 0.0) {
    fVar52 = -NAN;
    iStackY_590 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(0x3d1);
    *(undefined4 *)PTR_DAT_0127ed70 = uVar22;
    iStackY_590 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar22;
    iStackY_590 = 0xffffffff;
    uVar22 = func_0x00e8e864(0x800001ef);
    *(undefined4 *)PTR_DAT_0127edf4 = uVar22;
    iStackY_590 = 0xffffffff;
    uVar22 = func_0x00e8e864(0x800001f0);
    *(undefined4 *)PTR_DAT_0127ed50 = uVar22;
    iStackY_590 = 0xffffffff;
    uVar22 = func_0x00e8e864(0x800001f1);
    *(undefined4 *)PTR_DAT_0127ed30 = uVar22;
    bRam0141e6ec = 1;
  }
  pvVar18 = (void *)0x0;
  pvVar90 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar85 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pbVar89 = *(byte **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStackY_5ac = ZEXT48(pvVar90) << 0x20;
  uStackY_5a4 = CONCAT44(pbVar89,pvVar85);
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
  lStackY_62c = ZEXT48(pvVar90) << 0x20;
  pbStackY_620 = pbVar89;
  pvStackY_624 = pvVar85;
  lStackY_63c = ZEXT48(pvVar90) << 0x20;
  pbStackY_630 = pbVar89;
  pvStackY_634 = pvVar85;
  if (*(int *)(iVar20 + 0x5c) == 0) {
LAB_0021e4be:
    uVar51 = 1;
    uVar17 = 1;
    iStackY_590 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    __this_03 = (byte *)0xffffffff;
    iStackY_590 = 0xffffffff;
    func_0x00e97d5c(&uStackY_59c,0x14);
    iStackY_590 = 0xffffffff;
    iVar24 = (*(code *)*puStackY_598)(uStackY_59c);
    auVar13._12_4_ = 0;
    auVar13._0_12_ = extraout_var_21;
    __this_23 = (UnityEngine_Rect)(auVar13 << 0x20);
    if (iVar24 == 0) {
LAB_0021e49a:
      __Unwind_SjLj_Unregister(auStackY_594);
      return;
    }
    iStackY_7c8 = iVar20;
    if (*(void **)(iVar20 + 0x5c) == (void *)0x0) goto LAB_0021e4be;
    __this_03 = (byte *)&lStackY_64c;
    iStackY_590 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(__this_03,*(void **)(iVar20 + 0x5c));
    lStackY_5ac = lStackY_64c;
    uStackY_5a4 = uStackY_644;
    puStackY_7c4 = (undefined4 *)PTR_DAT_0127ed30;
    puStackY_7cc = (undefined4 *)PTR_DAT_0127ed50;
    while( true ) {
      iStackY_590 = 0x56;
      uVar17 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&lStackY_5ac,(void *)*puStackY_7c4);
      if (!(bool)uVar17) break;
      iStackY_590 = 0x57;
      pUVar36 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&lStackY_5ac,(void *)*puStackY_7cc);
      if (pUVar36 == (UnityEngine_GUILayoutEntry *)0x0) {
        iStackY_590 = 1;
        func_0x00e899f0();
        auVar1._12_4_ = 0;
        auVar1._0_12_ = extraout_var_25;
        __this_23 = (UnityEngine_Rect)(auVar1 << 0x20);
        pUVar36 = extraout_r1;
      }
      uVar54 = CONCAT44(pUVar36,pUVar36[1].minWidth);
      if (pUVar36[1].minWidth == 0.0) {
        iStackY_590 = 2;
        uVar54 = func_0x00e899f0();
        auVar2._12_4_ = 0;
        auVar2._0_12_ = extraout_var_26;
        __this_23 = (UnityEngine_Rect)(auVar2 << 0x20);
      }
      iStackY_7c0 = (int)((ulonglong)uVar54 >> 0x20);
      iStackY_590 = 3;
      UIControl::set_Visible((UIControl *)uVar54,true,(void *)0x0);
      pPVar37 = *(Player **)(iStackY_7c8 + 0xc);
      if (pPVar37 == (Player *)0x0) {
        iStackY_590 = 4;
        pPVar37 = (Player *)func_0x00e899f0();
        auVar3._12_4_ = 0;
        auVar3._0_12_ = extraout_var_27;
        __this_23 = (UnityEngine_Rect)(auVar3 << 0x20);
      }
      iStackY_590 = 5;
      bVar16 = Player::IsPowerUpCoolDown(pPVar37,*(int *)(iStackY_7c0 + 0x54),(void *)0x0);
      pUVar35 = *(UIControl **)(iStackY_7c0 + 0x3c);
      uVar40 = (uint)((ulonglong)unaff_d13 >> 0x20);
      if (bVar16) {
        if (pUVar35 == (UIControl *)0x0) {
          iStackY_590 = 6;
          pUVar35 = (UIControl *)func_0x00e899f0();
          auVar4._12_4_ = 0;
          auVar4._0_12_ = extraout_var_28;
          __this_23 = (UnityEngine_Rect)(auVar4 << 0x20);
        }
        iStackY_590 = 7;
        UIControl::set_Enable(pUVar35,true,(void *)0x0);
        if (*(char *)(iStackY_7c0 + 0x44) != '\0') {
          auVar62._4_12_ = __this_23._4_12_;
          auVar62._0_4_ = *(undefined4 *)(iStackY_7c0 + 0x48);
          uVar54 = FloatVectorAdd(auVar62._0_8_,CONCAT44(SUB84(unaff_d10,4),0x3e19999a),2);
          fVar53 = (float)uVar54;
          *(float *)(iStackY_7c0 + 0x48) = fVar53;
          iStackY_590 = 8;
          UnityEngine.Mathf::Min
                    ((void *)0x0,fVar53,(float)((ulonglong)uVar54 >> 0x20),(void *)fVar53);
          auVar63._8_8_ = extraout_var_22._4_8_;
          auVar63._4_4_ = extraout_r0_21;
          auVar63._0_4_ = extraout_r0_21;
          *(float *)(iStackY_7c0 + 0x48) = extraout_r0_21;
          if (0.0 <= extraout_r0_21) {
            *(undefined4 *)(iStackY_7c0 + 0x48) = 0x3f800000;
            auVar70._4_12_ = auVar63._4_12_;
            auVar70._0_4_ = *(undefined4 *)(iStackY_7c0 + 0x4c);
            auVar71._12_4_ = extraout_var_22._8_4_;
            auVar71._0_8_ = auVar70._0_8_;
            auVar71._8_4_ = *(undefined4 *)(iStackY_7c0 + 0x50);
            uVar54 = FPToFixed(auVar71._0_8_,0,0,3,0x20);
            pUStackY_7d0 = *(UIImage **)(iStackY_7c0 + 0x40);
            uVar91 = FPToFixed(auVar71._8_8_,0,0,3,0x20);
            uStackY_650 = 0;
            auVar72._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar54,0,0,0,0x20);
            pvStackY_654 = (void *)0x0;
            auVar72._8_8_ = FixedToFP(uVar91,0,0,0,0x20);
            iStackY_590 = 9;
            UnityEngine.Vector2::_ctor
                      (auVar72._0_8_,(float)auVar72._8_8_,(float)((ulonglong)auVar72._8_8_ >> 0x20),
                       &pvStackY_654);
            UVar55 = auVar72._0_8_;
            pUVar44 = pUStackY_7d0;
            if (pUStackY_7d0 == (UIImage *)0x0) {
              iStackY_590 = 10;
              auVar74._0_4_ = func_0x00e899f0();
              auVar74._4_12_ = extraout_var_35;
              UVar55 = auVar74._0_8_;
              pUVar44 = extraout_r3;
            }
            iStackY_590 = 0xb;
            UIImage::SetSize(pUVar44,UVar55,pvStackY_654);
            pUStackY_7d0 = *(UIImage **)(iStackY_7c0 + 0x40);
            iStackY_590 = 0xc;
            UnityEngine.Color::get_white(auStackY_664,(void *)0x0);
            iStackY_590 = 0xd;
            UnityEngine.Color::get_white(auStackY_674,(void *)0x0);
            unaff_d13 = (ulonglong)uVar40 << 0x20;
            iStackY_590 = 0xe;
            UnityEngine.Color::get_white(auStackY_684,(void *)0x0);
            iStackY_590 = 0xf;
            UVar67 = UnityEngine.Color::get_white(auStackY_694,(void *)0x0);
            auVar73._4_12_ = UVar67._4_12_;
            auVar73._0_4_ = pbStackY_688;
            iStackY_590 = 0x10;
            uStackY_81c = 0;
            pbStackY_820 = pbStackY_688;
            __this_23._0_8_ = auVar73._0_8_;
            __this_23._8_8_ = UVar67._8_8_;
            pvStackY_6a4 = pvVar18;
            pvStackY_6a0 = pvVar90;
            pvStackY_69c = pvVar85;
            pbStackY_698 = pbVar89;
            UnityEngine.Color::_ctor
                      ((UnityEngine_Color)__this_23,(float)extraout_d2_08,
                       (float)((ulonglong)extraout_d2_08 >> 0x20),(float)extraout_d3_08,
                       (float)((ulonglong)extraout_d3_08 >> 0x20),&pvStackY_6a4);
            pUVar44 = pUStackY_7d0;
            if (pUStackY_7d0 == (UIImage *)0x0) {
              iStackY_590 = 0x11;
              pUVar44 = (UIImage *)func_0x00e899f0();
              __this_23.m_YMin = (float)extraout_var_38._0_4_;
              __this_23.m_Width = (float)extraout_var_38._4_4_;
              __this_23.m_Height = (float)extraout_var_38._8_4_;
              __this_23.m_XMin = extraout_s0_00;
            }
            __this_03 = pbStackY_698;
            iStackY_590 = 0x12;
            pbStackY_820 = pbStackY_698;
            uStackY_81c = 0;
            UIImage::SetColor(pUVar44,(UnityEngine_Color)__this_23,pvStackY_6a4);
            pUVar35 = *(UIControl **)(iStackY_7c0 + 0x40);
            if (pUVar35 == (UIControl *)0x0) {
              iStackY_590 = 0x13;
              pUVar35 = (UIControl *)func_0x00e899f0();
              auVar12._12_4_ = 0;
              auVar12._0_12_ = extraout_var_39;
              __this_23 = (UnityEngine_Rect)(auVar12 << 0x20);
            }
            iStackY_590 = 0x14;
            UIControl::set_Visible(pUVar35,false,(void *)0x0);
            *(undefined1 *)(iStackY_7c0 + 0x44) = 0;
          }
          else {
            pUVar35 = *(UIControl **)(iStackY_7c0 + 0x40);
            if (pUVar35 == (UIControl *)0x0) {
              iStackY_590 = 0x15;
              pUVar35 = (UIControl *)func_0x00e899f0();
              auVar10._12_4_ = 0;
              auVar10._0_12_ = extraout_var_34;
              auVar63 = auVar10 << 0x20;
            }
            iStackY_590 = 0x16;
            UIControl::set_Visible(pUVar35,true,(void *)0x0);
            __this_02 = *(UIControlVisible **)(iStackY_7c0 + 0x40);
            if (__this_02 == (UIControlVisible *)0x0) {
              iStackY_590 = 0x17;
              __this_02 = (UIControlVisible *)func_0x00e899f0();
              auVar11._12_4_ = 0;
              auVar11._0_12_ = extraout_var_36;
              auVar63 = auVar11 << 0x20;
            }
            iStackY_590 = 0x18;
            UIControlVisible::ClearClip(__this_02,(void *)0x0);
            auVar64._4_12_ = auVar63._4_12_;
            auVar64._0_4_ = *(undefined4 *)(iStackY_7c0 + 0x48);
            auVar65._12_4_ = auVar63._12_4_;
            auVar65._0_8_ = auVar64._0_8_;
            auVar65._8_4_ = *(undefined4 *)(iStackY_7c0 + 0x4c);
            uVar54 = FloatVectorMult(auVar65._8_8_,auVar65._0_8_,2,0x20);
            pUStackY_7d0 = *(UIImage **)(iStackY_7c0 + 0x40);
            uVar91 = FloatVectorMult(auVar65._0_8_,
                                     CONCAT44(extraout_s5,*(undefined4 *)(iStackY_7c0 + 0x50)),2,
                                     0x20);
            uStackY_6a8 = 0;
            uVar54 = FPToFixed(uVar54,0,0,3,0x20);
            pvStackY_6ac = (void *)0x0;
            uVar91 = FPToFixed(uVar91,0,0,3,0x20);
            iStackY_590 = 0x19;
            auVar66._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar54,0,0,0,0x20);
            auVar66._8_8_ = FixedToFP(uVar91,0,0,0,0x20);
            UnityEngine.Vector2::_ctor
                      (auVar66._0_8_,(float)auVar66._8_8_,(float)((ulonglong)auVar66._8_8_ >> 0x20),
                       &pvStackY_6ac);
            UVar55 = auVar66._0_8_;
            pUVar44 = pUStackY_7d0;
            if (pUStackY_7d0 == (UIImage *)0x0) {
              iStackY_590 = 0x1a;
              auVar75._0_4_ = func_0x00e899f0();
              auVar75._4_12_ = extraout_var_37;
              UVar55 = auVar75._0_8_;
              pUVar44 = extraout_r3_00;
            }
            iStackY_590 = 0x1b;
            UIImage::SetSize(pUVar44,UVar55,pvStackY_6ac);
            pUStackY_7d0 = *(UIImage **)(iStackY_7c0 + 0x40);
            iStackY_590 = 0x1c;
            UnityEngine.Color::get_white(auStackY_6bc,(void *)0x0);
            iStackY_590 = 0x1d;
            UnityEngine.Color::get_white(auStackY_6cc,(void *)0x0);
            unaff_d13 = (ulonglong)uVar40 << 0x20;
            iStackY_590 = 0x1e;
            UnityEngine.Color::get_white(&UStackY_70c.m_ClipRect.m_Height,(void *)0x0);
            iStackY_590 = 0x1f;
            UVar67 = UnityEngine.Color::get_white(&UStackY_70c.m_Visible,(void *)0x0);
            auVar68._4_12_ = UVar67._4_12_;
            auVar68._0_4_ = UStackY_70c.m_ClipRect.m_Width;
            auVar69._0_8_ = auVar68._0_8_;
            uVar54 = FloatVectorAdd(auVar69._0_8_,0x3f8000003f800000,2);
            auVar69._12_4_ = UVar67.a;
            auVar69._8_4_ = *(undefined4 *)(iStackY_7c0 + 0x48);
            __this_23._8_8_ = auVar69._8_8_;
            __this_23._0_8_ = FloatVectorSub(uVar54,__this_23._8_8_,2,0x20);
            iStackY_590 = 0x20;
            uStackY_81c = 0;
            pbStackY_820 = (byte *)__this_23._0_8_;
            UStackY_70c.m_Rect.m_XMin = (float)pvVar18;
            UStackY_70c.m_Rect.m_YMin = (float)pvVar90;
            UStackY_70c.m_Rect.m_Width = (float)pvVar85;
            UStackY_70c.m_Rect.m_Height = (float)pbVar89;
            UnityEngine.Color::_ctor
                      ((UnityEngine_Color)__this_23,(float)extraout_d2_05,
                       (float)((ulonglong)extraout_d2_05 >> 0x20),(float)extraout_d3_05,
                       (float)((ulonglong)extraout_d3_05 >> 0x20),&UStackY_70c.m_Rect);
            pUVar44 = pUStackY_7d0;
            if (pUStackY_7d0 == (UIImage *)0x0) {
              iStackY_590 = 0x21;
              pUVar44 = (UIImage *)func_0x00e899f0();
              __this_23.m_YMin = (float)extraout_var_40._0_4_;
              __this_23.m_Width = (float)extraout_var_40._4_4_;
              __this_23.m_Height = (float)extraout_var_40._8_4_;
              __this_23.m_XMin = extraout_s0_01;
            }
            __this_03 = (byte *)UStackY_70c.m_Rect.m_Height;
            iStackY_590 = 0x22;
            pbStackY_820 = (byte *)UStackY_70c.m_Rect.m_Height;
            uStackY_81c = 0;
            UIImage::SetColor(pUVar44,(UnityEngine_Color)__this_23,(void *)UStackY_70c.m_Rect.m_XMin
                             );
          }
        }
      }
      else {
        if (pUVar35 == (UIControl *)0x0) {
          iStackY_590 = 0x23;
          pUVar35 = (UIControl *)func_0x00e899f0();
          auVar5._12_4_ = 0;
          auVar5._0_12_ = extraout_var_29;
          __this_23 = (UnityEngine_Rect)(auVar5 << 0x20);
        }
        iStackY_590 = 0x24;
        UIControl::set_Enable(pUVar35,false,(void *)0x0);
        pPVar37 = *(Player **)(iStackY_7c8 + 0xc);
        if (pPVar37 == (Player *)0x0) {
          iStackY_590 = 0x25;
          pPVar37 = (Player *)func_0x00e899f0();
          auVar6._12_4_ = 0;
          auVar6._0_12_ = extraout_var_30;
          __this_23 = (UnityEngine_Rect)(auVar6 << 0x20);
        }
        iStackY_590 = 0x26;
        pUVar44 = (UIImage *)Player::GetPowerTimer(pPVar37,*(int *)(iStackY_7c0 + 0x54),(void *)0x0)
        ;
        if (pUVar44 == (UIImage *)0x0) {
          iStackY_590 = 0x27;
          func_0x00e899f0();
          auVar7._12_4_ = 0;
          auVar7._0_12_ = extraout_var_31;
          __this_23 = (UnityEngine_Rect)(auVar7 << 0x20);
          pUVar44 = extraout_r1_00;
        }
        iStackY_590 = 0x28;
        pUStackY_7d0 = pUVar44;
        bVar16 = Timer::Ready((Timer *)pUVar44,(void *)0x0);
        if (bVar16) {
          uVar54 = CONCAT44(iStackY_7c0,*(int *)(iStackY_7c8 + 0xc));
          if (*(int *)(iStackY_7c8 + 0xc) == 0) {
            iStackY_590 = 0x3e;
            uVar54 = func_0x00e899f0();
            auVar8._12_4_ = 0;
            auVar8._0_12_ = extraout_var_32;
            __this_23 = (UnityEngine_Rect)(auVar8 << 0x20);
          }
          iStackY_590 = 0x3f;
          pTVar38 = Player::GetPowerCDTimer
                              ((Player *)uVar54,*(int *)((int)((ulonglong)uVar54 >> 0x20) + 0x54),
                               (void *)0x0);
          if (pTVar38 == (Timer *)0x0) {
            iStackY_590 = 0x40;
            func_0x00e899f0();
            auVar9._12_4_ = 0;
            auVar9._0_12_ = extraout_var_33;
            __this_23 = (UnityEngine_Rect)(auVar9 << 0x20);
            pTVar38 = extraout_r1_02;
          }
          iStackY_590 = 0x41;
          pTStackY_7d4 = pTVar38;
          bVar16 = Timer::Ready(pTVar38,(void *)0x0);
          if (!bVar16) {
            pUVar35 = *(UIControl **)(iStackY_7c0 + 0x40);
            if (pUVar35 == (UIControl *)0x0) {
              iStackY_590 = 0x42;
              pUVar35 = (UIControl *)func_0x00e899f0();
            }
            iStackY_590 = 0x43;
            UIControl::set_Visible(pUVar35,true,(void *)0x0);
            pvVar41 = *(void **)(iStackY_7c0 + 0x40);
            if (pvVar41 == (void *)0x0) {
              iStackY_590 = 0x44;
              func_0x00e899f0();
              pvVar41 = extraout_r1_05;
            }
            iStackY_590 = 0x45;
            UVar56 = UIImage::get_Rect((UIImage *)(auStackY_77c + 0x10),pvVar41);
            lStackY_60c = auStackY_77c._16_8_;
            pvStackY_604 = (void *)auStackY_77c._24_4_;
            pbStackY_600 = (byte *)auStackY_77c._28_4_;
            iStackY_590 = 0x46;
            UnityEngine.Rect::get_height(UVar56,&lStackY_60c);
            iStackY_590 = 0x47;
            uStackY_7d8 = extraout_r0_22;
            Timer::GetTimeSpan(pTStackY_7d4,(void *)0x0);
            iStackY_590 = 0x48;
            uStackY_7dc = extraout_r0_23;
            Timer::GetTimeSpan((Timer *)pUStackY_7d0,(void *)0x0);
            iStackY_590 = 0x49;
            uStackY_7e0 = extraout_r0_24;
            Timer::GetInterval(pTStackY_7d4,(void *)0x0);
            iStackY_590 = 0x4a;
            pTStackY_7d4 = (Timer *)extraout_r0_25;
            Timer::GetInterval((Timer *)pUStackY_7d0,(void *)0x0);
            uVar91 = FloatVectorSub(CONCAT44(uStackY_7dc,uStackY_7dc),
                                    CONCAT44(uStackY_7e0,uStackY_7e0),2,0x20);
            pUVar44 = *(UIImage **)(iStackY_7c0 + 0x40);
            uVar54 = FloatVectorSub(CONCAT44(pTStackY_7d4,pTStackY_7d4),
                                    CONCAT44(extraout_r0_26,extraout_r0_26),2,0x20);
            uVar91 = FloatVectorMult(CONCAT44(uStackY_7d8,uStackY_7d8),uVar91,2,0x20);
            unaff_d13 = CONCAT44(uVar40,(float)uVar91 / (float)uVar54);
            if (pUVar44 == (UIImage *)0x0) {
              iStackY_590 = 0x4b;
              func_0x00e899f0();
              pUVar44 = extraout_r1_08;
            }
            iStackY_590 = 0x4c;
            pUStackY_7d0 = pUVar44;
            UVar56 = UIImage::get_Rect((UIImage *)auStackY_77c,pUVar44);
            lStackY_61c = auStackY_77c._0_8_;
            pvStackY_614 = (void *)auStackY_77c._8_4_;
            pbStackY_610 = (byte *)auStackY_77c._12_4_;
            iStackY_590 = 0x4d;
            UnityEngine.Rect::get_x(UVar56,&lStackY_61c);
            pvVar41 = *(void **)(iStackY_7c0 + 0x40);
            pTStackY_7d4 = extraout_r0_27;
            if (pvVar41 == (void *)0x0) {
              iStackY_590 = 0x4e;
              func_0x00e899f0();
              pvVar41 = extraout_r1_09;
            }
            iStackY_590 = 0x4f;
            UVar56 = UIImage::get_Rect((UIImage *)(auStackY_79c + 0x10),pvVar41);
            lStackY_62c = auStackY_79c._16_8_;
            pvStackY_624 = (void *)auStackY_79c._24_4_;
            pbStackY_620 = (byte *)auStackY_79c._28_4_;
            iStackY_590 = 0x50;
            UnityEngine.Rect::get_y(UVar56,&lStackY_62c);
            pvVar41 = *(void **)(iStackY_7c0 + 0x40);
            if (pvVar41 == (void *)0x0) {
              iStackY_590 = 0x51;
              func_0x00e899f0();
              pvVar41 = extraout_r1_10;
            }
            iStackY_590 = 0x52;
            UVar56 = UIImage::get_Rect((UIImage *)auStackY_79c,pvVar41);
            lStackY_63c = auStackY_79c._0_8_;
            pvStackY_634 = (void *)auStackY_79c._8_4_;
            pbStackY_630 = (byte *)auStackY_79c._12_4_;
            iStackY_590 = 0x53;
            UnityEngine.Rect::get_width(UVar56,&lStackY_63c);
            __this_23._8_8_ = extraout_var_23._4_8_;
            uVar78 = FPToFixed(unaff_d13,0,0,3,0x20);
            __this_23._0_8_ = FixedToFP((uVar78 << 0x20) + (uVar78 & 0xffffffff),0,0,0,0x20);
            iStackY_590 = 0x54;
            uStackY_81c = 0;
            pbStackY_820 = (byte *)__this_23._0_8_;
            pvStackY_7ac = pvVar18;
            pvStackY_7a8 = pvVar90;
            pvStackY_7a4 = pvVar85;
            pbStackY_7a0 = pbVar89;
            UnityEngine.Rect::_ctor
                      (__this_23,(float)extraout_d2_06,(float)((ulonglong)extraout_d2_06 >> 0x20),
                       (float)extraout_d3_06,(float)((ulonglong)extraout_d3_06 >> 0x20),
                       &pvStackY_7ac);
            iStackY_590 = 0x55;
            pbStackY_820 = pbStackY_7a0;
            uStackY_81c = 0;
            UIControlVisible::SetClip((UIControlVisible *)pUStackY_7d0,__this_23,pvStackY_7ac);
          }
          *(undefined1 *)(iStackY_7c0 + 0x44) = 1;
          *(undefined4 *)(iStackY_7c0 + 0x48) = 0x3f800000;
        }
        else {
          pvVar41 = *(void **)(iStackY_7c0 + 0x40);
          if (pvVar41 == (void *)0x0) {
            iStackY_590 = 0x29;
            func_0x00e899f0();
            pvVar41 = extraout_r1_01;
          }
          iStackY_590 = 0x2a;
          UVar56 = UIImage::get_Rect(&UStackY_70c,pvVar41);
          lStackY_5bc._0_4_ = UStackY_70c.klass;
          lStackY_5bc._4_4_ = UStackY_70c.monitor;
          pvStackY_5b4 = UStackY_70c.m_Parent;
          pbStackY_5b0 = (byte *)UStackY_70c.m_Id;
          iStackY_590 = 0x2b;
          UnityEngine.Rect::get_height(UVar56,&lStackY_5bc);
          iStackY_590 = 0x2c;
          pTStackY_7d4 = (Timer *)extraout_r0_28;
          Timer::GetTimeSpan((Timer *)pUStackY_7d0,(void *)0x0);
          iStackY_590 = 0x2d;
          uStackY_7d8 = extraout_r0_29;
          Timer::GetInterval((Timer *)pUStackY_7d0,(void *)0x0);
          pUVar35 = *(UIControl **)(iStackY_7c0 + 0x40);
          uVar54 = FloatVectorMult(CONCAT44(pTStackY_7d4,pTStackY_7d4),
                                   CONCAT44(uStackY_7d8,uStackY_7d8),2,0x20);
          unaff_d13 = CONCAT44(uVar40,(float)uVar54 / extraout_r0_30);
          if (pUVar35 == (UIControl *)0x0) {
            iStackY_590 = 0x2e;
            pUVar35 = (UIControl *)func_0x00e899f0();
          }
          iStackY_590 = 0x2f;
          UIControl::set_Visible(pUVar35,true,(void *)0x0);
          pUVar44 = *(UIImage **)(iStackY_7c0 + 0x40);
          if (pUVar44 == (UIImage *)0x0) {
            iStackY_590 = 0x30;
            func_0x00e899f0();
            pUVar44 = extraout_r1_03;
          }
          iStackY_590 = 0x31;
          pUStackY_7d0 = pUVar44;
          UVar56 = UIImage::get_Rect((UIImage *)(auStackY_72c + 0x10),pUVar44);
          lStackY_5cc = auStackY_72c._16_8_;
          pvStackY_5c4 = (void *)auStackY_72c._24_4_;
          pbStackY_5c0 = (byte *)auStackY_72c._28_4_;
          iStackY_590 = 0x32;
          UnityEngine.Rect::get_x(UVar56,&lStackY_5cc);
          pvVar41 = *(void **)(iStackY_7c0 + 0x40);
          pTStackY_7d4 = extraout_r0_31;
          if (pvVar41 == (void *)0x0) {
            iStackY_590 = 0x33;
            func_0x00e899f0();
            pvVar41 = extraout_r1_04;
          }
          iStackY_590 = 0x34;
          UVar56 = UIImage::get_Rect((UIImage *)auStackY_72c,pvVar41);
          lStackY_5dc = auStackY_72c._0_8_;
          pvStackY_5d4 = (void *)auStackY_72c._8_4_;
          pbStackY_5d0 = (byte *)auStackY_72c._12_4_;
          iStackY_590 = 0x35;
          UnityEngine.Rect::get_y(UVar56,&lStackY_5dc);
          pvVar41 = *(void **)(iStackY_7c0 + 0x40);
          if (pvVar41 == (void *)0x0) {
            iStackY_590 = 0x36;
            func_0x00e899f0();
            pvVar41 = extraout_r1_06;
          }
          iStackY_590 = 0x37;
          UVar56 = UIImage::get_Rect((UIImage *)(auStackY_74c + 0x10),pvVar41);
          lStackY_5ec = auStackY_74c._16_8_;
          pvStackY_5e4 = (void *)auStackY_74c._24_4_;
          pbStackY_5e0 = (byte *)auStackY_74c._28_4_;
          iStackY_590 = 0x38;
          UnityEngine.Rect::get_width(UVar56,&lStackY_5ec);
          pvVar41 = *(void **)(iStackY_7c0 + 0x40);
          if (pvVar41 == (void *)0x0) {
            iStackY_590 = 0x39;
            func_0x00e899f0();
            pvVar41 = extraout_r1_07;
          }
          iStackY_590 = 0x3a;
          UVar56 = UIImage::get_Rect((UIImage *)auStackY_74c,pvVar41);
          lStackY_5fc = auStackY_74c._0_8_;
          pvStackY_5f4 = (void *)auStackY_74c._8_4_;
          pbStackY_5f0 = (byte *)auStackY_74c._12_4_;
          iStackY_590 = 0x3b;
          UnityEngine.Rect::get_height(UVar56,&lStackY_5fc);
          __this_23._8_8_ = extraout_var_24._4_8_;
          uVar78 = FPToFixed(unaff_d13,0,0,3,0x20);
          uVar54 = FixedToFP((uVar78 << 0x20) + (uVar78 & 0xffffffff),0,0,0,0x20);
          iStackY_590 = 0x3c;
          __this_23._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_32,extraout_r0_32),uVar54,2,0x20);
          uStackY_81c = 0;
          pbStackY_820 = (byte *)__this_23._0_8_;
          pvStackY_75c = pvVar18;
          pvStackY_758 = pvVar90;
          pvStackY_754 = pvVar85;
          pbStackY_750 = pbVar89;
          UnityEngine.Rect::_ctor
                    (__this_23,(float)extraout_d2_07,(float)((ulonglong)extraout_d2_07 >> 0x20),
                     (float)extraout_d3_07,(float)((ulonglong)extraout_d3_07 >> 0x20),&pvStackY_75c)
          ;
          iStackY_590 = 0x3d;
          pbStackY_820 = pbStackY_750;
          uStackY_81c = 0;
          UIControlVisible::SetClip((UIControlVisible *)pUStackY_7d0,__this_23,pvStackY_75c);
        }
      }
    }
    pfVar28 = (float *)0x0;
    fVar52 = 1.4013e-45;
    uVar51 = 0;
    iVar20 = -1;
    lStackY_7bc = lStackY_5ac;
    uStackY_7b4 = uStackY_5a4;
    iStackY_590 = 0xffffffff;
    iVar24 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed70);
    if (iVar24 != 0) {
      iStackY_590 = 0xffffffff;
      func_0x00e97d9c(&uStackY_59c,0,*(undefined4 *)PTR_DAT_0127c314);
      iStackY_590 = 0xffffffff;
      (*(code *)*puStackY_598)(uStackY_59c);
      goto LAB_0021e49a;
    }
  }
  iStackY_590 = iVar20;
  func_0x00e899f0();
  iStackY_590 = 0xffffffff;
  func_0x001c50f0(pfVar28);
  iStackY_590 = 0xffffffff;
  puVar39 = (undefined4 *)__Unwind_SjLj_Resume();
  uVar79 = CONCAT44(extraout_s7,extraout_s6);
  uVar78 = CONCAT44(extraout_s5_00,extraout_s4);
  auVar77._4_12_ = extraout_var_41;
  auVar77._0_4_ = extraout_s0_02;
  piVar32 = extraout_s12;
  uVar22 = extraout_s13;
  if (!(bool)uVar17 || (bool)uVar51) {
    uVar40 = extraout_r2 >> 3;
    if (*(Player **)(uVar40 + 0xc) != (Player *)0x0) {
      uVar30 = Player::get_Hp(*(Player **)(uVar40 + 0xc),(void *)0x0);
      if (0x7fffffff < uVar30) {
        if (*(Player **)(uVar40 + 0xc) == (Player *)0x0) goto LAB_0021e534;
        Player::set_Hp(*(Player **)(uVar40 + 0xc),0,(void *)0x0);
      }
      pUVar21 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if ((*(Player **)(uVar40 + 0xc) != (Player *)0x0) &&
         (iVar20 = Player::get_Hp(*(Player **)(uVar40 + 0xc),(void *)0x0),
         pUVar21 != (UserStateUI *)0x0)) {
        pUVar21->mHp = iVar20;
        return;
      }
    }
LAB_0021e534:
    puVar39 = (undefined4 *)func_0x00e899f0();
    auVar76._4_12_ = extraout_var_42;
    auVar76._0_4_ = __this_03;
    uVar78 = CONCAT44(extraout_r2_00,extraout_r2_00);
    uVar79 = CONCAT44(extraout_r3_01,extraout_r3_01);
    auVar77._0_8_ = auVar76._0_8_;
    if (extraout_r2_00 == (float)__this_03) {
      uVar81 = FloatVectorSub(uVar79,CONCAT44(extraout_s13_00,aiStackY_504),2,0x20);
      uVar80 = FloatVectorAdd(uVar79,CONCAT44(extraout_s13_00,aiStackY_504),2);
      auVar77._12_4_ = fVar52;
      auVar77._8_4_ = fVar52;
      uVar79 = uVar81;
      uVar81 = uVar78;
      goto LAB_0021e622;
    }
    auVar77._12_4_ = fVar52;
    auVar77._8_4_ = fVar52;
    piVar32 = aiStackY_504;
    uVar22 = extraout_s13_00;
    if (extraout_r3_01 == fVar52) {
      uVar81 = FloatVectorSub(uVar78,CONCAT44(extraout_s13_00,aiStackY_504),2,0x20);
      uVar78 = FloatVectorAdd(uVar78,CONCAT44(extraout_s13_00,aiStackY_504),2);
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
  uVar96 = FloatVectorMult(CONCAT44(uVar22,piVar32),CONCAT44(uVar22,piVar32),2,0x20);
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
  *puVar39 = (int)uVar78;
  puVar39[1] = (int)uVar80;
  return;
}
