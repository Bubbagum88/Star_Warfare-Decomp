// LocalPlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LocalPlayer__Loop (LocalPlayer_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x6bf88

/* WARNING: Removing unreachable block (ram,0x00071b08) */
/* WARNING: Removing unreachable block (ram,0x00071b12) */
/* WARNING: Removing unreachable block (ram,0x00071b7e) */
/* WARNING: Removing unreachable block (ram,0x00071b80) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::Loop(LocalPlayer *__this,float deltaTime,void *method)

{
  UnityEngine_Color __this_00;
  UnityEngine_Color color;
  UnityEngine_Vector3 UVar1;
  float fVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined *puVar16;
  undefined *puVar17;
  undefined *puVar18;
  undefined *puVar19;
  undefined *puVar20;
  undefined *puVar21;
  InputController *pIVar22;
  InputController *pIVar23;
  bool bVar24;
  bool bVar25;
  byte bVar26;
  undefined4 uVar27;
  int iVar28;
  GameApp *pGVar29;
  GameMode *pGVar30;
  GameWorld *pGVar31;
  ThirdPersonStandardCameraScript *x;
  UnityEngine_GameObject *__this_01;
  PlayerVSStatistics *pPVar32;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  UnityEngine_Renderer *__this_02;
  UnityEngine_Material *__this_03;
  AssistItem *__this_04;
  undefined4 extraout_r0_02;
  void *pvVar33;
  Player *pPVar34;
  Weapon *pWVar35;
  SnowGun *__this_05;
  LaserCannon *__this_06;
  Player *pPVar36;
  NetworkManager *pNVar37;
  System_String *pSVar38;
  UserState *pUVar39;
  Armor *pAVar40;
  ArmorVerify *__this_07;
  SendUdidVerifyDataRequest *__this_08;
  UnityEngine_GUILayoutEntry *pUVar41;
  int *piVar42;
  undefined4 *puVar43;
  undefined4 extraout_r0_03;
  float realValue;
  VerifyData *pVVar44;
  undefined4 extraout_r0_04;
  float realValue_00;
  Player *pPVar45;
  Weapon *pWVar46;
  UnityEngine_CharacterController *pUVar47;
  Timer *method_00;
  Timer *method_01;
  Timer *method_02;
  Timer *method_03;
  Timer *method_04;
  Timer *method_05;
  void *method_06;
  WeaponUpgrade *__this_09;
  Player *pPVar48;
  TimeManager *__this_10;
  int iVar49;
  SendTransformStateRequest *__this_11;
  LocalPlayer *__this_12;
  undefined4 extraout_r0_05;
  TeamSkill *pTVar50;
  void *extraout_r0_06;
  float extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined *puVar51;
  void *method_07;
  void *method_08;
  void *method_09;
  void *method_10;
  void *extraout_r1;
  void *method_11;
  void *extraout_r1_00;
  void *method_12;
  void *method_13;
  void *method_14;
  void *method_15;
  void *method_16;
  int *extraout_r1_01;
  undefined4 *extraout_r1_02;
  undefined4 *extraout_r1_03;
  undefined4 *extraout_r1_04;
  undefined4 *extraout_r1_05;
  undefined4 *extraout_r1_06;
  int *extraout_r1_07;
  undefined4 *extraout_r1_08;
  undefined4 *extraout_r1_09;
  undefined4 *extraout_r1_10;
  undefined4 *extraout_r1_11;
  void *extraout_r1_12;
  void *extraout_r1_13;
  void *extraout_r1_14;
  void *method_17;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_18;
  UnityEngine_GUILayoutEntry *extraout_r2_01;
  ArmorVerify *__this_13;
  ArmorVerify *extraout_r2_02;
  UnityEngine_GUILayoutEntry *extraout_r2_03;
  int *extraout_r2_04;
  int *extraout_r2_05;
  UnityEngine_GUILayoutEntry *extraout_r2_06;
  ArmorRewardsVerify *extraout_r2_07;
  ArmorRewardsVerify *extraout_r2_08;
  void *method_19;
  int *piVar52;
  int *extraout_r3;
  int *extraout_r3_00;
  PlayerVSStatistics *pPVar53;
  InputInfo *__this_14;
  TimerInfo *pTVar54;
  InputController *unaff_r5;
  Timer *pTVar55;
  Timer *level;
  void *pvVar56;
  InputController *pIVar57;
  AlphaAnimationScript *unaff_r10;
  InputInfo *__this_15;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float realValue_01;
  float realValue_02;
  float realValue_03;
  float realValue_04;
  float realValue_05;
  float realValue_06;
  float realValue_07;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float verifyValue;
  float verifyValue_00;
  float verifyValue_01;
  float verifyValue_02;
  float verifyValue_03;
  float verifyValue_04;
  float verifyValue_05;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  float extraout_s2_01;
  float extraout_s3;
  float extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float r;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float g;
  float extraout_s5;
  float extraout_s5_00;
  float b;
  float a;
  float fVar58;
  undefined8 unaff_d8;
  undefined8 uVar59;
  undefined8 unaff_d9;
  undefined1 auVar60 [16];
  longlong lVar61;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 elurAngles;
  undefined1 auStackY_33c [16];
  undefined8 uStackY_32c;
  undefined1 auStackY_324 [24];
  undefined1 auStackY_30c [24];
  undefined8 uStackY_2f4;
  Player *pPStackY_2ec;
  Player *pPStackY_2e8;
  Weapon *pWStackY_2e4;
  Timer *pTStackY_2e0;
  Player *pPStackY_2dc;
  Timer **ppTStackY_2d8;
  undefined4 uStackY_2d4;
  ArmorRewardsVerify *pAStack_298;
  Player *pPStack_274;
  undefined4 uStack_270;
  ArmorRewards *pAStack_264;
  Player *pPStack_240;
  int iStack_234;
  int iStack_230;
  Timer *pTStack_22c;
  void *pvStack_228;
  undefined1 auStack_224 [4];
  Weapon *pWStack_220;
  undefined1 auStack_21c [4];
  undefined4 uStack_218;
  undefined1 auStack_214 [4];
  int iStack_210;
  undefined1 auStack_20c [4];
  UnityEngine_CharacterController *pUStack_208;
  undefined1 auStack_204 [4];
  UnityEngine_Transform *pUStack_200;
  undefined1 auStack_1fc [4];
  UnityEngine_GameObject *pUStack_1f8;
  undefined1 auStack_1f4 [4];
  int iStack_1f0;
  undefined8 uStack_1ec;
  undefined8 uStack_1e4;
  undefined1 auStack_1dc [4];
  float fStack_1d8;
  float fStack_1d4;
  int iStack_1d0;
  void *pvStack_1cc;
  void *pvStack_1c8;
  UnityEngine_GameObject *pUStack_1c4;
  UnityEngine_Transform *pUStack_1c0;
  undefined8 uStack_1bc;
  undefined8 uStack_1b4;
  undefined1 auStack_1ac [4];
  float fStack_1a8;
  float fStack_1a4;
  byte abStack_1a0 [4];
  int iStack_19c;
  undefined1 auStack_198 [16];
  void *pvStack_188;
  void *pvStack_184;
  UnityEngine_GameObject *pUStack_180;
  UnityEngine_Transform *pUStack_17c;
  UnityEngine_CharacterController *pUStack_178;
  void *pvStack_174;
  TimerInfo *pTStack_170;
  Weapon *pWStack_16c;
  UnityEngine_CharacterController *pUStack_168;
  Timer *pTStack_164;
  UserState *pUStack_160;
  Weapon *pWStack_15c;
  void *pvStack_158;
  Timer *pTStack_154;
  UserState *pUStack_150;
  undefined4 *puStack_14c;
  void *pvStack_148;
  Timer *pTStack_144;
  UnityEngine_GameObject *pUStack_140;
  undefined4 *puStack_13c;
  UnityEngine_Transform *pUStack_138;
  Timer *pTStack_134;
  UnityEngine_Transform *pUStack_130;
  void *pvStack_12c;
  Timer *pTStack_128;
  undefined1 auStack_124 [4];
  Player *pPStack_120;
  undefined *puStack_10c;
  UnityEngine_GameObject *pUStack_108;
  Timer **ppTStack_104;
  undefined *puStack_100;
  undefined1 *puStack_fc;
  Timer *pTStack_98;
  int iStack_94;
  UVOffsetScript *pUStack_84;
  UnityEngine_GameObject *pUStack_80;
  Player *pPStack_7c;
  AlphaAnimationScript *pAStack_78;
  PlayerVSStatistics *pPStack_74;
  InputController *pIStack_70;
  InputController *pIStack_6c;
  undefined1 auStack_68 [12];
  InputController *pIStack_5c;
  WayPoint *pWStack_58;
  void *pvStack_54;
  float fStack_50;
  InputController *pIStack_4c;
  InputController *pIStack_48;
  int iStack_44;
  PlayerVSStatistics *pPStack_40;
  void *pvStack_3c;
  float *pfStack_28;
  undefined4 uStack_24;
  float fStack_20;
  undefined4 *puStack_1c;
  
  pIVar57 = (InputController *)&cRam0141c4b8;
  puVar51 = method;
  if (cRam0141c4b8 == '\0') {
    uVar27 = func_0x00e8e7f8(0xcd);
    puVar51 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar27;
    cRam0141c4b8 = '\x01';
    deltaTime = extraout_s0;
  }
  Player::Loop((Player *)__this,deltaTime,puVar51);
  if ((__this-><inputController>k__BackingField != (InputController *)0x0) &&
     (InputController::Process(__this-><inputController>k__BackingField,(void *)0x0),
     __this->weapon != (Weapon *)0x0)) {
    func_0x00e97d5c(&fStack_20,6);
    iVar28 = (*(code *)*puStack_1c)(fStack_20);
    if (iVar28 != __this->lastWT) {
      if (__this->weapon == (Weapon *)0x0) goto LAB_000701ea;
      func_0x00e97d5c(&fStack_20,6);
      iVar28 = (*(code *)*puStack_1c)(fStack_20);
      __this->lastWT = iVar28;
    }
    pIVar57 = (InputController *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar29 != (GameApp *)0x0) &&
       (pGVar30 = GameApp::GetGameMode(pGVar29,(void *)0x0), pGVar30 != (GameMode *)0x0)) {
      bVar24 = GameMode::IsMultiPlayer(pGVar30,(void *)0x0);
      if (bVar24) {
        SendInput(__this,method_07);
        SendVerifyData(__this,method_08);
      }
      if (__this-><State>k__BackingField != (PlayerState *)0x0) {
        func_0x00e97d5c(&fStack_20,4);
        unaff_r5 = (InputController *)*puStack_1c;
        (*(code *)unaff_r5)(fStack_20,__this,method);
        if (((*(byte *)(*(int *)pIVar57 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)pIVar57 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar29 != (GameApp *)0x0) &&
           (pGVar30 = GameApp::GetGameMode(pGVar29,(void *)0x0), pGVar30 != (GameMode *)0x0)) {
          bVar24 = GameMode::IsMultiPlayer(pGVar30,(void *)0x0);
          pvVar33 = method_09;
          if ((bVar24) &&
             (bVar24 = Player::InPlayingState((Player *)__this,method_09), pvVar33 = method_10,
             bVar24)) {
            SendTransform(__this,method_10);
            pvVar33 = extraout_r1;
          }
          CheckHPRecovery(__this,pvVar33);
          if (__this->uploadScoreTimer != (Timer *)0x0) {
            bVar24 = Timer::Ready(__this->uploadScoreTimer,(void *)0x0);
            pvVar33 = method_11;
            if (bVar24) {
              Player::UploadStatistaic((Player *)__this,method_11);
              if (__this->uploadScoreTimer == (Timer *)0x0) goto LAB_000701ea;
              Timer::Do(__this->uploadScoreTimer,(void *)0x0);
              pvVar33 = extraout_r1_00;
            }
            CheckAttackShiled(__this,pvVar33);
            if (__this->weapon != (Weapon *)0x0) {
              func_0x00e97d5c(&fStack_20,6);
              iVar28 = (*(code *)*puStack_1c)(fStack_20);
              if (iVar28 != 0x15) {
                if (__this->weapon == (Weapon *)0x0) goto LAB_000701ea;
                func_0x00e97d5c(&fStack_20,6);
                iVar28 = (*(code *)*puStack_1c)(fStack_20);
                if (iVar28 != 0x18) {
                  if (__this->weapon == (Weapon *)0x0) goto LAB_000701ea;
                  func_0x00e97d5c(&fStack_20,6);
                  iVar28 = (*(code *)*puStack_1c)(fStack_20);
                  if (iVar28 != 0x2b) goto LAB_00070162;
                }
              }
              if (__this->weapon == (Weapon *)0x0) goto LAB_000701ea;
              func_0x00e97d5c(&fStack_20,0x11);
              (*(code *)*puStack_1c)(fStack_20,method);
            }
LAB_00070162:
            if (((*(byte *)(*(int *)pIVar57 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pIVar57 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar29 != (GameApp *)0x0) &&
               (pGVar30 = GameApp::GetGameMode(pGVar29,(void *)0x0), pGVar30 != (GameMode *)0x0)) {
              bVar24 = GameMode::IsMultiPlayer(pGVar30,(void *)0x0);
              if (bVar24) {
                SendShootDir(__this,method_12);
              }
              if (((*(byte *)(*(int *)pIVar57 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pIVar57 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar29 != (GameApp *)0x0) &&
                 (pGVar31 = GameApp::GetGameWorld(pGVar29,(void *)0x0), pGVar31 != (GameWorld *)0x0)
                 ) {
                x = GameWorld::GetCamera(pGVar31,(void *)0x0);
                bVar24 = UnityEngine.Object::op_Inequality
                                   ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                                    (void *)0x0);
                if (!bVar24) {
                  return;
                }
                unaff_r5 = (InputController *)0x0;
                if (x != (ThirdPersonStandardCameraScript *)0x0) {
                  __this-><AngleV>k__BackingField = x->angelV;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000701ea:
  pPStack_274 = (Player *)func_0x00e899f0();
  uStack_24 = 0x701ef;
  pPVar53 = (PlayerVSStatistics *)&cRam0141c514;
  pvStack_3c = method;
  pfStack_28 = (float *)(auStack_68 + 0x60);
  if (cRam0141c514 == '\0') {
    uVar27 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar27;
    uVar27 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar27;
    cRam0141c514 = '\x01';
  }
  fStack_50 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pIStack_4c = *(InputController **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pIStack_48 = *(InputController **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_54 = (void *)0x0;
  if (pPStack_274->lastUpdateNearestPointTimer != (Timer *)0x0) {
    bVar24 = Timer::Ready(pPStack_274->lastUpdateNearestPointTimer,(void *)0x0);
    if (bVar24) {
      Player::UpdateNearestPoint(pPStack_274,method_13);
      if (pPStack_274->lastUpdateNearestPointTimer == (Timer *)0x0) goto LAB_000705e8;
      Timer::Do(pPStack_274->lastUpdateNearestPointTimer,(void *)0x0);
    }
    unaff_r5 = (InputController *)0x0;
    pIVar57 = (InputController *)&iStack_44;
    do {
      pPVar53 = pPStack_274->powerTimer;
      if (pPVar53 == (PlayerVSStatistics *)0x0) goto LAB_000705e8;
      if ((InputController *)pPVar53->COMBO_INTERVAL <= unaff_r5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((Timer *)(&pPVar53-><Kills>k__BackingField)[(int)unaff_r5] == (Timer *)0x0)
      goto LAB_000705e8;
      bVar24 = Timer::Ready((Timer *)(&pPVar53-><Kills>k__BackingField)[(int)unaff_r5],(void *)0x0);
      if (bVar24) {
        func_0x00e97d5c(pIVar57,8,pPStack_274);
        pPVar53 = pPStack_40->klass;
        (*(code *)pPVar53)(iStack_44,0,unaff_r5);
      }
      unaff_r5 = (InputController *)((int)&unaff_r5->klass + 1);
    } while ((int)unaff_r5 < 10);
    if (pPStack_274->comboTimer != (Timer *)0x0) {
      pPVar53 = (PlayerVSStatistics *)0x0;
      bVar24 = Timer::Ready(pPStack_274->comboTimer,(void *)0x0);
      if (bVar24) {
        pPStack_274->combo = 0;
        if (pPStack_274->comboTimer == (Timer *)0x0) goto LAB_000705e8;
        Timer::Do(pPStack_274->comboTimer,(void *)0x0);
      }
      if (pPStack_274->mAim != false) {
        if (pPStack_274->mAimTimer == (Timer *)0x0) goto LAB_000705e8;
        pPVar53 = (PlayerVSStatistics *)0x0;
        bVar24 = Timer::Ready(pPStack_274->mAimTimer,(void *)0x0);
        if (bVar24) {
          pPStack_274->mAim = false;
          pPStack_274->isAiming = false;
          pPStack_274-><SlowEffect>k__BackingField = 1.0;
          bVar24 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)pPStack_274->mTrackEffectObj,
                              (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar24) {
            if (pPStack_274->mTrackEffectObj == (UnityEngine_GameObject *)0x0) goto LAB_000705e8;
            UnityEngine.GameObject::SetActive(pPStack_274->mTrackEffectObj,false,(void *)0x0);
          }
        }
      }
      pPVar53 = (PlayerVSStatistics *)0x0;
      if (pPStack_274->mIsSlowDown != false) {
        if (pPStack_274->mSlowDownTimer == (Timer *)0x0) goto LAB_000705e8;
        pPVar53 = (PlayerVSStatistics *)0x0;
        bVar24 = Timer::Ready(pPStack_274->mSlowDownTimer,(void *)0x0);
        if (bVar24) {
          pPStack_274->mIsSlowDown = false;
          pPStack_274-><SlowEffect>k__BackingField = 1.0;
          bVar24 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)pPStack_274->mSlowDownEffectObj,
                              (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar24) {
            if (pPStack_274->mSlowDownEffectObj == (UnityEngine_GameObject *)0x0) goto LAB_000705e8;
            UnityEngine.GameObject::SetActiveRecursively
                      (pPStack_274->mSlowDownEffectObj,false,(void *)0x0);
          }
        }
      }
      pPVar53 = (PlayerVSStatistics *)0x0;
      if (pPStack_274->assistItems != (void *)0x0) {
        func_0x00e97d5c(&iStack_44,0x14);
        iVar28 = (*pPStack_40->klass)(iStack_44);
        __this_01 = pPStack_274->itemAssistEffectObj;
        if (__this_01 != (UnityEngine_GameObject *)0x0) {
          if (iVar28 < 1) {
            UnityEngine.GameObject::SetActiveRecursively(__this_01,false,(void *)0x0);
LAB_000704b2:
            if (pPStack_274->assistItems != (void *)0x0) {
              func_0x00e97d5c(&iStack_44,0x14);
              unaff_r5 = (InputController *)(*pPStack_40->klass)(iStack_44);
              if (0 < (int)unaff_r5) {
                unaff_r10 = (AlphaAnimationScript *)&iStack_44;
                do {
                  if (pPStack_274->assistItems == (void *)0x0) goto LAB_000705e8;
                  unaff_r5 = (InputController *)&unaff_r5[-1].joyStickInit;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  __this_04 = (AssistItem *)(*pPStack_40->klass)(iStack_44,unaff_r5);
                  if (__this_04 == (AssistItem *)0x0) goto LAB_000705e8;
                  bVar24 = AssistItem::TimeOut(__this_04,(void *)0x0);
                  if (bVar24) {
                    pPVar53 = pPStack_274->assistItems;
                    if (pPVar53 == (PlayerVSStatistics *)0x0) goto LAB_000705e8;
                    func_0x00e97d5c(unaff_r10,0x1f,pPVar53);
                    pIVar57 = (InputController *)(*pPStack_40->klass)(iStack_44,unaff_r5);
                    func_0x00e97d5c(unaff_r10,0x1a,pPVar53);
                    (*pPStack_40->klass)(iStack_44,pIVar57);
                  }
                } while (0 < (int)unaff_r5);
              }
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar29 != (GameApp *)0x0) &&
                 (pGVar30 = GameApp::GetGameMode(pGVar29,(void *)0x0), pGVar30 != (GameMode *)0x0))
              {
                bVar24 = GameMode::IsVSMode(pGVar30,(void *)0x0);
                if (bVar24) {
                  pPVar53 = pPStack_274-><VSStatistics>k__BackingField;
                  if (pPVar53 == (PlayerVSStatistics *)0x0) goto LAB_000705e8;
                  unaff_r5 = (InputController *)0x0;
                  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                  uVar59 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                                          CONCAT44(extraout_s1_01,pPVar53->lastKillTime),2,0x20);
                  if (pPVar53->COMBO_INTERVAL < (float)uVar59) {
                    pPVar53-><Combo>k__BackingField = 0;
                  }
                }
                if (pPStack_274->userState != (UserState *)0x0) {
                  pvVar33 = UserState::GetAvatar(pPStack_274->userState,(void *)0x0);
                  pPVar53 = (PlayerVSStatistics *)0x0;
                  if (pvVar33 != (void *)0x0) {
                    pvVar56 = extraout_r2;
                    if (*(uint *)((int)pvVar33 + 0xc) < 5) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      pvVar56 = extraout_r2_00;
                    }
                    if (*(int *)((int)pvVar33 + 0x20) == 0x14) {
                      bVar24 = Player::IsPowerUp(pPStack_274,4,pvVar56);
                      Player::PlayBagUVAnimation(pPStack_274,bVar24,method_18);
                    }
                    return;
                  }
                }
              }
            }
          }
          else {
            bVar24 = UnityEngine.GameObject::get_active(__this_01,(void *)0x0);
            if (bVar24) {
              if (pPStack_274->assistItems == (void *)0x0) goto LAB_000705e8;
              pPVar53 = (PlayerVSStatistics *)pPStack_274->lastAssistItemCount;
              func_0x00e97d5c(&iStack_44,0x14);
              pPVar32 = (PlayerVSStatistics *)(*pPStack_40->klass)(iStack_44);
              if (pPVar53 == pPVar32) goto LAB_000704b2;
            }
            if (pPStack_274->itemAssistEffectObj != (UnityEngine_GameObject *)0x0) {
              unaff_r5 = (InputController *)0x0;
              UnityEngine.GameObject::SetActiveRecursively
                        (pPStack_274->itemAssistEffectObj,true,(void *)0x0);
              pPVar53 = (PlayerVSStatistics *)0x3f800000;
              auStack_68._8_4_ = (InputController *)0x3f800000;
              pIStack_5c = (InputController *)0x0;
              __this_00.g = (float)extraout_s1;
              __this_00.r = (float)extraout_s0_00;
              __this_00.b = (float)extraout_s2;
              __this_00.a = extraout_s3;
              UnityEngine.Color::_ctor(__this_00,r,g,b,a,&pvStack_54);
              Player::GetSpeedItemAssist(pPStack_274,method_14);
              if (0.0 < extraout_r0) {
                pIStack_4c = (InputController *)0x3f800000;
              }
              Player::GetAttackItemAssist(pPStack_274,method_15);
              if (0.0 < extraout_r0_00) {
                pvStack_54 = (void *)0x3f800000;
              }
              Player::GetDamageReduceItemAssist(pPStack_274,method_16);
              if (extraout_r0_01 != 0.0) {
                fStack_50 = 1.0;
              }
              if ((pPStack_274->itemAssistEffectObj != (UnityEngine_GameObject *)0x0) &&
                 (__this_02 = UnityEngine.GameObject::get_renderer
                                        (pPStack_274->itemAssistEffectObj,(void *)0x0),
                 __this_02 != (UnityEngine_Renderer *)0x0)) {
                pPVar53 = (PlayerVSStatistics *)0x0;
                __this_03 = UnityEngine.Renderer::get_material(__this_02,(void *)0x0);
                pIVar23 = pIStack_48;
                pIVar22 = pIStack_4c;
                if (__this_03 != (UnityEngine_Material *)0x0) {
                  auStack_68._8_4_ = pIStack_4c;
                  pIStack_5c = pIStack_48;
                  pWStack_58 = (WayPoint *)0x0;
                  color.g = (float)extraout_s1_00;
                  color.r = (float)extraout_s0_01;
                  color.b = (float)extraout_s2_00;
                  color.a = extraout_s3_00;
                  UnityEngine.Material::SetColor
                            (__this_03,*(System_String **)PTR_DAT_0127c8a4,color,pvStack_54);
                  unaff_r5 = pIVar23;
                  pIVar57 = pIVar22;
                  if (pPStack_274->assistItems != (void *)0x0) {
                    func_0x00e97d5c(&iStack_44,0x14);
                    iVar28 = (*pPStack_40->klass)(iStack_44);
                    pPStack_274->lastAssistItemCount = iVar28;
                    goto LAB_000704b2;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000705e8:
  pPVar34 = (Player *)func_0x00e899f0();
  auStack_68._4_4_ = SendInput + 1;
  pWVar35 = (Weapon *)(uint)bRam0141c4c8;
  pPStack_7c = pPStack_274;
  pAStack_78 = unaff_r10;
  pPStack_74 = pPVar53;
  pIStack_70 = unaff_r5;
  pIStack_6c = pIVar57;
  auStack_68._0_4_ = (WayPoint *)&pfStack_28;
  if (pWVar35 == (Weapon *)0x0) {
    uVar27 = func_0x00e8e7f8(0xf2);
    *(undefined4 *)PTR_DAT_0127cca4 = uVar27;
    uVar27 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar27;
    uVar27 = func_0x00e8e7f8(0xf4);
    *(undefined4 *)PTR_DAT_0127cc80 = uVar27;
    uVar27 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar27;
    pWVar35 = (Weapon *)0x1;
    bRam0141c4c8 = 1;
  }
  pIVar57 = pPVar34-><inputController>k__BackingField;
  if (pIVar57 != (InputController *)0x0) {
    __this_14 = pIVar57->inputInfo;
    if (__this_14 != (InputInfo *)0x0) {
      pWVar35 = pPVar34->weapon;
    }
    if (__this_14 != (InputInfo *)0x0 && pWVar35 != (Weapon *)0x0) {
      __this_15 = pIVar57->previousInputInfo;
      bVar24 = __this_14->fire;
      bVar25 = Weapon::CheckBullets(pWVar35,(void *)0x0);
      if (pPVar34->weapon != (Weapon *)0x0) {
        pPStack_274 = (Player *)(uint)(bVar25 && bVar24 != false);
        func_0x00e97d5c(&pUStack_84,6);
        iVar28 = (*pUStack_80->klass)(pUStack_84);
        if (iVar28 != 8) goto LAB_000706f8;
        if (pPVar34->weapon != (Weapon *)0x0) {
          iVar28 = Weapon::get_GunID(pPVar34->weapon,(void *)0x0);
          if (iVar28 == 0x26) {
            __this_05 = (SnowGun *)func_0x00055ca4(pPVar34->weapon,*(undefined4 *)PTR_DAT_0127cca4);
            if (__this_05 != (SnowGun *)0x0) {
              bVar24 = SnowGun::get_IsOverHeat(__this_05,(void *)0x0);
LAB_000706f0:
              pPStack_274 = (Player *)((uint)pPStack_274 & (bVar24 ^ 1));
            }
          }
          else {
            __this_06 = (LaserCannon *)
                        func_0x00055ca4(pPVar34->weapon,*(undefined4 *)PTR_DAT_0127cb6c);
            if (__this_06 != (LaserCannon *)0x0) {
              bVar24 = LaserCannon::get_IsOverHeat(__this_06,(void *)0x0);
              goto LAB_000706f0;
            }
          }
LAB_000706f8:
          bVar24 = InputInfo::IsMoving(__this_14,(void *)0x0);
          pPVar34 = (Player *)(uint)bVar24;
          if (__this_15 != (InputInfo *)0x0) {
            bVar24 = InputInfo::IsMoving(__this_15,(void *)0x0);
            pPVar36 = (Player *)(uint)bVar24;
            bVar24 = pPVar34 == pPVar36;
            if (bVar24) {
              pPVar36 = (Player *)(uint)__this_15->fire;
            }
            if (bVar24 && pPStack_274 == pPVar36) {
              return;
            }
            bVar24 = InputInfo::IsMoving(__this_14,(void *)0x0);
            pPVar34 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc80);
            SendPlayerInputRequest::_ctor
                      ((SendPlayerInputRequest *)pPVar34,SUB41(pPStack_274,0),bVar24,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar29 != (GameApp *)0x0) &&
               (pNVar37 = GameApp::GetNetworkManager(pGVar29,(void *)0x0),
               pNVar37 != (NetworkManager *)0x0)) {
              NetworkManager::SendRequest(pNVar37,pPVar34,(void *)0x0);
              fVar58 = (__this_14->moveDirection).x;
              fVar2 = (__this_14->moveDirection).y;
              (__this_15->moveDirection).z = (__this_14->moveDirection).z;
              (__this_15->moveDirection).x = fVar58;
              (__this_15->moveDirection).y = fVar2;
              __this_15->fire = SUB41(pPStack_274,0);
              return;
            }
          }
        }
      }
    }
  }
  pUStack_138 = (UnityEngine_Transform *)func_0x00e899f0();
  iStack_94 = 0x707ab;
  puStack_fc = auStackY_30c + 0x3c;
  pTVar55 = (Timer *)(uint)bRam0141c4c4;
  puStack_10c = PTR____gxx_personality_sj0_0127c070;
  pUStack_108 = (UnityEngine_GameObject *)&UNK_01257e7c;
  puStack_100 = &UNK_00071963;
  ppTStack_104 = &pTStack_98;
  pTStack_98 = (Timer *)auStack_68;
  func_0x00e0bfbc(auStack_124);
  if (pTVar55 == (Timer *)0x0) {
    pTVar55 = (Timer *)0xffffffff;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xcd);
    pPVar34 = (Player *)0x1;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xe8);
    *(undefined4 *)PTR_DAT_0127cbe0 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xe9);
    *(undefined4 *)PTR_DAT_0127c988 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xea);
    *(undefined4 *)PTR_DAT_0127ca30 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xec);
    *(undefined4 *)PTR_DAT_0127cc9c = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xe6);
    *(undefined4 *)PTR_DAT_0127cd20 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xee);
    *(undefined4 *)PTR_DAT_0127cc8c = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xef);
    *(undefined4 *)PTR_DAT_0127c984 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xf0);
    *(undefined4 *)PTR_DAT_0127cd28 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xf1);
    *(undefined4 *)PTR_DAT_0127cd24 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e864(0x80000111);
    *(undefined4 *)PTR_DAT_0127cba8 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e864(0x80000114);
    *(undefined4 *)PTR_DAT_0127cad0 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x137);
    *(undefined4 *)PTR_DAT_0127cf9c = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x138);
    *(undefined4 *)PTR_DAT_0127cfa0 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x139);
    *(undefined4 *)PTR_DAT_0127cfa4 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x13a);
    *(undefined4 *)PTR_DAT_0127cfa8 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x13b);
    *(undefined4 *)PTR_DAT_0127cfac = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x13c);
    *(undefined4 *)PTR_DAT_0127cfb0 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x13d);
    *(undefined4 *)PTR_DAT_0127cfb4 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x13e);
    *(undefined4 *)PTR_DAT_0127cfb8 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x13f);
    *(undefined4 *)PTR_DAT_0127cfbc = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x140);
    *(undefined4 *)PTR_DAT_0127cfc0 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x141);
    bRam0141c4c4 = 1;
    *(undefined4 *)PTR_DAT_0127cfc4 = uVar27;
  }
  auVar60 = (undefined1  [16])0x0;
  pUStack_178 = (UnityEngine_CharacterController *)0x0;
  pvStack_174 = (void *)0x0;
  pTStack_170 = (TimerInfo *)0x0;
  pWStack_16c = (Weapon *)0x0;
  pvStack_188 = (void *)0x0;
  pvStack_184 = (void *)0x0;
  pUStack_180 = (UnityEngine_GameObject *)0x0;
  pUStack_17c = (UnityEngine_Transform *)0x0;
  pPVar36 = (Player *)&pUStack_178;
  if (pUStack_138[0x16].klass != (Timer *)0x0) {
    pPStack_120 = (Player *)0xffffffff;
    bVar24 = Timer::Ready(pUStack_138[0x16].klass,(void *)0x0);
    if (!bVar24) goto LAB_00072d0e;
    if (pUStack_138[0x16].klass != (Timer *)0x0) {
      pPStack_120 = (Player *)0xffffffff;
      Timer::Do(pUStack_138[0x16].klass,(void *)0x0);
      puVar51 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        pPStack_120 = (Player *)0xffffffff;
        func_0x00e97f1c();
      }
      pPStack_120 = (Player *)0xffffffff;
      pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar29 != (GameApp *)0x0) {
        pPStack_120 = (Player *)0xffffffff;
        pSVar38 = GameApp::get_UUID(pGVar29,(void *)0x0);
        puVar6 = PTR_DAT_0127c380;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          pPStack_120 = (Player *)0xffffffff;
          func_0x00e97f1c();
        }
        pPStack_120 = (Player *)0xffffffff;
        bVar24 = System.String::IsNullOrEmpty((void *)0x0,pSVar38,(void *)0x0);
        puVar16 = PTR_DAT_0127cbe0;
        if (bVar24) goto LAB_00072d0e;
        pPStack_120 = (Player *)0xffffffff;
        pTStack_134 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbe0);
        puVar15 = PTR_DAT_0127cba8;
        pPStack_120 = (Player *)0xffffffff;
        System.Collections.Generic.List<Cookie>::_ctor(pTStack_134,*(void **)PTR_DAT_0127cba8);
        puVar21 = PTR_DAT_0127cfa0;
        puVar20 = PTR_DAT_0127cf9c;
        puVar19 = PTR_DAT_0127cd20;
        puVar18 = PTR_DAT_0127cc9c;
        puVar17 = PTR_DAT_0127cc8c;
        puVar14 = PTR_DAT_0127cb44;
        puVar13 = PTR_DAT_0127caf8;
        puVar12 = PTR_DAT_0127cae4;
        puVar11 = PTR_DAT_0127cad0;
        puVar10 = PTR_DAT_0127ca3c;
        puVar9 = PTR_DAT_0127ca30;
        puVar8 = PTR_DAT_0127c988;
        puVar7 = PTR_DAT_0127c984;
        pPStack_274 = (Player *)PTR_DAT_0127c378;
        puVar5 = PTR_DAT_0127c370;
        puVar4 = PTR_DAT_0127c318;
        puVar3 = PTR_DAT_0127c314;
        pPStack_240 = (Player *)PTR_DAT_0127c93c;
        uStack_270 = 0;
        pvStack_12c = (void *)0x0;
        while( true ) {
          iVar28 = *(int *)puVar14;
          pUStack_130 = (UnityEngine_Transform *)0x0;
          if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
            pPStack_120 = (Player *)0xffffffff;
            func_0x00e97f1c();
            iVar28 = *(int *)puVar14;
          }
          pTVar55 = pTStack_134;
          pPVar34 = pPStack_240;
          pPVar36 = (Player *)&pUStack_178;
          if (*(int *)(*(int *)(iVar28 + 0x50) + 8) <= (int)pvStack_12c) break;
          pUVar39 = (UserState *)pUStack_138[2].m_UnityRuntimeReferenceData.instanceID;
          pTVar55 = (Timer *)0x0;
          if (pUVar39 == (UserState *)0x0) goto LAB_00072d38;
          pPStack_120 = (Player *)0xffffffff;
          pAVar40 = UserState::GetArmor(pUVar39,(int)pvStack_12c,(void *)0x0);
          pPVar34 = (Player *)0x0;
          if (pAVar40 == (Armor *)0x0) goto LAB_00072d38;
          pPStack_120 = (Player *)0xffffffff;
          pvVar33 = Armor::GetSkills(pAVar40,(void *)0x0);
          pPStack_120 = (Player *)0xffffffff;
          pTVar55 = (Timer *)Armor::GetArmorType(pAVar40,(void *)0x0);
          pPStack_120 = (Player *)0xffffffff;
          bVar26 = Armor::GetArmorID(pAVar40,(void *)0x0);
          pPStack_120 = (Player *)0xffffffff;
          __this_07 = (ArmorVerify *)func_0x00e919f4(*(undefined4 *)puVar8);
          pPStack_120 = (Player *)0xffffffff;
          ArmorVerify::_ctor(__this_07,(int)pTVar55,(int)(uint)bVar26,(void *)0x0);
          pPVar34 = (Player *)(uint)bVar26;
          if (pvVar33 == (void *)0x0) goto LAB_00072d38;
          pPStack_120 = (Player *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator((Timer *)auStack_198,pvVar33);
          pUStack_178 = (UnityEngine_CharacterController *)auStack_198._0_4_;
          pvStack_174 = (void *)auStack_198._4_4_;
          pTStack_170 = (TimerInfo *)auStack_198._8_4_;
          pWStack_16c = (Weapon *)auStack_198._12_4_;
          while( true ) {
            pPStack_120 = (Player *)0x51;
            bVar24 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                               (&pUStack_178,*(void **)puVar11);
            if (!bVar24) break;
            pPStack_120 = (Player *)0x52;
            pUVar41 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&pUStack_178,*(void **)puVar12);
            if (pUVar41 == (UnityEngine_GUILayoutEntry *)0x0) {
              pPStack_120 = (Player *)0x1;
              func_0x00e899f0();
              pUVar41 = extraout_r2_01;
            }
            if ((0x1b < (uint)pUVar41->minWidth) ||
               ((1 << ((uint)pUVar41->minWidth & 0xff) & 0xc000038U) == 0)) {
              uVar27 = *(undefined4 *)puVar5;
              pPStack_120 = (Player *)0x2;
              func_0x00e87108(uVar27);
              pPStack_120 = (Player *)0x3;
              piVar42 = (int *)func_0x00e860a0(uVar27,10);
              if (piVar42 == (int *)0x0) {
                pPStack_120 = (Player *)0x4;
                func_0x00e899f0();
                piVar42 = extraout_r1_01;
              }
              if (piVar42[3] == 0) {
                pPStack_120 = (Player *)0x5;
                func_0x00e89b48();
                pPStack_120 = (Player *)0x6;
                func_0x00e89944();
              }
              puVar43 = *(undefined4 **)puVar20;
              if (puVar43 == (undefined4 *)0x0) {
                lVar61 = ZEXT48(piVar42) << 0x20;
              }
              else {
                pPStack_120 = (Player *)0x7;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*puVar43);
                if (iVar28 == 1) {
                  lVar61 = CONCAT44(piVar42,*(undefined4 *)puVar20);
                }
                else {
                  pPStack_120 = (Player *)0x8;
                  func_0x00e89c8c();
                  pPStack_120 = (Player *)0x9;
                  lVar61 = func_0x00047c54();
                }
              }
              piVar42 = (int *)((ulonglong)lVar61 >> 0x20);
              piVar42[4] = (int)lVar61;
              pPStack_120 = (Player *)0xa;
              iStack_19c = Armor::GetArmorType(pAVar40,(void *)0x0);
              pPStack_120 = (Player *)0xb;
              iVar28 = func_0x00e91990(*(undefined4 *)puVar9,&iStack_19c);
              if (iVar28 == 0) {
                pPStack_120 = (Player *)0xc;
                func_0x00e899f0();
              }
              pPStack_120 = (Player *)0xd;
              func_0x00e97d5c(&pUStack_168,3);
              pPStack_120 = (Player *)0xe;
              puVar43 = (undefined4 *)(*pTStack_164->klass)(pUStack_168);
              if ((uint)piVar42[3] < 2) {
                pPStack_120 = (Player *)0xf;
                func_0x00e89b48();
                pPStack_120 = (Player *)0x10;
                func_0x00e89944();
              }
              if (puVar43 != (undefined4 *)0x0) {
                pPStack_120 = (Player *)0x11;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*puVar43);
                if (iVar28 == 0) {
                  pPStack_120 = (Player *)0x12;
                  func_0x00e89c8c();
                  pPStack_120 = (Player *)0x13;
                  func_0x00047c54();
                  puVar43 = extraout_r1_02;
                }
              }
              piVar42[5] = (int)puVar43;
              if ((uint)piVar42[3] < 3) {
                pPStack_120 = (Player *)0x14;
                func_0x00e89b48();
                pPStack_120 = (Player *)0x15;
                func_0x00e89944();
              }
              if (pPStack_240->klass == (undefined4 *)0x0) {
                lVar61 = ZEXT48(piVar42) << 0x20;
              }
              else {
                pPStack_120 = (Player *)0x16;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),
                                         *(undefined4 *)pPStack_240->klass);
                if (iVar28 == 1) {
                  lVar61 = CONCAT44(piVar42,pPStack_240->klass);
                }
                else {
                  pPStack_120 = (Player *)0x17;
                  func_0x00e89c8c();
                  pPStack_120 = (Player *)0x18;
                  lVar61 = func_0x00047c54();
                }
              }
              *(int *)((int)((ulonglong)lVar61 >> 0x20) + 0x18) = (int)lVar61;
              pPStack_120 = (Player *)0x19;
              abStack_1a0[0] = Armor::GetArmorID(pAVar40,(void *)0x0);
              pPStack_120 = (Player *)0x1a;
              puVar43 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar10,abStack_1a0);
              if ((uint)piVar42[3] < 4) {
                pPStack_120 = (Player *)0x1b;
                func_0x00e89b48();
                pPStack_120 = (Player *)0x1c;
                func_0x00e89944();
              }
              if (puVar43 != (undefined4 *)0x0) {
                pPStack_120 = (Player *)0x1d;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*puVar43);
                if (iVar28 == 0) {
                  pPStack_120 = (Player *)0x1e;
                  func_0x00e89c8c();
                  pPStack_120 = (Player *)0x1f;
                  func_0x00047c54();
                  puVar43 = extraout_r1_03;
                }
              }
              piVar42[7] = (int)puVar43;
              if ((uint)piVar42[3] < 5) {
                pPStack_120 = (Player *)0x20;
                func_0x00e89b48();
                pPStack_120 = (Player *)0x21;
                func_0x00e89944();
              }
              if (pPStack_240->klass == (undefined4 *)0x0) {
                lVar61 = ZEXT48(piVar42) << 0x20;
              }
              else {
                pPStack_120 = (Player *)0x22;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),
                                         *(undefined4 *)pPStack_240->klass);
                if (iVar28 == 1) {
                  lVar61 = CONCAT44(piVar42,pPStack_240->klass);
                }
                else {
                  pPStack_120 = (Player *)0x23;
                  func_0x00e89c8c();
                  pPStack_120 = (Player *)0x24;
                  lVar61 = func_0x00047c54();
                }
              }
              *(int *)((int)((ulonglong)lVar61 >> 0x20) + 0x20) = (int)lVar61;
              fStack_1a4 = pUVar41->minWidth;
              pPStack_120 = (Player *)0x25;
              iVar28 = func_0x00e91990(*(undefined4 *)puVar18,&fStack_1a4);
              if (iVar28 == 0) {
                pPStack_120 = (Player *)0x26;
                func_0x00e899f0();
              }
              pPStack_120 = (Player *)0x27;
              func_0x00e97d5c(&pUStack_160,3);
              pPStack_120 = (Player *)0x28;
              puVar43 = (undefined4 *)(*pWStack_15c->klass)(pUStack_160);
              if ((uint)piVar42[3] < 6) {
                pPStack_120 = (Player *)0x29;
                func_0x00e89b48();
                pPStack_120 = (Player *)0x2a;
                func_0x00e89944();
              }
              if (puVar43 != (undefined4 *)0x0) {
                pPStack_120 = (Player *)0x2b;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*puVar43);
                if (iVar28 == 0) {
                  pPStack_120 = (Player *)0x2c;
                  func_0x00e89c8c();
                  pPStack_120 = (Player *)0x2d;
                  func_0x00047c54();
                  puVar43 = extraout_r1_04;
                }
              }
              piVar42[9] = (int)puVar43;
              if ((uint)piVar42[3] < 7) {
                pPStack_120 = (Player *)0x2e;
                func_0x00e89b48();
                pPStack_120 = (Player *)0x2f;
                func_0x00e89944();
              }
              if (pPStack_240->klass == (undefined4 *)0x0) {
                lVar61 = ZEXT48(piVar42) << 0x20;
              }
              else {
                pPStack_120 = (Player *)0x30;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),
                                         *(undefined4 *)pPStack_240->klass);
                if (iVar28 == 1) {
                  lVar61 = CONCAT44(piVar42,pPStack_240->klass);
                }
                else {
                  pPStack_120 = (Player *)0x31;
                  func_0x00e89c8c();
                  pPStack_120 = (Player *)0x32;
                  lVar61 = func_0x00047c54();
                }
              }
              *(int *)((int)((ulonglong)lVar61 >> 0x20) + 0x28) = (int)lVar61;
              fStack_1a8 = pUVar41->maxWidth;
              pPStack_120 = (Player *)0x33;
              puVar43 = (undefined4 *)func_0x00e91990(pPStack_274->klass,&fStack_1a8);
              if ((uint)piVar42[3] < 8) {
                pPStack_120 = (Player *)0x34;
                func_0x00e89b48();
                pPStack_120 = (Player *)0x35;
                func_0x00e89944();
              }
              if (puVar43 != (undefined4 *)0x0) {
                pPStack_120 = (Player *)0x36;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*puVar43);
                if (iVar28 == 0) {
                  pPStack_120 = (Player *)0x37;
                  func_0x00e89c8c();
                  pPStack_120 = (Player *)0x38;
                  func_0x00047c54();
                  puVar43 = extraout_r1_05;
                }
              }
              piVar42[0xb] = (int)puVar43;
              if ((uint)piVar42[3] < 9) {
                pPStack_120 = (Player *)0x39;
                func_0x00e89b48();
                pPStack_120 = (Player *)0x3a;
                func_0x00e89944();
              }
              if (pPStack_240->klass == (undefined4 *)0x0) {
                lVar61 = ZEXT48(pPStack_240) << 0x20;
              }
              else {
                pPStack_120 = (Player *)0x3b;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),
                                         *(undefined4 *)pPStack_240->klass);
                if (iVar28 == 1) {
                  lVar61 = CONCAT44(pPStack_240,pPStack_240->klass);
                }
                else {
                  pPStack_120 = (Player *)0x3c;
                  func_0x00e89c8c();
                  pPStack_120 = (Player *)0x3d;
                  lVar61 = func_0x00047c54();
                }
              }
              pPStack_240 = (Player *)((ulonglong)lVar61 >> 0x20);
              piVar42[0xc] = (int)lVar61;
              __this_13 = __this_07;
              if (__this_07 == (ArmorVerify *)0x0) {
                pPStack_120 = (Player *)0x3e;
                func_0x00e899f0();
                __this_13 = extraout_r2_02;
              }
              pPStack_120 = (Player *)0x3f;
              ArmorVerify::GetSkill(__this_13,(int)pUVar41->minWidth,(void *)0x0);
              pPStack_120 = (Player *)0x40;
              puVar43 = (undefined4 *)
                        func_0x00e91990(extraout_r0_03,extraout_r0_03,pPStack_274->klass,auStack_1ac
                                       );
              if ((uint)piVar42[3] < 10) {
                pPStack_120 = (Player *)0x41;
                func_0x00e89b48();
                pPStack_120 = (Player *)0x42;
                func_0x00e89944();
              }
              if (puVar43 != (undefined4 *)0x0) {
                pPStack_120 = (Player *)0x43;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*puVar43);
                if (iVar28 == 0) {
                  pPStack_120 = (Player *)0x44;
                  func_0x00e89c8c();
                  pPStack_120 = (Player *)0x45;
                  func_0x00047c54();
                  puVar43 = extraout_r1_06;
                }
              }
              piVar42[0xd] = (int)puVar43;
              if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                pPStack_120 = (Player *)0x46;
                func_0x00e97f1c();
              }
              pPStack_120 = (Player *)0x47;
              pSVar38 = System.String::Concat((void *)0x0,piVar42,(void *)0x0);
              pPStack_120 = (Player *)0x48;
              UnityEngine.Debug::Log((void *)0x0,pSVar38,(void *)0x0);
              pPStack_120 = (Player *)0x49;
              iVar28 = Armor::GetArmorType(pAVar40,(void *)0x0);
              pPStack_120 = (Player *)0x4a;
              bVar26 = Armor::GetArmorID(pAVar40,(void *)0x0);
              pvVar33 = (void *)pUVar41->maxWidth;
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar33);
              fVar58 = pUVar41->minWidth;
              pPStack_120 = (Player *)0x4b;
              ArmorVerify::GetSkill(__this_07,(int)fVar58,(void *)0x0);
              pPStack_120 = (Player *)0x4c;
              pVVar44 = (VerifyData *)func_0x00e919f4(*(undefined4 *)puVar19);
              pPStack_120 = (Player *)0x4d;
              VerifyData::_ctor(pVVar44,iVar28,bVar26,(int)fVar58,realValue,realValue,pvVar33);
              if (pTStack_134 == (Timer *)0x0) {
                pPStack_120 = (Player *)0x4e;
                func_0x00e899f0();
              }
              pPStack_120 = (Player *)0x4f;
              func_0x00e97d5c(&pvStack_158,0x16,pTStack_134);
              pPStack_120 = (Player *)0x50;
              (*pTStack_154->klass)(pvStack_158,pVVar44);
            }
          }
          uStack_1bc = CONCAT44(pvStack_174,pUStack_178);
          auVar60._8_4_ = pTStack_170;
          auVar60._0_8_ = uStack_1bc;
          auVar60._12_4_ = pWStack_16c;
          uStack_1b4 = auVar60._8_8_;
          pPStack_120 = (Player *)0xffffffff;
          iVar28 = func_0x00e91990(*(undefined4 *)puVar13);
          pTVar55 = (Timer *)auStack_198;
          pPVar34 = pPStack_240;
          pPVar36 = (Player *)&pUStack_178;
          if (iVar28 == 0) goto LAB_00072d38;
          pPStack_120 = (Player *)0xffffffff;
          func_0x00e97d9c(&pUStack_140,0,*(undefined4 *)puVar3);
          pPStack_120 = (Player *)0xffffffff;
          (*(code *)*puStack_13c)(pUStack_140);
          pvStack_12c = (void *)((int)pvStack_12c + 1);
        }
        pPStack_120 = (Player *)0xffffffff;
        __this_08 = (SendUdidVerifyDataRequest *)func_0x00e919f4(*(undefined4 *)puVar17);
        pPStack_120 = (Player *)0xffffffff;
        SendUdidVerifyDataRequest::_ctor(__this_08,pTVar55,(void *)0x0);
        if (((*(byte *)(*(int *)puVar51 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar51 + 0x60) == 0)) {
          pPStack_120 = (Player *)0xffffffff;
          func_0x00e97f1c();
        }
        pPStack_120 = (Player *)0xffffffff;
        pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar29 != (GameApp *)0x0) {
          pPStack_120 = (Player *)0xffffffff;
          pNVar37 = GameApp::GetNetworkManager(pGVar29,(void *)0x0);
          pPVar36 = pPStack_240;
          if (pNVar37 != (NetworkManager *)0x0) {
            pPStack_120 = (Player *)0xffffffff;
            NetworkManager::SendRequest(pNVar37,__this_08,(void *)0x0);
            pPStack_120 = (Player *)0xffffffff;
            pTStack_128 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar16);
            pPStack_120 = (Player *)0xffffffff;
            System.Collections.Generic.List<Cookie>::_ctor(pTStack_128,*(void **)puVar15);
            pUVar39 = (UserState *)pUStack_138[2].m_UnityRuntimeReferenceData.instanceID;
            if (pUVar39 != (UserState *)0x0) {
              pPStack_120 = (Player *)0xffffffff;
              bVar24 = UserState::ArmorInOneCollection(pUVar39,(void *)0x0);
              if (!bVar24) goto LAB_00071b86;
              pUVar39 = (UserState *)pUStack_138[2].m_UnityRuntimeReferenceData.instanceID;
              if (pUVar39 != (UserState *)0x0) {
                pPStack_120 = (Player *)0xffffffff;
                pAVar40 = UserState::GetArmor(pUVar39,0,(void *)0x0);
                pPVar34 = (Player *)&pvStack_188;
                if (pAVar40 != (Armor *)0x0) {
                  pPStack_120 = (Player *)0xffffffff;
                  bVar26 = Armor::GetArmorGroupID(pAVar40,(void *)0x0);
                  pUVar39 = (UserState *)pUStack_138[2].m_UnityRuntimeReferenceData.instanceID;
                  if (pUVar39 != (UserState *)0x0) {
                    pPStack_120 = (Player *)0xffffffff;
                    pvVar33 = UserState::GetArmorRewards(pUVar39,(void *)0x0);
                    if (pvVar33 != (void *)0x0) {
                      pPStack_120 = (Player *)0xffffffff;
                      func_0x00e97d5c(&pUStack_140,0x1f);
                      pPStack_120 = (Player *)0xffffffff;
                      pAStack_264 = (ArmorRewards *)(*(code *)*puStack_13c)(pUStack_140,bVar26);
                      pTVar55 = (Timer *)0x0;
                      if (pAStack_264 != (ArmorRewards *)0x0) {
                        pPStack_120 = (Player *)0xffffffff;
                        pvVar33 = ArmorRewards::GetSkills(pAStack_264,(void *)0x0);
                        pPStack_120 = (Player *)0xffffffff;
                        pTVar55 = (Timer *)ArmorRewards::GetArmorRewardsID(pAStack_264,(void *)0x0);
                        pPStack_120 = (Player *)0xffffffff;
                        pAStack_298 = (ArmorRewardsVerify *)func_0x00e919f4(*(undefined4 *)puVar7);
                        pPStack_120 = (Player *)0xffffffff;
                        ArmorRewardsVerify::_ctor(pAStack_298,(int)pTVar55,(void *)0x0);
                        if (pvVar33 != (void *)0x0) {
                          pPStack_120 = (Player *)0xffffffff;
                          System.Collections.Generic.List<Cookie>::GetEnumerator
                                    (&pvStack_1cc,pvVar33);
                          pvStack_188 = pvStack_1cc;
                          pvStack_184 = pvStack_1c8;
                          pUStack_180 = pUStack_1c4;
                          pUStack_17c = pUStack_1c0;
                          goto LAB_000716c4;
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
  goto LAB_00072d38;
LAB_000716c4:
  pPStack_120 = (Player *)0x93;
  bVar24 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                     (&pvStack_188,*(void **)puVar11);
  if (bVar24) {
    pPStack_120 = (Player *)0x94;
    pUVar41 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&pvStack_188,*(void **)puVar12);
    if (pUVar41 == (UnityEngine_GUILayoutEntry *)0x0) {
      pPStack_120 = (Player *)0x53;
      func_0x00e899f0();
      pUVar41 = extraout_r2_03;
    }
    if ((0x1b < (uint)pUVar41->minWidth) ||
       ((1 << ((uint)pUVar41->minWidth & 0xff) & 0xc000038U) == 0)) {
      uVar27 = *(undefined4 *)puVar5;
      pPStack_120 = (Player *)0x54;
      func_0x00e87108(uVar27);
      pPStack_120 = (Player *)0x55;
      piVar42 = (int *)func_0x00e860a0(uVar27,8);
      if (piVar42 == (int *)0x0) {
        pPStack_120 = (Player *)0x56;
        func_0x00e899f0();
        piVar42 = extraout_r1_07;
      }
      if (piVar42[3] == 0) {
        pPStack_120 = (Player *)0x57;
        func_0x00e89b48();
        pPStack_120 = (Player *)0x58;
        func_0x00e89944();
      }
      puVar43 = *(undefined4 **)puVar21;
      if (puVar43 == (undefined4 *)0x0) {
        uVar27 = 0;
LAB_00071566:
        uVar59 = CONCAT44(pAStack_264,uVar27);
      }
      else {
        pPStack_120 = (Player *)0x59;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*puVar43);
        if (iVar28 == 1) {
          uVar27 = *(undefined4 *)puVar21;
          goto LAB_00071566;
        }
        pPStack_120 = (Player *)0x5a;
        func_0x00e89c8c();
        pPStack_120 = (Player *)0x5b;
        uVar59 = func_0x00047c54();
        piVar42 = extraout_r2_04;
      }
      pAStack_264 = (ArmorRewards *)((ulonglong)uVar59 >> 0x20);
      piVar42[4] = (int)uVar59;
      pPStack_120 = (Player *)0x5c;
      iStack_1d0 = ArmorRewards::GetArmorRewardsID(pAStack_264,(void *)0x0);
      pPStack_120 = (Player *)0x5d;
      puVar43 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar4,&iStack_1d0);
      if ((uint)piVar42[3] < 2) {
        pPStack_120 = (Player *)0x5e;
        func_0x00e89b48();
        pPStack_120 = (Player *)0x5f;
        func_0x00e89944();
      }
      if (puVar43 != (undefined4 *)0x0) {
        pPStack_120 = (Player *)0x60;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*puVar43);
        if (iVar28 == 0) {
          pPStack_120 = (Player *)0x61;
          func_0x00e89c8c();
          pPStack_120 = (Player *)0x62;
          func_0x00047c54();
          puVar43 = extraout_r1_08;
        }
      }
      piVar42[5] = (int)puVar43;
      if ((uint)piVar42[3] < 3) {
        pPStack_120 = (Player *)0x63;
        func_0x00e89b48();
        pPStack_120 = (Player *)0x64;
        func_0x00e89944();
      }
      if (pPStack_240->klass == (undefined4 *)0x0) {
        pvVar33 = (void *)0x0;
LAB_00071602:
        uVar59 = CONCAT44(pUVar41,pvVar33);
      }
      else {
        pPStack_120 = (Player *)0x65;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*(undefined4 *)pPStack_240->klass)
        ;
        if (iVar28 == 1) {
          pvVar33 = pPStack_240->klass;
          goto LAB_00071602;
        }
        pPStack_120 = (Player *)0x66;
        func_0x00e89c8c();
        pPStack_120 = (Player *)0x67;
        uVar59 = func_0x00047c54();
        piVar42 = extraout_r2_05;
      }
      piVar42[6] = (int)uVar59;
      fStack_1d4 = *(float *)((int)((ulonglong)uVar59 >> 0x20) + 8);
      pPStack_120 = (Player *)0x68;
      iVar28 = func_0x00e91990(*(undefined4 *)puVar18,&fStack_1d4);
      if (iVar28 == 0) {
        pPStack_120 = (Player *)0x69;
        func_0x00e899f0();
      }
      pPStack_120 = (Player *)0x6a;
      func_0x00e97d5c(&pUStack_150,3);
      pPStack_120 = (Player *)0x6b;
      puVar43 = (undefined4 *)(*(code *)*puStack_14c)(pUStack_150);
      if ((uint)piVar42[3] < 4) {
        pPStack_120 = (Player *)0x6c;
        func_0x00e89b48();
        pPStack_120 = (Player *)0x6d;
        func_0x00e89944();
      }
      if (puVar43 != (undefined4 *)0x0) {
        pPStack_120 = (Player *)0x6e;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*puVar43);
        if (iVar28 == 0) {
          pPStack_120 = (Player *)0x6f;
          func_0x00e89c8c();
          pPStack_120 = (Player *)0x70;
          func_0x00047c54();
          puVar43 = extraout_r1_09;
        }
      }
      piVar42[7] = (int)puVar43;
      if ((uint)piVar42[3] < 5) {
        pPStack_120 = (Player *)0x71;
        func_0x00e89b48();
        pPStack_120 = (Player *)0x72;
        func_0x00e89944();
      }
      if (pPStack_240->klass == (undefined4 *)0x0) {
        pvVar33 = (void *)0x0;
LAB_000716e6:
        uVar59 = CONCAT44(pPStack_274,pvVar33);
        piVar52 = piVar42;
      }
      else {
        pPStack_120 = (Player *)0x73;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*(undefined4 *)pPStack_240->klass)
        ;
        if (iVar28 == 1) {
          pvVar33 = pPStack_240->klass;
          goto LAB_000716e6;
        }
        pPStack_120 = (Player *)0x74;
        func_0x00e89c8c();
        pPStack_120 = (Player *)0x75;
        uVar59 = func_0x00047c54();
        pUVar41 = extraout_r2_06;
        piVar52 = extraout_r3;
      }
      pPStack_274 = (Player *)((ulonglong)uVar59 >> 0x20);
      piVar52[8] = (int)uVar59;
      fStack_1d8 = pUVar41->maxWidth;
      pPStack_120 = (Player *)0x76;
      puVar43 = (undefined4 *)func_0x00e91990(pPStack_274->klass,&fStack_1d8);
      if ((uint)piVar42[3] < 6) {
        pPStack_120 = (Player *)0x77;
        func_0x00e89b48();
        pPStack_120 = (Player *)0x78;
        func_0x00e89944();
      }
      if (puVar43 != (undefined4 *)0x0) {
        pPStack_120 = (Player *)0x79;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*puVar43);
        if (iVar28 == 0) {
          pPStack_120 = (Player *)0x7a;
          func_0x00e89c8c();
          pPStack_120 = (Player *)0x7b;
          func_0x00047c54();
          puVar43 = extraout_r1_10;
        }
      }
      piVar42[9] = (int)puVar43;
      if ((uint)piVar42[3] < 7) {
        pPStack_120 = (Player *)0x7c;
        func_0x00e89b48();
        pPStack_120 = (Player *)0x7d;
        func_0x00e89944();
      }
      if (pPStack_240->klass == (undefined4 *)0x0) {
        pvVar33 = (void *)0x0;
LAB_00071778:
        uVar59 = CONCAT44(pPStack_240,pvVar33);
      }
      else {
        pPStack_120 = (Player *)0x7e;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*(undefined4 *)pPStack_240->klass)
        ;
        if (iVar28 == 1) {
          pvVar33 = pPStack_240->klass;
          goto LAB_00071778;
        }
        pPStack_120 = (Player *)0x7f;
        func_0x00e89c8c();
        pPStack_120 = (Player *)0x80;
        uVar59 = func_0x00047c54();
        pAStack_298 = extraout_r2_08;
        piVar42 = extraout_r3_00;
      }
      pPStack_240 = (Player *)((ulonglong)uVar59 >> 0x20);
      piVar42[10] = (int)uVar59;
      if (pAStack_298 == (ArmorRewardsVerify *)0x0) {
        pPStack_120 = (Player *)0x81;
        func_0x00e899f0();
        pAStack_298 = extraout_r2_07;
      }
      pPStack_120 = (Player *)0x82;
      ArmorRewardsVerify::GetSkill(pAStack_298,(int)pUVar41->minWidth,(void *)0x0);
      pPStack_120 = (Player *)0x83;
      puVar43 = (undefined4 *)
                func_0x00e91990(extraout_r0_04,extraout_r0_04,pPStack_274->klass,auStack_1dc);
      if ((uint)piVar42[3] < 8) {
        pPStack_120 = (Player *)0x84;
        func_0x00e89b48();
        pPStack_120 = (Player *)0x85;
        func_0x00e89944();
      }
      if (puVar43 != (undefined4 *)0x0) {
        pPStack_120 = (Player *)0x86;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*puVar43);
        if (iVar28 == 0) {
          pPStack_120 = (Player *)0x87;
          func_0x00e89c8c();
          pPStack_120 = (Player *)0x88;
          func_0x00047c54();
          puVar43 = extraout_r1_11;
        }
      }
      piVar42[0xb] = (int)puVar43;
      if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
        pPStack_120 = (Player *)0x89;
        func_0x00e97f1c();
      }
      pPStack_120 = (Player *)0x8a;
      pSVar38 = System.String::Concat((void *)0x0,piVar42,(void *)0x0);
      pPStack_120 = (Player *)0x8b;
      UnityEngine.Debug::Log((void *)0x0,pSVar38,(void *)0x0);
      pPStack_120 = (Player *)0x8c;
      iVar28 = ArmorRewards::GetArmorRewardsID(pAStack_264,(void *)0x0);
      pvVar33 = (void *)pUVar41->maxWidth;
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar33);
      fVar58 = pUVar41->minWidth;
      pPStack_120 = (Player *)0x8d;
      ArmorRewardsVerify::GetSkill(pAStack_298,(int)fVar58,(void *)0x0);
      pPStack_120 = (Player *)0x8e;
      pVVar44 = (VerifyData *)func_0x00e919f4(*(undefined4 *)puVar19);
      pPStack_120 = (Player *)0x8f;
      VerifyData::_ctor(pVVar44,iVar28,(int)fVar58,realValue_00,realValue_00,pvVar33);
      if (pTStack_128 == (Timer *)0x0) {
        pPStack_120 = (Player *)0x90;
        func_0x00e899f0();
      }
      pPStack_120 = (Player *)0x91;
      func_0x00e97d5c(&pvStack_148,0x16,pTStack_128);
      pPStack_120 = (Player *)0x92;
      (*pTStack_144->klass)(pvStack_148,pVVar44);
    }
    goto LAB_000716c4;
  }
  pWVar35 = (Weapon *)0x394;
  uStack_1ec = CONCAT44(pvStack_184,pvStack_188);
  auVar60._8_4_ = pUStack_180;
  auVar60._0_8_ = uStack_1ec;
  auVar60._12_4_ = pUStack_17c;
  pTVar55 = (Timer *)0xffffffff;
  uStack_1e4 = auVar60._8_8_;
  pPStack_120 = (Player *)0xffffffff;
  iVar28 = func_0x00e91990(*(undefined4 *)puVar13);
  pPVar34 = pPStack_240;
  pPVar48 = pPStack_274;
  pPVar45 = pPStack_240;
  if (iVar28 == 0) goto LAB_00072d5e;
  pPStack_120 = (Player *)0xffffffff;
  func_0x00e97d9c(&pUStack_140,0,*(undefined4 *)puVar3);
  pPStack_120 = (Player *)0xffffffff;
  (*(code *)*puStack_13c)(pUStack_140);
LAB_00071b86:
  pTVar55 = pTStack_128;
  pPVar34 = (Player *)0xffffffff;
  pPStack_120 = (Player *)0xffffffff;
  pWVar35 = (Weapon *)func_0x00e919f4(*(undefined4 *)puVar17);
  pPStack_120 = (Player *)0xffffffff;
  SendUdidVerifyDataRequest::_ctor((SendUdidVerifyDataRequest *)pWVar35,pTVar55,(void *)0x0);
  if (((*(byte *)(*(int *)puVar51 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar51 + 0x60) == 0)) {
    pPStack_120 = (Player *)0xffffffff;
    func_0x00e97f1c();
  }
  pPStack_120 = (Player *)0xffffffff;
  pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pPVar36 = pPStack_240;
  if (pGVar29 == (GameApp *)0x0) goto LAB_00072d38;
  pTVar55 = (Timer *)0xffffffff;
  pPStack_120 = (Player *)0xffffffff;
  pNVar37 = GameApp::GetNetworkManager(pGVar29,(void *)0x0);
  pPVar48 = pPStack_240;
  pPVar45 = pPStack_240;
  if (pNVar37 == (NetworkManager *)0x0) goto LAB_00072d5e;
  pPStack_120 = (Player *)0xffffffff;
  NetworkManager::SendRequest(pNVar37,pWVar35,(void *)0x0);
  pPStack_120 = (Player *)0xffffffff;
  pvVar33 = (void *)func_0x00e919f4(*(undefined4 *)puVar16);
  pPStack_120 = (Player *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar33,*(void **)puVar15);
  pWVar35 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
  if (pWVar35 == (Weapon *)0x0) {
LAB_0007291c:
    pPVar34 = (Player *)0xffffffff;
    pPStack_120 = (Player *)0xffffffff;
    pTVar55 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar17);
    pPStack_120 = (Player *)0xffffffff;
    SendUdidVerifyDataRequest::_ctor((SendUdidVerifyDataRequest *)pTVar55,pvVar33,(void *)0x0);
    if (((*(byte *)(*(int *)puVar51 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar51 + 0x60) == 0)) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_120 = (Player *)0xffffffff;
    pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pPStack_274 = pPStack_240;
    if (pGVar29 == (GameApp *)0x0) {
LAB_00072d38:
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e899f0();
      pPVar45 = pPVar36;
LAB_00072d46:
      pWVar35 = (Weapon *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89c8c();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00047c54();
LAB_00072d52:
      pPStack_120 = (Player *)pTVar55;
      func_0x00e89c8c();
      pPStack_120 = (Player *)pTVar55;
      func_0x00047c54();
      pPVar48 = pPStack_274;
      goto LAB_00072d5e;
    }
    pWVar35 = (Weapon *)0xffffffff;
    pPStack_120 = (Player *)0xffffffff;
    pNVar37 = GameApp::GetNetworkManager(pGVar29,(void *)0x0);
    pPStack_274 = pPStack_240;
    if (pNVar37 != (NetworkManager *)0x0) {
      pPStack_120 = (Player *)0xffffffff;
      NetworkManager::SendRequest(pNVar37,pTVar55,(void *)0x0);
      pPStack_120 = (Player *)0xffffffff;
      pvVar33 = (void *)func_0x00e919f4(*(undefined4 *)puVar16);
      pPStack_120 = (Player *)0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(pvVar33,*(void **)puVar15);
      pPStack_120 = (Player *)0xffffffff;
      pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar29 != (GameApp *)0x0) {
        pWVar35 = (Weapon *)0xffffffff;
        pPStack_120 = (Player *)0xffffffff;
        pUVar39 = GameApp::GetUserState(pGVar29,(void *)0x0);
        pPVar34 = (Player *)puVar4;
        if (pUVar39 == (UserState *)0x0) goto LAB_00072d64;
        __this_09 = pUVar39->weaponUpgrade;
        if (__this_09 == (WeaponUpgrade *)0x0) {
LAB_00072cb4:
          pPStack_120 = (Player *)0xffffffff;
          pTVar55 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar17);
          pPStack_120 = (Player *)0xffffffff;
          SendUdidVerifyDataRequest::_ctor((SendUdidVerifyDataRequest *)pTVar55,pvVar33,(void *)0x0)
          ;
          if (((*(byte *)(*(int *)puVar51 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar51 + 0x60) == 0)) {
            pPStack_120 = (Player *)0xffffffff;
            func_0x00e97f1c();
          }
          pPStack_120 = (Player *)0xffffffff;
          pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pPVar34 = (Player *)puVar4;
          pPStack_274 = pPStack_240;
          if (pGVar29 != (GameApp *)0x0) {
            pWVar35 = (Weapon *)0xffffffff;
            pPStack_120 = (Player *)0xffffffff;
            pNVar37 = GameApp::GetNetworkManager(pGVar29,(void *)0x0);
            pPStack_274 = pPStack_240;
            if (pNVar37 != (NetworkManager *)0x0) {
              pPStack_120 = (Player *)0xffffffff;
              NetworkManager::SendRequest(pNVar37,pTVar55,(void *)0x0);
LAB_00072d0e:
              func_0x00e0bfa4(auStack_124);
              return;
            }
            goto LAB_00072d64;
          }
        }
        else {
          pPVar36 = (Player *)0xffffffff;
          pPStack_120 = (Player *)0xffffffff;
          pPVar48 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cd24);
          pPStack_120 = (Player *)0xffffffff;
          WeaponUpgradeVerify::_ctor((WeaponUpgradeVerify *)pPVar48,(void *)0x0);
          puVar16 = PTR_DAT_0127cfc4;
          level = (Timer *)0x0;
          while( true ) {
            iVar28 = *(int *)puVar14;
            if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
              pPStack_120 = (Player *)0xffffffff;
              func_0x00e97f1c();
              iVar28 = *(int *)puVar14;
            }
            if (*(int *)(*(int *)(iVar28 + 0x50) + 0x84) <= (int)level) goto LAB_00072cb4;
            uVar27 = *(undefined4 *)puVar5;
            pPStack_120 = (Player *)0xffffffff;
            func_0x00e87108(uVar27);
            pPStack_120 = (Player *)0xffffffff;
            piVar42 = (int *)func_0x00e860a0(uVar27,6);
            pTVar55 = level;
            pPVar34 = (Player *)puVar4;
            pPStack_274 = pPStack_240;
            if (piVar42 == (int *)0x0) break;
            if (piVar42[3] == 0) {
              pPStack_120 = (Player *)0xffffffff;
              func_0x00e89b48();
              pPStack_120 = (Player *)0xffffffff;
              func_0x00e89944();
            }
            puVar43 = *(undefined4 **)puVar16;
            pPVar45 = pPVar36;
            if (puVar43 == (undefined4 *)0x0) {
              iVar28 = 0;
            }
            else {
              pPStack_120 = (Player *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*puVar43);
              pPStack_274 = pPStack_240;
              if (iVar28 != 1) goto LAB_00072d46;
              iVar28 = *(int *)puVar16;
            }
            piVar42[4] = iVar28;
            pPStack_120 = (Player *)0xffffffff;
            pTStack_22c = level;
            pPStack_274 = (Player *)func_0x00e91990(*(undefined4 *)puVar4,&pTStack_22c);
            if ((uint)piVar42[3] < 2) {
              pPStack_120 = (Player *)0xffffffff;
              func_0x00e89b48();
              pPStack_120 = (Player *)0xffffffff;
              func_0x00e89944();
            }
            pTVar55 = (Timer *)puVar4;
            if (pPStack_274 != (Player *)0x0) {
              pPStack_120 = (Player *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),pPStack_274->klass);
              if (iVar28 == 0) goto LAB_00072d46;
            }
            piVar42[5] = (int)pPStack_274;
            if ((uint)piVar42[3] < 3) {
              pPStack_120 = (Player *)0xffffffff;
              func_0x00e89b48();
              pPStack_120 = (Player *)0xffffffff;
              func_0x00e89944();
            }
            pPVar34 = pPStack_240;
            if (pPStack_240->klass == (undefined4 *)0x0) {
              pvVar56 = (void *)0x0;
            }
            else {
              pPStack_120 = (Player *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),
                                       *(undefined4 *)pPStack_240->klass);
              if (iVar28 != 1) goto LAB_00072d46;
              pvVar56 = pPStack_240->klass;
            }
            piVar42[6] = (int)pvVar56;
            pPStack_120 = (Player *)0xffffffff;
            iStack_230 = WeaponUpgrade::GetDamage(__this_09,(int)level,(void *)0x0);
            pPStack_120 = (Player *)0xffffffff;
            puVar43 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar4,&iStack_230);
            if ((uint)piVar42[3] < 4) {
              pPStack_120 = (Player *)0xffffffff;
              func_0x00e89b48();
              pPStack_120 = (Player *)0xffffffff;
              func_0x00e89944();
            }
            if (puVar43 != (undefined4 *)0x0) {
              pPStack_120 = (Player *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*puVar43);
              if (iVar28 == 0) goto LAB_00072d46;
            }
            piVar42[7] = (int)puVar43;
            if ((uint)piVar42[3] < 5) {
              pPStack_120 = (Player *)0xffffffff;
              func_0x00e89b48();
              pPStack_120 = (Player *)0xffffffff;
              func_0x00e89944();
            }
            if (pPStack_240->klass == (undefined4 *)0x0) {
              pvVar56 = (void *)0x0;
            }
            else {
              pPStack_120 = (Player *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),
                                       *(undefined4 *)pPStack_240->klass);
              if (iVar28 != 1) goto LAB_00072d46;
              pvVar56 = pPStack_240->klass;
            }
            piVar42[8] = (int)pvVar56;
            pPVar34 = pPVar48;
            if (pPVar48 == (Player *)0x0) break;
            pPStack_120 = (Player *)0xffffffff;
            iStack_234 = WeaponUpgradeVerify::GetDamage
                                   ((WeaponUpgradeVerify *)pPVar48,(int)level,(void *)0x0);
            pPStack_120 = (Player *)0xffffffff;
            puVar43 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar4,&iStack_234);
            if ((uint)piVar42[3] < 6) {
              pPStack_120 = (Player *)0xffffffff;
              func_0x00e89b48();
              pPStack_120 = (Player *)0xffffffff;
              func_0x00e89944();
            }
            if (puVar43 != (undefined4 *)0x0) {
              pPStack_120 = (Player *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*puVar43);
              if (iVar28 == 0) goto LAB_00072d46;
            }
            piVar42[9] = (int)puVar43;
            if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
              pPStack_120 = (Player *)0xffffffff;
              func_0x00e97f1c();
            }
            pPStack_120 = (Player *)0xffffffff;
            pSVar38 = System.String::Concat((void *)0x0,piVar42,(void *)0x0);
            pPStack_120 = (Player *)0xffffffff;
            UnityEngine.Debug::Log((void *)0x0,pSVar38,(void *)0x0);
            pPStack_120 = (Player *)0xffffffff;
            iVar28 = WeaponUpgrade::GetDamage(__this_09,(int)level,(void *)0x0);
            pPStack_120 = (Player *)0xffffffff;
            pPVar34 = (Player *)
                      WeaponUpgradeVerify::GetDamage
                                ((WeaponUpgradeVerify *)pPVar48,(int)level,(void *)0x0);
            pPStack_120 = (Player *)0xffffffff;
            pVVar44 = (VerifyData *)func_0x00e919f4(*(undefined4 *)puVar19);
            pPStack_120 = (Player *)0xffffffff;
            VerifyData::_ctor(pVVar44,(int)level,iVar28,(int)pPVar34,(void *)0x0);
            pTVar55 = level;
            pPStack_274 = (Player *)puVar4;
            if (pvVar33 == (void *)0x0) break;
            pPStack_120 = (Player *)0xffffffff;
            func_0x00e97d5c(&pUStack_140,0x16);
            pPStack_120 = (Player *)0xffffffff;
            (*(code *)*puStack_13c)(pUStack_140,pVVar44);
            level = (Timer *)((int)&level->klass + 1);
          }
        }
      }
      goto LAB_00072d38;
    }
LAB_00072d64:
    pPStack_120 = (Player *)pWVar35;
    func_0x00e899f0();
    pPStack_120 = (Player *)0xffffffff;
    func_0x00e0bfa0();
    pPStack_120 = (Player *)0xffffffff;
    func_0x00047c54(uStack_270);
LAB_00072d80:
    pPVar45 = pPStack_274;
    pPStack_120 = pPVar34;
    func_0x00e899f0();
  }
  else {
    pTVar55 = (Timer *)0xffffffff;
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)Weapon::get_GunID(pWVar35,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    pPVar45 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cd28);
    pPStack_120 = (Player *)0xffffffff;
    WeaponVerify::_ctor((WeaponVerify *)pPVar45,(int)pWVar35,(void *)0x0);
    pWVar46 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pPVar48 = pPStack_240;
    if (pWVar46 == (Weapon *)0x0) {
LAB_00072d5e:
      pPStack_274 = pPVar48;
      pPStack_120 = (Player *)pTVar55;
      func_0x00e899f0();
      pPVar36 = pPVar45;
      goto LAB_00072d64;
    }
    pPStack_120 = (Player *)0xffffffff;
    iStack_1f0 = Weapon::get_GunID(pWVar46,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    pvVar56 = (void *)func_0x00e91990(*(undefined4 *)puVar4,&iStack_1f0);
    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pTVar55 = (Timer *)0xffffffff;
    pPStack_120 = (Player *)0xffffffff;
    pSVar38 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127cfa4,pvVar56,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar38,(void *)0x0);
    pWVar35 = *(Weapon **)puVar5;
    pPStack_120 = (Player *)0xffffffff;
    func_0x00e87108(pWVar35);
    pPStack_120 = (Player *)0xffffffff;
    pPVar34 = (Player *)func_0x00e860a0(pWVar35,4);
    pPVar48 = pPStack_274;
    if (pPVar34 == (Player *)0x0) goto LAB_00072d5e;
    if (pPVar34->playerTransform == (UnityEngine_Transform *)0x0) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    pWVar35 = (Weapon *)PTR_DAT_0127cfa8;
    if (*(undefined4 **)PTR_DAT_0127cfa8 != (undefined4 *)0x0) {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfa8);
      if (iVar28 == 1) {
        pUVar47 = pWVar35->klass;
        goto LAB_00071d12;
      }
      goto LAB_00072d52;
    }
    pUVar47 = (UnityEngine_CharacterController *)0x0;
LAB_00071d12:
    pPVar34->cc = pUVar47;
    pWVar35 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = (Timer *)0xffffffff;
    pPVar36 = pPVar45;
    if (pWVar35 == (Weapon *)0x0) goto LAB_00072d38;
    pPStack_120 = (Player *)0xffffffff;
    Weapon::GetRange(pWVar35,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)func_0x00e91990(pPStack_274->klass,auStack_1f4);
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x2) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar35 != (Weapon *)0x0) {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),pWVar35->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pPVar34->userID = (int)pWVar35;
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x3) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    pTVar55 = (Timer *)0xffffffff;
    if (pPStack_240->klass != (undefined4 *)0x0) {
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),
                               *(undefined4 *)pPStack_240->klass);
      if (iVar28 == 1) {
        pvVar56 = pPStack_240->klass;
        goto LAB_00071da2;
      }
      goto LAB_00072d46;
    }
    pvVar56 = (void *)0x0;
LAB_00071da2:
    *(void **)&pPVar34->seatID = pvVar56;
    if (pPVar45 == (Player *)0x0) goto LAB_00072d38;
    pUStack_1f8 = pPVar45->playerObj;
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)func_0x00e91990(pPStack_274->klass,&pUStack_1f8);
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x4) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar35 != (Weapon *)0x0) {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),pWVar35->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pTVar55 = (Timer *)0xffffffff;
    pPVar34->weapon = pWVar35;
    pPStack_120 = (Player *)0xffffffff;
    pSVar38 = System.String::Concat((void *)0x0,pPVar34,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar38,(void *)0x0);
    pWVar35 = *(Weapon **)puVar5;
    pPStack_120 = (Player *)0xffffffff;
    func_0x00e87108(pWVar35);
    pPStack_120 = (Player *)0xffffffff;
    pPVar34 = (Player *)func_0x00e860a0(pWVar35,4);
    if (pPVar34 == (Player *)0x0) goto LAB_00072d5e;
    if (pPVar34->playerTransform == (UnityEngine_Transform *)0x0) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    pWVar35 = (Weapon *)PTR_DAT_0127cfac;
    if (*(undefined4 **)PTR_DAT_0127cfac == (undefined4 *)0x0) {
      pUVar47 = (UnityEngine_CharacterController *)0x0;
    }
    else {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfac);
      if (iVar28 != 1) goto LAB_00072d52;
      pUVar47 = pWVar35->klass;
    }
    pPVar34->cc = pUVar47;
    pWVar35 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = (Timer *)0xffffffff;
    if (pWVar35 == (Weapon *)0x0) goto LAB_00072d38;
    pPStack_120 = (Player *)0xffffffff;
    Weapon::GetDamageInit(pWVar35,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)func_0x00e91990(pPStack_274->klass,auStack_1fc);
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x2) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar35 != (Weapon *)0x0) {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),pWVar35->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pPVar34->userID = (int)pWVar35;
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x3) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pPStack_240->klass == (undefined4 *)0x0) {
      pvVar56 = (void *)0x0;
    }
    else {
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),
                               *(undefined4 *)pPStack_240->klass);
      pTVar55 = (Timer *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar56 = pPStack_240->klass;
    }
    *(void **)&pPVar34->seatID = pvVar56;
    pUStack_200 = pPVar45->playerTransform;
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)func_0x00e91990(pPStack_274->klass,&pUStack_200);
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x4) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar35 != (Weapon *)0x0) {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),pWVar35->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pTVar55 = (Timer *)0xffffffff;
    pPVar34->weapon = pWVar35;
    pPStack_120 = (Player *)0xffffffff;
    pSVar38 = System.String::Concat((void *)0x0,pPVar34,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar38,(void *)0x0);
    pWVar35 = *(Weapon **)puVar5;
    pPStack_120 = (Player *)0xffffffff;
    func_0x00e87108(pWVar35);
    pPStack_120 = (Player *)0xffffffff;
    pPVar34 = (Player *)func_0x00e860a0(pWVar35,4);
    if (pPVar34 == (Player *)0x0) goto LAB_00072d5e;
    if (pPVar34->playerTransform == (UnityEngine_Transform *)0x0) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    pWVar35 = (Weapon *)PTR_DAT_0127cfb0;
    if (*(undefined4 **)PTR_DAT_0127cfb0 == (undefined4 *)0x0) {
      pUVar47 = (UnityEngine_CharacterController *)0x0;
    }
    else {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfb0);
      if (iVar28 != 1) goto LAB_00072d52;
      pUVar47 = pWVar35->klass;
    }
    pPVar34->cc = pUVar47;
    pWVar35 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = (Timer *)0xffffffff;
    if (pWVar35 == (Weapon *)0x0) goto LAB_00072d38;
    pPStack_120 = (Player *)0xffffffff;
    Weapon::GetSplashDamageInit(pWVar35,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)func_0x00e91990(pPStack_274->klass,auStack_204);
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x2) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar35 != (Weapon *)0x0) {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),pWVar35->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pPVar34->userID = (int)pWVar35;
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x3) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pPStack_240->klass == (undefined4 *)0x0) {
      pvVar56 = (void *)0x0;
    }
    else {
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),
                               *(undefined4 *)pPStack_240->klass);
      pTVar55 = (Timer *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar56 = pPStack_240->klass;
    }
    *(void **)&pPVar34->seatID = pvVar56;
    pUStack_208 = pPVar45->cc;
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)func_0x00e91990(pPStack_274->klass,&pUStack_208);
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x4) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar35 != (Weapon *)0x0) {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),pWVar35->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pTVar55 = (Timer *)0xffffffff;
    pPVar34->weapon = pWVar35;
    pPStack_120 = (Player *)0xffffffff;
    pSVar38 = System.String::Concat((void *)0x0,pPVar34,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar38,(void *)0x0);
    pWVar35 = *(Weapon **)puVar5;
    pPStack_120 = (Player *)0xffffffff;
    func_0x00e87108(pWVar35);
    pPStack_120 = (Player *)0xffffffff;
    pPVar34 = (Player *)func_0x00e860a0(pWVar35,4);
    if (pPVar34 == (Player *)0x0) goto LAB_00072d5e;
    if (pPVar34->playerTransform == (UnityEngine_Transform *)0x0) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    pWVar35 = (Weapon *)PTR_DAT_0127cfb4;
    if (*(undefined4 **)PTR_DAT_0127cfb4 == (undefined4 *)0x0) {
      pUVar47 = (UnityEngine_CharacterController *)0x0;
    }
    else {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfb4);
      if (iVar28 != 1) goto LAB_00072d52;
      pUVar47 = pWVar35->klass;
    }
    pPVar34->cc = pUVar47;
    pWVar35 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = (Timer *)0xffffffff;
    if (pWVar35 == (Weapon *)0x0) goto LAB_00072d38;
    pPStack_120 = (Player *)0xffffffff;
    Weapon::GetSplashDuration(pWVar35,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)func_0x00e91990(pPStack_274->klass,auStack_20c);
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x2) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar35 != (Weapon *)0x0) {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),pWVar35->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pPVar34->userID = (int)pWVar35;
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x3) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pPStack_240->klass == (undefined4 *)0x0) {
      pvVar56 = (void *)0x0;
    }
    else {
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),
                               *(undefined4 *)pPStack_240->klass);
      pTVar55 = (Timer *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar56 = pPStack_240->klass;
    }
    *(void **)&pPVar34->seatID = pvVar56;
    iStack_210 = pPVar45->userID;
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)func_0x00e91990(pPStack_274->klass,&iStack_210);
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x4) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar35 != (Weapon *)0x0) {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),pWVar35->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pTVar55 = (Timer *)0xffffffff;
    pPVar34->weapon = pWVar35;
    pPStack_120 = (Player *)0xffffffff;
    pSVar38 = System.String::Concat((void *)0x0,pPVar34,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar38,(void *)0x0);
    pWVar35 = *(Weapon **)puVar5;
    pPStack_120 = (Player *)0xffffffff;
    func_0x00e87108(pWVar35);
    pPStack_120 = (Player *)0xffffffff;
    pPVar34 = (Player *)func_0x00e860a0(pWVar35,4);
    if (pPVar34 == (Player *)0x0) goto LAB_00072d5e;
    if (pPVar34->playerTransform == (UnityEngine_Transform *)0x0) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    pWVar35 = (Weapon *)PTR_DAT_0127cfb8;
    if (*(undefined4 **)PTR_DAT_0127cfb8 == (undefined4 *)0x0) {
      pUVar47 = (UnityEngine_CharacterController *)0x0;
    }
    else {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfb8);
      if (iVar28 != 1) goto LAB_00072d52;
      pUVar47 = pWVar35->klass;
    }
    pPVar34->cc = pUVar47;
    pWVar35 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = (Timer *)0xffffffff;
    if (pWVar35 == (Weapon *)0x0) goto LAB_00072d38;
    pPStack_120 = (Player *)0xffffffff;
    Weapon::GetBombRangeInit(pWVar35,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)func_0x00e91990(pPStack_274->klass,auStack_214);
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x2) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar35 != (Weapon *)0x0) {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),pWVar35->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pPVar34->userID = (int)pWVar35;
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x3) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pPStack_240->klass == (undefined4 *)0x0) {
      pvVar56 = (void *)0x0;
    }
    else {
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),
                               *(undefined4 *)pPStack_240->klass);
      pTVar55 = (Timer *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar56 = pPStack_240->klass;
    }
    *(void **)&pPVar34->seatID = pvVar56;
    uStack_218 = *(undefined4 *)&pPVar45->seatID;
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)func_0x00e91990(pPStack_274->klass,&uStack_218);
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x4) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar35 != (Weapon *)0x0) {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),pWVar35->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pTVar55 = (Timer *)0xffffffff;
    pPVar34->weapon = pWVar35;
    pPStack_120 = (Player *)0xffffffff;
    pSVar38 = System.String::Concat((void *)0x0,pPVar34,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar38,(void *)0x0);
    pWVar35 = *(Weapon **)puVar5;
    pPStack_120 = (Player *)0xffffffff;
    func_0x00e87108(pWVar35);
    pPStack_120 = (Player *)0xffffffff;
    pPVar34 = (Player *)func_0x00e860a0(pWVar35,4);
    if (pPVar34 == (Player *)0x0) goto LAB_00072d5e;
    if (pPVar34->playerTransform == (UnityEngine_Transform *)0x0) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    pWVar35 = (Weapon *)PTR_DAT_0127cfbc;
    if (*(undefined4 **)PTR_DAT_0127cfbc == (undefined4 *)0x0) {
      pUVar47 = (UnityEngine_CharacterController *)0x0;
    }
    else {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfbc);
      if (iVar28 != 1) goto LAB_00072d52;
      pUVar47 = pWVar35->klass;
    }
    pPVar34->cc = pUVar47;
    pWVar35 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = (Timer *)0xffffffff;
    if (pWVar35 == (Weapon *)0x0) goto LAB_00072d38;
    pPStack_120 = (Player *)0xffffffff;
    Weapon::GetAttackFrenquencyInit(pWVar35,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)func_0x00e91990(pPStack_274->klass,auStack_21c);
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x2) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar35 != (Weapon *)0x0) {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),pWVar35->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pPVar34->userID = (int)pWVar35;
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x3) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pPStack_240->klass == (undefined4 *)0x0) {
      pvVar56 = (void *)0x0;
    }
    else {
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),
                               *(undefined4 *)pPStack_240->klass);
      pTVar55 = (Timer *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar56 = pPStack_240->klass;
    }
    *(void **)&pPVar34->seatID = pvVar56;
    pWStack_220 = pPVar45->weapon;
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)func_0x00e91990(pPStack_274->klass,&pWStack_220);
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x4) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar35 != (Weapon *)0x0) {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),pWVar35->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pTVar55 = (Timer *)0xffffffff;
    pPVar34->weapon = pWVar35;
    pPStack_120 = (Player *)0xffffffff;
    pSVar38 = System.String::Concat((void *)0x0,pPVar34,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar38,(void *)0x0);
    pWVar35 = *(Weapon **)puVar5;
    pPStack_120 = (Player *)0xffffffff;
    func_0x00e87108(pWVar35);
    pPStack_120 = (Player *)0xffffffff;
    pPVar34 = (Player *)func_0x00e860a0(pWVar35,4);
    if (pPVar34 == (Player *)0x0) goto LAB_00072d5e;
    if (pPVar34->playerTransform == (UnityEngine_Transform *)0x0) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    pWVar35 = (Weapon *)PTR_DAT_0127cfc0;
    if (*(undefined4 **)PTR_DAT_0127cfc0 == (undefined4 *)0x0) {
      pUVar47 = (UnityEngine_CharacterController *)0x0;
    }
    else {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfc0);
      if (iVar28 != 1) goto LAB_00072d52;
      pUVar47 = pWVar35->klass;
    }
    pPVar34->cc = pUVar47;
    pWVar35 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = (Timer *)0xffffffff;
    if (pWVar35 == (Weapon *)0x0) goto LAB_00072d38;
    pPStack_120 = (Player *)0xffffffff;
    Weapon::GetSpeedDrag(pWVar35,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)func_0x00e91990(pPStack_274->klass,auStack_224);
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x2) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar35 != (Weapon *)0x0) {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),pWVar35->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pPVar34->userID = (int)pWVar35;
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x3) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pPStack_240->klass == (undefined4 *)0x0) {
      pvVar56 = (void *)0x0;
    }
    else {
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),
                               *(undefined4 *)pPStack_240->klass);
      pTVar55 = (Timer *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar56 = pPStack_240->klass;
    }
    *(void **)&pPVar34->seatID = pvVar56;
    pvStack_228 = pPVar45->weaponList;
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)func_0x00e91990(pPStack_274->klass,&pvStack_228);
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x4) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar35 != (Weapon *)0x0) {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),pWVar35->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pTVar55 = (Timer *)0xffffffff;
    pPVar34->weapon = pWVar35;
    pWVar35 = (Weapon *)0xffffffff;
    pPStack_120 = (Player *)0xffffffff;
    pSVar38 = System.String::Concat((void *)0x0,pPVar34,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar38,(void *)0x0);
    pWVar46 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    if (pWVar46 == (Weapon *)0x0) goto LAB_00072d64;
    pPStack_120 = (Player *)0xffffffff;
    pPStack_274 = (Player *)0x0;
    iVar28 = Weapon::get_GunID(pWVar46,(void *)0x0);
    pWVar35 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    if (pWVar35 == (Weapon *)0x0) goto LAB_00072d38;
    pPVar34 = (Player *)0xffffffff;
    pPStack_120 = (Player *)0xffffffff;
    Weapon::GetRange(pWVar35,(void *)0x0);
    uVar27 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(uVar27,pPVar45->playerObj);
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)func_0x00e919f4(*(undefined4 *)puVar19);
    pPStack_120 = (Player *)0xffffffff;
    VerifyData::_ctor((VerifyData *)pWVar35,iVar28,0,realValue_01,verifyValue,method_00);
    pTVar55 = method_00;
    if (pvVar33 == (void *)0x0) goto LAB_00072d80;
    pPStack_120 = (Player *)0xffffffff;
    func_0x00e97d5c(&pUStack_140,0x16);
    pPStack_120 = (Player *)0xffffffff;
    (*(code *)*puStack_13c)(pUStack_140,pWVar35);
    pWVar46 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    if (pWVar46 == (Weapon *)0x0) goto LAB_00072d38;
    pWVar35 = (Weapon *)0xffffffff;
    pPStack_120 = (Player *)0xffffffff;
    pPStack_274 = (Player *)0x0;
    iVar28 = Weapon::get_GunID(pWVar46,(void *)0x0);
    pWVar46 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    if (pWVar46 == (Weapon *)0x0) goto LAB_00072d64;
    pPStack_120 = (Player *)0xffffffff;
    Weapon::GetDamageInit(pWVar46,(void *)0x0);
    unaff_d8 = CONCAT44(uVar27,pPVar45->playerTransform);
    pPStack_120 = (Player *)0xffffffff;
    pPVar34 = (Player *)func_0x00e919f4(*(undefined4 *)puVar19);
    pPStack_120 = (Player *)0xffffffff;
    VerifyData::_ctor((VerifyData *)pPVar34,iVar28,1,realValue_02,verifyValue_00,method_01);
    pPStack_120 = (Player *)0xffffffff;
    func_0x00e97d5c(&pUStack_140,0x16,pvVar33);
    pPStack_120 = (Player *)0xffffffff;
    (*(code *)*puStack_13c)(pUStack_140,pPVar34);
    pWVar46 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = method_01;
    if (pWVar46 == (Weapon *)0x0) goto LAB_00072d38;
    pWVar35 = (Weapon *)0xffffffff;
    pPStack_120 = (Player *)0xffffffff;
    pPStack_274 = (Player *)0x0;
    iVar28 = Weapon::get_GunID(pWVar46,(void *)0x0);
    pWVar46 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = method_01;
    if (pWVar46 == (Weapon *)0x0) goto LAB_00072d64;
    pPStack_120 = (Player *)0xffffffff;
    Weapon::GetSplashDamageInit(pWVar46,(void *)0x0);
    unaff_d8 = CONCAT44(uVar27,pPVar45->cc);
    pPStack_120 = (Player *)0xffffffff;
    pPVar34 = (Player *)func_0x00e919f4(*(undefined4 *)puVar19);
    pPStack_120 = (Player *)0xffffffff;
    VerifyData::_ctor((VerifyData *)pPVar34,iVar28,2,realValue_03,verifyValue_01,method_02);
    pPStack_120 = (Player *)0xffffffff;
    func_0x00e97d5c(&pUStack_140,0x16,pvVar33);
    pPStack_120 = (Player *)0xffffffff;
    (*(code *)*puStack_13c)(pUStack_140,pPVar34);
    pWVar46 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = method_02;
    if (pWVar46 == (Weapon *)0x0) goto LAB_00072d38;
    pWVar35 = (Weapon *)0xffffffff;
    pPStack_120 = (Player *)0xffffffff;
    pPStack_274 = (Player *)0x0;
    iVar28 = Weapon::get_GunID(pWVar46,(void *)0x0);
    pWVar46 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = method_02;
    if (pWVar46 == (Weapon *)0x0) goto LAB_00072d64;
    pPStack_120 = (Player *)0xffffffff;
    Weapon::GetSplashDuration(pWVar46,(void *)0x0);
    unaff_d8 = CONCAT44(uVar27,pPVar45->userID);
    pPStack_120 = (Player *)0xffffffff;
    pPVar34 = (Player *)func_0x00e919f4(*(undefined4 *)puVar19);
    pPStack_120 = (Player *)0xffffffff;
    VerifyData::_ctor((VerifyData *)pPVar34,iVar28,3,realValue_04,verifyValue_02,method_03);
    pPStack_120 = (Player *)0xffffffff;
    func_0x00e97d5c(&pUStack_140,0x16,pvVar33);
    pPStack_120 = (Player *)0xffffffff;
    (*(code *)*puStack_13c)(pUStack_140,pPVar34);
    pWVar46 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = method_03;
    if (pWVar46 == (Weapon *)0x0) goto LAB_00072d38;
    pWVar35 = (Weapon *)0xffffffff;
    pPStack_120 = (Player *)0xffffffff;
    pPStack_274 = (Player *)0x0;
    iVar28 = Weapon::get_GunID(pWVar46,(void *)0x0);
    pWVar46 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = method_03;
    if (pWVar46 == (Weapon *)0x0) goto LAB_00072d64;
    pPStack_120 = (Player *)0xffffffff;
    Weapon::GetBombRangeInit(pWVar46,(void *)0x0);
    unaff_d8 = CONCAT44(uVar27,*(undefined4 *)&pPVar45->seatID);
    pPStack_120 = (Player *)0xffffffff;
    pPVar34 = (Player *)func_0x00e919f4(*(undefined4 *)puVar19);
    pPStack_120 = (Player *)0xffffffff;
    VerifyData::_ctor((VerifyData *)pPVar34,iVar28,4,realValue_05,verifyValue_03,method_04);
    pPStack_120 = (Player *)0xffffffff;
    func_0x00e97d5c(&pUStack_140,0x16,pvVar33);
    pPStack_120 = (Player *)0xffffffff;
    (*(code *)*puStack_13c)(pUStack_140,pPVar34);
    pWVar46 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = method_04;
    if (pWVar46 == (Weapon *)0x0) goto LAB_00072d38;
    pWVar35 = (Weapon *)0xffffffff;
    pPStack_120 = (Player *)0xffffffff;
    iVar28 = Weapon::get_GunID(pWVar46,(void *)0x0);
    pWVar46 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = method_04;
    if (pWVar46 == (Weapon *)0x0) goto LAB_00072d64;
    pPStack_120 = (Player *)0xffffffff;
    Weapon::GetAttackFrenquencyInit(pWVar46,(void *)0x0);
    unaff_d8 = CONCAT44(uVar27,pPVar45->weapon);
    pPStack_120 = (Player *)0xffffffff;
    pPVar34 = (Player *)func_0x00e919f4(*(undefined4 *)puVar19);
    pPStack_120 = (Player *)0xffffffff;
    VerifyData::_ctor((VerifyData *)pPVar34,iVar28,5,realValue_06,verifyValue_04,method_05);
    pPStack_120 = (Player *)0xffffffff;
    func_0x00e97d5c(&pUStack_140,0x16,pvVar33);
    pPStack_120 = (Player *)0xffffffff;
    (*(code *)*puStack_13c)(pUStack_140,pPVar34);
    pWVar46 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = method_05;
    pPStack_274 = pPVar45;
    if (pWVar46 == (Weapon *)0x0) goto LAB_00072d38;
    pPVar36 = (Player *)0xffffffff;
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)0x0;
    iVar28 = Weapon::get_GunID(pWVar46,(void *)0x0);
    pWVar46 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = method_05;
    if (pWVar46 != (Weapon *)0x0) {
      pPStack_120 = (Player *)0xffffffff;
      Weapon::GetSpeedDrag(pWVar46,(void *)0x0);
      unaff_d8 = CONCAT44(uVar27,pPVar45->weaponList);
      pPStack_120 = (Player *)0xffffffff;
      pVVar44 = (VerifyData *)func_0x00e919f4(*(undefined4 *)puVar19);
      pPStack_120 = (Player *)0xffffffff;
      VerifyData::_ctor(pVVar44,iVar28,6,realValue_07,verifyValue_05,method_06);
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e97d5c(&pUStack_140,0x16,pvVar33);
      pPStack_120 = (Player *)0xffffffff;
      (*(code *)*puStack_13c)(pUStack_140,pVVar44);
      goto LAB_0007291c;
    }
  }
  pPStack_120 = pPVar36;
  iVar28 = func_0x00e899f0();
  uStackY_2d4 = 0x72d8f;
  uStackY_2f4 = unaff_d8;
  pPStackY_2ec = pPVar45;
  pPStackY_2e8 = pPVar36;
  pWStackY_2e4 = pWVar35;
  pTStackY_2e0 = pTVar55;
  pPStackY_2dc = pPVar34;
  ppTStackY_2d8 = &pTStack_98;
  if (cRam0141c4cc == '\0') {
    uVar27 = func_0x00e8e7f8(0xf5);
    *(undefined4 *)PTR_DAT_0127cc88 = uVar27;
    cRam0141c4cc = '\x01';
  }
  if (*(Timer **)(iVar28 + 0x158) == (Timer *)0x0) goto LAB_00072f06;
  bVar24 = Timer::Ready(*(Timer **)(iVar28 + 0x158),(void *)0x0);
  if (!bVar24) {
    return;
  }
  __this_10 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_10 == (TimeManager *)0x0) goto LAB_00072f06;
  bVar24 = TimeManager::get_NetworkTimeSynchronized(__this_10,(void *)0x0);
  if (!bVar24) {
    return;
  }
  iVar49 = *(int *)(iVar28 + 0x168);
  pvVar33 = extraout_r1_12;
  if (iVar49 != 0) {
    pvVar33 = *(void **)(iVar28 + 0xc);
  }
  if (iVar49 == 0 || pvVar33 == (void *)0x0) goto LAB_00072f06;
  pvVar56 = *(void **)(iVar49 + 8);
  UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStackY_30c + 0xc),pvVar33)
  ;
  rhs.y = (float)extraout_s4;
  rhs.x = (float)extraout_s3_01;
  rhs.z = extraout_s5;
  bVar24 = UnityEngine.Vector3::op_Inequality((void *)0x0,UVar1,rhs,pvVar56);
  if (bVar24) {
LAB_00072e58:
    if (*(void **)(iVar28 + 0xc) == (void *)0x0) goto LAB_00072f06;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStackY_324 + 0xc),*(void **)(iVar28 + 0xc));
    if (*(void **)(iVar28 + 0xc) == (void *)0x0) goto LAB_00072f06;
    UVar1 = UnityEngine.Transform::get_eulerAngles
                      ((UnityEngine_Transform *)auStackY_324,*(void **)(iVar28 + 0xc));
    __this_11 = (SendTransformStateRequest *)
                func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cc88);
    elurAngles.y = (float)extraout_s4_00;
    elurAngles.x = (float)extraout_s3_02;
    elurAngles.z = extraout_s5_00;
    UVar1.y = (float)extraout_s1_02;
    UVar1.x = (float)extraout_s0_02;
    UVar1.z = extraout_s2_01;
    SendTransformStateRequest::_ctor(__this_11,UVar1,elurAngles,(void *)auStackY_324._12_4_);
    if (*(NetworkManager **)(iVar28 + 0x164) == (NetworkManager *)0x0) goto LAB_00072f06;
    NetworkManager::SendRequest(*(NetworkManager **)(iVar28 + 0x164),__this_11,(void *)0x0);
    if (*(void **)(iVar28 + 0xc) == (void *)0x0) goto LAB_00072f06;
    iVar49 = *(int *)(iVar28 + 0x168);
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStackY_33c + 0xc),*(void **)(iVar28 + 0xc));
    pvVar33 = extraout_r1_14;
    if (iVar49 != 0) {
      auVar60._0_8_ = uStackY_32c;
      *(undefined4 *)(iVar49 + 8) = auStackY_33c._12_4_;
      *(undefined8 *)(iVar49 + 0xc) = uStackY_32c;
      pvVar33 = *(void **)(iVar28 + 0xc);
    }
    if (iVar49 == 0 || pvVar33 == (void *)0x0) goto LAB_00072f06;
    iVar49 = *(int *)(iVar28 + 0x168);
    UnityEngine.Transform::get_eulerAngles((UnityEngine_Transform *)auStackY_33c,pvVar33);
    if (iVar49 == 0) goto LAB_00072f06;
    *(undefined4 *)(iVar49 + 0x14) = auStackY_33c._4_4_;
  }
  else {
    iVar49 = *(int *)(iVar28 + 0x168);
    pvVar33 = extraout_r1_13;
    if (iVar49 != 0) {
      pvVar33 = *(void **)(iVar28 + 0xc);
    }
    if (iVar49 == 0 || pvVar33 == (void *)0x0) goto LAB_00072f06;
    fVar58 = *(float *)(iVar49 + 0x14);
    UnityEngine.Transform::get_eulerAngles((UnityEngine_Transform *)auStackY_30c,pvVar33);
    if (fVar58 != (float)auStackY_30c._4_4_) goto LAB_00072e58;
  }
  if (*(Timer **)(iVar28 + 0x158) != (Timer *)0x0) {
    Timer::Do(*(Timer **)(iVar28 + 0x158),(void *)0x0);
    return;
  }
LAB_00072f06:
  __this_12 = (LocalPlayer *)func_0x00e899f0();
  if (cRam0141c4bc == '\0') {
    uVar27 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar27;
    uVar27 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar27;
    cRam0141c4bc = '\x01';
  }
  if (__this_12->hpRecoveryTimer != (Timer *)0x0) {
    bVar24 = Timer::Ready(__this_12->hpRecoveryTimer,(void *)0x0);
    if (!bVar24) {
      return;
    }
    bVar24 = Player::InPlayingState((Player *)__this_12,method_17);
    if (!bVar24) {
      return;
    }
    if (__this_12->playerSkill != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(__this_12->playerSkill,7,method_19);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (((pGVar29 != (GameApp *)0x0) &&
          (pGVar31 = GameApp::GetGameWorld(pGVar29,(void *)0x0), pGVar31 != (GameWorld *)0x0)) &&
         (pTVar50 = GameWorld::get_TeamSkills(pGVar31,(void *)0x0), pTVar50 != (TeamSkill *)0x0)) {
        fVar58 = pTVar50->teamHpRecovery;
        pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar29 != (GameApp *)0x0) &&
           (pGVar30 = GameApp::GetGameMode(pGVar29,(void *)0x0), pGVar30 != (GameMode *)0x0)) {
          uVar59 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),
                                  CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar58),2);
          pvVar33 = (void *)uVar59;
          bVar24 = GameMode::IsVSMode(pGVar30,(void *)0x0);
          fVar58 = extraout_s0_03;
          if (bVar24) {
            if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
              fVar58 = (float)func_0x00e97f1c();
            }
            fVar58 = VSMath::GetAutoRecoverInVS((void *)0x0,fVar58,pvVar33);
            pvVar33 = extraout_r0_06;
          }
          RecoveHP(__this_12,fVar58,pvVar33);
          if (__this_12->hpRecoveryTimer != (Timer *)0x0) {
            pTVar54 = __this_12->hpRecoveryTimer->info;
            fVar58 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            if (pTVar54 != (TimerInfo *)0x0) {
              pTVar54->lastDoTime = extraout_r0_07;
              return;
            }
            iVar28 = func_0x00e899f0(fVar58,extraout_s1_03);
            if (*(char *)(iVar28 + 0xc) != '\0') {
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar28 = *(int *)(iVar28 + 8);
              if (iVar28 == 0) {
                iVar28 = func_0x00e899f0();
                if (*(int *)(iVar28 + 8) != 0) {
                  return;
                }
                iVar28 = func_0x00e899f0(0);
                if (*(char *)(iVar28 + 0xc) == '\0') {
                  return;
                }
                fVar58 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                uVar59 = auVar60._0_8_;
                iVar28 = *(int *)(iVar28 + 8);
                if (iVar28 != 0) {
                  uVar59 = CONCAT44(extraout_r0_09,extraout_r0_09);
                  fVar58 = *(float *)(iVar28 + 8);
                }
                uVar59 = FloatVectorSub(uVar59,CONCAT44(extraout_s1_05,fVar58),2,0x20);
                if (iVar28 != 0) {
                  return;
                }
                iVar28 = func_0x00e899f0((int)uVar59,(int)((ulonglong)uVar59 >> 0x20));
                if (cRam0141dc80 == '\0') {
                  uVar27 = func_0x00e8f1d0(0x3d9);
                  *(undefined4 *)PTR_DAT_0127e770 = uVar27;
                  uVar27 = func_0x00e8f1d0(0x130);
                  *(undefined4 *)PTR_DAT_0127cf80 = uVar27;
                  cRam0141dc80 = '\x01';
                }
                puVar6 = PTR_DAT_0127e770;
                *(undefined1 *)(iVar28 + 0x10) = 1;
                *(undefined1 *)(iVar28 + 0x11) = 1;
                *(undefined4 *)(iVar28 + 0x14) = 0x3f800000;
                *(undefined1 *)(iVar28 + 0x18) = 1;
                *(undefined1 *)(iVar28 + 0x19) = 1;
                *(undefined4 *)(iVar28 + 0x1c) = 0x3f800000;
                puVar51 = PTR_DAT_0127cf80;
                *(undefined4 *)(iVar28 + 0x28) = *(undefined4 *)puVar6;
                *(undefined4 *)(iVar28 + 0x2c) = *(undefined4 *)puVar51;
                if (pcRam014249f4 == (code *)0x0) {
                  pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*pcRam014249f4)(iVar28);
                return;
              }
              uVar59 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),
                                      CONCAT44(extraout_s1_04,*(undefined4 *)(iVar28 + 8)),2,0x20);
              if (*(float *)(iVar28 + 0xc) < (float)uVar59) {
                return;
              }
            }
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
