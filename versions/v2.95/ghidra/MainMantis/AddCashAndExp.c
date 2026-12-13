// MainMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MainMantis__AddCashAndExp (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x1235d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::AddCashAndExp(MainMantis *__this,void *method)

{
  short enemyID;
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  byte bVar7;
  undefined4 uVar8;
  int iVar9;
  PlayerSkill *pPVar10;
  Player *extraout_r0;
  undefined4 extraout_r0_00;
  GameApp *pGVar11;
  UserState *pUVar12;
  GameMode *pGVar13;
  void *pvVar14;
  System_String *pSVar15;
  MithrilDropInfo *pMVar16;
  float extraout_r0_01;
  float extraout_r0_02;
  UploadKillBossStateRequest *__this_01;
  NetworkManager *pNVar17;
  AchievementState *pAVar18;
  CoopMantis *__this_02;
  Lobby *__this_03;
  float extraout_r0_03;
  float extraout_r0_04;
  int iVar19;
  float extraout_r0_05;
  undefined4 *puVar20;
  GameWorld *extraout_r1;
  GameWorld *__this_04;
  undefined4 extraout_r1_00;
  uint uVar21;
  void *extraout_r2;
  Player *__this_05;
  UnityEngine_Transform *pUVar22;
  int unaff_r8;
  float fVar23;
  undefined4 extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  float max;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float fVar24;
  float extraout_s1_09;
  float extraout_s2;
  float fVar25;
  float extraout_s2_00;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float x;
  float extraout_s4;
  float extraout_s4_00;
  float y;
  float extraout_s5;
  float extraout_s5_00;
  float z;
  undefined8 unaff_d8;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  UnityEngine_Transform UStack_d0;
  undefined4 *puStack_c0;
  undefined8 uStack_bc;
  int iStack_ac;
  CoopMantis *pCStack_a8;
  int iStack_a4;
  UnityEngine_Transform *pUStack_a0;
  UnityEngine_Animation **ppUStack_9c;
  undefined4 uStack_98;
  UnityEngine_Transform UStack_84;
  undefined4 *puStack_74;
  undefined8 uStack_70;
  int iStack_68;
  UnityEngine_Rigidbody **ppUStack_64;
  undefined1 *puStack_60;
  UnityEngine_Transform *pUStack_5c;
  UnityEngine_Animation *pUStack_58;
  undefined4 uStack_54;
  int iStack_48;
  int iStack_44;
  
  __this_05 = (Player *)0x141d160;
  if (cRam0141d160 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd,0);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x1db);
    *(undefined4 *)PTR_DAT_0127d8dc = uVar8;
    uVar8 = func_0x00e8f1d0(0x225);
    *(undefined4 *)PTR_DAT_0127db30 = uVar8;
    uVar8 = func_0x00e8f1d0(0x226);
    cRam0141d160 = '\x01';
    *(undefined4 *)PTR_DAT_0127db34 = uVar8;
  }
  if (__this->player != (Player *)0x0) {
    Player::MakeCombo(__this->player,(void *)0x0);
    __this_05 = __this->player;
    if (__this_05 != (Player *)0x0) {
      iVar9 = Player::get_Kills(__this_05,(void *)0x0);
      Player::set_Kills(__this_05,iVar9 + 1,(void *)0x0);
      if ((__this->player != (Player *)0x0) &&
         (pPVar10 = Player::GetSkills(__this->player,(void *)0x0), pPVar10 != (PlayerSkill *)0x0)) {
        PlayerSkill::GetSkill(pPVar10,3,(void *)0x0);
        __this_05 = extraout_r0;
        if ((__this->player != (Player *)0x0) &&
           (pPVar10 = Player::GetSkills(__this->player,(void *)0x0), pPVar10 != (PlayerSkill *)0x0))
        {
          PlayerSkill::GetSkill(pPVar10,4,(void *)0x0);
          if (__this->player != (Player *)0x0) {
            iVar9 = Player::GetCombo(__this->player,(void *)0x0);
            if (iVar9 < 10) {
              if (__this->player == (Player *)0x0) goto LAB_0010903e;
              iVar9 = Player::GetCombo(__this->player,(void *)0x0);
              if (iVar9 < 8) {
                if (__this->player == (Player *)0x0) goto LAB_0010903e;
                iVar9 = Player::GetCombo(__this->player,(void *)0x0);
                uVar8 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
                if (iVar9 < 5) {
                  if (__this->player == (Player *)0x0) goto LAB_0010903e;
                  iVar9 = Player::GetCombo(__this->player,(void *)0x0);
                  puVar20 = (undefined4 *)0x109044;
                  if (iVar9 < 3) {
                    puVar20 = (undefined4 *)0x109048;
                  }
                  unaff_d8 = CONCAT44(uVar8,*puVar20);
                  uVar8 = extraout_s1_02;
                }
                else {
                  unaff_d8 = CONCAT44(uVar8,0x3e4ccccd);
                  uVar8 = extraout_s1_01;
                }
              }
              else {
                unaff_d8 = 0x3f0000003f000000;
                uVar8 = extraout_s1_00;
              }
            }
            else {
              unaff_d8 = 0x3f8000003f800000;
              uVar8 = extraout_s1;
            }
            puVar2 = PTR_DAT_0127cb14;
            if (__this->enemyType - 8U < 7) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar11 != (GameApp *)0x0) {
                pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0);
                pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (((pGVar11 != (GameApp *)0x0) &&
                    (pGVar13 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar13 != (GameMode *)0x0
                    )) && (bVar6 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0),
                          pUVar12 != (UserState *)0x0)) {
                  if (bVar6) {
                    bVar7 = UserState::GetNetStage(pUVar12,(void *)0x0);
                    puVar3 = PTR_DAT_0127cb44;
                    iVar9 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar9 = *(int *)puVar3;
                    }
                    __this_05 = (Player *)((uint)bVar7 - *(int *)(*(int *)(iVar9 + 0x50) + 0x50));
                    iVar9 = UserState::GetSuccCoopBoss(pUVar12,(int)__this_05,(void *)0x0);
                    if (__this->gameWorld == (GameWorld *)0x0) goto LAB_0010903e;
                    GameWorld::GetPlayingPlayerCount(__this->gameWorld,(void *)0x0);
                    UserState::AddSuccCoopBossStage(pUVar12,(int)__this_05,(void *)0x0);
                  }
                  else {
                    bVar7 = UserState::GetStage(pUVar12,(void *)0x0);
                    puVar3 = PTR_DAT_0127cb44;
                    iVar9 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar9 = *(int *)puVar3;
                    }
                    __this_05 = (Player *)((uint)bVar7 - *(int *)(*(int *)(iVar9 + 0x50) + 0x50));
                    iVar9 = UserState::GetSuccSoloBoss(pUVar12,(int)__this_05,(void *)0x0);
                    UserState::AddSuccSoloBossStage(pUVar12,(int)__this_05,(void *)0x0);
                  }
                  uVar27 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                  uVar26 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
                  uVar28 = FixedToFP(CONCAT44((int)((ulonglong)uVar27 >> 0x20),__this->lootCash),0,0
                                     ,0,0x20);
                  uVar26 = FloatVectorMult(uVar26,uVar28,2,0x20);
                  uVar8 = _powf(0x3f000000,(int)uVar27);
                  uVar27 = FloatVectorMult(CONCAT44(uVar8,uVar8),uVar26,2,0x20);
                  uVar27 = FPToFixed(uVar27,0,0,3,0x20);
                  iVar9 = UnityEngine.Mathf::Max((void *)0x0,(int)uVar27,0,(void *)0x0);
                  if (__this->player != (Player *)0x0) {
                    Player::SetBossCash(__this->player,iVar9,(void *)0x0);
                    iVar9 = *(int *)puVar2;
                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar11 != (GameApp *)0x0) &&
                       (pGVar13 = GameApp::GetGameMode(pGVar11,(void *)0x0),
                       pGVar13 != (GameMode *)0x0)) {
                      bVar6 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
                      uVar8 = extraout_s1_04;
                      if (!bVar6) goto LAB_00108f3c;
                      bVar7 = UserState::GetNetStage(pUVar12,(void *)0x0);
                      puVar3 = PTR_DAT_0127cb44;
                      iVar9 = *(int *)PTR_DAT_0127cb44;
                      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar9 = *(int *)puVar3;
                      }
                      __this_05 = (Player *)PTR_DAT_0127c318;
                      unaff_r8 = (uint)bVar7 - *(int *)(*(int *)(iVar9 + 0x50) + 0x50);
                      iStack_44 = unaff_r8;
                      pvVar14 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_44);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar15 = System.String::Concat
                                          ((void *)0x0,*(void **)PTR_DAT_0127db30,pvVar14,
                                           (void *)0x0);
                      UnityEngine.Debug::Log((void *)0x0,pSVar15,(void *)0x0);
                      iVar9 = UserState::GetSuccCoopBossGetMithril(pUVar12,unaff_r8,(void *)0x0);
                      iStack_48 = iVar9;
                      pvVar14 = (void *)func_0x00e91990(__this_05->klass,&iStack_48);
                      pSVar15 = System.String::Concat
                                          ((void *)0x0,*(void **)PTR_DAT_0127db34,pvVar14,
                                           (void *)0x0);
                      UnityEngine.Debug::Log((void *)0x0,pSVar15,(void *)0x0);
                      if ((__this->gameWorld != (GameWorld *)0x0) &&
                         (pMVar16 = GameWorld::get_MithrilDrops(__this->gameWorld,(void *)0x0),
                         pMVar16 != (MithrilDropInfo *)0x0)) {
                        uVar27 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                        __this_05 = (Player *)
                                    _powf((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),
                                          pMVar16->dropRateAttenuation,(int)uVar27);
                        if ((__this->gameWorld != (GameWorld *)0x0) &&
                           (pMVar16 = GameWorld::get_MithrilDrops(__this->gameWorld,(void *)0x0),
                           pMVar16 != (MithrilDropInfo *)0x0)) {
                          uVar27 = FloatVectorMult(CONCAT44(extraout_s3,pMVar16->dropRate),
                                                   CONCAT44(extraout_s1_05,0x42c80000),2,0x20);
                          uVar27 = FloatVectorMult(CONCAT44(__this_05,__this_05),uVar27,2,0x20);
                          fVar23 = UnityEngine.Mathf::Max
                                             ((void *)0x0,(float)uVar27,
                                              (float)((ulonglong)uVar27 >> 0x20),
                                              (void *)(float)uVar27);
                          UnityEngine.Random::Range((void *)0x0,fVar23,max,(void *)0x0);
                          if (extraout_r0_01 <= extraout_r0_02) {
LAB_00108ee6:
                            __this_01 = (UploadKillBossStateRequest *)
                                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8dc);
                            UploadKillBossStateRequest::_ctor(__this_01,pUVar12,(void *)0x0);
                            iVar9 = *(int *)puVar2;
                            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar9 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar11 != (GameApp *)0x0) &&
                               (pNVar17 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
                               pNVar17 != (NetworkManager *)0x0)) {
                              NetworkManager::SendRequest(pNVar17,__this_01,(void *)0x0);
                              uVar8 = extraout_s1_06;
                              goto LAB_00108f3c;
                            }
                          }
                          else if (__this->gameWorld != (GameWorld *)0x0) {
                            pMVar16 = GameWorld::get_MithrilDrops(__this->gameWorld,(void *)0x0);
                            __this_04 = extraout_r1;
                            if (pMVar16 != (MithrilDropInfo *)0x0) {
                              __this_04 = __this->gameWorld;
                            }
                            if (pMVar16 != (MithrilDropInfo *)0x0 && __this_04 != (GameWorld *)0x0)
                            {
                              __this_05 = (Player *)pMVar16->minDrop;
                              pMVar16 = GameWorld::get_MithrilDrops(__this_04,(void *)0x0);
                              if (pMVar16 != (MithrilDropInfo *)0x0) {
                                iVar9 = UnityEngine.Random::Range
                                                  ((void *)0x0,(int)__this_05,pMVar16->maxDrop + 1,
                                                   (void *)0x0);
                                __this_05 = (Player *)
                                            UnityEngine.Mathf::Clamp
                                                      ((void *)0x0,iVar9,0,10,(void *)0x0);
                                UserState::AddSuccCoopBossGetMithril(pUVar12,unaff_r8,(void *)0x0);
                                if (__this->player != (Player *)0x0) {
                                  Player::SetBossMithril(__this->player,(int)__this_05,(void *)0x0);
                                  goto LAB_00108ee6;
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
            else if (__this->player != (Player *)0x0) {
              uVar26 = FixedToFP(CONCAT44(uVar8,__this->lootCash),0,0,0,0x20);
              uVar27 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
              uVar27 = FloatVectorMult(uVar27,uVar26,2,0x20);
              uVar27 = FPToFixed(uVar27,0,0,3,0x20);
              Player::AddMonsterCash(__this->player,(int)uVar27,(void *)0x0);
              uVar8 = extraout_s1_03;
LAB_00108f3c:
              if (__this->player != (Player *)0x0) {
                uVar27 = FixedToFP(CONCAT44(uVar8,__this->lootCash),0,0,0,0x20);
                uVar27 = FloatVectorMult(unaff_d8,uVar27,2,0x20);
                uVar27 = FPToFixed(uVar27,0,0,3,0x20);
                Player::AddBounsCash(__this->player,(int)uVar27,(void *)0x0);
                if (__this->player != (Player *)0x0) {
                  uVar27 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000
                                          ,2);
                  uVar26 = FixedToFP(CONCAT44(extraout_s1_07,__this->exp),0,0,0,0x20);
                  uVar27 = FloatVectorAdd(uVar27,unaff_d8,2);
                  uVar27 = FloatVectorMult(uVar27,uVar26,2,0x20);
                  uVar27 = FPToFixed(uVar27,0,0,3,0x20);
                  Player::AddExp(__this->player,(int)uVar27,(void *)0x0);
                  __this = (MainMantis *)PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (((pGVar11 != (GameApp *)0x0) &&
                      (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0),
                      pUVar12 != (UserState *)0x0)) &&
                     (pAVar18 = UserState::get_Achievement(pUVar12,(void *)0x0),
                     pAVar18 != (AchievementState *)0x0)) {
                    AchievementState::KillEnemy(pAVar18,(void *)0x0);
                    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar11 != (GameApp *)0x0) &&
                       (pGVar13 = GameApp::GetGameMode(pGVar11,(void *)0x0),
                       pGVar13 != (GameMode *)0x0)) {
                      bVar6 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
                      if (!bVar6) {
                        return;
                      }
                      if (((*(byte *)(*(int *)__this + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)__this + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if (((pGVar11 != (GameApp *)0x0) &&
                          (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0),
                          pUVar12 != (UserState *)0x0)) &&
                         (pAVar18 = UserState::get_Achievement(pUVar12,(void *)0x0),
                         pAVar18 != (AchievementState *)0x0)) {
                        AchievementState::TeamKillEnemy(pAVar18,(void *)0x0);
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
LAB_0010903e:
  func_0x00e899f0();
  __this_02 = __this->klass;
  pvVar14 = __this->monitor;
  pUVar22 = __this->enemyTransform;
  pUStack_58 = __this->animation;
  ppUStack_64 = &__this->rigidbody;
  puStack_60 = (undefined1 *)((int)&__this_05[-1].exp + 1);
  uStack_54 = 0x109043;
  iVar9 = 0x141cf64;
  uStack_70 = unaff_d8;
  iStack_68 = unaff_r8;
  pUStack_5c = pUVar22;
  if (cRam0141cf64 == '\0') {
    uVar8 = func_0x00e8e7f8(0xdc,extraout_r1_00,pvVar14,__this->enemyObject);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar8;
    uVar8 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar8;
    cRam0141cf64 = '\x01';
    pvVar14 = extraout_r2;
  }
  CoopMantis::SetTargetPoint(__this_02,0,pvVar14);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_03 != (Lobby *)0x0) {
    bVar6 = Lobby::get_IsMasterPlayer(__this_03,(void *)0x0);
    if (!bVar6) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pGVar13 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar13 == (GameMode *)0x0))
      goto LAB_00109292;
      bVar6 = GameMode::IsSingle(pGVar13,(void *)0x0);
      if (!bVar6) {
        return;
      }
    }
    Mantis::GetGroundIdleDuration((Mantis *)__this_02,(void *)0x0);
    unaff_d8 = CONCAT44(extraout_r0_03,extraout_r0_03);
    Mantis::get_MaxGroundIdleTime((Mantis *)__this_02,(void *)0x0);
    if (extraout_r0_03 <= extraout_r0_04) {
      return;
    }
    iVar9 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    puVar2 = PTR_DAT_0127d674;
    if (0x1d < iVar9) {
      pUStack_5c = (UnityEngine_Transform *)ppUStack_64;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this_02->lastGroundIdleTime = extraout_r0_05;
      return;
    }
    iVar9 = *(int *)PTR_DAT_0127d674;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar2;
    }
    iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 0x10);
    func_0x00e97d5c(&UStack_84.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_02);
    (*(code *)*puStack_74)(UStack_84.m_UnityRuntimeReferenceData.cachedPtr,iVar9);
    pUVar22 = (UnityEngine_Transform *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 != (GameApp *)0x0) &&
       (pGVar13 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar13 != (GameMode *)0x0)) {
      bVar6 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
      if (!bVar6) {
        return;
      }
      if (__this_02->enemyTransform != (UnityEngine_Transform *)0x0) {
        enemyID = __this_02-><EnemyID>k__BackingField;
        iVar9 = (int)enemyID;
        unaff_r8 = 0;
        UVar1 = UnityEngine.Transform::get_position(&UStack_84,__this_02->enemyTransform);
        __this_02 = (CoopMantis *)
                    func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0);
        UVar1.y = (float)extraout_s1_08;
        UVar1.x = (float)extraout_s0;
        UVar1.z = extraout_s2;
        EnemyStateRequest::_ctor
                  ((EnemyStateRequest *)__this_02,enemyID,0x3c,UVar1,(int)UStack_84.klass,
                   UStack_84.monitor);
        if (((*(byte *)(*(int *)pUVar22 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)pUVar22 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (pNVar17 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
           pNVar17 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(pNVar17,__this_02,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_00109292:
  uVar27 = func_0x00e899f0();
  uVar21 = (uint)((ulonglong)uVar27 >> 0x20);
  iVar19 = (int)uVar27;
  uStack_98 = 0x109297;
  *(uint *)(iVar19 + 0x35c) = uVar21;
  uStack_bc = unaff_d8;
  iStack_ac = unaff_r8;
  pCStack_a8 = __this_02;
  iStack_a4 = iVar9;
  pUStack_a0 = pUVar22;
  ppUStack_9c = &pUStack_58;
  if (*(int *)(iVar19 + 0x37c) != 0) {
    if (*(uint *)(*(int *)(iVar19 + 0x37c) + 0xc) <= uVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(void **)(iVar19 + 0xc) != (void *)0x0) {
      UVar1 = UnityEngine.Transform::get_position(&UStack_d0,*(void **)(iVar19 + 0xc));
      fVar23 = UVar1.x;
      fVar24 = UVar1.y;
      fVar25 = UVar1.z;
      if (*(int *)(iVar19 + 0x37c) != 0) {
        x = extraout_s3_00;
        y = extraout_s4;
        z = extraout_s5;
        if (*(uint *)(*(int *)(iVar19 + 0x37c) + 0xc) <= *(uint *)(iVar19 + 0x35c)) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar23 = extraout_s0_00;
          fVar24 = extraout_s1_09;
          fVar25 = extraout_s2_00;
          x = extraout_s3_01;
          y = extraout_s4_00;
          z = extraout_s5_00;
        }
        uStack_d8 = 0;
        uStack_dc = 0;
        uStack_d4 = 0;
        __this_00.y = fVar24;
        __this_00.x = fVar23;
        __this_00.z = fVar25;
        UnityEngine.Vector3::_ctor(__this_00,x,y,z,&uStack_dc);
        uVar5 = uStack_d4;
        uVar4 = uStack_d8;
        uVar8 = uStack_dc;
        func_0x00e97d5c(&UStack_d0.m_UnityRuntimeReferenceData.cachedPtr,0x16,iVar19);
        (*(code *)*puStack_c0)
                  (UStack_d0.m_UnityRuntimeReferenceData.cachedPtr,uVar8,uVar4,uVar5,puStack_c0);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}
