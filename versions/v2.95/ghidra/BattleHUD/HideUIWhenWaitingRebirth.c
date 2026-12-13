// BattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BattleHUD__HideUIWhenWaitingRebirth (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21817c

/* WARNING: Instruction at (ram,0x0021e5b8) overlaps instruction at (ram,0x0021e5b6)
    */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::HideUIWhenWaitingRebirth(BattleHUD *__this,void *method)

{
  undefined1 *puVar1;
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
  undefined1 auVar14 [16];
  undefined *puVar15;
  UnityEngine_Transform *pUVar16;
  longlong *plVar17;
  bool bVar18;
  undefined4 uVar19;
  UIImage *pUVar20;
  UnityEngine_GUILayoutEntry *pUVar21;
  UIControl *pUVar22;
  int iVar23;
  int iVar24;
  System_String *pSVar25;
  void *pvVar26;
  Weapon *pWVar27;
  Res2DManager *pRVar28;
  UIProps_UIPropsIcon *extraout_r0;
  UIImage *extraout_r0_00;
  longlong *extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  Weapon *pWVar29;
  UIProps_UIPropsIcon *extraout_r0_04;
  Weapon *extraout_r0_05;
  longlong *extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  void **ppvVar30;
  UnitUI *pUVar31;
  void **ppvVar32;
  UIImage *extraout_r0_09;
  UIImage *extraout_r0_10;
  Weapon *extraout_r0_11;
  Weapon *pWVar33;
  void **extraout_r0_12;
  void **extraout_r0_13;
  UIImage *extraout_r0_14;
  undefined4 extraout_r0_15;
  uint uVar34;
  UIPanelX *__this_00;
  UserState *__this_01;
  undefined4 extraout_r0_16;
  void **extraout_r0_17;
  undefined4 extraout_r0_18;
  undefined4 extraout_r0_19;
  undefined2 *puVar35;
  int *piVar36;
  InputController *pIVar37;
  InputInfo *pIVar38;
  float extraout_r0_20;
  Player *pPVar39;
  float extraout_r0_21;
  UIControlVisible *__this_02;
  Timer *pTVar40;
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
  undefined4 *puVar41;
  uint uVar42;
  UnityEngine_GUILayoutEntry *extraout_r1;
  void *pvVar43;
  UnityEngine_GUILayoutEntry *extraout_r1_00;
  UIImage *extraout_r1_01;
  void *extraout_r1_02;
  Timer *extraout_r1_03;
  UIImage *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  UIImage *extraout_r1_09;
  void *extraout_r1_10;
  void *extraout_r1_11;
  uint extraout_r2;
  float extraout_r2_00;
  UIImage *extraout_r3;
  UIImage *extraout_r3_00;
  float extraout_r3_01;
  longlong *plVar44;
  byte *pbVar45;
  UserStateUI *pUVar46;
  UIImage *pUVar47;
  UIImage *pUVar48;
  PlayerState *pPVar49;
  UIImage *pUVar50;
  void **method_00;
  undefined *puVar51;
  undefined4 unaff_r8;
  longlong *plVar52;
  UnityEngine_Transform *pUVar53;
  UISliderItem *__this_03;
  UIProps_UIPropsIcon *unaff_r11;
  int extraout_r12;
  undefined1 uVar54;
  undefined1 uVar55;
  float extraout_s0;
  float fVar56;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  UnityEngine_Vector2 UVar57;
  UnityEngine_Rect UVar58;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_00 [12];
  undefined1 auVar59 [16];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_02 [12];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_09 [12];
  undefined1 auVar62 [16];
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_13;
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_20 [12];
  undefined1 auVar63 [16];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_21 [12];
  undefined1 auVar64 [16];
  undefined1 extraout_var_22 [12];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  UnityEngine_Color UVar69;
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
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
  undefined1 auVar76 [16];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 auVar77 [16];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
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
  ulonglong uVar80;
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
  ulonglong uVar81;
  ulonglong uVar82;
  ulonglong uVar83;
  int *extraout_s12;
  undefined4 extraout_s13;
  undefined4 extraout_s13_00;
  UnityEngine_GameObject *pUVar84;
  void *pvVar85;
  float fVar86;
  Anim *pAVar87;
  longlong *plVar88;
  UnityEngine_Transform *pUVar89;
  float fVar90;
  Frame *pFVar91;
  byte *pbVar92;
  void *pvVar93;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  longlong unaff_d13;
  undefined8 uVar94;
  undefined8 uVar95;
  undefined8 uVar96;
  undefined8 uVar97;
  undefined8 uVar98;
  undefined8 uVar99;
  undefined8 uVar100;
  undefined8 uVar101;
  UnityEngine_Rect rct;
  byte *pbStackY_920;
  undefined4 uStackY_91c;
  undefined4 uStackY_8e0;
  undefined4 uStackY_8dc;
  undefined4 uStackY_8d8;
  Timer *pTStackY_8d4;
  UIImage *pUStackY_8d0;
  undefined4 *puStackY_8cc;
  int iStackY_8c8;
  undefined4 *puStackY_8c4;
  int iStackY_8c0;
  undefined4 uStackY_8bc;
  undefined4 uStackY_8b8;
  undefined4 uStackY_8b4;
  undefined4 uStackY_8b0;
  void *pvStackY_8ac;
  void *pvStackY_8a8;
  void *pvStackY_8a4;
  byte *pbStackY_8a0;
  undefined1 auStackY_89c [20];
  void *pvStackY_888;
  void *pvStackY_884;
  byte *pbStackY_880;
  undefined1 auStackY_87c [20];
  void *pvStackY_868;
  void *pvStackY_864;
  byte *pbStackY_860;
  void *pvStackY_85c;
  void *pvStackY_858;
  void *pvStackY_854;
  byte *pbStackY_850;
  undefined1 auStackY_84c [20];
  void *pvStackY_838;
  void *pvStackY_834;
  byte *pbStackY_830;
  undefined1 auStackY_82c [20];
  void *pvStackY_818;
  void *pvStackY_814;
  byte *pbStackY_810;
  UIImage UStackY_80c;
  undefined1 auStackY_7cc [16];
  undefined1 auStackY_7bc [16];
  void *pvStackY_7ac;
  undefined4 uStackY_7a8;
  void *pvStackY_7a4;
  void *pvStackY_7a0;
  void *pvStackY_79c;
  byte *pbStackY_798;
  undefined1 auStackY_794 [12];
  byte *pbStackY_788;
  undefined1 auStackY_784 [16];
  undefined1 auStackY_774 [16];
  undefined1 auStackY_764 [16];
  void *pvStackY_754;
  undefined4 uStackY_750;
  byte abStackY_74c [16];
  longlong lStackY_73c;
  undefined8 uStackY_734;
  void *pvStackY_72c;
  void *pvStackY_728;
  void *pvStackY_724;
  byte *pbStackY_720;
  void *pvStackY_71c;
  void *pvStackY_718;
  void *pvStackY_714;
  byte *pbStackY_710;
  void *pvStackY_70c;
  void *pvStackY_708;
  void *pvStackY_704;
  byte *pbStackY_700;
  longlong lStackY_6fc;
  undefined8 uStackY_6f4;
  void *pvStackY_6ec;
  void *pvStackY_6e8;
  void *pvStackY_6e4;
  byte *pbStackY_6e0;
  void *pvStackY_6dc;
  void *pvStackY_6d8;
  void *pvStackY_6d4;
  byte *pbStackY_6d0;
  void *pvStackY_6cc;
  void *pvStackY_6c8;
  void *pvStackY_6c4;
  byte *pbStackY_6c0;
  void *pvStackY_6bc;
  void *pvStackY_6b8;
  void *pvStackY_6b4;
  byte *pbStackY_6b0;
  undefined8 uStackY_6ac;
  undefined8 uStackY_6a4;
  undefined4 uStackY_69c;
  undefined4 *puStackY_698;
  undefined1 auStackY_694 [4];
  int iStackY_690;
  undefined *puStackY_67c;
  undefined *puStackY_678;
  int *piStackY_674;
  undefined *puStackY_670;
  undefined1 *puStackY_66c;
  void *pvStackY_660;
  void *pvStackY_65c;
  Anim *pAStackY_658;
  Frame *pFStackY_654;
  undefined8 uStackY_650;
  undefined8 uStackY_648;
  int aiStackY_604 [3];
  undefined4 *puStackY_5f8;
  int iStackY_5f4;
  undefined1 *****pppppuStackY_5f0;
  undefined4 uStackY_5ec;
  undefined2 *puStackY_5e8;
  PlayerState *pPStackY_5e4;
  undefined *puStackY_5e0;
  undefined1 ****ppppuStackY_5dc;
  undefined4 uStackY_5d8;
  UIImage *pUStackY_5d4;
  Weapon *pWStackY_5d0;
  undefined *puStackY_5cc;
  undefined1 ***pppuStackY_5c8;
  undefined4 uStackY_5c4;
  void *pvStack_588;
  void *pvStack_584;
  Anim *pAStack_580;
  Frame *pFStack_57c;
  undefined1 auStack_578 [32];
  undefined1 auStack_558 [32];
  void *pvStack_538;
  void *pvStack_534;
  Anim *pAStack_530;
  Frame *pFStack_52c;
  void *pvStack_528;
  undefined4 *puStack_524;
  void *pvStack_520;
  float fStack_51c;
  float fStack_518;
  float fStack_514;
  undefined8 uStack_510;
  void **ppvStack_500;
  UIImage *pUStack_4fc;
  UIProps_UIPropsIcon *pUStack_4f8;
  UIImage *pUStack_4f4;
  Weapon *pWStack_4f0;
  void **ppvStack_4ec;
  undefined1 **ppuStack_4e8;
  undefined4 uStack_4e4;
  undefined1 auStack_4a0 [40];
  undefined1 auStack_478 [32];
  void *pvStack_458;
  float fStack_454;
  float fStack_450;
  float fStack_44c;
  undefined1 auStack_448 [56];
  undefined8 uStack_410;
  float fStack_408;
  undefined4 *puStack_404;
  UnityEngine_GameObject *pUStack_400;
  float fStack_3fc;
  float fStack_3f8;
  UnityEngine_Transform *pUStack_3f4;
  undefined8 uStack_3f0;
  UnityEngine_Transform *pUStack_3e0;
  UIImage *pUStack_3dc;
  UIProps_UIPropsIcon *pUStack_3d8;
  longlong *plStack_3d4;
  Weapon *pWStack_3d0;
  UIImage *pUStack_3cc;
  undefined1 *puStack_3c8;
  undefined4 uStack_3c4;
  void *pvStack_3a8;
  undefined4 uStack_3a4;
  undefined1 auStack_3a0 [32];
  UnityEngine_GameObject *pUStack_380;
  float fStack_37c;
  float fStack_378;
  UnityEngine_Transform *pUStack_374;
  undefined1 auStack_370 [32];
  undefined1 auStack_350 [32];
  undefined1 auStack_330 [24];
  UnityEngine_Vector2 UStack_318;
  longlong lStack_310;
  float fStack_308;
  UnityEngine_Transform *pUStack_304;
  longlong lStack_300;
  undefined8 uStack_2f8;
  longlong lStack_2f0;
  undefined8 uStack_2e8;
  longlong lStack_2e0;
  undefined8 uStack_2d8;
  UnityEngine_Transform UStack_2d0;
  Timer *pTStack_2c0;
  float fStack_2bc;
  float fStack_2b8;
  longlong *plStack_2b4;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  longlong *plStack_290;
  int iStack_28c;
  UIProps_UIPropsIcon *pUStack_288;
  longlong *plStack_284;
  UIImage *pUStack_280;
  UIImage *pUStack_27c;
  undefined1 *****pppppuStack_278;
  undefined4 uStack_274;
  void *pvStack_258;
  undefined4 uStack_254;
  undefined1 auStack_250 [32];
  Timer *pTStack_230;
  float fStack_22c;
  float fStack_228;
  longlong *plStack_224;
  undefined1 auStack_220 [32];
  undefined1 auStack_200 [32];
  undefined1 auStack_1e0 [24];
  float fStack_1c8;
  longlong *plStack_1c4;
  longlong lStack_1c0;
  float fStack_1b8;
  longlong *plStack_1b4;
  longlong lStack_1b0;
  undefined8 uStack_1a8;
  longlong lStack_1a0;
  undefined8 uStack_198;
  longlong lStack_190;
  undefined8 uStack_188;
  longlong lStack_180;
  undefined8 uStack_178;
  undefined1 ****ppppuStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  int iStack_114;
  UserStateUI *pUStack_110;
  undefined1 ***pppuStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  char *pcStack_f8;
  UIImage *pUStack_f4;
  undefined1 **ppuStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  int iStack_e0;
  byte *pbStack_dc;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [8];
  undefined4 *puStack_c8;
  int iStack_c4;
  undefined4 *puStack_c0;
  undefined8 uStack_bc;
  undefined8 uStack_b4;
  undefined8 uStack_ac;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  UIImage *pUStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  pbVar45 = &bRam0141e6c8;
  pUVar50 = (UIImage *)(uint)bRam0141e6c8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b320;
  puStack_70 = &UNK_0021c471;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (pUVar50 == (UIImage *)0x0) {
    pUVar50 = (UIImage *)0xffffffff;
    pUStack_90 = (UIImage *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar19;
    pUStack_90 = (UIImage *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3d1);
    *(undefined4 *)PTR_DAT_0127ed70 = uVar19;
    pUStack_90 = (UIImage *)0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    pUStack_90 = (UIImage *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800001ef);
    *(undefined4 *)PTR_DAT_0127edf4 = uVar19;
    pUStack_90 = (UIImage *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800001f0);
    *(undefined4 *)PTR_DAT_0127ed50 = uVar19;
    pUStack_90 = (UIImage *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800001f1);
    *(undefined4 *)PTR_DAT_0127ed30 = uVar19;
    bRam0141e6c8 = 1;
  }
  uStack_ac = 0;
  uStack_a4 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    pUStack_90 = (UIImage *)0xffffffff;
    func_0x00e97f1c();
  }
  pUStack_90 = (UIImage *)0xffffffff;
  bVar18 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
  if (bVar18) {
    if (__this->joystickbgimg != (UIImage *)0x0) {
      pbVar45 = (byte *)0xffffffff;
      pUStack_90 = (UIImage *)0xffffffff;
      UIControl::set_Visible((UIControl *)__this->joystickbgimg,false,(void *)0x0);
      pUVar20 = __this->shootjoystickbgimg;
      uVar55 = 1;
      if (pUVar20 != (UIImage *)0x0) goto LAB_0021c2e8;
      goto LAB_0021c52a;
    }
LAB_0021c520:
    uVar55 = 1;
    pUStack_90 = (UIImage *)0xffffffff;
    func_0x00e899f0();
LAB_0021c52a:
    pUStack_90 = (UIImage *)pbVar45;
    func_0x00e899f0();
  }
  else {
    pUVar20 = __this->battleImg;
    if (pUVar20 == (UIImage *)0x0) goto LAB_0021c520;
LAB_0021c2e8:
    pUStack_90 = (UIImage *)0xffffffff;
    UIControl::set_Visible((UIControl *)pUVar20,false,(void *)0x0);
    if (__this->joystickImg == (UIImage *)0x0) goto LAB_0021c520;
    pbVar45 = (byte *)0xffffffff;
    pUStack_90 = (UIImage *)0xffffffff;
    UIControl::set_Visible((UIControl *)__this->joystickImg,false,(void *)0x0);
    uVar55 = 1;
    if (__this->shootjoystickInnerImg == (UIImage *)0x0) goto LAB_0021c52a;
    pUStack_90 = (UIImage *)0xffffffff;
    UIControl::set_Visible((UIControl *)__this->shootjoystickInnerImg,false,(void *)0x0);
    if (__this->shootjoystickOuterImg == (UIImage *)0x0) goto LAB_0021c520;
    pbVar45 = (byte *)0xffffffff;
    pUStack_90 = (UIImage *)0xffffffff;
    UIControl::set_Visible((UIControl *)__this->shootjoystickOuterImg,false,(void *)0x0);
    uVar55 = 1;
    if (__this->shootjoystickImg == (UIImage *)0x0) goto LAB_0021c52a;
    pUStack_90 = (UIImage *)0xffffffff;
    UIControl::set_Visible((UIControl *)__this->shootjoystickImg,false,(void *)0x0);
    if (__this->swapWeapon == (UISliderItem *)0x0) goto LAB_0021c520;
    pbVar45 = (byte *)0xffffffff;
    pUStack_90 = (UIImage *)0xffffffff;
    func_0x00e97d5c(&uStack_9c,0xd);
    pUStack_90 = (UIImage *)0xffffffff;
    (*(code *)*puStack_98)(uStack_9c);
    uVar55 = 1;
    if (__this->aimImg == (UIImage *)0x0) goto LAB_0021c52a;
    pUStack_90 = (UIImage *)0xffffffff;
    UIControl::set_Visible((UIControl *)__this->aimImg,false,(void *)0x0);
    if (__this->aimOnFireImg == (UIImage *)0x0) goto LAB_0021c520;
    pbVar45 = (byte *)0xffffffff;
    pUStack_90 = (UIImage *)0xffffffff;
    UIControl::set_Visible((UIControl *)__this->aimOnFireImg,false,(void *)0x0);
    uVar55 = 1;
    if (__this->hpEFXImg == (UIImage *)0x0) goto LAB_0021c52a;
    pUStack_90 = (UIImage *)0xffffffff;
    UIControl::set_Visible((UIControl *)__this->hpEFXImg,false,(void *)0x0);
    if (__this->hpImg == (UIImage *)0x0) goto LAB_0021c520;
    pbVar45 = (byte *)0xffffffff;
    pUStack_90 = (UIImage *)0xffffffff;
    UIControl::set_Visible((UIControl *)__this->hpImg,false,(void *)0x0);
    uVar55 = 1;
    if (__this->hpBGImg == (UIImage *)0x0) goto LAB_0021c52a;
    pUStack_90 = (UIImage *)0xffffffff;
    UIControl::set_Visible((UIControl *)__this->hpBGImg,false,(void *)0x0);
    if (__this->skillLst == (void *)0x0) goto LAB_0021c520;
    pUStack_90 = (UIImage *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_ac,__this->skillLst);
    puStack_c0 = (undefined4 *)PTR_DAT_0127ed30;
    puStack_c8 = (undefined4 *)PTR_DAT_0127ed50;
    while( true ) {
      pUStack_90 = (UIImage *)0x6;
      uVar55 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_ac,(void *)*puStack_c0);
      if (!(bool)uVar55) break;
      pUStack_90 = (UIImage *)0x7;
      pUVar21 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_ac,(void *)*puStack_c8);
      if (pUVar21 == (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_90 = (UIImage *)0x1;
        func_0x00e899f0();
        pUVar21 = extraout_r1;
      }
      uVar101 = CONCAT44(pUVar21,pUVar21[1].minWidth);
      if (pUVar21[1].minWidth == 0.0) {
        pUStack_90 = (UIImage *)0x2;
        uVar101 = func_0x00e899f0();
      }
      iStack_c4 = (int)((ulonglong)uVar101 >> 0x20);
      pUStack_90 = (UIImage *)0x3;
      UIControl::set_Visible((UIControl *)uVar101,false,(void *)0x0);
      pUVar22 = *(UIControl **)(iStack_c4 + 0x40);
      if (pUVar22 == (UIControl *)0x0) {
        pUStack_90 = (UIImage *)0x4;
        pUVar22 = (UIControl *)func_0x00e899f0();
      }
      pUStack_90 = (UIImage *)0x5;
      UIControl::set_Visible(pUVar22,false,(void *)0x0);
    }
    unaff_r8 = 0;
    pbVar45 = (byte *)0x1;
    pUVar50 = (UIImage *)0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b4 = uStack_a4;
    pUStack_90 = (UIImage *)0xffffffff;
    iVar23 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed70);
    if (iVar23 != 0) {
      pUStack_90 = (UIImage *)0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_90 = (UIImage *)0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  pUStack_90 = pUVar50;
  func_0x00e899f0();
  pUStack_90 = (UIImage *)0xffffffff;
  func_0x001c50f0(unaff_r8);
  pUStack_90 = (UIImage *)0xffffffff;
  iVar23 = __Unwind_SjLj_Resume();
  iStack_e0 = (int)__this << 10;
  uStack_d4 = 0x21c54d;
  pbStack_dc = pbVar45;
  puStack_d8 = puVar1;
  if (cRam0141e6cc == '\x01') {
    iVar24 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar24 = func_0x00e8e7f8(0x123,(extraout_r12 + -3) - (uint)!(bool)uVar55);
    *(int *)PTR_DAT_0127ccd8 = iVar24;
    cRam0141e6cc = '\x01';
  }
  if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar18 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
  if (bVar18) {
    if (*(UIControl **)(iVar23 + 0x1c) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)(iVar23 + 0x1c),true,(void *)0x0);
      pUVar22 = *(UIControl **)(iVar23 + 0x18);
      if (pUVar22 == (UIControl *)0x0) {
        func_0x00e899f0();
        goto LAB_0021c5cc;
      }
      goto LAB_0021c5d2;
    }
  }
  else {
LAB_0021c5cc:
    pUVar22 = *(UIControl **)(iVar23 + 0x14);
    if (pUVar22 != (UIControl *)0x0) {
LAB_0021c5d2:
      UIControl::set_Visible(pUVar22,true,(void *)0x0);
      if (*(UIControl **)(iVar23 + 0x20) != (UIControl *)0x0) {
        UIControl::set_Visible(*(UIControl **)(iVar23 + 0x20),true,(void *)0x0);
        if (*(UIControl **)(iVar23 + 0x24) != (UIControl *)0x0) {
          UIControl::set_Visible(*(UIControl **)(iVar23 + 0x24),true,(void *)0x0);
          if (*(UIControl **)(iVar23 + 0x28) != (UIControl *)0x0) {
            UIControl::set_Visible(*(UIControl **)(iVar23 + 0x28),true,(void *)0x0);
            if (*(UIControl **)(iVar23 + 0x2c) != (UIControl *)0x0) {
              UIControl::set_Visible(*(UIControl **)(iVar23 + 0x2c),true,(void *)0x0);
              if (*(UIControl **)(iVar23 + 0x44) != (UIControl *)0x0) {
                UIControl::set_Visible(*(UIControl **)(iVar23 + 0x44),true,(void *)0x0);
                if ((*(UIControl **)(iVar23 + 0x44) != (UIControl *)0x0) &&
                   (UIControl::set_Enable(*(UIControl **)(iVar23 + 0x44),true,(void *)0x0),
                   *(int *)(iVar23 + 0x3c) != 0)) {
                  func_0x00e97d5c(&uStack_e8,0xe);
                  (*(code *)*puStack_e4)(uStack_e8);
                  if (*(int *)(iVar23 + 0x40) != 0) {
                    func_0x00e97d5c(&uStack_e8,0xe);
                    (*(code *)*puStack_e4)(uStack_e8);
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
  iVar24 = func_0x00e899f0();
  uStack_ec = 0x21c655;
  pcStack_f8 = &cRam0141e6cc;
  pUVar46 = (UserStateUI *)&cRam0141e6d0;
  iStack_fc = iVar23;
  pUStack_f4 = pUVar50;
  ppuStack_f0 = &puStack_d8;
  if (cRam0141e6d0 == '\0') {
    uVar19 = func_0x00e8e7f8(0xd);
    pUVar50 = (UIImage *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8f1d0(0x506);
    *(undefined4 *)PTR_DAT_0127f1f0 = uVar19;
    uVar19 = func_0x00e8f1d0(0x507);
    cRam0141e6d0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1f4 = uVar19;
  }
  if (*(Player **)(iVar24 + 0xc) != (Player *)0x0) {
    iStack_100 = Player::get_Hp(*(Player **)(iVar24 + 0xc),(void *)0x0);
    pUVar50 = (UIImage *)PTR_DAT_0127c318;
    pUVar46 = (UserStateUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_100);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar25 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f1f0,pUVar46,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar25,(void *)0x0);
    if (*(Player **)(iVar24 + 0xc) != (Player *)0x0) {
      iStack_104 = Player::get_MaxHp(*(Player **)(iVar24 + 0xc),(void *)0x0);
      pvVar26 = (void *)func_0x00e91990(pUVar50->klass,&iStack_104);
      pSVar25 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f1f4,pvVar26,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar25,(void *)0x0);
      pUVar46 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (*(Player **)(iVar24 + 0xc) != (Player *)0x0) {
        pUVar50 = (UIImage *)Player::get_Hp(*(Player **)(iVar24 + 0xc),(void *)0x0);
        if ((*(Player **)(iVar24 + 0xc) != (Player *)0x0) &&
           (iVar23 = Player::get_MaxHp(*(Player **)(iVar24 + 0xc),(void *)0x0),
           pUVar46 != (UserStateUI *)0x0)) {
          UserStateUI::SetHpandMaxHp(pUVar46,(int)pUVar50,iVar23,(void *)0x0);
          return;
        }
      }
    }
  }
  iVar23 = func_0x00e899f0();
  uStack_108 = 0x21c797;
  iStack_114 = iVar24;
  pUStack_110 = pUVar46;
  pppuStack_10c = &ppuStack_f0;
  if (*(UserState **)(iVar23 + 0x10) != (UserState *)0x0) {
    pvVar26 = UserState::GetBattleWeapons(*(UserState **)(iVar23 + 0x10),(void *)0x0);
    if ((*(Player **)(iVar23 + 0xc) != (Player *)0x0) &&
       (pWVar27 = Player::GetWeapon(*(Player **)(iVar23 + 0xc),(void *)0x0), pvVar26 != (void *)0x0)
       ) {
      func_0x00e97d5c(&uStack_11c,0x1c,pvVar26);
      iVar23 = (*(code *)*puStack_118)(uStack_11c,pWVar27);
      pUVar46 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar46 != (UserStateUI *)0x0) {
        UserStateUI::SetWeaponList(pUVar46,pvVar26,(void *)0x0);
        pUVar46 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar46 != (UserStateUI *)0x0) {
          UserStateUI::SetWeaponIndex(pUVar46,iVar23,(void *)0x0);
          return;
        }
      }
    }
  }
  iVar23 = func_0x00e899f0();
  uStack_120 = 0x21c7fd;
  ppppuStack_124 = &pppuStack_10c;
  if (cRam0141e6d4 == '\0') {
    uVar19 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar19;
    cRam0141e6d4 = '\x01';
  }
  pTVar40 = (Timer *)0x0;
  fVar56 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fVar86 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  plVar88 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  plVar44 = &lStack_1a0;
  lStack_190 = (ulonglong)(uint)fVar56 << 0x20;
  uStack_188 = CONCAT44(plVar88,fVar86);
  lStack_1b0 = (ulonglong)(uint)fVar56 << 0x20;
  uStack_1a8 = CONCAT44(plVar88,fVar86);
  lStack_1c0 = (ulonglong)(uint)fVar56 << 0x20;
  plStack_1b4 = plVar88;
  fStack_1b8 = fVar86;
  auStack_1e0._16_8_ = (ulonglong)(uint)fVar56 << 0x20;
  plStack_1c4 = plVar88;
  fStack_1c8 = fVar86;
  lStack_180 = (ulonglong)(uint)fVar56 << 0x20;
  uStack_178 = CONCAT44(plVar88,fVar86);
  lStack_1a0 = (ulonglong)(uint)fVar56 << 0x20;
  uStack_198 = CONCAT44(plVar88,fVar86);
  pRVar28 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar28 != (Res2DManager *)0x0) {
    pUVar50 = pRVar28->vUI;
  }
  pUVar20 = (UIImage *)&cRam0141e6d4;
  plVar52 = &lStack_180;
  uVar101 = unaff_d11;
  if (pRVar28 != (Res2DManager *)0x0 && pUVar50 != (UIImage *)0x0) {
    if (pUVar50->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(Player **)(iVar23 + 0xc) != (Player *)0x0) {
      pUVar20 = *(UIImage **)(iVar23 + 0x48);
      pUVar50 = (UIImage *)(pUVar50->m_Rect).m_XMin;
      pWVar27 = Player::GetWeapon(*(Player **)(iVar23 + 0xc),(void *)0x0);
      if (pWVar27 != (Weapon *)0x0) {
        unaff_r11 = (UIProps_UIPropsIcon *)0x0;
        iVar24 = Weapon::get_AimID(pWVar27,(void *)0x0);
        if (pUVar20 != (UIImage *)0x0) {
          UIImage::SetTexture(pUVar20,(UnitUI *)pUVar50,2,iVar24,(void *)0x0);
          pUVar47 = *(UIImage **)(iVar23 + 0x48);
          pUVar20 = (UIImage *)0x0;
          if (pUVar47 != (UIImage *)0x0) {
            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
            UVar58 = UIImage::GetObjectRect((UIImage *)auStack_1e0,pUVar47);
            UIImage::set_Rect(pUVar47,UVar58,(void *)auStack_1e0._0_4_);
            puVar51 = PTR_DAT_0127ccd8;
            pUVar47 = *(UIImage **)(iVar23 + 0x48);
            iVar24 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar24 + 0xad) & 1) == 0) || (*(int *)(iVar24 + 0x60) != 0)) {
              pUVar48 = pUVar47;
            }
            else {
              func_0x00e97f1c();
              pUVar48 = *(UIImage **)(iVar23 + 0x48);
              iVar24 = *(int *)puVar51;
            }
            pUVar20 = pUVar47;
            pUVar50 = (UIImage *)puVar51;
            if (pUVar48 != (UIImage *)0x0) {
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                   *(undefined4 *)(*(int *)(iVar24 + 0x50) + 8));
              UVar58 = UIImage::get_Rect((UIImage *)(auStack_200 + 0x10),pUVar48);
              lStack_180 = auStack_200._16_8_;
              uStack_178 = auStack_200._24_8_;
              UnityEngine.Rect::get_width(UVar58,&lStack_180);
              unaff_r11 = extraout_r0;
              if (*(void **)(iVar23 + 0x48) != (void *)0x0) {
                uVar101 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                   *(undefined4 *)(*(int *)(*(int *)puVar51 + 0x50) + 0xc));
                UVar58 = UIImage::get_Rect((UIImage *)auStack_200,*(void **)(iVar23 + 0x48));
                lStack_190 = auStack_200._0_8_;
                uStack_188 = auStack_200._8_8_;
                UnityEngine.Rect::get_height(UVar58,&lStack_190);
                pUVar20 = extraout_r0_00;
                if (*(void **)(iVar23 + 0x48) != (void *)0x0) {
                  pUVar50 = (UIImage *)(auStack_220 + 0x10);
                  UVar58 = UIImage::get_Rect(pUVar50,*(void **)(iVar23 + 0x48));
                  lStack_1a0 = auStack_220._16_8_;
                  uStack_198 = auStack_220._24_8_;
                  UnityEngine.Rect::get_width(UVar58,plVar44);
                  plVar44 = extraout_r0_01;
                  plVar52 = (longlong *)0x0;
                  if (*(void **)(iVar23 + 0x48) != (void *)0x0) {
                    unaff_r11 = (UIProps_UIPropsIcon *)auStack_220;
                    UIImage::get_Rect((UIImage *)unaff_r11,*(void **)(iVar23 + 0x48));
                    uVar95 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),0x3f0000003f000000,2,
                                             0x20);
                    uVar96 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
                    uVar97 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                             0x3f0000003f000000,2,0x20);
                    uVar94 = FloatVectorMult(uVar101,0x3f0000003f000000,2,0x20);
                    UVar58._0_8_ = FloatVectorSub(uVar96,uVar95,2,0x20);
                    UVar58._8_8_ = FloatVectorSub(uVar94,uVar97,2,0x20);
                    lStack_1b0 = auStack_220._0_8_;
                    uStack_1a8 = auStack_220._8_8_;
                    pUVar20 = (UIImage *)UVar58._0_8_;
                    pUVar50 = (UIImage *)UVar58._8_8_;
                    __this_04.m_XMin = UnityEngine.Rect::get_height(UVar58,&lStack_1b0);
                    __this_04.m_YMin = (float)extraout_var._0_4_;
                    __this_04.m_Width = (float)extraout_var._4_4_;
                    __this_04.m_Height = (float)extraout_var._8_4_;
                    pTStack_230 = pTVar40;
                    fStack_22c = fVar56;
                    fStack_228 = fVar86;
                    plStack_224 = plVar88;
                    UnityEngine.Rect::_ctor
                              (__this_04,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),
                               (float)extraout_d3,(float)((ulonglong)extraout_d3 >> 0x20),
                               &pTStack_230);
                    plVar17 = plStack_224;
                    if (pUVar47 != (UIImage *)0x0) {
                      UIImage::set_Rect(pUVar47,__this_04,pTStack_230);
                      pUVar50 = (UIImage *)(auStack_1e0 + 0x10);
                      plVar44 = &lStack_1c0;
                      plVar52 = plVar17;
                      if (*(void **)(iVar23 + 0x48) != (void *)0x0) {
                        pUVar20 = (UIImage *)(auStack_250 + 0x10);
                        plVar52 = (longlong *)0x0;
                        UVar58 = UIImage::get_Rect(pUVar20,*(void **)(iVar23 + 0x48));
                        lStack_1c0 = auStack_250._16_8_;
                        _fStack_1b8 = auStack_250._24_8_;
                        UnityEngine.Rect::get_width(UVar58,plVar44);
                        *(undefined4 *)(iVar23 + 0x50) = extraout_r0_02;
                        if (*(void **)(iVar23 + 0x48) != (void *)0x0) {
                          UVar58 = UIImage::get_Rect((UIImage *)auStack_250,
                                                     *(void **)(iVar23 + 0x48));
                          auStack_1e0._16_8_ = auStack_250._0_8_;
                          _fStack_1c8 = auStack_250._8_8_;
                          UnityEngine.Rect::get_height(UVar58,pUVar50);
                          *(undefined4 *)(iVar23 + 0x54) = extraout_r0_03;
                          auVar59._0_4_ = *(undefined4 *)(iVar23 + 0x50);
                          auVar59._4_12_ = extraout_var_00;
                          uVar94 = FPToFixed(CONCAT44(extraout_r0_03,extraout_r0_03),0,0,3,0x20);
                          uVar95 = FPToFixed(auVar59._0_8_,0,0,3,0x20);
                          pUVar20 = *(UIImage **)(iVar23 + 0x48);
                          uStack_254 = 0;
                          UVar69._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar94,0,0,0,0x20);
                          pvStack_258 = (void *)0x0;
                          UVar69._8_8_ = FixedToFP(uVar95,0,0,0,0x20);
                          UnityEngine.Vector2::_ctor
                                    (UVar69._0_8_,(float)UVar69._8_8_,
                                     (float)((ulonglong)UVar69._8_8_ >> 0x20),&pvStack_258);
                          if (pUVar20 != (UIImage *)0x0) {
                            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
                            UIImage::SetSize(pUVar20,UVar69._0_8_,pvStack_258);
                            if (*(UIImage **)(iVar23 + 0x48) != (UIImage *)0x0) {
                              UIImage::SetColor(*(UIImage **)(iVar23 + 0x48),UVar69,
                                                *(void **)(*(int *)(*(int *)puVar51 + 0x50) + 0x194)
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
  pUVar47 = (UIImage *)func_0x00e899f0();
  uStack_274 = 0x21cb01;
  pTStack_2c0 = pTVar40;
  fStack_2bc = fVar56;
  fStack_2b8 = fVar86;
  plStack_2b4 = plVar88;
  uStack_2b0 = unaff_d10;
  uStack_2a8 = uVar101;
  plStack_290 = plVar52;
  iStack_28c = iVar23;
  pUStack_288 = unaff_r11;
  plStack_284 = plVar44;
  pUStack_280 = pUVar20;
  pUStack_27c = pUVar50;
  pppppuStack_278 = &ppppuStack_124;
  if (cRam0141e6d8 == '\0') {
    uVar19 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar19;
    cRam0141e6d8 = '\x01';
  }
  pUVar84 = (UnityEngine_GameObject *)0x0;
  fVar56 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fVar86 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar89 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  plVar44 = &lStack_2f0;
  lStack_2e0 = (ulonglong)(uint)fVar56 << 0x20;
  uStack_2d8 = CONCAT44(pUVar89,fVar86);
  lStack_300 = (ulonglong)(uint)fVar56 << 0x20;
  uStack_2f8 = CONCAT44(pUVar89,fVar86);
  lStack_310 = (ulonglong)(uint)fVar56 << 0x20;
  pUStack_304 = pUVar89;
  fStack_308 = fVar86;
  auStack_330._16_8_ = (ulonglong)(uint)fVar56 << 0x20;
  UStack_318.y = (float)pUVar89;
  UStack_318.x = fVar86;
  UStack_2d0._0_8_ = (ulonglong)(uint)fVar56 << 0x20;
  UStack_2d0.m_UnityRuntimeReferenceData.cachedPtr = pUVar89;
  UStack_2d0.m_UnityRuntimeReferenceData.instanceID = (int)fVar86;
  lStack_2f0 = (ulonglong)(uint)fVar56 << 0x20;
  uStack_2e8 = CONCAT44(pUVar89,fVar86);
  pRVar28 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar28 != (Res2DManager *)0x0) {
    pUVar50 = pRVar28->vUI;
  }
  pWVar27 = (Weapon *)&cRam0141e6d8;
  pUVar53 = &UStack_2d0;
  if (pRVar28 != (Res2DManager *)0x0 && pUVar50 != (UIImage *)0x0) {
    if (pUVar50->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((Player *)pUVar47->m_Id != (Player *)0x0) {
      pWVar27 = (Weapon *)pUVar47[1].m_Rect.m_XMin;
      pUVar50 = (UIImage *)(pUVar50->m_Rect).m_XMin;
      pWVar29 = Player::GetWeapon((Player *)pUVar47->m_Id,(void *)0x0);
      if (pWVar29 != (Weapon *)0x0) {
        unaff_r11 = (UIProps_UIPropsIcon *)0x0;
        iVar23 = Weapon::get_AimID(pWVar29,(void *)0x0);
        if (pWVar27 != (Weapon *)0x0) {
          UIImage::SetTexture((UIImage *)pWVar27,(UnitUI *)pUVar50,2,iVar23,(void *)0x0);
          pUVar20 = (UIImage *)pUVar47[1].m_Rect.m_XMin;
          pWVar27 = (Weapon *)0x0;
          if (pUVar20 != (UIImage *)0x0) {
            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
            UVar58 = UIImage::GetObjectRect((UIImage *)auStack_330,pUVar20);
            UIImage::set_Rect(pUVar20,UVar58,(void *)auStack_330._0_4_);
            puVar51 = PTR_DAT_0127ccd8;
            pWVar29 = (Weapon *)pUVar47[1].m_Rect.m_XMin;
            iVar23 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar23 + 0xad) & 1) == 0) || (*(int *)(iVar23 + 0x60) != 0)) {
              pWVar33 = pWVar29;
            }
            else {
              func_0x00e97f1c();
              pWVar33 = (Weapon *)pUVar47[1].m_Rect.m_XMin;
              iVar23 = *(int *)puVar51;
            }
            pWVar27 = pWVar29;
            pUVar50 = (UIImage *)puVar51;
            if (pWVar33 != (Weapon *)0x0) {
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                   *(undefined4 *)(*(int *)(iVar23 + 0x50) + 8));
              UVar58 = UIImage::get_Rect((UIImage *)(auStack_350 + 0x10),pWVar33);
              UStack_2d0._0_8_ = auStack_350._16_8_;
              UStack_2d0.m_UnityRuntimeReferenceData = auStack_350._24_8_;
              UnityEngine.Rect::get_width(UVar58,&UStack_2d0);
              pvVar26 = (void *)pUVar47[1].m_Rect.m_XMin;
              unaff_r11 = extraout_r0_04;
              if (pvVar26 != (void *)0x0) {
                uVar101 = CONCAT44((int)((ulonglong)uVar101 >> 0x20),
                                   *(undefined4 *)(*(int *)(*(int *)puVar51 + 0x50) + 0xc));
                UVar58 = UIImage::get_Rect((UIImage *)auStack_350,pvVar26);
                lStack_2e0 = auStack_350._0_8_;
                uStack_2d8 = auStack_350._8_8_;
                UnityEngine.Rect::get_height(UVar58,&lStack_2e0);
                pvVar26 = (void *)pUVar47[1].m_Rect.m_XMin;
                pWVar27 = extraout_r0_05;
                if (pvVar26 != (void *)0x0) {
                  pUVar50 = (UIImage *)(auStack_370 + 0x10);
                  UVar58 = UIImage::get_Rect(pUVar50,pvVar26);
                  lStack_2f0 = auStack_370._16_8_;
                  uStack_2e8 = auStack_370._24_8_;
                  UnityEngine.Rect::get_width(UVar58,plVar44);
                  pvVar26 = (void *)pUVar47[1].m_Rect.m_XMin;
                  plVar44 = extraout_r0_06;
                  pUVar53 = (UnityEngine_Transform *)0x0;
                  if (pvVar26 != (void *)0x0) {
                    unaff_r11 = (UIProps_UIPropsIcon *)auStack_370;
                    UIImage::get_Rect((UIImage *)unaff_r11,pvVar26);
                    uVar95 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),
                                             0x3f0000003f000000,2,0x20);
                    uVar96 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
                    uVar97 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),
                                             0x3f0000003f000000,2,0x20);
                    uVar94 = FloatVectorMult(uVar101,0x3f0000003f000000,2,0x20);
                    __this_05._0_8_ = FloatVectorSub(uVar96,uVar95,2,0x20);
                    __this_05._8_8_ = FloatVectorSub(uVar94,uVar97,2,0x20);
                    lStack_300 = auStack_370._0_8_;
                    uStack_2f8 = auStack_370._8_8_;
                    pWVar27 = (Weapon *)__this_05._0_8_;
                    pUVar50 = (UIImage *)__this_05._8_8_;
                    __this_06.m_XMin = UnityEngine.Rect::get_height(__this_05,&lStack_300);
                    __this_06.m_YMin = (float)extraout_var_01._0_4_;
                    __this_06.m_Width = (float)extraout_var_01._4_4_;
                    __this_06.m_Height = (float)extraout_var_01._8_4_;
                    pUStack_380 = pUVar84;
                    fStack_37c = fVar56;
                    fStack_378 = fVar86;
                    pUStack_374 = pUVar89;
                    UnityEngine.Rect::_ctor
                              (__this_06,(float)extraout_d2_00,
                               (float)((ulonglong)extraout_d2_00 >> 0x20),(float)extraout_d3_00,
                               (float)((ulonglong)extraout_d3_00 >> 0x20),&pUStack_380);
                    pUVar16 = pUStack_374;
                    if (pWVar29 != (Weapon *)0x0) {
                      UIImage::set_Rect((UIImage *)pWVar29,__this_06,pUStack_380);
                      pvVar26 = (void *)pUVar47[1].m_Rect.m_XMin;
                      pUVar50 = (UIImage *)(auStack_330 + 0x10);
                      plVar44 = &lStack_310;
                      pUVar53 = pUVar16;
                      if (pvVar26 != (void *)0x0) {
                        pWVar27 = (Weapon *)(auStack_3a0 + 0x10);
                        pUVar53 = (UnityEngine_Transform *)0x0;
                        UVar58 = UIImage::get_Rect((UIImage *)pWVar27,pvVar26);
                        lStack_310 = auStack_3a0._16_8_;
                        _fStack_308 = auStack_3a0._24_8_;
                        UnityEngine.Rect::get_width(UVar58,plVar44);
                        pUVar47[1].m_Rect.m_YMin = extraout_r0_07;
                        pvVar26 = (void *)pUVar47[1].m_Rect.m_XMin;
                        if (pvVar26 != (void *)0x0) {
                          UVar58 = UIImage::get_Rect((UIImage *)auStack_3a0,pvVar26);
                          auStack_330._16_8_ = auStack_3a0._0_8_;
                          UStack_318 = auStack_3a0._8_8_;
                          UnityEngine.Rect::get_height(UVar58,pUVar50);
                          pUVar47[1].m_Rect.m_Width = extraout_r0_08;
                          auVar60._4_12_ = extraout_var_02;
                          auVar60._0_4_ = 0x3f99999a;
                          auVar61._12_4_ = extraout_var_02._8_4_;
                          auVar61._0_8_ = auVar60._0_8_;
                          auVar61._8_4_ = pUVar47[1].m_Rect.m_YMin;
                          uVar94 = FloatVectorMult(CONCAT44(extraout_r0_08,extraout_r0_08),
                                                   auVar61._0_8_,2,0x20);
                          pWVar27 = (Weapon *)pUVar47[1].m_Rect.m_XMin;
                          uVar95 = FloatVectorMult(auVar61._8_8_,auVar61._0_8_,2,0x20);
                          uStack_3a4 = 0;
                          pvStack_3a8 = (void *)0x0;
                          uVar94 = FPToFixed(uVar94,0,0,3,0x20);
                          uVar95 = FPToFixed(uVar95,0,0,3,0x20);
                          color._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar94,0,0,0,0x20);
                          color._8_8_ = FixedToFP(uVar95,0,0,0,0x20);
                          UnityEngine.Vector2::_ctor
                                    (color._0_8_,(float)color._8_8_,
                                     (float)((ulonglong)color._8_8_ >> 0x20),&pvStack_3a8);
                          if (pWVar27 != (Weapon *)0x0) {
                            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
                            UIImage::SetSize((UIImage *)pWVar27,color._0_8_,pvStack_3a8);
                            pUVar20 = (UIImage *)pUVar47[1].m_Rect.m_XMin;
                            if (pUVar20 != (UIImage *)0x0) {
                              UIImage::SetColor(pUVar20,color,
                                                *(void **)(*(int *)(*(int *)puVar51 + 0x50) + 0x194)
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
  ppvVar30 = (void **)func_0x00e899f0();
  puStack_3c8 = (undefined1 *)((int)&UStack_318.y + 3);
  uStack_3c4 = 0x21ce11;
  pUVar20 = (UIImage *)&cRam0141e6dc;
  pUStack_400 = pUVar84;
  fStack_3fc = fVar56;
  fStack_3f8 = fVar86;
  pUStack_3f4 = pUVar89;
  uStack_3f0 = unaff_d10;
  pUStack_3e0 = pUVar53;
  pUStack_3dc = pUVar47;
  pUStack_3d8 = unaff_r11;
  plStack_3d4 = plVar44;
  pWStack_3d0 = pWVar27;
  pUStack_3cc = pUVar50;
  if (cRam0141e6dc == '\0') {
    uVar19 = func_0x00e8e7f8(0x3d2,(int)unaff_d11);
    *(undefined4 *)PTR_DAT_0127efb0 = uVar19;
    uVar19 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar19;
    cRam0141e6dc = '\x01';
  }
  pvVar26 = (void *)0x0;
  fVar56 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fVar86 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar90 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppvVar32 = (void **)(auStack_448 + 0x30);
  auStack_448._32_8_ = (ulonglong)(uint)fVar56 << 0x20;
  auStack_448._44_4_ = fVar90;
  auStack_448._40_4_ = fVar86;
  auStack_448._16_8_ = (ulonglong)(uint)fVar56 << 0x20;
  auStack_448._28_4_ = fVar90;
  auStack_448._24_4_ = fVar86;
  auStack_448._48_8_ = (ulonglong)(uint)fVar56 << 0x20;
  uStack_410 = CONCAT44(fVar90,fVar86);
  pRVar28 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar28 != (Res2DManager *)0x0) {
    pUVar20 = pRVar28->vUI;
  }
  method_00 = ppvVar30;
  if (pRVar28 != (Res2DManager *)0x0 && pUVar20 != (UIImage *)0x0) {
    if ((Frame *)pUVar20->m_Id == (Frame *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pWVar29 = (Weapon *)(pUVar20->m_Rect).m_XMin;
    pRVar28 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar28 != (Res2DManager *)0x0) {
      pUVar20 = pRVar28->vUI;
    }
    pWVar27 = pWVar29;
    if (pRVar28 != (Res2DManager *)0x0 && pUVar20 != (UIImage *)0x0) {
      if ((Frame *)pUVar20->m_Id < (Frame *)0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pWVar29 != (Weapon *)0x0) {
        pUVar31 = (UnitUI *)pUVar20[1].m_ClipRect.m_XMin;
        UVar58 = UnitUI::GetModulePositionRect
                           ((UnitUI *)auStack_448,(int)pWVar29,0,(uint)*(byte *)(ppvVar30 + 0x1d),
                            (void *)0x10);
        auStack_448._48_8_ = auStack_448._0_8_;
        uStack_410 = auStack_448._8_8_;
        pUVar20 = (UIImage *)auStack_448;
        if (ppvVar30[0x10] != (UIProps *)0x0) {
          UIProps::Clear(ppvVar30[0x10],(void *)0x0);
          if (ppvVar30[3] != (Player *)0x0) {
            ppvVar32 = (void **)Player::GetItemsCount(ppvVar30[3],(void *)0x0);
            puVar1 = auStack_448 + 0x30;
            __this_07.m_XMin = UnityEngine.Rect::get_x(UVar58,puVar1);
            __this_07.m_YMin = (float)extraout_var_03._0_4_;
            __this_07.m_Width = (float)extraout_var_03._4_4_;
            __this_07.m_Height = (float)extraout_var_03._8_4_;
            __this_08.m_XMin = UnityEngine.Rect::get_width(__this_07,puVar1);
            __this_08.m_YMin = (float)extraout_var_04._0_4_;
            __this_08.m_Width = (float)extraout_var_04._4_4_;
            __this_08.m_Height = (float)extraout_var_04._8_4_;
            UnityEngine.Rect::get_width(__this_08,puVar1);
            pUVar20 = extraout_r0_10;
            pWVar27 = extraout_r0_11;
            pUVar47 = extraout_r0_09;
            if ((ppvVar30[4] != (UserState *)0x0) &&
               (pWVar33 = UserState::GetBagPosition(ppvVar30[4],(void *)0x0),
               puVar15 = PTR_DAT_0127efb0, puVar51 = PTR_DAT_0127d3a0, pUVar20 = extraout_r0_10,
               pWVar27 = extraout_r0_11, pUVar47 = extraout_r0_09, pWVar33 != (Weapon *)0x0)) {
              uVar95 = FixedToFP(CONCAT44(ppvVar32,ppvVar32),0,0,0,0x20);
              uVar94 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),0x3f0000003f000000,2,
                                       0x20);
              uVar95 = FloatVectorMult(uVar95,CONCAT44(extraout_r0_11,extraout_r0_11),2,0x20);
              uVar94 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),uVar94,2);
              uVar95 = FloatVectorMult(uVar95,0x3f0000003f000000,2,0x20);
              pUVar50 = (UIImage *)0x0;
              unaff_d10 = FloatVectorSub(uVar94,uVar95,2,0x20);
              pUVar47 = extraout_r0_09;
              do {
                method_00 = (void **)0x0;
                if ((int)pWVar33->lastAttackTime <= (int)pUVar50) {
                  return;
                }
                if ((UIImage *)pWVar33->lastAttackTime <= pUVar50) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (0x50 < (int)(&((UnityEngine_Rect *)&pWVar33->hitParticles)->m_XMin)
                                [(int)pUVar50]) {
                  unaff_r11 = (UIProps_UIPropsIcon *)func_0x00e919f4(*(undefined4 *)puVar15);
                  UIProps.UIPropsIcon::_ctor(unaff_r11,(void *)0x0);
                  pUVar20 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar51);
                  __this_09.m_YMin = (float)extraout_var_05._0_4_;
                  __this_09.m_Width = (float)extraout_var_05._4_4_;
                  __this_09.m_Height = (float)extraout_var_05._8_4_;
                  __this_09.m_XMin = extraout_s0;
                  UIImage::_ctor(pUVar20,(void *)0x0);
                  if (unaff_r11 != (UIProps_UIPropsIcon *)0x0) {
                    unaff_r11->m_background = pUVar20;
                  }
                  pWVar27 = pWVar33;
                  ppvVar32 = ppvVar30;
                  if (unaff_r11 == (UIProps_UIPropsIcon *)0x0 || pUVar20 == (UIImage *)0x0) break;
                  UIImage::AddObject(pUVar20,(UnitUI *)pWVar29,(uint)*(byte *)(ppvVar30 + 0x1d),0x10
                                     ,(void *)0x0);
                  pUVar20 = (UIImage *)(auStack_448 + 0x30);
                  pUVar48 = unaff_r11->m_background;
                  __this_10.m_XMin = UnityEngine.Rect::get_y(__this_09,pUVar20);
                  __this_10.m_YMin = (float)extraout_var_06._0_4_;
                  __this_10.m_Width = (float)extraout_var_06._4_4_;
                  __this_10.m_Height = (float)extraout_var_06._8_4_;
                  __this_11.m_XMin = UnityEngine.Rect::get_width(__this_10,pUVar20);
                  __this_11.m_YMin = (float)extraout_var_07._0_4_;
                  __this_11.m_Width = (float)extraout_var_07._4_4_;
                  __this_11.m_Height = (float)extraout_var_07._8_4_;
                  __this_12.m_XMin = UnityEngine.Rect::get_height(__this_11,pUVar20);
                  __this_12.m_YMin = (float)extraout_var_08._0_4_;
                  __this_12.m_Width = (float)extraout_var_08._4_4_;
                  __this_12.m_Height = (float)extraout_var_08._8_4_;
                  pvStack_458 = pvVar26;
                  fStack_454 = fVar56;
                  fStack_450 = fVar86;
                  fStack_44c = fVar90;
                  UnityEngine.Rect::_ctor
                            (__this_12,(float)extraout_d2_01,
                             (float)((ulonglong)extraout_d2_01 >> 0x20),(float)extraout_d3_01,
                             (float)((ulonglong)extraout_d3_01 >> 0x20),&pvStack_458);
                  pWVar27 = (Weapon *)0x0;
                  method_00 = extraout_r0_12;
                  ppvVar32 = extraout_r0_13;
                  pUVar47 = (UIImage *)0x0;
                  if (pUVar48 == (UIImage *)0x0) break;
                  UIImage::set_Rect(pUVar48,__this_12,pvStack_458);
                  pWVar27 = (Weapon *)func_0x00e919f4(*(undefined4 *)puVar51);
                  UIImage::_ctor((UIImage *)pWVar27,(void *)0x0);
                  method_00 = (void **)0x0;
                  unaff_r11->m_propsIcon = (UIImage *)pWVar27;
                  if ((UIImage *)pWVar33->lastAttackTime <= pUVar50) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  pUVar20 = pUVar50;
                  ppvVar32 = ppvVar30;
                  if (pWVar27 == (Weapon *)0x0) break;
                  UIImage::AddObject((UIImage *)pWVar27,pUVar31,1,
                                     (int)(&((UnityEngine_Rect *)&pWVar33->hitParticles)->m_XMin)
                                          [(int)pUVar50] + -0x52,(void *)0x0);
                  pUVar47 = pUVar50;
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  pUVar20 = unaff_r11->m_propsIcon;
                  UVar58 = UIImage::get_Rect((UIImage *)(auStack_478 + 0x10),unaff_r11->m_background
                                            );
                  if (pUVar20 == (UIImage *)0x0) break;
                  UIImage::set_Rect(pUVar20,UVar58,(void *)auStack_478._16_4_);
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  pWVar27 = (Weapon *)unaff_r11->m_propsIcon;
                  UVar58 = UIImage::get_Rect((UIImage *)auStack_478,unaff_r11->m_background);
                  auStack_448._32_8_ = auStack_478._0_8_;
                  auStack_448._40_8_ = auStack_478._8_8_;
                  UnityEngine.Rect::get_width(UVar58,auStack_448 + 0x20);
                  pUVar20 = extraout_r0_14;
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  UVar58 = UIImage::get_Rect((UIImage *)(auStack_4a0 + 0x18),unaff_r11->m_background
                                            );
                  auStack_448._16_8_ = auStack_4a0._24_8_;
                  auStack_448._24_8_ = auStack_4a0._32_8_;
                  auVar62._0_4_ = UnityEngine.Rect::get_height(UVar58,auStack_448 + 0x10);
                  auVar62._4_12_ = extraout_var_09;
                  method_00 = (void **)0x0;
                  auStack_4a0._20_4_ = 0.0;
                  auStack_4a0._16_4_ = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar62._0_8_,extraout_var_09._4_4_,extraout_var_09._8_4_,
                             auStack_4a0 + 0x10);
                  pUVar20 = extraout_r0_14;
                  if (pWVar27 == (Weapon *)0x0) break;
                  UIImage::SetSize((UIImage *)pWVar27,auVar62._0_8_,(void *)auStack_4a0._16_4_);
                  pUVar20 = pUVar50;
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  UVar58 = UIImage::get_Rect((UIImage *)auStack_4a0,unaff_r11->m_background);
                  UIProps.UIPropsIcon::set_Rect(unaff_r11,UVar58,(void *)auStack_4a0._0_4_);
                  UIControl::set_Visible((UIControl *)unaff_r11,true,(void *)0x0);
                  UIControl::set_Enable((UIControl *)unaff_r11,true,(void *)0x0);
                  UIControl::set_Id((UIControl *)unaff_r11,(int)pUVar50,(void *)0x0);
                  if (ppvVar30[0x10] == (void *)0x0) break;
                  func_0x00e97d5c(&fStack_408,0x11);
                  __this_13.m_XMin = (float)(*(code *)*puStack_404)(fStack_408,unaff_r11);
                  __this_13.m_YMin = (float)extraout_var_10._0_4_;
                  __this_13.m_Width = (float)extraout_var_10._4_4_;
                  __this_13.m_Height = (float)extraout_var_10._8_4_;
                  UnityEngine.Rect::get_width(__this_13,auStack_448 + 0x30);
                  unaff_d10 = FloatVectorAdd(unaff_d10,CONCAT44(extraout_r0_15,extraout_r0_15),2);
                }
                pUVar50 = (UIImage *)((int)&pUVar50->klass + 1);
              } while( true );
            }
          }
        }
      }
    }
  }
  pUVar48 = (UIImage *)func_0x00e899f0();
  uStack_4e4 = 0x21d1c3;
  pUVar50 = (UIImage *)&cRam0141e6e0;
  pvStack_520 = pvVar26;
  fStack_51c = fVar56;
  fStack_518 = fVar86;
  fStack_514 = fVar90;
  uStack_510 = unaff_d10;
  ppvStack_500 = ppvVar32;
  pUStack_4fc = pUVar47;
  pUStack_4f8 = unaff_r11;
  pUStack_4f4 = pUVar20;
  pWStack_4f0 = pWVar27;
  ppvStack_4ec = method_00;
  ppuStack_4e8 = &puStack_3c8;
  if (cRam0141e6e0 == '\0') {
    uVar19 = func_0x00e8e7f8(0x3d3);
    *(undefined4 *)PTR_DAT_0127ef88 = uVar19;
    uVar19 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar19;
    uVar19 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar19;
    cRam0141e6e0 = '\x01';
  }
  pvVar26 = (void *)0x0;
  pvVar85 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAVar87 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar91 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_538 = (void *)0x0;
  pvStack_534 = pvVar85;
  pAStack_530 = pAVar87;
  pFStack_52c = pFVar91;
  pRVar28 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar28 != (Res2DManager *)0x0) {
    pUVar50 = pRVar28->vUI;
  }
  if (pRVar28 != (Res2DManager *)0x0 && pUVar50 != (UIImage *)0x0) {
    if (pUVar50->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pWVar29 = (Weapon *)(pUVar50->m_Rect).m_XMin;
    pRVar28 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar28 != (Res2DManager *)0x0) {
      pUVar50 = pRVar28->vUI;
    }
    pWVar27 = pWVar29;
    if (pRVar28 != (Res2DManager *)0x0 && pUVar50 != (UIImage *)0x0) {
      if ((uint)pUVar50->m_Id < 0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pUVar48[1].klass != (UISliderItem *)0x0) {
        pUVar31 = (UnitUI *)pUVar50[1].m_ClipRect.m_XMin;
        UISliderItem::Clear(pUVar48[1].klass,(void *)0x0);
        if (((Player *)pUVar48->m_Id != (Player *)0x0) &&
           (pUVar20 = Player::GetWeaponList((Player *)pUVar48->m_Id,(void *)0x0), pUVar50 = pUVar20,
           pUVar20 != (UIImage *)0x0)) {
          func_0x00e97d5c(&pvStack_528,0x14,pUVar20);
          iVar23 = (*(code *)*puStack_524)(pvStack_528);
          uVar34 = iVar23 - 1;
          if (uVar34 < 5) {
            pWVar33 = *(Weapon **)(&UNK_011996c0 + uVar34 * 4);
            pvVar93 = *(void **)(&UNK_011996a0 + uVar34 * 4);
          }
          else {
            func_0x00e97d5c(&pvStack_528,0x14,pUVar20);
            pWVar33 = (Weapon *)(*(code *)*puStack_524)(pvStack_528);
            pvVar93 = (void *)0x438e8000;
          }
          puVar15 = PTR_DAT_0127ef88;
          puVar51 = PTR_DAT_0127d3a0;
          unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pvVar93);
          if (0 < (int)pWVar33) {
            ppvVar32 = (void **)0x0;
            do {
              pUVar50 = (UIImage *)0x0;
              __this_00 = (UIPanelX *)func_0x00e919f4(*(undefined4 *)puVar15);
              UISliderItem.UIGunIcon::_ctor(__this_00,(void *)0x0);
              pWVar27 = (Weapon *)func_0x00e919f4(*(undefined4 *)puVar51);
              UIImage::_ctor((UIImage *)pWVar27,(void *)0x0);
              if (__this_00 != (UIPanelX *)0x0) {
                __this_00[1].klass = pWVar27;
              }
              if (__this_00 == (UIPanelX *)0x0 || pWVar27 == (Weapon *)0x0) goto LAB_0021d6d8;
              UIImage::AddObject((UIImage *)pWVar27,(UnitUI *)pWVar29,
                                 (uint)(byte)pUVar48[1].m_TouchFingerId,8,(void *)0x0);
              pWVar27 = __this_00[1].klass;
              if (pWVar27 == (Weapon *)0x0) goto LAB_0021d6d8;
              UVar58 = UIImage::GetObjectRect((UIImage *)(auStack_558 + 0x10),pWVar27);
              UIImage::set_Rect((UIImage *)pWVar27,UVar58,(void *)auStack_558._16_4_);
              if (__this_00[1].klass == (UIControl *)0x0) goto LAB_0021d6d8;
              UIControl::set_Visible(__this_00[1].klass,false,(void *)0x0);
              pUVar50 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar51);
              UIImage::_ctor(pUVar50,(void *)0x0);
              method_00 = &pvStack_528;
              __this_00[1].monitor = pUVar50;
              func_0x00e97d5c(method_00,0x14,pUVar20);
              pUVar50 = (UIImage *)(*(code *)*puStack_524)(pvStack_528);
              func_0x00e97d5c(method_00,0x1f,pUVar20);
              uVar19 = ___modsi3(ppvVar32,pUVar50);
              pWVar27 = (Weapon *)(*(code *)*puStack_524)(pvStack_528,uVar19);
              __this_00[1].m_Rect.m_YMin = (float)pWVar27;
              if (pWVar27 == (Weapon *)0x0) goto LAB_0021d6d8;
              pUVar50 = __this_00[1].monitor;
              iVar23 = Weapon::GetGunID(pWVar27,(void *)0x0);
              if (pUVar50 == (UIImage *)0x0) goto LAB_0021d6d8;
              UIImage::AddObject(pUVar50,pUVar31,0,iVar23,(void *)0x0);
              if (__this_00[1].klass == (void *)0x0) goto LAB_0021d6d8;
              pUVar50 = __this_00[1].monitor;
              UVar58 = UIImage::get_Rect((UIImage *)auStack_558,__this_00[1].klass);
              if (pUVar50 == (UIImage *)0x0) goto LAB_0021d6d8;
              method_00 = (void **)0x0;
              UIImage::set_Rect(pUVar50,UVar58,(void *)auStack_558._0_4_);
              if (__this_00[1].monitor == (UIControl *)0x0) goto LAB_0021d6d8;
              UIControl::set_Visible(__this_00[1].monitor,false,(void *)0x0);
              pUVar50 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar51);
              UIImage::_ctor(pUVar50,(void *)0x0);
              __this_00[1].m_Parent = pUVar50;
              iVar23 = Weapon::get_GunID(pWVar27,(void *)0x0);
              if (iVar23 == 0x15) {
                *(undefined1 *)&__this_00[1].m_Id = 1;
                if (__this_00[1].m_Parent == (UIImage *)0x0) goto LAB_0021d6d8;
                UIImage::AddObject(__this_00[1].m_Parent,pUVar31,0,0x27,(void *)0x0);
                pUVar50 = pUVar48;
                if (__this_00[1].klass == (void *)0x0) goto LAB_0021d6d8;
                pUVar47 = __this_00[1].m_Parent;
                UVar58 = UIImage::get_Rect((UIImage *)(auStack_578 + 0x10),__this_00[1].klass);
                if (pUVar47 == (UIImage *)0x0) goto LAB_0021d6d8;
                method_00 = (void **)0x0;
                UIImage::set_Rect(pUVar47,UVar58,(void *)auStack_578._16_4_);
                if (__this_00[1].m_Parent == (UIControl *)0x0) goto LAB_0021d6d8;
                UIControl::set_Visible(__this_00[1].m_Parent,false,(void *)0x0);
              }
              method_00 = (void **)0x0;
              __this_01 = (UserState *)(pUVar48->m_Rect).m_XMin;
              if (__this_01 == (UserState *)0x0) goto LAB_0021d6d8;
              iVar23 = UserState::GetWeaponBagIndex(__this_01,pWVar27,(void *)0x0);
              UIControl::set_Id((UIControl *)__this_00,iVar23,(void *)0x0);
              pUVar50 = (UIImage *)0x0;
              if (pUVar48[1].klass == (void *)0x0) goto LAB_0021d6d8;
              func_0x00e97d5c(&pvStack_528,0x11);
              (*(code *)*puStack_524)(pvStack_528,__this_00);
              ppvVar32 = (void **)((int)ppvVar32 + 1);
            } while ((int)ppvVar32 < (int)pWVar33);
          }
          pWVar27 = pWVar33;
          if (pWVar29 != (Weapon *)0x0) {
            __this_14 = UnitUI::GetModulePositionRect
                                  ((UnitUI *)auStack_578,(int)pWVar29,0,
                                   (uint)(byte)pUVar48[1].m_TouchFingerId,(void *)0x8);
            pvStack_538 = (void *)auStack_578._0_4_;
            pvStack_534 = (void *)auStack_578._4_4_;
            pAStack_530 = (Anim *)auStack_578._8_4_;
            pFStack_52c = (Frame *)auStack_578._12_4_;
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              __this_14.m_XMin = (float)func_0x00e97f1c();
              __this_14.m_YMin = (float)extraout_var_11._0_4_;
              __this_14.m_Width = (float)extraout_var_11._4_4_;
              __this_14.m_Height = (float)extraout_var_11._8_4_;
            }
            bVar18 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
            if (bVar18) {
              iVar23 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
              __this_15.m_XMin = UnityEngine.Rect::get_y(__this_14,&pvStack_538);
              __this_15.m_YMin = (float)extraout_var_12._0_4_;
              __this_15.m_Width = (float)extraout_var_12._4_4_;
              __this_15.m_Height = (float)extraout_var_12._8_4_;
              __this_16.m_XMin = UnityEngine.Rect::get_width(__this_15,&pvStack_538);
              __this_16.m_YMin = (float)extraout_var_13._0_4_;
              __this_16.m_Width = (float)extraout_var_13._4_4_;
              __this_16.m_Height = (float)extraout_var_13._8_4_;
              UnityEngine.Rect::get_height(__this_16,&pvStack_538);
              __this_14._8_8_ = extraout_var_14._4_8_;
              __this_14._0_8_ = FixedToFP(CONCAT44(iVar23 + -0x7b,iVar23 + -0x7b),0,0,0,0x20);
              UnityEngine.Rect::_ctor
                        (__this_14,(float)extraout_d2_02,(float)((ulonglong)extraout_d2_02 >> 0x20),
                         (float)extraout_d3_02,(float)((ulonglong)extraout_d3_02 >> 0x20),
                         &pvStack_538);
            }
            method_00 = &pvStack_538;
            fVar56 = UnityEngine.Rect::get_height(__this_14,method_00);
            __this_17.m_XMin =
                 UnityEngine.Mathf::Clamp
                           ((void *)0x0,fVar56,extraout_var_15._0_4_,extraout_var_15._4_4_,pvVar93);
            __this_17.m_YMin = (float)extraout_var_16._0_4_;
            __this_17.m_Width = (float)extraout_var_16._4_4_;
            __this_17.m_Height = (float)extraout_var_16._8_4_;
            uVar94 = FPToFixed(CONCAT44(extraout_r0_16,extraout_r0_16),0,0,3,0x20);
            __this_03 = pUVar48[1].klass;
            __this_18.m_XMin = UnityEngine.Rect::get_x(__this_17,method_00);
            __this_18.m_YMin = (float)extraout_var_17._0_4_;
            __this_18.m_Width = (float)extraout_var_17._4_4_;
            __this_18.m_Height = (float)extraout_var_17._8_4_;
            __this_19.m_XMin = UnityEngine.Rect::get_y(__this_18,method_00);
            __this_19.m_YMin = (float)extraout_var_18._0_4_;
            __this_19.m_Width = (float)extraout_var_18._4_4_;
            __this_19.m_Height = (float)extraout_var_18._8_4_;
            UnityEngine.Rect::get_height(__this_19,method_00);
            unaff_d10 = FixedToFP(uVar94,0,0,0,0x20);
            uVar95 = FloatVectorMult(CONCAT44(extraout_r0_19,extraout_r0_19),0x3f0000003f000000,2,
                                     0x20);
            uVar94 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
            uVar95 = FloatVectorAdd(CONCAT44(extraout_r0_18,extraout_r0_18),uVar95,2);
            __this_20._8_8_ = extraout_var_19._4_8_;
            __this_20._0_8_ = FloatVectorSub(uVar95,uVar94,2,0x20);
            pUVar50 = (UIImage *)__this_20._0_8_;
            auVar63._0_4_ = UnityEngine.Rect::get_width(__this_20,method_00);
            auVar63._4_12_ = extraout_var_20;
            __this_21._0_8_ = auVar63._0_8_;
            __this_21._8_8_ = extraout_var_20._4_8_;
            pvStack_588 = pvVar26;
            pvStack_584 = pvVar85;
            pAStack_580 = pAVar87;
            pFStack_57c = pFVar91;
            UnityEngine.Rect::_ctor
                      (__this_21,(float)extraout_d2_03,(float)((ulonglong)extraout_d2_03 >> 0x20),
                       (float)extraout_d3_03,(float)((ulonglong)extraout_d3_03 >> 0x20),&pvStack_588
                      );
            ppvVar32 = extraout_r0_17;
            if (__this_03 != (UISliderItem *)0x0) {
              UISliderItem::SetClipRect(__this_03,__this_21,pvStack_588);
              if ((int)pWVar33 < 2) {
                return;
              }
              if (pUVar48[1].klass != (UISliderItem *)0x0) {
                uVar101 = FixedToFP(CONCAT44((int)pWVar33 * 0x3e,(int)pWVar33 * 0x3e),0,0,0,0x20);
                rct.m_XMin = __this_21.m_Height;
                rct.m_YMin = (undefined4)extraout_d2_04;
                rct.m_Width = (undefined4)((ulonglong)extraout_d2_04 >> 0x20);
                rct.m_Height = (undefined4)extraout_d3_04;
                UISliderItem::SetScroller
                          (pUVar48[1].klass,(float)uVar101,(float)((ulonglong)uVar101 >> 0x20),
                           __this_21.m_Width,rct,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0021d6d8:
  uVar94 = func_0x00e899f0();
  puVar35 = (undefined2 *)uVar94;
  *puVar35 = (short)uVar94;
  puVar51 = (undefined *)((uint)method_00 & ~(uint)((ulonglong)uVar94 >> 0x20));
  uStackY_5c4 = 0x21d6dd;
  pPVar49 = (PlayerState *)&cRam0141e6e4;
  pUStackY_5d4 = pUVar50;
  pWStackY_5d0 = pWVar27;
  puStackY_5cc = puVar51;
  pppuStackY_5c8 = &ppuStack_4e8;
  if (cRam0141e6e4 == '\0') {
    uVar19 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar19;
    cRam0141e6e4 = '\x01';
  }
  if (*(Player **)(puVar35 + 6) != (Player *)0x0) {
    pPVar49 = Player::get_State(*(Player **)(puVar35 + 6),(void *)0x0);
    puVar51 = PTR_DAT_0127cc68;
    iVar23 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar23 = *(int *)puVar51;
    }
    if (pPVar49 == *(PlayerState **)(*(int *)(iVar23 + 0x50) + 0x1c)) {
      return;
    }
    if (*(Player **)(puVar35 + 6) != (Player *)0x0) {
      Player::get_State(*(Player **)(puVar35 + 6),(void *)0x0);
      if ((*(byte *)(*(int *)puVar51 + 0xad) & 1) == 0) {
        return;
      }
      if (*(int *)(*(int *)puVar51 + 0x60) == 0) {
        func_0x00e97f1c();
        return;
      }
      return;
    }
  }
  iVar23 = func_0x00e899f0();
  uStackY_5d8 = 0x21d77d;
  puStackY_5e8 = puVar35;
  pPStackY_5e4 = pPVar49;
  puStackY_5e0 = puVar51;
  ppppuStackY_5dc = &pppuStackY_5c8;
  if (cRam0141e6e8 == '\0') {
    uVar19 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar19;
    cRam0141e6e8 = '\x01';
  }
  if (*(Player **)(iVar23 + 0xc) != (Player *)0x0) {
    pPVar49 = Player::get_State(*(Player **)(iVar23 + 0xc),(void *)0x0);
    puVar51 = PTR_DAT_0127cc68;
    iVar24 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar51;
    }
    if (pPVar49 == *(PlayerState **)(*(int *)(iVar24 + 0x50) + 0x10)) {
      return;
    }
    if (*(Player **)(iVar23 + 0xc) != (Player *)0x0) {
      pPVar49 = Player::get_State(*(Player **)(iVar23 + 0xc),(void *)0x0);
      iVar24 = *(int *)puVar51;
      if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar24 = *(int *)puVar51;
      }
      if (pPVar49 == *(PlayerState **)(*(int *)(iVar24 + 0x50) + 0x24)) {
        return;
      }
      if (*(Player **)(iVar23 + 0xc) != (Player *)0x0) {
        Player::get_State(*(Player **)(iVar23 + 0xc),(void *)0x0);
        if ((*(byte *)(*(int *)puVar51 + 0xad) & 1) == 0) {
          return;
        }
        if (*(int *)(*(int *)puVar51 + 0x60) == 0) {
          func_0x00e97f1c();
          return;
        }
        return;
      }
    }
  }
  piVar36 = (int *)func_0x00e899f0();
  uStackY_5ec = 0x21d845;
  iStackY_5f4 = iVar23;
  pppppuStackY_5f0 = &ppppuStackY_5dc;
  if (((Player *)piVar36[3] == (Player *)0x0) ||
     (pWVar27 = Player::GetWeapon((Player *)piVar36[3],(void *)0x0), pWVar27 == (Weapon *)0x0))
  goto LAB_0021da88;
  func_0x00e97d5c(aiStackY_604 + 2,6);
  iVar23 = (*(code *)*puStackY_5f8)(aiStackY_604[2]);
  if (iVar23 == 0x11) {
LAB_0021d8ca:
    if ((Player *)piVar36[3] == (Player *)0x0) {
LAB_0021da88:
      func_0x00e899f0();
    }
    else {
      pIVar37 = Player::get_inputController((Player *)piVar36[3],(void *)0x0);
      pIVar38 = (InputInfo *)0x0;
      if (pIVar37 != (InputController *)0x0) {
        pIVar38 = pIVar37->inputInfo;
      }
      if (pIVar37 == (InputController *)0x0 || pIVar38 == (InputInfo *)0x0) goto LAB_0021da88;
      if (pIVar38->fire == false) {
        if ((Player *)piVar36[3] != (Player *)0x0) {
          bVar18 = Player::get_JustMakeAShoot((Player *)piVar36[3],(void *)0x0);
          if (bVar18) {
            if ((Player *)piVar36[3] != (Player *)0x0) {
              Player::set_JustMakeAShoot((Player *)piVar36[3],false,(void *)0x0);
              if ((Timer *)piVar36[0x16] != (Timer *)0x0) {
                Timer::Do((Timer *)piVar36[0x16],(void *)0x0);
                if ((UIControl *)piVar36[0x13] != (UIControl *)0x0) {
                  UIControl::set_Visible((UIControl *)piVar36[0x13],true,(void *)0x0);
                  pUVar22 = (UIControl *)piVar36[0x12];
                  if (pUVar22 == (UIControl *)0x0) {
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
            if ((Timer *)piVar36[0x16] != (Timer *)0x0) {
              bVar18 = Timer::Ready((Timer *)piVar36[0x16],(void *)0x0);
              pUVar22 = (UIControl *)piVar36[0x13];
              if (pUVar22 != (UIControl *)0x0) {
                if (!bVar18) {
LAB_0021da0a:
                  UIControl::set_Visible(pUVar22,true,(void *)0x0);
                  pUVar22 = (UIControl *)piVar36[0x12];
                  if (pUVar22 == (UIControl *)0x0) {
                    func_0x00e899f0();
                    goto LAB_0021da1a;
                  }
LAB_0021da7c:
                  bVar18 = false;
LAB_0021da7e:
                  UIControl::set_Visible(pUVar22,bVar18,(void *)0x0);
                  return;
                }
                UIControl::set_Visible(pUVar22,false,(void *)0x0);
                pUVar22 = (UIControl *)piVar36[0x12];
                if (pUVar22 != (UIControl *)0x0) goto LAB_0021d900;
              }
            }
          }
        }
        goto LAB_0021da88;
      }
      if ((UIControl *)piVar36[0x13] == (UIControl *)0x0) goto LAB_0021da88;
      UIControl::set_Visible((UIControl *)piVar36[0x13],false,(void *)0x0);
      pUVar22 = (UIControl *)piVar36[0x12];
      if (pUVar22 != (UIControl *)0x0) {
LAB_0021d900:
        bVar18 = true;
        goto LAB_0021da7e;
      }
    }
    func_0x00e899f0();
  }
  else {
    if (((Player *)piVar36[3] == (Player *)0x0) ||
       (pWVar27 = Player::GetWeapon((Player *)piVar36[3],(void *)0x0), pWVar27 == (Weapon *)0x0))
    goto LAB_0021da88;
    func_0x00e97d5c(aiStackY_604 + 2,6);
    iVar23 = (*(code *)*puStackY_5f8)(aiStackY_604[2]);
    if (iVar23 == 0x12) goto LAB_0021d8ca;
    if (((Player *)piVar36[3] == (Player *)0x0) ||
       (pWVar27 = Player::GetWeapon((Player *)piVar36[3],(void *)0x0), pWVar27 == (Weapon *)0x0))
    goto LAB_0021da88;
    func_0x00e97d5c(aiStackY_604 + 2,6);
    iVar23 = (*(code *)*puStackY_5f8)(aiStackY_604[2]);
    if (iVar23 == 0x29) goto LAB_0021d8ca;
    if ((Player *)piVar36[3] == (Player *)0x0) goto LAB_0021da88;
    pIVar37 = Player::get_inputController((Player *)piVar36[3],(void *)0x0);
    pIVar38 = (InputInfo *)0x0;
    if (pIVar37 != (InputController *)0x0) {
      pIVar38 = pIVar37->inputInfo;
    }
    if (pIVar37 == (InputController *)0x0 || pIVar38 == (InputInfo *)0x0) goto LAB_0021da88;
    if (pIVar38->fire == false) {
LAB_0021da1a:
      if ((UIControl *)piVar36[0x13] != (UIControl *)0x0) {
        UIControl::set_Visible((UIControl *)piVar36[0x13],false,(void *)0x0);
        pUVar22 = (UIControl *)piVar36[0x12];
        if (pUVar22 != (UIControl *)0x0) goto LAB_0021d900;
        func_0x00e899f0();
LAB_0021da32:
        if ((UIControl *)piVar36[0x13] != (UIControl *)0x0) {
          UIControl::set_Visible((UIControl *)piVar36[0x13],true,(void *)0x0);
          pUVar22 = (UIControl *)piVar36[0x12];
          if (pUVar22 != (UIControl *)0x0) goto LAB_0021da7c;
        }
      }
      goto LAB_0021da88;
    }
    if (((Player *)piVar36[3] == (Player *)0x0) ||
       (pWVar27 = Player::GetWeapon((Player *)piVar36[3],(void *)0x0), pWVar27 == (Weapon *)0x0))
    goto LAB_0021da88;
    Weapon::get_AttackFrequency(pWVar27,(void *)0x0);
    if (extraout_r0_20 <= 0.4) goto LAB_0021da32;
    if ((Player *)piVar36[3] == (Player *)0x0) goto LAB_0021da88;
    bVar18 = Player::get_JustMakeAShoot((Player *)piVar36[3],(void *)0x0);
    if (bVar18) {
      if ((Player *)piVar36[3] != (Player *)0x0) {
        Player::set_JustMakeAShoot((Player *)piVar36[3],false,(void *)0x0);
        if ((Timer *)piVar36[0x16] != (Timer *)0x0) {
          Timer::Do((Timer *)piVar36[0x16],(void *)0x0);
          if ((UIControl *)piVar36[0x13] != (UIControl *)0x0) {
            UIControl::set_Visible((UIControl *)piVar36[0x13],true,(void *)0x0);
            pUVar22 = (UIControl *)piVar36[0x12];
            if (pUVar22 != (UIControl *)0x0) goto LAB_0021da7c;
            pUVar22 = (UIControl *)func_0x00e899f0();
            goto LAB_0021da0a;
          }
        }
      }
      goto LAB_0021da88;
    }
    if ((Timer *)piVar36[0x16] == (Timer *)0x0) goto LAB_0021da88;
    bVar18 = Timer::Ready((Timer *)piVar36[0x16],(void *)0x0);
    pUVar22 = (UIControl *)piVar36[0x13];
    if (pUVar22 == (UIControl *)0x0) goto LAB_0021da88;
    if (bVar18) {
      UIControl::set_Visible(pUVar22,false,(void *)0x0);
      pUVar22 = (UIControl *)piVar36[0x12];
      if (pUVar22 != (UIControl *)0x0) goto LAB_0021d900;
      pUVar22 = (UIControl *)func_0x00e899f0();
    }
    UIControl::set_Visible(pUVar22,true,(void *)0x0);
    pUVar22 = (UIControl *)piVar36[0x12];
    if (pUVar22 != (UIControl *)0x0) goto LAB_0021da7c;
  }
  func_0x00e899f0();
  iVar23 = *piVar36;
  aiStackY_604[0] = piVar36[4];
  aiStackY_604[1] = 0x21da95;
  puStackY_66c = (undefined1 *)&pbStackY_920;
  pbVar45 = &bRam0141e6ec;
  fVar56 = (float)(uint)bRam0141e6ec;
  puStackY_67c = PTR____gxx_personality_sj0_0127c070;
  puStackY_678 = &UNK_0125b33c;
  puStackY_670 = &UNK_0021e3bf;
  piStackY_674 = aiStackY_604;
  pvStackY_660 = pvVar26;
  pvStackY_65c = pvVar85;
  pAStackY_658 = pAVar87;
  pFStackY_654 = pFVar91;
  uStackY_650 = unaff_d10;
  uStackY_648 = uVar101;
  __Unwind_SjLj_Register(auStackY_694,&UNK_0021e3bf,piVar36[1],piVar36[2]);
  if (fVar56 == 0.0) {
    fVar56 = -NAN;
    iStackY_690 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3d1);
    *(undefined4 *)PTR_DAT_0127ed70 = uVar19;
    iStackY_690 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    iStackY_690 = 0xffffffff;
    uVar19 = func_0x00e8e864(0x800001ef);
    *(undefined4 *)PTR_DAT_0127edf4 = uVar19;
    iStackY_690 = 0xffffffff;
    uVar19 = func_0x00e8e864(0x800001f0);
    *(undefined4 *)PTR_DAT_0127ed50 = uVar19;
    iStackY_690 = 0xffffffff;
    uVar19 = func_0x00e8e864(0x800001f1);
    *(undefined4 *)PTR_DAT_0127ed30 = uVar19;
    bRam0141e6ec = 1;
  }
  pvVar26 = (void *)0x0;
  pvVar85 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar93 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pbVar92 = *(byte **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_6ac = ZEXT48(pvVar85) << 0x20;
  uStackY_6a4 = CONCAT44(pbVar92,pvVar93);
  pvStackY_6bc = (void *)0x0;
  pvStackY_6cc = (void *)0x0;
  pvStackY_6dc = (void *)0x0;
  pvStackY_6ec = (void *)0x0;
  lStackY_6fc = ZEXT48(pvVar85) << 0x20;
  uStackY_6f4 = CONCAT44(pbVar92,pvVar93);
  pvStackY_70c = (void *)0x0;
  pvStackY_71c = (void *)0x0;
  pvStackY_72c = (void *)0x0;
  lStackY_73c = ZEXT48(pvVar85) << 0x20;
  uStackY_734 = CONCAT44(pbVar92,pvVar93);
  pvStackY_728 = pvVar85;
  pvStackY_724 = pvVar93;
  pbStackY_720 = pbVar92;
  pvStackY_718 = pvVar85;
  pvStackY_714 = pvVar93;
  pbStackY_710 = pbVar92;
  pvStackY_708 = pvVar85;
  pvStackY_704 = pvVar93;
  pbStackY_700 = pbVar92;
  pvStackY_6e8 = pvVar85;
  pvStackY_6e4 = pvVar93;
  pbStackY_6e0 = pbVar92;
  pvStackY_6d8 = pvVar85;
  pvStackY_6d4 = pvVar93;
  pbStackY_6d0 = pbVar92;
  pvStackY_6c8 = pvVar85;
  pvStackY_6c4 = pvVar93;
  pbStackY_6c0 = pbVar92;
  pvStackY_6b8 = pvVar85;
  pvStackY_6b4 = pvVar93;
  pbStackY_6b0 = pbVar92;
  if (*(int *)(iVar23 + 0x5c) == 0) {
LAB_0021e4be:
    uVar54 = 1;
    uVar55 = 1;
    iStackY_690 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    pbVar45 = (byte *)0xffffffff;
    iStackY_690 = 0xffffffff;
    func_0x00e97d5c(&uStackY_69c,0x14);
    iStackY_690 = 0xffffffff;
    iVar24 = (*(code *)*puStackY_698)(uStackY_69c);
    auVar14._12_4_ = 0;
    auVar14._0_12_ = extraout_var_21;
    __this_22 = (UnityEngine_Rect)(auVar14 << 0x20);
    if (iVar24 == 0) {
LAB_0021e49a:
      __Unwind_SjLj_Unregister(auStackY_694);
      return;
    }
    iStackY_8c8 = iVar23;
    if (*(void **)(iVar23 + 0x5c) == (void *)0x0) goto LAB_0021e4be;
    pbVar45 = abStackY_74c;
    iStackY_690 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(pbVar45,*(void **)(iVar23 + 0x5c));
    uStackY_6ac = abStackY_74c._0_8_;
    uStackY_6a4 = abStackY_74c._8_8_;
    puStackY_8c4 = (undefined4 *)PTR_DAT_0127ed30;
    puStackY_8cc = (undefined4 *)PTR_DAT_0127ed50;
    while( true ) {
      iStackY_690 = 0x56;
      uVar55 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStackY_6ac,(void *)*puStackY_8c4);
      if (!(bool)uVar55) break;
      iStackY_690 = 0x57;
      pUVar21 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStackY_6ac,(void *)*puStackY_8cc);
      if (pUVar21 == (UnityEngine_GUILayoutEntry *)0x0) {
        iStackY_690 = 1;
        func_0x00e899f0();
        auVar2._12_4_ = 0;
        auVar2._0_12_ = extraout_var_25;
        __this_22 = (UnityEngine_Rect)(auVar2 << 0x20);
        pUVar21 = extraout_r1_00;
      }
      uVar101 = CONCAT44(pUVar21,pUVar21[1].minWidth);
      if (pUVar21[1].minWidth == 0.0) {
        iStackY_690 = 2;
        uVar101 = func_0x00e899f0();
        auVar3._12_4_ = 0;
        auVar3._0_12_ = extraout_var_26;
        __this_22 = (UnityEngine_Rect)(auVar3 << 0x20);
      }
      iStackY_8c0 = (int)((ulonglong)uVar101 >> 0x20);
      iStackY_690 = 3;
      UIControl::set_Visible((UIControl *)uVar101,true,(void *)0x0);
      pPVar39 = *(Player **)(iStackY_8c8 + 0xc);
      if (pPVar39 == (Player *)0x0) {
        iStackY_690 = 4;
        pPVar39 = (Player *)func_0x00e899f0();
        auVar4._12_4_ = 0;
        auVar4._0_12_ = extraout_var_27;
        __this_22 = (UnityEngine_Rect)(auVar4 << 0x20);
      }
      iStackY_690 = 5;
      bVar18 = Player::IsPowerUpCoolDown(pPVar39,*(int *)(iStackY_8c0 + 0x54),(void *)0x0);
      pUVar22 = *(UIControl **)(iStackY_8c0 + 0x3c);
      uVar34 = (uint)((ulonglong)unaff_d13 >> 0x20);
      if (bVar18) {
        if (pUVar22 == (UIControl *)0x0) {
          iStackY_690 = 6;
          pUVar22 = (UIControl *)func_0x00e899f0();
          auVar5._12_4_ = 0;
          auVar5._0_12_ = extraout_var_28;
          __this_22 = (UnityEngine_Rect)(auVar5 << 0x20);
        }
        iStackY_690 = 7;
        UIControl::set_Enable(pUVar22,true,(void *)0x0);
        if (*(char *)(iStackY_8c0 + 0x44) != '\0') {
          auVar64._4_12_ = __this_22._4_12_;
          auVar64._0_4_ = *(undefined4 *)(iStackY_8c0 + 0x48);
          uVar101 = FloatVectorAdd(auVar64._0_8_,
                                   CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0x3e19999a),2);
          fVar56 = (float)uVar101;
          *(float *)(iStackY_8c0 + 0x48) = fVar56;
          iStackY_690 = 8;
          UnityEngine.Mathf::Min
                    ((void *)0x0,fVar56,(float)((ulonglong)uVar101 >> 0x20),(void *)fVar56);
          auVar65._8_8_ = extraout_var_22._4_8_;
          auVar65._4_4_ = extraout_r0_21;
          auVar65._0_4_ = extraout_r0_21;
          *(float *)(iStackY_8c0 + 0x48) = extraout_r0_21;
          if (0.0 <= extraout_r0_21) {
            *(undefined4 *)(iStackY_8c0 + 0x48) = 0x3f800000;
            auVar72._4_12_ = auVar65._4_12_;
            auVar72._0_4_ = *(undefined4 *)(iStackY_8c0 + 0x4c);
            auVar73._12_4_ = extraout_var_22._8_4_;
            auVar73._0_8_ = auVar72._0_8_;
            auVar73._8_4_ = *(undefined4 *)(iStackY_8c0 + 0x50);
            uVar101 = FPToFixed(auVar73._0_8_,0,0,3,0x20);
            pUStackY_8d0 = *(UIImage **)(iStackY_8c0 + 0x40);
            uVar94 = FPToFixed(auVar73._8_8_,0,0,3,0x20);
            uStackY_750 = 0;
            auVar74._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar101,0,0,0,0x20);
            pvStackY_754 = (void *)0x0;
            auVar74._8_8_ = FixedToFP(uVar94,0,0,0,0x20);
            iStackY_690 = 9;
            UnityEngine.Vector2::_ctor
                      (auVar74._0_8_,(float)auVar74._8_8_,(float)((ulonglong)auVar74._8_8_ >> 0x20),
                       &pvStackY_754);
            UVar57 = auVar74._0_8_;
            pUVar50 = pUStackY_8d0;
            if (pUStackY_8d0 == (UIImage *)0x0) {
              iStackY_690 = 10;
              auVar76._0_4_ = func_0x00e899f0();
              auVar76._4_12_ = extraout_var_35;
              UVar57 = auVar76._0_8_;
              pUVar50 = extraout_r3;
            }
            iStackY_690 = 0xb;
            UIImage::SetSize(pUVar50,UVar57,pvStackY_754);
            pUStackY_8d0 = *(UIImage **)(iStackY_8c0 + 0x40);
            iStackY_690 = 0xc;
            UnityEngine.Color::get_white(auStackY_764,(void *)0x0);
            iStackY_690 = 0xd;
            UnityEngine.Color::get_white(auStackY_774,(void *)0x0);
            unaff_d13 = (ulonglong)uVar34 << 0x20;
            iStackY_690 = 0xe;
            UnityEngine.Color::get_white(auStackY_784,(void *)0x0);
            iStackY_690 = 0xf;
            UVar69 = UnityEngine.Color::get_white(auStackY_794,(void *)0x0);
            auVar75._4_12_ = UVar69._4_12_;
            auVar75._0_4_ = pbStackY_788;
            iStackY_690 = 0x10;
            uStackY_91c = 0;
            pbStackY_920 = pbStackY_788;
            __this_22._0_8_ = auVar75._0_8_;
            __this_22._8_8_ = UVar69._8_8_;
            pvStackY_7a4 = pvVar26;
            pvStackY_7a0 = pvVar85;
            pvStackY_79c = pvVar93;
            pbStackY_798 = pbVar92;
            UnityEngine.Color::_ctor
                      ((UnityEngine_Color)__this_22,(float)extraout_d2_08,
                       (float)((ulonglong)extraout_d2_08 >> 0x20),(float)extraout_d3_08,
                       (float)((ulonglong)extraout_d3_08 >> 0x20),&pvStackY_7a4);
            pUVar50 = pUStackY_8d0;
            if (pUStackY_8d0 == (UIImage *)0x0) {
              iStackY_690 = 0x11;
              pUVar50 = (UIImage *)func_0x00e899f0();
              __this_22.m_YMin = (float)extraout_var_38._0_4_;
              __this_22.m_Width = (float)extraout_var_38._4_4_;
              __this_22.m_Height = (float)extraout_var_38._8_4_;
              __this_22.m_XMin = extraout_s0_00;
            }
            pbVar45 = pbStackY_798;
            iStackY_690 = 0x12;
            pbStackY_920 = pbStackY_798;
            uStackY_91c = 0;
            UIImage::SetColor(pUVar50,(UnityEngine_Color)__this_22,pvStackY_7a4);
            pUVar22 = *(UIControl **)(iStackY_8c0 + 0x40);
            if (pUVar22 == (UIControl *)0x0) {
              iStackY_690 = 0x13;
              pUVar22 = (UIControl *)func_0x00e899f0();
              auVar13._12_4_ = 0;
              auVar13._0_12_ = extraout_var_39;
              __this_22 = (UnityEngine_Rect)(auVar13 << 0x20);
            }
            iStackY_690 = 0x14;
            UIControl::set_Visible(pUVar22,false,(void *)0x0);
            *(undefined1 *)(iStackY_8c0 + 0x44) = 0;
          }
          else {
            pUVar22 = *(UIControl **)(iStackY_8c0 + 0x40);
            if (pUVar22 == (UIControl *)0x0) {
              iStackY_690 = 0x15;
              pUVar22 = (UIControl *)func_0x00e899f0();
              auVar11._12_4_ = 0;
              auVar11._0_12_ = extraout_var_34;
              auVar65 = auVar11 << 0x20;
            }
            iStackY_690 = 0x16;
            UIControl::set_Visible(pUVar22,true,(void *)0x0);
            __this_02 = *(UIControlVisible **)(iStackY_8c0 + 0x40);
            if (__this_02 == (UIControlVisible *)0x0) {
              iStackY_690 = 0x17;
              __this_02 = (UIControlVisible *)func_0x00e899f0();
              auVar12._12_4_ = 0;
              auVar12._0_12_ = extraout_var_36;
              auVar65 = auVar12 << 0x20;
            }
            iStackY_690 = 0x18;
            UIControlVisible::ClearClip(__this_02,(void *)0x0);
            auVar66._4_12_ = auVar65._4_12_;
            auVar66._0_4_ = *(undefined4 *)(iStackY_8c0 + 0x48);
            auVar67._12_4_ = auVar65._12_4_;
            auVar67._0_8_ = auVar66._0_8_;
            auVar67._8_4_ = *(undefined4 *)(iStackY_8c0 + 0x4c);
            uVar101 = FloatVectorMult(auVar67._8_8_,auVar67._0_8_,2,0x20);
            pUStackY_8d0 = *(UIImage **)(iStackY_8c0 + 0x40);
            uVar94 = FloatVectorMult(auVar67._0_8_,
                                     CONCAT44(extraout_s5,*(undefined4 *)(iStackY_8c0 + 0x50)),2,
                                     0x20);
            uStackY_7a8 = 0;
            uVar101 = FPToFixed(uVar101,0,0,3,0x20);
            pvStackY_7ac = (void *)0x0;
            uVar94 = FPToFixed(uVar94,0,0,3,0x20);
            iStackY_690 = 0x19;
            auVar68._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar101,0,0,0,0x20);
            auVar68._8_8_ = FixedToFP(uVar94,0,0,0,0x20);
            UnityEngine.Vector2::_ctor
                      (auVar68._0_8_,(float)auVar68._8_8_,(float)((ulonglong)auVar68._8_8_ >> 0x20),
                       &pvStackY_7ac);
            UVar57 = auVar68._0_8_;
            pUVar50 = pUStackY_8d0;
            if (pUStackY_8d0 == (UIImage *)0x0) {
              iStackY_690 = 0x1a;
              auVar77._0_4_ = func_0x00e899f0();
              auVar77._4_12_ = extraout_var_37;
              UVar57 = auVar77._0_8_;
              pUVar50 = extraout_r3_00;
            }
            iStackY_690 = 0x1b;
            UIImage::SetSize(pUVar50,UVar57,pvStackY_7ac);
            pUStackY_8d0 = *(UIImage **)(iStackY_8c0 + 0x40);
            iStackY_690 = 0x1c;
            UnityEngine.Color::get_white(auStackY_7bc,(void *)0x0);
            iStackY_690 = 0x1d;
            UnityEngine.Color::get_white(auStackY_7cc,(void *)0x0);
            unaff_d13 = (ulonglong)uVar34 << 0x20;
            iStackY_690 = 0x1e;
            UnityEngine.Color::get_white(&UStackY_80c.m_ClipRect.m_Height,(void *)0x0);
            iStackY_690 = 0x1f;
            UVar69 = UnityEngine.Color::get_white(&UStackY_80c.m_Visible,(void *)0x0);
            auVar70._4_12_ = UVar69._4_12_;
            auVar70._0_4_ = UStackY_80c.m_ClipRect.m_Width;
            auVar71._0_8_ = auVar70._0_8_;
            uVar101 = FloatVectorAdd(auVar71._0_8_,0x3f8000003f800000,2);
            auVar71._12_4_ = UVar69.a;
            auVar71._8_4_ = *(undefined4 *)(iStackY_8c0 + 0x48);
            __this_22._8_8_ = auVar71._8_8_;
            __this_22._0_8_ = FloatVectorSub(uVar101,__this_22._8_8_,2,0x20);
            iStackY_690 = 0x20;
            uStackY_91c = 0;
            pbStackY_920 = (byte *)__this_22._0_8_;
            UStackY_80c.m_Rect.m_XMin = (float)pvVar26;
            UStackY_80c.m_Rect.m_YMin = (float)pvVar85;
            UStackY_80c.m_Rect.m_Width = (float)pvVar93;
            UStackY_80c.m_Rect.m_Height = (float)pbVar92;
            UnityEngine.Color::_ctor
                      ((UnityEngine_Color)__this_22,(float)extraout_d2_05,
                       (float)((ulonglong)extraout_d2_05 >> 0x20),(float)extraout_d3_05,
                       (float)((ulonglong)extraout_d3_05 >> 0x20),&UStackY_80c.m_Rect);
            pUVar50 = pUStackY_8d0;
            if (pUStackY_8d0 == (UIImage *)0x0) {
              iStackY_690 = 0x21;
              pUVar50 = (UIImage *)func_0x00e899f0();
              __this_22.m_YMin = (float)extraout_var_40._0_4_;
              __this_22.m_Width = (float)extraout_var_40._4_4_;
              __this_22.m_Height = (float)extraout_var_40._8_4_;
              __this_22.m_XMin = extraout_s0_01;
            }
            pbVar45 = (byte *)UStackY_80c.m_Rect.m_Height;
            iStackY_690 = 0x22;
            pbStackY_920 = (byte *)UStackY_80c.m_Rect.m_Height;
            uStackY_91c = 0;
            UIImage::SetColor(pUVar50,(UnityEngine_Color)__this_22,(void *)UStackY_80c.m_Rect.m_XMin
                             );
          }
        }
      }
      else {
        if (pUVar22 == (UIControl *)0x0) {
          iStackY_690 = 0x23;
          pUVar22 = (UIControl *)func_0x00e899f0();
          auVar6._12_4_ = 0;
          auVar6._0_12_ = extraout_var_29;
          __this_22 = (UnityEngine_Rect)(auVar6 << 0x20);
        }
        iStackY_690 = 0x24;
        UIControl::set_Enable(pUVar22,false,(void *)0x0);
        pPVar39 = *(Player **)(iStackY_8c8 + 0xc);
        if (pPVar39 == (Player *)0x0) {
          iStackY_690 = 0x25;
          pPVar39 = (Player *)func_0x00e899f0();
          auVar7._12_4_ = 0;
          auVar7._0_12_ = extraout_var_30;
          __this_22 = (UnityEngine_Rect)(auVar7 << 0x20);
        }
        iStackY_690 = 0x26;
        pUVar50 = (UIImage *)Player::GetPowerTimer(pPVar39,*(int *)(iStackY_8c0 + 0x54),(void *)0x0)
        ;
        if (pUVar50 == (UIImage *)0x0) {
          iStackY_690 = 0x27;
          func_0x00e899f0();
          auVar8._12_4_ = 0;
          auVar8._0_12_ = extraout_var_31;
          __this_22 = (UnityEngine_Rect)(auVar8 << 0x20);
          pUVar50 = extraout_r1_01;
        }
        iStackY_690 = 0x28;
        pUStackY_8d0 = pUVar50;
        bVar18 = Timer::Ready((Timer *)pUVar50,(void *)0x0);
        if (bVar18) {
          uVar101 = CONCAT44(iStackY_8c0,*(int *)(iStackY_8c8 + 0xc));
          if (*(int *)(iStackY_8c8 + 0xc) == 0) {
            iStackY_690 = 0x3e;
            uVar101 = func_0x00e899f0();
            auVar9._12_4_ = 0;
            auVar9._0_12_ = extraout_var_32;
            __this_22 = (UnityEngine_Rect)(auVar9 << 0x20);
          }
          iStackY_690 = 0x3f;
          pTVar40 = Player::GetPowerCDTimer
                              ((Player *)uVar101,*(int *)((int)((ulonglong)uVar101 >> 0x20) + 0x54),
                               (void *)0x0);
          if (pTVar40 == (Timer *)0x0) {
            iStackY_690 = 0x40;
            func_0x00e899f0();
            auVar10._12_4_ = 0;
            auVar10._0_12_ = extraout_var_33;
            __this_22 = (UnityEngine_Rect)(auVar10 << 0x20);
            pTVar40 = extraout_r1_03;
          }
          iStackY_690 = 0x41;
          pTStackY_8d4 = pTVar40;
          bVar18 = Timer::Ready(pTVar40,(void *)0x0);
          if (!bVar18) {
            pUVar22 = *(UIControl **)(iStackY_8c0 + 0x40);
            if (pUVar22 == (UIControl *)0x0) {
              iStackY_690 = 0x42;
              pUVar22 = (UIControl *)func_0x00e899f0();
            }
            iStackY_690 = 0x43;
            UIControl::set_Visible(pUVar22,true,(void *)0x0);
            pvVar43 = *(void **)(iStackY_8c0 + 0x40);
            if (pvVar43 == (void *)0x0) {
              iStackY_690 = 0x44;
              func_0x00e899f0();
              pvVar43 = extraout_r1_06;
            }
            iStackY_690 = 0x45;
            UVar58 = UIImage::get_Rect((UIImage *)(auStackY_87c + 0x10),pvVar43);
            pvStackY_70c = (void *)auStackY_87c._16_4_;
            pvStackY_708 = pvStackY_868;
            pvStackY_704 = pvStackY_864;
            pbStackY_700 = pbStackY_860;
            iStackY_690 = 0x46;
            UnityEngine.Rect::get_height(UVar58,&pvStackY_70c);
            iStackY_690 = 0x47;
            uStackY_8d8 = extraout_r0_22;
            Timer::GetTimeSpan(pTStackY_8d4,(void *)0x0);
            iStackY_690 = 0x48;
            uStackY_8dc = extraout_r0_23;
            Timer::GetTimeSpan((Timer *)pUStackY_8d0,(void *)0x0);
            iStackY_690 = 0x49;
            uStackY_8e0 = extraout_r0_24;
            Timer::GetInterval(pTStackY_8d4,(void *)0x0);
            iStackY_690 = 0x4a;
            pTStackY_8d4 = (Timer *)extraout_r0_25;
            Timer::GetInterval((Timer *)pUStackY_8d0,(void *)0x0);
            uVar94 = FloatVectorSub(CONCAT44(uStackY_8dc,uStackY_8dc),
                                    CONCAT44(uStackY_8e0,uStackY_8e0),2,0x20);
            pUVar50 = *(UIImage **)(iStackY_8c0 + 0x40);
            uVar101 = FloatVectorSub(CONCAT44(pTStackY_8d4,pTStackY_8d4),
                                     CONCAT44(extraout_r0_26,extraout_r0_26),2,0x20);
            uVar94 = FloatVectorMult(CONCAT44(uStackY_8d8,uStackY_8d8),uVar94,2,0x20);
            unaff_d13 = CONCAT44(uVar34,(float)uVar94 / (float)uVar101);
            if (pUVar50 == (UIImage *)0x0) {
              iStackY_690 = 0x4b;
              func_0x00e899f0();
              pUVar50 = extraout_r1_09;
            }
            iStackY_690 = 0x4c;
            pUStackY_8d0 = pUVar50;
            UVar58 = UIImage::get_Rect((UIImage *)auStackY_87c,pUVar50);
            pvStackY_71c = (void *)auStackY_87c._0_4_;
            pvStackY_718 = (void *)auStackY_87c._4_4_;
            pvStackY_714 = (void *)auStackY_87c._8_4_;
            pbStackY_710 = (byte *)auStackY_87c._12_4_;
            iStackY_690 = 0x4d;
            UnityEngine.Rect::get_x(UVar58,&pvStackY_71c);
            pvVar43 = *(void **)(iStackY_8c0 + 0x40);
            pTStackY_8d4 = extraout_r0_27;
            if (pvVar43 == (void *)0x0) {
              iStackY_690 = 0x4e;
              func_0x00e899f0();
              pvVar43 = extraout_r1_10;
            }
            iStackY_690 = 0x4f;
            UVar58 = UIImage::get_Rect((UIImage *)(auStackY_89c + 0x10),pvVar43);
            pvStackY_72c = (void *)auStackY_89c._16_4_;
            pvStackY_728 = pvStackY_888;
            pvStackY_724 = pvStackY_884;
            pbStackY_720 = pbStackY_880;
            iStackY_690 = 0x50;
            UnityEngine.Rect::get_y(UVar58,&pvStackY_72c);
            pvVar43 = *(void **)(iStackY_8c0 + 0x40);
            if (pvVar43 == (void *)0x0) {
              iStackY_690 = 0x51;
              func_0x00e899f0();
              pvVar43 = extraout_r1_11;
            }
            iStackY_690 = 0x52;
            UVar58 = UIImage::get_Rect((UIImage *)auStackY_89c,pvVar43);
            lStackY_73c = auStackY_89c._0_8_;
            uStackY_734 = auStackY_89c._8_8_;
            iStackY_690 = 0x53;
            UnityEngine.Rect::get_width(UVar58,&lStackY_73c);
            __this_22._8_8_ = extraout_var_23._4_8_;
            uVar80 = FPToFixed(unaff_d13,0,0,3,0x20);
            __this_22._0_8_ = FixedToFP((uVar80 << 0x20) + (uVar80 & 0xffffffff),0,0,0,0x20);
            iStackY_690 = 0x54;
            uStackY_91c = 0;
            pbStackY_920 = (byte *)__this_22._0_8_;
            pvStackY_8ac = pvVar26;
            pvStackY_8a8 = pvVar85;
            pvStackY_8a4 = pvVar93;
            pbStackY_8a0 = pbVar92;
            UnityEngine.Rect::_ctor
                      (__this_22,(float)extraout_d2_06,(float)((ulonglong)extraout_d2_06 >> 0x20),
                       (float)extraout_d3_06,(float)((ulonglong)extraout_d3_06 >> 0x20),
                       &pvStackY_8ac);
            iStackY_690 = 0x55;
            pbStackY_920 = pbStackY_8a0;
            uStackY_91c = 0;
            UIControlVisible::SetClip((UIControlVisible *)pUStackY_8d0,__this_22,pvStackY_8ac);
          }
          *(undefined1 *)(iStackY_8c0 + 0x44) = 1;
          *(undefined4 *)(iStackY_8c0 + 0x48) = 0x3f800000;
        }
        else {
          pvVar43 = *(void **)(iStackY_8c0 + 0x40);
          if (pvVar43 == (void *)0x0) {
            iStackY_690 = 0x29;
            func_0x00e899f0();
            pvVar43 = extraout_r1_02;
          }
          iStackY_690 = 0x2a;
          UVar58 = UIImage::get_Rect(&UStackY_80c,pvVar43);
          pvStackY_6bc = UStackY_80c.klass;
          pvStackY_6b8 = UStackY_80c.monitor;
          pvStackY_6b4 = UStackY_80c.m_Parent;
          pbStackY_6b0 = (byte *)UStackY_80c.m_Id;
          iStackY_690 = 0x2b;
          UnityEngine.Rect::get_height(UVar58,&pvStackY_6bc);
          iStackY_690 = 0x2c;
          pTStackY_8d4 = (Timer *)extraout_r0_28;
          Timer::GetTimeSpan((Timer *)pUStackY_8d0,(void *)0x0);
          iStackY_690 = 0x2d;
          uStackY_8d8 = extraout_r0_29;
          Timer::GetInterval((Timer *)pUStackY_8d0,(void *)0x0);
          pUVar22 = *(UIControl **)(iStackY_8c0 + 0x40);
          uVar101 = FloatVectorMult(CONCAT44(pTStackY_8d4,pTStackY_8d4),
                                    CONCAT44(uStackY_8d8,uStackY_8d8),2,0x20);
          unaff_d13 = CONCAT44(uVar34,(float)uVar101 / extraout_r0_30);
          if (pUVar22 == (UIControl *)0x0) {
            iStackY_690 = 0x2e;
            pUVar22 = (UIControl *)func_0x00e899f0();
          }
          iStackY_690 = 0x2f;
          UIControl::set_Visible(pUVar22,true,(void *)0x0);
          pUVar50 = *(UIImage **)(iStackY_8c0 + 0x40);
          if (pUVar50 == (UIImage *)0x0) {
            iStackY_690 = 0x30;
            func_0x00e899f0();
            pUVar50 = extraout_r1_04;
          }
          iStackY_690 = 0x31;
          pUStackY_8d0 = pUVar50;
          UVar58 = UIImage::get_Rect((UIImage *)(auStackY_82c + 0x10),pUVar50);
          pvStackY_6cc = (void *)auStackY_82c._16_4_;
          pvStackY_6c8 = pvStackY_818;
          pvStackY_6c4 = pvStackY_814;
          pbStackY_6c0 = pbStackY_810;
          iStackY_690 = 0x32;
          UnityEngine.Rect::get_x(UVar58,&pvStackY_6cc);
          pvVar43 = *(void **)(iStackY_8c0 + 0x40);
          pTStackY_8d4 = extraout_r0_31;
          if (pvVar43 == (void *)0x0) {
            iStackY_690 = 0x33;
            func_0x00e899f0();
            pvVar43 = extraout_r1_05;
          }
          iStackY_690 = 0x34;
          UVar58 = UIImage::get_Rect((UIImage *)auStackY_82c,pvVar43);
          pvStackY_6dc = (void *)auStackY_82c._0_4_;
          pvStackY_6d8 = (void *)auStackY_82c._4_4_;
          pvStackY_6d4 = (void *)auStackY_82c._8_4_;
          pbStackY_6d0 = (byte *)auStackY_82c._12_4_;
          iStackY_690 = 0x35;
          UnityEngine.Rect::get_y(UVar58,&pvStackY_6dc);
          pvVar43 = *(void **)(iStackY_8c0 + 0x40);
          if (pvVar43 == (void *)0x0) {
            iStackY_690 = 0x36;
            func_0x00e899f0();
            pvVar43 = extraout_r1_07;
          }
          iStackY_690 = 0x37;
          UVar58 = UIImage::get_Rect((UIImage *)(auStackY_84c + 0x10),pvVar43);
          pvStackY_6ec = (void *)auStackY_84c._16_4_;
          pvStackY_6e8 = pvStackY_838;
          pvStackY_6e4 = pvStackY_834;
          pbStackY_6e0 = pbStackY_830;
          iStackY_690 = 0x38;
          UnityEngine.Rect::get_width(UVar58,&pvStackY_6ec);
          pvVar43 = *(void **)(iStackY_8c0 + 0x40);
          if (pvVar43 == (void *)0x0) {
            iStackY_690 = 0x39;
            func_0x00e899f0();
            pvVar43 = extraout_r1_08;
          }
          iStackY_690 = 0x3a;
          UVar58 = UIImage::get_Rect((UIImage *)auStackY_84c,pvVar43);
          lStackY_6fc = auStackY_84c._0_8_;
          uStackY_6f4 = auStackY_84c._8_8_;
          iStackY_690 = 0x3b;
          UnityEngine.Rect::get_height(UVar58,&lStackY_6fc);
          __this_22._8_8_ = extraout_var_24._4_8_;
          uVar80 = FPToFixed(unaff_d13,0,0,3,0x20);
          uVar101 = FixedToFP((uVar80 << 0x20) + (uVar80 & 0xffffffff),0,0,0,0x20);
          iStackY_690 = 0x3c;
          __this_22._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_32,extraout_r0_32),uVar101,2,0x20);
          uStackY_91c = 0;
          pbStackY_920 = (byte *)__this_22._0_8_;
          pvStackY_85c = pvVar26;
          pvStackY_858 = pvVar85;
          pvStackY_854 = pvVar93;
          pbStackY_850 = pbVar92;
          UnityEngine.Rect::_ctor
                    (__this_22,(float)extraout_d2_07,(float)((ulonglong)extraout_d2_07 >> 0x20),
                     (float)extraout_d3_07,(float)((ulonglong)extraout_d3_07 >> 0x20),&pvStackY_85c)
          ;
          iStackY_690 = 0x3d;
          pbStackY_920 = pbStackY_850;
          uStackY_91c = 0;
          UIControlVisible::SetClip((UIControlVisible *)pUStackY_8d0,__this_22,pvStackY_85c);
        }
      }
    }
    ppvVar32 = (void **)0x0;
    fVar56 = 1.4013e-45;
    uVar54 = 0;
    iVar23 = -1;
    uStackY_8bc = (undefined4)uStackY_6ac;
    uStackY_8b8 = uStackY_6ac._4_4_;
    uStackY_8b4 = (undefined4)uStackY_6a4;
    uStackY_8b0 = uStackY_6a4._4_4_;
    iStackY_690 = 0xffffffff;
    iVar24 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed70);
    if (iVar24 != 0) {
      iStackY_690 = 0xffffffff;
      func_0x00e97d9c(&uStackY_69c,0,*(undefined4 *)PTR_DAT_0127c314);
      iStackY_690 = 0xffffffff;
      (*(code *)*puStackY_698)(uStackY_69c);
      goto LAB_0021e49a;
    }
  }
  iStackY_690 = iVar23;
  func_0x00e899f0();
  iStackY_690 = 0xffffffff;
  func_0x001c50f0(ppvVar32);
  iStackY_690 = 0xffffffff;
  puVar41 = (undefined4 *)__Unwind_SjLj_Resume();
  uVar81 = CONCAT44(extraout_s7,extraout_s6);
  uVar80 = CONCAT44(extraout_s5_00,extraout_s4);
  auVar79._4_12_ = extraout_var_41;
  auVar79._0_4_ = extraout_s0_02;
  piVar36 = extraout_s12;
  uVar19 = extraout_s13;
  if (!(bool)uVar55 || (bool)uVar54) {
    uVar34 = extraout_r2 >> 3;
    if (*(Player **)(uVar34 + 0xc) != (Player *)0x0) {
      uVar42 = Player::get_Hp(*(Player **)(uVar34 + 0xc),(void *)0x0);
      if (0x7fffffff < uVar42) {
        if (*(Player **)(uVar34 + 0xc) == (Player *)0x0) goto LAB_0021e534;
        Player::set_Hp(*(Player **)(uVar34 + 0xc),0,(void *)0x0);
      }
      pUVar46 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if ((*(Player **)(uVar34 + 0xc) != (Player *)0x0) &&
         (iVar23 = Player::get_Hp(*(Player **)(uVar34 + 0xc),(void *)0x0),
         pUVar46 != (UserStateUI *)0x0)) {
        pUVar46->mHp = iVar23;
        return;
      }
    }
LAB_0021e534:
    puVar41 = (undefined4 *)func_0x00e899f0();
    auVar78._4_12_ = extraout_var_42;
    auVar78._0_4_ = pbVar45;
    uVar80 = CONCAT44(extraout_r2_00,extraout_r2_00);
    uVar81 = CONCAT44(extraout_r3_01,extraout_r3_01);
    auVar79._0_8_ = auVar78._0_8_;
    if (extraout_r2_00 == (float)pbVar45) {
      uVar83 = FloatVectorSub(uVar81,CONCAT44(extraout_s13_00,aiStackY_604),2,0x20);
      uVar82 = FloatVectorAdd(uVar81,CONCAT44(extraout_s13_00,aiStackY_604),2);
      auVar79._12_4_ = fVar56;
      auVar79._8_4_ = fVar56;
      uVar81 = uVar83;
      uVar83 = uVar80;
      goto LAB_0021e622;
    }
    auVar79._12_4_ = fVar56;
    auVar79._8_4_ = fVar56;
    piVar36 = aiStackY_604;
    uVar19 = extraout_s13_00;
    if (extraout_r3_01 == fVar56) {
      uVar83 = FloatVectorSub(uVar80,CONCAT44(extraout_s13_00,aiStackY_604),2,0x20);
      uVar80 = FloatVectorAdd(uVar80,CONCAT44(extraout_s13_00,aiStackY_604),2);
      uVar82 = uVar81;
      goto LAB_0021e622;
    }
  }
  uVar101 = FloatVectorSub(uVar80,auVar79._0_8_,2,0x20);
  uVar94 = FloatVectorSub(uVar81,auVar79._8_8_,2,0x20);
  uVar96 = FloatVectorAdd(uVar81,uVar81,2);
  uVar95 = CONCAT44((int)((ulonglong)uVar101 >> 0x20),(float)uVar94 / (float)uVar101);
  uVar101 = FloatVectorMult(uVar80,uVar95,2,0x20);
  uVar94 = FloatVectorMult(uVar95,uVar95,2,0x20);
  uVar96 = FloatVectorMult(uVar96,uVar95,2,0x20);
  uVar97 = FloatVectorSub(uVar81,uVar101,2,0x20);
  uVar101 = FloatVectorSub(uVar97,uVar81,2,0x20);
  uVar98 = FloatVectorAdd(uVar97,uVar97,2);
  uVar94 = FloatVectorAdd(uVar94,0x3f8000003f800000,2);
  uVar100 = FloatVectorMult(uVar80,uVar80,2,0x20);
  uVar99 = FloatVectorMult(CONCAT44(uVar19,piVar36),CONCAT44(uVar19,piVar36),2,0x20);
  uVar101 = FloatVectorMult(uVar101,uVar101,2,0x20);
  uVar98 = FloatVectorMult(uVar95,uVar98,2,0x20);
  uVar101 = FloatVectorAdd(uVar100,uVar101,2);
  uVar96 = FloatVectorSub(uVar98,uVar96,2,0x20);
  uVar100 = FloatVectorAdd(uVar80,uVar80,2);
  uVar98 = FloatVectorMult(uVar94,0xc0800000c0800000,2,0x20);
  uVar101 = FloatVectorSub(uVar101,uVar99,2,0x20);
  uVar96 = FloatVectorSub(uVar96,uVar100,2,0x20);
  uVar101 = FloatVectorMult(uVar98,uVar101,2,0x20);
  uVar98 = FloatVectorMult(uVar96,uVar96,2,0x20);
  uVar101 = FloatVectorAdd(uVar98,uVar101,2);
  uVar98 = FloatVectorNeg(uVar96,2,2);
  uVar101 = CONCAT44((int)((ulonglong)uVar101 >> 0x20),SQRT((float)uVar101));
  uVar96 = FloatVectorSub(uVar101,uVar96,2,0x20);
  uVar101 = FloatVectorSub(uVar98,uVar101,2,0x20);
  uVar80 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar101 >> 0x20),(float)uVar101 / (float)uVar94
                                   ),0x3f0000003f000000,2,0x20);
  uVar83 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar96 >> 0x20),(float)uVar96 / (float)uVar94),
                           0x3f0000003f000000,2,0x20);
  uVar94 = FloatVectorMult(uVar95,uVar80,2,0x20);
  uVar101 = FloatVectorMult(uVar95,uVar83,2,0x20);
  uVar82 = FloatVectorAdd(uVar97,uVar94,2);
  uVar81 = FloatVectorAdd(uVar97,uVar101,2);
LAB_0021e622:
  uVar101 = FloatVectorSub(uVar83,auVar79._0_8_,2,0x20);
  uVar94 = FloatVectorSub(uVar81,auVar79._8_8_,2,0x20);
  uVar95 = FloatVectorSub(uVar80,auVar79._0_8_,2,0x20);
  uVar96 = FloatVectorSub(uVar82,auVar79._8_8_,2,0x20);
  uVar101 = FloatVectorMult(uVar101,uVar101,2,0x20);
  uVar94 = FloatVectorMult(uVar94,uVar94,2,0x20);
  uVar95 = FloatVectorMult(uVar95,uVar95,2,0x20);
  uVar96 = FloatVectorMult(uVar96,uVar96,2,0x20);
  uVar101 = FloatVectorAdd(uVar94,uVar101,2);
  uVar94 = FloatVectorAdd(uVar96,uVar95,2);
  if ((float)uVar101 < (float)uVar94) {
    uVar80 = uVar83 & 0xffffffff;
    uVar82 = uVar81 & 0xffffffff;
  }
  *puVar41 = (int)uVar80;
  puVar41[1] = (int)uVar82;
  return;
}
