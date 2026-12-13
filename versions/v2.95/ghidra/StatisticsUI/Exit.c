// StatisticsUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StatisticsUI__Exit (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x265518

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::Exit(StatisticsUI *__this,void *method)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  char cVar4;
  bool bVar5;
  byte bVar6;
  short sVar7;
  AudioManager *pAVar8;
  UnityEngine_AudioClip *pUVar9;
  UnityEngine_GameObject *pUVar10;
  UnityEngine_Transform *pUVar11;
  UnityEngine_Transform *pUVar12;
  System_Type *pSVar13;
  UnityEngine_Component *pUVar14;
  void *method_00;
  UnityEngine_AudioClip *pUVar15;
  UnityEngine_Object *pUVar16;
  System_String *pSVar17;
  UnityEngine_Component *pUVar18;
  void *method_01;
  void *method_02;
  undefined4 extraout_r0;
  undefined4 uVar19;
  undefined4 extraout_r0_00;
  int *piVar20;
  undefined4 uVar21;
  Lobby *__this_00;
  GameApp *pGVar22;
  GameWorld *__this_01;
  int iVar23;
  AchievementState *pAVar24;
  StatisticsUI *pSVar25;
  MessageBoxUI *__this_02;
  AudioManager *pAVar26;
  void *pvVar27;
  Res2DManager *pRVar28;
  int iVar29;
  UIImage *pUVar30;
  UIMarquee *pUVar31;
  UIControl *pUVar32;
  bool visible;
  System_String *extraout_r1;
  System_String *name;
  System_String *extraout_r1_00;
  System_String *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  System_String *name_00;
  UnityEngine_Object *extraout_r1_04;
  int iVar33;
  MessageBoxUI *control;
  void *method_03;
  System_String *pSVar34;
  void *method_04;
  void *method_05;
  void *extraout_r1_05;
  void *method_06;
  void *extraout_r1_06;
  void *extraout_r2;
  System_String *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  System_String *extraout_r2_03;
  System_String *str2;
  System_String *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  System_String *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  System_String *extraout_r2_10;
  void *extraout_r2_11;
  void *extraout_r2_12;
  System_String *extraout_r2_13;
  void *method_07;
  void *extraout_r2_14;
  System_String *extraout_r2_15;
  void *extraout_r2_16;
  void *extraout_r2_17;
  System_String *extraout_r2_18;
  void *method_08;
  void *extraout_r2_19;
  UserState *__this_03;
  void *extraout_r2_20;
  void *extraout_r2_21;
  int command;
  void *method_09;
  void *method_10;
  void *method_11;
  int extraout_r2_22;
  int extraout_r2_23;
  int extraout_r2_24;
  int extraout_r2_25;
  int extraout_r2_26;
  int extraout_r2_27;
  int extraout_r2_28;
  void *method_12;
  void *method_13;
  void *method_14;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  void *extraout_r3_03;
  int extraout_r3_04;
  int extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  char *pcVar35;
  char *pcVar36;
  uint uVar37;
  void **ppvVar38;
  MessageBoxUI *unaff_r6;
  void *pvVar39;
  int **ppiVar40;
  UserState *unaff_r8;
  UnitUI *ui;
  int iVar41;
  undefined *unaff_r10;
  undefined *puVar42;
  uint unaff_r11;
  undefined4 *puVar43;
  float fVar44;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float in_s0;
  float extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  UnityEngine_Vector3 value;
  undefined8 extraout_var;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value_01;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 value_02;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  UnityEngine_Vector3 pos_00;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  UnityEngine_Vector3 value_03;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined1 auVar45 [12];
  undefined8 extraout_var_11;
  ulonglong extraout_var_12;
  ulonglong extraout_var_13;
  undefined1 auVar46 [12];
  ulonglong extraout_var_14;
  undefined8 uVar47;
  undefined1 auStackY_720 [4];
  int iStackY_71c;
  undefined1 auStackY_718 [4];
  undefined1 auStackY_714 [4];
  undefined4 uStackY_710;
  undefined *puStackY_6fc;
  undefined *puStackY_6f8;
  int ***pppiStackY_6f4;
  undefined *puStackY_6f0;
  undefined1 *puStackY_6ec;
  int **ppiStackY_688;
  undefined4 uStackY_684;
  undefined1 auStackY_680 [4];
  UnityEngine_GameObject *pUStackY_67c;
  undefined4 *puStackY_678;
  undefined4 *puStackY_674;
  undefined4 *puStackY_670;
  undefined4 uStackY_66c;
  undefined4 *puStackY_668;
  undefined4 uStackY_664;
  undefined4 *puStackY_660;
  undefined4 uStackY_65c;
  undefined4 *puStackY_658;
  undefined4 uStackY_654;
  undefined4 *puStackY_650;
  System_Collections_ArrayList *pSStackY_64c;
  int iStackY_648;
  undefined1 auStackY_644 [4];
  uint uStackY_640;
  undefined *puStackY_62c;
  undefined *puStackY_628;
  int **ppiStackY_624;
  undefined *puStackY_620;
  undefined1 *puStackY_61c;
  int *piStackY_5b0;
  undefined4 uStackY_5ac;
  undefined4 uStack_594;
  int iStack_58c;
  int iStack_588;
  undefined4 uStack_584;
  System_String *pSStack_57c;
  undefined4 *puStack_560;
  int *piStack_55c;
  UnityEngine_AudioClip *pUStack_558;
  undefined4 *puStack_554;
  undefined4 *puStack_550;
  undefined4 uStack_54c;
  undefined4 *puStack_548;
  undefined4 uStack_544;
  undefined4 *puStack_540;
  undefined4 uStack_53c;
  undefined4 *puStack_538;
  undefined8 uStack_534;
  UnityEngine_Component *pUStack_52c;
  int iStack_528;
  undefined1 auStack_524 [4];
  undefined4 uStack_520;
  undefined *puStack_50c;
  undefined *puStack_508;
  int **ppiStack_504;
  undefined *puStack_500;
  undefined1 *puStack_4fc;
  System_String *pSStack_4f0;
  void *pvStack_4ec;
  undefined4 uStack_4e8;
  int iStack_4e4;
  int *piStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  UnityEngine_Component *pUStack_474;
  char *pcStack_470;
  UnityEngine_AudioClip *pUStack_46c;
  undefined4 uStack_464;
  UnityEngine_AudioClip *pUStack_460;
  int iStack_45c;
  int iStack_458;
  undefined4 uStack_454;
  undefined4 auStack_450 [3];
  System_String *pSStack_444;
  System_String *pSStack_440;
  undefined4 *puStack_43c;
  int *piStack_438;
  UnityEngine_AudioClip *pUStack_434;
  undefined4 *puStack_430;
  undefined4 *puStack_42c;
  undefined4 uStack_428;
  undefined4 *puStack_424;
  undefined4 uStack_420;
  undefined4 *puStack_41c;
  undefined4 uStack_418;
  undefined4 *puStack_414;
  undefined8 uStack_410;
  int iStack_408;
  undefined1 auStack_404 [4];
  void **ppvStack_400;
  undefined *puStack_3ec;
  undefined *puStack_3e8;
  int *piStack_3e4;
  undefined *puStack_3e0;
  undefined1 *puStack_3dc;
  void *apvStack_3d0 [2];
  undefined4 uStack_3c8;
  int iStack_3c4;
  int aiStack_368 [4];
  System_String *pSStack_358;
  undefined4 *puStack_354;
  int *piStack_350;
  undefined4 *puStack_34c;
  System_String *pSStack_348;
  undefined4 *puStack_344;
  undefined4 uStack_340;
  undefined4 *puStack_33c;
  undefined4 uStack_338;
  undefined4 *puStack_334;
  undefined4 uStack_330;
  undefined4 *puStack_32c;
  int iStack_328;
  undefined1 auStack_324 [4];
  uint uStack_320;
  undefined *puStack_30c;
  undefined *puStack_308;
  int **ppiStack_304;
  undefined *puStack_300;
  undefined1 *puStack_2fc;
  int *piStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  UnityEngine_Transform UStack_288;
  UnityEngine_AudioClip *pUStack_278;
  undefined4 uStack_274;
  UnityEngine_AudioClip *pUStack_270;
  int iStack_26c;
  int aiStack_268 [2];
  undefined1 auStack_260 [12];
  System_String *pSStack_254;
  System_String *pSStack_250;
  undefined4 *puStack_24c;
  int *piStack_248;
  UnityEngine_AudioClip *pUStack_244;
  undefined4 *puStack_240;
  undefined4 *puStack_23c;
  undefined4 uStack_238;
  undefined4 *puStack_234;
  undefined4 uStack_230;
  undefined4 *puStack_22c;
  undefined4 uStack_228;
  undefined4 *puStack_224;
  undefined8 uStack_220;
  int iStack_218;
  undefined1 auStack_214 [4];
  UnityEngine_GameObject *pUStack_210;
  undefined *puStack_1fc;
  undefined *puStack_1f8;
  int **ppiStack_1f4;
  undefined *puStack_1f0;
  undefined1 *puStack_1ec;
  int *piStack_188;
  undefined4 uStack_184;
  UnityEngine_Transform UStack_17c;
  UnityEngine_AudioClip *pUStack_16c;
  uint uStack_168;
  undefined4 uStack_164;
  UnityEngine_AudioClip *pUStack_160;
  UnityEngine_GameObject *pUStack_15c;
  int aiStack_158 [2];
  undefined4 *puStack_140;
  int *piStack_13c;
  UnityEngine_AudioClip *pUStack_138;
  undefined4 *puStack_134;
  undefined4 *puStack_130;
  undefined4 uStack_12c;
  undefined4 *puStack_128;
  undefined4 uStack_124;
  undefined4 *puStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined8 uStack_114;
  System_String *pSStack_10c;
  int iStack_108;
  undefined1 auStack_104 [4];
  UnityEngine_GameObject *pUStack_100;
  undefined *puStack_ec;
  undefined *puStack_e8;
  undefined1 *puStack_e4;
  undefined *puStack_e0;
  undefined1 *puStack_dc;
  undefined1 auStack_d8 [8];
  UnityEngine_Transform UStack_68;
  undefined *puStack_58;
  StatisticsUI *pSStack_54;
  char *pcStack_50;
  MessageBoxUI *pMStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pcVar35 = &cRam0141ed18;
  if (cRam0141ed18 == '\0') {
    uVar21 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar21;
    uVar21 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar21;
    uVar21 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar21;
    uVar21 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar21;
    uVar21 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar21;
    uVar21 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar21;
    uVar21 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar21;
    uVar21 = func_0x00e8f1d0(0x496);
    *(undefined4 *)PTR_DAT_0127f040 = uVar21;
    cRam0141ed18 = '\x01';
    in_s0 = extraout_s0_03;
  }
  UnityEngine.Time::set_timeScale((void *)0x0,in_s0,(void *)0x3f800000);
  if (__this->userState == (UserState *)0x0) {
LAB_00269a50:
    func_0x00e899f0();
    pcVar36 = pcVar35;
  }
  else {
    UserState::UnLockEquip(__this->userState,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (Lobby *)0x0) goto LAB_00269a50;
    Lobby::set_IsMasterPlayer(__this_00,false,(void *)0x0);
    if (__this->userState == (UserState *)0x0) goto LAB_00269a50;
    UserState::SetCash(__this->userState,__this->totalCash,(void *)0x0);
    if (__this->userState == (UserState *)0x0) goto LAB_00269a50;
    UserState::SetExp(__this->userState,__this->totalExp,(void *)0x0);
    unaff_r10 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar22 == (GameApp *)0x0) ||
       (__this_01 = GameApp::GetGameWorld(pGVar22,(void *)0x0), __this_01 == (GameWorld *)0x0))
    goto LAB_00269a50;
    iVar23 = GameWorld::get_State(__this_01,(void *)0x0);
    if (iVar23 != 2) goto LAB_0026990e;
    if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar22 == (GameApp *)0x0) ||
       (unaff_r8 = GameApp::GetUserState(pGVar22,(void *)0x0), unaff_r8 == (UserState *)0x0))
    goto LAB_00269a50;
    bVar6 = UserState::GetStage(unaff_r8,(void *)0x0);
    pcVar36 = PTR_DAT_0127cb44;
    unaff_r11 = (uint)bVar6;
    iVar23 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar23 = *(int *)pcVar36;
    }
    unaff_r6 = (MessageBoxUI *)pcVar36;
    if (*(int *)(*(int *)(iVar23 + 0x50) + 0x50) <= (int)unaff_r11) {
LAB_0026990e:
      if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar22 != (GameApp *)0x0) {
        GameApp::Save(pGVar22,(void *)0x0);
        if (__this->player != (Player *)0x0) {
          iVar23 = Player::get_Hp(__this->player,(void *)0x0);
          if (iVar23 < 1) {
            if (__this->userState != (UserState *)0x0) {
              UserState::AtomicDeadTimer(__this->userState,(void *)0x0);
              if (__this->userState != (UserState *)0x0) {
                bVar6 = UserState::GetDeadTimer(__this->userState,(void *)0x0);
                if (bVar6 != 0) goto LAB_0026996c;
                pcVar35 = (char *)UnityEngine.Random::Range((void *)0x0,0,2,(void *)0x0);
                pvVar27 = *(void **)PTR_DAT_0127ccd8;
                pvVar39 = extraout_r2_20;
                if (((*(byte *)((int)pvVar27 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar27 + 0x60) == 0)) {
                  pvVar27 = (void *)func_0x00e97f1c();
                  pvVar39 = extraout_r2_21;
                }
                pSVar34 = UIConstant::GetMessage(pvVar27,(int)(pcVar35 + 0x13),pvVar39);
                if (pSVar34 != (System_String *)0x0) {
                  unaff_r8 = (UserState *)
                             System.String::Replace
                                       (pSVar34,*(System_String **)PTR_DAT_0127f0c8,
                                        *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                  pcVar35 = PTR_DAT_0127e7f0;
                  unaff_r6 = __this->msgUI;
                  iVar23 = *(int *)PTR_DAT_0127e7f0;
                  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar23 = *(int *)pcVar35;
                  }
                  if ((unaff_r6 != (MessageBoxUI *)0x0) &&
                     (MessageBoxUI::CreateQuery
                                (unaff_r6,(System_String *)unaff_r8,
                                 *(byte *)(*(int *)(iVar23 + 0x50) + 0x2d),
                                 *(byte *)(*(int *)(iVar23 + 0x50) + 9),(void *)0x0),
                     __this->msgUI != (MessageBoxUI *)0x0)) {
                    func_0x00e97d5c(&uStack_28,0xe);
                    (*(code *)*uStack_24)(uStack_28);
                    return;
                  }
                }
              }
            }
          }
          else {
LAB_0026996c:
            if (__this->stateMgr != (UIStateManager *)0x0) {
              func_0x00e97d5c(&uStack_28,7);
              (*(code *)*uStack_24)(uStack_28);
              UnityEngine.Application::LoadLevel
                        ((void *)0x0,*(System_String **)PTR_DAT_0127f040,(void *)0x0);
              return;
            }
          }
        }
      }
      goto LAB_00269a50;
    }
    bVar6 = UserState::GetSubStage(unaff_r8,(void *)0x0);
    iVar23 = *(int *)pcVar36;
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar23 = *(int *)pcVar36;
    }
    unaff_r6 = (MessageBoxUI *)(bVar6 + 1);
    iVar33 = *(int *)(*(int *)(iVar23 + 0x50) + 0x54);
    iStack_2c = iVar33 * unaff_r11 + (uint)bVar6;
    uVar37 = unaff_r11;
    if (unaff_r6 != (MessageBoxUI *)(iVar33 + -1)) {
LAB_002698a2:
      if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar23 = *(int *)pcVar36;
      }
      uVar21 = *(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x50);
      unaff_r6 = (MessageBoxUI *)___modsi3(unaff_r6,*(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x54))
      ;
      pcVar35 = (char *)___modsi3(uVar37,uVar21);
      unaff_r11 = 0;
      sVar7 = UserState::GetCompletedLevelId(unaff_r8,(void *)0x0);
      if (sVar7 < iStack_2c) {
        UserState::SetCompletedLevelId(unaff_r8,iStack_2c,(void *)0x0);
      }
      UserState::SetStage(unaff_r8,(byte)pcVar35,(void *)0x0);
      UserState::SetSubStage(unaff_r8,(byte)unaff_r6,(void *)0x0);
      UserState::SetStageState(unaff_r8,(int)pcVar35,(int)unaff_r6,1,(void *)0x0);
      goto LAB_0026990e;
    }
    pcVar35 = pcVar36;
    if (unaff_r11 == 4) {
LAB_00269780:
      if ((__this->userState != (UserState *)0x0) &&
         (pAVar24 = UserState::get_Achievement(__this->userState,(void *)0x0),
         pAVar24 != (AchievementState *)0x0)) {
        AchievementState::CheckAchievement_FiveLevels(pAVar24,(void *)0x0);
        if ((__this->userState != (UserState *)0x0) &&
           (pAVar24 = UserState::get_Achievement(__this->userState,(void *)0x0),
           pAVar24 != (AchievementState *)0x0)) {
LAB_002697e2:
          AchievementState::SubmitAllToGameCenter(pAVar24,(void *)0x0);
          goto LAB_002697e8;
        }
      }
      goto LAB_00269a50;
    }
    if (unaff_r11 == 2) {
      if ((__this->userState != (UserState *)0x0) &&
         (pAVar24 = UserState::get_Achievement(__this->userState,(void *)0x0),
         pAVar24 != (AchievementState *)0x0)) {
        AchievementState::CheckAchievement_ThreeLevels(pAVar24,(void *)0x0);
        if (__this->userState != (UserState *)0x0) {
          pAVar24 = UserState::get_Achievement(__this->userState,(void *)0x0);
          if (pAVar24 == (AchievementState *)0x0) {
            func_0x00e899f0();
            goto LAB_00269780;
          }
          goto LAB_002697e2;
        }
      }
      goto LAB_00269a50;
    }
    if (unaff_r11 != 0) {
LAB_002697e8:
      iVar23 = *(int *)pcVar36;
      if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar23 = *(int *)pcVar36;
      }
      uVar37 = unaff_r11 + 1;
      iVar23 = ___modsi3(uVar37,*(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x50));
      unaff_r6 = (MessageBoxUI *)0x0;
      sVar7 = UserState::GetCompletedLevelId(unaff_r8,(void *)0x0);
      puVar42 = PTR_DAT_0127ccd8;
      if (iStack_2c <= sVar7) {
LAB_00269878:
        UserState::SetStageState(unaff_r8,iVar23,0,1,(void *)0x0);
        UserState::SetStageState(unaff_r8,iVar23,5,1,(void *)0x0);
        iVar23 = *(int *)pcVar36;
        iStack_2c = iStack_2c + 1;
        goto LAB_002698a2;
      }
      __this_03 = __this->userState;
      iVar33 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar33 = *(int *)puVar42;
      }
      pcVar35 = *(char **)(*(int *)(iVar33 + 0x50) + 0x2c);
      if (pcVar35 != (char *)0x0) {
        if (*(uint *)(pcVar35 + 0xc) <= unaff_r11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (__this_03 != (UserState *)0x0) {
          UserState::AddCash(__this_03,*(int *)(pcVar35 + unaff_r11 * 4 + 0x10),(void *)0x0);
          goto LAB_00269878;
        }
      }
      goto LAB_00269a50;
    }
    if ((__this->userState == (UserState *)0x0) ||
       (pAVar24 = UserState::get_Achievement(__this->userState,(void *)0x0),
       pAVar24 == (AchievementState *)0x0)) goto LAB_00269a50;
    AchievementState::CheckAchievement_FirstLevel(pAVar24,(void *)0x0);
    if (__this->userState == (UserState *)0x0) goto LAB_00269a50;
    pAVar24 = UserState::get_Achievement(__this->userState,(void *)0x0);
    if (pAVar24 != (AchievementState *)0x0) goto LAB_002697e2;
  }
  pSVar25 = (StatisticsUI *)func_0x00e899f0();
  auVar45._4_8_ = extraout_var_10;
  auVar45._0_4_ = extraout_s0_04;
  uStack_44 = 0x269a59;
  pvVar39 = extraout_r3_06;
  UStack_68.m_UnityRuntimeReferenceData.instanceID = (int)unaff_r8;
  UStack_68.m_UnityRuntimeReferenceData.cachedPtr = unaff_r10;
  puStack_58 = (undefined *)unaff_r11;
  pSStack_54 = __this;
  pcStack_50 = pcVar36;
  pMStack_4c = unaff_r6;
  iStack_48 = (int)register0x00000054 + -8;
  if (cRam0141ed1c == '\0') {
    uVar21 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar21;
    uVar21 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar21;
    uVar21 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar21;
    uVar21 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar21;
    uVar21 = func_0x00e8f1d0(0x496);
    auVar45._4_8_ = extraout_var_11;
    auVar45._0_4_ = extraout_s0_05;
    *(undefined4 *)PTR_DAT_0127f040 = uVar21;
    cRam0141ed1c = '\x01';
    pvVar39 = extraout_r3_07;
  }
  StatisticsBaseUI::HandleEvent
            ((StatisticsBaseUI *)pSVar25,(UIControl *)control,command,auVar45._0_4_,auVar45._4_4_,
             pvVar39);
  if (control == (MessageBoxUI *)pSVar25->skipBtn) {
    if ((pSVar25->subState & 0xfe) == 4) {
      return;
    }
    pSVar25->subState = 3;
    SetExpVisible(pSVar25,true,method_09);
    SetComboVisible(pSVar25,true,method_10);
    SetPickupVisible(pSVar25,true,method_11);
    if (pSVar25->userState != (UserState *)0x0) {
      UserState::SetCash(pSVar25->userState,pSVar25->totalCash,(void *)0x0);
      if (pSVar25->userState != (UserState *)0x0) {
        UserState::SetExp(pSVar25->userState,pSVar25->totalExp,(void *)0x0);
        CalcExp(pSVar25,method_04);
        bVar5 = IsUnlockEquip(pSVar25,method_05);
        pSVar25->unlock = bVar5;
        if (pSVar25->player != (Player *)0x0) {
          iVar23 = Player::GetMonsterCash(pSVar25->player,(void *)0x0);
          if (pSVar25->player != (Player *)0x0) {
            iVar33 = Player::GetBossCash(pSVar25->player,(void *)0x0);
            if (pSVar25->player != (Player *)0x0) {
              pvVar39 = (void *)Player::GetBounsCash(pSVar25->player,(void *)0x0);
              if (pSVar25->player != (Player *)0x0) {
                iVar41 = Player::GetPickupCash(pSVar25->player,(void *)0x0);
                pSVar25->curMaxCash = (int)pvVar39 + iVar41 + iVar33 + iVar23;
                pSVar34 = System.Int32::ToString((int)&pSVar25->curMaxCash,(void *)0x0);
                if (pSVar34 != (System_String *)0x0) {
                  iVar23 = System.String::get_Length(pSVar34,(void *)0x0);
                  pSVar25->curMarqueeIndex = iVar23;
                  pRVar28 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar28 != (Res2DManager *)0x0) {
                    pvVar39 = pRVar28->vUI;
                  }
                  if (pRVar28 != (Res2DManager *)0x0 && pvVar39 != (void *)0x0) {
                    iVar23 = extraout_r2_22;
                    if (*(uint *)((int)pvVar39 + 0xc) < 0x10) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      auVar1._8_4_ = 0;
                      auVar1._0_8_ = extraout_var_12;
                      auVar45 = auVar1 << 0x20;
                      iVar23 = extraout_r2_23;
                    }
                    iVar41 = pSVar25->curMarqueeIndex;
                    ui = *(UnitUI **)((int)pvVar39 + 0x4c);
                    iVar33 = 4;
                    do {
                      uVar37 = iVar33 - 4;
                      if ((int)uVar37 < 9 - iVar41) {
                        pvVar39 = pSVar25->marqueeNum;
                        if (pvVar39 == (void *)0x0) goto LAB_0026a022;
                        if (*(uint *)((int)pvVar39 + 0xc) <= uVar37) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar23 = extraout_r2_24;
                        }
                        iVar29 = *(int *)((int)pvVar39 + iVar33 * 4);
                        if (iVar29 != 0) {
                          iVar23 = *(int *)(iVar29 + 0x3c);
                        }
                        if (iVar29 == 0 || iVar23 == 0) goto LAB_0026a022;
                        func_0x00e97d5c(&UStack_68,0x1f);
                        iVar23 = (**(code **)UStack_68.monitor)(UStack_68.klass,0);
                        auVar2._8_4_ = 0;
                        auVar2._0_8_ = extraout_var_13;
                        auVar45 = auVar2 << 0x20;
                        pUVar30 = (UIImage *)0x0;
                        if (iVar23 != 0) {
                          pUVar30 = *(UIImage **)(iVar23 + 0x3c);
                        }
                        if (iVar23 == 0 || pUVar30 == (UIImage *)0x0) goto LAB_0026a022;
                        UIImage::SetTexture(pUVar30,ui,1,0,(void *)0x0);
                        iVar23 = extraout_r2_25;
                      }
                      else {
                        auVar46._4_8_ = auVar45._4_8_;
                        auVar46._0_4_ = pSVar25->curMarqueeIndex;
                        uVar47 = FixedToFP(auVar46._0_8_,0,0,0,0x20);
                        uVar21 = _powf(0x41200000,(int)uVar47);
                        uVar47 = FPToFixed(CONCAT44(uVar21,uVar21),0,0,3,0x20);
                        uVar21 = ___modsi3(pSVar25->curMaxCash,(int)uVar47);
                        iVar23 = ___divsi3(uVar21,(int)uVar47 / 10);
                        pvVar39 = pSVar25->marqueeNum;
                        if (pvVar39 == (void *)0x0) goto LAB_0026a022;
                        if (*(uint *)((int)pvVar39 + 0xc) <= uVar37) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        pUVar31 = *(UIMarquee **)((int)pvVar39 + iVar33 * 4);
                        if (pUVar31 == (UIMarquee *)0x0) goto LAB_0026a022;
                        UIMarquee::SetSelection(pUVar31,iVar23,(void *)0x0);
                        pvVar39 = pSVar25->marqueeNum;
                        if (pvVar39 == (void *)0x0) goto LAB_0026a022;
                        if (*(uint *)((int)pvVar39 + 0xc) <= uVar37) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        pUVar31 = *(UIMarquee **)((int)pvVar39 + iVar33 * 4);
                        if (pUVar31 == (UIMarquee *)0x0) goto LAB_0026a022;
                        UIMarquee::Stop(pUVar31,(void *)0x0);
                        pvVar39 = pSVar25->marqueeNum;
                        if (pvVar39 == (void *)0x0) goto LAB_0026a022;
                        iVar23 = extraout_r2_26;
                        if (*(uint *)((int)pvVar39 + 0xc) <= uVar37) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar23 = extraout_r2_27;
                        }
                        iVar29 = *(int *)((int)pvVar39 + iVar33 * 4);
                        if (iVar29 != 0) {
                          iVar23 = *(int *)(iVar29 + 0x3c);
                        }
                        if (iVar29 == 0 || iVar23 == 0) goto LAB_0026a022;
                        func_0x00e97d5c(&UStack_68,0x1f);
                        iVar23 = (**(code **)UStack_68.monitor)(UStack_68.klass,0);
                        auVar3._8_4_ = 0;
                        auVar3._0_8_ = extraout_var_14;
                        auVar45 = auVar3 << 0x20;
                        pUVar30 = (UIImage *)0x0;
                        if (iVar23 != 0) {
                          pUVar30 = *(UIImage **)(iVar23 + 0x3c);
                        }
                        if (iVar23 == 0 || pUVar30 == (UIImage *)0x0) goto LAB_0026a022;
                        UIImage::SetTexture(pUVar30,ui,1,10,(void *)0x0);
                        pSVar25->curMarqueeIndex = pSVar25->curMarqueeIndex + -1;
                        iVar23 = extraout_r2_28;
                      }
                      iVar29 = iVar33 + -3;
                      iVar33 = iVar33 + 1;
                    } while (iVar29 < 9);
                    if (pSVar25->continueBtn != (UIClickButton *)0x0) {
                      UIControl::set_Enable((UIControl *)pSVar25->continueBtn,true,(void *)0x0);
                      pAVar26 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                      puVar42 = PTR_DAT_0127e1d0;
                      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      if (pAVar26 != (AudioManager *)0x0) {
                        AudioManager::PlaySound
                                  (pAVar26,(System_String *)
                                           **(undefined4 **)(*(int *)puVar42 + 0x50),(void *)0x0);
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
    goto LAB_0026a022;
  }
  if (control != (MessageBoxUI *)pSVar25->continueBtn) {
    __this_02 = pSVar25->msgUI;
    if (control != __this_02) {
      return;
    }
    if (__this_02 != (MessageBoxUI *)0x0) {
      bVar6 = MessageBoxUI::GetEventID(__this_02,(void *)0x0);
      puVar42 = PTR_DAT_0127e7f0;
      iVar23 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar23 = *(int *)puVar42;
      }
      iVar33 = *(int *)(iVar23 + 0x50);
      if (bVar6 == *(byte *)(iVar33 + 9)) {
        pAVar26 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar42 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pAVar26 != (AudioManager *)0x0) &&
           (AudioManager::PlaySound
                      (pAVar26,(System_String *)**(undefined4 **)(*(int *)puVar42 + 0x50),
                       (void *)0x0), pSVar25->msgUI != (MessageBoxUI *)0x0)) {
          func_0x00e97d5c(&UStack_68,0xd);
          (**(code **)UStack_68.monitor)(UStack_68.klass);
          if (pSVar25->stateMgr != (UIStateManager *)0x0) {
            func_0x00e97d5c(&UStack_68,7);
            (**(code **)UStack_68.monitor)(UStack_68.klass);
            if (command == 10) {
              pvVar27 = *(void **)PTR_DAT_0127ccd8;
              pvVar39 = extraout_r3_08;
              if (((*(byte *)((int)pvVar27 + 0xad) & 1) != 0) &&
                 (*(int *)((int)pvVar27 + 0x60) == 0)) {
                pvVar27 = (void *)func_0x00e97f1c();
                pvVar39 = extraout_r3_09;
              }
              UIConstant::GotoShopAndCustomize(pvVar27,1,4,pvVar39);
              if (pSVar25->userState == (UserState *)0x0) goto LAB_0026a022;
              pSVar25->userState->bGotoIAP = true;
              pSVar34 = *(System_String **)PTR_DAT_0127e698;
            }
            else {
              pSVar34 = *(System_String **)PTR_DAT_0127f040;
            }
            UnityEngine.Application::LoadLevel((void *)0x0,pSVar34,(void *)0x0);
            return;
          }
        }
      }
      else {
        if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar33 = *(int *)(*(int *)puVar42 + 0x50);
        }
        if (bVar6 != *(byte *)(iVar33 + 0x18)) {
          return;
        }
        pAVar26 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar42 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pAVar26 != (AudioManager *)0x0) {
          AudioManager::PlaySound
                    (pAVar26,(System_String *)**(undefined4 **)(*(int *)puVar42 + 0x50),(void *)0x0)
          ;
          if (command != 9) {
            return;
          }
          if (pSVar25->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(&UStack_68,0xd);
            (**(code **)UStack_68.monitor)(UStack_68.klass);
            return;
          }
        }
      }
    }
    goto LAB_0026a022;
  }
  bVar6 = pSVar25->subState;
  if (bVar6 == 5) {
LAB_00269fd0:
    Exit(pSVar25,method_03);
  }
  else if (bVar6 == 4) {
    if (pSVar25->unlockStage == false) goto LAB_00269fd0;
    pSVar25->subState = 5;
    SetUnlockEquipPanel(pSVar25,false,method_09);
    pvVar39 = extraout_r1_05;
LAB_00269ef8:
    UnlockStage(pSVar25,pvVar39);
  }
  else if (bVar6 == 3) {
    if (pSVar25->unlock == false) {
      if (pSVar25->unlockStage == false) goto LAB_00269fd0;
      pSVar25->subState = 5;
      SetStatisticsPanel(pSVar25,false,method_09);
      pvVar39 = extraout_r1_06;
      goto LAB_00269ef8;
    }
    pSVar25->subState = 4;
    SetStatisticsPanel(pSVar25,false,method_09);
    UnlockEquip(pSVar25,method_06);
  }
  pAVar26 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  puVar42 = PTR_DAT_0127e1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (pAVar26 == (AudioManager *)0x0) {
LAB_0026a022:
    pSVar25 = (StatisticsUI *)func_0x00e899f0();
    SetExpVisible(pSVar25,visible,method_12);
    SetComboVisible(pSVar25,visible,method_13);
    SetPickupVisible(pSVar25,visible,method_14);
    if (pSVar25->cashImg != (UIImage *)0x0) {
      UIControl::set_Visible((UIControl *)pSVar25->cashImg,visible,(void *)0x0);
      pvVar39 = pSVar25->cashMarqueeImg;
      if (pvVar39 != (void *)0x0) {
        for (uVar37 = 0; (int)uVar37 < (int)*(uint *)((int)pvVar39 + 0xc); uVar37 = uVar37 + 1) {
          if (*(uint *)((int)pvVar39 + 0xc) <= uVar37) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar32 = *(UIControl **)((int)pvVar39 + uVar37 * 4 + 0x10);
          if (pUVar32 == (UIControl *)0x0) goto LAB_0026a0ee;
          UIControl::set_Visible(pUVar32,visible,(void *)0x0);
        }
        pvVar39 = pSVar25->marqueeNum;
        if (pvVar39 != (void *)0x0) {
          for (uVar37 = 0; (int)uVar37 < (int)*(uint *)((int)pvVar39 + 0xc); uVar37 = uVar37 + 1) {
            if (*(uint *)((int)pvVar39 + 0xc) <= uVar37) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar32 = *(UIControl **)((int)pvVar39 + uVar37 * 4 + 0x10);
            if (pUVar32 == (UIControl *)0x0) goto LAB_0026a0ee;
            UIControl::set_Visible(pUVar32,visible,(void *)0x0);
          }
          pvVar39 = pSVar25->cashMarqueeMaskImg;
          if (pvVar39 != (void *)0x0) {
            uVar37 = 0;
            while( true ) {
              if ((int)*(uint *)((int)pvVar39 + 0xc) <= (int)uVar37) {
                return;
              }
              if (*(uint *)((int)pvVar39 + 0xc) <= uVar37) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pUVar32 = *(UIControl **)((int)pvVar39 + uVar37 * 4 + 0x10);
              if (pUVar32 == (UIControl *)0x0) break;
              UIControl::set_Visible(pUVar32,visible,(void *)0x0);
              uVar37 = uVar37 + 1;
            }
          }
        }
      }
    }
LAB_0026a0ee:
    func_0x00e899f0();
    return;
  }
  pSVar34 = (System_String *)**(undefined4 **)(*(int *)puVar42 + 0x50);
  pvVar39 = (void *)0x0;
  puVar42 = UStack_68.m_UnityRuntimeReferenceData.cachedPtr;
  uVar37 = (uint)puStack_58;
  pAVar8 = (AudioManager *)(uint)bRam0141c428;
  UStack_68.m_UnityRuntimeReferenceData.cachedPtr =
       (UserState *)UStack_68.m_UnityRuntimeReferenceData.instanceID;
  puStack_58 = puVar42;
  if (pAVar8 == (AudioManager *)0x0) {
    uVar21 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    uVar21 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    uVar21 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar21;
    uVar21 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
    pAVar8 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar8;
    pvVar39 = extraout_r2;
  }
  pUVar9 = AudioManager::LoadSound(pAVar8,pSVar34,pvVar39);
  if (pUVar9 != (UnityEngine_AudioClip *)0x0) {
    pSVar34 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar34 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar34,(void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar10,pSVar34,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar26,(void *)0x0);
      if (pUVar11 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar11,pUVar12,(void *)0x0);
        pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar26,(void *)0x0)
        ;
        if ((pUVar12 != (UnityEngine_Transform *)0x0) &&
           (value = UnityEngine.Transform::get_position(&UStack_68,pUVar12),
           pUVar11 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::set_position(pUVar11,value,UStack_68.klass);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value.x = (float)func_0x00e97f1c();
            value.y = (float)(int)extraout_var;
            value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          }
          pSVar13 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar14 = UnityEngine.GameObject::AddComponent(pUVar10,pSVar13,(void *)0x0);
          if (((pUVar14 != (UnityEngine_Component *)0x0) &&
              (pUVar14->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar14 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar14,pUVar9,(void *)0x0)
            ;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar14,value.x,(void *)pAVar26->soundVolume);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar14,pAVar26->bMuteSound,(void *)0x0);
            fVar44 = UnityEngine.AudioClip::get_length(pUVar9,(void *)0x0);
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar10,fVar44,method_00);
            return;
          }
        }
      }
    }
  }
  uStack_114 = func_0x00e899f0();
  cVar4 = cRam0141c40c;
  puStack_e4 = auStack_d8 + 100;
  puStack_dc = (undefined1 *)(aiStack_158 + 2);
  pUVar10 = (UnityEngine_GameObject *)&UNK_01257bf4;
  puStack_ec = PTR____gxx_personality_sj0_0127c070;
  puStack_e8 = &UNK_01257bf4;
  puStack_e0 = &UNK_00064545;
  pSStack_10c = extraout_r2_00;
  pAVar8 = (AudioManager *)func_0x00e0bfbc(auStack_104);
  pvVar39 = extraout_r2_01;
  uVar47 = uStack_114;
  if (cVar4 == '\0') {
    pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar21;
    pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x3c);
    pUVar10 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
    pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
    pAVar8 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar8;
    pvVar39 = extraout_r2_02;
    uVar47 = uStack_114;
  }
  uStack_114._4_4_ = (System_String *)((ulonglong)uVar47 >> 0x20);
  pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
  pUVar15 = AudioManager::LoadMusic(pAVar8,uStack_114._4_4_,pvVar39);
  uStack_114 = uVar47;
  pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(AudioManager *)uStack_114,(void *)0x0);
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_11c,4);
    pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
    iStack_108 = (*(code *)*puStack_118)(uStack_11c);
    if (iStack_108 == 0) {
      pUStack_100 = (UnityEngine_GameObject *)0xc;
      uVar47 = func_0x00e899f0();
    }
    else {
      pUVar10 = (UnityEngine_GameObject *)0xd;
      uVar47 = CONCAT44(PTR_DAT_0127c754,&uStack_124);
      puStack_130 = (undefined4 *)PTR_DAT_0127c754;
      puStack_134 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_13c = (int *)PTR_DAT_0127c380;
      puStack_140 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_138 = pUVar15;
    }
    do {
      pUStack_100 = pUVar10;
      func_0x00e97d9c((int)uVar47,1,*(undefined4 *)((ulonglong)uVar47 >> 0x20),iStack_108);
      pUStack_100 = (UnityEngine_GameObject *)0xe;
      iVar23 = (*(code *)*puStack_120)(uStack_124);
      if (iVar23 == 0) {
        iVar23 = 0x6d;
        goto LAB_0006457c;
      }
      pUStack_100 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_12c,0,*puStack_130,iStack_108);
      pUStack_100 = (UnityEngine_GameObject *)0x2;
      uVar21 = (*(code *)*puStack_128)(uStack_12c);
      pUStack_100 = (UnityEngine_GameObject *)0x3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStack_134);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        pUStack_100 = (UnityEngine_GameObject *)0x4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_100 = (UnityEngine_GameObject *)0x5;
      pSVar34 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      pUVar9 = pUStack_138;
      if (pUStack_138 == (UnityEngine_AudioClip *)0x0) {
        pUStack_100 = (UnityEngine_GameObject *)0x6;
        pUVar9 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_100 = (UnityEngine_GameObject *)0x7;
      pSVar17 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
      if (((*(byte *)(*piStack_13c + 0xad) & 1) != 0) && (*(int *)(*piStack_13c + 0x60) == 0)) {
        pUStack_100 = (UnityEngine_GameObject *)0x8;
        func_0x00e97f1c();
      }
      pUStack_100 = (UnityEngine_GameObject *)0x9;
      pSVar17 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_140,pSVar17,pSStack_10c,(void *)0x0
                          );
      if (pSVar34 == (System_String *)0x0) {
        pUStack_100 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar17 = extraout_r1;
        pSVar34 = extraout_r2_03;
      }
      pUStack_100 = (UnityEngine_GameObject *)0xb;
      bVar5 = System.String::Equals(pSVar34,pSVar17,(void *)0x0);
      uVar47 = CONCAT44(puStack_130,&uStack_124);
      pUVar10 = (UnityEngine_GameObject *)0xd;
    } while (!bVar5);
    iVar23 = 0x75;
