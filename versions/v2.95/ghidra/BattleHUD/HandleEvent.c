// BattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BattleHUD__HandleEvent (BattleHUD_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x218004

/* WARNING: Instruction at (ram,0x0021e5b8) overlaps instruction at (ram,0x0021e5b6)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::HandleEvent
               (BattleHUD *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined1 *method_00;
  byte bVar1;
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
  int iVar20;
  AudioManager *__this_00;
  InputController *pIVar21;
  UIControl *pUVar22;
  UnityEngine_GUILayoutEntry *pUVar23;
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
  UIPanelX *__this_01;
  UserState *__this_02;
  undefined4 extraout_r0_16;
  void **extraout_r0_17;
  undefined4 extraout_r0_18;
  undefined4 extraout_r0_19;
  undefined2 *puVar35;
  int *piVar36;
  InputInfo *pIVar37;
  float extraout_r0_20;
  Player *pPVar38;
  float extraout_r0_21;
  UIControlVisible *__this_03;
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
  MessageBoxUI *pMVar42;
  void *method_01;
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
  UIImage *pUVar49;
  PlayerState *pPVar50;
  UIImage *pUVar51;
  void **method_02;
  undefined *puVar52;
  longlong *plVar53;
  UnityEngine_Transform *pUVar54;
  UISliderItem *__this_04;
  UIProps_UIPropsIcon *unaff_r11;
  int extraout_r12;
  undefined1 uVar55;
  undefined1 uVar56;
  float extraout_s0;
  float fVar57;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  UnityEngine_Rect UVar59;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_00 [12];
  undefined1 auVar60 [16];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_02 [12];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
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
  undefined1 auVar63 [16];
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
  undefined1 auVar64 [16];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_21 [12];
  undefined1 auVar65 [16];
  undefined1 extraout_var_22 [12];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  UnityEngine_Vector2 UVar58;
  UnityEngine_Color UVar70;
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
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
  undefined1 auVar77 [16];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 auVar78 [16];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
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
  ulonglong uVar81;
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
  ulonglong uVar82;
  ulonglong uVar83;
  ulonglong uVar84;
  int *extraout_s12;
  undefined4 extraout_s13;
  undefined4 extraout_s13_00;
  UnityEngine_GameObject *pUVar85;
  void *pvVar86;
  float fVar87;
  Anim *pAVar88;
  longlong *plVar89;
  UnityEngine_Transform *pUVar90;
  float fVar91;
  Frame *pFVar92;
  byte *pbVar93;
  void *pvVar94;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  longlong unaff_d13;
  undefined8 uVar95;
  undefined8 uVar96;
  undefined8 uVar97;
  undefined8 uVar98;
  undefined8 uVar99;
  undefined8 uVar100;
  undefined8 uVar101;
  undefined8 uVar102;
  UnityEngine_Rect rct;
  byte *pbStackY_960;
  undefined4 uStackY_95c;
  undefined4 uStackY_920;
  undefined4 uStackY_91c;
  undefined4 uStackY_918;
  Timer *pTStackY_914;
  UIImage *pUStackY_910;
  undefined4 *puStackY_90c;
  int iStackY_908;
  undefined4 *puStackY_904;
  int iStackY_900;
  undefined4 uStackY_8fc;
  undefined4 uStackY_8f8;
  undefined4 uStackY_8f4;
  undefined4 uStackY_8f0;
  void *pvStackY_8ec;
  void *pvStackY_8e8;
  void *pvStackY_8e4;
  byte *pbStackY_8e0;
  undefined1 auStackY_8dc [20];
  void *pvStackY_8c8;
  void *pvStackY_8c4;
  byte *pbStackY_8c0;
  undefined1 auStackY_8bc [20];
  void *pvStackY_8a8;
  void *pvStackY_8a4;
  byte *pbStackY_8a0;
  void *pvStackY_89c;
  void *pvStackY_898;
  void *pvStackY_894;
  byte *pbStackY_890;
  undefined1 auStackY_88c [20];
  void *pvStackY_878;
  void *pvStackY_874;
  byte *pbStackY_870;
  undefined1 auStackY_86c [20];
  void *pvStackY_858;
  void *pvStackY_854;
  byte *pbStackY_850;
  UIImage UStackY_84c;
  undefined1 auStackY_80c [16];
  undefined1 auStackY_7fc [16];
  void *pvStackY_7ec;
  undefined4 uStackY_7e8;
  void *pvStackY_7e4;
  void *pvStackY_7e0;
  void *pvStackY_7dc;
  byte *pbStackY_7d8;
  undefined1 auStackY_7d4 [12];
  byte *pbStackY_7c8;
  undefined1 auStackY_7c4 [16];
  undefined1 auStackY_7b4 [16];
  undefined1 auStackY_7a4 [16];
  void *pvStackY_794;
  undefined4 uStackY_790;
  byte abStackY_78c [16];
  longlong lStackY_77c;
  undefined8 uStackY_774;
  void *pvStackY_76c;
  void *pvStackY_768;
  void *pvStackY_764;
  byte *pbStackY_760;
  void *pvStackY_75c;
  void *pvStackY_758;
  void *pvStackY_754;
  byte *pbStackY_750;
  void *pvStackY_74c;
  void *pvStackY_748;
  void *pvStackY_744;
  byte *pbStackY_740;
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
  void *pvStackY_6fc;
  void *pvStackY_6f8;
  void *pvStackY_6f4;
  byte *pbStackY_6f0;
  undefined8 uStackY_6ec;
  undefined8 uStackY_6e4;
  undefined4 uStackY_6dc;
  undefined4 *puStackY_6d8;
  undefined1 auStackY_6d4 [4];
  int iStackY_6d0;
  undefined *puStackY_6bc;
  undefined *puStackY_6b8;
  int *piStackY_6b4;
  undefined *puStackY_6b0;
  undefined1 *puStackY_6ac;
  void *pvStackY_6a0;
  void *pvStackY_69c;
  Anim *pAStackY_698;
  Frame *pFStackY_694;
  undefined8 uStackY_690;
  undefined8 uStackY_688;
  int aiStackY_644 [3];
  undefined4 *puStackY_638;
  int iStackY_634;
  undefined1 *****pppppuStackY_630;
  undefined4 uStackY_62c;
  undefined2 *puStackY_628;
  PlayerState *pPStackY_624;
  undefined *puStackY_620;
  undefined1 ****ppppuStackY_61c;
  undefined4 uStackY_618;
  UIImage *pUStackY_614;
  Weapon *pWStackY_610;
  undefined *puStackY_60c;
  undefined1 ***pppuStackY_608;
  undefined4 uStackY_604;
  void *pvStack_5c8;
  void *pvStack_5c4;
  Anim *pAStack_5c0;
  Frame *pFStack_5bc;
  undefined1 auStack_5b8 [32];
  undefined1 auStack_598 [32];
  void *pvStack_578;
  void *pvStack_574;
  Anim *pAStack_570;
  Frame *pFStack_56c;
  void *pvStack_568;
  undefined4 *puStack_564;
  void *pvStack_560;
  float fStack_55c;
  float fStack_558;
  float fStack_554;
  undefined8 uStack_550;
  void **ppvStack_540;
  UIImage *pUStack_53c;
  UIProps_UIPropsIcon *pUStack_538;
  UIImage *pUStack_534;
  Weapon *pWStack_530;
  void **ppvStack_52c;
  undefined1 **ppuStack_528;
  undefined4 uStack_524;
  undefined1 auStack_4e0 [40];
  undefined1 auStack_4b8 [32];
  void *pvStack_498;
  float fStack_494;
  float fStack_490;
  float fStack_48c;
  undefined1 auStack_488 [56];
  undefined8 uStack_450;
  float fStack_448;
  undefined4 *puStack_444;
  UnityEngine_GameObject *pUStack_440;
  float fStack_43c;
  float fStack_438;
  UnityEngine_Transform *pUStack_434;
  undefined8 uStack_430;
  UnityEngine_Transform *pUStack_420;
  UIImage *pUStack_41c;
  UIProps_UIPropsIcon *pUStack_418;
  longlong *plStack_414;
  Weapon *pWStack_410;
  UIImage *pUStack_40c;
  undefined1 *puStack_408;
  undefined4 uStack_404;
  void *pvStack_3e8;
  undefined4 uStack_3e4;
  undefined1 auStack_3e0 [32];
  UnityEngine_GameObject *pUStack_3c0;
  float fStack_3bc;
  float fStack_3b8;
  UnityEngine_Transform *pUStack_3b4;
  undefined1 auStack_3b0 [32];
  undefined1 auStack_390 [32];
  undefined1 auStack_370 [24];
  UnityEngine_Vector2 UStack_358;
  longlong lStack_350;
  float fStack_348;
  UnityEngine_Transform *pUStack_344;
  longlong lStack_340;
  undefined8 uStack_338;
  longlong lStack_330;
  undefined8 uStack_328;
  longlong lStack_320;
  undefined8 uStack_318;
  UnityEngine_Transform UStack_310;
  Timer *pTStack_300;
  float fStack_2fc;
  float fStack_2f8;
  longlong *plStack_2f4;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  longlong *plStack_2d0;
  int iStack_2cc;
  UIProps_UIPropsIcon *pUStack_2c8;
  longlong *plStack_2c4;
  UIImage *pUStack_2c0;
  UIImage *pUStack_2bc;
  int ******ppppppiStack_2b8;
  undefined4 uStack_2b4;
  void *pvStack_298;
  undefined4 uStack_294;
  undefined1 auStack_290 [32];
  Timer *pTStack_270;
  float fStack_26c;
  float fStack_268;
  longlong *plStack_264;
  undefined1 auStack_260 [32];
  undefined1 auStack_240 [32];
  undefined1 auStack_220 [24];
  float fStack_208;
  longlong *plStack_204;
  longlong lStack_200;
  float fStack_1f8;
  longlong *plStack_1f4;
  longlong lStack_1f0;
  undefined8 uStack_1e8;
  longlong lStack_1e0;
  undefined8 uStack_1d8;
  longlong lStack_1d0;
  undefined8 uStack_1c8;
  longlong lStack_1c0;
  undefined8 uStack_1b8;
  int ******ppppppiStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  int iStack_154;
  UserStateUI *pUStack_150;
  int *****pppppiStack_14c;
  undefined4 uStack_148;
  int iStack_144;
  int iStack_140;
  int iStack_13c;
  char *pcStack_138;
  UIImage *pUStack_134;
  int ****ppppiStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 *puStack_124;
  int iStack_120;
  byte *pbStack_11c;
  int ***pppiStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [8];
  undefined4 *puStack_108;
  int iStack_104;
  undefined4 *puStack_100;
  undefined8 uStack_fc;
  undefined8 uStack_f4;
  undefined8 uStack_ec;
  undefined8 uStack_e4;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined1 auStack_d4 [4];
  UIImage *pUStack_d0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  int ***pppiStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  BattleHUD *pBStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e6c4 == '\0') {
    uVar19 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar19;
    uVar19 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar19;
    cRam0141e6c4 = '\x01';
  }
  puVar52 = PTR_DAT_0127e7f0;
  pMVar42 = __this->msgUI;
  if ((MessageBoxUI *)control != pMVar42) {
    return;
  }
  if (pMVar42 != (MessageBoxUI *)0x0) {
    bVar1 = pMVar42->m_eventID;
    iVar20 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar52;
    }
    if (bVar1 != *(byte *)(*(int *)(iVar20 + 0x50) + 0x19)) {
      return;
    }
    __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar52 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (__this_00 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (__this_00,(System_String *)**(undefined4 **)(*(int *)puVar52 + 0x50),(void *)0x0);
      if ((__this->player != (Player *)0x0) &&
         (pIVar21 = Player::get_inputController(__this->player,(void *)0x0),
         pIVar21 != (InputController *)0x0)) {
        InputController::set_Block(pIVar21,false,(void *)0x0);
        if (command == 10) {
          if (__this->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(&iStack_20,0xd);
            (*(code *)*puStack_1c)(iStack_20);
            LeaveRoom(__this,method_01);
            return;
          }
        }
        else {
          if (command != 9) {
            return;
          }
          if (__this->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(&iStack_20,0xd);
            (*(code *)*puStack_1c)(iStack_20);
            return;
          }
        }
      }
    }
  }
  iVar20 = func_0x00e899f0();
  uStack_24 = 0x21c12b;
  pBStack_2c = __this;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  func_0x00e97d5c(&uStack_34,0x10,iVar20);
  (*(code *)*puStack_30)(uStack_34);
  if (*(int *)(iVar20 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_34,0xd);
    (*(code *)*puStack_30)(uStack_34);
    if (*(UIControl **)(iVar20 + 0x44) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)(iVar20 + 0x44),false,(void *)0x0);
      if (*(UIControl **)(iVar20 + 0x44) != (UIControl *)0x0) {
        UIControl::set_Enable(*(UIControl **)(iVar20 + 0x44),false,(void *)0x0);
        return;
      }
    }
  }
  iVar20 = func_0x00e899f0();
  uStack_38 = 0x21c17b;
  puStack_ac = auStack_110;
  pbVar45 = &bRam0141e6c8;
  pUVar51 = (UIImage *)(uint)bRam0141e6c8;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_0125b320;
  puStack_b0 = &UNK_0021c471;
  pppiStack_b4 = &ppiStack_3c;
  ppiStack_3c = &piStack_28;
  __Unwind_SjLj_Register(auStack_d4);
  if (pUVar51 == (UIImage *)0x0) {
    pUVar51 = (UIImage *)0xffffffff;
    pUStack_d0 = (UIImage *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar19;
    pUStack_d0 = (UIImage *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3d1);
    *(undefined4 *)PTR_DAT_0127ed70 = uVar19;
    pUStack_d0 = (UIImage *)0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    pUStack_d0 = (UIImage *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800001ef);
    *(undefined4 *)PTR_DAT_0127edf4 = uVar19;
    pUStack_d0 = (UIImage *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800001f0);
    *(undefined4 *)PTR_DAT_0127ed50 = uVar19;
    pUStack_d0 = (UIImage *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800001f1);
    *(undefined4 *)PTR_DAT_0127ed30 = uVar19;
    bRam0141e6c8 = 1;
  }
  uStack_ec = 0;
  uStack_e4 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    pUStack_d0 = (UIImage *)0xffffffff;
    func_0x00e97f1c();
  }
  pUStack_d0 = (UIImage *)0xffffffff;
  bVar18 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
  if (bVar18) {
    if (*(UIControl **)(iVar20 + 0x1c) != (UIControl *)0x0) {
      pbVar45 = (byte *)0xffffffff;
      pUStack_d0 = (UIImage *)0xffffffff;
      UIControl::set_Visible(*(UIControl **)(iVar20 + 0x1c),false,(void *)0x0);
      pUVar22 = *(UIControl **)(iVar20 + 0x18);
      uVar56 = 1;
      if (pUVar22 != (UIControl *)0x0) goto LAB_0021c2e8;
      goto LAB_0021c52a;
    }
LAB_0021c520:
    uVar56 = 1;
    pUStack_d0 = (UIImage *)0xffffffff;
    func_0x00e899f0();
LAB_0021c52a:
    pUStack_d0 = (UIImage *)pbVar45;
    func_0x00e899f0();
  }
  else {
    pUVar22 = *(UIControl **)(iVar20 + 0x14);
    if (pUVar22 == (UIControl *)0x0) goto LAB_0021c520;
LAB_0021c2e8:
    pUStack_d0 = (UIImage *)0xffffffff;
    UIControl::set_Visible(pUVar22,false,(void *)0x0);
    if (*(UIControl **)(iVar20 + 0x20) == (UIControl *)0x0) goto LAB_0021c520;
    pbVar45 = (byte *)0xffffffff;
    pUStack_d0 = (UIImage *)0xffffffff;
    UIControl::set_Visible(*(UIControl **)(iVar20 + 0x20),false,(void *)0x0);
    uVar56 = 1;
    if (*(UIControl **)(iVar20 + 0x24) == (UIControl *)0x0) goto LAB_0021c52a;
    pUStack_d0 = (UIImage *)0xffffffff;
    UIControl::set_Visible(*(UIControl **)(iVar20 + 0x24),false,(void *)0x0);
    if (*(UIControl **)(iVar20 + 0x28) == (UIControl *)0x0) goto LAB_0021c520;
    pbVar45 = (byte *)0xffffffff;
    pUStack_d0 = (UIImage *)0xffffffff;
    UIControl::set_Visible(*(UIControl **)(iVar20 + 0x28),false,(void *)0x0);
    uVar56 = 1;
    if (*(UIControl **)(iVar20 + 0x2c) == (UIControl *)0x0) goto LAB_0021c52a;
    pUStack_d0 = (UIImage *)0xffffffff;
    UIControl::set_Visible(*(UIControl **)(iVar20 + 0x2c),false,(void *)0x0);
    if (*(int *)(iVar20 + 0x3c) == 0) goto LAB_0021c520;
    pbVar45 = (byte *)0xffffffff;
    pUStack_d0 = (UIImage *)0xffffffff;
    func_0x00e97d5c(&uStack_dc,0xd);
    pUStack_d0 = (UIImage *)0xffffffff;
    (*(code *)*puStack_d8)(uStack_dc);
    uVar56 = 1;
    if (*(UIControl **)(iVar20 + 0x48) == (UIControl *)0x0) goto LAB_0021c52a;
    pUStack_d0 = (UIImage *)0xffffffff;
    UIControl::set_Visible(*(UIControl **)(iVar20 + 0x48),false,(void *)0x0);
    if (*(UIControl **)(iVar20 + 0x4c) == (UIControl *)0x0) goto LAB_0021c520;
    pbVar45 = (byte *)0xffffffff;
    pUStack_d0 = (UIImage *)0xffffffff;
    UIControl::set_Visible(*(UIControl **)(iVar20 + 0x4c),false,(void *)0x0);
    uVar56 = 1;
    if (*(UIControl **)(iVar20 + 0x38) == (UIControl *)0x0) goto LAB_0021c52a;
    pUStack_d0 = (UIImage *)0xffffffff;
    UIControl::set_Visible(*(UIControl **)(iVar20 + 0x38),false,(void *)0x0);
    if (*(UIControl **)(iVar20 + 0x30) == (UIControl *)0x0) goto LAB_0021c520;
    pbVar45 = (byte *)0xffffffff;
    pUStack_d0 = (UIImage *)0xffffffff;
    UIControl::set_Visible(*(UIControl **)(iVar20 + 0x30),false,(void *)0x0);
    uVar56 = 1;
    if (*(UIControl **)(iVar20 + 0x34) == (UIControl *)0x0) goto LAB_0021c52a;
    pUStack_d0 = (UIImage *)0xffffffff;
    UIControl::set_Visible(*(UIControl **)(iVar20 + 0x34),false,(void *)0x0);
    if (*(void **)(iVar20 + 0x5c) == (void *)0x0) goto LAB_0021c520;
    pUStack_d0 = (UIImage *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_ec,*(void **)(iVar20 + 0x5c));
    puStack_100 = (undefined4 *)PTR_DAT_0127ed30;
    puStack_108 = (undefined4 *)PTR_DAT_0127ed50;
    while( true ) {
      pUStack_d0 = (UIImage *)0x6;
      uVar56 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_ec,(void *)*puStack_100);
      if (!(bool)uVar56) break;
      pUStack_d0 = (UIImage *)0x7;
      pUVar23 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_ec,(void *)*puStack_108);
      if (pUVar23 == (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_d0 = (UIImage *)0x1;
        func_0x00e899f0();
        pUVar23 = extraout_r1;
      }
      uVar102 = CONCAT44(pUVar23,pUVar23[1].minWidth);
      if (pUVar23[1].minWidth == 0.0) {
        pUStack_d0 = (UIImage *)0x2;
        uVar102 = func_0x00e899f0();
      }
      iStack_104 = (int)((ulonglong)uVar102 >> 0x20);
      pUStack_d0 = (UIImage *)0x3;
      UIControl::set_Visible((UIControl *)uVar102,false,(void *)0x0);
      pUVar22 = *(UIControl **)(iStack_104 + 0x40);
      if (pUVar22 == (UIControl *)0x0) {
        pUStack_d0 = (UIImage *)0x4;
        pUVar22 = (UIControl *)func_0x00e899f0();
      }
      pUStack_d0 = (UIImage *)0x5;
      UIControl::set_Visible(pUVar22,false,(void *)0x0);
    }
    command = 0;
    pbVar45 = (byte *)0x1;
    pUVar51 = (UIImage *)0xffffffff;
    uStack_fc = uStack_ec;
    uStack_f4 = uStack_e4;
    pUStack_d0 = (UIImage *)0xffffffff;
    iVar24 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed70);
    if (iVar24 != 0) {
      pUStack_d0 = (UIImage *)0xffffffff;
      func_0x00e97d9c(&uStack_dc,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_d0 = (UIImage *)0xffffffff;
      (*(code *)*puStack_d8)(uStack_dc);
      __Unwind_SjLj_Unregister(auStack_d4);
      return;
    }
  }
  pUStack_d0 = pUVar51;
  func_0x00e899f0();
  pUStack_d0 = (UIImage *)0xffffffff;
  func_0x001c50f0(command);
  pUStack_d0 = (UIImage *)0xffffffff;
  iVar24 = __Unwind_SjLj_Resume();
  iStack_120 = iVar20 << 10;
  uStack_114 = 0x21c54d;
  pbStack_11c = pbVar45;
  pppiStack_118 = &ppiStack_3c;
  if (cRam0141e6cc == '\x01') {
    iVar20 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar20 = func_0x00e8e7f8(0x123,(extraout_r12 + -3) - (uint)!(bool)uVar56);
    *(int *)PTR_DAT_0127ccd8 = iVar20;
    cRam0141e6cc = '\x01';
  }
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar18 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
  if (bVar18) {
    if (*(UIControl **)(iVar24 + 0x1c) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)(iVar24 + 0x1c),true,(void *)0x0);
      pUVar22 = *(UIControl **)(iVar24 + 0x18);
      if (pUVar22 == (UIControl *)0x0) {
        func_0x00e899f0();
        goto LAB_0021c5cc;
      }
      goto LAB_0021c5d2;
    }
  }
  else {
LAB_0021c5cc:
    pUVar22 = *(UIControl **)(iVar24 + 0x14);
    if (pUVar22 != (UIControl *)0x0) {
LAB_0021c5d2:
      UIControl::set_Visible(pUVar22,true,(void *)0x0);
      if (*(UIControl **)(iVar24 + 0x20) != (UIControl *)0x0) {
        UIControl::set_Visible(*(UIControl **)(iVar24 + 0x20),true,(void *)0x0);
        if (*(UIControl **)(iVar24 + 0x24) != (UIControl *)0x0) {
          UIControl::set_Visible(*(UIControl **)(iVar24 + 0x24),true,(void *)0x0);
          if (*(UIControl **)(iVar24 + 0x28) != (UIControl *)0x0) {
            UIControl::set_Visible(*(UIControl **)(iVar24 + 0x28),true,(void *)0x0);
            if (*(UIControl **)(iVar24 + 0x2c) != (UIControl *)0x0) {
              UIControl::set_Visible(*(UIControl **)(iVar24 + 0x2c),true,(void *)0x0);
              if (*(UIControl **)(iVar24 + 0x44) != (UIControl *)0x0) {
                UIControl::set_Visible(*(UIControl **)(iVar24 + 0x44),true,(void *)0x0);
                if ((*(UIControl **)(iVar24 + 0x44) != (UIControl *)0x0) &&
                   (UIControl::set_Enable(*(UIControl **)(iVar24 + 0x44),true,(void *)0x0),
                   *(int *)(iVar24 + 0x3c) != 0)) {
                  func_0x00e97d5c(&uStack_128,0xe);
                  (*(code *)*puStack_124)(uStack_128);
                  if (*(int *)(iVar24 + 0x40) != 0) {
                    func_0x00e97d5c(&uStack_128,0xe);
                    (*(code *)*puStack_124)(uStack_128);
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
  iVar20 = func_0x00e899f0();
  uStack_12c = 0x21c655;
  pcStack_138 = &cRam0141e6cc;
  pUVar46 = (UserStateUI *)&cRam0141e6d0;
  iStack_13c = iVar24;
  pUStack_134 = pUVar51;
  ppppiStack_130 = &pppiStack_118;
  if (cRam0141e6d0 == '\0') {
    uVar19 = func_0x00e8e7f8(0xd);
    pUVar51 = (UIImage *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8f1d0(0x506);
    *(undefined4 *)PTR_DAT_0127f1f0 = uVar19;
    uVar19 = func_0x00e8f1d0(0x507);
    cRam0141e6d0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1f4 = uVar19;
  }
  if (*(Player **)(iVar20 + 0xc) != (Player *)0x0) {
    iStack_140 = Player::get_Hp(*(Player **)(iVar20 + 0xc),(void *)0x0);
    pUVar51 = (UIImage *)PTR_DAT_0127c318;
    pUVar46 = (UserStateUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_140);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar25 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f1f0,pUVar46,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar25,(void *)0x0);
    if (*(Player **)(iVar20 + 0xc) != (Player *)0x0) {
      iStack_144 = Player::get_MaxHp(*(Player **)(iVar20 + 0xc),(void *)0x0);
      pvVar26 = (void *)func_0x00e91990(pUVar51->klass,&iStack_144);
      pSVar25 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f1f4,pvVar26,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar25,(void *)0x0);
      pUVar46 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (*(Player **)(iVar20 + 0xc) != (Player *)0x0) {
        pUVar51 = (UIImage *)Player::get_Hp(*(Player **)(iVar20 + 0xc),(void *)0x0);
        if ((*(Player **)(iVar20 + 0xc) != (Player *)0x0) &&
           (iVar24 = Player::get_MaxHp(*(Player **)(iVar20 + 0xc),(void *)0x0),
           pUVar46 != (UserStateUI *)0x0)) {
          UserStateUI::SetHpandMaxHp(pUVar46,(int)pUVar51,iVar24,(void *)0x0);
          return;
        }
      }
    }
  }
  iVar24 = func_0x00e899f0();
  uStack_148 = 0x21c797;
  iStack_154 = iVar20;
  pUStack_150 = pUVar46;
  pppppiStack_14c = &ppppiStack_130;
  if (*(UserState **)(iVar24 + 0x10) != (UserState *)0x0) {
    pvVar26 = UserState::GetBattleWeapons(*(UserState **)(iVar24 + 0x10),(void *)0x0);
    if ((*(Player **)(iVar24 + 0xc) != (Player *)0x0) &&
       (pWVar27 = Player::GetWeapon(*(Player **)(iVar24 + 0xc),(void *)0x0), pvVar26 != (void *)0x0)
       ) {
      func_0x00e97d5c(&uStack_15c,0x1c,pvVar26);
      iVar20 = (*(code *)*puStack_158)(uStack_15c,pWVar27);
      pUVar46 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar46 != (UserStateUI *)0x0) {
        UserStateUI::SetWeaponList(pUVar46,pvVar26,(void *)0x0);
        pUVar46 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar46 != (UserStateUI *)0x0) {
          UserStateUI::SetWeaponIndex(pUVar46,iVar20,(void *)0x0);
          return;
        }
      }
    }
  }
  iVar20 = func_0x00e899f0();
  uStack_160 = 0x21c7fd;
  ppppppiStack_164 = &pppppiStack_14c;
  if (cRam0141e6d4 == '\0') {
    uVar19 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar19;
    cRam0141e6d4 = '\x01';
  }
  pTVar39 = (Timer *)0x0;
  fVar57 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fVar87 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  plVar89 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  plVar44 = &lStack_1e0;
  lStack_1d0 = (ulonglong)(uint)fVar57 << 0x20;
  uStack_1c8 = CONCAT44(plVar89,fVar87);
  lStack_1f0 = (ulonglong)(uint)fVar57 << 0x20;
  uStack_1e8 = CONCAT44(plVar89,fVar87);
  lStack_200 = (ulonglong)(uint)fVar57 << 0x20;
  plStack_1f4 = plVar89;
  fStack_1f8 = fVar87;
  auStack_220._16_8_ = (ulonglong)(uint)fVar57 << 0x20;
  plStack_204 = plVar89;
  fStack_208 = fVar87;
  lStack_1c0 = (ulonglong)(uint)fVar57 << 0x20;
  uStack_1b8 = CONCAT44(plVar89,fVar87);
  lStack_1e0 = (ulonglong)(uint)fVar57 << 0x20;
  uStack_1d8 = CONCAT44(plVar89,fVar87);
  pRVar28 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar28 != (Res2DManager *)0x0) {
    pUVar51 = pRVar28->vUI;
  }
  pUVar47 = (UIImage *)&cRam0141e6d4;
  plVar53 = &lStack_1c0;
  uVar102 = unaff_d11;
  if (pRVar28 != (Res2DManager *)0x0 && pUVar51 != (UIImage *)0x0) {
    if (pUVar51->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(Player **)(iVar20 + 0xc) != (Player *)0x0) {
      pUVar47 = *(UIImage **)(iVar20 + 0x48);
      pUVar51 = (UIImage *)(pUVar51->m_Rect).m_XMin;
      pWVar27 = Player::GetWeapon(*(Player **)(iVar20 + 0xc),(void *)0x0);
      if (pWVar27 != (Weapon *)0x0) {
        unaff_r11 = (UIProps_UIPropsIcon *)0x0;
        iVar24 = Weapon::get_AimID(pWVar27,(void *)0x0);
        if (pUVar47 != (UIImage *)0x0) {
          UIImage::SetTexture(pUVar47,(UnitUI *)pUVar51,2,iVar24,(void *)0x0);
          pUVar48 = *(UIImage **)(iVar20 + 0x48);
          pUVar47 = (UIImage *)0x0;
          if (pUVar48 != (UIImage *)0x0) {
            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
            UVar59 = UIImage::GetObjectRect((UIImage *)auStack_220,pUVar48);
            UIImage::set_Rect(pUVar48,UVar59,(void *)auStack_220._0_4_);
            puVar52 = PTR_DAT_0127ccd8;
            pUVar48 = *(UIImage **)(iVar20 + 0x48);
            iVar24 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar24 + 0xad) & 1) == 0) || (*(int *)(iVar24 + 0x60) != 0)) {
              pUVar49 = pUVar48;
            }
            else {
              func_0x00e97f1c();
              pUVar49 = *(UIImage **)(iVar20 + 0x48);
              iVar24 = *(int *)puVar52;
            }
            pUVar47 = pUVar48;
            pUVar51 = (UIImage *)puVar52;
            if (pUVar49 != (UIImage *)0x0) {
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                   *(undefined4 *)(*(int *)(iVar24 + 0x50) + 8));
              UVar59 = UIImage::get_Rect((UIImage *)(auStack_240 + 0x10),pUVar49);
              lStack_1c0 = auStack_240._16_8_;
              uStack_1b8 = auStack_240._24_8_;
              UnityEngine.Rect::get_width(UVar59,&lStack_1c0);
              unaff_r11 = extraout_r0;
              if (*(void **)(iVar20 + 0x48) != (void *)0x0) {
                uVar102 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                   *(undefined4 *)(*(int *)(*(int *)puVar52 + 0x50) + 0xc));
                UVar59 = UIImage::get_Rect((UIImage *)auStack_240,*(void **)(iVar20 + 0x48));
                lStack_1d0 = auStack_240._0_8_;
                uStack_1c8 = auStack_240._8_8_;
                UnityEngine.Rect::get_height(UVar59,&lStack_1d0);
                pUVar47 = extraout_r0_00;
                if (*(void **)(iVar20 + 0x48) != (void *)0x0) {
                  pUVar51 = (UIImage *)(auStack_260 + 0x10);
                  UVar59 = UIImage::get_Rect(pUVar51,*(void **)(iVar20 + 0x48));
                  lStack_1e0 = auStack_260._16_8_;
                  uStack_1d8 = auStack_260._24_8_;
                  UnityEngine.Rect::get_width(UVar59,plVar44);
                  plVar44 = extraout_r0_01;
                  plVar53 = (longlong *)0x0;
                  if (*(void **)(iVar20 + 0x48) != (void *)0x0) {
                    unaff_r11 = (UIProps_UIPropsIcon *)auStack_260;
                    UIImage::get_Rect((UIImage *)unaff_r11,*(void **)(iVar20 + 0x48));
                    uVar96 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),0x3f0000003f000000,2,
                                             0x20);
                    uVar97 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
                    uVar98 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                             0x3f0000003f000000,2,0x20);
                    uVar95 = FloatVectorMult(uVar102,0x3f0000003f000000,2,0x20);
                    UVar59._0_8_ = FloatVectorSub(uVar97,uVar96,2,0x20);
                    UVar59._8_8_ = FloatVectorSub(uVar95,uVar98,2,0x20);
                    lStack_1f0 = auStack_260._0_8_;
                    uStack_1e8 = auStack_260._8_8_;
                    pUVar47 = (UIImage *)UVar59._0_8_;
                    pUVar51 = (UIImage *)UVar59._8_8_;
                    __this_05.m_XMin = UnityEngine.Rect::get_height(UVar59,&lStack_1f0);
                    __this_05.m_YMin = (float)extraout_var._0_4_;
                    __this_05.m_Width = (float)extraout_var._4_4_;
                    __this_05.m_Height = (float)extraout_var._8_4_;
                    pTStack_270 = pTVar39;
                    fStack_26c = fVar57;
                    fStack_268 = fVar87;
                    plStack_264 = plVar89;
                    UnityEngine.Rect::_ctor
                              (__this_05,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),
                               (float)extraout_d3,(float)((ulonglong)extraout_d3 >> 0x20),
                               &pTStack_270);
                    plVar17 = plStack_264;
                    if (pUVar48 != (UIImage *)0x0) {
                      UIImage::set_Rect(pUVar48,__this_05,pTStack_270);
                      pUVar51 = (UIImage *)(auStack_220 + 0x10);
                      plVar44 = &lStack_200;
                      plVar53 = plVar17;
                      if (*(void **)(iVar20 + 0x48) != (void *)0x0) {
                        pUVar47 = (UIImage *)(auStack_290 + 0x10);
                        plVar53 = (longlong *)0x0;
                        UVar59 = UIImage::get_Rect(pUVar47,*(void **)(iVar20 + 0x48));
                        lStack_200 = auStack_290._16_8_;
                        _fStack_1f8 = auStack_290._24_8_;
                        UnityEngine.Rect::get_width(UVar59,plVar44);
                        *(undefined4 *)(iVar20 + 0x50) = extraout_r0_02;
                        if (*(void **)(iVar20 + 0x48) != (void *)0x0) {
                          UVar59 = UIImage::get_Rect((UIImage *)auStack_290,
                                                     *(void **)(iVar20 + 0x48));
                          auStack_220._16_8_ = auStack_290._0_8_;
                          _fStack_208 = auStack_290._8_8_;
                          UnityEngine.Rect::get_height(UVar59,pUVar51);
                          *(undefined4 *)(iVar20 + 0x54) = extraout_r0_03;
                          auVar60._0_4_ = *(undefined4 *)(iVar20 + 0x50);
                          auVar60._4_12_ = extraout_var_00;
                          uVar95 = FPToFixed(CONCAT44(extraout_r0_03,extraout_r0_03),0,0,3,0x20);
                          uVar96 = FPToFixed(auVar60._0_8_,0,0,3,0x20);
                          pUVar47 = *(UIImage **)(iVar20 + 0x48);
                          uStack_294 = 0;
                          UVar70._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar95,0,0,0,0x20);
                          pvStack_298 = (void *)0x0;
                          UVar70._8_8_ = FixedToFP(uVar96,0,0,0,0x20);
                          UnityEngine.Vector2::_ctor
                                    (UVar70._0_8_,(float)UVar70._8_8_,
                                     (float)((ulonglong)UVar70._8_8_ >> 0x20),&pvStack_298);
                          if (pUVar47 != (UIImage *)0x0) {
                            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
                            UIImage::SetSize(pUVar47,UVar70._0_8_,pvStack_298);
                            if (*(UIImage **)(iVar20 + 0x48) != (UIImage *)0x0) {
                              UIImage::SetColor(*(UIImage **)(iVar20 + 0x48),UVar70,
                                                *(void **)(*(int *)(*(int *)puVar52 + 0x50) + 0x194)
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
  pUVar48 = (UIImage *)func_0x00e899f0();
  uStack_2b4 = 0x21cb01;
  pTStack_300 = pTVar39;
  fStack_2fc = fVar57;
  fStack_2f8 = fVar87;
  plStack_2f4 = plVar89;
  uStack_2f0 = unaff_d10;
  uStack_2e8 = uVar102;
  plStack_2d0 = plVar53;
  iStack_2cc = iVar20;
  pUStack_2c8 = unaff_r11;
  plStack_2c4 = plVar44;
  pUStack_2c0 = pUVar47;
  pUStack_2bc = pUVar51;
  ppppppiStack_2b8 = (int ******)&ppppppiStack_164;
  if (cRam0141e6d8 == '\0') {
    uVar19 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar19;
    cRam0141e6d8 = '\x01';
  }
  pUVar85 = (UnityEngine_GameObject *)0x0;
  fVar57 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fVar87 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar90 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  plVar44 = &lStack_330;
  lStack_320 = (ulonglong)(uint)fVar57 << 0x20;
  uStack_318 = CONCAT44(pUVar90,fVar87);
  lStack_340 = (ulonglong)(uint)fVar57 << 0x20;
  uStack_338 = CONCAT44(pUVar90,fVar87);
  lStack_350 = (ulonglong)(uint)fVar57 << 0x20;
  pUStack_344 = pUVar90;
  fStack_348 = fVar87;
  auStack_370._16_8_ = (ulonglong)(uint)fVar57 << 0x20;
  UStack_358.y = (float)pUVar90;
  UStack_358.x = fVar87;
  UStack_310._0_8_ = (ulonglong)(uint)fVar57 << 0x20;
  UStack_310.m_UnityRuntimeReferenceData.cachedPtr = pUVar90;
  UStack_310.m_UnityRuntimeReferenceData.instanceID = (int)fVar87;
  lStack_330 = (ulonglong)(uint)fVar57 << 0x20;
  uStack_328 = CONCAT44(pUVar90,fVar87);
  pRVar28 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar28 != (Res2DManager *)0x0) {
    pUVar51 = pRVar28->vUI;
  }
  pWVar27 = (Weapon *)&cRam0141e6d8;
  pUVar54 = &UStack_310;
  if (pRVar28 != (Res2DManager *)0x0 && pUVar51 != (UIImage *)0x0) {
    if (pUVar51->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((Player *)pUVar48->m_Id != (Player *)0x0) {
      pWVar27 = (Weapon *)pUVar48[1].m_Rect.m_XMin;
      pUVar51 = (UIImage *)(pUVar51->m_Rect).m_XMin;
      pWVar29 = Player::GetWeapon((Player *)pUVar48->m_Id,(void *)0x0);
      if (pWVar29 != (Weapon *)0x0) {
        unaff_r11 = (UIProps_UIPropsIcon *)0x0;
        iVar20 = Weapon::get_AimID(pWVar29,(void *)0x0);
        if (pWVar27 != (Weapon *)0x0) {
          UIImage::SetTexture((UIImage *)pWVar27,(UnitUI *)pUVar51,2,iVar20,(void *)0x0);
          pUVar47 = (UIImage *)pUVar48[1].m_Rect.m_XMin;
          pWVar27 = (Weapon *)0x0;
          if (pUVar47 != (UIImage *)0x0) {
            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
            UVar59 = UIImage::GetObjectRect((UIImage *)auStack_370,pUVar47);
            UIImage::set_Rect(pUVar47,UVar59,(void *)auStack_370._0_4_);
            puVar52 = PTR_DAT_0127ccd8;
            pWVar29 = (Weapon *)pUVar48[1].m_Rect.m_XMin;
            iVar20 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar20 + 0xad) & 1) == 0) || (*(int *)(iVar20 + 0x60) != 0)) {
              pWVar33 = pWVar29;
            }
            else {
              func_0x00e97f1c();
              pWVar33 = (Weapon *)pUVar48[1].m_Rect.m_XMin;
              iVar20 = *(int *)puVar52;
            }
            pWVar27 = pWVar29;
            pUVar51 = (UIImage *)puVar52;
            if (pWVar33 != (Weapon *)0x0) {
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                   *(undefined4 *)(*(int *)(iVar20 + 0x50) + 8));
              UVar59 = UIImage::get_Rect((UIImage *)(auStack_390 + 0x10),pWVar33);
              UStack_310._0_8_ = auStack_390._16_8_;
              UStack_310.m_UnityRuntimeReferenceData = auStack_390._24_8_;
              UnityEngine.Rect::get_width(UVar59,&UStack_310);
              pvVar26 = (void *)pUVar48[1].m_Rect.m_XMin;
              unaff_r11 = extraout_r0_04;
              if (pvVar26 != (void *)0x0) {
                uVar102 = CONCAT44((int)((ulonglong)uVar102 >> 0x20),
                                   *(undefined4 *)(*(int *)(*(int *)puVar52 + 0x50) + 0xc));
                UVar59 = UIImage::get_Rect((UIImage *)auStack_390,pvVar26);
                lStack_320 = auStack_390._0_8_;
                uStack_318 = auStack_390._8_8_;
                UnityEngine.Rect::get_height(UVar59,&lStack_320);
                pvVar26 = (void *)pUVar48[1].m_Rect.m_XMin;
                pWVar27 = extraout_r0_05;
                if (pvVar26 != (void *)0x0) {
                  pUVar51 = (UIImage *)(auStack_3b0 + 0x10);
                  UVar59 = UIImage::get_Rect(pUVar51,pvVar26);
                  lStack_330 = auStack_3b0._16_8_;
                  uStack_328 = auStack_3b0._24_8_;
                  UnityEngine.Rect::get_width(UVar59,plVar44);
                  pvVar26 = (void *)pUVar48[1].m_Rect.m_XMin;
                  plVar44 = extraout_r0_06;
                  pUVar54 = (UnityEngine_Transform *)0x0;
                  if (pvVar26 != (void *)0x0) {
                    unaff_r11 = (UIProps_UIPropsIcon *)auStack_3b0;
                    UIImage::get_Rect((UIImage *)unaff_r11,pvVar26);
                    uVar96 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),
                                             0x3f0000003f000000,2,0x20);
                    uVar97 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
                    uVar98 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),
                                             0x3f0000003f000000,2,0x20);
                    uVar95 = FloatVectorMult(uVar102,0x3f0000003f000000,2,0x20);
                    __this_06._0_8_ = FloatVectorSub(uVar97,uVar96,2,0x20);
                    __this_06._8_8_ = FloatVectorSub(uVar95,uVar98,2,0x20);
                    lStack_340 = auStack_3b0._0_8_;
                    uStack_338 = auStack_3b0._8_8_;
                    pWVar27 = (Weapon *)__this_06._0_8_;
                    pUVar51 = (UIImage *)__this_06._8_8_;
                    __this_07.m_XMin = UnityEngine.Rect::get_height(__this_06,&lStack_340);
                    __this_07.m_YMin = (float)extraout_var_01._0_4_;
                    __this_07.m_Width = (float)extraout_var_01._4_4_;
                    __this_07.m_Height = (float)extraout_var_01._8_4_;
                    pUStack_3c0 = pUVar85;
                    fStack_3bc = fVar57;
                    fStack_3b8 = fVar87;
                    pUStack_3b4 = pUVar90;
                    UnityEngine.Rect::_ctor
                              (__this_07,(float)extraout_d2_00,
                               (float)((ulonglong)extraout_d2_00 >> 0x20),(float)extraout_d3_00,
                               (float)((ulonglong)extraout_d3_00 >> 0x20),&pUStack_3c0);
                    pUVar16 = pUStack_3b4;
                    if (pWVar29 != (Weapon *)0x0) {
                      UIImage::set_Rect((UIImage *)pWVar29,__this_07,pUStack_3c0);
                      pvVar26 = (void *)pUVar48[1].m_Rect.m_XMin;
                      pUVar51 = (UIImage *)(auStack_370 + 0x10);
                      plVar44 = &lStack_350;
                      pUVar54 = pUVar16;
                      if (pvVar26 != (void *)0x0) {
                        pWVar27 = (Weapon *)(auStack_3e0 + 0x10);
                        pUVar54 = (UnityEngine_Transform *)0x0;
                        UVar59 = UIImage::get_Rect((UIImage *)pWVar27,pvVar26);
                        lStack_350 = auStack_3e0._16_8_;
                        _fStack_348 = auStack_3e0._24_8_;
                        UnityEngine.Rect::get_width(UVar59,plVar44);
                        pUVar48[1].m_Rect.m_YMin = extraout_r0_07;
                        pvVar26 = (void *)pUVar48[1].m_Rect.m_XMin;
                        if (pvVar26 != (void *)0x0) {
                          UVar59 = UIImage::get_Rect((UIImage *)auStack_3e0,pvVar26);
                          auStack_370._16_8_ = auStack_3e0._0_8_;
                          UStack_358 = auStack_3e0._8_8_;
                          UnityEngine.Rect::get_height(UVar59,pUVar51);
                          pUVar48[1].m_Rect.m_Width = extraout_r0_08;
                          auVar61._4_12_ = extraout_var_02;
                          auVar61._0_4_ = 0x3f99999a;
                          auVar62._12_4_ = extraout_var_02._8_4_;
                          auVar62._0_8_ = auVar61._0_8_;
                          auVar62._8_4_ = pUVar48[1].m_Rect.m_YMin;
                          uVar95 = FloatVectorMult(CONCAT44(extraout_r0_08,extraout_r0_08),
                                                   auVar62._0_8_,2,0x20);
                          pWVar27 = (Weapon *)pUVar48[1].m_Rect.m_XMin;
                          uVar96 = FloatVectorMult(auVar62._8_8_,auVar62._0_8_,2,0x20);
                          uStack_3e4 = 0;
                          pvStack_3e8 = (void *)0x0;
                          uVar95 = FPToFixed(uVar95,0,0,3,0x20);
                          uVar96 = FPToFixed(uVar96,0,0,3,0x20);
                          color._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar95,0,0,0,0x20);
                          color._8_8_ = FixedToFP(uVar96,0,0,0,0x20);
                          UnityEngine.Vector2::_ctor
                                    (color._0_8_,(float)color._8_8_,
                                     (float)((ulonglong)color._8_8_ >> 0x20),&pvStack_3e8);
                          if (pWVar27 != (Weapon *)0x0) {
                            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
                            UIImage::SetSize((UIImage *)pWVar27,color._0_8_,pvStack_3e8);
                            pUVar47 = (UIImage *)pUVar48[1].m_Rect.m_XMin;
                            if (pUVar47 != (UIImage *)0x0) {
                              UIImage::SetColor(pUVar47,color,
                                                *(void **)(*(int *)(*(int *)puVar52 + 0x50) + 0x194)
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
  puStack_408 = (undefined1 *)((int)&UStack_358.y + 3);
  uStack_404 = 0x21ce11;
  pUVar47 = (UIImage *)&cRam0141e6dc;
  pUStack_440 = pUVar85;
  fStack_43c = fVar57;
  fStack_438 = fVar87;
  pUStack_434 = pUVar90;
  uStack_430 = unaff_d10;
  pUStack_420 = pUVar54;
  pUStack_41c = pUVar48;
  pUStack_418 = unaff_r11;
  plStack_414 = plVar44;
  pWStack_410 = pWVar27;
  pUStack_40c = pUVar51;
  if (cRam0141e6dc == '\0') {
    uVar19 = func_0x00e8e7f8(0x3d2,(int)unaff_d11);
    *(undefined4 *)PTR_DAT_0127efb0 = uVar19;
    uVar19 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar19;
    cRam0141e6dc = '\x01';
  }
  pvVar26 = (void *)0x0;
  fVar57 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fVar87 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar91 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppvVar32 = (void **)(auStack_488 + 0x30);
  auStack_488._32_8_ = (ulonglong)(uint)fVar57 << 0x20;
  auStack_488._44_4_ = fVar91;
  auStack_488._40_4_ = fVar87;
  auStack_488._16_8_ = (ulonglong)(uint)fVar57 << 0x20;
  auStack_488._28_4_ = fVar91;
  auStack_488._24_4_ = fVar87;
  auStack_488._48_8_ = (ulonglong)(uint)fVar57 << 0x20;
  uStack_450 = CONCAT44(fVar91,fVar87);
  pRVar28 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar28 != (Res2DManager *)0x0) {
    pUVar47 = pRVar28->vUI;
  }
  method_02 = ppvVar30;
  if (pRVar28 != (Res2DManager *)0x0 && pUVar47 != (UIImage *)0x0) {
    if ((Frame *)pUVar47->m_Id == (Frame *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pWVar29 = (Weapon *)(pUVar47->m_Rect).m_XMin;
    pRVar28 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar28 != (Res2DManager *)0x0) {
      pUVar47 = pRVar28->vUI;
    }
    pWVar27 = pWVar29;
    if (pRVar28 != (Res2DManager *)0x0 && pUVar47 != (UIImage *)0x0) {
      if ((Frame *)pUVar47->m_Id < (Frame *)0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pWVar29 != (Weapon *)0x0) {
        pUVar31 = (UnitUI *)pUVar47[1].m_ClipRect.m_XMin;
        UVar59 = UnitUI::GetModulePositionRect
                           ((UnitUI *)auStack_488,(int)pWVar29,0,(uint)*(byte *)(ppvVar30 + 0x1d),
                            (void *)0x10);
        auStack_488._48_8_ = auStack_488._0_8_;
        uStack_450 = auStack_488._8_8_;
        pUVar47 = (UIImage *)auStack_488;
        if (ppvVar30[0x10] != (UIProps *)0x0) {
          UIProps::Clear(ppvVar30[0x10],(void *)0x0);
          if (ppvVar30[3] != (Player *)0x0) {
            ppvVar32 = (void **)Player::GetItemsCount(ppvVar30[3],(void *)0x0);
            method_00 = auStack_488 + 0x30;
            __this_08.m_XMin = UnityEngine.Rect::get_x(UVar59,method_00);
            __this_08.m_YMin = (float)extraout_var_03._0_4_;
            __this_08.m_Width = (float)extraout_var_03._4_4_;
            __this_08.m_Height = (float)extraout_var_03._8_4_;
            __this_09.m_XMin = UnityEngine.Rect::get_width(__this_08,method_00);
            __this_09.m_YMin = (float)extraout_var_04._0_4_;
            __this_09.m_Width = (float)extraout_var_04._4_4_;
            __this_09.m_Height = (float)extraout_var_04._8_4_;
            UnityEngine.Rect::get_width(__this_09,method_00);
            pUVar47 = extraout_r0_10;
            pWVar27 = extraout_r0_11;
            pUVar48 = extraout_r0_09;
            if ((ppvVar30[4] != (UserState *)0x0) &&
               (pWVar33 = UserState::GetBagPosition(ppvVar30[4],(void *)0x0),
               puVar15 = PTR_DAT_0127efb0, puVar52 = PTR_DAT_0127d3a0, pUVar47 = extraout_r0_10,
               pWVar27 = extraout_r0_11, pUVar48 = extraout_r0_09, pWVar33 != (Weapon *)0x0)) {
              uVar96 = FixedToFP(CONCAT44(ppvVar32,ppvVar32),0,0,0,0x20);
              uVar95 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),0x3f0000003f000000,2,
                                       0x20);
              uVar96 = FloatVectorMult(uVar96,CONCAT44(extraout_r0_11,extraout_r0_11),2,0x20);
              uVar95 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),uVar95,2);
              uVar96 = FloatVectorMult(uVar96,0x3f0000003f000000,2,0x20);
              pUVar51 = (UIImage *)0x0;
              unaff_d10 = FloatVectorSub(uVar95,uVar96,2,0x20);
              pUVar48 = extraout_r0_09;
              do {
                method_02 = (void **)0x0;
                if ((int)pWVar33->lastAttackTime <= (int)pUVar51) {
                  return;
                }
                if ((UIImage *)pWVar33->lastAttackTime <= pUVar51) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (0x50 < (int)(&((UnityEngine_Rect *)&pWVar33->hitParticles)->m_XMin)
                                [(int)pUVar51]) {
                  unaff_r11 = (UIProps_UIPropsIcon *)func_0x00e919f4(*(undefined4 *)puVar15);
                  UIProps.UIPropsIcon::_ctor(unaff_r11,(void *)0x0);
                  pUVar47 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar52);
                  __this_10.m_YMin = (float)extraout_var_05._0_4_;
                  __this_10.m_Width = (float)extraout_var_05._4_4_;
                  __this_10.m_Height = (float)extraout_var_05._8_4_;
                  __this_10.m_XMin = extraout_s0;
                  UIImage::_ctor(pUVar47,(void *)0x0);
                  if (unaff_r11 != (UIProps_UIPropsIcon *)0x0) {
                    unaff_r11->m_background = pUVar47;
                  }
                  pWVar27 = pWVar33;
                  ppvVar32 = ppvVar30;
                  if (unaff_r11 == (UIProps_UIPropsIcon *)0x0 || pUVar47 == (UIImage *)0x0) break;
                  UIImage::AddObject(pUVar47,(UnitUI *)pWVar29,(uint)*(byte *)(ppvVar30 + 0x1d),0x10
                                     ,(void *)0x0);
                  pUVar47 = (UIImage *)(auStack_488 + 0x30);
                  pUVar49 = unaff_r11->m_background;
                  __this_11.m_XMin = UnityEngine.Rect::get_y(__this_10,pUVar47);
                  __this_11.m_YMin = (float)extraout_var_06._0_4_;
                  __this_11.m_Width = (float)extraout_var_06._4_4_;
                  __this_11.m_Height = (float)extraout_var_06._8_4_;
                  __this_12.m_XMin = UnityEngine.Rect::get_width(__this_11,pUVar47);
                  __this_12.m_YMin = (float)extraout_var_07._0_4_;
                  __this_12.m_Width = (float)extraout_var_07._4_4_;
                  __this_12.m_Height = (float)extraout_var_07._8_4_;
                  __this_13.m_XMin = UnityEngine.Rect::get_height(__this_12,pUVar47);
                  __this_13.m_YMin = (float)extraout_var_08._0_4_;
                  __this_13.m_Width = (float)extraout_var_08._4_4_;
                  __this_13.m_Height = (float)extraout_var_08._8_4_;
                  pvStack_498 = pvVar26;
                  fStack_494 = fVar57;
                  fStack_490 = fVar87;
                  fStack_48c = fVar91;
                  UnityEngine.Rect::_ctor
                            (__this_13,(float)extraout_d2_01,
                             (float)((ulonglong)extraout_d2_01 >> 0x20),(float)extraout_d3_01,
                             (float)((ulonglong)extraout_d3_01 >> 0x20),&pvStack_498);
                  pWVar27 = (Weapon *)0x0;
                  method_02 = extraout_r0_12;
                  ppvVar32 = extraout_r0_13;
                  pUVar48 = (UIImage *)0x0;
                  if (pUVar49 == (UIImage *)0x0) break;
                  UIImage::set_Rect(pUVar49,__this_13,pvStack_498);
                  pWVar27 = (Weapon *)func_0x00e919f4(*(undefined4 *)puVar52);
                  UIImage::_ctor((UIImage *)pWVar27,(void *)0x0);
                  method_02 = (void **)0x0;
                  unaff_r11->m_propsIcon = (UIImage *)pWVar27;
                  if ((UIImage *)pWVar33->lastAttackTime <= pUVar51) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  pUVar47 = pUVar51;
                  ppvVar32 = ppvVar30;
                  if (pWVar27 == (Weapon *)0x0) break;
                  UIImage::AddObject((UIImage *)pWVar27,pUVar31,1,
                                     (int)(&((UnityEngine_Rect *)&pWVar33->hitParticles)->m_XMin)
                                          [(int)pUVar51] + -0x52,(void *)0x0);
                  pUVar48 = pUVar51;
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  pUVar47 = unaff_r11->m_propsIcon;
                  UVar59 = UIImage::get_Rect((UIImage *)(auStack_4b8 + 0x10),unaff_r11->m_background
                                            );
                  if (pUVar47 == (UIImage *)0x0) break;
                  UIImage::set_Rect(pUVar47,UVar59,(void *)auStack_4b8._16_4_);
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  pWVar27 = (Weapon *)unaff_r11->m_propsIcon;
                  UVar59 = UIImage::get_Rect((UIImage *)auStack_4b8,unaff_r11->m_background);
                  auStack_488._32_8_ = auStack_4b8._0_8_;
                  auStack_488._40_8_ = auStack_4b8._8_8_;
                  UnityEngine.Rect::get_width(UVar59,auStack_488 + 0x20);
                  pUVar47 = extraout_r0_14;
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  UVar59 = UIImage::get_Rect((UIImage *)(auStack_4e0 + 0x18),unaff_r11->m_background
                                            );
                  auStack_488._16_8_ = auStack_4e0._24_8_;
                  auStack_488._24_8_ = auStack_4e0._32_8_;
                  auVar63._0_4_ = UnityEngine.Rect::get_height(UVar59,auStack_488 + 0x10);
                  auVar63._4_12_ = extraout_var_09;
                  method_02 = (void **)0x0;
                  auStack_4e0._20_4_ = 0.0;
                  auStack_4e0._16_4_ = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar63._0_8_,extraout_var_09._4_4_,extraout_var_09._8_4_,
                             auStack_4e0 + 0x10);
                  pUVar47 = extraout_r0_14;
                  if (pWVar27 == (Weapon *)0x0) break;
                  UIImage::SetSize((UIImage *)pWVar27,auVar63._0_8_,(void *)auStack_4e0._16_4_);
                  pUVar47 = pUVar51;
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  UVar59 = UIImage::get_Rect((UIImage *)auStack_4e0,unaff_r11->m_background);
                  UIProps.UIPropsIcon::set_Rect(unaff_r11,UVar59,(void *)auStack_4e0._0_4_);
                  UIControl::set_Visible((UIControl *)unaff_r11,true,(void *)0x0);
                  UIControl::set_Enable((UIControl *)unaff_r11,true,(void *)0x0);
                  UIControl::set_Id((UIControl *)unaff_r11,(int)pUVar51,(void *)0x0);
                  if (ppvVar30[0x10] == (void *)0x0) break;
                  func_0x00e97d5c(&fStack_448,0x11);
                  __this_14.m_XMin = (float)(*(code *)*puStack_444)(fStack_448,unaff_r11);
                  __this_14.m_YMin = (float)extraout_var_10._0_4_;
                  __this_14.m_Width = (float)extraout_var_10._4_4_;
                  __this_14.m_Height = (float)extraout_var_10._8_4_;
                  UnityEngine.Rect::get_width(__this_14,auStack_488 + 0x30);
                  unaff_d10 = FloatVectorAdd(unaff_d10,CONCAT44(extraout_r0_15,extraout_r0_15),2);
                }
                pUVar51 = (UIImage *)((int)&pUVar51->klass + 1);
              } while( true );
            }
          }
        }
      }
    }
  }
  pUVar49 = (UIImage *)func_0x00e899f0();
  uStack_524 = 0x21d1c3;
  pUVar51 = (UIImage *)&cRam0141e6e0;
  pvStack_560 = pvVar26;
  fStack_55c = fVar57;
  fStack_558 = fVar87;
  fStack_554 = fVar91;
  uStack_550 = unaff_d10;
  ppvStack_540 = ppvVar32;
  pUStack_53c = pUVar48;
  pUStack_538 = unaff_r11;
  pUStack_534 = pUVar47;
  pWStack_530 = pWVar27;
  ppvStack_52c = method_02;
  ppuStack_528 = &puStack_408;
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
  pvVar86 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAVar88 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar92 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_578 = (void *)0x0;
  pvStack_574 = pvVar86;
  pAStack_570 = pAVar88;
  pFStack_56c = pFVar92;
  pRVar28 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar28 != (Res2DManager *)0x0) {
    pUVar51 = pRVar28->vUI;
  }
  if (pRVar28 != (Res2DManager *)0x0 && pUVar51 != (UIImage *)0x0) {
    if (pUVar51->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pWVar29 = (Weapon *)(pUVar51->m_Rect).m_XMin;
    pRVar28 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar28 != (Res2DManager *)0x0) {
      pUVar51 = pRVar28->vUI;
    }
    pWVar27 = pWVar29;
    if (pRVar28 != (Res2DManager *)0x0 && pUVar51 != (UIImage *)0x0) {
      if ((uint)pUVar51->m_Id < 0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pUVar49[1].klass != (UISliderItem *)0x0) {
        pUVar31 = (UnitUI *)pUVar51[1].m_ClipRect.m_XMin;
        UISliderItem::Clear(pUVar49[1].klass,(void *)0x0);
        if (((Player *)pUVar49->m_Id != (Player *)0x0) &&
           (pUVar47 = Player::GetWeaponList((Player *)pUVar49->m_Id,(void *)0x0), pUVar51 = pUVar47,
           pUVar47 != (UIImage *)0x0)) {
          func_0x00e97d5c(&pvStack_568,0x14,pUVar47);
          iVar20 = (*(code *)*puStack_564)(pvStack_568);
          uVar34 = iVar20 - 1;
          if (uVar34 < 5) {
            pWVar33 = *(Weapon **)(&UNK_011996c0 + uVar34 * 4);
            pvVar94 = *(void **)(&UNK_011996a0 + uVar34 * 4);
          }
          else {
            func_0x00e97d5c(&pvStack_568,0x14,pUVar47);
            pWVar33 = (Weapon *)(*(code *)*puStack_564)(pvStack_568);
            pvVar94 = (void *)0x438e8000;
          }
          puVar15 = PTR_DAT_0127ef88;
          puVar52 = PTR_DAT_0127d3a0;
          unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pvVar94);
          if (0 < (int)pWVar33) {
            ppvVar32 = (void **)0x0;
            do {
              pUVar51 = (UIImage *)0x0;
              __this_01 = (UIPanelX *)func_0x00e919f4(*(undefined4 *)puVar15);
              UISliderItem.UIGunIcon::_ctor(__this_01,(void *)0x0);
              pWVar27 = (Weapon *)func_0x00e919f4(*(undefined4 *)puVar52);
              UIImage::_ctor((UIImage *)pWVar27,(void *)0x0);
              if (__this_01 != (UIPanelX *)0x0) {
                __this_01[1].klass = pWVar27;
              }
              if (__this_01 == (UIPanelX *)0x0 || pWVar27 == (Weapon *)0x0) goto LAB_0021d6d8;
              UIImage::AddObject((UIImage *)pWVar27,(UnitUI *)pWVar29,
                                 (uint)(byte)pUVar49[1].m_TouchFingerId,8,(void *)0x0);
              pWVar27 = __this_01[1].klass;
              if (pWVar27 == (Weapon *)0x0) goto LAB_0021d6d8;
              UVar59 = UIImage::GetObjectRect((UIImage *)(auStack_598 + 0x10),pWVar27);
              UIImage::set_Rect((UIImage *)pWVar27,UVar59,(void *)auStack_598._16_4_);
              if (__this_01[1].klass == (UIControl *)0x0) goto LAB_0021d6d8;
              UIControl::set_Visible(__this_01[1].klass,false,(void *)0x0);
              pUVar51 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar52);
              UIImage::_ctor(pUVar51,(void *)0x0);
              method_02 = &pvStack_568;
              __this_01[1].monitor = pUVar51;
              func_0x00e97d5c(method_02,0x14,pUVar47);
              pUVar51 = (UIImage *)(*(code *)*puStack_564)(pvStack_568);
              func_0x00e97d5c(method_02,0x1f,pUVar47);
              uVar19 = ___modsi3(ppvVar32,pUVar51);
              pWVar27 = (Weapon *)(*(code *)*puStack_564)(pvStack_568,uVar19);
              __this_01[1].m_Rect.m_YMin = (float)pWVar27;
              if (pWVar27 == (Weapon *)0x0) goto LAB_0021d6d8;
              pUVar51 = __this_01[1].monitor;
              iVar20 = Weapon::GetGunID(pWVar27,(void *)0x0);
              if (pUVar51 == (UIImage *)0x0) goto LAB_0021d6d8;
              UIImage::AddObject(pUVar51,pUVar31,0,iVar20,(void *)0x0);
              if (__this_01[1].klass == (void *)0x0) goto LAB_0021d6d8;
              pUVar51 = __this_01[1].monitor;
              UVar59 = UIImage::get_Rect((UIImage *)auStack_598,__this_01[1].klass);
              if (pUVar51 == (UIImage *)0x0) goto LAB_0021d6d8;
              method_02 = (void **)0x0;
              UIImage::set_Rect(pUVar51,UVar59,(void *)auStack_598._0_4_);
              if (__this_01[1].monitor == (UIControl *)0x0) goto LAB_0021d6d8;
              UIControl::set_Visible(__this_01[1].monitor,false,(void *)0x0);
              pUVar51 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar52);
              UIImage::_ctor(pUVar51,(void *)0x0);
              __this_01[1].m_Parent = pUVar51;
              iVar20 = Weapon::get_GunID(pWVar27,(void *)0x0);
              if (iVar20 == 0x15) {
                *(undefined1 *)&__this_01[1].m_Id = 1;
                if (__this_01[1].m_Parent == (UIImage *)0x0) goto LAB_0021d6d8;
                UIImage::AddObject(__this_01[1].m_Parent,pUVar31,0,0x27,(void *)0x0);
                pUVar51 = pUVar49;
                if (__this_01[1].klass == (void *)0x0) goto LAB_0021d6d8;
                pUVar48 = __this_01[1].m_Parent;
                UVar59 = UIImage::get_Rect((UIImage *)(auStack_5b8 + 0x10),__this_01[1].klass);
                if (pUVar48 == (UIImage *)0x0) goto LAB_0021d6d8;
                method_02 = (void **)0x0;
                UIImage::set_Rect(pUVar48,UVar59,(void *)auStack_5b8._16_4_);
                if (__this_01[1].m_Parent == (UIControl *)0x0) goto LAB_0021d6d8;
                UIControl::set_Visible(__this_01[1].m_Parent,false,(void *)0x0);
              }
              method_02 = (void **)0x0;
              __this_02 = (UserState *)(pUVar49->m_Rect).m_XMin;
              if (__this_02 == (UserState *)0x0) goto LAB_0021d6d8;
              iVar20 = UserState::GetWeaponBagIndex(__this_02,pWVar27,(void *)0x0);
              UIControl::set_Id((UIControl *)__this_01,iVar20,(void *)0x0);
              pUVar51 = (UIImage *)0x0;
              if (pUVar49[1].klass == (void *)0x0) goto LAB_0021d6d8;
              func_0x00e97d5c(&pvStack_568,0x11);
              (*(code *)*puStack_564)(pvStack_568,__this_01);
              ppvVar32 = (void **)((int)ppvVar32 + 1);
            } while ((int)ppvVar32 < (int)pWVar33);
          }
          pWVar27 = pWVar33;
          if (pWVar29 != (Weapon *)0x0) {
            __this_15 = UnitUI::GetModulePositionRect
                                  ((UnitUI *)auStack_5b8,(int)pWVar29,0,
                                   (uint)(byte)pUVar49[1].m_TouchFingerId,(void *)0x8);
            pvStack_578 = (void *)auStack_5b8._0_4_;
            pvStack_574 = (void *)auStack_5b8._4_4_;
            pAStack_570 = (Anim *)auStack_5b8._8_4_;
            pFStack_56c = (Frame *)auStack_5b8._12_4_;
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              __this_15.m_XMin = (float)func_0x00e97f1c();
              __this_15.m_YMin = (float)extraout_var_11._0_4_;
              __this_15.m_Width = (float)extraout_var_11._4_4_;
              __this_15.m_Height = (float)extraout_var_11._8_4_;
            }
            bVar18 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
            if (bVar18) {
              iVar20 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
              __this_16.m_XMin = UnityEngine.Rect::get_y(__this_15,&pvStack_578);
              __this_16.m_YMin = (float)extraout_var_12._0_4_;
              __this_16.m_Width = (float)extraout_var_12._4_4_;
              __this_16.m_Height = (float)extraout_var_12._8_4_;
              __this_17.m_XMin = UnityEngine.Rect::get_width(__this_16,&pvStack_578);
              __this_17.m_YMin = (float)extraout_var_13._0_4_;
              __this_17.m_Width = (float)extraout_var_13._4_4_;
              __this_17.m_Height = (float)extraout_var_13._8_4_;
              UnityEngine.Rect::get_height(__this_17,&pvStack_578);
              __this_15._8_8_ = extraout_var_14._4_8_;
              __this_15._0_8_ = FixedToFP(CONCAT44(iVar20 + -0x7b,iVar20 + -0x7b),0,0,0,0x20);
              UnityEngine.Rect::_ctor
                        (__this_15,(float)extraout_d2_02,(float)((ulonglong)extraout_d2_02 >> 0x20),
                         (float)extraout_d3_02,(float)((ulonglong)extraout_d3_02 >> 0x20),
                         &pvStack_578);
            }
            method_02 = &pvStack_578;
            fVar57 = UnityEngine.Rect::get_height(__this_15,method_02);
            __this_18.m_XMin =
                 UnityEngine.Mathf::Clamp
                           ((void *)0x0,fVar57,extraout_var_15._0_4_,extraout_var_15._4_4_,pvVar94);
            __this_18.m_YMin = (float)extraout_var_16._0_4_;
            __this_18.m_Width = (float)extraout_var_16._4_4_;
            __this_18.m_Height = (float)extraout_var_16._8_4_;
            uVar95 = FPToFixed(CONCAT44(extraout_r0_16,extraout_r0_16),0,0,3,0x20);
            __this_04 = pUVar49[1].klass;
            __this_19.m_XMin = UnityEngine.Rect::get_x(__this_18,method_02);
            __this_19.m_YMin = (float)extraout_var_17._0_4_;
            __this_19.m_Width = (float)extraout_var_17._4_4_;
            __this_19.m_Height = (float)extraout_var_17._8_4_;
            __this_20.m_XMin = UnityEngine.Rect::get_y(__this_19,method_02);
            __this_20.m_YMin = (float)extraout_var_18._0_4_;
            __this_20.m_Width = (float)extraout_var_18._4_4_;
            __this_20.m_Height = (float)extraout_var_18._8_4_;
            UnityEngine.Rect::get_height(__this_20,method_02);
            unaff_d10 = FixedToFP(uVar95,0,0,0,0x20);
            uVar96 = FloatVectorMult(CONCAT44(extraout_r0_19,extraout_r0_19),0x3f0000003f000000,2,
                                     0x20);
            uVar95 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
            uVar96 = FloatVectorAdd(CONCAT44(extraout_r0_18,extraout_r0_18),uVar96,2);
            __this_21._8_8_ = extraout_var_19._4_8_;
            __this_21._0_8_ = FloatVectorSub(uVar96,uVar95,2,0x20);
            pUVar51 = (UIImage *)__this_21._0_8_;
            auVar64._0_4_ = UnityEngine.Rect::get_width(__this_21,method_02);
            auVar64._4_12_ = extraout_var_20;
            __this_22._0_8_ = auVar64._0_8_;
            __this_22._8_8_ = extraout_var_20._4_8_;
            pvStack_5c8 = pvVar26;
            pvStack_5c4 = pvVar86;
            pAStack_5c0 = pAVar88;
            pFStack_5bc = pFVar92;
            UnityEngine.Rect::_ctor
                      (__this_22,(float)extraout_d2_03,(float)((ulonglong)extraout_d2_03 >> 0x20),
                       (float)extraout_d3_03,(float)((ulonglong)extraout_d3_03 >> 0x20),&pvStack_5c8
                      );
            ppvVar32 = extraout_r0_17;
            if (__this_04 != (UISliderItem *)0x0) {
              UISliderItem::SetClipRect(__this_04,__this_22,pvStack_5c8);
              if ((int)pWVar33 < 2) {
                return;
              }
              if (pUVar49[1].klass != (UISliderItem *)0x0) {
                uVar102 = FixedToFP(CONCAT44((int)pWVar33 * 0x3e,(int)pWVar33 * 0x3e),0,0,0,0x20);
                rct.m_XMin = __this_22.m_Height;
                rct.m_YMin = (undefined4)extraout_d2_04;
                rct.m_Width = (undefined4)((ulonglong)extraout_d2_04 >> 0x20);
                rct.m_Height = (undefined4)extraout_d3_04;
                UISliderItem::SetScroller
                          (pUVar49[1].klass,(float)uVar102,(float)((ulonglong)uVar102 >> 0x20),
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
  uVar95 = func_0x00e899f0();
  puVar35 = (undefined2 *)uVar95;
  *puVar35 = (short)uVar95;
  puVar52 = (undefined *)((uint)method_02 & ~(uint)((ulonglong)uVar95 >> 0x20));
  uStackY_604 = 0x21d6dd;
  pPVar50 = (PlayerState *)&cRam0141e6e4;
  pUStackY_614 = pUVar51;
  pWStackY_610 = pWVar27;
  puStackY_60c = puVar52;
  pppuStackY_608 = &ppuStack_528;
  if (cRam0141e6e4 == '\0') {
    uVar19 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar19;
    cRam0141e6e4 = '\x01';
  }
  if (*(Player **)(puVar35 + 6) != (Player *)0x0) {
    pPVar50 = Player::get_State(*(Player **)(puVar35 + 6),(void *)0x0);
    puVar52 = PTR_DAT_0127cc68;
    iVar20 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar52;
    }
    if (pPVar50 == *(PlayerState **)(*(int *)(iVar20 + 0x50) + 0x1c)) {
      return;
    }
    if (*(Player **)(puVar35 + 6) != (Player *)0x0) {
      Player::get_State(*(Player **)(puVar35 + 6),(void *)0x0);
      if ((*(byte *)(*(int *)puVar52 + 0xad) & 1) == 0) {
        return;
      }
      if (*(int *)(*(int *)puVar52 + 0x60) == 0) {
        func_0x00e97f1c();
        return;
      }
      return;
    }
  }
  iVar20 = func_0x00e899f0();
  uStackY_618 = 0x21d77d;
  puStackY_628 = puVar35;
  pPStackY_624 = pPVar50;
  puStackY_620 = puVar52;
  ppppuStackY_61c = &pppuStackY_608;
  if (cRam0141e6e8 == '\0') {
    uVar19 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar19;
    cRam0141e6e8 = '\x01';
  }
  if (*(Player **)(iVar20 + 0xc) != (Player *)0x0) {
    pPVar50 = Player::get_State(*(Player **)(iVar20 + 0xc),(void *)0x0);
    puVar52 = PTR_DAT_0127cc68;
    iVar24 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar52;
    }
    if (pPVar50 == *(PlayerState **)(*(int *)(iVar24 + 0x50) + 0x10)) {
      return;
    }
    if (*(Player **)(iVar20 + 0xc) != (Player *)0x0) {
      pPVar50 = Player::get_State(*(Player **)(iVar20 + 0xc),(void *)0x0);
      iVar24 = *(int *)puVar52;
      if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar24 = *(int *)puVar52;
      }
      if (pPVar50 == *(PlayerState **)(*(int *)(iVar24 + 0x50) + 0x24)) {
        return;
      }
      if (*(Player **)(iVar20 + 0xc) != (Player *)0x0) {
        Player::get_State(*(Player **)(iVar20 + 0xc),(void *)0x0);
        if ((*(byte *)(*(int *)puVar52 + 0xad) & 1) == 0) {
          return;
        }
        if (*(int *)(*(int *)puVar52 + 0x60) == 0) {
          func_0x00e97f1c();
          return;
        }
        return;
      }
    }
  }
  piVar36 = (int *)func_0x00e899f0();
  uStackY_62c = 0x21d845;
  iStackY_634 = iVar20;
  pppppuStackY_630 = &ppppuStackY_61c;
  if (((Player *)piVar36[3] == (Player *)0x0) ||
     (pWVar27 = Player::GetWeapon((Player *)piVar36[3],(void *)0x0), pWVar27 == (Weapon *)0x0))
  goto LAB_0021da88;
  func_0x00e97d5c(aiStackY_644 + 2,6);
  iVar20 = (*(code *)*puStackY_638)(aiStackY_644[2]);
  if (iVar20 == 0x11) {
LAB_0021d8ca:
    if ((Player *)piVar36[3] == (Player *)0x0) {
LAB_0021da88:
      func_0x00e899f0();
    }
    else {
      pIVar21 = Player::get_inputController((Player *)piVar36[3],(void *)0x0);
      pIVar37 = (InputInfo *)0x0;
      if (pIVar21 != (InputController *)0x0) {
        pIVar37 = pIVar21->inputInfo;
      }
      if (pIVar21 == (InputController *)0x0 || pIVar37 == (InputInfo *)0x0) goto LAB_0021da88;
      if (pIVar37->fire == false) {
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
    func_0x00e97d5c(aiStackY_644 + 2,6);
    iVar20 = (*(code *)*puStackY_638)(aiStackY_644[2]);
    if (iVar20 == 0x12) goto LAB_0021d8ca;
    if (((Player *)piVar36[3] == (Player *)0x0) ||
       (pWVar27 = Player::GetWeapon((Player *)piVar36[3],(void *)0x0), pWVar27 == (Weapon *)0x0))
    goto LAB_0021da88;
    func_0x00e97d5c(aiStackY_644 + 2,6);
    iVar20 = (*(code *)*puStackY_638)(aiStackY_644[2]);
    if (iVar20 == 0x29) goto LAB_0021d8ca;
    if ((Player *)piVar36[3] == (Player *)0x0) goto LAB_0021da88;
    pIVar21 = Player::get_inputController((Player *)piVar36[3],(void *)0x0);
    pIVar37 = (InputInfo *)0x0;
    if (pIVar21 != (InputController *)0x0) {
      pIVar37 = pIVar21->inputInfo;
    }
    if (pIVar21 == (InputController *)0x0 || pIVar37 == (InputInfo *)0x0) goto LAB_0021da88;
    if (pIVar37->fire == false) {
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
  iVar20 = *piVar36;
  aiStackY_644[0] = piVar36[4];
  aiStackY_644[1] = 0x21da95;
  puStackY_6ac = (undefined1 *)&pbStackY_960;
  pbVar45 = &bRam0141e6ec;
  fVar57 = (float)(uint)bRam0141e6ec;
  puStackY_6bc = PTR____gxx_personality_sj0_0127c070;
  puStackY_6b8 = &UNK_0125b33c;
  puStackY_6b0 = &UNK_0021e3bf;
  piStackY_6b4 = aiStackY_644;
  pvStackY_6a0 = pvVar26;
  pvStackY_69c = pvVar86;
  pAStackY_698 = pAVar88;
  pFStackY_694 = pFVar92;
  uStackY_690 = unaff_d10;
  uStackY_688 = uVar102;
  __Unwind_SjLj_Register(auStackY_6d4,&UNK_0021e3bf,piVar36[1],piVar36[2]);
  if (fVar57 == 0.0) {
    fVar57 = -NAN;
    iStackY_6d0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3d1);
    *(undefined4 *)PTR_DAT_0127ed70 = uVar19;
    iStackY_6d0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    iStackY_6d0 = 0xffffffff;
    uVar19 = func_0x00e8e864(0x800001ef);
    *(undefined4 *)PTR_DAT_0127edf4 = uVar19;
    iStackY_6d0 = 0xffffffff;
    uVar19 = func_0x00e8e864(0x800001f0);
    *(undefined4 *)PTR_DAT_0127ed50 = uVar19;
    iStackY_6d0 = 0xffffffff;
    uVar19 = func_0x00e8e864(0x800001f1);
    *(undefined4 *)PTR_DAT_0127ed30 = uVar19;
    bRam0141e6ec = 1;
  }
  pvVar26 = (void *)0x0;
  pvVar86 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar94 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pbVar93 = *(byte **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_6ec = ZEXT48(pvVar86) << 0x20;
  uStackY_6e4 = CONCAT44(pbVar93,pvVar94);
  pvStackY_6fc = (void *)0x0;
  pvStackY_70c = (void *)0x0;
  pvStackY_71c = (void *)0x0;
  pvStackY_72c = (void *)0x0;
  lStackY_73c = ZEXT48(pvVar86) << 0x20;
  uStackY_734 = CONCAT44(pbVar93,pvVar94);
  pvStackY_74c = (void *)0x0;
  pvStackY_75c = (void *)0x0;
  pvStackY_76c = (void *)0x0;
  lStackY_77c = ZEXT48(pvVar86) << 0x20;
  uStackY_774 = CONCAT44(pbVar93,pvVar94);
  pvStackY_768 = pvVar86;
  pvStackY_764 = pvVar94;
  pbStackY_760 = pbVar93;
  pvStackY_758 = pvVar86;
  pvStackY_754 = pvVar94;
  pbStackY_750 = pbVar93;
  pvStackY_748 = pvVar86;
  pvStackY_744 = pvVar94;
  pbStackY_740 = pbVar93;
  pvStackY_728 = pvVar86;
  pvStackY_724 = pvVar94;
  pbStackY_720 = pbVar93;
  pvStackY_718 = pvVar86;
  pvStackY_714 = pvVar94;
  pbStackY_710 = pbVar93;
  pvStackY_708 = pvVar86;
  pvStackY_704 = pvVar94;
  pbStackY_700 = pbVar93;
  pvStackY_6f8 = pvVar86;
  pvStackY_6f4 = pvVar94;
  pbStackY_6f0 = pbVar93;
  if (*(int *)(iVar20 + 0x5c) == 0) {
LAB_0021e4be:
    uVar55 = 1;
    uVar56 = 1;
    iStackY_6d0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    pbVar45 = (byte *)0xffffffff;
    iStackY_6d0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_6dc,0x14);
    iStackY_6d0 = 0xffffffff;
    iVar24 = (*(code *)*puStackY_6d8)(uStackY_6dc);
    auVar14._12_4_ = 0;
    auVar14._0_12_ = extraout_var_21;
    __this_23 = (UnityEngine_Rect)(auVar14 << 0x20);
    if (iVar24 == 0) {
LAB_0021e49a:
      __Unwind_SjLj_Unregister(auStackY_6d4);
      return;
    }
    iStackY_908 = iVar20;
    if (*(void **)(iVar20 + 0x5c) == (void *)0x0) goto LAB_0021e4be;
    pbVar45 = abStackY_78c;
    iStackY_6d0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(pbVar45,*(void **)(iVar20 + 0x5c));
    uStackY_6ec = abStackY_78c._0_8_;
    uStackY_6e4 = abStackY_78c._8_8_;
    puStackY_904 = (undefined4 *)PTR_DAT_0127ed30;
    puStackY_90c = (undefined4 *)PTR_DAT_0127ed50;
    while( true ) {
      iStackY_6d0 = 0x56;
      uVar56 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStackY_6ec,(void *)*puStackY_904);
      if (!(bool)uVar56) break;
      iStackY_6d0 = 0x57;
      pUVar23 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStackY_6ec,(void *)*puStackY_90c);
      if (pUVar23 == (UnityEngine_GUILayoutEntry *)0x0) {
        iStackY_6d0 = 1;
        func_0x00e899f0();
        auVar2._12_4_ = 0;
        auVar2._0_12_ = extraout_var_25;
        __this_23 = (UnityEngine_Rect)(auVar2 << 0x20);
        pUVar23 = extraout_r1_00;
      }
      uVar102 = CONCAT44(pUVar23,pUVar23[1].minWidth);
      if (pUVar23[1].minWidth == 0.0) {
        iStackY_6d0 = 2;
        uVar102 = func_0x00e899f0();
        auVar3._12_4_ = 0;
        auVar3._0_12_ = extraout_var_26;
        __this_23 = (UnityEngine_Rect)(auVar3 << 0x20);
      }
      iStackY_900 = (int)((ulonglong)uVar102 >> 0x20);
      iStackY_6d0 = 3;
      UIControl::set_Visible((UIControl *)uVar102,true,(void *)0x0);
      pPVar38 = *(Player **)(iStackY_908 + 0xc);
      if (pPVar38 == (Player *)0x0) {
        iStackY_6d0 = 4;
        pPVar38 = (Player *)func_0x00e899f0();
        auVar4._12_4_ = 0;
        auVar4._0_12_ = extraout_var_27;
        __this_23 = (UnityEngine_Rect)(auVar4 << 0x20);
      }
      iStackY_6d0 = 5;
      bVar18 = Player::IsPowerUpCoolDown(pPVar38,*(int *)(iStackY_900 + 0x54),(void *)0x0);
      pUVar22 = *(UIControl **)(iStackY_900 + 0x3c);
      uVar34 = (uint)((ulonglong)unaff_d13 >> 0x20);
      if (bVar18) {
        if (pUVar22 == (UIControl *)0x0) {
          iStackY_6d0 = 6;
          pUVar22 = (UIControl *)func_0x00e899f0();
          auVar5._12_4_ = 0;
          auVar5._0_12_ = extraout_var_28;
          __this_23 = (UnityEngine_Rect)(auVar5 << 0x20);
        }
        iStackY_6d0 = 7;
        UIControl::set_Enable(pUVar22,true,(void *)0x0);
        if (*(char *)(iStackY_900 + 0x44) != '\0') {
          auVar65._4_12_ = __this_23._4_12_;
          auVar65._0_4_ = *(undefined4 *)(iStackY_900 + 0x48);
          uVar102 = FloatVectorAdd(auVar65._0_8_,
                                   CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0x3e19999a),2);
          fVar57 = (float)uVar102;
          *(float *)(iStackY_900 + 0x48) = fVar57;
          iStackY_6d0 = 8;
          UnityEngine.Mathf::Min
                    ((void *)0x0,fVar57,(float)((ulonglong)uVar102 >> 0x20),(void *)fVar57);
          auVar66._8_8_ = extraout_var_22._4_8_;
          auVar66._4_4_ = extraout_r0_21;
          auVar66._0_4_ = extraout_r0_21;
          *(float *)(iStackY_900 + 0x48) = extraout_r0_21;
          if (0.0 <= extraout_r0_21) {
            *(undefined4 *)(iStackY_900 + 0x48) = 0x3f800000;
            auVar73._4_12_ = auVar66._4_12_;
            auVar73._0_4_ = *(undefined4 *)(iStackY_900 + 0x4c);
            auVar74._12_4_ = extraout_var_22._8_4_;
            auVar74._0_8_ = auVar73._0_8_;
            auVar74._8_4_ = *(undefined4 *)(iStackY_900 + 0x50);
            uVar102 = FPToFixed(auVar74._0_8_,0,0,3,0x20);
            pUStackY_910 = *(UIImage **)(iStackY_900 + 0x40);
            uVar95 = FPToFixed(auVar74._8_8_,0,0,3,0x20);
            uStackY_790 = 0;
            auVar75._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar102,0,0,0,0x20);
            pvStackY_794 = (void *)0x0;
            auVar75._8_8_ = FixedToFP(uVar95,0,0,0,0x20);
            iStackY_6d0 = 9;
            UnityEngine.Vector2::_ctor
                      (auVar75._0_8_,(float)auVar75._8_8_,(float)((ulonglong)auVar75._8_8_ >> 0x20),
                       &pvStackY_794);
            UVar58 = auVar75._0_8_;
            pUVar51 = pUStackY_910;
            if (pUStackY_910 == (UIImage *)0x0) {
              iStackY_6d0 = 10;
              auVar77._0_4_ = func_0x00e899f0();
              auVar77._4_12_ = extraout_var_35;
              UVar58 = auVar77._0_8_;
              pUVar51 = extraout_r3;
            }
            iStackY_6d0 = 0xb;
            UIImage::SetSize(pUVar51,UVar58,pvStackY_794);
            pUStackY_910 = *(UIImage **)(iStackY_900 + 0x40);
            iStackY_6d0 = 0xc;
            UnityEngine.Color::get_white(auStackY_7a4,(void *)0x0);
            iStackY_6d0 = 0xd;
            UnityEngine.Color::get_white(auStackY_7b4,(void *)0x0);
            unaff_d13 = (ulonglong)uVar34 << 0x20;
            iStackY_6d0 = 0xe;
            UnityEngine.Color::get_white(auStackY_7c4,(void *)0x0);
            iStackY_6d0 = 0xf;
            UVar70 = UnityEngine.Color::get_white(auStackY_7d4,(void *)0x0);
            auVar76._4_12_ = UVar70._4_12_;
            auVar76._0_4_ = pbStackY_7c8;
            iStackY_6d0 = 0x10;
            uStackY_95c = 0;
            pbStackY_960 = pbStackY_7c8;
            __this_23._0_8_ = auVar76._0_8_;
            __this_23._8_8_ = UVar70._8_8_;
            pvStackY_7e4 = pvVar26;
            pvStackY_7e0 = pvVar86;
            pvStackY_7dc = pvVar94;
            pbStackY_7d8 = pbVar93;
            UnityEngine.Color::_ctor
                      ((UnityEngine_Color)__this_23,(float)extraout_d2_08,
                       (float)((ulonglong)extraout_d2_08 >> 0x20),(float)extraout_d3_08,
                       (float)((ulonglong)extraout_d3_08 >> 0x20),&pvStackY_7e4);
            pUVar51 = pUStackY_910;
            if (pUStackY_910 == (UIImage *)0x0) {
              iStackY_6d0 = 0x11;
              pUVar51 = (UIImage *)func_0x00e899f0();
              __this_23.m_YMin = (float)extraout_var_38._0_4_;
              __this_23.m_Width = (float)extraout_var_38._4_4_;
              __this_23.m_Height = (float)extraout_var_38._8_4_;
              __this_23.m_XMin = extraout_s0_00;
            }
            pbVar45 = pbStackY_7d8;
            iStackY_6d0 = 0x12;
            pbStackY_960 = pbStackY_7d8;
            uStackY_95c = 0;
            UIImage::SetColor(pUVar51,(UnityEngine_Color)__this_23,pvStackY_7e4);
            pUVar22 = *(UIControl **)(iStackY_900 + 0x40);
            if (pUVar22 == (UIControl *)0x0) {
              iStackY_6d0 = 0x13;
              pUVar22 = (UIControl *)func_0x00e899f0();
              auVar13._12_4_ = 0;
              auVar13._0_12_ = extraout_var_39;
              __this_23 = (UnityEngine_Rect)(auVar13 << 0x20);
            }
            iStackY_6d0 = 0x14;
            UIControl::set_Visible(pUVar22,false,(void *)0x0);
            *(undefined1 *)(iStackY_900 + 0x44) = 0;
          }
          else {
            pUVar22 = *(UIControl **)(iStackY_900 + 0x40);
            if (pUVar22 == (UIControl *)0x0) {
              iStackY_6d0 = 0x15;
              pUVar22 = (UIControl *)func_0x00e899f0();
              auVar11._12_4_ = 0;
              auVar11._0_12_ = extraout_var_34;
              auVar66 = auVar11 << 0x20;
            }
            iStackY_6d0 = 0x16;
            UIControl::set_Visible(pUVar22,true,(void *)0x0);
            __this_03 = *(UIControlVisible **)(iStackY_900 + 0x40);
            if (__this_03 == (UIControlVisible *)0x0) {
              iStackY_6d0 = 0x17;
              __this_03 = (UIControlVisible *)func_0x00e899f0();
              auVar12._12_4_ = 0;
              auVar12._0_12_ = extraout_var_36;
              auVar66 = auVar12 << 0x20;
            }
            iStackY_6d0 = 0x18;
            UIControlVisible::ClearClip(__this_03,(void *)0x0);
            auVar67._4_12_ = auVar66._4_12_;
            auVar67._0_4_ = *(undefined4 *)(iStackY_900 + 0x48);
            auVar68._12_4_ = auVar66._12_4_;
            auVar68._0_8_ = auVar67._0_8_;
            auVar68._8_4_ = *(undefined4 *)(iStackY_900 + 0x4c);
            uVar102 = FloatVectorMult(auVar68._8_8_,auVar68._0_8_,2,0x20);
            pUStackY_910 = *(UIImage **)(iStackY_900 + 0x40);
            uVar95 = FloatVectorMult(auVar68._0_8_,
                                     CONCAT44(extraout_s5,*(undefined4 *)(iStackY_900 + 0x50)),2,
                                     0x20);
            uStackY_7e8 = 0;
            uVar102 = FPToFixed(uVar102,0,0,3,0x20);
            pvStackY_7ec = (void *)0x0;
            uVar95 = FPToFixed(uVar95,0,0,3,0x20);
            iStackY_6d0 = 0x19;
            auVar69._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar102,0,0,0,0x20);
            auVar69._8_8_ = FixedToFP(uVar95,0,0,0,0x20);
            UnityEngine.Vector2::_ctor
                      (auVar69._0_8_,(float)auVar69._8_8_,(float)((ulonglong)auVar69._8_8_ >> 0x20),
                       &pvStackY_7ec);
            UVar58 = auVar69._0_8_;
            pUVar51 = pUStackY_910;
            if (pUStackY_910 == (UIImage *)0x0) {
              iStackY_6d0 = 0x1a;
              auVar78._0_4_ = func_0x00e899f0();
              auVar78._4_12_ = extraout_var_37;
              UVar58 = auVar78._0_8_;
              pUVar51 = extraout_r3_00;
            }
            iStackY_6d0 = 0x1b;
            UIImage::SetSize(pUVar51,UVar58,pvStackY_7ec);
            pUStackY_910 = *(UIImage **)(iStackY_900 + 0x40);
            iStackY_6d0 = 0x1c;
            UnityEngine.Color::get_white(auStackY_7fc,(void *)0x0);
            iStackY_6d0 = 0x1d;
            UnityEngine.Color::get_white(auStackY_80c,(void *)0x0);
            unaff_d13 = (ulonglong)uVar34 << 0x20;
            iStackY_6d0 = 0x1e;
            UnityEngine.Color::get_white(&UStackY_84c.m_ClipRect.m_Height,(void *)0x0);
            iStackY_6d0 = 0x1f;
            UVar70 = UnityEngine.Color::get_white(&UStackY_84c.m_Visible,(void *)0x0);
            auVar71._4_12_ = UVar70._4_12_;
            auVar71._0_4_ = UStackY_84c.m_ClipRect.m_Width;
            auVar72._0_8_ = auVar71._0_8_;
            uVar102 = FloatVectorAdd(auVar72._0_8_,0x3f8000003f800000,2);
            auVar72._12_4_ = UVar70.a;
            auVar72._8_4_ = *(undefined4 *)(iStackY_900 + 0x48);
            __this_23._8_8_ = auVar72._8_8_;
            __this_23._0_8_ = FloatVectorSub(uVar102,__this_23._8_8_,2,0x20);
            iStackY_6d0 = 0x20;
            uStackY_95c = 0;
            pbStackY_960 = (byte *)__this_23._0_8_;
            UStackY_84c.m_Rect.m_XMin = (float)pvVar26;
            UStackY_84c.m_Rect.m_YMin = (float)pvVar86;
            UStackY_84c.m_Rect.m_Width = (float)pvVar94;
            UStackY_84c.m_Rect.m_Height = (float)pbVar93;
            UnityEngine.Color::_ctor
                      ((UnityEngine_Color)__this_23,(float)extraout_d2_05,
                       (float)((ulonglong)extraout_d2_05 >> 0x20),(float)extraout_d3_05,
                       (float)((ulonglong)extraout_d3_05 >> 0x20),&UStackY_84c.m_Rect);
            pUVar51 = pUStackY_910;
            if (pUStackY_910 == (UIImage *)0x0) {
              iStackY_6d0 = 0x21;
              pUVar51 = (UIImage *)func_0x00e899f0();
              __this_23.m_YMin = (float)extraout_var_40._0_4_;
              __this_23.m_Width = (float)extraout_var_40._4_4_;
              __this_23.m_Height = (float)extraout_var_40._8_4_;
              __this_23.m_XMin = extraout_s0_01;
            }
            pbVar45 = (byte *)UStackY_84c.m_Rect.m_Height;
            iStackY_6d0 = 0x22;
            pbStackY_960 = (byte *)UStackY_84c.m_Rect.m_Height;
            uStackY_95c = 0;
            UIImage::SetColor(pUVar51,(UnityEngine_Color)__this_23,(void *)UStackY_84c.m_Rect.m_XMin
                             );
          }
        }
      }
      else {
        if (pUVar22 == (UIControl *)0x0) {
          iStackY_6d0 = 0x23;
          pUVar22 = (UIControl *)func_0x00e899f0();
          auVar6._12_4_ = 0;
          auVar6._0_12_ = extraout_var_29;
          __this_23 = (UnityEngine_Rect)(auVar6 << 0x20);
        }
        iStackY_6d0 = 0x24;
        UIControl::set_Enable(pUVar22,false,(void *)0x0);
        pPVar38 = *(Player **)(iStackY_908 + 0xc);
        if (pPVar38 == (Player *)0x0) {
          iStackY_6d0 = 0x25;
          pPVar38 = (Player *)func_0x00e899f0();
          auVar7._12_4_ = 0;
          auVar7._0_12_ = extraout_var_30;
          __this_23 = (UnityEngine_Rect)(auVar7 << 0x20);
        }
        iStackY_6d0 = 0x26;
        pUVar51 = (UIImage *)Player::GetPowerTimer(pPVar38,*(int *)(iStackY_900 + 0x54),(void *)0x0)
        ;
        if (pUVar51 == (UIImage *)0x0) {
          iStackY_6d0 = 0x27;
          func_0x00e899f0();
          auVar8._12_4_ = 0;
          auVar8._0_12_ = extraout_var_31;
          __this_23 = (UnityEngine_Rect)(auVar8 << 0x20);
          pUVar51 = extraout_r1_01;
        }
        iStackY_6d0 = 0x28;
        pUStackY_910 = pUVar51;
        bVar18 = Timer::Ready((Timer *)pUVar51,(void *)0x0);
        if (bVar18) {
          uVar102 = CONCAT44(iStackY_900,*(int *)(iStackY_908 + 0xc));
          if (*(int *)(iStackY_908 + 0xc) == 0) {
            iStackY_6d0 = 0x3e;
            uVar102 = func_0x00e899f0();
            auVar9._12_4_ = 0;
            auVar9._0_12_ = extraout_var_32;
            __this_23 = (UnityEngine_Rect)(auVar9 << 0x20);
          }
          iStackY_6d0 = 0x3f;
          pTVar39 = Player::GetPowerCDTimer
                              ((Player *)uVar102,*(int *)((int)((ulonglong)uVar102 >> 0x20) + 0x54),
                               (void *)0x0);
          if (pTVar39 == (Timer *)0x0) {
            iStackY_6d0 = 0x40;
            func_0x00e899f0();
            auVar10._12_4_ = 0;
            auVar10._0_12_ = extraout_var_33;
            __this_23 = (UnityEngine_Rect)(auVar10 << 0x20);
            pTVar39 = extraout_r1_03;
          }
          iStackY_6d0 = 0x41;
          pTStackY_914 = pTVar39;
          bVar18 = Timer::Ready(pTVar39,(void *)0x0);
          if (!bVar18) {
            pUVar22 = *(UIControl **)(iStackY_900 + 0x40);
            if (pUVar22 == (UIControl *)0x0) {
              iStackY_6d0 = 0x42;
              pUVar22 = (UIControl *)func_0x00e899f0();
            }
            iStackY_6d0 = 0x43;
            UIControl::set_Visible(pUVar22,true,(void *)0x0);
            pvVar43 = *(void **)(iStackY_900 + 0x40);
            if (pvVar43 == (void *)0x0) {
              iStackY_6d0 = 0x44;
              func_0x00e899f0();
              pvVar43 = extraout_r1_06;
            }
            iStackY_6d0 = 0x45;
            UVar59 = UIImage::get_Rect((UIImage *)(auStackY_8bc + 0x10),pvVar43);
            pvStackY_74c = (void *)auStackY_8bc._16_4_;
            pvStackY_748 = pvStackY_8a8;
            pvStackY_744 = pvStackY_8a4;
            pbStackY_740 = pbStackY_8a0;
            iStackY_6d0 = 0x46;
            UnityEngine.Rect::get_height(UVar59,&pvStackY_74c);
            iStackY_6d0 = 0x47;
            uStackY_918 = extraout_r0_22;
            Timer::GetTimeSpan(pTStackY_914,(void *)0x0);
            iStackY_6d0 = 0x48;
            uStackY_91c = extraout_r0_23;
            Timer::GetTimeSpan((Timer *)pUStackY_910,(void *)0x0);
            iStackY_6d0 = 0x49;
            uStackY_920 = extraout_r0_24;
            Timer::GetInterval(pTStackY_914,(void *)0x0);
            iStackY_6d0 = 0x4a;
            pTStackY_914 = (Timer *)extraout_r0_25;
            Timer::GetInterval((Timer *)pUStackY_910,(void *)0x0);
            uVar95 = FloatVectorSub(CONCAT44(uStackY_91c,uStackY_91c),
                                    CONCAT44(uStackY_920,uStackY_920),2,0x20);
            pUVar51 = *(UIImage **)(iStackY_900 + 0x40);
            uVar102 = FloatVectorSub(CONCAT44(pTStackY_914,pTStackY_914),
                                     CONCAT44(extraout_r0_26,extraout_r0_26),2,0x20);
            uVar95 = FloatVectorMult(CONCAT44(uStackY_918,uStackY_918),uVar95,2,0x20);
            unaff_d13 = CONCAT44(uVar34,(float)uVar95 / (float)uVar102);
            if (pUVar51 == (UIImage *)0x0) {
              iStackY_6d0 = 0x4b;
              func_0x00e899f0();
              pUVar51 = extraout_r1_09;
            }
            iStackY_6d0 = 0x4c;
            pUStackY_910 = pUVar51;
            UVar59 = UIImage::get_Rect((UIImage *)auStackY_8bc,pUVar51);
            pvStackY_75c = (void *)auStackY_8bc._0_4_;
            pvStackY_758 = (void *)auStackY_8bc._4_4_;
            pvStackY_754 = (void *)auStackY_8bc._8_4_;
            pbStackY_750 = (byte *)auStackY_8bc._12_4_;
            iStackY_6d0 = 0x4d;
            UnityEngine.Rect::get_x(UVar59,&pvStackY_75c);
            pvVar43 = *(void **)(iStackY_900 + 0x40);
            pTStackY_914 = extraout_r0_27;
            if (pvVar43 == (void *)0x0) {
              iStackY_6d0 = 0x4e;
              func_0x00e899f0();
              pvVar43 = extraout_r1_10;
            }
            iStackY_6d0 = 0x4f;
            UVar59 = UIImage::get_Rect((UIImage *)(auStackY_8dc + 0x10),pvVar43);
            pvStackY_76c = (void *)auStackY_8dc._16_4_;
            pvStackY_768 = pvStackY_8c8;
            pvStackY_764 = pvStackY_8c4;
            pbStackY_760 = pbStackY_8c0;
            iStackY_6d0 = 0x50;
            UnityEngine.Rect::get_y(UVar59,&pvStackY_76c);
            pvVar43 = *(void **)(iStackY_900 + 0x40);
            if (pvVar43 == (void *)0x0) {
              iStackY_6d0 = 0x51;
              func_0x00e899f0();
              pvVar43 = extraout_r1_11;
            }
            iStackY_6d0 = 0x52;
            UVar59 = UIImage::get_Rect((UIImage *)auStackY_8dc,pvVar43);
            lStackY_77c = auStackY_8dc._0_8_;
            uStackY_774 = auStackY_8dc._8_8_;
            iStackY_6d0 = 0x53;
            UnityEngine.Rect::get_width(UVar59,&lStackY_77c);
            __this_23._8_8_ = extraout_var_23._4_8_;
            uVar81 = FPToFixed(unaff_d13,0,0,3,0x20);
            __this_23._0_8_ = FixedToFP((uVar81 << 0x20) + (uVar81 & 0xffffffff),0,0,0,0x20);
            iStackY_6d0 = 0x54;
            uStackY_95c = 0;
            pbStackY_960 = (byte *)__this_23._0_8_;
            pvStackY_8ec = pvVar26;
            pvStackY_8e8 = pvVar86;
            pvStackY_8e4 = pvVar94;
            pbStackY_8e0 = pbVar93;
            UnityEngine.Rect::_ctor
                      (__this_23,(float)extraout_d2_06,(float)((ulonglong)extraout_d2_06 >> 0x20),
                       (float)extraout_d3_06,(float)((ulonglong)extraout_d3_06 >> 0x20),
                       &pvStackY_8ec);
            iStackY_6d0 = 0x55;
            pbStackY_960 = pbStackY_8e0;
            uStackY_95c = 0;
            UIControlVisible::SetClip((UIControlVisible *)pUStackY_910,__this_23,pvStackY_8ec);
          }
          *(undefined1 *)(iStackY_900 + 0x44) = 1;
          *(undefined4 *)(iStackY_900 + 0x48) = 0x3f800000;
        }
        else {
          pvVar43 = *(void **)(iStackY_900 + 0x40);
          if (pvVar43 == (void *)0x0) {
            iStackY_6d0 = 0x29;
            func_0x00e899f0();
            pvVar43 = extraout_r1_02;
          }
          iStackY_6d0 = 0x2a;
          UVar59 = UIImage::get_Rect(&UStackY_84c,pvVar43);
          pvStackY_6fc = UStackY_84c.klass;
          pvStackY_6f8 = UStackY_84c.monitor;
          pvStackY_6f4 = UStackY_84c.m_Parent;
          pbStackY_6f0 = (byte *)UStackY_84c.m_Id;
          iStackY_6d0 = 0x2b;
          UnityEngine.Rect::get_height(UVar59,&pvStackY_6fc);
          iStackY_6d0 = 0x2c;
          pTStackY_914 = (Timer *)extraout_r0_28;
          Timer::GetTimeSpan((Timer *)pUStackY_910,(void *)0x0);
          iStackY_6d0 = 0x2d;
          uStackY_918 = extraout_r0_29;
          Timer::GetInterval((Timer *)pUStackY_910,(void *)0x0);
          pUVar22 = *(UIControl **)(iStackY_900 + 0x40);
          uVar102 = FloatVectorMult(CONCAT44(pTStackY_914,pTStackY_914),
                                    CONCAT44(uStackY_918,uStackY_918),2,0x20);
          unaff_d13 = CONCAT44(uVar34,(float)uVar102 / extraout_r0_30);
          if (pUVar22 == (UIControl *)0x0) {
            iStackY_6d0 = 0x2e;
            pUVar22 = (UIControl *)func_0x00e899f0();
          }
          iStackY_6d0 = 0x2f;
          UIControl::set_Visible(pUVar22,true,(void *)0x0);
          pUVar51 = *(UIImage **)(iStackY_900 + 0x40);
          if (pUVar51 == (UIImage *)0x0) {
            iStackY_6d0 = 0x30;
            func_0x00e899f0();
            pUVar51 = extraout_r1_04;
          }
          iStackY_6d0 = 0x31;
          pUStackY_910 = pUVar51;
          UVar59 = UIImage::get_Rect((UIImage *)(auStackY_86c + 0x10),pUVar51);
          pvStackY_70c = (void *)auStackY_86c._16_4_;
          pvStackY_708 = pvStackY_858;
          pvStackY_704 = pvStackY_854;
          pbStackY_700 = pbStackY_850;
          iStackY_6d0 = 0x32;
          UnityEngine.Rect::get_x(UVar59,&pvStackY_70c);
          pvVar43 = *(void **)(iStackY_900 + 0x40);
          pTStackY_914 = extraout_r0_31;
          if (pvVar43 == (void *)0x0) {
            iStackY_6d0 = 0x33;
            func_0x00e899f0();
            pvVar43 = extraout_r1_05;
          }
          iStackY_6d0 = 0x34;
          UVar59 = UIImage::get_Rect((UIImage *)auStackY_86c,pvVar43);
          pvStackY_71c = (void *)auStackY_86c._0_4_;
          pvStackY_718 = (void *)auStackY_86c._4_4_;
          pvStackY_714 = (void *)auStackY_86c._8_4_;
          pbStackY_710 = (byte *)auStackY_86c._12_4_;
          iStackY_6d0 = 0x35;
          UnityEngine.Rect::get_y(UVar59,&pvStackY_71c);
          pvVar43 = *(void **)(iStackY_900 + 0x40);
          if (pvVar43 == (void *)0x0) {
            iStackY_6d0 = 0x36;
            func_0x00e899f0();
            pvVar43 = extraout_r1_07;
          }
          iStackY_6d0 = 0x37;
          UVar59 = UIImage::get_Rect((UIImage *)(auStackY_88c + 0x10),pvVar43);
          pvStackY_72c = (void *)auStackY_88c._16_4_;
          pvStackY_728 = pvStackY_878;
          pvStackY_724 = pvStackY_874;
          pbStackY_720 = pbStackY_870;
          iStackY_6d0 = 0x38;
          UnityEngine.Rect::get_width(UVar59,&pvStackY_72c);
          pvVar43 = *(void **)(iStackY_900 + 0x40);
          if (pvVar43 == (void *)0x0) {
            iStackY_6d0 = 0x39;
            func_0x00e899f0();
            pvVar43 = extraout_r1_08;
          }
          iStackY_6d0 = 0x3a;
          UVar59 = UIImage::get_Rect((UIImage *)auStackY_88c,pvVar43);
          lStackY_73c = auStackY_88c._0_8_;
          uStackY_734 = auStackY_88c._8_8_;
          iStackY_6d0 = 0x3b;
          UnityEngine.Rect::get_height(UVar59,&lStackY_73c);
          __this_23._8_8_ = extraout_var_24._4_8_;
          uVar81 = FPToFixed(unaff_d13,0,0,3,0x20);
          uVar102 = FixedToFP((uVar81 << 0x20) + (uVar81 & 0xffffffff),0,0,0,0x20);
          iStackY_6d0 = 0x3c;
          __this_23._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_32,extraout_r0_32),uVar102,2,0x20);
          uStackY_95c = 0;
          pbStackY_960 = (byte *)__this_23._0_8_;
          pvStackY_89c = pvVar26;
          pvStackY_898 = pvVar86;
          pvStackY_894 = pvVar94;
          pbStackY_890 = pbVar93;
          UnityEngine.Rect::_ctor
                    (__this_23,(float)extraout_d2_07,(float)((ulonglong)extraout_d2_07 >> 0x20),
                     (float)extraout_d3_07,(float)((ulonglong)extraout_d3_07 >> 0x20),&pvStackY_89c)
          ;
          iStackY_6d0 = 0x3d;
          pbStackY_960 = pbStackY_890;
          uStackY_95c = 0;
          UIControlVisible::SetClip((UIControlVisible *)pUStackY_910,__this_23,pvStackY_89c);
        }
      }
    }
    ppvVar32 = (void **)0x0;
    fVar57 = 1.4013e-45;
    uVar55 = 0;
    iVar20 = -1;
    uStackY_8fc = (undefined4)uStackY_6ec;
    uStackY_8f8 = uStackY_6ec._4_4_;
    uStackY_8f4 = (undefined4)uStackY_6e4;
    uStackY_8f0 = uStackY_6e4._4_4_;
    iStackY_6d0 = 0xffffffff;
    iVar24 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed70);
    if (iVar24 != 0) {
      iStackY_6d0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_6dc,0,*(undefined4 *)PTR_DAT_0127c314);
      iStackY_6d0 = 0xffffffff;
      (*(code *)*puStackY_6d8)(uStackY_6dc);
      goto LAB_0021e49a;
    }
  }
  iStackY_6d0 = iVar20;
  func_0x00e899f0();
  iStackY_6d0 = 0xffffffff;
  func_0x001c50f0(ppvVar32);
  iStackY_6d0 = 0xffffffff;
  puVar40 = (undefined4 *)__Unwind_SjLj_Resume();
  uVar82 = CONCAT44(extraout_s7,extraout_s6);
  uVar81 = CONCAT44(extraout_s5_00,extraout_s4);
  auVar80._4_12_ = extraout_var_41;
  auVar80._0_4_ = extraout_s0_02;
  piVar36 = extraout_s12;
  uVar19 = extraout_s13;
  if (!(bool)uVar56 || (bool)uVar55) {
    uVar34 = extraout_r2 >> 3;
    if (*(Player **)(uVar34 + 0xc) != (Player *)0x0) {
      uVar41 = Player::get_Hp(*(Player **)(uVar34 + 0xc),(void *)0x0);
      if (0x7fffffff < uVar41) {
        if (*(Player **)(uVar34 + 0xc) == (Player *)0x0) goto LAB_0021e534;
        Player::set_Hp(*(Player **)(uVar34 + 0xc),0,(void *)0x0);
      }
      pUVar46 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if ((*(Player **)(uVar34 + 0xc) != (Player *)0x0) &&
         (iVar20 = Player::get_Hp(*(Player **)(uVar34 + 0xc),(void *)0x0),
         pUVar46 != (UserStateUI *)0x0)) {
        pUVar46->mHp = iVar20;
        return;
      }
    }
LAB_0021e534:
    puVar40 = (undefined4 *)func_0x00e899f0();
    auVar79._4_12_ = extraout_var_42;
    auVar79._0_4_ = pbVar45;
    uVar81 = CONCAT44(extraout_r2_00,extraout_r2_00);
    uVar82 = CONCAT44(extraout_r3_01,extraout_r3_01);
    auVar80._0_8_ = auVar79._0_8_;
    if (extraout_r2_00 == (float)pbVar45) {
      uVar84 = FloatVectorSub(uVar82,CONCAT44(extraout_s13_00,aiStackY_644),2,0x20);
      uVar83 = FloatVectorAdd(uVar82,CONCAT44(extraout_s13_00,aiStackY_644),2);
      auVar80._12_4_ = fVar57;
      auVar80._8_4_ = fVar57;
      uVar82 = uVar84;
      uVar84 = uVar81;
      goto LAB_0021e622;
    }
    auVar80._12_4_ = fVar57;
    auVar80._8_4_ = fVar57;
    piVar36 = aiStackY_644;
    uVar19 = extraout_s13_00;
    if (extraout_r3_01 == fVar57) {
      uVar84 = FloatVectorSub(uVar81,CONCAT44(extraout_s13_00,aiStackY_644),2,0x20);
      uVar81 = FloatVectorAdd(uVar81,CONCAT44(extraout_s13_00,aiStackY_644),2);
      uVar83 = uVar82;
      goto LAB_0021e622;
    }
  }
  uVar102 = FloatVectorSub(uVar81,auVar80._0_8_,2,0x20);
  uVar95 = FloatVectorSub(uVar82,auVar80._8_8_,2,0x20);
  uVar97 = FloatVectorAdd(uVar82,uVar82,2);
  uVar96 = CONCAT44((int)((ulonglong)uVar102 >> 0x20),(float)uVar95 / (float)uVar102);
  uVar102 = FloatVectorMult(uVar81,uVar96,2,0x20);
  uVar95 = FloatVectorMult(uVar96,uVar96,2,0x20);
  uVar97 = FloatVectorMult(uVar97,uVar96,2,0x20);
  uVar98 = FloatVectorSub(uVar82,uVar102,2,0x20);
  uVar102 = FloatVectorSub(uVar98,uVar82,2,0x20);
  uVar99 = FloatVectorAdd(uVar98,uVar98,2);
  uVar95 = FloatVectorAdd(uVar95,0x3f8000003f800000,2);
  uVar101 = FloatVectorMult(uVar81,uVar81,2,0x20);
  uVar100 = FloatVectorMult(CONCAT44(uVar19,piVar36),CONCAT44(uVar19,piVar36),2,0x20);
  uVar102 = FloatVectorMult(uVar102,uVar102,2,0x20);
  uVar99 = FloatVectorMult(uVar96,uVar99,2,0x20);
  uVar102 = FloatVectorAdd(uVar101,uVar102,2);
  uVar97 = FloatVectorSub(uVar99,uVar97,2,0x20);
  uVar101 = FloatVectorAdd(uVar81,uVar81,2);
  uVar99 = FloatVectorMult(uVar95,0xc0800000c0800000,2,0x20);
  uVar102 = FloatVectorSub(uVar102,uVar100,2,0x20);
  uVar97 = FloatVectorSub(uVar97,uVar101,2,0x20);
  uVar102 = FloatVectorMult(uVar99,uVar102,2,0x20);
  uVar99 = FloatVectorMult(uVar97,uVar97,2,0x20);
  uVar102 = FloatVectorAdd(uVar99,uVar102,2);
  uVar99 = FloatVectorNeg(uVar97,2,2);
  uVar102 = CONCAT44((int)((ulonglong)uVar102 >> 0x20),SQRT((float)uVar102));
  uVar97 = FloatVectorSub(uVar102,uVar97,2,0x20);
  uVar102 = FloatVectorSub(uVar99,uVar102,2,0x20);
  uVar81 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar102 >> 0x20),(float)uVar102 / (float)uVar95
                                   ),0x3f0000003f000000,2,0x20);
  uVar84 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar97 >> 0x20),(float)uVar97 / (float)uVar95),
                           0x3f0000003f000000,2,0x20);
  uVar95 = FloatVectorMult(uVar96,uVar81,2,0x20);
  uVar102 = FloatVectorMult(uVar96,uVar84,2,0x20);
  uVar83 = FloatVectorAdd(uVar98,uVar95,2);
  uVar82 = FloatVectorAdd(uVar98,uVar102,2);
LAB_0021e622:
  uVar102 = FloatVectorSub(uVar84,auVar80._0_8_,2,0x20);
  uVar95 = FloatVectorSub(uVar82,auVar80._8_8_,2,0x20);
  uVar96 = FloatVectorSub(uVar81,auVar80._0_8_,2,0x20);
  uVar97 = FloatVectorSub(uVar83,auVar80._8_8_,2,0x20);
  uVar102 = FloatVectorMult(uVar102,uVar102,2,0x20);
  uVar95 = FloatVectorMult(uVar95,uVar95,2,0x20);
  uVar96 = FloatVectorMult(uVar96,uVar96,2,0x20);
  uVar97 = FloatVectorMult(uVar97,uVar97,2,0x20);
  uVar102 = FloatVectorAdd(uVar95,uVar102,2);
  uVar95 = FloatVectorAdd(uVar97,uVar96,2);
  if ((float)uVar102 < (float)uVar95) {
    uVar81 = uVar84 & 0xffffffff;
    uVar83 = uVar82 & 0xffffffff;
  }
  *puVar40 = (int)uVar81;
  puVar40[1] = (int)uVar83;
  return;
}
