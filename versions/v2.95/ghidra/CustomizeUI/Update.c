// CustomizeUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool CustomizeUI__Update (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x1d66d4

/* WARNING: Removing unreachable block (ram,0x001dc9aa) */
/* WARNING: Removing unreachable block (ram,0x001dc9b2) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CustomizeUI::Update(CustomizeUI *__this,void *method)

{
  UnityEngine_Camera **ppUVar1;
  ThirdPersonStandardCameraScript **ppTVar2;
  char cVar3;
  UITouchInner touch;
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
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined *puVar31;
  undefined *puVar32;
  undefined *puVar33;
  undefined *puVar34;
  undefined *puVar35;
  undefined *puVar36;
  undefined *puVar37;
  byte bVar38;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  undefined1 uVar39;
  undefined1 extraout_r0_01;
  undefined4 uVar40;
  UIStateManager *pUVar41;
  UIManager *__this_00;
  GameApp *pGVar42;
  UserState *pUVar43;
  Res2DManager *pRVar44;
  int *piVar45;
  UIControl *pUVar46;
  FrUIText *pFVar47;
  UserState *pUVar48;
  UIImage *pUVar49;
  UserState *pUVar50;
  Weapon *pWVar51;
  WeaponUpgrade *pWVar52;
  undefined4 *puVar53;
  UserState *pUVar54;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  Armor *pAVar55;
  void *method_00;
  undefined4 extraout_r0_04;
  UserState *extraout_r0_05;
  float x;
  UIDialogButton *pUVar56;
  ArmorRewards *__this_01;
  UnityEngine_GUILayoutEntry *pUVar57;
  PlayerSkill *pPVar58;
  undefined4 extraout_r0_06;
  UserState *extraout_r0_07;
  UserState *extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  undefined4 uVar59;
  undefined4 uVar60;
  undefined4 uVar61;
  System_String *pSVar62;
  NavigationBarUI *__this_02;
  NavigationMenuUI *__this_03;
  UITextImage *__this_04;
  int iVar63;
  int extraout_r0_15;
  RefuelUI *__this_05;
  RefuelUI *__this_06;
  UITextButton *pUVar64;
  MessageBoxUI *__this_07;
  uint uVar65;
  void *pvVar66;
  void *method_01;
  UIDialog *extraout_r0_16;
  float x_00;
  void *method_02;
  undefined *extraout_r1;
  undefined *extraout_r1_00;
  undefined *extraout_r1_01;
  void *method_03;
  void *method_04;
  void *method_05;
  void *extraout_r1_02;
  void *method_06;
  undefined *extraout_r1_03;
  undefined *extraout_r1_04;
  undefined *extraout_r1_05;
  void *method_07;
  undefined *extraout_r1_06;
  UnityEngine_GUILayoutEntry *pUVar67;
  float extraout_r1_07;
  UnityEngine_GUILayoutEntry *extraout_r1_08;
  int extraout_r1_09;
  undefined *puVar68;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  float *method_08;
  System_String *extraout_r2_01;
  float *extraout_r2_02;
  UnityEngine_GUILayoutEntry *extraout_r2_03;
  UnityEngine_GUILayoutEntry *extraout_r2_04;
  UnityEngine_GUILayoutEntry *extraout_r2_05;
  float fVar69;
  System_String *extraout_r2_06;
  System_String *extraout_r2_07;
  int extraout_r2_08;
  void *method_09;
  void *method_10;
  undefined1 extraout_r3;
  UnityEngine_GUILayoutEntry *extraout_r3_00;
  System_String *format;
  UserState *pUVar70;
  void *pvVar71;
  UITextButton *pUVar72;
  undefined *puVar73;
  UIDialog *__this_08;
  UIDialog *pUVar74;
  System_String *msg;
  UserState *pUVar75;
  int iVar76;
  int iVar77;
  UnitUI *ui;
  UserState *unaff_r8;
  UserState *unaff_r10;
  UserState *unaff_r11;
  UserState *pUVar78;
  bool bVar79;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar88 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  UnityEngine_Color clr;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 auVar80 [16];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  UnityEngine_Color color_00;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s0_09;
  float extraout_s0_10;
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_31 [12];
  undefined1 extraout_var_32 [12];
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 extraout_var_43 [12];
  undefined1 extraout_var_44 [12];
  undefined1 extraout_var_45 [12];
  undefined1 extraout_var_46 [12];
  undefined1 extraout_var_47 [12];
  undefined1 extraout_var_48 [12];
  undefined1 extraout_var_49 [12];
  undefined1 extraout_var_50 [12];
  undefined1 extraout_var_51 [12];
  undefined1 extraout_var_52 [12];
  undefined1 extraout_var_53 [12];
  undefined1 extraout_var_54 [12];
  undefined1 extraout_var_55 [12];
  undefined1 extraout_var_56 [12];
  undefined1 extraout_var_57 [12];
  undefined1 extraout_var_58 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_59 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_60 [12];
  UnityEngine_Color color_02;
  float extraout_s0_11;
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 extraout_var_61 [12];
  undefined1 extraout_var_62 [12];
  undefined1 extraout_var_63 [12];
  undefined1 extraout_var_64 [12];
  undefined1 extraout_var_65 [12];
  undefined1 auVar83 [16];
  float extraout_s0_12;
  float extraout_s0_13;
  float extraout_s0_14;
  float extraout_s0_15;
  undefined1 extraout_var_66 [12];
  undefined1 extraout_var_67 [12];
  undefined1 extraout_var_68 [12];
  undefined1 extraout_var_69 [12];
  undefined1 extraout_var_70 [12];
  undefined1 extraout_var_71 [12];
  undefined1 extraout_var_72 [12];
  undefined1 extraout_var_73 [12];
  undefined1 extraout_var_74 [12];
  undefined1 extraout_var_75 [12];
  UnityEngine_Rect UVar84;
  undefined1 extraout_var_76 [12];
  undefined1 auVar85 [16];
  UnityEngine_Color color_03;
  UnityEngine_Color UVar86;
  undefined1 extraout_var_77 [12];
  undefined1 extraout_var_78 [12];
  undefined1 extraout_var_79 [12];
  undefined1 extraout_var_80 [12];
  undefined1 extraout_var_81 [12];
  undefined1 extraout_var_82 [12];
  undefined1 extraout_var_83 [12];
  undefined1 extraout_var_84 [12];
  undefined1 extraout_var_85 [12];
  UnityEngine_Color color_04;
  undefined1 extraout_var_86 [12];
  undefined1 extraout_var_87 [12];
  undefined1 extraout_var_88 [12];
  undefined1 extraout_var_89 [12];
  undefined1 extraout_var_90 [12];
  undefined1 extraout_var_91 [12];
  undefined1 extraout_var_92 [12];
  undefined1 extraout_var_93 [12];
  undefined1 extraout_var_94 [12];
  UnityEngine_Color color_05;
  undefined1 extraout_var_95 [12];
  undefined1 extraout_var_96 [12];
  undefined1 extraout_var_97 [12];
  undefined1 extraout_var_98 [12];
  undefined1 auVar87 [16];
  undefined1 extraout_var_99 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_x00100 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_x00101 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_x00102 [12];
  UnityEngine_Color color_06;
  undefined1 extraout_var_x00103 [12];
  undefined8 unaff_d8;
  undefined8 uVar89;
  undefined8 uVar90;
  undefined8 uVar91;
  undefined8 uVar92;
  undefined8 uVar93;
  undefined8 uVar94;
  undefined8 uVar95;
  undefined8 uVar96;
  System_DateTime __this_14;
  System_DateTime aSStackY_b00 [128];
  void *in_stack_fffffb00;
  undefined8 uStack_4f4;
  undefined4 uStack_4ec;
  UIDialog *pUStack_4e8;
  UserState *pUStack_4e4;
  undefined4 *******pppppppuStack_4e0;
  undefined4 uStack_4dc;
  undefined1 auStack_4bc [32];
  undefined1 auStack_49c [20];
  void *pvStack_488;
  byte bStack_484;
  void *pvStack_480;
  void *pvStack_47c;
  void *pvStack_478;
  Anim *pAStack_474;
  Frame *pFStack_470;
  undefined4 uStack_46c;
  undefined4 *puStack_468;
  int iStack_464;
  undefined *puStack_460;
  UserState *pUStack_45c;
  undefined *puStack_458;
  UserState *pUStack_454;
  MessageBoxUI *pMStack_450;
  undefined4 *******pppppppuStack_44c;
  undefined4 uStack_448;
  void *in_stack_fffffbbc;
  undefined4 uStack_440;
  undefined4 *puStack_43c;
  System_String *pSStack_438;
  RefuelUI *pRStack_434;
  int iStack_430;
  UserState *pUStack_42c;
  MessageBoxUI *pMStack_428;
  int ******ppppppiStack_424;
  undefined4 uStack_420;
  void *in_stack_fffffbe4;
  undefined4 uStack_418;
  undefined4 *puStack_414;
  System_String *pSStack_410;
  RefuelUI *pRStack_40c;
  UITextButton *pUStack_408;
  System_String *pSStack_404;
  MessageBoxUI *pMStack_400;
  int *****pppppiStack_3fc;
  undefined4 uStack_3f8;
  void *in_stack_fffffc0c;
  int iStack_3f0;
  undefined4 uStack_3ec;
  undefined4 *puStack_3e8;
  UserState *pUStack_3e4;
  UITextButton *pUStack_3e0;
  Weapon *pWStack_3dc;
  UserState *pUStack_3d8;
  int ****ppppiStack_3d4;
  undefined4 uStack_3d0;
  int iStack_3cc;
  undefined4 uStack_3c8;
  undefined4 *puStack_3c4;
  UserState *pUStack_3c0;
  int iStack_3bc;
  UserState *pUStack_3b8;
  CustomizeUI *pCStack_3b4;
  Weapon *pWStack_3b0;
  UserState *pUStack_3ac;
  int ***pppiStack_3a8;
  undefined4 uStack_3a4;
  int iStack_3a0;
  undefined4 uStack_39c;
  undefined1 auStack_398 [36];
  CustomizeUI *pCStack_374;
  Weapon *pWStack_370;
  UserState *pUStack_36c;
  int **ppiStack_368;
  code *pcStack_364;
  UserState *pUStack_360;
  undefined4 uStack_35c;
  float fStack_358;
  undefined4 uStack_354;
  undefined8 uStack_350;
  undefined8 uStack_348;
  void *pvStack_340;
  void *apvStack_33c [3];
  UserState *pUStack_330;
  CustomizeUI *pCStack_32c;
  void *apvStack_328 [3];
  UserState *pUStack_31c;
  int iStack_318;
  void *apvStack_314 [3];
  UserState *pUStack_308;
  CustomizeUI *pCStack_304;
  void *apvStack_300 [3];
  UserState *pUStack_2f4;
  int iStack_2f0;
  void *apvStack_2ec [3];
  UserState *pUStack_2e0;
  UserState *pUStack_2dc;
  void *apvStack_2d8 [3];
  UserState *pUStack_2cc;
  undefined1 auStack_2c8 [16];
  undefined1 auStack_2b8 [16];
  Promotion *pPStack_2a8;
  UnityEngine_GameObject *pUStack_2a4;
  undefined8 uStack_2a0;
  int *piStack_248;
  undefined4 uStack_244;
  System_String *pSStack_21c;
  WeaponUpgrade *pWStack_208;
  System_String *pSStack_1fc;
  UserState *pUStack_1ec;
  undefined1 auStack_1e8 [32];
  UnitUI UStack_1c8;
  void *pvStack_1b0;
  void *pvStack_1ac;
  float fStack_1a8;
  void *pvStack_1a4;
  void *pvStack_1a0;
  void *pvStack_19c;
  void *pvStack_198;
  undefined1 auStack_194 [4];
  undefined4 uStack_190;
  int iStack_18c;
  byte abStack_188 [4];
  void *pvStack_184;
  void *pvStack_180;
  void *pvStack_17c;
  void *pvStack_178;
  float fStack_174;
  void *pvStack_170;
  void *pvStack_16c;
  void *pvStack_168;
  void *pvStack_164;
  undefined4 uStack_160;
  int iStack_15c;
  undefined8 uStack_158;
  undefined8 uStack_150;
  void *pvStack_148;
  void *pvStack_144;
  void *pvStack_140;
  void *pvStack_13c;
  void *pvStack_138;
  undefined8 uStack_134;
  undefined8 uStack_12c;
  void *pvStack_124;
  undefined4 *puStack_120;
  void *pvStack_11c;
  UnitUI *pUStack_118;
  byte bStack_114;
  WeaponUpgrade *pWStack_110;
  UserState *pUStack_10c;
  System_String *pSStack_108;
  char cStack_104;
  UserState *pUStack_100;
  WeaponUpgrade *pWStack_fc;
  WeaponUpgrade *pWStack_f8;
  System_String *pSStack_f4;
  char cStack_f0;
  UserState *pUStack_ec;
  UserState *pUStack_e8;
  undefined1 auStack_e4 [4];
  UserState *pUStack_e0;
  float fStack_dc;
  int iStack_d8;
  undefined *puStack_cc;
  undefined *puStack_c8;
  int *piStack_c4;
  undefined *puStack_c0;
  undefined1 *puStack_bc;
  int iStack_58;
  OperatingInfo *pOStack_54;
  
  if (cRam0141e338 == '\0') {
    uVar40 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar40;
    uVar40 = func_0x00e8e7f8(0x182);
    method = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar40;
    cRam0141e338 = '\x01';
    in_r2 = extraout_r2;
  }
  bVar38 = __this->state;
  if (bVar38 == 2) {
    if (__this->avatarFrame != (UIAvatar3D *)0x0) {
      UIAvatar3D::Update(__this->avatarFrame,(void *)0x0);
      method = extraout_r1_00;
      in_r2 = extraout_r2_00;
    }
    if ((__this->swapAvatar != (UISliderAvatar *)0x0) && (__this->swapAvatar->m_state == 3)) {
      method = (void *)(uint)__this->nextTag;
      if (method != (undefined *)(uint)__this->curTag) {
        SetAvatars(__this,__this->nextTag,in_r2);
        __this->mNeedUpdateDescrition = true;
        method = extraout_r1_01;
      }
    }
    UpdateComparsion(__this,method);
    UpdateAvatarNav(__this,method_03);
    UpdateDescription(__this,method_04);
    if (__this->refuel != (RefuelUI *)0x0) {
      bVar79 = UIControl::get_Visible((UIControl *)__this->refuel,(void *)0x0);
      pvVar71 = method_05;
      if (bVar79) {
        if (__this->refuel == (RefuelUI *)0x0) goto LAB_001da8c4;
        RefuelUI::UpdateEnergy(__this->refuel,method_05);
        pvVar71 = extraout_r1_02;
      }
      ShowRewardMsg(__this,pvVar71);
      ShowPromotion(__this,method_06);
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pvVar71 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      if (pvVar71 != (void *)0x0) {
        unaff_r11 = (UserState *)((int)pvVar71 + 0x2c);
        method = extraout_r1_03;
        for (unaff_r8 = (UserState *)0x0; (int)unaff_r8 < (int)*(UserState **)((int)pvVar71 + 0xc);
            unaff_r8 = (UserState *)((int)&unaff_r8->klass + 1)) {
          if (*(UserState **)((int)pvVar71 + 0xc) <= unaff_r8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_001da8c4;
          auVar88 = *(undefined1 (*) [12])((int)&unaff_r11[-1].mLastLoginTicks + 4);
          pvVar66 = unaff_r11->klass;
          unaff_r10 = (UserState *)unaff_r11[-1].<Enegy>k__BackingField;
          uVar22 = unaff_r11[-0xffffffff00000001].<Enegy>k__BackingField;
          uVar23 = unaff_r11[-0xffffffff00000001].<Achievement>k__BackingField;
          uVar24 = unaff_r11[-0xffffffff00000001].<TouchInputSensitivity>k__BackingField;
          uVar25 = unaff_r11[-0xffffffff00000001].<OperInfo>k__BackingField;
          touch.tapCount = uVar25;
          touch.deltaTime = (float)uVar24;
          touch.deltaPosition.y = (float)uVar23;
          touch.deltaPosition.x = (float)uVar22;
          bVar79 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)__this->stateMgr->m_UIManager,
                              (UnityEngine_Object *)0x0,(void *)0x0);
          method = extraout_r1_04;
          if (bVar79) {
            pUVar41 = __this->stateMgr;
            __this_00 = (UIManager *)0x0;
            if (pUVar41 != (UIStateManager *)0x0) {
              __this_00 = pUVar41->m_UIManager;
            }
            if (pUVar41 == (UIStateManager *)0x0 || __this_00 == (UIManager *)0x0)
            goto LAB_001da8c4;
            touch.phase = (int)pvVar66;
            touch._0_12_ = auVar88;
            UIManager::HandleInput(__this_00,touch,(void *)0x0);
            method = extraout_r1_05;
          }
          unaff_r11 = (UserState *)&unaff_r11->bInit;
        }
LAB_001da8b4:
        ShowMovieMsg(__this,method);
        return false;
      }
    }
  }
  else {
    if (bVar38 == 1) {
      __this->state = 2;
      SetAvatars(__this,__this->curTag,in_r2);
      UpdateDescription(__this,method_02);
      method = extraout_r1;
      goto LAB_001da8b4;
    }
    if (bVar38 != 0) goto LAB_001da8b4;
    __this->state = 1;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar42 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar42 != (GameApp *)0x0) {
      pUVar43 = GameApp::GetUserState(pGVar42,(void *)0x0);
      __this->userState = pUVar43;
      Create(__this,method_07);
      method = extraout_r1_06;
      goto LAB_001da8b4;
    }
  }
LAB_001da8c4:
  pvStack_11c = (void *)func_0x00e899f0();
  pOStack_54 = (OperatingInfo *)(UpdateDescription + 1);
  puStack_bc = auStack_1e8 + -0x58;
  pUVar43 = (UserState *)(uint)bRam0141e348;
  puStack_cc = PTR____gxx_personality_sj0_0127c070;
  puStack_c8 = &UNK_0125b0b8;
  puStack_c0 = &UNK_001dc8b5;
  piStack_c4 = &iStack_58;
  iStack_58 = (int)register0x00000054 + -8;
  __Unwind_SjLj_Register(auStack_e4);
  auVar88 = extraout_var;
  if (pUVar43 == (UserState *)0x0) {
    pUStack_e0 = (UserState *)0xffffffff;
    pUVar43 = (UserState *)0x1;
    uVar40 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar40;
    pUStack_e0 = (UserState *)0xffffffff;
    uVar40 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar40;
    pUStack_e0 = (UserState *)0xffffffff;
    uVar40 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar40;
    pUStack_e0 = (UserState *)0xffffffff;
    uVar40 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar40;
    pUStack_e0 = (UserState *)0xffffffff;
    uVar40 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar40;
    pUStack_e0 = (UserState *)0xffffffff;
    uVar40 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar40;
    pUStack_e0 = (UserState *)0xffffffff;
    uVar40 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar40;
    pUStack_e0 = (UserState *)0xffffffff;
    uVar40 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar40;
    pUStack_e0 = (UserState *)0xffffffff;
    uVar40 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar40;
    pUStack_e0 = (UserState *)0xffffffff;
    uVar40 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar40;
    pUStack_e0 = (UserState *)0xffffffff;
    uVar40 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar40;
    pUStack_e0 = (UserState *)0xffffffff;
    uVar40 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar40;
    pUStack_e0 = (UserState *)0xffffffff;
    uVar40 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar40;
    pUStack_e0 = (UserState *)0xffffffff;
    uVar40 = func_0x00e8e864(0x80000114);
    *(undefined4 *)PTR_DAT_0127cad0 = uVar40;
    pUStack_e0 = (UserState *)0xffffffff;
    uVar40 = func_0x00e8f1d0(0x4b0);
    *(undefined4 *)PTR_DAT_0127f09c = uVar40;
    pUStack_e0 = (UserState *)0xffffffff;
    uVar40 = func_0x00e8f1d0(0x4b1);
    *(undefined4 *)PTR_DAT_0127f0a0 = uVar40;
    pUStack_e0 = (UserState *)0xffffffff;
    uVar40 = func_0x00e8f1d0(0x8c);
    *(undefined4 *)PTR_DAT_0127c930 = uVar40;
    pUStack_e0 = (UserState *)0xffffffff;
    uVar40 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar40;
    pUStack_e0 = (UserState *)0xffffffff;
    uVar40 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar40;
    pUStack_e0 = (UserState *)0xffffffff;
    uVar40 = func_0x00e8f1d0(0x4b2);
    *(undefined4 *)PTR_DAT_0127f0a4 = uVar40;
    pUStack_e0 = (UserState *)0xffffffff;
    uVar40 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar40;
    pUStack_e0 = (UserState *)0xffffffff;
    uVar40 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar40;
    pUStack_e0 = (UserState *)0xffffffff;
    uVar40 = func_0x00e8f1d0(0x4b5);
    *(undefined4 *)PTR_DAT_0127f0b0 = uVar40;
    pUStack_e0 = (UserState *)0xffffffff;
    uVar40 = func_0x00e8f1d0(0x1a0);
    *(undefined4 *)PTR_DAT_0127d91c = uVar40;
    pUStack_e0 = (UserState *)0xffffffff;
    uVar40 = func_0x00e8f1d0(0x4b6);
    *(undefined4 *)PTR_DAT_0127f0b4 = uVar40;
    pUStack_e0 = (UserState *)0xffffffff;
    uVar40 = func_0x00e8f1d0(0x4b7);
    *(undefined4 *)PTR_DAT_0127f0b8 = uVar40;
    pUStack_e0 = (UserState *)0xffffffff;
    uVar40 = func_0x00e8f1d0(0x447);
    *(undefined4 *)PTR_DAT_0127ea8c = uVar40;
    pUStack_e0 = (UserState *)0xffffffff;
    uVar40 = func_0x00e8f1d0(0x4b8);
    *(undefined4 *)PTR_DAT_0127f0bc = uVar40;
    pUStack_e0 = (UserState *)0xffffffff;
    uVar40 = func_0x00e8f1d0(0x4b9);
    *(undefined4 *)PTR_DAT_0127f0c0 = uVar40;
    pUStack_e0 = (UserState *)0xffffffff;
    uVar40 = func_0x00e8f1d0(0x4ba);
    *(undefined4 *)PTR_DAT_0127f0c4 = uVar40;
    pUStack_e0 = (UserState *)0xffffffff;
    uVar40 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar40;
    pUStack_e0 = (UserState *)0xffffffff;
    uVar40 = func_0x00e8f1d0(0x4bc);
    *(undefined4 *)PTR_DAT_0127f0cc = uVar40;
    pUStack_e0 = (UserState *)0xffffffff;
    uVar40 = func_0x00e8f1d0(0x4bd);
    bRam0141e348 = 1;
    *(undefined4 *)PTR_DAT_0127f0d0 = uVar40;
    auVar88 = extraout_var_00;
  }
  auVar26._12_4_ = 0;
  auVar26._0_12_ = auVar88;
  UVar86 = (UnityEngine_Color)(auVar26 << 0x20);
  pvStack_148 = (void *)0x0;
  pvStack_144 = (void *)0x0;
  pvStack_140 = (void *)0x0;
  pvStack_13c = (void *)0x0;
  uStack_134._0_4_ = (void *)0x0;
  uStack_134._4_4_ = (void *)0x0;
  uStack_12c._0_4_ = (void *)0x0;
  uStack_12c._4_1_ = false;
  uStack_12c._5_3_ = 0;
  pvStack_138 = (void *)0x0;
  uStack_158._0_4_ = (void *)0x0;
  uStack_158._4_4_ = (void *)0x0;
  uStack_150._0_4_ = (void *)0x0;
  uStack_150._4_4_ = (void *)0x0;
  iStack_15c = 0;
  uStack_160 = 0;
  if (*(char *)((int)pvStack_11c + 0xb4) == '\0') goto LAB_001dc5ac;
  pUVar70 = (UserState *)0xffffffff;
  pUStack_e0 = (UserState *)0xffffffff;
  pRVar44 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pUVar75 = unaff_r10;
  if (pRVar44 == (Res2DManager *)0x0) goto LAB_001dc9d4;
  pvVar71 = pRVar44->vUI;
  pUVar70 = (UserState *)0x0;
  pUVar78 = unaff_r10;
  pUVar54 = unaff_r11;
  if (pvVar71 == (void *)0x0) goto LAB_001dc9ca;
  if (*(uint *)((int)pvVar71 + 0xc) < 0xb) {
    pUStack_e0 = (UserState *)0xffffffff;
    func_0x00e89b48();
    pUStack_e0 = (UserState *)0xffffffff;
    func_0x00e89944();
    auVar4._12_4_ = 0;
    auVar4._0_12_ = extraout_var_01;
    UVar86 = (UnityEngine_Color)(auVar4 << 0x20);
  }
  pUStack_118 = *(UnitUI **)((int)pvVar71 + 0x38);
  pUVar75 = (UserState *)(uint)*(byte *)((int)pvStack_11c + 0x79);
  if (pUVar75 < (UserState *)0x4) {
    pUVar43 = *(UserState **)((int)pvStack_11c + 0xc);
    pUVar70 = *(UserState **)((int)pvStack_11c + 0x7c);
    if (pUVar70 == (UserState *)0x0) {
LAB_001dc9ca:
      pUStack_e0 = (UserState *)0xffffffff;
      func_0x00e899f0();
      pUVar75 = pUVar78;
      unaff_r11 = pUVar54;
LAB_001dc9d4:
      pUStack_e0 = pUVar70;
      func_0x00e899f0();
      goto LAB_001dc9da;
    }
    pUVar48 = unaff_r8;
    if (pUVar70->serverVersion <= pUVar75) {
      pUVar48 = (UserState *)0xffffffff;
      pUStack_e0 = (UserState *)0xffffffff;
      func_0x00e89b48();
      pUStack_e0 = (UserState *)0xffffffff;
      func_0x00e89944();
      auVar5._12_4_ = 0;
      auVar5._0_12_ = extraout_var_02;
      UVar86 = (UnityEngine_Color)(auVar5 << 0x20);
    }
    unaff_r8 = pUVar48;
    if (pUVar43 == (UserState *)0x0) goto LAB_001dc9ca;
    unaff_r11 = (UserState *)0xffffffff;
    pUStack_e0 = (UserState *)0xffffffff;
    pAVar55 = UserState::GetArmor(pUVar43,(int)pUVar75,
                                  (int)(&((UnityEngine_Rect *)&pUVar70->advertVersion)->m_XMin)
                                       [(int)pUVar75],(void *)0x0);
    if (pAVar55 != (Armor *)0x0) {
      pUStack_e0 = (UserState *)0xffffffff;
      pUVar75 = (UserState *)0x0;
      bVar38 = Armor::GetArmorGroupID(pAVar55,(void *)0x0);
      unaff_r8 = (UserState *)(uint)bVar38;
      pUVar43 = (UserState *)0x0;
      do {
        pUVar48 = *(UserState **)((int)pvStack_11c + 0xc);
        pUVar70 = *(UserState **)((int)pvStack_11c + 0x7c);
        pUVar78 = pUVar75;
        pUVar54 = unaff_r11;
        if (pUVar70 == (UserState *)0x0) goto LAB_001dc9ca;
        if (pUVar70->serverVersion <= pUVar43) {
          pUStack_e0 = (UserState *)0xffffffff;
          func_0x00e89b48();
          pUStack_e0 = (UserState *)0xffffffff;
          func_0x00e89944();
          auVar6._12_4_ = 0;
          auVar6._0_12_ = extraout_var_03;
          UVar86 = (UnityEngine_Color)(auVar6 << 0x20);
        }
        if (pUVar48 == (UserState *)0x0) goto LAB_001dc9ca;
        pUStack_e0 = (UserState *)0xffffffff;
        pAVar55 = UserState::GetArmor(pUVar48,(int)pUVar43,
                                      (int)(&((UnityEngine_Rect *)&pUVar70->advertVersion)->m_XMin)
                                           [(int)pUVar43],(void *)0x0);
        if (pAVar55 == (Armor *)0x0) goto LAB_001dc9ca;
        pUStack_e0 = (UserState *)0xffffffff;
        bVar38 = Armor::GetArmorGroupID(pAVar55,(void *)0x0);
        piVar45 = *(int **)((int)pvStack_11c + 0x54);
        pUVar46 = (UIControl *)0x0;
        if (piVar45 != (int *)0x0) {
          pUVar46 = *(UIControl **)((int)piVar45 + *(int *)(*piVar45 + 0x80) * (int)pUVar43 + 0x10);
        }
        if (piVar45 == (int *)0x0 || pUVar46 == (UIControl *)0x0) goto LAB_001dc9ca;
        if ((UserState *)(uint)bVar38 == unaff_r8) {
          pUStack_e0 = (UserState *)0xffffffff;
          UIControl::set_Visible(pUVar46,false,(void *)0x0);
          piVar45 = *(int **)((int)pvStack_11c + 0x54);
          pUVar46 = (UIControl *)0x0;
          if (piVar45 != (int *)0x0) {
            pUVar46 = *(UIControl **)
                       ((int)piVar45 +
                       ((int)&pUVar43->klass + *(int *)(piVar45[2] + 8)) * *(int *)(*piVar45 + 0x80)
                       + 0x10);
          }
          if (piVar45 == (int *)0x0 || pUVar46 == (UIControl *)0x0) goto LAB_001dc9ca;
          pUStack_e0 = (UserState *)0xffffffff;
          UIControl::set_Visible(pUVar46,true,(void *)0x0);
        }
        else {
          pUStack_e0 = (UserState *)0xffffffff;
          UIControl::set_Visible(pUVar46,true,(void *)0x0);
          piVar45 = *(int **)((int)pvStack_11c + 0x54);
          pUVar46 = (UIControl *)0x0;
          if (piVar45 != (int *)0x0) {
            pUVar46 = *(UIControl **)
                       ((int)piVar45 +
                       ((int)&pUVar43->klass + *(int *)(piVar45[2] + 8)) * *(int *)(*piVar45 + 0x80)
                       + 0x10);
          }
          if (piVar45 == (int *)0x0 || pUVar46 == (UIControl *)0x0) goto LAB_001dc9ca;
          pUStack_e0 = (UserState *)0xffffffff;
          UIControl::set_Visible(pUVar46,false,(void *)0x0);
          pUVar75 = (UserState *)0x1;
        }
        pUVar43 = (UserState *)((int)&pUVar43->klass + 1);
      } while ((int)pUVar43 < 4);
      goto LAB_001dae3e;
    }
LAB_001dbf38:
    pUStack_e0 = unaff_r11;
    func_0x00e899f0();
    if (iStack_d8 == 1) {
      puVar53 = (undefined4 *)___cxa_begin_catch(fStack_dc);
      pUVar75 = (UserState *)*puVar53;
      pUStack_e0 = (UserState *)0xffffffff;
      ___cxa_end_catch();
      pUVar70 = (UserState *)0x0;
      unaff_r8 = pUVar48;
LAB_001dbf60:
      pUVar43 = (UserState *)0xffffffff;
      pvStack_184 = (void *)uStack_134;
      pvStack_180 = uStack_134._4_4_;
      pvStack_17c = (void *)uStack_12c;
      pvStack_178 = uStack_12c._4_4_;
      pUStack_e0 = (UserState *)0xffffffff;
      iVar76 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf8);
      if (iVar76 == 0) goto LAB_001dc9da;
      pUStack_e0 = (UserState *)0xffffffff;
      func_0x00e97d9c(&pvStack_124,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_e0 = (UserState *)0xffffffff;
      color_01.r = (float)(*(code *)*puStack_120)(pvStack_124);
      color_01.g = (float)extraout_var_52._0_4_;
      color_01.b = (float)extraout_var_52._4_4_;
      color_01.a = (float)extraout_var_52._8_4_;
      pUVar54 = (UserState *)0x0;
      if ((pUVar70 == (UserState *)0x319) || (pUVar54 = pUVar70, pUVar75 == (UserState *)0x0)) {
        pUVar70 = (UserState *)0x0;
        pUVar43 = (UserState *)0xffffffff;
        do {
          iVar76 = 0;
          do {
            piVar45 = *(int **)((int)pvStack_11c + 0x58);
            pUVar46 = (UIControl *)0x0;
            if (piVar45 != (int *)0x0) {
              pUVar46 = *(UIControl **)
                         ((int)piVar45 +
                         ((int)pUVar70 * *(int *)(piVar45[2] + 8) + iVar76) *
                         *(int *)(*piVar45 + 0x80) + 0x10);
            }
            pUVar78 = pUVar75;
            if (piVar45 == (int *)0x0 || pUVar46 == (UIControl *)0x0) goto LAB_001dc9ca;
            pUStack_e0 = (UserState *)0xffffffff;
            UIControl::set_Visible(pUVar46,false,(void *)0x0);
            iVar76 = iVar76 + 1;
          } while (iVar76 < 7);
          pUVar70 = (UserState *)((int)&pUVar70->klass + 1);
        } while ((int)pUVar70 < 2);
        if (*(UIControl **)((int)pvStack_11c + 0x5c) != (UIControl *)0x0) {
          pUStack_e0 = (UserState *)0xffffffff;
          UIControl::set_Visible(*(UIControl **)((int)pvStack_11c + 0x5c),false,(void *)0x0);
          pSStack_1fc = pSStack_108;
          pWStack_f8 = pWStack_110;
          pWStack_208 = pWStack_110;
          cStack_f0 = cStack_104;
          goto LAB_001dc026;
        }
        goto LAB_001dc9ca;
      }
      goto LAB_001dc9e0;
    }
  }
  else {
    pUVar70 = (UserState *)0x0;
    pUVar43 = (UserState *)0xffffffff;
    do {
      iVar76 = 0;
      do {
        piVar45 = *(int **)((int)pvStack_11c + 0x54);
        pUVar46 = (UIControl *)0x0;
        if (piVar45 != (int *)0x0) {
          pUVar46 = *(UIControl **)
                     ((int)piVar45 +
                     ((int)pUVar70 * *(int *)(piVar45[2] + 8) + iVar76) * *(int *)(*piVar45 + 0x80)
                     + 0x10);
        }
        if (piVar45 == (int *)0x0 || pUVar46 == (UIControl *)0x0) goto LAB_001dc9ca;
        pUStack_e0 = (UserState *)0xffffffff;
        UIControl::set_Visible(pUVar46,false,(void *)0x0);
        iVar76 = iVar76 + 1;
      } while (iVar76 < 4);
      pUVar70 = (UserState *)((int)&pUVar70->klass + 1);
    } while ((int)pUVar70 < 2);
    pUVar75 = (UserState *)0x0;
LAB_001dae3e:
    unaff_r11 = (UserState *)PTR_DAT_0127c380;
    bStack_114 = (byte)pUVar75;
    iVar76 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar76 + 0xad) & 1) != 0) && (*(int *)(iVar76 + 0x60) == 0)) {
      pUStack_e0 = (UserState *)0xffffffff;
      func_0x00e97f1c();
      auVar7._12_4_ = 0;
      auVar7._0_12_ = extraout_var_04;
      UVar86 = (UnityEngine_Color)(auVar7 << 0x20);
      iVar76 = *(int *)unaff_r11;
    }
    pWStack_110 = (WeaponUpgrade *)**(undefined4 **)(iVar76 + 0x50);
    iVar76 = *(int *)((int)pvStack_11c + 0x7c);
    pUVar70 = (UserState *)0x0;
    pUVar78 = pUVar75;
    pUVar54 = unaff_r11;
    if (iVar76 == 0) goto LAB_001dc9ca;
    bVar38 = *(byte *)((int)pvStack_11c + 0x79);
    if (*(uint *)(iVar76 + 0xc) <= (uint)bVar38) {
      pUStack_e0 = (UserState *)0xffffffff;
      func_0x00e89b48();
      pUStack_e0 = (UserState *)0xffffffff;
      func_0x00e89944();
      auVar8._12_4_ = 0;
      auVar8._0_12_ = extraout_var_05;
      UVar86 = (UnityEngine_Color)(auVar8 << 0x20);
    }
    pUVar70 = (UserState *)0x0;
    pUVar43 = (UserState *)0xffffffff;
    pUStack_10c = *(UserState **)(iVar76 + (uint)bVar38 * 4 + 0x10);
    do {
      iVar76 = *(int *)((int)pvStack_11c + 0x50);
      if (iVar76 == 0) goto LAB_001dc9ca;
      if (*(UserState **)(iVar76 + 0xc) <= pUVar70) {
        pUStack_e0 = (UserState *)0xffffffff;
        func_0x00e89b48();
        pUStack_e0 = (UserState *)0xffffffff;
        func_0x00e89944();
        auVar9._12_4_ = 0;
        auVar9._0_12_ = extraout_var_06;
        UVar86 = (UnityEngine_Color)(auVar9 << 0x20);
      }
      if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
        pUStack_e0 = (UserState *)0xffffffff;
        func_0x00e97f1c();
        auVar10._12_4_ = 0;
        auVar10._0_12_ = extraout_var_07;
        UVar86 = (UnityEngine_Color)(auVar10 << 0x20);
      }
      pFVar47 = *(FrUIText **)(iVar76 + (int)pUVar70 * 4 + 0x10);
      if (pFVar47 == (FrUIText *)0x0) goto LAB_001dc9ca;
      pUStack_e0 = (UserState *)0xffffffff;
      FrUIText::SetText(pFVar47,(System_String *)**(undefined4 **)(*(int *)unaff_r11 + 0x50),
                        (void *)0x0);
      pUVar70 = (UserState *)((int)&pUVar70->klass + 1);
    } while ((int)pUVar70 < 4);
    pUVar48 = *(UserState **)((int)pvStack_11c + 0xc);
    if (4 < *(byte *)((int)pvStack_11c + 0x79)) {
      if (pUVar48 != (UserState *)0x0) {
        pUVar70 = (UserState *)0xffffffff;
        pUStack_e0 = (UserState *)0xffffffff;
        pvVar71 = UserState::GetWeapons(pUVar48,(void *)0x0);
        if (pvVar71 == (void *)0x0) goto LAB_001dc9d4;
        pUStack_e0 = (UserState *)0xffffffff;
        func_0x00e97d5c(&pvStack_124,0x1f);
        pUStack_e0 = (UserState *)0xffffffff;
        pUVar43 = (UserState *)(*(code *)*puStack_120)(pvStack_124,pUStack_10c);
        if (pUVar43 != (UserState *)0x0) {
          pUVar70 = (UserState *)0xffffffff;
          pUStack_e0 = (UserState *)0xffffffff;
          pSStack_1fc = Weapon::get_Name((Weapon *)pUVar43,(void *)0x0);
          if (*(UIControl **)((int)pvStack_11c + 0x5c) == (UIControl *)0x0) goto LAB_001dc9d4;
          pUStack_e0 = (UserState *)0xffffffff;
          UIControl::set_Visible(*(UIControl **)((int)pvStack_11c + 0x5c),true,(void *)0x0);
          pUStack_e0 = (UserState *)0xffffffff;
          func_0x00e97d5c(&pvStack_124,6,pUVar43);
          pUStack_e0 = (UserState *)0xffffffff;
          iVar76 = (*(code *)*puStack_120)(pvStack_124);
          pUVar48 = pUVar43;
          pUStack_1ec = unaff_r11;
          if (iVar76 == 7) {
            pUVar49 = *(UIImage **)((int)pvStack_11c + 0x5c);
            if (pUVar49 != (UIImage *)0x0) {
              iVar76 = 0;
              goto LAB_001db156;
            }
          }
          else {
            pUStack_e0 = (UserState *)0xffffffff;
            func_0x00e97d5c(&pvStack_124,6,pUVar43);
            pUStack_e0 = (UserState *)0xffffffff;
            iVar76 = (*(code *)*puStack_120)(pvStack_124);
            if (iVar76 != 5) {
              pUStack_e0 = (UserState *)0xffffffff;
              func_0x00e97d5c(&pvStack_124,6,pUVar43);
              pUStack_e0 = (UserState *)0xffffffff;
              iVar76 = (*(code *)*puStack_120)(pvStack_124);
              if (iVar76 != 8) {
                pUStack_e0 = (UserState *)0xffffffff;
                func_0x00e97d5c(&pvStack_124,6,pUVar43);
                pUStack_e0 = (UserState *)0xffffffff;
                iVar76 = (*(code *)*puStack_120)(pvStack_124);
                if (iVar76 != 0xf) {
                  pUStack_e0 = (UserState *)0xffffffff;
                  func_0x00e97d5c(&pvStack_124,6,pUVar43);
                  pUStack_e0 = (UserState *)0xffffffff;
                  iVar76 = (*(code *)*puStack_120)(pvStack_124);
                  if (iVar76 != 3) {
                    pUStack_e0 = (UserState *)0xffffffff;
                    func_0x00e97d5c(&pvStack_124,6,pUVar43);
                    pUStack_e0 = (UserState *)0xffffffff;
                    iVar76 = (*(code *)*puStack_120)(pvStack_124);
                    if (iVar76 != 4) {
                      pUStack_e0 = (UserState *)0xffffffff;
                      func_0x00e97d5c(&pvStack_124,6,pUVar43);
                      pUStack_e0 = (UserState *)0xffffffff;
                      iVar76 = (*(code *)*puStack_120)(pvStack_124);
                      if (iVar76 != 0x18) {
                        pUStack_e0 = (UserState *)0xffffffff;
                        func_0x00e97d5c(&pvStack_124,6,pUVar43);
                        pUStack_e0 = (UserState *)0xffffffff;
                        iVar76 = (*(code *)*puStack_120)(pvStack_124);
                        if (iVar76 != 9) {
                          pUStack_e0 = (UserState *)0xffffffff;
                          func_0x00e97d5c(&pvStack_124,6,pUVar43);
                          pUStack_e0 = (UserState *)0xffffffff;
                          iVar76 = (*(code *)*puStack_120)(pvStack_124);
                          if (iVar76 != 10) {
                            pUStack_e0 = (UserState *)0xffffffff;
                            func_0x00e97d5c(&pvStack_124,6,pUVar43);
                            pUStack_e0 = (UserState *)0xffffffff;
                            iVar76 = (*(code *)*puStack_120)(pvStack_124);
                            if (iVar76 != 0xe) {
                              pUStack_e0 = (UserState *)0xffffffff;
                              func_0x00e97d5c(&pvStack_124,6,pUVar43);
                              pUStack_e0 = (UserState *)0xffffffff;
                              iVar76 = (*(code *)*puStack_120)(pvStack_124);
                              if (iVar76 != 0xd) {
                                pUStack_e0 = (UserState *)0xffffffff;
                                func_0x00e97d5c(&pvStack_124,6,pUVar43);
                                pUStack_e0 = (UserState *)0xffffffff;
                                iVar76 = (*(code *)*puStack_120)(pvStack_124);
                                if (iVar76 != 0x2a) {
                                  pUStack_e0 = (UserState *)0xffffffff;
                                  func_0x00e97d5c(&pvStack_124,6,pUVar43);
                                  pUStack_e0 = (UserState *)0xffffffff;
                                  iVar76 = (*(code *)*puStack_120)(pvStack_124);
                                  if (iVar76 != 0x2b) {
                                    pUVar70 = (UserState *)0xffffffff;
                                    pUStack_e0 = (UserState *)0xffffffff;
                                    func_0x00e97d5c(&pvStack_124,6,pUVar43);
                                    pUStack_e0 = (UserState *)0xffffffff;
                                    iVar76 = (*(code *)*puStack_120)(pvStack_124);
                                    if (iVar76 != 0xc) {
                                      pUStack_e0 = (UserState *)0xffffffff;
                                      func_0x00e97d5c(&pvStack_124,6,pUVar43);
                                      pUStack_e0 = (UserState *)0xffffffff;
                                      iVar76 = (*(code *)*puStack_120)(pvStack_124);
                                      if (iVar76 != 0x10) {
                                        pUStack_e0 = (UserState *)0xffffffff;
                                        func_0x00e97d5c(&pvStack_124,6,pUVar43);
                                        pUStack_e0 = (UserState *)0xffffffff;
                                        iVar76 = (*(code *)*puStack_120)(pvStack_124);
                                        if (iVar76 != 0x11) {
                                          pUStack_e0 = (UserState *)0xffffffff;
                                          func_0x00e97d5c(&pvStack_124,6,pUVar43);
                                          pUStack_e0 = (UserState *)0xffffffff;
                                          iVar76 = (*(code *)*puStack_120)(pvStack_124);
                                          if (iVar76 != 0x12) {
                                            pUVar70 = (UserState *)0xffffffff;
                                            pUStack_e0 = (UserState *)0xffffffff;
                                            func_0x00e97d5c(&pvStack_124,6,pUVar43);
                                            pUStack_e0 = (UserState *)0xffffffff;
                                            iVar76 = (*(code *)*puStack_120)(pvStack_124);
                                            if (iVar76 != 0x29) goto LAB_001dbeb2;
                                          }
                                        }
                                        pUVar70 = (UserState *)0xffffffff;
                                        pUVar49 = *(UIImage **)((int)pvStack_11c + 0x5c);
                                        if (pUVar49 != (UIImage *)0x0) {
                                          iVar76 = 10;
                                          goto LAB_001db156;
                                        }
                                        goto LAB_001dc9ca;
                                      }
                                    }
                                    pUVar49 = *(UIImage **)((int)pvStack_11c + 0x5c);
                                    if (pUVar49 != (UIImage *)0x0) {
                                      iVar76 = 8;
                                      goto LAB_001db156;
                                    }
                                    goto LAB_001dc9ca;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  pUVar70 = (UserState *)0xffffffff;
                  pUVar49 = *(UIImage **)((int)pvStack_11c + 0x5c);
                  if (pUVar49 != (UIImage *)0x0) {
                    iVar76 = 4;
                    goto LAB_001db156;
                  }
                  goto LAB_001dc9ca;
                }
              }
            }
            pUVar70 = (UserState *)0xffffffff;
            pUVar49 = *(UIImage **)((int)pvStack_11c + 0x5c);
            if (pUVar49 != (UIImage *)0x0) {
              iVar76 = 2;
              goto LAB_001db156;
            }
          }
        }
      }
      goto LAB_001dc9ca;
    }
    if (pUVar48 == (UserState *)0x0) goto LAB_001dc9ca;
    pUVar43 = (UserState *)0xffffffff;
    pUStack_e0 = (UserState *)0xffffffff;
    pUVar70 = (UserState *)
              UserState::GetArmor(pUVar48,(uint)*(byte *)((int)pvStack_11c + 0x79),(int)pUStack_10c,
                                  (void *)0x0);
    if (pUVar70 == (UserState *)0x0) goto LAB_001dc9da;
    pUStack_e0 = (UserState *)0xffffffff;
    pSStack_108 = Armor::get_Name((Armor *)pUVar70,(void *)0x0);
    if (*(UserState **)((int)pvStack_11c + 0xc) == (UserState *)0x0) goto LAB_001dc9ca;
    pUStack_e0 = (UserState *)0xffffffff;
    pvVar71 = UserState::GetAvatar(*(UserState **)((int)pvStack_11c + 0xc),(void *)0x0);
    pUVar43 = (UserState *)0x0;
    unaff_r10 = pUVar75;
    if (pvVar71 != (void *)0x0) {
      bVar38 = *(byte *)((int)pvStack_11c + 0x79);
      if (*(uint *)((int)pvVar71 + 0xc) <= (uint)bVar38) {
        unaff_r8 = (UserState *)0xffffffff;
        pUStack_e0 = (UserState *)0xffffffff;
        func_0x00e89b48();
        pUStack_e0 = (UserState *)0xffffffff;
        func_0x00e89944();
        auVar11._12_4_ = 0;
        auVar11._0_12_ = extraout_var_08;
        UVar86 = (UnityEngine_Color)(auVar11 << 0x20);
      }
      pUStack_1ec = unaff_r11;
      pUVar43 = (UserState *)0xffffffff;
      cStack_104 = *(UserState **)((int)pvVar71 + (uint)bVar38 * 4 + 0x10) == pUStack_10c;
      pUStack_e0 = (UserState *)0xffffffff;
      pvVar71 = Armor::GetSkills((Armor *)pUVar70,(void *)0x0);
      if (pvVar71 != (void *)0x0) {
        pUStack_e0 = (UserState *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_170,pvVar71);
        puVar37 = PTR_DAT_0127f0a0;
        puVar36 = PTR_DAT_0127f09c;
        puVar35 = PTR_DAT_0127f07c;
        puVar34 = PTR_DAT_0127ccd8;
        puVar33 = PTR_DAT_0127cae4;
        puVar32 = PTR_DAT_0127cad0;
        puVar31 = PTR_DAT_0127c930;
        puVar73 = PTR_DAT_0127c910;
        puVar68 = PTR_DAT_0127c378;
        uStack_134._4_4_ = pvStack_16c;
        uStack_134._0_4_ = pvStack_170;
        uStack_12c._4_4_ = pvStack_164;
        uStack_12c._0_4_ = pvStack_168;
        pSStack_1fc = (System_String *)0x0;
        while( true ) {
          pUStack_e0 = (UserState *)0x20;
          bVar79 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                             (&uStack_134,*(void **)puVar32);
          if (!bVar79) break;
          pUStack_e0 = (UserState *)0x21;
          pUVar57 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_134,*(void **)puVar33);
          iVar76 = *(int *)unaff_r11;
          if (((*(byte *)(iVar76 + 0xad) & 1) != 0) && (*(int *)(iVar76 + 0x60) == 0)) {
            pUStack_e0 = (UserState *)0x1;
            func_0x00e97f1c();
            auVar12._12_4_ = 0;
            auVar12._0_12_ = extraout_var_35;
            UVar86 = (UnityEngine_Color)(auVar12 << 0x20);
            iVar76 = *(int *)unaff_r11;
          }
          if (pUVar57 == (UnityEngine_GUILayoutEntry *)0x0) {
            pUStack_e0 = (UserState *)0x2;
            iVar76 = func_0x00e899f0();
            auVar13._12_4_ = 0;
            auVar13._0_12_ = extraout_var_36;
            UVar86 = (UnityEngine_Color)(auVar13 << 0x20);
            pUVar57 = extraout_r3_00;
          }
          fVar69 = pUVar57->minWidth;
          if (((int)fVar69 < 4) && (UVar86.r = pUVar57->maxWidth, UVar86.r != 0.0)) {
            pSStack_21c = (System_String *)**(undefined4 **)(iVar76 + 0x50);
            pPVar58 = *(PlayerSkill **)((int)pvStack_11c + 0x80);
            if (pPVar58 == (PlayerSkill *)0x0) {
              pUStack_e0 = (UserState *)0x3;
              pPVar58 = (PlayerSkill *)func_0x00e899f0();
              UVar86.g = (float)extraout_var_46._0_4_;
              UVar86.b = (float)extraout_var_46._4_4_;
              UVar86.a = (float)extraout_var_46._8_4_;
              UVar86.r = extraout_s0_05;
              fVar69 = extraout_r1_07;
              pSStack_21c = extraout_r2_01;
            }
            pUStack_e0 = (UserState *)0x4;
            bVar79 = PlayerSkill::HasSign(pPVar58,(int)fVar69,(void *)0x0);
            method_08 = &pUVar57->maxWidth;
            if ((bVar79) && (UVar86.r = *method_08, 0.0 < UVar86.r)) {
              if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                pUStack_e0 = (UserState *)0x5;
                UVar86.r = (float)func_0x00e97f1c();
                UVar86.g = (float)extraout_var_37._0_4_;
                UVar86.b = (float)extraout_var_37._4_4_;
                UVar86.a = (float)extraout_var_37._8_4_;
              }
              pUStack_e0 = (UserState *)0x6;
              pSStack_21c = System.String::Concat
                                      ((void *)0x0,pSStack_21c,*(System_String **)puVar36,
                                       (void *)0x0);
            }
            pPVar58 = *(PlayerSkill **)((int)pvStack_11c + 0x80);
            pUVar67 = pUVar57;
            if (pPVar58 == (PlayerSkill *)0x0) {
              pUStack_e0 = (UserState *)0x7;
              pPVar58 = (PlayerSkill *)func_0x00e899f0();
              UVar86.g = (float)extraout_var_47._0_4_;
              UVar86.b = (float)extraout_var_47._4_4_;
              UVar86.a = (float)extraout_var_47._8_4_;
              UVar86.r = extraout_s0_06;
              pUVar67 = extraout_r1_08;
              method_08 = extraout_r2_02;
            }
            pUStack_e0 = (UserState *)0x8;
            bVar79 = PlayerSkill::IsPercetage(pPVar58,(int)pUVar67->minWidth,(void *)0x0);
            if (bVar79) {
              fStack_174 = *method_08;
              pUStack_e0 = (UserState *)0x9;
              pvVar71 = (void *)func_0x00e91990(*(undefined4 *)puVar68,&fStack_174);
              UVar86.g = (float)extraout_var_38._0_4_;
              UVar86.b = (float)extraout_var_38._4_4_;
              UVar86.a = (float)extraout_var_38._8_4_;
              UVar86.r = extraout_s0_04;
              if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                pUStack_e0 = (UserState *)0xa;
                UVar86.r = (float)func_0x00e97f1c();
                UVar86.g = (float)extraout_var_39._0_4_;
                UVar86.b = (float)extraout_var_39._4_4_;
                UVar86.a = (float)extraout_var_39._8_4_;
              }
              pUStack_e0 = (UserState *)0xb;
              pSVar62 = System.String::Format
                                  ((void *)0x0,*(System_String **)puVar37,pvVar71,(void *)0x0);
              pUStack_e0 = (UserState *)0xc;
              pSStack_21c = System.String::Concat((void *)0x0,pSStack_21c,pSVar62,(void *)0x0);
            }
            else {
              pUStack_e0 = (UserState *)0xd;
              pSVar62 = System.Single::ToString(UVar86.r,method_08);
              if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                pUStack_e0 = (UserState *)0xe;
                UVar86.r = (float)func_0x00e97f1c();
                UVar86.g = (float)extraout_var_40._0_4_;
                UVar86.b = (float)extraout_var_40._4_4_;
                UVar86.a = (float)extraout_var_40._8_4_;
              }
              pUStack_e0 = (UserState *)0xf;
              pSStack_21c = System.String::Concat((void *)0x0,pSStack_21c,pSVar62,(void *)0x0);
            }
            if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
              pUStack_e0 = (UserState *)0x10;
              UVar86.r = (float)func_0x00e97f1c();
              UVar86.g = (float)extraout_var_41._0_4_;
              UVar86.b = (float)extraout_var_41._4_4_;
              UVar86.a = (float)extraout_var_41._8_4_;
            }
            pUStack_e0 = (UserState *)0x11;
            pSVar62 = System.String::Concat
                                ((void *)0x0,pSStack_21c,*(System_String **)puVar31,(void *)0x0);
            iVar76 = *(int *)puVar34;
            if (((*(byte *)(iVar76 + 0xad) & 1) != 0) && (*(int *)(iVar76 + 0x60) == 0)) {
              pUStack_e0 = (UserState *)0x12;
              UVar86.r = (float)func_0x00e97f1c();
              UVar86.g = (float)extraout_var_42._0_4_;
              UVar86.b = (float)extraout_var_42._4_4_;
              UVar86.a = (float)extraout_var_42._8_4_;
              iVar76 = *(int *)puVar34;
            }
            iVar76 = *(int *)(*(int *)(iVar76 + 0x50) + 0x290);
            pUVar67 = pUVar57;
            if (iVar76 == 0) {
              pUStack_e0 = (UserState *)0x13;
              iVar76 = func_0x00e899f0();
              UVar86.g = (float)extraout_var_48._0_4_;
              UVar86.b = (float)extraout_var_48._4_4_;
              UVar86.a = (float)extraout_var_48._8_4_;
              UVar86.r = extraout_s0_07;
              pUVar67 = extraout_r2_03;
            }
            fVar69 = pUVar67->minWidth;
            if ((uint)*(float *)(iVar76 + 0xc) <= (uint)fVar69) {
              pUStack_e0 = (UserState *)0x14;
              func_0x00e89b48();
              pUStack_e0 = (UserState *)0x15;
              UVar86.r = (float)func_0x00e89944();
              UVar86.g = (float)extraout_var_43._0_4_;
              UVar86.b = (float)extraout_var_43._4_4_;
              UVar86.a = (float)extraout_var_43._8_4_;
            }
            pUStack_e0 = (UserState *)0x16;
            pSVar62 = System.String::Concat
                                ((void *)0x0,pSVar62,
                                 *(System_String **)(iVar76 + (int)fVar69 * 4 + 0x10),(void *)0x0);
            pUStack_e0 = (UserState *)0x17;
            pSVar62 = System.String::Concat
                                ((void *)0x0,pSVar62,*(System_String **)puVar73,(void *)0x0);
            iVar76 = *(int *)((int)pvStack_11c + 0x50);
            pUVar67 = pUVar57;
            if (iVar76 == 0) {
              pUStack_e0 = (UserState *)0x18;
              iVar76 = func_0x00e899f0();
              UVar86.g = (float)extraout_var_49._0_4_;
              UVar86.b = (float)extraout_var_49._4_4_;
              UVar86.a = (float)extraout_var_49._8_4_;
              UVar86.r = extraout_s0_08;
              pUVar67 = extraout_r2_04;
            }
            if (*(uint *)(iVar76 + 0xc) <= pSStack_1fc) {
              pUStack_e0 = (UserState *)0x19;
              func_0x00e89b48();
              pUStack_e0 = (UserState *)0x1a;
              UVar86.r = (float)func_0x00e89944();
              UVar86.g = (float)extraout_var_44._0_4_;
              UVar86.b = (float)extraout_var_44._4_4_;
              UVar86.a = (float)extraout_var_44._8_4_;
              pUVar67 = pUVar57;
            }
            iVar77 = *(int *)(*(int *)(*(int *)puVar34 + 0x50) + 0x298);
            if (iVar77 == 0) {
              pUStack_e0 = (UserState *)0x1b;
              iVar77 = func_0x00e899f0();
              UVar86.g = (float)extraout_var_50._0_4_;
              UVar86.b = (float)extraout_var_50._4_4_;
              UVar86.a = (float)extraout_var_50._8_4_;
              UVar86.r = extraout_s0_09;
              pUVar67 = extraout_r2_05;
            }
            fVar69 = pUVar67->minWidth;
            if ((uint)*(float *)(iVar77 + 0xc) <= (uint)fVar69) {
              pUStack_e0 = (UserState *)0x1c;
              func_0x00e89b48();
              pUStack_e0 = (UserState *)0x1d;
              UVar86.r = (float)func_0x00e89944();
              UVar86.g = (float)extraout_var_45._0_4_;
              UVar86.b = (float)extraout_var_45._4_4_;
              UVar86.a = (float)extraout_var_45._8_4_;
            }
            pFVar47 = *(FrUIText **)(iVar76 + (int)pSStack_1fc * 4 + 0x10);
            if (pFVar47 == (FrUIText *)0x0) {
              pUStack_e0 = (UserState *)0x1e;
              pFVar47 = (FrUIText *)func_0x00e899f0();
              UVar86.g = (float)extraout_var_51._0_4_;
              UVar86.b = (float)extraout_var_51._4_4_;
              UVar86.a = (float)extraout_var_51._8_4_;
              UVar86.r = extraout_s0_10;
            }
            pUStack_e0 = (UserState *)0x1f;
            FrUIText::Set(pFVar47,*(System_String **)puVar35,pSVar62,UVar86,
                          *(void **)(iVar77 + (int)fVar69 * 0x10 + 0x10));
            pSStack_1fc = (System_String *)((int)pSStack_1fc + 1);
          }
        }
        pUVar75 = (UserState *)0x0;
        pUVar70 = (UserState *)0x319;
        goto LAB_001dbf60;
      }
      goto LAB_001dc9da;
    }
    do {
      do {
        do {
          pUStack_e0 = (UserState *)0xffffffff;
          func_0x00e899f0();
          pUVar75 = unaff_r10;
          unaff_r11 = pUVar54;
LAB_001dbeb2:
          pUStack_e0 = pUVar70;
          func_0x00e97d5c(&pvStack_124,6,pUVar43);
          pUStack_e0 = pUVar70;
          iVar76 = (*(code *)*puStack_120)(pvStack_124);
          pUVar48 = pUVar43;
          pUStack_1ec = unaff_r11;
          if (iVar76 == 0x14) {
            pUVar49 = *(UIImage **)((int)pvStack_11c + 0x5c);
            pUVar78 = pUVar75;
            pUVar54 = unaff_r11;
            if (pUVar49 == (UIImage *)0x0) goto LAB_001dc9ca;
            iVar76 = 0xe;
          }
          else {
            pUVar70 = (UserState *)0xffffffff;
            pUStack_e0 = (UserState *)0xffffffff;
            func_0x00e97d5c(&pvStack_124,6,pUVar43);
            pUStack_e0 = (UserState *)0xffffffff;
            iVar76 = (*(code *)*puStack_120)(pvStack_124);
            pUVar49 = *(UIImage **)((int)pvStack_11c + 0x5c);
            if (pUVar49 == (UIImage *)0x0) goto LAB_001dc9d4;
            if (iVar76 == 0x13) {
              iVar76 = 0xc;
            }
            else {
              iVar76 = 6;
            }
          }
LAB_001db156:
          pUStack_e0 = (UserState *)0xffffffff;
          UIImage::SetTexture(pUVar49,pUStack_118,1,iVar76,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            pUStack_e0 = (UserState *)0xffffffff;
            func_0x00e97f1c();
          }
          pUVar70 = (UserState *)0xffffffff;
          pUStack_e0 = (UserState *)0xffffffff;
          pGVar42 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pUVar43 = pUVar48;
          unaff_r11 = pUStack_1ec;
          if (pGVar42 == (GameApp *)0x0) goto LAB_001dc9d4;
          pUStack_e0 = (UserState *)0xffffffff;
          pUVar50 = GameApp::GetUserState(pGVar42,(void *)0x0);
          pUVar78 = pUVar75;
          pUVar54 = pUStack_1ec;
          if (pUVar50 == (UserState *)0x0) goto LAB_001dc9ca;
          pUVar70 = (UserState *)0xffffffff;
          pUStack_e0 = (UserState *)0xffffffff;
          pvVar71 = UserState::GetBattleWeapons(pUVar50,(void *)0x0);
          if (pvVar71 == (void *)0x0) goto LAB_001dc9d4;
          pUStack_e0 = (UserState *)0xffffffff;
          func_0x00e97d5c(&pvStack_124,0x1f);
          pUStack_e0 = (UserState *)0xffffffff;
          pWVar51 = (Weapon *)(*(code *)*puStack_120)(pvStack_124,0);
          unaff_r8 = (UserState *)0x0;
          if (pWVar51 == (Weapon *)0x0) goto LAB_001dc9ca;
          pUStack_e0 = (UserState *)0xffffffff;
          pUVar70 = (UserState *)Weapon::get_GunID(pWVar51,(void *)0x0);
          pUStack_e0 = (UserState *)0xffffffff;
          pUVar43 = (UserState *)Weapon::get_GunID((Weapon *)pUVar48,(void *)0x0);
          pUStack_e0 = (UserState *)0xffffffff;
          abStack_188[0] = Weapon::get_Level((Weapon *)pUVar48,(void *)0x0);
          pUStack_e0 = (UserState *)0xffffffff;
          pvVar71 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,abStack_188);
          clr.g = (float)extraout_var_09._0_4_;
          clr.b = (float)extraout_var_09._4_4_;
          clr.a = (float)extraout_var_09._8_4_;
          clr.r = extraout_s0;
          bVar79 = pUVar70 == pUVar43;
          if (((*(byte *)((int)pUStack_1ec->klass + 0xad) & 1) != 0) &&
             (*(int *)((int)pUStack_1ec->klass + 0x60) == 0)) {
            pUStack_e0 = (UserState *)0xffffffff;
            clr.r = (float)func_0x00e97f1c();
            clr.g = (float)extraout_var_10._0_4_;
            clr.b = (float)extraout_var_10._4_4_;
            clr.a = (float)extraout_var_10._8_4_;
          }
          pUStack_e0 = (UserState *)0xffffffff;
          pWVar52 = (WeaponUpgrade *)
                    System.String::Concat
                              ((void *)0x0,*(void **)PTR_DAT_0127f0a4,pvVar71,(void *)0x0);
          unaff_r10 = (UserState *)PTR_DAT_0127ccd8;
          pUVar70 = *(UserState **)((int)pvStack_11c + 0x4c);
          iVar76 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar76 + 0xad) & 1) != 0) && (*(int *)(iVar76 + 0x60) == 0)) {
            pUStack_e0 = (UserState *)0xffffffff;
            clr.r = (float)func_0x00e97f1c();
            clr.g = (float)extraout_var_11._0_4_;
            clr.b = (float)extraout_var_11._4_4_;
            clr.a = (float)extraout_var_11._8_4_;
            iVar76 = *(int *)unaff_r10;
          }
          unaff_r8 = pUVar48;
          pUVar78 = unaff_r10;
          if (pUVar70 == (UserState *)0x0) goto LAB_001dc9ca;
          pUVar43 = (UserState *)0xffffffff;
          iVar77 = 0;
          pUStack_e0 = (UserState *)0xffffffff;
          FrUIText::SetColor((FrUIText *)pUVar70,clr,*(void **)(*(int *)(iVar76 + 0x50) + 0x134));
          while( true ) {
            pUStack_e0 = (UserState *)0xffffffff;
            bVar38 = Weapon::get_Level((Weapon *)pUVar48,(void *)0x0);
            if ((int)(bVar38 - 1) <= iVar77) break;
            piVar45 = *(int **)((int)pvStack_11c + 0x58);
            pUVar46 = (UIControl *)0x0;
            if (piVar45 != (int *)0x0) {
              pUVar46 = *(UIControl **)((int)piVar45 + *(int *)(*piVar45 + 0x80) * iVar77 + 0x10);
            }
            if (piVar45 == (int *)0x0 || pUVar46 == (UIControl *)0x0) goto LAB_001dc9ca;
            pUStack_e0 = (UserState *)0xffffffff;
            UIControl::set_Visible(pUVar46,false,(void *)0x0);
            piVar45 = *(int **)((int)pvStack_11c + 0x58);
            pUVar46 = (UIControl *)0x0;
            if (piVar45 != (int *)0x0) {
              pUVar46 = *(UIControl **)
                         ((int)piVar45 +
                         (*(int *)(piVar45[2] + 8) + iVar77) * *(int *)(*piVar45 + 0x80) + 0x10);
            }
            if (piVar45 == (int *)0x0 || pUVar46 == (UIControl *)0x0) goto LAB_001dc9ca;
            pUStack_e0 = (UserState *)0xffffffff;
            UIControl::set_Visible(pUVar46,true,(void *)0x0);
            iVar77 = iVar77 + 1;
          }
          pUStack_e0 = (UserState *)0xffffffff;
          bVar38 = Weapon::get_Level((Weapon *)pUVar48,(void *)0x0);
          if (bVar38 < 8) {
            pUVar43 = (UserState *)(bVar38 - 1);
            do {
              piVar45 = *(int **)((int)pvStack_11c + 0x58);
              pUVar46 = (UIControl *)0x0;
              if (piVar45 != (int *)0x0) {
                pUVar46 = *(UIControl **)
                           ((int)piVar45 + *(int *)(*piVar45 + 0x80) * (int)pUVar43 + 0x10);
              }
              pUVar70 = (UserState *)0xffffffff;
              if (piVar45 == (int *)0x0 || pUVar46 == (UIControl *)0x0) goto LAB_001dc9ca;
              pUStack_e0 = (UserState *)0xffffffff;
              UIControl::set_Visible(pUVar46,true,(void *)0x0);
              piVar45 = *(int **)((int)pvStack_11c + 0x58);
              pUVar46 = (UIControl *)0x0;
              if (piVar45 != (int *)0x0) {
                pUVar46 = *(UIControl **)
                           ((int)piVar45 +
                           ((int)&pUVar43->klass + *(int *)(piVar45[2] + 8)) *
                           *(int *)(*piVar45 + 0x80) + 0x10);
              }
              if (piVar45 == (int *)0x0 || pUVar46 == (UIControl *)0x0) goto LAB_001dc9ca;
              pUStack_e0 = (UserState *)0xffffffff;
              UIControl::set_Visible(pUVar46,false,(void *)0x0);
              pUVar43 = (UserState *)((int)&pUVar43->klass + 1);
            } while ((int)pUVar43 < 7);
          }
          if (((*(byte *)((int)pUStack_1ec->klass + 0xad) & 1) != 0) &&
             (*(int *)((int)pUStack_1ec->klass + 0x60) == 0)) {
            pUStack_e0 = (UserState *)0xffffffff;
            func_0x00e97f1c();
          }
          pUStack_e0 = (UserState *)0xffffffff;
          func_0x00e97d5c(&pvStack_124,0xe,pUVar48);
          pUStack_e0 = (UserState *)0xffffffff;
          uVar40 = (*(code *)*puStack_120)(pvStack_124);
          color._8_8_ = extraout_var_12._4_8_;
          color._0_8_ = FPToFixed(CONCAT44(uVar40,uVar40),0,0,3,0x20);
          pvStack_138 = (void *)color._0_8_;
          pUStack_e0 = (UserState *)0xffffffff;
          pUVar70 = (UserState *)System.Int32::ToString((int)&pvStack_138,(void *)0x0);
          pUStack_e0 = (UserState *)0xffffffff;
          bVar38 = Weapon::get_Level((Weapon *)pUVar48,(void *)0x0);
          puVar68 = PTR_DAT_0127cb44;
          iVar76 = *(int *)PTR_DAT_0127cb44;
          if (((*(byte *)(iVar76 + 0xad) & 1) != 0) && (*(int *)(iVar76 + 0x60) == 0)) {
            pUStack_e0 = (UserState *)0xffffffff;
            color.r = (float)func_0x00e97f1c();
            color.g = (float)extraout_var_13._0_4_;
            color.b = (float)extraout_var_13._4_4_;
            color.a = (float)extraout_var_13._8_4_;
            iVar76 = *(int *)puVar68;
          }
          if ((int)(uint)bVar38 < *(int *)(*(int *)(iVar76 + 0x50) + 0x84)) {
            pUStack_e0 = (UserState *)0xffffffff;
            iStack_18c = Weapon::GetDamageUpgradePrice((Weapon *)pUVar48,(void *)0x0);
            puVar68 = PTR_DAT_0127c318;
            pUStack_e0 = (UserState *)0xffffffff;
            pvVar71 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_18c);
            if (((*(byte *)((int)pUStack_1ec->klass + 0xad) & 1) != 0) &&
               (*(int *)((int)pUStack_1ec->klass + 0x60) == 0)) {
              pUStack_e0 = (UserState *)0xffffffff;
              func_0x00e97f1c();
            }
            pUStack_e0 = (UserState *)0xffffffff;
            pSVar62 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar71,(void *)0x0
                                );
            pUStack_e0 = (UserState *)0xffffffff;
            pWStack_208 = (WeaponUpgrade *)
                          System.String::Concat
                                    ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar62,
                                     (void *)0x0);
            pUVar43 = *(UserState **)PTR_DAT_0127c370;
            pUStack_e0 = (UserState *)0xffffffff;
            func_0x00e87108(pUVar43);
            pUStack_e0 = (UserState *)0xffffffff;
            piVar45 = (int *)func_0x00e860a0(pUVar43,4);
            pUVar78 = (UserState *)0xffffffff;
            pUVar54 = unaff_r10;
            if (piVar45 == (int *)0x0) goto LAB_001dc9ca;
            if (piVar45[3] == 0) {
              pUStack_e0 = (UserState *)0xffffffff;
              func_0x00e89b48();
              pUStack_e0 = (UserState *)0xffffffff;
              func_0x00e89944();
            }
            unaff_r11 = unaff_r10;
            if (pUVar70 != (UserState *)0x0) {
              pUStack_e0 = (UserState *)0xffffffff;
              iVar76 = func_0x00e87760(*(undefined4 *)(*piVar45 + 0x18),pUVar70->klass);
              if (iVar76 != 0) goto LAB_001db51c;
LAB_001dbf2c:
              pUStack_e0 = (UserState *)0xffffffff;
              func_0x00e89c8c();
              pUStack_e0 = (UserState *)0xffffffff;
              func_0x001c50f0();
              goto LAB_001dbf38;
            }
LAB_001db51c:
            piVar45[4] = (int)pUVar70;
            if ((uint)piVar45[3] < 2) {
              pUStack_e0 = (UserState *)0xffffffff;
              func_0x00e89b48();
              pUStack_e0 = (UserState *)0xffffffff;
              func_0x00e89944();
            }
            puVar73 = PTR_DAT_0127f0b0;
            if (*(undefined4 **)PTR_DAT_0127f0b0 == (undefined4 *)0x0) {
              iVar76 = 0;
            }
            else {
              pUStack_e0 = (UserState *)0xffffffff;
              iVar76 = func_0x00e87760(*(undefined4 *)(*piVar45 + 0x18),
                                       **(undefined4 **)PTR_DAT_0127f0b0);
              if (iVar76 != 1) goto LAB_001dbf2c;
              iVar76 = *(int *)puVar73;
            }
            piVar45[5] = iVar76;
            pUStack_e0 = (UserState *)0xffffffff;
            bVar38 = Weapon::get_Level((Weapon *)pUVar48,(void *)0x0);
            pUStack_e0 = (UserState *)0xffffffff;
            func_0x00e97d5c(&pvStack_124,0xf,pUVar48);
            pUStack_e0 = (UserState *)0xffffffff;
            uVar40 = (*(code *)*puStack_120)(pvStack_124,bVar38 + 1);
            auVar80._4_12_ = extraout_var_14;
            auVar80._0_4_ = pvStack_138;
            uVar96 = FixedToFP(auVar80._0_8_,0,0,0,0x20);
            uVar96 = FloatVectorSub(CONCAT44(uVar40,uVar40),uVar96,2,0x20);
            uVar96 = FPToFixed(uVar96,0,0,3,0x20);
            uStack_190 = (undefined4)uVar96;
            pUStack_e0 = (UserState *)0xffffffff;
            puVar53 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar68,&uStack_190);
            color.g = (float)extraout_var_15._0_4_;
            color.b = (float)extraout_var_15._4_4_;
            color.a = (float)extraout_var_15._8_4_;
            color.r = extraout_s0_00;
            if ((uint)piVar45[3] < 3) {
              pUStack_e0 = (UserState *)0xffffffff;
              func_0x00e89b48();
              pUStack_e0 = (UserState *)0xffffffff;
              color.r = (float)func_0x00e89944();
              color.g = (float)extraout_var_16._0_4_;
              color.b = (float)extraout_var_16._4_4_;
              color.a = (float)extraout_var_16._8_4_;
            }
            if (puVar53 != (undefined4 *)0x0) {
              pUStack_e0 = (UserState *)0xffffffff;
              iVar76 = func_0x00e87760(*(undefined4 *)(*piVar45 + 0x18),*puVar53);
              color.g = (float)extraout_var_17._0_4_;
              color.b = (float)extraout_var_17._4_4_;
              color.a = (float)extraout_var_17._8_4_;
              color.r = extraout_s0_01;
              unaff_r11 = pUStack_1ec;
              if (iVar76 == 0) goto LAB_001dbf2c;
            }
            piVar45[6] = (int)puVar53;
            if ((uint)piVar45[3] < 4) {
              pUStack_e0 = (UserState *)0xffffffff;
              func_0x00e89b48();
              pUStack_e0 = (UserState *)0xffffffff;
              color.r = (float)func_0x00e89944();
              color.g = (float)extraout_var_18._0_4_;
              color.b = (float)extraout_var_18._4_4_;
              color.a = (float)extraout_var_18._8_4_;
            }
            puVar68 = PTR_DAT_0127d91c;
            if (*(undefined4 **)PTR_DAT_0127d91c == (undefined4 *)0x0) {
              iVar76 = 0;
            }
            else {
              pUStack_e0 = (UserState *)0xffffffff;
              iVar76 = func_0x00e87760(*(undefined4 *)(*piVar45 + 0x18),
                                       **(undefined4 **)PTR_DAT_0127d91c);
              color.g = (float)extraout_var_19._0_4_;
              color.b = (float)extraout_var_19._4_4_;
              color.a = (float)extraout_var_19._8_4_;
              color.r = extraout_s0_02;
              unaff_r11 = pUStack_1ec;
              if (iVar76 != 1) goto LAB_001dbf2c;
              iVar76 = *(int *)puVar68;
            }
            piVar45[7] = iVar76;
            pUStack_e0 = (UserState *)0xffffffff;
            pUVar70 = (UserState *)System.String::Concat((void *)0x0,piVar45,(void *)0x0);
          }
          else {
            pWStack_208 = pWStack_110;
          }
          if (((*(byte *)((int)pUStack_1ec->klass + 0xad) & 1) != 0) &&
             (*(int *)((int)pUStack_1ec->klass + 0x60) == 0)) {
            pUStack_e0 = (UserState *)0xffffffff;
            color.r = (float)func_0x00e97f1c();
            color.g = (float)extraout_var_20._0_4_;
            color.b = (float)extraout_var_20._4_4_;
            color.a = (float)extraout_var_20._8_4_;
          }
          pUStack_e0 = (UserState *)0xffffffff;
          pUVar54 = (UserState *)
                    System.String::Concat
                              ((void *)0x0,*(System_String **)PTR_DAT_0127f0b4,
                               (System_String *)pUVar70,(void *)0x0);
          pUVar43 = *(UserState **)((int)pvStack_11c + 0x50);
        } while (pUVar43 == (UserState *)0x0);
        if (pUVar43->serverVersion == (void *)0x0) {
          pUStack_e0 = (UserState *)0xffffffff;
          func_0x00e89b48();
          pUStack_e0 = (UserState *)0xffffffff;
          color.r = (float)func_0x00e89944();
          color.g = (float)extraout_var_21._0_4_;
          color.b = (float)extraout_var_21._4_4_;
          color.a = (float)extraout_var_21._8_4_;
        }
        iVar76 = *(int *)unaff_r10;
        if (((*(byte *)(iVar76 + 0xad) & 1) != 0) && (*(int *)(iVar76 + 0x60) == 0)) {
          pUStack_e0 = (UserState *)0xffffffff;
          color.r = (float)func_0x00e97f1c();
          color.g = (float)extraout_var_22._0_4_;
          color.b = (float)extraout_var_22._4_4_;
          color.a = (float)extraout_var_22._8_4_;
          iVar76 = *(int *)unaff_r10;
        }
        iVar76 = *(int *)(*(int *)(iVar76 + 0x50) + 0x298);
        pUVar78 = unaff_r10;
        if (iVar76 == 0) goto LAB_001dc9ca;
        if (*(uint *)(iVar76 + 0xc) < 2) {
          pUVar70 = (UserState *)0xffffffff;
          pUStack_e0 = (UserState *)0xffffffff;
          func_0x00e89b48();
          pUStack_e0 = (UserState *)0xffffffff;
          color.r = (float)func_0x00e89944();
          color.g = (float)extraout_var_23._0_4_;
          color.b = (float)extraout_var_23._4_4_;
          color.a = (float)extraout_var_23._8_4_;
        }
        pUVar75 = (UserState *)PTR_DAT_0127f07c;
        if (pUVar43->advertVersion == (FrUIText *)0x0) goto LAB_001dc9ca;
        pUVar70 = *(UserState **)(iVar76 + 0x2c);
        pUStack_e0 = (UserState *)0xffffffff;
        FrUIText::Set(pUVar43->advertVersion,*(System_String **)PTR_DAT_0127f07c,
                      (System_String *)pUVar54,color,*(void **)(iVar76 + 0x20));
        pUStack_e0 = (UserState *)0xffffffff;
        Weapon::get_AttackFrequency((Weapon *)pUVar48,(void *)0x0);
        pUStack_e0 = (UserState *)0xffffffff;
        pvVar71 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,auStack_194);
        color_00.g = (float)extraout_var_24._0_4_;
        color_00.b = (float)extraout_var_24._4_4_;
        color_00.a = (float)extraout_var_24._8_4_;
        color_00.r = extraout_s0_03;
        pUStack_e0 = (UserState *)0xffffffff;
        pSVar62 = System.String::Format
                            ((void *)0x0,*(System_String **)PTR_DAT_0127ea8c,pvVar71,(void *)0x0);
        pUStack_e0 = (UserState *)0xffffffff;
        pUVar54 = (UserState *)
                  System.String::Concat
                            ((void *)0x0,*(System_String **)PTR_DAT_0127f0b8,pSVar62,(void *)0x0);
        pUVar43 = *(UserState **)((int)pvStack_11c + 0x50);
      } while (pUVar43 == (UserState *)0x0);
      if (pUVar43->serverVersion < (void *)0x2) {
        pUStack_e0 = (UserState *)0xffffffff;
        func_0x00e89b48();
        pUStack_e0 = (UserState *)0xffffffff;
        color_00.r = (float)func_0x00e89944();
        color_00.g = (float)extraout_var_25._0_4_;
        color_00.b = (float)extraout_var_25._4_4_;
        color_00.a = (float)extraout_var_25._8_4_;
      }
      iVar76 = *(int *)(*(int *)(*(int *)unaff_r10 + 0x50) + 0x298);
      if (iVar76 == 0) goto LAB_001dc9ca;
      if (*(uint *)(iVar76 + 0xc) < 2) {
        pUVar70 = (UserState *)0xffffffff;
        pUStack_e0 = (UserState *)0xffffffff;
        func_0x00e89b48();
        pUStack_e0 = (UserState *)0xffffffff;
        color_00.r = (float)func_0x00e89944();
        color_00.g = (float)extraout_var_26._0_4_;
        color_00.b = (float)extraout_var_26._4_4_;
        color_00.a = (float)extraout_var_26._8_4_;
      }
      if (pUVar43->displayVersion == (FrUIText *)0x0) goto LAB_001dc9ca;
      pUStack_e0 = (UserState *)0xffffffff;
      FrUIText::Set(pUVar43->displayVersion,pUVar75->klass,(System_String *)pUVar54,color_00,
                    *(void **)(iVar76 + 0x20));
      pUStack_e0 = (UserState *)0xffffffff;
      iStack_15c = Weapon::get_EnegyConsume((Weapon *)pUVar48,(void *)0x0);
      pUStack_e0 = (UserState *)0xffffffff;
      pSVar62 = System.Int32::ToString((int)&iStack_15c,(void *)0x0);
      pUStack_e0 = (UserState *)0xffffffff;
      unaff_r11 = (UserState *)
                  System.String::Concat
                            ((void *)0x0,*(System_String **)PTR_DAT_0127f0bc,pSVar62,(void *)0x0);
      pUVar43 = *(UserState **)((int)pvStack_11c + 0x50);
      pUVar70 = unaff_r11;
    } while (pUVar43 == (UserState *)0x0);
    if (pUVar43->serverVersion < (void *)0x3) {
      pUStack_e0 = (UserState *)0xffffffff;
      func_0x00e89b48();
      pUStack_e0 = (UserState *)0xffffffff;
      color_00.r = (float)func_0x00e89944();
      color_00.g = (float)extraout_var_27._0_4_;
      color_00.b = (float)extraout_var_27._4_4_;
      color_00.a = (float)extraout_var_27._8_4_;
    }
    iVar76 = *(int *)(*(int *)(*(int *)unaff_r10 + 0x50) + 0x298);
    if (iVar76 == 0) goto LAB_001dc9ca;
    if (*(uint *)(iVar76 + 0xc) < 2) {
      pUVar70 = (UserState *)0xffffffff;
      pUStack_e0 = (UserState *)0xffffffff;
      func_0x00e89b48();
      pUStack_e0 = (UserState *)0xffffffff;
      color_00.r = (float)func_0x00e89944();
      color_00.g = (float)extraout_var_28._0_4_;
      color_00.b = (float)extraout_var_28._4_4_;
      color_00.a = (float)extraout_var_28._8_4_;
    }
    ppUVar1 = &pUVar43->key;
    pUVar54 = unaff_r11;
    if ((FrUIText *)*ppUVar1 == (FrUIText *)0x0) goto LAB_001dc9ca;
    pUStack_e0 = (UserState *)0xffffffff;
    pUVar43 = (UserState *)0x0;
    pUVar70 = (UserState *)0xffffffff;
    FrUIText::Set((FrUIText *)*ppUVar1,pUVar75->klass,(System_String *)unaff_r11,color_00,
                  *(void **)(iVar76 + 0x20));
    pUStack_e0 = (UserState *)0xffffffff;
    Weapon::GetSpeedDrag((Weapon *)pUVar48,(void *)0x0);
    color_01._8_8_ = extraout_var_29._4_8_;
    color_01.g = extraout_r0_02;
    color_01.r = extraout_r0_02;
    if (extraout_r0_02 != 0.0) {
      pUStack_e0 = (UserState *)0xffffffff;
      color_01.r = Weapon::GetSpeedDrag((Weapon *)pUVar48,(void *)0x0);
      color_01.g = (float)extraout_var_30._0_4_;
      color_01.b = (float)extraout_var_30._4_4_;
      color_01.a = (float)extraout_var_30._8_4_;
      pUStack_e0 = (UserState *)0xffffffff;
      uStack_160 = extraout_r0_03;
      pSVar62 = System.Single::ToString(color_01.r,&uStack_160);
      if (((*(byte *)((int)pUStack_1ec->klass + 0xad) & 1) != 0) &&
         (*(int *)((int)pUStack_1ec->klass + 0x60) == 0)) {
        pUStack_e0 = (UserState *)0xffffffff;
        color_01.r = (float)func_0x00e97f1c();
        color_01.g = (float)extraout_var_31._0_4_;
        color_01.b = (float)extraout_var_31._4_4_;
        color_01.a = (float)extraout_var_31._8_4_;
      }
      pUVar43 = (UserState *)0xffffffff;
      pUStack_e0 = (UserState *)0xffffffff;
      unaff_r8 = (UserState *)
                 System.String::Concat
                           ((void *)0x0,*(System_String **)PTR_DAT_0127f0c0,pSVar62,(void *)0x0);
      iVar76 = *(int *)((int)pvStack_11c + 0x50);
      if (iVar76 == 0) goto LAB_001dc9da;
      if (*(uint *)(iVar76 + 0xc) < 4) {
        pUStack_e0 = (UserState *)0xffffffff;
        func_0x00e89b48();
        pUStack_e0 = (UserState *)0xffffffff;
        color_01.r = (float)func_0x00e89944();
        color_01.g = (float)extraout_var_32._0_4_;
        color_01.b = (float)extraout_var_32._4_4_;
        color_01.a = (float)extraout_var_32._8_4_;
      }
      iVar77 = *(int *)unaff_r10;
      if (((*(byte *)(iVar77 + 0xad) & 1) != 0) && (*(int *)(iVar77 + 0x60) == 0)) {
        pUStack_e0 = (UserState *)0xffffffff;
        color_01.r = (float)func_0x00e97f1c();
        color_01.g = (float)extraout_var_33._0_4_;
        color_01.b = (float)extraout_var_33._4_4_;
        color_01.a = (float)extraout_var_33._8_4_;
        iVar77 = *(int *)unaff_r10;
      }
      pUVar43 = *(UserState **)(*(int *)(iVar77 + 0x50) + 0x298);
      pUVar70 = unaff_r10;
      pUVar78 = pUVar75;
      if (pUVar43 != (UserState *)0x0) {
        if (pUVar43->serverVersion < (void *)0x2) {
          unaff_r10 = (UserState *)0xffffffff;
          pUStack_e0 = (UserState *)0xffffffff;
          func_0x00e89b48();
          pUStack_e0 = (UserState *)0xffffffff;
          color_01.r = (float)func_0x00e89944();
          color_01.g = (float)extraout_var_34._0_4_;
          color_01.b = (float)extraout_var_34._4_4_;
          color_01.a = (float)extraout_var_34._8_4_;
        }
        pUVar70 = unaff_r10;
        if (*(FrUIText **)(iVar76 + 0x1c) != (FrUIText *)0x0) {
          ppTVar2 = (ThirdPersonStandardCameraScript **)&pUVar43->bInit;
          pUVar70 = (UserState *)0xffffffff;
          pUVar54 = (UserState *)0x0;
          pUVar43 = pUVar43->itemList;
          pUStack_e0 = (UserState *)0xffffffff;
          FrUIText::Set(*(FrUIText **)(iVar76 + 0x1c),pUVar75->klass,(System_String *)unaff_r8,
                        color_01,*ppTVar2);
          pUVar75 = (UserState *)0x0;
          pWStack_f8 = pWVar52;
          cStack_f0 = bVar79;
          goto LAB_001dc026;
        }
      }
      goto LAB_001dc9ca;
    }
    pUVar75 = (UserState *)0x0;
    pUVar54 = (UserState *)0x0;
    pWStack_f8 = pWVar52;
    cStack_f0 = bVar79;
LAB_001dc026:
    bVar38 = *(byte *)((int)pvStack_11c + 0x79);
    unaff_r11 = pUStack_1ec;
    pUVar78 = pUVar75;
    pUStack_100 = pUVar54;
    pWStack_fc = pWStack_208;
    pSStack_f4 = pSStack_1fc;
    if (bVar38 == 5) {
      puVar53 = (undefined4 *)((int)pvStack_11c + 0xa8);
LAB_001dc060:
      pUVar54 = (UserState *)*puVar53;
      pUVar70 = pUVar54;
      if ((pUVar54 == (UserState *)0x0) || ((int)pUVar54->serverVersion <= (int)pUStack_10c))
      goto LAB_001dc202;
      if (pUVar54->serverVersion <= pUStack_10c) {
        pUVar43 = (UserState *)0xffffffff;
        pUStack_e0 = (UserState *)0xffffffff;
        func_0x00e89b48();
        pUStack_e0 = (UserState *)0xffffffff;
        color_01.r = (float)func_0x00e89944();
        color_01.g = (float)extraout_var_53._0_4_;
        color_01.b = (float)extraout_var_53._4_4_;
        color_01.a = (float)extraout_var_53._8_4_;
      }
      if (((*(byte *)((int)pUStack_1ec->klass + 0xad) & 1) != 0) &&
         (*(int *)((int)pUStack_1ec->klass + 0x60) == 0)) {
        pUStack_e0 = (UserState *)0xffffffff;
        color_01.r = (float)func_0x00e97f1c();
        color_01.g = (float)extraout_var_54._0_4_;
        color_01.b = (float)extraout_var_54._4_4_;
        color_01.a = (float)extraout_var_54._8_4_;
      }
      pUVar70 = (UserState *)0xffffffff;
      pUStack_e0 = (UserState *)0xffffffff;
      pSVar62 = System.String::Concat
                          ((void *)0x0,(System_String *)pWStack_110,
                           (System_String *)
                           (&((UnityEngine_Rect *)&pUVar54->advertVersion)->m_XMin)
                           [(int)pUStack_10c],(void *)0x0);
      if (pSVar62 != (System_String *)0x0) {
        pUStack_e0 = (UserState *)0xffffffff;
        pSVar62 = System.String::Replace
                            (pSVar62,*(System_String **)PTR_DAT_0127f0c4,
                             (System_String *)**(undefined4 **)((int)pUStack_1ec->klass + 0x50),
                             (void *)0x0);
        pUVar54 = pUStack_1ec;
        if (pSVar62 == (System_String *)0x0) goto LAB_001dc9ca;
        pUStack_e0 = (UserState *)0xffffffff;
        pUVar48 = (UserState *)
                  System.String::Replace
                            (pSVar62,*(System_String **)PTR_DAT_0127f0c8,
                             *(System_String **)PTR_DAT_0127c910,(void *)0x0);
        uVar65 = (uint)*(byte *)((int)pvStack_11c + 0x79);
        if (uVar65 < 5) {
          pUVar50 = *(UserState **)((int)pvStack_11c + 0xc);
          pUVar54 = pUStack_1ec;
          if (pUVar50 != (UserState *)0x0) {
            if (uVar65 < 4) {
              pUVar70 = (UserState *)0xffffffff;
              pUStack_e0 = (UserState *)0xffffffff;
              pvVar71 = UserState::GetArmorRewards(pUVar50,(void *)0x0);
              pUVar43 = (UserState *)&pvStack_148;
              if (pvVar71 == (void *)0x0) goto LAB_001dc9d4;
              pUStack_e0 = (UserState *)0xffffffff;
              func_0x00e97d5c(&pvStack_124,0x1f);
              pUStack_e0 = (UserState *)0xffffffff;
              __this_01 = (ArmorRewards *)(*(code *)*puStack_120)(pvStack_124,pUStack_10c);
              color_01.g = (float)extraout_var_63._0_4_;
              color_01.b = (float)extraout_var_63._4_4_;
              color_01.a = (float)extraout_var_63._8_4_;
              color_01.r = extraout_s0_11;
              pUVar54 = pUStack_1ec;
              if (__this_01 != (ArmorRewards *)0x0) {
                pUStack_e0 = (UserState *)0xffffffff;
                pvVar71 = ArmorRewards::GetSkills(__this_01,(void *)0x0);
LAB_001dc60c:
                pUVar43 = (UserState *)&pvStack_148;
                pUVar70 = (UserState *)0xffffffff;
                pUVar54 = pUStack_1ec;
                if (pvVar71 != (void *)0x0) {
                  pUStack_e0 = (UserState *)0xffffffff;
                  System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_1a4,pvVar71);
                  puVar34 = PTR_DAT_0127f0cc;
                  puVar33 = PTR_DAT_0127f09c;
                  puVar32 = PTR_DAT_0127ccd8;
                  puVar31 = PTR_DAT_0127cae4;
                  puVar73 = PTR_DAT_0127cad0;
                  puVar68 = PTR_DAT_0127c378;
                  pvStack_148 = pvStack_1a4;
                  pvStack_144 = pvStack_1a0;
                  pvStack_140 = pvStack_19c;
                  pvStack_13c = pvStack_198;
                  unaff_d8._0_4_ = (UnityEngine_Camera *)0x42c80000;
                  while( true ) {
                    pUStack_e0 = (UserState *)0x36;
                    pUStack_ec = pUVar48;
                    bVar79 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                       (&pvStack_148,*(void **)puVar73);
                    pUVar48 = pUStack_ec;
                    if (!bVar79) break;
                    pUStack_e0 = (UserState *)0x37;
                    pUVar57 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                              get_Current(&pvStack_148,*(void **)puVar31);
                    pvVar71 = pUStack_1ec->klass;
                    if (((*(byte *)((int)pvVar71 + 0xad) & 1) != 0) &&
                       (*(int *)((int)pvVar71 + 0x60) == 0)) {
                      pUStack_e0 = (UserState *)0x22;
                      color_01.r = (float)func_0x00e97f1c();
                      color_01.g = (float)extraout_var_64._0_4_;
                      color_01.b = (float)extraout_var_64._4_4_;
                      color_01.a = (float)extraout_var_64._8_4_;
                      pvVar71 = pUStack_1ec->klass;
                    }
                    pSStack_1fc = (System_String *)**(undefined4 **)((int)pvVar71 + 0x50);
                    pvVar71 = pvStack_11c;
                    if (pUVar57 == (UnityEngine_GUILayoutEntry *)0x0) {
                      pUStack_e8 = pUStack_ec;
                      pUStack_e0 = (UserState *)0x23;
                      pvVar71 = (void *)func_0x00e899f0();
                      color_01.g = (float)extraout_var_71._0_4_;
                      color_01.b = (float)extraout_var_71._4_4_;
                      color_01.a = (float)extraout_var_71._8_4_;
                      color_01.r = extraout_s0_13;
                      pSStack_1fc = extraout_r2_06;
                    }
                    pPVar58 = *(PlayerSkill **)((int)pvVar71 + 0x80);
                    if (pPVar58 == (PlayerSkill *)0x0) {
                      pUStack_e8 = pUStack_ec;
                      pUStack_e0 = (UserState *)0x24;
                      pPVar58 = (PlayerSkill *)func_0x00e899f0();
                      color_01.g = (float)extraout_var_72._0_4_;
                      color_01.b = (float)extraout_var_72._4_4_;
                      color_01.a = (float)extraout_var_72._8_4_;
                      color_01.r = extraout_s0_14;
                      pSStack_1fc = extraout_r2_07;
                    }
                    pUStack_e0 = (UserState *)0x25;
                    bVar79 = PlayerSkill::HasSign(pPVar58,(int)pUVar57->minWidth,(void *)0x0);
                    if ((bVar79) && (color_01.r = pUVar57->maxWidth, 0.0 < color_01.r)) {
                      if (((*(byte *)((int)pUStack_1ec->klass + 0xad) & 1) != 0) &&
                         (*(int *)((int)pUStack_1ec->klass + 0x60) == 0)) {
                        pUStack_e0 = (UserState *)0x26;
                        color_01.r = (float)func_0x00e97f1c();
                        color_01.g = (float)extraout_var_65._0_4_;
                        color_01.b = (float)extraout_var_65._4_4_;
                        color_01.a = (float)extraout_var_65._8_4_;
                      }
                      pUStack_e0 = (UserState *)0x27;
                      pSStack_1fc = System.String::Concat
                                              ((void *)0x0,pSStack_1fc,*(System_String **)puVar33,
                                               (void *)0x0);
                    }
                    pPVar58 = *(PlayerSkill **)((int)pvStack_11c + 0x80);
                    if (pPVar58 == (PlayerSkill *)0x0) {
                      pUStack_e8 = pUStack_ec;
                      pUStack_e0 = (UserState *)0x28;
                      pPVar58 = (PlayerSkill *)func_0x00e899f0();
                      color_01.g = (float)extraout_var_73._0_4_;
                      color_01.b = (float)extraout_var_73._4_4_;
                      color_01.a = (float)extraout_var_73._8_4_;
                      color_01.r = extraout_s0_15;
                    }
                    pUStack_e0 = (UserState *)0x29;
                    bVar79 = PlayerSkill::IsPercetage(pPVar58,(int)pUVar57->minWidth,(void *)0x0);
                    if (bVar79) {
                      auVar83._4_12_ = color_01._4_12_;
                      auVar83._0_4_ = pUVar57->maxWidth;
                      uVar96 = FloatVectorMult(auVar83._0_8_,unaff_d8,2,0x20);
                      fStack_1a8 = (float)uVar96;
                      pUStack_e0 = (UserState *)0x2a;
                      pvVar71 = (void *)func_0x00e91990(*(undefined4 *)puVar68,&fStack_1a8);
                      color_01.g = (float)extraout_var_66._0_4_;
                      color_01.b = (float)extraout_var_66._4_4_;
                      color_01.a = (float)extraout_var_66._8_4_;
                      color_01.r = extraout_s0_12;
                      if (((*(byte *)((int)pUStack_1ec->klass + 0xad) & 1) != 0) &&
                         (*(int *)((int)pUStack_1ec->klass + 0x60) == 0)) {
                        pUStack_e0 = (UserState *)0x2b;
                        color_01.r = (float)func_0x00e97f1c();
                        color_01.g = (float)extraout_var_67._0_4_;
                        color_01.b = (float)extraout_var_67._4_4_;
                        color_01.a = (float)extraout_var_67._8_4_;
                      }
                      pUStack_e0 = (UserState *)0x2c;
                      pSStack_1fc = System.String::Concat
                                              ((void *)0x0,pSStack_1fc,pvVar71,*(void **)puVar34,
                                               (void *)0x0);
                    }
                    else {
                      pUStack_e0 = (UserState *)0x2d;
                      pSVar62 = System.Single::ToString(color_01.r,&pUVar57->maxWidth);
                      if (((*(byte *)((int)pUStack_1ec->klass + 0xad) & 1) != 0) &&
                         (*(int *)((int)pUStack_1ec->klass + 0x60) == 0)) {
                        pUStack_e0 = (UserState *)0x2e;
                        color_01.r = (float)func_0x00e97f1c();
                        color_01.g = (float)extraout_var_68._0_4_;
                        color_01.b = (float)extraout_var_68._4_4_;
                        color_01.a = (float)extraout_var_68._8_4_;
                      }
                      pUStack_e0 = (UserState *)0x2f;
                      pSStack_1fc = System.String::Concat
                                              ((void *)0x0,pSStack_1fc,pSVar62,(void *)0x0);
                    }
                    iVar76 = *(int *)puVar32;
                    if (((*(byte *)(iVar76 + 0xad) & 1) != 0) && (*(int *)(iVar76 + 0x60) == 0)) {
                      pUStack_e0 = (UserState *)0x30;
                      color_01.r = (float)func_0x00e97f1c();
                      color_01.g = (float)extraout_var_69._0_4_;
                      color_01.b = (float)extraout_var_69._4_4_;
                      color_01.a = (float)extraout_var_69._8_4_;
                      iVar76 = *(int *)puVar32;
                    }
                    iVar76 = *(int *)(*(int *)(iVar76 + 0x50) + 0x2a0);
                    if (iVar76 == 0) {
                      pUStack_e8 = pUStack_ec;
                      pUStack_e0 = (UserState *)0x31;
                      color_01.r = (float)func_0x00e899f0();
                      color_01.g = (float)extraout_var_74._0_4_;
                      color_01.b = (float)extraout_var_74._4_4_;
                      color_01.a = (float)extraout_var_74._8_4_;
                      iVar76 = extraout_r1_09;
                    }
                    fVar69 = pUVar57->minWidth;
                    if ((uint)*(float *)(iVar76 + 0xc) <= (uint)fVar69) {
                      pUStack_e0 = (UserState *)0x32;
                      func_0x00e89b48();
                      pUStack_e0 = (UserState *)0x33;
                      color_01.r = (float)func_0x00e89944();
                      color_01.g = (float)extraout_var_70._0_4_;
                      color_01.b = (float)extraout_var_70._4_4_;
                      color_01.a = (float)extraout_var_70._8_4_;
                    }
                    if (pUStack_ec == (UserState *)0x0) {
                      pUStack_e8 = (UserState *)0x0;
                      pUStack_e0 = (UserState *)0x34;
                      color_01.r = (float)func_0x00e899f0();
                      color_01.g = (float)extraout_var_75._0_4_;
                      color_01.b = (float)extraout_var_75._4_4_;
                      color_01.a = (float)extraout_var_75._8_4_;
                    }
                    pUStack_e0 = (UserState *)0x35;
                    pUVar48 = (UserState *)
                              System.String::Replace
                                        ((System_String *)pUStack_ec,
                                         *(System_String **)(iVar76 + (int)fVar69 * 4 + 0x10),
                                         pSStack_1fc,(void *)0x0);
                  }
                  pUVar70 = (UserState *)0x9b7;
                  pUVar43 = (UserState *)0xffffffff;
                  UStack_1c8.vModule = pvStack_148;
                  UStack_1c8.sDibInfo = pvStack_144;
                  pvStack_1b0 = pvStack_140;
                  pvStack_1ac = pvStack_13c;
                  pUStack_e0 = (UserState *)0xffffffff;
                  iVar76 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf8);
                  unaff_r8 = pUVar75;
                  if (iVar76 == 0) goto LAB_001dc9da;
                  pUStack_e0 = (UserState *)0xffffffff;
                  func_0x00e97d9c(&pvStack_124,0,*(undefined4 *)PTR_DAT_0127c314);
                  pUStack_e0 = (UserState *)0xffffffff;
                  (*(code *)*puStack_120)(pvStack_124);
                  goto LAB_001dc210;
                }
              }
            }
            else {
              pUStack_e0 = (UserState *)0xffffffff;
              pAVar55 = UserState::GetArmor(pUVar50,uVar65,(int)pUStack_10c,(void *)0x0);
              pUVar70 = (UserState *)PTR_DAT_0127ccd8;
              iVar76 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar76 + 0xad) & 1) != 0) && (*(int *)(iVar76 + 0x60) == 0)) {
                pUStack_e0 = (UserState *)0xffffffff;
                color_01.r = (float)func_0x00e97f1c();
                color_01.g = (float)extraout_var_55._0_4_;
                color_01.b = (float)extraout_var_55._4_4_;
                color_01.a = (float)extraout_var_55._8_4_;
                iVar76 = *(int *)pUVar70;
              }
              pUVar43 = (UserState *)0x0;
              pUVar54 = pUStack_1ec;
              if (pAVar55 != (Armor *)0x0) {
                unaff_r8 = *(UserState **)(*(int *)(iVar76 + 0x50) + 0x29c);
                pUStack_e0 = (UserState *)0xffffffff;
                bVar38 = Armor::get_BagNum(pAVar55,(void *)0x0);
                pUVar43 = (UserState *)(uint)bVar38;
                if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
                  pUStack_e0 = (UserState *)0xffffffff;
                  color_01.r = (float)func_0x00e97f1c();
                  color_01.g = (float)extraout_var_56._0_4_;
                  color_01.b = (float)extraout_var_56._4_4_;
                  color_01.a = (float)extraout_var_56._8_4_;
                }
                pUStack_e0 = (UserState *)0xffffffff;
                pSVar62 = System.Convert::ToString((void *)0x0,bVar38,(void *)0x0);
                pUVar70 = (UserState *)0xffffffff;
                pUVar54 = pUStack_1ec;
                if (pUVar48 != (UserState *)0x0) {
                  pUVar43 = (UserState *)0xffffffff;
                  pUStack_e0 = (UserState *)0xffffffff;
                  pUVar48 = (UserState *)
                            System.String::Replace
                                      ((System_String *)pUVar48,(System_String *)unaff_r8,pSVar62,
                                       (void *)0x0);
                  if (*(UserState **)((int)pvStack_11c + 0xc) == (UserState *)0x0)
                  goto LAB_001dc9da;
                  pUStack_e0 = (UserState *)0xffffffff;
                  pAVar55 = UserState::GetArmor(*(UserState **)((int)pvStack_11c + 0xc),
                                                (uint)*(byte *)((int)pvStack_11c + 0x79),
                                                (int)pUStack_10c,(void *)0x0);
                  pUVar54 = pUStack_1ec;
                  if (pAVar55 != (Armor *)0x0) {
                    pUStack_e0 = (UserState *)0xffffffff;
                    pvVar71 = Armor::GetSkills(pAVar55,(void *)0x0);
                    goto LAB_001dc60c;
                  }
                }
              }
            }
          }
          goto LAB_001dc9ca;
        }
        goto LAB_001dc210;
      }
      goto LAB_001dc9d4;
    }
    if (bVar38 == 4) {
      puVar53 = (undefined4 *)((int)pvStack_11c + 0xb0);
      goto LAB_001dc060;
    }
    if (bVar38 < 4) {
      puVar53 = (undefined4 *)((int)pvStack_11c + 0xac);
      goto LAB_001dc060;
    }
LAB_001dc202:
    pUVar48 = *(UserState **)PTR_DAT_0127f0d0;
LAB_001dc210:
    pUVar54 = pUStack_1ec;
    if (*(FrUIText **)((int)pvStack_11c + 0x48) == (FrUIText *)0x0) goto LAB_001dc9ca;
    pUVar70 = (UserState *)0xffffffff;
    pUStack_e0 = (UserState *)0xffffffff;
    FrUIText::SetText(*(FrUIText **)((int)pvStack_11c + 0x48),pSStack_f4,(void *)0x0);
    if (*(FrUIText **)((int)pvStack_11c + 0x4c) == (FrUIText *)0x0) goto LAB_001dc9d4;
    pUStack_e0 = (UserState *)0xffffffff;
    FrUIText::SetText(*(FrUIText **)((int)pvStack_11c + 0x4c),(System_String *)pWStack_f8,
                      (void *)0x0);
    pUVar54 = (UserState *)0x0;
    if (pUStack_118 == (UnitUI *)0x0) goto LAB_001dc9ca;
    pUVar43 = (UserState *)0xffffffff;
    pUStack_e0 = (UserState *)0xffffffff;
    UVar84 = UnitUI::GetModulePositionRect(&UStack_1c8,(int)pUStack_118,0,0,(void *)0x32);
    pUVar75 = (UserState *)&uStack_158;
    uStack_158._4_4_ = UStack_1c8.monitor;
    uStack_158._0_4_ = UStack_1c8.klass;
    uStack_150._4_4_ = UStack_1c8.vFrame;
    uStack_150._0_4_ = UStack_1c8.vAnim;
    unaff_r8 = (UserState *)(uint)*(byte *)((int)pvStack_11c + 0x79);
    pUVar70 = *(UserState **)((int)pvStack_11c + 0xa4);
    pUStack_e0 = (UserState *)0xffffffff;
    UVar84.m_XMin = UnityEngine.Rect::get_x(UVar84,pUVar75);
    UVar84.m_YMin = (float)extraout_var_57._0_4_;
    UVar84.m_Width = (float)extraout_var_57._4_4_;
    UVar84.m_Height = (float)extraout_var_57._8_4_;
    pUStack_e0 = (UserState *)0xffffffff;
    __this_09.m_XMin = UnityEngine.Rect::get_y(UVar84,pUVar75);
    __this_09.m_YMin = (float)extraout_var_58._0_4_;
    __this_09.m_Width = (float)extraout_var_58._4_4_;
    __this_09.m_Height = (float)extraout_var_58._8_4_;
    pUStack_e0 = (UserState *)0xffffffff;
    __this_10.m_XMin = UnityEngine.Rect::get_width(__this_09,pUVar75);
    __this_10.m_YMin = (float)extraout_var_59._0_4_;
    __this_10.m_Width = (float)extraout_var_59._4_4_;
    __this_10.m_Height = (float)extraout_var_59._8_4_;
    pUStack_e0 = (UserState *)0xffffffff;
    UnityEngine.Rect::get_height(__this_10,pUVar75);
    unaff_r11 = extraout_r0_05;
    if (pUVar70 != (UserState *)0x0) {
      color_02._8_8_ = extraout_var_60._4_8_;
      color_02._0_8_ = CONCAT44(x,x);
      auVar81._12_4_ = extraout_var_60._8_4_;
      pUVar78 = pUVar48;
      if (unaff_r8 < (UserState *)0x5) {
        auVar81._8_4_ = 0xc2680000;
        auVar81._0_8_ = color_02._0_8_;
        pUVar43 = (UserState *)0xffffffff;
        pUStack_e0 = (UserState *)0xffffffff;
        uVar96 = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),auVar81._8_8_,2);
        auVar82._12_4_ = (float)((ulonglong)uVar96 >> 0x20);
        auVar82._8_4_ = 0x42680000;
        auVar82._0_8_ = color_02._0_8_;
        color_02._8_8_ = auVar82._8_8_;
        color_02._0_8_ = FloatVectorAdd(color_02._0_8_,color_02._8_8_,2);
        UIDialog::SetTextShowRect
                  ((UIDialog *)pUVar70,(float)color_02._0_8_,
                   (float)((ulonglong)color_02._0_8_ >> 0x20),58.0,auVar82._12_4_,method_00);
        if (*(int *)((int)pvStack_11c + 0xa4) != 0) {
          pUVar56 = *(UIDialogButton **)(*(int *)((int)pvStack_11c + 0xa4) + 0x40);
          pUVar54 = extraout_r0_05;
          if (pUVar56 != (UIDialogButton *)0x0) {
            bVar79 = false;
            goto LAB_001dc354;
          }
          goto LAB_001dc9ca;
        }
      }
      else {
        pUVar43 = (UserState *)0xffffffff;
        pUStack_e0 = (UserState *)0xffffffff;
        UIDialog::SetTextShowRect
                  ((UIDialog *)pUVar70,x,x,extraout_var_60._4_4_,auVar81._12_4_,method_00);
        if (*(int *)((int)pvStack_11c + 0xa4) != 0) {
          pUVar56 = *(UIDialogButton **)(*(int *)((int)pvStack_11c + 0xa4) + 0x40);
          pUVar54 = extraout_r0_05;
          if (pUVar56 != (UIDialogButton *)0x0) {
            bVar79 = true;
LAB_001dc354:
            pUStack_e0 = (UserState *)0xffffffff;
            UIDialogButton::SetVisible(pUVar56,0,bVar79,(void *)0x0);
            pUVar70 = (UserState *)PTR_DAT_0127ccd8;
            pUVar43 = *(UserState **)((int)pvStack_11c + 0xa4);
            iVar76 = *(int *)PTR_DAT_0127ccd8;
            unaff_r8 = *(UserState **)PTR_DAT_0127f07c;
            if (bStack_114 == 0) {
              if (((*(ushort *)(iVar76 + 0xac) & 0x100) != 0) && (*(int *)(iVar76 + 0x60) == 0)) {
                pUStack_e0 = (UserState *)0xffffffff;
                color_02.r = (float)func_0x00e97f1c();
                color_02.g = (float)extraout_var_62._0_4_;
                color_02.b = (float)extraout_var_62._4_4_;
                color_02.a = (float)extraout_var_62._8_4_;
                iVar76 = *(int *)pUVar70;
              }
              puVar53 = (undefined4 *)(*(int *)(iVar76 + 0x50) + 0x158);
              piVar45 = (int *)(*(int *)(iVar76 + 0x50) + 0x154);
            }
            else {
              if (((*(ushort *)(iVar76 + 0xac) & 0x100) != 0) && (*(int *)(iVar76 + 0x60) == 0)) {
                pUStack_e0 = (UserState *)0xffffffff;
                color_02.r = (float)func_0x00e97f1c();
                color_02.g = (float)extraout_var_61._0_4_;
                color_02.b = (float)extraout_var_61._4_4_;
                color_02.a = (float)extraout_var_61._8_4_;
                iVar76 = *(int *)pUVar70;
              }
              puVar53 = (undefined4 *)(*(int *)(iVar76 + 0x50) + 0x168);
              piVar45 = (int *)(*(int *)(iVar76 + 0x50) + 0x164);
            }
            pUVar54 = extraout_r0_05;
            if (pUVar43 != (UserState *)0x0) {
              pUVar70 = (UserState *)0xffffffff;
              pUStack_e0 = (UserState *)0xffffffff;
              UIDialog::SetText((UIDialog *)pUVar43,(System_String *)unaff_r8,
                                (System_String *)pUVar48,color_02,*piVar45,(void *)*puVar53);
              pUStack_e0 = (UserState *)0xffffffff;
              pRVar44 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              pUVar75 = pUVar48;
              if (pRVar44 == (Res2DManager *)0x0) goto LAB_001dc9d4;
              pvVar71 = pRVar44->vUI;
              pUVar70 = (UserState *)0x0;
              pUVar54 = extraout_r0_05;
              if (pvVar71 != (void *)0x0) {
                if (*(uint *)((int)pvVar71 + 0xc) < 0x12) {
                  pUVar43 = (UserState *)0xffffffff;
                  pUStack_e0 = (UserState *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_e0 = (UserState *)0xffffffff;
                  func_0x00e89944();
                }
                pUVar70 = *(UserState **)((int)pvVar71 + 0x54);
                pUVar54 = extraout_r0_05;
                if (pWStack_fc != (WeaponUpgrade *)0x0) {
                  pUStack_e0 = (UserState *)0xffffffff;
                  iVar76 = System.String::get_Length((System_String *)pWStack_fc,(void *)0x0);
                  if (iVar76 < 1) {
                    pUVar54 = extraout_r0_05;
                    if (*(UIControl **)((int)pvStack_11c + 0xa0) != (UIControl *)0x0) {
                      pUVar70 = (UserState *)0xffffffff;
                      pUStack_e0 = (UserState *)0xffffffff;
                      UIControl::set_Visible
                                (*(UIControl **)((int)pvStack_11c + 0xa0),false,(void *)0x0);
                      unaff_r11 = extraout_r0_05;
                      if (*(int *)((int)pvStack_11c + 0xa4) == 0) goto LAB_001dc9d4;
                      pUVar56 = *(UIDialogButton **)(*(int *)((int)pvStack_11c + 0xa4) + 0x40);
                      pUVar54 = extraout_r0_05;
                      if (pUVar56 != (UIDialogButton *)0x0) {
                        pUStack_e0 = (UserState *)0xffffffff;
                        UIDialogButton::SetEnable(pUVar56,0,false,(void *)0x0);
                        goto LAB_001dc4f0;
                      }
                    }
                  }
                  else {
                    iVar76 = *(int *)((int)pvStack_11c + 0xa4);
                    pUVar56 = (UIDialogButton *)0x0;
                    if (iVar76 != 0) {
                      pUVar56 = *(UIDialogButton **)(iVar76 + 0x40);
                    }
                    pUVar54 = extraout_r0_05;
                    if (iVar76 != 0 && pUVar56 != (UIDialogButton *)0x0) {
                      pUVar43 = (UserState *)0xffffffff;
                      pUStack_e0 = (UserState *)0xffffffff;
                      UIDialogButton::SetEnable(pUVar56,0,true,(void *)0x0);
                      if (*(UIControl **)((int)pvStack_11c + 0xa0) == (UIControl *)0x0)
                      goto LAB_001dc9da;
                      pUStack_e0 = (UserState *)0xffffffff;
                      pUVar43 = (UserState *)0x0;
                      UIControl::set_Visible
                                (*(UIControl **)((int)pvStack_11c + 0xa0),true,(void *)0x0);
                      pUVar54 = extraout_r0_05;
                      if (*(UINumeric **)((int)pvStack_11c + 0xa0) != (UINumeric *)0x0) {
                        pUStack_e0 = (UserState *)0xffffffff;
                        UINumeric::SetNumeric
                                  (*(UINumeric **)((int)pvStack_11c + 0xa0),(UnitUI *)pUVar70,0,
                                   (System_String *)pWStack_fc,(void *)0x0);
LAB_001dc4f0:
                        pUVar46 = *(UIControl **)((int)pvStack_11c + 0x38);
                        pUVar54 = extraout_r0_05;
                        if (pUVar46 != (UIControl *)0x0) {
                          pUVar70 = (UserState *)0xffffffff;
                          if (cStack_f0 == '\x01') {
                            pUStack_e0 = (UserState *)0xffffffff;
                            pUVar43 = (UserState *)0x0;
                            UIControl::set_Enable(pUVar46,false,(void *)0x0);
                            unaff_r11 = extraout_r0_05;
                            if (*(UIImage **)((int)pvStack_11c + 0x34) != (UIImage *)0x0) {
                              pUStack_e0 = (UserState *)0xffffffff;
                              UIImage::SetTexture(*(UIImage **)((int)pvStack_11c + 0x34),pUStack_118
                                                  ,0,0x4c,(void *)0x0);
                              pUVar49 = *(UIImage **)((int)pvStack_11c + 0x34);
                              pUVar70 = (UserState *)0x0;
                              pUVar54 = extraout_r0_05;
                              if (pUVar49 != (UIImage *)0x0) {
                                pUStack_e0 = (UserState *)0xffffffff;
                                UVar84 = UIImage::GetObjectRect
                                                   ((UIImage *)(auStack_1e8 + 0x10),pUVar49);
                                puVar53 = (undefined4 *)(auStack_1e8 + 0x10);
LAB_001dc594:
                                pUStack_e0 = (UserState *)0xffffffff;
                                UIImage::set_Rect(pUVar49,UVar84,(void *)*puVar53);
                                *(undefined1 *)((int)pvStack_11c + 0xb4) = 0;
LAB_001dc5ac:
                                uVar39 = __Unwind_SjLj_Unregister(auStack_e4);
                                return (bool)uVar39;
                              }
                              goto LAB_001dc9ca;
                            }
                          }
                          else {
                            pUStack_e0 = (UserState *)0xffffffff;
                            pUVar43 = (UserState *)0x0;
                            UIControl::set_Enable(pUVar46,true,(void *)0x0);
                            unaff_r11 = extraout_r0_05;
                            if (*(UIImage **)((int)pvStack_11c + 0x34) != (UIImage *)0x0) {
                              pUStack_e0 = (UserState *)0xffffffff;
                              UIImage::SetTexture(*(UIImage **)((int)pvStack_11c + 0x34),pUStack_118
                                                  ,0,0x4b,(void *)0x0);
                              pUVar49 = *(UIImage **)((int)pvStack_11c + 0x34);
                              pUVar70 = (UserState *)0x0;
                              pUVar54 = extraout_r0_05;
                              if (pUVar49 != (UIImage *)0x0) {
                                pUStack_e0 = (UserState *)0xffffffff;
                                UVar84 = UIImage::GetObjectRect((UIImage *)auStack_1e8,pUVar49);
                                puVar53 = (undefined4 *)auStack_1e8;
                                goto LAB_001dc594;
                              }
                              goto LAB_001dc9ca;
                            }
                          }
                          goto LAB_001dc9d4;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          goto LAB_001dc9ca;
        }
      }
    }
LAB_001dc9da:
    pUStack_e0 = pUVar43;
    func_0x00e899f0();
    pUVar70 = unaff_r11;
LAB_001dc9e0:
    pUStack_e0 = (UserState *)0xffffffff;
    func_0x001c50f0(pUVar75);
    pUVar48 = unaff_r8;
    unaff_r10 = pUVar75;
    unaff_r11 = pUVar70;
  }
  pUStack_e0 = (UserState *)0xffffffff;
  uVar96 = __Unwind_SjLj_Resume();
  puVar68 = (undefined *)((ulonglong)uVar96 >> 0x20);
  pUVar43 = (UserState *)uVar96;
  uStack_244 = (void *)0x1dc9f7;
  uStack_2a0 = unaff_d8;
  piStack_248 = &iStack_58;
  if (cRam0141e34c == '\0') {
    uVar40 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar40;
    uVar40 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar40;
    uVar40 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar40;
    uVar40 = func_0x00e8f1d0(0x402);
    *(undefined4 *)PTR_DAT_0127e978 = uVar40;
    uVar40 = func_0x00e8f1d0(0x4b0);
    puVar68 = PTR_DAT_0127f09c;
    cRam0141e34c = '\x01';
    *(undefined4 *)PTR_DAT_0127f09c = uVar40;
  }
  pWVar51 = (Weapon *)auStack_2b8;
  auStack_2b8._0_4_ = (void *)0x0;
  auStack_2b8._4_4_ = (void *)0x0;
  auStack_2b8[8] = false;
  auStack_2b8._9_3_ = 0;
  auStack_2b8._12_4_ = 0.0;
  piVar45 = (int *)pUVar43->soundVolume;
  if (piVar45 != (int *)0x0) {
    puVar68 = *(undefined **)((int)piVar45 + *(int *)(*piVar45 + 0x80) + 0x10);
  }
  pUVar70 = pUVar43;
  pUVar75 = (UserState *)0x141e34c;
  if (piVar45 == (int *)0x0 || puVar68 == (undefined *)0x0) {
LAB_001dd464:
    func_0x00e899f0();
    pUVar43 = pUVar48;
LAB_001dd468:
    func_0x00e899f0();
    pUStack_308 = unaff_r10;
LAB_001dd46c:
    func_0x00e899f0();
    auStack_398._28_4_ = pUStack_308;
  }
  else {
    UVar84 = UIImage::get_Rect((UIImage *)auStack_2c8,puVar68);
    auStack_2b8._0_8_ = auStack_2c8._0_8_;
    auStack_2b8._8_8_ = auStack_2c8._8_8_;
    UnityEngine.Rect::get_width(UVar84,pWVar51);
    pUVar75 = (UserState *)auStack_2c8;
    if (*(PlayerSkill **)&pUVar43->bFirstLunchApp == (PlayerSkill *)0x0) goto LAB_001dd464;
    PlayerSkill::GetSkill(*(PlayerSkill **)&pUVar43->bFirstLunchApp,0,(void *)0x0);
    pUVar48 = extraout_r0_07;
    if (pUVar43->battleStates == (PlayerSkill *)0x0) goto LAB_001dd464;
    PlayerSkill::GetSkill(pUVar43->battleStates,0,(void *)0x0);
    pUVar48 = extraout_r0_07;
    unaff_r10 = extraout_r0_08;
    if (pUVar43->serverVersion == (UserState *)0x0) goto LAB_001dd464;
    pWVar51 = UserState::GetWeapons(pUVar43->serverVersion,(void *)0x0);
    pUVar75 = *(UserState **)((int)&pUVar43->bossDate + 4);
    pUVar48 = extraout_r0_07;
    unaff_r10 = extraout_r0_08;
    if (pUVar75 == (UserState *)0x0) goto LAB_001dd464;
    if (pUVar75->serverVersion < (UserState *)0x6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar48 = extraout_r0_07;
    unaff_r10 = extraout_r0_08;
    if (pWVar51 == (Weapon *)0x0) goto LAB_001dd464;
    pUVar75 = (UserState *)((UnityEngine_Rect *)&pUVar75->avatar)->m_XMin;
    func_0x00e97d5c(&pPStack_2a8,0x1f,pWVar51);
    pWVar51 = (Weapon *)(*pUStack_2a4->klass)(pPStack_2a8,pUVar75);
    pUVar48 = extraout_r0_07;
    unaff_r10 = extraout_r0_08;
    if (pWVar51 == (Weapon *)0x0) goto LAB_001dd464;
    uVar40._0_1_ = pUVar43->bFirstLunchApp;
    uVar40._1_1_ = pUVar43->deadTimer;
    uVar40._2_2_ = pUVar43->completedLevelId;
    func_0x00e97d5c(&pPStack_2a8,0x10,pWVar51);
    pUVar75 = (UserState *)(*pUStack_2a4->klass)(pPStack_2a8,uVar40);
    pUVar48 = extraout_r0_07;
    unaff_r10 = extraout_r0_08;
    if ((pUVar43->serverVersion == (UserState *)0x0) ||
       (pvVar71 = UserState::GetBattleWeapons(pUVar43->serverVersion,(void *)0x0),
       pUVar48 = extraout_r0_07, unaff_r10 = extraout_r0_08, pvVar71 == (void *)0x0))
    goto LAB_001dd464;
    uStack_350 = CONCAT44(uStack_350._4_4_,extraout_r0_08);
    uStack_348 = CONCAT44(uStack_348._4_4_,pUVar75);
    func_0x00e97d5c(&pPStack_2a8,0x1f);
    pUVar48 = (UserState *)(*pUStack_2a4->klass)(pPStack_2a8,0);
    unaff_r10 = extraout_r0_08;
    unaff_r11 = extraout_r0_07;
    if (pUVar48 == (UserState *)0x0) goto LAB_001dd464;
    pUVar75 = pUVar43->battleStates;
    func_0x00e97d5c(&pPStack_2a8,0x10,pUVar48);
    pUVar70 = (UserState *)(*pUStack_2a4->klass)(pPStack_2a8,pUVar75);
    unaff_r10 = pUVar43;
    if (*(PlayerSkill **)&pUVar43->bFirstLunchApp == (PlayerSkill *)0x0) goto LAB_001dd464;
    PlayerSkill::GetSkill(*(PlayerSkill **)&pUVar43->bFirstLunchApp,2,(void *)0x0);
    uVar96 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),0x40e0000040e00000,2);
    Weapon::GetSpeedDrag(pWVar51,(void *)0x0);
    uVar96 = FloatVectorAdd(uVar96,CONCAT44(extraout_r0_10,extraout_r0_10),2);
    UnityEngine.Mathf::Max
              ((void *)0x0,(float)uVar96,(float)((ulonglong)uVar96 >> 0x20),(void *)0x40600000);
    if (pUVar43->battleStates == (PlayerSkill *)0x0) goto LAB_001dd464;
    fVar69 = (float)uStack_350;
    uVar90 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),0xc1200000c1200000,2);
    uVar89 = CONCAT44(extraout_r0_11,extraout_r0_11);
    uVar92 = CONCAT44((float)uStack_350,(float)uStack_350);
    uVar93 = CONCAT44(pUVar70,pUVar70);
    uVar91 = CONCAT44((undefined4)uStack_348,(undefined4)uStack_348);
    PlayerSkill::GetSkill(pUVar43->battleStates,2,(void *)0x0);
    uVar96 = FloatVectorAdd(CONCAT44(extraout_r0_12,extraout_r0_12),0x40e0000040e00000,2);
    Weapon::GetSpeedDrag((Weapon *)pUVar48,(void *)0x0);
    uVar96 = FloatVectorAdd(uVar96,CONCAT44(extraout_r0_13,extraout_r0_13),2);
    UnityEngine.Mathf::Max
              ((void *)0x0,(float)uVar96,(float)((ulonglong)uVar96 >> 0x20),(void *)0x40600000);
    pWVar51 = (Weapon *)0x3e4ccccd;
    uVar96 = FloatVectorMult(uVar90,uVar89,2,0x20);
    uVar90 = FloatVectorMult(uVar90,CONCAT44(extraout_r0_14,extraout_r0_14),2,0x20);
    uVar92 = FloatVectorSub(uVar92,CONCAT44(extraout_r0_07,extraout_r0_07),2,0x20);
    uStack_350 = CONCAT44((int)((ulonglong)uVar96 >> 0x20),(float)uVar96 / 15.0);
    fStack_358 = (float)uVar90 / 15.0;
    uVar96 = FPToFixed(uVar92,0,0,3,0x20);
    uStack_354 = 0x41700000;
    unaff_r11 = (UserState *)uVar96;
    uVar40 = _powf(fVar69 / 10.0,0x3e4ccccd);
    uVar59 = _powf((float)extraout_r0_07 / 10.0,0x3e4ccccd);
    uVar60 = _powf(pUVar70,0x3e4ccccd);
    uVar61 = _powf((undefined4)uStack_348,0x3e4ccccd);
    auVar85._4_12_ = extraout_var_76;
    auVar85._0_4_ = 0x42340000;
    color_03.a = extraout_var_76._8_4_;
    color_03._0_8_ = auVar85._0_8_;
    color_03.b = -73.0;
    pUVar70 = *(UserState **)&pUVar43->timeSpan;
    uVar90 = FloatVectorMult(CONCAT44(uVar61,uVar61),color_03._0_8_,2,0x20);
    uVar92 = FloatVectorMult(CONCAT44(uVar60,uVar60),color_03._0_8_,2,0x20);
    uVar94 = FloatVectorMult(CONCAT44(uVar59,uVar59),color_03._0_8_,2,0x20);
    uVar95 = FloatVectorMult(CONCAT44(uVar40,uVar40),color_03._0_8_,2,0x20);
    uVar96 = color_03._8_8_;
    uStack_348 = FloatVectorAdd(uVar90,uVar96,2);
    uVar90 = FloatVectorAdd(uVar92,uVar96,2);
    uVar92 = FloatVectorAdd(uVar94,uVar96,2);
    uVar96 = FloatVectorAdd(uVar95,uVar96,2);
    pUVar48 = pUVar43;
    pUVar75 = unaff_r11;
    if (0 < (int)unaff_r11) {
      if (pUVar70 != (UserState *)0x0) {
        if (((CustomizeUI *)pUVar70)->userState == (UserState *)0x0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pWVar51 = (Weapon *)0x0;
        UVar86 = UnityEngine.Color::get_red(apvStack_2d8,(void *)0x0);
        if (((CustomizeUI *)pUVar70)->navigationBar != (NavigationBarUI *)0x0) {
          pUStack_360 = pUStack_2cc;
          uStack_35c = 0;
          UITextImage::SetTextColor
                    ((UITextImage *)((CustomizeUI *)pUVar70)->navigationBar,UVar86,apvStack_2d8[0]);
          pUVar70 = *(UserState **)&pUVar43->timeSpan;
          if (pUVar70 != (UserState *)0x0) {
            if (((CustomizeUI *)pUVar70)->userState == (UserState *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUStack_2dc = unaff_r11;
            pWVar51 = (Weapon *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pUStack_2dc);
            auVar27._12_4_ = 0;
            auVar27._0_12_ = extraout_var_77;
            color_03 = (UnityEngine_Color)(auVar27 << 0x20);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar14._12_4_ = 0;
              auVar14._0_12_ = extraout_var_78;
              color_03 = (UnityEngine_Color)(auVar14 << 0x20);
            }
            pSVar62 = System.String::Concat
                                ((void *)0x0,*(void **)PTR_DAT_0127e978,pWVar51,(void *)0x0);
            __this_02 = ((CustomizeUI *)pUVar70)->navigationBar;
            if (__this_02 == (NavigationBarUI *)0x0) {
              color_03.r = (float)func_0x00e899f0();
              color_03.g = (float)extraout_var_79._0_4_;
              color_03.b = (float)extraout_var_79._4_4_;
              color_03.a = (float)extraout_var_79._8_4_;
              goto LAB_001dcdb0;
            }
            goto LAB_001dcef2;
          }
        }
      }
      goto LAB_001dd464;
    }
LAB_001dcdb0:
    if (pUVar70 == (UserState *)0x0) goto LAB_001dd464;
    if ((int)unaff_r11 < 0) {
      if (((CustomizeUI *)pUVar70)->userState == (UserState *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pWVar51 = (Weapon *)0x0;
      UVar86 = UnityEngine.Color::get_green(apvStack_2ec,(void *)0x0);
      if (((CustomizeUI *)pUVar70)->navigationBar == (NavigationBarUI *)0x0) goto LAB_001dd464;
      pUStack_360 = pUStack_2e0;
      uStack_35c = 0;
      UITextImage::SetTextColor
                ((UITextImage *)((CustomizeUI *)pUVar70)->navigationBar,UVar86,apvStack_2ec[0]);
      pUVar70 = *(UserState **)&pUVar43->timeSpan;
      if (pUVar70 == (UserState *)0x0) goto LAB_001dd464;
      if (((CustomizeUI *)pUVar70)->userState == (UserState *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iStack_2f0 = -(int)unaff_r11;
      pWVar51 = (Weapon *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_2f0);
      auVar28._12_4_ = 0;
      auVar28._0_12_ = extraout_var_84;
      color_03 = (UnityEngine_Color)(auVar28 << 0x20);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
        auVar17._12_4_ = 0;
        auVar17._0_12_ = extraout_var_85;
        color_03 = (UnityEngine_Color)(auVar17 << 0x20);
      }
      pSVar62 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f09c,pWVar51,(void *)0x0);
      __this_02 = ((CustomizeUI *)pUVar70)->navigationBar;
      if (__this_02 != (NavigationBarUI *)0x0) goto LAB_001dcef2;
      goto LAB_001dd468;
    }
    if (((CustomizeUI *)pUVar70)->userState == (UserState *)0x0) {
      func_0x00e89b48();
      color_03.r = (float)func_0x00e89944();
      color_03.g = (float)extraout_var_80._0_4_;
      color_03.b = (float)extraout_var_80._4_4_;
      color_03.a = (float)extraout_var_80._8_4_;
    }
    pWVar51 = (Weapon *)PTR_DAT_0127ccd8;
    iVar76 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar76 + 0xad) & 1) != 0) && (*(int *)(iVar76 + 0x60) == 0)) {
      color_03.r = (float)func_0x00e97f1c();
      color_03.g = (float)extraout_var_81._0_4_;
      color_03.b = (float)extraout_var_81._4_4_;
      color_03.a = (float)extraout_var_81._8_4_;
      iVar76 = *(int *)pWVar51;
    }
    pUVar75 = (UserState *)((CustomizeUI *)pUVar70)->navigationBar;
    if (pUVar75 == (UserState *)0x0) goto LAB_001dd464;
    pUStack_360 = *(UserState **)(*(int *)(iVar76 + 0x50) + 0x160);
    uStack_35c = 0;
    UITextImage::SetTextColor
              ((UITextImage *)pUVar75,color_03,*(void **)(*(int *)(iVar76 + 0x50) + 0x154));
    pUVar70 = *(UserState **)&pUVar43->timeSpan;
    if (pUVar70 == (UserState *)0x0) goto LAB_001dd464;
    if (((CustomizeUI *)pUVar70)->userState == (UserState *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
      auVar15._12_4_ = 0;
      auVar15._0_12_ = extraout_var_82;
      color_03 = (UnityEngine_Color)(auVar15 << 0x20);
    }
    pWVar51 = (Weapon *)PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
      auVar16._12_4_ = 0;
      auVar16._0_12_ = extraout_var_83;
      color_03 = (UnityEngine_Color)(auVar16 << 0x20);
    }
    __this_02 = ((CustomizeUI *)pUVar70)->navigationBar;
    if (__this_02 == (NavigationBarUI *)0x0) goto LAB_001dd464;
    pSVar62 = (System_String *)**(undefined4 **)(*(int *)pWVar51 + 0x50);
LAB_001dcef2:
    UITextImage::SetText((UITextImage *)__this_02,pSVar62,(void *)0x0);
    uVar93 = FloatVectorSub(uVar93,uVar91,2,0x20);
    pWVar51 = *(Weapon **)&pUVar43->timeSpan;
    color_04._8_8_ = color_03._8_8_;
    color_04._0_8_ = FPToFixed(uVar93,0,0,3,0x20);
    pUVar70 = (UserState *)color_04._0_8_;
    if (0 < (int)pUVar70) {
      if (pWVar51 != (Weapon *)0x0) {
        if ((uint)pWVar51->lastAttackTime < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r11 = (UserState *)0x0;
        UVar86 = UnityEngine.Color::get_red(apvStack_300,(void *)0x0);
        if ((UITextImage *)pWVar51->projectile != (UITextImage *)0x0) {
          pUStack_360 = pUStack_2f4;
          uStack_35c = 0;
          UITextImage::SetTextColor((UITextImage *)pWVar51->projectile,UVar86,apvStack_300[0]);
          pUVar75 = *(UserState **)&pUVar43->timeSpan;
          unaff_r10 = pUStack_2f4;
          if (pUVar75 != (UserState *)0x0) {
            if (pUVar75->serverVersion < (UserState *)0x2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pCStack_304 = (CustomizeUI *)pUVar70;
            pWVar51 = (Weapon *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pCStack_304);
            auVar29._12_4_ = 0;
            auVar29._0_12_ = extraout_var_86;
            color_04 = (UnityEngine_Color)(auVar29 << 0x20);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar18._12_4_ = 0;
              auVar18._0_12_ = extraout_var_87;
              color_04 = (UnityEngine_Color)(auVar18 << 0x20);
            }
            pSVar62 = System.String::Concat
                                ((void *)0x0,*(void **)PTR_DAT_0127e978,pWVar51,(void *)0x0);
            __this_03 = pUVar75->displayVersion;
            if (__this_03 == (NavigationMenuUI *)0x0) {
              color_04.r = (float)func_0x00e899f0();
              color_04.g = (float)extraout_var_88._0_4_;
              color_04.b = (float)extraout_var_88._4_4_;
              color_04.a = (float)extraout_var_88._8_4_;
              goto LAB_001dcfbe;
            }
            goto LAB_001dd118;
          }
        }
      }
      goto LAB_001dd464;
    }
LAB_001dcfbe:
    if (pWVar51 == (Weapon *)0x0) goto LAB_001dd464;
    if ((int)pUVar70 < 0) {
      if ((uint)pWVar51->lastAttackTime < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r11 = (UserState *)0x0;
      UVar86 = UnityEngine.Color::get_green(apvStack_314,(void *)0x0);
      if ((UITextImage *)pWVar51->projectile == (UITextImage *)0x0) goto LAB_001dd464;
      pUStack_360 = pUStack_308;
      uStack_35c = 0;
      UITextImage::SetTextColor((UITextImage *)pWVar51->projectile,UVar86,apvStack_314[0]);
      pUVar75 = *(UserState **)&pUVar43->timeSpan;
      unaff_r10 = pUStack_308;
      if (pUVar75 == (UserState *)0x0) goto LAB_001dd464;
      if (pUVar75->serverVersion < (UserState *)0x2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iStack_318 = -(int)pUVar70;
      pWVar51 = (Weapon *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_318);
      auVar30._12_4_ = 0;
      auVar30._0_12_ = extraout_var_93;
      color_04 = (UnityEngine_Color)(auVar30 << 0x20);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
        auVar21._12_4_ = 0;
        auVar21._0_12_ = extraout_var_94;
        color_04 = (UnityEngine_Color)(auVar21 << 0x20);
      }
      pSVar62 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f09c,pWVar51,(void *)0x0);
      __this_03 = pUVar75->displayVersion;
      unaff_r10 = pUStack_308;
      if (__this_03 != (NavigationMenuUI *)0x0) goto LAB_001dd118;
      goto LAB_001dd46c;
    }
    if ((uint)pWVar51->lastAttackTime < 2) {
      func_0x00e89b48();
      color_04.r = (float)func_0x00e89944();
      color_04.g = (float)extraout_var_89._0_4_;
      color_04.b = (float)extraout_var_89._4_4_;
      color_04.a = (float)extraout_var_89._8_4_;
    }
    pUVar70 = (UserState *)PTR_DAT_0127ccd8;
    iVar76 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar76 + 0xad) & 1) != 0) && (*(int *)(iVar76 + 0x60) == 0)) {
      color_04.r = (float)func_0x00e97f1c();
      color_04.g = (float)extraout_var_90._0_4_;
      color_04.b = (float)extraout_var_90._4_4_;
      color_04.a = (float)extraout_var_90._8_4_;
      iVar76 = *(int *)pUVar70;
    }
    pUVar75 = (UserState *)pWVar51->projectile;
    if (pUVar75 == (UserState *)0x0) goto LAB_001dd464;
    pUStack_360 = *(UserState **)(*(int *)(iVar76 + 0x50) + 0x160);
    uStack_35c = 0;
    UITextImage::SetTextColor
              ((UITextImage *)pUVar75,color_04,*(void **)(*(int *)(iVar76 + 0x50) + 0x154));
    pUVar70 = *(UserState **)&pUVar43->timeSpan;
    if (pUVar70 == (UserState *)0x0) goto LAB_001dd464;
    if (((CustomizeUI *)pUVar70)->userState < (UserState *)0x2) {
      func_0x00e89b48();
      func_0x00e89944();
      auVar19._12_4_ = 0;
      auVar19._0_12_ = extraout_var_91;
      color_04 = (UnityEngine_Color)(auVar19 << 0x20);
    }
    pWVar51 = (Weapon *)PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
      auVar20._12_4_ = 0;
      auVar20._0_12_ = extraout_var_92;
      color_04 = (UnityEngine_Color)(auVar20 << 0x20);
    }
    __this_03 = ((CustomizeUI *)pUVar70)->navigationMenu;
    if (__this_03 == (NavigationMenuUI *)0x0) goto LAB_001dd464;
    pSVar62 = (System_String *)**(undefined4 **)(*(int *)pWVar51 + 0x50);
LAB_001dd118:
    UITextImage::SetText((UITextImage *)__this_03,pSVar62,(void *)0x0);
    uVar93 = FloatVectorSub(CONCAT44(extraout_r0_14,extraout_r0_14),uVar89,2,0x20);
    pWVar51 = *(Weapon **)&pUVar43->timeSpan;
    color_05._8_8_ = color_04._8_8_;
    color_05._0_8_ = FPToFixed(uVar93,0,0,3,0x20);
    pUVar70 = (UserState *)color_05._0_8_;
    if (0 < (int)pUVar70) {
      if (pWVar51 != (Weapon *)0x0) {
        if ((uint)pWVar51->lastAttackTime < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r11 = (UserState *)0x0;
        UVar86 = UnityEngine.Color::get_red(apvStack_328,(void *)0x0);
        if ((UITextImage *)pWVar51->cameraComponent != (UITextImage *)0x0) {
          pUStack_360 = pUStack_31c;
          uStack_35c = 0;
          UITextImage::SetTextColor((UITextImage *)pWVar51->cameraComponent,UVar86,apvStack_328[0]);
          pUVar75 = *(UserState **)&pUVar43->timeSpan;
          unaff_r10 = pUStack_31c;
          if (pUVar75 != (UserState *)0x0) {
            if (pUVar75->serverVersion < (UserState *)0x3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pCStack_32c = (CustomizeUI *)pUVar70;
            pWVar51 = (Weapon *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pCStack_32c);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar62 = System.String::Concat
                                ((void *)0x0,*(void **)PTR_DAT_0127e978,pWVar51,(void *)0x0);
            __this_04 = pUVar75->key;
            unaff_r10 = pUStack_31c;
            if (__this_04 == (UITextImage *)0x0) {
              color_05.r = (float)func_0x00e899f0();
              color_05.g = (float)extraout_var_95._0_4_;
              color_05.b = (float)extraout_var_95._4_4_;
              color_05.a = (float)extraout_var_95._8_4_;
              goto LAB_001dd1e4;
            }
            goto LAB_001dd334;
          }
        }
      }
      goto LAB_001dd464;
    }
LAB_001dd1e4:
    if (pWVar51 == (Weapon *)0x0) goto LAB_001dd464;
    if (-1 < (int)pUVar70) {
      if ((uint)pWVar51->lastAttackTime < 3) {
        func_0x00e89b48();
        color_05.r = (float)func_0x00e89944();
        color_05.g = (float)extraout_var_96._0_4_;
        color_05.b = (float)extraout_var_96._4_4_;
        color_05.a = (float)extraout_var_96._8_4_;
      }
      pUVar70 = (UserState *)PTR_DAT_0127ccd8;
      iVar76 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar76 + 0xad) & 1) != 0) && (*(int *)(iVar76 + 0x60) == 0)) {
        color_05.r = (float)func_0x00e97f1c();
        color_05.g = (float)extraout_var_97._0_4_;
        color_05.b = (float)extraout_var_97._4_4_;
        color_05.a = (float)extraout_var_97._8_4_;
        iVar76 = *(int *)pUVar70;
      }
      pUVar75 = (UserState *)pWVar51->cameraComponent;
      if (pUVar75 != (UserState *)0x0) {
        pUStack_360 = *(UserState **)(*(int *)(iVar76 + 0x50) + 0x160);
        uStack_35c = 0;
        UITextImage::SetTextColor
                  ((UITextImage *)pUVar75,color_05,*(void **)(*(int *)(iVar76 + 0x50) + 0x154));
        pUVar70 = *(UserState **)&pUVar43->timeSpan;
        if (pUVar70 != (UserState *)0x0) {
          if (((CustomizeUI *)pUVar70)->userState < (UserState *)0x3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pWVar51 = (Weapon *)PTR_DAT_0127c380;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_04 = (UITextImage *)((CustomizeUI *)pUVar70)->customizeImg;
          if (__this_04 != (UITextImage *)0x0) {
            pSVar62 = (System_String *)**(undefined4 **)(*(int *)pWVar51 + 0x50);
            goto LAB_001dd334;
          }
        }
      }
      goto LAB_001dd464;
    }
    if ((uint)pWVar51->lastAttackTime < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r11 = (UserState *)0x0;
    UVar86 = UnityEngine.Color::get_green(apvStack_33c,(void *)0x0);
    if ((UITextImage *)pWVar51->cameraComponent == (UITextImage *)0x0) goto LAB_001dd464;
    pUStack_360 = pUStack_330;
    uStack_35c = 0;
    UITextImage::SetTextColor((UITextImage *)pWVar51->cameraComponent,UVar86,apvStack_33c[0]);
    pUVar75 = *(UserState **)&pUVar43->timeSpan;
    unaff_r10 = pUStack_330;
    if (pUVar75 == (UserState *)0x0) goto LAB_001dd464;
    if (pUVar75->serverVersion < (UserState *)0x3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvStack_340 = (void *)-(int)pUVar70;
    pWVar51 = (Weapon *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pvStack_340);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar62 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f09c,pWVar51,(void *)0x0);
    __this_04 = pUVar75->key;
    auStack_398._28_4_ = pUStack_330;
    unaff_r10 = pUStack_330;
    if (__this_04 != (UITextImage *)0x0) {
LAB_001dd334:
      UITextImage::SetText(__this_04,pSVar62,(void *)0x0);
      pUVar70 = *(UserState **)&pUVar43->succBossStageGetMithril;
      if (pUVar70 != (UserState *)0x0) {
        if (((CustomizeUI *)pUVar70)->userState == (UserState *)0x0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar93 = FPToFixed(CONCAT44(extraout_r0_07,extraout_r0_07),0,0,3,0x20);
        pSVar62 = UIConstant::FormatNum((void *)0x0,(int)uVar93,(void *)0x0);
        if (((CustomizeUI *)pUVar70)->navigationBar != (NavigationBarUI *)0x0) {
          FrUIText::SetText((FrUIText *)((CustomizeUI *)pUVar70)->navigationBar,pSVar62,(void *)0x0)
          ;
          pUVar70 = *(UserState **)&pUVar43->succBossStageGetMithril;
          if (pUVar70 != (UserState *)0x0) {
            if (((CustomizeUI *)pUVar70)->userState < (UserState *)0x2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar91 = FPToFixed(uVar91,0,0,3,0x20);
            pSVar62 = UIConstant::FormatNum((void *)0x0,(int)uVar91,(void *)0x0);
            if (((CustomizeUI *)pUVar70)->navigationMenu != (NavigationMenuUI *)0x0) {
              FrUIText::SetText((FrUIText *)((CustomizeUI *)pUVar70)->navigationMenu,pSVar62,
                                (void *)0x0);
              pUVar70 = *(UserState **)&pUVar43->succBossStageGetMithril;
              if (pUVar70 != (UserState *)0x0) {
                if (((CustomizeUI *)pUVar70)->userState < (UserState *)0x3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uVar89 = FPToFixed(uVar89,0,0,3,0x20);
                pSVar62 = UIConstant::FormatNum((void *)0x0,(int)uVar89,(void *)0x0);
                if ((FrUIText *)((CustomizeUI *)pUVar70)->customizeImg != (FrUIText *)0x0) {
                  FrUIText::SetText((FrUIText *)((CustomizeUI *)pUVar70)->customizeImg,pSVar62,
                                    (void *)0x0);
                  uVar96 = FloatVectorAdd(uVar96,0x4120000041200000,2);
                  FloatVectorAdd(uVar92,0x4120000041200000,2);
                  DrawComparsion((CustomizeUI *)pUVar43,0,(float)uVar96,
                                 (float)((ulonglong)uVar96 >> 0x20),(void *)(float)uVar96);
                  uVar96 = FloatVectorAdd(uVar90,0x4120000041200000,2);
                  FloatVectorAdd(uStack_348,0x4120000041200000,2);
                  DrawComparsion((CustomizeUI *)pUVar43,1,(float)uVar96,
                                 (float)((ulonglong)uVar96 >> 0x20),(void *)(float)uVar96);
                  uVar96 = FloatVectorAdd(CONCAT44(uStack_354,fStack_358),0x4120000041200000,2);
                  FloatVectorAdd(uStack_350,0x4120000041200000,2);
                  DrawComparsion((CustomizeUI *)pUVar43,2,(float)uVar96,
                                 (float)((ulonglong)uVar96 >> 0x20),(void *)(float)uVar96);
                  return (bool)extraout_r0;
                }
              }
            }
          }
        }
      }
      goto LAB_001dd464;
    }
  }
  iVar76 = func_0x00e899f0();
  pcStack_364 = UpdateAvatarNav + 1;
  iVar77 = *(int *)(iVar76 + 0x68);
  pUVar78 = unaff_r11;
  auStack_398._24_4_ = pUVar43;
  auStack_398._32_4_ = unaff_r11;
  pCStack_374 = (CustomizeUI *)pUVar70;
  pWStack_370 = pWVar51;
  pUStack_36c = pUVar75;
  ppiStack_368 = &piStack_248;
  if (iVar77 != 0) {
    pUVar78 = (UserState *)0x0;
    pUVar43 = (UserState *)(auStack_398 + 0x10);
    while (*(int *)(iVar77 + 0x3c) != 0) {
      func_0x00e97d5c(pUVar43,0x14);
      iVar77 = (**(code **)auStack_398._20_4_)(auStack_398._16_4_);
      if (iVar77 <= (int)pUVar78) {
LAB_001dd5a8:
        return SUB41(iVar77,0);
      }
      iVar63 = *(int *)(iVar76 + 0x68);
      iVar77 = extraout_r2_08;
      if (iVar63 != 0) {
        iVar77 = *(int *)(iVar63 + 0x3c);
      }
      if (iVar63 == 0 || iVar77 == 0) break;
      func_0x00e97d5c(pUVar43,0x1f);
      pUVar46 = (UIControl *)(**(code **)auStack_398._20_4_)(auStack_398._16_4_,pUVar78);
      if (pUVar46 == (UIControl *)0x0) break;
      pUVar75 = (UserState *)UIControl::get_Id(pUVar46,(void *)0x0);
      pWVar51 = *(Weapon **)(iVar76 + 0x7c);
      if (pWVar51 == (Weapon *)0x0) break;
      pUVar70 = (UserState *)(uint)*(byte *)(iVar76 + 0x79);
      if ((CustomizeUI *)pWVar51->lastAttackTime <= pUVar70) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pUVar75 ==
          (UserState *)(&((UnityEngine_Rect *)&pWVar51->hitParticles)->m_XMin)[(int)pUVar70]) {
        if (*(int *)(iVar76 + 0x94) != 0) {
          pUVar43 = *(UserState **)(iVar76 + 0x98);
          uVar39 = *(undefined1 *)(iVar76 + 0x79);
          func_0x00e97d5c(auStack_398 + 0x10,0x1f);
          pUVar75 = (UserState *)(**(code **)auStack_398._20_4_)(auStack_398._16_4_,uVar39);
          if (*(int *)(iVar76 + 0x94) != 0) {
            pWVar51 = (Weapon *)(uint)*(byte *)(iVar76 + 0x79);
            func_0x00e97d5c(auStack_398 + 0x10,0x1f);
            iVar77 = (**(code **)auStack_398._20_4_)(auStack_398._16_4_,pWVar51);
            if (iVar77 != 0) {
              func_0x00e97d5c(auStack_398 + 0x10,0x14);
              pWVar51 = (Weapon *)(**(code **)auStack_398._20_4_)(auStack_398._16_4_);
              if (pUVar75 != (UserState *)0x0) {
                func_0x00e97d5c(auStack_398 + 0x10,0x1f,pUVar75);
                uVar40 = ___modsi3(pUVar78,pWVar51);
                pvVar71 = (void *)(**(code **)auStack_398._20_4_)(auStack_398._16_4_,uVar40);
                if (pvVar71 != (void *)0x0) {
                  pWVar51 = (Weapon *)0x0;
                  UVar84 = UIImage::get_Rect((UIImage *)auStack_398,pvVar71);
                  if (pUVar43 != (UserState *)0x0) {
                    iStack_3a0 = auStack_398._12_4_;
                    uStack_39c = 0;
                    UIImage::set_Rect((UIImage *)pUVar43,UVar84,(void *)auStack_398._0_4_);
                    iVar77 = extraout_r0_15;
                    goto LAB_001dd5a8;
                  }
                }
              }
            }
          }
        }
        break;
      }
      iVar77 = *(int *)(iVar76 + 0x68);
      pUVar78 = (UserState *)((int)&pUVar78->klass + 1);
      if (iVar77 == 0) break;
    }
  }
  __this_05 = (RefuelUI *)func_0x00e899f0();
  uStack_3a4 = 0x1dd5b5;
  pUVar72 = (UITextButton *)0x141e580;
  pUStack_3c0 = pUVar43;
  iStack_3bc = iVar76;
  pUStack_3b8 = pUVar78;
  pCStack_3b4 = (CustomizeUI *)pUVar70;
  pWStack_3b0 = pWVar51;
  pUStack_3ac = pUVar75;
  pppiStack_3a8 = &ppiStack_368;
  if (cRam0141e580 == '\0') {
    uVar40 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar40;
    uVar40 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar40;
    uVar40 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar40;
    uVar40 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar40;
    uVar40 = func_0x00e8e7f8(0xd);
    pWVar51 = (Weapon *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar40;
    uVar40 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar40;
    uVar40 = func_0x00e8f1d0(0x4f0);
    *(undefined4 *)PTR_DAT_0127f19c = uVar40;
    uVar40 = func_0x00e8f1d0(0x84);
    cRam0141e580 = '\x01';
    *(undefined4 *)PTR_DAT_0127c910 = uVar40;
  }
  if (__this_05->energySlider == (UISliderCustomize *)0x0) {
LAB_001dd9c8:
    func_0x00e899f0();
LAB_001dd9cc:
    func_0x00e89c8c();
    func_0x001c50f0();
  }
  else {
    bVar79 = UISliderCustomize::GetScrollerMoving(__this_05->energySlider,(void *)0x0);
    if (bVar79) {
      if (__this_05->energySlider == (UISliderCustomize *)0x0) goto LAB_001dd9c8;
      UISliderCustomize::GetScrollerPos(__this_05->energySlider,(void *)0x0);
      auVar87._0_4_ = __this_05->energyFactor;
      auVar87._4_12_ = extraout_var_98;
      uVar96 = FloatVectorMult(CONCAT44(__this_06,__this_06),auVar87._0_8_,2,0x20);
      uVar96 = FPToFixed(uVar96,0,0,3,0x20);
      iVar76 = (int)uVar96;
      __this_05->energy = iVar76;
      __this_05->cash = iVar76;
      pSVar62 = RefuelUI::FormatNum(__this_06,iVar76,method_09);
      __this_05->strEnergy = pSVar62;
    }
    puVar68 = PTR_DAT_0127cb14;
    pWVar51 = (Weapon *)__this_05->cashTxt;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar42 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pUVar43 = (UserState *)puVar68;
    if ((pGVar42 == (GameApp *)0x0) ||
       (pUVar70 = GameApp::GetUserState(pGVar42,(void *)0x0), pUVar70 == (UserState *)0x0))
    goto LAB_001dd9c8;
    pUVar72 = (UITextButton *)UserState::GetCash(pUVar70,(void *)0x0);
    pUVar78 = (UserState *)PTR_DAT_0127ca98;
    pUVar75 = (UserState *)__this_05->cash;
    if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar62 = System.Convert::ToString((void *)0x0,(int)pUVar72 - (int)pUVar75,(void *)0x0);
    if (pWVar51 == (Weapon *)0x0) goto LAB_001dd9c8;
    FrUIText::SetText((FrUIText *)pWVar51,pSVar62,(void *)0x0);
    pGVar42 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar42 == (GameApp *)0x0) ||
        (pUVar70 = GameApp::GetUserState(pGVar42,(void *)0x0), pUVar70 == (UserState *)0x0)) ||
       (pvVar71 = UserState::GetBattleWeapons(pUVar70,(void *)0x0), pvVar71 == (void *)0x0))
    goto LAB_001dd9c8;
    func_0x00e97d5c(&uStack_3c8,0x1f);
    pWVar51 = (Weapon *)(*(code *)*puStack_3c4)(uStack_3c8,0);
    if (pWVar51 == (Weapon *)0x0) goto LAB_001dd9c8;
    pUVar72 = (UITextButton *)__this_05->gunId;
    pUVar64 = (UITextButton *)Weapon::get_GunID(pWVar51,(void *)0x0);
    if (pUVar72 != pUVar64) {
      iVar76 = Weapon::get_GunID(pWVar51,(void *)0x0);
      __this_05->gunId = iVar76;
      RefuelUI::ChangeWeapon(__this_05,iVar76,method_10);
    }
    pUVar43 = *(UserState **)PTR_DAT_0127f19c;
    iVar76 = Weapon::get_EnegyConsume(pWVar51,(void *)0x0);
    if (iVar76 != 0) {
      if (((*(byte *)(*(int *)puVar68 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar68 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar42 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pUVar75 = (UserState *)puVar68;
      if ((pGVar42 == (GameApp *)0x0) ||
         (pUVar70 = GameApp::GetUserState(pGVar42,(void *)0x0), pUVar70 == (UserState *)0x0))
      goto LAB_001dd9c8;
      iVar76 = UserState::get_Enegy(pUVar70,(void *)0x0);
      iVar77 = __this_05->energy;
      pUVar72 = (UITextButton *)Weapon::get_EnegyConsume(pWVar51,(void *)0x0);
      if (((*(byte *)(*(int *)pUVar78 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar78 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      iVar76 = ___divsi3(iVar77 + iVar76,pUVar72);
      pUVar43 = (UserState *)System.Convert::ToString((void *)0x0,iVar76,(void *)0x0);
    }
    __this_05 = (RefuelUI *)__this_05->costTxtImg;
    uVar40 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar40);
    pUVar75 = (UserState *)func_0x00e860a0(uVar40,5);
    pUVar78 = (UserState *)PTR_DAT_0127ccd8;
    iVar76 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar76 + 0xad) & 1) != 0) && (*(int *)(iVar76 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar76 = *(int *)pUVar78;
    }
    if (pUVar75 == (UserState *)0x0) goto LAB_001dd9c8;
    pUVar72 = *(UITextButton **)(*(int *)(iVar76 + 0x50) + 0x7c);
    if (pUVar75->serverVersion == (UserState *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pUVar72 != (UITextButton *)0x0) &&
       (iVar76 = func_0x00e87760(*(undefined4 *)((int)pUVar75->klass + 0x18),pUVar72->klass),
       iVar76 == 0)) goto LAB_001dd9cc;
    ((UnityEngine_Rect *)&pUVar75->advertVersion)->m_XMin = (float)pUVar72;
    iStack_3cc = Weapon::get_EnegyConsume(pWVar51,(void *)0x0);
    pWVar51 = (Weapon *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_3cc);
    if (pUVar75->serverVersion < (UserState *)0x2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pWVar51 != (Weapon *)0x0) &&
       (iVar76 = func_0x00e87760(*(undefined4 *)((int)pUVar75->klass + 0x18),pWVar51->klass),
       iVar76 == 0)) goto LAB_001dd9cc;
    pUVar75->displayVersion = pWVar51;
    if (pUVar75->serverVersion < (UserState *)0x3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar72 = (UITextButton *)PTR_DAT_0127c910;
    if (*(undefined4 **)PTR_DAT_0127c910 == (undefined4 *)0x0) {
      pUVar49 = (UIImage *)0x0;
    }
    else {
      iVar76 = func_0x00e87760(*(undefined4 *)((int)pUVar75->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127c910);
      if (iVar76 != 1) goto LAB_001dd9cc;
      pUVar49 = pUVar72->klass;
    }
    pUVar75->key = pUVar49;
    pUVar72 = *(UITextButton **)(*(int *)(*(int *)pUVar78 + 0x50) + 0x80);
    if (pUVar75->serverVersion < (UserState *)0x4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pUVar72 != (UITextButton *)0x0) &&
       (iVar76 = func_0x00e87760(*(undefined4 *)((int)pUVar75->klass + 0x18),pUVar72->klass),
       iVar76 == 0)) goto LAB_001dd9cc;
    pUVar75->md5Key = pUVar72;
    if (pUVar75->serverVersion < (UserState *)0x5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pUVar43 != (UserState *)0x0) &&
       (iVar76 = func_0x00e87760(*(undefined4 *)((int)pUVar75->klass + 0x18),pUVar43->klass),
       iVar76 == 0)) goto LAB_001dd9cc;
    *(UserState **)&pUVar75->bInit = pUVar43;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar62 = System.String::Concat((void *)0x0,pUVar75,(void *)0x0);
    if (__this_05 != (RefuelUI *)0x0) {
      UITextImage::SetText((UITextImage *)__this_05,pSVar62,(void *)0x0);
      return (bool)extraout_r0_00;
    }
  }
  pSVar62 = (System_String *)func_0x00e899f0();
  uStack_3d0 = 0x1dd9d9;
  msg = (System_String *)0x141e35c;
  pUStack_3e4 = pUVar43;
  pUStack_3e0 = pUVar72;
  pWStack_3dc = pWVar51;
  pUStack_3d8 = pUVar75;
  ppppiStack_3d4 = &pppiStack_3a8;
  if (cRam0141e35c == '\0') {
    uVar40 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar40;
    uVar40 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar40;
    uVar40 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar40;
    uVar40 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar40;
    uVar40 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar40;
    uVar40 = func_0x00e8f1d0(0x4be);
    *(undefined4 *)PTR_DAT_0127f0d4 = uVar40;
    uVar40 = func_0x00e8f1d0(0x4bf);
    *(undefined4 *)PTR_DAT_0127f0d8 = uVar40;
    uVar40 = func_0x00e8f1d0(0x7a);
    cRam0141e35c = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar40;
  }
  __this_07 = (MessageBoxUI *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar42 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar42 == (GameApp *)0x0) ||
     (pUVar43 = GameApp::GetUserState(pGVar42,(void *)0x0), pUVar43 == (UserState *)0x0)) {
LAB_001ddd0a:
    func_0x00e899f0();
LAB_001ddd0e:
    func_0x00e899f0();
  }
  else {
    pUVar70 = (UserState *)0x0;
    if (pUVar43->showRewardMsg == false) goto LAB_001ddd02;
    pUVar46 = *(UIControl **)((int)&pSVar62[0xd].length + 2);
    if (pUVar46 == (UIControl *)0x0) goto LAB_001ddd0a;
    bVar79 = UIControl::get_Visible(pUVar46,(void *)0x0);
    pUVar70 = (UserState *)(uint)bVar79;
    if (pUVar70 != (UserState *)0x0) goto LAB_001ddd02;
    uVar40 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar40);
    msg = (System_String *)func_0x00e860a0(uVar40,5);
    if (msg == (System_String *)0x0) goto LAB_001ddd0a;
    if (*(int *)&msg->start_char == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar72 = (UITextButton *)PTR_DAT_0127f0d4;
    if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
      uVar40 = 0;
LAB_001ddb52:
      *(undefined4 *)((int)&msg[1].klass + 2) = uVar40;
      if (((*(byte *)(*(int *)__this_07 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)__this_07 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar42 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar42 == (GameApp *)0x0) ||
         (pUVar43 = GameApp::GetUserState(pGVar42,(void *)0x0), pUVar43 == (UserState *)0x0))
      goto LAB_001ddd0a;
      iStack_3f0 = pUVar43->rewardNumber;
      __this_07 = (MessageBoxUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_3f0);
      if (*(uint *)&msg->start_char < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((__this_07 == (MessageBoxUI *)0x0) ||
         (iVar76 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),__this_07->klass),
         iVar76 != 0)) {
        *(MessageBoxUI **)((int)&msg[1].monitor + 2) = __this_07;
        if (*(uint *)&msg->start_char < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar72 = (UITextButton *)PTR_DAT_0127f0d8;
        if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
          uVar40 = 0;
        }
        else {
          iVar76 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),
                                   **(undefined4 **)PTR_DAT_0127f0d8);
          if (iVar76 != 1) goto LAB_001ddd12;
          uVar40 = pUVar72->klass;
        }
        *(undefined4 *)((int)&msg[1].length + 2) = uVar40;
        pGVar42 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar42 == (GameApp *)0x0) ||
           (pUVar43 = GameApp::GetUserState(pGVar42,(void *)0x0), pUVar43 == (UserState *)0x0))
        goto LAB_001ddd0a;
        __this_07 = pUVar43->rewardAdsName;
        if (*(uint *)&msg->start_char < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((__this_07 == (MessageBoxUI *)0x0) ||
           (iVar76 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),__this_07->klass),
           iVar76 != 0)) {
          msg[2].klass = __this_07;
          if (*(uint *)&msg->start_char < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar72 = (UITextButton *)PTR_DAT_0127c8e8;
          if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
            pvVar71 = (void *)0x0;
          }
          else {
            iVar76 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),
                                     **(undefined4 **)PTR_DAT_0127c8e8);
            if (iVar76 != 1) goto LAB_001ddd12;
            pvVar71 = pUVar72->klass;
          }
          msg[2].monitor = pvVar71;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          msg = System.String::Concat((void *)0x0,msg,(void *)0x0);
          pUVar72 = (UITextButton *)PTR_DAT_0127e7f0;
          __this_07 = *(MessageBoxUI **)((int)&pSVar62[0xd].length + 2);
          iVar76 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar76 + 0xad) & 1) != 0) && (*(int *)(iVar76 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar76 = *(int *)pUVar72;
          }
          if ((__this_07 != (MessageBoxUI *)0x0) &&
             (MessageBoxUI::CreateConfirm
                        (__this_07,msg,*(byte *)(*(int *)(iVar76 + 0x50) + 0x2f),
                         *(byte *)(*(int *)(iVar76 + 0x50) + 0x1c),in_stack_fffffc0c),
             *(int *)((int)&pSVar62[0xd].length + 2) != 0)) {
            func_0x00e97d5c(&uStack_3ec,0xe);
            (*(code *)*puStack_3e8)(uStack_3ec);
            pGVar42 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar42 != (GameApp *)0x0) {
              pUVar72 = (UITextButton *)0x0;
              pUVar70 = GameApp::GetUserState(pGVar42,(void *)0x0);
              if (pUVar70 != (UserState *)0x0) {
                pUVar70->showRewardMsg = false;
LAB_001ddd02:
                return SUB41(pUVar70,0);
              }
            }
          }
          goto LAB_001ddd0e;
        }
      }
    }
    else {
      iVar76 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127f0d4);
      if (iVar76 == 1) {
        uVar40 = pUVar72->klass;
        goto LAB_001ddb52;
      }
    }
  }
LAB_001ddd12:
  func_0x00e89c8c();
  iVar76 = func_0x001c50f0();
  uStack_3f8 = 0x1ddd1b;
  pUVar43 = (UserState *)0x141e344;
  pSStack_410 = pSVar62;
  pRStack_40c = __this_05;
  pUStack_408 = pUVar72;
  pSStack_404 = msg;
  pMStack_400 = __this_07;
  pppppiStack_3fc = &ppppiStack_3d4;
  if (cRam0141e344 == '\0') {
    uVar40 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar40;
    uVar40 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar40;
    cRam0141e344 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar42 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar42 != (GameApp *)0x0) {
    pUVar43 = GameApp::GetUserState(pGVar42,(void *)0x0);
    cVar3 = '\0';
    if (pUVar43 != (UserState *)0x0) {
      cVar3 = pUVar43->showPromotion;
    }
    if (pUVar43 == (UserState *)0x0 || cVar3 == '\0') {
      return (bool)cVar3;
    }
    if (*(UIControl **)(iVar76 + 0xc0) != (UIControl *)0x0) {
      bVar79 = UIControl::get_Visible(*(UIControl **)(iVar76 + 0xc0),(void *)0x0);
      puVar68 = PTR_DAT_0127e7f0;
      if (bVar79) {
        return true;
      }
      if (pUVar43->m_promotion != (Promotion *)0x0) {
        __this_05 = *(RefuelUI **)(iVar76 + 0xc0);
        pSVar62 = pUVar43->m_promotion->m_msg;
        iVar77 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar77 + 0xad) & 1) != 0) && (*(int *)(iVar77 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar77 = *(int *)puVar68;
        }
        __this_07 = (MessageBoxUI *)puVar68;
        if ((__this_05 != (RefuelUI *)0x0) &&
           (MessageBoxUI::CreateQuery
                      ((MessageBoxUI *)__this_05,pSVar62,*(byte *)(*(int *)(iVar77 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar77 + 0x50) + 0x20),in_stack_fffffbe4),
           *(int *)(iVar76 + 0xc0) != 0)) {
          func_0x00e97d5c(&uStack_418,0xe);
          (*(code *)*puStack_414)(uStack_418);
          pUVar43->showPromotion = false;
          return false;
        }
      }
    }
  }
  iVar77 = func_0x00e899f0();
  uStack_420 = 0x1dde27;
  pSStack_438 = pSVar62;
  pRStack_434 = __this_05;
  iStack_430 = iVar76;
  pUStack_42c = pUVar43;
  pMStack_428 = __this_07;
  ppppppiStack_424 = &pppppiStack_3fc;
  if (cRam0141e33c == '\0') {
    uVar40 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar40;
    uVar40 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar40;
    uVar40 = func_0x00e8f1d0(0x4ae);
    *(undefined4 *)PTR_DAT_0127f094 = uVar40;
    cRam0141e33c = '\x01';
  }
  puVar68 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar42 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  puVar73 = (undefined *)0x141e33c;
  if ((pGVar42 != (GameApp *)0x0) &&
     (pUVar70 = GameApp::GetUserState(pGVar42,(void *)0x0), puVar31 = PTR_DAT_0127e7f0,
     pUVar70 != (UserState *)0x0)) {
    pUVar75 = (UserState *)0x0;
    if (pUVar70->showmovie == false) {
LAB_001ddf56:
      return SUB41(pUVar75,0);
    }
    __this_07 = *(MessageBoxUI **)(iVar77 + 0xc0);
    pUVar43 = *(UserState **)PTR_DAT_0127f094;
    if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar73 = puVar31;
    if ((__this_07 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirmMovie
                  (__this_07,(System_String *)pUVar43,0,
                   *(byte *)(*(int *)(*(int *)puVar31 + 0x50) + 0x1e),in_stack_fffffbbc),
       *(int *)(iVar77 + 0xc0) != 0)) {
      func_0x00e97d5c(&uStack_440,0xe);
      (*(code *)*puStack_43c)(uStack_440);
      iVar76 = *(int *)puVar68;
      if (((*(byte *)(iVar76 + 0xad) & 1) != 0) && (*(int *)(iVar76 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar42 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar42 != (GameApp *)0x0) {
        puVar73 = (undefined *)0x0;
        pUVar75 = GameApp::GetUserState(pGVar42,(void *)0x0);
        if (pUVar75 != (UserState *)0x0) {
          pUVar75->showmovie = false;
          goto LAB_001ddf56;
        }
      }
    }
  }
  uVar96 = func_0x00e899f0();
  iVar76 = (int)uVar96;
  uStack_448 = 0x1ddf63;
  puStack_460 = puVar68;
  __this_08 = (UIDialog *)0x141e438;
  iStack_464 = iVar77;
  pUStack_45c = pUVar78;
  puStack_458 = puVar73;
  pUStack_454 = pUVar43;
  pMStack_450 = __this_07;
  pppppppuStack_44c = &ppppppiStack_424;
  if (cRam0141e438 == '\0') {
    uVar40 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar40;
    uVar40 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar40;
    uVar40 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar40;
    uVar40 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar40;
    uVar40 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar40;
    cRam0141e438 = '\x01';
  }
  pvStack_478 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_474 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_470 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_47c = (void *)0x0;
  if (*(UIPanelX **)(iVar76 + 0x48) != (UIPanelX *)0x0) {
    __this_08 = (UIDialog *)0x0;
    UIPanelX::Clear(*(UIPanelX **)(iVar76 + 0x48),(void *)0x0);
    *(undefined4 *)(iVar76 + 0x48) = 0;
  }
  pRVar44 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar44 != (Res2DManager *)0x0) {
    __this_08 = pRVar44->vUI;
  }
  if (pRVar44 != (Res2DManager *)0x0 && __this_08 != (UIDialog *)0x0) {
    if ((uint)__this_08->m_Id < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = (UnitUI *)(__this_08->m_textShowRect).m_Height;
    pUVar43 = *(UserState **)(iVar76 + 0x3c);
    __this_08 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(__this_08,(UIStateManager *)pUVar43,2,(void *)0x0);
    *(UIDialog **)(iVar76 + 0x48) = __this_08;
    if (__this_08 != (UIDialog *)0x0) {
      UIDialog::Create(__this_08,(void *)0x0);
      *(undefined1 *)(iVar76 + 0x4c) = extraout_r3;
      if (*(int *)(iVar76 + 0x48) != 0) {
        func_0x00e97d5c(&uStack_46c,0xe);
        (*(code *)*puStack_468)(uStack_46c);
        __this_08 = (UIDialog *)PTR_DAT_0127e7f0;
        pUVar43 = *(UserState **)(iVar76 + 0x48);
        iVar77 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar77 + 0xad) & 1) != 0) && (*(int *)(iVar77 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar77 = *(int *)__this_08;
        }
        if ((pUVar43 != (UserState *)0x0) &&
           (UIDialog::AddBGFrame
                      ((UIDialog *)pUVar43,ui,0,*(byte *)(*(int *)(iVar77 + 0x50) + 0x2a),
                       *(byte *)(*(int *)(iVar77 + 0x50) + 0x2b),(void *)0x0), ui != (UnitUI *)0x0))
        {
          pUVar43 = *(UserState **)(iVar76 + 0x48);
          UVar84 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_49c + 0x10),(int)ui,0,0,(void *)0x3);
          if (pUVar43 != (UserState *)0x0) {
            UIDialog::AddBGImage
                      ((UIDialog *)pUVar43,UVar84,(UnitUI *)auStack_49c._16_4_,(int)pvStack_488,
                       bStack_484,pvStack_480);
            puVar68 = PTR_DAT_0127ca38;
            __this_08 = *(UIDialog **)PTR_DAT_0127ca38;
            func_0x00e87108(__this_08);
            pvVar71 = (void *)func_0x00e860a0(__this_08,2);
            if (pvVar71 != (void *)0x0) {
              uVar65 = *(uint *)((int)pvVar71 + 0xc);
              if (uVar65 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar65 = *(uint *)((int)pvVar71 + 0xc);
              }
              *(undefined1 *)((int)pvVar71 + 0x10) = 1;
              if (uVar65 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar71 + 0x11) = 5;
              __this_08 = *(UIDialog **)puVar68;
              func_0x00e87108(__this_08);
              pUVar43 = (UserState *)func_0x00e860a0(__this_08,2);
              if (pUVar43 != (UserState *)0x0) {
                pvVar66 = pUVar43->serverVersion;
                if (pvVar66 == (void *)0x0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar66 = pUVar43->serverVersion;
                }
                *(undefined1 *)&pUVar43->advertVersion = 2;
                if (pvVar66 < (void *)0x2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)&pUVar43->advertVersion + 1) = 6;
                if (*(UIDialog **)(iVar76 + 0x48) != (UIDialog *)0x0) {
                  __this_08 = (UIDialog *)0x2;
                  UIDialog::AddButton(*(UIDialog **)(iVar76 + 0x48),0,0,ui,2,pvVar71,(void *)0x0);
                  if (*(UIDialog **)(iVar76 + 0x48) != (UIDialog *)0x0) {
                    UIDialog::AddButton(*(UIDialog **)(iVar76 + 0x48),0,1,ui,2,pUVar43,(void *)0x0);
                    pUVar74 = *(UIDialog **)(iVar76 + 0x48);
                    UVar84 = UnitUI::GetModulePositionRect
                                       ((UnitUI *)auStack_49c,(int)ui,0,0,(void *)0x5);
                    __this_08 = (UIDialog *)0x0;
                    if (pUVar74 != (UIDialog *)0x0) {
                      UIDialog::SetButtonPosition(pUVar74,0,UVar84,(void *)auStack_49c._0_4_);
                      __this_08 = *(UIDialog **)puVar68;
                      func_0x00e87108(__this_08);
                      pvVar71 = (void *)func_0x00e860a0(__this_08,2);
                      if (pvVar71 != (void *)0x0) {
                        if (*(uint *)((int)pvVar71 + 0xc) < 2) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        *(undefined1 *)((int)pvVar71 + 0x11) = 3;
                        __this_08 = *(UIDialog **)puVar68;
                        func_0x00e87108(__this_08);
                        pUVar43 = (UserState *)func_0x00e860a0(__this_08,2);
                        if (pUVar43 != (UserState *)0x0) {
                          pvVar66 = pUVar43->serverVersion;
                          if (pvVar66 == (void *)0x0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            pvVar66 = pUVar43->serverVersion;
                          }
                          *(undefined1 *)&pUVar43->advertVersion = 2;
                          if (pvVar66 < (void *)0x2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)((int)&pUVar43->advertVersion + 1) = 4;
                          if (*(UIDialog **)(iVar76 + 0x48) != (UIDialog *)0x0) {
                            __this_08 = (UIDialog *)0x2;
                            UIDialog::AddButton(*(UIDialog **)(iVar76 + 0x48),1,0,ui,2,pvVar71,
                                                (void *)0x0);
                            if (*(UIDialog **)(iVar76 + 0x48) != (UIDialog *)0x0) {
                              UIDialog::AddButton(*(UIDialog **)(iVar76 + 0x48),1,1,ui,2,pUVar43,
                                                  (void *)0x0);
                              pUVar74 = *(UIDialog **)(iVar76 + 0x48);
                              UVar84 = UnitUI::GetModulePositionRect
                                                 ((UnitUI *)(auStack_4bc + 0x10),(int)ui,0,0,
                                                  (void *)0x6);
                              __this_08 = (UIDialog *)0x0;
                              if (pUVar74 != (UIDialog *)0x0) {
                                UIDialog::SetButtonPosition
                                          (pUVar74,1,UVar84,(void *)auStack_4bc._16_4_);
                                UVar84 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)auStack_4bc,(int)ui,0,0,(void *)0x4);
                                pvStack_47c = (void *)auStack_4bc._0_4_;
                                pvStack_478 = (void *)auStack_4bc._4_4_;
                                pAStack_474 = (Anim *)auStack_4bc._8_4_;
                                pFStack_470 = (Frame *)auStack_4bc._12_4_;
                                pUVar74 = *(UIDialog **)(iVar76 + 0x48);
                                __this_11.m_XMin = UnityEngine.Rect::get_x(UVar84,&pvStack_47c);
                                __this_11.m_YMin = (float)extraout_var_99._0_4_;
                                __this_11.m_Width = (float)extraout_var_99._4_4_;
                                __this_11.m_Height = (float)extraout_var_99._8_4_;
                                __this_12.m_XMin = UnityEngine.Rect::get_y(__this_11,&pvStack_47c);
                                __this_12.m_YMin = (float)extraout_var_x00100._0_4_;
                                __this_12.m_Width = (float)extraout_var_x00100._4_4_;
                                __this_12.m_Height = (float)extraout_var_x00100._8_4_;
                                __this_13.m_XMin =
                                     UnityEngine.Rect::get_width(__this_12,&pvStack_47c);
                                __this_13.m_YMin = (float)extraout_var_x00101._0_4_;
                                __this_13.m_Width = (float)extraout_var_x00101._4_4_;
                                __this_13.m_Height = (float)extraout_var_x00101._8_4_;
                                UnityEngine.Rect::get_height(__this_13,&pvStack_47c);
                                pUVar43 = (UserState *)0x0;
                                __this_08 = extraout_r0_16;
                                if (pUVar74 != (UIDialog *)0x0) {
                                  color_06._8_8_ = extraout_var_x00102._4_8_;
                                  color_06.g = x_00;
                                  color_06.r = x_00;
                                  UIDialog::SetTextShowRect
                                            (pUVar74,x_00,x_00,extraout_var_x00102._4_4_,
                                             extraout_var_x00102._8_4_,method_01);
                                  __this_08 = (UIDialog *)PTR_DAT_0127ccd8;
                                  pUVar43 = *(UserState **)(iVar76 + 0x48);
                                  iVar77 = *(int *)PTR_DAT_0127ccd8;
                                  if (((*(byte *)(iVar77 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar77 + 0x60) == 0)) {
                                    color_06.r = (float)func_0x00e97f1c();
                                    color_06.g = (float)extraout_var_x00103._0_4_;
                                    color_06.b = (float)extraout_var_x00103._4_4_;
                                    color_06.a = (float)extraout_var_x00103._8_4_;
                                    iVar77 = *(int *)__this_08;
                                  }
                                  if (pUVar43 != (UserState *)0x0) {
                                    __this_08 = (UIDialog *)0x0;
                                    UIDialog::SetText((UIDialog *)pUVar43,
                                                      *(System_String **)PTR_DAT_0127d408,
                                                      (System_String *)((ulonglong)uVar96 >> 0x20),
                                                      color_06,*(int *)(*(int *)(iVar77 + 0x50) +
                                                                       0x154),
                                                      *(void **)(*(int *)(iVar77 + 0x50) + 0x158));
                                    if (*(UIDialog **)(iVar76 + 0x48) != (UIDialog *)0x0) {
                                      UIDialog::SetBlock(*(UIDialog **)(iVar76 + 0x48),false,
                                                         (void *)0x0);
                                      uVar40 = *(undefined4 *)(iVar76 + 0x48);
                                      func_0x00e97d5c(&uStack_46c,0xf,iVar76);
                                      uVar39 = (*(code *)*puStack_468)(uStack_46c,uVar40);
                                      return (bool)uVar39;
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
    }
  }
  iVar76 = func_0x00e899f0();
  uStack_4dc = 0x1de3e3;
  pUStack_4e8 = __this_08;
  pUStack_4e4 = pUVar43;
  pppppppuStack_4e0 = &pppppppuStack_44c;
  if (cRam0141e340 == '\0') {
    uVar40 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar40;
    uVar40 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar40;
    uVar40 = func_0x00e8f1d0(0x4af);
    *(undefined4 *)PTR_DAT_0127f098 = uVar40;
    uVar40 = func_0x00e8f1d0(0x494);
    *(undefined4 *)PTR_DAT_0127f038 = uVar40;
    cRam0141e340 = '\x01';
  }
  uStack_4f4 = 0;
  uStack_4ec = 0;
  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f098,(void *)0x0);
  pUVar43 = *(UserState **)(iVar76 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(aSStackY_b00 + 0x80,(void *)0x0,(void *)0x0);
  __this_14.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
  __this_14.ticks._ticks._0_4_ = &uStack_4f4;
  __this_14.kind = 0;
  pSVar62 = System.DateTime::ToString(__this_14,format,in_stack_fffffb00);
  if (pUVar43 != (UserState *)0x0) {
    UserState::SetShowMovieDate(pUVar43,pSVar62,(void *)0x0);
    if (*(UserState **)(iVar76 + 0xc) != (UserState *)0x0) {
      UserState::AddShowMovieTime(*(UserState **)(iVar76 + 0xc),(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar42 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar42 != (GameApp *)0x0) {
        GameApp::Save(pGVar42,(void *)0x0);
        return (bool)extraout_r0_01;
      }
    }
  }
  iVar76 = func_0x00e899f0();
  return (bool)*(undefined1 *)(iVar76 + 0x20);
}