LAB_0006457c:
    puVar42 = PTR_DAT_0127c314;
    pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
    iVar33 = func_0x00e91ac4(iStack_108,*(undefined4 *)PTR_DAT_0127c314);
    uVar47 = uStack_114;
    if (iVar33 != 0) {
      pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_11c,0,*(undefined4 *)puVar42);
      pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_118)(uStack_11c);
      uVar47 = uStack_114;
    }
    uStack_114._4_4_ = (System_String *)((ulonglong)uVar47 >> 0x20);
    uStack_114._0_4_ = (AudioManager *)uVar47;
    if ((iVar23 == 0x6d) || (iVar23 != 0x75)) {
      pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
      AudioManager::PlaySound
                ((AudioManager *)uStack_114,uStack_114._4_4_,pSStack_10c,(void *)0xffffffff);
      uStack_114 = uVar47;
      uVar47 = uStack_114;
    }
    uStack_114 = uVar47;
    func_0x00e0bfa4(auStack_104);
    return;
  }
  pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00047c54(pAVar26);
  aiStack_158[0] = extraout_r3 << 4;
  pUVar14 = (UnityEngine_Component *)((int)pUVar15 * 0x80);
  aiStack_158[1] = 0x64617;
  uStack_164 = 0xffffffff;
  pAVar8 = (AudioManager *)(uint)bRam0141c42c;
  pSVar34 = str2;
  UStack_17c.m_UnityRuntimeReferenceData.cachedPtr = pAVar26;
  pUStack_16c = pUVar9;
  uStack_168 = uVar37;
  pUStack_160 = pUVar15;
  pUStack_15c = pUVar10;
  if (pAVar8 == (AudioManager *)0x0) {
    uVar21 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    uVar21 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    uVar21 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar21;
    uVar21 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
    pAVar8 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar8;
    pSVar34 = extraout_r2_04;
  }
  pUVar9 = AudioManager::LoadSound(pAVar8,name,pSVar34);
  if (pUVar9 != (UnityEngine_AudioClip *)0x0) {
    pSVar34 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar34 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar34,str2,(void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar10,pSVar34,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
      if (pUVar11 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar11,pUVar12,(void *)0x0);
        pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        pUVar12 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
        if (pUVar12 != (UnityEngine_Transform *)0x0) {
          value_00 = UnityEngine.Transform::get_position(&UStack_17c,pUVar12);
          if (pUVar11 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_position(pUVar11,value_00,UStack_17c.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              value_00.x = (float)func_0x00e97f1c();
              value_00.y = (float)(int)extraout_var_00;
              value_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
            }
            pSVar13 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar18 = UnityEngine.GameObject::AddComponent(pUVar10,pSVar13,(void *)0x0);
            if (((pUVar18 != (UnityEngine_Component *)0x0) &&
                (pUVar18->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar18 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar18,pUVar9,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar18,value_00.x,pUVar14[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar18,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar18,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar18,*(bool *)&pUVar14[1].klass,(void *)0x0);
              fVar44 = UnityEngine.AudioClip::get_length(pUVar9,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar10,fVar44,method_01);
              return;
            }
          }
        }
      }
    }
  }
  uStack_220 = func_0x00e899f0();
  cVar4 = cRam0141c410;
  uStack_184 = 0x64841;
  ppiStack_1f4 = &piStack_188;
  puStack_1ec = auStack_260;
  puStack_1fc = PTR____gxx_personality_sj0_0127c070;
  puStack_1f8 = &UNK_01257c1c;
  puStack_1f0 = &UNK_00064a6b;
  piStack_188 = aiStack_158;
  pAVar26 = (AudioManager *)func_0x00e0bfbc(auStack_214);
  pvVar39 = extraout_r2_05;
  uVar47 = uStack_220;
  if (cVar4 == '\0') {
    pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar21;
    pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x3c);
    pUVar10 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
    pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
    pAVar26 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar26;
    pvVar39 = extraout_r2_06;
    uVar47 = uStack_220;
  }
  uStack_220._4_4_ = (System_String *)((ulonglong)uVar47 >> 0x20);
  pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
  pUVar15 = AudioManager::LoadMusic(pAVar26,uStack_220._4_4_,pvVar39);
  uStack_220 = uVar47;
  pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(AudioManager *)uStack_220,(void *)0x0);
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_228,4);
    pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
    iStack_218 = (*(code *)*puStack_224)(uStack_228);
    if (iStack_218 == 0) {
      pUStack_210 = (UnityEngine_GameObject *)0xc;
      uVar47 = func_0x00e899f0();
    }
    else {
      pUVar10 = (UnityEngine_GameObject *)0xd;
      uVar47 = CONCAT44(PTR_DAT_0127c754,&uStack_230);
      puStack_23c = (undefined4 *)PTR_DAT_0127c754;
      puStack_240 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_248 = (int *)PTR_DAT_0127c380;
      puStack_24c = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_244 = pUVar15;
    }
    do {
      pUStack_210 = pUVar10;
      func_0x00e97d9c((int)uVar47,1,*(undefined4 *)((ulonglong)uVar47 >> 0x20),iStack_218);
      pUStack_210 = (UnityEngine_GameObject *)0xe;
      iVar23 = (*(code *)*puStack_22c)(uStack_230);
      if (iVar23 == 0) {
        iVar23 = 0x6c;
        goto LAB_00064aa2;
      }
      pUStack_210 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_238,0,*puStack_23c,iStack_218);
      pUStack_210 = (UnityEngine_GameObject *)0x2;
      uVar21 = (*(code *)*puStack_234)(uStack_238);
      pUStack_210 = (UnityEngine_GameObject *)0x3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStack_240);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        pUStack_210 = (UnityEngine_GameObject *)0x4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_210 = (UnityEngine_GameObject *)0x5;
      pSStack_250 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      pUVar9 = pUStack_244;
      if (pUStack_244 == (UnityEngine_AudioClip *)0x0) {
        pUStack_210 = (UnityEngine_GameObject *)0x6;
        pUVar9 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_210 = (UnityEngine_GameObject *)0x7;
      pSVar34 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
      if (((*(byte *)(*piStack_248 + 0xad) & 1) != 0) && (*(int *)(*piStack_248 + 0x60) == 0)) {
        pUStack_210 = (UnityEngine_GameObject *)0x8;
        pSStack_254 = pSVar34;
        func_0x00e97f1c();
        pSVar34 = pSStack_254;
      }
      pUStack_210 = (UnityEngine_GameObject *)0x9;
      pSVar34 = System.String::Concat((void *)0x0,(System_String *)*puStack_24c,pSVar34,(void *)0x0)
      ;
      pSVar17 = pSStack_250;
      if (pSStack_250 == (System_String *)0x0) {
        pUStack_210 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar34 = extraout_r1_00;
        pSVar17 = extraout_r2_07;
      }
      pUStack_210 = (UnityEngine_GameObject *)0xb;
      bVar5 = System.String::Equals(pSVar17,pSVar34,(void *)0x0);
      uVar47 = CONCAT44(puStack_23c,&uStack_230);
      pUVar10 = (UnityEngine_GameObject *)0xd;
    } while (!bVar5);
    iVar23 = 0x73;
