// MainMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool MainMantis__AreBothDead (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x123538

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainMantis::AreBothDead(MainMantis *__this,void *method)

{
  short enemyID;
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  byte bVar6;
  undefined1 extraout_r0;
  undefined1 uVar7;
  PlayerSkill *pPVar8;
  Player *extraout_r0_00;
  undefined4 extraout_r0_01;
  GameApp *pGVar9;
  UserState *pUVar10;
  GameMode *pGVar11;
  void *pvVar12;
  System_String *pSVar13;
  MithrilDropInfo *pMVar14;
  float extraout_r0_02;
  float extraout_r0_03;
  UploadKillBossStateRequest *__this_01;
  NetworkManager *pNVar15;
  AchievementState *pAVar16;
  CoopMantis *__this_02;
  Lobby *__this_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  undefined4 *puVar20;
  float extraout_r0_07;
  undefined4 *puVar21;
  GameWorld *extraout_r1;
  GameWorld *__this_04;
  undefined4 extraout_r1_00;
  uint uVar22;
  void *extraout_r2;
  Player *__this_05;
  EnemyState *pEVar23;
  undefined *puVar24;
  int unaff_r8;
  float fVar25;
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
  float fVar26;
  float extraout_s1_09;
  float extraout_s2;
  float fVar27;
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
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  UnityEngine_Transform UStack_f0;
  undefined4 *puStack_e0;
  undefined8 uStack_dc;
  int iStack_cc;
  CoopMantis *pCStack_c8;
  int iStack_c4;
  undefined *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  UnityEngine_Transform UStack_a4;
  undefined4 *puStack_94;
  undefined8 uStack_90;
  int iStack_88;
  undefined4 *puStack_84;
  undefined1 *puStack_80;
  undefined4 *puStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_68;
  int iStack_64;
  
  if (cRam0141d204 == '\0') {
    uVar18 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar18;
    cRam0141d204 = '\x01';
  }
  puVar24 = PTR_DAT_0127cac4;
  if (__this->mCoopMantis == (CoopMantis *)0x0) {
    return false;
  }
  pEVar23 = __this->state;
  iVar19 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar19 = *(int *)puVar24;
  }
  if (pEVar23 != *(EnemyState **)(*(int *)(iVar19 + 0x50) + 0x14)) {
    return false;
  }
  if (__this->mCoopMantis != (CoopMantis *)0x0) {
    pEVar23 = Enemy::GetState((Enemy *)__this->mCoopMantis,(void *)0x0);
    iVar19 = *(int *)puVar24;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = *(int *)puVar24;
    }
    if (pEVar23 == *(EnemyState **)(*(int *)(iVar19 + 0x50) + 0x14)) {
      return true;
    }
    return false;
  }
  puVar20 = (undefined4 *)func_0x00e899f0();
  __this_05 = (Player *)0x141d160;
  if (cRam0141d160 == '\0') {
    uVar18 = func_0x00e8e7f8(0xcd,0);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar18;
    uVar18 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar18;
    uVar18 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8e7f8(0x1db);
    *(undefined4 *)PTR_DAT_0127d8dc = uVar18;
    uVar18 = func_0x00e8f1d0(0x225);
    *(undefined4 *)PTR_DAT_0127db30 = uVar18;
    uVar18 = func_0x00e8f1d0(0x226);
    cRam0141d160 = '\x01';
    *(undefined4 *)PTR_DAT_0127db34 = uVar18;
  }
  if ((Player *)puVar20[0x14] != (Player *)0x0) {
    Player::MakeCombo((Player *)puVar20[0x14],(void *)0x0);
    __this_05 = (Player *)puVar20[0x14];
    if (__this_05 != (Player *)0x0) {
      iVar19 = Player::get_Kills(__this_05,(void *)0x0);
      Player::set_Kills(__this_05,iVar19 + 1,(void *)0x0);
      if (((Player *)puVar20[0x14] != (Player *)0x0) &&
         (pPVar8 = Player::GetSkills((Player *)puVar20[0x14],(void *)0x0),
         pPVar8 != (PlayerSkill *)0x0)) {
        PlayerSkill::GetSkill(pPVar8,3,(void *)0x0);
        __this_05 = extraout_r0_00;
        if (((Player *)puVar20[0x14] != (Player *)0x0) &&
           (pPVar8 = Player::GetSkills((Player *)puVar20[0x14],(void *)0x0),
           pPVar8 != (PlayerSkill *)0x0)) {
          PlayerSkill::GetSkill(pPVar8,4,(void *)0x0);
          if ((Player *)puVar20[0x14] != (Player *)0x0) {
            iVar19 = Player::GetCombo((Player *)puVar20[0x14],(void *)0x0);
            if (iVar19 < 10) {
              if ((Player *)puVar20[0x14] == (Player *)0x0) goto LAB_0010903e;
              iVar19 = Player::GetCombo((Player *)puVar20[0x14],(void *)0x0);
              if (iVar19 < 8) {
                if ((Player *)puVar20[0x14] == (Player *)0x0) goto LAB_0010903e;
                iVar19 = Player::GetCombo((Player *)puVar20[0x14],(void *)0x0);
                uVar18 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
                if (iVar19 < 5) {
                  if ((Player *)puVar20[0x14] == (Player *)0x0) goto LAB_0010903e;
                  iVar19 = Player::GetCombo((Player *)puVar20[0x14],(void *)0x0);
                  puVar21 = (undefined4 *)0x109044;
                  if (iVar19 < 3) {
                    puVar21 = (undefined4 *)0x109048;
                  }
                  unaff_d8 = CONCAT44(uVar18,*puVar21);
                  uVar18 = extraout_s1_02;
                }
                else {
                  unaff_d8 = CONCAT44(uVar18,0x3e4ccccd);
                  uVar18 = extraout_s1_01;
                }
              }
              else {
                unaff_d8 = 0x3f0000003f000000;
                uVar18 = extraout_s1_00;
              }
            }
            else {
              unaff_d8 = 0x3f8000003f800000;
              uVar18 = extraout_s1;
            }
            puVar24 = PTR_DAT_0127cb14;
            if (puVar20[0xf] - 8 < 7) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar9 != (GameApp *)0x0) {
                pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0);
                pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (((pGVar9 != (GameApp *)0x0) &&
                    (pGVar11 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar11 != (GameMode *)0x0)
                    ) && (bVar5 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0),
                         pUVar10 != (UserState *)0x0)) {
                  if (bVar5) {
                    bVar6 = UserState::GetNetStage(pUVar10,(void *)0x0);
                    puVar2 = PTR_DAT_0127cb44;
                    iVar19 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar19 = *(int *)puVar2;
                    }
                    __this_05 = (Player *)((uint)bVar6 - *(int *)(*(int *)(iVar19 + 0x50) + 0x50));
                    iVar19 = UserState::GetSuccCoopBoss(pUVar10,(int)__this_05,(void *)0x0);
                    if ((GameWorld *)puVar20[0x13] == (GameWorld *)0x0) goto LAB_0010903e;
                    GameWorld::GetPlayingPlayerCount((GameWorld *)puVar20[0x13],(void *)0x0);
                    UserState::AddSuccCoopBossStage(pUVar10,(int)__this_05,(void *)0x0);
                  }
                  else {
                    bVar6 = UserState::GetStage(pUVar10,(void *)0x0);
                    puVar2 = PTR_DAT_0127cb44;
                    iVar19 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar19 = *(int *)puVar2;
                    }
                    __this_05 = (Player *)((uint)bVar6 - *(int *)(*(int *)(iVar19 + 0x50) + 0x50));
                    iVar19 = UserState::GetSuccSoloBoss(pUVar10,(int)__this_05,(void *)0x0);
                    UserState::AddSuccSoloBossStage(pUVar10,(int)__this_05,(void *)0x0);
                  }
                  uVar29 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
                  uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000
                                          ,2);
                  uVar30 = FixedToFP(CONCAT44((int)((ulonglong)uVar29 >> 0x20),puVar20[0x30]),0,0,0,
                                     0x20);
                  uVar28 = FloatVectorMult(uVar28,uVar30,2,0x20);
                  uVar18 = _powf(0x3f000000,(int)uVar29);
                  uVar29 = FloatVectorMult(CONCAT44(uVar18,uVar18),uVar28,2,0x20);
                  uVar29 = FPToFixed(uVar29,0,0,3,0x20);
                  iVar19 = UnityEngine.Mathf::Max((void *)0x0,(int)uVar29,0,(void *)0x0);
                  if ((Player *)puVar20[0x14] != (Player *)0x0) {
                    Player::SetBossCash((Player *)puVar20[0x14],iVar19,(void *)0x0);
                    iVar19 = *(int *)puVar24;
                    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar9 != (GameApp *)0x0) &&
                       (pGVar11 = GameApp::GetGameMode(pGVar9,(void *)0x0),
                       pGVar11 != (GameMode *)0x0)) {
                      bVar5 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
                      uVar18 = extraout_s1_04;
                      if (!bVar5) goto LAB_00108f3c;
                      bVar6 = UserState::GetNetStage(pUVar10,(void *)0x0);
                      puVar2 = PTR_DAT_0127cb44;
                      iVar19 = *(int *)PTR_DAT_0127cb44;
                      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar19 = *(int *)puVar2;
                      }
                      __this_05 = (Player *)PTR_DAT_0127c318;
                      unaff_r8 = (uint)bVar6 - *(int *)(*(int *)(iVar19 + 0x50) + 0x50);
                      iStack_64 = unaff_r8;
                      pvVar12 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_64);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar13 = System.String::Concat
                                          ((void *)0x0,*(void **)PTR_DAT_0127db30,pvVar12,
                                           (void *)0x0);
                      UnityEngine.Debug::Log((void *)0x0,pSVar13,(void *)0x0);
                      iVar19 = UserState::GetSuccCoopBossGetMithril(pUVar10,unaff_r8,(void *)0x0);
                      iStack_68 = iVar19;
                      pvVar12 = (void *)func_0x00e91990(__this_05->klass,&iStack_68);
                      pSVar13 = System.String::Concat
                                          ((void *)0x0,*(void **)PTR_DAT_0127db34,pvVar12,
                                           (void *)0x0);
                      UnityEngine.Debug::Log((void *)0x0,pSVar13,(void *)0x0);
                      if (((GameWorld *)puVar20[0x13] != (GameWorld *)0x0) &&
                         (pMVar14 = GameWorld::get_MithrilDrops
                                              ((GameWorld *)puVar20[0x13],(void *)0x0),
                         pMVar14 != (MithrilDropInfo *)0x0)) {
                        uVar29 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
                        __this_05 = (Player *)
                                    _powf((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),
                                          pMVar14->dropRateAttenuation,(int)uVar29);
                        if (((GameWorld *)puVar20[0x13] != (GameWorld *)0x0) &&
                           (pMVar14 = GameWorld::get_MithrilDrops
                                                ((GameWorld *)puVar20[0x13],(void *)0x0),
                           pMVar14 != (MithrilDropInfo *)0x0)) {
                          uVar29 = FloatVectorMult(CONCAT44(extraout_s3,pMVar14->dropRate),
                                                   CONCAT44(extraout_s1_05,0x42c80000),2,0x20);
                          uVar29 = FloatVectorMult(CONCAT44(__this_05,__this_05),uVar29,2,0x20);
                          fVar25 = UnityEngine.Mathf::Max
                                             ((void *)0x0,(float)uVar29,
                                              (float)((ulonglong)uVar29 >> 0x20),
                                              (void *)(float)uVar29);
                          UnityEngine.Random::Range((void *)0x0,fVar25,max,(void *)0x0);
                          if (extraout_r0_02 <= extraout_r0_03) {
LAB_00108ee6:
                            __this_01 = (UploadKillBossStateRequest *)
                                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8dc);
                            UploadKillBossStateRequest::_ctor(__this_01,pUVar10,(void *)0x0);
                            iVar19 = *(int *)puVar24;
                            if (((*(byte *)(iVar19 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar19 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar9 != (GameApp *)0x0) &&
                               (pNVar15 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
                               pNVar15 != (NetworkManager *)0x0)) {
                              NetworkManager::SendRequest(pNVar15,__this_01,(void *)0x0);
                              uVar18 = extraout_s1_06;
                              goto LAB_00108f3c;
                            }
                          }
                          else if ((GameWorld *)puVar20[0x13] != (GameWorld *)0x0) {
                            pMVar14 = GameWorld::get_MithrilDrops
                                                ((GameWorld *)puVar20[0x13],(void *)0x0);
                            __this_04 = extraout_r1;
                            if (pMVar14 != (MithrilDropInfo *)0x0) {
                              __this_04 = (GameWorld *)puVar20[0x13];
                            }
                            if (pMVar14 != (MithrilDropInfo *)0x0 && __this_04 != (GameWorld *)0x0)
                            {
                              __this_05 = (Player *)pMVar14->minDrop;
                              pMVar14 = GameWorld::get_MithrilDrops(__this_04,(void *)0x0);
                              if (pMVar14 != (MithrilDropInfo *)0x0) {
                                iVar19 = UnityEngine.Random::Range
                                                   ((void *)0x0,(int)__this_05,pMVar14->maxDrop + 1,
                                                    (void *)0x0);
                                __this_05 = (Player *)
                                            UnityEngine.Mathf::Clamp
                                                      ((void *)0x0,iVar19,0,10,(void *)0x0);
                                UserState::AddSuccCoopBossGetMithril(pUVar10,unaff_r8,(void *)0x0);
                                if ((Player *)puVar20[0x14] != (Player *)0x0) {
                                  Player::SetBossMithril
                                            ((Player *)puVar20[0x14],(int)__this_05,(void *)0x0);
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
            else if ((Player *)puVar20[0x14] != (Player *)0x0) {
              uVar28 = FixedToFP(CONCAT44(uVar18,puVar20[0x30]),0,0,0,0x20);
              uVar29 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
              uVar29 = FloatVectorMult(uVar29,uVar28,2,0x20);
              uVar29 = FPToFixed(uVar29,0,0,3,0x20);
              Player::AddMonsterCash((Player *)puVar20[0x14],(int)uVar29,(void *)0x0);
              uVar18 = extraout_s1_03;
LAB_00108f3c:
              if ((Player *)puVar20[0x14] != (Player *)0x0) {
                uVar29 = FixedToFP(CONCAT44(uVar18,puVar20[0x30]),0,0,0,0x20);
                uVar29 = FloatVectorMult(unaff_d8,uVar29,2,0x20);
                uVar29 = FPToFixed(uVar29,0,0,3,0x20);
                Player::AddBounsCash((Player *)puVar20[0x14],(int)uVar29,(void *)0x0);
                if ((Player *)puVar20[0x14] != (Player *)0x0) {
                  uVar29 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000
                                          ,2);
                  uVar28 = FixedToFP(CONCAT44(extraout_s1_07,puVar20[0x31]),0,0,0,0x20);
                  uVar29 = FloatVectorAdd(uVar29,unaff_d8,2);
                  uVar29 = FloatVectorMult(uVar29,uVar28,2,0x20);
                  uVar29 = FPToFixed(uVar29,0,0,3,0x20);
                  Player::AddExp((Player *)puVar20[0x14],(int)uVar29,(void *)0x0);
                  puVar20 = (undefined4 *)PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (((pGVar9 != (GameApp *)0x0) &&
                      (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0),
                      pUVar10 != (UserState *)0x0)) &&
                     (pAVar16 = UserState::get_Achievement(pUVar10,(void *)0x0),
                     pAVar16 != (AchievementState *)0x0)) {
                    AchievementState::KillEnemy(pAVar16,(void *)0x0);
                    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar9 != (GameApp *)0x0) &&
                       (pGVar11 = GameApp::GetGameMode(pGVar9,(void *)0x0),
                       pGVar11 != (GameMode *)0x0)) {
                      bVar5 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
                      if (!bVar5) {
                        return bVar5;
                      }
                      if (((*(byte *)(*puVar20 + 0xad) & 1) != 0) &&
                         (*(int *)(*puVar20 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if (((pGVar9 != (GameApp *)0x0) &&
                          (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0),
                          pUVar10 != (UserState *)0x0)) &&
                         (pAVar16 = UserState::get_Achievement(pUVar10,(void *)0x0),
                         pAVar16 != (AchievementState *)0x0)) {
                        AchievementState::TeamKillEnemy(pAVar16,(void *)0x0);
                        return (bool)extraout_r0;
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
  __this_02 = (CoopMantis *)*puVar20;
  pvVar12 = (void *)puVar20[1];
  puVar24 = (undefined *)puVar20[3];
  uStack_78 = puVar20[4];
  puStack_84 = puVar20 + 5;
  puStack_80 = (undefined1 *)((int)&__this_05[-1].exp + 1);
  uStack_74 = 0x109043;
  iVar19 = 0x141cf64;
  uStack_90 = unaff_d8;
  iStack_88 = unaff_r8;
  puStack_7c = (undefined4 *)puVar24;
  if (cRam0141cf64 == '\0') {
    uVar18 = func_0x00e8e7f8(0xdc,extraout_r1_00,pvVar12,puVar20[2]);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar18;
    uVar18 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar18;
    uVar18 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar18;
    uVar18 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar18;
    cRam0141cf64 = '\x01';
    pvVar12 = extraout_r2;
  }
  CoopMantis::SetTargetPoint(__this_02,0,pvVar12);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_03 != (Lobby *)0x0) {
    bVar5 = Lobby::get_IsMasterPlayer(__this_03,(void *)0x0);
    if (!bVar5) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar9 == (GameApp *)0x0) ||
         (pGVar11 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar11 == (GameMode *)0x0))
      goto LAB_00109292;
      bVar5 = GameMode::IsSingle(pGVar11,(void *)0x0);
      fVar25 = (float)(uint)bVar5;
      if (fVar25 != 1.4013e-45) goto LAB_00109286;
    }
    Mantis::GetGroundIdleDuration((Mantis *)__this_02,(void *)0x0);
    unaff_d8 = CONCAT44(extraout_r0_04,extraout_r0_04);
    Mantis::get_MaxGroundIdleTime((Mantis *)__this_02,(void *)0x0);
    fVar25 = extraout_r0_05;
    if (extraout_r0_04 <= extraout_r0_05) {
LAB_00109286:
      return SUB41(fVar25,0);
    }
    iVar19 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    puVar24 = PTR_DAT_0127d674;
    if (0x1d < iVar19) {
      puStack_7c = puStack_84;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this_02->lastGroundIdleTime = extraout_r0_07;
      return SUB41(extraout_r0_07,0);
    }
    iVar19 = *(int *)PTR_DAT_0127d674;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = *(int *)puVar24;
    }
    iVar19 = *(int *)(*(int *)(iVar19 + 0x50) + 0x10);
    func_0x00e97d5c(&UStack_a4.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_02);
    (*(code *)*puStack_94)(UStack_a4.m_UnityRuntimeReferenceData.cachedPtr,iVar19);
    puVar24 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar9 != (GameApp *)0x0) &&
       (pGVar11 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar11 != (GameMode *)0x0)) {
      bVar5 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
      fVar25 = (float)(uint)bVar5;
      if (fVar25 != 1.4013e-45) goto LAB_00109286;
      if (__this_02->enemyTransform != (UnityEngine_Transform *)0x0) {
        enemyID = __this_02-><EnemyID>k__BackingField;
        iVar19 = (int)enemyID;
        unaff_r8 = 0;
        UVar1 = UnityEngine.Transform::get_position(&UStack_a4,__this_02->enemyTransform);
        __this_02 = (CoopMantis *)
                    func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0);
        UVar1.y = (float)extraout_s1_08;
        UVar1.x = (float)extraout_s0;
        UVar1.z = extraout_s2;
        EnemyStateRequest::_ctor
                  ((EnemyStateRequest *)__this_02,enemyID,0x3c,UVar1,(int)UStack_a4.klass,
                   UStack_a4.monitor);
        if (((*(byte *)(*(int *)puVar24 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar24 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar9 != (GameApp *)0x0) &&
           (pNVar15 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
           pNVar15 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(pNVar15,__this_02,(void *)0x0);
          fVar25 = extraout_r0_06;
          goto LAB_00109286;
        }
      }
    }
  }
LAB_00109292:
  uVar29 = func_0x00e899f0();
  uVar22 = (uint)((ulonglong)uVar29 >> 0x20);
  iVar17 = (int)uVar29;
  uStack_b8 = 0x109297;
  *(uint *)(iVar17 + 0x35c) = uVar22;
  uStack_dc = unaff_d8;
  iStack_cc = unaff_r8;
  pCStack_c8 = __this_02;
  iStack_c4 = iVar19;
  puStack_c0 = puVar24;
  puStack_bc = &uStack_78;
  if (*(int *)(iVar17 + 0x37c) != 0) {
    if (*(uint *)(*(int *)(iVar17 + 0x37c) + 0xc) <= uVar22) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(void **)(iVar17 + 0xc) != (void *)0x0) {
      UVar1 = UnityEngine.Transform::get_position(&UStack_f0,*(void **)(iVar17 + 0xc));
      fVar25 = UVar1.x;
      fVar26 = UVar1.y;
      fVar27 = UVar1.z;
      if (*(int *)(iVar17 + 0x37c) != 0) {
        x = extraout_s3_00;
        y = extraout_s4;
        z = extraout_s5;
        if (*(uint *)(*(int *)(iVar17 + 0x37c) + 0xc) <= *(uint *)(iVar17 + 0x35c)) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar25 = extraout_s0_00;
          fVar26 = extraout_s1_09;
          fVar27 = extraout_s2_00;
          x = extraout_s3_01;
          y = extraout_s4_00;
          z = extraout_s5_00;
        }
        uStack_f8 = 0;
        uStack_fc = 0;
        uStack_f4 = 0;
        __this_00.y = fVar26;
        __this_00.x = fVar25;
        __this_00.z = fVar27;
        UnityEngine.Vector3::_ctor(__this_00,x,y,z,&uStack_fc);
        uVar4 = uStack_f4;
        uVar3 = uStack_f8;
        uVar18 = uStack_fc;
        func_0x00e97d5c(&UStack_f0.m_UnityRuntimeReferenceData.cachedPtr,0x16,iVar17);
        uVar7 = (*(code *)*puStack_e0)
                          (UStack_f0.m_UnityRuntimeReferenceData.cachedPtr,uVar18,uVar3,uVar4,
                           puStack_e0);
        return (bool)uVar7;
      }
    }
  }
  iVar19 = func_0x00e899f0();
  return SUB21(*(undefined2 *)(iVar19 + 0x1e8),0);
}
