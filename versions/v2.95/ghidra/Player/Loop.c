// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__Loop (Player_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x6c1f0

/* WARNING: Removing unreachable block (ram,0x00071b08) */
/* WARNING: Removing unreachable block (ram,0x00071b12) */
/* WARNING: Removing unreachable block (ram,0x00071b7e) */
/* WARNING: Removing unreachable block (ram,0x00071b80) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::Loop(Player *__this,float deltaTime,void *method)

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
  undefined *puVar22;
  bool bVar23;
  bool bVar24;
  byte bVar25;
  undefined4 uVar26;
  int iVar27;
  UnityEngine_GameObject *__this_01;
  PlayerVSStatistics *pPVar28;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  UnityEngine_Renderer *__this_02;
  UnityEngine_Material *__this_03;
  AssistItem *__this_04;
  GameApp *pGVar29;
  GameMode *pGVar30;
  undefined4 extraout_r0_02;
  void *pvVar31;
  Player *pPVar32;
  Weapon *pWVar33;
  SnowGun *__this_05;
  LaserCannon *__this_06;
  Player *pPVar34;
  NetworkManager *pNVar35;
  System_String *pSVar36;
  UserState *pUVar37;
  Armor *pAVar38;
  ArmorVerify *__this_07;
  SendUdidVerifyDataRequest *__this_08;
  UnityEngine_GUILayoutEntry *pUVar39;
  int *piVar40;
  undefined4 *puVar41;
  undefined4 extraout_r0_03;
  float realValue;
  VerifyData *pVVar42;
  undefined4 extraout_r0_04;
  float realValue_00;
  Player *pPVar43;
  Weapon *pWVar44;
  UnityEngine_CharacterController *pUVar45;
  Timer *method_00;
  Timer *method_01;
  Timer *method_02;
  Timer *method_03;
  Timer *method_04;
  Timer *method_05;
  void *method_06;
  WeaponUpgrade *__this_09;
  Player *pPVar46;
  TimeManager *__this_10;
  int iVar47;
  SendTransformStateRequest *__this_11;
  LocalPlayer *__this_12;
  undefined4 extraout_r0_05;
  GameWorld *__this_13;
  TeamSkill *pTVar48;
  void *extraout_r0_06;
  float extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  void *method_07;
  void *method_08;
  void *method_09;
  void *method_10;
  InputController *pIVar49;
  int *extraout_r1;
  undefined4 *extraout_r1_00;
  undefined4 *extraout_r1_01;
  undefined4 *extraout_r1_02;
  undefined4 *extraout_r1_03;
  undefined4 *extraout_r1_04;
  int *extraout_r1_05;
  undefined4 *extraout_r1_06;
  undefined4 *extraout_r1_07;
  undefined4 *extraout_r1_08;
  undefined4 *extraout_r1_09;
  void *extraout_r1_10;
  void *extraout_r1_11;
  void *extraout_r1_12;
  void *method_11;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_12;
  UnityEngine_GUILayoutEntry *extraout_r2_01;
  ArmorVerify *__this_14;
  ArmorVerify *extraout_r2_02;
  UnityEngine_GUILayoutEntry *extraout_r2_03;
  int *extraout_r2_04;
  int *extraout_r2_05;
  UnityEngine_GUILayoutEntry *extraout_r2_06;
  ArmorRewardsVerify *extraout_r2_07;
  ArmorRewardsVerify *extraout_r2_08;
  void *method_13;
  int *piVar50;
  int *extraout_r3;
  int *extraout_r3_00;
  PlayerVSStatistics *pPVar51;
  InputInfo *__this_15;
  TimerInfo *pTVar52;
  InputController *unaff_r5;
  Timer *pTVar53;
  Timer *level;
  void *pvVar54;
  InputController *unaff_r6;
  AlphaAnimationScript *unaff_r10;
  InputInfo *__this_16;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float realValue_01;
  float realValue_02;
  float realValue_03;
  float realValue_04;
  float realValue_05;
  float realValue_06;
  float realValue_07;
  undefined4 extraout_s0_01;
  float extraout_s0_02;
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
  float fVar55;
  undefined8 unaff_d8;
  undefined8 uVar56;
  undefined8 unaff_d9;
  undefined1 auVar57 [16];
  longlong lVar58;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 elurAngles;
  undefined1 auStackY_31c [16];
  undefined8 uStackY_30c;
  undefined1 auStackY_304 [24];
  undefined1 auStackY_2ec [24];
  undefined8 uStackY_2d4;
  Player *pPStackY_2cc;
  Player *pPStackY_2c8;
  Weapon *pWStackY_2c4;
  Timer *pTStackY_2c0;
  Player *pPStackY_2bc;
  Timer **ppTStackY_2b8;
  undefined4 uStackY_2b4;
  ArmorRewardsVerify *pAStack_278;
  Player *pPStack_254;
  undefined4 uStack_250;
  ArmorRewards *pAStack_244;
  Player *pPStack_220;
  int iStack_214;
  int iStack_210;
  Timer *pTStack_20c;
  void *pvStack_208;
  undefined1 auStack_204 [4];
  Weapon *pWStack_200;
  undefined1 auStack_1fc [4];
  undefined4 uStack_1f8;
  undefined1 auStack_1f4 [4];
  int iStack_1f0;
  undefined1 auStack_1ec [4];
  UnityEngine_CharacterController *pUStack_1e8;
  undefined1 auStack_1e4 [4];
  UnityEngine_Transform *pUStack_1e0;
  undefined1 auStack_1dc [4];
  UnityEngine_GameObject *pUStack_1d8;
  undefined1 auStack_1d4 [4];
  int iStack_1d0;
  undefined8 uStack_1cc;
  undefined8 uStack_1c4;
  undefined1 auStack_1bc [4];
  float fStack_1b8;
  float fStack_1b4;
  int iStack_1b0;
  void *pvStack_1ac;
  void *pvStack_1a8;
  UnityEngine_GameObject *pUStack_1a4;
  UnityEngine_Transform *pUStack_1a0;
  undefined8 uStack_19c;
  undefined8 uStack_194;
  undefined1 auStack_18c [4];
  float fStack_188;
  float fStack_184;
  byte abStack_180 [4];
  int iStack_17c;
  undefined1 auStack_178 [16];
  void *pvStack_168;
  void *pvStack_164;
  UnityEngine_GameObject *pUStack_160;
  UnityEngine_Transform *pUStack_15c;
  UnityEngine_CharacterController *pUStack_158;
  void *pvStack_154;
  TimerInfo *pTStack_150;
  Weapon *pWStack_14c;
  UnityEngine_CharacterController *pUStack_148;
  Timer *pTStack_144;
  UserState *pUStack_140;
  Weapon *pWStack_13c;
  void *pvStack_138;
  Timer *pTStack_134;
  UserState *pUStack_130;
  undefined4 *puStack_12c;
  void *pvStack_128;
  Timer *pTStack_124;
  UnityEngine_GameObject *pUStack_120;
  undefined4 *puStack_11c;
  UnityEngine_Transform *pUStack_118;
  Timer *pTStack_114;
  UnityEngine_Transform *pUStack_110;
  void *pvStack_10c;
  Timer *pTStack_108;
  undefined1 auStack_104 [4];
  Player *pPStack_100;
  undefined *puStack_ec;
  UnityEngine_GameObject *pUStack_e8;
  Timer **ppTStack_e4;
  undefined *puStack_e0;
  undefined1 *puStack_dc;
  Timer *pTStack_78;
  int iStack_74;
  UVOffsetScript *pUStack_64;
  UnityEngine_GameObject *pUStack_60;
  Player *pPStack_5c;
  AlphaAnimationScript *pAStack_58;
  PlayerVSStatistics *pPStack_54;
  InputController *pIStack_50;
  InputController *pIStack_4c;
  undefined1 auStack_48 [12];
  InputController *pIStack_3c;
  WayPoint WStack_38;
  PlayerVSStatistics *pPStack_20;
  
  pPVar51 = (PlayerVSStatistics *)&cRam0141c514;
  if (cRam0141c514 == '\0') {
    uVar26 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar26;
    uVar26 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar26;
    cRam0141c514 = '\x01';
  }
  WStack_38.wayPointObject =
       *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  WStack_38.distances = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  WStack_38.adjacentWayPoints = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  WStack_38.monitor = (void *)0x0;
  if (__this->lastUpdateNearestPointTimer != (Timer *)0x0) {
    bVar23 = Timer::Ready(__this->lastUpdateNearestPointTimer,(void *)0x0);
    if (bVar23) {
      UpdateNearestPoint(__this,method_07);
      if (__this->lastUpdateNearestPointTimer == (Timer *)0x0) goto LAB_000705e8;
      Timer::Do(__this->lastUpdateNearestPointTimer,(void *)0x0);
    }
    unaff_r5 = (InputController *)0x0;
    unaff_r6 = (InputController *)&WStack_38.<HelpDistance>k__BackingField;
    do {
      pPVar51 = __this->powerTimer;
      if (pPVar51 == (PlayerVSStatistics *)0x0) goto LAB_000705e8;
      if ((InputController *)pPVar51->COMBO_INTERVAL <= unaff_r5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((Timer *)(&pPVar51-><Kills>k__BackingField)[(int)unaff_r5] == (Timer *)0x0)
      goto LAB_000705e8;
      bVar23 = Timer::Ready((Timer *)(&pPVar51-><Kills>k__BackingField)[(int)unaff_r5],(void *)0x0);
      if (bVar23) {
        func_0x00e97d5c(unaff_r6,8,__this);
        pPVar51 = pPStack_20->klass;
        (*(code *)pPVar51)(WStack_38.<HelpDistance>k__BackingField,0,unaff_r5);
      }
      unaff_r5 = (InputController *)((int)&unaff_r5->klass + 1);
    } while ((int)unaff_r5 < 10);
    if (__this->comboTimer != (Timer *)0x0) {
      pPVar51 = (PlayerVSStatistics *)0x0;
      bVar23 = Timer::Ready(__this->comboTimer,(void *)0x0);
      if (bVar23) {
        __this->combo = 0;
        if (__this->comboTimer == (Timer *)0x0) goto LAB_000705e8;
        Timer::Do(__this->comboTimer,(void *)0x0);
      }
      if (__this->mAim != false) {
        if (__this->mAimTimer == (Timer *)0x0) goto LAB_000705e8;
        pPVar51 = (PlayerVSStatistics *)0x0;
        bVar23 = Timer::Ready(__this->mAimTimer,(void *)0x0);
        if (bVar23) {
          __this->mAim = false;
          __this->isAiming = false;
          __this-><SlowEffect>k__BackingField = 1.0;
          bVar23 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)__this->mTrackEffectObj,
                              (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar23) {
            if (__this->mTrackEffectObj == (UnityEngine_GameObject *)0x0) goto LAB_000705e8;
            UnityEngine.GameObject::SetActive(__this->mTrackEffectObj,false,(void *)0x0);
          }
        }
      }
      pPVar51 = (PlayerVSStatistics *)0x0;
      if (__this->mIsSlowDown != false) {
        if (__this->mSlowDownTimer == (Timer *)0x0) goto LAB_000705e8;
        pPVar51 = (PlayerVSStatistics *)0x0;
        bVar23 = Timer::Ready(__this->mSlowDownTimer,(void *)0x0);
        if (bVar23) {
          __this->mIsSlowDown = false;
          __this-><SlowEffect>k__BackingField = 1.0;
          bVar23 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)__this->mSlowDownEffectObj,
                              (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar23) {
            if (__this->mSlowDownEffectObj == (UnityEngine_GameObject *)0x0) goto LAB_000705e8;
            UnityEngine.GameObject::SetActiveRecursively
                      (__this->mSlowDownEffectObj,false,(void *)0x0);
          }
        }
      }
      pPVar51 = (PlayerVSStatistics *)0x0;
      if (__this->assistItems != (void *)0x0) {
        func_0x00e97d5c(&WStack_38.<HelpDistance>k__BackingField,0x14);
        iVar27 = (*pPStack_20->klass)(WStack_38.<HelpDistance>k__BackingField);
        __this_01 = __this->itemAssistEffectObj;
        if (__this_01 != (UnityEngine_GameObject *)0x0) {
          if (iVar27 < 1) {
            UnityEngine.GameObject::SetActiveRecursively(__this_01,false,(void *)0x0);
LAB_000704b2:
            if (__this->assistItems != (void *)0x0) {
              func_0x00e97d5c(&WStack_38.<HelpDistance>k__BackingField,0x14);
              unaff_r5 = (InputController *)
                         (*pPStack_20->klass)(WStack_38.<HelpDistance>k__BackingField);
              if (0 < (int)unaff_r5) {
                unaff_r10 = (AlphaAnimationScript *)&WStack_38.<HelpDistance>k__BackingField;
                do {
                  if (__this->assistItems == (void *)0x0) goto LAB_000705e8;
                  unaff_r5 = (InputController *)&unaff_r5[-1].joyStickInit;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  __this_04 = (AssistItem *)
                              (*pPStack_20->klass)(WStack_38.<HelpDistance>k__BackingField,unaff_r5)
                  ;
                  if (__this_04 == (AssistItem *)0x0) goto LAB_000705e8;
                  bVar23 = AssistItem::TimeOut(__this_04,(void *)0x0);
                  if (bVar23) {
                    pPVar51 = __this->assistItems;
                    if (pPVar51 == (PlayerVSStatistics *)0x0) goto LAB_000705e8;
                    func_0x00e97d5c(unaff_r10,0x1f,pPVar51);
                    unaff_r6 = (InputController *)
                               (*pPStack_20->klass)
                                         (WStack_38.<HelpDistance>k__BackingField,unaff_r5);
                    func_0x00e97d5c(unaff_r10,0x1a,pPVar51);
                    (*pPStack_20->klass)(WStack_38.<HelpDistance>k__BackingField,unaff_r6);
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
                bVar23 = GameMode::IsVSMode(pGVar30,(void *)0x0);
                if (bVar23) {
                  pPVar51 = __this-><VSStatistics>k__BackingField;
                  if (pPVar51 == (PlayerVSStatistics *)0x0) goto LAB_000705e8;
                  unaff_r5 = (InputController *)0x0;
                  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                  uVar56 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                                          CONCAT44(extraout_s1_01,pPVar51->lastKillTime),2,0x20);
                  if (pPVar51->COMBO_INTERVAL < (float)uVar56) {
                    pPVar51-><Combo>k__BackingField = 0;
                  }
                }
                if (__this->userState != (UserState *)0x0) {
                  pvVar31 = UserState::GetAvatar(__this->userState,(void *)0x0);
                  pPVar51 = (PlayerVSStatistics *)0x0;
                  if (pvVar31 != (void *)0x0) {
                    pvVar54 = extraout_r2;
                    if (*(uint *)((int)pvVar31 + 0xc) < 5) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      pvVar54 = extraout_r2_00;
                    }
                    if (*(int *)((int)pvVar31 + 0x20) == 0x14) {
                      bVar23 = IsPowerUp(__this,4,pvVar54);
                      PlayBagUVAnimation(__this,bVar23,method_12);
                    }
                    return;
                  }
                }
              }
            }
          }
          else {
            bVar23 = UnityEngine.GameObject::get_active(__this_01,(void *)0x0);
            if (bVar23) {
              if (__this->assistItems == (void *)0x0) goto LAB_000705e8;
              pPVar51 = (PlayerVSStatistics *)__this->lastAssistItemCount;
              func_0x00e97d5c(&WStack_38.<HelpDistance>k__BackingField,0x14);
              pPVar28 = (PlayerVSStatistics *)
                        (*pPStack_20->klass)(WStack_38.<HelpDistance>k__BackingField);
              if (pPVar51 == pPVar28) goto LAB_000704b2;
            }
            if (__this->itemAssistEffectObj != (UnityEngine_GameObject *)0x0) {
              unaff_r5 = (InputController *)0x0;
              UnityEngine.GameObject::SetActiveRecursively
                        (__this->itemAssistEffectObj,true,(void *)0x0);
              pPVar51 = (PlayerVSStatistics *)0x3f800000;
              auStack_48._8_4_ = (InputController *)0x3f800000;
              pIStack_3c = (InputController *)0x0;
              __this_00.g = (float)extraout_s1;
              __this_00.r = (float)extraout_s0;
              __this_00.b = (float)extraout_s2;
              __this_00.a = extraout_s3;
              UnityEngine.Color::_ctor(__this_00,r,g,b,a,&WStack_38.monitor);
              GetSpeedItemAssist(__this,method_08);
              if (0.0 < extraout_r0) {
                WStack_38.distances = (InputController *)0x3f800000;
              }
              GetAttackItemAssist(__this,method_09);
              if (0.0 < extraout_r0_00) {
                WStack_38.monitor = (void *)0x3f800000;
              }
              GetDamageReduceItemAssist(__this,method_10);
              if (extraout_r0_01 != 0.0) {
                WStack_38.wayPointObject = (UnityEngine_GameObject *)0x3f800000;
              }
              if ((__this->itemAssistEffectObj != (UnityEngine_GameObject *)0x0) &&
                 (__this_02 = UnityEngine.GameObject::get_renderer
                                        (__this->itemAssistEffectObj,(void *)0x0),
                 __this_02 != (UnityEngine_Renderer *)0x0)) {
                pPVar51 = (PlayerVSStatistics *)0x0;
                __this_03 = UnityEngine.Renderer::get_material(__this_02,(void *)0x0);
                pvVar54 = WStack_38.adjacentWayPoints;
                pvVar31 = WStack_38.distances;
                if (__this_03 != (UnityEngine_Material *)0x0) {
                  auStack_48._8_4_ = WStack_38.distances;
                  pIStack_3c = WStack_38.adjacentWayPoints;
                  WStack_38.klass = (WayPoint *)0x0;
                  color.g = (float)extraout_s1_00;
                  color.r = (float)extraout_s0_00;
                  color.b = (float)extraout_s2_00;
                  color.a = extraout_s3_00;
                  UnityEngine.Material::SetColor
                            (__this_03,*(System_String **)PTR_DAT_0127c8a4,color,WStack_38.monitor);
                  unaff_r5 = pvVar54;
                  unaff_r6 = pvVar31;
                  if (__this->assistItems != (void *)0x0) {
                    func_0x00e97d5c(&WStack_38.<HelpDistance>k__BackingField,0x14);
                    iVar27 = (*pPStack_20->klass)(WStack_38.<HelpDistance>k__BackingField);
                    __this->lastAssistItemCount = iVar27;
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
  pPVar32 = (Player *)func_0x00e899f0();
  auStack_48._4_4_ = LocalPlayer::SendInput + 1;
  pWVar33 = (Weapon *)(uint)bRam0141c4c8;
  pPStack_5c = __this;
  pAStack_58 = unaff_r10;
  pPStack_54 = pPVar51;
  pIStack_50 = unaff_r5;
  pIStack_4c = unaff_r6;
  auStack_48._0_4_ = (WayPoint *)(auStack_48 + 0x40);
  if (pWVar33 == (Weapon *)0x0) {
    uVar26 = func_0x00e8e7f8(0xf2);
    *(undefined4 *)PTR_DAT_0127cca4 = uVar26;
    uVar26 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar26;
    uVar26 = func_0x00e8e7f8(0xf4);
    *(undefined4 *)PTR_DAT_0127cc80 = uVar26;
    uVar26 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar26;
    pWVar33 = (Weapon *)0x1;
    bRam0141c4c8 = 1;
  }
  pIVar49 = pPVar32-><inputController>k__BackingField;
  if (pIVar49 != (InputController *)0x0) {
    __this_15 = pIVar49->inputInfo;
    if (__this_15 != (InputInfo *)0x0) {
      pWVar33 = pPVar32->weapon;
    }
    if (__this_15 != (InputInfo *)0x0 && pWVar33 != (Weapon *)0x0) {
      __this_16 = pIVar49->previousInputInfo;
      bVar23 = __this_15->fire;
      bVar24 = Weapon::CheckBullets(pWVar33,(void *)0x0);
      if (pPVar32->weapon != (Weapon *)0x0) {
        __this = (Player *)(uint)(bVar24 && bVar23 != false);
        func_0x00e97d5c(&pUStack_64,6);
        iVar27 = (*pUStack_60->klass)(pUStack_64);
        if (iVar27 != 8) goto LAB_000706f8;
        if (pPVar32->weapon != (Weapon *)0x0) {
          iVar27 = Weapon::get_GunID(pPVar32->weapon,(void *)0x0);
          if (iVar27 == 0x26) {
            __this_05 = (SnowGun *)func_0x00055ca4(pPVar32->weapon,*(undefined4 *)PTR_DAT_0127cca4);
            if (__this_05 != (SnowGun *)0x0) {
              bVar23 = SnowGun::get_IsOverHeat(__this_05,(void *)0x0);
LAB_000706f0:
              __this = (Player *)((uint)__this & (bVar23 ^ 1));
            }
          }
          else {
            __this_06 = (LaserCannon *)
                        func_0x00055ca4(pPVar32->weapon,*(undefined4 *)PTR_DAT_0127cb6c);
            if (__this_06 != (LaserCannon *)0x0) {
              bVar23 = LaserCannon::get_IsOverHeat(__this_06,(void *)0x0);
              goto LAB_000706f0;
            }
          }
LAB_000706f8:
          bVar23 = InputInfo::IsMoving(__this_15,(void *)0x0);
          pPVar32 = (Player *)(uint)bVar23;
          if (__this_16 != (InputInfo *)0x0) {
            bVar23 = InputInfo::IsMoving(__this_16,(void *)0x0);
            pPVar34 = (Player *)(uint)bVar23;
            bVar23 = pPVar32 == pPVar34;
            if (bVar23) {
              pPVar34 = (Player *)(uint)__this_16->fire;
            }
            if (bVar23 && __this == pPVar34) {
              return;
            }
            bVar23 = InputInfo::IsMoving(__this_15,(void *)0x0);
            pPVar32 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc80);
            SendPlayerInputRequest::_ctor
                      ((SendPlayerInputRequest *)pPVar32,SUB41(__this,0),bVar23,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar29 != (GameApp *)0x0) &&
               (pNVar35 = GameApp::GetNetworkManager(pGVar29,(void *)0x0),
               pNVar35 != (NetworkManager *)0x0)) {
              NetworkManager::SendRequest(pNVar35,pPVar32,(void *)0x0);
              fVar55 = (__this_15->moveDirection).x;
              fVar2 = (__this_15->moveDirection).y;
              (__this_16->moveDirection).z = (__this_15->moveDirection).z;
              (__this_16->moveDirection).x = fVar55;
              (__this_16->moveDirection).y = fVar2;
              __this_16->fire = SUB41(__this,0);
              return;
            }
          }
        }
      }
    }
  }
  pUStack_118 = (UnityEngine_Transform *)func_0x00e899f0();
  iStack_74 = 0x707ab;
  puStack_dc = auStackY_2ec + 0x3c;
  pTVar53 = (Timer *)(uint)bRam0141c4c4;
  puStack_ec = PTR____gxx_personality_sj0_0127c070;
  pUStack_e8 = (UnityEngine_GameObject *)&UNK_01257e7c;
  puStack_e0 = &UNK_00071963;
  ppTStack_e4 = &pTStack_78;
  pTStack_78 = (Timer *)auStack_48;
  func_0x00e0bfbc(auStack_104);
  if (pTVar53 == (Timer *)0x0) {
    pTVar53 = (Timer *)0xffffffff;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8e7f8(0xcd);
    pPVar32 = (Player *)0x1;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar26;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar26;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8e7f8(0xe8);
    *(undefined4 *)PTR_DAT_0127cbe0 = uVar26;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8e7f8(0xe9);
    *(undefined4 *)PTR_DAT_0127c988 = uVar26;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar26;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8e7f8(0xea);
    *(undefined4 *)PTR_DAT_0127ca30 = uVar26;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar26;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8e7f8(0xec);
    *(undefined4 *)PTR_DAT_0127cc9c = uVar26;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar26;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8e7f8(0xe6);
    *(undefined4 *)PTR_DAT_0127cd20 = uVar26;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar26;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar26;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar26;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8e7f8(0xee);
    *(undefined4 *)PTR_DAT_0127cc8c = uVar26;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8e7f8(0xef);
    *(undefined4 *)PTR_DAT_0127c984 = uVar26;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar26;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8e7f8(0xf0);
    *(undefined4 *)PTR_DAT_0127cd28 = uVar26;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8e7f8(0xf1);
    *(undefined4 *)PTR_DAT_0127cd24 = uVar26;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8e864(0x80000111);
    *(undefined4 *)PTR_DAT_0127cba8 = uVar26;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar26;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar26;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8e864(0x80000114);
    *(undefined4 *)PTR_DAT_0127cad0 = uVar26;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8f1d0(0x137);
    *(undefined4 *)PTR_DAT_0127cf9c = uVar26;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar26;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8f1d0(0x138);
    *(undefined4 *)PTR_DAT_0127cfa0 = uVar26;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8f1d0(0x139);
    *(undefined4 *)PTR_DAT_0127cfa4 = uVar26;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8f1d0(0x13a);
    *(undefined4 *)PTR_DAT_0127cfa8 = uVar26;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8f1d0(0x13b);
    *(undefined4 *)PTR_DAT_0127cfac = uVar26;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8f1d0(0x13c);
    *(undefined4 *)PTR_DAT_0127cfb0 = uVar26;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8f1d0(0x13d);
    *(undefined4 *)PTR_DAT_0127cfb4 = uVar26;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8f1d0(0x13e);
    *(undefined4 *)PTR_DAT_0127cfb8 = uVar26;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8f1d0(0x13f);
    *(undefined4 *)PTR_DAT_0127cfbc = uVar26;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8f1d0(0x140);
    *(undefined4 *)PTR_DAT_0127cfc0 = uVar26;
    pPStack_100 = (Player *)0xffffffff;
    uVar26 = func_0x00e8f1d0(0x141);
    bRam0141c4c4 = 1;
    *(undefined4 *)PTR_DAT_0127cfc4 = uVar26;
  }
  auVar57 = (undefined1  [16])0x0;
  pUStack_158 = (UnityEngine_CharacterController *)0x0;
  pvStack_154 = (void *)0x0;
  pTStack_150 = (TimerInfo *)0x0;
  pWStack_14c = (Weapon *)0x0;
  pvStack_168 = (void *)0x0;
  pvStack_164 = (void *)0x0;
  pUStack_160 = (UnityEngine_GameObject *)0x0;
  pUStack_15c = (UnityEngine_Transform *)0x0;
  pPStack_254 = __this;
  pPVar34 = (Player *)&pUStack_158;
  if (pUStack_118[0x16].klass != (Timer *)0x0) {
    pPStack_100 = (Player *)0xffffffff;
    bVar23 = Timer::Ready(pUStack_118[0x16].klass,(void *)0x0);
    if (!bVar23) goto LAB_00072d0e;
    if (pUStack_118[0x16].klass != (Timer *)0x0) {
      pPStack_100 = (Player *)0xffffffff;
      Timer::Do(pUStack_118[0x16].klass,(void *)0x0);
      puVar14 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        pPStack_100 = (Player *)0xffffffff;
        func_0x00e97f1c();
      }
      pPStack_100 = (Player *)0xffffffff;
      pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar29 != (GameApp *)0x0) {
        pPStack_100 = (Player *)0xffffffff;
        pSVar36 = GameApp::get_UUID(pGVar29,(void *)0x0);
        puVar6 = PTR_DAT_0127c380;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          pPStack_100 = (Player *)0xffffffff;
          func_0x00e97f1c();
        }
        pPStack_100 = (Player *)0xffffffff;
        bVar23 = System.String::IsNullOrEmpty((void *)0x0,pSVar36,(void *)0x0);
        puVar17 = PTR_DAT_0127cbe0;
        if (bVar23) goto LAB_00072d0e;
        pPStack_100 = (Player *)0xffffffff;
        pTStack_114 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbe0);
        puVar16 = PTR_DAT_0127cba8;
        pPStack_100 = (Player *)0xffffffff;
        System.Collections.Generic.List<Cookie>::_ctor(pTStack_114,*(void **)PTR_DAT_0127cba8);
        puVar22 = PTR_DAT_0127cfa0;
        puVar21 = PTR_DAT_0127cf9c;
        puVar20 = PTR_DAT_0127cd20;
        puVar19 = PTR_DAT_0127cc9c;
        puVar18 = PTR_DAT_0127cc8c;
        puVar15 = PTR_DAT_0127cb44;
        puVar13 = PTR_DAT_0127caf8;
        puVar12 = PTR_DAT_0127cae4;
        puVar11 = PTR_DAT_0127cad0;
        puVar10 = PTR_DAT_0127ca3c;
        puVar9 = PTR_DAT_0127ca30;
        puVar8 = PTR_DAT_0127c988;
        puVar7 = PTR_DAT_0127c984;
        pPStack_254 = (Player *)PTR_DAT_0127c378;
        puVar5 = PTR_DAT_0127c370;
        puVar4 = PTR_DAT_0127c318;
        puVar3 = PTR_DAT_0127c314;
        pPStack_220 = (Player *)PTR_DAT_0127c93c;
        uStack_250 = 0;
        pvStack_10c = (void *)0x0;
        while( true ) {
          iVar27 = *(int *)puVar15;
          pUStack_110 = (UnityEngine_Transform *)0x0;
          if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
            pPStack_100 = (Player *)0xffffffff;
            func_0x00e97f1c();
            iVar27 = *(int *)puVar15;
          }
          pTVar53 = pTStack_114;
          pPVar32 = pPStack_220;
          pPVar34 = (Player *)&pUStack_158;
          if (*(int *)(*(int *)(iVar27 + 0x50) + 8) <= (int)pvStack_10c) break;
          pUVar37 = (UserState *)pUStack_118[2].m_UnityRuntimeReferenceData.instanceID;
          pTVar53 = (Timer *)0x0;
          if (pUVar37 == (UserState *)0x0) goto LAB_00072d38;
          pPStack_100 = (Player *)0xffffffff;
          pAVar38 = UserState::GetArmor(pUVar37,(int)pvStack_10c,(void *)0x0);
          pPVar32 = (Player *)0x0;
          if (pAVar38 == (Armor *)0x0) goto LAB_00072d38;
          pPStack_100 = (Player *)0xffffffff;
          pvVar31 = Armor::GetSkills(pAVar38,(void *)0x0);
          pPStack_100 = (Player *)0xffffffff;
          pTVar53 = (Timer *)Armor::GetArmorType(pAVar38,(void *)0x0);
          pPStack_100 = (Player *)0xffffffff;
          bVar25 = Armor::GetArmorID(pAVar38,(void *)0x0);
          pPStack_100 = (Player *)0xffffffff;
          __this_07 = (ArmorVerify *)func_0x00e919f4(*(undefined4 *)puVar8);
          pPStack_100 = (Player *)0xffffffff;
          ArmorVerify::_ctor(__this_07,(int)pTVar53,(int)(uint)bVar25,(void *)0x0);
          pPVar32 = (Player *)(uint)bVar25;
          if (pvVar31 == (void *)0x0) goto LAB_00072d38;
          pPStack_100 = (Player *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator((Timer *)auStack_178,pvVar31);
          pUStack_158 = (UnityEngine_CharacterController *)auStack_178._0_4_;
          pvStack_154 = (void *)auStack_178._4_4_;
          pTStack_150 = (TimerInfo *)auStack_178._8_4_;
          pWStack_14c = (Weapon *)auStack_178._12_4_;
          while( true ) {
            pPStack_100 = (Player *)0x51;
            bVar23 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                               (&pUStack_158,*(void **)puVar11);
            if (!bVar23) break;
            pPStack_100 = (Player *)0x52;
            pUVar39 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&pUStack_158,*(void **)puVar12);
            if (pUVar39 == (UnityEngine_GUILayoutEntry *)0x0) {
              pPStack_100 = (Player *)0x1;
              func_0x00e899f0();
              pUVar39 = extraout_r2_01;
            }
            if ((0x1b < (uint)pUVar39->minWidth) ||
               ((1 << ((uint)pUVar39->minWidth & 0xff) & 0xc000038U) == 0)) {
              uVar26 = *(undefined4 *)puVar5;
              pPStack_100 = (Player *)0x2;
              func_0x00e87108(uVar26);
              pPStack_100 = (Player *)0x3;
              piVar40 = (int *)func_0x00e860a0(uVar26,10);
              if (piVar40 == (int *)0x0) {
                pPStack_100 = (Player *)0x4;
                func_0x00e899f0();
                piVar40 = extraout_r1;
              }
              if (piVar40[3] == 0) {
                pPStack_100 = (Player *)0x5;
                func_0x00e89b48();
                pPStack_100 = (Player *)0x6;
                func_0x00e89944();
              }
              puVar41 = *(undefined4 **)puVar21;
              if (puVar41 == (undefined4 *)0x0) {
                lVar58 = ZEXT48(piVar40) << 0x20;
              }
              else {
                pPStack_100 = (Player *)0x7;
                iVar27 = func_0x00e87760(*(undefined4 *)(*piVar40 + 0x18),*puVar41);
                if (iVar27 == 1) {
                  lVar58 = CONCAT44(piVar40,*(undefined4 *)puVar21);
                }
                else {
                  pPStack_100 = (Player *)0x8;
                  func_0x00e89c8c();
                  pPStack_100 = (Player *)0x9;
                  lVar58 = func_0x00047c54();
                }
              }
              piVar40 = (int *)((ulonglong)lVar58 >> 0x20);
              piVar40[4] = (int)lVar58;
              pPStack_100 = (Player *)0xa;
              iStack_17c = Armor::GetArmorType(pAVar38,(void *)0x0);
              pPStack_100 = (Player *)0xb;
              iVar27 = func_0x00e91990(*(undefined4 *)puVar9,&iStack_17c);
              if (iVar27 == 0) {
                pPStack_100 = (Player *)0xc;
                func_0x00e899f0();
              }
              pPStack_100 = (Player *)0xd;
              func_0x00e97d5c(&pUStack_148,3);
              pPStack_100 = (Player *)0xe;
              puVar41 = (undefined4 *)(*pTStack_144->klass)(pUStack_148);
              if ((uint)piVar40[3] < 2) {
                pPStack_100 = (Player *)0xf;
                func_0x00e89b48();
                pPStack_100 = (Player *)0x10;
                func_0x00e89944();
              }
              if (puVar41 != (undefined4 *)0x0) {
                pPStack_100 = (Player *)0x11;
                iVar27 = func_0x00e87760(*(undefined4 *)(*piVar40 + 0x18),*puVar41);
                if (iVar27 == 0) {
                  pPStack_100 = (Player *)0x12;
                  func_0x00e89c8c();
                  pPStack_100 = (Player *)0x13;
                  func_0x00047c54();
                  puVar41 = extraout_r1_00;
                }
              }
              piVar40[5] = (int)puVar41;
              if ((uint)piVar40[3] < 3) {
                pPStack_100 = (Player *)0x14;
                func_0x00e89b48();
                pPStack_100 = (Player *)0x15;
                func_0x00e89944();
              }
              if (pPStack_220->klass == (undefined4 *)0x0) {
                lVar58 = ZEXT48(piVar40) << 0x20;
              }
              else {
                pPStack_100 = (Player *)0x16;
                iVar27 = func_0x00e87760(*(undefined4 *)(*piVar40 + 0x18),
                                         *(undefined4 *)pPStack_220->klass);
                if (iVar27 == 1) {
                  lVar58 = CONCAT44(piVar40,pPStack_220->klass);
                }
                else {
                  pPStack_100 = (Player *)0x17;
                  func_0x00e89c8c();
                  pPStack_100 = (Player *)0x18;
                  lVar58 = func_0x00047c54();
                }
              }
              *(int *)((int)((ulonglong)lVar58 >> 0x20) + 0x18) = (int)lVar58;
              pPStack_100 = (Player *)0x19;
              abStack_180[0] = Armor::GetArmorID(pAVar38,(void *)0x0);
              pPStack_100 = (Player *)0x1a;
              puVar41 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar10,abStack_180);
              if ((uint)piVar40[3] < 4) {
                pPStack_100 = (Player *)0x1b;
                func_0x00e89b48();
                pPStack_100 = (Player *)0x1c;
                func_0x00e89944();
              }
              if (puVar41 != (undefined4 *)0x0) {
                pPStack_100 = (Player *)0x1d;
                iVar27 = func_0x00e87760(*(undefined4 *)(*piVar40 + 0x18),*puVar41);
                if (iVar27 == 0) {
                  pPStack_100 = (Player *)0x1e;
                  func_0x00e89c8c();
                  pPStack_100 = (Player *)0x1f;
                  func_0x00047c54();
                  puVar41 = extraout_r1_01;
                }
              }
              piVar40[7] = (int)puVar41;
              if ((uint)piVar40[3] < 5) {
                pPStack_100 = (Player *)0x20;
                func_0x00e89b48();
                pPStack_100 = (Player *)0x21;
                func_0x00e89944();
              }
              if (pPStack_220->klass == (undefined4 *)0x0) {
                lVar58 = ZEXT48(piVar40) << 0x20;
              }
              else {
                pPStack_100 = (Player *)0x22;
                iVar27 = func_0x00e87760(*(undefined4 *)(*piVar40 + 0x18),
                                         *(undefined4 *)pPStack_220->klass);
                if (iVar27 == 1) {
                  lVar58 = CONCAT44(piVar40,pPStack_220->klass);
                }
                else {
                  pPStack_100 = (Player *)0x23;
                  func_0x00e89c8c();
                  pPStack_100 = (Player *)0x24;
                  lVar58 = func_0x00047c54();
                }
              }
              *(int *)((int)((ulonglong)lVar58 >> 0x20) + 0x20) = (int)lVar58;
              fStack_184 = pUVar39->minWidth;
              pPStack_100 = (Player *)0x25;
              iVar27 = func_0x00e91990(*(undefined4 *)puVar19,&fStack_184);
              if (iVar27 == 0) {
                pPStack_100 = (Player *)0x26;
                func_0x00e899f0();
              }
              pPStack_100 = (Player *)0x27;
              func_0x00e97d5c(&pUStack_140,3);
              pPStack_100 = (Player *)0x28;
              puVar41 = (undefined4 *)(*pWStack_13c->klass)(pUStack_140);
              if ((uint)piVar40[3] < 6) {
                pPStack_100 = (Player *)0x29;
                func_0x00e89b48();
                pPStack_100 = (Player *)0x2a;
                func_0x00e89944();
              }
              if (puVar41 != (undefined4 *)0x0) {
                pPStack_100 = (Player *)0x2b;
                iVar27 = func_0x00e87760(*(undefined4 *)(*piVar40 + 0x18),*puVar41);
                if (iVar27 == 0) {
                  pPStack_100 = (Player *)0x2c;
                  func_0x00e89c8c();
                  pPStack_100 = (Player *)0x2d;
                  func_0x00047c54();
                  puVar41 = extraout_r1_02;
                }
              }
              piVar40[9] = (int)puVar41;
              if ((uint)piVar40[3] < 7) {
                pPStack_100 = (Player *)0x2e;
                func_0x00e89b48();
                pPStack_100 = (Player *)0x2f;
                func_0x00e89944();
              }
              if (pPStack_220->klass == (undefined4 *)0x0) {
                lVar58 = ZEXT48(piVar40) << 0x20;
              }
              else {
                pPStack_100 = (Player *)0x30;
                iVar27 = func_0x00e87760(*(undefined4 *)(*piVar40 + 0x18),
                                         *(undefined4 *)pPStack_220->klass);
                if (iVar27 == 1) {
                  lVar58 = CONCAT44(piVar40,pPStack_220->klass);
                }
                else {
                  pPStack_100 = (Player *)0x31;
                  func_0x00e89c8c();
                  pPStack_100 = (Player *)0x32;
                  lVar58 = func_0x00047c54();
                }
              }
              *(int *)((int)((ulonglong)lVar58 >> 0x20) + 0x28) = (int)lVar58;
              fStack_188 = pUVar39->maxWidth;
              pPStack_100 = (Player *)0x33;
              puVar41 = (undefined4 *)func_0x00e91990(pPStack_254->klass,&fStack_188);
              if ((uint)piVar40[3] < 8) {
                pPStack_100 = (Player *)0x34;
                func_0x00e89b48();
                pPStack_100 = (Player *)0x35;
                func_0x00e89944();
              }
              if (puVar41 != (undefined4 *)0x0) {
                pPStack_100 = (Player *)0x36;
                iVar27 = func_0x00e87760(*(undefined4 *)(*piVar40 + 0x18),*puVar41);
                if (iVar27 == 0) {
                  pPStack_100 = (Player *)0x37;
                  func_0x00e89c8c();
                  pPStack_100 = (Player *)0x38;
                  func_0x00047c54();
                  puVar41 = extraout_r1_03;
                }
              }
              piVar40[0xb] = (int)puVar41;
              if ((uint)piVar40[3] < 9) {
                pPStack_100 = (Player *)0x39;
                func_0x00e89b48();
                pPStack_100 = (Player *)0x3a;
                func_0x00e89944();
              }
              if (pPStack_220->klass == (undefined4 *)0x0) {
                lVar58 = ZEXT48(pPStack_220) << 0x20;
              }
              else {
                pPStack_100 = (Player *)0x3b;
                iVar27 = func_0x00e87760(*(undefined4 *)(*piVar40 + 0x18),
                                         *(undefined4 *)pPStack_220->klass);
                if (iVar27 == 1) {
                  lVar58 = CONCAT44(pPStack_220,pPStack_220->klass);
                }
                else {
                  pPStack_100 = (Player *)0x3c;
                  func_0x00e89c8c();
                  pPStack_100 = (Player *)0x3d;
                  lVar58 = func_0x00047c54();
                }
              }
              pPStack_220 = (Player *)((ulonglong)lVar58 >> 0x20);
              piVar40[0xc] = (int)lVar58;
              __this_14 = __this_07;
              if (__this_07 == (ArmorVerify *)0x0) {
                pPStack_100 = (Player *)0x3e;
                func_0x00e899f0();
                __this_14 = extraout_r2_02;
              }
              pPStack_100 = (Player *)0x3f;
              ArmorVerify::GetSkill(__this_14,(int)pUVar39->minWidth,(void *)0x0);
              pPStack_100 = (Player *)0x40;
              puVar41 = (undefined4 *)
                        func_0x00e91990(extraout_r0_03,extraout_r0_03,pPStack_254->klass,auStack_18c
                                       );
              if ((uint)piVar40[3] < 10) {
                pPStack_100 = (Player *)0x41;
                func_0x00e89b48();
                pPStack_100 = (Player *)0x42;
                func_0x00e89944();
              }
              if (puVar41 != (undefined4 *)0x0) {
                pPStack_100 = (Player *)0x43;
                iVar27 = func_0x00e87760(*(undefined4 *)(*piVar40 + 0x18),*puVar41);
                if (iVar27 == 0) {
                  pPStack_100 = (Player *)0x44;
                  func_0x00e89c8c();
                  pPStack_100 = (Player *)0x45;
                  func_0x00047c54();
                  puVar41 = extraout_r1_04;
                }
              }
              piVar40[0xd] = (int)puVar41;
              if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                pPStack_100 = (Player *)0x46;
                func_0x00e97f1c();
              }
              pPStack_100 = (Player *)0x47;
              pSVar36 = System.String::Concat((void *)0x0,piVar40,(void *)0x0);
              pPStack_100 = (Player *)0x48;
              UnityEngine.Debug::Log((void *)0x0,pSVar36,(void *)0x0);
              pPStack_100 = (Player *)0x49;
              iVar27 = Armor::GetArmorType(pAVar38,(void *)0x0);
              pPStack_100 = (Player *)0x4a;
              bVar25 = Armor::GetArmorID(pAVar38,(void *)0x0);
              pvVar31 = (void *)pUVar39->maxWidth;
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar31);
              fVar55 = pUVar39->minWidth;
              pPStack_100 = (Player *)0x4b;
              ArmorVerify::GetSkill(__this_07,(int)fVar55,(void *)0x0);
              pPStack_100 = (Player *)0x4c;
              pVVar42 = (VerifyData *)func_0x00e919f4(*(undefined4 *)puVar20);
              pPStack_100 = (Player *)0x4d;
              VerifyData::_ctor(pVVar42,iVar27,bVar25,(int)fVar55,realValue,realValue,pvVar31);
              if (pTStack_114 == (Timer *)0x0) {
                pPStack_100 = (Player *)0x4e;
                func_0x00e899f0();
              }
              pPStack_100 = (Player *)0x4f;
              func_0x00e97d5c(&pvStack_138,0x16,pTStack_114);
              pPStack_100 = (Player *)0x50;
              (*pTStack_134->klass)(pvStack_138,pVVar42);
            }
          }
          uStack_19c = CONCAT44(pvStack_154,pUStack_158);
          auVar57._8_4_ = pTStack_150;
          auVar57._0_8_ = uStack_19c;
          auVar57._12_4_ = pWStack_14c;
          uStack_194 = auVar57._8_8_;
          pPStack_100 = (Player *)0xffffffff;
          iVar27 = func_0x00e91990(*(undefined4 *)puVar13);
          pTVar53 = (Timer *)auStack_178;
          pPVar32 = pPStack_220;
          pPVar34 = (Player *)&pUStack_158;
          if (iVar27 == 0) goto LAB_00072d38;
          pPStack_100 = (Player *)0xffffffff;
          func_0x00e97d9c(&pUStack_120,0,*(undefined4 *)puVar3);
          pPStack_100 = (Player *)0xffffffff;
          (*(code *)*puStack_11c)(pUStack_120);
          pvStack_10c = (void *)((int)pvStack_10c + 1);
        }
        pPStack_100 = (Player *)0xffffffff;
        __this_08 = (SendUdidVerifyDataRequest *)func_0x00e919f4(*(undefined4 *)puVar18);
        pPStack_100 = (Player *)0xffffffff;
        SendUdidVerifyDataRequest::_ctor(__this_08,pTVar53,(void *)0x0);
        if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
          pPStack_100 = (Player *)0xffffffff;
          func_0x00e97f1c();
        }
        pPStack_100 = (Player *)0xffffffff;
        pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar29 != (GameApp *)0x0) {
          pPStack_100 = (Player *)0xffffffff;
          pNVar35 = GameApp::GetNetworkManager(pGVar29,(void *)0x0);
          pPVar34 = pPStack_220;
          if (pNVar35 != (NetworkManager *)0x0) {
            pPStack_100 = (Player *)0xffffffff;
            NetworkManager::SendRequest(pNVar35,__this_08,(void *)0x0);
            pPStack_100 = (Player *)0xffffffff;
            pTStack_108 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar17);
            pPStack_100 = (Player *)0xffffffff;
            System.Collections.Generic.List<Cookie>::_ctor(pTStack_108,*(void **)puVar16);
            pUVar37 = (UserState *)pUStack_118[2].m_UnityRuntimeReferenceData.instanceID;
            if (pUVar37 != (UserState *)0x0) {
              pPStack_100 = (Player *)0xffffffff;
              bVar23 = UserState::ArmorInOneCollection(pUVar37,(void *)0x0);
              if (!bVar23) goto LAB_00071b86;
              pUVar37 = (UserState *)pUStack_118[2].m_UnityRuntimeReferenceData.instanceID;
              if (pUVar37 != (UserState *)0x0) {
                pPStack_100 = (Player *)0xffffffff;
                pAVar38 = UserState::GetArmor(pUVar37,0,(void *)0x0);
                pPVar32 = (Player *)&pvStack_168;
                if (pAVar38 != (Armor *)0x0) {
                  pPStack_100 = (Player *)0xffffffff;
                  bVar25 = Armor::GetArmorGroupID(pAVar38,(void *)0x0);
                  pUVar37 = (UserState *)pUStack_118[2].m_UnityRuntimeReferenceData.instanceID;
                  if (pUVar37 != (UserState *)0x0) {
                    pPStack_100 = (Player *)0xffffffff;
                    pvVar31 = UserState::GetArmorRewards(pUVar37,(void *)0x0);
                    if (pvVar31 != (void *)0x0) {
                      pPStack_100 = (Player *)0xffffffff;
                      func_0x00e97d5c(&pUStack_120,0x1f);
                      pPStack_100 = (Player *)0xffffffff;
                      pAStack_244 = (ArmorRewards *)(*(code *)*puStack_11c)(pUStack_120,bVar25);
                      pTVar53 = (Timer *)0x0;
                      if (pAStack_244 != (ArmorRewards *)0x0) {
                        pPStack_100 = (Player *)0xffffffff;
                        pvVar31 = ArmorRewards::GetSkills(pAStack_244,(void *)0x0);
                        pPStack_100 = (Player *)0xffffffff;
                        pTVar53 = (Timer *)ArmorRewards::GetArmorRewardsID(pAStack_244,(void *)0x0);
                        pPStack_100 = (Player *)0xffffffff;
                        pAStack_278 = (ArmorRewardsVerify *)func_0x00e919f4(*(undefined4 *)puVar7);
                        pPStack_100 = (Player *)0xffffffff;
                        ArmorRewardsVerify::_ctor(pAStack_278,(int)pTVar53,(void *)0x0);
                        if (pvVar31 != (void *)0x0) {
                          pPStack_100 = (Player *)0xffffffff;
                          System.Collections.Generic.List<Cookie>::GetEnumerator
                                    (&pvStack_1ac,pvVar31);
                          pvStack_168 = pvStack_1ac;
                          pvStack_164 = pvStack_1a8;
                          pUStack_160 = pUStack_1a4;
                          pUStack_15c = pUStack_1a0;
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
  pPStack_100 = (Player *)0x93;
  bVar23 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                     (&pvStack_168,*(void **)puVar11);
  if (bVar23) {
    pPStack_100 = (Player *)0x94;
    pUVar39 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&pvStack_168,*(void **)puVar12);
    if (pUVar39 == (UnityEngine_GUILayoutEntry *)0x0) {
      pPStack_100 = (Player *)0x53;
      func_0x00e899f0();
      pUVar39 = extraout_r2_03;
    }
    if ((0x1b < (uint)pUVar39->minWidth) ||
       ((1 << ((uint)pUVar39->minWidth & 0xff) & 0xc000038U) == 0)) {
      uVar26 = *(undefined4 *)puVar5;
      pPStack_100 = (Player *)0x54;
      func_0x00e87108(uVar26);
      pPStack_100 = (Player *)0x55;
      piVar40 = (int *)func_0x00e860a0(uVar26,8);
      if (piVar40 == (int *)0x0) {
        pPStack_100 = (Player *)0x56;
        func_0x00e899f0();
        piVar40 = extraout_r1_05;
      }
      if (piVar40[3] == 0) {
        pPStack_100 = (Player *)0x57;
        func_0x00e89b48();
        pPStack_100 = (Player *)0x58;
        func_0x00e89944();
      }
      puVar41 = *(undefined4 **)puVar22;
      if (puVar41 == (undefined4 *)0x0) {
        uVar26 = 0;
LAB_00071566:
        uVar56 = CONCAT44(pAStack_244,uVar26);
      }
      else {
        pPStack_100 = (Player *)0x59;
        iVar27 = func_0x00e87760(*(undefined4 *)(*piVar40 + 0x18),*puVar41);
        if (iVar27 == 1) {
          uVar26 = *(undefined4 *)puVar22;
          goto LAB_00071566;
        }
        pPStack_100 = (Player *)0x5a;
        func_0x00e89c8c();
        pPStack_100 = (Player *)0x5b;
        uVar56 = func_0x00047c54();
        piVar40 = extraout_r2_04;
      }
      pAStack_244 = (ArmorRewards *)((ulonglong)uVar56 >> 0x20);
      piVar40[4] = (int)uVar56;
      pPStack_100 = (Player *)0x5c;
      iStack_1b0 = ArmorRewards::GetArmorRewardsID(pAStack_244,(void *)0x0);
      pPStack_100 = (Player *)0x5d;
      puVar41 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar4,&iStack_1b0);
      if ((uint)piVar40[3] < 2) {
        pPStack_100 = (Player *)0x5e;
        func_0x00e89b48();
        pPStack_100 = (Player *)0x5f;
        func_0x00e89944();
      }
      if (puVar41 != (undefined4 *)0x0) {
        pPStack_100 = (Player *)0x60;
        iVar27 = func_0x00e87760(*(undefined4 *)(*piVar40 + 0x18),*puVar41);
        if (iVar27 == 0) {
          pPStack_100 = (Player *)0x61;
          func_0x00e89c8c();
          pPStack_100 = (Player *)0x62;
          func_0x00047c54();
          puVar41 = extraout_r1_06;
        }
      }
      piVar40[5] = (int)puVar41;
      if ((uint)piVar40[3] < 3) {
        pPStack_100 = (Player *)0x63;
        func_0x00e89b48();
        pPStack_100 = (Player *)0x64;
        func_0x00e89944();
      }
      if (pPStack_220->klass == (undefined4 *)0x0) {
        pvVar31 = (void *)0x0;
LAB_00071602:
        uVar56 = CONCAT44(pUVar39,pvVar31);
      }
      else {
        pPStack_100 = (Player *)0x65;
        iVar27 = func_0x00e87760(*(undefined4 *)(*piVar40 + 0x18),*(undefined4 *)pPStack_220->klass)
        ;
        if (iVar27 == 1) {
          pvVar31 = pPStack_220->klass;
          goto LAB_00071602;
        }
        pPStack_100 = (Player *)0x66;
        func_0x00e89c8c();
        pPStack_100 = (Player *)0x67;
        uVar56 = func_0x00047c54();
        piVar40 = extraout_r2_05;
      }
      piVar40[6] = (int)uVar56;
      fStack_1b4 = *(float *)((int)((ulonglong)uVar56 >> 0x20) + 8);
      pPStack_100 = (Player *)0x68;
      iVar27 = func_0x00e91990(*(undefined4 *)puVar19,&fStack_1b4);
      if (iVar27 == 0) {
        pPStack_100 = (Player *)0x69;
        func_0x00e899f0();
      }
      pPStack_100 = (Player *)0x6a;
      func_0x00e97d5c(&pUStack_130,3);
      pPStack_100 = (Player *)0x6b;
      puVar41 = (undefined4 *)(*(code *)*puStack_12c)(pUStack_130);
      if ((uint)piVar40[3] < 4) {
        pPStack_100 = (Player *)0x6c;
        func_0x00e89b48();
        pPStack_100 = (Player *)0x6d;
        func_0x00e89944();
      }
      if (puVar41 != (undefined4 *)0x0) {
        pPStack_100 = (Player *)0x6e;
        iVar27 = func_0x00e87760(*(undefined4 *)(*piVar40 + 0x18),*puVar41);
        if (iVar27 == 0) {
          pPStack_100 = (Player *)0x6f;
          func_0x00e89c8c();
          pPStack_100 = (Player *)0x70;
          func_0x00047c54();
          puVar41 = extraout_r1_07;
        }
      }
      piVar40[7] = (int)puVar41;
      if ((uint)piVar40[3] < 5) {
        pPStack_100 = (Player *)0x71;
        func_0x00e89b48();
        pPStack_100 = (Player *)0x72;
        func_0x00e89944();
      }
      if (pPStack_220->klass == (undefined4 *)0x0) {
        pvVar31 = (void *)0x0;
LAB_000716e6:
        uVar56 = CONCAT44(pPStack_254,pvVar31);
        piVar50 = piVar40;
      }
      else {
        pPStack_100 = (Player *)0x73;
        iVar27 = func_0x00e87760(*(undefined4 *)(*piVar40 + 0x18),*(undefined4 *)pPStack_220->klass)
        ;
        if (iVar27 == 1) {
          pvVar31 = pPStack_220->klass;
          goto LAB_000716e6;
        }
        pPStack_100 = (Player *)0x74;
        func_0x00e89c8c();
        pPStack_100 = (Player *)0x75;
        uVar56 = func_0x00047c54();
        pUVar39 = extraout_r2_06;
        piVar50 = extraout_r3;
      }
      pPStack_254 = (Player *)((ulonglong)uVar56 >> 0x20);
      piVar50[8] = (int)uVar56;
      fStack_1b8 = pUVar39->maxWidth;
      pPStack_100 = (Player *)0x76;
      puVar41 = (undefined4 *)func_0x00e91990(pPStack_254->klass,&fStack_1b8);
      if ((uint)piVar40[3] < 6) {
        pPStack_100 = (Player *)0x77;
        func_0x00e89b48();
        pPStack_100 = (Player *)0x78;
        func_0x00e89944();
      }
      if (puVar41 != (undefined4 *)0x0) {
        pPStack_100 = (Player *)0x79;
        iVar27 = func_0x00e87760(*(undefined4 *)(*piVar40 + 0x18),*puVar41);
        if (iVar27 == 0) {
          pPStack_100 = (Player *)0x7a;
          func_0x00e89c8c();
          pPStack_100 = (Player *)0x7b;
          func_0x00047c54();
          puVar41 = extraout_r1_08;
        }
      }
      piVar40[9] = (int)puVar41;
      if ((uint)piVar40[3] < 7) {
        pPStack_100 = (Player *)0x7c;
        func_0x00e89b48();
        pPStack_100 = (Player *)0x7d;
        func_0x00e89944();
      }
      if (pPStack_220->klass == (undefined4 *)0x0) {
        pvVar31 = (void *)0x0;
LAB_00071778:
        uVar56 = CONCAT44(pPStack_220,pvVar31);
      }
      else {
        pPStack_100 = (Player *)0x7e;
        iVar27 = func_0x00e87760(*(undefined4 *)(*piVar40 + 0x18),*(undefined4 *)pPStack_220->klass)
        ;
        if (iVar27 == 1) {
          pvVar31 = pPStack_220->klass;
          goto LAB_00071778;
        }
        pPStack_100 = (Player *)0x7f;
        func_0x00e89c8c();
        pPStack_100 = (Player *)0x80;
        uVar56 = func_0x00047c54();
        pAStack_278 = extraout_r2_08;
        piVar40 = extraout_r3_00;
      }
      pPStack_220 = (Player *)((ulonglong)uVar56 >> 0x20);
      piVar40[10] = (int)uVar56;
      if (pAStack_278 == (ArmorRewardsVerify *)0x0) {
        pPStack_100 = (Player *)0x81;
        func_0x00e899f0();
        pAStack_278 = extraout_r2_07;
      }
      pPStack_100 = (Player *)0x82;
      ArmorRewardsVerify::GetSkill(pAStack_278,(int)pUVar39->minWidth,(void *)0x0);
      pPStack_100 = (Player *)0x83;
      puVar41 = (undefined4 *)
                func_0x00e91990(extraout_r0_04,extraout_r0_04,pPStack_254->klass,auStack_1bc);
      if ((uint)piVar40[3] < 8) {
        pPStack_100 = (Player *)0x84;
        func_0x00e89b48();
        pPStack_100 = (Player *)0x85;
        func_0x00e89944();
      }
      if (puVar41 != (undefined4 *)0x0) {
        pPStack_100 = (Player *)0x86;
        iVar27 = func_0x00e87760(*(undefined4 *)(*piVar40 + 0x18),*puVar41);
        if (iVar27 == 0) {
          pPStack_100 = (Player *)0x87;
          func_0x00e89c8c();
          pPStack_100 = (Player *)0x88;
          func_0x00047c54();
          puVar41 = extraout_r1_09;
        }
      }
      piVar40[0xb] = (int)puVar41;
      if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
        pPStack_100 = (Player *)0x89;
        func_0x00e97f1c();
      }
      pPStack_100 = (Player *)0x8a;
      pSVar36 = System.String::Concat((void *)0x0,piVar40,(void *)0x0);
      pPStack_100 = (Player *)0x8b;
      UnityEngine.Debug::Log((void *)0x0,pSVar36,(void *)0x0);
      pPStack_100 = (Player *)0x8c;
      iVar27 = ArmorRewards::GetArmorRewardsID(pAStack_244,(void *)0x0);
      pvVar31 = (void *)pUVar39->maxWidth;
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar31);
      fVar55 = pUVar39->minWidth;
      pPStack_100 = (Player *)0x8d;
      ArmorRewardsVerify::GetSkill(pAStack_278,(int)fVar55,(void *)0x0);
      pPStack_100 = (Player *)0x8e;
      pVVar42 = (VerifyData *)func_0x00e919f4(*(undefined4 *)puVar20);
      pPStack_100 = (Player *)0x8f;
      VerifyData::_ctor(pVVar42,iVar27,(int)fVar55,realValue_00,realValue_00,pvVar31);
      if (pTStack_108 == (Timer *)0x0) {
        pPStack_100 = (Player *)0x90;
        func_0x00e899f0();
      }
      pPStack_100 = (Player *)0x91;
      func_0x00e97d5c(&pvStack_128,0x16,pTStack_108);
      pPStack_100 = (Player *)0x92;
      (*pTStack_124->klass)(pvStack_128,pVVar42);
    }
    goto LAB_000716c4;
  }
  pWVar33 = (Weapon *)0x394;
  uStack_1cc = CONCAT44(pvStack_164,pvStack_168);
  auVar57._8_4_ = pUStack_160;
  auVar57._0_8_ = uStack_1cc;
  auVar57._12_4_ = pUStack_15c;
  pTVar53 = (Timer *)0xffffffff;
  uStack_1c4 = auVar57._8_8_;
  pPStack_100 = (Player *)0xffffffff;
  iVar27 = func_0x00e91990(*(undefined4 *)puVar13);
  pPVar32 = pPStack_220;
  pPVar46 = pPStack_254;
  pPVar43 = pPStack_220;
  if (iVar27 == 0) goto LAB_00072d5e;
  pPStack_100 = (Player *)0xffffffff;
  func_0x00e97d9c(&pUStack_120,0,*(undefined4 *)puVar3);
  pPStack_100 = (Player *)0xffffffff;
  (*(code *)*puStack_11c)(pUStack_120);
LAB_00071b86:
  pTVar53 = pTStack_108;
  pPVar32 = (Player *)0xffffffff;
  pPStack_100 = (Player *)0xffffffff;
  pWVar33 = (Weapon *)func_0x00e919f4(*(undefined4 *)puVar18);
  pPStack_100 = (Player *)0xffffffff;
  SendUdidVerifyDataRequest::_ctor((SendUdidVerifyDataRequest *)pWVar33,pTVar53,(void *)0x0);
  if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
    pPStack_100 = (Player *)0xffffffff;
    func_0x00e97f1c();
  }
  pPStack_100 = (Player *)0xffffffff;
  pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pPVar34 = pPStack_220;
  if (pGVar29 == (GameApp *)0x0) goto LAB_00072d38;
  pTVar53 = (Timer *)0xffffffff;
  pPStack_100 = (Player *)0xffffffff;
  pNVar35 = GameApp::GetNetworkManager(pGVar29,(void *)0x0);
  pPVar46 = pPStack_220;
  pPVar43 = pPStack_220;
  if (pNVar35 == (NetworkManager *)0x0) goto LAB_00072d5e;
  pPStack_100 = (Player *)0xffffffff;
  NetworkManager::SendRequest(pNVar35,pWVar33,(void *)0x0);
  pPStack_100 = (Player *)0xffffffff;
  pvVar31 = (void *)func_0x00e919f4(*(undefined4 *)puVar17);
  pPStack_100 = (Player *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar31,*(void **)puVar16);
  pWVar33 = pUStack_118[1].m_UnityRuntimeReferenceData.cachedPtr;
  if (pWVar33 == (Weapon *)0x0) {
LAB_0007291c:
    pPVar32 = (Player *)0xffffffff;
    pPStack_100 = (Player *)0xffffffff;
    pTVar53 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar18);
    pPStack_100 = (Player *)0xffffffff;
    SendUdidVerifyDataRequest::_ctor((SendUdidVerifyDataRequest *)pTVar53,pvVar31,(void *)0x0);
    if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_100 = (Player *)0xffffffff;
    pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pPStack_254 = pPStack_220;
    if (pGVar29 == (GameApp *)0x0) {
LAB_00072d38:
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e899f0();
      pPVar43 = pPVar34;
LAB_00072d46:
      pWVar33 = (Weapon *)0xffffffff;
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89c8c();
      pPStack_100 = (Player *)0xffffffff;
      func_0x00047c54();
LAB_00072d52:
      pPStack_100 = (Player *)pTVar53;
      func_0x00e89c8c();
      pPStack_100 = (Player *)pTVar53;
      func_0x00047c54();
      pPVar46 = pPStack_254;
      goto LAB_00072d5e;
    }
    pWVar33 = (Weapon *)0xffffffff;
    pPStack_100 = (Player *)0xffffffff;
    pNVar35 = GameApp::GetNetworkManager(pGVar29,(void *)0x0);
    pPStack_254 = pPStack_220;
    if (pNVar35 != (NetworkManager *)0x0) {
      pPStack_100 = (Player *)0xffffffff;
      NetworkManager::SendRequest(pNVar35,pTVar53,(void *)0x0);
      pPStack_100 = (Player *)0xffffffff;
      pvVar31 = (void *)func_0x00e919f4(*(undefined4 *)puVar17);
      pPStack_100 = (Player *)0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(pvVar31,*(void **)puVar16);
      pPStack_100 = (Player *)0xffffffff;
      pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar29 != (GameApp *)0x0) {
        pWVar33 = (Weapon *)0xffffffff;
        pPStack_100 = (Player *)0xffffffff;
        pUVar37 = GameApp::GetUserState(pGVar29,(void *)0x0);
        pPVar32 = (Player *)puVar4;
        if (pUVar37 == (UserState *)0x0) goto LAB_00072d64;
        __this_09 = pUVar37->weaponUpgrade;
        if (__this_09 == (WeaponUpgrade *)0x0) {
LAB_00072cb4:
          pPStack_100 = (Player *)0xffffffff;
          pTVar53 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar18);
          pPStack_100 = (Player *)0xffffffff;
          SendUdidVerifyDataRequest::_ctor((SendUdidVerifyDataRequest *)pTVar53,pvVar31,(void *)0x0)
          ;
          if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
            pPStack_100 = (Player *)0xffffffff;
            func_0x00e97f1c();
          }
          pPStack_100 = (Player *)0xffffffff;
          pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pPVar32 = (Player *)puVar4;
          pPStack_254 = pPStack_220;
          if (pGVar29 != (GameApp *)0x0) {
            pWVar33 = (Weapon *)0xffffffff;
            pPStack_100 = (Player *)0xffffffff;
            pNVar35 = GameApp::GetNetworkManager(pGVar29,(void *)0x0);
            pPStack_254 = pPStack_220;
            if (pNVar35 != (NetworkManager *)0x0) {
              pPStack_100 = (Player *)0xffffffff;
              NetworkManager::SendRequest(pNVar35,pTVar53,(void *)0x0);
LAB_00072d0e:
              func_0x00e0bfa4(auStack_104);
              return;
            }
            goto LAB_00072d64;
          }
        }
        else {
          pPVar34 = (Player *)0xffffffff;
          pPStack_100 = (Player *)0xffffffff;
          pPVar46 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cd24);
          pPStack_100 = (Player *)0xffffffff;
          WeaponUpgradeVerify::_ctor((WeaponUpgradeVerify *)pPVar46,(void *)0x0);
          puVar17 = PTR_DAT_0127cfc4;
          level = (Timer *)0x0;
          while( true ) {
            iVar27 = *(int *)puVar15;
            if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
              pPStack_100 = (Player *)0xffffffff;
              func_0x00e97f1c();
              iVar27 = *(int *)puVar15;
            }
            if (*(int *)(*(int *)(iVar27 + 0x50) + 0x84) <= (int)level) goto LAB_00072cb4;
            uVar26 = *(undefined4 *)puVar5;
            pPStack_100 = (Player *)0xffffffff;
            func_0x00e87108(uVar26);
            pPStack_100 = (Player *)0xffffffff;
            piVar40 = (int *)func_0x00e860a0(uVar26,6);
            pTVar53 = level;
            pPVar32 = (Player *)puVar4;
            pPStack_254 = pPStack_220;
            if (piVar40 == (int *)0x0) break;
            if (piVar40[3] == 0) {
              pPStack_100 = (Player *)0xffffffff;
              func_0x00e89b48();
              pPStack_100 = (Player *)0xffffffff;
              func_0x00e89944();
            }
            puVar41 = *(undefined4 **)puVar17;
            pPVar43 = pPVar34;
            if (puVar41 == (undefined4 *)0x0) {
              iVar27 = 0;
            }
            else {
              pPStack_100 = (Player *)0xffffffff;
              iVar27 = func_0x00e87760(*(undefined4 *)(*piVar40 + 0x18),*puVar41);
              pPStack_254 = pPStack_220;
              if (iVar27 != 1) goto LAB_00072d46;
              iVar27 = *(int *)puVar17;
            }
            piVar40[4] = iVar27;
            pPStack_100 = (Player *)0xffffffff;
            pTStack_20c = level;
            pPStack_254 = (Player *)func_0x00e91990(*(undefined4 *)puVar4,&pTStack_20c);
            if ((uint)piVar40[3] < 2) {
              pPStack_100 = (Player *)0xffffffff;
              func_0x00e89b48();
              pPStack_100 = (Player *)0xffffffff;
              func_0x00e89944();
            }
            pTVar53 = (Timer *)puVar4;
            if (pPStack_254 != (Player *)0x0) {
              pPStack_100 = (Player *)0xffffffff;
              iVar27 = func_0x00e87760(*(undefined4 *)(*piVar40 + 0x18),pPStack_254->klass);
              if (iVar27 == 0) goto LAB_00072d46;
            }
            piVar40[5] = (int)pPStack_254;
            if ((uint)piVar40[3] < 3) {
              pPStack_100 = (Player *)0xffffffff;
              func_0x00e89b48();
              pPStack_100 = (Player *)0xffffffff;
              func_0x00e89944();
            }
            pPVar32 = pPStack_220;
            if (pPStack_220->klass == (undefined4 *)0x0) {
              pvVar54 = (void *)0x0;
            }
            else {
              pPStack_100 = (Player *)0xffffffff;
              iVar27 = func_0x00e87760(*(undefined4 *)(*piVar40 + 0x18),
                                       *(undefined4 *)pPStack_220->klass);
              if (iVar27 != 1) goto LAB_00072d46;
              pvVar54 = pPStack_220->klass;
            }
            piVar40[6] = (int)pvVar54;
            pPStack_100 = (Player *)0xffffffff;
            iStack_210 = WeaponUpgrade::GetDamage(__this_09,(int)level,(void *)0x0);
            pPStack_100 = (Player *)0xffffffff;
            puVar41 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar4,&iStack_210);
            if ((uint)piVar40[3] < 4) {
              pPStack_100 = (Player *)0xffffffff;
              func_0x00e89b48();
              pPStack_100 = (Player *)0xffffffff;
              func_0x00e89944();
            }
            if (puVar41 != (undefined4 *)0x0) {
              pPStack_100 = (Player *)0xffffffff;
              iVar27 = func_0x00e87760(*(undefined4 *)(*piVar40 + 0x18),*puVar41);
              if (iVar27 == 0) goto LAB_00072d46;
            }
            piVar40[7] = (int)puVar41;
            if ((uint)piVar40[3] < 5) {
              pPStack_100 = (Player *)0xffffffff;
              func_0x00e89b48();
              pPStack_100 = (Player *)0xffffffff;
              func_0x00e89944();
            }
            if (pPStack_220->klass == (undefined4 *)0x0) {
              pvVar54 = (void *)0x0;
            }
            else {
              pPStack_100 = (Player *)0xffffffff;
              iVar27 = func_0x00e87760(*(undefined4 *)(*piVar40 + 0x18),
                                       *(undefined4 *)pPStack_220->klass);
              if (iVar27 != 1) goto LAB_00072d46;
              pvVar54 = pPStack_220->klass;
            }
            piVar40[8] = (int)pvVar54;
            pPVar32 = pPVar46;
            if (pPVar46 == (Player *)0x0) break;
            pPStack_100 = (Player *)0xffffffff;
            iStack_214 = WeaponUpgradeVerify::GetDamage
                                   ((WeaponUpgradeVerify *)pPVar46,(int)level,(void *)0x0);
            pPStack_100 = (Player *)0xffffffff;
            puVar41 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar4,&iStack_214);
            if ((uint)piVar40[3] < 6) {
              pPStack_100 = (Player *)0xffffffff;
              func_0x00e89b48();
              pPStack_100 = (Player *)0xffffffff;
              func_0x00e89944();
            }
            if (puVar41 != (undefined4 *)0x0) {
              pPStack_100 = (Player *)0xffffffff;
              iVar27 = func_0x00e87760(*(undefined4 *)(*piVar40 + 0x18),*puVar41);
              if (iVar27 == 0) goto LAB_00072d46;
            }
            piVar40[9] = (int)puVar41;
            if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
              pPStack_100 = (Player *)0xffffffff;
              func_0x00e97f1c();
            }
            pPStack_100 = (Player *)0xffffffff;
            pSVar36 = System.String::Concat((void *)0x0,piVar40,(void *)0x0);
            pPStack_100 = (Player *)0xffffffff;
            UnityEngine.Debug::Log((void *)0x0,pSVar36,(void *)0x0);
            pPStack_100 = (Player *)0xffffffff;
            iVar27 = WeaponUpgrade::GetDamage(__this_09,(int)level,(void *)0x0);
            pPStack_100 = (Player *)0xffffffff;
            pPVar32 = (Player *)
                      WeaponUpgradeVerify::GetDamage
                                ((WeaponUpgradeVerify *)pPVar46,(int)level,(void *)0x0);
            pPStack_100 = (Player *)0xffffffff;
            pVVar42 = (VerifyData *)func_0x00e919f4(*(undefined4 *)puVar20);
            pPStack_100 = (Player *)0xffffffff;
            VerifyData::_ctor(pVVar42,(int)level,iVar27,(int)pPVar32,(void *)0x0);
            pTVar53 = level;
            pPStack_254 = (Player *)puVar4;
            if (pvVar31 == (void *)0x0) break;
            pPStack_100 = (Player *)0xffffffff;
            func_0x00e97d5c(&pUStack_120,0x16);
            pPStack_100 = (Player *)0xffffffff;
            (*(code *)*puStack_11c)(pUStack_120,pVVar42);
            level = (Timer *)((int)&level->klass + 1);
          }
        }
      }
      goto LAB_00072d38;
    }
LAB_00072d64:
    pPStack_100 = (Player *)pWVar33;
    func_0x00e899f0();
    pPStack_100 = (Player *)0xffffffff;
    func_0x00e0bfa0();
    pPStack_100 = (Player *)0xffffffff;
    func_0x00047c54(uStack_250);
LAB_00072d80:
    pPVar43 = pPStack_254;
    pPStack_100 = pPVar32;
    func_0x00e899f0();
  }
  else {
    pTVar53 = (Timer *)0xffffffff;
    pPStack_100 = (Player *)0xffffffff;
    pWVar33 = (Weapon *)Weapon::get_GunID(pWVar33,(void *)0x0);
    pPStack_100 = (Player *)0xffffffff;
    pPVar43 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cd28);
    pPStack_100 = (Player *)0xffffffff;
    WeaponVerify::_ctor((WeaponVerify *)pPVar43,(int)pWVar33,(void *)0x0);
    pWVar44 = pUStack_118[1].m_UnityRuntimeReferenceData.cachedPtr;
    pPVar46 = pPStack_220;
    if (pWVar44 == (Weapon *)0x0) {
LAB_00072d5e:
      pPStack_254 = pPVar46;
      pPStack_100 = (Player *)pTVar53;
      func_0x00e899f0();
      pPVar34 = pPVar43;
      goto LAB_00072d64;
    }
    pPStack_100 = (Player *)0xffffffff;
    iStack_1d0 = Weapon::get_GunID(pWVar44,(void *)0x0);
    pPStack_100 = (Player *)0xffffffff;
    pvVar54 = (void *)func_0x00e91990(*(undefined4 *)puVar4,&iStack_1d0);
    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pTVar53 = (Timer *)0xffffffff;
    pPStack_100 = (Player *)0xffffffff;
    pSVar36 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127cfa4,pvVar54,(void *)0x0);
    pPStack_100 = (Player *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar36,(void *)0x0);
    pWVar33 = *(Weapon **)puVar5;
    pPStack_100 = (Player *)0xffffffff;
    func_0x00e87108(pWVar33);
    pPStack_100 = (Player *)0xffffffff;
    pPVar32 = (Player *)func_0x00e860a0(pWVar33,4);
    pPVar46 = pPStack_254;
    if (pPVar32 == (Player *)0x0) goto LAB_00072d5e;
    if (pPVar32->playerTransform == (UnityEngine_Transform *)0x0) {
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    pWVar33 = (Weapon *)PTR_DAT_0127cfa8;
    if (*(undefined4 **)PTR_DAT_0127cfa8 != (undefined4 *)0x0) {
      pTVar53 = (Timer *)0xffffffff;
      pPStack_100 = (Player *)0xffffffff;
      iVar27 = func_0x00e87760(*(undefined4 *)((int)pPVar32->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfa8);
      if (iVar27 == 1) {
        pUVar45 = pWVar33->klass;
        goto LAB_00071d12;
      }
      goto LAB_00072d52;
    }
    pUVar45 = (UnityEngine_CharacterController *)0x0;
LAB_00071d12:
    pPVar32->cc = pUVar45;
    pWVar33 = pUStack_118[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar53 = (Timer *)0xffffffff;
    pPVar34 = pPVar43;
    if (pWVar33 == (Weapon *)0x0) goto LAB_00072d38;
    pPStack_100 = (Player *)0xffffffff;
    Weapon::GetRange(pWVar33,(void *)0x0);
    pPStack_100 = (Player *)0xffffffff;
    pWVar33 = (Weapon *)func_0x00e91990(pPStack_254->klass,auStack_1d4);
    if (pPVar32->playerTransform < (UnityEngine_Transform *)0x2) {
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar33 != (Weapon *)0x0) {
      pTVar53 = (Timer *)0xffffffff;
      pPStack_100 = (Player *)0xffffffff;
      iVar27 = func_0x00e87760(*(undefined4 *)((int)pPVar32->klass + 0x18),pWVar33->klass);
      if (iVar27 == 0) goto LAB_00072d52;
    }
    pPVar32->userID = (int)pWVar33;
    if (pPVar32->playerTransform < (UnityEngine_Transform *)0x3) {
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    pTVar53 = (Timer *)0xffffffff;
    if (pPStack_220->klass != (undefined4 *)0x0) {
      pPStack_100 = (Player *)0xffffffff;
      iVar27 = func_0x00e87760(*(undefined4 *)((int)pPVar32->klass + 0x18),
                               *(undefined4 *)pPStack_220->klass);
      if (iVar27 == 1) {
        pvVar54 = pPStack_220->klass;
        goto LAB_00071da2;
      }
      goto LAB_00072d46;
    }
    pvVar54 = (void *)0x0;
LAB_00071da2:
    *(void **)&pPVar32->seatID = pvVar54;
    if (pPVar43 == (Player *)0x0) goto LAB_00072d38;
    pUStack_1d8 = pPVar43->playerObj;
    pPStack_100 = (Player *)0xffffffff;
    pWVar33 = (Weapon *)func_0x00e91990(pPStack_254->klass,&pUStack_1d8);
    if (pPVar32->playerTransform < (UnityEngine_Transform *)0x4) {
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar33 != (Weapon *)0x0) {
      pTVar53 = (Timer *)0xffffffff;
      pPStack_100 = (Player *)0xffffffff;
      iVar27 = func_0x00e87760(*(undefined4 *)((int)pPVar32->klass + 0x18),pWVar33->klass);
      if (iVar27 == 0) goto LAB_00072d52;
    }
    pTVar53 = (Timer *)0xffffffff;
    pPVar32->weapon = pWVar33;
    pPStack_100 = (Player *)0xffffffff;
    pSVar36 = System.String::Concat((void *)0x0,pPVar32,(void *)0x0);
    pPStack_100 = (Player *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar36,(void *)0x0);
    pWVar33 = *(Weapon **)puVar5;
    pPStack_100 = (Player *)0xffffffff;
    func_0x00e87108(pWVar33);
    pPStack_100 = (Player *)0xffffffff;
    pPVar32 = (Player *)func_0x00e860a0(pWVar33,4);
    if (pPVar32 == (Player *)0x0) goto LAB_00072d5e;
    if (pPVar32->playerTransform == (UnityEngine_Transform *)0x0) {
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    pWVar33 = (Weapon *)PTR_DAT_0127cfac;
    if (*(undefined4 **)PTR_DAT_0127cfac == (undefined4 *)0x0) {
      pUVar45 = (UnityEngine_CharacterController *)0x0;
    }
    else {
      pTVar53 = (Timer *)0xffffffff;
      pPStack_100 = (Player *)0xffffffff;
      iVar27 = func_0x00e87760(*(undefined4 *)((int)pPVar32->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfac);
      if (iVar27 != 1) goto LAB_00072d52;
      pUVar45 = pWVar33->klass;
    }
    pPVar32->cc = pUVar45;
    pWVar33 = pUStack_118[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar53 = (Timer *)0xffffffff;
    if (pWVar33 == (Weapon *)0x0) goto LAB_00072d38;
    pPStack_100 = (Player *)0xffffffff;
    Weapon::GetDamageInit(pWVar33,(void *)0x0);
    pPStack_100 = (Player *)0xffffffff;
    pWVar33 = (Weapon *)func_0x00e91990(pPStack_254->klass,auStack_1dc);
    if (pPVar32->playerTransform < (UnityEngine_Transform *)0x2) {
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar33 != (Weapon *)0x0) {
      pTVar53 = (Timer *)0xffffffff;
      pPStack_100 = (Player *)0xffffffff;
      iVar27 = func_0x00e87760(*(undefined4 *)((int)pPVar32->klass + 0x18),pWVar33->klass);
      if (iVar27 == 0) goto LAB_00072d52;
    }
    pPVar32->userID = (int)pWVar33;
    if (pPVar32->playerTransform < (UnityEngine_Transform *)0x3) {
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pPStack_220->klass == (undefined4 *)0x0) {
      pvVar54 = (void *)0x0;
    }
    else {
      pPStack_100 = (Player *)0xffffffff;
      iVar27 = func_0x00e87760(*(undefined4 *)((int)pPVar32->klass + 0x18),
                               *(undefined4 *)pPStack_220->klass);
      pTVar53 = (Timer *)0xffffffff;
      if (iVar27 != 1) goto LAB_00072d46;
      pvVar54 = pPStack_220->klass;
    }
    *(void **)&pPVar32->seatID = pvVar54;
    pUStack_1e0 = pPVar43->playerTransform;
    pPStack_100 = (Player *)0xffffffff;
    pWVar33 = (Weapon *)func_0x00e91990(pPStack_254->klass,&pUStack_1e0);
    if (pPVar32->playerTransform < (UnityEngine_Transform *)0x4) {
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar33 != (Weapon *)0x0) {
      pTVar53 = (Timer *)0xffffffff;
      pPStack_100 = (Player *)0xffffffff;
      iVar27 = func_0x00e87760(*(undefined4 *)((int)pPVar32->klass + 0x18),pWVar33->klass);
      if (iVar27 == 0) goto LAB_00072d52;
    }
    pTVar53 = (Timer *)0xffffffff;
    pPVar32->weapon = pWVar33;
    pPStack_100 = (Player *)0xffffffff;
    pSVar36 = System.String::Concat((void *)0x0,pPVar32,(void *)0x0);
    pPStack_100 = (Player *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar36,(void *)0x0);
    pWVar33 = *(Weapon **)puVar5;
    pPStack_100 = (Player *)0xffffffff;
    func_0x00e87108(pWVar33);
    pPStack_100 = (Player *)0xffffffff;
    pPVar32 = (Player *)func_0x00e860a0(pWVar33,4);
    if (pPVar32 == (Player *)0x0) goto LAB_00072d5e;
    if (pPVar32->playerTransform == (UnityEngine_Transform *)0x0) {
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    pWVar33 = (Weapon *)PTR_DAT_0127cfb0;
    if (*(undefined4 **)PTR_DAT_0127cfb0 == (undefined4 *)0x0) {
      pUVar45 = (UnityEngine_CharacterController *)0x0;
    }
    else {
      pTVar53 = (Timer *)0xffffffff;
      pPStack_100 = (Player *)0xffffffff;
      iVar27 = func_0x00e87760(*(undefined4 *)((int)pPVar32->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfb0);
      if (iVar27 != 1) goto LAB_00072d52;
      pUVar45 = pWVar33->klass;
    }
    pPVar32->cc = pUVar45;
    pWVar33 = pUStack_118[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar53 = (Timer *)0xffffffff;
    if (pWVar33 == (Weapon *)0x0) goto LAB_00072d38;
    pPStack_100 = (Player *)0xffffffff;
    Weapon::GetSplashDamageInit(pWVar33,(void *)0x0);
    pPStack_100 = (Player *)0xffffffff;
    pWVar33 = (Weapon *)func_0x00e91990(pPStack_254->klass,auStack_1e4);
    if (pPVar32->playerTransform < (UnityEngine_Transform *)0x2) {
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar33 != (Weapon *)0x0) {
      pTVar53 = (Timer *)0xffffffff;
      pPStack_100 = (Player *)0xffffffff;
      iVar27 = func_0x00e87760(*(undefined4 *)((int)pPVar32->klass + 0x18),pWVar33->klass);
      if (iVar27 == 0) goto LAB_00072d52;
    }
    pPVar32->userID = (int)pWVar33;
    if (pPVar32->playerTransform < (UnityEngine_Transform *)0x3) {
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pPStack_220->klass == (undefined4 *)0x0) {
      pvVar54 = (void *)0x0;
    }
    else {
      pPStack_100 = (Player *)0xffffffff;
      iVar27 = func_0x00e87760(*(undefined4 *)((int)pPVar32->klass + 0x18),
                               *(undefined4 *)pPStack_220->klass);
      pTVar53 = (Timer *)0xffffffff;
      if (iVar27 != 1) goto LAB_00072d46;
      pvVar54 = pPStack_220->klass;
    }
    *(void **)&pPVar32->seatID = pvVar54;
    pUStack_1e8 = pPVar43->cc;
    pPStack_100 = (Player *)0xffffffff;
    pWVar33 = (Weapon *)func_0x00e91990(pPStack_254->klass,&pUStack_1e8);
    if (pPVar32->playerTransform < (UnityEngine_Transform *)0x4) {
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar33 != (Weapon *)0x0) {
      pTVar53 = (Timer *)0xffffffff;
      pPStack_100 = (Player *)0xffffffff;
      iVar27 = func_0x00e87760(*(undefined4 *)((int)pPVar32->klass + 0x18),pWVar33->klass);
      if (iVar27 == 0) goto LAB_00072d52;
    }
    pTVar53 = (Timer *)0xffffffff;
    pPVar32->weapon = pWVar33;
    pPStack_100 = (Player *)0xffffffff;
    pSVar36 = System.String::Concat((void *)0x0,pPVar32,(void *)0x0);
    pPStack_100 = (Player *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar36,(void *)0x0);
    pWVar33 = *(Weapon **)puVar5;
    pPStack_100 = (Player *)0xffffffff;
    func_0x00e87108(pWVar33);
    pPStack_100 = (Player *)0xffffffff;
    pPVar32 = (Player *)func_0x00e860a0(pWVar33,4);
    if (pPVar32 == (Player *)0x0) goto LAB_00072d5e;
    if (pPVar32->playerTransform == (UnityEngine_Transform *)0x0) {
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    pWVar33 = (Weapon *)PTR_DAT_0127cfb4;
    if (*(undefined4 **)PTR_DAT_0127cfb4 == (undefined4 *)0x0) {
      pUVar45 = (UnityEngine_CharacterController *)0x0;
    }
    else {
      pTVar53 = (Timer *)0xffffffff;
      pPStack_100 = (Player *)0xffffffff;
      iVar27 = func_0x00e87760(*(undefined4 *)((int)pPVar32->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfb4);
      if (iVar27 != 1) goto LAB_00072d52;
      pUVar45 = pWVar33->klass;
    }
    pPVar32->cc = pUVar45;
    pWVar33 = pUStack_118[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar53 = (Timer *)0xffffffff;
    if (pWVar33 == (Weapon *)0x0) goto LAB_00072d38;
    pPStack_100 = (Player *)0xffffffff;
    Weapon::GetSplashDuration(pWVar33,(void *)0x0);
    pPStack_100 = (Player *)0xffffffff;
    pWVar33 = (Weapon *)func_0x00e91990(pPStack_254->klass,auStack_1ec);
    if (pPVar32->playerTransform < (UnityEngine_Transform *)0x2) {
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar33 != (Weapon *)0x0) {
      pTVar53 = (Timer *)0xffffffff;
      pPStack_100 = (Player *)0xffffffff;
      iVar27 = func_0x00e87760(*(undefined4 *)((int)pPVar32->klass + 0x18),pWVar33->klass);
      if (iVar27 == 0) goto LAB_00072d52;
    }
    pPVar32->userID = (int)pWVar33;
    if (pPVar32->playerTransform < (UnityEngine_Transform *)0x3) {
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pPStack_220->klass == (undefined4 *)0x0) {
      pvVar54 = (void *)0x0;
    }
    else {
      pPStack_100 = (Player *)0xffffffff;
      iVar27 = func_0x00e87760(*(undefined4 *)((int)pPVar32->klass + 0x18),
                               *(undefined4 *)pPStack_220->klass);
      pTVar53 = (Timer *)0xffffffff;
      if (iVar27 != 1) goto LAB_00072d46;
      pvVar54 = pPStack_220->klass;
    }
    *(void **)&pPVar32->seatID = pvVar54;
    iStack_1f0 = pPVar43->userID;
    pPStack_100 = (Player *)0xffffffff;
    pWVar33 = (Weapon *)func_0x00e91990(pPStack_254->klass,&iStack_1f0);
    if (pPVar32->playerTransform < (UnityEngine_Transform *)0x4) {
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar33 != (Weapon *)0x0) {
      pTVar53 = (Timer *)0xffffffff;
      pPStack_100 = (Player *)0xffffffff;
      iVar27 = func_0x00e87760(*(undefined4 *)((int)pPVar32->klass + 0x18),pWVar33->klass);
      if (iVar27 == 0) goto LAB_00072d52;
    }
    pTVar53 = (Timer *)0xffffffff;
    pPVar32->weapon = pWVar33;
    pPStack_100 = (Player *)0xffffffff;
    pSVar36 = System.String::Concat((void *)0x0,pPVar32,(void *)0x0);
    pPStack_100 = (Player *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar36,(void *)0x0);
    pWVar33 = *(Weapon **)puVar5;
    pPStack_100 = (Player *)0xffffffff;
    func_0x00e87108(pWVar33);
    pPStack_100 = (Player *)0xffffffff;
    pPVar32 = (Player *)func_0x00e860a0(pWVar33,4);
    if (pPVar32 == (Player *)0x0) goto LAB_00072d5e;
    if (pPVar32->playerTransform == (UnityEngine_Transform *)0x0) {
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    pWVar33 = (Weapon *)PTR_DAT_0127cfb8;
    if (*(undefined4 **)PTR_DAT_0127cfb8 == (undefined4 *)0x0) {
      pUVar45 = (UnityEngine_CharacterController *)0x0;
    }
    else {
      pTVar53 = (Timer *)0xffffffff;
      pPStack_100 = (Player *)0xffffffff;
      iVar27 = func_0x00e87760(*(undefined4 *)((int)pPVar32->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfb8);
      if (iVar27 != 1) goto LAB_00072d52;
      pUVar45 = pWVar33->klass;
    }
    pPVar32->cc = pUVar45;
    pWVar33 = pUStack_118[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar53 = (Timer *)0xffffffff;
    if (pWVar33 == (Weapon *)0x0) goto LAB_00072d38;
    pPStack_100 = (Player *)0xffffffff;
    Weapon::GetBombRangeInit(pWVar33,(void *)0x0);
    pPStack_100 = (Player *)0xffffffff;
    pWVar33 = (Weapon *)func_0x00e91990(pPStack_254->klass,auStack_1f4);
    if (pPVar32->playerTransform < (UnityEngine_Transform *)0x2) {
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar33 != (Weapon *)0x0) {
      pTVar53 = (Timer *)0xffffffff;
      pPStack_100 = (Player *)0xffffffff;
      iVar27 = func_0x00e87760(*(undefined4 *)((int)pPVar32->klass + 0x18),pWVar33->klass);
      if (iVar27 == 0) goto LAB_00072d52;
    }
    pPVar32->userID = (int)pWVar33;
    if (pPVar32->playerTransform < (UnityEngine_Transform *)0x3) {
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pPStack_220->klass == (undefined4 *)0x0) {
      pvVar54 = (void *)0x0;
    }
    else {
      pPStack_100 = (Player *)0xffffffff;
      iVar27 = func_0x00e87760(*(undefined4 *)((int)pPVar32->klass + 0x18),
                               *(undefined4 *)pPStack_220->klass);
      pTVar53 = (Timer *)0xffffffff;
      if (iVar27 != 1) goto LAB_00072d46;
      pvVar54 = pPStack_220->klass;
    }
    *(void **)&pPVar32->seatID = pvVar54;
    uStack_1f8 = *(undefined4 *)&pPVar43->seatID;
    pPStack_100 = (Player *)0xffffffff;
    pWVar33 = (Weapon *)func_0x00e91990(pPStack_254->klass,&uStack_1f8);
    if (pPVar32->playerTransform < (UnityEngine_Transform *)0x4) {
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar33 != (Weapon *)0x0) {
      pTVar53 = (Timer *)0xffffffff;
      pPStack_100 = (Player *)0xffffffff;
      iVar27 = func_0x00e87760(*(undefined4 *)((int)pPVar32->klass + 0x18),pWVar33->klass);
      if (iVar27 == 0) goto LAB_00072d52;
    }
    pTVar53 = (Timer *)0xffffffff;
    pPVar32->weapon = pWVar33;
    pPStack_100 = (Player *)0xffffffff;
    pSVar36 = System.String::Concat((void *)0x0,pPVar32,(void *)0x0);
    pPStack_100 = (Player *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar36,(void *)0x0);
    pWVar33 = *(Weapon **)puVar5;
    pPStack_100 = (Player *)0xffffffff;
    func_0x00e87108(pWVar33);
    pPStack_100 = (Player *)0xffffffff;
    pPVar32 = (Player *)func_0x00e860a0(pWVar33,4);
    if (pPVar32 == (Player *)0x0) goto LAB_00072d5e;
    if (pPVar32->playerTransform == (UnityEngine_Transform *)0x0) {
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    pWVar33 = (Weapon *)PTR_DAT_0127cfbc;
    if (*(undefined4 **)PTR_DAT_0127cfbc == (undefined4 *)0x0) {
      pUVar45 = (UnityEngine_CharacterController *)0x0;
    }
    else {
      pTVar53 = (Timer *)0xffffffff;
      pPStack_100 = (Player *)0xffffffff;
      iVar27 = func_0x00e87760(*(undefined4 *)((int)pPVar32->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfbc);
      if (iVar27 != 1) goto LAB_00072d52;
      pUVar45 = pWVar33->klass;
    }
    pPVar32->cc = pUVar45;
    pWVar33 = pUStack_118[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar53 = (Timer *)0xffffffff;
    if (pWVar33 == (Weapon *)0x0) goto LAB_00072d38;
    pPStack_100 = (Player *)0xffffffff;
    Weapon::GetAttackFrenquencyInit(pWVar33,(void *)0x0);
    pPStack_100 = (Player *)0xffffffff;
    pWVar33 = (Weapon *)func_0x00e91990(pPStack_254->klass,auStack_1fc);
    if (pPVar32->playerTransform < (UnityEngine_Transform *)0x2) {
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar33 != (Weapon *)0x0) {
      pTVar53 = (Timer *)0xffffffff;
      pPStack_100 = (Player *)0xffffffff;
      iVar27 = func_0x00e87760(*(undefined4 *)((int)pPVar32->klass + 0x18),pWVar33->klass);
      if (iVar27 == 0) goto LAB_00072d52;
    }
    pPVar32->userID = (int)pWVar33;
    if (pPVar32->playerTransform < (UnityEngine_Transform *)0x3) {
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pPStack_220->klass == (undefined4 *)0x0) {
      pvVar54 = (void *)0x0;
    }
    else {
      pPStack_100 = (Player *)0xffffffff;
      iVar27 = func_0x00e87760(*(undefined4 *)((int)pPVar32->klass + 0x18),
                               *(undefined4 *)pPStack_220->klass);
      pTVar53 = (Timer *)0xffffffff;
      if (iVar27 != 1) goto LAB_00072d46;
      pvVar54 = pPStack_220->klass;
    }
    *(void **)&pPVar32->seatID = pvVar54;
    pWStack_200 = pPVar43->weapon;
    pPStack_100 = (Player *)0xffffffff;
    pWVar33 = (Weapon *)func_0x00e91990(pPStack_254->klass,&pWStack_200);
    if (pPVar32->playerTransform < (UnityEngine_Transform *)0x4) {
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar33 != (Weapon *)0x0) {
      pTVar53 = (Timer *)0xffffffff;
      pPStack_100 = (Player *)0xffffffff;
      iVar27 = func_0x00e87760(*(undefined4 *)((int)pPVar32->klass + 0x18),pWVar33->klass);
      if (iVar27 == 0) goto LAB_00072d52;
    }
    pTVar53 = (Timer *)0xffffffff;
    pPVar32->weapon = pWVar33;
    pPStack_100 = (Player *)0xffffffff;
    pSVar36 = System.String::Concat((void *)0x0,pPVar32,(void *)0x0);
    pPStack_100 = (Player *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar36,(void *)0x0);
    pWVar33 = *(Weapon **)puVar5;
    pPStack_100 = (Player *)0xffffffff;
    func_0x00e87108(pWVar33);
    pPStack_100 = (Player *)0xffffffff;
    pPVar32 = (Player *)func_0x00e860a0(pWVar33,4);
    if (pPVar32 == (Player *)0x0) goto LAB_00072d5e;
    if (pPVar32->playerTransform == (UnityEngine_Transform *)0x0) {
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    pWVar33 = (Weapon *)PTR_DAT_0127cfc0;
    if (*(undefined4 **)PTR_DAT_0127cfc0 == (undefined4 *)0x0) {
      pUVar45 = (UnityEngine_CharacterController *)0x0;
    }
    else {
      pTVar53 = (Timer *)0xffffffff;
      pPStack_100 = (Player *)0xffffffff;
      iVar27 = func_0x00e87760(*(undefined4 *)((int)pPVar32->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfc0);
      if (iVar27 != 1) goto LAB_00072d52;
      pUVar45 = pWVar33->klass;
    }
    pPVar32->cc = pUVar45;
    pWVar33 = pUStack_118[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar53 = (Timer *)0xffffffff;
    if (pWVar33 == (Weapon *)0x0) goto LAB_00072d38;
    pPStack_100 = (Player *)0xffffffff;
    Weapon::GetSpeedDrag(pWVar33,(void *)0x0);
    pPStack_100 = (Player *)0xffffffff;
    pWVar33 = (Weapon *)func_0x00e91990(pPStack_254->klass,auStack_204);
    if (pPVar32->playerTransform < (UnityEngine_Transform *)0x2) {
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar33 != (Weapon *)0x0) {
      pTVar53 = (Timer *)0xffffffff;
      pPStack_100 = (Player *)0xffffffff;
      iVar27 = func_0x00e87760(*(undefined4 *)((int)pPVar32->klass + 0x18),pWVar33->klass);
      if (iVar27 == 0) goto LAB_00072d52;
    }
    pPVar32->userID = (int)pWVar33;
    if (pPVar32->playerTransform < (UnityEngine_Transform *)0x3) {
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pPStack_220->klass == (undefined4 *)0x0) {
      pvVar54 = (void *)0x0;
    }
    else {
      pPStack_100 = (Player *)0xffffffff;
      iVar27 = func_0x00e87760(*(undefined4 *)((int)pPVar32->klass + 0x18),
                               *(undefined4 *)pPStack_220->klass);
      pTVar53 = (Timer *)0xffffffff;
      if (iVar27 != 1) goto LAB_00072d46;
      pvVar54 = pPStack_220->klass;
    }
    *(void **)&pPVar32->seatID = pvVar54;
    pvStack_208 = pPVar43->weaponList;
    pPStack_100 = (Player *)0xffffffff;
    pWVar33 = (Weapon *)func_0x00e91990(pPStack_254->klass,&pvStack_208);
    if (pPVar32->playerTransform < (UnityEngine_Transform *)0x4) {
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar33 != (Weapon *)0x0) {
      pTVar53 = (Timer *)0xffffffff;
      pPStack_100 = (Player *)0xffffffff;
      iVar27 = func_0x00e87760(*(undefined4 *)((int)pPVar32->klass + 0x18),pWVar33->klass);
      if (iVar27 == 0) goto LAB_00072d52;
    }
    pTVar53 = (Timer *)0xffffffff;
    pPVar32->weapon = pWVar33;
    pWVar33 = (Weapon *)0xffffffff;
    pPStack_100 = (Player *)0xffffffff;
    pSVar36 = System.String::Concat((void *)0x0,pPVar32,(void *)0x0);
    pPStack_100 = (Player *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar36,(void *)0x0);
    pWVar44 = pUStack_118[1].m_UnityRuntimeReferenceData.cachedPtr;
    if (pWVar44 == (Weapon *)0x0) goto LAB_00072d64;
    pPStack_100 = (Player *)0xffffffff;
    pPStack_254 = (Player *)0x0;
    iVar27 = Weapon::get_GunID(pWVar44,(void *)0x0);
    pWVar33 = pUStack_118[1].m_UnityRuntimeReferenceData.cachedPtr;
    if (pWVar33 == (Weapon *)0x0) goto LAB_00072d38;
    pPVar32 = (Player *)0xffffffff;
    pPStack_100 = (Player *)0xffffffff;
    Weapon::GetRange(pWVar33,(void *)0x0);
    uVar26 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(uVar26,pPVar43->playerObj);
    pPStack_100 = (Player *)0xffffffff;
    pWVar33 = (Weapon *)func_0x00e919f4(*(undefined4 *)puVar20);
    pPStack_100 = (Player *)0xffffffff;
    VerifyData::_ctor((VerifyData *)pWVar33,iVar27,0,realValue_01,verifyValue,method_00);
    pTVar53 = method_00;
    if (pvVar31 == (void *)0x0) goto LAB_00072d80;
    pPStack_100 = (Player *)0xffffffff;
    func_0x00e97d5c(&pUStack_120,0x16);
    pPStack_100 = (Player *)0xffffffff;
    (*(code *)*puStack_11c)(pUStack_120,pWVar33);
    pWVar44 = pUStack_118[1].m_UnityRuntimeReferenceData.cachedPtr;
    if (pWVar44 == (Weapon *)0x0) goto LAB_00072d38;
    pWVar33 = (Weapon *)0xffffffff;
    pPStack_100 = (Player *)0xffffffff;
    pPStack_254 = (Player *)0x0;
    iVar27 = Weapon::get_GunID(pWVar44,(void *)0x0);
    pWVar44 = pUStack_118[1].m_UnityRuntimeReferenceData.cachedPtr;
    if (pWVar44 == (Weapon *)0x0) goto LAB_00072d64;
    pPStack_100 = (Player *)0xffffffff;
    Weapon::GetDamageInit(pWVar44,(void *)0x0);
    unaff_d8 = CONCAT44(uVar26,pPVar43->playerTransform);
    pPStack_100 = (Player *)0xffffffff;
    pPVar32 = (Player *)func_0x00e919f4(*(undefined4 *)puVar20);
    pPStack_100 = (Player *)0xffffffff;
    VerifyData::_ctor((VerifyData *)pPVar32,iVar27,1,realValue_02,verifyValue_00,method_01);
    pPStack_100 = (Player *)0xffffffff;
    func_0x00e97d5c(&pUStack_120,0x16,pvVar31);
    pPStack_100 = (Player *)0xffffffff;
    (*(code *)*puStack_11c)(pUStack_120,pPVar32);
    pWVar44 = pUStack_118[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar53 = method_01;
    if (pWVar44 == (Weapon *)0x0) goto LAB_00072d38;
    pWVar33 = (Weapon *)0xffffffff;
    pPStack_100 = (Player *)0xffffffff;
    pPStack_254 = (Player *)0x0;
    iVar27 = Weapon::get_GunID(pWVar44,(void *)0x0);
    pWVar44 = pUStack_118[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar53 = method_01;
    if (pWVar44 == (Weapon *)0x0) goto LAB_00072d64;
    pPStack_100 = (Player *)0xffffffff;
    Weapon::GetSplashDamageInit(pWVar44,(void *)0x0);
    unaff_d8 = CONCAT44(uVar26,pPVar43->cc);
    pPStack_100 = (Player *)0xffffffff;
    pPVar32 = (Player *)func_0x00e919f4(*(undefined4 *)puVar20);
    pPStack_100 = (Player *)0xffffffff;
    VerifyData::_ctor((VerifyData *)pPVar32,iVar27,2,realValue_03,verifyValue_01,method_02);
    pPStack_100 = (Player *)0xffffffff;
    func_0x00e97d5c(&pUStack_120,0x16,pvVar31);
    pPStack_100 = (Player *)0xffffffff;
    (*(code *)*puStack_11c)(pUStack_120,pPVar32);
    pWVar44 = pUStack_118[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar53 = method_02;
    if (pWVar44 == (Weapon *)0x0) goto LAB_00072d38;
    pWVar33 = (Weapon *)0xffffffff;
    pPStack_100 = (Player *)0xffffffff;
    pPStack_254 = (Player *)0x0;
    iVar27 = Weapon::get_GunID(pWVar44,(void *)0x0);
    pWVar44 = pUStack_118[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar53 = method_02;
    if (pWVar44 == (Weapon *)0x0) goto LAB_00072d64;
    pPStack_100 = (Player *)0xffffffff;
    Weapon::GetSplashDuration(pWVar44,(void *)0x0);
    unaff_d8 = CONCAT44(uVar26,pPVar43->userID);
    pPStack_100 = (Player *)0xffffffff;
    pPVar32 = (Player *)func_0x00e919f4(*(undefined4 *)puVar20);
    pPStack_100 = (Player *)0xffffffff;
    VerifyData::_ctor((VerifyData *)pPVar32,iVar27,3,realValue_04,verifyValue_02,method_03);
    pPStack_100 = (Player *)0xffffffff;
    func_0x00e97d5c(&pUStack_120,0x16,pvVar31);
    pPStack_100 = (Player *)0xffffffff;
    (*(code *)*puStack_11c)(pUStack_120,pPVar32);
    pWVar44 = pUStack_118[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar53 = method_03;
    if (pWVar44 == (Weapon *)0x0) goto LAB_00072d38;
    pWVar33 = (Weapon *)0xffffffff;
    pPStack_100 = (Player *)0xffffffff;
    pPStack_254 = (Player *)0x0;
    iVar27 = Weapon::get_GunID(pWVar44,(void *)0x0);
    pWVar44 = pUStack_118[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar53 = method_03;
    if (pWVar44 == (Weapon *)0x0) goto LAB_00072d64;
    pPStack_100 = (Player *)0xffffffff;
    Weapon::GetBombRangeInit(pWVar44,(void *)0x0);
    unaff_d8 = CONCAT44(uVar26,*(undefined4 *)&pPVar43->seatID);
    pPStack_100 = (Player *)0xffffffff;
    pPVar32 = (Player *)func_0x00e919f4(*(undefined4 *)puVar20);
    pPStack_100 = (Player *)0xffffffff;
    VerifyData::_ctor((VerifyData *)pPVar32,iVar27,4,realValue_05,verifyValue_03,method_04);
    pPStack_100 = (Player *)0xffffffff;
    func_0x00e97d5c(&pUStack_120,0x16,pvVar31);
    pPStack_100 = (Player *)0xffffffff;
    (*(code *)*puStack_11c)(pUStack_120,pPVar32);
    pWVar44 = pUStack_118[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar53 = method_04;
    if (pWVar44 == (Weapon *)0x0) goto LAB_00072d38;
    pWVar33 = (Weapon *)0xffffffff;
    pPStack_100 = (Player *)0xffffffff;
    iVar27 = Weapon::get_GunID(pWVar44,(void *)0x0);
    pWVar44 = pUStack_118[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar53 = method_04;
    if (pWVar44 == (Weapon *)0x0) goto LAB_00072d64;
    pPStack_100 = (Player *)0xffffffff;
    Weapon::GetAttackFrenquencyInit(pWVar44,(void *)0x0);
    unaff_d8 = CONCAT44(uVar26,pPVar43->weapon);
    pPStack_100 = (Player *)0xffffffff;
    pPVar32 = (Player *)func_0x00e919f4(*(undefined4 *)puVar20);
    pPStack_100 = (Player *)0xffffffff;
    VerifyData::_ctor((VerifyData *)pPVar32,iVar27,5,realValue_06,verifyValue_04,method_05);
    pPStack_100 = (Player *)0xffffffff;
    func_0x00e97d5c(&pUStack_120,0x16,pvVar31);
    pPStack_100 = (Player *)0xffffffff;
    (*(code *)*puStack_11c)(pUStack_120,pPVar32);
    pWVar44 = pUStack_118[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar53 = method_05;
    pPStack_254 = pPVar43;
    if (pWVar44 == (Weapon *)0x0) goto LAB_00072d38;
    pPVar34 = (Player *)0xffffffff;
    pPStack_100 = (Player *)0xffffffff;
    pWVar33 = (Weapon *)0x0;
    iVar27 = Weapon::get_GunID(pWVar44,(void *)0x0);
    pWVar44 = pUStack_118[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar53 = method_05;
    if (pWVar44 != (Weapon *)0x0) {
      pPStack_100 = (Player *)0xffffffff;
      Weapon::GetSpeedDrag(pWVar44,(void *)0x0);
      unaff_d8 = CONCAT44(uVar26,pPVar43->weaponList);
      pPStack_100 = (Player *)0xffffffff;
      pVVar42 = (VerifyData *)func_0x00e919f4(*(undefined4 *)puVar20);
      pPStack_100 = (Player *)0xffffffff;
      VerifyData::_ctor(pVVar42,iVar27,6,realValue_07,verifyValue_05,method_06);
      pPStack_100 = (Player *)0xffffffff;
      func_0x00e97d5c(&pUStack_120,0x16,pvVar31);
      pPStack_100 = (Player *)0xffffffff;
      (*(code *)*puStack_11c)(pUStack_120,pVVar42);
      goto LAB_0007291c;
    }
  }
  pPStack_100 = pPVar34;
  iVar27 = func_0x00e899f0();
  uStackY_2b4 = 0x72d8f;
  uStackY_2d4 = unaff_d8;
  pPStackY_2cc = pPVar43;
  pPStackY_2c8 = pPVar34;
  pWStackY_2c4 = pWVar33;
  pTStackY_2c0 = pTVar53;
  pPStackY_2bc = pPVar32;
  ppTStackY_2b8 = &pTStack_78;
  if (cRam0141c4cc == '\0') {
    uVar26 = func_0x00e8e7f8(0xf5);
    *(undefined4 *)PTR_DAT_0127cc88 = uVar26;
    cRam0141c4cc = '\x01';
  }
  if (*(Timer **)(iVar27 + 0x158) == (Timer *)0x0) goto LAB_00072f06;
  bVar23 = Timer::Ready(*(Timer **)(iVar27 + 0x158),(void *)0x0);
  if (!bVar23) {
    return;
  }
  __this_10 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_10 == (TimeManager *)0x0) goto LAB_00072f06;
  bVar23 = TimeManager::get_NetworkTimeSynchronized(__this_10,(void *)0x0);
  if (!bVar23) {
    return;
  }
  iVar47 = *(int *)(iVar27 + 0x168);
  pvVar31 = extraout_r1_10;
  if (iVar47 != 0) {
    pvVar31 = *(void **)(iVar27 + 0xc);
  }
  if (iVar47 == 0 || pvVar31 == (void *)0x0) goto LAB_00072f06;
  pvVar54 = *(void **)(iVar47 + 8);
  UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStackY_2ec + 0xc),pvVar31)
  ;
  rhs.y = (float)extraout_s4;
  rhs.x = (float)extraout_s3_01;
  rhs.z = extraout_s5;
  bVar23 = UnityEngine.Vector3::op_Inequality((void *)0x0,UVar1,rhs,pvVar54);
  if (bVar23) {
LAB_00072e58:
    if (*(void **)(iVar27 + 0xc) == (void *)0x0) goto LAB_00072f06;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStackY_304 + 0xc),*(void **)(iVar27 + 0xc));
    if (*(void **)(iVar27 + 0xc) == (void *)0x0) goto LAB_00072f06;
    UVar1 = UnityEngine.Transform::get_eulerAngles
                      ((UnityEngine_Transform *)auStackY_304,*(void **)(iVar27 + 0xc));
    __this_11 = (SendTransformStateRequest *)
                func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cc88);
    elurAngles.y = (float)extraout_s4_00;
    elurAngles.x = (float)extraout_s3_02;
    elurAngles.z = extraout_s5_00;
    UVar1.y = (float)extraout_s1_02;
    UVar1.x = (float)extraout_s0_01;
    UVar1.z = extraout_s2_01;
    SendTransformStateRequest::_ctor(__this_11,UVar1,elurAngles,(void *)auStackY_304._12_4_);
    if (*(NetworkManager **)(iVar27 + 0x164) == (NetworkManager *)0x0) goto LAB_00072f06;
    NetworkManager::SendRequest(*(NetworkManager **)(iVar27 + 0x164),__this_11,(void *)0x0);
    if (*(void **)(iVar27 + 0xc) == (void *)0x0) goto LAB_00072f06;
    iVar47 = *(int *)(iVar27 + 0x168);
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStackY_31c + 0xc),*(void **)(iVar27 + 0xc));
    pvVar31 = extraout_r1_12;
    if (iVar47 != 0) {
      auVar57._0_8_ = uStackY_30c;
      *(undefined4 *)(iVar47 + 8) = auStackY_31c._12_4_;
      *(undefined8 *)(iVar47 + 0xc) = uStackY_30c;
      pvVar31 = *(void **)(iVar27 + 0xc);
    }
    if (iVar47 == 0 || pvVar31 == (void *)0x0) goto LAB_00072f06;
    iVar47 = *(int *)(iVar27 + 0x168);
    UnityEngine.Transform::get_eulerAngles((UnityEngine_Transform *)auStackY_31c,pvVar31);
    if (iVar47 == 0) goto LAB_00072f06;
    *(undefined4 *)(iVar47 + 0x14) = auStackY_31c._4_4_;
  }
  else {
    iVar47 = *(int *)(iVar27 + 0x168);
    pvVar31 = extraout_r1_11;
    if (iVar47 != 0) {
      pvVar31 = *(void **)(iVar27 + 0xc);
    }
    if (iVar47 == 0 || pvVar31 == (void *)0x0) goto LAB_00072f06;
    fVar55 = *(float *)(iVar47 + 0x14);
    UnityEngine.Transform::get_eulerAngles((UnityEngine_Transform *)auStackY_2ec,pvVar31);
    if (fVar55 != (float)auStackY_2ec._4_4_) goto LAB_00072e58;
  }
  if (*(Timer **)(iVar27 + 0x158) != (Timer *)0x0) {
    Timer::Do(*(Timer **)(iVar27 + 0x158),(void *)0x0);
    return;
  }
LAB_00072f06:
  __this_12 = (LocalPlayer *)func_0x00e899f0();
  if (cRam0141c4bc == '\0') {
    uVar26 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar26;
    uVar26 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar26;
    cRam0141c4bc = '\x01';
  }
  if (__this_12->hpRecoveryTimer != (Timer *)0x0) {
    bVar23 = Timer::Ready(__this_12->hpRecoveryTimer,(void *)0x0);
    if (!bVar23) {
      return;
    }
    bVar23 = InPlayingState((Player *)__this_12,method_11);
    if (!bVar23) {
      return;
    }
    if (__this_12->playerSkill != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(__this_12->playerSkill,7,method_13);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (((pGVar29 != (GameApp *)0x0) &&
          (__this_13 = GameApp::GetGameWorld(pGVar29,(void *)0x0), __this_13 != (GameWorld *)0x0))
         && (pTVar48 = GameWorld::get_TeamSkills(__this_13,(void *)0x0), pTVar48 != (TeamSkill *)0x0
            )) {
        fVar55 = pTVar48->teamHpRecovery;
        pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar29 != (GameApp *)0x0) &&
           (pGVar30 = GameApp::GetGameMode(pGVar29,(void *)0x0), pGVar30 != (GameMode *)0x0)) {
          uVar56 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),
                                  CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar55),2);
          pvVar31 = (void *)uVar56;
          bVar23 = GameMode::IsVSMode(pGVar30,(void *)0x0);
          fVar55 = extraout_s0_02;
          if (bVar23) {
            if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
              fVar55 = (float)func_0x00e97f1c();
            }
            fVar55 = VSMath::GetAutoRecoverInVS((void *)0x0,fVar55,pvVar31);
            pvVar31 = extraout_r0_06;
          }
          LocalPlayer::RecoveHP(__this_12,fVar55,pvVar31);
          if (__this_12->hpRecoveryTimer != (Timer *)0x0) {
            pTVar52 = __this_12->hpRecoveryTimer->info;
            fVar55 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            if (pTVar52 != (TimerInfo *)0x0) {
              pTVar52->lastDoTime = extraout_r0_07;
              return;
            }
            iVar27 = func_0x00e899f0(fVar55,extraout_s1_03);
            if (*(char *)(iVar27 + 0xc) != '\0') {
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar27 = *(int *)(iVar27 + 8);
              if (iVar27 == 0) {
                iVar27 = func_0x00e899f0();
                if (*(int *)(iVar27 + 8) != 0) {
                  return;
                }
                iVar27 = func_0x00e899f0(0);
                if (*(char *)(iVar27 + 0xc) == '\0') {
                  return;
                }
                fVar55 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                uVar56 = auVar57._0_8_;
                iVar27 = *(int *)(iVar27 + 8);
                if (iVar27 != 0) {
                  uVar56 = CONCAT44(extraout_r0_09,extraout_r0_09);
                  fVar55 = *(float *)(iVar27 + 8);
                }
                uVar56 = FloatVectorSub(uVar56,CONCAT44(extraout_s1_05,fVar55),2,0x20);
                if (iVar27 != 0) {
                  return;
                }
                iVar27 = func_0x00e899f0((int)uVar56,(int)((ulonglong)uVar56 >> 0x20));
                if (cRam0141dc80 == '\0') {
                  uVar26 = func_0x00e8f1d0(0x3d9);
                  *(undefined4 *)PTR_DAT_0127e770 = uVar26;
                  uVar26 = func_0x00e8f1d0(0x130);
                  *(undefined4 *)PTR_DAT_0127cf80 = uVar26;
                  cRam0141dc80 = '\x01';
                }
                puVar6 = PTR_DAT_0127e770;
                *(undefined1 *)(iVar27 + 0x10) = 1;
                *(undefined1 *)(iVar27 + 0x11) = 1;
                *(undefined4 *)(iVar27 + 0x14) = 0x3f800000;
                *(undefined1 *)(iVar27 + 0x18) = 1;
                *(undefined1 *)(iVar27 + 0x19) = 1;
                *(undefined4 *)(iVar27 + 0x1c) = 0x3f800000;
                puVar14 = PTR_DAT_0127cf80;
                *(undefined4 *)(iVar27 + 0x28) = *(undefined4 *)puVar6;
                *(undefined4 *)(iVar27 + 0x2c) = *(undefined4 *)puVar14;
                if (pcRam014249f4 == (code *)0x0) {
                  pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*pcRam014249f4)(iVar27);
                return;
              }
              uVar56 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),
                                      CONCAT44(extraout_s1_04,*(undefined4 *)(iVar27 + 8)),2,0x20);
              if (*(float *)(iVar27 + 0xc) < (float)uVar56) {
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