LAB_00064aa2:
    puVar42 = PTR_DAT_0127c314;
    pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
    iVar33 = func_0x00e91ac4(iStack_218,*(undefined4 *)PTR_DAT_0127c314);
    uVar47 = uStack_220;
    if (iVar33 != 0) {
      pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_228,0,*(undefined4 *)puVar42);
      pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_224)(uStack_228);
      uVar47 = uStack_220;
    }
    uStack_220._4_4_ = (System_String *)((ulonglong)uVar47 >> 0x20);
    uStack_220._0_4_ = (AudioManager *)uVar47;
    if ((iVar23 == 0x6c) || (iVar23 != 0x73)) {
      pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
      AudioManager::PlaySoundLoop((AudioManager *)uStack_220,uStack_220._4_4_,(void *)0xffffffff);
      uStack_220 = uVar47;
      uVar47 = uStack_220;
    }
    uStack_220 = uVar47;
    func_0x00e0bfa4(auStack_214);
    return;
  }
  pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
  uVar47 = func_0x00047c54(pUVar14);
  pUVar18 = (UnityEngine_Component *)uVar47;
  aiStack_268[0] = (extraout_r3_00 + 0xa2) * 0x10;
  iStack_26c = (extraout_r3_00 + 0xa2) * 0x80;
  aiStack_268[1] = 0x64b3b;
  uStack_274 = 0xffffffff;
  pAVar26 = (AudioManager *)(uint)bRam0141c430;
  pvVar39 = extraout_r2_08;
  UStack_288.m_UnityRuntimeReferenceData.cachedPtr = pUVar14;
  pUStack_278 = pUVar9;
  pUStack_270 = pUVar15;
  if (pAVar26 == (AudioManager *)0x0) {
    uVar21 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    uVar21 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    uVar21 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar21;
    uVar21 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
    pAVar26 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar26;
    pvVar39 = extraout_r2_09;
  }
  pUVar9 = AudioManager::LoadSound(pAVar26,(System_String *)((ulonglong)uVar47 >> 0x20),pvVar39);
  if (pUVar9 != (UnityEngine_AudioClip *)0x0) {
    pSVar34 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar34 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar34,(void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar10,pSVar34,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform(pUVar18,(void *)0x0);
      if (pUVar11 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar11,pUVar12,(void *)0x0);
        pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        pUVar12 = UnityEngine.Component::get_transform(pUVar18,(void *)0x0);
        if (pUVar12 != (UnityEngine_Transform *)0x0) {
          value_01 = UnityEngine.Transform::get_position(&UStack_288,pUVar12);
          if (pUVar11 != (UnityEngine_Transform *)0x0) {
            uStack_28c = 0;
            UnityEngine.Transform::set_position(pUVar11,value_01,UStack_288.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              value_01.x = (float)func_0x00e97f1c();
              value_01.y = (float)(int)extraout_var_01;
              value_01.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
            }
            pSVar13 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar14 = UnityEngine.GameObject::AddComponent(pUVar10,pSVar13,(void *)0x0);
            if (((pUVar14 != (UnityEngine_Component *)0x0) &&
                (pUVar14->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar14 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar14,pUVar9,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar14,value_01.x,pUVar18[1].monitor);
              UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)pUVar14,true,(void *)0x0)
              ;
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar14,*(bool *)&pUVar18[1].klass,(void *)0x0);
              fVar44 = UnityEngine.AudioClip::get_length(pUVar9,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar10,fVar44,method_02);
              return;
            }
          }
        }
      }
    }
  }
  uVar47 = func_0x00e899f0();
  pSStack_348 = (System_String *)((ulonglong)uVar47 >> 0x20);
  uStack_290 = 0x64d65;
  ppiStack_304 = &piStack_294;
  puStack_2fc = (undefined1 *)(aiStack_368 + 2);
  uVar37 = (uint)bRam0141c414;
  puStack_30c = PTR____gxx_personality_sj0_0127c070;
  puStack_308 = &UNK_01257c44;
  puStack_300 = &UNK_00064f69;
  piStack_294 = aiStack_268;
  func_0x00e0bfbc(auStack_324);
  if (uVar37 == 0) {
    uVar37 = 0xffffffff;
    uStack_320 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar21;
    uStack_320 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0x3c);
    pUVar18 = (UnityEngine_Component *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
    uStack_320 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    uStack_320 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    uStack_320 = 0xffffffff;
    uVar21 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar21;
  }
  uStack_320 = 0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar47,(void *)0x0);
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    uStack_320 = 0xffffffff;
    func_0x00e97d5c(&uStack_330,4);
    uStack_320 = 0xffffffff;
    iStack_328 = (*(code *)*puStack_32c)(uStack_330);
    if (iStack_328 == 0) {
      uStack_320 = 10;
      uVar47 = func_0x00e899f0();
    }
    else {
      uVar37 = 0xb;
      uVar47 = CONCAT44(PTR_DAT_0127c754,&uStack_338);
      puStack_344 = (undefined4 *)PTR_DAT_0127c754;
      puStack_34c = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_350 = (int *)PTR_DAT_0127c380;
      puStack_354 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_320 = uVar37;
      func_0x00e97d9c((int)uVar47,1,*(undefined4 *)((ulonglong)uVar47 >> 0x20),iStack_328);
      uStack_320 = 0xc;
      iVar23 = (*(code *)*puStack_334)(uStack_338);
      if (iVar23 == 0) break;
      uStack_320 = 1;
      func_0x00e97d9c(&uStack_340,0,*puStack_344,iStack_328);
      uStack_320 = 2;
      uVar21 = (*(code *)*puStack_33c)(uStack_340);
      uStack_320 = 3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStack_34c);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        uStack_320 = 4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_320 = 5;
      pSStack_358 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      if (((*(byte *)(*piStack_350 + 0xad) & 1) != 0) && (*(int *)(*piStack_350 + 0x60) == 0)) {
        uStack_320 = 6;
        func_0x00e97f1c();
      }
      uStack_320 = 7;
      pSVar34 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_354,pSStack_348,(void *)0x0);
      pSVar17 = pSStack_358;
      if (pSStack_358 == (System_String *)0x0) {
        uStack_320 = 8;
        func_0x00e899f0();
        pSVar34 = extraout_r1_01;
        pSVar17 = extraout_r2_10;
      }
      uStack_320 = 9;
      bVar5 = System.String::Equals(pSVar17,pSVar34,(void *)0x0);
      uVar47 = CONCAT44(puStack_344,&uStack_338);
      uVar37 = 0xb;
    } while (!bVar5);
    puVar42 = PTR_DAT_0127c314;
    uStack_320 = 0xffffffff;
    iVar23 = func_0x00e91ac4(iStack_328,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar23 != 0) {
      uStack_320 = 0xffffffff;
      func_0x00e97d9c(&uStack_330,0,*(undefined4 *)puVar42);
      uStack_320 = 0xffffffff;
      (*(code *)*puStack_32c)(uStack_330);
    }
    func_0x00e0bfa4(auStack_324);
    return;
  }
  uStack_320 = 0xffffffff;
  func_0x00e899f0();
  uStack_320 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_320 = 0xffffffff;
  uStack_410 = func_0x00047c54(pUVar18);
  cVar4 = cRam0141c418;
  aiStack_368[0] = extraout_r3_01 << 4;
  apvStack_3d0[0] = (void *)(uVar37 << 6);
  aiStack_368[1] = 0x6503b;
  piStack_3e4 = aiStack_368;
  puStack_3dc = (undefined1 *)auStack_450;
  iStack_3c4 = *(int *)PTR____stack_chk_guard_0127c00c;
  ppvVar38 = apvStack_3d0;
  uStack_3c8 = aiStack_368[2];
  puStack_3ec = PTR____gxx_personality_sj0_0127c070;
  puStack_3e8 = &UNK_01257c68;
  puStack_3e0 = &UNK_00065291;
  pAVar26 = (AudioManager *)func_0x00e0bfbc(auStack_404);
  pvVar39 = extraout_r2_11;
  uVar47 = uStack_410;
  if (cVar4 == '\0') {
    ppvStack_400 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar21;
    ppvStack_400 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
    ppvStack_400 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    ppvStack_400 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    ppvStack_400 = (void **)0xffffffff;
    pAVar26 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar26;
    pvVar39 = extraout_r2_12;
    uVar47 = uStack_410;
  }
  uStack_410._4_4_ = (System_String *)((ulonglong)uVar47 >> 0x20);
  ppvStack_400 = (void **)0xffffffff;
  pUVar15 = AudioManager::LoadMusic(pAVar26,uStack_410._4_4_,pvVar39);
  uStack_410 = uVar47;
  ppvStack_400 = (void **)0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(AudioManager *)uStack_410,(void *)0x0);
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    ppvStack_400 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_418,4);
    ppvStack_400 = (void **)0xffffffff;
    iStack_408 = (*(code *)*puStack_414)(uStack_418);
    if (iStack_408 == 0) {
      ppvStack_400 = (void **)0xc;
      uVar47 = func_0x00e899f0();
    }
    else {
      ppvVar38 = (void **)0xd;
      uVar47 = CONCAT44(PTR_DAT_0127c754,&uStack_420);
      puStack_42c = (undefined4 *)PTR_DAT_0127c754;
      puStack_430 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_438 = (int *)PTR_DAT_0127c380;
      puStack_43c = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_434 = pUVar15;
    }
    do {
      ppvStack_400 = ppvVar38;
      func_0x00e97d9c((int)uVar47,1,*(undefined4 *)((ulonglong)uVar47 >> 0x20),iStack_408);
      ppvStack_400 = (void **)0xe;
      iVar23 = (*(code *)*puStack_41c)(uStack_420);
      if (iVar23 == 0) goto LAB_0006535a;
      ppvStack_400 = (void **)0x1;
      func_0x00e97d9c(&uStack_428,0,*puStack_42c,iStack_408);
      ppvStack_400 = (void **)0x2;
      uVar21 = (*(code *)*puStack_424)(uStack_428);
      ppvStack_400 = (void **)0x3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStack_430);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        ppvStack_400 = (void **)0x4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      ppvStack_400 = (void **)0x5;
      pSStack_440 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      pUVar9 = pUStack_434;
      if (pUStack_434 == (UnityEngine_AudioClip *)0x0) {
        ppvStack_400 = (void **)0x6;
        pUVar9 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      ppvStack_400 = (void **)0x7;
      pSVar34 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
      if (((*(byte *)(*piStack_438 + 0xad) & 1) != 0) && (*(int *)(*piStack_438 + 0x60) == 0)) {
        ppvStack_400 = (void **)0x8;
        pSStack_444 = pSVar34;
        func_0x00e97f1c();
        pSVar34 = pSStack_444;
      }
      ppvStack_400 = (void **)0x9;
      pSVar34 = System.String::Concat((void *)0x0,(System_String *)*puStack_43c,pSVar34,(void *)0x0)
      ;
      pSVar17 = pSStack_440;
      if (pSStack_440 == (System_String *)0x0) {
        ppvStack_400 = (void **)0xa;
        func_0x00e899f0();
        pSVar34 = extraout_r1_02;
        pSVar17 = extraout_r2_13;
      }
      ppvStack_400 = (void **)0xb;
      bVar5 = System.String::Equals(pSVar17,pSVar34,(void *)0x0);
      uVar47 = CONCAT44(puStack_42c,&uStack_420);
      ppvVar38 = (void **)0xd;
    } while (!bVar5);
    iVar23 = 0x74;
    while( true ) {
      puVar42 = PTR_DAT_0127c314;
      iVar41 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_400 = (void **)0xffffffff;
      iVar33 = func_0x00e91ac4(iStack_408,*(undefined4 *)PTR_DAT_0127c314);
      pos.y = (float)(int)extraout_var_02;
      pos.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      pos.x = extraout_s0;
      uVar47 = uStack_410;
      if (iVar33 != 0) {
        ppvStack_400 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_418,0,*(undefined4 *)puVar42);
        ppvStack_400 = (void **)0xffffffff;
        pos.x = (float)(*(code *)*puStack_414)(uStack_418);
        pos.y = (float)(int)extraout_var_03;
        pos.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
        uVar47 = uStack_410;
      }
      uStack_410._4_4_ = (System_String *)((ulonglong)uVar47 >> 0x20);
      uStack_410._0_4_ = (AudioManager *)uVar47;
      if ((iVar23 == 0x6c) || (iVar23 != 0x74)) {
        ppvStack_400 = (void **)0xffffffff;
        auStack_450[0] = uStack_3c8;
        AudioManager::PlaySoundAt((AudioManager *)uStack_410,uStack_410._4_4_,pos,apvStack_3d0[0]);
        uStack_410 = uVar47;
        uVar47 = uStack_410;
      }
      uStack_410 = uVar47;
      func_0x00e0bfa4(auStack_404);
      if (iVar41 == iStack_3c4) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar23 = 0x6c;
    }
    return;
  }
  ppvStack_400 = (void **)0xffffffff;
  func_0x00e899f0();
  ppvStack_400 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_400 = (void **)0xffffffff;
  uVar47 = func_0x00047c54(&cRam0141c418);
  pUStack_474 = (UnityEngine_Component *)uVar47;
  iStack_458 = extraout_r3_02 << 4;
  iStack_45c = extraout_r3_02 << 7;
  uStack_454 = 0x65399;
  uStack_464 = 0xffffffff;
  pcStack_470 = &cRam0141c418;
  pAVar26 = (AudioManager *)(uint)bRam0141c420;
  pvVar39 = method_07;
  pUStack_46c = pUVar9;
  pUStack_460 = pUVar15;
  if (pAVar26 == (AudioManager *)0x0) {
    uVar21 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    uVar21 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    uVar21 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar21;
    uVar21 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
    pAVar26 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar26;
    pvVar39 = extraout_r2_14;
  }
  pUVar9 = AudioManager::LoadSound(pAVar26,(System_String *)((ulonglong)uVar47 >> 0x20),pvVar39);
  if (pUVar9 != (UnityEngine_AudioClip *)0x0) {
    pSVar34 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar34 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar34,(void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_02.y = (float)(int)extraout_var_04;
    value_02.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    value_02.x = extraout_s0_00;
    UnityEngine.GameObject::_ctor(pUVar10,pSVar34,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform(pUStack_474,(void *)0x0);
      if (pUVar11 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar11,pUVar12,(void *)0x0);
        pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        if (pUVar11 != (UnityEngine_Transform *)0x0) {
          uStack_478 = 0;
          UnityEngine.Transform::set_position(pUVar11,value_02,method_07);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_02.x = (float)func_0x00e97f1c();
            value_02.y = (float)(int)extraout_var_05;
            value_02.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
          }
          pSVar13 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar14 = UnityEngine.GameObject::AddComponent(pUVar10,pSVar13,(void *)0x0);
          if (((pUVar14 != (UnityEngine_Component *)0x0) &&
              (pUVar14->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar14 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar14,pUVar9,(void *)0x0)
            ;
            pUVar18 = pUStack_474;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar14,value_02.x,pUStack_474[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar14,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar14,*(bool *)&pUVar18[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar14,value_02.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar9,(void *)0x0);
            puVar43 = auStack_450;
            uVar21 = extraout_r0;
            uStack_594 = uStack_464;
            pUVar9 = pUStack_460;
            iStack_58c = iStack_45c;
            iVar23 = iStack_458;
            uVar19 = uStack_454;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_534 = func_0x00e899f0();
  uVar21 = uStack_478;
  cVar4 = cRam0141c41c;
  uStack_47c = 0x655c9;
  ppiStack_504 = &piStack_480;
  puStack_4fc = auStack_524 + -0x5c;
  iStack_4e4 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_4e8 = uStack_478;
  pUStack_52c = pUStack_474;
  puStack_50c = PTR____gxx_personality_sj0_0127c070;
  puStack_508 = &UNK_01257c90;
  puStack_500 = &UNK_00065821;
  pSStack_4f0 = extraout_r2_15;
  pvStack_4ec = extraout_r3_03;
  piStack_480 = &iStack_458;
  pAVar26 = (AudioManager *)func_0x00e0bfbc(auStack_524);
  pvVar39 = extraout_r2_16;
  uVar47 = uStack_534;
  if (cVar4 == '\0') {
    uStack_520 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uStack_520 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uStack_520 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uStack_520 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStack_520 = 0xffffffff;
    pAVar26 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar26;
    pvVar39 = extraout_r2_17;
    uVar47 = uStack_534;
  }
  uStack_534._4_4_ = (System_String *)((ulonglong)uVar47 >> 0x20);
  uStack_520 = 0xffffffff;
  pUVar9 = AudioManager::LoadMusic(pAVar26,uStack_534._4_4_,pvVar39);
  uStack_534 = uVar47;
  uStack_520 = 0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(AudioManager *)uStack_534,(void *)0x0);
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    uStack_520 = 0xffffffff;
    func_0x00e97d5c(&uStack_53c,4);
    uStack_520 = 0xffffffff;
    iStack_528 = (*(code *)*puStack_538)(uStack_53c);
    if (iStack_528 == 0) {
      uStack_520 = 0xc;
      uVar47 = func_0x00e899f0();
    }
    else {
      uVar21 = 0xd;
      uVar47 = CONCAT44(PTR_DAT_0127c754,&uStack_544);
      puStack_550 = (undefined4 *)PTR_DAT_0127c754;
      puStack_554 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_55c = (int *)PTR_DAT_0127c380;
      puStack_560 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_558 = pUVar9;
    }
    do {
      uStack_520 = uVar21;
      func_0x00e97d9c((int)uVar47,1,*(undefined4 *)((ulonglong)uVar47 >> 0x20),iStack_528);
      uStack_520 = 0xe;
      iVar23 = (*(code *)*puStack_540)(uStack_544);
      if (iVar23 == 0) goto LAB_000658ee;
      uStack_520 = 1;
      func_0x00e97d9c(&uStack_54c,0,*puStack_550,iStack_528);
      uStack_520 = 2;
      uVar21 = (*(code *)*puStack_548)(uStack_54c);
      uStack_520 = 3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStack_554);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        uStack_520 = 4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_520 = 5;
      pSVar34 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      pUVar9 = pUStack_558;
      if (pUStack_558 == (UnityEngine_AudioClip *)0x0) {
        uStack_520 = 6;
        pUVar9 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_520 = 7;
      pSVar17 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
      if (((*(byte *)(*piStack_55c + 0xad) & 1) != 0) && (*(int *)(*piStack_55c + 0x60) == 0)) {
        uStack_520 = 8;
        func_0x00e97f1c();
      }
      uStack_520 = 9;
      pSVar17 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_560,pSVar17,
                           (System_String *)pUStack_52c,(void *)0x0);
      if (pSVar34 == (System_String *)0x0) {
        uStack_520 = 10;
        func_0x00e899f0();
        pSVar17 = extraout_r1_03;
        pSVar34 = extraout_r2_18;
      }
      uStack_520 = 0xb;
      bVar5 = System.String::Equals(pSVar34,pSVar17,(void *)0x0);
      uVar47 = CONCAT44(puStack_550,&uStack_544);
      uVar21 = 0xd;
    } while (!bVar5);
    iVar23 = 0x76;
    while( true ) {
      puVar42 = PTR_DAT_0127c314;
      iVar41 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_520 = 0xffffffff;
      iVar33 = func_0x00e91ac4(iStack_528,*(undefined4 *)PTR_DAT_0127c314);
      pos_00.y = (float)(int)extraout_var_06;
      pos_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
      pos_00.x = extraout_s0_01;
      uVar47 = uStack_534;
      if (iVar33 != 0) {
        uStack_520 = 0xffffffff;
        func_0x00e97d9c(&uStack_53c,0,*(undefined4 *)puVar42);
        uStack_520 = 0xffffffff;
        pos_00.x = (float)(*(code *)*puStack_538)(uStack_53c);
        pos_00.y = (float)(int)extraout_var_07;
        pos_00.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
        uVar47 = uStack_534;
      }
      uStack_534._4_4_ = (System_String *)((ulonglong)uVar47 >> 0x20);
      uStack_534._0_4_ = (AudioManager *)uVar47;
      if ((iVar23 == 0x6d) || (iVar23 != 0x76)) {
        uStack_520 = 0xffffffff;
        AudioManager::PlaySoundAt
                  ((AudioManager *)uStack_534,uStack_534._4_4_,pos_00,pSStack_4f0,pvStack_4ec);
        uStack_534 = uVar47;
        uVar47 = uStack_534;
      }
      uStack_534 = uVar47;
      func_0x00e0bfa4(auStack_524);
      if (iVar41 == iStack_4e4) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar23 = 0x6d;
    }
    return;
  }
  uStack_520 = 0xffffffff;
  func_0x00e899f0();
  uStack_520 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_520 = 0xffffffff;
  func_0x00047c54(&cRam0141c41c);
  iStack_588 = extraout_r3_04 << 4;
  uStack_584 = 0x6592d;
  iStack_58c = 0x7a;
  uStack_594 = 0xffffffff;
  pAVar26 = (AudioManager *)(uint)bRam0141c424;
  pvVar39 = method_08;
  if (pAVar26 == (AudioManager *)0x0) {
    uVar21 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    uVar21 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    uVar21 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar21;
    uVar21 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
    pAVar26 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar26;
    pvVar39 = extraout_r2_19;
  }
  pUVar15 = AudioManager::LoadSound(pAVar26,name_00,pvVar39);
  iVar23 = extraout_r3_04;
  if (pUVar15 != (UnityEngine_AudioClip *)0x0) {
    pSVar34 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar15,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar34 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar34,pSStack_57c,
                         (void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_03.y = (float)(int)extraout_var_08;
    value_03.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
    value_03.x = extraout_s0_02;
    UnityEngine.GameObject::_ctor(pUVar10,pSVar34,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar11 != (UnityEngine_Transform *)0x0) {
        iVar23 = 0;
        UnityEngine.Transform::set_parent(pUVar11,pUVar12,(void *)0x0);
        pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        if (pUVar11 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(pUVar11,value_03,method_08);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_03.x = (float)func_0x00e97f1c();
            value_03.y = (float)(int)extraout_var_09;
            value_03.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
          }
          pSVar13 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar14 = UnityEngine.GameObject::AddComponent(pUVar10,pSVar13,(void *)0x0);
          if (((pUVar14 != (UnityEngine_Component *)0x0) &&
              (pUVar14->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar14 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)pUVar14,pUVar15,(void *)0x0);
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar14,value_03.x,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar14,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar14,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar14,value_03.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar15,(void *)0x0);
            puVar43 = (undefined4 *)(auStack_524 + -0x5c);
            uVar21 = extraout_r0_00;
            iVar23 = iStack_588;
            uVar19 = uStack_584;
code_r0x0051c0d4:
            puVar43[-1] = uVar19;
            puVar43[-2] = iVar23;
            puVar43[-3] = iStack_58c;
            puVar43[-4] = pUVar9;
            puVar43[-5] = uStack_594;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,pUVar10,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424a64)(pUVar10,uVar21);
            return;
          }
        }
      }
    }
  }
  pUVar14 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_5ac = 0x65b5b;
  ppiVar40 = &piStackY_5b0;
  puStackY_61c = auStackY_680;
  uVar37 = (uint)bRam0141c434;
  puStackY_62c = PTR____gxx_personality_sj0_0127c070;
  puStackY_628 = &UNK_01257cb8;
  puStackY_620 = &UNK_00065da1;
  ppiStackY_624 = ppiVar40;
  piStackY_5b0 = &iStack_588;
  func_0x00e0bfbc(auStackY_644);
  if (uVar37 == 0) {
    uVar37 = 0xffffffff;
    uStackY_640 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar21;
    uStackY_640 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar21;
    uStackY_640 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
    uStackY_640 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    uStackY_640 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    uStackY_640 = 0xffffffff;
    uVar21 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar21;
    bRam0141c434 = 1;
  }
  uStackY_640 = 0xffffffff;
  pSStackY_64c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_640 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_64c,(void *)0x0);
  uStackY_640 = 0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
  if (pUVar11 == (UnityEngine_Transform *)0x0) {
    uStackY_640 = 0xffffffff;
    func_0x00e899f0();
    uStackY_640 = 0xffffffff;
    func_0x00047c54(iVar23);
  }
  else {
    uStackY_640 = 0xffffffff;
    func_0x00e97d5c(&uStackY_654,4);
    uStackY_640 = 0xffffffff;
    iStackY_648 = (*(code *)*puStackY_650)(uStackY_654);
    if (iStackY_648 == 0) {
      uStackY_640 = 0xc;
      uVar47 = func_0x00e899f0();
    }
    else {
      uVar37 = 0xd;
      uVar47 = CONCAT44(PTR_DAT_0127c754,&uStackY_65c);
      puStackY_670 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_674 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_678 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_640 = uVar37;
      func_0x00e97d9c((int)uVar47,1,*(undefined4 *)((ulonglong)uVar47 >> 0x20),iStackY_648);
      uStackY_640 = 0xe;
      iVar23 = (*(code *)*puStackY_658)(uStackY_65c);
      puVar42 = PTR_DAT_0127c314;
      if (iVar23 == 0) break;
      uStackY_640 = 1;
      func_0x00e97d9c(&uStackY_66c,0,*puStackY_670,iStackY_648);
      uStackY_640 = 2;
      uVar21 = (*(code *)*puStackY_668)(uStackY_66c);
      uStackY_640 = 3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStackY_674);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        uStackY_640 = 4;
        func_0x00e899f0();
        pUVar16 = extraout_r1_04;
      }
      uStackY_640 = 5;
      pUStackY_67c = (UnityEngine_GameObject *)pUVar16;
      pSVar34 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      if (pSVar34 == (System_String *)0x0) {
        uStackY_640 = 6;
        pSVar34 = (System_String *)func_0x00e899f0();
      }
      uStackY_640 = 7;
      bVar5 = System.String::StartsWith(pSVar34,(System_String *)*puStackY_678,(void *)0x0);
      uVar47 = CONCAT44(puStackY_670,&uStackY_65c);
      uVar37 = 0xd;
      if (bVar5) {
        uStackY_640 = 8;
        pUStackY_67c = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_67c,(void *)0x0);
        if (pSStackY_64c == (System_Collections_ArrayList *)0x0) {
          uStackY_640 = 9;
          func_0x00e899f0();
        }
        uStackY_640 = 10;
        func_0x00e97d5c(&uStackY_664,0x1e,pSStackY_64c);
        uStackY_640 = 0xb;
        (*(code *)*puStackY_660)(uStackY_664,pUStackY_67c);
        uVar37 = 0xd;
        uVar47 = CONCAT44(puStackY_670,&uStackY_65c);
      }
    }
    uStackY_640 = 0xffffffff;
    iVar23 = func_0x00e91ac4(iStackY_648,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar23 != 0) {
      uStackY_640 = 0xffffffff;
      func_0x00e97d9c(&uStackY_654,0,*(undefined4 *)puVar42);
      uStackY_640 = 0xffffffff;
      (*(code *)*puStackY_650)(uStackY_654);
    }
    if (pSStackY_64c != (System_Collections_ArrayList *)0x0) {
      uStackY_640 = 0xffffffff;
      func_0x00e97d5c(&uStackY_654,0x17,pSStackY_64c);
      uStackY_640 = 0xffffffff;
      iVar23 = (*(code *)*puStackY_650)(uStackY_654);
      puVar42 = PTR_DAT_0127c750;
      if (iVar23 < 1) {
        func_0x00e0bfa4(auStackY_644);
        return;
      }
      uStackY_640 = 0xffffffff;
      func_0x00e97d5c(&uStackY_654,0x15,pSStackY_64c);
      uStackY_640 = 0xffffffff;
      piVar20 = (int *)(*(code *)*puStackY_650)(uStackY_654,0);
      iVar23 = *(int *)puVar42;
      uStackY_640 = 0xffffffff;
      uStackY_684 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStackY_640 = 0xffffffff;
  func_0x00e899f0();
  uStackY_640 = 0xffffffff;
  uStackY_684 = 0x65ecf;
  piVar20 = (int *)func_0x00e0bfa0();
  iVar23 = 0x24;
  ppiVar40 = (int **)(extraout_r3_05 << 4);
SUB_00065ed8:
  pppiStackY_6f4 = &ppiStackY_688;
  puStackY_6ec = auStackY_720;
  puStackY_6fc = PTR____gxx_personality_sj0_0127c070;
  puStackY_6f8 = &UNK_01257ce0;
  puStackY_6f0 = &UNK_00065fa9;
  ppiStackY_688 = ppiVar40;
  func_0x00e0bfbc(auStackY_714);
  if ((piVar20 != (int *)0x0) && (*piVar20 != iVar23)) {
    uStackY_710 = 0xffffffff;
    func_0x00e89e94(&iStackY_71c,*(undefined4 *)(*piVar20 + 0x18),iVar23);
    uStackY_710 = 1;
    func_0x00e89b0c(iStackY_71c);
    uStackY_710 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_71c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar20 = (int *)(iStackY_71c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar20);
        iVar23 = *piVar20;
        bVar5 = (bool)hasExclusiveAccess(piVar20);
      } while (!bVar5);
      *piVar20 = iVar23 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar23 < 1) {
        func_0x00e0c148((undefined *)(iStackY_71c + -0xc),auStackY_718);
      }
    }
  }
  func_0x00e0bfa4(auStackY_714);
  return;
}
