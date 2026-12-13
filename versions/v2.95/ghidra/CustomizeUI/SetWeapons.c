// CustomizeUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CustomizeUI__SetWeapons (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x1d66a8

/* WARNING: Removing unreachable block (ram,0x001dc9aa) */
/* WARNING: Removing unreachable block (ram,0x001dc9b2) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::SetWeapons(CustomizeUI *__this,void *method)

{
  UnityEngine_Camera **ppUVar1;
  ThirdPersonStandardCameraScript **ppTVar2;
  undefined1 uVar3;
  char cVar4;
  UITouchInner touch;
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
  undefined1 auVar22 [16];
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined *puVar32;
  undefined *puVar33;
  undefined *puVar34;
  undefined *puVar35;
  undefined *puVar36;
  undefined *puVar37;
  undefined *puVar38;
  byte bVar39;
  UISliderAvatar *pUVar40;
  CustomizeUI *__this_00;
  undefined4 uVar41;
  UIStateManager *pUVar42;
  UIManager *__this_01;
  GameApp *pGVar43;
  UserState *pUVar44;
  Res2DManager *pRVar45;
  int *piVar46;
  UIControl *pUVar47;
  FrUIText *pFVar48;
  UserState *pUVar49;
  UIImage *pUVar50;
  UserState *pUVar51;
  Weapon *pWVar52;
  WeaponUpgrade *pWVar53;
  undefined4 *puVar54;
  UserState *pUVar55;
  float extraout_r0;
  undefined4 extraout_r0_00;
  Armor *pAVar56;
  void *method_00;
  undefined4 extraout_r0_01;
  UserState *extraout_r0_02;
  float x;
  UIDialogButton *pUVar57;
  ArmorRewards *__this_02;
  UnityEngine_GUILayoutEntry *pUVar58;
  PlayerSkill *pPVar59;
  undefined4 extraout_r0_03;
  UserState *extraout_r0_04;
  UserState *extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 uVar60;
  undefined4 uVar61;
  undefined4 uVar62;
  System_String *pSVar63;
  NavigationBarUI *__this_03;
  NavigationMenuUI *__this_04;
  UITextImage *__this_05;
  int iVar64;
  RefuelUI *__this_06;
  RefuelUI *__this_07;
  UITextButton *pUVar65;
  MessageBoxUI *__this_08;
  uint uVar66;
  void *pvVar67;
  void *method_01;
  UIDialog *extraout_r0_12;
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
  UnityEngine_GUILayoutEntry *pUVar68;
  float extraout_r1_07;
  UnityEngine_GUILayoutEntry *extraout_r1_08;
  int extraout_r1_09;
  undefined *puVar69;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  float *method_08;
  System_String *extraout_r2_02;
  float *extraout_r2_03;
  UnityEngine_GUILayoutEntry *extraout_r2_04;
  UnityEngine_GUILayoutEntry *extraout_r2_05;
  UnityEngine_GUILayoutEntry *extraout_r2_06;
  float fVar70;
  System_String *extraout_r2_07;
  System_String *extraout_r2_08;
  int extraout_r2_09;
  void *method_09;
  void *method_10;
  undefined1 extraout_r3;
  UnityEngine_GUILayoutEntry *extraout_r3_00;
  System_String *format;
  UserState *pUVar71;
  void *pvVar72;
  UITextButton *pUVar73;
  undefined *puVar74;
  UIDialog *__this_09;
  UIDialog *pUVar75;
  System_String *msg;
  UserState *pUVar76;
  int iVar77;
  int iVar78;
  UnitUI *ui;
  UserState *unaff_r8;
  UserState *unaff_r10;
  UserState *unaff_r11;
  UserState *pUVar79;
  bool bVar80;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar89 [12];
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
  undefined1 auVar81 [16];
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
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_59 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_60 [12];
  UnityEngine_Color color_02;
  float extraout_s0_11;
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 extraout_var_61 [12];
  undefined1 extraout_var_62 [12];
  undefined1 extraout_var_63 [12];
  undefined1 extraout_var_64 [12];
  undefined1 extraout_var_65 [12];
  undefined1 auVar84 [16];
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
  UnityEngine_Rect UVar85;
  undefined1 extraout_var_76 [12];
  undefined1 auVar86 [16];
  UnityEngine_Color color_03;
  UnityEngine_Color UVar87;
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
  undefined1 auVar88 [16];
  undefined1 extraout_var_99 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_x00100 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_x00101 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_x00102 [12];
  UnityEngine_Color color_06;
  undefined1 extraout_var_x00103 [12];
  undefined8 unaff_d8;
  undefined8 uVar90;
  undefined8 uVar91;
  undefined8 uVar92;
  undefined8 uVar93;
  undefined8 uVar94;
  undefined8 uVar95;
  undefined8 uVar96;
  undefined8 uVar97;
  System_DateTime __this_15;
  System_DateTime aSStackY_b10 [128];
  void *in_stack_fffffaf0;
  undefined8 uStack_504;
  undefined4 uStack_4fc;
  UIDialog *pUStack_4f8;
  UserState *pUStack_4f4;
  undefined4 *******pppppppuStack_4f0;
  undefined4 uStack_4ec;
  undefined1 auStack_4cc [32];
  undefined1 auStack_4ac [20];
  void *pvStack_498;
  byte bStack_494;
  void *pvStack_490;
  void *pvStack_48c;
  void *pvStack_488;
  Anim *pAStack_484;
  Frame *pFStack_480;
  undefined4 uStack_47c;
  undefined4 *puStack_478;
  int iStack_474;
  undefined *puStack_470;
  UserState *pUStack_46c;
  undefined *puStack_468;
  UserState *pUStack_464;
  MessageBoxUI *pMStack_460;
  undefined4 *******pppppppuStack_45c;
  undefined4 uStack_458;
  void *in_stack_fffffbac;
  undefined4 uStack_450;
  undefined4 *puStack_44c;
  System_String *pSStack_448;
  RefuelUI *pRStack_444;
  int iStack_440;
  UserState *pUStack_43c;
  MessageBoxUI *pMStack_438;
  undefined4 *******pppppppuStack_434;
  undefined4 uStack_430;
  void *in_stack_fffffbd4;
  undefined4 uStack_428;
  undefined4 *puStack_424;
  System_String *pSStack_420;
  RefuelUI *pRStack_41c;
  UITextButton *pUStack_418;
  System_String *pSStack_414;
  MessageBoxUI *pMStack_410;
  int ******ppppppiStack_40c;
  undefined4 uStack_408;
  void *in_stack_fffffbfc;
  int iStack_400;
  undefined4 uStack_3fc;
  undefined4 *puStack_3f8;
  UserState *pUStack_3f4;
  UITextButton *pUStack_3f0;
  Weapon *pWStack_3ec;
  UserState *pUStack_3e8;
  int ******ppppppiStack_3e4;
  undefined4 uStack_3e0;
  int iStack_3dc;
  undefined4 uStack_3d8;
  undefined4 *puStack_3d4;
  UserState *pUStack_3d0;
  int iStack_3cc;
  UserState *pUStack_3c8;
  CustomizeUI *pCStack_3c4;
  Weapon *pWStack_3c0;
  UserState *pUStack_3bc;
  int *****pppppiStack_3b8;
  undefined4 uStack_3b4;
  int iStack_3b0;
  undefined4 uStack_3ac;
  undefined1 auStack_3a8 [36];
  CustomizeUI *pCStack_384;
  Weapon *pWStack_380;
  UserState *pUStack_37c;
  int ****ppppiStack_378;
  code *pcStack_374;
  UserState *pUStack_370;
  undefined4 uStack_36c;
  float fStack_368;
  undefined4 uStack_364;
  undefined8 uStack_360;
  undefined8 uStack_358;
  void *pvStack_350;
  void *apvStack_34c [3];
  UserState *pUStack_340;
  CustomizeUI *pCStack_33c;
  void *apvStack_338 [3];
  UserState *pUStack_32c;
  int iStack_328;
  void *apvStack_324 [3];
  UserState *pUStack_318;
  CustomizeUI *pCStack_314;
  void *apvStack_310 [3];
  UserState *pUStack_304;
  int iStack_300;
  void *apvStack_2fc [3];
  UserState *pUStack_2f0;
  UserState *pUStack_2ec;
  void *apvStack_2e8 [3];
  UserState *pUStack_2dc;
  undefined1 auStack_2d8 [16];
  undefined1 auStack_2c8 [16];
  Promotion *pPStack_2b8;
  UnityEngine_GameObject *pUStack_2b4;
  undefined8 uStack_2b0;
  int ***pppiStack_258;
  undefined4 uStack_254;
  System_String *pSStack_22c;
  WeaponUpgrade *pWStack_218;
  System_String *pSStack_20c;
  UserState *pUStack_1fc;
  undefined1 auStack_1f8 [32];
  UnitUI UStack_1d8;
  void *pvStack_1c0;
  void *pvStack_1bc;
  float fStack_1b8;
  void *pvStack_1b4;
  void *pvStack_1b0;
  void *pvStack_1ac;
  void *pvStack_1a8;
  undefined1 auStack_1a4 [4];
  undefined4 uStack_1a0;
  int iStack_19c;
  byte abStack_198 [4];
  void *pvStack_194;
  void *pvStack_190;
  void *pvStack_18c;
  void *pvStack_188;
  float fStack_184;
  void *pvStack_180;
  void *pvStack_17c;
  void *pvStack_178;
  void *pvStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  undefined8 uStack_168;
  undefined8 uStack_160;
  void *pvStack_158;
  void *pvStack_154;
  void *pvStack_150;
  void *pvStack_14c;
  void *pvStack_148;
  undefined8 uStack_144;
  undefined8 uStack_13c;
  void *pvStack_134;
  undefined4 *puStack_130;
  void *pvStack_12c;
  UnitUI *pUStack_128;
  byte bStack_124;
  WeaponUpgrade *pWStack_120;
  UserState *pUStack_11c;
  System_String *pSStack_118;
  char cStack_114;
  UserState *pUStack_110;
  WeaponUpgrade *pWStack_10c;
  WeaponUpgrade *pWStack_108;
  System_String *pSStack_104;
  char cStack_100;
  UserState *pUStack_fc;
  UserState *pUStack_f8;
  undefined1 auStack_f4 [4];
  UserState *pUStack_f0;
  float fStack_ec;
  int iStack_e8;
  undefined *puStack_dc;
  undefined *puStack_d8;
  int ***pppiStack_d4;
  undefined *puStack_d0;
  undefined1 *puStack_cc;
  int **ppiStack_68;
  OperatingInfo *pOStack_64;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  
  pUVar40 = __this->swapAvatar;
  if (pUVar40 != (UISliderAvatar *)0x0) {
    in_r2 = pUVar40->m_avatar3D;
  }
  if (pUVar40 != (UISliderAvatar *)0x0 && in_r2 != (void *)0x0) {
    func_0x00e97d5c(&iStack_10,0x17);
    (*(code *)*puStack_c)(iStack_10);
    return;
  }
  uVar97 = func_0x00e899f0();
  puVar69 = (undefined *)((ulonglong)uVar97 >> 0x20);
  __this_00 = (CustomizeUI *)uVar97;
  uStack_14 = 0x1da6d3;
  pvVar72 = extraout_r2;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e338 == '\0') {
    uVar41 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar41;
    uVar41 = func_0x00e8e7f8(0x182);
    puVar69 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar41;
    cRam0141e338 = '\x01';
    pvVar72 = extraout_r2_00;
  }
  bVar39 = __this_00->state;
  if (bVar39 == 2) {
    if (__this_00->avatarFrame != (UIAvatar3D *)0x0) {
      UIAvatar3D::Update(__this_00->avatarFrame,(void *)0x0);
      puVar69 = extraout_r1_00;
      pvVar72 = extraout_r2_01;
    }
    if ((__this_00->swapAvatar != (UISliderAvatar *)0x0) && (__this_00->swapAvatar->m_state == 3)) {
      puVar69 = (undefined *)(uint)__this_00->nextTag;
      if (puVar69 != (undefined *)(uint)__this_00->curTag) {
        SetAvatars(__this_00,__this_00->nextTag,pvVar72);
        __this_00->mNeedUpdateDescrition = true;
        puVar69 = extraout_r1_01;
      }
    }
    UpdateComparsion(__this_00,puVar69);
    UpdateAvatarNav(__this_00,method_03);
    UpdateDescription(__this_00,method_04);
    if (__this_00->refuel != (RefuelUI *)0x0) {
      bVar80 = UIControl::get_Visible((UIControl *)__this_00->refuel,(void *)0x0);
      pvVar72 = method_05;
      if (bVar80) {
        if (__this_00->refuel == (RefuelUI *)0x0) goto LAB_001da8c4;
        RefuelUI::UpdateEnergy(__this_00->refuel,method_05);
        pvVar72 = extraout_r1_02;
      }
      ShowRewardMsg(__this_00,pvVar72);
      ShowPromotion(__this_00,method_06);
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pvVar72 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      if (pvVar72 != (void *)0x0) {
        unaff_r11 = (UserState *)((int)pvVar72 + 0x2c);
        puVar69 = extraout_r1_03;
        for (unaff_r8 = (UserState *)0x0; (int)unaff_r8 < (int)*(UserState **)((int)pvVar72 + 0xc);
            unaff_r8 = (UserState *)((int)&unaff_r8->klass + 1)) {
          if (*(UserState **)((int)pvVar72 + 0xc) <= unaff_r8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_00->stateMgr == (UIStateManager *)0x0) goto LAB_001da8c4;
          auVar89 = *(undefined1 (*) [12])((int)&unaff_r11[-1].mLastLoginTicks + 4);
          pvVar67 = unaff_r11->klass;
          unaff_r10 = (UserState *)unaff_r11[-1].<Enegy>k__BackingField;
          uVar23 = unaff_r11[-0xffffffff00000001].<Enegy>k__BackingField;
          uVar24 = unaff_r11[-0xffffffff00000001].<Achievement>k__BackingField;
          uVar25 = unaff_r11[-0xffffffff00000001].<TouchInputSensitivity>k__BackingField;
          uVar26 = unaff_r11[-0xffffffff00000001].<OperInfo>k__BackingField;
          touch.tapCount = uVar26;
          touch.deltaTime = (float)uVar25;
          touch.deltaPosition.y = (float)uVar24;
          touch.deltaPosition.x = (float)uVar23;
          bVar80 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)__this_00->stateMgr->m_UIManager,
                              (UnityEngine_Object *)0x0,(void *)0x0);
          puVar69 = extraout_r1_04;
          if (bVar80) {
            pUVar42 = __this_00->stateMgr;
            __this_01 = (UIManager *)0x0;
            if (pUVar42 != (UIStateManager *)0x0) {
              __this_01 = pUVar42->m_UIManager;
            }
            if (pUVar42 == (UIStateManager *)0x0 || __this_01 == (UIManager *)0x0)
            goto LAB_001da8c4;
            touch.phase = (int)pvVar67;
            touch._0_12_ = auVar89;
            UIManager::HandleInput(__this_01,touch,(void *)0x0);
            puVar69 = extraout_r1_05;
          }
          unaff_r11 = (UserState *)&unaff_r11->bInit;
        }
LAB_001da8b4:
        ShowMovieMsg(__this_00,puVar69);
        return;
      }
    }
  }
  else {
    if (bVar39 == 1) {
      __this_00->state = 2;
      SetAvatars(__this_00,__this_00->curTag,pvVar72);
      UpdateDescription(__this_00,method_02);
      puVar69 = extraout_r1;
      goto LAB_001da8b4;
    }
    if (bVar39 != 0) goto LAB_001da8b4;
    __this_00->state = 1;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar43 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar43 != (GameApp *)0x0) {
      pUVar44 = GameApp::GetUserState(pGVar43,(void *)0x0);
      __this_00->userState = pUVar44;
      Create(__this_00,method_07);
      puVar69 = extraout_r1_06;
      goto LAB_001da8b4;
    }
  }
LAB_001da8c4:
  pvStack_12c = (void *)func_0x00e899f0();
  pOStack_64 = (OperatingInfo *)(UpdateDescription + 1);
  puStack_cc = auStack_1f8 + -0x58;
  pUVar44 = (UserState *)(uint)bRam0141e348;
  puStack_dc = PTR____gxx_personality_sj0_0127c070;
  puStack_d8 = &UNK_0125b0b8;
  puStack_d0 = &UNK_001dc8b5;
  pppiStack_d4 = &ppiStack_68;
  ppiStack_68 = &piStack_18;
  __Unwind_SjLj_Register(auStack_f4);
  auVar89 = extraout_var;
  if (pUVar44 == (UserState *)0x0) {
    pUStack_f0 = (UserState *)0xffffffff;
    pUVar44 = (UserState *)0x1;
    uVar41 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar41;
    pUStack_f0 = (UserState *)0xffffffff;
    uVar41 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar41;
    pUStack_f0 = (UserState *)0xffffffff;
    uVar41 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar41;
    pUStack_f0 = (UserState *)0xffffffff;
    uVar41 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar41;
    pUStack_f0 = (UserState *)0xffffffff;
    uVar41 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar41;
    pUStack_f0 = (UserState *)0xffffffff;
    uVar41 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar41;
    pUStack_f0 = (UserState *)0xffffffff;
    uVar41 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar41;
    pUStack_f0 = (UserState *)0xffffffff;
    uVar41 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar41;
    pUStack_f0 = (UserState *)0xffffffff;
    uVar41 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar41;
    pUStack_f0 = (UserState *)0xffffffff;
    uVar41 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar41;
    pUStack_f0 = (UserState *)0xffffffff;
    uVar41 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar41;
    pUStack_f0 = (UserState *)0xffffffff;
    uVar41 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar41;
    pUStack_f0 = (UserState *)0xffffffff;
    uVar41 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar41;
    pUStack_f0 = (UserState *)0xffffffff;
    uVar41 = func_0x00e8e864(0x80000114);
    *(undefined4 *)PTR_DAT_0127cad0 = uVar41;
    pUStack_f0 = (UserState *)0xffffffff;
    uVar41 = func_0x00e8f1d0(0x4b0);
    *(undefined4 *)PTR_DAT_0127f09c = uVar41;
    pUStack_f0 = (UserState *)0xffffffff;
    uVar41 = func_0x00e8f1d0(0x4b1);
    *(undefined4 *)PTR_DAT_0127f0a0 = uVar41;
    pUStack_f0 = (UserState *)0xffffffff;
    uVar41 = func_0x00e8f1d0(0x8c);
    *(undefined4 *)PTR_DAT_0127c930 = uVar41;
    pUStack_f0 = (UserState *)0xffffffff;
    uVar41 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar41;
    pUStack_f0 = (UserState *)0xffffffff;
    uVar41 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar41;
    pUStack_f0 = (UserState *)0xffffffff;
    uVar41 = func_0x00e8f1d0(0x4b2);
    *(undefined4 *)PTR_DAT_0127f0a4 = uVar41;
    pUStack_f0 = (UserState *)0xffffffff;
    uVar41 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar41;
    pUStack_f0 = (UserState *)0xffffffff;
    uVar41 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar41;
    pUStack_f0 = (UserState *)0xffffffff;
    uVar41 = func_0x00e8f1d0(0x4b5);
    *(undefined4 *)PTR_DAT_0127f0b0 = uVar41;
    pUStack_f0 = (UserState *)0xffffffff;
    uVar41 = func_0x00e8f1d0(0x1a0);
    *(undefined4 *)PTR_DAT_0127d91c = uVar41;
    pUStack_f0 = (UserState *)0xffffffff;
    uVar41 = func_0x00e8f1d0(0x4b6);
    *(undefined4 *)PTR_DAT_0127f0b4 = uVar41;
    pUStack_f0 = (UserState *)0xffffffff;
    uVar41 = func_0x00e8f1d0(0x4b7);
    *(undefined4 *)PTR_DAT_0127f0b8 = uVar41;
    pUStack_f0 = (UserState *)0xffffffff;
    uVar41 = func_0x00e8f1d0(0x447);
    *(undefined4 *)PTR_DAT_0127ea8c = uVar41;
    pUStack_f0 = (UserState *)0xffffffff;
    uVar41 = func_0x00e8f1d0(0x4b8);
    *(undefined4 *)PTR_DAT_0127f0bc = uVar41;
    pUStack_f0 = (UserState *)0xffffffff;
    uVar41 = func_0x00e8f1d0(0x4b9);
    *(undefined4 *)PTR_DAT_0127f0c0 = uVar41;
    pUStack_f0 = (UserState *)0xffffffff;
    uVar41 = func_0x00e8f1d0(0x4ba);
    *(undefined4 *)PTR_DAT_0127f0c4 = uVar41;
    pUStack_f0 = (UserState *)0xffffffff;
    uVar41 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar41;
    pUStack_f0 = (UserState *)0xffffffff;
    uVar41 = func_0x00e8f1d0(0x4bc);
    *(undefined4 *)PTR_DAT_0127f0cc = uVar41;
    pUStack_f0 = (UserState *)0xffffffff;
    uVar41 = func_0x00e8f1d0(0x4bd);
    bRam0141e348 = 1;
    *(undefined4 *)PTR_DAT_0127f0d0 = uVar41;
    auVar89 = extraout_var_00;
  }
  auVar27._12_4_ = 0;
  auVar27._0_12_ = auVar89;
  UVar87 = (UnityEngine_Color)(auVar27 << 0x20);
  pvStack_158 = (void *)0x0;
  pvStack_154 = (void *)0x0;
  pvStack_150 = (void *)0x0;
  pvStack_14c = (void *)0x0;
  uStack_144._0_4_ = (void *)0x0;
  uStack_144._4_4_ = (void *)0x0;
  uStack_13c._0_4_ = (void *)0x0;
  uStack_13c._4_1_ = false;
  uStack_13c._5_3_ = 0;
  pvStack_148 = (void *)0x0;
  uStack_168._0_4_ = (void *)0x0;
  uStack_168._4_4_ = (void *)0x0;
  uStack_160._0_4_ = (void *)0x0;
  uStack_160._4_4_ = (void *)0x0;
  iStack_16c = 0;
  uStack_170 = 0;
  if (*(char *)((int)pvStack_12c + 0xb4) == '\0') goto LAB_001dc5ac;
  pUVar71 = (UserState *)0xffffffff;
  pUStack_f0 = (UserState *)0xffffffff;
  pRVar45 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pUVar76 = unaff_r10;
  if (pRVar45 == (Res2DManager *)0x0) goto LAB_001dc9d4;
  pvVar72 = pRVar45->vUI;
  pUVar71 = (UserState *)0x0;
  pUVar79 = unaff_r10;
  pUVar55 = unaff_r11;
  if (pvVar72 == (void *)0x0) goto LAB_001dc9ca;
  if (*(uint *)((int)pvVar72 + 0xc) < 0xb) {
    pUStack_f0 = (UserState *)0xffffffff;
    func_0x00e89b48();
    pUStack_f0 = (UserState *)0xffffffff;
    func_0x00e89944();
    auVar5._12_4_ = 0;
    auVar5._0_12_ = extraout_var_01;
    UVar87 = (UnityEngine_Color)(auVar5 << 0x20);
  }
  pUStack_128 = *(UnitUI **)((int)pvVar72 + 0x38);
  pUVar76 = (UserState *)(uint)*(byte *)((int)pvStack_12c + 0x79);
  if (pUVar76 < (UserState *)0x4) {
    pUVar44 = *(UserState **)((int)pvStack_12c + 0xc);
    pUVar71 = *(UserState **)((int)pvStack_12c + 0x7c);
    if (pUVar71 == (UserState *)0x0) {
LAB_001dc9ca:
      pUStack_f0 = (UserState *)0xffffffff;
      func_0x00e899f0();
      pUVar76 = pUVar79;
      unaff_r11 = pUVar55;
LAB_001dc9d4:
      pUStack_f0 = pUVar71;
      func_0x00e899f0();
      goto LAB_001dc9da;
    }
    pUVar49 = unaff_r8;
    if (pUVar71->serverVersion <= pUVar76) {
      pUVar49 = (UserState *)0xffffffff;
      pUStack_f0 = (UserState *)0xffffffff;
      func_0x00e89b48();
      pUStack_f0 = (UserState *)0xffffffff;
      func_0x00e89944();
      auVar6._12_4_ = 0;
      auVar6._0_12_ = extraout_var_02;
      UVar87 = (UnityEngine_Color)(auVar6 << 0x20);
    }
    unaff_r8 = pUVar49;
    if (pUVar44 == (UserState *)0x0) goto LAB_001dc9ca;
    unaff_r11 = (UserState *)0xffffffff;
    pUStack_f0 = (UserState *)0xffffffff;
    pAVar56 = UserState::GetArmor(pUVar44,(int)pUVar76,
                                  (int)(&((UnityEngine_Rect *)&pUVar71->advertVersion)->m_XMin)
                                       [(int)pUVar76],(void *)0x0);
    if (pAVar56 != (Armor *)0x0) {
      pUStack_f0 = (UserState *)0xffffffff;
      pUVar76 = (UserState *)0x0;
      bVar39 = Armor::GetArmorGroupID(pAVar56,(void *)0x0);
      unaff_r8 = (UserState *)(uint)bVar39;
      pUVar44 = (UserState *)0x0;
      do {
        pUVar49 = *(UserState **)((int)pvStack_12c + 0xc);
        pUVar71 = *(UserState **)((int)pvStack_12c + 0x7c);
        pUVar79 = pUVar76;
        pUVar55 = unaff_r11;
        if (pUVar71 == (UserState *)0x0) goto LAB_001dc9ca;
        if (pUVar71->serverVersion <= pUVar44) {
          pUStack_f0 = (UserState *)0xffffffff;
          func_0x00e89b48();
          pUStack_f0 = (UserState *)0xffffffff;
          func_0x00e89944();
          auVar7._12_4_ = 0;
          auVar7._0_12_ = extraout_var_03;
          UVar87 = (UnityEngine_Color)(auVar7 << 0x20);
        }
        if (pUVar49 == (UserState *)0x0) goto LAB_001dc9ca;
        pUStack_f0 = (UserState *)0xffffffff;
        pAVar56 = UserState::GetArmor(pUVar49,(int)pUVar44,
                                      (int)(&((UnityEngine_Rect *)&pUVar71->advertVersion)->m_XMin)
                                           [(int)pUVar44],(void *)0x0);
        if (pAVar56 == (Armor *)0x0) goto LAB_001dc9ca;
        pUStack_f0 = (UserState *)0xffffffff;
        bVar39 = Armor::GetArmorGroupID(pAVar56,(void *)0x0);
        piVar46 = *(int **)((int)pvStack_12c + 0x54);
        pUVar47 = (UIControl *)0x0;
        if (piVar46 != (int *)0x0) {
          pUVar47 = *(UIControl **)((int)piVar46 + *(int *)(*piVar46 + 0x80) * (int)pUVar44 + 0x10);
        }
        if (piVar46 == (int *)0x0 || pUVar47 == (UIControl *)0x0) goto LAB_001dc9ca;
        if ((UserState *)(uint)bVar39 == unaff_r8) {
          pUStack_f0 = (UserState *)0xffffffff;
          UIControl::set_Visible(pUVar47,false,(void *)0x0);
          piVar46 = *(int **)((int)pvStack_12c + 0x54);
          pUVar47 = (UIControl *)0x0;
          if (piVar46 != (int *)0x0) {
            pUVar47 = *(UIControl **)
                       ((int)piVar46 +
                       ((int)&pUVar44->klass + *(int *)(piVar46[2] + 8)) * *(int *)(*piVar46 + 0x80)
                       + 0x10);
          }
          if (piVar46 == (int *)0x0 || pUVar47 == (UIControl *)0x0) goto LAB_001dc9ca;
          pUStack_f0 = (UserState *)0xffffffff;
          UIControl::set_Visible(pUVar47,true,(void *)0x0);
        }
        else {
          pUStack_f0 = (UserState *)0xffffffff;
          UIControl::set_Visible(pUVar47,true,(void *)0x0);
          piVar46 = *(int **)((int)pvStack_12c + 0x54);
          pUVar47 = (UIControl *)0x0;
          if (piVar46 != (int *)0x0) {
            pUVar47 = *(UIControl **)
                       ((int)piVar46 +
                       ((int)&pUVar44->klass + *(int *)(piVar46[2] + 8)) * *(int *)(*piVar46 + 0x80)
                       + 0x10);
          }
          if (piVar46 == (int *)0x0 || pUVar47 == (UIControl *)0x0) goto LAB_001dc9ca;
          pUStack_f0 = (UserState *)0xffffffff;
          UIControl::set_Visible(pUVar47,false,(void *)0x0);
          pUVar76 = (UserState *)0x1;
        }
        pUVar44 = (UserState *)((int)&pUVar44->klass + 1);
      } while ((int)pUVar44 < 4);
      goto LAB_001dae3e;
    }
LAB_001dbf38:
    pUStack_f0 = unaff_r11;
    func_0x00e899f0();
    if (iStack_e8 == 1) {
      puVar54 = (undefined4 *)___cxa_begin_catch(fStack_ec);
      pUVar76 = (UserState *)*puVar54;
      pUStack_f0 = (UserState *)0xffffffff;
      ___cxa_end_catch();
      pUVar71 = (UserState *)0x0;
      unaff_r8 = pUVar49;
LAB_001dbf60:
      pUVar44 = (UserState *)0xffffffff;
      pvStack_194 = (void *)uStack_144;
      pvStack_190 = uStack_144._4_4_;
      pvStack_18c = (void *)uStack_13c;
      pvStack_188 = uStack_13c._4_4_;
      pUStack_f0 = (UserState *)0xffffffff;
      iVar77 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf8);
      if (iVar77 == 0) goto LAB_001dc9da;
      pUStack_f0 = (UserState *)0xffffffff;
      func_0x00e97d9c(&pvStack_134,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_f0 = (UserState *)0xffffffff;
      color_01.r = (float)(*(code *)*puStack_130)(pvStack_134);
      color_01.g = (float)extraout_var_52._0_4_;
      color_01.b = (float)extraout_var_52._4_4_;
      color_01.a = (float)extraout_var_52._8_4_;
      pUVar55 = (UserState *)0x0;
      if ((pUVar71 == (UserState *)0x319) || (pUVar55 = pUVar71, pUVar76 == (UserState *)0x0)) {
        pUVar71 = (UserState *)0x0;
        pUVar44 = (UserState *)0xffffffff;
        do {
          iVar77 = 0;
          do {
            piVar46 = *(int **)((int)pvStack_12c + 0x58);
            pUVar47 = (UIControl *)0x0;
            if (piVar46 != (int *)0x0) {
              pUVar47 = *(UIControl **)
                         ((int)piVar46 +
                         ((int)pUVar71 * *(int *)(piVar46[2] + 8) + iVar77) *
                         *(int *)(*piVar46 + 0x80) + 0x10);
            }
            pUVar79 = pUVar76;
            if (piVar46 == (int *)0x0 || pUVar47 == (UIControl *)0x0) goto LAB_001dc9ca;
            pUStack_f0 = (UserState *)0xffffffff;
            UIControl::set_Visible(pUVar47,false,(void *)0x0);
            iVar77 = iVar77 + 1;
          } while (iVar77 < 7);
          pUVar71 = (UserState *)((int)&pUVar71->klass + 1);
        } while ((int)pUVar71 < 2);
        if (*(UIControl **)((int)pvStack_12c + 0x5c) != (UIControl *)0x0) {
          pUStack_f0 = (UserState *)0xffffffff;
          UIControl::set_Visible(*(UIControl **)((int)pvStack_12c + 0x5c),false,(void *)0x0);
          pSStack_20c = pSStack_118;
          pWStack_108 = pWStack_120;
          pWStack_218 = pWStack_120;
          cStack_100 = cStack_114;
          goto LAB_001dc026;
        }
        goto LAB_001dc9ca;
      }
      goto LAB_001dc9e0;
    }
  }
  else {
    pUVar71 = (UserState *)0x0;
    pUVar44 = (UserState *)0xffffffff;
    do {
      iVar77 = 0;
      do {
        piVar46 = *(int **)((int)pvStack_12c + 0x54);
        pUVar47 = (UIControl *)0x0;
        if (piVar46 != (int *)0x0) {
          pUVar47 = *(UIControl **)
                     ((int)piVar46 +
                     ((int)pUVar71 * *(int *)(piVar46[2] + 8) + iVar77) * *(int *)(*piVar46 + 0x80)
                     + 0x10);
        }
        if (piVar46 == (int *)0x0 || pUVar47 == (UIControl *)0x0) goto LAB_001dc9ca;
        pUStack_f0 = (UserState *)0xffffffff;
        UIControl::set_Visible(pUVar47,false,(void *)0x0);
        iVar77 = iVar77 + 1;
      } while (iVar77 < 4);
      pUVar71 = (UserState *)((int)&pUVar71->klass + 1);
    } while ((int)pUVar71 < 2);
    pUVar76 = (UserState *)0x0;
LAB_001dae3e:
    unaff_r11 = (UserState *)PTR_DAT_0127c380;
    bStack_124 = (byte)pUVar76;
    iVar77 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar77 + 0xad) & 1) != 0) && (*(int *)(iVar77 + 0x60) == 0)) {
      pUStack_f0 = (UserState *)0xffffffff;
      func_0x00e97f1c();
      auVar8._12_4_ = 0;
      auVar8._0_12_ = extraout_var_04;
      UVar87 = (UnityEngine_Color)(auVar8 << 0x20);
      iVar77 = *(int *)unaff_r11;
    }
    pWStack_120 = (WeaponUpgrade *)**(undefined4 **)(iVar77 + 0x50);
    iVar77 = *(int *)((int)pvStack_12c + 0x7c);
    pUVar71 = (UserState *)0x0;
    pUVar79 = pUVar76;
    pUVar55 = unaff_r11;
    if (iVar77 == 0) goto LAB_001dc9ca;
    bVar39 = *(byte *)((int)pvStack_12c + 0x79);
    if (*(uint *)(iVar77 + 0xc) <= (uint)bVar39) {
      pUStack_f0 = (UserState *)0xffffffff;
      func_0x00e89b48();
      pUStack_f0 = (UserState *)0xffffffff;
      func_0x00e89944();
      auVar9._12_4_ = 0;
      auVar9._0_12_ = extraout_var_05;
      UVar87 = (UnityEngine_Color)(auVar9 << 0x20);
    }
    pUVar71 = (UserState *)0x0;
    pUVar44 = (UserState *)0xffffffff;
    pUStack_11c = *(UserState **)(iVar77 + (uint)bVar39 * 4 + 0x10);
    do {
      iVar77 = *(int *)((int)pvStack_12c + 0x50);
      if (iVar77 == 0) goto LAB_001dc9ca;
      if (*(UserState **)(iVar77 + 0xc) <= pUVar71) {
        pUStack_f0 = (UserState *)0xffffffff;
        func_0x00e89b48();
        pUStack_f0 = (UserState *)0xffffffff;
        func_0x00e89944();
        auVar10._12_4_ = 0;
        auVar10._0_12_ = extraout_var_06;
        UVar87 = (UnityEngine_Color)(auVar10 << 0x20);
      }
      if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
        pUStack_f0 = (UserState *)0xffffffff;
        func_0x00e97f1c();
        auVar11._12_4_ = 0;
        auVar11._0_12_ = extraout_var_07;
        UVar87 = (UnityEngine_Color)(auVar11 << 0x20);
      }
      pFVar48 = *(FrUIText **)(iVar77 + (int)pUVar71 * 4 + 0x10);
      if (pFVar48 == (FrUIText *)0x0) goto LAB_001dc9ca;
      pUStack_f0 = (UserState *)0xffffffff;
      FrUIText::SetText(pFVar48,(System_String *)**(undefined4 **)(*(int *)unaff_r11 + 0x50),
                        (void *)0x0);
      pUVar71 = (UserState *)((int)&pUVar71->klass + 1);
    } while ((int)pUVar71 < 4);
    pUVar49 = *(UserState **)((int)pvStack_12c + 0xc);
    if (4 < *(byte *)((int)pvStack_12c + 0x79)) {
      if (pUVar49 != (UserState *)0x0) {
        pUVar71 = (UserState *)0xffffffff;
        pUStack_f0 = (UserState *)0xffffffff;
        pvVar72 = UserState::GetWeapons(pUVar49,(void *)0x0);
        if (pvVar72 == (void *)0x0) goto LAB_001dc9d4;
        pUStack_f0 = (UserState *)0xffffffff;
        func_0x00e97d5c(&pvStack_134,0x1f);
        pUStack_f0 = (UserState *)0xffffffff;
        pUVar44 = (UserState *)(*(code *)*puStack_130)(pvStack_134,pUStack_11c);
        if (pUVar44 != (UserState *)0x0) {
          pUVar71 = (UserState *)0xffffffff;
          pUStack_f0 = (UserState *)0xffffffff;
          pSStack_20c = Weapon::get_Name((Weapon *)pUVar44,(void *)0x0);
          if (*(UIControl **)((int)pvStack_12c + 0x5c) == (UIControl *)0x0) goto LAB_001dc9d4;
          pUStack_f0 = (UserState *)0xffffffff;
          UIControl::set_Visible(*(UIControl **)((int)pvStack_12c + 0x5c),true,(void *)0x0);
          pUStack_f0 = (UserState *)0xffffffff;
          func_0x00e97d5c(&pvStack_134,6,pUVar44);
          pUStack_f0 = (UserState *)0xffffffff;
          iVar77 = (*(code *)*puStack_130)(pvStack_134);
          pUVar49 = pUVar44;
          pUStack_1fc = unaff_r11;
          if (iVar77 == 7) {
            pUVar50 = *(UIImage **)((int)pvStack_12c + 0x5c);
            if (pUVar50 != (UIImage *)0x0) {
              iVar77 = 0;
              goto LAB_001db156;
            }
          }
          else {
            pUStack_f0 = (UserState *)0xffffffff;
            func_0x00e97d5c(&pvStack_134,6,pUVar44);
            pUStack_f0 = (UserState *)0xffffffff;
            iVar77 = (*(code *)*puStack_130)(pvStack_134);
            if (iVar77 != 5) {
              pUStack_f0 = (UserState *)0xffffffff;
              func_0x00e97d5c(&pvStack_134,6,pUVar44);
              pUStack_f0 = (UserState *)0xffffffff;
              iVar77 = (*(code *)*puStack_130)(pvStack_134);
              if (iVar77 != 8) {
                pUStack_f0 = (UserState *)0xffffffff;
                func_0x00e97d5c(&pvStack_134,6,pUVar44);
                pUStack_f0 = (UserState *)0xffffffff;
                iVar77 = (*(code *)*puStack_130)(pvStack_134);
                if (iVar77 != 0xf) {
                  pUStack_f0 = (UserState *)0xffffffff;
                  func_0x00e97d5c(&pvStack_134,6,pUVar44);
                  pUStack_f0 = (UserState *)0xffffffff;
                  iVar77 = (*(code *)*puStack_130)(pvStack_134);
                  if (iVar77 != 3) {
                    pUStack_f0 = (UserState *)0xffffffff;
                    func_0x00e97d5c(&pvStack_134,6,pUVar44);
                    pUStack_f0 = (UserState *)0xffffffff;
                    iVar77 = (*(code *)*puStack_130)(pvStack_134);
                    if (iVar77 != 4) {
                      pUStack_f0 = (UserState *)0xffffffff;
                      func_0x00e97d5c(&pvStack_134,6,pUVar44);
                      pUStack_f0 = (UserState *)0xffffffff;
                      iVar77 = (*(code *)*puStack_130)(pvStack_134);
                      if (iVar77 != 0x18) {
                        pUStack_f0 = (UserState *)0xffffffff;
                        func_0x00e97d5c(&pvStack_134,6,pUVar44);
                        pUStack_f0 = (UserState *)0xffffffff;
                        iVar77 = (*(code *)*puStack_130)(pvStack_134);
                        if (iVar77 != 9) {
                          pUStack_f0 = (UserState *)0xffffffff;
                          func_0x00e97d5c(&pvStack_134,6,pUVar44);
                          pUStack_f0 = (UserState *)0xffffffff;
                          iVar77 = (*(code *)*puStack_130)(pvStack_134);
                          if (iVar77 != 10) {
                            pUStack_f0 = (UserState *)0xffffffff;
                            func_0x00e97d5c(&pvStack_134,6,pUVar44);
                            pUStack_f0 = (UserState *)0xffffffff;
                            iVar77 = (*(code *)*puStack_130)(pvStack_134);
                            if (iVar77 != 0xe) {
                              pUStack_f0 = (UserState *)0xffffffff;
                              func_0x00e97d5c(&pvStack_134,6,pUVar44);
                              pUStack_f0 = (UserState *)0xffffffff;
                              iVar77 = (*(code *)*puStack_130)(pvStack_134);
                              if (iVar77 != 0xd) {
                                pUStack_f0 = (UserState *)0xffffffff;
                                func_0x00e97d5c(&pvStack_134,6,pUVar44);
                                pUStack_f0 = (UserState *)0xffffffff;
                                iVar77 = (*(code *)*puStack_130)(pvStack_134);
                                if (iVar77 != 0x2a) {
                                  pUStack_f0 = (UserState *)0xffffffff;
                                  func_0x00e97d5c(&pvStack_134,6,pUVar44);
                                  pUStack_f0 = (UserState *)0xffffffff;
                                  iVar77 = (*(code *)*puStack_130)(pvStack_134);
                                  if (iVar77 != 0x2b) {
                                    pUVar71 = (UserState *)0xffffffff;
                                    pUStack_f0 = (UserState *)0xffffffff;
                                    func_0x00e97d5c(&pvStack_134,6,pUVar44);
                                    pUStack_f0 = (UserState *)0xffffffff;
                                    iVar77 = (*(code *)*puStack_130)(pvStack_134);
                                    if (iVar77 != 0xc) {
                                      pUStack_f0 = (UserState *)0xffffffff;
                                      func_0x00e97d5c(&pvStack_134,6,pUVar44);
                                      pUStack_f0 = (UserState *)0xffffffff;
                                      iVar77 = (*(code *)*puStack_130)(pvStack_134);
                                      if (iVar77 != 0x10) {
                                        pUStack_f0 = (UserState *)0xffffffff;
                                        func_0x00e97d5c(&pvStack_134,6,pUVar44);
                                        pUStack_f0 = (UserState *)0xffffffff;
                                        iVar77 = (*(code *)*puStack_130)(pvStack_134);
                                        if (iVar77 != 0x11) {
                                          pUStack_f0 = (UserState *)0xffffffff;
                                          func_0x00e97d5c(&pvStack_134,6,pUVar44);
                                          pUStack_f0 = (UserState *)0xffffffff;
                                          iVar77 = (*(code *)*puStack_130)(pvStack_134);
                                          if (iVar77 != 0x12) {
                                            pUVar71 = (UserState *)0xffffffff;
                                            pUStack_f0 = (UserState *)0xffffffff;
                                            func_0x00e97d5c(&pvStack_134,6,pUVar44);
                                            pUStack_f0 = (UserState *)0xffffffff;
                                            iVar77 = (*(code *)*puStack_130)(pvStack_134);
                                            if (iVar77 != 0x29) goto LAB_001dbeb2;
                                          }
                                        }
                                        pUVar71 = (UserState *)0xffffffff;
                                        pUVar50 = *(UIImage **)((int)pvStack_12c + 0x5c);
                                        if (pUVar50 != (UIImage *)0x0) {
                                          iVar77 = 10;
                                          goto LAB_001db156;
                                        }
                                        goto LAB_001dc9ca;
                                      }
                                    }
                                    pUVar50 = *(UIImage **)((int)pvStack_12c + 0x5c);
                                    if (pUVar50 != (UIImage *)0x0) {
                                      iVar77 = 8;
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
                  pUVar71 = (UserState *)0xffffffff;
                  pUVar50 = *(UIImage **)((int)pvStack_12c + 0x5c);
                  if (pUVar50 != (UIImage *)0x0) {
                    iVar77 = 4;
                    goto LAB_001db156;
                  }
                  goto LAB_001dc9ca;
                }
              }
            }
            pUVar71 = (UserState *)0xffffffff;
            pUVar50 = *(UIImage **)((int)pvStack_12c + 0x5c);
            if (pUVar50 != (UIImage *)0x0) {
              iVar77 = 2;
              goto LAB_001db156;
            }
          }
        }
      }
      goto LAB_001dc9ca;
    }
    if (pUVar49 == (UserState *)0x0) goto LAB_001dc9ca;
    pUVar44 = (UserState *)0xffffffff;
    pUStack_f0 = (UserState *)0xffffffff;
    pUVar71 = (UserState *)
              UserState::GetArmor(pUVar49,(uint)*(byte *)((int)pvStack_12c + 0x79),(int)pUStack_11c,
                                  (void *)0x0);
    if (pUVar71 == (UserState *)0x0) goto LAB_001dc9da;
    pUStack_f0 = (UserState *)0xffffffff;
    pSStack_118 = Armor::get_Name((Armor *)pUVar71,(void *)0x0);
    if (*(UserState **)((int)pvStack_12c + 0xc) == (UserState *)0x0) goto LAB_001dc9ca;
    pUStack_f0 = (UserState *)0xffffffff;
    pvVar72 = UserState::GetAvatar(*(UserState **)((int)pvStack_12c + 0xc),(void *)0x0);
    pUVar44 = (UserState *)0x0;
    unaff_r10 = pUVar76;
    if (pvVar72 != (void *)0x0) {
      bVar39 = *(byte *)((int)pvStack_12c + 0x79);
      if (*(uint *)((int)pvVar72 + 0xc) <= (uint)bVar39) {
        unaff_r8 = (UserState *)0xffffffff;
        pUStack_f0 = (UserState *)0xffffffff;
        func_0x00e89b48();
        pUStack_f0 = (UserState *)0xffffffff;
        func_0x00e89944();
        auVar12._12_4_ = 0;
        auVar12._0_12_ = extraout_var_08;
        UVar87 = (UnityEngine_Color)(auVar12 << 0x20);
      }
      pUStack_1fc = unaff_r11;
      pUVar44 = (UserState *)0xffffffff;
      cStack_114 = *(UserState **)((int)pvVar72 + (uint)bVar39 * 4 + 0x10) == pUStack_11c;
      pUStack_f0 = (UserState *)0xffffffff;
      pvVar72 = Armor::GetSkills((Armor *)pUVar71,(void *)0x0);
      if (pvVar72 != (void *)0x0) {
        pUStack_f0 = (UserState *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_180,pvVar72);
        puVar38 = PTR_DAT_0127f0a0;
        puVar37 = PTR_DAT_0127f09c;
        puVar36 = PTR_DAT_0127f07c;
        puVar35 = PTR_DAT_0127ccd8;
        puVar34 = PTR_DAT_0127cae4;
        puVar33 = PTR_DAT_0127cad0;
        puVar32 = PTR_DAT_0127c930;
        puVar74 = PTR_DAT_0127c910;
        puVar69 = PTR_DAT_0127c378;
        uStack_144._4_4_ = pvStack_17c;
        uStack_144._0_4_ = pvStack_180;
        uStack_13c._4_4_ = pvStack_174;
        uStack_13c._0_4_ = pvStack_178;
        pSStack_20c = (System_String *)0x0;
        while( true ) {
          pUStack_f0 = (UserState *)0x20;
          bVar80 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                             (&uStack_144,*(void **)puVar33);
          if (!bVar80) break;
          pUStack_f0 = (UserState *)0x21;
          pUVar58 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_144,*(void **)puVar34);
          iVar77 = *(int *)unaff_r11;
          if (((*(byte *)(iVar77 + 0xad) & 1) != 0) && (*(int *)(iVar77 + 0x60) == 0)) {
            pUStack_f0 = (UserState *)0x1;
            func_0x00e97f1c();
            auVar13._12_4_ = 0;
            auVar13._0_12_ = extraout_var_35;
            UVar87 = (UnityEngine_Color)(auVar13 << 0x20);
            iVar77 = *(int *)unaff_r11;
          }
          if (pUVar58 == (UnityEngine_GUILayoutEntry *)0x0) {
            pUStack_f0 = (UserState *)0x2;
            iVar77 = func_0x00e899f0();
            auVar14._12_4_ = 0;
            auVar14._0_12_ = extraout_var_36;
            UVar87 = (UnityEngine_Color)(auVar14 << 0x20);
            pUVar58 = extraout_r3_00;
          }
          fVar70 = pUVar58->minWidth;
          if (((int)fVar70 < 4) && (UVar87.r = pUVar58->maxWidth, UVar87.r != 0.0)) {
            pSStack_22c = (System_String *)**(undefined4 **)(iVar77 + 0x50);
            pPVar59 = *(PlayerSkill **)((int)pvStack_12c + 0x80);
            if (pPVar59 == (PlayerSkill *)0x0) {
              pUStack_f0 = (UserState *)0x3;
              pPVar59 = (PlayerSkill *)func_0x00e899f0();
              UVar87.g = (float)extraout_var_46._0_4_;
              UVar87.b = (float)extraout_var_46._4_4_;
              UVar87.a = (float)extraout_var_46._8_4_;
              UVar87.r = extraout_s0_05;
              fVar70 = extraout_r1_07;
              pSStack_22c = extraout_r2_02;
            }
            pUStack_f0 = (UserState *)0x4;
            bVar80 = PlayerSkill::HasSign(pPVar59,(int)fVar70,(void *)0x0);
            method_08 = &pUVar58->maxWidth;
            if ((bVar80) && (UVar87.r = *method_08, 0.0 < UVar87.r)) {
              if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                pUStack_f0 = (UserState *)0x5;
                UVar87.r = (float)func_0x00e97f1c();
                UVar87.g = (float)extraout_var_37._0_4_;
                UVar87.b = (float)extraout_var_37._4_4_;
                UVar87.a = (float)extraout_var_37._8_4_;
              }
              pUStack_f0 = (UserState *)0x6;
              pSStack_22c = System.String::Concat
                                      ((void *)0x0,pSStack_22c,*(System_String **)puVar37,
                                       (void *)0x0);
            }
            pPVar59 = *(PlayerSkill **)((int)pvStack_12c + 0x80);
            pUVar68 = pUVar58;
            if (pPVar59 == (PlayerSkill *)0x0) {
              pUStack_f0 = (UserState *)0x7;
              pPVar59 = (PlayerSkill *)func_0x00e899f0();
              UVar87.g = (float)extraout_var_47._0_4_;
              UVar87.b = (float)extraout_var_47._4_4_;
              UVar87.a = (float)extraout_var_47._8_4_;
              UVar87.r = extraout_s0_06;
              pUVar68 = extraout_r1_08;
              method_08 = extraout_r2_03;
            }
            pUStack_f0 = (UserState *)0x8;
            bVar80 = PlayerSkill::IsPercetage(pPVar59,(int)pUVar68->minWidth,(void *)0x0);
            if (bVar80) {
              fStack_184 = *method_08;
              pUStack_f0 = (UserState *)0x9;
              pvVar72 = (void *)func_0x00e91990(*(undefined4 *)puVar69,&fStack_184);
              UVar87.g = (float)extraout_var_38._0_4_;
              UVar87.b = (float)extraout_var_38._4_4_;
              UVar87.a = (float)extraout_var_38._8_4_;
              UVar87.r = extraout_s0_04;
              if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                pUStack_f0 = (UserState *)0xa;
                UVar87.r = (float)func_0x00e97f1c();
                UVar87.g = (float)extraout_var_39._0_4_;
                UVar87.b = (float)extraout_var_39._4_4_;
                UVar87.a = (float)extraout_var_39._8_4_;
              }
              pUStack_f0 = (UserState *)0xb;
              pSVar63 = System.String::Format
                                  ((void *)0x0,*(System_String **)puVar38,pvVar72,(void *)0x0);
              pUStack_f0 = (UserState *)0xc;
              pSStack_22c = System.String::Concat((void *)0x0,pSStack_22c,pSVar63,(void *)0x0);
            }
            else {
              pUStack_f0 = (UserState *)0xd;
              pSVar63 = System.Single::ToString(UVar87.r,method_08);
              if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                pUStack_f0 = (UserState *)0xe;
                UVar87.r = (float)func_0x00e97f1c();
                UVar87.g = (float)extraout_var_40._0_4_;
                UVar87.b = (float)extraout_var_40._4_4_;
                UVar87.a = (float)extraout_var_40._8_4_;
              }
              pUStack_f0 = (UserState *)0xf;
              pSStack_22c = System.String::Concat((void *)0x0,pSStack_22c,pSVar63,(void *)0x0);
            }
            if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
              pUStack_f0 = (UserState *)0x10;
              UVar87.r = (float)func_0x00e97f1c();
              UVar87.g = (float)extraout_var_41._0_4_;
              UVar87.b = (float)extraout_var_41._4_4_;
              UVar87.a = (float)extraout_var_41._8_4_;
            }
            pUStack_f0 = (UserState *)0x11;
            pSVar63 = System.String::Concat
                                ((void *)0x0,pSStack_22c,*(System_String **)puVar32,(void *)0x0);
            iVar77 = *(int *)puVar35;
            if (((*(byte *)(iVar77 + 0xad) & 1) != 0) && (*(int *)(iVar77 + 0x60) == 0)) {
              pUStack_f0 = (UserState *)0x12;
              UVar87.r = (float)func_0x00e97f1c();
              UVar87.g = (float)extraout_var_42._0_4_;
              UVar87.b = (float)extraout_var_42._4_4_;
              UVar87.a = (float)extraout_var_42._8_4_;
              iVar77 = *(int *)puVar35;
            }
            iVar77 = *(int *)(*(int *)(iVar77 + 0x50) + 0x290);
            pUVar68 = pUVar58;
            if (iVar77 == 0) {
              pUStack_f0 = (UserState *)0x13;
              iVar77 = func_0x00e899f0();
              UVar87.g = (float)extraout_var_48._0_4_;
              UVar87.b = (float)extraout_var_48._4_4_;
              UVar87.a = (float)extraout_var_48._8_4_;
              UVar87.r = extraout_s0_07;
              pUVar68 = extraout_r2_04;
            }
            fVar70 = pUVar68->minWidth;
            if ((uint)*(float *)(iVar77 + 0xc) <= (uint)fVar70) {
              pUStack_f0 = (UserState *)0x14;
              func_0x00e89b48();
              pUStack_f0 = (UserState *)0x15;
              UVar87.r = (float)func_0x00e89944();
              UVar87.g = (float)extraout_var_43._0_4_;
              UVar87.b = (float)extraout_var_43._4_4_;
              UVar87.a = (float)extraout_var_43._8_4_;
            }
            pUStack_f0 = (UserState *)0x16;
            pSVar63 = System.String::Concat
                                ((void *)0x0,pSVar63,
                                 *(System_String **)(iVar77 + (int)fVar70 * 4 + 0x10),(void *)0x0);
            pUStack_f0 = (UserState *)0x17;
            pSVar63 = System.String::Concat
                                ((void *)0x0,pSVar63,*(System_String **)puVar74,(void *)0x0);
            iVar77 = *(int *)((int)pvStack_12c + 0x50);
            pUVar68 = pUVar58;
            if (iVar77 == 0) {
              pUStack_f0 = (UserState *)0x18;
              iVar77 = func_0x00e899f0();
              UVar87.g = (float)extraout_var_49._0_4_;
              UVar87.b = (float)extraout_var_49._4_4_;
              UVar87.a = (float)extraout_var_49._8_4_;
              UVar87.r = extraout_s0_08;
              pUVar68 = extraout_r2_05;
            }
            if (*(uint *)(iVar77 + 0xc) <= pSStack_20c) {
              pUStack_f0 = (UserState *)0x19;
              func_0x00e89b48();
              pUStack_f0 = (UserState *)0x1a;
              UVar87.r = (float)func_0x00e89944();
              UVar87.g = (float)extraout_var_44._0_4_;
              UVar87.b = (float)extraout_var_44._4_4_;
              UVar87.a = (float)extraout_var_44._8_4_;
              pUVar68 = pUVar58;
            }
            iVar78 = *(int *)(*(int *)(*(int *)puVar35 + 0x50) + 0x298);
            if (iVar78 == 0) {
              pUStack_f0 = (UserState *)0x1b;
              iVar78 = func_0x00e899f0();
              UVar87.g = (float)extraout_var_50._0_4_;
              UVar87.b = (float)extraout_var_50._4_4_;
              UVar87.a = (float)extraout_var_50._8_4_;
              UVar87.r = extraout_s0_09;
              pUVar68 = extraout_r2_06;
            }
            fVar70 = pUVar68->minWidth;
            if ((uint)*(float *)(iVar78 + 0xc) <= (uint)fVar70) {
              pUStack_f0 = (UserState *)0x1c;
              func_0x00e89b48();
              pUStack_f0 = (UserState *)0x1d;
              UVar87.r = (float)func_0x00e89944();
              UVar87.g = (float)extraout_var_45._0_4_;
              UVar87.b = (float)extraout_var_45._4_4_;
              UVar87.a = (float)extraout_var_45._8_4_;
            }
            pFVar48 = *(FrUIText **)(iVar77 + (int)pSStack_20c * 4 + 0x10);
            if (pFVar48 == (FrUIText *)0x0) {
              pUStack_f0 = (UserState *)0x1e;
              pFVar48 = (FrUIText *)func_0x00e899f0();
              UVar87.g = (float)extraout_var_51._0_4_;
              UVar87.b = (float)extraout_var_51._4_4_;
              UVar87.a = (float)extraout_var_51._8_4_;
              UVar87.r = extraout_s0_10;
            }
            pUStack_f0 = (UserState *)0x1f;
            FrUIText::Set(pFVar48,*(System_String **)puVar36,pSVar63,UVar87,
                          *(void **)(iVar78 + (int)fVar70 * 0x10 + 0x10));
            pSStack_20c = (System_String *)((int)pSStack_20c + 1);
          }
        }
        pUVar76 = (UserState *)0x0;
        pUVar71 = (UserState *)0x319;
        goto LAB_001dbf60;
      }
      goto LAB_001dc9da;
    }
    do {
      do {
        do {
          pUStack_f0 = (UserState *)0xffffffff;
          func_0x00e899f0();
          pUVar76 = unaff_r10;
          unaff_r11 = pUVar55;
LAB_001dbeb2:
          pUStack_f0 = pUVar71;
          func_0x00e97d5c(&pvStack_134,6,pUVar44);
          pUStack_f0 = pUVar71;
          iVar77 = (*(code *)*puStack_130)(pvStack_134);
          pUVar49 = pUVar44;
          pUStack_1fc = unaff_r11;
          if (iVar77 == 0x14) {
            pUVar50 = *(UIImage **)((int)pvStack_12c + 0x5c);
            pUVar79 = pUVar76;
            pUVar55 = unaff_r11;
            if (pUVar50 == (UIImage *)0x0) goto LAB_001dc9ca;
            iVar77 = 0xe;
          }
          else {
            pUVar71 = (UserState *)0xffffffff;
            pUStack_f0 = (UserState *)0xffffffff;
            func_0x00e97d5c(&pvStack_134,6,pUVar44);
            pUStack_f0 = (UserState *)0xffffffff;
            iVar77 = (*(code *)*puStack_130)(pvStack_134);
            pUVar50 = *(UIImage **)((int)pvStack_12c + 0x5c);
            if (pUVar50 == (UIImage *)0x0) goto LAB_001dc9d4;
            if (iVar77 == 0x13) {
              iVar77 = 0xc;
            }
            else {
              iVar77 = 6;
            }
          }
LAB_001db156:
          pUStack_f0 = (UserState *)0xffffffff;
          UIImage::SetTexture(pUVar50,pUStack_128,1,iVar77,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            pUStack_f0 = (UserState *)0xffffffff;
            func_0x00e97f1c();
          }
          pUVar71 = (UserState *)0xffffffff;
          pUStack_f0 = (UserState *)0xffffffff;
          pGVar43 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pUVar44 = pUVar49;
          unaff_r11 = pUStack_1fc;
          if (pGVar43 == (GameApp *)0x0) goto LAB_001dc9d4;
          pUStack_f0 = (UserState *)0xffffffff;
          pUVar51 = GameApp::GetUserState(pGVar43,(void *)0x0);
          pUVar79 = pUVar76;
          pUVar55 = pUStack_1fc;
          if (pUVar51 == (UserState *)0x0) goto LAB_001dc9ca;
          pUVar71 = (UserState *)0xffffffff;
          pUStack_f0 = (UserState *)0xffffffff;
          pvVar72 = UserState::GetBattleWeapons(pUVar51,(void *)0x0);
          if (pvVar72 == (void *)0x0) goto LAB_001dc9d4;
          pUStack_f0 = (UserState *)0xffffffff;
          func_0x00e97d5c(&pvStack_134,0x1f);
          pUStack_f0 = (UserState *)0xffffffff;
          pWVar52 = (Weapon *)(*(code *)*puStack_130)(pvStack_134,0);
          unaff_r8 = (UserState *)0x0;
          if (pWVar52 == (Weapon *)0x0) goto LAB_001dc9ca;
          pUStack_f0 = (UserState *)0xffffffff;
          pUVar71 = (UserState *)Weapon::get_GunID(pWVar52,(void *)0x0);
          pUStack_f0 = (UserState *)0xffffffff;
          pUVar44 = (UserState *)Weapon::get_GunID((Weapon *)pUVar49,(void *)0x0);
          pUStack_f0 = (UserState *)0xffffffff;
          abStack_198[0] = Weapon::get_Level((Weapon *)pUVar49,(void *)0x0);
          pUStack_f0 = (UserState *)0xffffffff;
          pvVar72 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,abStack_198);
          clr.g = (float)extraout_var_09._0_4_;
          clr.b = (float)extraout_var_09._4_4_;
          clr.a = (float)extraout_var_09._8_4_;
          clr.r = extraout_s0;
          bVar80 = pUVar71 == pUVar44;
          if (((*(byte *)((int)pUStack_1fc->klass + 0xad) & 1) != 0) &&
             (*(int *)((int)pUStack_1fc->klass + 0x60) == 0)) {
            pUStack_f0 = (UserState *)0xffffffff;
            clr.r = (float)func_0x00e97f1c();
            clr.g = (float)extraout_var_10._0_4_;
            clr.b = (float)extraout_var_10._4_4_;
            clr.a = (float)extraout_var_10._8_4_;
          }
          pUStack_f0 = (UserState *)0xffffffff;
          pWVar53 = (WeaponUpgrade *)
                    System.String::Concat
                              ((void *)0x0,*(void **)PTR_DAT_0127f0a4,pvVar72,(void *)0x0);
          unaff_r10 = (UserState *)PTR_DAT_0127ccd8;
          pUVar71 = *(UserState **)((int)pvStack_12c + 0x4c);
          iVar77 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar77 + 0xad) & 1) != 0) && (*(int *)(iVar77 + 0x60) == 0)) {
            pUStack_f0 = (UserState *)0xffffffff;
            clr.r = (float)func_0x00e97f1c();
            clr.g = (float)extraout_var_11._0_4_;
            clr.b = (float)extraout_var_11._4_4_;
            clr.a = (float)extraout_var_11._8_4_;
            iVar77 = *(int *)unaff_r10;
          }
          unaff_r8 = pUVar49;
          pUVar79 = unaff_r10;
          if (pUVar71 == (UserState *)0x0) goto LAB_001dc9ca;
          pUVar44 = (UserState *)0xffffffff;
          iVar78 = 0;
          pUStack_f0 = (UserState *)0xffffffff;
          FrUIText::SetColor((FrUIText *)pUVar71,clr,*(void **)(*(int *)(iVar77 + 0x50) + 0x134));
          while( true ) {
            pUStack_f0 = (UserState *)0xffffffff;
            bVar39 = Weapon::get_Level((Weapon *)pUVar49,(void *)0x0);
            if ((int)(bVar39 - 1) <= iVar78) break;
            piVar46 = *(int **)((int)pvStack_12c + 0x58);
            pUVar47 = (UIControl *)0x0;
            if (piVar46 != (int *)0x0) {
              pUVar47 = *(UIControl **)((int)piVar46 + *(int *)(*piVar46 + 0x80) * iVar78 + 0x10);
            }
            if (piVar46 == (int *)0x0 || pUVar47 == (UIControl *)0x0) goto LAB_001dc9ca;
            pUStack_f0 = (UserState *)0xffffffff;
            UIControl::set_Visible(pUVar47,false,(void *)0x0);
            piVar46 = *(int **)((int)pvStack_12c + 0x58);
            pUVar47 = (UIControl *)0x0;
            if (piVar46 != (int *)0x0) {
              pUVar47 = *(UIControl **)
                         ((int)piVar46 +
                         (*(int *)(piVar46[2] + 8) + iVar78) * *(int *)(*piVar46 + 0x80) + 0x10);
            }
            if (piVar46 == (int *)0x0 || pUVar47 == (UIControl *)0x0) goto LAB_001dc9ca;
            pUStack_f0 = (UserState *)0xffffffff;
            UIControl::set_Visible(pUVar47,true,(void *)0x0);
            iVar78 = iVar78 + 1;
          }
          pUStack_f0 = (UserState *)0xffffffff;
          bVar39 = Weapon::get_Level((Weapon *)pUVar49,(void *)0x0);
          if (bVar39 < 8) {
            pUVar44 = (UserState *)(bVar39 - 1);
            do {
              piVar46 = *(int **)((int)pvStack_12c + 0x58);
              pUVar47 = (UIControl *)0x0;
              if (piVar46 != (int *)0x0) {
                pUVar47 = *(UIControl **)
                           ((int)piVar46 + *(int *)(*piVar46 + 0x80) * (int)pUVar44 + 0x10);
              }
              pUVar71 = (UserState *)0xffffffff;
              if (piVar46 == (int *)0x0 || pUVar47 == (UIControl *)0x0) goto LAB_001dc9ca;
              pUStack_f0 = (UserState *)0xffffffff;
              UIControl::set_Visible(pUVar47,true,(void *)0x0);
              piVar46 = *(int **)((int)pvStack_12c + 0x58);
              pUVar47 = (UIControl *)0x0;
              if (piVar46 != (int *)0x0) {
                pUVar47 = *(UIControl **)
                           ((int)piVar46 +
                           ((int)&pUVar44->klass + *(int *)(piVar46[2] + 8)) *
                           *(int *)(*piVar46 + 0x80) + 0x10);
              }
              if (piVar46 == (int *)0x0 || pUVar47 == (UIControl *)0x0) goto LAB_001dc9ca;
              pUStack_f0 = (UserState *)0xffffffff;
              UIControl::set_Visible(pUVar47,false,(void *)0x0);
              pUVar44 = (UserState *)((int)&pUVar44->klass + 1);
            } while ((int)pUVar44 < 7);
          }
          if (((*(byte *)((int)pUStack_1fc->klass + 0xad) & 1) != 0) &&
             (*(int *)((int)pUStack_1fc->klass + 0x60) == 0)) {
            pUStack_f0 = (UserState *)0xffffffff;
            func_0x00e97f1c();
          }
          pUStack_f0 = (UserState *)0xffffffff;
          func_0x00e97d5c(&pvStack_134,0xe,pUVar49);
          pUStack_f0 = (UserState *)0xffffffff;
          uVar41 = (*(code *)*puStack_130)(pvStack_134);
          color._8_8_ = extraout_var_12._4_8_;
          color._0_8_ = FPToFixed(CONCAT44(uVar41,uVar41),0,0,3,0x20);
          pvStack_148 = (void *)color._0_8_;
          pUStack_f0 = (UserState *)0xffffffff;
          pUVar71 = (UserState *)System.Int32::ToString((int)&pvStack_148,(void *)0x0);
          pUStack_f0 = (UserState *)0xffffffff;
          bVar39 = Weapon::get_Level((Weapon *)pUVar49,(void *)0x0);
          puVar69 = PTR_DAT_0127cb44;
          iVar77 = *(int *)PTR_DAT_0127cb44;
          if (((*(byte *)(iVar77 + 0xad) & 1) != 0) && (*(int *)(iVar77 + 0x60) == 0)) {
            pUStack_f0 = (UserState *)0xffffffff;
            color.r = (float)func_0x00e97f1c();
            color.g = (float)extraout_var_13._0_4_;
            color.b = (float)extraout_var_13._4_4_;
            color.a = (float)extraout_var_13._8_4_;
            iVar77 = *(int *)puVar69;
          }
          if ((int)(uint)bVar39 < *(int *)(*(int *)(iVar77 + 0x50) + 0x84)) {
            pUStack_f0 = (UserState *)0xffffffff;
            iStack_19c = Weapon::GetDamageUpgradePrice((Weapon *)pUVar49,(void *)0x0);
            puVar69 = PTR_DAT_0127c318;
            pUStack_f0 = (UserState *)0xffffffff;
            pvVar72 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_19c);
            if (((*(byte *)((int)pUStack_1fc->klass + 0xad) & 1) != 0) &&
               (*(int *)((int)pUStack_1fc->klass + 0x60) == 0)) {
              pUStack_f0 = (UserState *)0xffffffff;
              func_0x00e97f1c();
            }
            pUStack_f0 = (UserState *)0xffffffff;
            pSVar63 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar72,(void *)0x0
                                );
            pUStack_f0 = (UserState *)0xffffffff;
            pWStack_218 = (WeaponUpgrade *)
                          System.String::Concat
                                    ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar63,
                                     (void *)0x0);
            pUVar44 = *(UserState **)PTR_DAT_0127c370;
            pUStack_f0 = (UserState *)0xffffffff;
            func_0x00e87108(pUVar44);
            pUStack_f0 = (UserState *)0xffffffff;
            piVar46 = (int *)func_0x00e860a0(pUVar44,4);
            pUVar79 = (UserState *)0xffffffff;
            pUVar55 = unaff_r10;
            if (piVar46 == (int *)0x0) goto LAB_001dc9ca;
            if (piVar46[3] == 0) {
              pUStack_f0 = (UserState *)0xffffffff;
              func_0x00e89b48();
              pUStack_f0 = (UserState *)0xffffffff;
              func_0x00e89944();
            }
            unaff_r11 = unaff_r10;
            if (pUVar71 != (UserState *)0x0) {
              pUStack_f0 = (UserState *)0xffffffff;
              iVar77 = func_0x00e87760(*(undefined4 *)(*piVar46 + 0x18),pUVar71->klass);
              if (iVar77 != 0) goto LAB_001db51c;
LAB_001dbf2c:
              pUStack_f0 = (UserState *)0xffffffff;
              func_0x00e89c8c();
              pUStack_f0 = (UserState *)0xffffffff;
              func_0x001c50f0();
              goto LAB_001dbf38;
            }
LAB_001db51c:
            piVar46[4] = (int)pUVar71;
            if ((uint)piVar46[3] < 2) {
              pUStack_f0 = (UserState *)0xffffffff;
              func_0x00e89b48();
              pUStack_f0 = (UserState *)0xffffffff;
              func_0x00e89944();
            }
            puVar74 = PTR_DAT_0127f0b0;
            if (*(undefined4 **)PTR_DAT_0127f0b0 == (undefined4 *)0x0) {
              iVar77 = 0;
            }
            else {
              pUStack_f0 = (UserState *)0xffffffff;
              iVar77 = func_0x00e87760(*(undefined4 *)(*piVar46 + 0x18),
                                       **(undefined4 **)PTR_DAT_0127f0b0);
              if (iVar77 != 1) goto LAB_001dbf2c;
              iVar77 = *(int *)puVar74;
            }
            piVar46[5] = iVar77;
            pUStack_f0 = (UserState *)0xffffffff;
            bVar39 = Weapon::get_Level((Weapon *)pUVar49,(void *)0x0);
            pUStack_f0 = (UserState *)0xffffffff;
            func_0x00e97d5c(&pvStack_134,0xf,pUVar49);
            pUStack_f0 = (UserState *)0xffffffff;
            uVar41 = (*(code *)*puStack_130)(pvStack_134,bVar39 + 1);
            auVar81._4_12_ = extraout_var_14;
            auVar81._0_4_ = pvStack_148;
            uVar97 = FixedToFP(auVar81._0_8_,0,0,0,0x20);
            uVar97 = FloatVectorSub(CONCAT44(uVar41,uVar41),uVar97,2,0x20);
            uVar97 = FPToFixed(uVar97,0,0,3,0x20);
            uStack_1a0 = (undefined4)uVar97;
            pUStack_f0 = (UserState *)0xffffffff;
            puVar54 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar69,&uStack_1a0);
            color.g = (float)extraout_var_15._0_4_;
            color.b = (float)extraout_var_15._4_4_;
            color.a = (float)extraout_var_15._8_4_;
            color.r = extraout_s0_00;
            if ((uint)piVar46[3] < 3) {
              pUStack_f0 = (UserState *)0xffffffff;
              func_0x00e89b48();
              pUStack_f0 = (UserState *)0xffffffff;
              color.r = (float)func_0x00e89944();
              color.g = (float)extraout_var_16._0_4_;
              color.b = (float)extraout_var_16._4_4_;
              color.a = (float)extraout_var_16._8_4_;
            }
            if (puVar54 != (undefined4 *)0x0) {
              pUStack_f0 = (UserState *)0xffffffff;
              iVar77 = func_0x00e87760(*(undefined4 *)(*piVar46 + 0x18),*puVar54);
              color.g = (float)extraout_var_17._0_4_;
              color.b = (float)extraout_var_17._4_4_;
              color.a = (float)extraout_var_17._8_4_;
              color.r = extraout_s0_01;
              unaff_r11 = pUStack_1fc;
              if (iVar77 == 0) goto LAB_001dbf2c;
            }
            piVar46[6] = (int)puVar54;
            if ((uint)piVar46[3] < 4) {
              pUStack_f0 = (UserState *)0xffffffff;
              func_0x00e89b48();
              pUStack_f0 = (UserState *)0xffffffff;
              color.r = (float)func_0x00e89944();
              color.g = (float)extraout_var_18._0_4_;
              color.b = (float)extraout_var_18._4_4_;
              color.a = (float)extraout_var_18._8_4_;
            }
            puVar69 = PTR_DAT_0127d91c;
            if (*(undefined4 **)PTR_DAT_0127d91c == (undefined4 *)0x0) {
              iVar77 = 0;
            }
            else {
              pUStack_f0 = (UserState *)0xffffffff;
              iVar77 = func_0x00e87760(*(undefined4 *)(*piVar46 + 0x18),
                                       **(undefined4 **)PTR_DAT_0127d91c);
              color.g = (float)extraout_var_19._0_4_;
              color.b = (float)extraout_var_19._4_4_;
              color.a = (float)extraout_var_19._8_4_;
              color.r = extraout_s0_02;
              unaff_r11 = pUStack_1fc;
              if (iVar77 != 1) goto LAB_001dbf2c;
              iVar77 = *(int *)puVar69;
            }
            piVar46[7] = iVar77;
            pUStack_f0 = (UserState *)0xffffffff;
            pUVar71 = (UserState *)System.String::Concat((void *)0x0,piVar46,(void *)0x0);
          }
          else {
            pWStack_218 = pWStack_120;
          }
          if (((*(byte *)((int)pUStack_1fc->klass + 0xad) & 1) != 0) &&
             (*(int *)((int)pUStack_1fc->klass + 0x60) == 0)) {
            pUStack_f0 = (UserState *)0xffffffff;
            color.r = (float)func_0x00e97f1c();
            color.g = (float)extraout_var_20._0_4_;
            color.b = (float)extraout_var_20._4_4_;
            color.a = (float)extraout_var_20._8_4_;
          }
          pUStack_f0 = (UserState *)0xffffffff;
          pUVar55 = (UserState *)
                    System.String::Concat
                              ((void *)0x0,*(System_String **)PTR_DAT_0127f0b4,
                               (System_String *)pUVar71,(void *)0x0);
          pUVar44 = *(UserState **)((int)pvStack_12c + 0x50);
        } while (pUVar44 == (UserState *)0x0);
        if (pUVar44->serverVersion == (void *)0x0) {
          pUStack_f0 = (UserState *)0xffffffff;
          func_0x00e89b48();
          pUStack_f0 = (UserState *)0xffffffff;
          color.r = (float)func_0x00e89944();
          color.g = (float)extraout_var_21._0_4_;
          color.b = (float)extraout_var_21._4_4_;
          color.a = (float)extraout_var_21._8_4_;
        }
        iVar77 = *(int *)unaff_r10;
        if (((*(byte *)(iVar77 + 0xad) & 1) != 0) && (*(int *)(iVar77 + 0x60) == 0)) {
          pUStack_f0 = (UserState *)0xffffffff;
          color.r = (float)func_0x00e97f1c();
          color.g = (float)extraout_var_22._0_4_;
          color.b = (float)extraout_var_22._4_4_;
          color.a = (float)extraout_var_22._8_4_;
          iVar77 = *(int *)unaff_r10;
        }
        iVar77 = *(int *)(*(int *)(iVar77 + 0x50) + 0x298);
        pUVar79 = unaff_r10;
        if (iVar77 == 0) goto LAB_001dc9ca;
        if (*(uint *)(iVar77 + 0xc) < 2) {
          pUVar71 = (UserState *)0xffffffff;
          pUStack_f0 = (UserState *)0xffffffff;
          func_0x00e89b48();
          pUStack_f0 = (UserState *)0xffffffff;
          color.r = (float)func_0x00e89944();
          color.g = (float)extraout_var_23._0_4_;
          color.b = (float)extraout_var_23._4_4_;
          color.a = (float)extraout_var_23._8_4_;
        }
        pUVar76 = (UserState *)PTR_DAT_0127f07c;
        if (pUVar44->advertVersion == (FrUIText *)0x0) goto LAB_001dc9ca;
        pUVar71 = *(UserState **)(iVar77 + 0x2c);
        pUStack_f0 = (UserState *)0xffffffff;
        FrUIText::Set(pUVar44->advertVersion,*(System_String **)PTR_DAT_0127f07c,
                      (System_String *)pUVar55,color,*(void **)(iVar77 + 0x20));
        pUStack_f0 = (UserState *)0xffffffff;
        Weapon::get_AttackFrequency((Weapon *)pUVar49,(void *)0x0);
        pUStack_f0 = (UserState *)0xffffffff;
        pvVar72 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,auStack_1a4);
        color_00.g = (float)extraout_var_24._0_4_;
        color_00.b = (float)extraout_var_24._4_4_;
        color_00.a = (float)extraout_var_24._8_4_;
        color_00.r = extraout_s0_03;
        pUStack_f0 = (UserState *)0xffffffff;
        pSVar63 = System.String::Format
                            ((void *)0x0,*(System_String **)PTR_DAT_0127ea8c,pvVar72,(void *)0x0);
        pUStack_f0 = (UserState *)0xffffffff;
        pUVar55 = (UserState *)
                  System.String::Concat
                            ((void *)0x0,*(System_String **)PTR_DAT_0127f0b8,pSVar63,(void *)0x0);
        pUVar44 = *(UserState **)((int)pvStack_12c + 0x50);
      } while (pUVar44 == (UserState *)0x0);
      if (pUVar44->serverVersion < (void *)0x2) {
        pUStack_f0 = (UserState *)0xffffffff;
        func_0x00e89b48();
        pUStack_f0 = (UserState *)0xffffffff;
        color_00.r = (float)func_0x00e89944();
        color_00.g = (float)extraout_var_25._0_4_;
        color_00.b = (float)extraout_var_25._4_4_;
        color_00.a = (float)extraout_var_25._8_4_;
      }
      iVar77 = *(int *)(*(int *)(*(int *)unaff_r10 + 0x50) + 0x298);
      if (iVar77 == 0) goto LAB_001dc9ca;
      if (*(uint *)(iVar77 + 0xc) < 2) {
        pUVar71 = (UserState *)0xffffffff;
        pUStack_f0 = (UserState *)0xffffffff;
        func_0x00e89b48();
        pUStack_f0 = (UserState *)0xffffffff;
        color_00.r = (float)func_0x00e89944();
        color_00.g = (float)extraout_var_26._0_4_;
        color_00.b = (float)extraout_var_26._4_4_;
        color_00.a = (float)extraout_var_26._8_4_;
      }
      if (pUVar44->displayVersion == (FrUIText *)0x0) goto LAB_001dc9ca;
      pUStack_f0 = (UserState *)0xffffffff;
      FrUIText::Set(pUVar44->displayVersion,pUVar76->klass,(System_String *)pUVar55,color_00,
                    *(void **)(iVar77 + 0x20));
      pUStack_f0 = (UserState *)0xffffffff;
      iStack_16c = Weapon::get_EnegyConsume((Weapon *)pUVar49,(void *)0x0);
      pUStack_f0 = (UserState *)0xffffffff;
      pSVar63 = System.Int32::ToString((int)&iStack_16c,(void *)0x0);
      pUStack_f0 = (UserState *)0xffffffff;
      unaff_r11 = (UserState *)
                  System.String::Concat
                            ((void *)0x0,*(System_String **)PTR_DAT_0127f0bc,pSVar63,(void *)0x0);
      pUVar44 = *(UserState **)((int)pvStack_12c + 0x50);
      pUVar71 = unaff_r11;
    } while (pUVar44 == (UserState *)0x0);
    if (pUVar44->serverVersion < (void *)0x3) {
      pUStack_f0 = (UserState *)0xffffffff;
      func_0x00e89b48();
      pUStack_f0 = (UserState *)0xffffffff;
      color_00.r = (float)func_0x00e89944();
      color_00.g = (float)extraout_var_27._0_4_;
      color_00.b = (float)extraout_var_27._4_4_;
      color_00.a = (float)extraout_var_27._8_4_;
    }
    iVar77 = *(int *)(*(int *)(*(int *)unaff_r10 + 0x50) + 0x298);
    if (iVar77 == 0) goto LAB_001dc9ca;
    if (*(uint *)(iVar77 + 0xc) < 2) {
      pUVar71 = (UserState *)0xffffffff;
      pUStack_f0 = (UserState *)0xffffffff;
      func_0x00e89b48();
      pUStack_f0 = (UserState *)0xffffffff;
      color_00.r = (float)func_0x00e89944();
      color_00.g = (float)extraout_var_28._0_4_;
      color_00.b = (float)extraout_var_28._4_4_;
      color_00.a = (float)extraout_var_28._8_4_;
    }
    ppUVar1 = &pUVar44->key;
    pUVar55 = unaff_r11;
    if ((FrUIText *)*ppUVar1 == (FrUIText *)0x0) goto LAB_001dc9ca;
    pUStack_f0 = (UserState *)0xffffffff;
    pUVar44 = (UserState *)0x0;
    pUVar71 = (UserState *)0xffffffff;
    FrUIText::Set((FrUIText *)*ppUVar1,pUVar76->klass,(System_String *)unaff_r11,color_00,
                  *(void **)(iVar77 + 0x20));
    pUStack_f0 = (UserState *)0xffffffff;
    Weapon::GetSpeedDrag((Weapon *)pUVar49,(void *)0x0);
    color_01._8_8_ = extraout_var_29._4_8_;
    color_01.g = extraout_r0;
    color_01.r = extraout_r0;
    if (extraout_r0 != 0.0) {
      pUStack_f0 = (UserState *)0xffffffff;
      color_01.r = Weapon::GetSpeedDrag((Weapon *)pUVar49,(void *)0x0);
      color_01.g = (float)extraout_var_30._0_4_;
      color_01.b = (float)extraout_var_30._4_4_;
      color_01.a = (float)extraout_var_30._8_4_;
      pUStack_f0 = (UserState *)0xffffffff;
      uStack_170 = extraout_r0_00;
      pSVar63 = System.Single::ToString(color_01.r,&uStack_170);
      if (((*(byte *)((int)pUStack_1fc->klass + 0xad) & 1) != 0) &&
         (*(int *)((int)pUStack_1fc->klass + 0x60) == 0)) {
        pUStack_f0 = (UserState *)0xffffffff;
        color_01.r = (float)func_0x00e97f1c();
        color_01.g = (float)extraout_var_31._0_4_;
        color_01.b = (float)extraout_var_31._4_4_;
        color_01.a = (float)extraout_var_31._8_4_;
      }
      pUVar44 = (UserState *)0xffffffff;
      pUStack_f0 = (UserState *)0xffffffff;
      unaff_r8 = (UserState *)
                 System.String::Concat
                           ((void *)0x0,*(System_String **)PTR_DAT_0127f0c0,pSVar63,(void *)0x0);
      iVar77 = *(int *)((int)pvStack_12c + 0x50);
      if (iVar77 == 0) goto LAB_001dc9da;
      if (*(uint *)(iVar77 + 0xc) < 4) {
        pUStack_f0 = (UserState *)0xffffffff;
        func_0x00e89b48();
        pUStack_f0 = (UserState *)0xffffffff;
        color_01.r = (float)func_0x00e89944();
        color_01.g = (float)extraout_var_32._0_4_;
        color_01.b = (float)extraout_var_32._4_4_;
        color_01.a = (float)extraout_var_32._8_4_;
      }
      iVar78 = *(int *)unaff_r10;
      if (((*(byte *)(iVar78 + 0xad) & 1) != 0) && (*(int *)(iVar78 + 0x60) == 0)) {
        pUStack_f0 = (UserState *)0xffffffff;
        color_01.r = (float)func_0x00e97f1c();
        color_01.g = (float)extraout_var_33._0_4_;
        color_01.b = (float)extraout_var_33._4_4_;
        color_01.a = (float)extraout_var_33._8_4_;
        iVar78 = *(int *)unaff_r10;
      }
      pUVar44 = *(UserState **)(*(int *)(iVar78 + 0x50) + 0x298);
      pUVar71 = unaff_r10;
      pUVar79 = pUVar76;
      if (pUVar44 != (UserState *)0x0) {
        if (pUVar44->serverVersion < (void *)0x2) {
          unaff_r10 = (UserState *)0xffffffff;
          pUStack_f0 = (UserState *)0xffffffff;
          func_0x00e89b48();
          pUStack_f0 = (UserState *)0xffffffff;
          color_01.r = (float)func_0x00e89944();
          color_01.g = (float)extraout_var_34._0_4_;
          color_01.b = (float)extraout_var_34._4_4_;
          color_01.a = (float)extraout_var_34._8_4_;
        }
        pUVar71 = unaff_r10;
        if (*(FrUIText **)(iVar77 + 0x1c) != (FrUIText *)0x0) {
          ppTVar2 = (ThirdPersonStandardCameraScript **)&pUVar44->bInit;
          pUVar71 = (UserState *)0xffffffff;
          pUVar55 = (UserState *)0x0;
          pUVar44 = pUVar44->itemList;
          pUStack_f0 = (UserState *)0xffffffff;
          FrUIText::Set(*(FrUIText **)(iVar77 + 0x1c),pUVar76->klass,(System_String *)unaff_r8,
                        color_01,*ppTVar2);
          pUVar76 = (UserState *)0x0;
          pWStack_108 = pWVar53;
          cStack_100 = bVar80;
          goto LAB_001dc026;
        }
      }
      goto LAB_001dc9ca;
    }
    pUVar76 = (UserState *)0x0;
    pUVar55 = (UserState *)0x0;
    pWStack_108 = pWVar53;
    cStack_100 = bVar80;
LAB_001dc026:
    bVar39 = *(byte *)((int)pvStack_12c + 0x79);
    unaff_r11 = pUStack_1fc;
    pUVar79 = pUVar76;
    pUStack_110 = pUVar55;
    pWStack_10c = pWStack_218;
    pSStack_104 = pSStack_20c;
    if (bVar39 == 5) {
      puVar54 = (undefined4 *)((int)pvStack_12c + 0xa8);
LAB_001dc060:
      pUVar55 = (UserState *)*puVar54;
      pUVar71 = pUVar55;
      if ((pUVar55 == (UserState *)0x0) || ((int)pUVar55->serverVersion <= (int)pUStack_11c))
      goto LAB_001dc202;
      if (pUVar55->serverVersion <= pUStack_11c) {
        pUVar44 = (UserState *)0xffffffff;
        pUStack_f0 = (UserState *)0xffffffff;
        func_0x00e89b48();
        pUStack_f0 = (UserState *)0xffffffff;
        color_01.r = (float)func_0x00e89944();
        color_01.g = (float)extraout_var_53._0_4_;
        color_01.b = (float)extraout_var_53._4_4_;
        color_01.a = (float)extraout_var_53._8_4_;
      }
      if (((*(byte *)((int)pUStack_1fc->klass + 0xad) & 1) != 0) &&
         (*(int *)((int)pUStack_1fc->klass + 0x60) == 0)) {
        pUStack_f0 = (UserState *)0xffffffff;
        color_01.r = (float)func_0x00e97f1c();
        color_01.g = (float)extraout_var_54._0_4_;
        color_01.b = (float)extraout_var_54._4_4_;
        color_01.a = (float)extraout_var_54._8_4_;
      }
      pUVar71 = (UserState *)0xffffffff;
      pUStack_f0 = (UserState *)0xffffffff;
      pSVar63 = System.String::Concat
                          ((void *)0x0,(System_String *)pWStack_120,
                           (System_String *)
                           (&((UnityEngine_Rect *)&pUVar55->advertVersion)->m_XMin)
                           [(int)pUStack_11c],(void *)0x0);
      if (pSVar63 != (System_String *)0x0) {
        pUStack_f0 = (UserState *)0xffffffff;
        pSVar63 = System.String::Replace
                            (pSVar63,*(System_String **)PTR_DAT_0127f0c4,
                             (System_String *)**(undefined4 **)((int)pUStack_1fc->klass + 0x50),
                             (void *)0x0);
        pUVar55 = pUStack_1fc;
        if (pSVar63 == (System_String *)0x0) goto LAB_001dc9ca;
        pUStack_f0 = (UserState *)0xffffffff;
        pUVar49 = (UserState *)
                  System.String::Replace
                            (pSVar63,*(System_String **)PTR_DAT_0127f0c8,
                             *(System_String **)PTR_DAT_0127c910,(void *)0x0);
        uVar66 = (uint)*(byte *)((int)pvStack_12c + 0x79);
        if (uVar66 < 5) {
          pUVar51 = *(UserState **)((int)pvStack_12c + 0xc);
          pUVar55 = pUStack_1fc;
          if (pUVar51 != (UserState *)0x0) {
            if (uVar66 < 4) {
              pUVar71 = (UserState *)0xffffffff;
              pUStack_f0 = (UserState *)0xffffffff;
              pvVar72 = UserState::GetArmorRewards(pUVar51,(void *)0x0);
              pUVar44 = (UserState *)&pvStack_158;
              if (pvVar72 == (void *)0x0) goto LAB_001dc9d4;
              pUStack_f0 = (UserState *)0xffffffff;
              func_0x00e97d5c(&pvStack_134,0x1f);
              pUStack_f0 = (UserState *)0xffffffff;
              __this_02 = (ArmorRewards *)(*(code *)*puStack_130)(pvStack_134,pUStack_11c);
              color_01.g = (float)extraout_var_63._0_4_;
              color_01.b = (float)extraout_var_63._4_4_;
              color_01.a = (float)extraout_var_63._8_4_;
              color_01.r = extraout_s0_11;
              pUVar55 = pUStack_1fc;
              if (__this_02 != (ArmorRewards *)0x0) {
                pUStack_f0 = (UserState *)0xffffffff;
                pvVar72 = ArmorRewards::GetSkills(__this_02,(void *)0x0);
LAB_001dc60c:
                pUVar44 = (UserState *)&pvStack_158;
                pUVar71 = (UserState *)0xffffffff;
                pUVar55 = pUStack_1fc;
                if (pvVar72 != (void *)0x0) {
                  pUStack_f0 = (UserState *)0xffffffff;
                  System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_1b4,pvVar72);
                  puVar35 = PTR_DAT_0127f0cc;
                  puVar34 = PTR_DAT_0127f09c;
                  puVar33 = PTR_DAT_0127ccd8;
                  puVar32 = PTR_DAT_0127cae4;
                  puVar74 = PTR_DAT_0127cad0;
                  puVar69 = PTR_DAT_0127c378;
                  pvStack_158 = pvStack_1b4;
                  pvStack_154 = pvStack_1b0;
                  pvStack_150 = pvStack_1ac;
                  pvStack_14c = pvStack_1a8;
                  unaff_d8._0_4_ = (UnityEngine_Camera *)0x42c80000;
                  while( true ) {
                    pUStack_f0 = (UserState *)0x36;
                    pUStack_fc = pUVar49;
                    bVar80 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                       (&pvStack_158,*(void **)puVar74);
                    pUVar49 = pUStack_fc;
                    if (!bVar80) break;
                    pUStack_f0 = (UserState *)0x37;
                    pUVar58 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                              get_Current(&pvStack_158,*(void **)puVar32);
                    pvVar72 = pUStack_1fc->klass;
                    if (((*(byte *)((int)pvVar72 + 0xad) & 1) != 0) &&
                       (*(int *)((int)pvVar72 + 0x60) == 0)) {
                      pUStack_f0 = (UserState *)0x22;
                      color_01.r = (float)func_0x00e97f1c();
                      color_01.g = (float)extraout_var_64._0_4_;
                      color_01.b = (float)extraout_var_64._4_4_;
                      color_01.a = (float)extraout_var_64._8_4_;
                      pvVar72 = pUStack_1fc->klass;
                    }
                    pSStack_20c = (System_String *)**(undefined4 **)((int)pvVar72 + 0x50);
                    pvVar72 = pvStack_12c;
                    if (pUVar58 == (UnityEngine_GUILayoutEntry *)0x0) {
                      pUStack_f8 = pUStack_fc;
                      pUStack_f0 = (UserState *)0x23;
                      pvVar72 = (void *)func_0x00e899f0();
                      color_01.g = (float)extraout_var_71._0_4_;
                      color_01.b = (float)extraout_var_71._4_4_;
                      color_01.a = (float)extraout_var_71._8_4_;
                      color_01.r = extraout_s0_13;
                      pSStack_20c = extraout_r2_07;
                    }
                    pPVar59 = *(PlayerSkill **)((int)pvVar72 + 0x80);
                    if (pPVar59 == (PlayerSkill *)0x0) {
                      pUStack_f8 = pUStack_fc;
                      pUStack_f0 = (UserState *)0x24;
                      pPVar59 = (PlayerSkill *)func_0x00e899f0();
                      color_01.g = (float)extraout_var_72._0_4_;
                      color_01.b = (float)extraout_var_72._4_4_;
                      color_01.a = (float)extraout_var_72._8_4_;
                      color_01.r = extraout_s0_14;
                      pSStack_20c = extraout_r2_08;
                    }
                    pUStack_f0 = (UserState *)0x25;
                    bVar80 = PlayerSkill::HasSign(pPVar59,(int)pUVar58->minWidth,(void *)0x0);
                    if ((bVar80) && (color_01.r = pUVar58->maxWidth, 0.0 < color_01.r)) {
                      if (((*(byte *)((int)pUStack_1fc->klass + 0xad) & 1) != 0) &&
                         (*(int *)((int)pUStack_1fc->klass + 0x60) == 0)) {
                        pUStack_f0 = (UserState *)0x26;
                        color_01.r = (float)func_0x00e97f1c();
                        color_01.g = (float)extraout_var_65._0_4_;
                        color_01.b = (float)extraout_var_65._4_4_;
                        color_01.a = (float)extraout_var_65._8_4_;
                      }
                      pUStack_f0 = (UserState *)0x27;
                      pSStack_20c = System.String::Concat
                                              ((void *)0x0,pSStack_20c,*(System_String **)puVar34,
                                               (void *)0x0);
                    }
                    pPVar59 = *(PlayerSkill **)((int)pvStack_12c + 0x80);
                    if (pPVar59 == (PlayerSkill *)0x0) {
                      pUStack_f8 = pUStack_fc;
                      pUStack_f0 = (UserState *)0x28;
                      pPVar59 = (PlayerSkill *)func_0x00e899f0();
                      color_01.g = (float)extraout_var_73._0_4_;
                      color_01.b = (float)extraout_var_73._4_4_;
                      color_01.a = (float)extraout_var_73._8_4_;
                      color_01.r = extraout_s0_15;
                    }
                    pUStack_f0 = (UserState *)0x29;
                    bVar80 = PlayerSkill::IsPercetage(pPVar59,(int)pUVar58->minWidth,(void *)0x0);
                    if (bVar80) {
                      auVar84._4_12_ = color_01._4_12_;
                      auVar84._0_4_ = pUVar58->maxWidth;
                      uVar97 = FloatVectorMult(auVar84._0_8_,unaff_d8,2,0x20);
                      fStack_1b8 = (float)uVar97;
                      pUStack_f0 = (UserState *)0x2a;
                      pvVar72 = (void *)func_0x00e91990(*(undefined4 *)puVar69,&fStack_1b8);
                      color_01.g = (float)extraout_var_66._0_4_;
                      color_01.b = (float)extraout_var_66._4_4_;
                      color_01.a = (float)extraout_var_66._8_4_;
                      color_01.r = extraout_s0_12;
                      if (((*(byte *)((int)pUStack_1fc->klass + 0xad) & 1) != 0) &&
                         (*(int *)((int)pUStack_1fc->klass + 0x60) == 0)) {
                        pUStack_f0 = (UserState *)0x2b;
                        color_01.r = (float)func_0x00e97f1c();
                        color_01.g = (float)extraout_var_67._0_4_;
                        color_01.b = (float)extraout_var_67._4_4_;
                        color_01.a = (float)extraout_var_67._8_4_;
                      }
                      pUStack_f0 = (UserState *)0x2c;
                      pSStack_20c = System.String::Concat
                                              ((void *)0x0,pSStack_20c,pvVar72,*(void **)puVar35,
                                               (void *)0x0);
                    }
                    else {
                      pUStack_f0 = (UserState *)0x2d;
                      pSVar63 = System.Single::ToString(color_01.r,&pUVar58->maxWidth);
                      if (((*(byte *)((int)pUStack_1fc->klass + 0xad) & 1) != 0) &&
                         (*(int *)((int)pUStack_1fc->klass + 0x60) == 0)) {
                        pUStack_f0 = (UserState *)0x2e;
                        color_01.r = (float)func_0x00e97f1c();
                        color_01.g = (float)extraout_var_68._0_4_;
                        color_01.b = (float)extraout_var_68._4_4_;
                        color_01.a = (float)extraout_var_68._8_4_;
                      }
                      pUStack_f0 = (UserState *)0x2f;
                      pSStack_20c = System.String::Concat
                                              ((void *)0x0,pSStack_20c,pSVar63,(void *)0x0);
                    }
                    iVar77 = *(int *)puVar33;
                    if (((*(byte *)(iVar77 + 0xad) & 1) != 0) && (*(int *)(iVar77 + 0x60) == 0)) {
                      pUStack_f0 = (UserState *)0x30;
                      color_01.r = (float)func_0x00e97f1c();
                      color_01.g = (float)extraout_var_69._0_4_;
                      color_01.b = (float)extraout_var_69._4_4_;
                      color_01.a = (float)extraout_var_69._8_4_;
                      iVar77 = *(int *)puVar33;
                    }
                    iVar77 = *(int *)(*(int *)(iVar77 + 0x50) + 0x2a0);
                    if (iVar77 == 0) {
                      pUStack_f8 = pUStack_fc;
                      pUStack_f0 = (UserState *)0x31;
                      color_01.r = (float)func_0x00e899f0();
                      color_01.g = (float)extraout_var_74._0_4_;
                      color_01.b = (float)extraout_var_74._4_4_;
                      color_01.a = (float)extraout_var_74._8_4_;
                      iVar77 = extraout_r1_09;
                    }
                    fVar70 = pUVar58->minWidth;
                    if ((uint)*(float *)(iVar77 + 0xc) <= (uint)fVar70) {
                      pUStack_f0 = (UserState *)0x32;
                      func_0x00e89b48();
                      pUStack_f0 = (UserState *)0x33;
                      color_01.r = (float)func_0x00e89944();
                      color_01.g = (float)extraout_var_70._0_4_;
                      color_01.b = (float)extraout_var_70._4_4_;
                      color_01.a = (float)extraout_var_70._8_4_;
                    }
                    if (pUStack_fc == (UserState *)0x0) {
                      pUStack_f8 = (UserState *)0x0;
                      pUStack_f0 = (UserState *)0x34;
                      color_01.r = (float)func_0x00e899f0();
                      color_01.g = (float)extraout_var_75._0_4_;
                      color_01.b = (float)extraout_var_75._4_4_;
                      color_01.a = (float)extraout_var_75._8_4_;
                    }
                    pUStack_f0 = (UserState *)0x35;
                    pUVar49 = (UserState *)
                              System.String::Replace
                                        ((System_String *)pUStack_fc,
                                         *(System_String **)(iVar77 + (int)fVar70 * 4 + 0x10),
                                         pSStack_20c,(void *)0x0);
                  }
                  pUVar71 = (UserState *)0x9b7;
                  pUVar44 = (UserState *)0xffffffff;
                  UStack_1d8.vModule = pvStack_158;
                  UStack_1d8.sDibInfo = pvStack_154;
                  pvStack_1c0 = pvStack_150;
                  pvStack_1bc = pvStack_14c;
                  pUStack_f0 = (UserState *)0xffffffff;
                  iVar77 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf8);
                  unaff_r8 = pUVar76;
                  if (iVar77 == 0) goto LAB_001dc9da;
                  pUStack_f0 = (UserState *)0xffffffff;
                  func_0x00e97d9c(&pvStack_134,0,*(undefined4 *)PTR_DAT_0127c314);
                  pUStack_f0 = (UserState *)0xffffffff;
                  (*(code *)*puStack_130)(pvStack_134);
                  goto LAB_001dc210;
                }
              }
            }
            else {
              pUStack_f0 = (UserState *)0xffffffff;
              pAVar56 = UserState::GetArmor(pUVar51,uVar66,(int)pUStack_11c,(void *)0x0);
              pUVar71 = (UserState *)PTR_DAT_0127ccd8;
              iVar77 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar77 + 0xad) & 1) != 0) && (*(int *)(iVar77 + 0x60) == 0)) {
                pUStack_f0 = (UserState *)0xffffffff;
                color_01.r = (float)func_0x00e97f1c();
                color_01.g = (float)extraout_var_55._0_4_;
                color_01.b = (float)extraout_var_55._4_4_;
                color_01.a = (float)extraout_var_55._8_4_;
                iVar77 = *(int *)pUVar71;
              }
              pUVar44 = (UserState *)0x0;
              pUVar55 = pUStack_1fc;
              if (pAVar56 != (Armor *)0x0) {
                unaff_r8 = *(UserState **)(*(int *)(iVar77 + 0x50) + 0x29c);
                pUStack_f0 = (UserState *)0xffffffff;
                bVar39 = Armor::get_BagNum(pAVar56,(void *)0x0);
                pUVar44 = (UserState *)(uint)bVar39;
                if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
                  pUStack_f0 = (UserState *)0xffffffff;
                  color_01.r = (float)func_0x00e97f1c();
                  color_01.g = (float)extraout_var_56._0_4_;
                  color_01.b = (float)extraout_var_56._4_4_;
                  color_01.a = (float)extraout_var_56._8_4_;
                }
                pUStack_f0 = (UserState *)0xffffffff;
                pSVar63 = System.Convert::ToString((void *)0x0,bVar39,(void *)0x0);
                pUVar71 = (UserState *)0xffffffff;
                pUVar55 = pUStack_1fc;
                if (pUVar49 != (UserState *)0x0) {
                  pUVar44 = (UserState *)0xffffffff;
                  pUStack_f0 = (UserState *)0xffffffff;
                  pUVar49 = (UserState *)
                            System.String::Replace
                                      ((System_String *)pUVar49,(System_String *)unaff_r8,pSVar63,
                                       (void *)0x0);
                  if (*(UserState **)((int)pvStack_12c + 0xc) == (UserState *)0x0)
                  goto LAB_001dc9da;
                  pUStack_f0 = (UserState *)0xffffffff;
                  pAVar56 = UserState::GetArmor(*(UserState **)((int)pvStack_12c + 0xc),
                                                (uint)*(byte *)((int)pvStack_12c + 0x79),
                                                (int)pUStack_11c,(void *)0x0);
                  pUVar55 = pUStack_1fc;
                  if (pAVar56 != (Armor *)0x0) {
                    pUStack_f0 = (UserState *)0xffffffff;
                    pvVar72 = Armor::GetSkills(pAVar56,(void *)0x0);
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
    if (bVar39 == 4) {
      puVar54 = (undefined4 *)((int)pvStack_12c + 0xb0);
      goto LAB_001dc060;
    }
    if (bVar39 < 4) {
      puVar54 = (undefined4 *)((int)pvStack_12c + 0xac);
      goto LAB_001dc060;
    }
LAB_001dc202:
    pUVar49 = *(UserState **)PTR_DAT_0127f0d0;
LAB_001dc210:
    pUVar55 = pUStack_1fc;
    if (*(FrUIText **)((int)pvStack_12c + 0x48) == (FrUIText *)0x0) goto LAB_001dc9ca;
    pUVar71 = (UserState *)0xffffffff;
    pUStack_f0 = (UserState *)0xffffffff;
    FrUIText::SetText(*(FrUIText **)((int)pvStack_12c + 0x48),pSStack_104,(void *)0x0);
    if (*(FrUIText **)((int)pvStack_12c + 0x4c) == (FrUIText *)0x0) goto LAB_001dc9d4;
    pUStack_f0 = (UserState *)0xffffffff;
    FrUIText::SetText(*(FrUIText **)((int)pvStack_12c + 0x4c),(System_String *)pWStack_108,
                      (void *)0x0);
    pUVar55 = (UserState *)0x0;
    if (pUStack_128 == (UnitUI *)0x0) goto LAB_001dc9ca;
    pUVar44 = (UserState *)0xffffffff;
    pUStack_f0 = (UserState *)0xffffffff;
    UVar85 = UnitUI::GetModulePositionRect(&UStack_1d8,(int)pUStack_128,0,0,(void *)0x32);
    pUVar76 = (UserState *)&uStack_168;
    uStack_168._4_4_ = UStack_1d8.monitor;
    uStack_168._0_4_ = UStack_1d8.klass;
    uStack_160._4_4_ = UStack_1d8.vFrame;
    uStack_160._0_4_ = UStack_1d8.vAnim;
    unaff_r8 = (UserState *)(uint)*(byte *)((int)pvStack_12c + 0x79);
    pUVar71 = *(UserState **)((int)pvStack_12c + 0xa4);
    pUStack_f0 = (UserState *)0xffffffff;
    UVar85.m_XMin = UnityEngine.Rect::get_x(UVar85,pUVar76);
    UVar85.m_YMin = (float)extraout_var_57._0_4_;
    UVar85.m_Width = (float)extraout_var_57._4_4_;
    UVar85.m_Height = (float)extraout_var_57._8_4_;
    pUStack_f0 = (UserState *)0xffffffff;
    __this_10.m_XMin = UnityEngine.Rect::get_y(UVar85,pUVar76);
    __this_10.m_YMin = (float)extraout_var_58._0_4_;
    __this_10.m_Width = (float)extraout_var_58._4_4_;
    __this_10.m_Height = (float)extraout_var_58._8_4_;
    pUStack_f0 = (UserState *)0xffffffff;
    __this_11.m_XMin = UnityEngine.Rect::get_width(__this_10,pUVar76);
    __this_11.m_YMin = (float)extraout_var_59._0_4_;
    __this_11.m_Width = (float)extraout_var_59._4_4_;
    __this_11.m_Height = (float)extraout_var_59._8_4_;
    pUStack_f0 = (UserState *)0xffffffff;
    UnityEngine.Rect::get_height(__this_11,pUVar76);
    unaff_r11 = extraout_r0_02;
    if (pUVar71 != (UserState *)0x0) {
      color_02._8_8_ = extraout_var_60._4_8_;
      color_02._0_8_ = CONCAT44(x,x);
      auVar82._12_4_ = extraout_var_60._8_4_;
      pUVar79 = pUVar49;
      if (unaff_r8 < (UserState *)0x5) {
        auVar82._8_4_ = 0xc2680000;
        auVar82._0_8_ = color_02._0_8_;
        pUVar44 = (UserState *)0xffffffff;
        pUStack_f0 = (UserState *)0xffffffff;
        uVar97 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),auVar82._8_8_,2);
        auVar83._12_4_ = (float)((ulonglong)uVar97 >> 0x20);
        auVar83._8_4_ = 0x42680000;
        auVar83._0_8_ = color_02._0_8_;
        color_02._8_8_ = auVar83._8_8_;
        color_02._0_8_ = FloatVectorAdd(color_02._0_8_,color_02._8_8_,2);
        UIDialog::SetTextShowRect
                  ((UIDialog *)pUVar71,(float)color_02._0_8_,
                   (float)((ulonglong)color_02._0_8_ >> 0x20),58.0,auVar83._12_4_,method_00);
        if (*(int *)((int)pvStack_12c + 0xa4) != 0) {
          pUVar57 = *(UIDialogButton **)(*(int *)((int)pvStack_12c + 0xa4) + 0x40);
          pUVar55 = extraout_r0_02;
          if (pUVar57 != (UIDialogButton *)0x0) {
            bVar80 = false;
            goto LAB_001dc354;
          }
          goto LAB_001dc9ca;
        }
      }
      else {
        pUVar44 = (UserState *)0xffffffff;
        pUStack_f0 = (UserState *)0xffffffff;
        UIDialog::SetTextShowRect
                  ((UIDialog *)pUVar71,x,x,extraout_var_60._4_4_,auVar82._12_4_,method_00);
        if (*(int *)((int)pvStack_12c + 0xa4) != 0) {
          pUVar57 = *(UIDialogButton **)(*(int *)((int)pvStack_12c + 0xa4) + 0x40);
          pUVar55 = extraout_r0_02;
          if (pUVar57 != (UIDialogButton *)0x0) {
            bVar80 = true;
LAB_001dc354:
            pUStack_f0 = (UserState *)0xffffffff;
            UIDialogButton::SetVisible(pUVar57,0,bVar80,(void *)0x0);
            pUVar71 = (UserState *)PTR_DAT_0127ccd8;
            pUVar44 = *(UserState **)((int)pvStack_12c + 0xa4);
            iVar77 = *(int *)PTR_DAT_0127ccd8;
            unaff_r8 = *(UserState **)PTR_DAT_0127f07c;
            if (bStack_124 == 0) {
              if (((*(ushort *)(iVar77 + 0xac) & 0x100) != 0) && (*(int *)(iVar77 + 0x60) == 0)) {
                pUStack_f0 = (UserState *)0xffffffff;
                color_02.r = (float)func_0x00e97f1c();
                color_02.g = (float)extraout_var_62._0_4_;
                color_02.b = (float)extraout_var_62._4_4_;
                color_02.a = (float)extraout_var_62._8_4_;
                iVar77 = *(int *)pUVar71;
              }
              puVar54 = (undefined4 *)(*(int *)(iVar77 + 0x50) + 0x158);
              piVar46 = (int *)(*(int *)(iVar77 + 0x50) + 0x154);
            }
            else {
              if (((*(ushort *)(iVar77 + 0xac) & 0x100) != 0) && (*(int *)(iVar77 + 0x60) == 0)) {
                pUStack_f0 = (UserState *)0xffffffff;
                color_02.r = (float)func_0x00e97f1c();
                color_02.g = (float)extraout_var_61._0_4_;
                color_02.b = (float)extraout_var_61._4_4_;
                color_02.a = (float)extraout_var_61._8_4_;
                iVar77 = *(int *)pUVar71;
              }
              puVar54 = (undefined4 *)(*(int *)(iVar77 + 0x50) + 0x168);
              piVar46 = (int *)(*(int *)(iVar77 + 0x50) + 0x164);
            }
            pUVar55 = extraout_r0_02;
            if (pUVar44 != (UserState *)0x0) {
              pUVar71 = (UserState *)0xffffffff;
              pUStack_f0 = (UserState *)0xffffffff;
              UIDialog::SetText((UIDialog *)pUVar44,(System_String *)unaff_r8,
                                (System_String *)pUVar49,color_02,*piVar46,(void *)*puVar54);
              pUStack_f0 = (UserState *)0xffffffff;
              pRVar45 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              pUVar76 = pUVar49;
              if (pRVar45 == (Res2DManager *)0x0) goto LAB_001dc9d4;
              pvVar72 = pRVar45->vUI;
              pUVar71 = (UserState *)0x0;
              pUVar55 = extraout_r0_02;
              if (pvVar72 != (void *)0x0) {
                if (*(uint *)((int)pvVar72 + 0xc) < 0x12) {
                  pUVar44 = (UserState *)0xffffffff;
                  pUStack_f0 = (UserState *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_f0 = (UserState *)0xffffffff;
                  func_0x00e89944();
                }
                pUVar71 = *(UserState **)((int)pvVar72 + 0x54);
                pUVar55 = extraout_r0_02;
                if (pWStack_10c != (WeaponUpgrade *)0x0) {
                  pUStack_f0 = (UserState *)0xffffffff;
                  iVar77 = System.String::get_Length((System_String *)pWStack_10c,(void *)0x0);
                  if (iVar77 < 1) {
                    pUVar55 = extraout_r0_02;
                    if (*(UIControl **)((int)pvStack_12c + 0xa0) != (UIControl *)0x0) {
                      pUVar71 = (UserState *)0xffffffff;
                      pUStack_f0 = (UserState *)0xffffffff;
                      UIControl::set_Visible
                                (*(UIControl **)((int)pvStack_12c + 0xa0),false,(void *)0x0);
                      unaff_r11 = extraout_r0_02;
                      if (*(int *)((int)pvStack_12c + 0xa4) == 0) goto LAB_001dc9d4;
                      pUVar57 = *(UIDialogButton **)(*(int *)((int)pvStack_12c + 0xa4) + 0x40);
                      pUVar55 = extraout_r0_02;
                      if (pUVar57 != (UIDialogButton *)0x0) {
                        pUStack_f0 = (UserState *)0xffffffff;
                        UIDialogButton::SetEnable(pUVar57,0,false,(void *)0x0);
                        goto LAB_001dc4f0;
                      }
                    }
                  }
                  else {
                    iVar77 = *(int *)((int)pvStack_12c + 0xa4);
                    pUVar57 = (UIDialogButton *)0x0;
                    if (iVar77 != 0) {
                      pUVar57 = *(UIDialogButton **)(iVar77 + 0x40);
                    }
                    pUVar55 = extraout_r0_02;
                    if (iVar77 != 0 && pUVar57 != (UIDialogButton *)0x0) {
                      pUVar44 = (UserState *)0xffffffff;
                      pUStack_f0 = (UserState *)0xffffffff;
                      UIDialogButton::SetEnable(pUVar57,0,true,(void *)0x0);
                      if (*(UIControl **)((int)pvStack_12c + 0xa0) == (UIControl *)0x0)
                      goto LAB_001dc9da;
                      pUStack_f0 = (UserState *)0xffffffff;
                      pUVar44 = (UserState *)0x0;
                      UIControl::set_Visible
                                (*(UIControl **)((int)pvStack_12c + 0xa0),true,(void *)0x0);
                      pUVar55 = extraout_r0_02;
                      if (*(UINumeric **)((int)pvStack_12c + 0xa0) != (UINumeric *)0x0) {
                        pUStack_f0 = (UserState *)0xffffffff;
                        UINumeric::SetNumeric
                                  (*(UINumeric **)((int)pvStack_12c + 0xa0),(UnitUI *)pUVar71,0,
                                   (System_String *)pWStack_10c,(void *)0x0);
LAB_001dc4f0:
                        pUVar47 = *(UIControl **)((int)pvStack_12c + 0x38);
                        pUVar55 = extraout_r0_02;
                        if (pUVar47 != (UIControl *)0x0) {
                          pUVar71 = (UserState *)0xffffffff;
                          if (cStack_100 == '\x01') {
                            pUStack_f0 = (UserState *)0xffffffff;
                            pUVar44 = (UserState *)0x0;
                            UIControl::set_Enable(pUVar47,false,(void *)0x0);
                            unaff_r11 = extraout_r0_02;
                            if (*(UIImage **)((int)pvStack_12c + 0x34) != (UIImage *)0x0) {
                              pUStack_f0 = (UserState *)0xffffffff;
                              UIImage::SetTexture(*(UIImage **)((int)pvStack_12c + 0x34),pUStack_128
                                                  ,0,0x4c,(void *)0x0);
                              pUVar50 = *(UIImage **)((int)pvStack_12c + 0x34);
                              pUVar71 = (UserState *)0x0;
                              pUVar55 = extraout_r0_02;
                              if (pUVar50 != (UIImage *)0x0) {
                                pUStack_f0 = (UserState *)0xffffffff;
                                UVar85 = UIImage::GetObjectRect
                                                   ((UIImage *)(auStack_1f8 + 0x10),pUVar50);
                                puVar54 = (undefined4 *)(auStack_1f8 + 0x10);
LAB_001dc594:
                                pUStack_f0 = (UserState *)0xffffffff;
                                UIImage::set_Rect(pUVar50,UVar85,(void *)*puVar54);
                                *(undefined1 *)((int)pvStack_12c + 0xb4) = 0;
LAB_001dc5ac:
                                __Unwind_SjLj_Unregister(auStack_f4);
                                return;
                              }
                              goto LAB_001dc9ca;
                            }
                          }
                          else {
                            pUStack_f0 = (UserState *)0xffffffff;
                            pUVar44 = (UserState *)0x0;
                            UIControl::set_Enable(pUVar47,true,(void *)0x0);
                            unaff_r11 = extraout_r0_02;
                            if (*(UIImage **)((int)pvStack_12c + 0x34) != (UIImage *)0x0) {
                              pUStack_f0 = (UserState *)0xffffffff;
                              UIImage::SetTexture(*(UIImage **)((int)pvStack_12c + 0x34),pUStack_128
                                                  ,0,0x4b,(void *)0x0);
                              pUVar50 = *(UIImage **)((int)pvStack_12c + 0x34);
                              pUVar71 = (UserState *)0x0;
                              pUVar55 = extraout_r0_02;
                              if (pUVar50 != (UIImage *)0x0) {
                                pUStack_f0 = (UserState *)0xffffffff;
                                UVar85 = UIImage::GetObjectRect((UIImage *)auStack_1f8,pUVar50);
                                puVar54 = (undefined4 *)auStack_1f8;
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
    pUStack_f0 = pUVar44;
    func_0x00e899f0();
    pUVar71 = unaff_r11;
LAB_001dc9e0:
    pUStack_f0 = (UserState *)0xffffffff;
    func_0x001c50f0(pUVar76);
    pUVar49 = unaff_r8;
    unaff_r10 = pUVar76;
    unaff_r11 = pUVar71;
  }
  pUStack_f0 = (UserState *)0xffffffff;
  uVar97 = __Unwind_SjLj_Resume();
  puVar69 = (undefined *)((ulonglong)uVar97 >> 0x20);
  pUVar44 = (UserState *)uVar97;
  uStack_254 = (void *)0x1dc9f7;
  uStack_2b0 = unaff_d8;
  pppiStack_258 = &ppiStack_68;
  if (cRam0141e34c == '\0') {
    uVar41 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar41;
    uVar41 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar41;
    uVar41 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar41;
    uVar41 = func_0x00e8f1d0(0x402);
    *(undefined4 *)PTR_DAT_0127e978 = uVar41;
    uVar41 = func_0x00e8f1d0(0x4b0);
    puVar69 = PTR_DAT_0127f09c;
    cRam0141e34c = '\x01';
    *(undefined4 *)PTR_DAT_0127f09c = uVar41;
  }
  pWVar52 = (Weapon *)auStack_2c8;
  auStack_2c8._0_4_ = (void *)0x0;
  auStack_2c8._4_4_ = (void *)0x0;
  auStack_2c8[8] = false;
  auStack_2c8._9_3_ = 0;
  auStack_2c8._12_4_ = 0.0;
  piVar46 = (int *)pUVar44->soundVolume;
  if (piVar46 != (int *)0x0) {
    puVar69 = *(undefined **)((int)piVar46 + *(int *)(*piVar46 + 0x80) + 0x10);
  }
  pUVar71 = pUVar44;
  pUVar76 = (UserState *)0x141e34c;
  if (piVar46 == (int *)0x0 || puVar69 == (undefined *)0x0) {
LAB_001dd464:
    func_0x00e899f0();
    pUVar44 = pUVar49;
LAB_001dd468:
    func_0x00e899f0();
    pUStack_318 = unaff_r10;
LAB_001dd46c:
    func_0x00e899f0();
    auStack_3a8._28_4_ = pUStack_318;
  }
  else {
    UVar85 = UIImage::get_Rect((UIImage *)auStack_2d8,puVar69);
    auStack_2c8._0_8_ = auStack_2d8._0_8_;
    auStack_2c8._8_8_ = auStack_2d8._8_8_;
    UnityEngine.Rect::get_width(UVar85,pWVar52);
    pUVar76 = (UserState *)auStack_2d8;
    if (*(PlayerSkill **)&pUVar44->bFirstLunchApp == (PlayerSkill *)0x0) goto LAB_001dd464;
    PlayerSkill::GetSkill(*(PlayerSkill **)&pUVar44->bFirstLunchApp,0,(void *)0x0);
    pUVar49 = extraout_r0_04;
    if (pUVar44->battleStates == (PlayerSkill *)0x0) goto LAB_001dd464;
    PlayerSkill::GetSkill(pUVar44->battleStates,0,(void *)0x0);
    pUVar49 = extraout_r0_04;
    unaff_r10 = extraout_r0_05;
    if (pUVar44->serverVersion == (UserState *)0x0) goto LAB_001dd464;
    pWVar52 = UserState::GetWeapons(pUVar44->serverVersion,(void *)0x0);
    pUVar76 = *(UserState **)((int)&pUVar44->bossDate + 4);
    pUVar49 = extraout_r0_04;
    unaff_r10 = extraout_r0_05;
    if (pUVar76 == (UserState *)0x0) goto LAB_001dd464;
    if (pUVar76->serverVersion < (UserState *)0x6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar49 = extraout_r0_04;
    unaff_r10 = extraout_r0_05;
    if (pWVar52 == (Weapon *)0x0) goto LAB_001dd464;
    pUVar76 = (UserState *)((UnityEngine_Rect *)&pUVar76->avatar)->m_XMin;
    func_0x00e97d5c(&pPStack_2b8,0x1f,pWVar52);
    pWVar52 = (Weapon *)(*pUStack_2b4->klass)(pPStack_2b8,pUVar76);
    pUVar49 = extraout_r0_04;
    unaff_r10 = extraout_r0_05;
    if (pWVar52 == (Weapon *)0x0) goto LAB_001dd464;
    uVar41._0_1_ = pUVar44->bFirstLunchApp;
    uVar41._1_1_ = pUVar44->deadTimer;
    uVar41._2_2_ = pUVar44->completedLevelId;
    func_0x00e97d5c(&pPStack_2b8,0x10,pWVar52);
    pUVar76 = (UserState *)(*pUStack_2b4->klass)(pPStack_2b8,uVar41);
    pUVar49 = extraout_r0_04;
    unaff_r10 = extraout_r0_05;
    if ((pUVar44->serverVersion == (UserState *)0x0) ||
       (pvVar72 = UserState::GetBattleWeapons(pUVar44->serverVersion,(void *)0x0),
       pUVar49 = extraout_r0_04, unaff_r10 = extraout_r0_05, pvVar72 == (void *)0x0))
    goto LAB_001dd464;
    uStack_360 = CONCAT44(uStack_360._4_4_,extraout_r0_05);
    uStack_358 = CONCAT44(uStack_358._4_4_,pUVar76);
    func_0x00e97d5c(&pPStack_2b8,0x1f);
    pUVar49 = (UserState *)(*pUStack_2b4->klass)(pPStack_2b8,0);
    unaff_r10 = extraout_r0_05;
    unaff_r11 = extraout_r0_04;
    if (pUVar49 == (UserState *)0x0) goto LAB_001dd464;
    pUVar76 = pUVar44->battleStates;
    func_0x00e97d5c(&pPStack_2b8,0x10,pUVar49);
    pUVar71 = (UserState *)(*pUStack_2b4->klass)(pPStack_2b8,pUVar76);
    unaff_r10 = pUVar44;
    if (*(PlayerSkill **)&pUVar44->bFirstLunchApp == (PlayerSkill *)0x0) goto LAB_001dd464;
    PlayerSkill::GetSkill(*(PlayerSkill **)&pUVar44->bFirstLunchApp,2,(void *)0x0);
    uVar97 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),0x40e0000040e00000,2);
    Weapon::GetSpeedDrag(pWVar52,(void *)0x0);
    uVar97 = FloatVectorAdd(uVar97,CONCAT44(extraout_r0_07,extraout_r0_07),2);
    UnityEngine.Mathf::Max
              ((void *)0x0,(float)uVar97,(float)((ulonglong)uVar97 >> 0x20),(void *)0x40600000);
    if (pUVar44->battleStates == (PlayerSkill *)0x0) goto LAB_001dd464;
    fVar70 = (float)uStack_360;
    uVar91 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),0xc1200000c1200000,2);
    uVar90 = CONCAT44(extraout_r0_08,extraout_r0_08);
    uVar93 = CONCAT44((float)uStack_360,(float)uStack_360);
    uVar94 = CONCAT44(pUVar71,pUVar71);
    uVar92 = CONCAT44((undefined4)uStack_358,(undefined4)uStack_358);
    PlayerSkill::GetSkill(pUVar44->battleStates,2,(void *)0x0);
    uVar97 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),0x40e0000040e00000,2);
    Weapon::GetSpeedDrag((Weapon *)pUVar49,(void *)0x0);
    uVar97 = FloatVectorAdd(uVar97,CONCAT44(extraout_r0_10,extraout_r0_10),2);
    UnityEngine.Mathf::Max
              ((void *)0x0,(float)uVar97,(float)((ulonglong)uVar97 >> 0x20),(void *)0x40600000);
    pWVar52 = (Weapon *)0x3e4ccccd;
    uVar97 = FloatVectorMult(uVar91,uVar90,2,0x20);
    uVar91 = FloatVectorMult(uVar91,CONCAT44(extraout_r0_11,extraout_r0_11),2,0x20);
    uVar93 = FloatVectorSub(uVar93,CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
    uStack_360 = CONCAT44((int)((ulonglong)uVar97 >> 0x20),(float)uVar97 / 15.0);
    fStack_368 = (float)uVar91 / 15.0;
    uVar97 = FPToFixed(uVar93,0,0,3,0x20);
    uStack_364 = 0x41700000;
    unaff_r11 = (UserState *)uVar97;
    uVar41 = _powf(fVar70 / 10.0,0x3e4ccccd);
    uVar60 = _powf((float)extraout_r0_04 / 10.0,0x3e4ccccd);
    uVar61 = _powf(pUVar71,0x3e4ccccd);
    uVar62 = _powf((undefined4)uStack_358,0x3e4ccccd);
    auVar86._4_12_ = extraout_var_76;
    auVar86._0_4_ = 0x42340000;
    color_03.a = extraout_var_76._8_4_;
    color_03._0_8_ = auVar86._0_8_;
    color_03.b = -73.0;
    pUVar71 = *(UserState **)&pUVar44->timeSpan;
    uVar91 = FloatVectorMult(CONCAT44(uVar62,uVar62),color_03._0_8_,2,0x20);
    uVar93 = FloatVectorMult(CONCAT44(uVar61,uVar61),color_03._0_8_,2,0x20);
    uVar95 = FloatVectorMult(CONCAT44(uVar60,uVar60),color_03._0_8_,2,0x20);
    uVar96 = FloatVectorMult(CONCAT44(uVar41,uVar41),color_03._0_8_,2,0x20);
    uVar97 = color_03._8_8_;
    uStack_358 = FloatVectorAdd(uVar91,uVar97,2);
    uVar91 = FloatVectorAdd(uVar93,uVar97,2);
    uVar93 = FloatVectorAdd(uVar95,uVar97,2);
    uVar97 = FloatVectorAdd(uVar96,uVar97,2);
    pUVar49 = pUVar44;
    pUVar76 = unaff_r11;
    if (0 < (int)unaff_r11) {
      if (pUVar71 != (UserState *)0x0) {
        if (((CustomizeUI *)pUVar71)->userState == (UserState *)0x0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pWVar52 = (Weapon *)0x0;
        UVar87 = UnityEngine.Color::get_red(apvStack_2e8,(void *)0x0);
        if (((CustomizeUI *)pUVar71)->navigationBar != (NavigationBarUI *)0x0) {
          pUStack_370 = pUStack_2dc;
          uStack_36c = 0;
          UITextImage::SetTextColor
                    ((UITextImage *)((CustomizeUI *)pUVar71)->navigationBar,UVar87,apvStack_2e8[0]);
          pUVar71 = *(UserState **)&pUVar44->timeSpan;
          if (pUVar71 != (UserState *)0x0) {
            if (((CustomizeUI *)pUVar71)->userState == (UserState *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUStack_2ec = unaff_r11;
            pWVar52 = (Weapon *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pUStack_2ec);
            auVar28._12_4_ = 0;
            auVar28._0_12_ = extraout_var_77;
            color_03 = (UnityEngine_Color)(auVar28 << 0x20);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar15._12_4_ = 0;
              auVar15._0_12_ = extraout_var_78;
              color_03 = (UnityEngine_Color)(auVar15 << 0x20);
            }
            pSVar63 = System.String::Concat
                                ((void *)0x0,*(void **)PTR_DAT_0127e978,pWVar52,(void *)0x0);
            __this_03 = ((CustomizeUI *)pUVar71)->navigationBar;
            if (__this_03 == (NavigationBarUI *)0x0) {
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
    if (pUVar71 == (UserState *)0x0) goto LAB_001dd464;
    if ((int)unaff_r11 < 0) {
      if (((CustomizeUI *)pUVar71)->userState == (UserState *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pWVar52 = (Weapon *)0x0;
      UVar87 = UnityEngine.Color::get_green(apvStack_2fc,(void *)0x0);
      if (((CustomizeUI *)pUVar71)->navigationBar == (NavigationBarUI *)0x0) goto LAB_001dd464;
      pUStack_370 = pUStack_2f0;
      uStack_36c = 0;
      UITextImage::SetTextColor
                ((UITextImage *)((CustomizeUI *)pUVar71)->navigationBar,UVar87,apvStack_2fc[0]);
      pUVar71 = *(UserState **)&pUVar44->timeSpan;
      if (pUVar71 == (UserState *)0x0) goto LAB_001dd464;
      if (((CustomizeUI *)pUVar71)->userState == (UserState *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iStack_300 = -(int)unaff_r11;
      pWVar52 = (Weapon *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_300);
      auVar29._12_4_ = 0;
      auVar29._0_12_ = extraout_var_84;
      color_03 = (UnityEngine_Color)(auVar29 << 0x20);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
        auVar18._12_4_ = 0;
        auVar18._0_12_ = extraout_var_85;
        color_03 = (UnityEngine_Color)(auVar18 << 0x20);
      }
      pSVar63 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f09c,pWVar52,(void *)0x0);
      __this_03 = ((CustomizeUI *)pUVar71)->navigationBar;
      if (__this_03 != (NavigationBarUI *)0x0) goto LAB_001dcef2;
      goto LAB_001dd468;
    }
    if (((CustomizeUI *)pUVar71)->userState == (UserState *)0x0) {
      func_0x00e89b48();
      color_03.r = (float)func_0x00e89944();
      color_03.g = (float)extraout_var_80._0_4_;
      color_03.b = (float)extraout_var_80._4_4_;
      color_03.a = (float)extraout_var_80._8_4_;
    }
    pWVar52 = (Weapon *)PTR_DAT_0127ccd8;
    iVar77 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar77 + 0xad) & 1) != 0) && (*(int *)(iVar77 + 0x60) == 0)) {
      color_03.r = (float)func_0x00e97f1c();
      color_03.g = (float)extraout_var_81._0_4_;
      color_03.b = (float)extraout_var_81._4_4_;
      color_03.a = (float)extraout_var_81._8_4_;
      iVar77 = *(int *)pWVar52;
    }
    pUVar76 = (UserState *)((CustomizeUI *)pUVar71)->navigationBar;
    if (pUVar76 == (UserState *)0x0) goto LAB_001dd464;
    pUStack_370 = *(UserState **)(*(int *)(iVar77 + 0x50) + 0x160);
    uStack_36c = 0;
    UITextImage::SetTextColor
              ((UITextImage *)pUVar76,color_03,*(void **)(*(int *)(iVar77 + 0x50) + 0x154));
    pUVar71 = *(UserState **)&pUVar44->timeSpan;
    if (pUVar71 == (UserState *)0x0) goto LAB_001dd464;
    if (((CustomizeUI *)pUVar71)->userState == (UserState *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
      auVar16._12_4_ = 0;
      auVar16._0_12_ = extraout_var_82;
      color_03 = (UnityEngine_Color)(auVar16 << 0x20);
    }
    pWVar52 = (Weapon *)PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
      auVar17._12_4_ = 0;
      auVar17._0_12_ = extraout_var_83;
      color_03 = (UnityEngine_Color)(auVar17 << 0x20);
    }
    __this_03 = ((CustomizeUI *)pUVar71)->navigationBar;
    if (__this_03 == (NavigationBarUI *)0x0) goto LAB_001dd464;
    pSVar63 = (System_String *)**(undefined4 **)(*(int *)pWVar52 + 0x50);
LAB_001dcef2:
    UITextImage::SetText((UITextImage *)__this_03,pSVar63,(void *)0x0);
    uVar94 = FloatVectorSub(uVar94,uVar92,2,0x20);
    pWVar52 = *(Weapon **)&pUVar44->timeSpan;
    color_04._8_8_ = color_03._8_8_;
    color_04._0_8_ = FPToFixed(uVar94,0,0,3,0x20);
    pUVar71 = (UserState *)color_04._0_8_;
    if (0 < (int)pUVar71) {
      if (pWVar52 != (Weapon *)0x0) {
        if ((uint)pWVar52->lastAttackTime < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r11 = (UserState *)0x0;
        UVar87 = UnityEngine.Color::get_red(apvStack_310,(void *)0x0);
        if ((UITextImage *)pWVar52->projectile != (UITextImage *)0x0) {
          pUStack_370 = pUStack_304;
          uStack_36c = 0;
          UITextImage::SetTextColor((UITextImage *)pWVar52->projectile,UVar87,apvStack_310[0]);
          pUVar76 = *(UserState **)&pUVar44->timeSpan;
          unaff_r10 = pUStack_304;
          if (pUVar76 != (UserState *)0x0) {
            if (pUVar76->serverVersion < (UserState *)0x2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pCStack_314 = (CustomizeUI *)pUVar71;
            pWVar52 = (Weapon *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pCStack_314);
            auVar30._12_4_ = 0;
            auVar30._0_12_ = extraout_var_86;
            color_04 = (UnityEngine_Color)(auVar30 << 0x20);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar19._12_4_ = 0;
              auVar19._0_12_ = extraout_var_87;
              color_04 = (UnityEngine_Color)(auVar19 << 0x20);
            }
            pSVar63 = System.String::Concat
                                ((void *)0x0,*(void **)PTR_DAT_0127e978,pWVar52,(void *)0x0);
            __this_04 = pUVar76->displayVersion;
            if (__this_04 == (NavigationMenuUI *)0x0) {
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
    if (pWVar52 == (Weapon *)0x0) goto LAB_001dd464;
    if ((int)pUVar71 < 0) {
      if ((uint)pWVar52->lastAttackTime < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r11 = (UserState *)0x0;
      UVar87 = UnityEngine.Color::get_green(apvStack_324,(void *)0x0);
      if ((UITextImage *)pWVar52->projectile == (UITextImage *)0x0) goto LAB_001dd464;
      pUStack_370 = pUStack_318;
      uStack_36c = 0;
      UITextImage::SetTextColor((UITextImage *)pWVar52->projectile,UVar87,apvStack_324[0]);
      pUVar76 = *(UserState **)&pUVar44->timeSpan;
      unaff_r10 = pUStack_318;
      if (pUVar76 == (UserState *)0x0) goto LAB_001dd464;
      if (pUVar76->serverVersion < (UserState *)0x2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iStack_328 = -(int)pUVar71;
      pWVar52 = (Weapon *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_328);
      auVar31._12_4_ = 0;
      auVar31._0_12_ = extraout_var_93;
      color_04 = (UnityEngine_Color)(auVar31 << 0x20);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
        auVar22._12_4_ = 0;
        auVar22._0_12_ = extraout_var_94;
        color_04 = (UnityEngine_Color)(auVar22 << 0x20);
      }
      pSVar63 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f09c,pWVar52,(void *)0x0);
      __this_04 = pUVar76->displayVersion;
      unaff_r10 = pUStack_318;
      if (__this_04 != (NavigationMenuUI *)0x0) goto LAB_001dd118;
      goto LAB_001dd46c;
    }
    if ((uint)pWVar52->lastAttackTime < 2) {
      func_0x00e89b48();
      color_04.r = (float)func_0x00e89944();
      color_04.g = (float)extraout_var_89._0_4_;
      color_04.b = (float)extraout_var_89._4_4_;
      color_04.a = (float)extraout_var_89._8_4_;
    }
    pUVar71 = (UserState *)PTR_DAT_0127ccd8;
    iVar77 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar77 + 0xad) & 1) != 0) && (*(int *)(iVar77 + 0x60) == 0)) {
      color_04.r = (float)func_0x00e97f1c();
      color_04.g = (float)extraout_var_90._0_4_;
      color_04.b = (float)extraout_var_90._4_4_;
      color_04.a = (float)extraout_var_90._8_4_;
      iVar77 = *(int *)pUVar71;
    }
    pUVar76 = (UserState *)pWVar52->projectile;
    if (pUVar76 == (UserState *)0x0) goto LAB_001dd464;
    pUStack_370 = *(UserState **)(*(int *)(iVar77 + 0x50) + 0x160);
    uStack_36c = 0;
    UITextImage::SetTextColor
              ((UITextImage *)pUVar76,color_04,*(void **)(*(int *)(iVar77 + 0x50) + 0x154));
    pUVar71 = *(UserState **)&pUVar44->timeSpan;
    if (pUVar71 == (UserState *)0x0) goto LAB_001dd464;
    if (((CustomizeUI *)pUVar71)->userState < (UserState *)0x2) {
      func_0x00e89b48();
      func_0x00e89944();
      auVar20._12_4_ = 0;
      auVar20._0_12_ = extraout_var_91;
      color_04 = (UnityEngine_Color)(auVar20 << 0x20);
    }
    pWVar52 = (Weapon *)PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
      auVar21._12_4_ = 0;
      auVar21._0_12_ = extraout_var_92;
      color_04 = (UnityEngine_Color)(auVar21 << 0x20);
    }
    __this_04 = ((CustomizeUI *)pUVar71)->navigationMenu;
    if (__this_04 == (NavigationMenuUI *)0x0) goto LAB_001dd464;
    pSVar63 = (System_String *)**(undefined4 **)(*(int *)pWVar52 + 0x50);
LAB_001dd118:
    UITextImage::SetText((UITextImage *)__this_04,pSVar63,(void *)0x0);
    uVar94 = FloatVectorSub(CONCAT44(extraout_r0_11,extraout_r0_11),uVar90,2,0x20);
    pWVar52 = *(Weapon **)&pUVar44->timeSpan;
    color_05._8_8_ = color_04._8_8_;
    color_05._0_8_ = FPToFixed(uVar94,0,0,3,0x20);
    pUVar71 = (UserState *)color_05._0_8_;
    if (0 < (int)pUVar71) {
      if (pWVar52 != (Weapon *)0x0) {
        if ((uint)pWVar52->lastAttackTime < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r11 = (UserState *)0x0;
        UVar87 = UnityEngine.Color::get_red(apvStack_338,(void *)0x0);
        if ((UITextImage *)pWVar52->cameraComponent != (UITextImage *)0x0) {
          pUStack_370 = pUStack_32c;
          uStack_36c = 0;
          UITextImage::SetTextColor((UITextImage *)pWVar52->cameraComponent,UVar87,apvStack_338[0]);
          pUVar76 = *(UserState **)&pUVar44->timeSpan;
          unaff_r10 = pUStack_32c;
          if (pUVar76 != (UserState *)0x0) {
            if (pUVar76->serverVersion < (UserState *)0x3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pCStack_33c = (CustomizeUI *)pUVar71;
            pWVar52 = (Weapon *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pCStack_33c);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar63 = System.String::Concat
                                ((void *)0x0,*(void **)PTR_DAT_0127e978,pWVar52,(void *)0x0);
            __this_05 = pUVar76->key;
            unaff_r10 = pUStack_32c;
            if (__this_05 == (UITextImage *)0x0) {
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
    if (pWVar52 == (Weapon *)0x0) goto LAB_001dd464;
    if (-1 < (int)pUVar71) {
      if ((uint)pWVar52->lastAttackTime < 3) {
        func_0x00e89b48();
        color_05.r = (float)func_0x00e89944();
        color_05.g = (float)extraout_var_96._0_4_;
        color_05.b = (float)extraout_var_96._4_4_;
        color_05.a = (float)extraout_var_96._8_4_;
      }
      pUVar71 = (UserState *)PTR_DAT_0127ccd8;
      iVar77 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar77 + 0xad) & 1) != 0) && (*(int *)(iVar77 + 0x60) == 0)) {
        color_05.r = (float)func_0x00e97f1c();
        color_05.g = (float)extraout_var_97._0_4_;
        color_05.b = (float)extraout_var_97._4_4_;
        color_05.a = (float)extraout_var_97._8_4_;
        iVar77 = *(int *)pUVar71;
      }
      pUVar76 = (UserState *)pWVar52->cameraComponent;
      if (pUVar76 != (UserState *)0x0) {
        pUStack_370 = *(UserState **)(*(int *)(iVar77 + 0x50) + 0x160);
        uStack_36c = 0;
        UITextImage::SetTextColor
                  ((UITextImage *)pUVar76,color_05,*(void **)(*(int *)(iVar77 + 0x50) + 0x154));
        pUVar71 = *(UserState **)&pUVar44->timeSpan;
        if (pUVar71 != (UserState *)0x0) {
          if (((CustomizeUI *)pUVar71)->userState < (UserState *)0x3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pWVar52 = (Weapon *)PTR_DAT_0127c380;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_05 = (UITextImage *)((CustomizeUI *)pUVar71)->customizeImg;
          if (__this_05 != (UITextImage *)0x0) {
            pSVar63 = (System_String *)**(undefined4 **)(*(int *)pWVar52 + 0x50);
            goto LAB_001dd334;
          }
        }
      }
      goto LAB_001dd464;
    }
    if ((uint)pWVar52->lastAttackTime < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r11 = (UserState *)0x0;
    UVar87 = UnityEngine.Color::get_green(apvStack_34c,(void *)0x0);
    if ((UITextImage *)pWVar52->cameraComponent == (UITextImage *)0x0) goto LAB_001dd464;
    pUStack_370 = pUStack_340;
    uStack_36c = 0;
    UITextImage::SetTextColor((UITextImage *)pWVar52->cameraComponent,UVar87,apvStack_34c[0]);
    pUVar76 = *(UserState **)&pUVar44->timeSpan;
    unaff_r10 = pUStack_340;
    if (pUVar76 == (UserState *)0x0) goto LAB_001dd464;
    if (pUVar76->serverVersion < (UserState *)0x3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvStack_350 = (void *)-(int)pUVar71;
    pWVar52 = (Weapon *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pvStack_350);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar63 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f09c,pWVar52,(void *)0x0);
    __this_05 = pUVar76->key;
    auStack_3a8._28_4_ = pUStack_340;
    unaff_r10 = pUStack_340;
    if (__this_05 != (UITextImage *)0x0) {
LAB_001dd334:
      UITextImage::SetText(__this_05,pSVar63,(void *)0x0);
      pUVar71 = *(UserState **)&pUVar44->succBossStageGetMithril;
      if (pUVar71 != (UserState *)0x0) {
        if (((CustomizeUI *)pUVar71)->userState == (UserState *)0x0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar94 = FPToFixed(CONCAT44(extraout_r0_04,extraout_r0_04),0,0,3,0x20);
        pSVar63 = UIConstant::FormatNum((void *)0x0,(int)uVar94,(void *)0x0);
        if (((CustomizeUI *)pUVar71)->navigationBar != (NavigationBarUI *)0x0) {
          FrUIText::SetText((FrUIText *)((CustomizeUI *)pUVar71)->navigationBar,pSVar63,(void *)0x0)
          ;
          pUVar71 = *(UserState **)&pUVar44->succBossStageGetMithril;
          if (pUVar71 != (UserState *)0x0) {
            if (((CustomizeUI *)pUVar71)->userState < (UserState *)0x2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar92 = FPToFixed(uVar92,0,0,3,0x20);
            pSVar63 = UIConstant::FormatNum((void *)0x0,(int)uVar92,(void *)0x0);
            if (((CustomizeUI *)pUVar71)->navigationMenu != (NavigationMenuUI *)0x0) {
              FrUIText::SetText((FrUIText *)((CustomizeUI *)pUVar71)->navigationMenu,pSVar63,
                                (void *)0x0);
              pUVar71 = *(UserState **)&pUVar44->succBossStageGetMithril;
              if (pUVar71 != (UserState *)0x0) {
                if (((CustomizeUI *)pUVar71)->userState < (UserState *)0x3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uVar90 = FPToFixed(uVar90,0,0,3,0x20);
                pSVar63 = UIConstant::FormatNum((void *)0x0,(int)uVar90,(void *)0x0);
                if ((FrUIText *)((CustomizeUI *)pUVar71)->customizeImg != (FrUIText *)0x0) {
                  FrUIText::SetText((FrUIText *)((CustomizeUI *)pUVar71)->customizeImg,pSVar63,
                                    (void *)0x0);
                  uVar97 = FloatVectorAdd(uVar97,0x4120000041200000,2);
                  FloatVectorAdd(uVar93,0x4120000041200000,2);
                  DrawComparsion((CustomizeUI *)pUVar44,0,(float)uVar97,
                                 (float)((ulonglong)uVar97 >> 0x20),(void *)(float)uVar97);
                  uVar97 = FloatVectorAdd(uVar91,0x4120000041200000,2);
                  FloatVectorAdd(uStack_358,0x4120000041200000,2);
                  DrawComparsion((CustomizeUI *)pUVar44,1,(float)uVar97,
                                 (float)((ulonglong)uVar97 >> 0x20),(void *)(float)uVar97);
                  uVar97 = FloatVectorAdd(CONCAT44(uStack_364,fStack_368),0x4120000041200000,2);
                  FloatVectorAdd(uStack_360,0x4120000041200000,2);
                  DrawComparsion((CustomizeUI *)pUVar44,2,(float)uVar97,
                                 (float)((ulonglong)uVar97 >> 0x20),(void *)(float)uVar97);
                  return;
                }
              }
            }
          }
        }
      }
      goto LAB_001dd464;
    }
  }
  iVar77 = func_0x00e899f0();
  pcStack_374 = UpdateAvatarNav + 1;
  iVar78 = *(int *)(iVar77 + 0x68);
  pUVar79 = unaff_r11;
  auStack_3a8._24_4_ = pUVar44;
  auStack_3a8._32_4_ = unaff_r11;
  pCStack_384 = (CustomizeUI *)pUVar71;
  pWStack_380 = pWVar52;
  pUStack_37c = pUVar76;
  ppppiStack_378 = &pppiStack_258;
  if (iVar78 != 0) {
    pUVar79 = (UserState *)0x0;
    pUVar44 = (UserState *)(auStack_3a8 + 0x10);
    while (*(int *)(iVar78 + 0x3c) != 0) {
      func_0x00e97d5c(pUVar44,0x14);
      iVar78 = (**(code **)auStack_3a8._20_4_)(auStack_3a8._16_4_);
      if (iVar78 <= (int)pUVar79) {
        return;
      }
      iVar64 = *(int *)(iVar77 + 0x68);
      iVar78 = extraout_r2_09;
      if (iVar64 != 0) {
        iVar78 = *(int *)(iVar64 + 0x3c);
      }
      if (iVar64 == 0 || iVar78 == 0) break;
      func_0x00e97d5c(pUVar44,0x1f);
      pUVar47 = (UIControl *)(**(code **)auStack_3a8._20_4_)(auStack_3a8._16_4_,pUVar79);
      if (pUVar47 == (UIControl *)0x0) break;
      pUVar76 = (UserState *)UIControl::get_Id(pUVar47,(void *)0x0);
      pWVar52 = *(Weapon **)(iVar77 + 0x7c);
      if (pWVar52 == (Weapon *)0x0) break;
      pUVar71 = (UserState *)(uint)*(byte *)(iVar77 + 0x79);
      if ((CustomizeUI *)pWVar52->lastAttackTime <= pUVar71) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pUVar76 ==
          (UserState *)(&((UnityEngine_Rect *)&pWVar52->hitParticles)->m_XMin)[(int)pUVar71]) {
        if (*(int *)(iVar77 + 0x94) != 0) {
          pUVar44 = *(UserState **)(iVar77 + 0x98);
          uVar3 = *(undefined1 *)(iVar77 + 0x79);
          func_0x00e97d5c(auStack_3a8 + 0x10,0x1f);
          pUVar76 = (UserState *)(**(code **)auStack_3a8._20_4_)(auStack_3a8._16_4_,uVar3);
          if (*(int *)(iVar77 + 0x94) != 0) {
            pWVar52 = (Weapon *)(uint)*(byte *)(iVar77 + 0x79);
            func_0x00e97d5c(auStack_3a8 + 0x10,0x1f);
            iVar78 = (**(code **)auStack_3a8._20_4_)(auStack_3a8._16_4_,pWVar52);
            if (iVar78 != 0) {
              func_0x00e97d5c(auStack_3a8 + 0x10,0x14);
              pWVar52 = (Weapon *)(**(code **)auStack_3a8._20_4_)(auStack_3a8._16_4_);
              if (pUVar76 != (UserState *)0x0) {
                func_0x00e97d5c(auStack_3a8 + 0x10,0x1f,pUVar76);
                uVar41 = ___modsi3(pUVar79,pWVar52);
                pvVar72 = (void *)(**(code **)auStack_3a8._20_4_)(auStack_3a8._16_4_,uVar41);
                if (pvVar72 != (void *)0x0) {
                  pWVar52 = (Weapon *)0x0;
                  UVar85 = UIImage::get_Rect((UIImage *)auStack_3a8,pvVar72);
                  if (pUVar44 != (UserState *)0x0) {
                    iStack_3b0 = auStack_3a8._12_4_;
                    uStack_3ac = 0;
                    UIImage::set_Rect((UIImage *)pUVar44,UVar85,(void *)auStack_3a8._0_4_);
                    return;
                  }
                }
              }
            }
          }
        }
        break;
      }
      iVar78 = *(int *)(iVar77 + 0x68);
      pUVar79 = (UserState *)((int)&pUVar79->klass + 1);
      if (iVar78 == 0) break;
    }
  }
  __this_06 = (RefuelUI *)func_0x00e899f0();
  uStack_3b4 = 0x1dd5b5;
  pUVar73 = (UITextButton *)0x141e580;
  pUStack_3d0 = pUVar44;
  iStack_3cc = iVar77;
  pUStack_3c8 = pUVar79;
  pCStack_3c4 = (CustomizeUI *)pUVar71;
  pWStack_3c0 = pWVar52;
  pUStack_3bc = pUVar76;
  pppppiStack_3b8 = &ppppiStack_378;
  if (cRam0141e580 == '\0') {
    uVar41 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar41;
    uVar41 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar41;
    uVar41 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar41;
    uVar41 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar41;
    uVar41 = func_0x00e8e7f8(0xd);
    pWVar52 = (Weapon *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar41;
    uVar41 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar41;
    uVar41 = func_0x00e8f1d0(0x4f0);
    *(undefined4 *)PTR_DAT_0127f19c = uVar41;
    uVar41 = func_0x00e8f1d0(0x84);
    cRam0141e580 = '\x01';
    *(undefined4 *)PTR_DAT_0127c910 = uVar41;
  }
  if (__this_06->energySlider == (UISliderCustomize *)0x0) {
LAB_001dd9c8:
    func_0x00e899f0();
LAB_001dd9cc:
    func_0x00e89c8c();
    func_0x001c50f0();
  }
  else {
    bVar80 = UISliderCustomize::GetScrollerMoving(__this_06->energySlider,(void *)0x0);
    if (bVar80) {
      if (__this_06->energySlider == (UISliderCustomize *)0x0) goto LAB_001dd9c8;
      UISliderCustomize::GetScrollerPos(__this_06->energySlider,(void *)0x0);
      auVar88._0_4_ = __this_06->energyFactor;
      auVar88._4_12_ = extraout_var_98;
      uVar97 = FloatVectorMult(CONCAT44(__this_07,__this_07),auVar88._0_8_,2,0x20);
      uVar97 = FPToFixed(uVar97,0,0,3,0x20);
      iVar77 = (int)uVar97;
      __this_06->energy = iVar77;
      __this_06->cash = iVar77;
      pSVar63 = RefuelUI::FormatNum(__this_07,iVar77,method_09);
      __this_06->strEnergy = pSVar63;
    }
    puVar69 = PTR_DAT_0127cb14;
    pWVar52 = (Weapon *)__this_06->cashTxt;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar43 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pUVar44 = (UserState *)puVar69;
    if ((pGVar43 == (GameApp *)0x0) ||
       (pUVar71 = GameApp::GetUserState(pGVar43,(void *)0x0), pUVar71 == (UserState *)0x0))
    goto LAB_001dd9c8;
    pUVar73 = (UITextButton *)UserState::GetCash(pUVar71,(void *)0x0);
    pUVar79 = (UserState *)PTR_DAT_0127ca98;
    pUVar76 = (UserState *)__this_06->cash;
    if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar63 = System.Convert::ToString((void *)0x0,(int)pUVar73 - (int)pUVar76,(void *)0x0);
    if (pWVar52 == (Weapon *)0x0) goto LAB_001dd9c8;
    FrUIText::SetText((FrUIText *)pWVar52,pSVar63,(void *)0x0);
    pGVar43 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar43 == (GameApp *)0x0) ||
        (pUVar71 = GameApp::GetUserState(pGVar43,(void *)0x0), pUVar71 == (UserState *)0x0)) ||
       (pvVar72 = UserState::GetBattleWeapons(pUVar71,(void *)0x0), pvVar72 == (void *)0x0))
    goto LAB_001dd9c8;
    func_0x00e97d5c(&uStack_3d8,0x1f);
    pWVar52 = (Weapon *)(*(code *)*puStack_3d4)(uStack_3d8,0);
    if (pWVar52 == (Weapon *)0x0) goto LAB_001dd9c8;
    pUVar73 = (UITextButton *)__this_06->gunId;
    pUVar65 = (UITextButton *)Weapon::get_GunID(pWVar52,(void *)0x0);
    if (pUVar73 != pUVar65) {
      iVar77 = Weapon::get_GunID(pWVar52,(void *)0x0);
      __this_06->gunId = iVar77;
      RefuelUI::ChangeWeapon(__this_06,iVar77,method_10);
    }
    pUVar44 = *(UserState **)PTR_DAT_0127f19c;
    iVar77 = Weapon::get_EnegyConsume(pWVar52,(void *)0x0);
    if (iVar77 != 0) {
      if (((*(byte *)(*(int *)puVar69 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar69 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar43 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pUVar76 = (UserState *)puVar69;
      if ((pGVar43 == (GameApp *)0x0) ||
         (pUVar71 = GameApp::GetUserState(pGVar43,(void *)0x0), pUVar71 == (UserState *)0x0))
      goto LAB_001dd9c8;
      iVar77 = UserState::get_Enegy(pUVar71,(void *)0x0);
      iVar78 = __this_06->energy;
      pUVar73 = (UITextButton *)Weapon::get_EnegyConsume(pWVar52,(void *)0x0);
      if (((*(byte *)(*(int *)pUVar79 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar79 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      iVar77 = ___divsi3(iVar78 + iVar77,pUVar73);
      pUVar44 = (UserState *)System.Convert::ToString((void *)0x0,iVar77,(void *)0x0);
    }
    __this_06 = (RefuelUI *)__this_06->costTxtImg;
    uVar41 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar41);
    pUVar76 = (UserState *)func_0x00e860a0(uVar41,5);
    pUVar79 = (UserState *)PTR_DAT_0127ccd8;
    iVar77 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar77 + 0xad) & 1) != 0) && (*(int *)(iVar77 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar77 = *(int *)pUVar79;
    }
    if (pUVar76 == (UserState *)0x0) goto LAB_001dd9c8;
    pUVar73 = *(UITextButton **)(*(int *)(iVar77 + 0x50) + 0x7c);
    if (pUVar76->serverVersion == (UserState *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pUVar73 != (UITextButton *)0x0) &&
       (iVar77 = func_0x00e87760(*(undefined4 *)((int)pUVar76->klass + 0x18),pUVar73->klass),
       iVar77 == 0)) goto LAB_001dd9cc;
    ((UnityEngine_Rect *)&pUVar76->advertVersion)->m_XMin = (float)pUVar73;
    iStack_3dc = Weapon::get_EnegyConsume(pWVar52,(void *)0x0);
    pWVar52 = (Weapon *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_3dc);
    if (pUVar76->serverVersion < (UserState *)0x2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pWVar52 != (Weapon *)0x0) &&
       (iVar77 = func_0x00e87760(*(undefined4 *)((int)pUVar76->klass + 0x18),pWVar52->klass),
       iVar77 == 0)) goto LAB_001dd9cc;
    pUVar76->displayVersion = pWVar52;
    if (pUVar76->serverVersion < (UserState *)0x3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar73 = (UITextButton *)PTR_DAT_0127c910;
    if (*(undefined4 **)PTR_DAT_0127c910 == (undefined4 *)0x0) {
      pUVar50 = (UIImage *)0x0;
    }
    else {
      iVar77 = func_0x00e87760(*(undefined4 *)((int)pUVar76->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127c910);
      if (iVar77 != 1) goto LAB_001dd9cc;
      pUVar50 = pUVar73->klass;
    }
    pUVar76->key = pUVar50;
    pUVar73 = *(UITextButton **)(*(int *)(*(int *)pUVar79 + 0x50) + 0x80);
    if (pUVar76->serverVersion < (UserState *)0x4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pUVar73 != (UITextButton *)0x0) &&
       (iVar77 = func_0x00e87760(*(undefined4 *)((int)pUVar76->klass + 0x18),pUVar73->klass),
       iVar77 == 0)) goto LAB_001dd9cc;
    pUVar76->md5Key = pUVar73;
    if (pUVar76->serverVersion < (UserState *)0x5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pUVar44 != (UserState *)0x0) &&
       (iVar77 = func_0x00e87760(*(undefined4 *)((int)pUVar76->klass + 0x18),pUVar44->klass),
       iVar77 == 0)) goto LAB_001dd9cc;
    *(UserState **)&pUVar76->bInit = pUVar44;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar63 = System.String::Concat((void *)0x0,pUVar76,(void *)0x0);
    if (__this_06 != (RefuelUI *)0x0) {
      UITextImage::SetText((UITextImage *)__this_06,pSVar63,(void *)0x0);
      return;
    }
  }
  pSVar63 = (System_String *)func_0x00e899f0();
  uStack_3e0 = 0x1dd9d9;
  msg = (System_String *)0x141e35c;
  pUStack_3f4 = pUVar44;
  pUStack_3f0 = pUVar73;
  pWStack_3ec = pWVar52;
  pUStack_3e8 = pUVar76;
  ppppppiStack_3e4 = &pppppiStack_3b8;
  if (cRam0141e35c == '\0') {
    uVar41 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar41;
    uVar41 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar41;
    uVar41 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar41;
    uVar41 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar41;
    uVar41 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar41;
    uVar41 = func_0x00e8f1d0(0x4be);
    *(undefined4 *)PTR_DAT_0127f0d4 = uVar41;
    uVar41 = func_0x00e8f1d0(0x4bf);
    *(undefined4 *)PTR_DAT_0127f0d8 = uVar41;
    uVar41 = func_0x00e8f1d0(0x7a);
    cRam0141e35c = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar41;
  }
  __this_08 = (MessageBoxUI *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar43 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar43 == (GameApp *)0x0) ||
     (pUVar44 = GameApp::GetUserState(pGVar43,(void *)0x0), pUVar44 == (UserState *)0x0)) {
LAB_001ddd0a:
    func_0x00e899f0();
  }
  else {
    if (pUVar44->showRewardMsg == false) {
      return;
    }
    pUVar47 = *(UIControl **)((int)&pSVar63[0xd].length + 2);
    if (pUVar47 == (UIControl *)0x0) goto LAB_001ddd0a;
    bVar80 = UIControl::get_Visible(pUVar47,(void *)0x0);
    if (bVar80) {
      return;
    }
    uVar41 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar41);
    msg = (System_String *)func_0x00e860a0(uVar41,5);
    if (msg == (System_String *)0x0) goto LAB_001ddd0a;
    if (*(int *)&msg->start_char == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar73 = (UITextButton *)PTR_DAT_0127f0d4;
    if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
      uVar41 = 0;
    }
    else {
      iVar77 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127f0d4);
      if (iVar77 != 1) goto LAB_001ddd12;
      uVar41 = pUVar73->klass;
    }
    *(undefined4 *)((int)&msg[1].klass + 2) = uVar41;
    if (((*(byte *)(*(int *)__this_08 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)__this_08 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar43 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar43 == (GameApp *)0x0) ||
       (pUVar44 = GameApp::GetUserState(pGVar43,(void *)0x0), pUVar44 == (UserState *)0x0))
    goto LAB_001ddd0a;
    iStack_400 = pUVar44->rewardNumber;
    __this_08 = (MessageBoxUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_400);
    if (*(uint *)&msg->start_char < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((__this_08 != (MessageBoxUI *)0x0) &&
       (iVar77 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),__this_08->klass),
       iVar77 == 0)) goto LAB_001ddd12;
    *(MessageBoxUI **)((int)&msg[1].monitor + 2) = __this_08;
    if (*(uint *)&msg->start_char < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar73 = (UITextButton *)PTR_DAT_0127f0d8;
    if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
      uVar41 = 0;
    }
    else {
      iVar77 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127f0d8);
      if (iVar77 != 1) goto LAB_001ddd12;
      uVar41 = pUVar73->klass;
    }
    *(undefined4 *)((int)&msg[1].length + 2) = uVar41;
    pGVar43 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar43 == (GameApp *)0x0) ||
       (pUVar44 = GameApp::GetUserState(pGVar43,(void *)0x0), pUVar44 == (UserState *)0x0))
    goto LAB_001ddd0a;
    __this_08 = pUVar44->rewardAdsName;
    if (*(uint *)&msg->start_char < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((__this_08 != (MessageBoxUI *)0x0) &&
       (iVar77 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),__this_08->klass),
       iVar77 == 0)) goto LAB_001ddd12;
    msg[2].klass = __this_08;
    if (*(uint *)&msg->start_char < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar73 = (UITextButton *)PTR_DAT_0127c8e8;
    if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
      pvVar72 = (void *)0x0;
    }
    else {
      iVar77 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127c8e8);
      if (iVar77 != 1) goto LAB_001ddd12;
      pvVar72 = pUVar73->klass;
    }
    msg[2].monitor = pvVar72;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    msg = System.String::Concat((void *)0x0,msg,(void *)0x0);
    pUVar73 = (UITextButton *)PTR_DAT_0127e7f0;
    __this_08 = *(MessageBoxUI **)((int)&pSVar63[0xd].length + 2);
    iVar77 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar77 + 0xad) & 1) != 0) && (*(int *)(iVar77 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar77 = *(int *)pUVar73;
    }
    if ((__this_08 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (__this_08,msg,*(byte *)(*(int *)(iVar77 + 0x50) + 0x2f),
                   *(byte *)(*(int *)(iVar77 + 0x50) + 0x1c),in_stack_fffffbfc),
       *(int *)((int)&pSVar63[0xd].length + 2) != 0)) {
      func_0x00e97d5c(&uStack_3fc,0xe);
      (*(code *)*puStack_3f8)(uStack_3fc);
      pGVar43 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar43 != (GameApp *)0x0) {
        pUVar73 = (UITextButton *)0x0;
        pUVar44 = GameApp::GetUserState(pGVar43,(void *)0x0);
        if (pUVar44 != (UserState *)0x0) {
          pUVar44->showRewardMsg = false;
          return;
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001ddd12:
  func_0x00e89c8c();
  iVar77 = func_0x001c50f0();
  uStack_408 = 0x1ddd1b;
  pUVar44 = (UserState *)0x141e344;
  pSStack_420 = pSVar63;
  pRStack_41c = __this_06;
  pUStack_418 = pUVar73;
  pSStack_414 = msg;
  pMStack_410 = __this_08;
  ppppppiStack_40c = (int ******)&ppppppiStack_3e4;
  if (cRam0141e344 == '\0') {
    uVar41 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar41;
    uVar41 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar41;
    cRam0141e344 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar43 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar43 != (GameApp *)0x0) {
    pUVar44 = GameApp::GetUserState(pGVar43,(void *)0x0);
    cVar4 = '\0';
    if (pUVar44 != (UserState *)0x0) {
      cVar4 = pUVar44->showPromotion;
    }
    if (pUVar44 == (UserState *)0x0 || cVar4 == '\0') {
      return;
    }
    if (*(UIControl **)(iVar77 + 0xc0) != (UIControl *)0x0) {
      bVar80 = UIControl::get_Visible(*(UIControl **)(iVar77 + 0xc0),(void *)0x0);
      puVar69 = PTR_DAT_0127e7f0;
      if (bVar80) {
        return;
      }
      if (pUVar44->m_promotion != (Promotion *)0x0) {
        __this_06 = *(RefuelUI **)(iVar77 + 0xc0);
        pSVar63 = pUVar44->m_promotion->m_msg;
        iVar78 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar78 + 0xad) & 1) != 0) && (*(int *)(iVar78 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar78 = *(int *)puVar69;
        }
        __this_08 = (MessageBoxUI *)puVar69;
        if ((__this_06 != (RefuelUI *)0x0) &&
           (MessageBoxUI::CreateQuery
                      ((MessageBoxUI *)__this_06,pSVar63,*(byte *)(*(int *)(iVar78 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar78 + 0x50) + 0x20),in_stack_fffffbd4),
           *(int *)(iVar77 + 0xc0) != 0)) {
          func_0x00e97d5c(&uStack_428,0xe);
          (*(code *)*puStack_424)(uStack_428);
          pUVar44->showPromotion = false;
          return;
        }
      }
    }
  }
  iVar78 = func_0x00e899f0();
  uStack_430 = 0x1dde27;
  pSStack_448 = pSVar63;
  pRStack_444 = __this_06;
  iStack_440 = iVar77;
  pUStack_43c = pUVar44;
  pMStack_438 = __this_08;
  pppppppuStack_434 = &ppppppiStack_40c;
  if (cRam0141e33c == '\0') {
    uVar41 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar41;
    uVar41 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar41;
    uVar41 = func_0x00e8f1d0(0x4ae);
    *(undefined4 *)PTR_DAT_0127f094 = uVar41;
    cRam0141e33c = '\x01';
  }
  puVar69 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar43 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  puVar74 = (undefined *)0x141e33c;
  if ((pGVar43 != (GameApp *)0x0) &&
     (pUVar71 = GameApp::GetUserState(pGVar43,(void *)0x0), puVar32 = PTR_DAT_0127e7f0,
     pUVar71 != (UserState *)0x0)) {
    if (pUVar71->showmovie == false) {
      return;
    }
    __this_08 = *(MessageBoxUI **)(iVar78 + 0xc0);
    pUVar44 = *(UserState **)PTR_DAT_0127f094;
    if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar74 = puVar32;
    if ((__this_08 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirmMovie
                  (__this_08,(System_String *)pUVar44,0,
                   *(byte *)(*(int *)(*(int *)puVar32 + 0x50) + 0x1e),in_stack_fffffbac),
       *(int *)(iVar78 + 0xc0) != 0)) {
      func_0x00e97d5c(&uStack_450,0xe);
      (*(code *)*puStack_44c)(uStack_450);
      iVar77 = *(int *)puVar69;
      if (((*(byte *)(iVar77 + 0xad) & 1) != 0) && (*(int *)(iVar77 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar43 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar43 != (GameApp *)0x0) {
        puVar74 = (undefined *)0x0;
        pUVar71 = GameApp::GetUserState(pGVar43,(void *)0x0);
        if (pUVar71 != (UserState *)0x0) {
          pUVar71->showmovie = false;
          return;
        }
      }
    }
  }
  uVar97 = func_0x00e899f0();
  iVar77 = (int)uVar97;
  uStack_458 = 0x1ddf63;
  puStack_470 = puVar69;
  __this_09 = (UIDialog *)0x141e438;
  iStack_474 = iVar78;
  pUStack_46c = pUVar79;
  puStack_468 = puVar74;
  pUStack_464 = pUVar44;
  pMStack_460 = __this_08;
  pppppppuStack_45c = &pppppppuStack_434;
  if (cRam0141e438 == '\0') {
    uVar41 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar41;
    uVar41 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar41;
    uVar41 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar41;
    uVar41 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar41;
    uVar41 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar41;
    cRam0141e438 = '\x01';
  }
  pvStack_488 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_484 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_480 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_48c = (void *)0x0;
  if (*(UIPanelX **)(iVar77 + 0x48) != (UIPanelX *)0x0) {
    __this_09 = (UIDialog *)0x0;
    UIPanelX::Clear(*(UIPanelX **)(iVar77 + 0x48),(void *)0x0);
    *(undefined4 *)(iVar77 + 0x48) = 0;
  }
  pRVar45 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar45 != (Res2DManager *)0x0) {
    __this_09 = pRVar45->vUI;
  }
  if (pRVar45 != (Res2DManager *)0x0 && __this_09 != (UIDialog *)0x0) {
    if ((uint)__this_09->m_Id < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = (UnitUI *)(__this_09->m_textShowRect).m_Height;
    pUVar44 = *(UserState **)(iVar77 + 0x3c);
    __this_09 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(__this_09,(UIStateManager *)pUVar44,2,(void *)0x0);
    *(UIDialog **)(iVar77 + 0x48) = __this_09;
    if (__this_09 != (UIDialog *)0x0) {
      UIDialog::Create(__this_09,(void *)0x0);
      *(undefined1 *)(iVar77 + 0x4c) = extraout_r3;
      if (*(int *)(iVar77 + 0x48) != 0) {
        func_0x00e97d5c(&uStack_47c,0xe);
        (*(code *)*puStack_478)(uStack_47c);
        __this_09 = (UIDialog *)PTR_DAT_0127e7f0;
        pUVar44 = *(UserState **)(iVar77 + 0x48);
        iVar78 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar78 + 0xad) & 1) != 0) && (*(int *)(iVar78 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar78 = *(int *)__this_09;
        }
        if ((pUVar44 != (UserState *)0x0) &&
           (UIDialog::AddBGFrame
                      ((UIDialog *)pUVar44,ui,0,*(byte *)(*(int *)(iVar78 + 0x50) + 0x2a),
                       *(byte *)(*(int *)(iVar78 + 0x50) + 0x2b),(void *)0x0), ui != (UnitUI *)0x0))
        {
          pUVar44 = *(UserState **)(iVar77 + 0x48);
          UVar85 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_4ac + 0x10),(int)ui,0,0,(void *)0x3);
          if (pUVar44 != (UserState *)0x0) {
            UIDialog::AddBGImage
                      ((UIDialog *)pUVar44,UVar85,(UnitUI *)auStack_4ac._16_4_,(int)pvStack_498,
                       bStack_494,pvStack_490);
            puVar69 = PTR_DAT_0127ca38;
            __this_09 = *(UIDialog **)PTR_DAT_0127ca38;
            func_0x00e87108(__this_09);
            pvVar72 = (void *)func_0x00e860a0(__this_09,2);
            if (pvVar72 != (void *)0x0) {
              uVar66 = *(uint *)((int)pvVar72 + 0xc);
              if (uVar66 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar66 = *(uint *)((int)pvVar72 + 0xc);
              }
              *(undefined1 *)((int)pvVar72 + 0x10) = 1;
              if (uVar66 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar72 + 0x11) = 5;
              __this_09 = *(UIDialog **)puVar69;
              func_0x00e87108(__this_09);
              pUVar44 = (UserState *)func_0x00e860a0(__this_09,2);
              if (pUVar44 != (UserState *)0x0) {
                pvVar67 = pUVar44->serverVersion;
                if (pvVar67 == (void *)0x0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar67 = pUVar44->serverVersion;
                }
                *(undefined1 *)&pUVar44->advertVersion = 2;
                if (pvVar67 < (void *)0x2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)&pUVar44->advertVersion + 1) = 6;
                if (*(UIDialog **)(iVar77 + 0x48) != (UIDialog *)0x0) {
                  __this_09 = (UIDialog *)0x2;
                  UIDialog::AddButton(*(UIDialog **)(iVar77 + 0x48),0,0,ui,2,pvVar72,(void *)0x0);
                  if (*(UIDialog **)(iVar77 + 0x48) != (UIDialog *)0x0) {
                    UIDialog::AddButton(*(UIDialog **)(iVar77 + 0x48),0,1,ui,2,pUVar44,(void *)0x0);
                    pUVar75 = *(UIDialog **)(iVar77 + 0x48);
                    UVar85 = UnitUI::GetModulePositionRect
                                       ((UnitUI *)auStack_4ac,(int)ui,0,0,(void *)0x5);
                    __this_09 = (UIDialog *)0x0;
                    if (pUVar75 != (UIDialog *)0x0) {
                      UIDialog::SetButtonPosition(pUVar75,0,UVar85,(void *)auStack_4ac._0_4_);
                      __this_09 = *(UIDialog **)puVar69;
                      func_0x00e87108(__this_09);
                      pvVar72 = (void *)func_0x00e860a0(__this_09,2);
                      if (pvVar72 != (void *)0x0) {
                        if (*(uint *)((int)pvVar72 + 0xc) < 2) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        *(undefined1 *)((int)pvVar72 + 0x11) = 3;
                        __this_09 = *(UIDialog **)puVar69;
                        func_0x00e87108(__this_09);
                        pUVar44 = (UserState *)func_0x00e860a0(__this_09,2);
                        if (pUVar44 != (UserState *)0x0) {
                          pvVar67 = pUVar44->serverVersion;
                          if (pvVar67 == (void *)0x0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            pvVar67 = pUVar44->serverVersion;
                          }
                          *(undefined1 *)&pUVar44->advertVersion = 2;
                          if (pvVar67 < (void *)0x2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)((int)&pUVar44->advertVersion + 1) = 4;
                          if (*(UIDialog **)(iVar77 + 0x48) != (UIDialog *)0x0) {
                            __this_09 = (UIDialog *)0x2;
                            UIDialog::AddButton(*(UIDialog **)(iVar77 + 0x48),1,0,ui,2,pvVar72,
                                                (void *)0x0);
                            if (*(UIDialog **)(iVar77 + 0x48) != (UIDialog *)0x0) {
                              UIDialog::AddButton(*(UIDialog **)(iVar77 + 0x48),1,1,ui,2,pUVar44,
                                                  (void *)0x0);
                              pUVar75 = *(UIDialog **)(iVar77 + 0x48);
                              UVar85 = UnitUI::GetModulePositionRect
                                                 ((UnitUI *)(auStack_4cc + 0x10),(int)ui,0,0,
                                                  (void *)0x6);
                              __this_09 = (UIDialog *)0x0;
                              if (pUVar75 != (UIDialog *)0x0) {
                                UIDialog::SetButtonPosition
                                          (pUVar75,1,UVar85,(void *)auStack_4cc._16_4_);
                                UVar85 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)auStack_4cc,(int)ui,0,0,(void *)0x4);
                                pvStack_48c = (void *)auStack_4cc._0_4_;
                                pvStack_488 = (void *)auStack_4cc._4_4_;
                                pAStack_484 = (Anim *)auStack_4cc._8_4_;
                                pFStack_480 = (Frame *)auStack_4cc._12_4_;
                                pUVar75 = *(UIDialog **)(iVar77 + 0x48);
                                __this_12.m_XMin = UnityEngine.Rect::get_x(UVar85,&pvStack_48c);
                                __this_12.m_YMin = (float)extraout_var_99._0_4_;
                                __this_12.m_Width = (float)extraout_var_99._4_4_;
                                __this_12.m_Height = (float)extraout_var_99._8_4_;
                                __this_13.m_XMin = UnityEngine.Rect::get_y(__this_12,&pvStack_48c);
                                __this_13.m_YMin = (float)extraout_var_x00100._0_4_;
                                __this_13.m_Width = (float)extraout_var_x00100._4_4_;
                                __this_13.m_Height = (float)extraout_var_x00100._8_4_;
                                __this_14.m_XMin =
                                     UnityEngine.Rect::get_width(__this_13,&pvStack_48c);
                                __this_14.m_YMin = (float)extraout_var_x00101._0_4_;
                                __this_14.m_Width = (float)extraout_var_x00101._4_4_;
                                __this_14.m_Height = (float)extraout_var_x00101._8_4_;
                                UnityEngine.Rect::get_height(__this_14,&pvStack_48c);
                                pUVar44 = (UserState *)0x0;
                                __this_09 = extraout_r0_12;
                                if (pUVar75 != (UIDialog *)0x0) {
                                  color_06._8_8_ = extraout_var_x00102._4_8_;
                                  color_06.g = x_00;
                                  color_06.r = x_00;
                                  UIDialog::SetTextShowRect
                                            (pUVar75,x_00,x_00,extraout_var_x00102._4_4_,
                                             extraout_var_x00102._8_4_,method_01);
                                  __this_09 = (UIDialog *)PTR_DAT_0127ccd8;
                                  pUVar44 = *(UserState **)(iVar77 + 0x48);
                                  iVar78 = *(int *)PTR_DAT_0127ccd8;
                                  if (((*(byte *)(iVar78 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar78 + 0x60) == 0)) {
                                    color_06.r = (float)func_0x00e97f1c();
                                    color_06.g = (float)extraout_var_x00103._0_4_;
                                    color_06.b = (float)extraout_var_x00103._4_4_;
                                    color_06.a = (float)extraout_var_x00103._8_4_;
                                    iVar78 = *(int *)__this_09;
                                  }
                                  if (pUVar44 != (UserState *)0x0) {
                                    __this_09 = (UIDialog *)0x0;
                                    UIDialog::SetText((UIDialog *)pUVar44,
                                                      *(System_String **)PTR_DAT_0127d408,
                                                      (System_String *)((ulonglong)uVar97 >> 0x20),
                                                      color_06,*(int *)(*(int *)(iVar78 + 0x50) +
                                                                       0x154),
                                                      *(void **)(*(int *)(iVar78 + 0x50) + 0x158));
                                    if (*(UIDialog **)(iVar77 + 0x48) != (UIDialog *)0x0) {
                                      UIDialog::SetBlock(*(UIDialog **)(iVar77 + 0x48),false,
                                                         (void *)0x0);
                                      uVar41 = *(undefined4 *)(iVar77 + 0x48);
                                      func_0x00e97d5c(&uStack_47c,0xf,iVar77);
                                      (*(code *)*puStack_478)(uStack_47c,uVar41);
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
        }
      }
    }
  }
  iVar77 = func_0x00e899f0();
  uStack_4ec = 0x1de3e3;
  pUStack_4f8 = __this_09;
  pUStack_4f4 = pUVar44;
  pppppppuStack_4f0 = &pppppppuStack_45c;
  if (cRam0141e340 == '\0') {
    uVar41 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar41;
    uVar41 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar41;
    uVar41 = func_0x00e8f1d0(0x4af);
    *(undefined4 *)PTR_DAT_0127f098 = uVar41;
    uVar41 = func_0x00e8f1d0(0x494);
    *(undefined4 *)PTR_DAT_0127f038 = uVar41;
    cRam0141e340 = '\x01';
  }
  uStack_504 = 0;
  uStack_4fc = 0;
  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f098,(void *)0x0);
  pUVar44 = *(UserState **)(iVar77 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(aSStackY_b10 + 0x80,(void *)0x0,(void *)0x0);
  __this_15.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
  __this_15.ticks._ticks._0_4_ = &uStack_504;
  __this_15.kind = 0;
  pSVar63 = System.DateTime::ToString(__this_15,format,in_stack_fffffaf0);
  if (pUVar44 != (UserState *)0x0) {
    UserState::SetShowMovieDate(pUVar44,pSVar63,(void *)0x0);
    if (*(UserState **)(iVar77 + 0xc) != (UserState *)0x0) {
      UserState::AddShowMovieTime(*(UserState **)(iVar77 + 0xc),(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar43 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar43 != (GameApp *)0x0) {
        GameApp::Save(pGVar43,(void *)0x0);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}
