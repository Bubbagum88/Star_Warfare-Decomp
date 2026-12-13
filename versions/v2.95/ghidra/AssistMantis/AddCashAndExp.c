// AssistMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AssistMantis__AddCashAndExp (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x1049b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::AddCashAndExp(AssistMantis *__this,void *method)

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
  CoopMantis *pCVar8;
  undefined4 uVar9;
  int iVar10;
  PlayerSkill *pPVar11;
  Player *extraout_r0;
  undefined4 extraout_r0_00;
  GameApp *pGVar12;
  UserState *pUVar13;
  GameMode *pGVar14;
  void *pvVar15;
  System_String *pSVar16;
  MithrilDropInfo *pMVar17;
  float extraout_r0_01;
  float extraout_r0_02;
  UploadKillBossStateRequest *__this_01;
  NetworkManager *pNVar18;
  AchievementState *pAVar19;
  CoopMantis *__this_02;
  Lobby *__this_03;
  float extraout_r0_03;
  float extraout_r0_04;
  int iVar20;
  float extraout_r0_05;
  undefined4 *puVar21;
  GameWorld *extraout_r1;
  GameWorld *__this_04;
  undefined4 extraout_r1_00;
  uint uVar22;
  void *extraout_r2;
  Player *__this_05;
  UnityEngine_Transform *pUVar23;
  int unaff_r8;
  float fVar24;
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
  float fVar25;
  float extraout_s1_09;
  float extraout_s2;
  float fVar26;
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
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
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
  
  pCVar8 = __this->mCoopMantis;
  if (pCVar8 == (CoopMantis *)0x0) {
    uVar29 = func_0x00e899f0();
    method = (void *)((ulonglong)uVar29 >> 0x20);
    pCVar8 = (CoopMantis *)uVar29;
  }
  __this_05 = (Player *)0x141d160;
  if (cRam0141d160 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd,method);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
    uVar9 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x1db);
    *(undefined4 *)PTR_DAT_0127d8dc = uVar9;
    uVar9 = func_0x00e8f1d0(0x225);
    *(undefined4 *)PTR_DAT_0127db30 = uVar9;
    uVar9 = func_0x00e8f1d0(0x226);
    cRam0141d160 = '\x01';
    *(undefined4 *)PTR_DAT_0127db34 = uVar9;
  }
  if (pCVar8->player != (Player *)0x0) {
    Player::MakeCombo(pCVar8->player,(void *)0x0);
    __this_05 = pCVar8->player;
    if (__this_05 != (Player *)0x0) {
      iVar10 = Player::get_Kills(__this_05,(void *)0x0);
      Player::set_Kills(__this_05,iVar10 + 1,(void *)0x0);
      if ((pCVar8->player != (Player *)0x0) &&
         (pPVar11 = Player::GetSkills(pCVar8->player,(void *)0x0), pPVar11 != (PlayerSkill *)0x0)) {
        PlayerSkill::GetSkill(pPVar11,3,(void *)0x0);
        __this_05 = extraout_r0;
        if ((pCVar8->player != (Player *)0x0) &&
           (pPVar11 = Player::GetSkills(pCVar8->player,(void *)0x0), pPVar11 != (PlayerSkill *)0x0))
        {
          PlayerSkill::GetSkill(pPVar11,4,(void *)0x0);
          if (pCVar8->player != (Player *)0x0) {
            iVar10 = Player::GetCombo(pCVar8->player,(void *)0x0);
            if (iVar10 < 10) {
              if (pCVar8->player == (Player *)0x0) goto LAB_0010903e;
              iVar10 = Player::GetCombo(pCVar8->player,(void *)0x0);
              if (iVar10 < 8) {
                if (pCVar8->player == (Player *)0x0) goto LAB_0010903e;
                iVar10 = Player::GetCombo(pCVar8->player,(void *)0x0);
                uVar9 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
                if (iVar10 < 5) {
                  if (pCVar8->player == (Player *)0x0) goto LAB_0010903e;
                  iVar10 = Player::GetCombo(pCVar8->player,(void *)0x0);
                  puVar21 = (undefined4 *)0x109044;
                  if (iVar10 < 3) {
                    puVar21 = (undefined4 *)0x109048;
                  }
                  unaff_d8 = CONCAT44(uVar9,*puVar21);
                  uVar9 = extraout_s1_02;
                }
                else {
                  unaff_d8 = CONCAT44(uVar9,0x3e4ccccd);
                  uVar9 = extraout_s1_01;
                }
              }
              else {
                unaff_d8 = 0x3f0000003f000000;
                uVar9 = extraout_s1_00;
              }
            }
            else {
              unaff_d8 = 0x3f8000003f800000;
              uVar9 = extraout_s1;
            }
            puVar2 = PTR_DAT_0127cb14;
            if (pCVar8->enemyType - 8U < 7) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar12 != (GameApp *)0x0) {
                pUVar13 = GameApp::GetUserState(pGVar12,(void *)0x0);
                pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (((pGVar12 != (GameApp *)0x0) &&
                    (pGVar14 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar14 != (GameMode *)0x0
                    )) && (bVar6 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0),
                          pUVar13 != (UserState *)0x0)) {
                  if (bVar6) {
                    bVar7 = UserState::GetNetStage(pUVar13,(void *)0x0);
                    puVar3 = PTR_DAT_0127cb44;
                    iVar10 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar10 = *(int *)puVar3;
                    }
                    __this_05 = (Player *)((uint)bVar7 - *(int *)(*(int *)(iVar10 + 0x50) + 0x50));
                    iVar10 = UserState::GetSuccCoopBoss(pUVar13,(int)__this_05,(void *)0x0);
                    if (pCVar8->gameWorld == (GameWorld *)0x0) goto LAB_0010903e;
                    GameWorld::GetPlayingPlayerCount(pCVar8->gameWorld,(void *)0x0);
                    UserState::AddSuccCoopBossStage(pUVar13,(int)__this_05,(void *)0x0);
                  }
                  else {
                    bVar7 = UserState::GetStage(pUVar13,(void *)0x0);
                    puVar3 = PTR_DAT_0127cb44;
                    iVar10 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar10 = *(int *)puVar3;
                    }
                    __this_05 = (Player *)((uint)bVar7 - *(int *)(*(int *)(iVar10 + 0x50) + 0x50));
                    iVar10 = UserState::GetSuccSoloBoss(pUVar13,(int)__this_05,(void *)0x0);
                    UserState::AddSuccSoloBossStage(pUVar13,(int)__this_05,(void *)0x0);
                  }
                  uVar29 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
                  uVar27 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
                  uVar28 = FixedToFP(CONCAT44((int)((ulonglong)uVar29 >> 0x20),pCVar8->lootCash),0,0
                                     ,0,0x20);
                  uVar27 = FloatVectorMult(uVar27,uVar28,2,0x20);
                  uVar9 = _powf(0x3f000000,(int)uVar29);
                  uVar29 = FloatVectorMult(CONCAT44(uVar9,uVar9),uVar27,2,0x20);
                  uVar29 = FPToFixed(uVar29,0,0,3,0x20);
                  iVar10 = UnityEngine.Mathf::Max((void *)0x0,(int)uVar29,0,(void *)0x0);
                  if (pCVar8->player != (Player *)0x0) {
                    Player::SetBossCash(pCVar8->player,iVar10,(void *)0x0);
                    iVar10 = *(int *)puVar2;
                    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar12 != (GameApp *)0x0) &&
                       (pGVar14 = GameApp::GetGameMode(pGVar12,(void *)0x0),
                       pGVar14 != (GameMode *)0x0)) {
                      bVar6 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
                      uVar9 = extraout_s1_04;
                      if (!bVar6) goto LAB_00108f3c;
                      bVar7 = UserState::GetNetStage(pUVar13,(void *)0x0);
                      puVar3 = PTR_DAT_0127cb44;
                      iVar10 = *(int *)PTR_DAT_0127cb44;
                      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar10 = *(int *)puVar3;
                      }
                      __this_05 = (Player *)PTR_DAT_0127c318;
                      unaff_r8 = (uint)bVar7 - *(int *)(*(int *)(iVar10 + 0x50) + 0x50);
                      iStack_44 = unaff_r8;
                      pvVar15 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_44);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar16 = System.String::Concat
                                          ((void *)0x0,*(void **)PTR_DAT_0127db30,pvVar15,
                                           (void *)0x0);
                      UnityEngine.Debug::Log((void *)0x0,pSVar16,(void *)0x0);
                      iVar10 = UserState::GetSuccCoopBossGetMithril(pUVar13,unaff_r8,(void *)0x0);
                      iStack_48 = iVar10;
                      pvVar15 = (void *)func_0x00e91990(__this_05->klass,&iStack_48);
                      pSVar16 = System.String::Concat
                                          ((void *)0x0,*(void **)PTR_DAT_0127db34,pvVar15,
                                           (void *)0x0);
                      UnityEngine.Debug::Log((void *)0x0,pSVar16,(void *)0x0);
                      if ((pCVar8->gameWorld != (GameWorld *)0x0) &&
                         (pMVar17 = GameWorld::get_MithrilDrops(pCVar8->gameWorld,(void *)0x0),
                         pMVar17 != (MithrilDropInfo *)0x0)) {
                        uVar29 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
                        __this_05 = (Player *)
                                    _powf((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),
                                          pMVar17->dropRateAttenuation,(int)uVar29);
                        if ((pCVar8->gameWorld != (GameWorld *)0x0) &&
                           (pMVar17 = GameWorld::get_MithrilDrops(pCVar8->gameWorld,(void *)0x0),
                           pMVar17 != (MithrilDropInfo *)0x0)) {
                          uVar29 = FloatVectorMult(CONCAT44(extraout_s3,pMVar17->dropRate),
                                                   CONCAT44(extraout_s1_05,0x42c80000),2,0x20);
                          uVar29 = FloatVectorMult(CONCAT44(__this_05,__this_05),uVar29,2,0x20);
                          fVar24 = UnityEngine.Mathf::Max
                                             ((void *)0x0,(float)uVar29,
                                              (float)((ulonglong)uVar29 >> 0x20),
                                              (void *)(float)uVar29);
                          UnityEngine.Random::Range((void *)0x0,fVar24,max,(void *)0x0);
                          if (extraout_r0_01 <= extraout_r0_02) {
LAB_00108ee6:
                            __this_01 = (UploadKillBossStateRequest *)
                                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8dc);
                            UploadKillBossStateRequest::_ctor(__this_01,pUVar13,(void *)0x0);
                            iVar10 = *(int *)puVar2;
                            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar10 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar12 != (GameApp *)0x0) &&
                               (pNVar18 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
                               pNVar18 != (NetworkManager *)0x0)) {
                              NetworkManager::SendRequest(pNVar18,__this_01,(void *)0x0);
                              uVar9 = extraout_s1_06;
                              goto LAB_00108f3c;
                            }
                          }
                          else if (pCVar8->gameWorld != (GameWorld *)0x0) {
                            pMVar17 = GameWorld::get_MithrilDrops(pCVar8->gameWorld,(void *)0x0);
                            __this_04 = extraout_r1;
                            if (pMVar17 != (MithrilDropInfo *)0x0) {
                              __this_04 = pCVar8->gameWorld;
                            }
                            if (pMVar17 != (MithrilDropInfo *)0x0 && __this_04 != (GameWorld *)0x0)
                            {
                              __this_05 = (Player *)pMVar17->minDrop;
                              pMVar17 = GameWorld::get_MithrilDrops(__this_04,(void *)0x0);
                              if (pMVar17 != (MithrilDropInfo *)0x0) {
                                iVar10 = UnityEngine.Random::Range
                                                   ((void *)0x0,(int)__this_05,pMVar17->maxDrop + 1,
                                                    (void *)0x0);
                                __this_05 = (Player *)
                                            UnityEngine.Mathf::Clamp
                                                      ((void *)0x0,iVar10,0,10,(void *)0x0);
                                UserState::AddSuccCoopBossGetMithril(pUVar13,unaff_r8,(void *)0x0);
                                if (pCVar8->player != (Player *)0x0) {
                                  Player::SetBossMithril(pCVar8->player,(int)__this_05,(void *)0x0);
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
            else if (pCVar8->player != (Player *)0x0) {
              uVar27 = FixedToFP(CONCAT44(uVar9,pCVar8->lootCash),0,0,0,0x20);
              uVar29 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
              uVar29 = FloatVectorMult(uVar29,uVar27,2,0x20);
              uVar29 = FPToFixed(uVar29,0,0,3,0x20);
              Player::AddMonsterCash(pCVar8->player,(int)uVar29,(void *)0x0);
              uVar9 = extraout_s1_03;
LAB_00108f3c:
              if (pCVar8->player != (Player *)0x0) {
                uVar29 = FixedToFP(CONCAT44(uVar9,pCVar8->lootCash),0,0,0,0x20);
                uVar29 = FloatVectorMult(unaff_d8,uVar29,2,0x20);
                uVar29 = FPToFixed(uVar29,0,0,3,0x20);
                Player::AddBounsCash(pCVar8->player,(int)uVar29,(void *)0x0);
                if (pCVar8->player != (Player *)0x0) {
                  uVar29 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000
                                          ,2);
                  uVar27 = FixedToFP(CONCAT44(extraout_s1_07,pCVar8->exp),0,0,0,0x20);
                  uVar29 = FloatVectorAdd(uVar29,unaff_d8,2);
                  uVar29 = FloatVectorMult(uVar29,uVar27,2,0x20);
                  uVar29 = FPToFixed(uVar29,0,0,3,0x20);
                  Player::AddExp(pCVar8->player,(int)uVar29,(void *)0x0);
                  pCVar8 = (CoopMantis *)PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (((pGVar12 != (GameApp *)0x0) &&
                      (pUVar13 = GameApp::GetUserState(pGVar12,(void *)0x0),
                      pUVar13 != (UserState *)0x0)) &&
                     (pAVar19 = UserState::get_Achievement(pUVar13,(void *)0x0),
                     pAVar19 != (AchievementState *)0x0)) {
                    AchievementState::KillEnemy(pAVar19,(void *)0x0);
                    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar12 != (GameApp *)0x0) &&
                       (pGVar14 = GameApp::GetGameMode(pGVar12,(void *)0x0),
                       pGVar14 != (GameMode *)0x0)) {
                      bVar6 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
                      if (!bVar6) {
                        return;
                      }
                      if (((*(byte *)(*(int *)pCVar8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)pCVar8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if (((pGVar12 != (GameApp *)0x0) &&
                          (pUVar13 = GameApp::GetUserState(pGVar12,(void *)0x0),
                          pUVar13 != (UserState *)0x0)) &&
                         (pAVar19 = UserState::get_Achievement(pUVar13,(void *)0x0),
                         pAVar19 != (AchievementState *)0x0)) {
                        AchievementState::TeamKillEnemy(pAVar19,(void *)0x0);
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
  __this_02 = pCVar8->klass;
  pvVar15 = pCVar8->monitor;
  pUVar23 = pCVar8->enemyTransform;
  pUStack_58 = pCVar8->animation;
  ppUStack_64 = &pCVar8->rigidbody;
  puStack_60 = (undefined1 *)((int)&__this_05[-1].exp + 1);
  uStack_54 = 0x109043;
  iVar10 = 0x141cf64;
  uStack_70 = unaff_d8;
  iStack_68 = unaff_r8;
  pUStack_5c = pUVar23;
  if (cRam0141cf64 == '\0') {
    uVar9 = func_0x00e8e7f8(0xdc,extraout_r1_00,pvVar15,pCVar8->enemyObject);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar9;
    uVar9 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar9;
    cRam0141cf64 = '\x01';
    pvVar15 = extraout_r2;
  }
  CoopMantis::SetTargetPoint(__this_02,0,pvVar15);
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
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar12 == (GameApp *)0x0) ||
         (pGVar14 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar14 == (GameMode *)0x0))
      goto LAB_00109292;
      bVar6 = GameMode::IsSingle(pGVar14,(void *)0x0);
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
    iVar10 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    puVar2 = PTR_DAT_0127d674;
    if (0x1d < iVar10) {
      pUStack_5c = (UnityEngine_Transform *)ppUStack_64;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this_02->lastGroundIdleTime = extraout_r0_05;
      return;
    }
    iVar10 = *(int *)PTR_DAT_0127d674;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar2;
    }
    iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x10);
    func_0x00e97d5c(&UStack_84.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_02);
    (*(code *)*puStack_74)(UStack_84.m_UnityRuntimeReferenceData.cachedPtr,iVar10);
    pUVar23 = (UnityEngine_Transform *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar12 != (GameApp *)0x0) &&
       (pGVar14 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar14 != (GameMode *)0x0)) {
      bVar6 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
      if (!bVar6) {
        return;
      }
      if (__this_02->enemyTransform != (UnityEngine_Transform *)0x0) {
        enemyID = __this_02-><EnemyID>k__BackingField;
        iVar10 = (int)enemyID;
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
        if (((*(byte *)(*(int *)pUVar23 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)pUVar23 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar12 != (GameApp *)0x0) &&
           (pNVar18 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
           pNVar18 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(pNVar18,__this_02,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_00109292:
  uVar29 = func_0x00e899f0();
  uVar22 = (uint)((ulonglong)uVar29 >> 0x20);
  iVar20 = (int)uVar29;
  uStack_98 = 0x109297;
  *(uint *)(iVar20 + 0x35c) = uVar22;
  uStack_bc = unaff_d8;
  iStack_ac = unaff_r8;
  pCStack_a8 = __this_02;
  iStack_a4 = iVar10;
  pUStack_a0 = pUVar23;
  ppUStack_9c = &pUStack_58;
  if (*(int *)(iVar20 + 0x37c) != 0) {
    if (*(uint *)(*(int *)(iVar20 + 0x37c) + 0xc) <= uVar22) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(void **)(iVar20 + 0xc) != (void *)0x0) {
      UVar1 = UnityEngine.Transform::get_position(&UStack_d0,*(void **)(iVar20 + 0xc));
      fVar24 = UVar1.x;
      fVar25 = UVar1.y;
      fVar26 = UVar1.z;
      if (*(int *)(iVar20 + 0x37c) != 0) {
        x = extraout_s3_00;
        y = extraout_s4;
        z = extraout_s5;
        if (*(uint *)(*(int *)(iVar20 + 0x37c) + 0xc) <= *(uint *)(iVar20 + 0x35c)) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar24 = extraout_s0_00;
          fVar25 = extraout_s1_09;
          fVar26 = extraout_s2_00;
          x = extraout_s3_01;
          y = extraout_s4_00;
          z = extraout_s5_00;
        }
        uStack_d8 = 0;
        uStack_dc = 0;
        uStack_d4 = 0;
        __this_00.y = fVar25;
        __this_00.x = fVar24;
        __this_00.z = fVar26;
        UnityEngine.Vector3::_ctor(__this_00,x,y,z,&uStack_dc);
        uVar5 = uStack_d4;
        uVar4 = uStack_d8;
        uVar9 = uStack_dc;
        func_0x00e97d5c(&UStack_d0.m_UnityRuntimeReferenceData.cachedPtr,0x16,iVar20);
        (*(code *)*puStack_c0)
                  (UStack_d0.m_UnityRuntimeReferenceData.cachedPtr,uVar9,uVar4,uVar5,puStack_c0);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}
