// BattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BattleHUD__HideUI (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21812c

/* WARNING: Instruction at (ram,0x0021e5b8) overlaps instruction at (ram,0x0021e5b6)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::HideUI(BattleHUD *__this,void *method)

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
  UnityEngine_Transform *pUVar15;
  longlong *plVar16;
  bool bVar17;
  int iVar18;
  undefined4 uVar19;
  UIControl *pUVar20;
  UnityEngine_GUILayoutEntry *pUVar21;
  int iVar22;
  System_String *pSVar23;
  void *pvVar24;
  Weapon *pWVar25;
  Res2DManager *pRVar26;
  UIProps_UIPropsIcon *extraout_r0;
  UIImage *extraout_r0_00;
  longlong *extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  Weapon *pWVar27;
  UIProps_UIPropsIcon *extraout_r0_04;
  Weapon *extraout_r0_05;
  longlong *extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  void **ppvVar28;
  UnitUI *pUVar29;
  void **ppvVar30;
  UIImage *extraout_r0_09;
  UIImage *extraout_r0_10;
  Weapon *extraout_r0_11;
  Weapon *pWVar31;
  void **extraout_r0_12;
  void **extraout_r0_13;
  UIImage *extraout_r0_14;
  undefined4 extraout_r0_15;
  uint uVar32;
  UIPanelX *__this_00;
  UserState *__this_01;
  undefined4 extraout_r0_16;
  void **extraout_r0_17;
  undefined4 extraout_r0_18;
  undefined4 extraout_r0_19;
  undefined2 *puVar33;
  int *piVar34;
  InputController *pIVar35;
  InputInfo *pIVar36;
  float extraout_r0_20;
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
  UnityEngine_GUILayoutEntry *extraout_r1;
  void *pvVar41;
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
  longlong *plVar42;
  byte *pbVar43;
  UserStateUI *pUVar44;
  UIImage *pUVar45;
  UIImage *pUVar46;
  UIImage *pUVar47;
  PlayerState *pPVar48;
  UIImage *pUVar49;
  void **method_01;
  undefined *puVar50;
  undefined4 unaff_r8;
  longlong *plVar51;
  UnityEngine_Transform *pUVar52;
  UISliderItem *__this_03;
  UIProps_UIPropsIcon *unaff_r11;
  int extraout_r12;
  undefined1 uVar53;
  undefined1 uVar54;
  float extraout_s0;
  float fVar55;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  UnityEngine_Vector2 UVar56;
  UnityEngine_Rect UVar57;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_00 [12];
  undefined1 auVar58 [16];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_02 [12];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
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
  undefined1 auVar61 [16];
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
  undefined1 auVar62 [16];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_21 [12];
  undefined1 auVar63 [16];
  undefined1 extraout_var_22 [12];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  UnityEngine_Color UVar68;
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  UnityEngine_Rect __this_22;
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
  void *pvVar84;
  float fVar85;
  Anim *pAVar86;
  longlong *plVar87;
  UnityEngine_Transform *pUVar88;
  float fVar89;
  Frame *pFVar90;
  byte *pbVar91;
  void *pvVar92;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  longlong unaff_d13;
  undefined8 uVar93;
  undefined8 uVar94;
  undefined8 uVar95;
  undefined8 uVar96;
  undefined8 uVar97;
  undefined8 uVar98;
  undefined8 uVar99;
  undefined8 uVar100;
  UnityEngine_Rect rct;
  byte *pbStackY_940;
  undefined4 uStackY_93c;
  undefined4 uStackY_900;
  undefined4 uStackY_8fc;
  undefined4 uStackY_8f8;
  Timer *pTStackY_8f4;
  UIImage *pUStackY_8f0;
  undefined4 *puStackY_8ec;
  int iStackY_8e8;
  undefined4 *puStackY_8e4;
  int iStackY_8e0;
  undefined4 uStackY_8dc;
  undefined4 uStackY_8d8;
  undefined4 uStackY_8d4;
  undefined4 uStackY_8d0;
  void *pvStackY_8cc;
  void *pvStackY_8c8;
  void *pvStackY_8c4;
  byte *pbStackY_8c0;
  undefined1 auStackY_8bc [20];
  void *pvStackY_8a8;
  void *pvStackY_8a4;
  byte *pbStackY_8a0;
  undefined1 auStackY_89c [20];
  void *pvStackY_888;
  void *pvStackY_884;
  byte *pbStackY_880;
  void *pvStackY_87c;
  void *pvStackY_878;
  void *pvStackY_874;
  byte *pbStackY_870;
  undefined1 auStackY_86c [20];
  void *pvStackY_858;
  void *pvStackY_854;
  byte *pbStackY_850;
  undefined1 auStackY_84c [20];
  void *pvStackY_838;
  void *pvStackY_834;
  byte *pbStackY_830;
  UIImage UStackY_82c;
  undefined1 auStackY_7ec [16];
  undefined1 auStackY_7dc [16];
  void *pvStackY_7cc;
  undefined4 uStackY_7c8;
  void *pvStackY_7c4;
  void *pvStackY_7c0;
  void *pvStackY_7bc;
  byte *pbStackY_7b8;
  undefined1 auStackY_7b4 [12];
  byte *pbStackY_7a8;
  undefined1 auStackY_7a4 [16];
  undefined1 auStackY_794 [16];
  undefined1 auStackY_784 [16];
  void *pvStackY_774;
  undefined4 uStackY_770;
  byte abStackY_76c [16];
  longlong lStackY_75c;
  undefined8 uStackY_754;
  void *pvStackY_74c;
  void *pvStackY_748;
  void *pvStackY_744;
  byte *pbStackY_740;
  void *pvStackY_73c;
  void *pvStackY_738;
  void *pvStackY_734;
  byte *pbStackY_730;
  void *pvStackY_72c;
  void *pvStackY_728;
  void *pvStackY_724;
  byte *pbStackY_720;
  longlong lStackY_71c;
  undefined8 uStackY_714;
  void *pvStackY_70c;
  void *pvStackY_708;
  void *pvStackY_704;
  byte *pbStackY_700;
  void *pvStackY_6fc;
  void *pvStackY_6f8;
  void *pvStackY_6f4;
  byte *pbStackY_6f0;
  void *pvStackY_6ec;
  void *pvStackY_6e8;
  void *pvStackY_6e4;
  byte *pbStackY_6e0;
  void *pvStackY_6dc;
  void *pvStackY_6d8;
  void *pvStackY_6d4;
  byte *pbStackY_6d0;
  undefined8 uStackY_6cc;
  undefined8 uStackY_6c4;
  undefined4 uStackY_6bc;
  undefined4 *puStackY_6b8;
  undefined1 auStackY_6b4 [4];
  int iStackY_6b0;
  undefined *puStackY_69c;
  undefined *puStackY_698;
  int *piStackY_694;
  undefined *puStackY_690;
  undefined1 *puStackY_68c;
  void *pvStackY_680;
  void *pvStackY_67c;
  Anim *pAStackY_678;
  Frame *pFStackY_674;
  undefined8 uStackY_670;
  undefined8 uStackY_668;
  int aiStackY_624 [3];
  undefined4 *puStackY_618;
  int iStackY_614;
  undefined1 *****pppppuStackY_610;
  undefined4 uStackY_60c;
  undefined2 *puStackY_608;
  PlayerState *pPStackY_604;
  undefined *puStackY_600;
  undefined1 ****ppppuStackY_5fc;
  undefined4 uStackY_5f8;
  UIImage *pUStackY_5f4;
  Weapon *pWStackY_5f0;
  undefined *puStackY_5ec;
  undefined1 ***pppuStackY_5e8;
  undefined4 uStackY_5e4;
  void *pvStack_5a8;
  void *pvStack_5a4;
  Anim *pAStack_5a0;
  Frame *pFStack_59c;
  undefined1 auStack_598 [32];
  undefined1 auStack_578 [32];
  void *pvStack_558;
  void *pvStack_554;
  Anim *pAStack_550;
  Frame *pFStack_54c;
  void *pvStack_548;
  undefined4 *puStack_544;
  void *pvStack_540;
  float fStack_53c;
  float fStack_538;
  float fStack_534;
  undefined8 uStack_530;
  void **ppvStack_520;
  UIImage *pUStack_51c;
  UIProps_UIPropsIcon *pUStack_518;
  UIImage *pUStack_514;
  Weapon *pWStack_510;
  void **ppvStack_50c;
  undefined1 **ppuStack_508;
  undefined4 uStack_504;
  undefined1 auStack_4c0 [40];
  undefined1 auStack_498 [32];
  void *pvStack_478;
  float fStack_474;
  float fStack_470;
  float fStack_46c;
  undefined1 auStack_468 [56];
  undefined8 uStack_430;
  float fStack_428;
  undefined4 *puStack_424;
  UnityEngine_GameObject *pUStack_420;
  float fStack_41c;
  float fStack_418;
  UnityEngine_Transform *pUStack_414;
  undefined8 uStack_410;
  UnityEngine_Transform *pUStack_400;
  UIImage *pUStack_3fc;
  UIProps_UIPropsIcon *pUStack_3f8;
  longlong *plStack_3f4;
  Weapon *pWStack_3f0;
  UIImage *pUStack_3ec;
  undefined1 *puStack_3e8;
  undefined4 uStack_3e4;
  void *pvStack_3c8;
  undefined4 uStack_3c4;
  undefined1 auStack_3c0 [32];
  UnityEngine_GameObject *pUStack_3a0;
  float fStack_39c;
  float fStack_398;
  UnityEngine_Transform *pUStack_394;
  undefined1 auStack_390 [32];
  undefined1 auStack_370 [32];
  undefined1 auStack_350 [24];
  UnityEngine_Vector2 UStack_338;
  longlong lStack_330;
  float fStack_328;
  UnityEngine_Transform *pUStack_324;
  longlong lStack_320;
  undefined8 uStack_318;
  longlong lStack_310;
  undefined8 uStack_308;
  longlong lStack_300;
  undefined8 uStack_2f8;
  UnityEngine_Transform UStack_2f0;
  Timer *pTStack_2e0;
  float fStack_2dc;
  float fStack_2d8;
  longlong *plStack_2d4;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  longlong *plStack_2b0;
  int iStack_2ac;
  UIProps_UIPropsIcon *pUStack_2a8;
  longlong *plStack_2a4;
  UIImage *pUStack_2a0;
  UIImage *pUStack_29c;
  int ******ppppppiStack_298;
  undefined4 uStack_294;
  void *pvStack_278;
  undefined4 uStack_274;
  undefined1 auStack_270 [32];
  Timer *pTStack_250;
  float fStack_24c;
  float fStack_248;
  longlong *plStack_244;
  undefined1 auStack_240 [32];
  undefined1 auStack_220 [32];
  undefined1 auStack_200 [24];
  float fStack_1e8;
  longlong *plStack_1e4;
  longlong lStack_1e0;
  float fStack_1d8;
  longlong *plStack_1d4;
  longlong lStack_1d0;
  undefined8 uStack_1c8;
  longlong lStack_1c0;
  undefined8 uStack_1b8;
  longlong lStack_1b0;
  undefined8 uStack_1a8;
  longlong lStack_1a0;
  undefined8 uStack_198;
  int *****pppppiStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  int iStack_134;
  UserStateUI *pUStack_130;
  int ****ppppiStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  char *pcStack_118;
  UIImage *pUStack_114;
  int ***pppiStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 *puStack_104;
  int iStack_100;
  byte *pbStack_fc;
  int **ppiStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [8];
  undefined4 *puStack_e8;
  int iStack_e4;
  undefined4 *puStack_e0;
  undefined8 uStack_dc;
  undefined8 uStack_d4;
  undefined8 uStack_cc;
  undefined8 uStack_c4;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined1 auStack_b4 [4];
  UIImage *pUStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&iStack_14,0x10,__this);
  (*(code *)*puStack_10)(iStack_14);
  if (__this->useProps != (UIProps *)0x0) {
    func_0x00e97d5c(&iStack_14,0xd);
    (*(code *)*puStack_10)(iStack_14);
    if (__this->menuBtn != (UIClickButton *)0x0) {
      UIControl::set_Visible((UIControl *)__this->menuBtn,false,(void *)0x0);
      if (__this->menuBtn != (UIClickButton *)0x0) {
        UIControl::set_Enable((UIControl *)__this->menuBtn,false,(void *)0x0);
        return;
      }
    }
  }
  iVar18 = func_0x00e899f0();
  uStack_18 = 0x21c17b;
  puStack_8c = auStack_f0;
  pbVar43 = &bRam0141e6c8;
  pUVar49 = (UIImage *)(uint)bRam0141e6c8;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_0125b320;
  puStack_90 = &UNK_0021c471;
  ppiStack_94 = &piStack_1c;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (pUVar49 == (UIImage *)0x0) {
    pUVar49 = (UIImage *)0xffffffff;
    pUStack_b0 = (UIImage *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar19;
    pUStack_b0 = (UIImage *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3d1);
    *(undefined4 *)PTR_DAT_0127ed70 = uVar19;
    pUStack_b0 = (UIImage *)0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    pUStack_b0 = (UIImage *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800001ef);
    *(undefined4 *)PTR_DAT_0127edf4 = uVar19;
    pUStack_b0 = (UIImage *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800001f0);
    *(undefined4 *)PTR_DAT_0127ed50 = uVar19;
    pUStack_b0 = (UIImage *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800001f1);
    *(undefined4 *)PTR_DAT_0127ed30 = uVar19;
    bRam0141e6c8 = 1;
  }
  uStack_cc = 0;
  uStack_c4 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    pUStack_b0 = (UIImage *)0xffffffff;
    func_0x00e97f1c();
  }
  pUStack_b0 = (UIImage *)0xffffffff;
  bVar17 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
  if (bVar17) {
    if (*(UIControl **)(iVar18 + 0x1c) != (UIControl *)0x0) {
      pbVar43 = (byte *)0xffffffff;
      pUStack_b0 = (UIImage *)0xffffffff;
      UIControl::set_Visible(*(UIControl **)(iVar18 + 0x1c),false,(void *)0x0);
      pUVar20 = *(UIControl **)(iVar18 + 0x18);
      uVar54 = 1;
      if (pUVar20 != (UIControl *)0x0) goto LAB_0021c2e8;
      goto LAB_0021c52a;
    }
LAB_0021c520:
    uVar54 = 1;
    pUStack_b0 = (UIImage *)0xffffffff;
    func_0x00e899f0();
LAB_0021c52a:
    pUStack_b0 = (UIImage *)pbVar43;
    func_0x00e899f0();
  }
  else {
    pUVar20 = *(UIControl **)(iVar18 + 0x14);
    if (pUVar20 == (UIControl *)0x0) goto LAB_0021c520;
LAB_0021c2e8:
    pUStack_b0 = (UIImage *)0xffffffff;
    UIControl::set_Visible(pUVar20,false,(void *)0x0);
    if (*(UIControl **)(iVar18 + 0x20) == (UIControl *)0x0) goto LAB_0021c520;
    pbVar43 = (byte *)0xffffffff;
    pUStack_b0 = (UIImage *)0xffffffff;
    UIControl::set_Visible(*(UIControl **)(iVar18 + 0x20),false,(void *)0x0);
    uVar54 = 1;
    if (*(UIControl **)(iVar18 + 0x24) == (UIControl *)0x0) goto LAB_0021c52a;
    pUStack_b0 = (UIImage *)0xffffffff;
    UIControl::set_Visible(*(UIControl **)(iVar18 + 0x24),false,(void *)0x0);
    if (*(UIControl **)(iVar18 + 0x28) == (UIControl *)0x0) goto LAB_0021c520;
    pbVar43 = (byte *)0xffffffff;
    pUStack_b0 = (UIImage *)0xffffffff;
    UIControl::set_Visible(*(UIControl **)(iVar18 + 0x28),false,(void *)0x0);
    uVar54 = 1;
    if (*(UIControl **)(iVar18 + 0x2c) == (UIControl *)0x0) goto LAB_0021c52a;
    pUStack_b0 = (UIImage *)0xffffffff;
    UIControl::set_Visible(*(UIControl **)(iVar18 + 0x2c),false,(void *)0x0);
    if (*(int *)(iVar18 + 0x3c) == 0) goto LAB_0021c520;
    pbVar43 = (byte *)0xffffffff;
    pUStack_b0 = (UIImage *)0xffffffff;
    func_0x00e97d5c(&uStack_bc,0xd);
    pUStack_b0 = (UIImage *)0xffffffff;
    (*(code *)*puStack_b8)(uStack_bc);
    uVar54 = 1;
    if (*(UIControl **)(iVar18 + 0x48) == (UIControl *)0x0) goto LAB_0021c52a;
    pUStack_b0 = (UIImage *)0xffffffff;
    UIControl::set_Visible(*(UIControl **)(iVar18 + 0x48),false,(void *)0x0);
    if (*(UIControl **)(iVar18 + 0x4c) == (UIControl *)0x0) goto LAB_0021c520;
    pbVar43 = (byte *)0xffffffff;
    pUStack_b0 = (UIImage *)0xffffffff;
    UIControl::set_Visible(*(UIControl **)(iVar18 + 0x4c),false,(void *)0x0);
    uVar54 = 1;
    if (*(UIControl **)(iVar18 + 0x38) == (UIControl *)0x0) goto LAB_0021c52a;
    pUStack_b0 = (UIImage *)0xffffffff;
    UIControl::set_Visible(*(UIControl **)(iVar18 + 0x38),false,(void *)0x0);
    if (*(UIControl **)(iVar18 + 0x30) == (UIControl *)0x0) goto LAB_0021c520;
    pbVar43 = (byte *)0xffffffff;
    pUStack_b0 = (UIImage *)0xffffffff;
    UIControl::set_Visible(*(UIControl **)(iVar18 + 0x30),false,(void *)0x0);
    uVar54 = 1;
    if (*(UIControl **)(iVar18 + 0x34) == (UIControl *)0x0) goto LAB_0021c52a;
    pUStack_b0 = (UIImage *)0xffffffff;
    UIControl::set_Visible(*(UIControl **)(iVar18 + 0x34),false,(void *)0x0);
    if (*(void **)(iVar18 + 0x5c) == (void *)0x0) goto LAB_0021c520;
    pUStack_b0 = (UIImage *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_cc,*(void **)(iVar18 + 0x5c));
    puStack_e0 = (undefined4 *)PTR_DAT_0127ed30;
    puStack_e8 = (undefined4 *)PTR_DAT_0127ed50;
    while( true ) {
      pUStack_b0 = (UIImage *)0x6;
      uVar54 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_cc,(void *)*puStack_e0);
      if (!(bool)uVar54) break;
      pUStack_b0 = (UIImage *)0x7;
      pUVar21 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_cc,(void *)*puStack_e8);
      if (pUVar21 == (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_b0 = (UIImage *)0x1;
        func_0x00e899f0();
        pUVar21 = extraout_r1;
      }
      uVar100 = CONCAT44(pUVar21,pUVar21[1].minWidth);
      if (pUVar21[1].minWidth == 0.0) {
        pUStack_b0 = (UIImage *)0x2;
        uVar100 = func_0x00e899f0();
      }
      iStack_e4 = (int)((ulonglong)uVar100 >> 0x20);
      pUStack_b0 = (UIImage *)0x3;
      UIControl::set_Visible((UIControl *)uVar100,false,(void *)0x0);
      pUVar20 = *(UIControl **)(iStack_e4 + 0x40);
      if (pUVar20 == (UIControl *)0x0) {
        pUStack_b0 = (UIImage *)0x4;
        pUVar20 = (UIControl *)func_0x00e899f0();
      }
      pUStack_b0 = (UIImage *)0x5;
      UIControl::set_Visible(pUVar20,false,(void *)0x0);
    }
    unaff_r8 = 0;
    pbVar43 = (byte *)0x1;
    pUVar49 = (UIImage *)0xffffffff;
    uStack_dc = uStack_cc;
    uStack_d4 = uStack_c4;
    pUStack_b0 = (UIImage *)0xffffffff;
    iVar22 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed70);
    if (iVar22 != 0) {
      pUStack_b0 = (UIImage *)0xffffffff;
      func_0x00e97d9c(&uStack_bc,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_b0 = (UIImage *)0xffffffff;
      (*(code *)*puStack_b8)(uStack_bc);
      __Unwind_SjLj_Unregister(auStack_b4);
      return;
    }
  }
  pUStack_b0 = pUVar49;
  func_0x00e899f0();
  pUStack_b0 = (UIImage *)0xffffffff;
  func_0x001c50f0(unaff_r8);
  pUStack_b0 = (UIImage *)0xffffffff;
  iVar22 = __Unwind_SjLj_Resume();
  iStack_100 = iVar18 << 10;
  uStack_f4 = 0x21c54d;
  pbStack_fc = pbVar43;
  ppiStack_f8 = &piStack_1c;
  if (cRam0141e6cc == '\x01') {
    iVar18 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar18 = func_0x00e8e7f8(0x123,(extraout_r12 + -3) - (uint)!(bool)uVar54);
    *(int *)PTR_DAT_0127ccd8 = iVar18;
    cRam0141e6cc = '\x01';
  }
  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar17 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
  if (bVar17) {
    if (*(UIControl **)(iVar22 + 0x1c) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)(iVar22 + 0x1c),true,(void *)0x0);
      pUVar20 = *(UIControl **)(iVar22 + 0x18);
      if (pUVar20 == (UIControl *)0x0) {
        func_0x00e899f0();
        goto LAB_0021c5cc;
      }
      goto LAB_0021c5d2;
    }
  }
  else {
LAB_0021c5cc:
    pUVar20 = *(UIControl **)(iVar22 + 0x14);
    if (pUVar20 != (UIControl *)0x0) {
LAB_0021c5d2:
      UIControl::set_Visible(pUVar20,true,(void *)0x0);
      if (*(UIControl **)(iVar22 + 0x20) != (UIControl *)0x0) {
        UIControl::set_Visible(*(UIControl **)(iVar22 + 0x20),true,(void *)0x0);
        if (*(UIControl **)(iVar22 + 0x24) != (UIControl *)0x0) {
          UIControl::set_Visible(*(UIControl **)(iVar22 + 0x24),true,(void *)0x0);
          if (*(UIControl **)(iVar22 + 0x28) != (UIControl *)0x0) {
            UIControl::set_Visible(*(UIControl **)(iVar22 + 0x28),true,(void *)0x0);
            if (*(UIControl **)(iVar22 + 0x2c) != (UIControl *)0x0) {
              UIControl::set_Visible(*(UIControl **)(iVar22 + 0x2c),true,(void *)0x0);
              if (*(UIControl **)(iVar22 + 0x44) != (UIControl *)0x0) {
                UIControl::set_Visible(*(UIControl **)(iVar22 + 0x44),true,(void *)0x0);
                if ((*(UIControl **)(iVar22 + 0x44) != (UIControl *)0x0) &&
                   (UIControl::set_Enable(*(UIControl **)(iVar22 + 0x44),true,(void *)0x0),
                   *(int *)(iVar22 + 0x3c) != 0)) {
                  func_0x00e97d5c(&uStack_108,0xe);
                  (*(code *)*puStack_104)(uStack_108);
                  if (*(int *)(iVar22 + 0x40) != 0) {
                    func_0x00e97d5c(&uStack_108,0xe);
                    (*(code *)*puStack_104)(uStack_108);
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
  uStack_10c = 0x21c655;
  pcStack_118 = &cRam0141e6cc;
  pUVar44 = (UserStateUI *)&cRam0141e6d0;
  iStack_11c = iVar22;
  pUStack_114 = pUVar49;
  pppiStack_110 = &ppiStack_f8;
  if (cRam0141e6d0 == '\0') {
    uVar19 = func_0x00e8e7f8(0xd);
    pUVar49 = (UIImage *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8f1d0(0x506);
    *(undefined4 *)PTR_DAT_0127f1f0 = uVar19;
    uVar19 = func_0x00e8f1d0(0x507);
    cRam0141e6d0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1f4 = uVar19;
  }
  if (*(Player **)(iVar18 + 0xc) != (Player *)0x0) {
    iStack_120 = Player::get_Hp(*(Player **)(iVar18 + 0xc),(void *)0x0);
    pUVar49 = (UIImage *)PTR_DAT_0127c318;
    pUVar44 = (UserStateUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_120);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar23 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f1f0,pUVar44,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar23,(void *)0x0);
    if (*(Player **)(iVar18 + 0xc) != (Player *)0x0) {
      iStack_124 = Player::get_MaxHp(*(Player **)(iVar18 + 0xc),(void *)0x0);
      pvVar24 = (void *)func_0x00e91990(pUVar49->klass,&iStack_124);
      pSVar23 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f1f4,pvVar24,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar23,(void *)0x0);
      pUVar44 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (*(Player **)(iVar18 + 0xc) != (Player *)0x0) {
        pUVar49 = (UIImage *)Player::get_Hp(*(Player **)(iVar18 + 0xc),(void *)0x0);
        if ((*(Player **)(iVar18 + 0xc) != (Player *)0x0) &&
           (iVar22 = Player::get_MaxHp(*(Player **)(iVar18 + 0xc),(void *)0x0),
           pUVar44 != (UserStateUI *)0x0)) {
          UserStateUI::SetHpandMaxHp(pUVar44,(int)pUVar49,iVar22,(void *)0x0);
          return;
        }
      }
    }
  }
  iVar22 = func_0x00e899f0();
  uStack_128 = 0x21c797;
  iStack_134 = iVar18;
  pUStack_130 = pUVar44;
  ppppiStack_12c = &pppiStack_110;
  if (*(UserState **)(iVar22 + 0x10) != (UserState *)0x0) {
    pvVar24 = UserState::GetBattleWeapons(*(UserState **)(iVar22 + 0x10),(void *)0x0);
    if ((*(Player **)(iVar22 + 0xc) != (Player *)0x0) &&
       (pWVar25 = Player::GetWeapon(*(Player **)(iVar22 + 0xc),(void *)0x0), pvVar24 != (void *)0x0)
       ) {
      func_0x00e97d5c(&uStack_13c,0x1c,pvVar24);
      iVar18 = (*(code *)*puStack_138)(uStack_13c,pWVar25);
      pUVar44 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar44 != (UserStateUI *)0x0) {
        UserStateUI::SetWeaponList(pUVar44,pvVar24,(void *)0x0);
        pUVar44 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar44 != (UserStateUI *)0x0) {
          UserStateUI::SetWeaponIndex(pUVar44,iVar18,(void *)0x0);
          return;
        }
      }
    }
  }
  iVar18 = func_0x00e899f0();
  uStack_140 = 0x21c7fd;
  pppppiStack_144 = &ppppiStack_12c;
  if (cRam0141e6d4 == '\0') {
    uVar19 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar19;
    cRam0141e6d4 = '\x01';
  }
  pTVar38 = (Timer *)0x0;
  fVar55 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fVar85 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  plVar87 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  plVar42 = &lStack_1c0;
  lStack_1b0 = (ulonglong)(uint)fVar55 << 0x20;
  uStack_1a8 = CONCAT44(plVar87,fVar85);
  lStack_1d0 = (ulonglong)(uint)fVar55 << 0x20;
  uStack_1c8 = CONCAT44(plVar87,fVar85);
  lStack_1e0 = (ulonglong)(uint)fVar55 << 0x20;
  plStack_1d4 = plVar87;
  fStack_1d8 = fVar85;
  auStack_200._16_8_ = (ulonglong)(uint)fVar55 << 0x20;
  plStack_1e4 = plVar87;
  fStack_1e8 = fVar85;
  lStack_1a0 = (ulonglong)(uint)fVar55 << 0x20;
  uStack_198 = CONCAT44(plVar87,fVar85);
  lStack_1c0 = (ulonglong)(uint)fVar55 << 0x20;
  uStack_1b8 = CONCAT44(plVar87,fVar85);
  pRVar26 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar26 != (Res2DManager *)0x0) {
    pUVar49 = pRVar26->vUI;
  }
  pUVar45 = (UIImage *)&cRam0141e6d4;
  plVar51 = &lStack_1a0;
  uVar100 = unaff_d11;
  if (pRVar26 != (Res2DManager *)0x0 && pUVar49 != (UIImage *)0x0) {
    if (pUVar49->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(Player **)(iVar18 + 0xc) != (Player *)0x0) {
      pUVar45 = *(UIImage **)(iVar18 + 0x48);
      pUVar49 = (UIImage *)(pUVar49->m_Rect).m_XMin;
      pWVar25 = Player::GetWeapon(*(Player **)(iVar18 + 0xc),(void *)0x0);
      if (pWVar25 != (Weapon *)0x0) {
        unaff_r11 = (UIProps_UIPropsIcon *)0x0;
        iVar22 = Weapon::get_AimID(pWVar25,(void *)0x0);
        if (pUVar45 != (UIImage *)0x0) {
          UIImage::SetTexture(pUVar45,(UnitUI *)pUVar49,2,iVar22,(void *)0x0);
          pUVar46 = *(UIImage **)(iVar18 + 0x48);
          pUVar45 = (UIImage *)0x0;
          if (pUVar46 != (UIImage *)0x0) {
            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
            UVar57 = UIImage::GetObjectRect((UIImage *)auStack_200,pUVar46);
            UIImage::set_Rect(pUVar46,UVar57,(void *)auStack_200._0_4_);
            puVar50 = PTR_DAT_0127ccd8;
            pUVar46 = *(UIImage **)(iVar18 + 0x48);
            iVar22 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar22 + 0xad) & 1) == 0) || (*(int *)(iVar22 + 0x60) != 0)) {
              pUVar47 = pUVar46;
            }
            else {
              func_0x00e97f1c();
              pUVar47 = *(UIImage **)(iVar18 + 0x48);
              iVar22 = *(int *)puVar50;
            }
            pUVar45 = pUVar46;
            pUVar49 = (UIImage *)puVar50;
            if (pUVar47 != (UIImage *)0x0) {
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                   *(undefined4 *)(*(int *)(iVar22 + 0x50) + 8));
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_220 + 0x10),pUVar47);
              lStack_1a0 = auStack_220._16_8_;
              uStack_198 = auStack_220._24_8_;
              UnityEngine.Rect::get_width(UVar57,&lStack_1a0);
              unaff_r11 = extraout_r0;
              if (*(void **)(iVar18 + 0x48) != (void *)0x0) {
                uVar100 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                   *(undefined4 *)(*(int *)(*(int *)puVar50 + 0x50) + 0xc));
                UVar57 = UIImage::get_Rect((UIImage *)auStack_220,*(void **)(iVar18 + 0x48));
                lStack_1b0 = auStack_220._0_8_;
                uStack_1a8 = auStack_220._8_8_;
                UnityEngine.Rect::get_height(UVar57,&lStack_1b0);
                pUVar45 = extraout_r0_00;
                if (*(void **)(iVar18 + 0x48) != (void *)0x0) {
                  pUVar49 = (UIImage *)(auStack_240 + 0x10);
                  UVar57 = UIImage::get_Rect(pUVar49,*(void **)(iVar18 + 0x48));
                  lStack_1c0 = auStack_240._16_8_;
                  uStack_1b8 = auStack_240._24_8_;
                  UnityEngine.Rect::get_width(UVar57,plVar42);
                  plVar42 = extraout_r0_01;
                  plVar51 = (longlong *)0x0;
                  if (*(void **)(iVar18 + 0x48) != (void *)0x0) {
                    unaff_r11 = (UIProps_UIPropsIcon *)auStack_240;
                    UIImage::get_Rect((UIImage *)unaff_r11,*(void **)(iVar18 + 0x48));
                    uVar94 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),0x3f0000003f000000,2,
                                             0x20);
                    uVar95 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
                    uVar96 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                             0x3f0000003f000000,2,0x20);
                    uVar93 = FloatVectorMult(uVar100,0x3f0000003f000000,2,0x20);
                    UVar57._0_8_ = FloatVectorSub(uVar95,uVar94,2,0x20);
                    UVar57._8_8_ = FloatVectorSub(uVar93,uVar96,2,0x20);
                    lStack_1d0 = auStack_240._0_8_;
                    uStack_1c8 = auStack_240._8_8_;
                    pUVar45 = (UIImage *)UVar57._0_8_;
                    pUVar49 = (UIImage *)UVar57._8_8_;
                    __this_04.m_XMin = UnityEngine.Rect::get_height(UVar57,&lStack_1d0);
                    __this_04.m_YMin = (float)extraout_var._0_4_;
                    __this_04.m_Width = (float)extraout_var._4_4_;
                    __this_04.m_Height = (float)extraout_var._8_4_;
                    pTStack_250 = pTVar38;
                    fStack_24c = fVar55;
                    fStack_248 = fVar85;
                    plStack_244 = plVar87;
                    UnityEngine.Rect::_ctor
                              (__this_04,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),
                               (float)extraout_d3,(float)((ulonglong)extraout_d3 >> 0x20),
                               &pTStack_250);
                    plVar16 = plStack_244;
                    if (pUVar46 != (UIImage *)0x0) {
                      UIImage::set_Rect(pUVar46,__this_04,pTStack_250);
                      pUVar49 = (UIImage *)(auStack_200 + 0x10);
                      plVar42 = &lStack_1e0;
                      plVar51 = plVar16;
                      if (*(void **)(iVar18 + 0x48) != (void *)0x0) {
                        pUVar45 = (UIImage *)(auStack_270 + 0x10);
                        plVar51 = (longlong *)0x0;
                        UVar57 = UIImage::get_Rect(pUVar45,*(void **)(iVar18 + 0x48));
                        lStack_1e0 = auStack_270._16_8_;
                        _fStack_1d8 = auStack_270._24_8_;
                        UnityEngine.Rect::get_width(UVar57,plVar42);
                        *(undefined4 *)(iVar18 + 0x50) = extraout_r0_02;
                        if (*(void **)(iVar18 + 0x48) != (void *)0x0) {
                          UVar57 = UIImage::get_Rect((UIImage *)auStack_270,
                                                     *(void **)(iVar18 + 0x48));
                          auStack_200._16_8_ = auStack_270._0_8_;
                          _fStack_1e8 = auStack_270._8_8_;
                          UnityEngine.Rect::get_height(UVar57,pUVar49);
                          *(undefined4 *)(iVar18 + 0x54) = extraout_r0_03;
                          auVar58._0_4_ = *(undefined4 *)(iVar18 + 0x50);
                          auVar58._4_12_ = extraout_var_00;
                          uVar93 = FPToFixed(CONCAT44(extraout_r0_03,extraout_r0_03),0,0,3,0x20);
                          uVar94 = FPToFixed(auVar58._0_8_,0,0,3,0x20);
                          pUVar45 = *(UIImage **)(iVar18 + 0x48);
                          uStack_274 = 0;
                          UVar68._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar93,0,0,0,0x20);
                          pvStack_278 = (void *)0x0;
                          UVar68._8_8_ = FixedToFP(uVar94,0,0,0,0x20);
                          UnityEngine.Vector2::_ctor
                                    (UVar68._0_8_,(float)UVar68._8_8_,
                                     (float)((ulonglong)UVar68._8_8_ >> 0x20),&pvStack_278);
                          if (pUVar45 != (UIImage *)0x0) {
                            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
                            UIImage::SetSize(pUVar45,UVar68._0_8_,pvStack_278);
                            if (*(UIImage **)(iVar18 + 0x48) != (UIImage *)0x0) {
                              UIImage::SetColor(*(UIImage **)(iVar18 + 0x48),UVar68,
                                                *(void **)(*(int *)(*(int *)puVar50 + 0x50) + 0x194)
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
  uStack_294 = 0x21cb01;
  pTStack_2e0 = pTVar38;
  fStack_2dc = fVar55;
  fStack_2d8 = fVar85;
  plStack_2d4 = plVar87;
  uStack_2d0 = unaff_d10;
  uStack_2c8 = uVar100;
  plStack_2b0 = plVar51;
  iStack_2ac = iVar18;
  pUStack_2a8 = unaff_r11;
  plStack_2a4 = plVar42;
  pUStack_2a0 = pUVar45;
  pUStack_29c = pUVar49;
  ppppppiStack_298 = &pppppiStack_144;
  if (cRam0141e6d8 == '\0') {
    uVar19 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar19;
    cRam0141e6d8 = '\x01';
  }
  pUVar83 = (UnityEngine_GameObject *)0x0;
  fVar55 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fVar85 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar88 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  plVar42 = &lStack_310;
  lStack_300 = (ulonglong)(uint)fVar55 << 0x20;
  uStack_2f8 = CONCAT44(pUVar88,fVar85);
  lStack_320 = (ulonglong)(uint)fVar55 << 0x20;
  uStack_318 = CONCAT44(pUVar88,fVar85);
  lStack_330 = (ulonglong)(uint)fVar55 << 0x20;
  pUStack_324 = pUVar88;
  fStack_328 = fVar85;
  auStack_350._16_8_ = (ulonglong)(uint)fVar55 << 0x20;
  UStack_338.y = (float)pUVar88;
  UStack_338.x = fVar85;
  UStack_2f0._0_8_ = (ulonglong)(uint)fVar55 << 0x20;
  UStack_2f0.m_UnityRuntimeReferenceData.cachedPtr = pUVar88;
  UStack_2f0.m_UnityRuntimeReferenceData.instanceID = (int)fVar85;
  lStack_310 = (ulonglong)(uint)fVar55 << 0x20;
  uStack_308 = CONCAT44(pUVar88,fVar85);
  pRVar26 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar26 != (Res2DManager *)0x0) {
    pUVar49 = pRVar26->vUI;
  }
  pWVar25 = (Weapon *)&cRam0141e6d8;
  pUVar52 = &UStack_2f0;
  if (pRVar26 != (Res2DManager *)0x0 && pUVar49 != (UIImage *)0x0) {
    if (pUVar49->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((Player *)pUVar46->m_Id != (Player *)0x0) {
      pWVar25 = (Weapon *)pUVar46[1].m_Rect.m_XMin;
      pUVar49 = (UIImage *)(pUVar49->m_Rect).m_XMin;
      pWVar27 = Player::GetWeapon((Player *)pUVar46->m_Id,(void *)0x0);
      if (pWVar27 != (Weapon *)0x0) {
        unaff_r11 = (UIProps_UIPropsIcon *)0x0;
        iVar18 = Weapon::get_AimID(pWVar27,(void *)0x0);
        if (pWVar25 != (Weapon *)0x0) {
          UIImage::SetTexture((UIImage *)pWVar25,(UnitUI *)pUVar49,2,iVar18,(void *)0x0);
          pUVar45 = (UIImage *)pUVar46[1].m_Rect.m_XMin;
          pWVar25 = (Weapon *)0x0;
          if (pUVar45 != (UIImage *)0x0) {
            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
            UVar57 = UIImage::GetObjectRect((UIImage *)auStack_350,pUVar45);
            UIImage::set_Rect(pUVar45,UVar57,(void *)auStack_350._0_4_);
            puVar50 = PTR_DAT_0127ccd8;
            pWVar27 = (Weapon *)pUVar46[1].m_Rect.m_XMin;
            iVar18 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar18 + 0xad) & 1) == 0) || (*(int *)(iVar18 + 0x60) != 0)) {
              pWVar31 = pWVar27;
            }
            else {
              func_0x00e97f1c();
              pWVar31 = (Weapon *)pUVar46[1].m_Rect.m_XMin;
              iVar18 = *(int *)puVar50;
            }
            pWVar25 = pWVar27;
            pUVar49 = (UIImage *)puVar50;
            if (pWVar31 != (Weapon *)0x0) {
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                   *(undefined4 *)(*(int *)(iVar18 + 0x50) + 8));
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_370 + 0x10),pWVar31);
              UStack_2f0._0_8_ = auStack_370._16_8_;
              UStack_2f0.m_UnityRuntimeReferenceData = auStack_370._24_8_;
              UnityEngine.Rect::get_width(UVar57,&UStack_2f0);
              pvVar24 = (void *)pUVar46[1].m_Rect.m_XMin;
              unaff_r11 = extraout_r0_04;
              if (pvVar24 != (void *)0x0) {
                uVar100 = CONCAT44((int)((ulonglong)uVar100 >> 0x20),
                                   *(undefined4 *)(*(int *)(*(int *)puVar50 + 0x50) + 0xc));
                UVar57 = UIImage::get_Rect((UIImage *)auStack_370,pvVar24);
                lStack_300 = auStack_370._0_8_;
                uStack_2f8 = auStack_370._8_8_;
                UnityEngine.Rect::get_height(UVar57,&lStack_300);
                pvVar24 = (void *)pUVar46[1].m_Rect.m_XMin;
                pWVar25 = extraout_r0_05;
                if (pvVar24 != (void *)0x0) {
                  pUVar49 = (UIImage *)(auStack_390 + 0x10);
                  UVar57 = UIImage::get_Rect(pUVar49,pvVar24);
                  lStack_310 = auStack_390._16_8_;
                  uStack_308 = auStack_390._24_8_;
                  UnityEngine.Rect::get_width(UVar57,plVar42);
                  pvVar24 = (void *)pUVar46[1].m_Rect.m_XMin;
                  plVar42 = extraout_r0_06;
                  pUVar52 = (UnityEngine_Transform *)0x0;
                  if (pvVar24 != (void *)0x0) {
                    unaff_r11 = (UIProps_UIPropsIcon *)auStack_390;
                    UIImage::get_Rect((UIImage *)unaff_r11,pvVar24);
                    uVar94 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),
                                             0x3f0000003f000000,2,0x20);
                    uVar95 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
                    uVar96 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),
                                             0x3f0000003f000000,2,0x20);
                    uVar93 = FloatVectorMult(uVar100,0x3f0000003f000000,2,0x20);
                    __this_05._0_8_ = FloatVectorSub(uVar95,uVar94,2,0x20);
                    __this_05._8_8_ = FloatVectorSub(uVar93,uVar96,2,0x20);
                    lStack_320 = auStack_390._0_8_;
                    uStack_318 = auStack_390._8_8_;
                    pWVar25 = (Weapon *)__this_05._0_8_;
                    pUVar49 = (UIImage *)__this_05._8_8_;
                    __this_06.m_XMin = UnityEngine.Rect::get_height(__this_05,&lStack_320);
                    __this_06.m_YMin = (float)extraout_var_01._0_4_;
                    __this_06.m_Width = (float)extraout_var_01._4_4_;
                    __this_06.m_Height = (float)extraout_var_01._8_4_;
                    pUStack_3a0 = pUVar83;
                    fStack_39c = fVar55;
                    fStack_398 = fVar85;
                    pUStack_394 = pUVar88;
                    UnityEngine.Rect::_ctor
                              (__this_06,(float)extraout_d2_00,
                               (float)((ulonglong)extraout_d2_00 >> 0x20),(float)extraout_d3_00,
                               (float)((ulonglong)extraout_d3_00 >> 0x20),&pUStack_3a0);
                    pUVar15 = pUStack_394;
                    if (pWVar27 != (Weapon *)0x0) {
                      UIImage::set_Rect((UIImage *)pWVar27,__this_06,pUStack_3a0);
                      pvVar24 = (void *)pUVar46[1].m_Rect.m_XMin;
                      pUVar49 = (UIImage *)(auStack_350 + 0x10);
                      plVar42 = &lStack_330;
                      pUVar52 = pUVar15;
                      if (pvVar24 != (void *)0x0) {
                        pWVar25 = (Weapon *)(auStack_3c0 + 0x10);
                        pUVar52 = (UnityEngine_Transform *)0x0;
                        UVar57 = UIImage::get_Rect((UIImage *)pWVar25,pvVar24);
                        lStack_330 = auStack_3c0._16_8_;
                        _fStack_328 = auStack_3c0._24_8_;
                        UnityEngine.Rect::get_width(UVar57,plVar42);
                        pUVar46[1].m_Rect.m_YMin = extraout_r0_07;
                        pvVar24 = (void *)pUVar46[1].m_Rect.m_XMin;
                        if (pvVar24 != (void *)0x0) {
                          UVar57 = UIImage::get_Rect((UIImage *)auStack_3c0,pvVar24);
                          auStack_350._16_8_ = auStack_3c0._0_8_;
                          UStack_338 = auStack_3c0._8_8_;
                          UnityEngine.Rect::get_height(UVar57,pUVar49);
                          pUVar46[1].m_Rect.m_Width = extraout_r0_08;
                          auVar59._4_12_ = extraout_var_02;
                          auVar59._0_4_ = 0x3f99999a;
                          auVar60._12_4_ = extraout_var_02._8_4_;
                          auVar60._0_8_ = auVar59._0_8_;
                          auVar60._8_4_ = pUVar46[1].m_Rect.m_YMin;
                          uVar93 = FloatVectorMult(CONCAT44(extraout_r0_08,extraout_r0_08),
                                                   auVar60._0_8_,2,0x20);
                          pWVar25 = (Weapon *)pUVar46[1].m_Rect.m_XMin;
                          uVar94 = FloatVectorMult(auVar60._8_8_,auVar60._0_8_,2,0x20);
                          uStack_3c4 = 0;
                          pvStack_3c8 = (void *)0x0;
                          uVar93 = FPToFixed(uVar93,0,0,3,0x20);
                          uVar94 = FPToFixed(uVar94,0,0,3,0x20);
                          color._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar93,0,0,0,0x20);
                          color._8_8_ = FixedToFP(uVar94,0,0,0,0x20);
                          UnityEngine.Vector2::_ctor
                                    (color._0_8_,(float)color._8_8_,
                                     (float)((ulonglong)color._8_8_ >> 0x20),&pvStack_3c8);
                          if (pWVar25 != (Weapon *)0x0) {
                            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
                            UIImage::SetSize((UIImage *)pWVar25,color._0_8_,pvStack_3c8);
                            pUVar45 = (UIImage *)pUVar46[1].m_Rect.m_XMin;
                            if (pUVar45 != (UIImage *)0x0) {
                              UIImage::SetColor(pUVar45,color,
                                                *(void **)(*(int *)(*(int *)puVar50 + 0x50) + 0x194)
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
  ppvVar28 = (void **)func_0x00e899f0();
  puStack_3e8 = (undefined1 *)((int)&UStack_338.y + 3);
  uStack_3e4 = 0x21ce11;
  pUVar45 = (UIImage *)&cRam0141e6dc;
  pUStack_420 = pUVar83;
  fStack_41c = fVar55;
  fStack_418 = fVar85;
  pUStack_414 = pUVar88;
  uStack_410 = unaff_d10;
  pUStack_400 = pUVar52;
  pUStack_3fc = pUVar46;
  pUStack_3f8 = unaff_r11;
  plStack_3f4 = plVar42;
  pWStack_3f0 = pWVar25;
  pUStack_3ec = pUVar49;
  if (cRam0141e6dc == '\0') {
    uVar19 = func_0x00e8e7f8(0x3d2,(int)unaff_d11);
    *(undefined4 *)PTR_DAT_0127efb0 = uVar19;
    uVar19 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar19;
    cRam0141e6dc = '\x01';
  }
  pvVar24 = (void *)0x0;
  fVar55 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fVar85 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar89 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppvVar30 = (void **)(auStack_468 + 0x30);
  auStack_468._32_8_ = (ulonglong)(uint)fVar55 << 0x20;
  auStack_468._44_4_ = fVar89;
  auStack_468._40_4_ = fVar85;
  auStack_468._16_8_ = (ulonglong)(uint)fVar55 << 0x20;
  auStack_468._28_4_ = fVar89;
  auStack_468._24_4_ = fVar85;
  auStack_468._48_8_ = (ulonglong)(uint)fVar55 << 0x20;
  uStack_430 = CONCAT44(fVar89,fVar85);
  pRVar26 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar26 != (Res2DManager *)0x0) {
    pUVar45 = pRVar26->vUI;
  }
  method_01 = ppvVar28;
  if (pRVar26 != (Res2DManager *)0x0 && pUVar45 != (UIImage *)0x0) {
    if ((Frame *)pUVar45->m_Id == (Frame *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pWVar27 = (Weapon *)(pUVar45->m_Rect).m_XMin;
    pRVar26 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar26 != (Res2DManager *)0x0) {
      pUVar45 = pRVar26->vUI;
    }
    pWVar25 = pWVar27;
    if (pRVar26 != (Res2DManager *)0x0 && pUVar45 != (UIImage *)0x0) {
      if ((Frame *)pUVar45->m_Id < (Frame *)0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pWVar27 != (Weapon *)0x0) {
        pUVar29 = (UnitUI *)pUVar45[1].m_ClipRect.m_XMin;
        UVar57 = UnitUI::GetModulePositionRect
                           ((UnitUI *)auStack_468,(int)pWVar27,0,(uint)*(byte *)(ppvVar28 + 0x1d),
                            (void *)0x10);
        auStack_468._48_8_ = auStack_468._0_8_;
        uStack_430 = auStack_468._8_8_;
        pUVar45 = (UIImage *)auStack_468;
        if (ppvVar28[0x10] != (UIProps *)0x0) {
          UIProps::Clear(ppvVar28[0x10],(void *)0x0);
          if (ppvVar28[3] != (Player *)0x0) {
            ppvVar30 = (void **)Player::GetItemsCount(ppvVar28[3],(void *)0x0);
            method_00 = auStack_468 + 0x30;
            __this_07.m_XMin = UnityEngine.Rect::get_x(UVar57,method_00);
            __this_07.m_YMin = (float)extraout_var_03._0_4_;
            __this_07.m_Width = (float)extraout_var_03._4_4_;
            __this_07.m_Height = (float)extraout_var_03._8_4_;
            __this_08.m_XMin = UnityEngine.Rect::get_width(__this_07,method_00);
            __this_08.m_YMin = (float)extraout_var_04._0_4_;
            __this_08.m_Width = (float)extraout_var_04._4_4_;
            __this_08.m_Height = (float)extraout_var_04._8_4_;
            UnityEngine.Rect::get_width(__this_08,method_00);
            pUVar45 = extraout_r0_10;
            pWVar25 = extraout_r0_11;
            pUVar46 = extraout_r0_09;
            if ((ppvVar28[4] != (UserState *)0x0) &&
               (pWVar31 = UserState::GetBagPosition(ppvVar28[4],(void *)0x0),
               puVar14 = PTR_DAT_0127efb0, puVar50 = PTR_DAT_0127d3a0, pUVar45 = extraout_r0_10,
               pWVar25 = extraout_r0_11, pUVar46 = extraout_r0_09, pWVar31 != (Weapon *)0x0)) {
              uVar94 = FixedToFP(CONCAT44(ppvVar30,ppvVar30),0,0,0,0x20);
              uVar93 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),0x3f0000003f000000,2,
                                       0x20);
              uVar94 = FloatVectorMult(uVar94,CONCAT44(extraout_r0_11,extraout_r0_11),2,0x20);
              uVar93 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),uVar93,2);
              uVar94 = FloatVectorMult(uVar94,0x3f0000003f000000,2,0x20);
              pUVar49 = (UIImage *)0x0;
              unaff_d10 = FloatVectorSub(uVar93,uVar94,2,0x20);
              pUVar46 = extraout_r0_09;
              do {
                method_01 = (void **)0x0;
                if ((int)pWVar31->lastAttackTime <= (int)pUVar49) {
                  return;
                }
                if ((UIImage *)pWVar31->lastAttackTime <= pUVar49) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (0x50 < (int)(&((UnityEngine_Rect *)&pWVar31->hitParticles)->m_XMin)
                                [(int)pUVar49]) {
                  unaff_r11 = (UIProps_UIPropsIcon *)func_0x00e919f4(*(undefined4 *)puVar14);
                  UIProps.UIPropsIcon::_ctor(unaff_r11,(void *)0x0);
                  pUVar45 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar50);
                  __this_09.m_YMin = (float)extraout_var_05._0_4_;
                  __this_09.m_Width = (float)extraout_var_05._4_4_;
                  __this_09.m_Height = (float)extraout_var_05._8_4_;
                  __this_09.m_XMin = extraout_s0;
                  UIImage::_ctor(pUVar45,(void *)0x0);
                  if (unaff_r11 != (UIProps_UIPropsIcon *)0x0) {
                    unaff_r11->m_background = pUVar45;
                  }
                  pWVar25 = pWVar31;
                  ppvVar30 = ppvVar28;
                  if (unaff_r11 == (UIProps_UIPropsIcon *)0x0 || pUVar45 == (UIImage *)0x0) break;
                  UIImage::AddObject(pUVar45,(UnitUI *)pWVar27,(uint)*(byte *)(ppvVar28 + 0x1d),0x10
                                     ,(void *)0x0);
                  pUVar45 = (UIImage *)(auStack_468 + 0x30);
                  pUVar47 = unaff_r11->m_background;
                  __this_10.m_XMin = UnityEngine.Rect::get_y(__this_09,pUVar45);
                  __this_10.m_YMin = (float)extraout_var_06._0_4_;
                  __this_10.m_Width = (float)extraout_var_06._4_4_;
                  __this_10.m_Height = (float)extraout_var_06._8_4_;
                  __this_11.m_XMin = UnityEngine.Rect::get_width(__this_10,pUVar45);
                  __this_11.m_YMin = (float)extraout_var_07._0_4_;
                  __this_11.m_Width = (float)extraout_var_07._4_4_;
                  __this_11.m_Height = (float)extraout_var_07._8_4_;
                  __this_12.m_XMin = UnityEngine.Rect::get_height(__this_11,pUVar45);
                  __this_12.m_YMin = (float)extraout_var_08._0_4_;
                  __this_12.m_Width = (float)extraout_var_08._4_4_;
                  __this_12.m_Height = (float)extraout_var_08._8_4_;
                  pvStack_478 = pvVar24;
                  fStack_474 = fVar55;
                  fStack_470 = fVar85;
                  fStack_46c = fVar89;
                  UnityEngine.Rect::_ctor
                            (__this_12,(float)extraout_d2_01,
                             (float)((ulonglong)extraout_d2_01 >> 0x20),(float)extraout_d3_01,
                             (float)((ulonglong)extraout_d3_01 >> 0x20),&pvStack_478);
                  pWVar25 = (Weapon *)0x0;
                  method_01 = extraout_r0_12;
                  ppvVar30 = extraout_r0_13;
                  pUVar46 = (UIImage *)0x0;
                  if (pUVar47 == (UIImage *)0x0) break;
                  UIImage::set_Rect(pUVar47,__this_12,pvStack_478);
                  pWVar25 = (Weapon *)func_0x00e919f4(*(undefined4 *)puVar50);
                  UIImage::_ctor((UIImage *)pWVar25,(void *)0x0);
                  method_01 = (void **)0x0;
                  unaff_r11->m_propsIcon = (UIImage *)pWVar25;
                  if ((UIImage *)pWVar31->lastAttackTime <= pUVar49) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  pUVar45 = pUVar49;
                  ppvVar30 = ppvVar28;
                  if (pWVar25 == (Weapon *)0x0) break;
                  UIImage::AddObject((UIImage *)pWVar25,pUVar29,1,
                                     (int)(&((UnityEngine_Rect *)&pWVar31->hitParticles)->m_XMin)
                                          [(int)pUVar49] + -0x52,(void *)0x0);
                  pUVar46 = pUVar49;
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  pUVar45 = unaff_r11->m_propsIcon;
                  UVar57 = UIImage::get_Rect((UIImage *)(auStack_498 + 0x10),unaff_r11->m_background
                                            );
                  if (pUVar45 == (UIImage *)0x0) break;
                  UIImage::set_Rect(pUVar45,UVar57,(void *)auStack_498._16_4_);
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  pWVar25 = (Weapon *)unaff_r11->m_propsIcon;
                  UVar57 = UIImage::get_Rect((UIImage *)auStack_498,unaff_r11->m_background);
                  auStack_468._32_8_ = auStack_498._0_8_;
                  auStack_468._40_8_ = auStack_498._8_8_;
                  UnityEngine.Rect::get_width(UVar57,auStack_468 + 0x20);
                  pUVar45 = extraout_r0_14;
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  UVar57 = UIImage::get_Rect((UIImage *)(auStack_4c0 + 0x18),unaff_r11->m_background
                                            );
                  auStack_468._16_8_ = auStack_4c0._24_8_;
                  auStack_468._24_8_ = auStack_4c0._32_8_;
                  auVar61._0_4_ = UnityEngine.Rect::get_height(UVar57,auStack_468 + 0x10);
                  auVar61._4_12_ = extraout_var_09;
                  method_01 = (void **)0x0;
                  auStack_4c0._20_4_ = 0.0;
                  auStack_4c0._16_4_ = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar61._0_8_,extraout_var_09._4_4_,extraout_var_09._8_4_,
                             auStack_4c0 + 0x10);
                  pUVar45 = extraout_r0_14;
                  if (pWVar25 == (Weapon *)0x0) break;
                  UIImage::SetSize((UIImage *)pWVar25,auVar61._0_8_,(void *)auStack_4c0._16_4_);
                  pUVar45 = pUVar49;
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  UVar57 = UIImage::get_Rect((UIImage *)auStack_4c0,unaff_r11->m_background);
                  UIProps.UIPropsIcon::set_Rect(unaff_r11,UVar57,(void *)auStack_4c0._0_4_);
                  UIControl::set_Visible((UIControl *)unaff_r11,true,(void *)0x0);
                  UIControl::set_Enable((UIControl *)unaff_r11,true,(void *)0x0);
                  UIControl::set_Id((UIControl *)unaff_r11,(int)pUVar49,(void *)0x0);
                  if (ppvVar28[0x10] == (void *)0x0) break;
                  func_0x00e97d5c(&fStack_428,0x11);
                  __this_13.m_XMin = (float)(*(code *)*puStack_424)(fStack_428,unaff_r11);
                  __this_13.m_YMin = (float)extraout_var_10._0_4_;
                  __this_13.m_Width = (float)extraout_var_10._4_4_;
                  __this_13.m_Height = (float)extraout_var_10._8_4_;
                  UnityEngine.Rect::get_width(__this_13,auStack_468 + 0x30);
                  unaff_d10 = FloatVectorAdd(unaff_d10,CONCAT44(extraout_r0_15,extraout_r0_15),2);
                }
                pUVar49 = (UIImage *)((int)&pUVar49->klass + 1);
              } while( true );
            }
          }
        }
      }
    }
  }
  pUVar47 = (UIImage *)func_0x00e899f0();
  uStack_504 = 0x21d1c3;
  pUVar49 = (UIImage *)&cRam0141e6e0;
  pvStack_540 = pvVar24;
  fStack_53c = fVar55;
  fStack_538 = fVar85;
  fStack_534 = fVar89;
  uStack_530 = unaff_d10;
  ppvStack_520 = ppvVar30;
  pUStack_51c = pUVar46;
  pUStack_518 = unaff_r11;
  pUStack_514 = pUVar45;
  pWStack_510 = pWVar25;
  ppvStack_50c = method_01;
  ppuStack_508 = &puStack_3e8;
  if (cRam0141e6e0 == '\0') {
    uVar19 = func_0x00e8e7f8(0x3d3);
    *(undefined4 *)PTR_DAT_0127ef88 = uVar19;
    uVar19 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar19;
    uVar19 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar19;
    cRam0141e6e0 = '\x01';
  }
  pvVar24 = (void *)0x0;
  pvVar84 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAVar86 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar90 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_558 = (void *)0x0;
  pvStack_554 = pvVar84;
  pAStack_550 = pAVar86;
  pFStack_54c = pFVar90;
  pRVar26 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar26 != (Res2DManager *)0x0) {
    pUVar49 = pRVar26->vUI;
  }
  if (pRVar26 != (Res2DManager *)0x0 && pUVar49 != (UIImage *)0x0) {
    if (pUVar49->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pWVar27 = (Weapon *)(pUVar49->m_Rect).m_XMin;
    pRVar26 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar26 != (Res2DManager *)0x0) {
      pUVar49 = pRVar26->vUI;
    }
    pWVar25 = pWVar27;
    if (pRVar26 != (Res2DManager *)0x0 && pUVar49 != (UIImage *)0x0) {
      if ((uint)pUVar49->m_Id < 0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pUVar47[1].klass != (UISliderItem *)0x0) {
        pUVar29 = (UnitUI *)pUVar49[1].m_ClipRect.m_XMin;
        UISliderItem::Clear(pUVar47[1].klass,(void *)0x0);
        if (((Player *)pUVar47->m_Id != (Player *)0x0) &&
           (pUVar45 = Player::GetWeaponList((Player *)pUVar47->m_Id,(void *)0x0), pUVar49 = pUVar45,
           pUVar45 != (UIImage *)0x0)) {
          func_0x00e97d5c(&pvStack_548,0x14,pUVar45);
          iVar18 = (*(code *)*puStack_544)(pvStack_548);
          uVar32 = iVar18 - 1;
          if (uVar32 < 5) {
            pWVar31 = *(Weapon **)(&UNK_011996c0 + uVar32 * 4);
            pvVar92 = *(void **)(&UNK_011996a0 + uVar32 * 4);
          }
          else {
            func_0x00e97d5c(&pvStack_548,0x14,pUVar45);
            pWVar31 = (Weapon *)(*(code *)*puStack_544)(pvStack_548);
            pvVar92 = (void *)0x438e8000;
          }
          puVar14 = PTR_DAT_0127ef88;
          puVar50 = PTR_DAT_0127d3a0;
          unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pvVar92);
          if (0 < (int)pWVar31) {
            ppvVar30 = (void **)0x0;
            do {
              pUVar49 = (UIImage *)0x0;
              __this_00 = (UIPanelX *)func_0x00e919f4(*(undefined4 *)puVar14);
              UISliderItem.UIGunIcon::_ctor(__this_00,(void *)0x0);
              pWVar25 = (Weapon *)func_0x00e919f4(*(undefined4 *)puVar50);
              UIImage::_ctor((UIImage *)pWVar25,(void *)0x0);
              if (__this_00 != (UIPanelX *)0x0) {
                __this_00[1].klass = pWVar25;
              }
              if (__this_00 == (UIPanelX *)0x0 || pWVar25 == (Weapon *)0x0) goto LAB_0021d6d8;
              UIImage::AddObject((UIImage *)pWVar25,(UnitUI *)pWVar27,
                                 (uint)(byte)pUVar47[1].m_TouchFingerId,8,(void *)0x0);
              pWVar25 = __this_00[1].klass;
              if (pWVar25 == (Weapon *)0x0) goto LAB_0021d6d8;
              UVar57 = UIImage::GetObjectRect((UIImage *)(auStack_578 + 0x10),pWVar25);
              UIImage::set_Rect((UIImage *)pWVar25,UVar57,(void *)auStack_578._16_4_);
              if (__this_00[1].klass == (UIControl *)0x0) goto LAB_0021d6d8;
              UIControl::set_Visible(__this_00[1].klass,false,(void *)0x0);
              pUVar49 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar50);
              UIImage::_ctor(pUVar49,(void *)0x0);
              method_01 = &pvStack_548;
              __this_00[1].monitor = pUVar49;
              func_0x00e97d5c(method_01,0x14,pUVar45);
              pUVar49 = (UIImage *)(*(code *)*puStack_544)(pvStack_548);
              func_0x00e97d5c(method_01,0x1f,pUVar45);
              uVar19 = ___modsi3(ppvVar30,pUVar49);
              pWVar25 = (Weapon *)(*(code *)*puStack_544)(pvStack_548,uVar19);
              __this_00[1].m_Rect.m_YMin = (float)pWVar25;
              if (pWVar25 == (Weapon *)0x0) goto LAB_0021d6d8;
              pUVar49 = __this_00[1].monitor;
              iVar18 = Weapon::GetGunID(pWVar25,(void *)0x0);
              if (pUVar49 == (UIImage *)0x0) goto LAB_0021d6d8;
              UIImage::AddObject(pUVar49,pUVar29,0,iVar18,(void *)0x0);
              if (__this_00[1].klass == (void *)0x0) goto LAB_0021d6d8;
              pUVar49 = __this_00[1].monitor;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_578,__this_00[1].klass);
              if (pUVar49 == (UIImage *)0x0) goto LAB_0021d6d8;
              method_01 = (void **)0x0;
              UIImage::set_Rect(pUVar49,UVar57,(void *)auStack_578._0_4_);
              if (__this_00[1].monitor == (UIControl *)0x0) goto LAB_0021d6d8;
              UIControl::set_Visible(__this_00[1].monitor,false,(void *)0x0);
              pUVar49 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar50);
              UIImage::_ctor(pUVar49,(void *)0x0);
              __this_00[1].m_Parent = pUVar49;
              iVar18 = Weapon::get_GunID(pWVar25,(void *)0x0);
              if (iVar18 == 0x15) {
                *(undefined1 *)&__this_00[1].m_Id = 1;
                if (__this_00[1].m_Parent == (UIImage *)0x0) goto LAB_0021d6d8;
                UIImage::AddObject(__this_00[1].m_Parent,pUVar29,0,0x27,(void *)0x0);
                pUVar49 = pUVar47;
                if (__this_00[1].klass == (void *)0x0) goto LAB_0021d6d8;
                pUVar46 = __this_00[1].m_Parent;
                UVar57 = UIImage::get_Rect((UIImage *)(auStack_598 + 0x10),__this_00[1].klass);
                if (pUVar46 == (UIImage *)0x0) goto LAB_0021d6d8;
                method_01 = (void **)0x0;
                UIImage::set_Rect(pUVar46,UVar57,(void *)auStack_598._16_4_);
                if (__this_00[1].m_Parent == (UIControl *)0x0) goto LAB_0021d6d8;
                UIControl::set_Visible(__this_00[1].m_Parent,false,(void *)0x0);
              }
              method_01 = (void **)0x0;
              __this_01 = (UserState *)(pUVar47->m_Rect).m_XMin;
              if (__this_01 == (UserState *)0x0) goto LAB_0021d6d8;
              iVar18 = UserState::GetWeaponBagIndex(__this_01,pWVar25,(void *)0x0);
              UIControl::set_Id((UIControl *)__this_00,iVar18,(void *)0x0);
              pUVar49 = (UIImage *)0x0;
              if (pUVar47[1].klass == (void *)0x0) goto LAB_0021d6d8;
              func_0x00e97d5c(&pvStack_548,0x11);
              (*(code *)*puStack_544)(pvStack_548,__this_00);
              ppvVar30 = (void **)((int)ppvVar30 + 1);
            } while ((int)ppvVar30 < (int)pWVar31);
          }
          pWVar25 = pWVar31;
          if (pWVar27 != (Weapon *)0x0) {
            __this_14 = UnitUI::GetModulePositionRect
                                  ((UnitUI *)auStack_598,(int)pWVar27,0,
                                   (uint)(byte)pUVar47[1].m_TouchFingerId,(void *)0x8);
            pvStack_558 = (void *)auStack_598._0_4_;
            pvStack_554 = (void *)auStack_598._4_4_;
            pAStack_550 = (Anim *)auStack_598._8_4_;
            pFStack_54c = (Frame *)auStack_598._12_4_;
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              __this_14.m_XMin = (float)func_0x00e97f1c();
              __this_14.m_YMin = (float)extraout_var_11._0_4_;
              __this_14.m_Width = (float)extraout_var_11._4_4_;
              __this_14.m_Height = (float)extraout_var_11._8_4_;
            }
            bVar17 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
            if (bVar17) {
              iVar18 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
              __this_15.m_XMin = UnityEngine.Rect::get_y(__this_14,&pvStack_558);
              __this_15.m_YMin = (float)extraout_var_12._0_4_;
              __this_15.m_Width = (float)extraout_var_12._4_4_;
              __this_15.m_Height = (float)extraout_var_12._8_4_;
              __this_16.m_XMin = UnityEngine.Rect::get_width(__this_15,&pvStack_558);
              __this_16.m_YMin = (float)extraout_var_13._0_4_;
              __this_16.m_Width = (float)extraout_var_13._4_4_;
              __this_16.m_Height = (float)extraout_var_13._8_4_;
              UnityEngine.Rect::get_height(__this_16,&pvStack_558);
              __this_14._8_8_ = extraout_var_14._4_8_;
              __this_14._0_8_ = FixedToFP(CONCAT44(iVar18 + -0x7b,iVar18 + -0x7b),0,0,0,0x20);
              UnityEngine.Rect::_ctor
                        (__this_14,(float)extraout_d2_02,(float)((ulonglong)extraout_d2_02 >> 0x20),
                         (float)extraout_d3_02,(float)((ulonglong)extraout_d3_02 >> 0x20),
                         &pvStack_558);
            }
            method_01 = &pvStack_558;
            fVar55 = UnityEngine.Rect::get_height(__this_14,method_01);
            __this_17.m_XMin =
                 UnityEngine.Mathf::Clamp
                           ((void *)0x0,fVar55,extraout_var_15._0_4_,extraout_var_15._4_4_,pvVar92);
            __this_17.m_YMin = (float)extraout_var_16._0_4_;
            __this_17.m_Width = (float)extraout_var_16._4_4_;
            __this_17.m_Height = (float)extraout_var_16._8_4_;
            uVar93 = FPToFixed(CONCAT44(extraout_r0_16,extraout_r0_16),0,0,3,0x20);
            __this_03 = pUVar47[1].klass;
            __this_18.m_XMin = UnityEngine.Rect::get_x(__this_17,method_01);
            __this_18.m_YMin = (float)extraout_var_17._0_4_;
            __this_18.m_Width = (float)extraout_var_17._4_4_;
            __this_18.m_Height = (float)extraout_var_17._8_4_;
            __this_19.m_XMin = UnityEngine.Rect::get_y(__this_18,method_01);
            __this_19.m_YMin = (float)extraout_var_18._0_4_;
            __this_19.m_Width = (float)extraout_var_18._4_4_;
            __this_19.m_Height = (float)extraout_var_18._8_4_;
            UnityEngine.Rect::get_height(__this_19,method_01);
            unaff_d10 = FixedToFP(uVar93,0,0,0,0x20);
            uVar94 = FloatVectorMult(CONCAT44(extraout_r0_19,extraout_r0_19),0x3f0000003f000000,2,
                                     0x20);
            uVar93 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
            uVar94 = FloatVectorAdd(CONCAT44(extraout_r0_18,extraout_r0_18),uVar94,2);
            __this_20._8_8_ = extraout_var_19._4_8_;
            __this_20._0_8_ = FloatVectorSub(uVar94,uVar93,2,0x20);
            pUVar49 = (UIImage *)__this_20._0_8_;
            auVar62._0_4_ = UnityEngine.Rect::get_width(__this_20,method_01);
            auVar62._4_12_ = extraout_var_20;
            __this_21._0_8_ = auVar62._0_8_;
            __this_21._8_8_ = extraout_var_20._4_8_;
            pvStack_5a8 = pvVar24;
            pvStack_5a4 = pvVar84;
            pAStack_5a0 = pAVar86;
            pFStack_59c = pFVar90;
            UnityEngine.Rect::_ctor
                      (__this_21,(float)extraout_d2_03,(float)((ulonglong)extraout_d2_03 >> 0x20),
                       (float)extraout_d3_03,(float)((ulonglong)extraout_d3_03 >> 0x20),&pvStack_5a8
                      );
            ppvVar30 = extraout_r0_17;
            if (__this_03 != (UISliderItem *)0x0) {
              UISliderItem::SetClipRect(__this_03,__this_21,pvStack_5a8);
              if ((int)pWVar31 < 2) {
                return;
              }
              if (pUVar47[1].klass != (UISliderItem *)0x0) {
                uVar100 = FixedToFP(CONCAT44((int)pWVar31 * 0x3e,(int)pWVar31 * 0x3e),0,0,0,0x20);
                rct.m_XMin = __this_21.m_Height;
                rct.m_YMin = (undefined4)extraout_d2_04;
                rct.m_Width = (undefined4)((ulonglong)extraout_d2_04 >> 0x20);
                rct.m_Height = (undefined4)extraout_d3_04;
                UISliderItem::SetScroller
                          (pUVar47[1].klass,(float)uVar100,(float)((ulonglong)uVar100 >> 0x20),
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
  uVar93 = func_0x00e899f0();
  puVar33 = (undefined2 *)uVar93;
  *puVar33 = (short)uVar93;
  puVar50 = (undefined *)((uint)method_01 & ~(uint)((ulonglong)uVar93 >> 0x20));
  uStackY_5e4 = 0x21d6dd;
  pPVar48 = (PlayerState *)&cRam0141e6e4;
  pUStackY_5f4 = pUVar49;
  pWStackY_5f0 = pWVar25;
  puStackY_5ec = puVar50;
  pppuStackY_5e8 = &ppuStack_508;
  if (cRam0141e6e4 == '\0') {
    uVar19 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar19;
    cRam0141e6e4 = '\x01';
  }
  if (*(Player **)(puVar33 + 6) != (Player *)0x0) {
    pPVar48 = Player::get_State(*(Player **)(puVar33 + 6),(void *)0x0);
    puVar50 = PTR_DAT_0127cc68;
    iVar18 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar18 = *(int *)puVar50;
    }
    if (pPVar48 == *(PlayerState **)(*(int *)(iVar18 + 0x50) + 0x1c)) {
      return;
    }
    if (*(Player **)(puVar33 + 6) != (Player *)0x0) {
      Player::get_State(*(Player **)(puVar33 + 6),(void *)0x0);
      if ((*(byte *)(*(int *)puVar50 + 0xad) & 1) == 0) {
        return;
      }
      if (*(int *)(*(int *)puVar50 + 0x60) == 0) {
        func_0x00e97f1c();
        return;
      }
      return;
    }
  }
  iVar18 = func_0x00e899f0();
  uStackY_5f8 = 0x21d77d;
  puStackY_608 = puVar33;
  pPStackY_604 = pPVar48;
  puStackY_600 = puVar50;
  ppppuStackY_5fc = &pppuStackY_5e8;
  if (cRam0141e6e8 == '\0') {
    uVar19 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar19;
    cRam0141e6e8 = '\x01';
  }
  if (*(Player **)(iVar18 + 0xc) != (Player *)0x0) {
    pPVar48 = Player::get_State(*(Player **)(iVar18 + 0xc),(void *)0x0);
    puVar50 = PTR_DAT_0127cc68;
    iVar22 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar22 = *(int *)puVar50;
    }
    if (pPVar48 == *(PlayerState **)(*(int *)(iVar22 + 0x50) + 0x10)) {
      return;
    }
    if (*(Player **)(iVar18 + 0xc) != (Player *)0x0) {
      pPVar48 = Player::get_State(*(Player **)(iVar18 + 0xc),(void *)0x0);
      iVar22 = *(int *)puVar50;
      if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar22 = *(int *)puVar50;
      }
      if (pPVar48 == *(PlayerState **)(*(int *)(iVar22 + 0x50) + 0x24)) {
        return;
      }
      if (*(Player **)(iVar18 + 0xc) != (Player *)0x0) {
        Player::get_State(*(Player **)(iVar18 + 0xc),(void *)0x0);
        if ((*(byte *)(*(int *)puVar50 + 0xad) & 1) == 0) {
          return;
        }
        if (*(int *)(*(int *)puVar50 + 0x60) == 0) {
          func_0x00e97f1c();
          return;
        }
        return;
      }
    }
  }
  piVar34 = (int *)func_0x00e899f0();
  uStackY_60c = 0x21d845;
  iStackY_614 = iVar18;
  pppppuStackY_610 = &ppppuStackY_5fc;
  if (((Player *)piVar34[3] == (Player *)0x0) ||
     (pWVar25 = Player::GetWeapon((Player *)piVar34[3],(void *)0x0), pWVar25 == (Weapon *)0x0))
  goto LAB_0021da88;
  func_0x00e97d5c(aiStackY_624 + 2,6);
  iVar18 = (*(code *)*puStackY_618)(aiStackY_624[2]);
  if (iVar18 == 0x11) {
LAB_0021d8ca:
    if ((Player *)piVar34[3] == (Player *)0x0) {
LAB_0021da88:
      func_0x00e899f0();
    }
    else {
      pIVar35 = Player::get_inputController((Player *)piVar34[3],(void *)0x0);
      pIVar36 = (InputInfo *)0x0;
      if (pIVar35 != (InputController *)0x0) {
        pIVar36 = pIVar35->inputInfo;
      }
      if (pIVar35 == (InputController *)0x0 || pIVar36 == (InputInfo *)0x0) goto LAB_0021da88;
      if (pIVar36->fire == false) {
        if ((Player *)piVar34[3] != (Player *)0x0) {
          bVar17 = Player::get_JustMakeAShoot((Player *)piVar34[3],(void *)0x0);
          if (bVar17) {
            if ((Player *)piVar34[3] != (Player *)0x0) {
              Player::set_JustMakeAShoot((Player *)piVar34[3],false,(void *)0x0);
              if ((Timer *)piVar34[0x16] != (Timer *)0x0) {
                Timer::Do((Timer *)piVar34[0x16],(void *)0x0);
                if ((UIControl *)piVar34[0x13] != (UIControl *)0x0) {
                  UIControl::set_Visible((UIControl *)piVar34[0x13],true,(void *)0x0);
                  pUVar20 = (UIControl *)piVar34[0x12];
                  if (pUVar20 == (UIControl *)0x0) {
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
            if ((Timer *)piVar34[0x16] != (Timer *)0x0) {
              bVar17 = Timer::Ready((Timer *)piVar34[0x16],(void *)0x0);
              pUVar20 = (UIControl *)piVar34[0x13];
              if (pUVar20 != (UIControl *)0x0) {
                if (!bVar17) {
LAB_0021da0a:
                  UIControl::set_Visible(pUVar20,true,(void *)0x0);
                  pUVar20 = (UIControl *)piVar34[0x12];
                  if (pUVar20 == (UIControl *)0x0) {
                    func_0x00e899f0();
                    goto LAB_0021da1a;
                  }
LAB_0021da7c:
                  bVar17 = false;
LAB_0021da7e:
                  UIControl::set_Visible(pUVar20,bVar17,(void *)0x0);
                  return;
                }
                UIControl::set_Visible(pUVar20,false,(void *)0x0);
                pUVar20 = (UIControl *)piVar34[0x12];
                if (pUVar20 != (UIControl *)0x0) goto LAB_0021d900;
              }
            }
          }
        }
        goto LAB_0021da88;
      }
      if ((UIControl *)piVar34[0x13] == (UIControl *)0x0) goto LAB_0021da88;
      UIControl::set_Visible((UIControl *)piVar34[0x13],false,(void *)0x0);
      pUVar20 = (UIControl *)piVar34[0x12];
      if (pUVar20 != (UIControl *)0x0) {
LAB_0021d900:
        bVar17 = true;
        goto LAB_0021da7e;
      }
    }
    func_0x00e899f0();
  }
  else {
    if (((Player *)piVar34[3] == (Player *)0x0) ||
       (pWVar25 = Player::GetWeapon((Player *)piVar34[3],(void *)0x0), pWVar25 == (Weapon *)0x0))
    goto LAB_0021da88;
    func_0x00e97d5c(aiStackY_624 + 2,6);
    iVar18 = (*(code *)*puStackY_618)(aiStackY_624[2]);
    if (iVar18 == 0x12) goto LAB_0021d8ca;
    if (((Player *)piVar34[3] == (Player *)0x0) ||
       (pWVar25 = Player::GetWeapon((Player *)piVar34[3],(void *)0x0), pWVar25 == (Weapon *)0x0))
    goto LAB_0021da88;
    func_0x00e97d5c(aiStackY_624 + 2,6);
    iVar18 = (*(code *)*puStackY_618)(aiStackY_624[2]);
    if (iVar18 == 0x29) goto LAB_0021d8ca;
    if ((Player *)piVar34[3] == (Player *)0x0) goto LAB_0021da88;
    pIVar35 = Player::get_inputController((Player *)piVar34[3],(void *)0x0);
    pIVar36 = (InputInfo *)0x0;
    if (pIVar35 != (InputController *)0x0) {
      pIVar36 = pIVar35->inputInfo;
    }
    if (pIVar35 == (InputController *)0x0 || pIVar36 == (InputInfo *)0x0) goto LAB_0021da88;
    if (pIVar36->fire == false) {
LAB_0021da1a:
      if ((UIControl *)piVar34[0x13] != (UIControl *)0x0) {
        UIControl::set_Visible((UIControl *)piVar34[0x13],false,(void *)0x0);
        pUVar20 = (UIControl *)piVar34[0x12];
        if (pUVar20 != (UIControl *)0x0) goto LAB_0021d900;
        func_0x00e899f0();
LAB_0021da32:
        if ((UIControl *)piVar34[0x13] != (UIControl *)0x0) {
          UIControl::set_Visible((UIControl *)piVar34[0x13],true,(void *)0x0);
          pUVar20 = (UIControl *)piVar34[0x12];
          if (pUVar20 != (UIControl *)0x0) goto LAB_0021da7c;
        }
      }
      goto LAB_0021da88;
    }
    if (((Player *)piVar34[3] == (Player *)0x0) ||
       (pWVar25 = Player::GetWeapon((Player *)piVar34[3],(void *)0x0), pWVar25 == (Weapon *)0x0))
    goto LAB_0021da88;
    Weapon::get_AttackFrequency(pWVar25,(void *)0x0);
    if (extraout_r0_20 <= 0.4) goto LAB_0021da32;
    if ((Player *)piVar34[3] == (Player *)0x0) goto LAB_0021da88;
    bVar17 = Player::get_JustMakeAShoot((Player *)piVar34[3],(void *)0x0);
    if (bVar17) {
      if ((Player *)piVar34[3] != (Player *)0x0) {
        Player::set_JustMakeAShoot((Player *)piVar34[3],false,(void *)0x0);
        if ((Timer *)piVar34[0x16] != (Timer *)0x0) {
          Timer::Do((Timer *)piVar34[0x16],(void *)0x0);
          if ((UIControl *)piVar34[0x13] != (UIControl *)0x0) {
            UIControl::set_Visible((UIControl *)piVar34[0x13],true,(void *)0x0);
            pUVar20 = (UIControl *)piVar34[0x12];
            if (pUVar20 != (UIControl *)0x0) goto LAB_0021da7c;
            pUVar20 = (UIControl *)func_0x00e899f0();
            goto LAB_0021da0a;
          }
        }
      }
      goto LAB_0021da88;
    }
    if ((Timer *)piVar34[0x16] == (Timer *)0x0) goto LAB_0021da88;
    bVar17 = Timer::Ready((Timer *)piVar34[0x16],(void *)0x0);
    pUVar20 = (UIControl *)piVar34[0x13];
    if (pUVar20 == (UIControl *)0x0) goto LAB_0021da88;
    if (bVar17) {
      UIControl::set_Visible(pUVar20,false,(void *)0x0);
      pUVar20 = (UIControl *)piVar34[0x12];
      if (pUVar20 != (UIControl *)0x0) goto LAB_0021d900;
      pUVar20 = (UIControl *)func_0x00e899f0();
    }
    UIControl::set_Visible(pUVar20,true,(void *)0x0);
    pUVar20 = (UIControl *)piVar34[0x12];
    if (pUVar20 != (UIControl *)0x0) goto LAB_0021da7c;
  }
  func_0x00e899f0();
  iVar18 = *piVar34;
  aiStackY_624[0] = piVar34[4];
  aiStackY_624[1] = 0x21da95;
  puStackY_68c = (undefined1 *)&pbStackY_940;
  pbVar43 = &bRam0141e6ec;
  fVar55 = (float)(uint)bRam0141e6ec;
  puStackY_69c = PTR____gxx_personality_sj0_0127c070;
  puStackY_698 = &UNK_0125b33c;
  puStackY_690 = &UNK_0021e3bf;
  piStackY_694 = aiStackY_624;
  pvStackY_680 = pvVar24;
  pvStackY_67c = pvVar84;
  pAStackY_678 = pAVar86;
  pFStackY_674 = pFVar90;
  uStackY_670 = unaff_d10;
  uStackY_668 = uVar100;
  __Unwind_SjLj_Register(auStackY_6b4,&UNK_0021e3bf,piVar34[1],piVar34[2]);
  if (fVar55 == 0.0) {
    fVar55 = -NAN;
    iStackY_6b0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3d1);
    *(undefined4 *)PTR_DAT_0127ed70 = uVar19;
    iStackY_6b0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    iStackY_6b0 = 0xffffffff;
    uVar19 = func_0x00e8e864(0x800001ef);
    *(undefined4 *)PTR_DAT_0127edf4 = uVar19;
    iStackY_6b0 = 0xffffffff;
    uVar19 = func_0x00e8e864(0x800001f0);
    *(undefined4 *)PTR_DAT_0127ed50 = uVar19;
    iStackY_6b0 = 0xffffffff;
    uVar19 = func_0x00e8e864(0x800001f1);
    *(undefined4 *)PTR_DAT_0127ed30 = uVar19;
    bRam0141e6ec = 1;
  }
  pvVar24 = (void *)0x0;
  pvVar84 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar92 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pbVar91 = *(byte **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_6cc = ZEXT48(pvVar84) << 0x20;
  uStackY_6c4 = CONCAT44(pbVar91,pvVar92);
  pvStackY_6dc = (void *)0x0;
  pvStackY_6ec = (void *)0x0;
  pvStackY_6fc = (void *)0x0;
  pvStackY_70c = (void *)0x0;
  lStackY_71c = ZEXT48(pvVar84) << 0x20;
  uStackY_714 = CONCAT44(pbVar91,pvVar92);
  pvStackY_72c = (void *)0x0;
  pvStackY_73c = (void *)0x0;
  pvStackY_74c = (void *)0x0;
  lStackY_75c = ZEXT48(pvVar84) << 0x20;
  uStackY_754 = CONCAT44(pbVar91,pvVar92);
  pvStackY_748 = pvVar84;
  pvStackY_744 = pvVar92;
  pbStackY_740 = pbVar91;
  pvStackY_738 = pvVar84;
  pvStackY_734 = pvVar92;
  pbStackY_730 = pbVar91;
  pvStackY_728 = pvVar84;
  pvStackY_724 = pvVar92;
  pbStackY_720 = pbVar91;
  pvStackY_708 = pvVar84;
  pvStackY_704 = pvVar92;
  pbStackY_700 = pbVar91;
  pvStackY_6f8 = pvVar84;
  pvStackY_6f4 = pvVar92;
  pbStackY_6f0 = pbVar91;
  pvStackY_6e8 = pvVar84;
  pvStackY_6e4 = pvVar92;
  pbStackY_6e0 = pbVar91;
  pvStackY_6d8 = pvVar84;
  pvStackY_6d4 = pvVar92;
  pbStackY_6d0 = pbVar91;
  if (*(int *)(iVar18 + 0x5c) == 0) {
LAB_0021e4be:
    uVar53 = 1;
    uVar54 = 1;
    iStackY_6b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    pbVar43 = (byte *)0xffffffff;
    iStackY_6b0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_6bc,0x14);
    iStackY_6b0 = 0xffffffff;
    iVar22 = (*(code *)*puStackY_6b8)(uStackY_6bc);
    auVar13._12_4_ = 0;
    auVar13._0_12_ = extraout_var_21;
    __this_22 = (UnityEngine_Rect)(auVar13 << 0x20);
    if (iVar22 == 0) {
LAB_0021e49a:
      __Unwind_SjLj_Unregister(auStackY_6b4);
      return;
    }
    iStackY_8e8 = iVar18;
    if (*(void **)(iVar18 + 0x5c) == (void *)0x0) goto LAB_0021e4be;
    pbVar43 = abStackY_76c;
    iStackY_6b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(pbVar43,*(void **)(iVar18 + 0x5c));
    uStackY_6cc = abStackY_76c._0_8_;
    uStackY_6c4 = abStackY_76c._8_8_;
    puStackY_8e4 = (undefined4 *)PTR_DAT_0127ed30;
    puStackY_8ec = (undefined4 *)PTR_DAT_0127ed50;
    while( true ) {
      iStackY_6b0 = 0x56;
      uVar54 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStackY_6cc,(void *)*puStackY_8e4);
      if (!(bool)uVar54) break;
      iStackY_6b0 = 0x57;
      pUVar21 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStackY_6cc,(void *)*puStackY_8ec);
      if (pUVar21 == (UnityEngine_GUILayoutEntry *)0x0) {
        iStackY_6b0 = 1;
        func_0x00e899f0();
        auVar1._12_4_ = 0;
        auVar1._0_12_ = extraout_var_25;
        __this_22 = (UnityEngine_Rect)(auVar1 << 0x20);
        pUVar21 = extraout_r1_00;
      }
      uVar100 = CONCAT44(pUVar21,pUVar21[1].minWidth);
      if (pUVar21[1].minWidth == 0.0) {
        iStackY_6b0 = 2;
        uVar100 = func_0x00e899f0();
        auVar2._12_4_ = 0;
        auVar2._0_12_ = extraout_var_26;
        __this_22 = (UnityEngine_Rect)(auVar2 << 0x20);
      }
      iStackY_8e0 = (int)((ulonglong)uVar100 >> 0x20);
      iStackY_6b0 = 3;
      UIControl::set_Visible((UIControl *)uVar100,true,(void *)0x0);
      pPVar37 = *(Player **)(iStackY_8e8 + 0xc);
      if (pPVar37 == (Player *)0x0) {
        iStackY_6b0 = 4;
        pPVar37 = (Player *)func_0x00e899f0();
        auVar3._12_4_ = 0;
        auVar3._0_12_ = extraout_var_27;
        __this_22 = (UnityEngine_Rect)(auVar3 << 0x20);
      }
      iStackY_6b0 = 5;
      bVar17 = Player::IsPowerUpCoolDown(pPVar37,*(int *)(iStackY_8e0 + 0x54),(void *)0x0);
      pUVar20 = *(UIControl **)(iStackY_8e0 + 0x3c);
      uVar32 = (uint)((ulonglong)unaff_d13 >> 0x20);
      if (bVar17) {
        if (pUVar20 == (UIControl *)0x0) {
          iStackY_6b0 = 6;
          pUVar20 = (UIControl *)func_0x00e899f0();
          auVar4._12_4_ = 0;
          auVar4._0_12_ = extraout_var_28;
          __this_22 = (UnityEngine_Rect)(auVar4 << 0x20);
        }
        iStackY_6b0 = 7;
        UIControl::set_Enable(pUVar20,true,(void *)0x0);
        if (*(char *)(iStackY_8e0 + 0x44) != '\0') {
          auVar63._4_12_ = __this_22._4_12_;
          auVar63._0_4_ = *(undefined4 *)(iStackY_8e0 + 0x48);
          uVar100 = FloatVectorAdd(auVar63._0_8_,
                                   CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0x3e19999a),2);
          fVar55 = (float)uVar100;
          *(float *)(iStackY_8e0 + 0x48) = fVar55;
          iStackY_6b0 = 8;
          UnityEngine.Mathf::Min
                    ((void *)0x0,fVar55,(float)((ulonglong)uVar100 >> 0x20),(void *)fVar55);
          auVar64._8_8_ = extraout_var_22._4_8_;
          auVar64._4_4_ = extraout_r0_21;
          auVar64._0_4_ = extraout_r0_21;
          *(float *)(iStackY_8e0 + 0x48) = extraout_r0_21;
          if (0.0 <= extraout_r0_21) {
            *(undefined4 *)(iStackY_8e0 + 0x48) = 0x3f800000;
            auVar71._4_12_ = auVar64._4_12_;
            auVar71._0_4_ = *(undefined4 *)(iStackY_8e0 + 0x4c);
            auVar72._12_4_ = extraout_var_22._8_4_;
            auVar72._0_8_ = auVar71._0_8_;
            auVar72._8_4_ = *(undefined4 *)(iStackY_8e0 + 0x50);
            uVar100 = FPToFixed(auVar72._0_8_,0,0,3,0x20);
            pUStackY_8f0 = *(UIImage **)(iStackY_8e0 + 0x40);
            uVar93 = FPToFixed(auVar72._8_8_,0,0,3,0x20);
            uStackY_770 = 0;
            auVar73._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar100,0,0,0,0x20);
            pvStackY_774 = (void *)0x0;
            auVar73._8_8_ = FixedToFP(uVar93,0,0,0,0x20);
            iStackY_6b0 = 9;
            UnityEngine.Vector2::_ctor
                      (auVar73._0_8_,(float)auVar73._8_8_,(float)((ulonglong)auVar73._8_8_ >> 0x20),
                       &pvStackY_774);
            UVar56 = auVar73._0_8_;
            pUVar49 = pUStackY_8f0;
            if (pUStackY_8f0 == (UIImage *)0x0) {
              iStackY_6b0 = 10;
              auVar75._0_4_ = func_0x00e899f0();
              auVar75._4_12_ = extraout_var_35;
              UVar56 = auVar75._0_8_;
              pUVar49 = extraout_r3;
            }
            iStackY_6b0 = 0xb;
            UIImage::SetSize(pUVar49,UVar56,pvStackY_774);
            pUStackY_8f0 = *(UIImage **)(iStackY_8e0 + 0x40);
            iStackY_6b0 = 0xc;
            UnityEngine.Color::get_white(auStackY_784,(void *)0x0);
            iStackY_6b0 = 0xd;
            UnityEngine.Color::get_white(auStackY_794,(void *)0x0);
            unaff_d13 = (ulonglong)uVar32 << 0x20;
            iStackY_6b0 = 0xe;
            UnityEngine.Color::get_white(auStackY_7a4,(void *)0x0);
            iStackY_6b0 = 0xf;
            UVar68 = UnityEngine.Color::get_white(auStackY_7b4,(void *)0x0);
            auVar74._4_12_ = UVar68._4_12_;
            auVar74._0_4_ = pbStackY_7a8;
            iStackY_6b0 = 0x10;
            uStackY_93c = 0;
            pbStackY_940 = pbStackY_7a8;
            __this_22._0_8_ = auVar74._0_8_;
            __this_22._8_8_ = UVar68._8_8_;
            pvStackY_7c4 = pvVar24;
            pvStackY_7c0 = pvVar84;
            pvStackY_7bc = pvVar92;
            pbStackY_7b8 = pbVar91;
            UnityEngine.Color::_ctor
                      ((UnityEngine_Color)__this_22,(float)extraout_d2_08,
                       (float)((ulonglong)extraout_d2_08 >> 0x20),(float)extraout_d3_08,
                       (float)((ulonglong)extraout_d3_08 >> 0x20),&pvStackY_7c4);
            pUVar49 = pUStackY_8f0;
            if (pUStackY_8f0 == (UIImage *)0x0) {
              iStackY_6b0 = 0x11;
              pUVar49 = (UIImage *)func_0x00e899f0();
              __this_22.m_YMin = (float)extraout_var_38._0_4_;
              __this_22.m_Width = (float)extraout_var_38._4_4_;
              __this_22.m_Height = (float)extraout_var_38._8_4_;
              __this_22.m_XMin = extraout_s0_00;
            }
            pbVar43 = pbStackY_7b8;
            iStackY_6b0 = 0x12;
            pbStackY_940 = pbStackY_7b8;
            uStackY_93c = 0;
            UIImage::SetColor(pUVar49,(UnityEngine_Color)__this_22,pvStackY_7c4);
            pUVar20 = *(UIControl **)(iStackY_8e0 + 0x40);
            if (pUVar20 == (UIControl *)0x0) {
              iStackY_6b0 = 0x13;
              pUVar20 = (UIControl *)func_0x00e899f0();
              auVar12._12_4_ = 0;
              auVar12._0_12_ = extraout_var_39;
              __this_22 = (UnityEngine_Rect)(auVar12 << 0x20);
            }
            iStackY_6b0 = 0x14;
            UIControl::set_Visible(pUVar20,false,(void *)0x0);
            *(undefined1 *)(iStackY_8e0 + 0x44) = 0;
          }
          else {
            pUVar20 = *(UIControl **)(iStackY_8e0 + 0x40);
            if (pUVar20 == (UIControl *)0x0) {
              iStackY_6b0 = 0x15;
              pUVar20 = (UIControl *)func_0x00e899f0();
              auVar10._12_4_ = 0;
              auVar10._0_12_ = extraout_var_34;
              auVar64 = auVar10 << 0x20;
            }
            iStackY_6b0 = 0x16;
            UIControl::set_Visible(pUVar20,true,(void *)0x0);
            __this_02 = *(UIControlVisible **)(iStackY_8e0 + 0x40);
            if (__this_02 == (UIControlVisible *)0x0) {
              iStackY_6b0 = 0x17;
              __this_02 = (UIControlVisible *)func_0x00e899f0();
              auVar11._12_4_ = 0;
              auVar11._0_12_ = extraout_var_36;
              auVar64 = auVar11 << 0x20;
            }
            iStackY_6b0 = 0x18;
            UIControlVisible::ClearClip(__this_02,(void *)0x0);
            auVar65._4_12_ = auVar64._4_12_;
            auVar65._0_4_ = *(undefined4 *)(iStackY_8e0 + 0x48);
            auVar66._12_4_ = auVar64._12_4_;
            auVar66._0_8_ = auVar65._0_8_;
            auVar66._8_4_ = *(undefined4 *)(iStackY_8e0 + 0x4c);
            uVar100 = FloatVectorMult(auVar66._8_8_,auVar66._0_8_,2,0x20);
            pUStackY_8f0 = *(UIImage **)(iStackY_8e0 + 0x40);
            uVar93 = FloatVectorMult(auVar66._0_8_,
                                     CONCAT44(extraout_s5,*(undefined4 *)(iStackY_8e0 + 0x50)),2,
                                     0x20);
            uStackY_7c8 = 0;
            uVar100 = FPToFixed(uVar100,0,0,3,0x20);
            pvStackY_7cc = (void *)0x0;
            uVar93 = FPToFixed(uVar93,0,0,3,0x20);
            iStackY_6b0 = 0x19;
            auVar67._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar100,0,0,0,0x20);
            auVar67._8_8_ = FixedToFP(uVar93,0,0,0,0x20);
            UnityEngine.Vector2::_ctor
                      (auVar67._0_8_,(float)auVar67._8_8_,(float)((ulonglong)auVar67._8_8_ >> 0x20),
                       &pvStackY_7cc);
            UVar56 = auVar67._0_8_;
            pUVar49 = pUStackY_8f0;
            if (pUStackY_8f0 == (UIImage *)0x0) {
              iStackY_6b0 = 0x1a;
              auVar76._0_4_ = func_0x00e899f0();
              auVar76._4_12_ = extraout_var_37;
              UVar56 = auVar76._0_8_;
              pUVar49 = extraout_r3_00;
            }
            iStackY_6b0 = 0x1b;
            UIImage::SetSize(pUVar49,UVar56,pvStackY_7cc);
            pUStackY_8f0 = *(UIImage **)(iStackY_8e0 + 0x40);
            iStackY_6b0 = 0x1c;
            UnityEngine.Color::get_white(auStackY_7dc,(void *)0x0);
            iStackY_6b0 = 0x1d;
            UnityEngine.Color::get_white(auStackY_7ec,(void *)0x0);
            unaff_d13 = (ulonglong)uVar32 << 0x20;
            iStackY_6b0 = 0x1e;
            UnityEngine.Color::get_white(&UStackY_82c.m_ClipRect.m_Height,(void *)0x0);
            iStackY_6b0 = 0x1f;
            UVar68 = UnityEngine.Color::get_white(&UStackY_82c.m_Visible,(void *)0x0);
            auVar69._4_12_ = UVar68._4_12_;
            auVar69._0_4_ = UStackY_82c.m_ClipRect.m_Width;
            auVar70._0_8_ = auVar69._0_8_;
            uVar100 = FloatVectorAdd(auVar70._0_8_,0x3f8000003f800000,2);
            auVar70._12_4_ = UVar68.a;
            auVar70._8_4_ = *(undefined4 *)(iStackY_8e0 + 0x48);
            __this_22._8_8_ = auVar70._8_8_;
            __this_22._0_8_ = FloatVectorSub(uVar100,__this_22._8_8_,2,0x20);
            iStackY_6b0 = 0x20;
            uStackY_93c = 0;
            pbStackY_940 = (byte *)__this_22._0_8_;
            UStackY_82c.m_Rect.m_XMin = (float)pvVar24;
            UStackY_82c.m_Rect.m_YMin = (float)pvVar84;
            UStackY_82c.m_Rect.m_Width = (float)pvVar92;
            UStackY_82c.m_Rect.m_Height = (float)pbVar91;
            UnityEngine.Color::_ctor
                      ((UnityEngine_Color)__this_22,(float)extraout_d2_05,
                       (float)((ulonglong)extraout_d2_05 >> 0x20),(float)extraout_d3_05,
                       (float)((ulonglong)extraout_d3_05 >> 0x20),&UStackY_82c.m_Rect);
            pUVar49 = pUStackY_8f0;
            if (pUStackY_8f0 == (UIImage *)0x0) {
              iStackY_6b0 = 0x21;
              pUVar49 = (UIImage *)func_0x00e899f0();
              __this_22.m_YMin = (float)extraout_var_40._0_4_;
              __this_22.m_Width = (float)extraout_var_40._4_4_;
              __this_22.m_Height = (float)extraout_var_40._8_4_;
              __this_22.m_XMin = extraout_s0_01;
            }
            pbVar43 = (byte *)UStackY_82c.m_Rect.m_Height;
            iStackY_6b0 = 0x22;
            pbStackY_940 = (byte *)UStackY_82c.m_Rect.m_Height;
            uStackY_93c = 0;
            UIImage::SetColor(pUVar49,(UnityEngine_Color)__this_22,(void *)UStackY_82c.m_Rect.m_XMin
                             );
          }
        }
      }
      else {
        if (pUVar20 == (UIControl *)0x0) {
          iStackY_6b0 = 0x23;
          pUVar20 = (UIControl *)func_0x00e899f0();
          auVar5._12_4_ = 0;
          auVar5._0_12_ = extraout_var_29;
          __this_22 = (UnityEngine_Rect)(auVar5 << 0x20);
        }
        iStackY_6b0 = 0x24;
        UIControl::set_Enable(pUVar20,false,(void *)0x0);
        pPVar37 = *(Player **)(iStackY_8e8 + 0xc);
        if (pPVar37 == (Player *)0x0) {
          iStackY_6b0 = 0x25;
          pPVar37 = (Player *)func_0x00e899f0();
          auVar6._12_4_ = 0;
          auVar6._0_12_ = extraout_var_30;
          __this_22 = (UnityEngine_Rect)(auVar6 << 0x20);
        }
        iStackY_6b0 = 0x26;
        pUVar49 = (UIImage *)Player::GetPowerTimer(pPVar37,*(int *)(iStackY_8e0 + 0x54),(void *)0x0)
        ;
        if (pUVar49 == (UIImage *)0x0) {
          iStackY_6b0 = 0x27;
          func_0x00e899f0();
          auVar7._12_4_ = 0;
          auVar7._0_12_ = extraout_var_31;
          __this_22 = (UnityEngine_Rect)(auVar7 << 0x20);
          pUVar49 = extraout_r1_01;
        }
        iStackY_6b0 = 0x28;
        pUStackY_8f0 = pUVar49;
        bVar17 = Timer::Ready((Timer *)pUVar49,(void *)0x0);
        if (bVar17) {
          uVar100 = CONCAT44(iStackY_8e0,*(int *)(iStackY_8e8 + 0xc));
          if (*(int *)(iStackY_8e8 + 0xc) == 0) {
            iStackY_6b0 = 0x3e;
            uVar100 = func_0x00e899f0();
            auVar8._12_4_ = 0;
            auVar8._0_12_ = extraout_var_32;
            __this_22 = (UnityEngine_Rect)(auVar8 << 0x20);
          }
          iStackY_6b0 = 0x3f;
          pTVar38 = Player::GetPowerCDTimer
                              ((Player *)uVar100,*(int *)((int)((ulonglong)uVar100 >> 0x20) + 0x54),
                               (void *)0x0);
          if (pTVar38 == (Timer *)0x0) {
            iStackY_6b0 = 0x40;
            func_0x00e899f0();
            auVar9._12_4_ = 0;
            auVar9._0_12_ = extraout_var_33;
            __this_22 = (UnityEngine_Rect)(auVar9 << 0x20);
            pTVar38 = extraout_r1_03;
          }
          iStackY_6b0 = 0x41;
          pTStackY_8f4 = pTVar38;
          bVar17 = Timer::Ready(pTVar38,(void *)0x0);
          if (!bVar17) {
            pUVar20 = *(UIControl **)(iStackY_8e0 + 0x40);
            if (pUVar20 == (UIControl *)0x0) {
              iStackY_6b0 = 0x42;
              pUVar20 = (UIControl *)func_0x00e899f0();
            }
            iStackY_6b0 = 0x43;
            UIControl::set_Visible(pUVar20,true,(void *)0x0);
            pvVar41 = *(void **)(iStackY_8e0 + 0x40);
            if (pvVar41 == (void *)0x0) {
              iStackY_6b0 = 0x44;
              func_0x00e899f0();
              pvVar41 = extraout_r1_06;
            }
            iStackY_6b0 = 0x45;
            UVar57 = UIImage::get_Rect((UIImage *)(auStackY_89c + 0x10),pvVar41);
            pvStackY_72c = (void *)auStackY_89c._16_4_;
            pvStackY_728 = pvStackY_888;
            pvStackY_724 = pvStackY_884;
            pbStackY_720 = pbStackY_880;
            iStackY_6b0 = 0x46;
            UnityEngine.Rect::get_height(UVar57,&pvStackY_72c);
            iStackY_6b0 = 0x47;
            uStackY_8f8 = extraout_r0_22;
            Timer::GetTimeSpan(pTStackY_8f4,(void *)0x0);
            iStackY_6b0 = 0x48;
            uStackY_8fc = extraout_r0_23;
            Timer::GetTimeSpan((Timer *)pUStackY_8f0,(void *)0x0);
            iStackY_6b0 = 0x49;
            uStackY_900 = extraout_r0_24;
            Timer::GetInterval(pTStackY_8f4,(void *)0x0);
            iStackY_6b0 = 0x4a;
            pTStackY_8f4 = (Timer *)extraout_r0_25;
            Timer::GetInterval((Timer *)pUStackY_8f0,(void *)0x0);
            uVar93 = FloatVectorSub(CONCAT44(uStackY_8fc,uStackY_8fc),
                                    CONCAT44(uStackY_900,uStackY_900),2,0x20);
            pUVar49 = *(UIImage **)(iStackY_8e0 + 0x40);
            uVar100 = FloatVectorSub(CONCAT44(pTStackY_8f4,pTStackY_8f4),
                                     CONCAT44(extraout_r0_26,extraout_r0_26),2,0x20);
            uVar93 = FloatVectorMult(CONCAT44(uStackY_8f8,uStackY_8f8),uVar93,2,0x20);
            unaff_d13 = CONCAT44(uVar32,(float)uVar93 / (float)uVar100);
            if (pUVar49 == (UIImage *)0x0) {
              iStackY_6b0 = 0x4b;
              func_0x00e899f0();
              pUVar49 = extraout_r1_09;
            }
            iStackY_6b0 = 0x4c;
            pUStackY_8f0 = pUVar49;
            UVar57 = UIImage::get_Rect((UIImage *)auStackY_89c,pUVar49);
            pvStackY_73c = (void *)auStackY_89c._0_4_;
            pvStackY_738 = (void *)auStackY_89c._4_4_;
            pvStackY_734 = (void *)auStackY_89c._8_4_;
            pbStackY_730 = (byte *)auStackY_89c._12_4_;
            iStackY_6b0 = 0x4d;
            UnityEngine.Rect::get_x(UVar57,&pvStackY_73c);
            pvVar41 = *(void **)(iStackY_8e0 + 0x40);
            pTStackY_8f4 = extraout_r0_27;
            if (pvVar41 == (void *)0x0) {
              iStackY_6b0 = 0x4e;
              func_0x00e899f0();
              pvVar41 = extraout_r1_10;
            }
            iStackY_6b0 = 0x4f;
            UVar57 = UIImage::get_Rect((UIImage *)(auStackY_8bc + 0x10),pvVar41);
            pvStackY_74c = (void *)auStackY_8bc._16_4_;
            pvStackY_748 = pvStackY_8a8;
            pvStackY_744 = pvStackY_8a4;
            pbStackY_740 = pbStackY_8a0;
            iStackY_6b0 = 0x50;
            UnityEngine.Rect::get_y(UVar57,&pvStackY_74c);
            pvVar41 = *(void **)(iStackY_8e0 + 0x40);
            if (pvVar41 == (void *)0x0) {
              iStackY_6b0 = 0x51;
              func_0x00e899f0();
              pvVar41 = extraout_r1_11;
            }
            iStackY_6b0 = 0x52;
            UVar57 = UIImage::get_Rect((UIImage *)auStackY_8bc,pvVar41);
            lStackY_75c = auStackY_8bc._0_8_;
            uStackY_754 = auStackY_8bc._8_8_;
            iStackY_6b0 = 0x53;
            UnityEngine.Rect::get_width(UVar57,&lStackY_75c);
            __this_22._8_8_ = extraout_var_23._4_8_;
            uVar79 = FPToFixed(unaff_d13,0,0,3,0x20);
            __this_22._0_8_ = FixedToFP((uVar79 << 0x20) + (uVar79 & 0xffffffff),0,0,0,0x20);
            iStackY_6b0 = 0x54;
            uStackY_93c = 0;
            pbStackY_940 = (byte *)__this_22._0_8_;
            pvStackY_8cc = pvVar24;
            pvStackY_8c8 = pvVar84;
            pvStackY_8c4 = pvVar92;
            pbStackY_8c0 = pbVar91;
            UnityEngine.Rect::_ctor
                      (__this_22,(float)extraout_d2_06,(float)((ulonglong)extraout_d2_06 >> 0x20),
                       (float)extraout_d3_06,(float)((ulonglong)extraout_d3_06 >> 0x20),
                       &pvStackY_8cc);
            iStackY_6b0 = 0x55;
            pbStackY_940 = pbStackY_8c0;
            uStackY_93c = 0;
            UIControlVisible::SetClip((UIControlVisible *)pUStackY_8f0,__this_22,pvStackY_8cc);
          }
          *(undefined1 *)(iStackY_8e0 + 0x44) = 1;
          *(undefined4 *)(iStackY_8e0 + 0x48) = 0x3f800000;
        }
        else {
          pvVar41 = *(void **)(iStackY_8e0 + 0x40);
          if (pvVar41 == (void *)0x0) {
            iStackY_6b0 = 0x29;
            func_0x00e899f0();
            pvVar41 = extraout_r1_02;
          }
          iStackY_6b0 = 0x2a;
          UVar57 = UIImage::get_Rect(&UStackY_82c,pvVar41);
          pvStackY_6dc = UStackY_82c.klass;
          pvStackY_6d8 = UStackY_82c.monitor;
          pvStackY_6d4 = UStackY_82c.m_Parent;
          pbStackY_6d0 = (byte *)UStackY_82c.m_Id;
          iStackY_6b0 = 0x2b;
          UnityEngine.Rect::get_height(UVar57,&pvStackY_6dc);
          iStackY_6b0 = 0x2c;
          pTStackY_8f4 = (Timer *)extraout_r0_28;
          Timer::GetTimeSpan((Timer *)pUStackY_8f0,(void *)0x0);
          iStackY_6b0 = 0x2d;
          uStackY_8f8 = extraout_r0_29;
          Timer::GetInterval((Timer *)pUStackY_8f0,(void *)0x0);
          pUVar20 = *(UIControl **)(iStackY_8e0 + 0x40);
          uVar100 = FloatVectorMult(CONCAT44(pTStackY_8f4,pTStackY_8f4),
                                    CONCAT44(uStackY_8f8,uStackY_8f8),2,0x20);
          unaff_d13 = CONCAT44(uVar32,(float)uVar100 / extraout_r0_30);
          if (pUVar20 == (UIControl *)0x0) {
            iStackY_6b0 = 0x2e;
            pUVar20 = (UIControl *)func_0x00e899f0();
          }
          iStackY_6b0 = 0x2f;
          UIControl::set_Visible(pUVar20,true,(void *)0x0);
          pUVar49 = *(UIImage **)(iStackY_8e0 + 0x40);
          if (pUVar49 == (UIImage *)0x0) {
            iStackY_6b0 = 0x30;
            func_0x00e899f0();
            pUVar49 = extraout_r1_04;
          }
          iStackY_6b0 = 0x31;
          pUStackY_8f0 = pUVar49;
          UVar57 = UIImage::get_Rect((UIImage *)(auStackY_84c + 0x10),pUVar49);
          pvStackY_6ec = (void *)auStackY_84c._16_4_;
          pvStackY_6e8 = pvStackY_838;
          pvStackY_6e4 = pvStackY_834;
          pbStackY_6e0 = pbStackY_830;
          iStackY_6b0 = 0x32;
          UnityEngine.Rect::get_x(UVar57,&pvStackY_6ec);
          pvVar41 = *(void **)(iStackY_8e0 + 0x40);
          pTStackY_8f4 = extraout_r0_31;
          if (pvVar41 == (void *)0x0) {
            iStackY_6b0 = 0x33;
            func_0x00e899f0();
            pvVar41 = extraout_r1_05;
          }
          iStackY_6b0 = 0x34;
          UVar57 = UIImage::get_Rect((UIImage *)auStackY_84c,pvVar41);
          pvStackY_6fc = (void *)auStackY_84c._0_4_;
          pvStackY_6f8 = (void *)auStackY_84c._4_4_;
          pvStackY_6f4 = (void *)auStackY_84c._8_4_;
          pbStackY_6f0 = (byte *)auStackY_84c._12_4_;
          iStackY_6b0 = 0x35;
          UnityEngine.Rect::get_y(UVar57,&pvStackY_6fc);
          pvVar41 = *(void **)(iStackY_8e0 + 0x40);
          if (pvVar41 == (void *)0x0) {
            iStackY_6b0 = 0x36;
            func_0x00e899f0();
            pvVar41 = extraout_r1_07;
          }
          iStackY_6b0 = 0x37;
          UVar57 = UIImage::get_Rect((UIImage *)(auStackY_86c + 0x10),pvVar41);
          pvStackY_70c = (void *)auStackY_86c._16_4_;
          pvStackY_708 = pvStackY_858;
          pvStackY_704 = pvStackY_854;
          pbStackY_700 = pbStackY_850;
          iStackY_6b0 = 0x38;
          UnityEngine.Rect::get_width(UVar57,&pvStackY_70c);
          pvVar41 = *(void **)(iStackY_8e0 + 0x40);
          if (pvVar41 == (void *)0x0) {
            iStackY_6b0 = 0x39;
            func_0x00e899f0();
            pvVar41 = extraout_r1_08;
          }
          iStackY_6b0 = 0x3a;
          UVar57 = UIImage::get_Rect((UIImage *)auStackY_86c,pvVar41);
          lStackY_71c = auStackY_86c._0_8_;
          uStackY_714 = auStackY_86c._8_8_;
          iStackY_6b0 = 0x3b;
          UnityEngine.Rect::get_height(UVar57,&lStackY_71c);
          __this_22._8_8_ = extraout_var_24._4_8_;
          uVar79 = FPToFixed(unaff_d13,0,0,3,0x20);
          uVar100 = FixedToFP((uVar79 << 0x20) + (uVar79 & 0xffffffff),0,0,0,0x20);
          iStackY_6b0 = 0x3c;
          __this_22._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_32,extraout_r0_32),uVar100,2,0x20);
          uStackY_93c = 0;
          pbStackY_940 = (byte *)__this_22._0_8_;
          pvStackY_87c = pvVar24;
          pvStackY_878 = pvVar84;
          pvStackY_874 = pvVar92;
          pbStackY_870 = pbVar91;
          UnityEngine.Rect::_ctor
                    (__this_22,(float)extraout_d2_07,(float)((ulonglong)extraout_d2_07 >> 0x20),
                     (float)extraout_d3_07,(float)((ulonglong)extraout_d3_07 >> 0x20),&pvStackY_87c)
          ;
          iStackY_6b0 = 0x3d;
          pbStackY_940 = pbStackY_870;
          uStackY_93c = 0;
          UIControlVisible::SetClip((UIControlVisible *)pUStackY_8f0,__this_22,pvStackY_87c);
        }
      }
    }
    ppvVar30 = (void **)0x0;
    fVar55 = 1.4013e-45;
    uVar53 = 0;
    iVar18 = -1;
    uStackY_8dc = (undefined4)uStackY_6cc;
    uStackY_8d8 = uStackY_6cc._4_4_;
    uStackY_8d4 = (undefined4)uStackY_6c4;
    uStackY_8d0 = uStackY_6c4._4_4_;
    iStackY_6b0 = 0xffffffff;
    iVar22 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed70);
    if (iVar22 != 0) {
      iStackY_6b0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_6bc,0,*(undefined4 *)PTR_DAT_0127c314);
      iStackY_6b0 = 0xffffffff;
      (*(code *)*puStackY_6b8)(uStackY_6bc);
      goto LAB_0021e49a;
    }
  }
  iStackY_6b0 = iVar18;
  func_0x00e899f0();
  iStackY_6b0 = 0xffffffff;
  func_0x001c50f0(ppvVar30);
  iStackY_6b0 = 0xffffffff;
  puVar39 = (undefined4 *)__Unwind_SjLj_Resume();
  uVar80 = CONCAT44(extraout_s7,extraout_s6);
  uVar79 = CONCAT44(extraout_s5_00,extraout_s4);
  auVar78._4_12_ = extraout_var_41;
  auVar78._0_4_ = extraout_s0_02;
  piVar34 = extraout_s12;
  uVar19 = extraout_s13;
  if (!(bool)uVar54 || (bool)uVar53) {
    uVar32 = extraout_r2 >> 3;
    if (*(Player **)(uVar32 + 0xc) != (Player *)0x0) {
      uVar40 = Player::get_Hp(*(Player **)(uVar32 + 0xc),(void *)0x0);
      if (0x7fffffff < uVar40) {
        if (*(Player **)(uVar32 + 0xc) == (Player *)0x0) goto LAB_0021e534;
        Player::set_Hp(*(Player **)(uVar32 + 0xc),0,(void *)0x0);
      }
      pUVar44 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if ((*(Player **)(uVar32 + 0xc) != (Player *)0x0) &&
         (iVar18 = Player::get_Hp(*(Player **)(uVar32 + 0xc),(void *)0x0),
         pUVar44 != (UserStateUI *)0x0)) {
        pUVar44->mHp = iVar18;
        return;
      }
    }
LAB_0021e534:
    puVar39 = (undefined4 *)func_0x00e899f0();
    auVar77._4_12_ = extraout_var_42;
    auVar77._0_4_ = pbVar43;
    uVar79 = CONCAT44(extraout_r2_00,extraout_r2_00);
    uVar80 = CONCAT44(extraout_r3_01,extraout_r3_01);
    auVar78._0_8_ = auVar77._0_8_;
    if (extraout_r2_00 == (float)pbVar43) {
      uVar82 = FloatVectorSub(uVar80,CONCAT44(extraout_s13_00,aiStackY_624),2,0x20);
      uVar81 = FloatVectorAdd(uVar80,CONCAT44(extraout_s13_00,aiStackY_624),2);
      auVar78._12_4_ = fVar55;
      auVar78._8_4_ = fVar55;
      uVar80 = uVar82;
      uVar82 = uVar79;
      goto LAB_0021e622;
    }
    auVar78._12_4_ = fVar55;
    auVar78._8_4_ = fVar55;
    piVar34 = aiStackY_624;
    uVar19 = extraout_s13_00;
    if (extraout_r3_01 == fVar55) {
      uVar82 = FloatVectorSub(uVar79,CONCAT44(extraout_s13_00,aiStackY_624),2,0x20);
      uVar79 = FloatVectorAdd(uVar79,CONCAT44(extraout_s13_00,aiStackY_624),2);
      uVar81 = uVar80;
      goto LAB_0021e622;
    }
  }
  uVar100 = FloatVectorSub(uVar79,auVar78._0_8_,2,0x20);
  uVar93 = FloatVectorSub(uVar80,auVar78._8_8_,2,0x20);
  uVar95 = FloatVectorAdd(uVar80,uVar80,2);
  uVar94 = CONCAT44((int)((ulonglong)uVar100 >> 0x20),(float)uVar93 / (float)uVar100);
  uVar100 = FloatVectorMult(uVar79,uVar94,2,0x20);
  uVar93 = FloatVectorMult(uVar94,uVar94,2,0x20);
  uVar95 = FloatVectorMult(uVar95,uVar94,2,0x20);
  uVar96 = FloatVectorSub(uVar80,uVar100,2,0x20);
  uVar100 = FloatVectorSub(uVar96,uVar80,2,0x20);
  uVar97 = FloatVectorAdd(uVar96,uVar96,2);
  uVar93 = FloatVectorAdd(uVar93,0x3f8000003f800000,2);
  uVar99 = FloatVectorMult(uVar79,uVar79,2,0x20);
  uVar98 = FloatVectorMult(CONCAT44(uVar19,piVar34),CONCAT44(uVar19,piVar34),2,0x20);
  uVar100 = FloatVectorMult(uVar100,uVar100,2,0x20);
  uVar97 = FloatVectorMult(uVar94,uVar97,2,0x20);
  uVar100 = FloatVectorAdd(uVar99,uVar100,2);
  uVar95 = FloatVectorSub(uVar97,uVar95,2,0x20);
  uVar99 = FloatVectorAdd(uVar79,uVar79,2);
  uVar97 = FloatVectorMult(uVar93,0xc0800000c0800000,2,0x20);
  uVar100 = FloatVectorSub(uVar100,uVar98,2,0x20);
  uVar95 = FloatVectorSub(uVar95,uVar99,2,0x20);
  uVar100 = FloatVectorMult(uVar97,uVar100,2,0x20);
  uVar97 = FloatVectorMult(uVar95,uVar95,2,0x20);
  uVar100 = FloatVectorAdd(uVar97,uVar100,2);
  uVar97 = FloatVectorNeg(uVar95,2,2);
  uVar100 = CONCAT44((int)((ulonglong)uVar100 >> 0x20),SQRT((float)uVar100));
  uVar95 = FloatVectorSub(uVar100,uVar95,2,0x20);
  uVar100 = FloatVectorSub(uVar97,uVar100,2,0x20);
  uVar79 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar100 >> 0x20),(float)uVar100 / (float)uVar93
                                   ),0x3f0000003f000000,2,0x20);
  uVar82 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar95 >> 0x20),(float)uVar95 / (float)uVar93),
                           0x3f0000003f000000,2,0x20);
  uVar93 = FloatVectorMult(uVar94,uVar79,2,0x20);
  uVar100 = FloatVectorMult(uVar94,uVar82,2,0x20);
  uVar81 = FloatVectorAdd(uVar96,uVar93,2);
  uVar80 = FloatVectorAdd(uVar96,uVar100,2);
LAB_0021e622:
  uVar100 = FloatVectorSub(uVar82,auVar78._0_8_,2,0x20);
  uVar93 = FloatVectorSub(uVar80,auVar78._8_8_,2,0x20);
  uVar94 = FloatVectorSub(uVar79,auVar78._0_8_,2,0x20);
  uVar95 = FloatVectorSub(uVar81,auVar78._8_8_,2,0x20);
  uVar100 = FloatVectorMult(uVar100,uVar100,2,0x20);
  uVar93 = FloatVectorMult(uVar93,uVar93,2,0x20);
  uVar94 = FloatVectorMult(uVar94,uVar94,2,0x20);
  uVar95 = FloatVectorMult(uVar95,uVar95,2,0x20);
  uVar100 = FloatVectorAdd(uVar93,uVar100,2);
  uVar93 = FloatVectorAdd(uVar95,uVar94,2);
  if ((float)uVar100 < (float)uVar93) {
    uVar79 = uVar82 & 0xffffffff;
    uVar81 = uVar80 & 0xffffffff;
  }
  *puVar39 = (int)uVar79;
  puVar39[1] = (int)uVar81;
  return;
}
