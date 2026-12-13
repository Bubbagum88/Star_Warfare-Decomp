// CustomizeUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool CustomizeUI__Sort (CustomizeUI_o* __this, UISliderAvatar_Avatar3D_o* avatar, const MethodInfo* method);
// RVA 0x1d6490

/* WARNING: Removing unreachable block (ram,0x001dc9aa) */
/* WARNING: Removing unreachable block (ram,0x001dc9b2) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CustomizeUI::Sort(CustomizeUI *__this,UISliderAvatar_Avatar3D *avatar,void *method)

{
  void **ppvVar1;
  bool *pbVar2;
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
  undefined1 uVar38;
  byte bVar39;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  undefined1 extraout_r0_01;
  UISliderAvatar *pUVar40;
  int iVar41;
  int iVar42;
  UIControl *pUVar43;
  int iVar44;
  float fVar45;
  undefined1 *id;
  CustomizeUI *__this_00;
  undefined4 uVar46;
  UIStateManager *pUVar47;
  UIManager *__this_01;
  GameApp *pGVar48;
  UserState *pUVar49;
  Res2DManager *pRVar50;
  int *piVar51;
  FrUIText *pFVar52;
  UserState *pUVar53;
  UIImage *pUVar54;
  UserState *pUVar55;
  Weapon *pWVar56;
  WeaponUpgrade *pWVar57;
  undefined4 *puVar58;
  UserState *pUVar59;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  Armor *pAVar60;
  void *method_00;
  undefined4 extraout_r0_04;
  UserState *extraout_r0_05;
  float x;
  UIDialogButton *pUVar61;
  ArmorRewards *__this_02;
  UnityEngine_GUILayoutEntry *pUVar62;
  PlayerSkill *pPVar63;
  undefined4 extraout_r0_06;
  UserState *extraout_r0_07;
  UserState *extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  undefined4 uVar64;
  undefined4 uVar65;
  undefined4 uVar66;
  System_String *pSVar67;
  UITextImage *pUVar68;
  NavigationMenuUI *__this_03;
  int extraout_r0_15;
  RefuelUI *__this_04;
  RefuelUI *__this_05;
  UITextButton *pUVar69;
  MessageBoxUI *__this_06;
  uint uVar70;
  void *pvVar71;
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
  UnityEngine_GUILayoutEntry *pUVar72;
  float extraout_r1_07;
  UnityEngine_GUILayoutEntry *extraout_r1_08;
  int extraout_r1_09;
  undefined *puVar73;
  void *extraout_r2;
  void *pvVar74;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  int extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  float *method_08;
  System_String *extraout_r2_07;
  float *extraout_r2_08;
  UnityEngine_GUILayoutEntry *extraout_r2_09;
  UnityEngine_GUILayoutEntry *extraout_r2_10;
  UnityEngine_GUILayoutEntry *extraout_r2_11;
  System_String *extraout_r2_12;
  System_String *extraout_r2_13;
  int extraout_r2_14;
  void *method_09;
  void *method_10;
  undefined1 extraout_r3;
  UnityEngine_GUILayoutEntry *extraout_r3_00;
  System_String *format;
  UserState *pUVar75;
  UITextButton *pUVar76;
  undefined *puVar77;
  UIDialog *__this_07;
  UIDialog *pUVar78;
  System_String *msg;
  UserState *pUVar79;
  UnitUI *ui;
  UserState *unaff_r8;
  UserState *unaff_r10;
  UserState *pUVar80;
  bool bVar81;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  undefined1 extraout_var [12];
  undefined1 auVar82 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar83 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar84 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar93 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Color clr;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 auVar85 [16];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  UnityEngine_Color color_00;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s0_09;
  float extraout_s0_10;
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  undefined1 extraout_var_32 [12];
  undefined1 extraout_var_33 [12];
  UnityEngine_Color color_01;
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
  undefined1 extraout_var_59 [12];
  undefined1 extraout_var_60 [12];
  undefined1 extraout_var_61 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_62 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_63 [12];
  UnityEngine_Color color_02;
  float extraout_s0_11;
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 extraout_var_64 [12];
  undefined1 extraout_var_65 [12];
  undefined1 extraout_var_66 [12];
  undefined1 extraout_var_67 [12];
  undefined1 extraout_var_68 [12];
  undefined1 auVar88 [16];
  float extraout_s0_12;
  float extraout_s0_13;
  float extraout_s0_14;
  float extraout_s0_15;
  undefined1 extraout_var_69 [12];
  undefined1 extraout_var_70 [12];
  undefined1 extraout_var_71 [12];
  undefined1 extraout_var_72 [12];
  undefined1 extraout_var_73 [12];
  undefined1 extraout_var_74 [12];
  undefined1 extraout_var_75 [12];
  undefined1 extraout_var_76 [12];
  undefined1 extraout_var_77 [12];
  undefined1 extraout_var_78 [12];
  UnityEngine_Rect UVar89;
  undefined1 extraout_var_79 [12];
  undefined1 auVar90 [16];
  UnityEngine_Color color_03;
  UnityEngine_Color UVar91;
  undefined1 extraout_var_80 [12];
  undefined1 extraout_var_81 [12];
  undefined1 extraout_var_82 [12];
  undefined1 extraout_var_83 [12];
  undefined1 extraout_var_84 [12];
  undefined1 extraout_var_85 [12];
  undefined1 extraout_var_86 [12];
  undefined1 extraout_var_87 [12];
  undefined1 extraout_var_88 [12];
  UnityEngine_Color color_04;
  undefined1 extraout_var_89 [12];
  undefined1 extraout_var_90 [12];
  undefined1 extraout_var_91 [12];
  undefined1 extraout_var_92 [12];
  undefined1 extraout_var_93 [12];
  undefined1 extraout_var_94 [12];
  undefined1 extraout_var_95 [12];
  undefined1 extraout_var_96 [12];
  undefined1 extraout_var_97 [12];
  UnityEngine_Color color_05;
  undefined1 extraout_var_98 [12];
  undefined1 extraout_var_99 [12];
  undefined1 extraout_var_x00100 [12];
  undefined1 extraout_var_x00101 [12];
  undefined1 auVar92 [16];
  undefined1 extraout_var_x00102 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_x00103 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_x00104 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_x00105 [12];
  UnityEngine_Color color_06;
  undefined1 extraout_var_x00106 [12];
  System_TimeSpan unaff_d8;
  undefined8 uVar94;
  undefined8 uVar95;
  undefined8 uVar96;
  undefined8 uVar97;
  undefined8 uVar98;
  undefined8 uVar99;
  undefined8 uVar100;
  undefined8 uVar101;
  System_DateTime __this_13;
  System_DateTime aSStackY_b50 [128];
  void *in_stack_fffffab0;
  undefined8 uStack_544;
  undefined4 uStack_53c;
  UIDialog *pUStack_538;
  UserState *pUStack_534;
  undefined4 *******pppppppuStack_530;
  undefined4 uStack_52c;
  undefined1 auStack_50c [32];
  undefined1 auStack_4ec [20];
  void *pvStack_4d8;
  byte bStack_4d4;
  void *pvStack_4d0;
  void *pvStack_4cc;
  void *pvStack_4c8;
  Anim *pAStack_4c4;
  Frame *pFStack_4c0;
  undefined4 uStack_4bc;
  undefined4 *puStack_4b8;
  int iStack_4b4;
  undefined *puStack_4b0;
  UserState *pUStack_4ac;
  undefined *puStack_4a8;
  UserState *pUStack_4a4;
  MessageBoxUI *pMStack_4a0;
  undefined4 *******pppppppuStack_49c;
  undefined4 uStack_498;
  void *in_stack_fffffb6c;
  undefined4 uStack_490;
  undefined4 *puStack_48c;
  System_String *pSStack_488;
  RefuelUI *pRStack_484;
  int iStack_480;
  UserState *pUStack_47c;
  MessageBoxUI *pMStack_478;
  AchievementState *******pppppppAStack_474;
  undefined4 uStack_470;
  void *in_stack_fffffb94;
  undefined4 uStack_468;
  undefined4 *puStack_464;
  System_String *pSStack_460;
  RefuelUI *pRStack_45c;
  UITextButton *pUStack_458;
  System_String *pSStack_454;
  MessageBoxUI *pMStack_450;
  AchievementState ******ppppppAStack_44c;
  undefined4 uStack_448;
  void *in_stack_fffffbbc;
  int iStack_440;
  undefined4 uStack_43c;
  undefined4 *puStack_438;
  UserState *pUStack_434;
  UITextButton *pUStack_430;
  Weapon *pWStack_42c;
  UserState *pUStack_428;
  AchievementState *****pppppAStack_424;
  undefined4 uStack_420;
  int iStack_41c;
  undefined4 uStack_418;
  undefined4 *puStack_414;
  UserState *pUStack_410;
  int iStack_40c;
  UserState *pUStack_408;
  UserState *pUStack_404;
  Weapon *pWStack_400;
  UserState *pUStack_3fc;
  AchievementState ****ppppAStack_3f8;
  undefined4 uStack_3f4;
  int iStack_3f0;
  undefined4 uStack_3ec;
  undefined1 auStack_3e8 [36];
  UserState *pUStack_3c4;
  Weapon *pWStack_3c0;
  UserState *pUStack_3bc;
  AchievementState ***pppAStack_3b8;
  code *pcStack_3b4;
  UserState *pUStack_3b0;
  undefined4 uStack_3ac;
  float fStack_3a8;
  undefined4 uStack_3a4;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  void *pvStack_390;
  void *apvStack_38c [3];
  UserState *pUStack_380;
  UserState *pUStack_37c;
  void *apvStack_378 [3];
  UserState *pUStack_36c;
  int iStack_368;
  void *apvStack_364 [3];
  UserState *pUStack_358;
  UserState *pUStack_354;
  void *apvStack_350 [3];
  UserState *pUStack_344;
  int iStack_340;
  void *apvStack_33c [3];
  UserState *pUStack_330;
  UserState *pUStack_32c;
  void *apvStack_328 [3];
  UserState *pUStack_31c;
  undefined1 auStack_318 [16];
  undefined1 auStack_308 [16];
  Promotion *pPStack_2f8;
  UnityEngine_GameObject *pUStack_2f4;
  System_TimeSpan SStack_2f0;
  AchievementState **ppAStack_298;
  undefined4 uStack_294;
  System_String *pSStack_26c;
  WeaponUpgrade *pWStack_258;
  System_String *pSStack_24c;
  UserState *pUStack_23c;
  undefined1 auStack_238 [32];
  UnitUI UStack_218;
  void *pvStack_200;
  void *pvStack_1fc;
  float fStack_1f8;
  void *pvStack_1f4;
  void *pvStack_1f0;
  void *pvStack_1ec;
  void *pvStack_1e8;
  undefined1 auStack_1e4 [4];
  undefined4 uStack_1e0;
  int iStack_1dc;
  byte abStack_1d8 [4];
  void *pvStack_1d4;
  void *pvStack_1d0;
  void *pvStack_1cc;
  void *pvStack_1c8;
  float fStack_1c4;
  void *pvStack_1c0;
  void *pvStack_1bc;
  void *pvStack_1b8;
  void *pvStack_1b4;
  undefined4 uStack_1b0;
  int iStack_1ac;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  void *pvStack_198;
  void *pvStack_194;
  void *pvStack_190;
  void *pvStack_18c;
  void *pvStack_188;
  undefined8 uStack_184;
  undefined8 uStack_17c;
  void *pvStack_174;
  undefined4 *puStack_170;
  void *pvStack_16c;
  UnitUI *pUStack_168;
  byte bStack_164;
  WeaponUpgrade *pWStack_160;
  UserState *pUStack_15c;
  System_String *pSStack_158;
  char cStack_154;
  UserState *pUStack_150;
  WeaponUpgrade *pWStack_14c;
  WeaponUpgrade *pWStack_148;
  System_String *pSStack_144;
  char cStack_140;
  UserState *pUStack_13c;
  UserState *pUStack_138;
  undefined1 auStack_134 [4];
  UserState *pUStack_130;
  float fStack_12c;
  int iStack_128;
  undefined *puStack_11c;
  undefined *puStack_118;
  AchievementState **ppAStack_114;
  undefined *puStack_110;
  undefined1 *puStack_10c;
  System_TimeSpan SStack_100;
  AchievementState *pAStack_9c;
  int iStack_98;
  int **ppiStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  UISliderAvatar_Avatar3D *pUStack_34;
  void *pvStack_30;
  undefined4 *puStack_2c;
  
  pUVar40 = __this->swapAvatar;
  if (pUVar40 != (UISliderAvatar *)0x0) {
    method = pUVar40->m_avatar3D;
  }
  pUStack_34 = avatar;
  if (pUVar40 != (UISliderAvatar *)0x0 && method != (void *)0x0) {
    func_0x00e97d5c(&pvStack_30,0x14);
    iVar41 = (*(code *)*puStack_2c)(pvStack_30);
    if (iVar41 == 0) {
      if (__this->swapAvatar != (UISliderAvatar *)0x0) {
        func_0x00e97d5c(&pvStack_30,0x11);
        (*(code *)*puStack_2c)(pvStack_30,pUStack_34);
        return true;
      }
    }
    else {
      pUVar40 = (UISliderAvatar *)0x0;
      if (pUStack_34 != (UISliderAvatar_Avatar3D *)0x0) {
        pUVar40 = __this->swapAvatar;
      }
      if (pUStack_34 != (UISliderAvatar_Avatar3D *)0x0 && pUVar40 != (UISliderAvatar *)0x0) {
        iVar41 = 0;
        unaff_r10 = (UserState *)&pvStack_30;
        unaff_r8 = (UserState *)pUStack_34->m_order;
        while (pUVar40->m_avatar3D != (void *)0x0) {
          func_0x00e97d5c(unaff_r10,0x14);
          iVar42 = (*(code *)*puStack_2c)(pvStack_30);
          if (iVar42 <= iVar41) {
            unaff_d8._ticks._4_4_ = unaff_r8;
            unaff_d8._ticks._0_4_ = unaff_r8;
            pUStack_34->m_order = (int)unaff_r8;
            pUVar40 = __this->swapAvatar;
            pvVar74 = extraout_r2;
            if (pUVar40 != (UISliderAvatar *)0x0) {
              pvVar74 = pUVar40->m_avatar3D;
            }
            if (pUVar40 != (UISliderAvatar *)0x0 && pvVar74 != (void *)0x0) {
              func_0x00e97d5c(&pvStack_30,0x14);
              id = (undefined1 *)(*(code *)*puStack_2c)(pvStack_30);
              pUVar40 = __this->swapAvatar;
              pvVar74 = extraout_r2_00;
              if (pUVar40 != (UISliderAvatar *)0x0) {
                pvVar74 = pUVar40->m_avatar3D;
              }
              if (pUVar40 != (UISliderAvatar *)0x0 && pvVar74 != (void *)0x0) {
                func_0x00e97d5c(&pvStack_30,0x1f);
                iVar41 = (*(code *)*puStack_2c)(pvStack_30,0);
                pUVar40 = (UISliderAvatar *)0x0;
                if (iVar41 != 0) {
                  pUVar40 = __this->swapAvatar;
                }
                if (iVar41 != 0 && pUVar40 != (UISliderAvatar *)0x0) {
                  auVar82._0_4_ = *(undefined4 *)(iVar41 + 0x58);
                  auVar82._4_12_ = extraout_var;
                  unaff_d8._ticks = FixedToFP(unaff_d8._ticks,0,0,0,0x20);
                  uVar101 = FixedToFP(auVar82._0_8_,0,0,0,0x20);
                  pvVar74 = (void *)unaff_d8._ticks;
                  if ((float)pvVar74 <= (float)uVar101) {
                    id = (undefined1 *)0x0;
                    goto LAB_001da68c;
                  }
                  if (pUVar40->m_avatar3D != (void *)0x0) {
                    pUVar49 = (UserState *)(id + -1);
                    func_0x00e97d5c(&pvStack_30,0x1f);
                    iVar41 = (*(code *)*puStack_2c)(pvStack_30,pUVar49);
                    unaff_r8 = pUVar49;
                    if (iVar41 != 0) {
                      auVar83._0_4_ = *(undefined4 *)(iVar41 + 0x58);
                      auVar83._4_12_ = extraout_var_00;
                      uVar101 = FixedToFP(auVar83._0_8_,0,0,0,0x20);
                      if ((float)pvVar74 < (float)uVar101) {
                        if ((int)pUVar49 < 2) {
                          pUVar75 = (UserState *)0x0;
                          goto LAB_001da684;
                        }
                        pUVar79 = (UserState *)0x0;
                        unaff_r10 = (UserState *)&pvStack_30;
                        pvVar71 = extraout_r2_01;
                        goto LAB_001da60a;
                      }
                      pUVar40 = __this->swapAvatar;
                      if (pUVar40 != (UISliderAvatar *)0x0) goto LAB_001da68c;
                    }
                  }
                }
              }
            }
            break;
          }
          pUVar40 = __this->swapAvatar;
          pvVar74 = extraout_r2;
          if (pUVar40 != (UISliderAvatar *)0x0) {
            pvVar74 = pUVar40->m_avatar3D;
          }
          if (pUVar40 == (UISliderAvatar *)0x0 || pvVar74 == (void *)0x0) break;
          func_0x00e97d5c(unaff_r10,0x1f);
          pUVar43 = (UIControl *)(*(code *)*puStack_2c)(pvStack_30,iVar41);
          iVar42 = UIControl::get_Id((UIControl *)pUStack_34,(void *)0x0);
          if (pUVar43 == (UIControl *)0x0) break;
          iVar44 = UIControl::get_Id(pUVar43,(void *)0x0);
          if ((iVar42 == iVar44) &&
             (fVar45 = pUVar43[1].m_ClipRect.m_XMin, (int)unaff_r8 <= (int)fVar45)) {
            unaff_r8 = (UserState *)((int)fVar45 + 100);
          }
          pUVar40 = __this->swapAvatar;
          iVar41 = iVar41 + 1;
          if (pUVar40 == (UISliderAvatar *)0x0) break;
        }
      }
    }
  }
  goto LAB_001da6a2;
  while( true ) {
    if (NAN((float)pvVar74) || NAN((float)uVar101)) {
      pUVar49 = pUVar75;
    }
    else {
      pUVar79 = pUVar75;
    }
    unaff_r8 = (UserState *)((int)&pUVar49->klass + (int)&pUVar79->klass);
    pvVar71 = extraout_r2_02;
    pUVar75 = pUVar79;
    if ((int)pUVar49 - (int)pUVar79 < 2) break;
LAB_001da60a:
    pUVar40 = __this->swapAvatar;
    if (pUVar40 != (UISliderAvatar *)0x0) {
      pvVar71 = pUVar40->m_avatar3D;
    }
    if (pUVar40 == (UISliderAvatar *)0x0 || pvVar71 == (void *)0x0) goto LAB_001da6a2;
    pUVar75 = (UserState *)((int)unaff_r8 / 2);
    func_0x00e97d5c(unaff_r10,0x1f);
    iVar41 = (*(code *)*puStack_2c)(pvStack_30,pUVar75);
    if (iVar41 == 0) goto LAB_001da6a2;
    auVar84._0_4_ = *(undefined4 *)(iVar41 + 0x58);
    auVar84._4_12_ = extraout_var_01;
    uVar101 = FixedToFP(auVar84._0_8_,0,0,0,0x20);
    if ((float)pvVar74 == (float)uVar101) break;
  }
LAB_001da684:
  unaff_r10 = (UserState *)&pvStack_30;
  pUVar40 = __this->swapAvatar;
  if (pUVar40 != (UISliderAvatar *)0x0) {
    id = (undefined1 *)((int)&pUVar75->klass + 1);
LAB_001da68c:
    UISliderAvatar::Insert(pUVar40,(int)id,pUStack_34,(void *)0x0);
    return true;
  }
LAB_001da6a2:
  iVar41 = func_0x00e899f0();
  uStack_38 = 0x1da6a7;
  iVar42 = *(int *)(iVar41 + 0x68);
  iVar41 = extraout_r2_03;
  if (iVar42 != 0) {
    iVar41 = *(int *)(iVar42 + 0x3c);
  }
  piStack_3c = (int *)((int)register0x00000054 + -8);
  if (iVar42 != 0 && iVar41 != 0) {
    func_0x00e97d5c(&uStack_44,0x17);
    uVar38 = (*(code *)*puStack_40)(uStack_44);
    return (bool)uVar38;
  }
  uVar101 = func_0x00e899f0();
  puVar73 = (undefined *)((ulonglong)uVar101 >> 0x20);
  __this_00 = (CustomizeUI *)uVar101;
  uStack_48 = 0x1da6d3;
  pvVar74 = extraout_r2_04;
  ppiStack_4c = &piStack_3c;
  if (cRam0141e338 == '\0') {
    uVar46 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar46;
    uVar46 = func_0x00e8e7f8(0x182);
    puVar73 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar46;
    cRam0141e338 = '\x01';
    pvVar74 = extraout_r2_05;
  }
  bVar39 = __this_00->state;
  if (bVar39 == 2) {
    if (__this_00->avatarFrame != (UIAvatar3D *)0x0) {
      UIAvatar3D::Update(__this_00->avatarFrame,(void *)0x0);
      puVar73 = extraout_r1_00;
      pvVar74 = extraout_r2_06;
    }
    if ((__this_00->swapAvatar != (UISliderAvatar *)0x0) && (__this_00->swapAvatar->m_state == 3)) {
      puVar73 = (undefined *)(uint)__this_00->nextTag;
      if (puVar73 != (undefined *)(uint)__this_00->curTag) {
        SetAvatars(__this_00,__this_00->nextTag,pvVar74);
        __this_00->mNeedUpdateDescrition = true;
        puVar73 = extraout_r1_01;
      }
    }
    UpdateComparsion(__this_00,puVar73);
    UpdateAvatarNav(__this_00,method_03);
    UpdateDescription(__this_00,method_04);
    if (__this_00->refuel != (RefuelUI *)0x0) {
      bVar81 = UIControl::get_Visible((UIControl *)__this_00->refuel,(void *)0x0);
      pvVar74 = method_05;
      if (bVar81) {
        if (__this_00->refuel == (RefuelUI *)0x0) goto LAB_001da8c4;
        RefuelUI::UpdateEnergy(__this_00->refuel,method_05);
        pvVar74 = extraout_r1_02;
      }
      ShowRewardMsg(__this_00,pvVar74);
      ShowPromotion(__this_00,method_06);
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pvVar74 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      if (pvVar74 != (void *)0x0) {
        __this = (CustomizeUI *)((int)pvVar74 + 0x2c);
        puVar73 = extraout_r1_03;
        for (unaff_r8 = (UserState *)0x0; (int)unaff_r8 < (int)*(UserState **)((int)pvVar74 + 0xc);
            unaff_r8 = (UserState *)((int)&unaff_r8->klass + 1)) {
          if (*(UserState **)((int)pvVar74 + 0xc) <= unaff_r8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_00->stateMgr == (UIStateManager *)0x0) goto LAB_001da8c4;
          auVar93 = *(undefined1 (*) [12])
                     ((int)&((UserState *)((int)__this + -0x108))->mLastLoginTicks + 4);
          pvVar71 = ((UserState *)__this)->klass;
          unaff_r10 = (UserState *)((UserState *)((int)__this + -0x108))-><Enegy>k__BackingField;
          uVar22 = ((UserState *)((int)__this + -0x108))-><Enegy>k__BackingField;
          uVar23 = ((UserState *)((int)__this + -0x108))-><Achievement>k__BackingField;
          uVar24 = ((UserState *)((int)__this + -0x108))-><TouchInputSensitivity>k__BackingField;
          uVar25 = ((UserState *)((int)__this + -0x108))-><OperInfo>k__BackingField;
          touch.tapCount = uVar25;
          touch.deltaTime = (float)uVar24;
          touch.deltaPosition.y = (float)uVar23;
          touch.deltaPosition.x = (float)uVar22;
          bVar81 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)__this_00->stateMgr->m_UIManager,
                              (UnityEngine_Object *)0x0,(void *)0x0);
          puVar73 = extraout_r1_04;
          if (bVar81) {
            pUVar47 = __this_00->stateMgr;
            __this_01 = (UIManager *)0x0;
            if (pUVar47 != (UIStateManager *)0x0) {
              __this_01 = pUVar47->m_UIManager;
            }
            if (pUVar47 == (UIStateManager *)0x0 || __this_01 == (UIManager *)0x0)
            goto LAB_001da8c4;
            touch.phase = (int)pvVar71;
            touch._0_12_ = auVar93;
            UIManager::HandleInput(__this_01,touch,(void *)0x0);
            puVar73 = extraout_r1_05;
          }
          __this = (CustomizeUI *)&((UserState *)__this)->bInit;
        }
LAB_001da8b4:
        ShowMovieMsg(__this_00,puVar73);
        return false;
      }
    }
  }
  else {
    if (bVar39 == 1) {
      __this_00->state = 2;
      SetAvatars(__this_00,__this_00->curTag,pvVar74);
      UpdateDescription(__this_00,method_02);
      puVar73 = extraout_r1;
      goto LAB_001da8b4;
    }
    if (bVar39 != 0) goto LAB_001da8b4;
    __this_00->state = 1;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar48 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar48 != (GameApp *)0x0) {
      pUVar49 = GameApp::GetUserState(pGVar48,(void *)0x0);
      __this_00->userState = pUVar49;
      Create(__this_00,method_07);
      puVar73 = extraout_r1_06;
      goto LAB_001da8b4;
    }
  }
LAB_001da8c4:
  pvStack_16c = (void *)func_0x00e899f0();
  iStack_98 = 0x1da8c9;
  puStack_10c = auStack_238 + -0x58;
  pUVar49 = (UserState *)(uint)bRam0141e348;
  puStack_11c = PTR____gxx_personality_sj0_0127c070;
  puStack_118 = &UNK_0125b0b8;
  puStack_110 = &UNK_001dc8b5;
  ppAStack_114 = &pAStack_9c;
  SStack_100._ticks = unaff_d8._ticks;
  pAStack_9c = (AchievementState *)&ppiStack_4c;
  __Unwind_SjLj_Register(auStack_134);
  auVar93 = extraout_var_02;
  if (pUVar49 == (UserState *)0x0) {
    pUStack_130 = (UserState *)0xffffffff;
    pUVar49 = (UserState *)0x1;
    uVar46 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar46;
    pUStack_130 = (UserState *)0xffffffff;
    uVar46 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar46;
    pUStack_130 = (UserState *)0xffffffff;
    uVar46 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar46;
    pUStack_130 = (UserState *)0xffffffff;
    uVar46 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar46;
    pUStack_130 = (UserState *)0xffffffff;
    uVar46 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar46;
    pUStack_130 = (UserState *)0xffffffff;
    uVar46 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar46;
    pUStack_130 = (UserState *)0xffffffff;
    uVar46 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar46;
    pUStack_130 = (UserState *)0xffffffff;
    uVar46 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar46;
    pUStack_130 = (UserState *)0xffffffff;
    uVar46 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar46;
    pUStack_130 = (UserState *)0xffffffff;
    uVar46 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar46;
    pUStack_130 = (UserState *)0xffffffff;
    uVar46 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar46;
    pUStack_130 = (UserState *)0xffffffff;
    uVar46 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar46;
    pUStack_130 = (UserState *)0xffffffff;
    uVar46 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar46;
    pUStack_130 = (UserState *)0xffffffff;
    uVar46 = func_0x00e8e864(0x80000114);
    *(undefined4 *)PTR_DAT_0127cad0 = uVar46;
    pUStack_130 = (UserState *)0xffffffff;
    uVar46 = func_0x00e8f1d0(0x4b0);
    *(undefined4 *)PTR_DAT_0127f09c = uVar46;
    pUStack_130 = (UserState *)0xffffffff;
    uVar46 = func_0x00e8f1d0(0x4b1);
    *(undefined4 *)PTR_DAT_0127f0a0 = uVar46;
    pUStack_130 = (UserState *)0xffffffff;
    uVar46 = func_0x00e8f1d0(0x8c);
    *(undefined4 *)PTR_DAT_0127c930 = uVar46;
    pUStack_130 = (UserState *)0xffffffff;
    uVar46 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar46;
    pUStack_130 = (UserState *)0xffffffff;
    uVar46 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar46;
    pUStack_130 = (UserState *)0xffffffff;
    uVar46 = func_0x00e8f1d0(0x4b2);
    *(undefined4 *)PTR_DAT_0127f0a4 = uVar46;
    pUStack_130 = (UserState *)0xffffffff;
    uVar46 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar46;
    pUStack_130 = (UserState *)0xffffffff;
    uVar46 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar46;
    pUStack_130 = (UserState *)0xffffffff;
    uVar46 = func_0x00e8f1d0(0x4b5);
    *(undefined4 *)PTR_DAT_0127f0b0 = uVar46;
    pUStack_130 = (UserState *)0xffffffff;
    uVar46 = func_0x00e8f1d0(0x1a0);
    *(undefined4 *)PTR_DAT_0127d91c = uVar46;
    pUStack_130 = (UserState *)0xffffffff;
    uVar46 = func_0x00e8f1d0(0x4b6);
    *(undefined4 *)PTR_DAT_0127f0b4 = uVar46;
    pUStack_130 = (UserState *)0xffffffff;
    uVar46 = func_0x00e8f1d0(0x4b7);
    *(undefined4 *)PTR_DAT_0127f0b8 = uVar46;
    pUStack_130 = (UserState *)0xffffffff;
    uVar46 = func_0x00e8f1d0(0x447);
    *(undefined4 *)PTR_DAT_0127ea8c = uVar46;
    pUStack_130 = (UserState *)0xffffffff;
    uVar46 = func_0x00e8f1d0(0x4b8);
    *(undefined4 *)PTR_DAT_0127f0bc = uVar46;
    pUStack_130 = (UserState *)0xffffffff;
    uVar46 = func_0x00e8f1d0(0x4b9);
    *(undefined4 *)PTR_DAT_0127f0c0 = uVar46;
    pUStack_130 = (UserState *)0xffffffff;
    uVar46 = func_0x00e8f1d0(0x4ba);
    *(undefined4 *)PTR_DAT_0127f0c4 = uVar46;
    pUStack_130 = (UserState *)0xffffffff;
    uVar46 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar46;
    pUStack_130 = (UserState *)0xffffffff;
    uVar46 = func_0x00e8f1d0(0x4bc);
    *(undefined4 *)PTR_DAT_0127f0cc = uVar46;
    pUStack_130 = (UserState *)0xffffffff;
    uVar46 = func_0x00e8f1d0(0x4bd);
    bRam0141e348 = 1;
    *(undefined4 *)PTR_DAT_0127f0d0 = uVar46;
    auVar93 = extraout_var_03;
  }
  auVar26._12_4_ = 0;
  auVar26._0_12_ = auVar93;
  UVar91 = (UnityEngine_Color)(auVar26 << 0x20);
  pvStack_198 = (void *)0x0;
  pvStack_194 = (void *)0x0;
  pvStack_190 = (void *)0x0;
  pvStack_18c = (void *)0x0;
  uStack_184._0_4_ = (void *)0x0;
  uStack_184._4_4_ = (void *)0x0;
  uStack_17c._0_4_ = (void *)0x0;
  uStack_17c._4_1_ = false;
  uStack_17c._5_3_ = 0;
  pvStack_188 = (void *)0x0;
  uStack_1a8._0_4_ = (void *)0x0;
  uStack_1a8._4_4_ = (void *)0x0;
  uStack_1a0._0_4_ = (void *)0x0;
  uStack_1a0._4_4_ = (void *)0x0;
  iStack_1ac = 0;
  uStack_1b0 = 0;
  if (*(char *)((int)pvStack_16c + 0xb4) == '\0') goto LAB_001dc5ac;
  pUVar75 = (UserState *)0xffffffff;
  pUStack_130 = (UserState *)0xffffffff;
  pRVar50 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pUVar79 = unaff_r10;
  if (pRVar50 == (Res2DManager *)0x0) goto LAB_001dc9d4;
  pvVar74 = pRVar50->vUI;
  pUVar75 = (UserState *)0x0;
  pUVar80 = unaff_r10;
  pUVar59 = (UserState *)__this;
  if (pvVar74 == (void *)0x0) goto LAB_001dc9ca;
  if (*(uint *)((int)pvVar74 + 0xc) < 0xb) {
    pUStack_130 = (UserState *)0xffffffff;
    func_0x00e89b48();
    pUStack_130 = (UserState *)0xffffffff;
    func_0x00e89944();
    auVar4._12_4_ = 0;
    auVar4._0_12_ = extraout_var_04;
    UVar91 = (UnityEngine_Color)(auVar4 << 0x20);
  }
  pUStack_168 = *(UnitUI **)((int)pvVar74 + 0x38);
  pUVar79 = (UserState *)(uint)*(byte *)((int)pvStack_16c + 0x79);
  if (pUVar79 < (UserState *)0x4) {
    pUVar49 = *(UserState **)((int)pvStack_16c + 0xc);
    pUVar75 = *(UserState **)((int)pvStack_16c + 0x7c);
    if (pUVar75 == (UserState *)0x0) {
LAB_001dc9ca:
      pUStack_130 = (UserState *)0xffffffff;
      func_0x00e899f0();
      pUVar79 = pUVar80;
      __this = (CustomizeUI *)pUVar59;
LAB_001dc9d4:
      pUStack_130 = pUVar75;
      func_0x00e899f0();
      goto LAB_001dc9da;
    }
    pUVar53 = unaff_r8;
    if (pUVar75->serverVersion <= pUVar79) {
      pUVar53 = (UserState *)0xffffffff;
      pUStack_130 = (UserState *)0xffffffff;
      func_0x00e89b48();
      pUStack_130 = (UserState *)0xffffffff;
      func_0x00e89944();
      auVar5._12_4_ = 0;
      auVar5._0_12_ = extraout_var_05;
      UVar91 = (UnityEngine_Color)(auVar5 << 0x20);
    }
    unaff_r8 = pUVar53;
    if (pUVar49 == (UserState *)0x0) goto LAB_001dc9ca;
    __this = (CustomizeUI *)0xffffffff;
    pUStack_130 = (UserState *)0xffffffff;
    pAVar60 = UserState::GetArmor(pUVar49,(int)pUVar79,
                                  (int)(&((UnityEngine_Rect *)&pUVar75->advertVersion)->m_XMin)
                                       [(int)pUVar79],(void *)0x0);
    if (pAVar60 != (Armor *)0x0) {
      pUStack_130 = (UserState *)0xffffffff;
      pUVar79 = (UserState *)0x0;
      bVar39 = Armor::GetArmorGroupID(pAVar60,(void *)0x0);
      unaff_r8 = (UserState *)(uint)bVar39;
      pUVar49 = (UserState *)0x0;
      do {
        pUVar53 = *(UserState **)((int)pvStack_16c + 0xc);
        pUVar75 = *(UserState **)((int)pvStack_16c + 0x7c);
        pUVar80 = pUVar79;
        pUVar59 = (UserState *)__this;
        if (pUVar75 == (UserState *)0x0) goto LAB_001dc9ca;
        if (pUVar75->serverVersion <= pUVar49) {
          pUStack_130 = (UserState *)0xffffffff;
          func_0x00e89b48();
          pUStack_130 = (UserState *)0xffffffff;
          func_0x00e89944();
          auVar6._12_4_ = 0;
          auVar6._0_12_ = extraout_var_06;
          UVar91 = (UnityEngine_Color)(auVar6 << 0x20);
        }
        if (pUVar53 == (UserState *)0x0) goto LAB_001dc9ca;
        pUStack_130 = (UserState *)0xffffffff;
        pAVar60 = UserState::GetArmor(pUVar53,(int)pUVar49,
                                      (int)(&((UnityEngine_Rect *)&pUVar75->advertVersion)->m_XMin)
                                           [(int)pUVar49],(void *)0x0);
        if (pAVar60 == (Armor *)0x0) goto LAB_001dc9ca;
        pUStack_130 = (UserState *)0xffffffff;
        bVar39 = Armor::GetArmorGroupID(pAVar60,(void *)0x0);
        piVar51 = *(int **)((int)pvStack_16c + 0x54);
        pUVar43 = (UIControl *)0x0;
        if (piVar51 != (int *)0x0) {
          pUVar43 = *(UIControl **)((int)piVar51 + *(int *)(*piVar51 + 0x80) * (int)pUVar49 + 0x10);
        }
        if (piVar51 == (int *)0x0 || pUVar43 == (UIControl *)0x0) goto LAB_001dc9ca;
        if ((UserState *)(uint)bVar39 == unaff_r8) {
          pUStack_130 = (UserState *)0xffffffff;
          UIControl::set_Visible(pUVar43,false,(void *)0x0);
          piVar51 = *(int **)((int)pvStack_16c + 0x54);
          pUVar43 = (UIControl *)0x0;
          if (piVar51 != (int *)0x0) {
            pUVar43 = *(UIControl **)
                       ((int)piVar51 +
                       ((int)&pUVar49->klass + *(int *)(piVar51[2] + 8)) * *(int *)(*piVar51 + 0x80)
                       + 0x10);
          }
          if (piVar51 == (int *)0x0 || pUVar43 == (UIControl *)0x0) goto LAB_001dc9ca;
          pUStack_130 = (UserState *)0xffffffff;
          UIControl::set_Visible(pUVar43,true,(void *)0x0);
        }
        else {
          pUStack_130 = (UserState *)0xffffffff;
          UIControl::set_Visible(pUVar43,true,(void *)0x0);
          piVar51 = *(int **)((int)pvStack_16c + 0x54);
          pUVar43 = (UIControl *)0x0;
          if (piVar51 != (int *)0x0) {
            pUVar43 = *(UIControl **)
                       ((int)piVar51 +
                       ((int)&pUVar49->klass + *(int *)(piVar51[2] + 8)) * *(int *)(*piVar51 + 0x80)
                       + 0x10);
          }
          if (piVar51 == (int *)0x0 || pUVar43 == (UIControl *)0x0) goto LAB_001dc9ca;
          pUStack_130 = (UserState *)0xffffffff;
          UIControl::set_Visible(pUVar43,false,(void *)0x0);
          pUVar79 = (UserState *)0x1;
        }
        pUVar49 = (UserState *)((int)&pUVar49->klass + 1);
      } while ((int)pUVar49 < 4);
      goto LAB_001dae3e;
    }
LAB_001dbf38:
    pUStack_130 = (UserState *)__this;
    func_0x00e899f0();
    if (iStack_128 == 1) {
      puVar58 = (undefined4 *)___cxa_begin_catch(fStack_12c);
      pUVar79 = (UserState *)*puVar58;
      pUStack_130 = (UserState *)0xffffffff;
      ___cxa_end_catch();
      pUVar75 = (UserState *)0x0;
      unaff_r8 = pUVar53;
LAB_001dbf60:
      pUVar49 = (UserState *)0xffffffff;
      pvStack_1d4 = (void *)uStack_184;
      pvStack_1d0 = uStack_184._4_4_;
      pvStack_1cc = (void *)uStack_17c;
      pvStack_1c8 = uStack_17c._4_4_;
      pUStack_130 = (UserState *)0xffffffff;
      iVar41 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf8);
      if (iVar41 == 0) goto LAB_001dc9da;
      pUStack_130 = (UserState *)0xffffffff;
      func_0x00e97d9c(&pvStack_174,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_130 = (UserState *)0xffffffff;
      color_01.r = (float)(*(code *)*puStack_170)(pvStack_174);
      color_01.g = (float)extraout_var_55._0_4_;
      color_01.b = (float)extraout_var_55._4_4_;
      color_01.a = (float)extraout_var_55._8_4_;
      pUVar59 = (UserState *)0x0;
      if ((pUVar75 == (UserState *)0x319) || (pUVar59 = pUVar75, pUVar79 == (UserState *)0x0)) {
        pUVar75 = (UserState *)0x0;
        pUVar49 = (UserState *)0xffffffff;
        do {
          iVar41 = 0;
          do {
            piVar51 = *(int **)((int)pvStack_16c + 0x58);
            pUVar43 = (UIControl *)0x0;
            if (piVar51 != (int *)0x0) {
              pUVar43 = *(UIControl **)
                         ((int)piVar51 +
                         ((int)pUVar75 * *(int *)(piVar51[2] + 8) + iVar41) *
                         *(int *)(*piVar51 + 0x80) + 0x10);
            }
            pUVar80 = pUVar79;
            if (piVar51 == (int *)0x0 || pUVar43 == (UIControl *)0x0) goto LAB_001dc9ca;
            pUStack_130 = (UserState *)0xffffffff;
            UIControl::set_Visible(pUVar43,false,(void *)0x0);
            iVar41 = iVar41 + 1;
          } while (iVar41 < 7);
          pUVar75 = (UserState *)((int)&pUVar75->klass + 1);
        } while ((int)pUVar75 < 2);
        if (*(UIControl **)((int)pvStack_16c + 0x5c) != (UIControl *)0x0) {
          pUStack_130 = (UserState *)0xffffffff;
          UIControl::set_Visible(*(UIControl **)((int)pvStack_16c + 0x5c),false,(void *)0x0);
          pSStack_24c = pSStack_158;
          pWStack_148 = pWStack_160;
          pWStack_258 = pWStack_160;
          cStack_140 = cStack_154;
          goto LAB_001dc026;
        }
        goto LAB_001dc9ca;
      }
      goto LAB_001dc9e0;
    }
  }
  else {
    pUVar75 = (UserState *)0x0;
    pUVar49 = (UserState *)0xffffffff;
    do {
      iVar41 = 0;
      do {
        piVar51 = *(int **)((int)pvStack_16c + 0x54);
        pUVar43 = (UIControl *)0x0;
        if (piVar51 != (int *)0x0) {
          pUVar43 = *(UIControl **)
                     ((int)piVar51 +
                     ((int)pUVar75 * *(int *)(piVar51[2] + 8) + iVar41) * *(int *)(*piVar51 + 0x80)
                     + 0x10);
        }
        if (piVar51 == (int *)0x0 || pUVar43 == (UIControl *)0x0) goto LAB_001dc9ca;
        pUStack_130 = (UserState *)0xffffffff;
        UIControl::set_Visible(pUVar43,false,(void *)0x0);
        iVar41 = iVar41 + 1;
      } while (iVar41 < 4);
      pUVar75 = (UserState *)((int)&pUVar75->klass + 1);
    } while ((int)pUVar75 < 2);
    pUVar79 = (UserState *)0x0;
LAB_001dae3e:
    __this = (CustomizeUI *)PTR_DAT_0127c380;
    bStack_164 = (byte)pUVar79;
    iVar41 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar41 + 0xad) & 1) != 0) && (*(int *)(iVar41 + 0x60) == 0)) {
      pUStack_130 = (UserState *)0xffffffff;
      func_0x00e97f1c();
      auVar7._12_4_ = 0;
      auVar7._0_12_ = extraout_var_07;
      UVar91 = (UnityEngine_Color)(auVar7 << 0x20);
      iVar41 = *(int *)__this;
    }
    pWStack_160 = (WeaponUpgrade *)**(undefined4 **)(iVar41 + 0x50);
    iVar41 = *(int *)((int)pvStack_16c + 0x7c);
    pUVar75 = (UserState *)0x0;
    pUVar80 = pUVar79;
    pUVar59 = (UserState *)__this;
    if (iVar41 == 0) goto LAB_001dc9ca;
    bVar39 = *(byte *)((int)pvStack_16c + 0x79);
    if (*(uint *)(iVar41 + 0xc) <= (uint)bVar39) {
      pUStack_130 = (UserState *)0xffffffff;
      func_0x00e89b48();
      pUStack_130 = (UserState *)0xffffffff;
      func_0x00e89944();
      auVar8._12_4_ = 0;
      auVar8._0_12_ = extraout_var_08;
      UVar91 = (UnityEngine_Color)(auVar8 << 0x20);
    }
    pUVar75 = (UserState *)0x0;
    pUVar49 = (UserState *)0xffffffff;
    pUStack_15c = *(UserState **)(iVar41 + (uint)bVar39 * 4 + 0x10);
    do {
      iVar41 = *(int *)((int)pvStack_16c + 0x50);
      if (iVar41 == 0) goto LAB_001dc9ca;
      if (*(UserState **)(iVar41 + 0xc) <= pUVar75) {
        pUStack_130 = (UserState *)0xffffffff;
        func_0x00e89b48();
        pUStack_130 = (UserState *)0xffffffff;
        func_0x00e89944();
        auVar9._12_4_ = 0;
        auVar9._0_12_ = extraout_var_09;
        UVar91 = (UnityEngine_Color)(auVar9 << 0x20);
      }
      if (((*(byte *)(*(int *)__this + 0xad) & 1) != 0) && (*(int *)(*(int *)__this + 0x60) == 0)) {
        pUStack_130 = (UserState *)0xffffffff;
        func_0x00e97f1c();
        auVar10._12_4_ = 0;
        auVar10._0_12_ = extraout_var_10;
        UVar91 = (UnityEngine_Color)(auVar10 << 0x20);
      }
      pFVar52 = *(FrUIText **)(iVar41 + (int)pUVar75 * 4 + 0x10);
      if (pFVar52 == (FrUIText *)0x0) goto LAB_001dc9ca;
      pUStack_130 = (UserState *)0xffffffff;
      FrUIText::SetText(pFVar52,(System_String *)**(undefined4 **)(*(int *)__this + 0x50),
                        (void *)0x0);
      pUVar75 = (UserState *)((int)&pUVar75->klass + 1);
    } while ((int)pUVar75 < 4);
    pUVar53 = *(UserState **)((int)pvStack_16c + 0xc);
    if (4 < *(byte *)((int)pvStack_16c + 0x79)) {
      if (pUVar53 != (UserState *)0x0) {
        pUVar75 = (UserState *)0xffffffff;
        pUStack_130 = (UserState *)0xffffffff;
        pvVar74 = UserState::GetWeapons(pUVar53,(void *)0x0);
        if (pvVar74 == (void *)0x0) goto LAB_001dc9d4;
        pUStack_130 = (UserState *)0xffffffff;
        func_0x00e97d5c(&pvStack_174,0x1f);
        pUStack_130 = (UserState *)0xffffffff;
        pUVar49 = (UserState *)(*(code *)*puStack_170)(pvStack_174,pUStack_15c);
        if (pUVar49 != (UserState *)0x0) {
          pUVar75 = (UserState *)0xffffffff;
          pUStack_130 = (UserState *)0xffffffff;
          pSStack_24c = Weapon::get_Name((Weapon *)pUVar49,(void *)0x0);
          if (*(UIControl **)((int)pvStack_16c + 0x5c) == (UIControl *)0x0) goto LAB_001dc9d4;
          pUStack_130 = (UserState *)0xffffffff;
          UIControl::set_Visible(*(UIControl **)((int)pvStack_16c + 0x5c),true,(void *)0x0);
          pUStack_130 = (UserState *)0xffffffff;
          func_0x00e97d5c(&pvStack_174,6,pUVar49);
          pUStack_130 = (UserState *)0xffffffff;
          iVar41 = (*(code *)*puStack_170)(pvStack_174);
          pUVar53 = pUVar49;
          pUStack_23c = (UserState *)__this;
          if (iVar41 == 7) {
            pUVar54 = *(UIImage **)((int)pvStack_16c + 0x5c);
            if (pUVar54 != (UIImage *)0x0) {
              iVar41 = 0;
              goto LAB_001db156;
            }
          }
          else {
            pUStack_130 = (UserState *)0xffffffff;
            func_0x00e97d5c(&pvStack_174,6,pUVar49);
            pUStack_130 = (UserState *)0xffffffff;
            iVar41 = (*(code *)*puStack_170)(pvStack_174);
            if (iVar41 != 5) {
              pUStack_130 = (UserState *)0xffffffff;
              func_0x00e97d5c(&pvStack_174,6,pUVar49);
              pUStack_130 = (UserState *)0xffffffff;
              iVar41 = (*(code *)*puStack_170)(pvStack_174);
              if (iVar41 != 8) {
                pUStack_130 = (UserState *)0xffffffff;
                func_0x00e97d5c(&pvStack_174,6,pUVar49);
                pUStack_130 = (UserState *)0xffffffff;
                iVar41 = (*(code *)*puStack_170)(pvStack_174);
                if (iVar41 != 0xf) {
                  pUStack_130 = (UserState *)0xffffffff;
                  func_0x00e97d5c(&pvStack_174,6,pUVar49);
                  pUStack_130 = (UserState *)0xffffffff;
                  iVar41 = (*(code *)*puStack_170)(pvStack_174);
                  if (iVar41 != 3) {
                    pUStack_130 = (UserState *)0xffffffff;
                    func_0x00e97d5c(&pvStack_174,6,pUVar49);
                    pUStack_130 = (UserState *)0xffffffff;
                    iVar41 = (*(code *)*puStack_170)(pvStack_174);
                    if (iVar41 != 4) {
                      pUStack_130 = (UserState *)0xffffffff;
                      func_0x00e97d5c(&pvStack_174,6,pUVar49);
                      pUStack_130 = (UserState *)0xffffffff;
                      iVar41 = (*(code *)*puStack_170)(pvStack_174);
                      if (iVar41 != 0x18) {
                        pUStack_130 = (UserState *)0xffffffff;
                        func_0x00e97d5c(&pvStack_174,6,pUVar49);
                        pUStack_130 = (UserState *)0xffffffff;
                        iVar41 = (*(code *)*puStack_170)(pvStack_174);
                        if (iVar41 != 9) {
                          pUStack_130 = (UserState *)0xffffffff;
                          func_0x00e97d5c(&pvStack_174,6,pUVar49);
                          pUStack_130 = (UserState *)0xffffffff;
                          iVar41 = (*(code *)*puStack_170)(pvStack_174);
                          if (iVar41 != 10) {
                            pUStack_130 = (UserState *)0xffffffff;
                            func_0x00e97d5c(&pvStack_174,6,pUVar49);
                            pUStack_130 = (UserState *)0xffffffff;
                            iVar41 = (*(code *)*puStack_170)(pvStack_174);
                            if (iVar41 != 0xe) {
                              pUStack_130 = (UserState *)0xffffffff;
                              func_0x00e97d5c(&pvStack_174,6,pUVar49);
                              pUStack_130 = (UserState *)0xffffffff;
                              iVar41 = (*(code *)*puStack_170)(pvStack_174);
                              if (iVar41 != 0xd) {
                                pUStack_130 = (UserState *)0xffffffff;
                                func_0x00e97d5c(&pvStack_174,6,pUVar49);
                                pUStack_130 = (UserState *)0xffffffff;
                                iVar41 = (*(code *)*puStack_170)(pvStack_174);
                                if (iVar41 != 0x2a) {
                                  pUStack_130 = (UserState *)0xffffffff;
                                  func_0x00e97d5c(&pvStack_174,6,pUVar49);
                                  pUStack_130 = (UserState *)0xffffffff;
                                  iVar41 = (*(code *)*puStack_170)(pvStack_174);
                                  if (iVar41 != 0x2b) {
                                    pUVar75 = (UserState *)0xffffffff;
                                    pUStack_130 = (UserState *)0xffffffff;
                                    func_0x00e97d5c(&pvStack_174,6,pUVar49);
                                    pUStack_130 = (UserState *)0xffffffff;
                                    iVar41 = (*(code *)*puStack_170)(pvStack_174);
                                    if (iVar41 != 0xc) {
                                      pUStack_130 = (UserState *)0xffffffff;
                                      func_0x00e97d5c(&pvStack_174,6,pUVar49);
                                      pUStack_130 = (UserState *)0xffffffff;
                                      iVar41 = (*(code *)*puStack_170)(pvStack_174);
                                      if (iVar41 != 0x10) {
                                        pUStack_130 = (UserState *)0xffffffff;
                                        func_0x00e97d5c(&pvStack_174,6,pUVar49);
                                        pUStack_130 = (UserState *)0xffffffff;
                                        iVar41 = (*(code *)*puStack_170)(pvStack_174);
                                        if (iVar41 != 0x11) {
                                          pUStack_130 = (UserState *)0xffffffff;
                                          func_0x00e97d5c(&pvStack_174,6,pUVar49);
                                          pUStack_130 = (UserState *)0xffffffff;
                                          iVar41 = (*(code *)*puStack_170)(pvStack_174);
                                          if (iVar41 != 0x12) {
                                            pUVar75 = (UserState *)0xffffffff;
                                            pUStack_130 = (UserState *)0xffffffff;
                                            func_0x00e97d5c(&pvStack_174,6,pUVar49);
                                            pUStack_130 = (UserState *)0xffffffff;
                                            iVar41 = (*(code *)*puStack_170)(pvStack_174);
                                            if (iVar41 != 0x29) goto LAB_001dbeb2;
                                          }
                                        }
                                        pUVar75 = (UserState *)0xffffffff;
                                        pUVar54 = *(UIImage **)((int)pvStack_16c + 0x5c);
                                        if (pUVar54 != (UIImage *)0x0) {
                                          iVar41 = 10;
                                          goto LAB_001db156;
                                        }
                                        goto LAB_001dc9ca;
                                      }
                                    }
                                    pUVar54 = *(UIImage **)((int)pvStack_16c + 0x5c);
                                    if (pUVar54 != (UIImage *)0x0) {
                                      iVar41 = 8;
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
                  pUVar75 = (UserState *)0xffffffff;
                  pUVar54 = *(UIImage **)((int)pvStack_16c + 0x5c);
                  if (pUVar54 != (UIImage *)0x0) {
                    iVar41 = 4;
                    goto LAB_001db156;
                  }
                  goto LAB_001dc9ca;
                }
              }
            }
            pUVar75 = (UserState *)0xffffffff;
            pUVar54 = *(UIImage **)((int)pvStack_16c + 0x5c);
            if (pUVar54 != (UIImage *)0x0) {
              iVar41 = 2;
              goto LAB_001db156;
            }
          }
        }
      }
      goto LAB_001dc9ca;
    }
    if (pUVar53 == (UserState *)0x0) goto LAB_001dc9ca;
    pUVar49 = (UserState *)0xffffffff;
    pUStack_130 = (UserState *)0xffffffff;
    pUVar75 = (UserState *)
              UserState::GetArmor(pUVar53,(uint)*(byte *)((int)pvStack_16c + 0x79),(int)pUStack_15c,
                                  (void *)0x0);
    if (pUVar75 == (UserState *)0x0) goto LAB_001dc9da;
    pUStack_130 = (UserState *)0xffffffff;
    pSStack_158 = Armor::get_Name((Armor *)pUVar75,(void *)0x0);
    if (*(UserState **)((int)pvStack_16c + 0xc) == (UserState *)0x0) goto LAB_001dc9ca;
    pUStack_130 = (UserState *)0xffffffff;
    pvVar74 = UserState::GetAvatar(*(UserState **)((int)pvStack_16c + 0xc),(void *)0x0);
    pUVar49 = (UserState *)0x0;
    unaff_r10 = pUVar79;
    if (pvVar74 != (void *)0x0) {
      bVar39 = *(byte *)((int)pvStack_16c + 0x79);
      if (*(uint *)((int)pvVar74 + 0xc) <= (uint)bVar39) {
        unaff_r8 = (UserState *)0xffffffff;
        pUStack_130 = (UserState *)0xffffffff;
        func_0x00e89b48();
        pUStack_130 = (UserState *)0xffffffff;
        func_0x00e89944();
        auVar11._12_4_ = 0;
        auVar11._0_12_ = extraout_var_11;
        UVar91 = (UnityEngine_Color)(auVar11 << 0x20);
      }
      pUStack_23c = (UserState *)__this;
      pUVar49 = (UserState *)0xffffffff;
      cStack_154 = *(UserState **)((int)pvVar74 + (uint)bVar39 * 4 + 0x10) == pUStack_15c;
      pUStack_130 = (UserState *)0xffffffff;
      pvVar74 = Armor::GetSkills((Armor *)pUVar75,(void *)0x0);
      if (pvVar74 != (void *)0x0) {
        pUStack_130 = (UserState *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_1c0,pvVar74);
        puVar37 = PTR_DAT_0127f0a0;
        puVar36 = PTR_DAT_0127f09c;
        puVar35 = PTR_DAT_0127f07c;
        puVar34 = PTR_DAT_0127ccd8;
        puVar33 = PTR_DAT_0127cae4;
        puVar32 = PTR_DAT_0127cad0;
        puVar31 = PTR_DAT_0127c930;
        puVar77 = PTR_DAT_0127c910;
        puVar73 = PTR_DAT_0127c378;
        uStack_184._4_4_ = pvStack_1bc;
        uStack_184._0_4_ = pvStack_1c0;
        uStack_17c._4_4_ = pvStack_1b4;
        uStack_17c._0_4_ = pvStack_1b8;
        pSStack_24c = (System_String *)0x0;
        while( true ) {
          pUStack_130 = (UserState *)0x20;
          bVar81 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                             (&uStack_184,*(void **)puVar32);
          if (!bVar81) break;
          pUStack_130 = (UserState *)0x21;
          pUVar62 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_184,*(void **)puVar33);
          iVar41 = *(int *)__this;
          if (((*(byte *)(iVar41 + 0xad) & 1) != 0) && (*(int *)(iVar41 + 0x60) == 0)) {
            pUStack_130 = (UserState *)0x1;
            func_0x00e97f1c();
            auVar12._12_4_ = 0;
            auVar12._0_12_ = extraout_var_38;
            UVar91 = (UnityEngine_Color)(auVar12 << 0x20);
            iVar41 = *(int *)__this;
          }
          if (pUVar62 == (UnityEngine_GUILayoutEntry *)0x0) {
            pUStack_130 = (UserState *)0x2;
            iVar41 = func_0x00e899f0();
            auVar13._12_4_ = 0;
            auVar13._0_12_ = extraout_var_39;
            UVar91 = (UnityEngine_Color)(auVar13 << 0x20);
            pUVar62 = extraout_r3_00;
          }
          fVar45 = pUVar62->minWidth;
          if (((int)fVar45 < 4) && (UVar91.r = pUVar62->maxWidth, UVar91.r != 0.0)) {
            pSStack_26c = (System_String *)**(undefined4 **)(iVar41 + 0x50);
            pPVar63 = *(PlayerSkill **)((int)pvStack_16c + 0x80);
            if (pPVar63 == (PlayerSkill *)0x0) {
              pUStack_130 = (UserState *)0x3;
              pPVar63 = (PlayerSkill *)func_0x00e899f0();
              UVar91.g = (float)extraout_var_49._0_4_;
              UVar91.b = (float)extraout_var_49._4_4_;
              UVar91.a = (float)extraout_var_49._8_4_;
              UVar91.r = extraout_s0_05;
              fVar45 = extraout_r1_07;
              pSStack_26c = extraout_r2_07;
            }
            pUStack_130 = (UserState *)0x4;
            bVar81 = PlayerSkill::HasSign(pPVar63,(int)fVar45,(void *)0x0);
            method_08 = &pUVar62->maxWidth;
            if ((bVar81) && (UVar91.r = *method_08, 0.0 < UVar91.r)) {
              if (((*(byte *)(*(int *)__this + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)__this + 0x60) == 0)) {
                pUStack_130 = (UserState *)0x5;
                UVar91.r = (float)func_0x00e97f1c();
                UVar91.g = (float)extraout_var_40._0_4_;
                UVar91.b = (float)extraout_var_40._4_4_;
                UVar91.a = (float)extraout_var_40._8_4_;
              }
              pUStack_130 = (UserState *)0x6;
              pSStack_26c = System.String::Concat
                                      ((void *)0x0,pSStack_26c,*(System_String **)puVar36,
                                       (void *)0x0);
            }
            pPVar63 = *(PlayerSkill **)((int)pvStack_16c + 0x80);
            pUVar72 = pUVar62;
            if (pPVar63 == (PlayerSkill *)0x0) {
              pUStack_130 = (UserState *)0x7;
              pPVar63 = (PlayerSkill *)func_0x00e899f0();
              UVar91.g = (float)extraout_var_50._0_4_;
              UVar91.b = (float)extraout_var_50._4_4_;
              UVar91.a = (float)extraout_var_50._8_4_;
              UVar91.r = extraout_s0_06;
              pUVar72 = extraout_r1_08;
              method_08 = extraout_r2_08;
            }
            pUStack_130 = (UserState *)0x8;
            bVar81 = PlayerSkill::IsPercetage(pPVar63,(int)pUVar72->minWidth,(void *)0x0);
            if (bVar81) {
              fStack_1c4 = *method_08;
              pUStack_130 = (UserState *)0x9;
              pvVar74 = (void *)func_0x00e91990(*(undefined4 *)puVar73,&fStack_1c4);
              UVar91.g = (float)extraout_var_41._0_4_;
              UVar91.b = (float)extraout_var_41._4_4_;
              UVar91.a = (float)extraout_var_41._8_4_;
              UVar91.r = extraout_s0_04;
              if (((*(byte *)(*(int *)__this + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)__this + 0x60) == 0)) {
                pUStack_130 = (UserState *)0xa;
                UVar91.r = (float)func_0x00e97f1c();
                UVar91.g = (float)extraout_var_42._0_4_;
                UVar91.b = (float)extraout_var_42._4_4_;
                UVar91.a = (float)extraout_var_42._8_4_;
              }
              pUStack_130 = (UserState *)0xb;
              pSVar67 = System.String::Format
                                  ((void *)0x0,*(System_String **)puVar37,pvVar74,(void *)0x0);
              pUStack_130 = (UserState *)0xc;
              pSStack_26c = System.String::Concat((void *)0x0,pSStack_26c,pSVar67,(void *)0x0);
            }
            else {
              pUStack_130 = (UserState *)0xd;
              pSVar67 = System.Single::ToString(UVar91.r,method_08);
              if (((*(byte *)(*(int *)__this + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)__this + 0x60) == 0)) {
                pUStack_130 = (UserState *)0xe;
                UVar91.r = (float)func_0x00e97f1c();
                UVar91.g = (float)extraout_var_43._0_4_;
                UVar91.b = (float)extraout_var_43._4_4_;
                UVar91.a = (float)extraout_var_43._8_4_;
              }
              pUStack_130 = (UserState *)0xf;
              pSStack_26c = System.String::Concat((void *)0x0,pSStack_26c,pSVar67,(void *)0x0);
            }
            if (((*(byte *)(*(int *)__this + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)__this + 0x60) == 0)) {
              pUStack_130 = (UserState *)0x10;
              UVar91.r = (float)func_0x00e97f1c();
              UVar91.g = (float)extraout_var_44._0_4_;
              UVar91.b = (float)extraout_var_44._4_4_;
              UVar91.a = (float)extraout_var_44._8_4_;
            }
            pUStack_130 = (UserState *)0x11;
            pSVar67 = System.String::Concat
                                ((void *)0x0,pSStack_26c,*(System_String **)puVar31,(void *)0x0);
            iVar41 = *(int *)puVar34;
            if (((*(byte *)(iVar41 + 0xad) & 1) != 0) && (*(int *)(iVar41 + 0x60) == 0)) {
              pUStack_130 = (UserState *)0x12;
              UVar91.r = (float)func_0x00e97f1c();
              UVar91.g = (float)extraout_var_45._0_4_;
              UVar91.b = (float)extraout_var_45._4_4_;
              UVar91.a = (float)extraout_var_45._8_4_;
              iVar41 = *(int *)puVar34;
            }
            iVar41 = *(int *)(*(int *)(iVar41 + 0x50) + 0x290);
            pUVar72 = pUVar62;
            if (iVar41 == 0) {
              pUStack_130 = (UserState *)0x13;
              iVar41 = func_0x00e899f0();
              UVar91.g = (float)extraout_var_51._0_4_;
              UVar91.b = (float)extraout_var_51._4_4_;
              UVar91.a = (float)extraout_var_51._8_4_;
              UVar91.r = extraout_s0_07;
              pUVar72 = extraout_r2_09;
            }
            fVar45 = pUVar72->minWidth;
            if ((uint)*(float *)(iVar41 + 0xc) <= (uint)fVar45) {
              pUStack_130 = (UserState *)0x14;
              func_0x00e89b48();
              pUStack_130 = (UserState *)0x15;
              UVar91.r = (float)func_0x00e89944();
              UVar91.g = (float)extraout_var_46._0_4_;
              UVar91.b = (float)extraout_var_46._4_4_;
              UVar91.a = (float)extraout_var_46._8_4_;
            }
            pUStack_130 = (UserState *)0x16;
            pSVar67 = System.String::Concat
                                ((void *)0x0,pSVar67,
                                 *(System_String **)(iVar41 + (int)fVar45 * 4 + 0x10),(void *)0x0);
            pUStack_130 = (UserState *)0x17;
            pSVar67 = System.String::Concat
                                ((void *)0x0,pSVar67,*(System_String **)puVar77,(void *)0x0);
            iVar41 = *(int *)((int)pvStack_16c + 0x50);
            pUVar72 = pUVar62;
            if (iVar41 == 0) {
              pUStack_130 = (UserState *)0x18;
              iVar41 = func_0x00e899f0();
              UVar91.g = (float)extraout_var_52._0_4_;
              UVar91.b = (float)extraout_var_52._4_4_;
              UVar91.a = (float)extraout_var_52._8_4_;
              UVar91.r = extraout_s0_08;
              pUVar72 = extraout_r2_10;
            }
            if (*(uint *)(iVar41 + 0xc) <= pSStack_24c) {
              pUStack_130 = (UserState *)0x19;
              func_0x00e89b48();
              pUStack_130 = (UserState *)0x1a;
              UVar91.r = (float)func_0x00e89944();
              UVar91.g = (float)extraout_var_47._0_4_;
              UVar91.b = (float)extraout_var_47._4_4_;
              UVar91.a = (float)extraout_var_47._8_4_;
              pUVar72 = pUVar62;
            }
            iVar42 = *(int *)(*(int *)(*(int *)puVar34 + 0x50) + 0x298);
            if (iVar42 == 0) {
              pUStack_130 = (UserState *)0x1b;
              iVar42 = func_0x00e899f0();
              UVar91.g = (float)extraout_var_53._0_4_;
              UVar91.b = (float)extraout_var_53._4_4_;
              UVar91.a = (float)extraout_var_53._8_4_;
              UVar91.r = extraout_s0_09;
              pUVar72 = extraout_r2_11;
            }
            fVar45 = pUVar72->minWidth;
            if ((uint)*(float *)(iVar42 + 0xc) <= (uint)fVar45) {
              pUStack_130 = (UserState *)0x1c;
              func_0x00e89b48();
              pUStack_130 = (UserState *)0x1d;
              UVar91.r = (float)func_0x00e89944();
              UVar91.g = (float)extraout_var_48._0_4_;
              UVar91.b = (float)extraout_var_48._4_4_;
              UVar91.a = (float)extraout_var_48._8_4_;
            }
            pFVar52 = *(FrUIText **)(iVar41 + (int)pSStack_24c * 4 + 0x10);
            if (pFVar52 == (FrUIText *)0x0) {
              pUStack_130 = (UserState *)0x1e;
              pFVar52 = (FrUIText *)func_0x00e899f0();
              UVar91.g = (float)extraout_var_54._0_4_;
              UVar91.b = (float)extraout_var_54._4_4_;
              UVar91.a = (float)extraout_var_54._8_4_;
              UVar91.r = extraout_s0_10;
            }
            pUStack_130 = (UserState *)0x1f;
            FrUIText::Set(pFVar52,*(System_String **)puVar35,pSVar67,UVar91,
                          *(void **)(iVar42 + (int)fVar45 * 0x10 + 0x10));
            pSStack_24c = (System_String *)((int)pSStack_24c + 1);
          }
        }
        pUVar79 = (UserState *)0x0;
        pUVar75 = (UserState *)0x319;
        goto LAB_001dbf60;
      }
      goto LAB_001dc9da;
    }
    do {
      do {
        do {
          pUStack_130 = (UserState *)0xffffffff;
          func_0x00e899f0();
          pUVar79 = unaff_r10;
          __this = (CustomizeUI *)pUVar59;
LAB_001dbeb2:
          pUStack_130 = pUVar75;
          func_0x00e97d5c(&pvStack_174,6,pUVar49);
          pUStack_130 = pUVar75;
          iVar41 = (*(code *)*puStack_170)(pvStack_174);
          pUVar53 = pUVar49;
          pUStack_23c = (UserState *)__this;
          if (iVar41 == 0x14) {
            pUVar54 = *(UIImage **)((int)pvStack_16c + 0x5c);
            pUVar80 = pUVar79;
            pUVar59 = (UserState *)__this;
            if (pUVar54 == (UIImage *)0x0) goto LAB_001dc9ca;
            iVar41 = 0xe;
          }
          else {
            pUVar75 = (UserState *)0xffffffff;
            pUStack_130 = (UserState *)0xffffffff;
            func_0x00e97d5c(&pvStack_174,6,pUVar49);
            pUStack_130 = (UserState *)0xffffffff;
            iVar41 = (*(code *)*puStack_170)(pvStack_174);
            pUVar54 = *(UIImage **)((int)pvStack_16c + 0x5c);
            if (pUVar54 == (UIImage *)0x0) goto LAB_001dc9d4;
            if (iVar41 == 0x13) {
              iVar41 = 0xc;
            }
            else {
              iVar41 = 6;
            }
          }
LAB_001db156:
          pUStack_130 = (UserState *)0xffffffff;
          UIImage::SetTexture(pUVar54,pUStack_168,1,iVar41,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            pUStack_130 = (UserState *)0xffffffff;
            func_0x00e97f1c();
          }
          pUVar75 = (UserState *)0xffffffff;
          pUStack_130 = (UserState *)0xffffffff;
          pGVar48 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pUVar49 = pUVar53;
          __this = (CustomizeUI *)pUStack_23c;
          if (pGVar48 == (GameApp *)0x0) goto LAB_001dc9d4;
          pUStack_130 = (UserState *)0xffffffff;
          pUVar55 = GameApp::GetUserState(pGVar48,(void *)0x0);
          pUVar80 = pUVar79;
          pUVar59 = pUStack_23c;
          if (pUVar55 == (UserState *)0x0) goto LAB_001dc9ca;
          pUVar75 = (UserState *)0xffffffff;
          pUStack_130 = (UserState *)0xffffffff;
          pvVar74 = UserState::GetBattleWeapons(pUVar55,(void *)0x0);
          if (pvVar74 == (void *)0x0) goto LAB_001dc9d4;
          pUStack_130 = (UserState *)0xffffffff;
          func_0x00e97d5c(&pvStack_174,0x1f);
          pUStack_130 = (UserState *)0xffffffff;
          pWVar56 = (Weapon *)(*(code *)*puStack_170)(pvStack_174,0);
          unaff_r8 = (UserState *)0x0;
          if (pWVar56 == (Weapon *)0x0) goto LAB_001dc9ca;
          pUStack_130 = (UserState *)0xffffffff;
          pUVar75 = (UserState *)Weapon::get_GunID(pWVar56,(void *)0x0);
          pUStack_130 = (UserState *)0xffffffff;
          pUVar49 = (UserState *)Weapon::get_GunID((Weapon *)pUVar53,(void *)0x0);
          pUStack_130 = (UserState *)0xffffffff;
          abStack_1d8[0] = Weapon::get_Level((Weapon *)pUVar53,(void *)0x0);
          pUStack_130 = (UserState *)0xffffffff;
          pvVar74 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,abStack_1d8);
          clr.g = (float)extraout_var_12._0_4_;
          clr.b = (float)extraout_var_12._4_4_;
          clr.a = (float)extraout_var_12._8_4_;
          clr.r = extraout_s0;
          bVar81 = pUVar75 == pUVar49;
          if (((*(byte *)((int)pUStack_23c->klass + 0xad) & 1) != 0) &&
             (*(int *)((int)pUStack_23c->klass + 0x60) == 0)) {
            pUStack_130 = (UserState *)0xffffffff;
            clr.r = (float)func_0x00e97f1c();
            clr.g = (float)extraout_var_13._0_4_;
            clr.b = (float)extraout_var_13._4_4_;
            clr.a = (float)extraout_var_13._8_4_;
          }
          pUStack_130 = (UserState *)0xffffffff;
          pWVar57 = (WeaponUpgrade *)
                    System.String::Concat
                              ((void *)0x0,*(void **)PTR_DAT_0127f0a4,pvVar74,(void *)0x0);
          unaff_r10 = (UserState *)PTR_DAT_0127ccd8;
          pUVar75 = *(UserState **)((int)pvStack_16c + 0x4c);
          iVar41 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar41 + 0xad) & 1) != 0) && (*(int *)(iVar41 + 0x60) == 0)) {
            pUStack_130 = (UserState *)0xffffffff;
            clr.r = (float)func_0x00e97f1c();
            clr.g = (float)extraout_var_14._0_4_;
            clr.b = (float)extraout_var_14._4_4_;
            clr.a = (float)extraout_var_14._8_4_;
            iVar41 = *(int *)unaff_r10;
          }
          unaff_r8 = pUVar53;
          pUVar80 = unaff_r10;
          if (pUVar75 == (UserState *)0x0) goto LAB_001dc9ca;
          pUVar49 = (UserState *)0xffffffff;
          iVar42 = 0;
          pUStack_130 = (UserState *)0xffffffff;
          FrUIText::SetColor((FrUIText *)pUVar75,clr,*(void **)(*(int *)(iVar41 + 0x50) + 0x134));
          while( true ) {
            pUStack_130 = (UserState *)0xffffffff;
            bVar39 = Weapon::get_Level((Weapon *)pUVar53,(void *)0x0);
            if ((int)(bVar39 - 1) <= iVar42) break;
            piVar51 = *(int **)((int)pvStack_16c + 0x58);
            pUVar43 = (UIControl *)0x0;
            if (piVar51 != (int *)0x0) {
              pUVar43 = *(UIControl **)((int)piVar51 + *(int *)(*piVar51 + 0x80) * iVar42 + 0x10);
            }
            if (piVar51 == (int *)0x0 || pUVar43 == (UIControl *)0x0) goto LAB_001dc9ca;
            pUStack_130 = (UserState *)0xffffffff;
            UIControl::set_Visible(pUVar43,false,(void *)0x0);
            piVar51 = *(int **)((int)pvStack_16c + 0x58);
            pUVar43 = (UIControl *)0x0;
            if (piVar51 != (int *)0x0) {
              pUVar43 = *(UIControl **)
                         ((int)piVar51 +
                         (*(int *)(piVar51[2] + 8) + iVar42) * *(int *)(*piVar51 + 0x80) + 0x10);
            }
            if (piVar51 == (int *)0x0 || pUVar43 == (UIControl *)0x0) goto LAB_001dc9ca;
            pUStack_130 = (UserState *)0xffffffff;
            UIControl::set_Visible(pUVar43,true,(void *)0x0);
            iVar42 = iVar42 + 1;
          }
          pUStack_130 = (UserState *)0xffffffff;
          bVar39 = Weapon::get_Level((Weapon *)pUVar53,(void *)0x0);
          if (bVar39 < 8) {
            pUVar49 = (UserState *)(bVar39 - 1);
            do {
              piVar51 = *(int **)((int)pvStack_16c + 0x58);
              pUVar43 = (UIControl *)0x0;
              if (piVar51 != (int *)0x0) {
                pUVar43 = *(UIControl **)
                           ((int)piVar51 + *(int *)(*piVar51 + 0x80) * (int)pUVar49 + 0x10);
              }
              pUVar75 = (UserState *)0xffffffff;
              if (piVar51 == (int *)0x0 || pUVar43 == (UIControl *)0x0) goto LAB_001dc9ca;
              pUStack_130 = (UserState *)0xffffffff;
              UIControl::set_Visible(pUVar43,true,(void *)0x0);
              piVar51 = *(int **)((int)pvStack_16c + 0x58);
              pUVar43 = (UIControl *)0x0;
              if (piVar51 != (int *)0x0) {
                pUVar43 = *(UIControl **)
                           ((int)piVar51 +
                           ((int)&pUVar49->klass + *(int *)(piVar51[2] + 8)) *
                           *(int *)(*piVar51 + 0x80) + 0x10);
              }
              if (piVar51 == (int *)0x0 || pUVar43 == (UIControl *)0x0) goto LAB_001dc9ca;
              pUStack_130 = (UserState *)0xffffffff;
              UIControl::set_Visible(pUVar43,false,(void *)0x0);
              pUVar49 = (UserState *)((int)&pUVar49->klass + 1);
            } while ((int)pUVar49 < 7);
          }
          if (((*(byte *)((int)pUStack_23c->klass + 0xad) & 1) != 0) &&
             (*(int *)((int)pUStack_23c->klass + 0x60) == 0)) {
            pUStack_130 = (UserState *)0xffffffff;
            func_0x00e97f1c();
          }
          pUStack_130 = (UserState *)0xffffffff;
          func_0x00e97d5c(&pvStack_174,0xe,pUVar53);
          pUStack_130 = (UserState *)0xffffffff;
          uVar46 = (*(code *)*puStack_170)(pvStack_174);
          color._8_8_ = extraout_var_15._4_8_;
          color._0_8_ = FPToFixed(CONCAT44(uVar46,uVar46),0,0,3,0x20);
          pvStack_188 = (void *)color._0_8_;
          pUStack_130 = (UserState *)0xffffffff;
          pUVar75 = (UserState *)System.Int32::ToString((int)&pvStack_188,(void *)0x0);
          pUStack_130 = (UserState *)0xffffffff;
          bVar39 = Weapon::get_Level((Weapon *)pUVar53,(void *)0x0);
          puVar73 = PTR_DAT_0127cb44;
          iVar41 = *(int *)PTR_DAT_0127cb44;
          if (((*(byte *)(iVar41 + 0xad) & 1) != 0) && (*(int *)(iVar41 + 0x60) == 0)) {
            pUStack_130 = (UserState *)0xffffffff;
            color.r = (float)func_0x00e97f1c();
            color.g = (float)extraout_var_16._0_4_;
            color.b = (float)extraout_var_16._4_4_;
            color.a = (float)extraout_var_16._8_4_;
            iVar41 = *(int *)puVar73;
          }
          if ((int)(uint)bVar39 < *(int *)(*(int *)(iVar41 + 0x50) + 0x84)) {
            pUStack_130 = (UserState *)0xffffffff;
            iStack_1dc = Weapon::GetDamageUpgradePrice((Weapon *)pUVar53,(void *)0x0);
            puVar73 = PTR_DAT_0127c318;
            pUStack_130 = (UserState *)0xffffffff;
            pvVar74 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_1dc);
            if (((*(byte *)((int)pUStack_23c->klass + 0xad) & 1) != 0) &&
               (*(int *)((int)pUStack_23c->klass + 0x60) == 0)) {
              pUStack_130 = (UserState *)0xffffffff;
              func_0x00e97f1c();
            }
            pUStack_130 = (UserState *)0xffffffff;
            pSVar67 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar74,(void *)0x0
                                );
            pUStack_130 = (UserState *)0xffffffff;
            pWStack_258 = (WeaponUpgrade *)
                          System.String::Concat
                                    ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar67,
                                     (void *)0x0);
            pUVar49 = *(UserState **)PTR_DAT_0127c370;
            pUStack_130 = (UserState *)0xffffffff;
            func_0x00e87108(pUVar49);
            pUStack_130 = (UserState *)0xffffffff;
            piVar51 = (int *)func_0x00e860a0(pUVar49,4);
            pUVar80 = (UserState *)0xffffffff;
            pUVar59 = unaff_r10;
            if (piVar51 == (int *)0x0) goto LAB_001dc9ca;
            if (piVar51[3] == 0) {
              pUStack_130 = (UserState *)0xffffffff;
              func_0x00e89b48();
              pUStack_130 = (UserState *)0xffffffff;
              func_0x00e89944();
            }
            __this = (CustomizeUI *)unaff_r10;
            if (pUVar75 != (UserState *)0x0) {
              pUStack_130 = (UserState *)0xffffffff;
              iVar41 = func_0x00e87760(*(undefined4 *)(*piVar51 + 0x18),pUVar75->klass);
              if (iVar41 != 0) goto LAB_001db51c;
LAB_001dbf2c:
              pUStack_130 = (UserState *)0xffffffff;
              func_0x00e89c8c();
              pUStack_130 = (UserState *)0xffffffff;
              func_0x001c50f0();
              goto LAB_001dbf38;
            }
LAB_001db51c:
            piVar51[4] = (int)pUVar75;
            if ((uint)piVar51[3] < 2) {
              pUStack_130 = (UserState *)0xffffffff;
              func_0x00e89b48();
              pUStack_130 = (UserState *)0xffffffff;
              func_0x00e89944();
            }
            puVar77 = PTR_DAT_0127f0b0;
            if (*(undefined4 **)PTR_DAT_0127f0b0 == (undefined4 *)0x0) {
              iVar41 = 0;
            }
            else {
              pUStack_130 = (UserState *)0xffffffff;
              iVar41 = func_0x00e87760(*(undefined4 *)(*piVar51 + 0x18),
                                       **(undefined4 **)PTR_DAT_0127f0b0);
              if (iVar41 != 1) goto LAB_001dbf2c;
              iVar41 = *(int *)puVar77;
            }
            piVar51[5] = iVar41;
            pUStack_130 = (UserState *)0xffffffff;
            bVar39 = Weapon::get_Level((Weapon *)pUVar53,(void *)0x0);
            pUStack_130 = (UserState *)0xffffffff;
            func_0x00e97d5c(&pvStack_174,0xf,pUVar53);
            pUStack_130 = (UserState *)0xffffffff;
            uVar46 = (*(code *)*puStack_170)(pvStack_174,bVar39 + 1);
            auVar85._4_12_ = extraout_var_17;
            auVar85._0_4_ = pvStack_188;
            uVar101 = FixedToFP(auVar85._0_8_,0,0,0,0x20);
            uVar101 = FloatVectorSub(CONCAT44(uVar46,uVar46),uVar101,2,0x20);
            uVar101 = FPToFixed(uVar101,0,0,3,0x20);
            uStack_1e0 = (undefined4)uVar101;
            pUStack_130 = (UserState *)0xffffffff;
            puVar58 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar73,&uStack_1e0);
            color.g = (float)extraout_var_18._0_4_;
            color.b = (float)extraout_var_18._4_4_;
            color.a = (float)extraout_var_18._8_4_;
            color.r = extraout_s0_00;
            if ((uint)piVar51[3] < 3) {
              pUStack_130 = (UserState *)0xffffffff;
              func_0x00e89b48();
              pUStack_130 = (UserState *)0xffffffff;
              color.r = (float)func_0x00e89944();
              color.g = (float)extraout_var_19._0_4_;
              color.b = (float)extraout_var_19._4_4_;
              color.a = (float)extraout_var_19._8_4_;
            }
            if (puVar58 != (undefined4 *)0x0) {
              pUStack_130 = (UserState *)0xffffffff;
              iVar41 = func_0x00e87760(*(undefined4 *)(*piVar51 + 0x18),*puVar58);
              color.g = (float)extraout_var_20._0_4_;
              color.b = (float)extraout_var_20._4_4_;
              color.a = (float)extraout_var_20._8_4_;
              color.r = extraout_s0_01;
              __this = (CustomizeUI *)pUStack_23c;
              if (iVar41 == 0) goto LAB_001dbf2c;
            }
            piVar51[6] = (int)puVar58;
            if ((uint)piVar51[3] < 4) {
              pUStack_130 = (UserState *)0xffffffff;
              func_0x00e89b48();
              pUStack_130 = (UserState *)0xffffffff;
              color.r = (float)func_0x00e89944();
              color.g = (float)extraout_var_21._0_4_;
              color.b = (float)extraout_var_21._4_4_;
              color.a = (float)extraout_var_21._8_4_;
            }
            puVar73 = PTR_DAT_0127d91c;
            if (*(undefined4 **)PTR_DAT_0127d91c == (undefined4 *)0x0) {
              iVar41 = 0;
            }
            else {
              pUStack_130 = (UserState *)0xffffffff;
              iVar41 = func_0x00e87760(*(undefined4 *)(*piVar51 + 0x18),
                                       **(undefined4 **)PTR_DAT_0127d91c);
              color.g = (float)extraout_var_22._0_4_;
              color.b = (float)extraout_var_22._4_4_;
              color.a = (float)extraout_var_22._8_4_;
              color.r = extraout_s0_02;
              __this = (CustomizeUI *)pUStack_23c;
              if (iVar41 != 1) goto LAB_001dbf2c;
              iVar41 = *(int *)puVar73;
            }
            piVar51[7] = iVar41;
            pUStack_130 = (UserState *)0xffffffff;
            pUVar75 = (UserState *)System.String::Concat((void *)0x0,piVar51,(void *)0x0);
          }
          else {
            pWStack_258 = pWStack_160;
          }
          if (((*(byte *)((int)pUStack_23c->klass + 0xad) & 1) != 0) &&
             (*(int *)((int)pUStack_23c->klass + 0x60) == 0)) {
            pUStack_130 = (UserState *)0xffffffff;
            color.r = (float)func_0x00e97f1c();
            color.g = (float)extraout_var_23._0_4_;
            color.b = (float)extraout_var_23._4_4_;
            color.a = (float)extraout_var_23._8_4_;
          }
          pUStack_130 = (UserState *)0xffffffff;
          pUVar59 = (UserState *)
                    System.String::Concat
                              ((void *)0x0,*(System_String **)PTR_DAT_0127f0b4,
                               (System_String *)pUVar75,(void *)0x0);
          pUVar49 = *(UserState **)((int)pvStack_16c + 0x50);
        } while (pUVar49 == (UserState *)0x0);
        if (pUVar49->serverVersion == (void *)0x0) {
          pUStack_130 = (UserState *)0xffffffff;
          func_0x00e89b48();
          pUStack_130 = (UserState *)0xffffffff;
          color.r = (float)func_0x00e89944();
          color.g = (float)extraout_var_24._0_4_;
          color.b = (float)extraout_var_24._4_4_;
          color.a = (float)extraout_var_24._8_4_;
        }
        iVar41 = *(int *)unaff_r10;
        if (((*(byte *)(iVar41 + 0xad) & 1) != 0) && (*(int *)(iVar41 + 0x60) == 0)) {
          pUStack_130 = (UserState *)0xffffffff;
          color.r = (float)func_0x00e97f1c();
          color.g = (float)extraout_var_25._0_4_;
          color.b = (float)extraout_var_25._4_4_;
          color.a = (float)extraout_var_25._8_4_;
          iVar41 = *(int *)unaff_r10;
        }
        iVar41 = *(int *)(*(int *)(iVar41 + 0x50) + 0x298);
        pUVar80 = unaff_r10;
        if (iVar41 == 0) goto LAB_001dc9ca;
        if (*(uint *)(iVar41 + 0xc) < 2) {
          pUVar75 = (UserState *)0xffffffff;
          pUStack_130 = (UserState *)0xffffffff;
          func_0x00e89b48();
          pUStack_130 = (UserState *)0xffffffff;
          color.r = (float)func_0x00e89944();
          color.g = (float)extraout_var_26._0_4_;
          color.b = (float)extraout_var_26._4_4_;
          color.a = (float)extraout_var_26._8_4_;
        }
        pUVar79 = (UserState *)PTR_DAT_0127f07c;
        if (pUVar49->advertVersion == (FrUIText *)0x0) goto LAB_001dc9ca;
        pUVar75 = *(UserState **)(iVar41 + 0x2c);
        pUStack_130 = (UserState *)0xffffffff;
        FrUIText::Set(pUVar49->advertVersion,*(System_String **)PTR_DAT_0127f07c,
                      (System_String *)pUVar59,color,*(void **)(iVar41 + 0x20));
        pUStack_130 = (UserState *)0xffffffff;
        Weapon::get_AttackFrequency((Weapon *)pUVar53,(void *)0x0);
        pUStack_130 = (UserState *)0xffffffff;
        pvVar74 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,auStack_1e4);
        color_00.g = (float)extraout_var_27._0_4_;
        color_00.b = (float)extraout_var_27._4_4_;
        color_00.a = (float)extraout_var_27._8_4_;
        color_00.r = extraout_s0_03;
        pUStack_130 = (UserState *)0xffffffff;
        pSVar67 = System.String::Format
                            ((void *)0x0,*(System_String **)PTR_DAT_0127ea8c,pvVar74,(void *)0x0);
        pUStack_130 = (UserState *)0xffffffff;
        pUVar59 = (UserState *)
                  System.String::Concat
                            ((void *)0x0,*(System_String **)PTR_DAT_0127f0b8,pSVar67,(void *)0x0);
        pUVar49 = *(UserState **)((int)pvStack_16c + 0x50);
      } while (pUVar49 == (UserState *)0x0);
      if (pUVar49->serverVersion < (void *)0x2) {
        pUStack_130 = (UserState *)0xffffffff;
        func_0x00e89b48();
        pUStack_130 = (UserState *)0xffffffff;
        color_00.r = (float)func_0x00e89944();
        color_00.g = (float)extraout_var_28._0_4_;
        color_00.b = (float)extraout_var_28._4_4_;
        color_00.a = (float)extraout_var_28._8_4_;
      }
      iVar41 = *(int *)(*(int *)(*(int *)unaff_r10 + 0x50) + 0x298);
      if (iVar41 == 0) goto LAB_001dc9ca;
      if (*(uint *)(iVar41 + 0xc) < 2) {
        pUVar75 = (UserState *)0xffffffff;
        pUStack_130 = (UserState *)0xffffffff;
        func_0x00e89b48();
        pUStack_130 = (UserState *)0xffffffff;
        color_00.r = (float)func_0x00e89944();
        color_00.g = (float)extraout_var_29._0_4_;
        color_00.b = (float)extraout_var_29._4_4_;
        color_00.a = (float)extraout_var_29._8_4_;
      }
      if (pUVar49->displayVersion == (FrUIText *)0x0) goto LAB_001dc9ca;
      pUStack_130 = (UserState *)0xffffffff;
      FrUIText::Set(pUVar49->displayVersion,pUVar79->klass,(System_String *)pUVar59,color_00,
                    *(void **)(iVar41 + 0x20));
      pUStack_130 = (UserState *)0xffffffff;
      iStack_1ac = Weapon::get_EnegyConsume((Weapon *)pUVar53,(void *)0x0);
      pUStack_130 = (UserState *)0xffffffff;
      pSVar67 = System.Int32::ToString((int)&iStack_1ac,(void *)0x0);
      pUStack_130 = (UserState *)0xffffffff;
      __this = (CustomizeUI *)
               System.String::Concat
                         ((void *)0x0,*(System_String **)PTR_DAT_0127f0bc,pSVar67,(void *)0x0);
      pUVar49 = *(UserState **)((int)pvStack_16c + 0x50);
      pUVar75 = (UserState *)__this;
    } while (pUVar49 == (UserState *)0x0);
    if (pUVar49->serverVersion < (void *)0x3) {
      pUStack_130 = (UserState *)0xffffffff;
      func_0x00e89b48();
      pUStack_130 = (UserState *)0xffffffff;
      color_00.r = (float)func_0x00e89944();
      color_00.g = (float)extraout_var_30._0_4_;
      color_00.b = (float)extraout_var_30._4_4_;
      color_00.a = (float)extraout_var_30._8_4_;
    }
    iVar41 = *(int *)(*(int *)(*(int *)unaff_r10 + 0x50) + 0x298);
    if (iVar41 == 0) goto LAB_001dc9ca;
    if (*(uint *)(iVar41 + 0xc) < 2) {
      pUVar75 = (UserState *)0xffffffff;
      pUStack_130 = (UserState *)0xffffffff;
      func_0x00e89b48();
      pUStack_130 = (UserState *)0xffffffff;
      color_00.r = (float)func_0x00e89944();
      color_00.g = (float)extraout_var_31._0_4_;
      color_00.b = (float)extraout_var_31._4_4_;
      color_00.a = (float)extraout_var_31._8_4_;
    }
    ppvVar1 = &pUVar49->key;
    pUVar59 = (UserState *)__this;
    if (*ppvVar1 == (FrUIText *)0x0) goto LAB_001dc9ca;
    pUStack_130 = (UserState *)0xffffffff;
    pUVar49 = (UserState *)0x0;
    pUVar75 = (UserState *)0xffffffff;
    FrUIText::Set(*ppvVar1,pUVar79->klass,(System_String *)__this,color_00,*(void **)(iVar41 + 0x20)
                 );
    pUStack_130 = (UserState *)0xffffffff;
    Weapon::GetSpeedDrag((Weapon *)pUVar53,(void *)0x0);
    color_01._8_8_ = extraout_var_32._4_8_;
    color_01.g = extraout_r0_02;
    color_01.r = extraout_r0_02;
    if (extraout_r0_02 != 0.0) {
      pUStack_130 = (UserState *)0xffffffff;
      color_01.r = Weapon::GetSpeedDrag((Weapon *)pUVar53,(void *)0x0);
      color_01.g = (float)extraout_var_33._0_4_;
      color_01.b = (float)extraout_var_33._4_4_;
      color_01.a = (float)extraout_var_33._8_4_;
      pUStack_130 = (UserState *)0xffffffff;
      uStack_1b0 = extraout_r0_03;
      pSVar67 = System.Single::ToString(color_01.r,&uStack_1b0);
      if (((*(byte *)((int)pUStack_23c->klass + 0xad) & 1) != 0) &&
         (*(int *)((int)pUStack_23c->klass + 0x60) == 0)) {
        pUStack_130 = (UserState *)0xffffffff;
        color_01.r = (float)func_0x00e97f1c();
        color_01.g = (float)extraout_var_34._0_4_;
        color_01.b = (float)extraout_var_34._4_4_;
        color_01.a = (float)extraout_var_34._8_4_;
      }
      pUVar49 = (UserState *)0xffffffff;
      pUStack_130 = (UserState *)0xffffffff;
      unaff_r8 = (UserState *)
                 System.String::Concat
                           ((void *)0x0,*(System_String **)PTR_DAT_0127f0c0,pSVar67,(void *)0x0);
      iVar41 = *(int *)((int)pvStack_16c + 0x50);
      if (iVar41 == 0) goto LAB_001dc9da;
      if (*(uint *)(iVar41 + 0xc) < 4) {
        pUStack_130 = (UserState *)0xffffffff;
        func_0x00e89b48();
        pUStack_130 = (UserState *)0xffffffff;
        color_01.r = (float)func_0x00e89944();
        color_01.g = (float)extraout_var_35._0_4_;
        color_01.b = (float)extraout_var_35._4_4_;
        color_01.a = (float)extraout_var_35._8_4_;
      }
      iVar42 = *(int *)unaff_r10;
      if (((*(byte *)(iVar42 + 0xad) & 1) != 0) && (*(int *)(iVar42 + 0x60) == 0)) {
        pUStack_130 = (UserState *)0xffffffff;
        color_01.r = (float)func_0x00e97f1c();
        color_01.g = (float)extraout_var_36._0_4_;
        color_01.b = (float)extraout_var_36._4_4_;
        color_01.a = (float)extraout_var_36._8_4_;
        iVar42 = *(int *)unaff_r10;
      }
      pUVar49 = *(UserState **)(*(int *)(iVar42 + 0x50) + 0x298);
      pUVar75 = unaff_r10;
      pUVar80 = pUVar79;
      if (pUVar49 != (UserState *)0x0) {
        if (pUVar49->serverVersion < (void *)0x2) {
          unaff_r10 = (UserState *)0xffffffff;
          pUStack_130 = (UserState *)0xffffffff;
          func_0x00e89b48();
          pUStack_130 = (UserState *)0xffffffff;
          color_01.r = (float)func_0x00e89944();
          color_01.g = (float)extraout_var_37._0_4_;
          color_01.b = (float)extraout_var_37._4_4_;
          color_01.a = (float)extraout_var_37._8_4_;
        }
        pUVar75 = unaff_r10;
        if (*(FrUIText **)(iVar41 + 0x1c) != (FrUIText *)0x0) {
          pbVar2 = &pUVar49->bInit;
          pUVar75 = (UserState *)0xffffffff;
          pUVar59 = (UserState *)0x0;
          pUVar49 = pUVar49->itemList;
          pUStack_130 = (UserState *)0xffffffff;
          FrUIText::Set(*(FrUIText **)(iVar41 + 0x1c),pUVar79->klass,(System_String *)unaff_r8,
                        color_01,*(void **)pbVar2);
          pUVar79 = (UserState *)0x0;
          pWStack_148 = pWVar57;
          cStack_140 = bVar81;
          goto LAB_001dc026;
        }
      }
      goto LAB_001dc9ca;
    }
    pUVar79 = (UserState *)0x0;
    pUVar59 = (UserState *)0x0;
    pWStack_148 = pWVar57;
    cStack_140 = bVar81;
LAB_001dc026:
    bVar39 = *(byte *)((int)pvStack_16c + 0x79);
    __this = (CustomizeUI *)pUStack_23c;
    pUVar80 = pUVar79;
    pUStack_150 = pUVar59;
    pWStack_14c = pWStack_258;
    pSStack_144 = pSStack_24c;
    if (bVar39 == 5) {
      puVar58 = (undefined4 *)((int)pvStack_16c + 0xa8);
LAB_001dc060:
      pUVar59 = (UserState *)*puVar58;
      pUVar75 = pUVar59;
      if ((pUVar59 == (UserState *)0x0) || ((int)pUVar59->serverVersion <= (int)pUStack_15c))
      goto LAB_001dc202;
      if (pUVar59->serverVersion <= pUStack_15c) {
        pUVar49 = (UserState *)0xffffffff;
        pUStack_130 = (UserState *)0xffffffff;
        func_0x00e89b48();
        pUStack_130 = (UserState *)0xffffffff;
        color_01.r = (float)func_0x00e89944();
        color_01.g = (float)extraout_var_56._0_4_;
        color_01.b = (float)extraout_var_56._4_4_;
        color_01.a = (float)extraout_var_56._8_4_;
      }
      if (((*(byte *)((int)pUStack_23c->klass + 0xad) & 1) != 0) &&
         (*(int *)((int)pUStack_23c->klass + 0x60) == 0)) {
        pUStack_130 = (UserState *)0xffffffff;
        color_01.r = (float)func_0x00e97f1c();
        color_01.g = (float)extraout_var_57._0_4_;
        color_01.b = (float)extraout_var_57._4_4_;
        color_01.a = (float)extraout_var_57._8_4_;
      }
      pUVar75 = (UserState *)0xffffffff;
      pUStack_130 = (UserState *)0xffffffff;
      pSVar67 = System.String::Concat
                          ((void *)0x0,(System_String *)pWStack_160,
                           (System_String *)
                           (&((UnityEngine_Rect *)&pUVar59->advertVersion)->m_XMin)
                           [(int)pUStack_15c],(void *)0x0);
      if (pSVar67 != (System_String *)0x0) {
        pUStack_130 = (UserState *)0xffffffff;
        pSVar67 = System.String::Replace
                            (pSVar67,*(System_String **)PTR_DAT_0127f0c4,
                             (System_String *)**(undefined4 **)((int)pUStack_23c->klass + 0x50),
                             (void *)0x0);
        pUVar59 = pUStack_23c;
        if (pSVar67 == (System_String *)0x0) goto LAB_001dc9ca;
        pUStack_130 = (UserState *)0xffffffff;
        pUVar53 = (UserState *)
                  System.String::Replace
                            (pSVar67,*(System_String **)PTR_DAT_0127f0c8,
                             *(System_String **)PTR_DAT_0127c910,(void *)0x0);
        uVar70 = (uint)*(byte *)((int)pvStack_16c + 0x79);
        if (uVar70 < 5) {
          pUVar55 = *(UserState **)((int)pvStack_16c + 0xc);
          pUVar59 = pUStack_23c;
          if (pUVar55 != (UserState *)0x0) {
            if (uVar70 < 4) {
              pUVar75 = (UserState *)0xffffffff;
              pUStack_130 = (UserState *)0xffffffff;
              pvVar74 = UserState::GetArmorRewards(pUVar55,(void *)0x0);
              pUVar49 = (UserState *)&pvStack_198;
              if (pvVar74 == (void *)0x0) goto LAB_001dc9d4;
              pUStack_130 = (UserState *)0xffffffff;
              func_0x00e97d5c(&pvStack_174,0x1f);
              pUStack_130 = (UserState *)0xffffffff;
              __this_02 = (ArmorRewards *)(*(code *)*puStack_170)(pvStack_174,pUStack_15c);
              color_01.g = (float)extraout_var_66._0_4_;
              color_01.b = (float)extraout_var_66._4_4_;
              color_01.a = (float)extraout_var_66._8_4_;
              color_01.r = extraout_s0_11;
              pUVar59 = pUStack_23c;
              if (__this_02 != (ArmorRewards *)0x0) {
                pUStack_130 = (UserState *)0xffffffff;
                pvVar74 = ArmorRewards::GetSkills(__this_02,(void *)0x0);
LAB_001dc60c:
                pUVar49 = (UserState *)&pvStack_198;
                pUVar75 = (UserState *)0xffffffff;
                pUVar59 = pUStack_23c;
                if (pvVar74 != (void *)0x0) {
                  pUStack_130 = (UserState *)0xffffffff;
                  System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_1f4,pvVar74);
                  puVar34 = PTR_DAT_0127f0cc;
                  puVar33 = PTR_DAT_0127f09c;
                  puVar32 = PTR_DAT_0127ccd8;
                  puVar31 = PTR_DAT_0127cae4;
                  puVar77 = PTR_DAT_0127cad0;
                  puVar73 = PTR_DAT_0127c378;
                  pvStack_198 = pvStack_1f4;
                  pvStack_194 = pvStack_1f0;
                  pvStack_190 = pvStack_1ec;
                  pvStack_18c = pvStack_1e8;
                  unaff_d8._ticks._4_4_ = (UserState *)((ulonglong)unaff_d8._ticks >> 0x20);
                  unaff_d8._ticks._0_4_ = (void *)0x42c80000;
                  while( true ) {
                    pUStack_130 = (UserState *)0x36;
                    pUStack_13c = pUVar53;
                    bVar81 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                       (&pvStack_198,*(void **)puVar77);
                    pUVar53 = pUStack_13c;
                    if (!bVar81) break;
                    pUStack_130 = (UserState *)0x37;
                    pUVar62 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                              get_Current(&pvStack_198,*(void **)puVar31);
                    pvVar74 = pUStack_23c->klass;
                    if (((*(byte *)((int)pvVar74 + 0xad) & 1) != 0) &&
                       (*(int *)((int)pvVar74 + 0x60) == 0)) {
                      pUStack_130 = (UserState *)0x22;
                      color_01.r = (float)func_0x00e97f1c();
                      color_01.g = (float)extraout_var_67._0_4_;
                      color_01.b = (float)extraout_var_67._4_4_;
                      color_01.a = (float)extraout_var_67._8_4_;
                      pvVar74 = pUStack_23c->klass;
                    }
                    pSStack_24c = (System_String *)**(undefined4 **)((int)pvVar74 + 0x50);
                    pvVar74 = pvStack_16c;
                    if (pUVar62 == (UnityEngine_GUILayoutEntry *)0x0) {
                      pUStack_138 = pUStack_13c;
                      pUStack_130 = (UserState *)0x23;
                      pvVar74 = (void *)func_0x00e899f0();
                      color_01.g = (float)extraout_var_74._0_4_;
                      color_01.b = (float)extraout_var_74._4_4_;
                      color_01.a = (float)extraout_var_74._8_4_;
                      color_01.r = extraout_s0_13;
                      pSStack_24c = extraout_r2_12;
                    }
                    pPVar63 = *(PlayerSkill **)((int)pvVar74 + 0x80);
                    if (pPVar63 == (PlayerSkill *)0x0) {
                      pUStack_138 = pUStack_13c;
                      pUStack_130 = (UserState *)0x24;
                      pPVar63 = (PlayerSkill *)func_0x00e899f0();
                      color_01.g = (float)extraout_var_75._0_4_;
                      color_01.b = (float)extraout_var_75._4_4_;
                      color_01.a = (float)extraout_var_75._8_4_;
                      color_01.r = extraout_s0_14;
                      pSStack_24c = extraout_r2_13;
                    }
                    pUStack_130 = (UserState *)0x25;
                    bVar81 = PlayerSkill::HasSign(pPVar63,(int)pUVar62->minWidth,(void *)0x0);
                    if ((bVar81) && (color_01.r = pUVar62->maxWidth, 0.0 < color_01.r)) {
                      if (((*(byte *)((int)pUStack_23c->klass + 0xad) & 1) != 0) &&
                         (*(int *)((int)pUStack_23c->klass + 0x60) == 0)) {
                        pUStack_130 = (UserState *)0x26;
                        color_01.r = (float)func_0x00e97f1c();
                        color_01.g = (float)extraout_var_68._0_4_;
                        color_01.b = (float)extraout_var_68._4_4_;
                        color_01.a = (float)extraout_var_68._8_4_;
                      }
                      pUStack_130 = (UserState *)0x27;
                      pSStack_24c = System.String::Concat
                                              ((void *)0x0,pSStack_24c,*(System_String **)puVar33,
                                               (void *)0x0);
                    }
                    pPVar63 = *(PlayerSkill **)((int)pvStack_16c + 0x80);
                    if (pPVar63 == (PlayerSkill *)0x0) {
                      pUStack_138 = pUStack_13c;
                      pUStack_130 = (UserState *)0x28;
                      pPVar63 = (PlayerSkill *)func_0x00e899f0();
                      color_01.g = (float)extraout_var_76._0_4_;
                      color_01.b = (float)extraout_var_76._4_4_;
                      color_01.a = (float)extraout_var_76._8_4_;
                      color_01.r = extraout_s0_15;
                    }
                    pUStack_130 = (UserState *)0x29;
                    bVar81 = PlayerSkill::IsPercetage(pPVar63,(int)pUVar62->minWidth,(void *)0x0);
                    if (bVar81) {
                      auVar88._4_12_ = color_01._4_12_;
                      auVar88._0_4_ = pUVar62->maxWidth;
                      uVar101 = FloatVectorMult(auVar88._0_8_,unaff_d8._ticks,2,0x20);
                      fStack_1f8 = (float)uVar101;
                      pUStack_130 = (UserState *)0x2a;
                      pvVar74 = (void *)func_0x00e91990(*(undefined4 *)puVar73,&fStack_1f8);
                      color_01.g = (float)extraout_var_69._0_4_;
                      color_01.b = (float)extraout_var_69._4_4_;
                      color_01.a = (float)extraout_var_69._8_4_;
                      color_01.r = extraout_s0_12;
                      if (((*(byte *)((int)pUStack_23c->klass + 0xad) & 1) != 0) &&
                         (*(int *)((int)pUStack_23c->klass + 0x60) == 0)) {
                        pUStack_130 = (UserState *)0x2b;
                        color_01.r = (float)func_0x00e97f1c();
                        color_01.g = (float)extraout_var_70._0_4_;
                        color_01.b = (float)extraout_var_70._4_4_;
                        color_01.a = (float)extraout_var_70._8_4_;
                      }
                      pUStack_130 = (UserState *)0x2c;
                      pSStack_24c = System.String::Concat
                                              ((void *)0x0,pSStack_24c,pvVar74,*(void **)puVar34,
                                               (void *)0x0);
                    }
                    else {
                      pUStack_130 = (UserState *)0x2d;
                      pSVar67 = System.Single::ToString(color_01.r,&pUVar62->maxWidth);
                      if (((*(byte *)((int)pUStack_23c->klass + 0xad) & 1) != 0) &&
                         (*(int *)((int)pUStack_23c->klass + 0x60) == 0)) {
                        pUStack_130 = (UserState *)0x2e;
                        color_01.r = (float)func_0x00e97f1c();
                        color_01.g = (float)extraout_var_71._0_4_;
                        color_01.b = (float)extraout_var_71._4_4_;
                        color_01.a = (float)extraout_var_71._8_4_;
                      }
                      pUStack_130 = (UserState *)0x2f;
                      pSStack_24c = System.String::Concat
                                              ((void *)0x0,pSStack_24c,pSVar67,(void *)0x0);
                    }
                    iVar41 = *(int *)puVar32;
                    if (((*(byte *)(iVar41 + 0xad) & 1) != 0) && (*(int *)(iVar41 + 0x60) == 0)) {
                      pUStack_130 = (UserState *)0x30;
                      color_01.r = (float)func_0x00e97f1c();
                      color_01.g = (float)extraout_var_72._0_4_;
                      color_01.b = (float)extraout_var_72._4_4_;
                      color_01.a = (float)extraout_var_72._8_4_;
                      iVar41 = *(int *)puVar32;
                    }
                    iVar41 = *(int *)(*(int *)(iVar41 + 0x50) + 0x2a0);
                    if (iVar41 == 0) {
                      pUStack_138 = pUStack_13c;
                      pUStack_130 = (UserState *)0x31;
                      color_01.r = (float)func_0x00e899f0();
                      color_01.g = (float)extraout_var_77._0_4_;
                      color_01.b = (float)extraout_var_77._4_4_;
                      color_01.a = (float)extraout_var_77._8_4_;
                      iVar41 = extraout_r1_09;
                    }
                    fVar45 = pUVar62->minWidth;
                    if ((uint)*(float *)(iVar41 + 0xc) <= (uint)fVar45) {
                      pUStack_130 = (UserState *)0x32;
                      func_0x00e89b48();
                      pUStack_130 = (UserState *)0x33;
                      color_01.r = (float)func_0x00e89944();
                      color_01.g = (float)extraout_var_73._0_4_;
                      color_01.b = (float)extraout_var_73._4_4_;
                      color_01.a = (float)extraout_var_73._8_4_;
                    }
                    if (pUStack_13c == (UserState *)0x0) {
                      pUStack_138 = (UserState *)0x0;
                      pUStack_130 = (UserState *)0x34;
                      color_01.r = (float)func_0x00e899f0();
                      color_01.g = (float)extraout_var_78._0_4_;
                      color_01.b = (float)extraout_var_78._4_4_;
                      color_01.a = (float)extraout_var_78._8_4_;
                    }
                    pUStack_130 = (UserState *)0x35;
                    pUVar53 = (UserState *)
                              System.String::Replace
                                        ((System_String *)pUStack_13c,
                                         *(System_String **)(iVar41 + (int)fVar45 * 4 + 0x10),
                                         pSStack_24c,(void *)0x0);
                  }
                  pUVar75 = (UserState *)0x9b7;
                  pUVar49 = (UserState *)0xffffffff;
                  UStack_218.vModule = pvStack_198;
                  UStack_218.sDibInfo = pvStack_194;
                  pvStack_200 = pvStack_190;
                  pvStack_1fc = pvStack_18c;
                  pUStack_130 = (UserState *)0xffffffff;
                  iVar41 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf8);
                  unaff_r8 = pUVar79;
                  if (iVar41 == 0) goto LAB_001dc9da;
                  pUStack_130 = (UserState *)0xffffffff;
                  func_0x00e97d9c(&pvStack_174,0,*(undefined4 *)PTR_DAT_0127c314);
                  pUStack_130 = (UserState *)0xffffffff;
                  (*(code *)*puStack_170)(pvStack_174);
                  goto LAB_001dc210;
                }
              }
            }
            else {
              pUStack_130 = (UserState *)0xffffffff;
              pAVar60 = UserState::GetArmor(pUVar55,uVar70,(int)pUStack_15c,(void *)0x0);
              pUVar75 = (UserState *)PTR_DAT_0127ccd8;
              iVar41 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar41 + 0xad) & 1) != 0) && (*(int *)(iVar41 + 0x60) == 0)) {
                pUStack_130 = (UserState *)0xffffffff;
                color_01.r = (float)func_0x00e97f1c();
                color_01.g = (float)extraout_var_58._0_4_;
                color_01.b = (float)extraout_var_58._4_4_;
                color_01.a = (float)extraout_var_58._8_4_;
                iVar41 = *(int *)pUVar75;
              }
              pUVar49 = (UserState *)0x0;
              pUVar59 = pUStack_23c;
              if (pAVar60 != (Armor *)0x0) {
                unaff_r8 = *(UserState **)(*(int *)(iVar41 + 0x50) + 0x29c);
                pUStack_130 = (UserState *)0xffffffff;
                bVar39 = Armor::get_BagNum(pAVar60,(void *)0x0);
                pUVar49 = (UserState *)(uint)bVar39;
                if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
                  pUStack_130 = (UserState *)0xffffffff;
                  color_01.r = (float)func_0x00e97f1c();
                  color_01.g = (float)extraout_var_59._0_4_;
                  color_01.b = (float)extraout_var_59._4_4_;
                  color_01.a = (float)extraout_var_59._8_4_;
                }
                pUStack_130 = (UserState *)0xffffffff;
                pSVar67 = System.Convert::ToString((void *)0x0,bVar39,(void *)0x0);
                pUVar75 = (UserState *)0xffffffff;
                pUVar59 = pUStack_23c;
                if (pUVar53 != (UserState *)0x0) {
                  pUVar49 = (UserState *)0xffffffff;
                  pUStack_130 = (UserState *)0xffffffff;
                  pUVar53 = (UserState *)
                            System.String::Replace
                                      ((System_String *)pUVar53,(System_String *)unaff_r8,pSVar67,
                                       (void *)0x0);
                  if (*(UserState **)((int)pvStack_16c + 0xc) == (UserState *)0x0)
                  goto LAB_001dc9da;
                  pUStack_130 = (UserState *)0xffffffff;
                  pAVar60 = UserState::GetArmor(*(UserState **)((int)pvStack_16c + 0xc),
                                                (uint)*(byte *)((int)pvStack_16c + 0x79),
                                                (int)pUStack_15c,(void *)0x0);
                  pUVar59 = pUStack_23c;
                  if (pAVar60 != (Armor *)0x0) {
                    pUStack_130 = (UserState *)0xffffffff;
                    pvVar74 = Armor::GetSkills(pAVar60,(void *)0x0);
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
      puVar58 = (undefined4 *)((int)pvStack_16c + 0xb0);
      goto LAB_001dc060;
    }
    if (bVar39 < 4) {
      puVar58 = (undefined4 *)((int)pvStack_16c + 0xac);
      goto LAB_001dc060;
    }
LAB_001dc202:
    pUVar53 = *(UserState **)PTR_DAT_0127f0d0;
LAB_001dc210:
    pUVar59 = pUStack_23c;
    if (*(FrUIText **)((int)pvStack_16c + 0x48) == (FrUIText *)0x0) goto LAB_001dc9ca;
    pUVar75 = (UserState *)0xffffffff;
    pUStack_130 = (UserState *)0xffffffff;
    FrUIText::SetText(*(FrUIText **)((int)pvStack_16c + 0x48),pSStack_144,(void *)0x0);
    if (*(FrUIText **)((int)pvStack_16c + 0x4c) == (FrUIText *)0x0) goto LAB_001dc9d4;
    pUStack_130 = (UserState *)0xffffffff;
    FrUIText::SetText(*(FrUIText **)((int)pvStack_16c + 0x4c),(System_String *)pWStack_148,
                      (void *)0x0);
    pUVar59 = (UserState *)0x0;
    if (pUStack_168 == (UnitUI *)0x0) goto LAB_001dc9ca;
    pUVar49 = (UserState *)0xffffffff;
    pUStack_130 = (UserState *)0xffffffff;
    UVar89 = UnitUI::GetModulePositionRect(&UStack_218,(int)pUStack_168,0,0,(void *)0x32);
    pUVar79 = (UserState *)&uStack_1a8;
    uStack_1a8._4_4_ = UStack_218.monitor;
    uStack_1a8._0_4_ = UStack_218.klass;
    uStack_1a0._4_4_ = UStack_218.vFrame;
    uStack_1a0._0_4_ = UStack_218.vAnim;
    unaff_r8 = (UserState *)(uint)*(byte *)((int)pvStack_16c + 0x79);
    pUVar75 = *(UserState **)((int)pvStack_16c + 0xa4);
    pUStack_130 = (UserState *)0xffffffff;
    UVar89.m_XMin = UnityEngine.Rect::get_x(UVar89,pUVar79);
    UVar89.m_YMin = (float)extraout_var_60._0_4_;
    UVar89.m_Width = (float)extraout_var_60._4_4_;
    UVar89.m_Height = (float)extraout_var_60._8_4_;
    pUStack_130 = (UserState *)0xffffffff;
    __this_08.m_XMin = UnityEngine.Rect::get_y(UVar89,pUVar79);
    __this_08.m_YMin = (float)extraout_var_61._0_4_;
    __this_08.m_Width = (float)extraout_var_61._4_4_;
    __this_08.m_Height = (float)extraout_var_61._8_4_;
    pUStack_130 = (UserState *)0xffffffff;
    __this_09.m_XMin = UnityEngine.Rect::get_width(__this_08,pUVar79);
    __this_09.m_YMin = (float)extraout_var_62._0_4_;
    __this_09.m_Width = (float)extraout_var_62._4_4_;
    __this_09.m_Height = (float)extraout_var_62._8_4_;
    pUStack_130 = (UserState *)0xffffffff;
    UnityEngine.Rect::get_height(__this_09,pUVar79);
    __this = (CustomizeUI *)extraout_r0_05;
    if (pUVar75 != (UserState *)0x0) {
      color_02._8_8_ = extraout_var_63._4_8_;
      color_02._0_8_ = CONCAT44(x,x);
      auVar86._12_4_ = extraout_var_63._8_4_;
      pUVar80 = pUVar53;
      if (unaff_r8 < (UserState *)0x5) {
        auVar86._8_4_ = 0xc2680000;
        auVar86._0_8_ = color_02._0_8_;
        pUVar49 = (UserState *)0xffffffff;
        pUStack_130 = (UserState *)0xffffffff;
        uVar101 = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),auVar86._8_8_,2);
        auVar87._12_4_ = (float)((ulonglong)uVar101 >> 0x20);
        auVar87._8_4_ = 0x42680000;
        auVar87._0_8_ = color_02._0_8_;
        color_02._8_8_ = auVar87._8_8_;
        color_02._0_8_ = FloatVectorAdd(color_02._0_8_,color_02._8_8_,2);
        UIDialog::SetTextShowRect
                  ((UIDialog *)pUVar75,(float)color_02._0_8_,
                   (float)((ulonglong)color_02._0_8_ >> 0x20),58.0,auVar87._12_4_,method_00);
        if (*(int *)((int)pvStack_16c + 0xa4) != 0) {
          pUVar61 = *(UIDialogButton **)(*(int *)((int)pvStack_16c + 0xa4) + 0x40);
          pUVar59 = extraout_r0_05;
          if (pUVar61 != (UIDialogButton *)0x0) {
            bVar81 = false;
            goto LAB_001dc354;
          }
          goto LAB_001dc9ca;
        }
      }
      else {
        pUVar49 = (UserState *)0xffffffff;
        pUStack_130 = (UserState *)0xffffffff;
        UIDialog::SetTextShowRect
                  ((UIDialog *)pUVar75,x,x,extraout_var_63._4_4_,auVar86._12_4_,method_00);
        if (*(int *)((int)pvStack_16c + 0xa4) != 0) {
          pUVar61 = *(UIDialogButton **)(*(int *)((int)pvStack_16c + 0xa4) + 0x40);
          pUVar59 = extraout_r0_05;
          if (pUVar61 != (UIDialogButton *)0x0) {
            bVar81 = true;
LAB_001dc354:
            pUStack_130 = (UserState *)0xffffffff;
            UIDialogButton::SetVisible(pUVar61,0,bVar81,(void *)0x0);
            pUVar75 = (UserState *)PTR_DAT_0127ccd8;
            pUVar49 = *(UserState **)((int)pvStack_16c + 0xa4);
            iVar41 = *(int *)PTR_DAT_0127ccd8;
            unaff_r8 = *(UserState **)PTR_DAT_0127f07c;
            if (bStack_164 == 0) {
              if (((*(ushort *)(iVar41 + 0xac) & 0x100) != 0) && (*(int *)(iVar41 + 0x60) == 0)) {
                pUStack_130 = (UserState *)0xffffffff;
                color_02.r = (float)func_0x00e97f1c();
                color_02.g = (float)extraout_var_65._0_4_;
                color_02.b = (float)extraout_var_65._4_4_;
                color_02.a = (float)extraout_var_65._8_4_;
                iVar41 = *(int *)pUVar75;
              }
              puVar58 = (undefined4 *)(*(int *)(iVar41 + 0x50) + 0x158);
              piVar51 = (int *)(*(int *)(iVar41 + 0x50) + 0x154);
            }
            else {
              if (((*(ushort *)(iVar41 + 0xac) & 0x100) != 0) && (*(int *)(iVar41 + 0x60) == 0)) {
                pUStack_130 = (UserState *)0xffffffff;
                color_02.r = (float)func_0x00e97f1c();
                color_02.g = (float)extraout_var_64._0_4_;
                color_02.b = (float)extraout_var_64._4_4_;
                color_02.a = (float)extraout_var_64._8_4_;
                iVar41 = *(int *)pUVar75;
              }
              puVar58 = (undefined4 *)(*(int *)(iVar41 + 0x50) + 0x168);
              piVar51 = (int *)(*(int *)(iVar41 + 0x50) + 0x164);
            }
            pUVar59 = extraout_r0_05;
            if (pUVar49 != (UserState *)0x0) {
              pUVar75 = (UserState *)0xffffffff;
              pUStack_130 = (UserState *)0xffffffff;
              UIDialog::SetText((UIDialog *)pUVar49,(System_String *)unaff_r8,
                                (System_String *)pUVar53,color_02,*piVar51,(void *)*puVar58);
              pUStack_130 = (UserState *)0xffffffff;
              pRVar50 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              pUVar79 = pUVar53;
              if (pRVar50 == (Res2DManager *)0x0) goto LAB_001dc9d4;
              pvVar74 = pRVar50->vUI;
              pUVar75 = (UserState *)0x0;
              pUVar59 = extraout_r0_05;
              if (pvVar74 != (void *)0x0) {
                if (*(uint *)((int)pvVar74 + 0xc) < 0x12) {
                  pUVar49 = (UserState *)0xffffffff;
                  pUStack_130 = (UserState *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_130 = (UserState *)0xffffffff;
                  func_0x00e89944();
                }
                pUVar75 = *(UserState **)((int)pvVar74 + 0x54);
                pUVar59 = extraout_r0_05;
                if (pWStack_14c != (WeaponUpgrade *)0x0) {
                  pUStack_130 = (UserState *)0xffffffff;
                  iVar41 = System.String::get_Length((System_String *)pWStack_14c,(void *)0x0);
                  if (iVar41 < 1) {
                    pUVar59 = extraout_r0_05;
                    if (*(UIControl **)((int)pvStack_16c + 0xa0) != (UIControl *)0x0) {
                      pUVar75 = (UserState *)0xffffffff;
                      pUStack_130 = (UserState *)0xffffffff;
                      UIControl::set_Visible
                                (*(UIControl **)((int)pvStack_16c + 0xa0),false,(void *)0x0);
                      __this = (CustomizeUI *)extraout_r0_05;
                      if (*(int *)((int)pvStack_16c + 0xa4) == 0) goto LAB_001dc9d4;
                      pUVar61 = *(UIDialogButton **)(*(int *)((int)pvStack_16c + 0xa4) + 0x40);
                      pUVar59 = extraout_r0_05;
                      if (pUVar61 != (UIDialogButton *)0x0) {
                        pUStack_130 = (UserState *)0xffffffff;
                        UIDialogButton::SetEnable(pUVar61,0,false,(void *)0x0);
                        goto LAB_001dc4f0;
                      }
                    }
                  }
                  else {
                    iVar41 = *(int *)((int)pvStack_16c + 0xa4);
                    pUVar61 = (UIDialogButton *)0x0;
                    if (iVar41 != 0) {
                      pUVar61 = *(UIDialogButton **)(iVar41 + 0x40);
                    }
                    pUVar59 = extraout_r0_05;
                    if (iVar41 != 0 && pUVar61 != (UIDialogButton *)0x0) {
                      pUVar49 = (UserState *)0xffffffff;
                      pUStack_130 = (UserState *)0xffffffff;
                      UIDialogButton::SetEnable(pUVar61,0,true,(void *)0x0);
                      if (*(UIControl **)((int)pvStack_16c + 0xa0) == (UIControl *)0x0)
                      goto LAB_001dc9da;
                      pUStack_130 = (UserState *)0xffffffff;
                      pUVar49 = (UserState *)0x0;
                      UIControl::set_Visible
                                (*(UIControl **)((int)pvStack_16c + 0xa0),true,(void *)0x0);
                      pUVar59 = extraout_r0_05;
                      if (*(UINumeric **)((int)pvStack_16c + 0xa0) != (UINumeric *)0x0) {
                        pUStack_130 = (UserState *)0xffffffff;
                        UINumeric::SetNumeric
                                  (*(UINumeric **)((int)pvStack_16c + 0xa0),(UnitUI *)pUVar75,0,
                                   (System_String *)pWStack_14c,(void *)0x0);
LAB_001dc4f0:
                        pUVar43 = *(UIControl **)((int)pvStack_16c + 0x38);
                        pUVar59 = extraout_r0_05;
                        if (pUVar43 != (UIControl *)0x0) {
                          pUVar75 = (UserState *)0xffffffff;
                          if (cStack_140 == '\x01') {
                            pUStack_130 = (UserState *)0xffffffff;
                            pUVar49 = (UserState *)0x0;
                            UIControl::set_Enable(pUVar43,false,(void *)0x0);
                            __this = (CustomizeUI *)extraout_r0_05;
                            if (*(UIImage **)((int)pvStack_16c + 0x34) != (UIImage *)0x0) {
                              pUStack_130 = (UserState *)0xffffffff;
                              UIImage::SetTexture(*(UIImage **)((int)pvStack_16c + 0x34),pUStack_168
                                                  ,0,0x4c,(void *)0x0);
                              pUVar54 = *(UIImage **)((int)pvStack_16c + 0x34);
                              pUVar75 = (UserState *)0x0;
                              pUVar59 = extraout_r0_05;
                              if (pUVar54 != (UIImage *)0x0) {
                                pUStack_130 = (UserState *)0xffffffff;
                                UVar89 = UIImage::GetObjectRect
                                                   ((UIImage *)(auStack_238 + 0x10),pUVar54);
                                puVar58 = (undefined4 *)(auStack_238 + 0x10);
                                goto LAB_001dc594;
                              }
                              goto LAB_001dc9ca;
                            }
                          }
                          else {
                            pUStack_130 = (UserState *)0xffffffff;
                            pUVar49 = (UserState *)0x0;
                            UIControl::set_Enable(pUVar43,true,(void *)0x0);
                            __this = (CustomizeUI *)extraout_r0_05;
                            if (*(UIImage **)((int)pvStack_16c + 0x34) != (UIImage *)0x0) {
                              pUStack_130 = (UserState *)0xffffffff;
                              UIImage::SetTexture(*(UIImage **)((int)pvStack_16c + 0x34),pUStack_168
                                                  ,0,0x4b,(void *)0x0);
                              pUVar54 = *(UIImage **)((int)pvStack_16c + 0x34);
                              pUVar75 = (UserState *)0x0;
                              pUVar59 = extraout_r0_05;
                              if (pUVar54 != (UIImage *)0x0) {
                                pUStack_130 = (UserState *)0xffffffff;
                                UVar89 = UIImage::GetObjectRect((UIImage *)auStack_238,pUVar54);
                                puVar58 = (undefined4 *)auStack_238;
LAB_001dc594:
                                pUStack_130 = (UserState *)0xffffffff;
                                UIImage::set_Rect(pUVar54,UVar89,(void *)*puVar58);
                                *(undefined1 *)((int)pvStack_16c + 0xb4) = 0;
LAB_001dc5ac:
                                uVar38 = __Unwind_SjLj_Unregister(auStack_134);
                                return (bool)uVar38;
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
    pUStack_130 = pUVar49;
    func_0x00e899f0();
    pUVar75 = (UserState *)__this;
LAB_001dc9e0:
    pUStack_130 = (UserState *)0xffffffff;
    func_0x001c50f0(pUVar79);
    pUVar53 = unaff_r8;
    unaff_r10 = pUVar79;
    __this = (CustomizeUI *)pUVar75;
  }
  pUStack_130 = (UserState *)0xffffffff;
  uVar101 = __Unwind_SjLj_Resume();
  puVar73 = (undefined *)((ulonglong)uVar101 >> 0x20);
  pUVar49 = (UserState *)uVar101;
  uStack_294 = (void *)0x1dc9f7;
  SStack_2f0._ticks = unaff_d8._ticks;
  ppAStack_298 = &pAStack_9c;
  if (cRam0141e34c == '\0') {
    uVar46 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar46;
    uVar46 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar46;
    uVar46 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar46;
    uVar46 = func_0x00e8f1d0(0x402);
    *(undefined4 *)PTR_DAT_0127e978 = uVar46;
    uVar46 = func_0x00e8f1d0(0x4b0);
    puVar73 = PTR_DAT_0127f09c;
    cRam0141e34c = '\x01';
    *(undefined4 *)PTR_DAT_0127f09c = uVar46;
  }
  pWVar56 = (Weapon *)auStack_308;
  auStack_308._0_4_ = (void *)0x0;
  auStack_308._4_4_ = (void *)0x0;
  auStack_308[8] = false;
  auStack_308._9_3_ = 0;
  auStack_308._12_4_ = 0.0;
  piVar51 = (int *)pUVar49->soundVolume;
  if (piVar51 != (int *)0x0) {
    puVar73 = *(undefined **)((int)piVar51 + *(int *)(*piVar51 + 0x80) + 0x10);
  }
  pUVar75 = pUVar49;
  pUVar79 = (UserState *)0x141e34c;
  if (piVar51 == (int *)0x0 || puVar73 == (undefined *)0x0) {
LAB_001dd464:
    func_0x00e899f0();
    pUVar49 = pUVar53;
LAB_001dd468:
    func_0x00e899f0();
    pUStack_358 = unaff_r10;
LAB_001dd46c:
    func_0x00e899f0();
    auStack_3e8._28_4_ = pUStack_358;
  }
  else {
    UVar89 = UIImage::get_Rect((UIImage *)auStack_318,puVar73);
    auStack_308._0_8_ = auStack_318._0_8_;
    auStack_308._8_8_ = auStack_318._8_8_;
    UnityEngine.Rect::get_width(UVar89,pWVar56);
    pUVar79 = (UserState *)auStack_318;
    if (*(PlayerSkill **)&pUVar49->bFirstLunchApp == (PlayerSkill *)0x0) goto LAB_001dd464;
    PlayerSkill::GetSkill(*(PlayerSkill **)&pUVar49->bFirstLunchApp,0,(void *)0x0);
    pUVar53 = extraout_r0_07;
    if (pUVar49->battleStates == (PlayerSkill *)0x0) goto LAB_001dd464;
    PlayerSkill::GetSkill(pUVar49->battleStates,0,(void *)0x0);
    pUVar53 = extraout_r0_07;
    unaff_r10 = extraout_r0_08;
    if (pUVar49->serverVersion == (UserState *)0x0) goto LAB_001dd464;
    pWVar56 = UserState::GetWeapons(pUVar49->serverVersion,(void *)0x0);
    pUVar79 = *(UserState **)((int)&pUVar49->bossDate + 4);
    pUVar53 = extraout_r0_07;
    unaff_r10 = extraout_r0_08;
    if (pUVar79 == (UserState *)0x0) goto LAB_001dd464;
    if (pUVar79->serverVersion < (UserState *)0x6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar53 = extraout_r0_07;
    unaff_r10 = extraout_r0_08;
    if (pWVar56 == (Weapon *)0x0) goto LAB_001dd464;
    pUVar79 = (UserState *)((UnityEngine_Rect *)&pUVar79->avatar)->m_XMin;
    func_0x00e97d5c(&pPStack_2f8,0x1f,pWVar56);
    pWVar56 = (Weapon *)(*pUStack_2f4->klass)(pPStack_2f8,pUVar79);
    pUVar53 = extraout_r0_07;
    unaff_r10 = extraout_r0_08;
    if (pWVar56 == (Weapon *)0x0) goto LAB_001dd464;
    uVar46._0_1_ = pUVar49->bFirstLunchApp;
    uVar46._1_1_ = pUVar49->deadTimer;
    uVar46._2_2_ = pUVar49->completedLevelId;
    func_0x00e97d5c(&pPStack_2f8,0x10,pWVar56);
    pUVar79 = (UserState *)(*pUStack_2f4->klass)(pPStack_2f8,uVar46);
    pUVar53 = extraout_r0_07;
    unaff_r10 = extraout_r0_08;
    if (pUVar49->serverVersion == (UserState *)0x0) goto LAB_001dd464;
    pvVar74 = UserState::GetBattleWeapons(pUVar49->serverVersion,(void *)0x0);
    pUVar53 = extraout_r0_07;
    unaff_r10 = extraout_r0_08;
    if (pvVar74 == (void *)0x0) goto LAB_001dd464;
    uStack_3a0 = CONCAT44(uStack_3a0._4_4_,extraout_r0_08);
    uStack_398 = CONCAT44(uStack_398._4_4_,pUVar79);
    func_0x00e97d5c(&pPStack_2f8,0x1f);
    pUVar53 = (UserState *)(*pUStack_2f4->klass)(pPStack_2f8,0);
    unaff_r10 = extraout_r0_08;
    __this = (CustomizeUI *)extraout_r0_07;
    if (pUVar53 == (UserState *)0x0) goto LAB_001dd464;
    pUVar79 = pUVar49->battleStates;
    func_0x00e97d5c(&pPStack_2f8,0x10,pUVar53);
    pUVar75 = (UserState *)(*pUStack_2f4->klass)(pPStack_2f8,pUVar79);
    unaff_r10 = pUVar49;
    if (*(PlayerSkill **)&pUVar49->bFirstLunchApp == (PlayerSkill *)0x0) goto LAB_001dd464;
    PlayerSkill::GetSkill(*(PlayerSkill **)&pUVar49->bFirstLunchApp,2,(void *)0x0);
    uVar101 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),0x40e0000040e00000,2);
    Weapon::GetSpeedDrag(pWVar56,(void *)0x0);
    uVar101 = FloatVectorAdd(uVar101,CONCAT44(extraout_r0_10,extraout_r0_10),2);
    UnityEngine.Mathf::Max
              ((void *)0x0,(float)uVar101,(float)((ulonglong)uVar101 >> 0x20),(void *)0x40600000);
    if (pUVar49->battleStates == (PlayerSkill *)0x0) goto LAB_001dd464;
    fVar45 = (float)uStack_3a0;
    uVar95 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),0xc1200000c1200000,2);
    uVar94 = CONCAT44(extraout_r0_11,extraout_r0_11);
    uVar97 = CONCAT44((float)uStack_3a0,(float)uStack_3a0);
    uVar98 = CONCAT44(pUVar75,pUVar75);
    uVar96 = CONCAT44((undefined4)uStack_398,(undefined4)uStack_398);
    PlayerSkill::GetSkill(pUVar49->battleStates,2,(void *)0x0);
    uVar101 = FloatVectorAdd(CONCAT44(extraout_r0_12,extraout_r0_12),0x40e0000040e00000,2);
    Weapon::GetSpeedDrag((Weapon *)pUVar53,(void *)0x0);
    uVar101 = FloatVectorAdd(uVar101,CONCAT44(extraout_r0_13,extraout_r0_13),2);
    UnityEngine.Mathf::Max
              ((void *)0x0,(float)uVar101,(float)((ulonglong)uVar101 >> 0x20),(void *)0x40600000);
    pWVar56 = (Weapon *)0x3e4ccccd;
    uVar101 = FloatVectorMult(uVar95,uVar94,2,0x20);
    uVar95 = FloatVectorMult(uVar95,CONCAT44(extraout_r0_14,extraout_r0_14),2,0x20);
    uVar97 = FloatVectorSub(uVar97,CONCAT44(extraout_r0_07,extraout_r0_07),2,0x20);
    uStack_3a0 = CONCAT44((int)((ulonglong)uVar101 >> 0x20),(float)uVar101 / 15.0);
    fStack_3a8 = (float)uVar95 / 15.0;
    uVar101 = FPToFixed(uVar97,0,0,3,0x20);
    uStack_3a4 = 0x41700000;
    __this = (CustomizeUI *)uVar101;
    uVar46 = _powf(fVar45 / 10.0,0x3e4ccccd);
    uVar64 = _powf((float)extraout_r0_07 / 10.0,0x3e4ccccd);
    uVar65 = _powf(pUVar75,0x3e4ccccd);
    uVar66 = _powf((undefined4)uStack_398,0x3e4ccccd);
    auVar90._4_12_ = extraout_var_79;
    auVar90._0_4_ = 0x42340000;
    color_03.a = extraout_var_79._8_4_;
    color_03._0_8_ = auVar90._0_8_;
    color_03.b = -73.0;
    pUVar75 = *(UserState **)&pUVar49->timeSpan;
    uVar95 = FloatVectorMult(CONCAT44(uVar66,uVar66),color_03._0_8_,2,0x20);
    uVar97 = FloatVectorMult(CONCAT44(uVar65,uVar65),color_03._0_8_,2,0x20);
    uVar99 = FloatVectorMult(CONCAT44(uVar64,uVar64),color_03._0_8_,2,0x20);
    uVar100 = FloatVectorMult(CONCAT44(uVar46,uVar46),color_03._0_8_,2,0x20);
    uVar101 = color_03._8_8_;
    uStack_398 = FloatVectorAdd(uVar95,uVar101,2);
    uVar95 = FloatVectorAdd(uVar97,uVar101,2);
    uVar97 = FloatVectorAdd(uVar99,uVar101,2);
    uVar101 = FloatVectorAdd(uVar100,uVar101,2);
    pUVar53 = pUVar49;
    pUVar79 = (UserState *)__this;
    if (0 < (int)__this) {
      if (pUVar75 != (UserState *)0x0) {
        if (pUVar75->serverVersion == (void *)0x0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pWVar56 = (Weapon *)0x0;
        UVar91 = UnityEngine.Color::get_red(apvStack_328,(void *)0x0);
        if (pUVar75->advertVersion != (UITextImage *)0x0) {
          pUStack_3b0 = pUStack_31c;
          uStack_3ac = 0;
          UITextImage::SetTextColor(pUVar75->advertVersion,UVar91,apvStack_328[0]);
          pUVar75 = *(UserState **)&pUVar49->timeSpan;
          if (pUVar75 != (UserState *)0x0) {
            if (pUVar75->serverVersion == (void *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUStack_32c = (UserState *)__this;
            pWVar56 = (Weapon *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pUStack_32c);
            auVar27._12_4_ = 0;
            auVar27._0_12_ = extraout_var_80;
            color_03 = (UnityEngine_Color)(auVar27 << 0x20);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar14._12_4_ = 0;
              auVar14._0_12_ = extraout_var_81;
              color_03 = (UnityEngine_Color)(auVar14 << 0x20);
            }
            pSVar67 = System.String::Concat
                                ((void *)0x0,*(void **)PTR_DAT_0127e978,pWVar56,(void *)0x0);
            pUVar68 = pUVar75->advertVersion;
            if (pUVar68 == (UITextImage *)0x0) {
              color_03.r = (float)func_0x00e899f0();
              color_03.g = (float)extraout_var_82._0_4_;
              color_03.b = (float)extraout_var_82._4_4_;
              color_03.a = (float)extraout_var_82._8_4_;
              goto LAB_001dcdb0;
            }
            goto LAB_001dcef2;
          }
        }
      }
      goto LAB_001dd464;
    }
LAB_001dcdb0:
    if (pUVar75 == (UserState *)0x0) goto LAB_001dd464;
    if ((int)__this < 0) {
      if (pUVar75->serverVersion == (void *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pWVar56 = (Weapon *)0x0;
      UVar91 = UnityEngine.Color::get_green(apvStack_33c,(void *)0x0);
      if (pUVar75->advertVersion == (UITextImage *)0x0) goto LAB_001dd464;
      pUStack_3b0 = pUStack_330;
      uStack_3ac = 0;
      UITextImage::SetTextColor(pUVar75->advertVersion,UVar91,apvStack_33c[0]);
      pUVar75 = *(UserState **)&pUVar49->timeSpan;
      if (pUVar75 == (UserState *)0x0) goto LAB_001dd464;
      if (pUVar75->serverVersion == (void *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iStack_340 = -(int)__this;
      pWVar56 = (Weapon *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_340);
      auVar28._12_4_ = 0;
      auVar28._0_12_ = extraout_var_87;
      color_03 = (UnityEngine_Color)(auVar28 << 0x20);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
        auVar17._12_4_ = 0;
        auVar17._0_12_ = extraout_var_88;
        color_03 = (UnityEngine_Color)(auVar17 << 0x20);
      }
      pSVar67 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f09c,pWVar56,(void *)0x0);
      pUVar68 = pUVar75->advertVersion;
      if (pUVar68 != (UITextImage *)0x0) goto LAB_001dcef2;
      goto LAB_001dd468;
    }
    if (pUVar75->serverVersion == (void *)0x0) {
      func_0x00e89b48();
      color_03.r = (float)func_0x00e89944();
      color_03.g = (float)extraout_var_83._0_4_;
      color_03.b = (float)extraout_var_83._4_4_;
      color_03.a = (float)extraout_var_83._8_4_;
    }
    pWVar56 = (Weapon *)PTR_DAT_0127ccd8;
    iVar41 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar41 + 0xad) & 1) != 0) && (*(int *)(iVar41 + 0x60) == 0)) {
      color_03.r = (float)func_0x00e97f1c();
      color_03.g = (float)extraout_var_84._0_4_;
      color_03.b = (float)extraout_var_84._4_4_;
      color_03.a = (float)extraout_var_84._8_4_;
      iVar41 = *(int *)pWVar56;
    }
    pUVar79 = pUVar75->advertVersion;
    if (pUVar79 == (UserState *)0x0) goto LAB_001dd464;
    pUStack_3b0 = *(UserState **)(*(int *)(iVar41 + 0x50) + 0x160);
    uStack_3ac = 0;
    UITextImage::SetTextColor
              ((UITextImage *)pUVar79,color_03,*(void **)(*(int *)(iVar41 + 0x50) + 0x154));
    pUVar75 = *(UserState **)&pUVar49->timeSpan;
    if (pUVar75 == (UserState *)0x0) goto LAB_001dd464;
    if (pUVar75->serverVersion == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
      auVar15._12_4_ = 0;
      auVar15._0_12_ = extraout_var_85;
      color_03 = (UnityEngine_Color)(auVar15 << 0x20);
    }
    pWVar56 = (Weapon *)PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
      auVar16._12_4_ = 0;
      auVar16._0_12_ = extraout_var_86;
      color_03 = (UnityEngine_Color)(auVar16 << 0x20);
    }
    pUVar68 = pUVar75->advertVersion;
    if (pUVar68 == (UITextImage *)0x0) goto LAB_001dd464;
    pSVar67 = (System_String *)**(undefined4 **)(*(int *)pWVar56 + 0x50);
LAB_001dcef2:
    UITextImage::SetText(pUVar68,pSVar67,(void *)0x0);
    uVar98 = FloatVectorSub(uVar98,uVar96,2,0x20);
    pWVar56 = *(Weapon **)&pUVar49->timeSpan;
    color_04._8_8_ = color_03._8_8_;
    color_04._0_8_ = FPToFixed(uVar98,0,0,3,0x20);
    pUVar75 = (UserState *)color_04._0_8_;
    if (0 < (int)pUVar75) {
      if (pWVar56 != (Weapon *)0x0) {
        if ((uint)pWVar56->lastAttackTime < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this = (CustomizeUI *)0x0;
        UVar91 = UnityEngine.Color::get_red(apvStack_350,(void *)0x0);
        if ((UITextImage *)pWVar56->projectile != (UITextImage *)0x0) {
          pUStack_3b0 = pUStack_344;
          uStack_3ac = 0;
          UITextImage::SetTextColor((UITextImage *)pWVar56->projectile,UVar91,apvStack_350[0]);
          pUVar79 = *(UserState **)&pUVar49->timeSpan;
          unaff_r10 = pUStack_344;
          if (pUVar79 != (UserState *)0x0) {
            if (pUVar79->serverVersion < (UserState *)0x2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUStack_354 = pUVar75;
            pWVar56 = (Weapon *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pUStack_354);
            auVar29._12_4_ = 0;
            auVar29._0_12_ = extraout_var_89;
            color_04 = (UnityEngine_Color)(auVar29 << 0x20);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar18._12_4_ = 0;
              auVar18._0_12_ = extraout_var_90;
              color_04 = (UnityEngine_Color)(auVar18 << 0x20);
            }
            pSVar67 = System.String::Concat
                                ((void *)0x0,*(void **)PTR_DAT_0127e978,pWVar56,(void *)0x0);
            __this_03 = pUVar79->displayVersion;
            if (__this_03 == (NavigationMenuUI *)0x0) {
              color_04.r = (float)func_0x00e899f0();
              color_04.g = (float)extraout_var_91._0_4_;
              color_04.b = (float)extraout_var_91._4_4_;
              color_04.a = (float)extraout_var_91._8_4_;
              goto LAB_001dcfbe;
            }
            goto LAB_001dd118;
          }
        }
      }
      goto LAB_001dd464;
    }
LAB_001dcfbe:
    if (pWVar56 == (Weapon *)0x0) goto LAB_001dd464;
    if ((int)pUVar75 < 0) {
      if ((uint)pWVar56->lastAttackTime < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this = (CustomizeUI *)0x0;
      UVar91 = UnityEngine.Color::get_green(apvStack_364,(void *)0x0);
      if ((UITextImage *)pWVar56->projectile == (UITextImage *)0x0) goto LAB_001dd464;
      pUStack_3b0 = pUStack_358;
      uStack_3ac = 0;
      UITextImage::SetTextColor((UITextImage *)pWVar56->projectile,UVar91,apvStack_364[0]);
      pUVar79 = *(UserState **)&pUVar49->timeSpan;
      unaff_r10 = pUStack_358;
      if (pUVar79 == (UserState *)0x0) goto LAB_001dd464;
      if (pUVar79->serverVersion < (UserState *)0x2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iStack_368 = -(int)pUVar75;
      pWVar56 = (Weapon *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_368);
      auVar30._12_4_ = 0;
      auVar30._0_12_ = extraout_var_96;
      color_04 = (UnityEngine_Color)(auVar30 << 0x20);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
        auVar21._12_4_ = 0;
        auVar21._0_12_ = extraout_var_97;
        color_04 = (UnityEngine_Color)(auVar21 << 0x20);
      }
      pSVar67 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f09c,pWVar56,(void *)0x0);
      __this_03 = pUVar79->displayVersion;
      unaff_r10 = pUStack_358;
      if (__this_03 != (NavigationMenuUI *)0x0) goto LAB_001dd118;
      goto LAB_001dd46c;
    }
    if ((uint)pWVar56->lastAttackTime < 2) {
      func_0x00e89b48();
      color_04.r = (float)func_0x00e89944();
      color_04.g = (float)extraout_var_92._0_4_;
      color_04.b = (float)extraout_var_92._4_4_;
      color_04.a = (float)extraout_var_92._8_4_;
    }
    pUVar75 = (UserState *)PTR_DAT_0127ccd8;
    iVar41 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar41 + 0xad) & 1) != 0) && (*(int *)(iVar41 + 0x60) == 0)) {
      color_04.r = (float)func_0x00e97f1c();
      color_04.g = (float)extraout_var_93._0_4_;
      color_04.b = (float)extraout_var_93._4_4_;
      color_04.a = (float)extraout_var_93._8_4_;
      iVar41 = *(int *)pUVar75;
    }
    pUVar79 = (UserState *)pWVar56->projectile;
    if (pUVar79 == (UserState *)0x0) goto LAB_001dd464;
    pUStack_3b0 = *(UserState **)(*(int *)(iVar41 + 0x50) + 0x160);
    uStack_3ac = 0;
    UITextImage::SetTextColor
              ((UITextImage *)pUVar79,color_04,*(void **)(*(int *)(iVar41 + 0x50) + 0x154));
    pUVar75 = *(UserState **)&pUVar49->timeSpan;
    if (pUVar75 == (UserState *)0x0) goto LAB_001dd464;
    if (pUVar75->serverVersion < (void *)0x2) {
      func_0x00e89b48();
      func_0x00e89944();
      auVar19._12_4_ = 0;
      auVar19._0_12_ = extraout_var_94;
      color_04 = (UnityEngine_Color)(auVar19 << 0x20);
    }
    pWVar56 = (Weapon *)PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
      auVar20._12_4_ = 0;
      auVar20._0_12_ = extraout_var_95;
      color_04 = (UnityEngine_Color)(auVar20 << 0x20);
    }
    __this_03 = pUVar75->displayVersion;
    if (__this_03 == (NavigationMenuUI *)0x0) goto LAB_001dd464;
    pSVar67 = (System_String *)**(undefined4 **)(*(int *)pWVar56 + 0x50);
LAB_001dd118:
    UITextImage::SetText((UITextImage *)__this_03,pSVar67,(void *)0x0);
    uVar98 = FloatVectorSub(CONCAT44(extraout_r0_14,extraout_r0_14),uVar94,2,0x20);
    pWVar56 = *(Weapon **)&pUVar49->timeSpan;
    color_05._8_8_ = color_04._8_8_;
    color_05._0_8_ = FPToFixed(uVar98,0,0,3,0x20);
    pUVar75 = (UserState *)color_05._0_8_;
    if (0 < (int)pUVar75) {
      if (pWVar56 != (Weapon *)0x0) {
        if ((uint)pWVar56->lastAttackTime < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this = (CustomizeUI *)0x0;
        UVar91 = UnityEngine.Color::get_red(apvStack_378,(void *)0x0);
        if ((UITextImage *)pWVar56->cameraComponent != (UITextImage *)0x0) {
          pUStack_3b0 = pUStack_36c;
          uStack_3ac = 0;
          UITextImage::SetTextColor((UITextImage *)pWVar56->cameraComponent,UVar91,apvStack_378[0]);
          pUVar79 = *(UserState **)&pUVar49->timeSpan;
          unaff_r10 = pUStack_36c;
          if (pUVar79 != (UserState *)0x0) {
            if (pUVar79->serverVersion < (UserState *)0x3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUStack_37c = pUVar75;
            pWVar56 = (Weapon *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pUStack_37c);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar67 = System.String::Concat
                                ((void *)0x0,*(void **)PTR_DAT_0127e978,pWVar56,(void *)0x0);
            pUVar68 = pUVar79->key;
            unaff_r10 = pUStack_36c;
            if (pUVar68 == (UITextImage *)0x0) {
              color_05.r = (float)func_0x00e899f0();
              color_05.g = (float)extraout_var_98._0_4_;
              color_05.b = (float)extraout_var_98._4_4_;
              color_05.a = (float)extraout_var_98._8_4_;
              goto LAB_001dd1e4;
            }
            goto LAB_001dd334;
          }
        }
      }
      goto LAB_001dd464;
    }
LAB_001dd1e4:
    if (pWVar56 == (Weapon *)0x0) goto LAB_001dd464;
    if (-1 < (int)pUVar75) {
      if ((uint)pWVar56->lastAttackTime < 3) {
        func_0x00e89b48();
        color_05.r = (float)func_0x00e89944();
        color_05.g = (float)extraout_var_99._0_4_;
        color_05.b = (float)extraout_var_99._4_4_;
        color_05.a = (float)extraout_var_99._8_4_;
      }
      pUVar75 = (UserState *)PTR_DAT_0127ccd8;
      iVar41 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar41 + 0xad) & 1) != 0) && (*(int *)(iVar41 + 0x60) == 0)) {
        color_05.r = (float)func_0x00e97f1c();
        color_05.g = (float)extraout_var_x00100._0_4_;
        color_05.b = (float)extraout_var_x00100._4_4_;
        color_05.a = (float)extraout_var_x00100._8_4_;
        iVar41 = *(int *)pUVar75;
      }
      pUVar79 = (UserState *)pWVar56->cameraComponent;
      if (pUVar79 != (UserState *)0x0) {
        pUStack_3b0 = *(UserState **)(*(int *)(iVar41 + 0x50) + 0x160);
        uStack_3ac = 0;
        UITextImage::SetTextColor
                  ((UITextImage *)pUVar79,color_05,*(void **)(*(int *)(iVar41 + 0x50) + 0x154));
        pUVar75 = *(UserState **)&pUVar49->timeSpan;
        if (pUVar75 != (UserState *)0x0) {
          if (pUVar75->serverVersion < (void *)0x3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pWVar56 = (Weapon *)PTR_DAT_0127c380;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar68 = pUVar75->key;
          if (pUVar68 != (UITextImage *)0x0) {
            pSVar67 = (System_String *)**(undefined4 **)(*(int *)pWVar56 + 0x50);
            goto LAB_001dd334;
          }
        }
      }
      goto LAB_001dd464;
    }
    if ((uint)pWVar56->lastAttackTime < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this = (CustomizeUI *)0x0;
    UVar91 = UnityEngine.Color::get_green(apvStack_38c,(void *)0x0);
    if ((UITextImage *)pWVar56->cameraComponent == (UITextImage *)0x0) goto LAB_001dd464;
    pUStack_3b0 = pUStack_380;
    uStack_3ac = 0;
    UITextImage::SetTextColor((UITextImage *)pWVar56->cameraComponent,UVar91,apvStack_38c[0]);
    pUVar79 = *(UserState **)&pUVar49->timeSpan;
    unaff_r10 = pUStack_380;
    if (pUVar79 == (UserState *)0x0) goto LAB_001dd464;
    if (pUVar79->serverVersion < (UserState *)0x3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvStack_390 = (void *)-(int)pUVar75;
    pWVar56 = (Weapon *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pvStack_390);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar67 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f09c,pWVar56,(void *)0x0);
    pUVar68 = pUVar79->key;
    auStack_3e8._28_4_ = pUStack_380;
    unaff_r10 = pUStack_380;
    if (pUVar68 != (UITextImage *)0x0) {
LAB_001dd334:
      UITextImage::SetText(pUVar68,pSVar67,(void *)0x0);
      pUVar75 = *(UserState **)&pUVar49->succBossStageGetMithril;
      if (pUVar75 != (UserState *)0x0) {
        if (pUVar75->serverVersion == (void *)0x0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar98 = FPToFixed(CONCAT44(extraout_r0_07,extraout_r0_07),0,0,3,0x20);
        pSVar67 = UIConstant::FormatNum((void *)0x0,(int)uVar98,(void *)0x0);
        if (pUVar75->advertVersion != (FrUIText *)0x0) {
          FrUIText::SetText(pUVar75->advertVersion,pSVar67,(void *)0x0);
          pUVar75 = *(UserState **)&pUVar49->succBossStageGetMithril;
          if (pUVar75 != (UserState *)0x0) {
            if (pUVar75->serverVersion < (void *)0x2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar96 = FPToFixed(uVar96,0,0,3,0x20);
            pSVar67 = UIConstant::FormatNum((void *)0x0,(int)uVar96,(void *)0x0);
            if (pUVar75->displayVersion != (FrUIText *)0x0) {
              FrUIText::SetText(pUVar75->displayVersion,pSVar67,(void *)0x0);
              pUVar75 = *(UserState **)&pUVar49->succBossStageGetMithril;
              if (pUVar75 != (UserState *)0x0) {
                if (pUVar75->serverVersion < (void *)0x3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uVar94 = FPToFixed(uVar94,0,0,3,0x20);
                pSVar67 = UIConstant::FormatNum((void *)0x0,(int)uVar94,(void *)0x0);
                if (pUVar75->key != (FrUIText *)0x0) {
                  FrUIText::SetText(pUVar75->key,pSVar67,(void *)0x0);
                  uVar101 = FloatVectorAdd(uVar101,0x4120000041200000,2);
                  FloatVectorAdd(uVar97,0x4120000041200000,2);
                  DrawComparsion((CustomizeUI *)pUVar49,0,(float)uVar101,
                                 (float)((ulonglong)uVar101 >> 0x20),(void *)(float)uVar101);
                  uVar101 = FloatVectorAdd(uVar95,0x4120000041200000,2);
                  FloatVectorAdd(uStack_398,0x4120000041200000,2);
                  DrawComparsion((CustomizeUI *)pUVar49,1,(float)uVar101,
                                 (float)((ulonglong)uVar101 >> 0x20),(void *)(float)uVar101);
                  uVar101 = FloatVectorAdd(CONCAT44(uStack_3a4,fStack_3a8),0x4120000041200000,2);
                  FloatVectorAdd(uStack_3a0,0x4120000041200000,2);
                  DrawComparsion((CustomizeUI *)pUVar49,2,(float)uVar101,
                                 (float)((ulonglong)uVar101 >> 0x20),(void *)(float)uVar101);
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
  iVar41 = func_0x00e899f0();
  pcStack_3b4 = UpdateAvatarNav + 1;
  iVar42 = *(int *)(iVar41 + 0x68);
  pUVar80 = (UserState *)__this;
  auStack_3e8._24_4_ = pUVar49;
  auStack_3e8._32_4_ = __this;
  pUStack_3c4 = pUVar75;
  pWStack_3c0 = pWVar56;
  pUStack_3bc = pUVar79;
  pppAStack_3b8 = &ppAStack_298;
  if (iVar42 != 0) {
    pUVar80 = (UserState *)0x0;
    pUVar49 = (UserState *)(auStack_3e8 + 0x10);
    while (*(int *)(iVar42 + 0x3c) != 0) {
      func_0x00e97d5c(pUVar49,0x14);
      iVar42 = (**(code **)auStack_3e8._20_4_)(auStack_3e8._16_4_);
      if (iVar42 <= (int)pUVar80) {
LAB_001dd5a8:
        return SUB41(iVar42,0);
      }
      iVar44 = *(int *)(iVar41 + 0x68);
      iVar42 = extraout_r2_14;
      if (iVar44 != 0) {
        iVar42 = *(int *)(iVar44 + 0x3c);
      }
      if (iVar44 == 0 || iVar42 == 0) break;
      func_0x00e97d5c(pUVar49,0x1f);
      pUVar43 = (UIControl *)(**(code **)auStack_3e8._20_4_)(auStack_3e8._16_4_,pUVar80);
      if (pUVar43 == (UIControl *)0x0) break;
      pUVar79 = (UserState *)UIControl::get_Id(pUVar43,(void *)0x0);
      pWVar56 = *(Weapon **)(iVar41 + 0x7c);
      if (pWVar56 == (Weapon *)0x0) break;
      pUVar75 = (UserState *)(uint)*(byte *)(iVar41 + 0x79);
      if ((UserState *)pWVar56->lastAttackTime <= pUVar75) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pUVar79 ==
          (UserState *)(&((UnityEngine_Rect *)&pWVar56->hitParticles)->m_XMin)[(int)pUVar75]) {
        if (*(int *)(iVar41 + 0x94) != 0) {
          pUVar49 = *(UserState **)(iVar41 + 0x98);
          uVar38 = *(undefined1 *)(iVar41 + 0x79);
          func_0x00e97d5c(auStack_3e8 + 0x10,0x1f);
          pUVar79 = (UserState *)(**(code **)auStack_3e8._20_4_)(auStack_3e8._16_4_,uVar38);
          if (*(int *)(iVar41 + 0x94) != 0) {
            pWVar56 = (Weapon *)(uint)*(byte *)(iVar41 + 0x79);
            func_0x00e97d5c(auStack_3e8 + 0x10,0x1f);
            iVar42 = (**(code **)auStack_3e8._20_4_)(auStack_3e8._16_4_,pWVar56);
            if (iVar42 != 0) {
              func_0x00e97d5c(auStack_3e8 + 0x10,0x14);
              pWVar56 = (Weapon *)(**(code **)auStack_3e8._20_4_)(auStack_3e8._16_4_);
              if (pUVar79 != (UserState *)0x0) {
                func_0x00e97d5c(auStack_3e8 + 0x10,0x1f,pUVar79);
                uVar46 = ___modsi3(pUVar80,pWVar56);
                pvVar74 = (void *)(**(code **)auStack_3e8._20_4_)(auStack_3e8._16_4_,uVar46);
                if (pvVar74 != (void *)0x0) {
                  pWVar56 = (Weapon *)0x0;
                  UVar89 = UIImage::get_Rect((UIImage *)auStack_3e8,pvVar74);
                  if (pUVar49 != (UserState *)0x0) {
                    iStack_3f0 = auStack_3e8._12_4_;
                    uStack_3ec = 0;
                    UIImage::set_Rect((UIImage *)pUVar49,UVar89,(void *)auStack_3e8._0_4_);
                    iVar42 = extraout_r0_15;
                    goto LAB_001dd5a8;
                  }
                }
              }
            }
          }
        }
        break;
      }
      iVar42 = *(int *)(iVar41 + 0x68);
      pUVar80 = (UserState *)((int)&pUVar80->klass + 1);
      if (iVar42 == 0) break;
    }
  }
  __this_04 = (RefuelUI *)func_0x00e899f0();
  uStack_3f4 = 0x1dd5b5;
  pUVar76 = (UITextButton *)0x141e580;
  pUStack_410 = pUVar49;
  iStack_40c = iVar41;
  pUStack_408 = pUVar80;
  pUStack_404 = pUVar75;
  pWStack_400 = pWVar56;
  pUStack_3fc = pUVar79;
  ppppAStack_3f8 = &pppAStack_3b8;
  if (cRam0141e580 == '\0') {
    uVar46 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar46;
    uVar46 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar46;
    uVar46 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar46;
    uVar46 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar46;
    uVar46 = func_0x00e8e7f8(0xd);
    pWVar56 = (Weapon *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar46;
    uVar46 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar46;
    uVar46 = func_0x00e8f1d0(0x4f0);
    *(undefined4 *)PTR_DAT_0127f19c = uVar46;
    uVar46 = func_0x00e8f1d0(0x84);
    cRam0141e580 = '\x01';
    *(undefined4 *)PTR_DAT_0127c910 = uVar46;
  }
  if (__this_04->energySlider == (UISliderCustomize *)0x0) {
LAB_001dd9c8:
    func_0x00e899f0();
LAB_001dd9cc:
    func_0x00e89c8c();
    func_0x001c50f0();
  }
  else {
    bVar81 = UISliderCustomize::GetScrollerMoving(__this_04->energySlider,(void *)0x0);
    if (bVar81) {
      if (__this_04->energySlider == (UISliderCustomize *)0x0) goto LAB_001dd9c8;
      UISliderCustomize::GetScrollerPos(__this_04->energySlider,(void *)0x0);
      auVar92._0_4_ = __this_04->energyFactor;
      auVar92._4_12_ = extraout_var_x00101;
      uVar101 = FloatVectorMult(CONCAT44(__this_05,__this_05),auVar92._0_8_,2,0x20);
      uVar101 = FPToFixed(uVar101,0,0,3,0x20);
      iVar41 = (int)uVar101;
      __this_04->energy = iVar41;
      __this_04->cash = iVar41;
      pSVar67 = RefuelUI::FormatNum(__this_05,iVar41,method_09);
      __this_04->strEnergy = pSVar67;
    }
    puVar73 = PTR_DAT_0127cb14;
    pWVar56 = (Weapon *)__this_04->cashTxt;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar48 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pUVar49 = (UserState *)puVar73;
    if (pGVar48 == (GameApp *)0x0) goto LAB_001dd9c8;
    pUVar75 = GameApp::GetUserState(pGVar48,(void *)0x0);
    if (pUVar75 == (UserState *)0x0) goto LAB_001dd9c8;
    pUVar76 = (UITextButton *)UserState::GetCash(pUVar75,(void *)0x0);
    pUVar80 = (UserState *)PTR_DAT_0127ca98;
    pUVar79 = (UserState *)__this_04->cash;
    if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar67 = System.Convert::ToString((void *)0x0,(int)pUVar76 - (int)pUVar79,(void *)0x0);
    if (pWVar56 == (Weapon *)0x0) goto LAB_001dd9c8;
    FrUIText::SetText((FrUIText *)pWVar56,pSVar67,(void *)0x0);
    pGVar48 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar48 == (GameApp *)0x0) goto LAB_001dd9c8;
    pUVar75 = GameApp::GetUserState(pGVar48,(void *)0x0);
    if (pUVar75 == (UserState *)0x0) goto LAB_001dd9c8;
    pvVar74 = UserState::GetBattleWeapons(pUVar75,(void *)0x0);
    if (pvVar74 == (void *)0x0) goto LAB_001dd9c8;
    func_0x00e97d5c(&uStack_418,0x1f);
    pWVar56 = (Weapon *)(*(code *)*puStack_414)(uStack_418,0);
    if (pWVar56 == (Weapon *)0x0) goto LAB_001dd9c8;
    pUVar76 = (UITextButton *)__this_04->gunId;
    pUVar69 = (UITextButton *)Weapon::get_GunID(pWVar56,(void *)0x0);
    if (pUVar76 != pUVar69) {
      iVar41 = Weapon::get_GunID(pWVar56,(void *)0x0);
      __this_04->gunId = iVar41;
      RefuelUI::ChangeWeapon(__this_04,iVar41,method_10);
    }
    pUVar49 = *(UserState **)PTR_DAT_0127f19c;
    iVar41 = Weapon::get_EnegyConsume(pWVar56,(void *)0x0);
    if (iVar41 != 0) {
      if (((*(byte *)(*(int *)puVar73 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar73 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar48 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pUVar79 = (UserState *)puVar73;
      if ((pGVar48 == (GameApp *)0x0) ||
         (pUVar75 = GameApp::GetUserState(pGVar48,(void *)0x0), pUVar75 == (UserState *)0x0))
      goto LAB_001dd9c8;
      iVar41 = UserState::get_Enegy(pUVar75,(void *)0x0);
      iVar42 = __this_04->energy;
      pUVar76 = (UITextButton *)Weapon::get_EnegyConsume(pWVar56,(void *)0x0);
      if (((*(byte *)(*(int *)pUVar80 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar80 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      iVar41 = ___divsi3(iVar42 + iVar41,pUVar76);
      pUVar49 = (UserState *)System.Convert::ToString((void *)0x0,iVar41,(void *)0x0);
    }
    __this_04 = (RefuelUI *)__this_04->costTxtImg;
    uVar46 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar46);
    pUVar79 = (UserState *)func_0x00e860a0(uVar46,5);
    pUVar80 = (UserState *)PTR_DAT_0127ccd8;
    iVar41 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar41 + 0xad) & 1) != 0) && (*(int *)(iVar41 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar41 = *(int *)pUVar80;
    }
    if (pUVar79 == (UserState *)0x0) goto LAB_001dd9c8;
    pUVar76 = *(UITextButton **)(*(int *)(iVar41 + 0x50) + 0x7c);
    if (pUVar79->serverVersion == (UserState *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pUVar76 != (UITextButton *)0x0) &&
       (iVar41 = func_0x00e87760(*(undefined4 *)((int)pUVar79->klass + 0x18),pUVar76->klass),
       iVar41 == 0)) goto LAB_001dd9cc;
    ((UnityEngine_Rect *)&pUVar79->advertVersion)->m_XMin = (float)pUVar76;
    iStack_41c = Weapon::get_EnegyConsume(pWVar56,(void *)0x0);
    pWVar56 = (Weapon *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_41c);
    if (pUVar79->serverVersion < (UserState *)0x2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pWVar56 != (Weapon *)0x0) &&
       (iVar41 = func_0x00e87760(*(undefined4 *)((int)pUVar79->klass + 0x18),pWVar56->klass),
       iVar41 == 0)) goto LAB_001dd9cc;
    pUVar79->displayVersion = pWVar56;
    if (pUVar79->serverVersion < (UserState *)0x3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar76 = (UITextButton *)PTR_DAT_0127c910;
    if (*(undefined4 **)PTR_DAT_0127c910 == (undefined4 *)0x0) {
      pUVar54 = (UIImage *)0x0;
    }
    else {
      iVar41 = func_0x00e87760(*(undefined4 *)((int)pUVar79->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127c910);
      if (iVar41 != 1) goto LAB_001dd9cc;
      pUVar54 = pUVar76->klass;
    }
    pUVar79->key = pUVar54;
    pUVar76 = *(UITextButton **)(*(int *)(*(int *)pUVar80 + 0x50) + 0x80);
    if (pUVar79->serverVersion < (UserState *)0x4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pUVar76 != (UITextButton *)0x0) &&
       (iVar41 = func_0x00e87760(*(undefined4 *)((int)pUVar79->klass + 0x18),pUVar76->klass),
       iVar41 == 0)) goto LAB_001dd9cc;
    pUVar79->md5Key = pUVar76;
    if (pUVar79->serverVersion < (UserState *)0x5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pUVar49 != (UserState *)0x0) &&
       (iVar41 = func_0x00e87760(*(undefined4 *)((int)pUVar79->klass + 0x18),pUVar49->klass),
       iVar41 == 0)) goto LAB_001dd9cc;
    *(UserState **)&pUVar79->bInit = pUVar49;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar67 = System.String::Concat((void *)0x0,pUVar79,(void *)0x0);
    if (__this_04 != (RefuelUI *)0x0) {
      UITextImage::SetText((UITextImage *)__this_04,pSVar67,(void *)0x0);
      return (bool)extraout_r0_00;
    }
  }
  pSVar67 = (System_String *)func_0x00e899f0();
  uStack_420 = 0x1dd9d9;
  msg = (System_String *)0x141e35c;
  pUStack_434 = pUVar49;
  pUStack_430 = pUVar76;
  pWStack_42c = pWVar56;
  pUStack_428 = pUVar79;
  pppppAStack_424 = &ppppAStack_3f8;
  if (cRam0141e35c == '\0') {
    uVar46 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar46;
    uVar46 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar46;
    uVar46 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar46;
    uVar46 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar46;
    uVar46 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar46;
    uVar46 = func_0x00e8f1d0(0x4be);
    *(undefined4 *)PTR_DAT_0127f0d4 = uVar46;
    uVar46 = func_0x00e8f1d0(0x4bf);
    *(undefined4 *)PTR_DAT_0127f0d8 = uVar46;
    uVar46 = func_0x00e8f1d0(0x7a);
    cRam0141e35c = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar46;
  }
  __this_06 = (MessageBoxUI *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar48 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar48 == (GameApp *)0x0) ||
     (pUVar49 = GameApp::GetUserState(pGVar48,(void *)0x0), pUVar49 == (UserState *)0x0)) {
LAB_001ddd0a:
    func_0x00e899f0();
LAB_001ddd0e:
    func_0x00e899f0();
  }
  else {
    pUVar75 = (UserState *)0x0;
    if (pUVar49->showRewardMsg == false) goto LAB_001ddd02;
    pUVar43 = *(UIControl **)((int)&pSVar67[0xd].length + 2);
    if (pUVar43 == (UIControl *)0x0) goto LAB_001ddd0a;
    bVar81 = UIControl::get_Visible(pUVar43,(void *)0x0);
    pUVar75 = (UserState *)(uint)bVar81;
    if (pUVar75 != (UserState *)0x0) goto LAB_001ddd02;
    uVar46 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar46);
    msg = (System_String *)func_0x00e860a0(uVar46,5);
    if (msg == (System_String *)0x0) goto LAB_001ddd0a;
    if (*(int *)&msg->start_char == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar76 = (UITextButton *)PTR_DAT_0127f0d4;
    if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
      uVar46 = 0;
LAB_001ddb52:
      *(undefined4 *)((int)&msg[1].klass + 2) = uVar46;
      if (((*(byte *)(*(int *)__this_06 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)__this_06 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar48 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar48 == (GameApp *)0x0) ||
         (pUVar49 = GameApp::GetUserState(pGVar48,(void *)0x0), pUVar49 == (UserState *)0x0))
      goto LAB_001ddd0a;
      iStack_440 = pUVar49->rewardNumber;
      __this_06 = (MessageBoxUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_440);
      if (*(uint *)&msg->start_char < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((__this_06 == (MessageBoxUI *)0x0) ||
         (iVar41 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),__this_06->klass),
         iVar41 != 0)) {
        *(MessageBoxUI **)((int)&msg[1].monitor + 2) = __this_06;
        if (*(uint *)&msg->start_char < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar76 = (UITextButton *)PTR_DAT_0127f0d8;
        if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
          uVar46 = 0;
        }
        else {
          iVar41 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),
                                   **(undefined4 **)PTR_DAT_0127f0d8);
          if (iVar41 != 1) goto LAB_001ddd12;
          uVar46 = pUVar76->klass;
        }
        *(undefined4 *)((int)&msg[1].length + 2) = uVar46;
        pGVar48 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar48 == (GameApp *)0x0) ||
           (pUVar49 = GameApp::GetUserState(pGVar48,(void *)0x0), pUVar49 == (UserState *)0x0))
        goto LAB_001ddd0a;
        __this_06 = pUVar49->rewardAdsName;
        if (*(uint *)&msg->start_char < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((__this_06 == (MessageBoxUI *)0x0) ||
           (iVar41 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),__this_06->klass),
           iVar41 != 0)) {
          msg[2].klass = __this_06;
          if (*(uint *)&msg->start_char < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar76 = (UITextButton *)PTR_DAT_0127c8e8;
          if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
            pvVar74 = (void *)0x0;
          }
          else {
            iVar41 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),
                                     **(undefined4 **)PTR_DAT_0127c8e8);
            if (iVar41 != 1) goto LAB_001ddd12;
            pvVar74 = pUVar76->klass;
          }
          msg[2].monitor = pvVar74;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          msg = System.String::Concat((void *)0x0,msg,(void *)0x0);
          pUVar76 = (UITextButton *)PTR_DAT_0127e7f0;
          __this_06 = *(MessageBoxUI **)((int)&pSVar67[0xd].length + 2);
          iVar41 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar41 + 0xad) & 1) != 0) && (*(int *)(iVar41 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar41 = *(int *)pUVar76;
          }
          if ((__this_06 != (MessageBoxUI *)0x0) &&
             (MessageBoxUI::CreateConfirm
                        (__this_06,msg,*(byte *)(*(int *)(iVar41 + 0x50) + 0x2f),
                         *(byte *)(*(int *)(iVar41 + 0x50) + 0x1c),in_stack_fffffbbc),
             *(int *)((int)&pSVar67[0xd].length + 2) != 0)) {
            func_0x00e97d5c(&uStack_43c,0xe);
            (*(code *)*puStack_438)(uStack_43c);
            pGVar48 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar48 != (GameApp *)0x0) {
              pUVar76 = (UITextButton *)0x0;
              pUVar75 = GameApp::GetUserState(pGVar48,(void *)0x0);
              if (pUVar75 != (UserState *)0x0) {
                pUVar75->showRewardMsg = false;
LAB_001ddd02:
                return SUB41(pUVar75,0);
              }
            }
          }
          goto LAB_001ddd0e;
        }
      }
    }
    else {
      iVar41 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127f0d4);
      if (iVar41 == 1) {
        uVar46 = pUVar76->klass;
        goto LAB_001ddb52;
      }
    }
  }
LAB_001ddd12:
  func_0x00e89c8c();
  iVar41 = func_0x001c50f0();
  uStack_448 = 0x1ddd1b;
  pUVar49 = (UserState *)0x141e344;
  pSStack_460 = pSVar67;
  pRStack_45c = __this_04;
  pUStack_458 = pUVar76;
  pSStack_454 = msg;
  pMStack_450 = __this_06;
  ppppppAStack_44c = &pppppAStack_424;
  if (cRam0141e344 == '\0') {
    uVar46 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar46;
    uVar46 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar46;
    cRam0141e344 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar48 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar48 != (GameApp *)0x0) {
    pUVar49 = GameApp::GetUserState(pGVar48,(void *)0x0);
    cVar3 = '\0';
    if (pUVar49 != (UserState *)0x0) {
      cVar3 = pUVar49->showPromotion;
    }
    if (pUVar49 == (UserState *)0x0 || cVar3 == '\0') {
      return (bool)cVar3;
    }
    if (*(UIControl **)(iVar41 + 0xc0) != (UIControl *)0x0) {
      bVar81 = UIControl::get_Visible(*(UIControl **)(iVar41 + 0xc0),(void *)0x0);
      puVar73 = PTR_DAT_0127e7f0;
      if (bVar81) {
        return true;
      }
      if (pUVar49->m_promotion != (Promotion *)0x0) {
        __this_04 = *(RefuelUI **)(iVar41 + 0xc0);
        pSVar67 = pUVar49->m_promotion->m_msg;
        iVar42 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar42 + 0xad) & 1) != 0) && (*(int *)(iVar42 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar42 = *(int *)puVar73;
        }
        __this_06 = (MessageBoxUI *)puVar73;
        if ((__this_04 != (RefuelUI *)0x0) &&
           (MessageBoxUI::CreateQuery
                      ((MessageBoxUI *)__this_04,pSVar67,*(byte *)(*(int *)(iVar42 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar42 + 0x50) + 0x20),in_stack_fffffb94),
           *(int *)(iVar41 + 0xc0) != 0)) {
          func_0x00e97d5c(&uStack_468,0xe);
          (*(code *)*puStack_464)(uStack_468);
          pUVar49->showPromotion = false;
          return false;
        }
      }
    }
  }
  iVar42 = func_0x00e899f0();
  uStack_470 = 0x1dde27;
  pSStack_488 = pSVar67;
  pRStack_484 = __this_04;
  iStack_480 = iVar41;
  pUStack_47c = pUVar49;
  pMStack_478 = __this_06;
  pppppppAStack_474 = &ppppppAStack_44c;
  if (cRam0141e33c == '\0') {
    uVar46 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar46;
    uVar46 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar46;
    uVar46 = func_0x00e8f1d0(0x4ae);
    *(undefined4 *)PTR_DAT_0127f094 = uVar46;
    cRam0141e33c = '\x01';
  }
  puVar73 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar48 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  puVar77 = (undefined *)0x141e33c;
  if (pGVar48 != (GameApp *)0x0) {
    pUVar75 = GameApp::GetUserState(pGVar48,(void *)0x0);
    puVar31 = PTR_DAT_0127e7f0;
    if (pUVar75 != (UserState *)0x0) {
      pUVar79 = (UserState *)0x0;
      if (pUVar75->showmovie == false) {
LAB_001ddf56:
        return SUB41(pUVar79,0);
      }
      __this_06 = *(MessageBoxUI **)(iVar42 + 0xc0);
      pUVar49 = *(UserState **)PTR_DAT_0127f094;
      if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar77 = puVar31;
      if ((__this_06 != (MessageBoxUI *)0x0) &&
         (MessageBoxUI::CreateConfirmMovie
                    (__this_06,(System_String *)pUVar49,0,
                     *(byte *)(*(int *)(*(int *)puVar31 + 0x50) + 0x1e),in_stack_fffffb6c),
         *(int *)(iVar42 + 0xc0) != 0)) {
        func_0x00e97d5c(&uStack_490,0xe);
        (*(code *)*puStack_48c)(uStack_490);
        iVar41 = *(int *)puVar73;
        if (((*(byte *)(iVar41 + 0xad) & 1) != 0) && (*(int *)(iVar41 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar48 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar48 != (GameApp *)0x0) {
          puVar77 = (undefined *)0x0;
          pUVar79 = GameApp::GetUserState(pGVar48,(void *)0x0);
          if (pUVar79 != (UserState *)0x0) {
            pUVar79->showmovie = false;
            goto LAB_001ddf56;
          }
        }
      }
    }
  }
  uVar101 = func_0x00e899f0();
  iVar41 = (int)uVar101;
  uStack_498 = 0x1ddf63;
  puStack_4b0 = puVar73;
  __this_07 = (UIDialog *)0x141e438;
  iStack_4b4 = iVar42;
  pUStack_4ac = pUVar80;
  puStack_4a8 = puVar77;
  pUStack_4a4 = pUVar49;
  pMStack_4a0 = __this_06;
  pppppppuStack_49c = &pppppppAStack_474;
  if (cRam0141e438 == '\0') {
    uVar46 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar46;
    uVar46 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar46;
    uVar46 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar46;
    uVar46 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar46;
    uVar46 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar46;
    cRam0141e438 = '\x01';
  }
  pvStack_4c8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_4c4 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_4c0 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_4cc = (void *)0x0;
  if (*(UIPanelX **)(iVar41 + 0x48) != (UIPanelX *)0x0) {
    __this_07 = (UIDialog *)0x0;
    UIPanelX::Clear(*(UIPanelX **)(iVar41 + 0x48),(void *)0x0);
    *(undefined4 *)(iVar41 + 0x48) = 0;
  }
  pRVar50 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar50 != (Res2DManager *)0x0) {
    __this_07 = pRVar50->vUI;
  }
  if (pRVar50 != (Res2DManager *)0x0 && __this_07 != (UIDialog *)0x0) {
    if ((uint)__this_07->m_Id < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = (UnitUI *)(__this_07->m_textShowRect).m_Height;
    pUVar49 = *(UserState **)(iVar41 + 0x3c);
    __this_07 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(__this_07,(UIStateManager *)pUVar49,2,(void *)0x0);
    *(UIDialog **)(iVar41 + 0x48) = __this_07;
    if (__this_07 != (UIDialog *)0x0) {
      UIDialog::Create(__this_07,(void *)0x0);
      *(undefined1 *)(iVar41 + 0x4c) = extraout_r3;
      if (*(int *)(iVar41 + 0x48) != 0) {
        func_0x00e97d5c(&uStack_4bc,0xe);
        (*(code *)*puStack_4b8)(uStack_4bc);
        __this_07 = (UIDialog *)PTR_DAT_0127e7f0;
        pUVar49 = *(UserState **)(iVar41 + 0x48);
        iVar42 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar42 + 0xad) & 1) != 0) && (*(int *)(iVar42 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar42 = *(int *)__this_07;
        }
        if ((pUVar49 != (UserState *)0x0) &&
           (UIDialog::AddBGFrame
                      ((UIDialog *)pUVar49,ui,0,*(byte *)(*(int *)(iVar42 + 0x50) + 0x2a),
                       *(byte *)(*(int *)(iVar42 + 0x50) + 0x2b),(void *)0x0), ui != (UnitUI *)0x0))
        {
          pUVar49 = *(UserState **)(iVar41 + 0x48);
          UVar89 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_4ec + 0x10),(int)ui,0,0,(void *)0x3);
          if (pUVar49 != (UserState *)0x0) {
            UIDialog::AddBGImage
                      ((UIDialog *)pUVar49,UVar89,(UnitUI *)auStack_4ec._16_4_,(int)pvStack_4d8,
                       bStack_4d4,pvStack_4d0);
            puVar73 = PTR_DAT_0127ca38;
            __this_07 = *(UIDialog **)PTR_DAT_0127ca38;
            func_0x00e87108(__this_07);
            pvVar74 = (void *)func_0x00e860a0(__this_07,2);
            if (pvVar74 != (void *)0x0) {
              uVar70 = *(uint *)((int)pvVar74 + 0xc);
              if (uVar70 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar70 = *(uint *)((int)pvVar74 + 0xc);
              }
              *(undefined1 *)((int)pvVar74 + 0x10) = 1;
              if (uVar70 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar74 + 0x11) = 5;
              __this_07 = *(UIDialog **)puVar73;
              func_0x00e87108(__this_07);
              pUVar49 = (UserState *)func_0x00e860a0(__this_07,2);
              if (pUVar49 != (UserState *)0x0) {
                pvVar71 = pUVar49->serverVersion;
                if (pvVar71 == (void *)0x0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar71 = pUVar49->serverVersion;
                }
                *(undefined1 *)&pUVar49->advertVersion = 2;
                if (pvVar71 < (void *)0x2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)&pUVar49->advertVersion + 1) = 6;
                if (*(UIDialog **)(iVar41 + 0x48) != (UIDialog *)0x0) {
                  __this_07 = (UIDialog *)0x2;
                  UIDialog::AddButton(*(UIDialog **)(iVar41 + 0x48),0,0,ui,2,pvVar74,(void *)0x0);
                  if (*(UIDialog **)(iVar41 + 0x48) != (UIDialog *)0x0) {
                    UIDialog::AddButton(*(UIDialog **)(iVar41 + 0x48),0,1,ui,2,pUVar49,(void *)0x0);
                    pUVar78 = *(UIDialog **)(iVar41 + 0x48);
                    UVar89 = UnitUI::GetModulePositionRect
                                       ((UnitUI *)auStack_4ec,(int)ui,0,0,(void *)0x5);
                    __this_07 = (UIDialog *)0x0;
                    if (pUVar78 != (UIDialog *)0x0) {
                      UIDialog::SetButtonPosition(pUVar78,0,UVar89,(void *)auStack_4ec._0_4_);
                      __this_07 = *(UIDialog **)puVar73;
                      func_0x00e87108(__this_07);
                      pvVar74 = (void *)func_0x00e860a0(__this_07,2);
                      if (pvVar74 != (void *)0x0) {
                        if (*(uint *)((int)pvVar74 + 0xc) < 2) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        *(undefined1 *)((int)pvVar74 + 0x11) = 3;
                        __this_07 = *(UIDialog **)puVar73;
                        func_0x00e87108(__this_07);
                        pUVar49 = (UserState *)func_0x00e860a0(__this_07,2);
                        if (pUVar49 != (UserState *)0x0) {
                          pvVar71 = pUVar49->serverVersion;
                          if (pvVar71 == (void *)0x0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            pvVar71 = pUVar49->serverVersion;
                          }
                          *(undefined1 *)&pUVar49->advertVersion = 2;
                          if (pvVar71 < (void *)0x2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)((int)&pUVar49->advertVersion + 1) = 4;
                          if (*(UIDialog **)(iVar41 + 0x48) != (UIDialog *)0x0) {
                            __this_07 = (UIDialog *)0x2;
                            UIDialog::AddButton(*(UIDialog **)(iVar41 + 0x48),1,0,ui,2,pvVar74,
                                                (void *)0x0);
                            if (*(UIDialog **)(iVar41 + 0x48) != (UIDialog *)0x0) {
                              UIDialog::AddButton(*(UIDialog **)(iVar41 + 0x48),1,1,ui,2,pUVar49,
                                                  (void *)0x0);
                              pUVar78 = *(UIDialog **)(iVar41 + 0x48);
                              UVar89 = UnitUI::GetModulePositionRect
                                                 ((UnitUI *)(auStack_50c + 0x10),(int)ui,0,0,
                                                  (void *)0x6);
                              __this_07 = (UIDialog *)0x0;
                              if (pUVar78 != (UIDialog *)0x0) {
                                UIDialog::SetButtonPosition
                                          (pUVar78,1,UVar89,(void *)auStack_50c._16_4_);
                                UVar89 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)auStack_50c,(int)ui,0,0,(void *)0x4);
                                pvStack_4cc = (void *)auStack_50c._0_4_;
                                pvStack_4c8 = (void *)auStack_50c._4_4_;
                                pAStack_4c4 = (Anim *)auStack_50c._8_4_;
                                pFStack_4c0 = (Frame *)auStack_50c._12_4_;
                                pUVar78 = *(UIDialog **)(iVar41 + 0x48);
                                __this_10.m_XMin = UnityEngine.Rect::get_x(UVar89,&pvStack_4cc);
                                __this_10.m_YMin = (float)extraout_var_x00102._0_4_;
                                __this_10.m_Width = (float)extraout_var_x00102._4_4_;
                                __this_10.m_Height = (float)extraout_var_x00102._8_4_;
                                __this_11.m_XMin = UnityEngine.Rect::get_y(__this_10,&pvStack_4cc);
                                __this_11.m_YMin = (float)extraout_var_x00103._0_4_;
                                __this_11.m_Width = (float)extraout_var_x00103._4_4_;
                                __this_11.m_Height = (float)extraout_var_x00103._8_4_;
                                __this_12.m_XMin =
                                     UnityEngine.Rect::get_width(__this_11,&pvStack_4cc);
                                __this_12.m_YMin = (float)extraout_var_x00104._0_4_;
                                __this_12.m_Width = (float)extraout_var_x00104._4_4_;
                                __this_12.m_Height = (float)extraout_var_x00104._8_4_;
                                UnityEngine.Rect::get_height(__this_12,&pvStack_4cc);
                                pUVar49 = (UserState *)0x0;
                                __this_07 = extraout_r0_16;
                                if (pUVar78 != (UIDialog *)0x0) {
                                  color_06._8_8_ = extraout_var_x00105._4_8_;
                                  color_06.g = x_00;
                                  color_06.r = x_00;
                                  UIDialog::SetTextShowRect
                                            (pUVar78,x_00,x_00,extraout_var_x00105._4_4_,
                                             extraout_var_x00105._8_4_,method_01);
                                  __this_07 = (UIDialog *)PTR_DAT_0127ccd8;
                                  pUVar49 = *(UserState **)(iVar41 + 0x48);
                                  iVar42 = *(int *)PTR_DAT_0127ccd8;
                                  if (((*(byte *)(iVar42 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar42 + 0x60) == 0)) {
                                    color_06.r = (float)func_0x00e97f1c();
                                    color_06.g = (float)extraout_var_x00106._0_4_;
                                    color_06.b = (float)extraout_var_x00106._4_4_;
                                    color_06.a = (float)extraout_var_x00106._8_4_;
                                    iVar42 = *(int *)__this_07;
                                  }
                                  if (pUVar49 != (UserState *)0x0) {
                                    __this_07 = (UIDialog *)0x0;
                                    UIDialog::SetText((UIDialog *)pUVar49,
                                                      *(System_String **)PTR_DAT_0127d408,
                                                      (System_String *)((ulonglong)uVar101 >> 0x20),
                                                      color_06,*(int *)(*(int *)(iVar42 + 0x50) +
                                                                       0x154),
                                                      *(void **)(*(int *)(iVar42 + 0x50) + 0x158));
                                    if (*(UIDialog **)(iVar41 + 0x48) != (UIDialog *)0x0) {
                                      UIDialog::SetBlock(*(UIDialog **)(iVar41 + 0x48),false,
                                                         (void *)0x0);
                                      uVar46 = *(undefined4 *)(iVar41 + 0x48);
                                      func_0x00e97d5c(&uStack_4bc,0xf,iVar41);
                                      uVar38 = (*(code *)*puStack_4b8)(uStack_4bc,uVar46);
                                      return (bool)uVar38;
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
  iVar41 = func_0x00e899f0();
  uStack_52c = 0x1de3e3;
  pUStack_538 = __this_07;
  pUStack_534 = pUVar49;
  pppppppuStack_530 = &pppppppuStack_49c;
  if (cRam0141e340 == '\0') {
    uVar46 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar46;
    uVar46 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar46;
    uVar46 = func_0x00e8f1d0(0x4af);
    *(undefined4 *)PTR_DAT_0127f098 = uVar46;
    uVar46 = func_0x00e8f1d0(0x494);
    *(undefined4 *)PTR_DAT_0127f038 = uVar46;
    cRam0141e340 = '\x01';
  }
  uStack_544 = 0;
  uStack_53c = 0;
  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f098,(void *)0x0);
  pUVar49 = *(UserState **)(iVar41 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(aSStackY_b50 + 0x80,(void *)0x0,(void *)0x0);
  __this_13.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
  __this_13.ticks._ticks._0_4_ = &uStack_544;
  __this_13.kind = 0;
  pSVar67 = System.DateTime::ToString(__this_13,format,in_stack_fffffab0);
  if (pUVar49 != (UserState *)0x0) {
    UserState::SetShowMovieDate(pUVar49,pSVar67,(void *)0x0);
    if (*(UserState **)(iVar41 + 0xc) != (UserState *)0x0) {
      UserState::AddShowMovieTime(*(UserState **)(iVar41 + 0xc),(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar48 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar48 != (GameApp *)0x0) {
        GameApp::Save(pGVar48,(void *)0x0);
        return (bool)extraout_r0_01;
      }
    }
  }
  iVar41 = func_0x00e899f0();
  return (bool)*(undefined1 *)(iVar41 + 0x20);
}
