// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// float Enemy__get_WayPointSqrDistance (Enemy_o* __this, const MethodInfo* method);
// RVA 0x102f34

undefined4 Enemy::get_WayPointSqrDistance(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1b0);
}



// void Enemy__AddCashAndExpToPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x1049d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float Enemy::AddCashAndExpToPlayer(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  undefined4 *puVar9;
  undefined4 extraout_r1;
  undefined *puVar10;
  undefined *puVar11;
  int iVar12;
  uint uVar13;
  int unaff_r8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar14;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [4];
  undefined4 uStack_cc;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined8 uStack_bc;
  undefined8 uStack_b4;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined *puStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined8 uStack_70;
  int iStack_68;
  int *piStack_64;
  undefined *puStack_60;
  int *piStack_5c;
  int aiStack_58 [4];
  undefined4 uStack_48;
  int iStack_44;
  
  puVar10 = (undefined *)0x141d160;
  if (cRam0141d160 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x1db);
    *(undefined4 *)PTR_DAT_0127d8dc = uVar2;
    uVar2 = func_0x00e8f1d0(0x225);
    *(undefined4 *)PTR_DAT_0127db30 = uVar2;
    uVar2 = func_0x00e8f1d0(0x226);
    cRam0141d160 = '\x01';
    *(undefined4 *)PTR_DAT_0127db34 = uVar2;
  }
  if (param_1[0x14] != 0) {
    Player::MakeCombo(param_1[0x14],0);
    puVar10 = (undefined *)param_1[0x14];
    if (puVar10 != (undefined *)0x0) {
      iVar3 = Player::get_Kills(puVar10,0);
      Player::set_Kills(puVar10,iVar3 + 1,0);
      if ((param_1[0x14] != 0) && (iVar3 = Player::GetSkills(param_1[0x14],0), iVar3 != 0)) {
        puVar10 = (undefined *)PlayerSkill::GetSkill(iVar3,3,0);
        if ((param_1[0x14] != 0) && (iVar3 = Player::GetSkills(param_1[0x14],0), iVar3 != 0)) {
          uVar2 = PlayerSkill::GetSkill(iVar3,4,0);
          if (param_1[0x14] != 0) {
            iVar3 = Player::GetCombo(param_1[0x14],0);
            if (iVar3 < 10) {
              if (param_1[0x14] == 0) goto LAB_0010903e;
              iVar3 = Player::GetCombo(param_1[0x14],0);
              if (iVar3 < 8) {
                if (param_1[0x14] == 0) goto LAB_0010903e;
                iVar3 = Player::GetCombo(param_1[0x14],0);
                uVar6 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
                if (iVar3 < 5) {
                  if (param_1[0x14] == 0) goto LAB_0010903e;
                  iVar3 = Player::GetCombo(param_1[0x14],0);
                  puVar9 = (undefined4 *)0x109044;
                  if (iVar3 < 3) {
                    puVar9 = (undefined4 *)0x109048;
                  }
                  unaff_d8 = CONCAT44(uVar6,*puVar9);
                  uVar6 = extraout_s1_02;
                }
                else {
                  unaff_d8 = CONCAT44(uVar6,_UNK_00108c5c);
                  uVar6 = extraout_s1_01;
                }
              }
              else {
                unaff_d8 = 0x3f0000003f000000;
                uVar6 = extraout_s1_00;
              }
            }
            else {
              unaff_d8 = 0x3f8000003f800000;
              uVar6 = extraout_s1;
            }
            puVar11 = PTR_DAT_0127cb14;
            uVar15 = CONCAT44(puVar10,puVar10);
            unaff_d10 = CONCAT44(uVar2,uVar2);
            if (param_1[0xf] - 8U < 7) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar3 = GameApp::GetInstance(0,0);
              if (iVar3 != 0) {
                iVar3 = GameApp::GetUserState(iVar3,0);
                iVar4 = GameApp::GetInstance(0,0);
                if (((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) &&
                   (iVar4 = GameMode::IsMultiPlayer(iVar4,0), iVar3 != 0)) {
                  if (iVar4 == 1) {
                    iVar4 = UserState::GetNetStage(iVar3,0);
                    puVar10 = PTR_DAT_0127cb44;
                    iVar5 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar5 = *(int *)puVar10;
                    }
                    puVar10 = (undefined *)(iVar4 - *(int *)(*(int *)(iVar5 + 0x50) + 0x50));
                    uVar2 = UserState::GetSuccCoopBoss(iVar3,puVar10,0);
                    if (param_1[0x13] == 0) goto LAB_0010903e;
                    GameWorld::GetPlayingPlayerCount(param_1[0x13],0);
                    UserState::AddSuccCoopBossStage(iVar3,puVar10,0);
                  }
                  else {
                    iVar4 = UserState::GetStage(iVar3,0);
                    puVar10 = PTR_DAT_0127cb44;
                    iVar5 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar5 = *(int *)puVar10;
                    }
                    puVar10 = (undefined *)(iVar4 - *(int *)(*(int *)(iVar5 + 0x50) + 0x50));
                    uVar2 = UserState::GetSuccSoloBoss(iVar3,puVar10,0);
                    UserState::AddSuccSoloBossStage(iVar3,puVar10,0);
                  }
                  uVar14 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
                  uVar15 = FloatVectorAdd(uVar15,0x3f8000003f800000,2);
                  uVar16 = FixedToFP(CONCAT44((int)((ulonglong)uVar14 >> 0x20),param_1[0x30]),0,0,0,
                                     0x20);
                  uVar15 = FloatVectorMult(uVar15,uVar16,2,0x20);
                  uVar2 = _powf(0x3f000000,(int)uVar14);
                  uVar15 = FloatVectorMult(CONCAT44(uVar2,uVar2),uVar15,2,0x20);
                  uVar15 = FPToFixed(uVar15,0,0,3,0x20);
                  uVar2 = UnityEngine.Mathf::Max(0,(int)uVar15,0,0);
                  if (param_1[0x14] != 0) {
                    Player::SetBossCash(param_1[0x14],uVar2,0);
                    iVar4 = *(int *)puVar11;
                    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar4 = GameApp::GetInstance(0,0);
                    if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
                      iVar4 = GameMode::IsMultiPlayer(iVar4,0);
                      uVar2 = extraout_s1_04;
                      if (iVar4 != 1) goto LAB_00108f3c;
                      iVar4 = UserState::GetNetStage(iVar3,0);
                      puVar10 = PTR_DAT_0127cb44;
                      iVar5 = *(int *)PTR_DAT_0127cb44;
                      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar5 = *(int *)puVar10;
                      }
                      puVar10 = PTR_DAT_0127c318;
                      unaff_r8 = iVar4 - *(int *)(*(int *)(iVar5 + 0x50) + 0x50);
                      iStack_44 = unaff_r8;
                      uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_44);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127db30,uVar2,0);
                      UnityEngine.Debug::Log(0,uVar2,0);
                      uVar2 = UserState::GetSuccCoopBossGetMithril(iVar3,unaff_r8,0);
                      uStack_48 = uVar2;
                      uVar6 = func_0x00e91990(*(undefined4 *)puVar10,&uStack_48);
                      uVar6 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127db34,uVar6,0);
                      UnityEngine.Debug::Log(0,uVar6,0);
                      if ((param_1[0x13] != 0) &&
                         (iVar4 = GameWorld::get_MithrilDrops(param_1[0x13],0), iVar4 != 0)) {
                        uVar15 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
                        puVar10 = (undefined *)_powf(*(undefined4 *)(iVar4 + 0x14),(int)uVar15);
                        if ((param_1[0x13] != 0) &&
                           (iVar4 = GameWorld::get_MithrilDrops(param_1[0x13],0), iVar4 != 0)) {
                          uVar15 = FloatVectorMult(CONCAT44(extraout_s3,*(undefined4 *)(iVar4 + 8)),
                                                   CONCAT44(extraout_s1_05,uRam0010904c),2,0x20);
                          uVar15 = FloatVectorMult(CONCAT44(puVar10,puVar10),uVar15,2,0x20);
                          fVar7 = (float)UnityEngine.Mathf::Max(0,(int)uVar15,0,0);
                          fVar8 = (float)UnityEngine.Random::Range(0,0,0x42c80000,0);
                          if (fVar7 <= fVar8) {
LAB_00108ee6:
                            uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8dc);
                            UploadKillBossStateRequest::_ctor(uVar2,iVar3,0);
                            iVar3 = *(int *)puVar11;
                            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar3 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar3 = GameApp::GetInstance(0,0);
                            if ((iVar3 != 0) &&
                               (iVar3 = GameApp::GetNetworkManager(iVar3,0), iVar3 != 0)) {
                              NetworkManager::SendRequest(iVar3,uVar2,0);
                              uVar2 = extraout_s1_06;
                              goto LAB_00108f3c;
                            }
                          }
                          else if (param_1[0x13] != 0) {
                            uVar15 = GameWorld::get_MithrilDrops(param_1[0x13],0);
                            iVar4 = (int)((ulonglong)uVar15 >> 0x20);
                            iVar5 = (int)uVar15;
                            if (iVar5 != 0) {
                              iVar4 = param_1[0x13];
                            }
                            if (iVar5 != 0 && iVar4 != 0) {
                              puVar10 = *(undefined **)(iVar5 + 0xc);
                              iVar4 = GameWorld::get_MithrilDrops(iVar4,0);
                              if (iVar4 != 0) {
                                uVar2 = UnityEngine.Random::Range
                                                  (0,puVar10,*(int *)(iVar4 + 0x10) + 1,0);
                                aiStack_58[2] = 0;
                                puVar10 = (undefined *)UnityEngine.Mathf::Clamp(0,uVar2,0,10);
                                UserState::AddSuccCoopBossGetMithril(iVar3,unaff_r8,0);
                                if (param_1[0x14] != 0) {
                                  Player::SetBossMithril(param_1[0x14],puVar10,0);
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
            else if (param_1[0x14] != 0) {
              uVar14 = FixedToFP(CONCAT44(uVar6,param_1[0x30]),0,0,0,0x20);
              uVar15 = FloatVectorAdd(uVar15,0x3f8000003f800000,2);
              uVar15 = FloatVectorMult(uVar15,uVar14,2,0x20);
              uVar15 = FPToFixed(uVar15,0,0,3,0x20);
              Player::AddMonsterCash(param_1[0x14],(int)uVar15,0);
              uVar2 = extraout_s1_03;
LAB_00108f3c:
              if (param_1[0x14] != 0) {
                uVar15 = FixedToFP(CONCAT44(uVar2,param_1[0x30]),0,0,0,0x20);
                uVar15 = FloatVectorMult(unaff_d8,uVar15,2,0x20);
                uVar15 = FPToFixed(uVar15,0,0,3,0x20);
                Player::AddBounsCash(param_1[0x14],(int)uVar15,0);
                if (param_1[0x14] != 0) {
                  uVar15 = FloatVectorAdd(unaff_d10,0x3f8000003f800000,2);
                  uVar14 = FixedToFP(CONCAT44(extraout_s1_07,param_1[0x31]),0,0,0,0x20);
                  uVar15 = FloatVectorAdd(uVar15,unaff_d8,2);
                  uVar15 = FloatVectorMult(uVar15,uVar14,2,0x20);
                  uVar15 = FPToFixed(uVar15,0,0,3,0x20);
                  Player::AddExp(param_1[0x14],(int)uVar15,0);
                  param_1 = (int *)PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar3 = GameApp::GetInstance(0,0);
                  if (((iVar3 != 0) && (iVar3 = GameApp::GetUserState(iVar3,0), iVar3 != 0)) &&
                     (iVar3 = UserState::get_Achievement(iVar3,0), iVar3 != 0)) {
                    AchievementState::KillEnemy(iVar3,0);
                    iVar3 = GameApp::GetInstance(0,0);
                    if ((iVar3 != 0) && (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 != 0)) {
                      fVar7 = (float)GameMode::IsMultiPlayer(iVar3,0);
                      if (fVar7 != 1.4013e-45) {
                        return fVar7;
                      }
                      if (((*(byte *)(*param_1 + 0xad) & 1) != 0) &&
                         (*(int *)(*param_1 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar3 = GameApp::GetInstance(0,0);
                      if (((iVar3 != 0) && (iVar3 = GameApp::GetUserState(iVar3,0), iVar3 != 0)) &&
                         (iVar3 = UserState::get_Achievement(iVar3,0), iVar3 != 0)) {
                        fVar7 = (float)AchievementState::TeamKillEnemy(iVar3,0);
                        return fVar7;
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
  iVar3 = *param_1;
  puVar11 = (undefined *)param_1[3];
  aiStack_58[0] = param_1[4];
  piStack_64 = param_1 + 5;
  puStack_60 = puVar10 + -0xcc;
  aiStack_58[1] = 0x109043;
  iVar4 = 0x141cf64;
  uStack_70 = unaff_d8;
  iStack_68 = unaff_r8;
  piStack_5c = (int *)puVar11;
  if (cRam0141cf64 == '\0') {
    uVar2 = func_0x00e8e7f8(0xdc,extraout_r1,param_1[1],param_1[2]);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar2;
    uVar2 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar2;
    cRam0141cf64 = '\x01';
  }
  CoopMantis::SetTargetPoint(iVar3,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = Lobby::GetInstance(0,0);
  if (iVar5 != 0) {
    iVar5 = Lobby::get_IsMasterPlayer(iVar5,0);
    if (iVar5 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance(0,0);
      if ((iVar5 == 0) || (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 == 0)) goto LAB_00109292;
      fVar7 = (float)GameMode::IsSingle(iVar5,0);
      if (fVar7 != 1.4013e-45) {
        return fVar7;
      }
    }
    fVar7 = (float)Mantis::GetGroundIdleDuration(iVar3,0);
    unaff_d8 = CONCAT44(fVar7,fVar7);
    fVar8 = (float)Mantis::get_MaxGroundIdleTime(iVar3,0);
    if (fVar7 <= fVar8) {
      return fVar8;
    }
    iVar4 = UnityEngine.Random::Range(0,0,100,0);
    puVar10 = PTR_DAT_0127d674;
    if (0x1d < iVar4) {
      piStack_5c = piStack_64;
      fVar7 = (float)UnityEngine.Time::get_time(0,0);
      *(float *)(iVar3 + 0x2a4) = fVar7;
      return fVar7;
    }
    iVar4 = *(int *)PTR_DAT_0127d674;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar10;
    }
    iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x10);
    func_0x00e97d5c(&uStack_78,0xd,iVar3);
    (*(code *)*puStack_74)(uStack_78,iVar4);
    puVar11 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
      fVar7 = (float)GameMode::IsMultiPlayer(iVar5,0);
      if (fVar7 != 1.4013e-45) {
        return fVar7;
      }
      if (*(int *)(iVar3 + 0xc) != 0) {
        iVar4 = (int)*(short *)(iVar3 + 0x1e8);
        unaff_r8 = 0;
        UnityEngine.Transform::get_position(&uStack_84,*(int *)(iVar3 + 0xc),0);
        iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
        uStack_94 = uStack_80;
        uStack_90 = uStack_7c;
        uStack_8c = 0;
        uStack_88 = 0;
        EnemyStateRequest::_ctor(iVar3,iVar4,0x3c,uStack_84);
        if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar5 = GameApp::GetInstance(0,0);
        if ((iVar5 != 0) && (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 != 0)) {
          fVar7 = (float)NetworkManager::SendRequest(iVar5,iVar3,0);
          return fVar7;
        }
      }
    }
  }
LAB_00109292:
  uVar15 = func_0x00e899f0();
  uVar13 = (uint)((ulonglong)uVar15 >> 0x20);
  iVar5 = (int)uVar15;
  uStack_98 = 0x109297;
  *(uint *)(iVar5 + 0x35c) = uVar13;
  iVar12 = *(int *)(iVar5 + 0x37c);
  uStack_bc = unaff_d8;
  uStack_b4 = unaff_d10;
  iStack_ac = unaff_r8;
  iStack_a8 = iVar3;
  iStack_a4 = iVar4;
  puStack_a0 = puVar11;
  piStack_9c = aiStack_58;
  if (iVar12 != 0) {
    if (*(uint *)(iVar12 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar5 + 0xc) != 0) {
      uVar2 = *(undefined4 *)(iVar12 + uVar13 * 0xc + 0x10);
      UnityEngine.Transform::get_position(auStack_d0,*(int *)(iVar5 + 0xc),0);
      iVar3 = *(int *)(iVar5 + 0x37c);
      if (iVar3 != 0) {
        uVar13 = *(uint *)(iVar5 + 0x35c);
        if (*(uint *)(iVar3 + 0xc) <= uVar13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_d8 = 0;
        uStack_dc = 0;
        uStack_d4 = 0;
        UnityEngine.Vector3::_ctor
                  (&uStack_dc,uVar2,uStack_cc,*(undefined4 *)(iVar3 + uVar13 * 0xc + 0x18),0);
        uVar1 = uStack_d4;
        uVar6 = uStack_d8;
        uVar2 = uStack_dc;
        func_0x00e97d5c(&uStack_c4,0x16,iVar5);
        fVar7 = (float)(*(code *)*puStack_c0)(uStack_c4,uVar2,uVar6,uVar1,puStack_c0);
        return fVar7;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  return (float)(int)*(short *)(iVar3 + 0x1e8);
}



// int16_t Enemy__get_EnemyID (Enemy_o* __this, const MethodInfo* method);
// RVA 0x105358

int Enemy::get_EnemyID(int param_1)

{
  return (int)*(short *)(param_1 + 0x1e8);
}



// EnemyState_o* Enemy__GetState (Enemy_o* __this, const MethodInfo* method);
// RVA 0x105628

undefined4 Enemy::GetState(int param_1)

{
  return *(undefined4 *)(param_1 + 0x94);
}



// bool Enemy__isAllPlayerDead (Enemy_o* __this, const MethodInfo* method);
// RVA 0x105980

byte Enemy::isAllPlayerDead(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  undefined *puVar5;
  int unaff_r6;
  undefined4 unaff_r8;
  undefined1 auStack_d0 [8];
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  byte bStack_98;
  undefined1 auStack_94 [4];
  undefined *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141d16c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  iStack_78 = iRam00109cb0 + 0x1099b6;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00109cb4 | 1) + 0x1099ce;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    cRam0141d16c = '\x01';
  }
  puVar5 = PTR_DAT_0127cb14;
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b0 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_90 = (undefined *)0xffffffff;
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 == 0) {
LAB_00109c82:
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_90 = (undefined *)0xffffffff;
    iVar3 = GameApp::GetGameWorld(iVar3,0);
    if (iVar3 != 0) {
      puStack_90 = (undefined *)0xffffffff;
      iVar3 = GameWorld::GetPlayer(iVar3,0);
      if (iVar3 != 0) {
        puStack_90 = (undefined *)0xffffffff;
        bVar4 = 0;
        iVar3 = Player::InPlayingState(iVar3,0);
        bStack_98 = ~(byte)iVar3 & 1;
        if (iVar3 != 0) {
LAB_00109c4c:
          __Unwind_SjLj_Unregister(auStack_94);
          return bVar4;
        }
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_90 = (undefined *)0xffffffff;
        iVar3 = GameApp::GetInstance(0,0);
        if (iVar3 != 0) {
          puStack_90 = (undefined *)0xffffffff;
          iVar3 = GameApp::GetGameWorld(iVar3,0);
          if (iVar3 == 0) goto LAB_00109c88;
          puStack_90 = (undefined *)0xffffffff;
          iVar3 = GameWorld::GetRemotePlayers(iVar3,0);
          if (iVar3 != 0) {
            puStack_90 = (undefined *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator
                      (&uStack_b0,iVar3,*(undefined4 *)PTR_DAT_0127cb74);
            puStack_c8 = (undefined4 *)PTR_DAT_0127cacc;
            puStack_c4 = (undefined4 *)PTR_DAT_0127cae0;
            do {
              puStack_90 = (undefined *)0x3;
              iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_b0,*puStack_c8);
              bVar4 = bStack_98;
              if (iVar3 != 1) goto LAB_00109bf4;
              puStack_90 = (undefined *)0x4;
              iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_b0,*puStack_c4);
              if (iVar3 == 0) {
                puStack_90 = (undefined *)0x1;
                iVar3 = func_0x00e899f0();
              }
              puStack_90 = (undefined *)0x2;
              iVar3 = Player::InPlayingState(iVar3,0);
            } while (iVar3 == 0);
            bVar4 = 0;
LAB_00109bf4:
            unaff_r8 = 0;
            puVar5 = (undefined *)0xffffffff;
            uStack_c0 = uStack_b0;
            uStack_bc = uStack_ac;
            uStack_b8 = uStack_a8;
            uStack_b4 = uStack_a4;
            puStack_90 = (undefined *)0xffffffff;
            iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar3 != 0) {
              puStack_90 = (undefined *)0xffffffff;
              func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
              puStack_90 = (undefined *)0xffffffff;
              (*(code *)*puStack_9c)(uStack_a0);
              goto LAB_00109c4c;
            }
            goto LAB_00109c92;
          }
        }
      }
      goto LAB_00109c82;
    }
  }
LAB_00109c88:
  puStack_90 = (undefined *)0xffffffff;
  func_0x00e899f0();
LAB_00109c92:
  puStack_90 = puVar5;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  func_0x000eea40(unaff_r8);
  puStack_90 = (undefined *)0xffffffff;
  __Unwind_SjLj_Resume();
  return *(byte *)(unaff_r6 * 0x80 + 0x3b8);
}



// Player_o* Enemy__GetTargetPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x105cc0

undefined4 Enemy::GetTargetPlayer(int param_1)

{
  return *(undefined4 *)(param_1 + 0x68);
}



// int32_t Enemy__GetRandomPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x105cc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Enemy::GetRandomPlayer(undefined4 *param_1)

{
  int *piVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r2;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 ****ppppuVar11;
  undefined4 unaff_r8;
  undefined4 **ppuVar12;
  code *pcVar13;
  float fVar14;
  undefined8 uVar15;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 *puStack_228;
  undefined4 uStack_224;
  int iStack_220;
  int iStack_21c;
  undefined4 *puStack_218;
  undefined4 *puStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 *puStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 *puStack_1ac;
  undefined4 uStack_1a8;
  undefined1 auStack_1a4 [4];
  undefined4 *puStack_1a0;
  undefined *puStack_18c;
  int iStack_188;
  undefined4 ****ppppuStack_184;
  int iStack_180;
  undefined1 *puStack_17c;
  undefined4 ****ppppuStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  undefined4 ****ppppuStack_108;
  code *pcStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined4 ****ppppuStack_f8;
  code *pcStack_f4;
  undefined1 auStack_f0 [12];
  undefined4 *puStack_e4;
  undefined4 *puStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined4 ****ppppuStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined4 ***apppuStack_68 [2];
  
  ppppuVar11 = apppuStack_68 + 0x18;
  puStack_6c = auStack_f0;
  iStack_78 = iRam0010a114 + 0x109cfe;
  uVar9 = (uint)bRam0141d13c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0010a118 | 1) + 0x109d18;
  ppppuStack_74 = ppppuVar11;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x6b);
    *(undefined4 *)PTR_DAT_0127c794 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000097);
    *(undefined4 *)PTR_DAT_0127c77c = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    bRam0141d13c = 1;
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar3 = 0xffffffff;
  uStack_b8 = 0;
  puStack_90 = (undefined4 *)0xffffffff;
  iStack_98 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c794);
  puStack_90 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<int>::_ctor(iStack_98,*(undefined4 *)PTR_DAT_0127c77c);
  if (param_1[0x14] == 0) {
LAB_0010a0ea:
    puStack_90 = (undefined4 *)uVar3;
    func_0x00e899f0();
LAB_0010a0f0:
    puStack_90 = param_1;
    func_0x00e899f0();
  }
  else {
    puStack_90 = (undefined4 *)0xffffffff;
    iVar4 = Player::InPlayingState(param_1[0x14],0);
    if (iVar4 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97f1c();
      }
      uVar3 = 0xffffffff;
      puStack_90 = (undefined4 *)0xffffffff;
      iVar4 = Lobby::GetInstance(0,0);
      if (iVar4 != 0) {
        puStack_90 = (undefined4 *)0xffffffff;
        uVar3 = Lobby::GetChannelID(iVar4,0);
        if (iStack_98 != 0) {
          uVar9 = 0xffffffff;
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97d5c(&uStack_a0,0x16,iStack_98);
          puStack_90 = (undefined4 *)0xffffffff;
          (*(code *)*puStack_9c)(uStack_a0,uVar3);
          goto LAB_00109ea4;
        }
        goto LAB_0010a0e0;
      }
      goto LAB_0010a0ea;
    }
LAB_00109ea4:
    piVar1 = param_1 + 0x13;
    if (*piVar1 == 0) {
LAB_0010a0e0:
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e899f0();
      goto LAB_0010a0ea;
    }
    param_1 = (undefined4 *)0xffffffff;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar4 = GameWorld::GetRemotePlayers(*piVar1,0);
    if (iVar4 == 0) goto LAB_0010a0f0;
    puStack_90 = (undefined4 *)0xffffffff;
    param_1 = &uStack_c8;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (param_1,iVar4,*(undefined4 *)PTR_DAT_0127cb74);
    uStack_b8 = uStack_c8;
    uStack_b4 = uStack_c4;
    uStack_b0 = uStack_c0;
    uStack_ac = uStack_bc;
    puStack_e0 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_e4 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      puStack_90 = (undefined4 *)0x7;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,*puStack_e0);
      if (iVar4 != 1) break;
      puStack_90 = (undefined4 *)0x8;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_b8,*puStack_e4);
      if (iVar4 == 0) {
        puStack_90 = (undefined4 *)0x1;
        func_0x00e899f0();
        iVar4 = extraout_r1;
      }
      puStack_90 = (undefined4 *)0x2;
      iStack_dc = iVar4;
      iVar4 = Player::InPlayingState(iVar4,0);
      if (iVar4 != 0) {
        puStack_90 = (undefined4 *)0x3;
        iStack_dc = Player::GetUserID(iStack_dc,0);
        if (iStack_98 == 0) {
          puStack_90 = (undefined4 *)0x4;
          func_0x00e899f0();
        }
        puStack_90 = (undefined4 *)0x5;
        func_0x00e97d5c(&uStack_a8,0x16,iStack_98);
        puStack_90 = (undefined4 *)0x6;
        (*(code *)*puStack_a4)(uStack_a8,iStack_dc);
      }
    }
    unaff_r8 = 0;
    uVar3 = 1;
    uVar9 = 0xffffffff;
    uStack_d8 = uStack_b8;
    uStack_d4 = uStack_b4;
    uStack_d0 = uStack_b0;
    uStack_cc = uStack_ac;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar4 != 0) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      param_1 = (undefined4 *)0x1;
      if (iStack_98 == 0) goto LAB_0010a0e0;
      uVar9 = 0xffffffff;
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_a0,0x14,iStack_98);
      puStack_90 = (undefined4 *)0xffffffff;
      iVar5 = (*(code *)*puStack_9c)(uStack_a0);
      iVar4 = iStack_98;
      if (iVar5 != 0) {
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97d5c(&uStack_a0,0x14,iStack_98);
        puStack_90 = (undefined4 *)0xffffffff;
        uVar3 = (*(code *)*puStack_9c)(uStack_a0);
        puStack_90 = (undefined4 *)0xffffffff;
        uVar3 = UnityEngine.Random::Range(0,0,uVar3,0);
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97d5c(&uStack_a0,0x1f,iVar4);
        puStack_90 = (undefined4 *)0xffffffff;
        uVar3 = (*(code *)*puStack_9c)(uStack_a0,uVar3);
LAB_0010a0b8:
        __Unwind_SjLj_Unregister(auStack_94);
        return uVar3;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97f1c();
      }
      param_1 = (undefined4 *)0xffffffff;
      puStack_90 = (undefined4 *)0xffffffff;
      iVar4 = Lobby::GetInstance(0,0);
      if (iVar4 != 0) {
        puStack_90 = (undefined4 *)0xffffffff;
        uVar3 = Lobby::GetChannelID(iVar4,0);
        goto LAB_0010a0b8;
      }
      goto LAB_0010a0f0;
    }
  }
  puStack_90 = (undefined4 *)uVar9;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x000eea40(unaff_r8);
  puStack_90 = (undefined4 *)0xffffffff;
  uVar15 = __Unwind_SjLj_Resume();
  iVar4 = (int)((ulonglong)uVar15 >> 0x20);
  puVar10 = (undefined4 *)(iVar4 << 3);
  puStack_fc = (undefined4 *)(extraout_r2 << 4);
  pcStack_f4 = (code *)0x10a113;
  ppuVar12 = &puStack_100;
  puStack_100 = param_1;
  ppppuStack_f8 = ppppuVar11;
  if (cRam0141cf70 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2,iVar4,extraout_r2 << 0xd);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141cf70 = '\x01';
  }
  EnemyBoss::set_CanShot((int)uVar15,1,0);
  puVar2 = PTR_DAT_0127c980;
  puVar7 = *(undefined4 **)((int)uVar15 + 0x10);
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((puVar7 != (undefined4 *)0x0) &&
     (iVar4 = UnityEngine.Animation::get_Item
                        (puVar7,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x104),0),
     iVar4 != 0)) {
    ppuVar12 = (undefined4 **)auStack_f0;
    puVar7 = puStack_100;
    puVar8 = puStack_fc;
    ppppuVar11 = ppppuStack_f8;
    pcVar13 = pcStack_f4;
UnityEngine_AnimationState_set_time:
    ppuVar12[-1] = (undefined4 *)pcVar13;
    ppuVar12[-2] = ppppuVar11;
    ppuVar12[-3] = puVar10;
    ppuVar12[-4] = puVar8;
    ppuVar12[-5] = puVar7;
    if (pcRam01423e20 == (code *)0x0) {
      pcRam01423e20 = (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)")
      ;
    }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*pcRam01423e20)(iVar4,0);
    return uVar3;
  }
  iVar4 = func_0x00e899f0();
  pcStack_104 = AssistMantis::StartBoomerang + 1;
  puStack_10c = (undefined4 *)puVar2;
  puStack_110 = puVar7;
  ppppuStack_108 = &ppppuStack_f8;
  if (cRam0141cf74 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141cf74 = '\x01';
  }
  EnemyBoss::set_CanShot(iVar4,1,0);
  puVar2 = PTR_DAT_0127c980;
  iVar4 = *(int *)(iVar4 + 0x10);
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((iVar4 != 0) &&
     (iVar4 = UnityEngine.Animation::get_Item
                        (iVar4,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x104),0),
     iVar4 != 0)) {
    puVar7 = puStack_110;
    puVar8 = puStack_10c;
    ppppuVar11 = ppppuStack_108;
    pcVar13 = pcStack_104;
    goto UnityEngine_AnimationState_set_time;
  }
  iVar4 = func_0x00e899f0();
  uStack_114 = 0x10a21d;
  ppppuStack_184 = &ppppuStack_118;
  puStack_17c = (undefined1 *)&uStack_230;
  iStack_188 = _DAT_0010a5fc + 0x10a256;
  uVar9 = (uint)bRam0141d148;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  iStack_180 = (_DAT_0010a600 | 1) + 0x10a26e;
  ppppuStack_118 = &ppppuStack_108;
  __Unwind_SjLj_Register(auStack_1a4);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    puStack_1a0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    puStack_1a0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    puStack_1a0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_1a0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    puStack_1a0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    puStack_1a0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    bRam0141d148 = 1;
  }
  uStack_1bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1c0 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    puStack_1a0 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
  }
  uVar3 = 0xffffffff;
  puStack_1a0 = (undefined4 *)0xffffffff;
  iVar5 = Lobby::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_0010a5d8;
  puStack_1a0 = (undefined4 *)0xffffffff;
  unaff_r8 = Lobby::GetChannelID(iVar5,0);
  if (*(int *)(iVar4 + 0x50) == 0) {
LAB_0010a5c8:
    puStack_1a0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar9 = 0xffffffff;
    puStack_1a0 = (undefined4 *)0xffffffff;
    iVar5 = Player::GetTransform(*(int *)(iVar4 + 0x50),0);
    if (iVar5 != 0) {
      puStack_1a0 = (undefined4 *)0xffffffff;
      UnityEngine.Transform::get_position(&uStack_1cc,iVar5,0);
      if (*(int *)(iVar4 + 0xc) == 0) goto LAB_0010a5c8;
      uVar9 = 0xffffffff;
      puStack_1a0 = (undefined4 *)0xffffffff;
      UnityEngine.Transform::get_position(&uStack_1d8,*(int *)(iVar4 + 0xc),0);
      puStack_1a0 = (undefined4 *)0xffffffff;
      uStack_230 = uStack_1d8;
      uStack_22c = uStack_1d4;
      puStack_228 = puStack_1d0;
      uStack_224 = 0;
      fVar6 = (float)UnityEngine.Vector3::Distance(0,uStack_1cc,uStack_1c8,uStack_1c4);
      uVar3 = uStack_1d4;
      puVar10 = puStack_1d0;
      if (*(int *)(iVar4 + 0x50) != 0) {
        puStack_1a0 = (undefined4 *)0xffffffff;
        iVar5 = Player::InPlayingState(*(int *)(iVar4 + 0x50),0);
        fVar14 = 0.0;
        if (iVar5 != 0) {
          fVar14 = fVar6;
        }
        if (*(int *)(iVar4 + 0x4c) == 0) goto LAB_0010a5c8;
        uVar9 = 0xffffffff;
        puStack_1a0 = (undefined4 *)0xffffffff;
        iStack_220 = iVar4;
        iVar4 = GameWorld::GetRemotePlayers(*(int *)(iVar4 + 0x4c),0);
        if (iVar4 != 0) {
          puStack_1a0 = (undefined4 *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (&uStack_1e8,iVar4,*(undefined4 *)PTR_DAT_0127cb74);
          uStack_1c0 = uStack_1e8;
          uStack_1bc = uStack_1e4;
          uStack_1b8 = uStack_1e0;
          uStack_1b4 = uStack_1dc;
          puStack_214 = (undefined4 *)PTR_DAT_0127cacc;
          puStack_218 = (undefined4 *)PTR_DAT_0127cae0;
          do {
            uStack_1a8 = unaff_r8;
            do {
              do {
                puStack_1a0 = (undefined4 *)0xa;
                iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&uStack_1c0,*puStack_214);
                if (iVar4 != 1) {
                  unaff_r8 = 0;
                  puVar10 = (undefined4 *)0xffffffff;
                  uStack_210 = uStack_1c0;
                  uStack_20c = uStack_1bc;
                  uStack_208 = uStack_1b8;
                  uStack_204 = uStack_1b4;
                  puStack_1a0 = (undefined4 *)0xffffffff;
                  iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                  if (iVar4 != 0) {
                    puStack_1a0 = (undefined4 *)0xffffffff;
                    func_0x00e97d9c(&uStack_1b0,0,*(undefined4 *)PTR_DAT_0127c314);
                    puStack_1a0 = (undefined4 *)0xffffffff;
                    (*(code *)*puStack_1ac)(uStack_1b0);
                    uVar3 = uStack_1a8;
                    __Unwind_SjLj_Unregister(auStack_1a4);
                    return uVar3;
                  }
                  goto LAB_0010a5e8;
                }
                puStack_1a0 = (undefined4 *)0xb;
                iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_1c0,*puStack_218);
                if (iVar4 == 0) {
                  puStack_1a0 = (undefined4 *)0x1;
                  func_0x00e899f0();
                  iVar4 = extraout_r1_00;
                }
                puStack_1a0 = (undefined4 *)0x2;
                iStack_21c = iVar4;
                iVar4 = Player::InPlayingState(iVar4,0);
              } while (iVar4 == 0);
              puStack_1a0 = (undefined4 *)0x3;
              iVar4 = Player::GetTransform(iStack_21c,0);
              if (iVar4 == 0) {
                puStack_1a0 = (undefined4 *)0x4;
                func_0x00e899f0();
                iVar4 = extraout_r1_01;
              }
              puStack_1a0 = (undefined4 *)0x5;
              UnityEngine.Transform::get_position(&uStack_1f4,iVar4,0);
              iVar4 = *(int *)(iStack_220 + 0xc);
              if (iVar4 == 0) {
                puStack_1a0 = (undefined4 *)0x6;
                func_0x00e899f0();
                iVar4 = extraout_r1_02;
              }
              puStack_1a0 = (undefined4 *)0x7;
              UnityEngine.Transform::get_position(&uStack_200,iVar4,0);
              puStack_1a0 = (undefined4 *)0x8;
              uStack_230 = uStack_200;
              uStack_22c = uStack_1fc;
              puStack_228 = puStack_1f8;
              uStack_224 = 0;
              fVar6 = (float)UnityEngine.Vector3::Distance(0,uStack_1f4,uStack_1f0,uStack_1ec);
            } while (fVar6 <= fVar14);
            puStack_1a0 = (undefined4 *)0x9;
            unaff_r8 = Player::GetUserID(iStack_21c,0);
            fVar14 = fVar6;
          } while( true );
        }
      }
    }
  }
  puStack_1a0 = (undefined4 *)uVar9;
  func_0x00e899f0();
LAB_0010a5d8:
  puStack_1a0 = (undefined4 *)uVar3;
  func_0x00e899f0();
  puStack_1a0 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_0010a5e8:
  puStack_1a0 = puVar10;
  func_0x00e899f0();
  puStack_1a0 = (undefined4 *)0xffffffff;
  func_0x000eea40(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Enemy__GetFarthestPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x10621c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Enemy::GetFarthestPlayer(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  uint uVar4;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  float fVar5;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int iStack_110;
  int iStack_10c;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_120;
  iStack_78 = _DAT_0010a5fc + 0x10a256;
  uVar4 = (uint)bRam0141d148;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_0010a600 | 1) + 0x10a26e;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar4 == 0) {
    uVar4 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar1;
    bRam0141d148 = 1;
  }
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b0 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    uStack_90 = 0xffffffff;
    func_0x00e97f1c();
  }
  uVar1 = 0xffffffff;
  uStack_90 = 0xffffffff;
  iVar2 = Lobby::GetInstance(0,0);
  if (iVar2 == 0) goto LAB_0010a5d8;
  uStack_90 = 0xffffffff;
  unaff_r8 = Lobby::GetChannelID(iVar2,0);
  if (*(int *)(param_1 + 0x50) == 0) {
LAB_0010a5c8:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar4 = 0xffffffff;
    uStack_90 = 0xffffffff;
    iVar2 = Player::GetTransform(*(int *)(param_1 + 0x50),0);
    if (iVar2 != 0) {
      uStack_90 = 0xffffffff;
      UnityEngine.Transform::get_position(&uStack_bc,iVar2,0);
      if (*(int *)(param_1 + 0xc) == 0) goto LAB_0010a5c8;
      uVar4 = 0xffffffff;
      uStack_90 = 0xffffffff;
      UnityEngine.Transform::get_position(&uStack_c8,*(int *)(param_1 + 0xc),0);
      uStack_90 = 0xffffffff;
      uStack_120 = uStack_c8;
      uStack_11c = uStack_c4;
      uStack_118 = uStack_c0;
      uStack_114 = 0;
      fVar3 = (float)UnityEngine.Vector3::Distance(0,uStack_bc,uStack_b8,uStack_b4);
      uVar1 = uStack_c4;
      unaff_r6 = uStack_c0;
      if (*(int *)(param_1 + 0x50) != 0) {
        uStack_90 = 0xffffffff;
        iVar2 = Player::InPlayingState(*(int *)(param_1 + 0x50),0);
        fVar5 = 0.0;
        if (iVar2 != 0) {
          fVar5 = fVar3;
        }
        if (*(int *)(param_1 + 0x4c) == 0) goto LAB_0010a5c8;
        uVar4 = 0xffffffff;
        uStack_90 = 0xffffffff;
        iStack_110 = param_1;
        iVar2 = GameWorld::GetRemotePlayers(*(int *)(param_1 + 0x4c),0);
        if (iVar2 != 0) {
          uStack_90 = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (&uStack_d8,iVar2,*(undefined4 *)PTR_DAT_0127cb74);
          uStack_b0 = uStack_d8;
          uStack_ac = uStack_d4;
          uStack_a8 = uStack_d0;
          uStack_a4 = uStack_cc;
          puStack_104 = (undefined4 *)PTR_DAT_0127cacc;
          puStack_108 = (undefined4 *)PTR_DAT_0127cae0;
          do {
            uStack_98 = unaff_r8;
            do {
              do {
                uStack_90 = 10;
                iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&uStack_b0,*puStack_104);
                if (iVar2 != 1) {
                  unaff_r8 = 0;
                  unaff_r6 = 0xffffffff;
                  uStack_100 = uStack_b0;
                  uStack_fc = uStack_ac;
                  uStack_f8 = uStack_a8;
                  uStack_f4 = uStack_a4;
                  uStack_90 = 0xffffffff;
                  iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                  if (iVar2 != 0) {
                    uStack_90 = 0xffffffff;
                    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
                    uStack_90 = 0xffffffff;
                    (*(code *)*puStack_9c)(uStack_a0);
                    uVar1 = uStack_98;
                    __Unwind_SjLj_Unregister(auStack_94);
                    return uVar1;
                  }
                  goto LAB_0010a5e8;
                }
                uStack_90 = 0xb;
                iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_b0,*puStack_108);
                if (iVar2 == 0) {
                  uStack_90 = 1;
                  func_0x00e899f0();
                  iVar2 = extraout_r1;
                }
                uStack_90 = 2;
                iStack_10c = iVar2;
                iVar2 = Player::InPlayingState(iVar2,0);
              } while (iVar2 == 0);
              uStack_90 = 3;
              iVar2 = Player::GetTransform(iStack_10c,0);
              if (iVar2 == 0) {
                uStack_90 = 4;
                func_0x00e899f0();
                iVar2 = extraout_r1_00;
              }
              uStack_90 = 5;
              UnityEngine.Transform::get_position(&uStack_e4,iVar2,0);
              iVar2 = *(int *)(iStack_110 + 0xc);
              if (iVar2 == 0) {
                uStack_90 = 6;
                func_0x00e899f0();
                iVar2 = extraout_r1_01;
              }
              uStack_90 = 7;
              UnityEngine.Transform::get_position(&uStack_f0,iVar2,0);
              uStack_90 = 8;
              uStack_120 = uStack_f0;
              uStack_11c = uStack_ec;
              uStack_118 = uStack_e8;
              uStack_114 = 0;
              fVar3 = (float)UnityEngine.Vector3::Distance(0,uStack_e4,uStack_e0,uStack_dc);
            } while (fVar3 <= fVar5);
            uStack_90 = 9;
            unaff_r8 = Player::GetUserID(iStack_10c,0);
            fVar5 = fVar3;
          } while( true );
        }
      }
    }
  }
  uStack_90 = uVar4;
  func_0x00e899f0();
LAB_0010a5d8:
  uStack_90 = uVar1;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
LAB_0010a5e8:
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x000eea40(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Enemy__ChangeTargetPlayer (Enemy_o* __this, int32_t targetID, const MethodInfo* method);
// RVA 0x106604

void Enemy::ChangeTargetPlayer(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar9;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined8 uStack_64;
  undefined4 uStack_5c;
  int iStack_58;
  uint uStack_54;
  uint uStack_50;
  int ***pppiStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  int iStack_3c;
  uint uStack_38;
  int **ppiStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  int iStack_20;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141d134 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141d134 = '\x01';
  }
  if (param_2 == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = Lobby::GetInstance(0,0);
  if (iVar4 != 0) {
    iVar4 = Lobby::GetChannelID(iVar4,0);
    if (iVar4 == param_2) {
      iVar4 = *(int *)(param_1 + 0x50);
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if ((iVar4 == 0) || (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 == 0)) goto LAB_0010a6d0;
      iVar4 = GameWorld::GetRemotePlayerByUserID(iVar4,param_2,0);
    }
    *(int *)(param_1 + 0x68) = iVar4;
    if (iVar4 != 0) {
      uVar3 = Player::GetTransform(iVar4,0);
      *(undefined4 *)(param_1 + 0x1c) = uVar3;
      return;
    }
  }
LAB_0010a6d0:
  iVar4 = func_0x00e899f0();
  iStack_18 = 0x10a6d5;
  uVar7 = 0x141cf78;
  iStack_24 = param_1;
  iStack_20 = param_2;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (cRam0141cf78 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127d7e8;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x196);
    *(int *)PTR_DAT_0127d7e8 = iVar5;
    cRam0141cf78 = '\x01';
  }
  if (*(int **)(iVar4 + 0x360) != (int *)0x0) {
    iVar6 = **(int **)(iVar4 + 0x360);
    uVar7 = (uint)*(byte *)(iVar6 + 0xa8);
    if ((*(byte *)(iVar5 + 0xa8) <= uVar7) &&
       (*(int *)(*(int *)(iVar6 + 0x58) + (uint)*(byte *)(iVar5 + 0xa8) * 4 + -4) == iVar5)) {
      func_0x00e97d5c(&uStack_2c,0x3b);
      (*(code *)*puStack_28)(uStack_2c);
      return;
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_30 = 0x10a751;
  uVar8 = 0x141cf7c;
  iStack_3c = iVar4;
  uStack_38 = uVar7;
  ppiStack_34 = &piStack_1c;
  if (cRam0141cf7c == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127d7e8;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x196);
    *(int *)PTR_DAT_0127d7e8 = iVar4;
    cRam0141cf7c = '\x01';
  }
  if (*(int **)(iVar5 + 0x360) != (int *)0x0) {
    iVar6 = **(int **)(iVar5 + 0x360);
    uVar8 = (uint)*(byte *)(iVar6 + 0xa8);
    if ((*(byte *)(iVar4 + 0xa8) <= uVar8) &&
       (*(int *)(*(int *)(iVar6 + 0x58) + (uint)*(byte *)(iVar4 + 0xa8) * 4 + -4) == iVar4)) {
      func_0x00e97d5c(&uStack_44,0x3c);
      (*(code *)*puStack_40)(uStack_44);
      return;
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_48 = 0x10a7cd;
  uStack_54 = iVar5;
  uStack_50 = uVar8;
  pppiStack_4c = &ppiStack_34;
  if (cRam0141cf80 == '\0') {
    uVar3 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141cf80 = '\x01';
  }
  uVar3 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,4);
  *(undefined4 *)(iVar4 + 0x1fc) = uVar3;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar7 = uStack_50;
  iStack_58 = uStack_54;
  uStack_50 = 0x141d134;
  uStack_54 = uVar7;
  if (cRam0141d104 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d104 = '\x01';
  }
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar4 + 0x90) = uVar3;
  puVar1 = PTR_DAT_0127c980;
  *(undefined4 *)(iVar4 + 0xd0) = 0xc2c80000;
  iVar5 = *(int *)puVar1;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  puVar2 = PTR_DAT_0127ccb4;
  *(undefined4 *)(iVar4 + 0xd4) = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x5c);
  *(undefined4 *)(iVar4 + 0xdc) = 0x42c80000;
  *(undefined4 *)(iVar4 + 0x104) = 0xffffffff;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar4 + 0x108) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar4 + 0x15c) = uVar3;
  UnityEngine.Vector3::get_zero(&uStack_64,0,0);
  puVar1 = PTR_DAT_0127cb44;
  *(undefined4 *)(iVar4 + 0x170) = uStack_5c;
  *(undefined8 *)(iVar4 + 0x168) = uStack_64;
  iVar5 = *(int *)puVar1;
  uVar3 = extraout_s1;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
    uVar3 = extraout_s1_00;
  }
  uVar9 = FixedToFP(CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x4c)),0,0,0,0x20);
  *(int *)(iVar4 + 0x174) = (int)uVar9;
  uVar3 = func_0x00e919f4((int)uVar9,*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar4 + 0x17c) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar4 + 0x1a0) = uVar3;
  UnityEngine.Vector3::get_zero(&uStack_70,0,0);
  *(undefined4 *)(iVar4 + 0x1ac) = uStack_68;
  *(undefined8 *)(iVar4 + 0x1a4) = uStack_70;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar4 + 0x1b4) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar4 + 0x1bc) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar4 + 0x1c4) = uVar3;
  System.Object::_ctor(iVar4,0);
  return;
}



// void Enemy___ctor (Enemy_o* __this, const MethodInfo* method);
// RVA 0x106858

void Enemy::_ctor(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar5;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  if (cRam0141d104 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d104 = '\x01';
  }
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x90) = uVar3;
  puVar1 = PTR_DAT_0127c980;
  *(undefined4 *)(param_1 + 0xd0) = 0xc2c80000;
  iVar4 = *(int *)puVar1;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  puVar2 = PTR_DAT_0127ccb4;
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x5c);
  *(undefined4 *)(param_1 + 0xdc) = 0x42c80000;
  *(undefined4 *)(param_1 + 0x104) = 0xffffffff;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x108) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x15c) = uVar3;
  UnityEngine.Vector3::get_zero(&uStack_20,0,0);
  puVar1 = PTR_DAT_0127cb44;
  *(undefined4 *)(param_1 + 0x170) = uStack_18;
  *(undefined8 *)(param_1 + 0x168) = uStack_20;
  iVar4 = *(int *)puVar1;
  uVar3 = extraout_s1;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
    uVar3 = extraout_s1_00;
  }
  uVar5 = FixedToFP(CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x4c)),0,0,0,0x20);
  *(int *)(param_1 + 0x174) = (int)uVar5;
  uVar3 = func_0x00e919f4((int)uVar5,*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x17c) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x1a0) = uVar3;
  UnityEngine.Vector3::get_zero(&uStack_2c,0,0);
  *(undefined4 *)(param_1 + 0x1ac) = uStack_24;
  *(undefined8 *)(param_1 + 0x1a4) = uStack_2c;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x1b4) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x1bc) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x1c4) = uVar3;
  System.Object::_ctor(param_1,0);
  return;
}



// void Enemy__OnDead (Enemy_o* __this, const MethodInfo* method);
// RVA 0x106b2c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Enemy::OnDead(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined **ppuVar7;
  int *piVar8;
  undefined8 uVar9;
  undefined8 unaff_d8;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined8 unaff_d9;
  undefined4 uVar12;
  int *piStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [8];
  undefined4 uStack_120;
  undefined4 auStack_11c [3];
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [8];
  undefined4 uStack_98;
  undefined4 auStack_94 [3];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d15c == '\0') {
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e864(0x8000013e);
    *(undefined4 *)PTR_DAT_0127d694 = uVar2;
    uVar2 = func_0x00e8e864(0x8000013f);
    *(undefined4 *)PTR_DAT_0127d784 = uVar2;
    uVar2 = func_0x00e8f1d0(0x159);
    *(undefined4 *)PTR_DAT_0127d024 = uVar2;
    uVar2 = func_0x00e8f1d0(0x15a);
    *(undefined4 *)PTR_DAT_0127d028 = uVar2;
    uVar2 = func_0x00e8f1d0(0x15b);
    *(undefined4 *)PTR_DAT_0127d02c = uVar2;
    uVar2 = func_0x00e8f1d0(0x21e);
    *(undefined4 *)PTR_DAT_0127db14 = uVar2;
    uVar2 = func_0x00e8f1d0(0x21f);
    *(undefined4 *)PTR_DAT_0127db18 = uVar2;
    uVar2 = func_0x00e8f1d0(0x220);
    *(undefined4 *)PTR_DAT_0127db1c = uVar2;
    uVar2 = func_0x00e8f1d0(0x221);
    *(undefined4 *)PTR_DAT_0127db20 = uVar2;
    uVar2 = func_0x00e8f1d0(0x222);
    *(undefined4 *)PTR_DAT_0127db24 = uVar2;
    uVar2 = func_0x00e8f1d0(0x223);
    *(undefined4 *)PTR_DAT_0127db28 = uVar2;
    uVar2 = func_0x00e8f1d0(0x224);
    cRam0141d15c = '\x01';
    *(undefined4 *)PTR_DAT_0127db2c = uVar2;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = Lobby::GetInstance(0,0);
  if (iVar3 == 0) goto LAB_0010b44c;
  iVar3 = Lobby::get_IsMasterPlayer(iVar3,0);
  if (iVar3 == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    if ((iVar3 == 0) || (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 == 0)) goto LAB_0010b44c;
    iVar3 = GameMode::IsSingle(iVar3,0);
    if (iVar3 == 1) goto LAB_0010ad76;
  }
  else {
LAB_0010ad76:
    if (*(int *)(param_1 + 0xc) == 0) goto LAB_0010b44c;
    iVar3 = UnityEngine.Component::GetComponent<GUILayer>
                      (*(int *)(param_1 + 0xc),*(undefined4 *)PTR_DAT_0127d694);
    iVar4 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
    if (iVar4 == 1) {
      if (iVar3 == 0) goto LAB_0010b44c;
      LootManagerScript::OnLoot(iVar3,0);
    }
  }
  puVar1 = PTR_DAT_0127cc1c;
  iVar3 = *(int *)(param_1 + 8);
  if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (iVar3 == 0) goto LAB_0010b44c;
  UnityEngine.GameObject::set_layer(iVar3,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x1c),0)
  ;
  iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(iVar3,0);
  *(int *)(param_1 + 100) = iVar3;
  if (*(int *)(param_1 + 0x3c) == 3) {
    *(undefined1 *)(param_1 + 0xe0) = 1;
  }
  if (iVar3 == 0) goto LAB_0010b44c;
  Timer::SetTimer(iVar3,0x40400000,*(char *)(param_1 + 0xe0) != '\0',0);
  func_0x00e97d5c(&uStack_38,0x26,param_1);
  (*(code *)*puStack_34)(&uStack_44,uStack_38);
  piVar8 = (int *)0x0;
  iVar3 = UnityEngine.Random::Range(0,0,100,0);
  if (*(int *)(param_1 + 0x10c) == 1) {
    piVar8 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127db14,0);
    piStack_174 = (int *)0x0;
    if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
      piStack_174 = piVar8;
    }
    uVar2 = *(undefined4 *)PTR_DAT_0127db18;
LAB_0010af74:
    piVar5 = (int *)UnityEngine.Resources::Load(0,uVar2,0);
    piVar8 = (int *)0x0;
    if ((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) {
      piVar8 = piVar5;
    }
  }
  else {
    piStack_174 = (int *)0x0;
    if (*(int *)(param_1 + 0x10c) == 0) {
      if (iVar3 < 0x32) {
        ppuVar7 = &PTR_DAT_0127d024;
      }
      else {
        ppuVar7 = &PTR_DAT_0127d028;
      }
      piVar8 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)*ppuVar7,0);
      piStack_174 = (int *)0x0;
      if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
        piStack_174 = piVar8;
      }
      iStack_48 = iVar3 % 3 + 1;
      uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_48);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d02c,uVar2,0);
      goto LAB_0010af74;
    }
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    UnityEngine.Transform::get_position(&uStack_54,*(int *)(param_1 + 0xc),0);
    UnityEngine.Vector3::get_up(&uStack_60,0,0);
    UnityEngine.Vector3::op_Multiply(&uStack_6c,0,uStack_60,uStack_5c,uStack_58,0x3f99999a,0);
    UnityEngine.Vector3::op_Addition
              (&uStack_78,0,uStack_54,uStack_50,uStack_4c,uStack_6c,uStack_68,uStack_64,0);
    UnityEngine.Quaternion::get_identity(&uStack_88,0,0);
    UnityEngine.Object::Instantiate
              (0,piStack_174,uStack_78,uStack_74,uStack_70,uStack_88,uStack_84,uStack_80,uStack_7c,0
              );
    if (*(int *)(param_1 + 0xc) != 0) {
      UnityEngine.Transform::get_position(auStack_94,*(int *)(param_1 + 0xc),0);
      if (*(int *)(param_1 + 0xc) != 0) {
        uVar12 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
        uVar2 = *(undefined4 *)(param_1 + 0x174);
        UnityEngine.Transform::get_position(auStack_a0,*(int *)(param_1 + 0xc),0);
        uVar10 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_0010b3c4);
        uVar9 = FloatVectorAdd(CONCAT44(uVar12,uVar2),uVar10,2);
        uStack_a8 = 0;
        uStack_ac = 0;
        uStack_a4 = 0;
        UnityEngine.Vector3::_ctor(&uStack_ac,auStack_94[0],(int)uVar9,uStack_98,0);
        UnityEngine.Quaternion::Euler(&uStack_bc,0,0x43870000,0,0,0);
        piVar5 = (int *)UnityEngine.Object::Instantiate
                                  (0,piVar8,uStack_ac,uStack_a8,uStack_a4,uStack_bc,uStack_b8,
                                   uStack_b4,uStack_b0,0);
        piVar8 = (int *)0x0;
        if (piVar5 != (int *)0x0) {
          if (*piVar5 != *(int *)PTR_DAT_0127c750) {
            piVar5 = (int *)0x0;
          }
          piVar8 = piVar5;
        }
        if (*(char *)(param_1 + 0xe0) == '\0') {
          if ((piVar8 == (int *)0x0) ||
             (iVar3 = UnityEngine.GameObject::get_transform(piVar8,0), iVar3 == 0))
          goto LAB_0010b44c;
          UnityEngine.Transform::get_localScale(&uStack_c8,iVar3,0);
          UnityEngine.Vector3::op_Multiply(&uStack_d4,0,uStack_c8,uStack_c4,uStack_c0,0x3e99999a,0);
          UnityEngine.Transform::set_localScale(iVar3,uStack_d4,uStack_d0,uStack_cc,0);
          iVar3 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                            (piVar8,*(undefined4 *)PTR_DAT_0127d784);
          if (iVar3 == 0) goto LAB_0010b44c;
          UnityEngine.Behaviour::set_enabled(iVar3,1,0);
          *(undefined4 *)(iVar3 + 0x10) = 0x3dcccccd;
          *(undefined1 *)(iVar3 + 0x18) = 1;
          *(undefined4 *)(iVar3 + 0x14) = 0x3e99999a;
        }
        UnityEngine.Vector3::get_up(&uStack_e0,0,0);
        UnityEngine.Quaternion::FromToRotation
                  (&uStack_f0,0,uStack_e0,uStack_dc,uStack_d8,uStack_44,uStack_40,uStack_3c,0);
        if (piVar8 != (int *)0x0) {
          iVar3 = UnityEngine.GameObject::get_transform(piVar8,0);
          iVar4 = UnityEngine.GameObject::get_transform(piVar8,0);
          if (iVar4 != 0) {
            UnityEngine.Transform::get_rotation(&uStack_100,iVar4,0);
            UnityEngine.Quaternion::op_Multiply
                      (&uStack_110,0,uStack_f0,uStack_ec,uStack_e8,uStack_e4,uStack_100,uStack_fc,
                       uStack_f8,uStack_f4,0);
            if (iVar3 != 0) {
              UnityEngine.Transform::set_rotation
                        (iVar3,uStack_110,uStack_10c,uStack_108,uStack_104,0);
              if (*(char *)(param_1 + 0xe0) != '\0') {
                uVar2 = UnityEngine.Random::Range(0,0,0x168,0);
                if (*(int *)(param_1 + 0x4c) == 0) goto LAB_0010b44c;
                iVar3 = GameWorld::GetDeadBodyPool
                                  (*(int *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x3c),0);
                if (*(int *)(param_1 + 0xc) == 0) goto LAB_0010b44c;
                UnityEngine.Transform::get_position(auStack_11c,*(int *)(param_1 + 0xc),0);
                if (*(int *)(param_1 + 0xc) == 0) goto LAB_0010b44c;
                uVar11 = *(undefined4 *)(param_1 + 0x174);
                UnityEngine.Transform::get_position(auStack_128,*(int *)(param_1 + 0xc),0);
                uVar9 = FloatVectorAdd(CONCAT44(uVar12,uVar11),uVar10,2);
                uStack_130 = 0;
                uStack_134 = 0;
                uStack_12c = 0;
                UnityEngine.Vector3::_ctor(&uStack_134,auStack_11c[0],(int)uVar9,uStack_120,0);
                UnityEngine.Vector3::get_zero(&uStack_140,0,0);
                uVar9 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
                UnityEngine.Quaternion::Euler(&uStack_150,0,0,(int)uVar9,0,0);
                if ((iVar3 == 0) ||
                   (iVar3 = ObjectPool::CreateObject
                                      (iVar3,uStack_134,uStack_130,uStack_12c,uStack_140,uStack_13c,
                                       uStack_138,uStack_150,uStack_14c,uStack_148,uStack_144,0),
                   iVar3 == 0)) goto LAB_0010b44c;
                iVar4 = UnityEngine.GameObject::get_transform(iVar3,0);
                iVar6 = UnityEngine.GameObject::get_transform(iVar3,0);
                if (iVar6 == 0) goto LAB_0010b44c;
                UnityEngine.Transform::get_rotation(&uStack_160,iVar6,0);
                UnityEngine.Quaternion::op_Multiply
                          (&uStack_170,0,uStack_f0,uStack_ec,uStack_e8,uStack_e4,uStack_160,
                           uStack_15c,uStack_158,uStack_154,0);
                if (iVar4 == 0) goto LAB_0010b44c;
                UnityEngine.Transform::set_rotation
                          (iVar4,uStack_170,uStack_16c,uStack_168,uStack_164,0);
                iVar4 = UnityEngine.Random::Range(0,0,100,0);
                iVar3 = UnityEngine.GameObject::get_animation(iVar3,0);
                if (iVar4 < 0x1e) {
                  if (iVar3 == 0) goto LAB_0010b44c;
                  ppuVar7 = &PTR_DAT_0127db1c;
                }
                else {
                  if (iVar3 == 0) goto LAB_0010b44c;
                  if (iVar4 < 0x41) {
                    ppuVar7 = &PTR_DAT_0127db20;
                  }
                  else {
                    ppuVar7 = &PTR_DAT_0127db24;
                  }
                }
                UnityEngine.Animation::Play(iVar3,*(undefined4 *)*ppuVar7,0);
              }
              iVar3 = UnityEngine.Random::Range(0,0,100,0);
              iVar4 = AudioManager::GetInstance(0,0);
              if (iVar4 != 0) {
                if (iVar3 < 0x32) {
                  ppuVar7 = &PTR_DAT_0127db28;
                }
                else {
                  ppuVar7 = &PTR_DAT_0127db2c;
                }
                AudioManager::PlaySound(iVar4,*(undefined4 *)*ppuVar7,0);
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar3 = GameApp::GetInstance(0,0);
                if ((iVar3 != 0) && (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 != 0)) {
                  iVar3 = GameMode::IsSingle(iVar3,0);
                  if (iVar3 == 1) {
                    AddCashAndExpToPlayer(param_1);
                    if (*(int *)(param_1 + 0x50) == 0) goto LAB_0010b44c;
                    Player::RecoveryWhenMakeKills(*(int *)(param_1 + 0x50),0);
                  }
                  *(undefined1 *)(param_1 + 0x1c0) = 0;
                  *(undefined1 *)(param_1 + 0x1c8) = 0;
                  StopGravityForceEffect(param_1);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0010b44c:
  iVar3 = func_0x00e899f0();
  iVar3 = *(int *)(iVar3 + 0x10);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
  }
  if (pcRam01423de0 == (code *)0x0) {
    pcRam01423de0 =
         (code *)func_0x00e8c184("UnityEngine.Animation::INTERNAL_CALL_Stop(UnityEngine.Animation)")
    ;
  }
                    /* WARNING: Could not recover jumptable at 0x004eff50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423de0)(iVar3);
  return;
}



// void Enemy__StopAnimation (Enemy_o* __this, const MethodInfo* method);
// RVA 0x107450

void Enemy::StopAnimation(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  if (pcRam01423de0 == (code *)0x0) {
    pcRam01423de0 =
         (code *)func_0x00e8c184("UnityEngine.Animation::INTERNAL_CALL_Stop(UnityEngine.Animation)")
    ;
  }
                    /* WARNING: Could not recover jumptable at 0x004eff50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423de0)(iVar1);
  return;
}



// void Enemy__Init (Enemy_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x107568

uint Enemy::Init(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d118 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1d7);
    *(undefined4 *)PTR_DAT_0127d63c = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x21d);
    *(undefined4 *)PTR_DAT_0127db10 = uVar3;
    cRam0141d118 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) goto LAB_0010badc;
  iVar4 = GameApp::GetGameWorld(iVar4,0);
  *(int *)(param_1 + 0x4c) = iVar4;
  if (iVar4 == 0) goto LAB_0010badc;
  uVar3 = GameWorld::GetPlayer(iVar4,0);
  *(undefined4 *)(param_1 + 0x50) = uVar3;
  *(int *)(param_1 + 8) = param_2;
  if (param_2 == 0) goto LAB_0010badc;
  uVar3 = UnityEngine.Object::get_name(param_2,0);
  *(undefined4 *)(param_1 + 0x1e4) = uVar3;
  if (*(int *)(param_1 + 8) == 0) goto LAB_0010badc;
  uVar3 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0);
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  if (*(int *)(param_1 + 8) == 0) goto LAB_0010badc;
  uVar3 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 8),0);
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  if (*(int *)(param_1 + 8) == 0) goto LAB_0010badc;
  uVar3 = UnityEngine.GameObject::get_rigidbody(*(int *)(param_1 + 8),0);
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  if ((*(int *)(param_1 + 8) == 0) ||
     (iVar4 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0), iVar4 == 0))
  goto LAB_0010badc;
  uVar3 = UnityEngine.Component::get_collider(iVar4,0);
  *(undefined4 *)(param_1 + 0x38) = uVar3;
  *(undefined4 *)(param_1 + 0x98) = 0x40200000;
  *(undefined4 *)(param_1 + 0x9c) = 0x43160000;
  *(undefined4 *)(param_1 + 0xa0) = 0x40200000;
  func_0x00e97d5c(&uStack_20,0xb,param_1);
  (*(code *)*puStack_1c)(uStack_20);
  *(undefined1 *)(param_1 + 0xe0) = 0;
  if (*(int *)(param_1 + 0xc) == 0) goto LAB_0010badc;
  UnityEngine.Transform::get_position(&uStack_2c,*(int *)(param_1 + 0xc),0);
  *(undefined4 *)(param_1 + 0x28) = uStack_24;
  *(undefined8 *)(param_1 + 0x20) = uStack_2c;
  iVar4 = GameApp::GetInstance(0,0);
  if (((iVar4 == 0) || (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 == 0)) ||
     (iVar4 = GameWorld::GetPlayer(iVar4,0), iVar4 == 0)) goto LAB_0010badc;
  uVar3 = Player::GetTransform(iVar4,0);
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d63c);
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar4 + 0x10) = uVar3;
  System.Object::_ctor(iVar4,0);
  *(int *)(param_1 + 0x60) = iVar4;
  if (*(int *)(param_1 + 8) == 0) goto LAB_0010badc;
  uVar3 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 8),0);
  iVar4 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
  if (iVar4 == 1) {
    if (*(int *)(param_1 + 0x10) == 0) goto LAB_0010badc;
    UnityEngine.Animation::set_wrapMode(*(int *)(param_1 + 0x10),2,0);
    puVar1 = PTR_DAT_0127c980;
    iVar4 = *(int *)(param_1 + 0x10);
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar4 == 0) goto LAB_0010badc;
    UnityEngine.Animation::Play(iVar4,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x68),0);
  }
  puVar1 = PTR_DAT_0127cac4;
  iVar4 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 4);
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x84) = uVar3;
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x88) = uVar3;
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x8c) = uVar3;
  *(undefined4 *)(param_1 + 0xcc) = 0xc0000000;
  if (*(int *)(param_1 + 8) == 0) goto LAB_0010badc;
  uVar3 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 8),0);
  iVar4 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
  if (iVar4 == 1) {
    if (*(int *)(param_1 + 8) == 0) goto LAB_0010badc;
    iVar4 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 8),0);
    puVar1 = PTR_DAT_0127c980;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((iVar4 == 0) ||
       (iVar4 = UnityEngine.Animation::get_Item
                          (iVar4,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x58),0),
       iVar4 == 0)) goto LAB_0010badc;
    UnityEngine.AnimationState::set_wrapMode(iVar4,8,0);
    if ((*(int *)(param_1 + 8) == 0) ||
       ((iVar4 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 8),0), iVar4 == 0 ||
        (iVar4 = UnityEngine.Animation::get_Item
                           (iVar4,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x5c),0),
        iVar4 == 0)))) goto LAB_0010badc;
    UnityEngine.AnimationState::set_speed(iVar4,0x3f800000,0);
    if ((*(int *)(param_1 + 8) == 0) ||
       ((iVar4 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 8),0), iVar4 == 0 ||
        (iVar4 = UnityEngine.Animation::get_Item
                           (iVar4,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x6c),0),
        iVar4 == 0)))) goto LAB_0010badc;
    UnityEngine.AnimationState::set_speed(iVar4,0x3f800000,0);
  }
  if (*(int *)(param_1 + 0x108) == 0) goto LAB_0010badc;
  Timer::SetTimer(*(int *)(param_1 + 0x108),0x3f000000,0,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = Lobby::GetInstance(0,0);
  if (iVar4 == 0) goto LAB_0010badc;
  iVar4 = Lobby::get_IsMasterPlayer(iVar4,0);
  if (iVar4 == 0) {
    iVar4 = *(int *)puVar2;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if ((iVar4 == 0) || (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 == 0)) goto LAB_0010badc;
    iVar4 = GameMode::IsSingle(iVar4,0);
    if (iVar4 == 1) goto LAB_0010b97e;
  }
  else {
LAB_0010b97e:
    iVar4 = *(int *)puVar2;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if ((iVar4 == 0) || (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 == 0)) goto LAB_0010badc;
    uVar3 = GameWorld::GetPlayer(iVar4,0);
    *(undefined4 *)(param_1 + 0x68) = uVar3;
  }
  if (*(int *)(param_1 + 0x15c) != 0) {
    Timer::SetTimer(*(int *)(param_1 + 0x15c),0x40a00000,1,0);
    *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)PTR_DAT_0127db10;
    uVar3 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(param_1 + 200) = uVar3;
    uVar3 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(param_1 + 0x110) = uVar3;
    if (*(int *)(param_1 + 0x17c) != 0) {
      Timer::SetTimer(*(int *)(param_1 + 0x17c),0x40400000,0,0);
      uVar3 = UnityEngine.Time::get_time(0,0);
      *(undefined4 *)(param_1 + 400) = uVar3;
      if (*(int *)(param_1 + 0xc) != 0) {
        UnityEngine.Transform::get_position(&uStack_38,*(int *)(param_1 + 0xc),0);
        *(undefined4 *)(param_1 + 0x19c) = uStack_30;
        puVar2 = PTR_DAT_0127ccb4;
        *(undefined8 *)(param_1 + 0x194) = uStack_38;
        iVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
        Timer::_ctor(iVar4,0);
        *(int *)(param_1 + 0x1a0) = iVar4;
        if (iVar4 != 0) {
          Timer::SetTimer(iVar4,0x3e4ccccd,1,0);
          if (*(int *)(param_1 + 0x1bc) != 0) {
            Timer::SetTimer(*(int *)(param_1 + 0x1bc),0x40400000,0,0);
            if (*(int *)(param_1 + 0x1c4) != 0) {
              Timer::SetTimer(*(int *)(param_1 + 0x1c4),0x40a00000,1,0);
              UnityEngine.Vector3::get_one(&uStack_44,0,0);
              *(undefined4 *)(param_1 + 0x1ac) = uStack_3c;
              *(undefined8 *)(param_1 + 0x1a4) = uStack_44;
              *(undefined4 *)(param_1 + 0x1b0) = 0x3dcccccd;
              if (*(int *)(param_1 + 0x1b4) != 0) {
                Timer::SetTimer(*(int *)(param_1 + 0x1b4),0x3e99999a,0,0);
                uVar5 = StopGravityForceEffect(param_1);
                return uVar5;
              }
            }
          }
        }
      }
    }
  }
LAB_0010badc:
  iVar4 = func_0x00e899f0();
  return (uint)*(byte *)(iVar4 + 0x1ea);
}



// bool Enemy__get_IsElite (Enemy_o* __this, const MethodInfo* method);
// RVA 0x107ae0

undefined1 Enemy::get_IsElite(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1ea);
}



// void Enemy__DoLogic (Enemy_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x107b90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Enemy::DoLogic(int *param_1,int *param_2)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined *unaff_r5;
  code *unaff_r6;
  code *pcVar11;
  undefined4 extraout_s1;
  undefined8 uVar12;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  int *piStack_9c;
  int *piStack_98;
  int *piStack_94;
  undefined *puStack_90;
  code *pcStack_8c;
  undefined4 *puStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  undefined4 uStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [8];
  undefined4 uStack_58;
  undefined4 auStack_54 [3];
  undefined8 uStack_48;
  int iStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (cRam0141d168 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar5;
    uVar5 = func_0x00e8e7f8(0x196);
    *(undefined4 *)PTR_DAT_0127d7e8 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar5;
    cRam0141d168 = '\x01';
  }
  if (param_1[0x1a] == 0) {
    unaff_r6 = (code *)param_1[0x25];
LAB_0010bcd0:
    piVar10 = (int *)PTR_DAT_0127cac4;
    iVar6 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *piVar10;
    }
    if (unaff_r6 == *(code **)(*(int *)(iVar6 + 0x50) + 0x14)) {
      pcVar11 = (code *)param_1[0x25];
      if (pcVar11 != (code *)0x0) {
        unaff_r5 = (undefined *)param_1[0x1a];
        goto LAB_0010bd0c;
      }
      goto LAB_0010c22c;
    }
LAB_0010bd20:
    func_0x00e97d5c(&uStack_30,0x23,param_1);
    (*(code *)*puStack_2c)(uStack_30);
    if ((char)param_1[0x70] != '\0') {
      if (param_1[0x71] == 0) goto LAB_0010c22c;
      piVar10 = (int *)0x0;
      iVar6 = Timer::Ready(param_1[0x71],0);
      if (iVar6 == 1) {
        *(undefined1 *)(param_1 + 0x70) = 0;
        *(undefined1 *)(param_1 + 0x72) = 0;
        param_1[0x1d] = (int)((float)param_1[0x1d] / _UNK_0010c0f4);
      }
    }
    if ((char)param_1[0x6e] != '\0') {
      if (param_1[0x6f] == 0) goto LAB_0010c22c;
      piVar10 = (int *)0x0;
      iVar6 = Timer::Ready(param_1[0x6f],0);
      if (iVar6 == 1) {
        *(undefined1 *)(param_1 + 0x6e) = 0;
        param_1[0x1d] = (int)((float)param_1[0x1d] / _UNK_0010c0f4);
      }
    }
    if (param_1[0x5f] == 0) goto LAB_0010c22c;
    iVar6 = Timer::Ready(param_1[0x5f],0);
    if (iVar6 == 1) {
      if (param_1[3] != 0) {
        unaff_r5 = (undefined *)param_1[0x65];
        param_2 = (int *)0x0;
        unaff_r6 = (code *)param_1[0x66];
        piVar10 = (int *)param_1[0x67];
        UnityEngine.Transform::get_position(&puStack_3c,param_1[3],0);
        puStack_80 = puStack_3c;
        uStack_7c = uStack_38;
        uStack_78 = uStack_34;
        uStack_74 = 0;
        fVar7 = (float)UnityEngine.Vector3::Distance(0,unaff_r5,unaff_r6,piVar10);
        if (1.0 < fVar7) {
          iVar6 = UnityEngine.Time::get_time(0,0);
          param_1[100] = iVar6;
        }
        if (param_1[3] != 0) {
          piVar10 = param_1 + 0x65;
          UnityEngine.Transform::get_position(&uStack_48,param_1[3],0);
          param_1[0x67] = iStack_40;
          *(undefined8 *)piVar10 = uStack_48;
          if (param_1[0x5f] != 0) {
            Timer::Do(param_1[0x5f],0);
            goto LAB_0010be30;
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010be30:
    param_2 = (int *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 == 0) || (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 == 0)) goto LAB_0010c22c;
    iVar6 = GameMode::IsSingle(iVar6,0);
    if ((iVar6 == 1) && (6 < param_1[0xf] - 8U)) {
      uVar5 = UnityEngine.Time::get_time(0,0);
      uVar12 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(extraout_s1,param_1[0x32]),2,0x20);
      if ((float)uVar12 <= 15.0) {
LAB_0010beee:
        if (param_1[3] == 0) goto LAB_0010c22c;
        UnityEngine.Transform::get_position(auStack_54,param_1[3],0);
        fVar7 = fRam0010c234;
        uVar12 = FloatVectorAbsolute(CONCAT44(extraout_s1_02,auStack_54[0]),4);
        if ((float)uVar12 <= fRam0010c234) {
          if (param_1[3] == 0) goto LAB_0010c22c;
          UnityEngine.Transform::get_position(auStack_60,param_1[3],0);
          uVar12 = FloatVectorAbsolute(CONCAT44(extraout_s1_03,uStack_58),4);
          if ((float)uVar12 <= fVar7) goto LAB_0010c02e;
        }
      }
      else {
        uVar5 = UnityEngine.Time::get_time(0,0);
        uVar12 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(extraout_s1_00,param_1[0x34]),2,0x20)
        ;
        if ((float)uVar12 <= 15.0) goto LAB_0010beee;
        uVar5 = UnityEngine.Time::get_time(0,0);
        uVar12 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(extraout_s1_01,param_1[100]),2,0x20);
        if ((float)uVar12 <= 15.0) goto LAB_0010beee;
      }
      if (param_1[0x13] != 0) {
        unaff_r5 = (undefined *)GameWorld::GetEnemies(param_1[0x13],0);
        if ((param_1[2] != 0) &&
           (unaff_r6 = (code *)UnityEngine.Object::get_name(param_1[2],0),
           unaff_r5 != (undefined *)0x0)) {
          func_0x00e97d5c(&uStack_30,0x25,unaff_r5);
          (*(code *)*puStack_2c)(uStack_30,unaff_r6);
          if (param_1[2] != 0) {
            UnityEngine.GameObject::SetActiveRecursively(param_1[2],0,0);
            piVar10 = (int *)PTR_DAT_0127ccac;
            iVar6 = *(int *)PTR_DAT_0127ccac;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *piVar10;
            }
            piStack_70 = param_2;
            unaff_r5 = (undefined *)
                       UnityEngine.GameObject::FindGameObjectsWithTag
                                 (0,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 4),0);
            if (unaff_r5 != (undefined *)0x0) {
              param_2 = (int *)param_1[0xf];
              unaff_r6 = (code *)param_1[0x13];
              uVar1 = *(ushort *)(param_1 + 0x7a);
              piVar10 = (int *)(uint)uVar1;
              if (*(int *)(unaff_r5 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((*(int *)(unaff_r5 + 0x10) != 0) &&
                 (iVar6 = UnityEngine.GameObject::get_transform(*(int *)(unaff_r5 + 0x10),0),
                 iVar6 != 0)) {
                unaff_r5 = (undefined *)0x0;
                UnityEngine.Transform::get_position(&uStack_6c,iVar6,0);
                if (unaff_r6 != (code *)0x0) {
                  uStack_78 = (uint)*(byte *)((int)param_1 + 0x1ea);
                  puStack_80 = puStack_68;
                  uStack_7c = uStack_64;
                  uStack_74 = 0;
                  GameWorld::SpawnEnemy(unaff_r6,param_2,(int)(short)uVar1,uStack_6c);
                  if (param_1[0x13] != 0) {
                    GameWorld::AddRespawnedEnemy(param_1[0x13],0);
                    param_2 = piStack_70;
                    goto LAB_0010c02e;
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010c02e:
    if (param_1[0x13] == 0) goto LAB_0010c22c;
    iVar6 = GameWorld::get_State(param_1[0x13],0);
    if (iVar6 != 0) {
      return;
    }
    if (param_1[0x14] == 0) goto LAB_0010c22c;
    iVar6 = Player::InPlayingState(param_1[0x14],0);
    if (iVar6 != 1) {
      return;
    }
    if (((*(byte *)(*param_2 + 0xad) & 1) != 0) && (*(int *)(*param_2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 == 0) || (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 == 0)) goto LAB_0010c22c;
    iVar6 = GameMode::get_ModePlay(iVar6,0);
    puVar4 = PTR_DAT_0127cac4;
    if (iVar6 != 2) {
      return;
    }
    uVar8 = param_1[0xf];
    if (0xe < uVar8) {
      return;
    }
    if ((1 << (uVar8 & 0xff) & 0x6700U) != 0) {
      piVar10 = (int *)param_1[0x25];
      iVar6 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar4;
      }
      if (piVar10 != *(int **)(*(int *)(iVar6 + 0x50) + 0x14)) {
        return;
      }
      func_0x00e97d5c(&uStack_30,0x25,param_1);
      iVar6 = (*(code *)*puStack_2c)(uStack_30);
      unaff_r5 = puVar4;
      if (iVar6 != 1) {
        return;
      }
LAB_0010c15a:
      if (param_1[0x14] != 0) {
        Player::OnWin(param_1[0x14],0);
        piVar10 = (int *)PTR_DAT_0127cc68;
        unaff_r6 = (code *)param_1[0x14];
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (unaff_r6 != (code *)0x0) {
          unaff_r5 = *(undefined **)(*(int *)(*piVar10 + 0x50) + 0x1c);
          func_0x00e97d5c(&uStack_30,5,unaff_r6);
          (*(code *)*puStack_2c)(uStack_30,unaff_r5);
          if (((*(byte *)(*param_2 + 0xad) & 1) != 0) && (*(int *)(*param_2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar6 = GameApp::GetInstance(0,0);
          if (((iVar6 != 0) && (iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 != 0)) &&
             (iVar6 = GameWorld::GetPlayer(iVar6,0), iVar6 != 0)) {
            iVar6 = Player::get_NeverGotHit(iVar6,0);
            if (iVar6 != 1) {
              return;
            }
            if (((*(byte *)(*param_2 + 0xad) & 1) != 0) && (*(int *)(*param_2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar6 = GameApp::GetInstance(0,0);
            if (((iVar6 != 0) && (iVar6 = GameApp::GetUserState(iVar6,0), iVar6 != 0)) &&
               (iVar6 = UserState::get_Achievement(iVar6,0), iVar6 != 0)) {
              AchievementState::CheckAchievement_Ghost(iVar6,0);
              return;
            }
          }
        }
      }
      goto LAB_0010c22c;
    }
    if (uVar8 != 0xb) {
      return;
    }
    if (param_1 != (int *)0x0) {
      uVar8 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e8 + 0xa8);
      if ((uVar8 <= *(byte *)(*param_1 + 0xa8)) &&
         (*(int *)(*(int *)(*param_1 + 0x58) + uVar8 * 4 + -4) == *(int *)PTR_DAT_0127d7e8)) {
        iVar6 = MainMantis::AreBothDead(param_1,0);
        if (iVar6 != 1) {
          return;
        }
        func_0x00e97d5c(&uStack_30,0x25,param_1);
        iVar6 = (*(code *)*puStack_2c)(uStack_30);
        if (iVar6 == 0) {
          return;
        }
        goto LAB_0010c15a;
      }
    }
  }
  else {
    piVar10 = (int *)0x0;
    uVar5 = Player::GetGameObject(param_1[0x1a],0);
    iVar6 = UnityEngine.Object::op_Equality(0,uVar5,0,0);
    if (iVar6 != 1) {
LAB_0010bcb0:
      pcVar11 = (code *)param_1[0x25];
      unaff_r5 = (undefined *)param_1[0x1a];
      unaff_r6 = pcVar11;
      if (unaff_r5 == (undefined *)0x0) goto LAB_0010bcd0;
      if (pcVar11 == (code *)0x0) goto LAB_0010c22c;
LAB_0010bd0c:
      func_0x00e97d5c(&uStack_30,4,pcVar11);
      unaff_r6 = (code *)*puStack_2c;
      puStack_80 = puStack_2c;
      (*unaff_r6)(uStack_30,param_1,param_2,unaff_r5);
      goto LAB_0010bd20;
    }
    param_1[0x1a] = 0;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = Lobby::GetInstance(0,0);
    if (iVar6 != 0) {
      iVar6 = Lobby::get_IsMasterPlayer(iVar6,0);
      if (iVar6 == 1) {
        func_0x00e97d5c(&uStack_30,0x1e,param_1);
        (*(code *)*puStack_2c)(uStack_30);
        func_0x00e97d5c(&uStack_30,0x19,param_1);
        (*(code *)*puStack_2c)(uStack_30);
      }
      goto LAB_0010bcb0;
    }
LAB_0010c22c:
    func_0x00e899f0();
  }
  iVar6 = func_0x00e899f0();
  uStack_84 = 0x10c235;
  piStack_9c = param_2;
  piStack_98 = param_1;
  piStack_94 = piVar10;
  puStack_90 = unaff_r5;
  pcStack_8c = unaff_r6;
  puStack_88 = auStack_54 + 0x13;
  if (cRam0141cf90 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x197);
    *(undefined4 *)PTR_DAT_0127d748 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar5;
    cRam0141cf90 = '\x01';
  }
  puVar4 = PTR_DAT_0127c980;
  iVar9 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar4;
  }
  uVar5 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_a4,6,iVar6);
  (*(code *)*puStack_a0)(uStack_a4,uVar5,8);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = Lobby::GetInstance(0,0);
  if (iVar9 != 0) {
    iVar9 = Lobby::get_IsMasterPlayer(iVar9,0);
    if (iVar9 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar9 = GameApp::GetInstance(0,0);
      if ((iVar9 == 0) || (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 == 0)) goto LAB_0010c46c;
      iVar9 = GameMode::IsSingle(iVar9,0);
      if (iVar9 != 1) {
        return;
      }
    }
    puVar4 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if ((iVar9 != 0) && (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 != 0)) {
      iVar9 = GameMode::IsMultiPlayer(iVar9,0);
      if (iVar9 == 1) {
        sVar2 = *(short *)(iVar6 + 0x6c);
        sVar3 = *(short *)(iVar6 + 0x1e8);
        uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d748);
        EnemyOnHitRequest::_ctor(uVar5,(int)sVar3,(int)sVar2,0,1,0,0);
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar6 = GameApp::GetInstance(0,0);
        if ((iVar6 != 0) && (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0)) {
          NetworkManager::SendRequest(iVar6,uVar5,0);
          return;
        }
      }
      else {
        iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        System.Object::_ctor(iVar9,0);
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)(iVar6 + 0x6c);
          *(undefined1 *)(iVar9 + 0x29) = 1;
          *(undefined1 *)(iVar9 + 0x28) = 1;
          *(undefined4 *)(iVar9 + 0x18) = 0;
          func_0x00e97d5c(&uStack_a4,0x11,iVar6);
          (*(code *)*puStack_a0)(uStack_a4,iVar9);
          return;
        }
      }
    }
  }
LAB_0010c46c:
  func_0x00e899f0();
  return;
}



// void Enemy__OnAttack (Enemy_o* __this, const MethodInfo* method);
// RVA 0x108470

void Enemy::OnAttack(void)

{
  return;
}



// int32_t Enemy__get_HP (Enemy_o* __this, const MethodInfo* method);
// RVA 0x108474

undefined4 Enemy::get_HP(int param_1)

{
  return *(undefined4 *)(param_1 + 0x6c);
}



// UnityEngine_Transform_o* Enemy__GetTransform (Enemy_o* __this, const MethodInfo* method);
// RVA 0x109a30

undefined4 Enemy::GetTransform(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// float Enemy__get_AttackRange (Enemy_o* __this, const MethodInfo* method);
// RVA 0x109a34

undefined4 Enemy::get_AttackRange(int param_1)

{
  return *(undefined4 *)(param_1 + 0x98);
}



// int32_t Enemy__GetNearestPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x109a3c

code * Enemy::GetNearestPlayer(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  int extraout_r2;
  undefined4 *extraout_r3;
  uint uVar5;
  undefined4 unaff_r6;
  code *unaff_r8;
  float fVar6;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int iStack_110;
  int iStack_10c;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  code *pcStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_6c = (undefined1 *)&uStack_120;
  iStack_78 = iRam0010de1c + 0x10da76;
  uVar5 = (uint)bRam0141d144;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0010de24 | 1) + 0x10da8e;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar5 == 0) {
    uVar5 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    bRam0141d144 = 1;
  }
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b0 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    uStack_90 = 0xffffffff;
    func_0x00e97f1c();
  }
  uVar2 = 0xffffffff;
  uStack_90 = 0xffffffff;
  iVar3 = Lobby::GetInstance(0,0);
  if (iVar3 == 0) goto LAB_0010ddf8;
  uStack_90 = 0xffffffff;
  unaff_r8 = (code *)Lobby::GetChannelID(iVar3,0);
  if (*(int *)(param_1 + 0x50) == 0) {
LAB_0010dde8:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar5 = 0xffffffff;
    uStack_90 = 0xffffffff;
    iVar3 = Player::GetTransform(*(int *)(param_1 + 0x50),0);
    if (iVar3 != 0) {
      uStack_90 = 0xffffffff;
      UnityEngine.Transform::get_position(&uStack_bc,iVar3,0);
      if (*(int *)(param_1 + 0xc) == 0) goto LAB_0010dde8;
      uVar5 = 0xffffffff;
      uStack_90 = 0xffffffff;
      UnityEngine.Transform::get_position(&uStack_c8,*(int *)(param_1 + 0xc),0);
      uStack_90 = 0xffffffff;
      uStack_120 = uStack_c8;
      uStack_11c = uStack_c4;
      uStack_118 = uStack_c0;
      uStack_114 = 0;
      fVar4 = (float)UnityEngine.Vector3::Distance(0,uStack_bc,uStack_b8,uStack_b4);
      uVar2 = uStack_c4;
      unaff_r6 = uStack_c0;
      if (*(int *)(param_1 + 0x50) != 0) {
        uStack_90 = 0xffffffff;
        iVar3 = Player::InPlayingState(*(int *)(param_1 + 0x50),0);
        fVar6 = fRam0010de20;
        if (iVar3 != 0) {
          fVar6 = fVar4;
        }
        if (*(int *)(param_1 + 0x4c) == 0) goto LAB_0010dde8;
        uVar5 = 0xffffffff;
        uStack_90 = 0xffffffff;
        iStack_110 = param_1;
        iVar3 = GameWorld::GetRemotePlayers(*(int *)(param_1 + 0x4c),0);
        if (iVar3 != 0) {
          uStack_90 = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (&uStack_d8,iVar3,*(undefined4 *)PTR_DAT_0127cb74);
          uStack_b0 = uStack_d8;
          uStack_ac = uStack_d4;
          uStack_a8 = uStack_d0;
          uStack_a4 = uStack_cc;
          puStack_104 = (undefined4 *)PTR_DAT_0127cacc;
          puStack_108 = (undefined4 *)PTR_DAT_0127cae0;
          do {
            pcStack_98 = unaff_r8;
            do {
              do {
                uStack_90 = 10;
                iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&uStack_b0,*puStack_104);
                if (iVar3 != 1) {
                  unaff_r8 = (code *)0x0;
                  unaff_r6 = 0xffffffff;
                  uStack_100 = uStack_b0;
                  uStack_fc = uStack_ac;
                  uStack_f8 = uStack_a8;
                  uStack_f4 = uStack_a4;
                  uStack_90 = 0xffffffff;
                  iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                  if (iVar3 != 0) {
                    uStack_90 = 0xffffffff;
                    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
                    uStack_90 = 0xffffffff;
                    (*(code *)*puStack_9c)(uStack_a0);
                    pcVar1 = pcStack_98;
                    __Unwind_SjLj_Unregister(auStack_94);
                    return pcVar1;
                  }
                  goto LAB_0010de08;
                }
                uStack_90 = 0xb;
                iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_b0,*puStack_108);
                if (iVar3 == 0) {
                  uStack_90 = 1;
                  func_0x00e899f0();
                  iVar3 = extraout_r1;
                }
                uStack_90 = 2;
                iStack_10c = iVar3;
                iVar3 = Player::InPlayingState(iVar3,0);
              } while (iVar3 == 0);
              uStack_90 = 3;
              iVar3 = Player::GetTransform(iStack_10c,0);
              if (iVar3 == 0) {
                uStack_90 = 4;
                func_0x00e899f0();
                iVar3 = extraout_r1_00;
              }
              uStack_90 = 5;
              UnityEngine.Transform::get_position(&uStack_e4,iVar3,0);
              iVar3 = *(int *)(iStack_110 + 0xc);
              if (iVar3 == 0) {
                uStack_90 = 6;
                func_0x00e899f0();
                iVar3 = extraout_r1_01;
              }
              uStack_90 = 7;
              UnityEngine.Transform::get_position(&uStack_f0,iVar3,0);
              uVar2 = 8;
              uStack_90 = 8;
              uStack_120 = uStack_f0;
              uStack_11c = uStack_ec;
              uStack_118 = uStack_e8;
              uStack_114 = 0;
              fVar4 = (float)UnityEngine.Vector3::Distance(0,uStack_e4,uStack_e0,uStack_dc);
            } while (fVar6 <= fVar4);
            uStack_90 = 9;
            unaff_r8 = (code *)Player::GetUserID(iStack_10c,0);
            fVar6 = fVar4;
          } while( true );
        }
      }
    }
  }
  uStack_90 = uVar5;
  func_0x00e899f0();
LAB_0010ddf8:
  uStack_90 = uVar2;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
LAB_0010de08:
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x000eea40(unaff_r8);
  *extraout_r3 = extraout_r1_02;
  extraout_r3[1] = extraout_r2;
  extraout_r3[2] = uVar2;
  extraout_r3[3] = auStack_68 + 0x60;
  (*unaff_r8)();
  return (code *)(extraout_r2 << 0xe);
}



// void Enemy__CheckKnocked (Enemy_o* __this, float speed, const MethodInfo* method);
// RVA 0x10b8fc

void Enemy::CheckKnocked(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 auStack_68 [2];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [8];
  undefined4 uStack_3c;
  undefined4 auStack_38 [3];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d174 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x1dc);
    *(undefined4 *)PTR_DAT_0127d80c = uVar2;
    cRam0141d174 = '\x01';
  }
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_24 = 0;
  if ((*(int *)(param_1 + 0x50) != 0) &&
     (iVar3 = Player::GetTransform(*(int *)(param_1 + 0x50),0), iVar3 != 0)) {
    UnityEngine.Transform::get_forward(auStack_38,iVar3,0);
    if (*(int *)(param_1 + 0x50) != 0) {
      iVar3 = Player::GetTransform(*(int *)(param_1 + 0x50),0);
      if (iVar3 != 0) {
        UnityEngine.Transform::get_forward(auStack_44,iVar3,0);
        UnityEngine.Vector3::_ctor(&uStack_2c,auStack_38[0],0,uStack_3c,0);
        if (*(int *)(param_1 + 0xc) != 0) {
          UnityEngine.Transform::get_position(&uStack_50,*(int *)(param_1 + 0xc),0);
          if ((*(int *)(param_1 + 0x50) != 0) &&
             (iVar3 = Player::GetTransform(*(int *)(param_1 + 0x50),0), iVar3 != 0)) {
            UnityEngine.Transform::get_position(&uStack_5c,iVar3,0);
            UnityEngine.Vector3::op_Subtraction
                      (auStack_68,0,uStack_50,uStack_4c,uStack_48,uStack_5c,uStack_58,uStack_54,0);
            UnityEngine.Vector3::Angle(0,uStack_2c,uStack_28,uStack_24,auStack_68[0],0,uStack_60,0);
            uVar4 = FloatVectorNeg(CONCAT44(param_2,param_2),2,2);
            if (*(int *)(param_1 + 0x50) != 0) {
              Player::OnKnocked(uRam0010fad0,*(int *)(param_1 + 0x50),(int)uVar4,0);
              puVar1 = PTR_DAT_0127cb14;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar3 = GameApp::GetInstance(0,0);
              if ((iVar3 != 0) && (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 != 0)) {
                iVar3 = GameMode::IsMultiPlayer(iVar3,0);
                if (iVar3 == 1) {
                  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d80c);
                  PlayerOnKnockedRequest::_ctor(uVar2,(int)uVar4,0);
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar3 = GameApp::GetInstance(0,0);
                  if ((iVar3 == 0) || (iVar3 = GameApp::GetNetworkManager(iVar3,0), iVar3 == 0))
                  goto LAB_0010faca;
                  NetworkManager::SendRequest(iVar3,uVar2,0);
                }
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0010faca:
  iVar3 = func_0x00e899f0();
  *(undefined1 *)(iVar3 + 0x3b9) = 1;
  return;
}



// void Enemy__SetState (Enemy_o* __this, EnemyState_o* newState, const MethodInfo* method);
// RVA 0x10d560

void Enemy::SetState(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x94) = param_2;
  return;
}



// bool Enemy__AnimationPlayed (Enemy_o* __this, System_String_o* name, float percent, const MethodInfo* method);
// RVA 0x10df64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float Enemy::AnimationPlayed(uint param_1,undefined4 param_2,undefined *param_3)

{
  int iVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined *puVar13;
  undefined1 extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined *extraout_r1_02;
  int extraout_r1_03;
  undefined4 extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  undefined4 uVar14;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 *puVar15;
  undefined4 extraout_r1_12;
  code *pcVar16;
  int extraout_r2;
  undefined *extraout_r2_00;
  int extraout_r2_01;
  uint extraout_r2_02;
  undefined4 uVar17;
  undefined4 extraout_r2_03;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  undefined4 uVar18;
  int iVar19;
  int *piVar20;
  uint uVar21;
  float unaff_r6;
  uint uVar22;
  undefined4 uVar23;
  undefined *puVar24;
  int *unaff_r10;
  int *unaff_r11;
  uint uVar25;
  undefined8 *puVar26;
  uint *puVar27;
  undefined4 uVar28;
  undefined4 extraout_s0;
  undefined8 uVar29;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 in_d16;
  ulonglong uVar30;
  uint uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  
  if ((*(int *)(param_1 + 0x10) != 0) &&
     (iVar4 = UnityEngine.Animation::get_Item(*(int *)(param_1 + 0x10),param_2,0), iVar4 != 0)) {
    unaff_r6 = (float)UnityEngine.AnimationState::get_time(iVar4,0);
    if ((*(int *)(param_1 + 0x10) != 0) &&
       (iVar4 = UnityEngine.Animation::get_Item(*(int *)(param_1 + 0x10),param_2,0), iVar4 != 0)) {
      param_2 = 0;
      iVar4 = UnityEngine.AnimationState::get_clip(iVar4,0);
      if (iVar4 != 0) {
        uVar5 = UnityEngine.AnimationClip::get_length(iVar4,0);
        uVar29 = FloatVectorMult(CONCAT44(uVar5,uVar5),CONCAT44(param_3,param_3),2,0x20);
        return (float)(uint)((float)uVar29 <= unaff_r6);
      }
    }
  }
  uVar6 = func_0x00e899f0();
  uStack_34 = 0x111fe9;
  puVar27 = &uStack_40;
  piVar3 = &iStack_38;
  uStack_40 = param_1;
  uStack_3c = param_2;
  iStack_38 = (int)register0x00000054 + -8;
  if (cRam0141cff4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1f0);
    *(undefined4 *)PTR_DAT_0127da5c = uVar5;
    uVar5 = func_0x00e8f1d0(0x1f1);
    *(undefined4 *)PTR_DAT_0127da60 = uVar5;
    cRam0141cff4 = '\x01';
  }
  puVar13 = PTR_DAT_0127c980;
  iVar4 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar13;
  }
  uVar29 = AnimationPlayed(uVar6,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xa8),0x3ef5c28f);
  uVar5 = (undefined4)((ulonglong)uVar29 >> 0x20);
  if ((int)uVar29 != 1) {
    if (*(int *)(uVar6 + 0x2b4) != 0) {
      fVar12 = (float)Timer::Ready(*(int *)(uVar6 + 0x2b4),0);
      if (fVar12 != 1.4013e-45) {
        return fVar12;
      }
      EnemyBoss::PlaySound(uVar6,*(undefined4 *)PTR_DAT_0127da60,0);
      uVar5 = extraout_r1_10;
      if (*(int *)(uVar6 + 0x2b4) != 0) {
        uStack_3c = uStack_40;
        iVar4 = *(int *)(*(int *)(uVar6 + 0x2b4) + 8);
        fVar12 = (float)UnityEngine.Time::get_time(0,0);
        if (iVar4 != 0) {
          *(float *)(iVar4 + 8) = fVar12;
          return fVar12;
        }
        iVar4 = func_0x00e899f0();
        uStack_40 = 0x19943d;
        if (*(char *)(iVar4 + 0xc) != '\0') {
          uVar5 = UnityEngine.Time::get_time(0,0);
          iVar4 = *(int *)(iVar4 + 8);
          if (iVar4 == 0) {
            iVar4 = func_0x00e899f0();
            if (*(int *)(iVar4 + 8) != 0) {
              return *(float *)(*(int *)(iVar4 + 8) + 0xc);
            }
            iVar4 = func_0x00e899f0(0);
            if (*(char *)(iVar4 + 0xc) == '\0') {
              return 0.0;
            }
            uVar14 = UnityEngine.Time::get_time(0,0);
            iVar4 = *(int *)(iVar4 + 8);
            uVar5 = extraout_s0;
            if (iVar4 != 0) {
              in_d16 = CONCAT44(uVar14,uVar14);
              uVar5 = *(undefined4 *)(iVar4 + 8);
            }
            uVar29 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_02,uVar5),2,0x20);
            if (iVar4 != 0) {
              fVar12 = *(float *)(iVar4 + 0xc);
              if ((float)uVar29 < *(float *)(iVar4 + 0xc)) {
                fVar12 = (float)uVar29;
              }
              return fVar12;
            }
            iVar4 = func_0x00e899f0(uVar14);
            if (cRam0141dc80 == '\0') {
              uVar5 = func_0x00e8f1d0(0x3d9);
              *(undefined4 *)PTR_DAT_0127e770 = uVar5;
              uVar5 = func_0x00e8f1d0(0x130);
              *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
              cRam0141dc80 = '\x01';
            }
            puVar2 = PTR_DAT_0127e770;
            *(undefined1 *)(iVar4 + 0x10) = 1;
            *(undefined1 *)(iVar4 + 0x11) = 1;
            *(undefined4 *)(iVar4 + 0x14) = 0x3f800000;
            *(undefined1 *)(iVar4 + 0x18) = 1;
            *(undefined1 *)(iVar4 + 0x19) = 1;
            *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
            puVar13 = PTR_DAT_0127cf80;
            *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)puVar2;
            *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)puVar13;
            if (pcRam014249f4 == (code *)0x0) {
              pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
            }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            fVar12 = (float)(*pcRam014249f4)(iVar4);
            return fVar12;
          }
          uVar29 = FloatVectorSub(CONCAT44(uVar5,uVar5),
                                  CONCAT44(extraout_s1_01,*(undefined4 *)(iVar4 + 8)),2,0x20);
          if (*(float *)(iVar4 + 0xc) < (float)uVar29) {
            return 1.4013e-45;
          }
        }
        return 0.0;
      }
    }
    uVar21 = 0x1120d3;
    uVar30 = func_0x00e899f0(0,uVar5);
    piVar20 = unaff_r11;
    do {
      iVar4 = (int)uVar30;
      puVar27[-1] = uVar21;
      puVar27[-2] = (uint)piVar3;
      puVar27[-3] = (uint)unaff_r6;
      puVar27[-4] = (uint)puVar13;
      puVar27[-5] = uVar6;
      puVar13 = (undefined *)0x141cff8;
      if (cRam0141cff8 == '\0') {
        uVar5 = func_0x00e8e864(0x8000013a);
        *(undefined4 *)PTR_DAT_0127d698 = uVar5;
        cRam0141cff8 = '\x01';
      }
      if ((((*(int *)(iVar4 + 0x290) != 0) &&
           (iVar1 = UnityEngine.GameObject::get_transform(*(int *)(iVar4 + 0x290),0), iVar1 != 0))
          && (iVar1 = UnityEngine.Transform::GetChild(iVar1,0,0), puVar2 = PTR_DAT_0127d698,
             iVar1 != 0)) &&
         (iVar1 = UnityEngine.Component::GetComponent<GUILayer>
                            (iVar1,*(undefined4 *)PTR_DAT_0127d698), puVar13 = puVar2, iVar1 != 0))
      {
        if ((int)(uVar30 >> 0x20) == 1) {
          UnityEngine.ParticleEmitter::set_emit(iVar1,1,0);
          if (((*(int *)(iVar4 + 0x290) != 0) &&
              (iVar4 = UnityEngine.GameObject::get_transform(*(int *)(iVar4 + 0x290),0), iVar4 != 0)
              ) && ((iVar4 = UnityEngine.Transform::GetChild(iVar4,1,0), iVar4 != 0 &&
                    (iVar4 = UnityEngine.Component::GetComponent<GUILayer>
                                       (iVar4,*(undefined4 *)puVar2), iVar4 != 0)))) {
            uVar5 = 1;
LAB_00112196:
            puVar27[-1] = puVar27[-1];
            puVar27[-2] = puVar27[-2];
            puVar27[-3] = puVar27[-3];
            puVar27[-4] = puVar27[-4];
            puVar27[-5] = puVar27[-5];
            if (pcRam0142438c == (code *)0x0) {
              pcRam0142438c =
                   (code *)func_0x00e8c184("UnityEngine.ParticleEmitter::set_emit(System.Boolean)");
            }
                    /* WARNING: Could not recover jumptable at 0x004f780c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            fVar12 = (float)(*pcRam0142438c)(iVar4,uVar5);
            return fVar12;
          }
        }
        else {
          UnityEngine.ParticleEmitter::set_emit(iVar1,0,0);
          if (((*(int *)(iVar4 + 0x290) != 0) &&
              (iVar4 = UnityEngine.GameObject::get_transform(*(int *)(iVar4 + 0x290),0), iVar4 != 0)
              ) && ((iVar4 = UnityEngine.Transform::GetChild(iVar4,1,0), iVar4 != 0 &&
                    (iVar4 = UnityEngine.Component::GetComponent<GUILayer>
                                       (iVar4,*(undefined4 *)puVar2), iVar4 != 0)))) {
            uVar5 = 0;
            goto LAB_00112196;
          }
        }
      }
      iVar4 = func_0x00e899f0();
      puVar27[-6] = 0x1121a5;
      puVar27[-7] = (uint)(puVar27 + -2);
      *(ulonglong *)(puVar27 + -9) = uVar30;
      if (cRam0141cffc == '\0') {
        uVar5 = func_0x00e8e7f8(0xc2);
        *(undefined4 *)PTR_DAT_0127c980 = uVar5;
        cRam0141cffc = '\x01';
      }
      EnemyBoss::set_CanShot(iVar4,1,0);
      puVar2 = PTR_DAT_0127c980;
      uVar6 = *(uint *)(iVar4 + 0x10);
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((uVar6 != 0) &&
         (iVar4 = UnityEngine.Animation::get_Item
                            (uVar6,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xac),0),
         iVar4 != 0)) {
        uVar6 = (uint)*(ulonglong *)(puVar27 + -9);
        uVar21 = puVar27[-8];
        uVar22 = puVar27[-7];
        uVar25 = puVar27[-6];
        puVar27 = puVar27 + -5;
UnityEngine_AnimationState_set_time:
        puVar27[-1] = uVar25;
        puVar27[-2] = uVar22;
        puVar27[-3] = (uint)puVar13;
        puVar27[-4] = uVar21;
        puVar27[-5] = uVar6;
        if (pcRam01423e20 == (code *)0x0) {
          pcRam01423e20 =
               (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)");
        }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        fVar12 = (float)(*pcRam01423e20)(iVar4,0);
        return fVar12;
      }
      unaff_r11 = (int *)func_0x00e899f0();
      puVar27[-10] = 0x112225;
      puVar27[-0xb] = (uint)(puVar27 + -7);
      puVar27[-0xc] = (uint)puVar13;
      puVar27[-0xd] = (uint)puVar2;
      puVar27[-0xe] = uVar6;
      puVar27[-0xf] = (uint)piVar20;
      puVar27[-0x10] = (uint)unaff_r10;
      puVar27[-0x11] = (uint)param_3;
      *(undefined8 *)(puVar27 + -0x13) = unaff_d8;
      if (cRam0141d000 == '\0') {
        uVar5 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar5;
        uVar5 = func_0x00e8e7f8(0xcb);
        *(undefined4 *)PTR_DAT_0127ca34 = uVar5;
        uVar5 = func_0x00e8e7f8(0xd6);
        *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
        uVar5 = func_0x00e8e864(0x8000013b);
        *(undefined4 *)PTR_DAT_0127d790 = uVar5;
        uVar5 = func_0x00e8f1d0(0x1f2);
        *(undefined4 *)PTR_DAT_0127da64 = uVar5;
        uVar5 = func_0x00e8f1d0(499);
        *(undefined4 *)PTR_DAT_0127da68 = uVar5;
        uVar5 = func_0x00e8f1d0(500);
        *(undefined4 *)PTR_DAT_0127da6c = uVar5;
        cRam0141d000 = '\x01';
      }
      puVar27[-0x15] = 0;
      puVar27[-0x16] = 0;
      puVar27[-0x18] = 0;
      puVar27[-0x19] = 0;
      uVar5 = *(undefined4 *)PTR_DAT_0127da64;
      puVar27[-0x14] = 0;
      puVar27[-0x17] = 0;
      piVar7 = (int *)UnityEngine.Resources::Load(0,uVar5,0);
      piVar3 = (int *)PTR_DAT_0127ca34;
      piVar20 = (int *)0x0;
      if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) {
        piVar20 = piVar7;
      }
      piVar7 = (int *)unaff_r11[3];
      if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (piVar7 != (int *)0x0) {
        iVar4 = *piVar3;
        piVar3 = (int *)0x0;
        iVar4 = UnityEngine.Transform::FindChild
                          (piVar7,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x28),0);
        if (iVar4 != 0) {
          UnityEngine.Transform::get_position(puVar27 + -0x1c,iVar4,0);
          param_3 = (undefined *)puVar27[-0x1c];
          unaff_r10 = (int *)puVar27[-0x1b];
          piVar7 = (int *)puVar27[-0x1a];
          UnityEngine.Quaternion::get_identity(puVar27 + -0x20,0,0);
          puVar27[-0x2f] = (uint)piVar7;
          puVar27[-0x2e] = puVar27[-0x20];
          puVar27[-0x2d] = puVar27[-0x1f];
          puVar27[-0x2c] = puVar27[-0x1e];
          puVar27[-0x2b] = puVar27[-0x1d];
          puVar27[-0x2a] = 0;
          piVar8 = (int *)UnityEngine.Object::Instantiate(0,piVar20,param_3,unaff_r10);
          puVar13 = PTR_DAT_0127cb44;
          piVar20 = piVar3;
          if (piVar8 != (int *)0x0) {
            if (*piVar8 != *(int *)PTR_DAT_0127c750) {
              piVar8 = (int *)0x0;
            }
            piVar20 = piVar8;
          }
          iVar1 = unaff_r11[0x82];
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),iVar1);
          iVar4 = *(int *)PTR_DAT_0127cb44;
          uVar5 = extraout_s3;
          uVar14 = extraout_s1;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar13;
            uVar5 = extraout_s3_00;
            uVar14 = extraout_s1_00;
          }
          iVar19 = unaff_r11[0x84];
          uVar28 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x4c);
          puVar27[-0x2f] = 0;
          uVar29 = FixedToFP(CONCAT44(uVar14,uVar28),0,0,0,0x20);
          uVar29 = FloatVectorAdd(uVar29,CONCAT44(uVar5,uRam001124c8),2);
          UnityEngine.Vector3::_ctor(puVar27 + -0x16,iVar1,(int)uVar29,iVar19);
          piVar3 = (int *)0x0;
          if (piVar20 != (int *)0x0) {
            iVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (piVar20,*(undefined4 *)PTR_DAT_0127d790);
            puVar27[-0x2f] = puVar27[-0x14];
            puVar27[-0x2e] = (uint)param_3;
            puVar27[-0x2d] = (uint)unaff_r10;
            puVar27[-0x2c] = (uint)piVar7;
            puVar27[-0x2b] = 0;
            UnityEngine.Vector3::op_Subtraction(puVar27 + -0x23,0,puVar27[-0x16],puVar27[-0x15]);
            puVar27[-0x17] = puVar27[-0x21];
            *(undefined8 *)(puVar27 + -0x19) = *(undefined8 *)(puVar27 + -0x23);
            UnityEngine.Vector3::get_normalized(puVar27 + -0x26,puVar27 + -0x19,0);
            uVar6 = unaff_r11[0xbc];
            puVar27[-0x2d] = 0;
            puVar27[-0x2e] = uVar6;
            puVar27[-0x2f] = puVar27[-0x24];
            UnityEngine.Vector3::op_Multiply(uVar6,puVar27 + -0x29,0,puVar27[-0x26],puVar27[-0x25]);
            piVar3 = (int *)0x0;
            if (iVar4 != 0) {
              uVar29 = *(undefined8 *)(puVar27 + -0x29);
              *(uint *)(iVar4 + 0x18) = puVar27[-0x27];
              *(undefined8 *)(iVar4 + 0x10) = uVar29;
              *(int *)(iVar4 + 0x20) = unaff_r11[0xbf];
              *(int *)(iVar4 + 0x24) = unaff_r11[0xc1];
              *(undefined4 *)(iVar4 + 0x2c) = 1;
              *(undefined4 *)(iVar4 + 0x28) = 0;
              puVar13 = PTR_DAT_0127da68;
              *(int *)(iVar4 + 0x30) = unaff_r11[0xf];
              *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)puVar13;
              puVar13 = PTR_DAT_0127da6c;
              *(int *)(iVar4 + 0x1c) = unaff_r11[0xb3];
              fVar12 = (float)EnemyBoss::PlaySoundSingle(unaff_r11,*(undefined4 *)puVar13,0);
              return fVar12;
            }
          }
        }
      }
      func_0x00e899f0();
      iVar4 = *piVar7;
      iVar1 = piVar7[1];
      iVar19 = piVar7[2];
      puVar13 = (undefined *)piVar7[3];
      uVar6 = piVar7[4];
      puVar27[-0x30] = 0x1124c7;
      puVar27[-0x31] = uVar6;
      puVar27[-0x32] = (uint)(piVar3 + -0x33);
      puVar27[-0x33] = (uint)(piVar7 + 5);
      if (cRam0141d004 == '\0') {
        uVar5 = func_0x00e8e7f8(0xc2,extraout_r1_11,iVar1,iVar19);
        *(undefined4 *)PTR_DAT_0127c980 = uVar5;
        cRam0141d004 = '\x01';
      }
      EnemyBoss::set_CanShot(iVar4,1,0);
      puVar2 = PTR_DAT_0127c980;
      uVar6 = *(uint *)(iVar4 + 0x10);
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((uVar6 != 0) &&
         (iVar4 = UnityEngine.Animation::get_Item
                            (uVar6,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x58),0),
         iVar4 != 0)) {
        uVar6 = puVar27[-0x33];
        uVar21 = puVar27[-0x32];
        uVar22 = puVar27[-0x31];
        uVar25 = puVar27[-0x30];
        puVar27 = puVar27 + -0x2f;
        goto UnityEngine_AnimationState_set_time;
      }
      iVar4 = func_0x00e899f0();
      puVar27[-0x34] = 0x11254b;
      puVar27[-0x35] = (uint)(puVar27 + -0x31);
      puVar27[-0x36] = (uint)puVar13;
      puVar27[-0x37] = (uint)puVar2;
      puVar27[-0x38] = uVar6;
      puVar27[-0x39] = (uint)unaff_r11;
      puVar27[-0x3a] = (uint)unaff_r10;
      puVar27[-0x3b] = (uint)param_3;
      puVar26 = (undefined8 *)((uint)(puVar27 + -0x3f) & 0xfffffff0);
      *puVar26 = unaff_d8;
      puVar26[1] = unaff_d9;
      uVar5 = 0x141d008;
      if (cRam0141d008 == '\0') {
        uVar14 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar14;
        uVar14 = func_0x00e8e7f8(0xcb);
        *(undefined4 *)PTR_DAT_0127ca34 = uVar14;
        uVar14 = func_0x00e8e864(0x8000013b);
        *(undefined4 *)PTR_DAT_0127d790 = uVar14;
        uVar14 = func_0x00e8f1d0(0x1f2);
        *(undefined4 *)PTR_DAT_0127da64 = uVar14;
        uVar14 = func_0x00e8f1d0(499);
        *(undefined4 *)PTR_DAT_0127da68 = uVar14;
        uVar14 = func_0x00e8f1d0(0x1f5);
        *(undefined4 *)PTR_DAT_0127da70 = uVar14;
        cRam0141d008 = '\x01';
      }
      piVar3 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127da64,0);
      unaff_r10 = (int *)0x0;
      if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c750)) {
        unaff_r10 = piVar3;
      }
      *(int **)((int)puVar26 - 0x8c) = unaff_r10;
      puVar13 = PTR_DAT_0127ca34;
      iVar1 = *(int *)(iVar4 + 0xc);
      if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((iVar1 != 0) &&
         (iVar19 = UnityEngine.Transform::FindChild
                             (iVar1,*(undefined4 *)(*(int *)(*(int *)puVar13 + 0x50) + 0x28),0),
         iVar19 != 0)) {
        UnityEngine.Transform::get_position((int)puVar26 - 0xc,iVar19,0);
        iVar1 = 0;
        *(undefined4 *)(puVar26 + -0xf) = *(undefined4 *)((int)puVar26 - 0xc);
        *(undefined4 *)((int)puVar26 - 0x7c) = *(undefined4 *)(puVar26 + -1);
        *(undefined4 *)(puVar26 + -0x10) = *(undefined4 *)((int)puVar26 - 4);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uRam0011284c);
        unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uRam00112850);
        *(undefined **)((int)puVar26 - 0x84) = PTR_DAT_0127c750;
        *(undefined **)(puVar26 + -0x11) = PTR_DAT_0127d790;
        *(undefined **)(puVar26 + -0x12) = PTR_DAT_0127da68;
        while( true ) {
          uVar5 = 0;
          UnityEngine.Quaternion::get_identity((int)puVar26 - 0x1c,0,0);
          uVar14 = *(undefined4 *)((int)puVar26 - 0x1c);
          uVar28 = *(undefined4 *)(puVar26 + -3);
          uVar17 = *(undefined4 *)((int)puVar26 - 0x14);
          uVar18 = *(undefined4 *)(puVar26 + -2);
          puVar13 = *(undefined **)(puVar26 + -0x10);
          *(undefined **)(puVar26 + -0x16) = puVar13;
          *(undefined4 *)((int)puVar26 - 0xac) = uVar14;
          *(undefined4 *)(puVar26 + -0x15) = uVar28;
          *(undefined4 *)((int)puVar26 - 0xa4) = uVar17;
          *(undefined4 *)(puVar26 + -0x14) = uVar18;
          *(undefined4 *)((int)puVar26 - 0x9c) = 0;
          unaff_r11 = (int *)UnityEngine.Object::Instantiate
                                       (0,unaff_r10,*(undefined4 *)(puVar26 + -0xf),
                                        *(undefined4 *)((int)puVar26 - 0x7c));
          if (((unaff_r11 == (int *)0x0) || (*unaff_r11 != **(int **)((int)puVar26 - 0x84))) ||
             (unaff_r11 == (int *)0x0)) break;
          unaff_r10 = (int *)UnityEngine.GameObject::get_transform(unaff_r11,0);
          if (*(int *)(iVar4 + 0xc) == 0) break;
          UnityEngine.Transform::get_up(puVar26 + -5,*(int *)(iVar4 + 0xc),0);
          uVar14 = *(undefined4 *)((int)puVar26 - 0x24);
          uVar29 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
          uVar28 = *(undefined4 *)(puVar26 + -5);
          *(int *)((int)puVar26 - 0x74) = iVar1;
          *(undefined4 *)(puVar26 + -0x16) = uVar14;
          *(undefined4 *)((int)puVar26 - 0xac) = *(undefined4 *)(puVar26 + -4);
          *(undefined4 *)(puVar26 + -0x15) = 0;
          uVar29 = FloatVectorMult(uVar29,unaff_d8,2,0x20);
          uVar29 = FloatVectorAdd(uVar29,unaff_d9,2);
          UnityEngine.Quaternion::AngleAxis(puVar26 + -7,0,(int)uVar29,uVar28);
          if (*(int *)(iVar4 + 0xc) == 0) break;
          UnityEngine.Transform::get_rotation(puVar26 + -9,*(int *)(iVar4 + 0xc),0);
          uVar28 = *(undefined4 *)(puVar26 + -7);
          uVar17 = *(undefined4 *)((int)puVar26 - 0x34);
          uVar14 = *(undefined4 *)((int)puVar26 - 0x2c);
          puVar13 = *(undefined **)(puVar26 + -9);
          uVar5 = *(undefined4 *)((int)puVar26 - 0x44);
          uVar18 = *(undefined4 *)(puVar26 + -8);
          uVar23 = *(undefined4 *)((int)puVar26 - 0x3c);
          *(undefined4 *)(puVar26 + -0x16) = *(undefined4 *)(puVar26 + -6);
          *(undefined4 *)((int)puVar26 - 0xac) = uVar14;
          *(undefined **)(puVar26 + -0x15) = puVar13;
          *(undefined4 *)((int)puVar26 - 0xa4) = uVar5;
          *(undefined4 *)(puVar26 + -0x14) = uVar18;
          iVar1 = 0;
          *(undefined4 *)((int)puVar26 - 0x9c) = uVar23;
          *(undefined4 *)(puVar26 + -0x13) = 0;
          UnityEngine.Quaternion::op_Multiply(puVar26 + -0xb,0,uVar28,uVar17);
          if (unaff_r10 == (int *)0x0) break;
          uVar14 = *(undefined4 *)(puVar26 + -0xb);
          uVar28 = *(undefined4 *)((int)puVar26 - 0x54);
          uVar17 = *(undefined4 *)(puVar26 + -10);
          *(undefined4 *)(puVar26 + -0x16) = *(undefined4 *)((int)puVar26 - 0x4c);
          *(undefined4 *)((int)puVar26 - 0xac) = 0;
          UnityEngine.Transform::set_rotation(unaff_r10,uVar14,uVar28,uVar17);
          puVar13 = (undefined *)
                    UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (unaff_r11,**(undefined4 **)(puVar26 + -0x11));
          iVar19 = UnityEngine.GameObject::get_transform(unaff_r11,0);
          if (iVar19 == 0) break;
          UnityEngine.Transform::get_forward((int)puVar26 - 100,iVar19,0);
          uVar17 = *(undefined4 *)(iVar4 + 0x2ec);
          uVar14 = *(undefined4 *)((int)puVar26 - 100);
          uVar28 = *(undefined4 *)(puVar26 + -0xc);
          uVar5 = *(undefined4 *)((int)puVar26 - 0x5c);
          *(undefined4 *)(puVar26 + -0x15) = 0;
          *(undefined4 *)((int)puVar26 - 0xac) = uVar17;
          *(undefined4 *)(puVar26 + -0x16) = uVar5;
          UnityEngine.Vector3::op_Multiply(uVar17,puVar26 + -0xe,0,uVar14,uVar28);
          unaff_r10 = *(int **)((int)puVar26 - 0x8c);
          uVar5 = 0;
          iVar1 = *(int *)((int)puVar26 - 0x74);
          if (puVar13 == (undefined *)0x0) break;
          uVar29 = puVar26[-0xe];
          iVar1 = iVar1 + 1;
          *(undefined4 *)(puVar13 + 0x18) = *(undefined4 *)(puVar26 + -0xd);
          *(undefined8 *)(puVar13 + 0x10) = uVar29;
          *(undefined4 *)(puVar13 + 0x20) = *(undefined4 *)(iVar4 + 0xb0);
          *(undefined4 *)(puVar13 + 0x24) = *(undefined4 *)(iVar4 + 0x300);
          *(undefined4 *)(puVar13 + 0x2c) = 1;
          *(undefined4 *)(puVar13 + 0x28) = 0;
          *(undefined4 *)(puVar13 + 0x30) = *(undefined4 *)(iVar4 + 0x3c);
          *(undefined4 *)(puVar13 + 0x34) = **(undefined4 **)(puVar26 + -0x12);
          *(undefined4 *)(puVar13 + 0x1c) = *(undefined4 *)(iVar4 + 0x2c8);
          if (4 < iVar1) {
            fVar12 = (float)EnemyBoss::PlaySoundSingle(iVar4,*(undefined4 *)PTR_DAT_0127da70,0);
            return fVar12;
          }
        }
      }
      uVar29 = func_0x00e899f0();
      puVar15 = (undefined4 *)((ulonglong)uVar29 >> 0x20);
      param_3 = (undefined *)uVar29;
      *puVar15 = extraout_r2_03;
      puVar15[1] = iVar1;
      puVar15[2] = uVar5;
      puVar15[3] = puVar27 + -0x35;
      *(undefined4 *)((int)puVar26 - 0xb4) = 0x11284b;
      *(uint **)(puVar26 + -0x17) = puVar27 + -0x35;
      *(undefined **)((int)puVar26 - 0xbc) = puVar13;
      *(undefined4 *)(puVar26 + -0x18) = uVar5;
      *(int *)((int)puVar26 - 0xc4) = iVar1;
      *(int *)(puVar26 + -0x19) = iVar4;
      puVar26[-0x1c] = unaff_d8;
      puVar26[-0x1b] = unaff_d9;
      puVar26[-0x1a] = unaff_d10;
      uVar5 = 0x141d00c;
      if (cRam0141d00c == '\x01') {
        iVar4 = *(int *)PTR_DAT_0127c980;
      }
      else {
        iVar4 = func_0x00e8e7f8(0xc2,puVar15 + 4);
        *(int *)PTR_DAT_0127c980 = iVar4;
        cRam0141d00c = '\x01';
      }
      fVar12 = *(float *)(param_3 + 0x10);
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar2 = PTR_DAT_0127c980;
      if ((fVar12 != 0.0) &&
         (iVar4 = UnityEngine.Animation::get_Item
                            (fVar12,*(undefined4 *)
                                     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xb4),0),
         puVar13 = puVar2, iVar4 != 0)) {
        fVar9 = (float)UnityEngine.AnimationState::get_time(iVar4,0);
        fVar12 = fVar9;
        if ((*(int *)(param_3 + 0x10) != 0) &&
           ((iVar4 = UnityEngine.Animation::get_Item
                               (*(int *)(param_3 + 0x10),
                                *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xb4),0),
            iVar4 != 0 && (iVar4 = UnityEngine.AnimationState::get_clip(iVar4,0), iVar4 != 0)))) {
          fVar12 = 0.0;
          fVar10 = (float)UnityEngine.AnimationClip::get_length(iVar4,0);
          fVar10 = fVar9 / fVar10;
          unaff_d8 = CONCAT44(fVar9,fVar10);
          fVar9 = (float)EnemyBoss::GetPlayerHorizontalAngle(param_3,0);
          unaff_d9 = CONCAT44(fVar9,fVar9);
          fVar11 = (float)GetHorizontalSqrDistanceFromPlayer(param_3);
          unaff_d10 = CONCAT44(fVar11,fVar11);
          puVar13 = (undefined *)0x10;
          while( true ) {
            iVar4 = *(int *)(param_3 + 0x28c);
            uVar5 = 0;
            if (iVar4 == 0) break;
            if ((uint)*(float *)(iVar4 + 0xc) <= (uint)fVar12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(float *)(puVar13 + iVar4) < fVar10) {
              iVar4 = *(int *)(param_3 + 0x28c);
              uVar5 = 0;
              if (iVar4 == 0) break;
              if ((uint)*(float *)(iVar4 + 0xc) <= (uint)fVar12) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (fVar10 < *(float *)(puVar13 + iVar4 + 4)) {
                iVar4 = *(int *)(param_3 + 0x28c);
                uVar5 = 0;
                if (iVar4 == 0) break;
                if ((uint)*(float *)(iVar4 + 0xc) <= (uint)fVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(float *)(puVar13 + iVar4 + 8) < fVar9) {
                  iVar4 = *(int *)(param_3 + 0x28c);
                  uVar5 = 0;
                  if (iVar4 == 0) break;
                  if ((uint)*(float *)(iVar4 + 0xc) <= (uint)fVar12) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (fVar9 < *(float *)(puVar13 + iVar4 + 0xc)) {
                    iVar4 = *(int *)(param_3 + 0x28c);
                    uVar5 = 0;
                    if (iVar4 == 0) break;
                    if ((uint)*(float *)(iVar4 + 0xc) <= (uint)fVar12) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (fVar11 < *(float *)(puVar13 + iVar4 + 0x10)) {
                      return 1.4013e-45;
                    }
                  }
                }
              }
            }
            fVar12 = (float)((int)fVar12 + 1);
            puVar13 = puVar13 + 0x14;
            if (4 < (int)fVar12) {
              return 0.0;
            }
          }
        }
      }
      uVar21 = func_0x00e899f0();
      *(undefined4 *)((int)puVar26 - 0xe4) = 0x112a29;
      *(undefined8 **)(puVar26 + -0x1d) = puVar26 + -0x17;
      *(undefined **)((int)puVar26 - 0xec) = puVar13;
      *(float *)(puVar26 + -0x1e) = fVar12;
      *(undefined4 *)((int)puVar26 - 0xf4) = uVar5;
      *(undefined4 *)((int)puVar26 - 0xfc) = 0;
      *(undefined4 *)(puVar26 + -0x20) = 0;
      *(undefined4 *)(puVar26 + -0x1f) = 0;
      if ((*(int *)(uVar21 + 0x50) != 0) &&
         (iVar4 = Player::GetTransform(*(int *)(uVar21 + 0x50),0), iVar4 != 0)) {
        puVar13 = (undefined *)0x0;
        UnityEngine.Transform::get_position((int)puVar26 - 0x10c,iVar4,0);
        if (*(int *)(uVar21 + 0xc) != 0) {
          UnityEngine.Transform::get_position(puVar26 + -0x23,*(int *)(uVar21 + 0xc),0);
          uVar5 = *(undefined4 *)((int)puVar26 - 0x10c);
          uVar14 = *(undefined4 *)(puVar26 + -0x21);
          uVar28 = *(undefined4 *)((int)puVar26 - 0x114);
          uVar17 = *(undefined4 *)(puVar26 + -0x22);
          *(undefined4 *)(puVar26 + -0x27) = *(undefined4 *)((int)puVar26 - 0x104);
          *(undefined4 *)((int)puVar26 - 0x134) = *(undefined4 *)(puVar26 + -0x23);
          *(undefined4 *)(puVar26 + -0x26) = uVar28;
          *(undefined4 *)((int)puVar26 - 300) = uVar17;
          *(undefined4 *)(puVar26 + -0x25) = 0;
          UnityEngine.Vector3::op_Subtraction((int)puVar26 - 0x124,0,uVar5,uVar14);
          *(undefined4 *)(puVar26 + -0x1f) = *(undefined4 *)((int)puVar26 - 0x11c);
          puVar26[-0x20] = *(undefined8 *)((int)puVar26 - 0x124);
          *(undefined4 *)((int)puVar26 - 0xfc) = 0;
          fVar12 = (float)UnityEngine.Vector3::get_sqrMagnitude(puVar26 + -0x20,0);
          return fVar12;
        }
      }
      uVar6 = func_0x00e899f0();
      *(undefined4 *)((int)puVar26 - 0x13c) = 0x112a91;
      *(undefined8 **)(puVar26 + -0x28) = puVar26 + -0x1d;
      *(undefined **)((int)puVar26 - 0x144) = puVar13;
      *(float *)(puVar26 + -0x29) = fVar12;
      puVar27 = (uint *)((int)puVar26 - 0x14c);
      *puVar27 = uVar21;
      *(undefined8 *)((int)puVar26 - 0x154) = unaff_d8;
      if (cRam0141d010 == '\0') {
        uVar5 = func_0x00e8e7f8(0xc2);
        *(undefined4 *)PTR_DAT_0127c980 = uVar5;
        uVar5 = func_0x00e8f1d0(0x1f6);
        *(undefined4 *)PTR_DAT_0127da74 = uVar5;
        cRam0141d010 = '\x01';
      }
      puVar13 = PTR_DAT_0127c980;
      iVar4 = *(int *)(uVar6 + 0x10);
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((iVar4 == 0) ||
         (iVar4 = UnityEngine.Animation::get_Item
                            (iVar4,*(undefined4 *)(*(int *)(*(int *)puVar13 + 0x50) + 0xbc),0),
         iVar4 == 0)) {
LAB_00112ba0:
        func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      fVar12 = (float)UnityEngine.AnimationState::get_time(iVar4,0);
      if ((*(int *)(uVar6 + 0x10) == 0) ||
         ((iVar4 = UnityEngine.Animation::get_Item
                             (*(int *)(uVar6 + 0x10),
                              *(undefined4 *)(*(int *)(*(int *)puVar13 + 0x50) + 0xbc),0),
          iVar4 == 0 || (iVar4 = UnityEngine.AnimationState::get_clip(iVar4,0), iVar4 == 0))))
      goto LAB_00112ba0;
      fVar9 = (float)UnityEngine.AnimationClip::get_length(iVar4,0);
      if ((dRam00112ba8 < (double)(fVar12 / fVar9)) && ((double)(fVar12 / fVar9) < _UNK_00112bb0))
      goto code_r0x00112b6a;
      uVar30 = (ulonglong)uVar6;
      unaff_d8 = *(undefined8 *)((int)puVar26 - 0x154);
      uVar6 = *puVar27;
      puVar13 = *(undefined **)(puVar26 + -0x29);
      unaff_r6 = *(float *)((int)puVar26 - 0x144);
      piVar3 = *(int **)(puVar26 + -0x28);
      uVar21 = *(uint *)((int)puVar26 - 0x13c);
      puVar27 = (uint *)(puVar26 + -0x27);
      piVar20 = unaff_r11;
    } while( true );
  }
  uVar14 = *(undefined4 *)PTR_DAT_0127da5c;
  puVar26 = (undefined8 *)((int)register0x00000054 + -0x30);
  uVar21 = uStack_40;
  uVar22 = uStack_3c;
  iVar4 = iStack_38;
  uVar5 = uStack_34;
code_r0x00122758:
  *(undefined4 *)((int)puVar26 + -4) = uVar5;
  *(int *)(puVar26 + -1) = iVar4;
  *(float *)((int)puVar26 + -0xc) = unaff_r6;
  *(uint *)(puVar26 + -2) = uVar22;
  *(uint *)((int)puVar26 + -0x14) = uVar21;
  *(int **)(puVar26 + -3) = unaff_r11;
  *(int **)((int)puVar26 + -0x1c) = unaff_r10;
  iVar4 = AudioManager::GetInstance(0,0,0);
  if (*(int *)(uVar6 + 0xc) != 0) {
    unaff_r11 = (int *)0x0;
    UnityEngine.Transform::get_position(puVar26 + -5,*(int *)(uVar6 + 0xc),0);
    if (iVar4 != 0) {
      *(undefined4 *)(puVar26 + -6) = *(undefined4 *)(puVar26 + -4);
      *(undefined4 *)((int)puVar26 + -0x2c) = 0;
      fVar12 = (float)AudioManager::PlaySoundSingleAt
                                (iVar4,uVar14,*(undefined4 *)(puVar26 + -5),
                                 *(undefined4 *)((int)puVar26 + -0x24));
      return fVar12;
    }
  }
  func_0x00e899f0();
  *(undefined4 *)((int)puVar26 + -0x34) = 0x1227a3;
  piVar3 = (int *)(puVar26 + -7);
  *piVar3 = (int)(puVar26 + -1);
  *(undefined4 *)((int)puVar26 + -0x3c) = uVar14;
  puVar13 = (undefined *)AudioManager::GetInstance(0,0);
  if (puVar13 == (undefined *)0x0) {
    puVar13 = (undefined *)func_0x00e899f0();
  }
  uVar5 = *(undefined4 *)((int)puVar26 + -0x3c);
  *(undefined4 *)((int)puVar26 + -0x34) = *(undefined4 *)((int)puVar26 + -0x34);
  *piVar3 = *piVar3;
  *(uint *)((int)puVar26 + -0x3c) = uVar6;
  *(int *)(puVar26 + -8) = iVar4;
  *(undefined4 *)((int)puVar26 + -0x44) = uVar5;
  *(int **)(puVar26 + -9) = unaff_r11;
  *(int **)((int)puVar26 + -0x4c) = unaff_r10;
  *(undefined **)(puVar26 + -10) = param_3;
  puVar26 = (undefined8 *)((uint)(puVar26 + -0x12) & 0xfffffff0);
  *puVar26 = unaff_d8;
  puVar26[1] = unaff_d9;
  puVar26[2] = unaff_d10;
  puVar26[3] = unaff_d11;
  puVar26[4] = unaff_d12;
  puVar26[5] = unaff_d13;
  puVar26[6] = unaff_d14;
  puVar26[7] = unaff_d15;
  iVar4 = iRam00066794 + 0x663c0;
  uVar21 = (uint)bRam0141c43c;
  *(undefined **)((int)puVar26 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar26 + -3) = iVar4;
  uVar6 = uRam00066798;
  *(int **)((int)puVar26 - 0x14) = piVar3;
  *(undefined8 **)((int)puVar26 - 0xc) = puVar26 + -0x10;
  iVar4 = (uVar6 | 1) + 0x663da;
  *(int *)(puVar26 + -2) = iVar4;
  func_0x00e0bfbc((int)puVar26 - 0x34,iVar4,0);
  if (uVar21 == 0) {
    uVar21 = 0xffffffff;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    param_3 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
  }
  uVar5 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar26 + -6) = 0xffffffff;
  uVar5 = func_0x00e919f4(uVar5);
  *(undefined4 *)((int)puVar26 - 0x3c) = uVar5;
  uVar5 = *(undefined4 *)((int)puVar26 - 0x3c);
  *(undefined4 *)(puVar26 + -6) = 0xffffffff;
  System.Collections.ArrayList::_ctor(uVar5,0);
  *(undefined4 *)(puVar26 + -6) = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform(puVar13,0);
  if (iVar4 == 0) {
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    func_0x00e899f0();
    iVar4 = -1;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    func_0x00047c54(param_3);
  }
  else {
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    func_0x00e97d5c((int)puVar26 - 0x44,4);
    uVar5 = *(undefined4 *)((int)puVar26 - 0x44);
    pcVar16 = (code *)**(undefined4 **)(puVar26 + -8);
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar5 = (*pcVar16)(uVar5);
    *(undefined4 *)(puVar26 + -7) = uVar5;
    if (*(int *)(puVar26 + -7) == 0) {
      *(undefined4 *)(puVar26 + -6) = 0x11;
      uVar29 = func_0x00e899f0();
    }
    else {
      *(undefined4 *)(puVar26 + -0xe) = extraout_r1_12;
      uVar21 = 0x12;
      uVar29 = CONCAT44(PTR_DAT_0127c754,(int)puVar26 - 0x4c);
      *(undefined **)(puVar26 + -0xc) = PTR_DAT_0127c754;
      *(undefined **)(puVar26 + -0xd) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar26 - 100) = PTR_DAT_0127cf5c;
      *(undefined **)((int)puVar26 - 0x6c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar5 = *(undefined4 *)((ulonglong)uVar29 >> 0x20);
      *(uint *)(puVar26 + -6) = uVar21;
      func_0x00e97d9c((int)uVar29,1,uVar5,*(undefined4 *)(puVar26 + -7));
      uVar5 = *(undefined4 *)((int)puVar26 - 0x4c);
      pcVar16 = (code *)**(undefined4 **)(puVar26 + -9);
      *(undefined4 *)(puVar26 + -6) = 0x13;
      iVar4 = (*pcVar16)(uVar5);
      puVar13 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uVar5 = **(undefined4 **)(puVar26 + -0xc);
      *(undefined4 *)(puVar26 + -6) = 1;
      func_0x00e97d9c((int)puVar26 - 0x5c,0,uVar5,*(undefined4 *)(puVar26 + -7));
      uVar5 = *(undefined4 *)((int)puVar26 - 0x5c);
      pcVar16 = (code *)**(undefined4 **)(puVar26 + -0xb);
      *(undefined4 *)(puVar26 + -6) = 2;
      uVar5 = (*pcVar16)(uVar5);
      uVar14 = **(undefined4 **)(puVar26 + -0xd);
      *(undefined4 *)(puVar26 + -6) = 3;
      iVar4 = func_0x00055ca4(uVar5,uVar14);
      if (iVar4 == 0) {
        *(undefined4 *)(puVar26 + -6) = 4;
        func_0x00e899f0();
        iVar4 = extraout_r1_00;
      }
      *(undefined4 *)(puVar26 + -6) = 5;
      *(int *)((int)puVar26 - 0x74) = iVar4;
      iVar4 = UnityEngine.Object::get_name(iVar4,0);
      if (iVar4 == 0) {
        *(undefined4 *)(puVar26 + -6) = 6;
        iVar4 = func_0x00e899f0();
      }
      uVar5 = **(undefined4 **)((int)puVar26 - 100);
      *(undefined4 *)(puVar26 + -6) = 7;
      iVar4 = System.String::StartsWith(iVar4,uVar5,0);
      uVar29 = CONCAT44(*(undefined4 *)(puVar26 + -0xc),(int)puVar26 - 0x4c);
      uVar21 = 0x12;
      if (iVar4 != 0) {
        *(undefined4 *)(puVar26 + -6) = 8;
        uVar5 = UnityEngine.Object::get_name(*(undefined4 *)((int)puVar26 - 0x74),0);
        *(undefined4 *)(puVar26 + -0xf) = uVar5;
        if (((*(byte *)(**(int **)((int)puVar26 - 0x6c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)puVar26 - 0x6c) + 0x60) == 0)) {
          *(undefined4 *)(puVar26 + -6) = 9;
          func_0x00e97f1c();
        }
        uVar5 = **(undefined4 **)((int)puVar26 - 100);
        *(undefined4 *)(puVar26 + -6) = 10;
        uVar5 = System.String::Concat(0,uVar5,*(undefined4 *)(puVar26 + -0xe),0);
        iVar4 = *(int *)(puVar26 + -0xf);
        if (iVar4 == 0) {
          *(undefined4 *)(puVar26 + -6) = 0xb;
          func_0x00e899f0(0xb,uVar5);
          uVar5 = extraout_r1_01;
          iVar4 = extraout_r2;
        }
        *(undefined4 *)(puVar26 + -6) = 0xc;
        iVar4 = System.String::Equals(iVar4,uVar5,0);
        uVar29 = CONCAT44(*(undefined4 *)(puVar26 + -0xc),(int)puVar26 - 0x4c);
        uVar21 = 0x12;
        if (iVar4 == 1) {
          *(undefined4 *)(puVar26 + -6) = 0xd;
          uVar5 = UnityEngine.Component::get_gameObject(*(undefined4 *)((int)puVar26 - 0x74),0);
          *(undefined4 *)((int)puVar26 - 0x74) = uVar5;
          if (*(int *)((int)puVar26 - 0x3c) == 0) {
            *(undefined4 *)(puVar26 + -6) = 0xe;
            func_0x00e899f0();
          }
          uVar5 = *(undefined4 *)((int)puVar26 - 0x3c);
          *(undefined4 *)(puVar26 + -6) = 0xf;
          func_0x00e97d5c((int)puVar26 - 0x54,0x1e,uVar5);
          uVar14 = *(undefined4 *)((int)puVar26 - 0x74);
          uVar5 = *(undefined4 *)((int)puVar26 - 0x54);
          pcVar16 = (code *)**(undefined4 **)(puVar26 + -10);
          *(undefined4 *)(puVar26 + -6) = 0x10;
          (*pcVar16)(uVar5,uVar14);
          uVar21 = 0x12;
          uVar29 = CONCAT44(*(undefined4 *)(puVar26 + -0xc),(int)puVar26 - 0x4c);
        }
      }
    }
    param_3 = (undefined *)0x0;
    iVar4 = 0x85;
    uVar5 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    iVar1 = func_0x00e91ac4(*(undefined4 *)(puVar26 + -7),uVar5);
    if (iVar1 != 0) {
      uVar5 = *(undefined4 *)puVar13;
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      func_0x00e97d9c((int)puVar26 - 0x44,0,uVar5);
      uVar5 = *(undefined4 *)((int)puVar26 - 0x44);
      pcVar16 = (code *)**(undefined4 **)(puVar26 + -8);
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      (*pcVar16)(uVar5);
    }
    if (*(int *)((int)puVar26 - 0x3c) != 0) {
      uVar5 = *(undefined4 *)((int)puVar26 - 0x3c);
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      func_0x00e97d5c((int)puVar26 - 0x44,0x17,uVar5);
      uVar5 = *(undefined4 *)((int)puVar26 - 0x44);
      pcVar16 = (code *)**(undefined4 **)(puVar26 + -8);
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      iVar4 = (*pcVar16)(uVar5);
      puVar13 = PTR_DAT_0127c750;
      if (0 < iVar4) {
        iVar1 = 0;
        do {
          uVar5 = *(undefined4 *)((int)puVar26 - 0x3c);
          *(undefined4 *)(puVar26 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar26 - 0x44,0x15,uVar5);
          uVar5 = *(undefined4 *)((int)puVar26 - 0x44);
          pcVar16 = (code *)**(undefined4 **)(puVar26 + -8);
          *(undefined4 *)(puVar26 + -6) = 0xffffffff;
          uVar5 = (*pcVar16)(uVar5,iVar1);
          uVar14 = *(undefined4 *)puVar13;
          *(undefined4 *)(puVar26 + -6) = 0xffffffff;
          uVar5 = func_0x00065ed8(uVar5,uVar14);
          *(undefined4 *)(puVar26 + -6) = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar5,0);
          iVar1 = iVar1 + 1;
        } while (iVar1 < iVar4);
      }
      fVar12 = (float)func_0x00e0bfa4((int)puVar26 - 0x34);
      return fVar12;
    }
  }
  *(undefined4 *)(puVar26 + -6) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)(puVar26 + -6) = 0xffffffff;
  func_0x00e0bfa0();
  puVar2 = extraout_r2_00 + iVar4;
  *(undefined4 *)((int)puVar26 - 0x84) = 0x66795;
  *(int *)(puVar26 + -0x11) = extraout_r3 << 4;
  *(int *)((int)puVar26 - 0x8c) = (int)puVar2 * 0x400;
  *(int *)(puVar26 + -0x12) = iVar4;
  *(undefined **)((int)puVar26 - 0x94) = puVar13;
  *(int **)(puVar26 + -0x13) = unaff_r11;
  *(undefined4 *)((int)puVar26 - 0x9c) = extraout_r1_12;
  *(undefined **)(puVar26 + -0x14) = param_3;
  puVar26[-0x1c] = unaff_d8;
  puVar26[-0x1b] = unaff_d9;
  puVar26[-0x1a] = unaff_d10;
  puVar26[-0x19] = unaff_d11;
  puVar26[-0x18] = unaff_d12;
  puVar26[-0x17] = unaff_d13;
  puVar26[-0x16] = unaff_d14;
  puVar26[-0x15] = unaff_d15;
  iVar4 = iRam00066bb8 + 0x667da;
  uVar21 = (uint)bRam0141c440;
  *(undefined **)((int)puVar26 - 0xfc) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar26 + -0x1f) = iVar4;
  uVar6 = uRam00066bbc;
  *(undefined8 **)((int)puVar26 - 0xf4) = puVar26 + -0x11;
  *(undefined8 **)((int)puVar26 - 0xec) = puVar26 + -0x2c;
  *(uint *)(puVar26 + -0x1e) = (uVar6 | 1) + 0x667f4;
  func_0x00e0bfbc((int)puVar26 - 0x114);
  if (uVar21 == 0) {
    uVar21 = 0xffffffff;
    *(undefined4 *)(puVar26 + -0x22) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    *(undefined4 *)(puVar26 + -0x22) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    *(undefined4 *)(puVar26 + -0x22) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    param_3 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    *(undefined4 *)(puVar26 + -0x22) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    *(undefined4 *)(puVar26 + -0x22) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    *(undefined4 *)(puVar26 + -0x22) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    *(undefined4 *)(puVar26 + -0x22) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
  }
  uVar5 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar26 + -0x22) = 0xffffffff;
  uVar5 = func_0x00e919f4(uVar5);
  *(undefined4 *)((int)puVar26 - 0x11c) = uVar5;
  uVar5 = *(undefined4 *)((int)puVar26 - 0x11c);
  *(undefined4 *)(puVar26 + -0x22) = 0xffffffff;
  System.Collections.ArrayList::_ctor(uVar5,0);
  *(undefined4 *)(puVar26 + -0x22) = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform(puVar2,0);
  if (iVar4 == 0) {
    *(undefined4 *)(puVar26 + -0x22) = 0xffffffff;
    func_0x00e899f0();
    uVar5 = 0xffffffff;
    *(undefined4 *)(puVar26 + -0x22) = 0xffffffff;
    func_0x00047c54(param_3);
  }
  else {
    *(undefined4 *)(puVar26 + -0x22) = 0xffffffff;
    func_0x00e97d5c((int)puVar26 - 0x124,4);
    uVar5 = *(undefined4 *)((int)puVar26 - 0x124);
    pcVar16 = (code *)**(undefined4 **)(puVar26 + -0x24);
    *(undefined4 *)(puVar26 + -0x22) = 0xffffffff;
    uVar5 = (*pcVar16)(uVar5);
    *(undefined4 *)(puVar26 + -0x23) = uVar5;
    if (*(int *)(puVar26 + -0x23) == 0) {
      *(undefined4 *)(puVar26 + -0x22) = 0x11;
      uVar29 = func_0x00e899f0();
    }
    else {
      *(undefined **)((int)puVar26 - 0x154) = extraout_r1_02;
      uVar21 = 0x12;
      *(undefined **)(puVar26 + -0x2a) = extraout_r2_00;
      uVar29 = CONCAT44(PTR_DAT_0127c754,(int)puVar26 - 300);
      *(undefined **)(puVar26 + -0x28) = PTR_DAT_0127c754;
      *(undefined **)(puVar26 + -0x29) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar26 - 0x144) = PTR_DAT_0127cf5c;
      *(undefined **)((int)puVar26 - 0x14c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar5 = *(undefined4 *)((ulonglong)uVar29 >> 0x20);
      *(uint *)(puVar26 + -0x22) = uVar21;
      func_0x00e97d9c((int)uVar29,1,uVar5,*(undefined4 *)(puVar26 + -0x23));
      uVar5 = *(undefined4 *)((int)puVar26 - 300);
      pcVar16 = (code *)**(undefined4 **)(puVar26 + -0x25);
      *(undefined4 *)(puVar26 + -0x22) = 0x13;
      iVar4 = (*pcVar16)(uVar5);
      puVar2 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uVar5 = **(undefined4 **)(puVar26 + -0x28);
      *(undefined4 *)(puVar26 + -0x22) = 1;
      func_0x00e97d9c((int)puVar26 - 0x13c,0,uVar5,*(undefined4 *)(puVar26 + -0x23));
      uVar5 = *(undefined4 *)((int)puVar26 - 0x13c);
      pcVar16 = (code *)**(undefined4 **)(puVar26 + -0x27);
      *(undefined4 *)(puVar26 + -0x22) = 2;
      uVar5 = (*pcVar16)(uVar5);
      uVar14 = **(undefined4 **)(puVar26 + -0x29);
      *(undefined4 *)(puVar26 + -0x22) = 3;
      iVar4 = func_0x00055ca4(uVar5,uVar14);
      if (iVar4 == 0) {
        *(undefined4 *)(puVar26 + -0x22) = 4;
        func_0x00e899f0();
        iVar4 = extraout_r1_03;
      }
      *(undefined4 *)(puVar26 + -0x22) = 5;
      *(int *)(puVar26 + -0x2b) = iVar4;
      iVar4 = UnityEngine.Object::get_name(iVar4,0);
      if (iVar4 == 0) {
        *(undefined4 *)(puVar26 + -0x22) = 6;
        iVar4 = func_0x00e899f0();
      }
      uVar5 = **(undefined4 **)((int)puVar26 - 0x144);
      *(undefined4 *)(puVar26 + -0x22) = 7;
      iVar4 = System.String::StartsWith(iVar4,uVar5,0);
      uVar29 = CONCAT44(*(undefined4 *)(puVar26 + -0x28),(int)puVar26 - 300);
      uVar21 = 0x12;
      if (iVar4 != 0) {
        *(undefined4 *)(puVar26 + -0x22) = 8;
        uVar5 = UnityEngine.Object::get_name(*(undefined4 *)(puVar26 + -0x2b),0);
        *(undefined4 *)((int)puVar26 - 0x15c) = uVar5;
        if (((*(byte *)(**(int **)((int)puVar26 - 0x14c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)puVar26 - 0x14c) + 0x60) == 0)) {
          *(undefined4 *)(puVar26 + -0x22) = 9;
          func_0x00e97f1c();
        }
        uVar5 = **(undefined4 **)((int)puVar26 - 0x144);
        *(undefined4 *)(puVar26 + -0x22) = 10;
        uVar14 = *(undefined4 *)((int)puVar26 - 0x154);
        *(undefined4 *)(puVar26 + -0x2c) = 0;
        uVar5 = System.String::Concat(0,uVar5,uVar14,*(undefined4 *)(puVar26 + -0x2a));
        iVar4 = *(int *)((int)puVar26 - 0x15c);
        if (iVar4 == 0) {
          *(undefined4 *)(puVar26 + -0x22) = 0xb;
          func_0x00e899f0(0xb,uVar5);
          uVar5 = extraout_r1_04;
          iVar4 = extraout_r2_01;
        }
        *(undefined4 *)(puVar26 + -0x22) = 0xc;
        iVar4 = System.String::Equals(iVar4,uVar5,0);
        uVar29 = CONCAT44(*(undefined4 *)(puVar26 + -0x28),(int)puVar26 - 300);
        uVar21 = 0x12;
        if (iVar4 == 1) {
          *(undefined4 *)(puVar26 + -0x22) = 0xd;
          uVar5 = UnityEngine.Component::get_gameObject(*(undefined4 *)(puVar26 + -0x2b),0);
          *(undefined4 *)(puVar26 + -0x2b) = uVar5;
          if (*(int *)((int)puVar26 - 0x11c) == 0) {
            *(undefined4 *)(puVar26 + -0x22) = 0xe;
            func_0x00e899f0();
          }
          uVar5 = *(undefined4 *)((int)puVar26 - 0x11c);
          *(undefined4 *)(puVar26 + -0x22) = 0xf;
          func_0x00e97d5c((int)puVar26 - 0x134,0x1e,uVar5);
          uVar5 = *(undefined4 *)((int)puVar26 - 0x134);
          pcVar16 = (code *)**(undefined4 **)(puVar26 + -0x26);
          *(undefined4 *)(puVar26 + -0x22) = 0x10;
          (*pcVar16)(uVar5,*(undefined4 *)(puVar26 + -0x2b));
          uVar21 = 0x12;
          uVar29 = CONCAT44(*(undefined4 *)(puVar26 + -0x28),(int)puVar26 - 300);
        }
      }
    }
    param_3 = (undefined *)0x0;
    uVar5 = 0x86;
    uVar14 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar26 + -0x22) = 0xffffffff;
    iVar4 = func_0x00e91ac4(*(undefined4 *)(puVar26 + -0x23),uVar14);
    if (iVar4 != 0) {
      uVar14 = *(undefined4 *)puVar2;
      *(undefined4 *)(puVar26 + -0x22) = 0xffffffff;
      func_0x00e97d9c((int)puVar26 - 0x124,0,uVar14);
      uVar14 = *(undefined4 *)((int)puVar26 - 0x124);
      pcVar16 = (code *)**(undefined4 **)(puVar26 + -0x24);
      *(undefined4 *)(puVar26 + -0x22) = 0xffffffff;
      (*pcVar16)(uVar14);
    }
    if (*(int *)((int)puVar26 - 0x11c) != 0) {
      uVar5 = *(undefined4 *)((int)puVar26 - 0x11c);
      *(undefined4 *)(puVar26 + -0x22) = 0xffffffff;
      func_0x00e97d5c((int)puVar26 - 0x124,0x17,uVar5);
      uVar5 = *(undefined4 *)((int)puVar26 - 0x124);
      pcVar16 = (code *)**(undefined4 **)(puVar26 + -0x24);
      *(undefined4 *)(puVar26 + -0x22) = 0xffffffff;
      iVar4 = (*pcVar16)(uVar5);
      puVar13 = PTR_DAT_0127c750;
      if (0 < iVar4) {
        iVar1 = 0;
        do {
          uVar5 = *(undefined4 *)((int)puVar26 - 0x11c);
          *(undefined4 *)(puVar26 + -0x22) = 0xffffffff;
          func_0x00e97d5c((int)puVar26 - 0x124,0x15,uVar5);
          uVar5 = *(undefined4 *)((int)puVar26 - 0x124);
          pcVar16 = (code *)**(undefined4 **)(puVar26 + -0x24);
          *(undefined4 *)(puVar26 + -0x22) = 0xffffffff;
          uVar5 = (*pcVar16)(uVar5,iVar1);
          uVar14 = *(undefined4 *)puVar13;
          *(undefined4 *)(puVar26 + -0x22) = 0xffffffff;
          uVar5 = func_0x00065ed8(uVar5,uVar14);
          *(undefined4 *)(puVar26 + -0x22) = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar5,0);
          iVar1 = iVar1 + 1;
        } while (iVar1 < iVar4);
      }
      fVar12 = (float)func_0x00e0bfa4((int)puVar26 - 0x114);
      return fVar12;
    }
  }
  *(undefined4 *)(puVar26 + -0x22) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)(puVar26 + -0x22) = 0xffffffff;
  uVar29 = func_0x00e0bfa0();
  puVar13 = (undefined *)uVar29;
  *(undefined4 *)((int)puVar26 - 0x164) = 0x66bb7;
  *(int *)(puVar26 + -0x2d) = extraout_r3_00 << 4;
  *(int *)((int)puVar26 - 0x16c) = (int)((ulonglong)uVar29 >> 0x20) << 10;
  *(undefined4 *)(puVar26 + -0x2e) = uVar5;
  *(undefined **)((int)puVar26 - 0x174) = puVar2;
  *(undefined **)(puVar26 + -0x2f) = extraout_r1_02;
  *(undefined **)((int)puVar26 - 0x17c) = extraout_r2_00;
  *(undefined **)(puVar26 + -0x30) = param_3;
  puVar26[-0x38] = unaff_d8;
  puVar26[-0x37] = unaff_d9;
  puVar26[-0x36] = unaff_d10;
  puVar26[-0x35] = unaff_d11;
  puVar26[-0x34] = unaff_d12;
  puVar26[-0x33] = unaff_d13;
  puVar26[-0x32] = unaff_d14;
  puVar26[-0x31] = unaff_d15;
  *(char *)(puVar26 + -0x40) = (char)((ulonglong)uVar29 >> 0x20);
  iVar4 = iRam00066ff4;
  uVar21 = uRam00066ff8 | 1;
  uVar6 = (uint)bRam0141c444;
  *(undefined **)((int)puVar26 - 0x1dc) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar26 + -0x3b) = iVar4 + 0x66c10;
  *(undefined8 **)((int)puVar26 - 0x1d4) = puVar26 + -0x2d;
  *(undefined8 **)((int)puVar26 - 0x1cc) = puVar26 + -0x46;
  *(uint *)(puVar26 + -0x3a) = uVar21 + 0x66c0a;
  func_0x00e0bfbc((int)puVar26 - 500);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    *(undefined4 *)(puVar26 + -0x3e) = 0xffffffff;
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    *(undefined4 *)(puVar26 + -0x3e) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    *(undefined4 *)(puVar26 + -0x3e) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    *(undefined4 *)(puVar26 + -0x3e) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    *(undefined4 *)(puVar26 + -0x3e) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    *(undefined4 *)(puVar26 + -0x3e) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    *(undefined4 *)(puVar26 + -0x3e) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    *(undefined4 *)(puVar26 + -0x3e) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    *(undefined4 *)(puVar26 + -0x3e) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
    bRam0141c444 = 1;
  }
  iVar1 = -1;
  puVar13[0x10] = *(undefined1 *)(puVar26 + -0x40);
  uVar5 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar26 + -0x3e) = 0xffffffff;
  uVar5 = func_0x00e919f4(uVar5);
  *(undefined4 *)((int)puVar26 - 0x1fc) = uVar5;
  uVar5 = *(undefined4 *)((int)puVar26 - 0x1fc);
  *(undefined4 *)(puVar26 + -0x3e) = 0xffffffff;
  System.Collections.ArrayList::_ctor(uVar5,0);
  *(undefined4 *)(puVar26 + -0x3e) = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform(puVar13,0);
  puVar24 = extraout_r2_00;
  puVar2 = extraout_r1_02;
  if (iVar4 != 0) {
    *(undefined4 *)(puVar26 + -0x3e) = 0xffffffff;
    func_0x00e97d5c(puVar26 + -0x41,4);
    pcVar16 = (code *)**(undefined4 **)((int)puVar26 - 0x204);
    *(undefined4 *)(puVar26 + -0x3e) = 0xffffffff;
    uVar5 = (*pcVar16)(*(undefined4 *)(puVar26 + -0x41));
    *(undefined4 *)(puVar26 + -0x3f) = uVar5;
    if (*(int *)(puVar26 + -0x3f) == 0) {
      *(undefined4 *)(puVar26 + -0x3e) = 0xc;
      uVar29 = func_0x00e899f0();
    }
    else {
      uVar6 = 0xd;
      uVar29 = CONCAT44(PTR_DAT_0127c754,puVar26 + -0x42);
      *(undefined **)((int)puVar26 - 0x224) = PTR_DAT_0127c754;
      *(undefined **)(puVar26 + -0x45) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar26 - 0x22c) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar5 = *(undefined4 *)((ulonglong)uVar29 >> 0x20);
      *(uint *)(puVar26 + -0x3e) = uVar6;
      func_0x00e97d9c((int)uVar29,1,uVar5,*(undefined4 *)(puVar26 + -0x3f));
      pcVar16 = (code *)**(undefined4 **)((int)puVar26 - 0x20c);
      *(undefined4 *)(puVar26 + -0x3e) = 0xe;
      iVar4 = (*pcVar16)(*(undefined4 *)(puVar26 + -0x42));
      puVar13 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uVar5 = **(undefined4 **)((int)puVar26 - 0x224);
      *(undefined4 *)(puVar26 + -0x3e) = 1;
      func_0x00e97d9c(puVar26 + -0x44,0,uVar5,*(undefined4 *)(puVar26 + -0x3f));
      pcVar16 = (code *)**(undefined4 **)((int)puVar26 - 0x21c);
      *(undefined4 *)(puVar26 + -0x3e) = 2;
      uVar5 = (*pcVar16)(*(undefined4 *)(puVar26 + -0x44));
      uVar14 = **(undefined4 **)(puVar26 + -0x45);
      *(undefined4 *)(puVar26 + -0x3e) = 3;
      iVar4 = func_0x00055ca4(uVar5,uVar14);
      if (iVar4 == 0) {
        *(undefined4 *)(puVar26 + -0x3e) = 4;
        func_0x00e899f0();
        iVar4 = extraout_r1_05;
      }
      *(undefined4 *)(puVar26 + -0x3e) = 5;
      *(int *)(puVar26 + -0x46) = iVar4;
      iVar4 = UnityEngine.Object::get_name(iVar4,0);
      if (iVar4 == 0) {
        *(undefined4 *)(puVar26 + -0x3e) = 6;
        iVar4 = func_0x00e899f0();
      }
      uVar5 = **(undefined4 **)((int)puVar26 - 0x22c);
      *(undefined4 *)(puVar26 + -0x3e) = 7;
      iVar4 = System.String::StartsWith(iVar4,uVar5,0);
      uVar29 = CONCAT44(*(undefined4 *)((int)puVar26 - 0x224),puVar26 + -0x42);
      uVar6 = 0xd;
      if (iVar4 != 0) {
        *(undefined4 *)(puVar26 + -0x3e) = 8;
        uVar5 = UnityEngine.Component::get_gameObject(*(undefined4 *)(puVar26 + -0x46),0);
        *(undefined4 *)(puVar26 + -0x46) = uVar5;
        if (*(int *)((int)puVar26 - 0x1fc) == 0) {
          *(undefined4 *)(puVar26 + -0x3e) = 9;
          func_0x00e899f0();
        }
        uVar5 = *(undefined4 *)((int)puVar26 - 0x1fc);
        *(undefined4 *)(puVar26 + -0x3e) = 10;
        func_0x00e97d5c(puVar26 + -0x43,0x1e,uVar5);
        pcVar16 = (code *)**(undefined4 **)((int)puVar26 - 0x214);
        *(undefined4 *)(puVar26 + -0x3e) = 0xb;
        (*pcVar16)(*(undefined4 *)(puVar26 + -0x43),*(undefined4 *)(puVar26 + -0x46));
        uVar6 = 0xd;
        uVar29 = CONCAT44(*(undefined4 *)((int)puVar26 - 0x224),puVar26 + -0x42);
      }
    }
    param_3 = (undefined *)0x0;
    iVar1 = 0x71;
    uVar6 = 0xffffffff;
    uVar5 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar26 + -0x3e) = 0xffffffff;
    iVar4 = func_0x00e91ac4(*(undefined4 *)(puVar26 + -0x3f),uVar5);
    if (iVar4 != 0) {
      uVar5 = *(undefined4 *)puVar13;
      *(undefined4 *)(puVar26 + -0x3e) = 0xffffffff;
      func_0x00e97d9c(puVar26 + -0x41,0,uVar5);
      pcVar16 = (code *)**(undefined4 **)((int)puVar26 - 0x204);
      *(undefined4 *)(puVar26 + -0x3e) = 0xffffffff;
      (*pcVar16)(*(undefined4 *)(puVar26 + -0x41));
    }
    if (*(int *)((int)puVar26 - 0x1fc) != 0) {
      uVar5 = *(undefined4 *)((int)puVar26 - 0x1fc);
      puVar13 = (undefined *)0xffffffff;
      *(undefined4 *)(puVar26 + -0x3e) = 0xffffffff;
      func_0x00e97d5c(puVar26 + -0x41,0x17,uVar5);
      pcVar16 = (code *)**(undefined4 **)((int)puVar26 - 0x204);
      *(undefined4 *)(puVar26 + -0x3e) = 0xffffffff;
      iVar4 = (*pcVar16)(*(undefined4 *)(puVar26 + -0x41));
      *(int *)((int)puVar26 - 0x224) = iVar4;
      if (0 < iVar4) {
        iVar1 = 0;
        *(undefined **)(puVar26 + -0x45) = PTR_DAT_0127c750;
        puVar24 = PTR_DAT_0127c9a8;
        puVar2 = PTR_DAT_0127c9a4;
        param_3 = PTR_DAT_0127c388;
        do {
          uVar5 = *(undefined4 *)((int)puVar26 - 0x1fc);
          *(undefined4 *)(puVar26 + -0x3e) = 0xffffffff;
          func_0x00e97d5c(puVar26 + -0x41,0x15,uVar5);
          pcVar16 = (code *)**(undefined4 **)((int)puVar26 - 0x204);
          *(undefined4 *)(puVar26 + -0x3e) = 0xffffffff;
          uVar5 = (*pcVar16)(*(undefined4 *)(puVar26 + -0x41),iVar1);
          uVar14 = **(undefined4 **)(puVar26 + -0x45);
          *(undefined4 *)(puVar26 + -0x3e) = 0xffffffff;
          uVar6 = func_0x00065ed8(uVar5,uVar14);
          if (((*(byte *)(*(int *)param_3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)param_3 + 0x60) == 0)) {
            *(undefined4 *)(puVar26 + -0x3e) = 0xffffffff;
            func_0x00e97f1c();
          }
          uVar5 = *(undefined4 *)puVar2;
          *(undefined4 *)(puVar26 + -0x3e) = 0xffffffff;
          uVar5 = System.Type::GetTypeFromHandle(0,uVar5,0);
          if (uVar6 == 0) goto LAB_00066fce;
          *(undefined4 *)(puVar26 + -0x3e) = 0xffffffff;
          piVar3 = (int *)UnityEngine.GameObject::GetComponent(uVar6,uVar5,0);
          if (((piVar3 == (int *)0x0) || (*piVar3 != *(int *)puVar24)) || (piVar3 == (int *)0x0))
          goto LAB_00066fce;
          *(undefined4 *)(puVar26 + -0x3e) = 0xffffffff;
          UnityEngine.AudioSource::set_mute(piVar3,*(undefined1 *)(puVar26 + -0x40),0);
          iVar1 = iVar1 + 1;
        } while (iVar1 < *(int *)((int)puVar26 - 0x224));
      }
      fVar12 = (float)func_0x00e0bfa4((int)puVar26 - 500);
      return fVar12;
    }
LAB_00066fce:
    *(undefined4 *)(puVar26 + -0x3e) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)(puVar26 + -0x3e) = iVar1;
  func_0x00e899f0();
  *(undefined4 *)(puVar26 + -0x3e) = 0xffffffff;
  func_0x00047c54(param_3);
  *(undefined4 *)(puVar26 + -0x3e) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)((int)puVar26 - 0x234) = 0x66ff5;
  *(int *)(puVar26 + -0x47) = extraout_r3_01 << 4;
  *(uint *)((int)puVar26 - 0x23c) = uVar6;
  *(int *)(puVar26 + -0x48) = iVar1;
  *(undefined **)((int)puVar26 - 0x244) = puVar13;
  *(undefined **)(puVar26 + -0x49) = puVar2;
  *(undefined **)((int)puVar26 - 0x24c) = puVar24;
  *(undefined **)(puVar26 + -0x4a) = param_3;
  puVar26[-0x52] = unaff_d8;
  puVar26[-0x51] = unaff_d9;
  puVar26[-0x50] = unaff_d10;
  puVar26[-0x4f] = unaff_d11;
  puVar26[-0x4e] = unaff_d12;
  puVar26[-0x4d] = unaff_d13;
  puVar26[-0x4c] = unaff_d14;
  puVar26[-0x4b] = unaff_d15;
  *(undefined1 *)(puVar26 + -0x5a) = extraout_r1;
  iVar4 = iRam00067500;
  uVar21 = uRam00067504 | 1;
  uVar6 = (uint)bRam0141c448;
  *(undefined **)((int)puVar26 - 0x2ac) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar26 + -0x55) = iVar4 + 0x6704c;
  *(undefined8 **)((int)puVar26 - 0x2a4) = puVar26 + -0x47;
  *(undefined8 **)((int)puVar26 - 0x29c) = puVar26 + -0x60;
  *(uint *)(puVar26 + -0x54) = uVar21 + 0x67046;
  func_0x00e0bfbc((int)puVar26 - 0x2c4);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar5;
    *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar5;
    bRam0141c448 = 1;
  }
  iVar19 = -1;
  *(undefined1 *)((iVar1 >> 5) + 0x11) = *(undefined1 *)(puVar26 + -0x5a);
  uVar5 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
  uVar5 = func_0x00e919f4(uVar5);
  *(undefined4 *)((int)puVar26 - 0x2cc) = uVar5;
  uVar5 = *(undefined4 *)((int)puVar26 - 0x2cc);
  *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
  System.Collections.ArrayList::_ctor(uVar5,0);
  *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform(iVar1 >> 5,0);
  if (iVar4 != 0) {
    *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
    func_0x00e97d5c(puVar26 + -0x5b,4);
    pcVar16 = (code *)**(undefined4 **)((int)puVar26 - 0x2d4);
    *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
    uVar5 = (*pcVar16)(*(undefined4 *)(puVar26 + -0x5b));
    *(undefined4 *)(puVar26 + -0x59) = uVar5;
    if (*(int *)(puVar26 + -0x59) == 0) {
      *(undefined4 *)(puVar26 + -0x58) = 0xc;
      uVar29 = func_0x00e899f0();
    }
    else {
      uVar6 = 0xd;
      uVar29 = CONCAT44(PTR_DAT_0127c754,puVar26 + -0x5c);
      *(undefined **)((int)puVar26 - 0x2f4) = PTR_DAT_0127c754;
      *(undefined **)(puVar26 + -0x5f) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar26 - 0x2fc) = PTR_DAT_0127cf58;
    }
    while( true ) {
      uVar5 = *(undefined4 *)((ulonglong)uVar29 >> 0x20);
      *(uint *)(puVar26 + -0x58) = uVar6;
      func_0x00e97d9c((int)uVar29,1,uVar5,*(undefined4 *)(puVar26 + -0x59));
      pcVar16 = (code *)**(undefined4 **)((int)puVar26 - 0x2dc);
      *(undefined4 *)(puVar26 + -0x58) = 0xe;
      iVar4 = (*pcVar16)(*(undefined4 *)(puVar26 + -0x5c));
      puVar13 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uVar5 = **(undefined4 **)((int)puVar26 - 0x2f4);
      *(undefined4 *)(puVar26 + -0x58) = 1;
      func_0x00e97d9c(puVar26 + -0x5e,0,uVar5,*(undefined4 *)(puVar26 + -0x59));
      pcVar16 = (code *)**(undefined4 **)((int)puVar26 - 0x2ec);
      *(undefined4 *)(puVar26 + -0x58) = 2;
      uVar5 = (*pcVar16)(*(undefined4 *)(puVar26 + -0x5e));
      uVar14 = **(undefined4 **)(puVar26 + -0x5f);
      *(undefined4 *)(puVar26 + -0x58) = 3;
      iVar4 = func_0x00055ca4(uVar5,uVar14);
      if (iVar4 == 0) {
        *(undefined4 *)(puVar26 + -0x58) = 4;
        func_0x00e899f0();
        iVar4 = extraout_r1_06;
      }
      *(undefined4 *)(puVar26 + -0x58) = 5;
      *(int *)(puVar26 + -0x60) = iVar4;
      iVar4 = UnityEngine.Object::get_name(iVar4,0);
      if (iVar4 == 0) {
        *(undefined4 *)(puVar26 + -0x58) = 6;
        iVar4 = func_0x00e899f0();
      }
      uVar5 = **(undefined4 **)((int)puVar26 - 0x2fc);
      *(undefined4 *)(puVar26 + -0x58) = 7;
      iVar4 = System.String::StartsWith(iVar4,uVar5,0);
      uVar29 = CONCAT44(*(undefined4 *)((int)puVar26 - 0x2f4),puVar26 + -0x5c);
      uVar6 = 0xd;
      if (iVar4 != 0) {
        *(undefined4 *)(puVar26 + -0x58) = 8;
        uVar5 = UnityEngine.Component::get_gameObject(*(undefined4 *)(puVar26 + -0x60),0);
        *(undefined4 *)(puVar26 + -0x60) = uVar5;
        if (*(int *)((int)puVar26 - 0x2cc) == 0) {
          *(undefined4 *)(puVar26 + -0x58) = 9;
          func_0x00e899f0();
        }
        uVar5 = *(undefined4 *)((int)puVar26 - 0x2cc);
        *(undefined4 *)(puVar26 + -0x58) = 10;
        func_0x00e97d5c(puVar26 + -0x5d,0x1e,uVar5);
        pcVar16 = (code *)**(undefined4 **)((int)puVar26 - 0x2e4);
        *(undefined4 *)(puVar26 + -0x58) = 0xb;
        (*pcVar16)(*(undefined4 *)(puVar26 + -0x5d),*(undefined4 *)(puVar26 + -0x60));
        uVar6 = 0xd;
        uVar29 = CONCAT44(*(undefined4 *)((int)puVar26 - 0x2f4),puVar26 + -0x5c);
      }
    }
    param_3 = (undefined *)0x0;
    uVar6 = 0xffffffff;
    uVar5 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
    iVar4 = func_0x00e91ac4(*(undefined4 *)(puVar26 + -0x59),uVar5);
    if (iVar4 != 0) {
      uVar5 = *(undefined4 *)puVar13;
      *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
      func_0x00e97d9c(puVar26 + -0x5b,0,uVar5);
      pcVar16 = (code *)**(undefined4 **)((int)puVar26 - 0x2d4);
      *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
      (*pcVar16)(*(undefined4 *)(puVar26 + -0x5b));
    }
    uVar5 = *(undefined4 *)PTR_DAT_0127cf60;
    *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
    iVar4 = UnityEngine.GameObject::Find(0,uVar5,0);
    *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
    iVar1 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
    if (iVar1 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar19 = -1;
      uVar5 = *(undefined4 *)PTR_DAT_0127c9a4;
      *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
      uVar5 = System.Type::GetTypeFromHandle(0,uVar5,0);
      if (iVar4 == 0) goto LAB_000674e2;
      *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
      piVar3 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar5,0);
      if (((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c9a8)) &&
         (piVar3 != (int *)0x0)) {
        *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
        UnityEngine.AudioSource::set_mute(piVar3,*(undefined1 *)(puVar26 + -0x5a),0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar19 = -1;
      if (*(int *)((int)puVar26 - 0x2cc) != 0) {
        uVar5 = *(undefined4 *)((int)puVar26 - 0x2cc);
        *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
        func_0x00e97d5c(puVar26 + -0x5b,0x17,uVar5);
        pcVar16 = (code *)**(undefined4 **)((int)puVar26 - 0x2d4);
        *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
        iVar4 = (*pcVar16)(*(undefined4 *)(puVar26 + -0x5b));
        *(int *)((int)puVar26 - 0x2f4) = iVar4;
        if (0 < iVar4) {
          iVar19 = 0;
          *(undefined **)(puVar26 + -0x5f) = PTR_DAT_0127c750;
          puVar24 = PTR_DAT_0127c9a8;
          puVar2 = PTR_DAT_0127c9a4;
          param_3 = PTR_DAT_0127c388;
          do {
            uVar5 = *(undefined4 *)((int)puVar26 - 0x2cc);
            *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
            func_0x00e97d5c(puVar26 + -0x5b,0x15,uVar5);
            pcVar16 = (code *)**(undefined4 **)((int)puVar26 - 0x2d4);
            *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
            uVar5 = (*pcVar16)(*(undefined4 *)(puVar26 + -0x5b),iVar19);
            uVar14 = **(undefined4 **)(puVar26 + -0x5f);
            *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
            uVar6 = func_0x00065ed8(uVar5,uVar14);
            if (((*(byte *)(*(int *)param_3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)param_3 + 0x60) == 0)) {
              *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
              func_0x00e97f1c();
            }
            uVar5 = *(undefined4 *)puVar2;
            *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
            uVar5 = System.Type::GetTypeFromHandle(0,uVar5,0);
            if (uVar6 == 0) goto LAB_000674d8;
            *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
            piVar3 = (int *)UnityEngine.GameObject::GetComponent(uVar6,uVar5,0);
            if (((piVar3 == (int *)0x0) || (*piVar3 != *(int *)puVar24)) || (piVar3 == (int *)0x0))
            goto LAB_000674d8;
            *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
            UnityEngine.AudioSource::set_mute(piVar3,*(undefined1 *)(puVar26 + -0x5a),0);
            iVar19 = iVar19 + 1;
          } while (iVar19 < *(int *)((int)puVar26 - 0x2f4));
        }
        fVar12 = (float)func_0x00e0bfa4((int)puVar26 - 0x2c4);
        return fVar12;
      }
    }
LAB_000674d8:
    *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  *(int *)(puVar26 + -0x58) = iVar19;
  func_0x00e899f0();
  *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
  func_0x00047c54(param_3);
  *(undefined4 *)(puVar26 + -0x58) = 0xffffffff;
  uVar29 = func_0x00e0bfa0();
  puVar13 = (undefined *)uVar29;
  *(undefined4 *)((int)puVar26 - 0x304) = 0x674ff;
  *(int *)(puVar26 + -0x61) = extraout_r3_02 << 4;
  *(uint *)((int)puVar26 - 0x30c) = uVar6;
  *(int *)(puVar26 + -0x62) = iVar19;
  *(uint *)((int)puVar26 - 0x314) = extraout_r2_02 >> 0x15;
  *(undefined **)(puVar26 + -99) = puVar2;
  *(undefined **)((int)puVar26 - 0x31c) = puVar24;
  *(undefined **)(puVar26 + -100) = param_3;
  puVar26[-0x6c] = unaff_d8;
  puVar26[-0x6b] = unaff_d9;
  puVar26[-0x6a] = unaff_d10;
  puVar26[-0x69] = unaff_d11;
  puVar26[-0x68] = unaff_d12;
  puVar26[-0x67] = unaff_d13;
  puVar26[-0x66] = unaff_d14;
  puVar26[-0x65] = unaff_d15;
  *(int *)(puVar26 + -0x74) = (int)((ulonglong)uVar29 >> 0x20);
  iVar4 = iRam0006793c;
  uVar21 = uRam00067940 | 1;
  uVar6 = (uint)bRam0141c44c;
  *(undefined **)((int)puVar26 - 0x37c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar26 + -0x6f) = iVar4 + 0x67556;
  *(undefined8 **)((int)puVar26 - 0x374) = puVar26 + -0x61;
  *(undefined8 **)((int)puVar26 - 0x36c) = puVar26 + -0x7a;
  *(uint *)(puVar26 + -0x6e) = uVar21 + 0x67550;
  func_0x00e0bfbc((int)puVar26 - 0x394);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    *(undefined4 *)(puVar26 + -0x72) = 0xffffffff;
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    *(undefined4 *)(puVar26 + -0x72) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    *(undefined4 *)(puVar26 + -0x72) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    *(undefined4 *)(puVar26 + -0x72) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    *(undefined4 *)(puVar26 + -0x72) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    *(undefined4 *)(puVar26 + -0x72) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    *(undefined4 *)(puVar26 + -0x72) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    *(undefined4 *)(puVar26 + -0x72) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    *(undefined4 *)(puVar26 + -0x72) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
    bRam0141c44c = 1;
  }
  iVar1 = -1;
  *(undefined4 *)(puVar13 + 0x14) = *(undefined4 *)(puVar26 + -0x74);
  uVar5 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar26 + -0x72) = 0xffffffff;
  uVar5 = func_0x00e919f4(uVar5);
  *(undefined4 *)((int)puVar26 - 0x39c) = uVar5;
  uVar5 = *(undefined4 *)((int)puVar26 - 0x39c);
  *(undefined4 *)(puVar26 + -0x72) = 0xffffffff;
  System.Collections.ArrayList::_ctor(uVar5,0);
  *(undefined4 *)(puVar26 + -0x72) = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform(puVar13,0);
  if (iVar4 != 0) {
    *(undefined4 *)(puVar26 + -0x72) = 0xffffffff;
    func_0x00e97d5c(puVar26 + -0x75,4);
    pcVar16 = (code *)**(undefined4 **)((int)puVar26 - 0x3a4);
    *(undefined4 *)(puVar26 + -0x72) = 0xffffffff;
    uVar5 = (*pcVar16)(*(undefined4 *)(puVar26 + -0x75));
    *(undefined4 *)(puVar26 + -0x73) = uVar5;
    if (*(int *)(puVar26 + -0x73) == 0) {
      *(undefined4 *)(puVar26 + -0x72) = 0xc;
      uVar29 = func_0x00e899f0();
    }
    else {
      uVar6 = 0xd;
      uVar29 = CONCAT44(PTR_DAT_0127c754,puVar26 + -0x76);
      *(undefined **)((int)puVar26 - 0x3c4) = PTR_DAT_0127c754;
      *(undefined **)(puVar26 + -0x79) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar26 - 0x3cc) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar5 = *(undefined4 *)((ulonglong)uVar29 >> 0x20);
      *(uint *)(puVar26 + -0x72) = uVar6;
      func_0x00e97d9c((int)uVar29,1,uVar5,*(undefined4 *)(puVar26 + -0x73));
      pcVar16 = (code *)**(undefined4 **)((int)puVar26 - 0x3ac);
      *(undefined4 *)(puVar26 + -0x72) = 0xe;
      iVar4 = (*pcVar16)(*(undefined4 *)(puVar26 + -0x76));
      puVar13 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uVar5 = **(undefined4 **)((int)puVar26 - 0x3c4);
      *(undefined4 *)(puVar26 + -0x72) = 1;
      func_0x00e97d9c(puVar26 + -0x78,0,uVar5,*(undefined4 *)(puVar26 + -0x73));
      pcVar16 = (code *)**(undefined4 **)((int)puVar26 - 0x3bc);
      *(undefined4 *)(puVar26 + -0x72) = 2;
      uVar5 = (*pcVar16)(*(undefined4 *)(puVar26 + -0x78));
      uVar14 = **(undefined4 **)(puVar26 + -0x79);
      *(undefined4 *)(puVar26 + -0x72) = 3;
      iVar4 = func_0x00055ca4(uVar5,uVar14);
      if (iVar4 == 0) {
        *(undefined4 *)(puVar26 + -0x72) = 4;
        func_0x00e899f0();
        iVar4 = extraout_r1_07;
      }
      *(undefined4 *)(puVar26 + -0x72) = 5;
      *(int *)(puVar26 + -0x7a) = iVar4;
      iVar4 = UnityEngine.Object::get_name(iVar4,0);
      if (iVar4 == 0) {
        *(undefined4 *)(puVar26 + -0x72) = 6;
        iVar4 = func_0x00e899f0();
      }
      uVar5 = **(undefined4 **)((int)puVar26 - 0x3cc);
      *(undefined4 *)(puVar26 + -0x72) = 7;
      iVar4 = System.String::StartsWith(iVar4,uVar5,0);
      uVar29 = CONCAT44(*(undefined4 *)((int)puVar26 - 0x3c4),puVar26 + -0x76);
      uVar6 = 0xd;
      if (iVar4 != 0) {
        *(undefined4 *)(puVar26 + -0x72) = 8;
        uVar5 = UnityEngine.Component::get_gameObject(*(undefined4 *)(puVar26 + -0x7a),0);
        *(undefined4 *)(puVar26 + -0x7a) = uVar5;
        if (*(int *)((int)puVar26 - 0x39c) == 0) {
          *(undefined4 *)(puVar26 + -0x72) = 9;
          func_0x00e899f0();
        }
        uVar5 = *(undefined4 *)((int)puVar26 - 0x39c);
        *(undefined4 *)(puVar26 + -0x72) = 10;
        func_0x00e97d5c(puVar26 + -0x77,0x1e,uVar5);
        pcVar16 = (code *)**(undefined4 **)((int)puVar26 - 0x3b4);
        *(undefined4 *)(puVar26 + -0x72) = 0xb;
        (*pcVar16)(*(undefined4 *)(puVar26 + -0x77),*(undefined4 *)(puVar26 + -0x7a));
        uVar6 = 0xd;
        uVar29 = CONCAT44(*(undefined4 *)((int)puVar26 - 0x3c4),puVar26 + -0x76);
      }
    }
    param_3 = (undefined *)0x0;
    iVar1 = 0x71;
    uVar6 = 0xffffffff;
    uVar5 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar26 + -0x72) = 0xffffffff;
    iVar4 = func_0x00e91ac4(*(undefined4 *)(puVar26 + -0x73),uVar5);
    if (iVar4 != 0) {
      uVar5 = *(undefined4 *)puVar13;
      *(undefined4 *)(puVar26 + -0x72) = 0xffffffff;
      func_0x00e97d9c(puVar26 + -0x75,0,uVar5);
      pcVar16 = (code *)**(undefined4 **)((int)puVar26 - 0x3a4);
      *(undefined4 *)(puVar26 + -0x72) = 0xffffffff;
      (*pcVar16)(*(undefined4 *)(puVar26 + -0x75));
    }
    if (*(int *)((int)puVar26 - 0x39c) != 0) {
      uVar5 = *(undefined4 *)((int)puVar26 - 0x39c);
      puVar13 = (undefined *)0xffffffff;
      *(undefined4 *)(puVar26 + -0x72) = 0xffffffff;
      func_0x00e97d5c(puVar26 + -0x75,0x17,uVar5);
      pcVar16 = (code *)**(undefined4 **)((int)puVar26 - 0x3a4);
      *(undefined4 *)(puVar26 + -0x72) = 0xffffffff;
      iVar4 = (*pcVar16)(*(undefined4 *)(puVar26 + -0x75));
      *(int *)((int)puVar26 - 0x3c4) = iVar4;
      if (0 < iVar4) {
        iVar1 = 0;
        *(undefined **)(puVar26 + -0x79) = PTR_DAT_0127c750;
        puVar24 = PTR_DAT_0127c9a8;
        puVar2 = PTR_DAT_0127c9a4;
        param_3 = PTR_DAT_0127c388;
        do {
          uVar5 = *(undefined4 *)((int)puVar26 - 0x39c);
          *(undefined4 *)(puVar26 + -0x72) = 0xffffffff;
          func_0x00e97d5c(puVar26 + -0x75,0x15,uVar5);
          pcVar16 = (code *)**(undefined4 **)((int)puVar26 - 0x3a4);
          *(undefined4 *)(puVar26 + -0x72) = 0xffffffff;
          uVar5 = (*pcVar16)(*(undefined4 *)(puVar26 + -0x75),iVar1);
          uVar14 = **(undefined4 **)(puVar26 + -0x79);
          *(undefined4 *)(puVar26 + -0x72) = 0xffffffff;
          uVar6 = func_0x00065ed8(uVar5,uVar14);
          if (((*(byte *)(*(int *)param_3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)param_3 + 0x60) == 0)) {
            *(undefined4 *)(puVar26 + -0x72) = 0xffffffff;
            func_0x00e97f1c();
          }
          uVar5 = *(undefined4 *)puVar2;
          *(undefined4 *)(puVar26 + -0x72) = 0xffffffff;
          uVar5 = System.Type::GetTypeFromHandle(0,uVar5,0);
          if (uVar6 == 0) goto LAB_00067916;
          *(undefined4 *)(puVar26 + -0x72) = 0xffffffff;
          piVar3 = (int *)UnityEngine.GameObject::GetComponent(uVar6,uVar5,0);
          if (((piVar3 == (int *)0x0) || (*piVar3 != *(int *)puVar24)) || (piVar3 == (int *)0x0))
          goto LAB_00067916;
          *(undefined4 *)(puVar26 + -0x72) = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar3,*(undefined4 *)(puVar26 + -0x74),0);
          iVar1 = iVar1 + 1;
        } while (iVar1 < *(int *)((int)puVar26 - 0x3c4));
      }
      fVar12 = (float)func_0x00e0bfa4((int)puVar26 - 0x394);
      return fVar12;
    }
LAB_00067916:
    *(undefined4 *)(puVar26 + -0x72) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)(puVar26 + -0x72) = iVar1;
  func_0x00e899f0();
  *(undefined4 *)(puVar26 + -0x72) = 0xffffffff;
  func_0x00047c54(param_3);
  *(undefined4 *)(puVar26 + -0x72) = 0xffffffff;
  func_0x00e0bfa0();
  iVar19 = extraout_r1_08 * 0x200;
  *(undefined4 *)((int)puVar26 - 0x3d4) = 0x6793d;
  *(int *)(puVar26 + -0x7b) = extraout_r3_03 << 4;
  *(uint *)((int)puVar26 - 0x3dc) = uVar6;
  *(int *)(puVar26 + -0x7c) = iVar1;
  *(undefined **)((int)puVar26 - 0x3e4) = puVar13;
  *(undefined **)(puVar26 + -0x7d) = puVar2;
  *(undefined **)((int)puVar26 - 0x3ec) = puVar24;
  *(undefined **)(puVar26 + -0x7e) = param_3;
  puVar26[-0x86] = unaff_d8;
  puVar26[-0x85] = unaff_d9;
  puVar26[-0x84] = unaff_d10;
  puVar26[-0x83] = unaff_d11;
  puVar26[-0x82] = unaff_d12;
  puVar26[-0x81] = unaff_d13;
  puVar26[-0x80] = unaff_d14;
  puVar26[-0x7f] = unaff_d15;
  *(int *)(puVar26 + -0x8e) = extraout_r1_08;
  iVar4 = iRam00067e4c;
  uVar6 = uRam00067e50 | 1;
  uVar21 = (uint)bRam0141c450;
  *(undefined **)((int)puVar26 - 0x44c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar26 + -0x89) = iVar4 + 0x67992;
  *(undefined8 **)((int)puVar26 - 0x444) = puVar26 + -0x7b;
  *(undefined8 **)((int)puVar26 - 0x43c) = puVar26 + -0x94;
  *(uint *)(puVar26 + -0x88) = uVar6 + 0x6798c;
  func_0x00e0bfbc((int)puVar26 - 0x464);
  if (uVar21 == 0) {
    uVar21 = 0xffffffff;
    *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar5;
    *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar5;
    bRam0141c450 = 1;
  }
  iVar1 = -1;
  *(undefined4 *)(iVar19 + 0x18) = *(undefined4 *)(puVar26 + -0x8e);
  uVar5 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
  uVar5 = func_0x00e919f4(uVar5);
  *(undefined4 *)((int)puVar26 - 0x46c) = uVar5;
  uVar5 = *(undefined4 *)((int)puVar26 - 0x46c);
  *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
  System.Collections.ArrayList::_ctor(uVar5,0);
  *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform(iVar19,0);
  if (iVar4 == 0) goto LAB_00067e2e;
  *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
  func_0x00e97d5c(puVar26 + -0x8f,4);
  pcVar16 = (code *)**(undefined4 **)((int)puVar26 - 0x474);
  *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
  uVar5 = (*pcVar16)(*(undefined4 *)(puVar26 + -0x8f));
  *(undefined4 *)(puVar26 + -0x8d) = uVar5;
  if (*(int *)(puVar26 + -0x8d) == 0) {
    *(undefined4 *)(puVar26 + -0x8c) = 0xc;
    uVar29 = func_0x00e899f0();
  }
  else {
    uVar21 = 0xd;
    uVar29 = CONCAT44(PTR_DAT_0127c754,puVar26 + -0x90);
    *(undefined **)((int)puVar26 - 0x494) = PTR_DAT_0127c754;
    *(undefined **)(puVar26 + -0x93) = PTR_DAT_0127ccbc;
    *(undefined **)((int)puVar26 - 0x49c) = PTR_DAT_0127cf58;
  }
  while( true ) {
    uVar5 = *(undefined4 *)((ulonglong)uVar29 >> 0x20);
    *(uint *)(puVar26 + -0x8c) = uVar21;
    func_0x00e97d9c((int)uVar29,1,uVar5,*(undefined4 *)(puVar26 + -0x8d));
    pcVar16 = (code *)**(undefined4 **)((int)puVar26 - 0x47c);
    *(undefined4 *)(puVar26 + -0x8c) = 0xe;
    iVar4 = (*pcVar16)(*(undefined4 *)(puVar26 + -0x90));
    puVar13 = PTR_DAT_0127c314;
    if (iVar4 == 0) break;
    uVar5 = **(undefined4 **)((int)puVar26 - 0x494);
    *(undefined4 *)(puVar26 + -0x8c) = 1;
    func_0x00e97d9c(puVar26 + -0x92,0,uVar5,*(undefined4 *)(puVar26 + -0x8d));
    pcVar16 = (code *)**(undefined4 **)((int)puVar26 - 0x48c);
    *(undefined4 *)(puVar26 + -0x8c) = 2;
    uVar5 = (*pcVar16)(*(undefined4 *)(puVar26 + -0x92));
    uVar14 = **(undefined4 **)(puVar26 + -0x93);
    *(undefined4 *)(puVar26 + -0x8c) = 3;
    iVar4 = func_0x00055ca4(uVar5,uVar14);
    if (iVar4 == 0) {
      *(undefined4 *)(puVar26 + -0x8c) = 4;
      func_0x00e899f0();
      iVar4 = extraout_r1_09;
    }
    *(undefined4 *)(puVar26 + -0x8c) = 5;
    *(int *)(puVar26 + -0x94) = iVar4;
    iVar4 = UnityEngine.Object::get_name(iVar4,0);
    if (iVar4 == 0) {
      *(undefined4 *)(puVar26 + -0x8c) = 6;
      iVar4 = func_0x00e899f0();
    }
    uVar5 = **(undefined4 **)((int)puVar26 - 0x49c);
    *(undefined4 *)(puVar26 + -0x8c) = 7;
    iVar4 = System.String::StartsWith(iVar4,uVar5,0);
    uVar29 = CONCAT44(*(undefined4 *)((int)puVar26 - 0x494),puVar26 + -0x90);
    uVar21 = 0xd;
    if (iVar4 != 0) {
      *(undefined4 *)(puVar26 + -0x8c) = 8;
      uVar5 = UnityEngine.Component::get_gameObject(*(undefined4 *)(puVar26 + -0x94),0);
      *(undefined4 *)(puVar26 + -0x94) = uVar5;
      if (*(int *)((int)puVar26 - 0x46c) == 0) {
        *(undefined4 *)(puVar26 + -0x8c) = 9;
        func_0x00e899f0();
      }
      uVar5 = *(undefined4 *)((int)puVar26 - 0x46c);
      *(undefined4 *)(puVar26 + -0x8c) = 10;
      func_0x00e97d5c(puVar26 + -0x91,0x1e,uVar5);
      pcVar16 = (code *)**(undefined4 **)((int)puVar26 - 0x484);
      *(undefined4 *)(puVar26 + -0x8c) = 0xb;
      (*pcVar16)(*(undefined4 *)(puVar26 + -0x91),*(undefined4 *)(puVar26 + -0x94));
      uVar21 = 0xd;
      uVar29 = CONCAT44(*(undefined4 *)((int)puVar26 - 0x494),puVar26 + -0x90);
    }
  }
  param_3 = (undefined *)0x0;
  uVar5 = *(undefined4 *)PTR_DAT_0127c314;
  *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
  iVar4 = func_0x00e91ac4(*(undefined4 *)(puVar26 + -0x8d),uVar5);
  if (iVar4 != 0) {
    uVar5 = *(undefined4 *)puVar13;
    *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
    func_0x00e97d9c(puVar26 + -0x8f,0,uVar5);
    pcVar16 = (code *)**(undefined4 **)((int)puVar26 - 0x474);
    *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
    (*pcVar16)(*(undefined4 *)(puVar26 + -0x8f));
  }
  uVar5 = *(undefined4 *)PTR_DAT_0127cf60;
  *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
  iVar19 = UnityEngine.GameObject::Find(0,uVar5,0);
  *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
  iVar4 = UnityEngine.Object::op_Inequality(0,iVar19,0,0);
  if (iVar4 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar1 = -1;
    uVar5 = *(undefined4 *)PTR_DAT_0127c9a4;
    *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
    uVar5 = System.Type::GetTypeFromHandle(0,uVar5,0);
    if (iVar19 == 0) goto LAB_00067e2e;
    *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
    piVar3 = (int *)UnityEngine.GameObject::GetComponent(iVar19,uVar5,0);
    if (((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c9a8)) && (piVar3 != (int *)0x0))
    {
      *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar3,*(undefined4 *)(puVar26 + -0x8e),0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar1 = -1;
    if (*(int *)((int)puVar26 - 0x46c) != 0) {
      uVar5 = *(undefined4 *)((int)puVar26 - 0x46c);
      iVar19 = -1;
      *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
      func_0x00e97d5c(puVar26 + -0x8f,0x17,uVar5);
      pcVar16 = (code *)**(undefined4 **)((int)puVar26 - 0x474);
      *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
      iVar4 = (*pcVar16)(*(undefined4 *)(puVar26 + -0x8f));
      *(int *)((int)puVar26 - 0x494) = iVar4;
      if (0 < iVar4) {
        iVar1 = 0;
        *(undefined **)(puVar26 + -0x93) = PTR_DAT_0127c750;
        puVar2 = PTR_DAT_0127c9a8;
        puVar13 = PTR_DAT_0127c9a4;
        param_3 = PTR_DAT_0127c388;
        do {
          uVar5 = *(undefined4 *)((int)puVar26 - 0x46c);
          *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
          func_0x00e97d5c(puVar26 + -0x8f,0x15,uVar5);
          pcVar16 = (code *)**(undefined4 **)((int)puVar26 - 0x474);
          *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
          uVar5 = (*pcVar16)(*(undefined4 *)(puVar26 + -0x8f),iVar1);
          uVar14 = **(undefined4 **)(puVar26 + -0x93);
          *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
          iVar4 = func_0x00065ed8(uVar5,uVar14);
          if (((*(byte *)(*(int *)param_3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)param_3 + 0x60) == 0)) {
            *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
            func_0x00e97f1c();
          }
          uVar5 = *(undefined4 *)puVar13;
          *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
          uVar5 = System.Type::GetTypeFromHandle(0,uVar5,0);
          if (iVar4 == 0) goto LAB_00067e24;
          *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
          piVar3 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar5,0);
          if (((piVar3 == (int *)0x0) || (*piVar3 != *(int *)puVar2)) || (piVar3 == (int *)0x0))
          goto LAB_00067e24;
          *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar3,*(undefined4 *)(puVar26 + -0x8e),0);
          iVar1 = iVar1 + 1;
        } while (iVar1 < *(int *)((int)puVar26 - 0x494));
      }
      fVar12 = (float)func_0x00e0bfa4((int)puVar26 - 0x464);
      return fVar12;
    }
  }
LAB_00067e24:
  *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  *(int *)(puVar26 + -0x8c) = iVar1;
  func_0x00e899f0();
  *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
  func_0x00047c54(param_3);
  *(undefined4 *)(puVar26 + -0x8c) = 0xffffffff;
  func_0x00e0bfa0();
  return (float)(iVar19 << 9);
code_r0x00112b6a:
  Dragon::EnableMouthFire(uVar6,1);
  uVar14 = *(undefined4 *)PTR_DAT_0127da74;
  unaff_d8 = *(undefined8 *)((int)puVar26 - 0x154);
  uVar21 = *puVar27;
  uVar22 = *(uint *)(puVar26 + -0x29);
  unaff_r6 = *(float *)((int)puVar26 - 0x144);
  iVar4 = *(int *)(puVar26 + -0x28);
  uVar5 = *(undefined4 *)((int)puVar26 - 0x13c);
  puVar26 = puVar26 + -0x27;
  goto code_r0x00122758;
}



// float Enemy__GetHorizontalSqrDistanceFromPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x10ea28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00112140) */
/* WARNING: Removing unreachable block (ram,0x0011214e) */
/* WARNING: Removing unreachable block (ram,0x00112156) */
/* WARNING: Removing unreachable block (ram,0x00112160) */
/* WARNING: Removing unreachable block (ram,0x00112168) */
/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Enemy::GetHorizontalSqrDistanceFromPlayer(int param_1)

{
  undefined *puVar1;
  int *piVar2;
  int *piVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  undefined *puVar9;
  undefined1 extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar10;
  undefined *extraout_r1_02;
  int extraout_r1_03;
  undefined4 extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 *puVar11;
  undefined4 extraout_r1_11;
  code *pcVar12;
  int extraout_r2;
  undefined *extraout_r2_00;
  int extraout_r2_01;
  uint extraout_r2_02;
  undefined4 extraout_r2_03;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  undefined4 unaff_r4;
  int iVar13;
  int *piVar14;
  int *piVar15;
  float unaff_r5;
  int iVar16;
  uint uVar17;
  uint uVar18;
  undefined *unaff_r6;
  int iVar19;
  undefined8 *unaff_r7;
  undefined *unaff_r8;
  undefined *puVar20;
  int *unaff_r10;
  int *unaff_r11;
  int iVar21;
  undefined4 unaff_lr;
  int *piVar22;
  undefined4 uVar23;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 uVar24;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar25;
  
code_r0x00112a28:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined8 **)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(float *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x20) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x18) = 0;
  if ((*(int *)(param_1 + 0x50) != 0) &&
     (iVar5 = Player::GetTransform(*(int *)(param_1 + 0x50),0), iVar5 != 0)) {
    unaff_r6 = (undefined *)0x0;
    UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x2c),iVar5,0);
    if (*(int *)(param_1 + 0xc) != 0) {
      UnityEngine.Transform::get_position
                ((undefined8 *)((int)register0x00000054 + -0x38),*(int *)(param_1 + 0xc),0);
      *(undefined4 *)((int)register0x00000054 + -0x58) =
           *(undefined4 *)((int)register0x00000054 + -0x24);
      *(undefined4 *)((int)register0x00000054 + -0x54) =
           *(undefined4 *)((int)register0x00000054 + -0x38);
      *(undefined4 *)((int)register0x00000054 + -0x50) =
           *(undefined4 *)((int)register0x00000054 + -0x34);
      *(undefined4 *)((int)register0x00000054 + -0x4c) =
           *(undefined4 *)((int)register0x00000054 + -0x30);
      *(undefined4 *)((int)register0x00000054 + -0x48) = 0;
      UnityEngine.Vector3::op_Subtraction
                ((undefined1 *)((int)register0x00000054 + -0x44),0,
                 *(undefined4 *)((int)register0x00000054 + -0x2c),
                 *(undefined4 *)((int)register0x00000054 + -0x28));
      *(undefined4 *)((int)register0x00000054 + -0x18) =
           *(undefined4 *)((int)register0x00000054 + -0x3c);
      *(undefined8 *)((int)register0x00000054 + -0x20) =
           *(undefined8 *)((int)register0x00000054 + -0x44);
      *(undefined4 *)((int)register0x00000054 + -0x1c) = 0;
      iVar5 = UnityEngine.Vector3::get_sqrMagnitude
                        ((undefined8 *)((int)register0x00000054 + -0x20),0);
      return iVar5;
    }
  }
  iVar5 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x5c) = 0x112a91;
  *(undefined8 **)((int)register0x00000054 + -0x60) = (undefined8 *)((int)register0x00000054 + -8);
  *(undefined **)((int)register0x00000054 + -100) = unaff_r6;
  *(float *)((int)register0x00000054 + -0x68) = unaff_r5;
  piVar22 = (int *)((int)register0x00000054 + -0x6c);
  *piVar22 = param_1;
  *(undefined8 *)((int)register0x00000054 + -0x74) = unaff_d8;
  if (cRam0141d010 == '\0') {
    uVar6 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar6;
    uVar6 = func_0x00e8f1d0(0x1f6);
    *(undefined4 *)PTR_DAT_0127da74 = uVar6;
    cRam0141d010 = '\x01';
  }
  puVar9 = PTR_DAT_0127c980;
  iVar16 = *(int *)(iVar5 + 0x10);
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((iVar16 == 0) ||
     (iVar16 = UnityEngine.Animation::get_Item
                         (iVar16,*(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 0xbc),0),
     iVar16 == 0)) {
LAB_00112ba0:
    func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  fVar7 = (float)UnityEngine.AnimationState::get_time(iVar16,0);
  if ((*(int *)(iVar5 + 0x10) == 0) ||
     ((iVar16 = UnityEngine.Animation::get_Item
                          (*(int *)(iVar5 + 0x10),
                           *(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 0xbc),0), iVar16 == 0
      || (iVar16 = UnityEngine.AnimationState::get_clip(iVar16,0), iVar16 == 0))))
  goto LAB_00112ba0;
  fVar8 = (float)UnityEngine.AnimationClip::get_length(iVar16,0);
  if (((double)(fVar7 / fVar8) <= dRam00112ba8) || (_UNK_00112bb0 <= (double)(fVar7 / fVar8))) {
    unaff_d8 = *(undefined8 *)((int)register0x00000054 + -0x74);
    *(undefined4 *)((int)register0x00000054 + -0x5c) =
         *(undefined4 *)((int)register0x00000054 + -0x5c);
    *(undefined4 *)((int)register0x00000054 + -0x60) =
         *(undefined4 *)((int)register0x00000054 + -0x60);
    *(undefined4 *)((int)register0x00000054 + -100) =
         *(undefined4 *)((int)register0x00000054 + -100);
    *(undefined4 *)((int)register0x00000054 + -0x68) =
         *(undefined4 *)((int)register0x00000054 + -0x68);
    *piVar22 = *piVar22;
    puVar9 = (undefined *)0x141cff8;
    if (cRam0141cff8 == '\0') {
      uVar6 = func_0x00e8e864(0x8000013a);
      *(undefined4 *)PTR_DAT_0127d698 = uVar6;
      cRam0141cff8 = '\x01';
    }
    if ((((*(int *)(iVar5 + 0x290) != 0) &&
         (iVar16 = UnityEngine.GameObject::get_transform(*(int *)(iVar5 + 0x290),0), iVar16 != 0))
        && (iVar16 = UnityEngine.Transform::GetChild(iVar16,0,0), puVar1 = PTR_DAT_0127d698,
           iVar16 != 0)) &&
       (iVar16 = UnityEngine.Component::GetComponent<GUILayer>
                           (iVar16,*(undefined4 *)PTR_DAT_0127d698), puVar9 = puVar1, iVar16 != 0))
    {
      UnityEngine.ParticleEmitter::set_emit(iVar16,0,0);
      if (((*(int *)(iVar5 + 0x290) != 0) &&
          (iVar16 = UnityEngine.GameObject::get_transform(*(int *)(iVar5 + 0x290),0), iVar16 != 0))
         && ((iVar16 = UnityEngine.Transform::GetChild(iVar16,1,0), iVar16 != 0 &&
             (iVar16 = UnityEngine.Component::GetComponent<GUILayer>(iVar16,*(undefined4 *)puVar1),
             iVar16 != 0)))) {
        *(undefined4 *)((int)register0x00000054 + -0x5c) =
             *(undefined4 *)((int)register0x00000054 + -0x5c);
        *(undefined4 *)((int)register0x00000054 + -0x60) =
             *(undefined4 *)((int)register0x00000054 + -0x60);
        *(undefined4 *)((int)register0x00000054 + -100) =
             *(undefined4 *)((int)register0x00000054 + -100);
        *(undefined4 *)((int)register0x00000054 + -0x68) =
             *(undefined4 *)((int)register0x00000054 + -0x68);
        *piVar22 = *piVar22;
        if (pcRam0142438c == (code *)0x0) {
          pcRam0142438c =
               (code *)func_0x00e8c184("UnityEngine.ParticleEmitter::set_emit(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x004f780c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar5 = (*pcRam0142438c)(iVar16,0);
        return iVar5;
      }
    }
    iVar16 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x70) = 0x1121a5;
    *(undefined8 **)((int)register0x00000054 + -0x74) =
         (undefined8 *)((int)register0x00000054 + -0x60);
    *(int *)((int)register0x00000054 + -0x78) = 0;
    *(int *)((int)register0x00000054 + -0x7c) = iVar5;
    if (cRam0141cffc == '\0') {
      uVar6 = func_0x00e8e7f8(0xc2);
      *(undefined4 *)PTR_DAT_0127c980 = uVar6;
      cRam0141cffc = '\x01';
    }
    EnemyBoss::set_CanShot(iVar16,1,0);
    puVar1 = PTR_DAT_0127c980;
    iVar5 = *(int *)(iVar16 + 0x10);
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((iVar5 != 0) &&
       (iVar16 = UnityEngine.Animation::get_Item
                           (iVar5,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xac),0),
       iVar16 != 0)) {
      iVar5 = *(int *)((int)register0x00000054 + -0x7c);
      iVar13 = *(int *)((int)register0x00000054 + -0x78);
      iVar19 = *(int *)((int)register0x00000054 + -0x74);
      iVar21 = *(int *)((int)register0x00000054 + -0x70);
UnityEngine_AnimationState_set_time:
      piVar22[-1] = iVar21;
      piVar22[-2] = iVar19;
      piVar22[-3] = (int)puVar9;
      piVar22[-4] = iVar13;
      piVar22[-5] = iVar5;
      if (pcRam01423e20 == (code *)0x0) {
        pcRam01423e20 =
             (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)");
      }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar5 = (*pcRam01423e20)(iVar16,0);
      return iVar5;
    }
    piVar22 = (int *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x80) = 0x112225;
    *(undefined1 **)((int)register0x00000054 + -0x84) =
         (undefined1 *)((int)register0x00000054 + -0x74);
    *(undefined **)((int)register0x00000054 + -0x88) = puVar9;
    *(undefined **)((int)register0x00000054 + -0x8c) = puVar1;
    *(int *)((int)register0x00000054 + -0x90) = iVar5;
    *(int **)((int)register0x00000054 + -0x94) = unaff_r11;
    *(int **)((int)register0x00000054 + -0x98) = unaff_r10;
    *(undefined **)((int)register0x00000054 + -0x9c) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0xa4) = unaff_d8;
    if (cRam0141d000 == '\0') {
      uVar6 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar6;
      uVar6 = func_0x00e8e7f8(0xcb);
      *(undefined4 *)PTR_DAT_0127ca34 = uVar6;
      uVar6 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
      uVar6 = func_0x00e8e864(0x8000013b);
      *(undefined4 *)PTR_DAT_0127d790 = uVar6;
      uVar6 = func_0x00e8f1d0(0x1f2);
      *(undefined4 *)PTR_DAT_0127da64 = uVar6;
      uVar6 = func_0x00e8f1d0(499);
      *(undefined4 *)PTR_DAT_0127da68 = uVar6;
      uVar6 = func_0x00e8f1d0(500);
      *(undefined4 *)PTR_DAT_0127da6c = uVar6;
      cRam0141d000 = '\x01';
    }
    *(undefined4 *)((int)register0x00000054 + -0xac) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xb0) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xb8) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xbc) = 0;
    uVar6 = *(undefined4 *)PTR_DAT_0127da64;
    *(undefined4 *)((int)register0x00000054 + -0xa8) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xb4) = 0;
    piVar2 = (int *)UnityEngine.Resources::Load(0,uVar6,0);
    piVar14 = (int *)PTR_DAT_0127ca34;
    piVar15 = (int *)0x0;
    if ((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c750)) {
      piVar15 = piVar2;
    }
    piVar2 = (int *)piVar22[3];
    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar2 != (int *)0x0) {
      iVar5 = *piVar14;
      piVar14 = (int *)0x0;
      iVar5 = UnityEngine.Transform::FindChild
                        (piVar2,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x28),0);
      if (iVar5 != 0) {
        UnityEngine.Transform::get_position((undefined8 *)((int)register0x00000054 + -200),iVar5,0);
        unaff_r8 = *(undefined **)((int)register0x00000054 + -200);
        unaff_r10 = *(int **)((int)register0x00000054 + -0xc4);
        piVar2 = *(int **)((int)register0x00000054 + -0xc0);
        UnityEngine.Quaternion::get_identity((undefined8 *)((int)register0x00000054 + -0xd8),0,0);
        *(int **)((int)register0x00000054 + -0x114) = piVar2;
        *(undefined4 *)((int)register0x00000054 + -0x110) =
             *(undefined4 *)((int)register0x00000054 + -0xd8);
        *(undefined4 *)((int)register0x00000054 + -0x10c) =
             *(undefined4 *)((int)register0x00000054 + -0xd4);
        *(undefined4 *)((int)register0x00000054 + -0x108) =
             *(undefined4 *)((int)register0x00000054 + -0xd0);
        *(undefined4 *)((int)register0x00000054 + -0x104) =
             *(undefined4 *)((int)register0x00000054 + -0xcc);
        *(undefined4 *)((int)register0x00000054 + -0x100) = 0;
        piVar3 = (int *)UnityEngine.Object::Instantiate(0,piVar15,unaff_r8,unaff_r10);
        puVar9 = PTR_DAT_0127cb44;
        piVar15 = piVar14;
        if (piVar3 != (int *)0x0) {
          if (*piVar3 != *(int *)PTR_DAT_0127c750) {
            piVar3 = (int *)0x0;
          }
          piVar15 = piVar3;
        }
        iVar16 = piVar22[0x82];
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),iVar16);
        iVar5 = *(int *)PTR_DAT_0127cb44;
        uVar6 = extraout_s3;
        uVar10 = extraout_s1;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar9;
          uVar6 = extraout_s3_00;
          uVar10 = extraout_s1_00;
        }
        iVar13 = piVar22[0x84];
        uVar23 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x4c);
        *(undefined4 *)((int)register0x00000054 + -0x114) = 0;
        uVar24 = FixedToFP(CONCAT44(uVar10,uVar23),0,0,0,0x20);
        uVar24 = FloatVectorAdd(uVar24,CONCAT44(uVar6,uRam001124c8),2);
        UnityEngine.Vector3::_ctor
                  ((undefined8 *)((int)register0x00000054 + -0xb0),iVar16,(int)uVar24,iVar13);
        piVar14 = (int *)0x0;
        if (piVar15 != (int *)0x0) {
          iVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            (piVar15,*(undefined4 *)PTR_DAT_0127d790);
          *(undefined4 *)((int)register0x00000054 + -0x114) =
               *(undefined4 *)((int)register0x00000054 + -0xa8);
          *(undefined **)((int)register0x00000054 + -0x110) = unaff_r8;
          *(int **)((int)register0x00000054 + -0x10c) = unaff_r10;
          *(int **)((int)register0x00000054 + -0x108) = piVar2;
          *(undefined4 *)((int)register0x00000054 + -0x104) = 0;
          UnityEngine.Vector3::op_Subtraction
                    ((undefined1 *)((int)register0x00000054 + -0xe4),0,
                     *(undefined4 *)((int)register0x00000054 + -0xb0),
                     *(undefined4 *)((int)register0x00000054 + -0xac));
          *(undefined4 *)((int)register0x00000054 + -0xb4) =
               *(undefined4 *)((int)register0x00000054 + -0xdc);
          *(undefined8 *)((int)register0x00000054 + -0xbc) =
               *(undefined8 *)((int)register0x00000054 + -0xe4);
          UnityEngine.Vector3::get_normalized
                    ((undefined8 *)((int)register0x00000054 + -0xf0),
                     (undefined1 *)((int)register0x00000054 + -0xbc),0);
          iVar16 = piVar22[0xbc];
          *(undefined4 *)((int)register0x00000054 + -0x10c) = 0;
          *(int *)((int)register0x00000054 + -0x110) = iVar16;
          *(undefined4 *)((int)register0x00000054 + -0x114) =
               *(undefined4 *)((int)register0x00000054 + -0xe8);
          UnityEngine.Vector3::op_Multiply
                    (iVar16,(undefined1 *)((int)register0x00000054 + -0xfc),0,
                     *(undefined4 *)((int)register0x00000054 + -0xf0),
                     *(undefined4 *)((int)register0x00000054 + -0xec));
          piVar14 = (int *)0x0;
          if (iVar5 != 0) {
            uVar24 = *(undefined8 *)((int)register0x00000054 + -0xfc);
            *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)((int)register0x00000054 + -0xf4);
            *(undefined8 *)(iVar5 + 0x10) = uVar24;
            *(int *)(iVar5 + 0x20) = piVar22[0xbf];
            *(int *)(iVar5 + 0x24) = piVar22[0xc1];
            *(undefined4 *)(iVar5 + 0x2c) = 1;
            *(undefined4 *)(iVar5 + 0x28) = 0;
            puVar9 = PTR_DAT_0127da68;
            *(int *)(iVar5 + 0x30) = piVar22[0xf];
            *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)puVar9;
            puVar9 = PTR_DAT_0127da6c;
            *(int *)(iVar5 + 0x1c) = piVar22[0xb3];
            iVar5 = EnemyBoss::PlaySoundSingle(piVar22,*(undefined4 *)puVar9,0);
            return iVar5;
          }
        }
      }
    }
    func_0x00e899f0();
    iVar5 = *piVar2;
    iVar16 = piVar2[1];
    iVar13 = piVar2[2];
    puVar9 = (undefined *)piVar2[3];
    iVar19 = piVar2[4];
    *(undefined4 *)((int)register0x00000054 + -0x118) = 0x1124c7;
    *(int *)((int)register0x00000054 + -0x11c) = iVar19;
    *(int *)((int)register0x00000054 + -0x120) = (int)(piVar14 + -0x33);
    *(int *)((int)register0x00000054 + -0x124) = (int)(piVar2 + 5);
    if (cRam0141d004 == '\0') {
      uVar6 = func_0x00e8e7f8(0xc2,extraout_r1_10,iVar16,iVar13);
      *(undefined4 *)PTR_DAT_0127c980 = uVar6;
      cRam0141d004 = '\x01';
    }
    EnemyBoss::set_CanShot(iVar5,1,0);
    puVar1 = PTR_DAT_0127c980;
    iVar5 = *(int *)(iVar5 + 0x10);
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((iVar5 != 0) &&
       (iVar16 = UnityEngine.Animation::get_Item
                           (iVar5,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x58),0),
       iVar16 != 0)) {
      iVar5 = *(int *)((int)register0x00000054 + -0x124);
      iVar13 = *(int *)((int)register0x00000054 + -0x120);
      iVar19 = *(int *)((int)register0x00000054 + -0x11c);
      iVar21 = *(int *)((int)register0x00000054 + -0x118);
      piVar22 = (int *)((int)register0x00000054 + -0x114);
      goto UnityEngine_AnimationState_set_time;
    }
    iVar16 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x128) = 0x11254b;
    *(undefined1 **)((int)register0x00000054 + -300) =
         (undefined1 *)((int)register0x00000054 + -0x11c);
    *(undefined **)((int)register0x00000054 + -0x130) = puVar9;
    *(undefined **)((int)register0x00000054 + -0x134) = puVar1;
    *(int *)((int)register0x00000054 + -0x138) = iVar5;
    *(int **)((int)register0x00000054 + -0x13c) = piVar22;
    *(int **)((int)register0x00000054 + -0x140) = unaff_r10;
    *(undefined **)((int)register0x00000054 + -0x144) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x160) = unaff_d8;
    *(undefined8 *)((int)register0x00000054 + -0x158) = unaff_d9;
    uVar6 = 0x141d008;
    if (cRam0141d008 == '\0') {
      uVar10 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar10;
      uVar10 = func_0x00e8e7f8(0xcb);
      *(undefined4 *)PTR_DAT_0127ca34 = uVar10;
      uVar10 = func_0x00e8e864(0x8000013b);
      *(undefined4 *)PTR_DAT_0127d790 = uVar10;
      uVar10 = func_0x00e8f1d0(0x1f2);
      *(undefined4 *)PTR_DAT_0127da64 = uVar10;
      uVar10 = func_0x00e8f1d0(499);
      *(undefined4 *)PTR_DAT_0127da68 = uVar10;
      uVar10 = func_0x00e8f1d0(0x1f5);
      *(undefined4 *)PTR_DAT_0127da70 = uVar10;
      cRam0141d008 = '\x01';
    }
    piVar14 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127da64,0);
    unaff_r10 = (int *)0x0;
    if ((piVar14 != (int *)0x0) && (*piVar14 == *(int *)PTR_DAT_0127c750)) {
      unaff_r10 = piVar14;
    }
    *(int **)((int)register0x00000054 + -0x1ec) = unaff_r10;
    unaff_r6 = PTR_DAT_0127ca34;
    iVar5 = *(int *)(iVar16 + 0xc);
    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((iVar5 != 0) &&
       (iVar13 = UnityEngine.Transform::FindChild
                           (iVar5,*(undefined4 *)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x28),0),
       iVar13 != 0)) {
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x16c),iVar13,0)
      ;
      iVar5 = 0;
      *(undefined4 *)((int)register0x00000054 + -0x1d8) =
           *(undefined4 *)((int)register0x00000054 + -0x16c);
      *(undefined4 *)((int)register0x00000054 + -0x1dc) =
           *(undefined4 *)((int)register0x00000054 + -0x168);
      *(undefined4 *)((int)register0x00000054 + -0x1e0) =
           *(undefined4 *)((int)register0x00000054 + -0x164);
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uRam0011284c);
      unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uRam00112850);
      *(undefined **)((int)register0x00000054 + -0x1e4) = PTR_DAT_0127c750;
      *(undefined **)((int)register0x00000054 + -0x1e8) = PTR_DAT_0127d790;
      *(undefined **)((int)register0x00000054 + -0x1f0) = PTR_DAT_0127da68;
      while( true ) {
        uVar6 = 0;
        UnityEngine.Quaternion::get_identity((undefined1 *)((int)register0x00000054 + -0x17c),0,0);
        unaff_r6 = *(undefined **)((int)register0x00000054 + -0x1e0);
        *(undefined **)((int)register0x00000054 + -0x210) = unaff_r6;
        *(undefined4 *)((int)register0x00000054 + -0x20c) =
             *(undefined4 *)((int)register0x00000054 + -0x17c);
        *(undefined4 *)((int)register0x00000054 + -0x208) =
             *(undefined4 *)((int)register0x00000054 + -0x178);
        *(undefined4 *)((int)register0x00000054 + -0x204) =
             *(undefined4 *)((int)register0x00000054 + -0x174);
        *(undefined4 *)((int)register0x00000054 + -0x200) =
             *(undefined4 *)((int)register0x00000054 + -0x170);
        *(undefined4 *)((int)register0x00000054 + -0x1fc) = 0;
        piVar22 = (int *)UnityEngine.Object::Instantiate
                                   (0,unaff_r10,*(undefined4 *)((int)register0x00000054 + -0x1d8),
                                    *(undefined4 *)((int)register0x00000054 + -0x1dc));
        if (((piVar22 == (int *)0x0) || (*piVar22 != **(int **)((int)register0x00000054 + -0x1e4)))
           || (piVar22 == (int *)0x0)) break;
        unaff_r10 = (int *)UnityEngine.GameObject::get_transform(piVar22,0);
        if (*(int *)(iVar16 + 0xc) == 0) break;
        UnityEngine.Transform::get_up
                  ((undefined8 *)((int)register0x00000054 + -0x188),*(int *)(iVar16 + 0xc),0);
        uVar24 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        *(int *)((int)register0x00000054 + -0x1d4) = iVar5;
        *(undefined4 *)((int)register0x00000054 + -0x210) =
             *(undefined4 *)((int)register0x00000054 + -0x184);
        *(undefined4 *)((int)register0x00000054 + -0x20c) =
             *(undefined4 *)((int)register0x00000054 + -0x180);
        *(undefined4 *)((int)register0x00000054 + -0x208) = 0;
        uVar24 = FloatVectorMult(uVar24,unaff_d8,2,0x20);
        uVar24 = FloatVectorAdd(uVar24,unaff_d9,2);
        UnityEngine.Quaternion::AngleAxis
                  ((undefined8 *)((int)register0x00000054 + -0x198),0,(int)uVar24,
                   *(undefined4 *)((int)register0x00000054 + -0x188));
        if (*(int *)(iVar16 + 0xc) == 0) break;
        UnityEngine.Transform::get_rotation
                  ((undefined8 *)((int)register0x00000054 + -0x1a8),*(int *)(iVar16 + 0xc),0);
        unaff_r6 = *(undefined **)((int)register0x00000054 + -0x1a8);
        uVar6 = *(undefined4 *)((int)register0x00000054 + -0x1a4);
        *(undefined4 *)((int)register0x00000054 + -0x210) =
             *(undefined4 *)((int)register0x00000054 + -400);
        *(undefined4 *)((int)register0x00000054 + -0x20c) =
             *(undefined4 *)((int)register0x00000054 + -0x18c);
        *(undefined **)((int)register0x00000054 + -0x208) = unaff_r6;
        *(undefined4 *)((int)register0x00000054 + -0x204) = uVar6;
        *(undefined4 *)((int)register0x00000054 + -0x200) =
             *(undefined4 *)((int)register0x00000054 + -0x1a0);
        iVar5 = 0;
        *(undefined4 *)((int)register0x00000054 + -0x1fc) =
             *(undefined4 *)((int)register0x00000054 + -0x19c);
        *(undefined4 *)((int)register0x00000054 + -0x1f8) = 0;
        UnityEngine.Quaternion::op_Multiply
                  ((undefined8 *)((int)register0x00000054 + -0x1b8),0,
                   *(undefined4 *)((int)register0x00000054 + -0x198),
                   *(undefined4 *)((int)register0x00000054 + -0x194));
        if (unaff_r10 == (int *)0x0) break;
        *(undefined4 *)((int)register0x00000054 + -0x210) =
             *(undefined4 *)((int)register0x00000054 + -0x1ac);
        *(undefined4 *)((int)register0x00000054 + -0x20c) = 0;
        UnityEngine.Transform::set_rotation
                  (unaff_r10,*(undefined4 *)((int)register0x00000054 + -0x1b8),
                   *(undefined4 *)((int)register0x00000054 + -0x1b4),
                   *(undefined4 *)((int)register0x00000054 + -0x1b0));
        unaff_r6 = (undefined *)
                   UnityEngine.GameObject::GetComponent<SpriteRenderer>
                             (piVar22,**(undefined4 **)((int)register0x00000054 + -0x1e8));
        iVar13 = UnityEngine.GameObject::get_transform(piVar22,0);
        if (iVar13 == 0) break;
        UnityEngine.Transform::get_forward
                  ((undefined1 *)((int)register0x00000054 + -0x1c4),iVar13,0);
        uVar6 = *(undefined4 *)(iVar16 + 0x2ec);
        *(undefined4 *)((int)register0x00000054 + -0x208) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x20c) = uVar6;
        *(undefined4 *)((int)register0x00000054 + -0x210) =
             *(undefined4 *)((int)register0x00000054 + -0x1bc);
        UnityEngine.Vector3::op_Multiply
                  (uVar6,(undefined8 *)((int)register0x00000054 + -0x1d0),0,
                   *(undefined4 *)((int)register0x00000054 + -0x1c4),
                   *(undefined4 *)((int)register0x00000054 + -0x1c0));
        unaff_r10 = *(int **)((int)register0x00000054 + -0x1ec);
        uVar6 = 0;
        iVar5 = *(int *)((int)register0x00000054 + -0x1d4);
        if (unaff_r6 == (undefined *)0x0) break;
        uVar24 = *(undefined8 *)((int)register0x00000054 + -0x1d0);
        iVar5 = iVar5 + 1;
        *(undefined4 *)(unaff_r6 + 0x18) = *(undefined4 *)((int)register0x00000054 + -0x1c8);
        *(undefined8 *)(unaff_r6 + 0x10) = uVar24;
        *(undefined4 *)(unaff_r6 + 0x20) = *(undefined4 *)(iVar16 + 0xb0);
        *(undefined4 *)(unaff_r6 + 0x24) = *(undefined4 *)(iVar16 + 0x300);
        *(undefined4 *)(unaff_r6 + 0x2c) = 1;
        *(undefined4 *)(unaff_r6 + 0x28) = 0;
        *(undefined4 *)(unaff_r6 + 0x30) = *(undefined4 *)(iVar16 + 0x3c);
        *(undefined4 *)(unaff_r6 + 0x34) = **(undefined4 **)((int)register0x00000054 + -0x1f0);
        *(undefined4 *)(unaff_r6 + 0x1c) = *(undefined4 *)(iVar16 + 0x2c8);
        if (4 < iVar5) {
          iVar5 = EnemyBoss::PlaySoundSingle(iVar16,*(undefined4 *)PTR_DAT_0127da70,0);
          return iVar5;
        }
      }
    }
    uVar24 = func_0x00e899f0();
    puVar11 = (undefined4 *)((ulonglong)uVar24 >> 0x20);
    unaff_r8 = (undefined *)uVar24;
    *puVar11 = extraout_r2_03;
    puVar11[1] = iVar5;
    puVar11[2] = uVar6;
    puVar11[3] = (undefined1 *)((int)register0x00000054 + -300);
    *(undefined4 *)((int)register0x00000054 + -0x214) = 0x11284b;
    *(undefined1 **)((int)register0x00000054 + -0x218) =
         (undefined1 *)((int)register0x00000054 + -300);
    *(undefined **)((int)register0x00000054 + -0x21c) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x220) = uVar6;
    *(int *)((int)register0x00000054 + -0x224) = iVar5;
    unaff_r7 = (undefined8 *)((int)register0x00000054 + -0x218);
    *(int *)((int)register0x00000054 + -0x228) = iVar16;
    *(undefined8 *)((int)register0x00000054 + -0x240) = unaff_d8;
    *(undefined8 *)((int)register0x00000054 + -0x238) = unaff_d9;
    *(undefined8 *)((int)register0x00000054 + -0x230) = unaff_d10;
    unaff_r4 = 0x141d00c;
    if (cRam0141d00c == '\x01') {
      iVar5 = *(int *)PTR_DAT_0127c980;
    }
    else {
      iVar5 = func_0x00e8e7f8(0xc2,puVar11 + 4);
      *(int *)PTR_DAT_0127c980 = iVar5;
      cRam0141d00c = '\x01';
    }
    unaff_r5 = *(float *)(unaff_r8 + 0x10);
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar9 = PTR_DAT_0127c980;
    if ((unaff_r5 != 0.0) &&
       (iVar5 = UnityEngine.Animation::get_Item
                          (unaff_r5,*(undefined4 *)
                                     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xb4),0),
       unaff_r6 = puVar9, iVar5 != 0)) {
      fVar7 = (float)UnityEngine.AnimationState::get_time(iVar5,0);
      unaff_r5 = fVar7;
      if ((*(int *)(unaff_r8 + 0x10) != 0) &&
         ((iVar5 = UnityEngine.Animation::get_Item
                             (*(int *)(unaff_r8 + 0x10),
                              *(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 0xb4),0), iVar5 != 0
          && (iVar5 = UnityEngine.AnimationState::get_clip(iVar5,0), iVar5 != 0)))) {
        unaff_r5 = 0.0;
        fVar8 = (float)UnityEngine.AnimationClip::get_length(iVar5,0);
        fVar8 = fVar7 / fVar8;
        unaff_d8 = CONCAT44(fVar7,fVar8);
        fVar7 = (float)EnemyBoss::GetPlayerHorizontalAngle(unaff_r8,0);
        unaff_d9 = CONCAT44(fVar7,fVar7);
        fVar4 = (float)GetHorizontalSqrDistanceFromPlayer(unaff_r8);
        unaff_d10 = CONCAT44(fVar4,fVar4);
        unaff_r6 = (undefined *)0x10;
        while( true ) {
          iVar5 = *(int *)(unaff_r8 + 0x28c);
          unaff_r4 = 0;
          if (iVar5 == 0) break;
          if ((uint)*(float *)(iVar5 + 0xc) <= (uint)unaff_r5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(float *)(unaff_r6 + iVar5) < fVar8) {
            iVar5 = *(int *)(unaff_r8 + 0x28c);
            unaff_r4 = 0;
            if (iVar5 == 0) break;
            if ((uint)*(float *)(iVar5 + 0xc) <= (uint)unaff_r5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (fVar8 < *(float *)(unaff_r6 + iVar5 + 4)) {
              iVar5 = *(int *)(unaff_r8 + 0x28c);
              unaff_r4 = 0;
              if (iVar5 == 0) break;
              if ((uint)*(float *)(iVar5 + 0xc) <= (uint)unaff_r5) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(float *)(unaff_r6 + iVar5 + 8) < fVar7) {
                iVar5 = *(int *)(unaff_r8 + 0x28c);
                unaff_r4 = 0;
                if (iVar5 == 0) break;
                if ((uint)*(float *)(iVar5 + 0xc) <= (uint)unaff_r5) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (fVar7 < *(float *)(unaff_r6 + iVar5 + 0xc)) {
                  iVar5 = *(int *)(unaff_r8 + 0x28c);
                  unaff_r4 = 0;
                  if (iVar5 == 0) break;
                  if ((uint)*(float *)(iVar5 + 0xc) <= (uint)unaff_r5) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (fVar4 < *(float *)(unaff_r6 + iVar5 + 0x10)) {
                    return 1;
                  }
                }
              }
            }
          }
          unaff_r5 = (float)((int)unaff_r5 + 1);
          unaff_r6 = unaff_r6 + 0x14;
          if (4 < (int)unaff_r5) {
            return 0;
          }
        }
      }
    }
    unaff_lr = 0x112a29;
    param_1 = func_0x00e899f0();
    unaff_r11 = piVar22;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x240);
    goto code_r0x00112a28;
  }
  Dragon::EnableMouthFire(iVar5,1);
  uVar6 = *(undefined4 *)PTR_DAT_0127da74;
  uVar24 = *(undefined8 *)((int)register0x00000054 + -0x74);
  *(undefined4 *)((int)register0x00000054 + -0x5c) =
       *(undefined4 *)((int)register0x00000054 + -0x5c);
  *(undefined4 *)((int)register0x00000054 + -0x60) =
       *(undefined4 *)((int)register0x00000054 + -0x60);
  *(undefined4 *)((int)register0x00000054 + -100) = *(undefined4 *)((int)register0x00000054 + -100);
  *(undefined4 *)((int)register0x00000054 + -0x68) =
       *(undefined4 *)((int)register0x00000054 + -0x68);
  *(int *)((int)register0x00000054 + -0x6c) = *piVar22;
  *(int **)((int)register0x00000054 + -0x70) = unaff_r11;
  *(int **)((int)register0x00000054 + -0x74) = unaff_r10;
  iVar16 = AudioManager::GetInstance(0,0,0);
  if (*(int *)(iVar5 + 0xc) != 0) {
    unaff_r11 = (int *)0x0;
    UnityEngine.Transform::get_position
              ((undefined8 *)((int)register0x00000054 + -0x80),*(int *)(iVar5 + 0xc),0);
    if (iVar16 != 0) {
      *(undefined4 *)((int)register0x00000054 + -0x88) =
           *(undefined4 *)((int)register0x00000054 + -0x78);
      *(undefined4 *)((int)register0x00000054 + -0x84) = 0;
      iVar5 = AudioManager::PlaySoundSingleAt
                        (iVar16,uVar6,*(undefined4 *)((int)register0x00000054 + -0x80),
                         *(undefined4 *)((int)register0x00000054 + -0x7c));
      return iVar5;
    }
  }
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x8c) = 0x1227a3;
  piVar22 = (int *)((int)register0x00000054 + -0x90);
  *piVar22 = (int)((int)register0x00000054 + -0x60);
  *(undefined4 *)((int)register0x00000054 + -0x94) = uVar6;
  puVar9 = (undefined *)AudioManager::GetInstance(0,0);
  if (puVar9 == (undefined *)0x0) {
    puVar9 = (undefined *)func_0x00e899f0();
  }
  uVar6 = *(undefined4 *)((int)register0x00000054 + -0x94);
  *(undefined4 *)((int)register0x00000054 + -0x8c) =
       *(undefined4 *)((int)register0x00000054 + -0x8c);
  *piVar22 = *piVar22;
  *(int *)((int)register0x00000054 + -0x94) = iVar5;
  *(int *)((int)register0x00000054 + -0x98) = iVar16;
  *(undefined4 *)((int)register0x00000054 + -0x9c) = uVar6;
  *(int **)((int)register0x00000054 + -0xa0) = unaff_r11;
  *(int **)((int)register0x00000054 + -0xa4) = unaff_r10;
  *(undefined **)((int)register0x00000054 + -0xa8) = unaff_r8;
  *(undefined8 *)((int)register0x00000054 + -0xf0) = uVar24;
  *(undefined8 *)((int)register0x00000054 + -0xe8) = unaff_d9;
  *(undefined8 *)((int)register0x00000054 + -0xe0) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0xd8) = unaff_d11;
  *(undefined8 *)((int)register0x00000054 + -0xd0) = unaff_d12;
  *(undefined8 *)((int)register0x00000054 + -200) = unaff_d13;
  *(undefined8 *)((int)register0x00000054 + -0xc0) = unaff_d14;
  *(undefined8 *)((int)register0x00000054 + -0xb8) = unaff_d15;
  iVar5 = iRam00066794 + 0x663c0;
  uVar17 = (uint)bRam0141c43c;
  *(undefined **)((int)register0x00000054 + -0x10c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)((int)register0x00000054 + -0x108) = iVar5;
  uVar18 = uRam00066798;
  *(int **)((int)register0x00000054 + -0x104) = piVar22;
  *(undefined8 **)((int)register0x00000054 + -0xfc) =
       (undefined8 *)((int)register0x00000054 + -0x170);
  iVar5 = (uVar18 | 1) + 0x663da;
  *(int *)((int)register0x00000054 + -0x100) = iVar5;
  func_0x00e0bfbc((undefined1 *)((int)register0x00000054 + -0x124),iVar5,0);
  if (uVar17 == 0) {
    uVar17 = 0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar6;
  }
  uVar6 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
  uVar6 = func_0x00e919f4(uVar6);
  *(undefined4 *)((int)register0x00000054 + -300) = uVar6;
  *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
  System.Collections.ArrayList::_ctor(*(undefined4 *)((int)register0x00000054 + -300),0);
  *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(puVar9,0);
  if (iVar5 == 0) {
    *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
    func_0x00e899f0();
    iVar5 = -1;
    *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x134),4);
    pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x130);
    *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
    uVar6 = (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x134));
    *(undefined4 *)((int)register0x00000054 + -0x128) = uVar6;
    if (*(int *)((int)register0x00000054 + -0x128) == 0) {
      *(undefined4 *)((int)register0x00000054 + -0x120) = 0x11;
      uVar25 = func_0x00e899f0();
    }
    else {
      *(undefined4 *)((int)register0x00000054 + -0x160) = extraout_r1_11;
      uVar17 = 0x12;
      uVar25 = CONCAT44(PTR_DAT_0127c754,(undefined1 *)((int)register0x00000054 + -0x13c));
      *(undefined **)((int)register0x00000054 + -0x150) = PTR_DAT_0127c754;
      *(undefined **)((int)register0x00000054 + -0x158) = PTR_DAT_0127ccbc;
      *(undefined **)((int)register0x00000054 + -0x154) = PTR_DAT_0127cf5c;
      *(undefined **)((int)register0x00000054 + -0x15c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar6 = *(undefined4 *)((ulonglong)uVar25 >> 0x20);
      *(uint *)((int)register0x00000054 + -0x120) = uVar17;
      func_0x00e97d9c((int)uVar25,1,uVar6,*(undefined4 *)((int)register0x00000054 + -0x128));
      pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x138);
      *(undefined4 *)((int)register0x00000054 + -0x120) = 0x13;
      iVar5 = (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x13c));
      puVar9 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uVar6 = **(undefined4 **)((int)register0x00000054 + -0x150);
      *(undefined4 *)((int)register0x00000054 + -0x120) = 1;
      func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0x14c),0,uVar6,
                      *(undefined4 *)((int)register0x00000054 + -0x128));
      pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x148);
      *(undefined4 *)((int)register0x00000054 + -0x120) = 2;
      uVar6 = (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x14c));
      uVar10 = **(undefined4 **)((int)register0x00000054 + -0x158);
      *(undefined4 *)((int)register0x00000054 + -0x120) = 3;
      iVar5 = func_0x00055ca4(uVar6,uVar10);
      if (iVar5 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x120) = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_00;
      }
      *(undefined4 *)((int)register0x00000054 + -0x120) = 5;
      *(int *)((int)register0x00000054 + -0x164) = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x120) = 6;
        iVar5 = func_0x00e899f0();
      }
      uVar6 = **(undefined4 **)((int)register0x00000054 + -0x154);
      *(undefined4 *)((int)register0x00000054 + -0x120) = 7;
      iVar5 = System.String::StartsWith(iVar5,uVar6,0);
      uVar25 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x150),
                        (undefined1 *)((int)register0x00000054 + -0x13c));
      uVar17 = 0x12;
      if (iVar5 != 0) {
        *(undefined4 *)((int)register0x00000054 + -0x120) = 8;
        uVar6 = UnityEngine.Object::get_name(*(undefined4 *)((int)register0x00000054 + -0x164),0);
        *(undefined4 *)((int)register0x00000054 + -0x168) = uVar6;
        if (((*(byte *)(**(int **)((int)register0x00000054 + -0x15c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)register0x00000054 + -0x15c) + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x120) = 9;
          func_0x00e97f1c();
        }
        uVar6 = **(undefined4 **)((int)register0x00000054 + -0x154);
        *(undefined4 *)((int)register0x00000054 + -0x120) = 10;
        uVar6 = System.String::Concat(0,uVar6,*(undefined4 *)((int)register0x00000054 + -0x160),0);
        iVar5 = *(int *)((int)register0x00000054 + -0x168);
        if (iVar5 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x120) = 0xb;
          func_0x00e899f0(0xb,uVar6);
          uVar6 = extraout_r1_01;
          iVar5 = extraout_r2;
        }
        *(undefined4 *)((int)register0x00000054 + -0x120) = 0xc;
        iVar5 = System.String::Equals(iVar5,uVar6,0);
        uVar25 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x150),
                          (undefined1 *)((int)register0x00000054 + -0x13c));
        uVar17 = 0x12;
        if (iVar5 == 1) {
          *(undefined4 *)((int)register0x00000054 + -0x120) = 0xd;
          uVar6 = UnityEngine.Component::get_gameObject
                            (*(undefined4 *)((int)register0x00000054 + -0x164),0);
          *(undefined4 *)((int)register0x00000054 + -0x164) = uVar6;
          if (*(int *)((int)register0x00000054 + -300) == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x120) = 0xe;
            func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x120) = 0xf;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x144),0x1e,
                          *(undefined4 *)((int)register0x00000054 + -300));
          pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x140);
          *(undefined4 *)((int)register0x00000054 + -0x120) = 0x10;
          (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x144),
                     *(undefined4 *)((int)register0x00000054 + -0x164));
          uVar17 = 0x12;
          uVar25 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x150),
                            (undefined1 *)((int)register0x00000054 + -0x13c));
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar5 = 0x85;
    uVar6 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
    iVar16 = func_0x00e91ac4(*(undefined4 *)((int)register0x00000054 + -0x128),uVar6);
    if (iVar16 != 0) {
      uVar6 = *(undefined4 *)puVar9;
      *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
      func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0x134),0,uVar6);
      pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x130);
      *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
      (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x134));
    }
    if (*(int *)((int)register0x00000054 + -300) != 0) {
      *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x134),0x17,
                      *(undefined4 *)((int)register0x00000054 + -300));
      pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x130);
      *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
      iVar5 = (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x134));
      puVar9 = PTR_DAT_0127c750;
      if (0 < iVar5) {
        iVar16 = 0;
        do {
          *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x134),0x15,
                          *(undefined4 *)((int)register0x00000054 + -300));
          pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x130);
          *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
          uVar6 = (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x134),iVar16);
          uVar10 = *(undefined4 *)puVar9;
          *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
          uVar6 = func_0x00065ed8(uVar6,uVar10);
          *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar6,0);
          iVar16 = iVar16 + 1;
        } while (iVar16 < iVar5);
      }
      iVar5 = func_0x00e0bfa4((undefined1 *)((int)register0x00000054 + -0x124));
      return iVar5;
    }
  }
  *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
  func_0x00e0bfa0();
  puVar1 = extraout_r2_00 + iVar5;
  *(undefined4 *)((int)register0x00000054 + -0x174) = 0x66795;
  *(int *)((int)register0x00000054 + -0x178) = extraout_r3 << 4;
  *(int *)((int)register0x00000054 + -0x17c) = (int)puVar1 * 0x400;
  *(int *)((int)register0x00000054 + -0x180) = iVar5;
  *(undefined **)((int)register0x00000054 + -0x184) = puVar9;
  *(int **)((int)register0x00000054 + -0x188) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x18c) = extraout_r1_11;
  *(undefined **)((int)register0x00000054 + -400) = unaff_r8;
  *(undefined8 *)((int)register0x00000054 + -0x1d0) = uVar24;
  *(undefined8 *)((int)register0x00000054 + -0x1c8) = unaff_d9;
  *(undefined8 *)((int)register0x00000054 + -0x1c0) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0x1b8) = unaff_d11;
  *(undefined8 *)((int)register0x00000054 + -0x1b0) = unaff_d12;
  *(undefined8 *)((int)register0x00000054 + -0x1a8) = unaff_d13;
  *(undefined8 *)((int)register0x00000054 + -0x1a0) = unaff_d14;
  *(undefined8 *)((int)register0x00000054 + -0x198) = unaff_d15;
  iVar5 = iRam00066bb8 + 0x667da;
  uVar17 = (uint)bRam0141c440;
  *(undefined **)((int)register0x00000054 + -0x1ec) = PTR____gxx_personality_sj0_0127c070;
  *(int *)((int)register0x00000054 + -0x1e8) = iVar5;
  uVar18 = uRam00066bbc;
  *(undefined8 **)((int)register0x00000054 + -0x1e4) =
       (undefined8 *)((int)register0x00000054 + -0x178);
  *(undefined8 **)((int)register0x00000054 + -0x1dc) =
       (undefined8 *)((int)register0x00000054 + -0x250);
  *(uint *)((int)register0x00000054 + -0x1e0) = (uVar18 | 1) + 0x667f4;
  func_0x00e0bfbc((undefined1 *)((int)register0x00000054 + -0x204));
  if (uVar17 == 0) {
    uVar17 = 0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar6;
  }
  uVar6 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
  uVar6 = func_0x00e919f4(uVar6);
  *(undefined4 *)((int)register0x00000054 + -0x20c) = uVar6;
  *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
  System.Collections.ArrayList::_ctor(*(undefined4 *)((int)register0x00000054 + -0x20c),0);
  *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(puVar1,0);
  if (iVar5 == 0) {
    *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
    func_0x00e899f0();
    uVar6 = 0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x214),4);
    pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x210);
    *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
    uVar6 = (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x214));
    *(undefined4 *)((int)register0x00000054 + -0x208) = uVar6;
    if (*(int *)((int)register0x00000054 + -0x208) == 0) {
      *(undefined4 *)((int)register0x00000054 + -0x200) = 0x11;
      uVar25 = func_0x00e899f0();
    }
    else {
      *(undefined **)((int)register0x00000054 + -0x244) = extraout_r1_02;
      uVar17 = 0x12;
      *(undefined **)((int)register0x00000054 + -0x240) = extraout_r2_00;
      uVar25 = CONCAT44(PTR_DAT_0127c754,(undefined1 *)((int)register0x00000054 + -0x21c));
      *(undefined **)((int)register0x00000054 + -0x230) = PTR_DAT_0127c754;
      *(undefined **)((int)register0x00000054 + -0x238) = PTR_DAT_0127ccbc;
      *(undefined **)((int)register0x00000054 + -0x234) = PTR_DAT_0127cf5c;
      *(undefined **)((int)register0x00000054 + -0x23c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar6 = *(undefined4 *)((ulonglong)uVar25 >> 0x20);
      *(uint *)((int)register0x00000054 + -0x200) = uVar17;
      func_0x00e97d9c((int)uVar25,1,uVar6,*(undefined4 *)((int)register0x00000054 + -0x208));
      pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x218);
      *(undefined4 *)((int)register0x00000054 + -0x200) = 0x13;
      iVar5 = (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x21c));
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uVar6 = **(undefined4 **)((int)register0x00000054 + -0x230);
      *(undefined4 *)((int)register0x00000054 + -0x200) = 1;
      func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0x22c),0,uVar6,
                      *(undefined4 *)((int)register0x00000054 + -0x208));
      pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x228);
      *(undefined4 *)((int)register0x00000054 + -0x200) = 2;
      uVar6 = (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x22c));
      uVar10 = **(undefined4 **)((int)register0x00000054 + -0x238);
      *(undefined4 *)((int)register0x00000054 + -0x200) = 3;
      iVar5 = func_0x00055ca4(uVar6,uVar10);
      if (iVar5 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x200) = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_03;
      }
      *(undefined4 *)((int)register0x00000054 + -0x200) = 5;
      *(int *)((int)register0x00000054 + -0x248) = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x200) = 6;
        iVar5 = func_0x00e899f0();
      }
      uVar6 = **(undefined4 **)((int)register0x00000054 + -0x234);
      *(undefined4 *)((int)register0x00000054 + -0x200) = 7;
      iVar5 = System.String::StartsWith(iVar5,uVar6,0);
      uVar25 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x230),
                        (undefined1 *)((int)register0x00000054 + -0x21c));
      uVar17 = 0x12;
      if (iVar5 != 0) {
        *(undefined4 *)((int)register0x00000054 + -0x200) = 8;
        uVar6 = UnityEngine.Object::get_name(*(undefined4 *)((int)register0x00000054 + -0x248),0);
        *(undefined4 *)((int)register0x00000054 + -0x24c) = uVar6;
        if (((*(byte *)(**(int **)((int)register0x00000054 + -0x23c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)register0x00000054 + -0x23c) + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x200) = 9;
          func_0x00e97f1c();
        }
        uVar6 = **(undefined4 **)((int)register0x00000054 + -0x234);
        *(undefined4 *)((int)register0x00000054 + -0x200) = 10;
        *(undefined4 *)((int)register0x00000054 + -0x250) = 0;
        uVar6 = System.String::Concat
                          (0,uVar6,*(undefined4 *)((int)register0x00000054 + -0x244),
                           *(undefined4 *)((int)register0x00000054 + -0x240));
        iVar5 = *(int *)((int)register0x00000054 + -0x24c);
        if (iVar5 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x200) = 0xb;
          func_0x00e899f0(0xb,uVar6);
          uVar6 = extraout_r1_04;
          iVar5 = extraout_r2_01;
        }
        *(undefined4 *)((int)register0x00000054 + -0x200) = 0xc;
        iVar5 = System.String::Equals(iVar5,uVar6,0);
        uVar25 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x230),
                          (undefined1 *)((int)register0x00000054 + -0x21c));
        uVar17 = 0x12;
        if (iVar5 == 1) {
          *(undefined4 *)((int)register0x00000054 + -0x200) = 0xd;
          uVar6 = UnityEngine.Component::get_gameObject
                            (*(undefined4 *)((int)register0x00000054 + -0x248),0);
          *(undefined4 *)((int)register0x00000054 + -0x248) = uVar6;
          if (*(int *)((int)register0x00000054 + -0x20c) == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x200) = 0xe;
            func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x200) = 0xf;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x224),0x1e,
                          *(undefined4 *)((int)register0x00000054 + -0x20c));
          pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x220);
          *(undefined4 *)((int)register0x00000054 + -0x200) = 0x10;
          (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x224),
                     *(undefined4 *)((int)register0x00000054 + -0x248));
          uVar17 = 0x12;
          uVar25 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x230),
                            (undefined1 *)((int)register0x00000054 + -0x21c));
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uVar6 = 0x86;
    uVar10 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
    iVar5 = func_0x00e91ac4(*(undefined4 *)((int)register0x00000054 + -0x208),uVar10);
    if (iVar5 != 0) {
      uVar10 = *(undefined4 *)puVar1;
      *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
      func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0x214),0,uVar10);
      pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x210);
      *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
      (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x214));
    }
    if (*(int *)((int)register0x00000054 + -0x20c) != 0) {
      *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x214),0x17,
                      *(undefined4 *)((int)register0x00000054 + -0x20c));
      pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x210);
      *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
      iVar5 = (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x214));
      puVar9 = PTR_DAT_0127c750;
      if (0 < iVar5) {
        iVar16 = 0;
        do {
          *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x214),0x15,
                          *(undefined4 *)((int)register0x00000054 + -0x20c));
          pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x210);
          *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
          uVar6 = (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x214),iVar16);
          uVar10 = *(undefined4 *)puVar9;
          *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
          uVar6 = func_0x00065ed8(uVar6,uVar10);
          *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar6,0);
          iVar16 = iVar16 + 1;
        } while (iVar16 < iVar5);
      }
      iVar5 = func_0x00e0bfa4((undefined1 *)((int)register0x00000054 + -0x204));
      return iVar5;
    }
  }
  *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
  uVar25 = func_0x00e0bfa0();
  puVar9 = (undefined *)uVar25;
  *(undefined4 *)((int)register0x00000054 + -0x254) = 0x66bb7;
  *(int *)((int)register0x00000054 + -600) = extraout_r3_00 << 4;
  *(int *)((int)register0x00000054 + -0x25c) = (int)((ulonglong)uVar25 >> 0x20) << 10;
  *(undefined4 *)((int)register0x00000054 + -0x260) = uVar6;
  *(undefined **)((int)register0x00000054 + -0x264) = puVar1;
  *(undefined **)((int)register0x00000054 + -0x268) = extraout_r1_02;
  *(undefined **)((int)register0x00000054 + -0x26c) = extraout_r2_00;
  *(undefined **)((int)register0x00000054 + -0x270) = unaff_r8;
  *(undefined8 *)((int)register0x00000054 + -0x2b0) = uVar24;
  *(undefined8 *)((int)register0x00000054 + -0x2a8) = unaff_d9;
  *(undefined8 *)((int)register0x00000054 + -0x2a0) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0x298) = unaff_d11;
  *(undefined8 *)((int)register0x00000054 + -0x290) = unaff_d12;
  *(undefined8 *)((int)register0x00000054 + -0x288) = unaff_d13;
  *(undefined8 *)((int)register0x00000054 + -0x280) = unaff_d14;
  *(undefined8 *)((int)register0x00000054 + -0x278) = unaff_d15;
  *(char *)((int)register0x00000054 + -0x2f0) = (char)((ulonglong)uVar25 >> 0x20);
  iVar5 = iRam00066ff4;
  uVar17 = uRam00066ff8 | 1;
  uVar18 = (uint)bRam0141c444;
  *(undefined **)((int)register0x00000054 + -0x2cc) = PTR____gxx_personality_sj0_0127c070;
  *(int *)((int)register0x00000054 + -0x2c8) = iVar5 + 0x66c10;
  *(undefined8 **)((int)register0x00000054 + -0x2c4) =
       (undefined8 *)((int)register0x00000054 + -600);
  *(undefined8 **)((int)register0x00000054 + -700) = (undefined8 *)((int)register0x00000054 + -800);
  *(uint *)((int)register0x00000054 + -0x2c0) = uVar17 + 0x66c0a;
  func_0x00e0bfbc((undefined1 *)((int)register0x00000054 + -0x2e4));
  if (uVar18 == 0) {
    uVar18 = 0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
    uVar6 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar6;
    bRam0141c444 = 1;
  }
  iVar16 = -1;
  puVar9[0x10] = *(undefined1 *)((int)register0x00000054 + -0x2f0);
  uVar6 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
  uVar6 = func_0x00e919f4(uVar6);
  *(undefined4 *)((int)register0x00000054 + -0x2ec) = uVar6;
  *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
  System.Collections.ArrayList::_ctor(*(undefined4 *)((int)register0x00000054 + -0x2ec),0);
  *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(puVar9,0);
  puVar20 = extraout_r2_00;
  puVar1 = extraout_r1_02;
  if (iVar5 != 0) {
    *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
    func_0x00e97d5c((undefined8 *)((int)register0x00000054 + -0x2f8),4);
    pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x2f4);
    *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
    uVar6 = (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x2f8));
    *(undefined4 *)((int)register0x00000054 + -0x2e8) = uVar6;
    if (*(int *)((int)register0x00000054 + -0x2e8) == 0) {
      *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xc;
      uVar25 = func_0x00e899f0();
    }
    else {
      uVar18 = 0xd;
      uVar25 = CONCAT44(PTR_DAT_0127c754,(undefined8 *)((int)register0x00000054 + -0x300));
      *(undefined **)((int)register0x00000054 + -0x314) = PTR_DAT_0127c754;
      *(undefined **)((int)register0x00000054 + -0x318) = PTR_DAT_0127ccbc;
      *(undefined **)((int)register0x00000054 + -0x31c) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar6 = *(undefined4 *)((ulonglong)uVar25 >> 0x20);
      *(uint *)((int)register0x00000054 + -0x2e0) = uVar18;
      func_0x00e97d9c((int)uVar25,1,uVar6,*(undefined4 *)((int)register0x00000054 + -0x2e8));
      pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x2fc);
      *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xe;
      iVar5 = (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x300));
      puVar9 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uVar6 = **(undefined4 **)((int)register0x00000054 + -0x314);
      *(undefined4 *)((int)register0x00000054 + -0x2e0) = 1;
      func_0x00e97d9c((undefined8 *)((int)register0x00000054 + -0x310),0,uVar6,
                      *(undefined4 *)((int)register0x00000054 + -0x2e8));
      pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x30c);
      *(undefined4 *)((int)register0x00000054 + -0x2e0) = 2;
      uVar6 = (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x310));
      uVar10 = **(undefined4 **)((int)register0x00000054 + -0x318);
      *(undefined4 *)((int)register0x00000054 + -0x2e0) = 3;
      iVar5 = func_0x00055ca4(uVar6,uVar10);
      if (iVar5 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x2e0) = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_05;
      }
      *(undefined4 *)((int)register0x00000054 + -0x2e0) = 5;
      *(int *)((int)register0x00000054 + -800) = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x2e0) = 6;
        iVar5 = func_0x00e899f0();
      }
      uVar6 = **(undefined4 **)((int)register0x00000054 + -0x31c);
      *(undefined4 *)((int)register0x00000054 + -0x2e0) = 7;
      iVar5 = System.String::StartsWith(iVar5,uVar6,0);
      uVar25 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x314),
                        (undefined8 *)((int)register0x00000054 + -0x300));
      uVar18 = 0xd;
      if (iVar5 != 0) {
        *(undefined4 *)((int)register0x00000054 + -0x2e0) = 8;
        uVar6 = UnityEngine.Component::get_gameObject
                          (*(undefined4 *)((int)register0x00000054 + -800),0);
        *(undefined4 *)((int)register0x00000054 + -800) = uVar6;
        if (*(int *)((int)register0x00000054 + -0x2ec) == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x2e0) = 9;
          func_0x00e899f0();
        }
        *(undefined4 *)((int)register0x00000054 + -0x2e0) = 10;
        func_0x00e97d5c((undefined8 *)((int)register0x00000054 + -0x308),0x1e,
                        *(undefined4 *)((int)register0x00000054 + -0x2ec));
        pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x304);
        *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xb;
        (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x308),
                   *(undefined4 *)((int)register0x00000054 + -800));
        uVar18 = 0xd;
        uVar25 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x314),
                          (undefined8 *)((int)register0x00000054 + -0x300));
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar16 = 0x71;
    uVar18 = 0xffffffff;
    uVar6 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
    iVar5 = func_0x00e91ac4(*(undefined4 *)((int)register0x00000054 + -0x2e8),uVar6);
    if (iVar5 != 0) {
      uVar6 = *(undefined4 *)puVar9;
      *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
      func_0x00e97d9c((undefined8 *)((int)register0x00000054 + -0x2f8),0,uVar6);
      pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x2f4);
      *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
      (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x2f8));
    }
    if (*(int *)((int)register0x00000054 + -0x2ec) != 0) {
      puVar9 = (undefined *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
      func_0x00e97d5c((undefined8 *)((int)register0x00000054 + -0x2f8),0x17,
                      *(undefined4 *)((int)register0x00000054 + -0x2ec));
      pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x2f4);
      *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
      iVar5 = (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x2f8));
      *(int *)((int)register0x00000054 + -0x314) = iVar5;
      if (iVar5 < 1) {
LAB_00066faa:
        iVar5 = func_0x00e0bfa4((undefined1 *)((int)register0x00000054 + -0x2e4));
        return iVar5;
      }
      iVar16 = 0;
      *(undefined **)((int)register0x00000054 + -0x318) = PTR_DAT_0127c750;
      puVar20 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      while( true ) {
        *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
        func_0x00e97d5c((undefined8 *)((int)register0x00000054 + -0x2f8),0x15,
                        *(undefined4 *)((int)register0x00000054 + -0x2ec));
        pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x2f4);
        *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
        uVar6 = (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x2f8),iVar16);
        uVar10 = **(undefined4 **)((int)register0x00000054 + -0x318);
        *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
        uVar18 = func_0x00065ed8(uVar6,uVar10);
        if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
          func_0x00e97f1c();
        }
        uVar6 = *(undefined4 *)puVar1;
        *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
        uVar6 = System.Type::GetTypeFromHandle(0,uVar6,0);
        if (uVar18 == 0) break;
        *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
        piVar22 = (int *)UnityEngine.GameObject::GetComponent(uVar18,uVar6,0);
        if (((piVar22 == (int *)0x0) || (*piVar22 != *(int *)puVar20)) || (piVar22 == (int *)0x0))
        break;
        *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
        UnityEngine.AudioSource::set_mute
                  (piVar22,*(undefined1 *)((int)register0x00000054 + -0x2f0),0);
        iVar16 = iVar16 + 1;
        if (*(int *)((int)register0x00000054 + -0x314) <= iVar16) goto LAB_00066faa;
      }
    }
    *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)((int)register0x00000054 + -0x2e0) = iVar16;
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)((int)register0x00000054 + -0x324) = 0x66ff5;
  *(int *)((int)register0x00000054 + -0x328) = extraout_r3_01 << 4;
  *(uint *)((int)register0x00000054 + -0x32c) = uVar18;
  *(int *)((int)register0x00000054 + -0x330) = iVar16;
  *(undefined **)((int)register0x00000054 + -0x334) = puVar9;
  *(undefined **)((int)register0x00000054 + -0x338) = puVar1;
  *(undefined **)((int)register0x00000054 + -0x33c) = puVar20;
  *(undefined **)((int)register0x00000054 + -0x340) = unaff_r8;
  *(undefined8 *)((int)register0x00000054 + -0x380) = uVar24;
  *(undefined8 *)((int)register0x00000054 + -0x378) = unaff_d9;
  *(undefined8 *)((int)register0x00000054 + -0x370) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0x368) = unaff_d11;
  *(undefined8 *)((int)register0x00000054 + -0x360) = unaff_d12;
  *(undefined8 *)((int)register0x00000054 + -0x358) = unaff_d13;
  *(undefined8 *)((int)register0x00000054 + -0x350) = unaff_d14;
  *(undefined8 *)((int)register0x00000054 + -0x348) = unaff_d15;
  *(undefined1 *)((int)register0x00000054 + -0x3c0) = extraout_r1;
  iVar5 = iRam00067500;
  uVar17 = uRam00067504 | 1;
  uVar18 = (uint)bRam0141c448;
  *(undefined **)((int)register0x00000054 + -0x39c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)((int)register0x00000054 + -0x398) = iVar5 + 0x6704c;
  *(undefined8 **)((int)register0x00000054 + -0x394) =
       (undefined8 *)((int)register0x00000054 + -0x328);
  *(undefined8 **)((int)register0x00000054 + -0x38c) =
       (undefined8 *)((int)register0x00000054 + -0x3f0);
  *(uint *)((int)register0x00000054 + -0x390) = uVar17 + 0x67046;
  func_0x00e0bfbc((undefined1 *)((int)register0x00000054 + -0x3b4));
  if (uVar18 == 0) {
    uVar18 = 0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
    uVar6 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar6;
    bRam0141c448 = 1;
  }
  iVar13 = -1;
  *(undefined1 *)((iVar16 >> 5) + 0x11) = *(undefined1 *)((int)register0x00000054 + -0x3c0);
  uVar6 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
  uVar6 = func_0x00e919f4(uVar6);
  *(undefined4 *)((int)register0x00000054 + -0x3bc) = uVar6;
  *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
  System.Collections.ArrayList::_ctor(*(undefined4 *)((int)register0x00000054 + -0x3bc),0);
  *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(iVar16 >> 5,0);
  if (iVar5 != 0) {
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
    func_0x00e97d5c((undefined8 *)((int)register0x00000054 + -0x3c8),4);
    pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x3c4);
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
    uVar6 = (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x3c8));
    *(undefined4 *)((int)register0x00000054 + -0x3b8) = uVar6;
    if (*(int *)((int)register0x00000054 + -0x3b8) == 0) {
      *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xc;
      uVar25 = func_0x00e899f0();
    }
    else {
      uVar18 = 0xd;
      uVar25 = CONCAT44(PTR_DAT_0127c754,(undefined8 *)((int)register0x00000054 + -0x3d0));
      *(undefined **)((int)register0x00000054 + -0x3e4) = PTR_DAT_0127c754;
      *(undefined **)((int)register0x00000054 + -1000) = PTR_DAT_0127ccbc;
      *(undefined **)((int)register0x00000054 + -0x3ec) = PTR_DAT_0127cf58;
    }
    while( true ) {
      uVar6 = *(undefined4 *)((ulonglong)uVar25 >> 0x20);
      *(uint *)((int)register0x00000054 + -0x3b0) = uVar18;
      func_0x00e97d9c((int)uVar25,1,uVar6,*(undefined4 *)((int)register0x00000054 + -0x3b8));
      pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x3cc);
      *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xe;
      iVar5 = (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x3d0));
      puVar9 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uVar6 = **(undefined4 **)((int)register0x00000054 + -0x3e4);
      *(undefined4 *)((int)register0x00000054 + -0x3b0) = 1;
      func_0x00e97d9c((undefined8 *)((int)register0x00000054 + -0x3e0),0,uVar6,
                      *(undefined4 *)((int)register0x00000054 + -0x3b8));
      pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x3dc);
      *(undefined4 *)((int)register0x00000054 + -0x3b0) = 2;
      uVar6 = (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x3e0));
      uVar10 = **(undefined4 **)((int)register0x00000054 + -1000);
      *(undefined4 *)((int)register0x00000054 + -0x3b0) = 3;
      iVar5 = func_0x00055ca4(uVar6,uVar10);
      if (iVar5 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x3b0) = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_06;
      }
      *(undefined4 *)((int)register0x00000054 + -0x3b0) = 5;
      *(int *)((int)register0x00000054 + -0x3f0) = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x3b0) = 6;
        iVar5 = func_0x00e899f0();
      }
      uVar6 = **(undefined4 **)((int)register0x00000054 + -0x3ec);
      *(undefined4 *)((int)register0x00000054 + -0x3b0) = 7;
      iVar5 = System.String::StartsWith(iVar5,uVar6,0);
      uVar25 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x3e4),
                        (undefined8 *)((int)register0x00000054 + -0x3d0));
      uVar18 = 0xd;
      if (iVar5 != 0) {
        *(undefined4 *)((int)register0x00000054 + -0x3b0) = 8;
        uVar6 = UnityEngine.Component::get_gameObject
                          (*(undefined4 *)((int)register0x00000054 + -0x3f0),0);
        *(undefined4 *)((int)register0x00000054 + -0x3f0) = uVar6;
        if (*(int *)((int)register0x00000054 + -0x3bc) == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x3b0) = 9;
          func_0x00e899f0();
        }
        *(undefined4 *)((int)register0x00000054 + -0x3b0) = 10;
        func_0x00e97d5c((undefined8 *)((int)register0x00000054 + -0x3d8),0x1e,
                        *(undefined4 *)((int)register0x00000054 + -0x3bc));
        pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x3d4);
        *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xb;
        (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x3d8),
                   *(undefined4 *)((int)register0x00000054 + -0x3f0));
        uVar18 = 0xd;
        uVar25 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x3e4),
                          (undefined8 *)((int)register0x00000054 + -0x3d0));
      }
    }
    unaff_r8 = (undefined *)0x0;
    uVar18 = 0xffffffff;
    uVar6 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
    iVar5 = func_0x00e91ac4(*(undefined4 *)((int)register0x00000054 + -0x3b8),uVar6);
    if (iVar5 != 0) {
      uVar6 = *(undefined4 *)puVar9;
      *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
      func_0x00e97d9c((undefined8 *)((int)register0x00000054 + -0x3c8),0,uVar6);
      pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x3c4);
      *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
      (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x3c8));
    }
    uVar6 = *(undefined4 *)PTR_DAT_0127cf60;
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
    iVar5 = UnityEngine.GameObject::Find(0,uVar6,0);
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
    iVar16 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
    if (iVar16 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar13 = -1;
      uVar6 = *(undefined4 *)PTR_DAT_0127c9a4;
      *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
      uVar6 = System.Type::GetTypeFromHandle(0,uVar6,0);
      if (iVar5 == 0) goto LAB_000674e2;
      *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
      piVar22 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar6,0);
      if (((piVar22 != (int *)0x0) && (*piVar22 == *(int *)PTR_DAT_0127c9a8)) &&
         (piVar22 != (int *)0x0)) {
        *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
        UnityEngine.AudioSource::set_mute
                  (piVar22,*(undefined1 *)((int)register0x00000054 + -0x3c0),0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar13 = -1;
      if (*(int *)((int)register0x00000054 + -0x3bc) != 0) {
        *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
        func_0x00e97d5c((undefined8 *)((int)register0x00000054 + -0x3c8),0x17,
                        *(undefined4 *)((int)register0x00000054 + -0x3bc));
        pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x3c4);
        *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
        iVar5 = (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x3c8));
        *(int *)((int)register0x00000054 + -0x3e4) = iVar5;
        if (iVar5 < 1) {
LAB_000674b4:
          iVar5 = func_0x00e0bfa4((undefined1 *)((int)register0x00000054 + -0x3b4));
          return iVar5;
        }
        iVar13 = 0;
        *(undefined **)((int)register0x00000054 + -1000) = PTR_DAT_0127c750;
        puVar20 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        while( true ) {
          *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
          func_0x00e97d5c((undefined8 *)((int)register0x00000054 + -0x3c8),0x15,
                          *(undefined4 *)((int)register0x00000054 + -0x3bc));
          pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x3c4);
          *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
          uVar6 = (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x3c8),iVar13);
          uVar10 = **(undefined4 **)((int)register0x00000054 + -1000);
          *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
          uVar18 = func_0x00065ed8(uVar6,uVar10);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
            func_0x00e97f1c();
          }
          uVar6 = *(undefined4 *)puVar1;
          *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
          uVar6 = System.Type::GetTypeFromHandle(0,uVar6,0);
          if (uVar18 == 0) break;
          *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
          piVar22 = (int *)UnityEngine.GameObject::GetComponent(uVar18,uVar6,0);
          if (((piVar22 == (int *)0x0) || (*piVar22 != *(int *)puVar20)) || (piVar22 == (int *)0x0))
          break;
          *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    (piVar22,*(undefined1 *)((int)register0x00000054 + -0x3c0),0);
          iVar13 = iVar13 + 1;
          if (*(int *)((int)register0x00000054 + -0x3e4) <= iVar13) goto LAB_000674b4;
        }
      }
    }
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  *(int *)((int)register0x00000054 + -0x3b0) = iVar13;
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
  uVar25 = func_0x00e0bfa0();
  puVar9 = (undefined *)uVar25;
  *(undefined4 *)((int)register0x00000054 + -0x3f4) = 0x674ff;
  *(int *)((int)register0x00000054 + -0x3f8) = extraout_r3_02 << 4;
  *(uint *)((int)register0x00000054 + -0x3fc) = uVar18;
  *(int *)((int)register0x00000054 + -0x400) = iVar13;
  *(uint *)((int)register0x00000054 + -0x404) = extraout_r2_02 >> 0x15;
  *(undefined **)((int)register0x00000054 + -0x408) = puVar1;
  *(undefined **)((int)register0x00000054 + -0x40c) = puVar20;
  *(undefined **)((int)register0x00000054 + -0x410) = unaff_r8;
  *(undefined8 *)((int)register0x00000054 + -0x450) = uVar24;
  *(undefined8 *)((int)register0x00000054 + -0x448) = unaff_d9;
  *(undefined8 *)((int)register0x00000054 + -0x440) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0x438) = unaff_d11;
  *(undefined8 *)((int)register0x00000054 + -0x430) = unaff_d12;
  *(undefined8 *)((int)register0x00000054 + -0x428) = unaff_d13;
  *(undefined8 *)((int)register0x00000054 + -0x420) = unaff_d14;
  *(undefined8 *)((int)register0x00000054 + -0x418) = unaff_d15;
  *(int *)((int)register0x00000054 + -0x490) = (int)((ulonglong)uVar25 >> 0x20);
  iVar5 = iRam0006793c;
  uVar17 = uRam00067940 | 1;
  uVar18 = (uint)bRam0141c44c;
  *(undefined **)((int)register0x00000054 + -0x46c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)((int)register0x00000054 + -0x468) = iVar5 + 0x67556;
  *(undefined8 **)((int)register0x00000054 + -0x464) =
       (undefined8 *)((int)register0x00000054 + -0x3f8);
  *(undefined8 **)((int)register0x00000054 + -0x45c) =
       (undefined8 *)((int)register0x00000054 + -0x4c0);
  *(uint *)((int)register0x00000054 + -0x460) = uVar17 + 0x67550;
  func_0x00e0bfbc((undefined1 *)((int)register0x00000054 + -0x484));
  if (uVar18 == 0) {
    uVar18 = 0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
    uVar6 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar6;
    bRam0141c44c = 1;
  }
  iVar16 = -1;
  *(undefined4 *)(puVar9 + 0x14) = *(undefined4 *)((int)register0x00000054 + -0x490);
  uVar6 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
  uVar6 = func_0x00e919f4(uVar6);
  *(undefined4 *)((int)register0x00000054 + -0x48c) = uVar6;
  *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
  System.Collections.ArrayList::_ctor(*(undefined4 *)((int)register0x00000054 + -0x48c),0);
  *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(puVar9,0);
  if (iVar5 != 0) {
    *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
    func_0x00e97d5c((undefined8 *)((int)register0x00000054 + -0x498),4);
    pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x494);
    *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
    uVar6 = (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x498));
    *(undefined4 *)((int)register0x00000054 + -0x488) = uVar6;
    if (*(int *)((int)register0x00000054 + -0x488) == 0) {
      *(undefined4 *)((int)register0x00000054 + -0x480) = 0xc;
      uVar25 = func_0x00e899f0();
    }
    else {
      uVar18 = 0xd;
      uVar25 = CONCAT44(PTR_DAT_0127c754,(undefined8 *)((int)register0x00000054 + -0x4a0));
      *(undefined **)((int)register0x00000054 + -0x4b4) = PTR_DAT_0127c754;
      *(undefined **)((int)register0x00000054 + -0x4b8) = PTR_DAT_0127ccbc;
      *(undefined **)((int)register0x00000054 + -0x4bc) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar6 = *(undefined4 *)((ulonglong)uVar25 >> 0x20);
      *(uint *)((int)register0x00000054 + -0x480) = uVar18;
      func_0x00e97d9c((int)uVar25,1,uVar6,*(undefined4 *)((int)register0x00000054 + -0x488));
      pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x49c);
      *(undefined4 *)((int)register0x00000054 + -0x480) = 0xe;
      iVar5 = (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x4a0));
      puVar9 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uVar6 = **(undefined4 **)((int)register0x00000054 + -0x4b4);
      *(undefined4 *)((int)register0x00000054 + -0x480) = 1;
      func_0x00e97d9c((undefined8 *)((int)register0x00000054 + -0x4b0),0,uVar6,
                      *(undefined4 *)((int)register0x00000054 + -0x488));
      pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x4ac);
      *(undefined4 *)((int)register0x00000054 + -0x480) = 2;
      uVar6 = (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x4b0));
      uVar10 = **(undefined4 **)((int)register0x00000054 + -0x4b8);
      *(undefined4 *)((int)register0x00000054 + -0x480) = 3;
      iVar5 = func_0x00055ca4(uVar6,uVar10);
      if (iVar5 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x480) = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_07;
      }
      *(undefined4 *)((int)register0x00000054 + -0x480) = 5;
      *(int *)((int)register0x00000054 + -0x4c0) = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x480) = 6;
        iVar5 = func_0x00e899f0();
      }
      uVar6 = **(undefined4 **)((int)register0x00000054 + -0x4bc);
      *(undefined4 *)((int)register0x00000054 + -0x480) = 7;
      iVar5 = System.String::StartsWith(iVar5,uVar6,0);
      uVar25 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x4b4),
                        (undefined8 *)((int)register0x00000054 + -0x4a0));
      uVar18 = 0xd;
      if (iVar5 != 0) {
        *(undefined4 *)((int)register0x00000054 + -0x480) = 8;
        uVar6 = UnityEngine.Component::get_gameObject
                          (*(undefined4 *)((int)register0x00000054 + -0x4c0),0);
        *(undefined4 *)((int)register0x00000054 + -0x4c0) = uVar6;
        if (*(int *)((int)register0x00000054 + -0x48c) == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x480) = 9;
          func_0x00e899f0();
        }
        *(undefined4 *)((int)register0x00000054 + -0x480) = 10;
        func_0x00e97d5c((undefined8 *)((int)register0x00000054 + -0x4a8),0x1e,
                        *(undefined4 *)((int)register0x00000054 + -0x48c));
        pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x4a4);
        *(undefined4 *)((int)register0x00000054 + -0x480) = 0xb;
        (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x4a8),
                   *(undefined4 *)((int)register0x00000054 + -0x4c0));
        uVar18 = 0xd;
        uVar25 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x4b4),
                          (undefined8 *)((int)register0x00000054 + -0x4a0));
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar16 = 0x71;
    uVar18 = 0xffffffff;
    uVar6 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
    iVar5 = func_0x00e91ac4(*(undefined4 *)((int)register0x00000054 + -0x488),uVar6);
    if (iVar5 != 0) {
      uVar6 = *(undefined4 *)puVar9;
      *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
      func_0x00e97d9c((undefined8 *)((int)register0x00000054 + -0x498),0,uVar6);
      pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x494);
      *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
      (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x498));
    }
    if (*(int *)((int)register0x00000054 + -0x48c) != 0) {
      puVar9 = (undefined *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
      func_0x00e97d5c((undefined8 *)((int)register0x00000054 + -0x498),0x17,
                      *(undefined4 *)((int)register0x00000054 + -0x48c));
      pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x494);
      *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
      iVar5 = (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x498));
      *(int *)((int)register0x00000054 + -0x4b4) = iVar5;
      if (iVar5 < 1) {
LAB_000678f2:
        iVar5 = func_0x00e0bfa4((undefined1 *)((int)register0x00000054 + -0x484));
        return iVar5;
      }
      iVar16 = 0;
      *(undefined **)((int)register0x00000054 + -0x4b8) = PTR_DAT_0127c750;
      puVar20 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      while( true ) {
        *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
        func_0x00e97d5c((undefined8 *)((int)register0x00000054 + -0x498),0x15,
                        *(undefined4 *)((int)register0x00000054 + -0x48c));
        pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x494);
        *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
        uVar6 = (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x498),iVar16);
        uVar10 = **(undefined4 **)((int)register0x00000054 + -0x4b8);
        *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
        uVar18 = func_0x00065ed8(uVar6,uVar10);
        if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
          func_0x00e97f1c();
        }
        uVar6 = *(undefined4 *)puVar1;
        *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
        uVar6 = System.Type::GetTypeFromHandle(0,uVar6,0);
        if (uVar18 == 0) break;
        *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
        piVar22 = (int *)UnityEngine.GameObject::GetComponent(uVar18,uVar6,0);
        if (((piVar22 == (int *)0x0) || (*piVar22 != *(int *)puVar20)) || (piVar22 == (int *)0x0))
        break;
        *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
        UnityEngine.AudioSource::set_volume
                  (piVar22,*(undefined4 *)((int)register0x00000054 + -0x490),0);
        iVar16 = iVar16 + 1;
        if (*(int *)((int)register0x00000054 + -0x4b4) <= iVar16) goto LAB_000678f2;
      }
    }
    *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)((int)register0x00000054 + -0x480) = iVar16;
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
  func_0x00e0bfa0();
  iVar13 = extraout_r1_08 * 0x200;
  *(undefined4 *)((int)register0x00000054 + -0x4c4) = 0x6793d;
  *(int *)((int)register0x00000054 + -0x4c8) = extraout_r3_03 << 4;
  *(uint *)((int)register0x00000054 + -0x4cc) = uVar18;
  *(int *)((int)register0x00000054 + -0x4d0) = iVar16;
  *(undefined **)((int)register0x00000054 + -0x4d4) = puVar9;
  *(undefined **)((int)register0x00000054 + -0x4d8) = puVar1;
  *(undefined **)((int)register0x00000054 + -0x4dc) = puVar20;
  *(undefined **)((int)register0x00000054 + -0x4e0) = unaff_r8;
  *(undefined8 *)((int)register0x00000054 + -0x520) = uVar24;
  *(undefined8 *)((int)register0x00000054 + -0x518) = unaff_d9;
  *(undefined8 *)((int)register0x00000054 + -0x510) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0x508) = unaff_d11;
  *(undefined8 *)((int)register0x00000054 + -0x500) = unaff_d12;
  *(undefined8 *)((int)register0x00000054 + -0x4f8) = unaff_d13;
  *(undefined8 *)((int)register0x00000054 + -0x4f0) = unaff_d14;
  *(undefined8 *)((int)register0x00000054 + -0x4e8) = unaff_d15;
  *(int *)((int)register0x00000054 + -0x560) = extraout_r1_08;
  iVar5 = iRam00067e4c;
  uVar18 = uRam00067e50 | 1;
  uVar17 = (uint)bRam0141c450;
  *(undefined **)((int)register0x00000054 + -0x53c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)((int)register0x00000054 + -0x538) = iVar5 + 0x67992;
  *(undefined8 **)((int)register0x00000054 + -0x534) =
       (undefined8 *)((int)register0x00000054 + -0x4c8);
  *(undefined8 **)((int)register0x00000054 + -0x52c) =
       (undefined8 *)((int)register0x00000054 + -0x590);
  *(uint *)((int)register0x00000054 + -0x530) = uVar18 + 0x6798c;
  func_0x00e0bfbc((undefined1 *)((int)register0x00000054 + -0x554));
  if (uVar17 == 0) {
    uVar17 = 0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
    uVar6 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar6;
    bRam0141c450 = 1;
  }
  iVar16 = -1;
  *(undefined4 *)(iVar13 + 0x18) = *(undefined4 *)((int)register0x00000054 + -0x560);
  uVar6 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
  uVar6 = func_0x00e919f4(uVar6);
  *(undefined4 *)((int)register0x00000054 + -0x55c) = uVar6;
  *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
  System.Collections.ArrayList::_ctor(*(undefined4 *)((int)register0x00000054 + -0x55c),0);
  *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(iVar13,0);
  if (iVar5 == 0) goto LAB_00067e2e;
  *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
  func_0x00e97d5c((undefined8 *)((int)register0x00000054 + -0x568),4);
  pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x564);
  *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
  uVar6 = (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x568));
  *(undefined4 *)((int)register0x00000054 + -0x558) = uVar6;
  if (*(int *)((int)register0x00000054 + -0x558) == 0) {
    *(undefined4 *)((int)register0x00000054 + -0x550) = 0xc;
    uVar24 = func_0x00e899f0();
  }
  else {
    uVar17 = 0xd;
    uVar24 = CONCAT44(PTR_DAT_0127c754,(undefined8 *)((int)register0x00000054 + -0x570));
    *(undefined **)((int)register0x00000054 + -0x584) = PTR_DAT_0127c754;
    *(undefined **)((int)register0x00000054 + -0x588) = PTR_DAT_0127ccbc;
    *(undefined **)((int)register0x00000054 + -0x58c) = PTR_DAT_0127cf58;
  }
  while( true ) {
    uVar6 = *(undefined4 *)((ulonglong)uVar24 >> 0x20);
    *(uint *)((int)register0x00000054 + -0x550) = uVar17;
    func_0x00e97d9c((int)uVar24,1,uVar6,*(undefined4 *)((int)register0x00000054 + -0x558));
    pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x56c);
    *(undefined4 *)((int)register0x00000054 + -0x550) = 0xe;
    iVar5 = (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x570));
    puVar9 = PTR_DAT_0127c314;
    if (iVar5 == 0) break;
    uVar6 = **(undefined4 **)((int)register0x00000054 + -0x584);
    *(undefined4 *)((int)register0x00000054 + -0x550) = 1;
    func_0x00e97d9c((undefined8 *)((int)register0x00000054 + -0x580),0,uVar6,
                    *(undefined4 *)((int)register0x00000054 + -0x558));
    pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x57c);
    *(undefined4 *)((int)register0x00000054 + -0x550) = 2;
    uVar6 = (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x580));
    uVar10 = **(undefined4 **)((int)register0x00000054 + -0x588);
    *(undefined4 *)((int)register0x00000054 + -0x550) = 3;
    iVar5 = func_0x00055ca4(uVar6,uVar10);
    if (iVar5 == 0) {
      *(undefined4 *)((int)register0x00000054 + -0x550) = 4;
      func_0x00e899f0();
      iVar5 = extraout_r1_09;
    }
    *(undefined4 *)((int)register0x00000054 + -0x550) = 5;
    *(int *)((int)register0x00000054 + -0x590) = iVar5;
    iVar5 = UnityEngine.Object::get_name(iVar5,0);
    if (iVar5 == 0) {
      *(undefined4 *)((int)register0x00000054 + -0x550) = 6;
      iVar5 = func_0x00e899f0();
    }
    uVar6 = **(undefined4 **)((int)register0x00000054 + -0x58c);
    *(undefined4 *)((int)register0x00000054 + -0x550) = 7;
    iVar5 = System.String::StartsWith(iVar5,uVar6,0);
    uVar24 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x584),
                      (undefined8 *)((int)register0x00000054 + -0x570));
    uVar17 = 0xd;
    if (iVar5 != 0) {
      *(undefined4 *)((int)register0x00000054 + -0x550) = 8;
      uVar6 = UnityEngine.Component::get_gameObject
                        (*(undefined4 *)((int)register0x00000054 + -0x590),0);
      *(undefined4 *)((int)register0x00000054 + -0x590) = uVar6;
      if (*(int *)((int)register0x00000054 + -0x55c) == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x550) = 9;
        func_0x00e899f0();
      }
      *(undefined4 *)((int)register0x00000054 + -0x550) = 10;
      func_0x00e97d5c((undefined8 *)((int)register0x00000054 + -0x578),0x1e,
                      *(undefined4 *)((int)register0x00000054 + -0x55c));
      pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x574);
      *(undefined4 *)((int)register0x00000054 + -0x550) = 0xb;
      (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x578),
                 *(undefined4 *)((int)register0x00000054 + -0x590));
      uVar17 = 0xd;
      uVar24 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x584),
                        (undefined8 *)((int)register0x00000054 + -0x570));
    }
  }
  unaff_r8 = (undefined *)0x0;
  uVar6 = *(undefined4 *)PTR_DAT_0127c314;
  *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
  iVar5 = func_0x00e91ac4(*(undefined4 *)((int)register0x00000054 + -0x558),uVar6);
  if (iVar5 != 0) {
    uVar6 = *(undefined4 *)puVar9;
    *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
    func_0x00e97d9c((undefined8 *)((int)register0x00000054 + -0x568),0,uVar6);
    pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x564);
    *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
    (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x568));
  }
  uVar6 = *(undefined4 *)PTR_DAT_0127cf60;
  *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
  iVar13 = UnityEngine.GameObject::Find(0,uVar6,0);
  *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
  iVar5 = UnityEngine.Object::op_Inequality(0,iVar13,0,0);
  if (iVar5 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar16 = -1;
    uVar6 = *(undefined4 *)PTR_DAT_0127c9a4;
    *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
    uVar6 = System.Type::GetTypeFromHandle(0,uVar6,0);
    if (iVar13 == 0) goto LAB_00067e2e;
    *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
    piVar22 = (int *)UnityEngine.GameObject::GetComponent(iVar13,uVar6,0);
    if (((piVar22 != (int *)0x0) && (*piVar22 == *(int *)PTR_DAT_0127c9a8)) &&
       (piVar22 != (int *)0x0)) {
      *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                (piVar22,*(undefined4 *)((int)register0x00000054 + -0x560),0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar16 = -1;
    if (*(int *)((int)register0x00000054 + -0x55c) != 0) {
      iVar13 = -1;
      *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
      func_0x00e97d5c((undefined8 *)((int)register0x00000054 + -0x568),0x17,
                      *(undefined4 *)((int)register0x00000054 + -0x55c));
      pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x564);
      *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
      iVar5 = (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x568));
      *(int *)((int)register0x00000054 + -0x584) = iVar5;
      if (iVar5 < 1) {
LAB_00067e00:
        iVar5 = func_0x00e0bfa4((undefined1 *)((int)register0x00000054 + -0x554));
        return iVar5;
      }
      iVar16 = 0;
      *(undefined **)((int)register0x00000054 + -0x588) = PTR_DAT_0127c750;
      puVar1 = PTR_DAT_0127c9a8;
      puVar9 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      while( true ) {
        *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
        func_0x00e97d5c((undefined8 *)((int)register0x00000054 + -0x568),0x15,
                        *(undefined4 *)((int)register0x00000054 + -0x55c));
        pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x564);
        *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
        uVar6 = (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0x568),iVar16);
        uVar10 = **(undefined4 **)((int)register0x00000054 + -0x588);
        *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
        iVar5 = func_0x00065ed8(uVar6,uVar10);
        if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
          func_0x00e97f1c();
        }
        uVar6 = *(undefined4 *)puVar9;
        *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
        uVar6 = System.Type::GetTypeFromHandle(0,uVar6,0);
        if (iVar5 == 0) break;
        *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
        piVar22 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar6,0);
        if (((piVar22 == (int *)0x0) || (*piVar22 != *(int *)puVar1)) || (piVar22 == (int *)0x0))
        break;
        *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
        UnityEngine.AudioSource::set_volume
                  (piVar22,*(undefined4 *)((int)register0x00000054 + -0x560),0);
        iVar16 = iVar16 + 1;
        if (*(int *)((int)register0x00000054 + -0x584) <= iVar16) goto LAB_00067e00;
      }
    }
  }
  *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  *(int *)((int)register0x00000054 + -0x550) = iVar16;
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
  func_0x00e0bfa0();
  return iVar13 << 9;
}



// float Enemy__GetHorizontalSqrDistanceFromTarget (Enemy_o* __this, const MethodInfo* method);
// RVA 0x110cdc

void Enemy::GetHorizontalSqrDistanceFromTarget(int param_1)

{
  undefined4 uVar1;
  ulonglong uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  ulonglong uStack_20;
  undefined4 uStack_18;
  
  uStack_20 = 0;
  uStack_18 = 0;
  if (*(int *)(param_1 + 0x1c) != 0) {
    UnityEngine.Transform::get_position(&uStack_2c,*(int *)(param_1 + 0x1c),0);
    if (*(int *)(param_1 + 0xc) != 0) {
      UnityEngine.Transform::get_position(&uStack_38,*(int *)(param_1 + 0xc),0);
      UnityEngine.Vector3::op_Subtraction
                (&uStack_44,0,uStack_2c,uStack_28,uStack_24,uStack_38,uStack_34,uStack_30,0);
      uStack_18 = uStack_3c;
      uStack_20 = uStack_44 & 0xffffffff;
      UnityEngine.Vector3::get_sqrMagnitude(&uStack_20,0);
      return;
    }
  }
  uVar1 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar1);
  return;
}



// void Enemy___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1187d0

void Enemy::_cctor(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (cRam0141d108 == '\0') {
    uVar3 = func_0x00e8e7f8(0x1cd);
    *(undefined4 *)PTR_DAT_0127d7a4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1ce);
    *(undefined4 *)PTR_DAT_0127d740 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1cf);
    *(undefined4 *)PTR_DAT_0127d68c = uVar3;
    uVar3 = func_0x00e8e7f8(0x1d0);
    *(undefined4 *)PTR_DAT_0127d7a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1d1);
    *(undefined4 *)PTR_DAT_0127d738 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1d2);
    *(undefined4 *)PTR_DAT_0127d6cc = uVar3;
    uVar3 = func_0x00e8e7f8(0x1d3);
    *(undefined4 *)PTR_DAT_0127d7a8 = uVar3;
    cRam0141d108 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7a4);
  GraveBornState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127d740;
  puVar1 = PTR_DAT_0127cac4;
  **(undefined4 **)(*(int *)PTR_DAT_0127cac4 + 0x50) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  EnemyIdleState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127d68c;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  CatchingState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127d7a0;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  GotHitState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127d738;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  EnemyAttackState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127d6cc;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x10) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  DeadState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127d7a8;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  GravityForceState::_ctor(uVar3,0);
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18) = uVar3;
  return;
}



// System_String_o* Enemy__get_EnemyName (Enemy_o* __this, const MethodInfo* method);
// RVA 0x118984

undefined4 Enemy::get_EnemyName(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1e4);
}



// void Enemy__set_EnemyName (Enemy_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x11898c

void Enemy::set_EnemyName(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1e4) = param_2;
  return;
}



// void Enemy__set_EnemyID (Enemy_o* __this, int16_t value, const MethodInfo* method);
// RVA 0x118994

void Enemy::set_EnemyID(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x1e8) = param_2;
  return;
}



// void Enemy__set_IsElite (Enemy_o* __this, bool value, const MethodInfo* method);
// RVA 0x11899c

void Enemy::set_IsElite(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x1ea) = param_2;
  return;
}



// Timer_o* Enemy__GetLastBloodEffectTimer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x1189a4

undefined4 Enemy::GetLastBloodEffectTimer(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1b4);
}



// UnityEngine_Vector3_o Enemy__GetLocalScale (Enemy_o* __this, const MethodInfo* method);
// RVA 0x1189ac

void Enemy::GetLocalScale(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x1a4);
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x1ac);
  *param_1 = uVar1;
  return;
}



// System_String_o* Enemy__get_RunAnimationName (Enemy_o* __this, const MethodInfo* method);
// RVA 0x1189bc

undefined4 Enemy::get_RunAnimationName(int param_1)

{
  return *(undefined4 *)(param_1 + 0xd4);
}



// void Enemy__set_HP (Enemy_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x1189c4

void Enemy::set_HP(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x6c) = param_2;
  return;
}



// int32_t Enemy__get_MaxHP (Enemy_o* __this, const MethodInfo* method);
// RVA 0x1189c8

undefined4 Enemy::get_MaxHP(int param_1)

{
  return *(undefined4 *)(param_1 + 0x70);
}



// void Enemy__set_MaxHP (Enemy_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x1189cc

void Enemy::set_MaxHP(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x70) = param_2;
  return;
}



// float Enemy__get_DetectionRange (Enemy_o* __this, const MethodInfo* method);
// RVA 0x1189d0

undefined4 Enemy::get_DetectionRange(int param_1)

{
  return *(undefined4 *)(param_1 + 0x9c);
}



// int32_t Enemy__get_EnemyType (Enemy_o* __this, const MethodInfo* method);
// RVA 0x1189d8

undefined4 Enemy::get_EnemyType(int param_1)

{
  return *(undefined4 *)(param_1 + 0x3c);
}



// void Enemy__set_EnemyType (Enemy_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x1189dc

void Enemy::set_EnemyType(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  return;
}



// UnityEngine_Vector3_o Enemy__get_LastTarget (Enemy_o* __this, const MethodInfo* method);
// RVA 0x1189e0

void Enemy::get_LastTarget(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x48);
  *param_1 = uVar1;
  return;
}



// bool Enemy__CouldMakeNextAttack (Enemy_o* __this, const MethodInfo* method);
// RVA 0x1189f0

bool Enemy::CouldMakeNextAttack(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s3;
  undefined8 uVar2;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar2 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0xd0))
                         ,2,0x20);
  return *(float *)(param_1 + 0xa4) <= (float)uVar2;
}



// bool Enemy__CouldEnterAttackState (Enemy_o* __this, const MethodInfo* method);
// RVA 0x118a20

bool Enemy::CouldEnterAttackState(int param_1)

{
  float fVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  
  fVar1 = (float)get_SqrDistanceFromPlayer();
  uVar2 = CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x98));
  uVar2 = FloatVectorMult(uVar2,uVar2,2,0x20);
  return fVar1 < (float)uVar2;
}



// float Enemy__get_SqrDistanceFromPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x118a48

undefined4 Enemy::get_SqrDistanceFromPlayer(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *unaff_r8;
  undefined8 uVar3;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  uStack_20 = 0;
  uStack_18 = 0;
  iVar1 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x1c),0,0);
  if (iVar1 != 0) {
    return uRam0011cac0;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    UnityEngine.Transform::get_position(&uStack_2c,*(int *)(param_1 + 0x1c),0);
    if (*(int *)(param_1 + 0xc) != 0) {
      UnityEngine.Transform::get_position(&uStack_38,*(int *)(param_1 + 0xc),0);
      UnityEngine.Vector3::op_Subtraction
                (&uStack_44,0,uStack_2c,uStack_28,uStack_24,uStack_38,uStack_34,uStack_30,0);
      uStack_18 = uStack_3c;
      uStack_20 = uStack_44;
      uVar2 = UnityEngine.Vector3::get_sqrMagnitude(&uStack_20,0);
      return uVar2;
    }
  }
  func_0x00e899f0();
  uVar3 = (*unaff_r8)();
  iVar1 = *(int *)((int)uVar3 + 0x10);
  uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),iVar1);
  if (iVar1 == 0) {
    uVar3 = func_0x00e899f0();
  }
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  if (pcRam01423df8 == (code *)0x0) {
    pcRam01423df8 =
         (code *)func_0x00e8c184("UnityEngine.Animation::CrossFade(System.String,System.Single,UnityEngine.PlayMode)"
                                 ,uVar2,0);
  }
                    /* WARNING: Could not recover jumptable at 0x004f0332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*pcRam01423df8)((int)uVar3,uVar2,0x3e99999a,0);
  return uVar2;
}



// void Enemy__PlayAnimation (Enemy_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x118ac4

void Enemy::PlayAnimation(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 == 0) {
    uVar2 = func_0x00e899f0();
    param_2 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar1 = (int)uVar2;
  }
  if (pcRam01423df8 == (code *)0x0) {
    pcRam01423df8 =
         (code *)func_0x00e8c184("UnityEngine.Animation::CrossFade(System.String,System.Single,UnityEngine.PlayMode)"
                                 ,param_2,0);
  }
                    /* WARNING: Could not recover jumptable at 0x004f0332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423df8)(iVar1,param_2,0x3e99999a,0);
  return;
}



// void Enemy__PlayAnimation (Enemy_o* __this, System_String_o* name, int32_t mode, const MethodInfo* method);
// RVA 0x118adc

void Enemy::PlayAnimation(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_lr;
  undefined8 uVar5;
  undefined4 uStack_18;
  
  iVar1 = (int)register0x00000054 + -8;
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar2 = UnityEngine.Animation::IsPlaying(*(int *)(param_1 + 0x10),param_2,0);
    if (iVar2 == 1 && param_3 == 8) {
      return;
    }
    if ((*(int *)(param_1 + 0x10) != 0) &&
       (iVar2 = UnityEngine.Animation::get_Item(*(int *)(param_1 + 0x10),param_2,0), iVar2 != 0)) {
      UnityEngine.AnimationState::set_wrapMode(iVar2,param_3,0);
      iVar2 = *(int *)(param_1 + 0x10);
      uVar4 = param_2;
      uStack_18 = unaff_lr;
      if (iVar2 != 0) goto UnityEngine_Animation_CrossFade;
    }
  }
  uVar5 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar2 = (int)uVar5;
  uStack_18 = 0x11cb27;
  if (*(int *)(iVar2 + 0x10) != 0) {
    iVar3 = UnityEngine.Animation::IsPlaying(*(int *)(iVar2 + 0x10),uVar4,0);
    if (iVar3 == 1 && extraout_r2 == 8) {
      return;
    }
    if ((*(int *)(iVar2 + 0x10) != 0) &&
       (iVar3 = UnityEngine.Animation::get_Item(*(int *)(iVar2 + 0x10),uVar4,0), iVar3 != 0)) {
      UnityEngine.AnimationState::set_wrapMode(iVar3,extraout_r2,0);
      if ((*(int *)(iVar2 + 0x10) != 0) &&
         (iVar3 = UnityEngine.Animation::get_Item(*(int *)(iVar2 + 0x10),uVar4,0), iVar3 != 0)) {
        UnityEngine.AnimationState::set_speed(iVar3,extraout_r3,0);
        iVar2 = *(int *)(iVar2 + 0x10);
        if (iVar2 != 0) {
          register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
          unaff_r4 = param_2;
          unaff_r5 = param_1;
          unaff_r6 = param_3;
          unaff_r7 = iVar1;
UnityEngine_Animation_CrossFade:
          *(undefined4 *)((int)register0x00000054 + -4) = uStack_18;
          *(int *)((int)register0x00000054 + -8) = unaff_r7;
          *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
          *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
          *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
          if (pcRam01423df8 == (code *)0x0) {
            pcRam01423df8 =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.Animation::CrossFade(System.String,System.Single,UnityEngine.PlayMode)"
                                        );
          }
                    /* WARNING: Could not recover jumptable at 0x004f0332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423df8)(iVar2,uVar4,0x3e99999a,0);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void Enemy__PlayAnimation (Enemy_o* __this, System_String_o* name, int32_t mode, float speed, const MethodInfo* method);
// RVA 0x118b28

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void Enemy::PlayAnimation(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar1 = UnityEngine.Animation::IsPlaying(*(int *)(param_1 + 0x10),param_2,0);
    if (iVar1 == 1 && param_3 == 8) {
      return;
    }
    if ((*(int *)(param_1 + 0x10) != 0) &&
       (iVar1 = UnityEngine.Animation::get_Item(*(int *)(param_1 + 0x10),param_2,0), iVar1 != 0)) {
      UnityEngine.AnimationState::set_wrapMode(iVar1,param_3,0);
      if ((*(int *)(param_1 + 0x10) != 0) &&
         (iVar1 = UnityEngine.Animation::get_Item(*(int *)(param_1 + 0x10),param_2,0), iVar1 != 0))
      {
        UnityEngine.AnimationState::set_speed(iVar1,param_4,0);
        iVar1 = *(int *)(param_1 + 0x10);
        if (iVar1 != 0) {
          if (pcRam01423df8 == (code *)0x0) {
            pcRam01423df8 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::CrossFade(System.String,System.Single,UnityEngine.PlayMode)"
                                         ,param_2,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f0332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423df8)(iVar1,param_2,0x3e99999a,0);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void Enemy__SetInGrave (Enemy_o* __this, bool inGrave, const MethodInfo* method);
// RVA 0x118b9c

uint Enemy::SetInGrave(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d10c == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8f1d0(0x21c);
    *(undefined4 *)PTR_DAT_0127db0c = uVar3;
    cRam0141d10c = '\x01';
  }
  puVar2 = PTR_DAT_0127cc1c;
  puVar1 = PTR_DAT_0127cac4;
  if (param_2 == 1) {
    iVar4 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    uVar3 = **(undefined4 **)(iVar4 + 0x50);
    func_0x00e97d5c(&uStack_24,0xd,param_1);
    (*(code *)*puStack_20)(uStack_24,uVar3);
    iVar4 = *(int *)(param_1 + 0xc);
    UnityEngine.Vector3::get_down(&uStack_30,0,0);
    UnityEngine.Vector3::op_Multiply(&uStack_3c,0,uStack_30,uStack_2c,uStack_28,0x40000000,0);
    if (iVar4 != 0) {
      UnityEngine.Transform::Translate(iVar4,uStack_3c,uStack_38,uStack_34,0);
      puVar1 = PTR_DAT_0127cc1c;
      iVar4 = *(int *)(param_1 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar4 != 0) {
        UnityEngine.GameObject::set_layer(iVar4,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
        if (*(int *)(param_1 + 8) != 0) {
          uVar3 = UnityEngine.GameObject::get_rigidbody(*(int *)(param_1 + 8),0);
          uVar5 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
          if (uVar5 != 1) {
            return uVar5;
          }
          if ((*(int *)(param_1 + 0xc) != 0) &&
             (iVar4 = UnityEngine.Component::get_rigidbody(*(int *)(param_1 + 0xc),0), iVar4 != 0))
          {
            UnityEngine.Rigidbody::set_useGravity(iVar4,0,0);
            if ((*(int *)(param_1 + 0xc) != 0) &&
               (iVar4 = UnityEngine.Component::get_rigidbody(*(int *)(param_1 + 0xc),0), iVar4 != 0)
               ) {
              uVar5 = UnityEngine.Rigidbody::set_isKinematic(iVar4,1,0);
              return uVar5;
            }
          }
        }
      }
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar4 != 0) {
      UnityEngine.GameObject::set_layer
                (iVar4,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc),0);
      if (*(int *)(param_1 + 8) != 0) {
        uVar3 = UnityEngine.GameObject::get_rigidbody(*(int *)(param_1 + 8),0);
        iVar4 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
        if (iVar4 == 1) {
          if ((*(int *)(param_1 + 0xc) == 0) ||
             (iVar4 = UnityEngine.Component::get_rigidbody(*(int *)(param_1 + 0xc),0), iVar4 == 0))
          goto LAB_0011ce50;
          UnityEngine.Rigidbody::set_useGravity(iVar4,1,0);
          if ((*(int *)(param_1 + 0xc) == 0) ||
             (iVar4 = UnityEngine.Component::get_rigidbody(*(int *)(param_1 + 0xc),0), iVar4 == 0))
          goto LAB_0011ce50;
          UnityEngine.Rigidbody::set_isKinematic(iVar4,0,0);
        }
        piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127db0c,0);
        piVar7 = (int *)0x0;
        if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
          piVar7 = piVar6;
        }
        if (*(int *)(param_1 + 0xc) != 0) {
          UnityEngine.Transform::get_position(&uStack_48,*(int *)(param_1 + 0xc),0);
          UnityEngine.Vector3::get_down(&uStack_54,0,0);
          UnityEngine.Vector3::op_Multiply(&uStack_60,0,uStack_54,uStack_50,uStack_4c,0,0);
          UnityEngine.Vector3::op_Addition
                    (&uStack_6c,0,uStack_48,uStack_44,uStack_40,uStack_60,uStack_5c,uStack_58,0);
          UnityEngine.Quaternion::get_identity(&uStack_7c,0,0);
          uVar5 = UnityEngine.Object::Instantiate
                            (0,piVar7,uStack_6c,uStack_68,uStack_64,uStack_7c,uStack_78,uStack_74,
                             uStack_70,0);
          return uVar5;
        }
      }
    }
  }
LAB_0011ce50:
  iVar4 = func_0x00e899f0();
  if (*(int *)(iVar4 + 0x3c) - 8U < 6) {
    return 1;
  }
  return (uint)(*(int *)(iVar4 + 0x3c) == 0xe);
}



// bool Enemy__IsBoss (Enemy_o* __this, const MethodInfo* method);
// RVA 0x118e54

bool Enemy::IsBoss(int param_1)

{
  if (*(int *)(param_1 + 0x3c) - 8U < 6) {
    return true;
  }
  return *(int *)(param_1 + 0x3c) == 0xe;
}



// bool Enemy__MoveFromGrave (Enemy_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x118e6c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint Enemy::MoveFromGrave(int *param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 extraout_r1;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int **ppiVar14;
  int *piVar15;
  int **ppiVar16;
  char cVar17;
  undefined4 extraout_s0;
  uint extraout_s0_00;
  uint extraout_s0_01;
  uint extraout_s0_02;
  uint extraout_s0_03;
  uint extraout_s0_04;
  uint extraout_s0_05;
  uint extraout_s0_06;
  float fVar18;
  uint extraout_s0_07;
  uint extraout_s0_08;
  uint extraout_s0_09;
  uint extraout_s0_10;
  uint extraout_s0_11;
  uint extraout_s0_12;
  uint extraout_s0_13;
  uint extraout_s0_14;
  undefined4 extraout_s0_15;
  uint extraout_s0_16;
  uint extraout_s0_17;
  uint extraout_s0_18;
  uint extraout_s0_19;
  uint extraout_s0_20;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar21;
  undefined4 extraout_s1_01;
  ulonglong uVar19;
  undefined8 uVar20;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s5_07;
  undefined8 unaff_d9;
  undefined8 uVar22;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined4 in_stack_00000194;
  undefined4 auStack_e0 [2];
  int *piStack_d8;
  int *piStack_d4;
  undefined8 uStack_d0;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int aiStack_60 [5];
  undefined1 auStack_4c [4];
  float fStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam0141d110 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d110 = '\x01';
  }
  piVar12 = (int *)param_1[3];
  uVar3 = UnityEngine.Vector3::get_up(&uStack_28,0,0);
  aiStack_60[4] = 0;
  aiStack_60[2] = uStack_20;
  aiStack_60[3] = param_2;
  UnityEngine.Vector3::op_Multiply(uVar3,&uStack_34,0,uStack_28,uStack_24);
  aiStack_60[2] = uStack_2c;
  aiStack_60[3] = 0x40000000;
  aiStack_60[4] = 0;
  UnityEngine.Vector3::op_Multiply(&uStack_40,0,uStack_34,uStack_30);
  if (piVar12 != (int *)0x0) {
    aiStack_60[2] = 0;
    UnityEngine.Transform::Translate(piVar12,uStack_40,uStack_3c,uStack_38);
    if (param_1[3] != 0) {
      UnityEngine.Transform::get_position(auStack_4c,param_1[3],0);
      puVar1 = PTR_DAT_0127cb44;
      iVar4 = *(int *)PTR_DAT_0127cb44;
      uVar3 = extraout_s3;
      uVar21 = extraout_s1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
        uVar3 = extraout_s3_00;
        uVar21 = extraout_s1_00;
      }
      uVar23 = FixedToFP(CONCAT44(uVar21,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x4c)),0,0,0,0x20)
      ;
      uVar23 = FloatVectorAdd(uVar23,CONCAT44(uVar3,uRam0011cf50),2);
      return (uint)((float)uVar23 <= fStack_48);
    }
  }
  func_0x00e899f0();
  aiStack_60[0] = param_1[4];
  piVar13 = (int *)(param_1[3] + -0x4c);
  aiStack_60[1] = 0x11cf4f;
  if (*(int *)(*param_1 + 0xc) != 0) {
    uStack_64 = 0;
    uVar5 = UnityEngine.Transform::set_position();
    return uVar5;
  }
  iVar4 = func_0x00e899f0(0,extraout_r1,param_1[1],param_1[2]);
  uStack_68 = 0x11cf73;
  ppiVar14 = &piStack_6c;
  ppiVar16 = (int **)auStack_e0;
  piVar11 = (int *)0x141d114;
  uStack_d0 = CONCAT44(param_2,param_2);
  piStack_6c = aiStack_60;
  if (cRam0141d114 == '\0') {
    uVar3 = func_0x00e8e7f8(0x1d4);
    *(undefined4 *)PTR_DAT_0127d804 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1d5);
    *(undefined4 *)PTR_DAT_0127d678 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1d6);
    *(undefined4 *)PTR_DAT_0127d67c = uVar3;
    cRam0141d114 = '\x01';
  }
  iVar6 = Res2DManager::GetInstance();
  if (iVar6 != 0) {
    piVar11 = *(int **)(iVar6 + 0x24);
  }
  cVar17 = '\0';
  if (iVar6 != 0 && piVar11 != (int *)0x0) {
    if (piVar11[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar11 = (int *)piVar11[4];
    piVar12 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d804);
    piVar13 = (int *)0x0;
    MonsterConfig::_ctor(piVar12,0);
    *(int **)(iVar4 + 0x164) = piVar12;
    cVar17 = '\0';
    if (piVar11 != (int *)0x0) {
      auStack_e0[0] = 0;
      iVar6 = UnitDataTable::GetData(piVar11,*(undefined4 *)(iVar4 + 0x3c),1,0);
      cVar17 = '\0';
      if (piVar12 != (int *)0x0) {
        piVar12[5] = iVar6;
        piVar12 = (int *)0x0;
        iVar6 = *(int *)(iVar4 + 0x164);
        auStack_e0[0] = 0;
        uVar3 = UnitDataTable::GetData(piVar11,*(undefined4 *)(iVar4 + 0x3c),2,0);
        cVar17 = '\0';
        piVar13 = (int *)0x0;
        if (iVar6 != 0) {
          uVar23 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
          *(int *)(iVar6 + 0x10) = (int)uVar23;
          iVar6 = *(int *)(iVar4 + 0x164);
          auStack_e0[0] = 0;
          uVar3 = UnitDataTable::GetData((int)uVar23,piVar11,*(undefined4 *)(iVar4 + 0x3c),4,0);
          cVar17 = '\0';
          piVar13 = (int *)0x0;
          if (iVar6 != 0) {
            *(undefined4 *)(iVar6 + 0x18) = uVar3;
            piVar12 = (int *)0x0;
            iVar6 = *(int *)(iVar4 + 0x164);
            auStack_e0[0] = 0;
            uVar3 = UnitDataTable::GetData(piVar11,*(undefined4 *)(iVar4 + 0x3c),5,0);
            cVar17 = '\0';
            piVar13 = (int *)0x0;
            if (iVar6 != 0) {
              *(undefined4 *)(iVar6 + 0x1c) = uVar3;
              piVar13 = *(int **)(iVar4 + 0x164);
              auStack_e0[0] = 0;
              uVar2 = UnitDataTable::GetData(piVar11,*(undefined4 *)(iVar4 + 0x3c),3,0);
              cVar17 = '\0';
              if (piVar13 != (int *)0x0) {
                *(undefined1 *)(piVar13 + 3) = uVar2;
                iVar6 = Res2DManager::GetInstance();
                cVar17 = '\0';
                if (iVar6 != 0) {
                  piVar13 = *(int **)(iVar4 + 0x164);
                  if (piVar13 != (int *)0x0) {
                    piVar11 = *(int **)(iVar6 + 0x24);
                  }
                  cVar17 = '\0';
                  if (piVar13 != (int *)0x0 && piVar11 != (int *)0x0) {
                    piVar12 = (int *)(uint)*(byte *)(piVar13 + 3);
                    if ((int *)piVar11[3] <= piVar12) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      piVar13 = *(int **)(iVar4 + 0x164);
                    }
                    iVar6 = piVar11[(int)(piVar12 + 1)];
                    cVar17 = '\0';
                    if (iVar6 != 0 && piVar13 != (int *)0x0) {
                      piVar11 = (int *)(int)*(short *)(iVar6 + 10);
                      piVar12 = *(int **)PTR_DAT_0127d678;
                      func_0x00e87108(piVar12);
                      iVar7 = func_0x00e860a0(piVar12,piVar11);
                      piVar13[2] = iVar7;
                      piStack_d4 = (int *)PTR_DAT_0127cb14;
                      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar7 = GameApp::GetInstance(0,0);
                      cVar17 = '\0';
                      if (iVar7 != 0) {
                        iVar7 = GameApp::GetGameWorld(iVar7,0);
                        cVar17 = '\0';
                        if (iVar7 != 0) {
                          piVar12 = (int *)GameWorld::get_DifficultyLevel(iVar7,0);
                          uVar19 = CONCAT44(extraout_s1_01,extraout_s0);
                          uVar25 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),_UNK_0011d55c);
                          piVar11 = (int *)0x0;
                          piStack_d8 = (int *)PTR_DAT_0127d67c;
                          uVar23 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),_UNK_0011d560);
                          uVar22 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),_UNK_0011d564);
                          uVar3 = extraout_s3_01;
                          uVar21 = extraout_s5;
LAB_0011d1ba:
                          if (*(int *)(iVar4 + 0x164) != 0) {
                            piVar15 = *(int **)(*(int *)(iVar4 + 0x164) + 8);
                            if ((int)piVar11 < (int)*(short *)(iVar6 + 10)) {
                              piVar13 = (int *)func_0x00e919f4(*piStack_d8);
                              uVar5 = MonsterConfig.Attack::_ctor(piVar13,0);
                              uVar19 = (ulonglong)uVar5;
                              if (piVar15 != (int *)0x0) {
                                if ((int *)piVar15[3] <= piVar11) {
                                  func_0x00e89b48();
                                  uVar5 = func_0x00e89944();
                                  uVar19 = (ulonglong)uVar5;
                                }
                                if (piVar13 != (int *)0x0) {
                                  iVar7 = func_0x00e87760(*(undefined4 *)(*piVar15 + 0x18),*piVar13)
                                  ;
                                  uVar19 = (ulonglong)extraout_s0_00;
                                  cVar17 = '\0';
                                  if (iVar7 == 0) goto LAB_0011d806;
                                }
                                piVar15[(int)(piVar11 + 1)] = (int)piVar13;
                                if ((*(int *)(iVar4 + 0x164) != 0) &&
                                   (piVar13 = *(int **)(*(int *)(iVar4 + 0x164) + 8),
                                   piVar13 != (int *)0x0)) {
                                  if ((int *)piVar13[3] <= piVar11) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  auStack_e0[0] = 0;
                                  uVar3 = UnitDataTable::GetData(iVar6,piVar11,1,0);
                                  uVar19 = (ulonglong)extraout_s0_01;
                                  if (piVar13[(int)(piVar11 + 1)] != 0) {
                                    *(undefined4 *)(piVar13[(int)(piVar11 + 1)] + 8) = uVar3;
                                    iVar7 = *(int *)(iVar4 + 0x164);
                                    if (iVar7 != 0) {
                                      piVar13 = *(int **)(iVar7 + 8);
                                    }
                                    if (iVar7 != 0 && piVar13 != (int *)0x0) {
                                      if ((int *)piVar13[3] <= piVar11) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      auStack_e0[0] = 0;
                                      uVar3 = UnitDataTable::GetData(iVar6,piVar11,2,0);
                                      uVar19 = (ulonglong)extraout_s0_02;
                                      if (piVar13[(int)(piVar11 + 1)] != 0) {
                                        uVar19 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
                                        *(int *)(piVar13[(int)(piVar11 + 1)] + 0xc) = (int)uVar19;
                                        iVar7 = *(int *)(iVar4 + 0x164);
                                        if (iVar7 != 0) {
                                          piVar13 = *(int **)(iVar7 + 8);
                                        }
                                        if (iVar7 != 0 && piVar13 != (int *)0x0) {
                                          if ((int *)piVar13[3] <= piVar11) {
                                            func_0x00e89b48();
                                            func_0x00e89944();
                                          }
                                          auStack_e0[0] = 0;
                                          uVar3 = UnitDataTable::GetData(iVar6,piVar11,3,0);
                                          uVar19 = (ulonglong)extraout_s0_03;
                                          if (piVar13[(int)(piVar11 + 1)] != 0) {
                                            uVar19 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
                                            *(int *)(piVar13[(int)(piVar11 + 1)] + 0x10) =
                                                 (int)uVar19;
                                            iVar7 = *(int *)(iVar4 + 0x164);
                                            if (iVar7 != 0) {
                                              piVar13 = *(int **)(iVar7 + 8);
                                            }
                                            if (iVar7 != 0 && piVar13 != (int *)0x0) {
                                              if ((int *)piVar13[3] <= piVar11) {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                              }
                                              auStack_e0[0] = 0;
                                              uVar3 = UnitDataTable::GetData(iVar6,piVar11,4,0);
                                              uVar19 = (ulonglong)extraout_s0_04;
                                              if (piVar13[(int)(piVar11 + 1)] != 0) {
                                                uVar19 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20)
                                                ;
                                                *(int *)(piVar13[(int)(piVar11 + 1)] + 0x14) =
                                                     (int)uVar19;
                                                iVar7 = *(int *)(iVar4 + 0x164);
                                                if (iVar7 != 0) {
                                                  piVar13 = *(int **)(iVar7 + 8);
                                                }
                                                if (iVar7 != 0 && piVar13 != (int *)0x0) {
                                                  if ((int *)piVar13[3] <= piVar11) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  auStack_e0[0] = 0;
                                                  uVar3 = UnitDataTable::GetData(iVar6,piVar11,5,0);
                                                  uVar19 = (ulonglong)extraout_s0_05;
                                                  if (piVar13[(int)(piVar11 + 1)] != 0) {
                                                    uVar19 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,
                                                                       0x20);
                                                    *(int *)(piVar13[(int)(piVar11 + 1)] + 0x18) =
                                                         (int)uVar19;
                                                    iVar7 = *(int *)(iVar4 + 0x164);
                                                    if (iVar7 != 0) {
                                                      piVar13 = *(int **)(iVar7 + 8);
                                                    }
                                                    if (iVar7 != 0 && piVar13 != (int *)0x0) {
                                                      if ((int *)piVar13[3] <= piVar11) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      auStack_e0[0] = 0;
                                                      uVar3 = UnitDataTable::GetData
                                                                        (iVar6,piVar11,6,0);
                                                      uVar19 = (ulonglong)extraout_s0_06;
                                                      if (piVar13[(int)(piVar11 + 1)] != 0) {
                                                        uVar20 = FixedToFP(CONCAT44(uVar3,uVar3),0,0
                                                                           ,0,0x20);
                                                        fVar18 = (float)uVar20 / 10.0;
                                                        uVar19 = (ulonglong)(uint)fVar18;
                                                        *(float *)(piVar13[(int)(piVar11 + 1)] +
                                                                  0x1c) = fVar18;
                                                        iVar7 = *(int *)(iVar4 + 0x164);
                                                        if (iVar7 != 0) {
                                                          piVar13 = *(int **)(iVar7 + 8);
                                                        }
                                                        if (iVar7 != 0 && piVar13 != (int *)0x0) {
                                                          if ((int *)piVar13[3] <= piVar11) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                          }
                                                          auStack_e0[0] = 0;
                                                          uVar3 = UnitDataTable::GetData
                                                                            (iVar6,piVar11,7,0);
                                                          uVar19 = (ulonglong)extraout_s0_07;
                                                          if (piVar13[(int)(piVar11 + 1)] != 0) {
                                                            uVar19 = FixedToFP(CONCAT44(uVar3,uVar3)
                                                                               ,0,0,0,0x20);
                                                            *(int *)(piVar13[(int)(piVar11 + 1)] +
                                                                    0x20) = (int)uVar19;
                                                            iVar7 = *(int *)(iVar4 + 0x164);
                                                            if (iVar7 != 0) {
                                                              piVar13 = *(int **)(iVar7 + 8);
                                                            }
                                                            if (iVar7 != 0 && piVar13 != (int *)0x0)
                                                            {
                                                              if ((int *)piVar13[3] <= piVar11) {
                                                                func_0x00e89b48();
                                                                func_0x00e89944();
                                                              }
                                                              auStack_e0[0] = 0;
                                                              uVar3 = UnitDataTable::GetData
                                                                                (iVar6,piVar11,8,0);
                                                              uVar19 = (ulonglong)extraout_s0_08;
                                                              if (piVar13[(int)(piVar11 + 1)] != 0)
                                                              {
                                                                uVar19 = FixedToFP(CONCAT44(uVar3,
                                                  uVar3),0,0,0,0x20);
                                                  *(int *)(piVar13[(int)(piVar11 + 1)] + 0x24) =
                                                       (int)uVar19;
                                                  iVar7 = *(int *)(iVar4 + 0x164);
                                                  if (iVar7 != 0) {
                                                    piVar13 = *(int **)(iVar7 + 8);
                                                  }
                                                  if (iVar7 != 0 && piVar13 != (int *)0x0) {
                                                    if ((int *)piVar13[3] <= piVar11) {
                                                      func_0x00e89b48();
                                                      uVar3 = func_0x00e89944();
                                                      uVar19 = CONCAT44(extraout_s1_02,uVar3);
                                                    }
                                                    if (piVar13[(int)(piVar11 + 1)] != 0) {
                                                      if ((int)piVar12 < 1) {
                                                        uVar20 = 0x3f8000003f800000;
                                                      }
                                                      else {
                                                        piVar15 = (int *)0x0;
                                                        uVar20 = 0x3f8000003f800000;
                                                        do {
                                                          uVar24 = CONCAT44(piVar15,piVar15);
                                                          piVar15 = (int *)((int)piVar15 + 1);
                                                          uVar24 = FixedToFP(uVar24,0,0,0,0x20);
                                                          uVar24 = FloatVectorMult(uVar24,uVar25,2,
                                                                                   0x20);
                                                          uVar24 = FloatVectorAdd(uVar24,uVar23,2);
                                                          uVar24 = FloatVectorMin(0x3fa000003fa00000
                                                                                  ,uVar24,2,0x20);
                                                          uVar20 = FloatVectorMult(uVar20,uVar24,2,
                                                                                   0x20);
                                                          uVar20 = FloatVectorMin(uVar22,uVar20,2,
                                                                                  0x20);
                                                        } while (piVar12 != piVar15);
                                                      }
                                                      uVar24 = FixedToFP(CONCAT44((int)(uVar19 >>
                                                                                       0x20),
                                                                                  *(undefined4 *)
                                                                                   (piVar13[(int)(
                                                  piVar11 + 1)] + 8)),0,0,0,0x20);
                                                  if (((*(byte *)(*piStack_d4 + 0xad) & 1) != 0) &&
                                                     (*(int *)(*piStack_d4 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  iVar7 = GameApp::GetInstance(0,0);
                                                  uVar19 = (ulonglong)extraout_s0_09;
                                                  if (iVar7 == 0) goto LAB_0011d802;
                                                  iVar7 = GameApp::GetGameMode(iVar7,0);
                                                  uVar19 = (ulonglong)extraout_s0_10;
                                                  if (iVar7 == 0) goto LAB_0011d802;
                                                  uVar20 = FloatVectorMult(uVar24,uVar20,2,0x20);
                                                  iVar7 = GameMode::IsMultiPlayer(iVar7,0);
                                                  uVar19 = (ulonglong)extraout_s0_11;
                                                  uVar3 = extraout_s3_02;
                                                  uVar21 = extraout_s5_00;
                                                  if (iVar7 == 1) {
                                                    if (((*(byte *)(*piStack_d4 + 0xad) & 1) != 0)
                                                       && (*(int *)(*piStack_d4 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    iVar7 = GameApp::GetInstance(0,0);
                                                    uVar19 = (ulonglong)extraout_s0_12;
                                                    if (iVar7 == 0) goto LAB_0011d802;
                                                    iVar7 = GameApp::GetGameMode(iVar7,0);
                                                    uVar19 = (ulonglong)extraout_s0_13;
                                                    if (iVar7 == 0) goto LAB_0011d802;
                                                    iVar7 = GameMode::IsCoopMode(iVar7,0);
                                                    uVar19 = (ulonglong)extraout_s0_14;
                                                    uVar3 = extraout_s3_03;
                                                    uVar21 = extraout_s5_01;
                                                    if (iVar7 == 1) {
                                                      if (*(int *)(iVar4 + 0x4c) == 0)
                                                      goto LAB_0011d802;
                                                      iVar7 = GameWorld::GetPlayingPlayerCount
                                                                        (*(int *)(iVar4 + 0x4c),0);
                                                      uVar19 = CONCAT44(extraout_s1_03,
                                                                        extraout_s0_15);
                                                      uVar3 = extraout_s3_04;
                                                      uVar21 = extraout_s5_02;
                                                      if (iVar7 == 3) {
                                                        uVar20 = FloatVectorMult(uVar20,
                                                  0x3fc000003fc00000,2,0x20);
                                                  }
                                                  else {
                                                    if (iVar7 == 2) {
                                                      uVar19 = CONCAT44(extraout_s1_03,uRam0011d828)
                                                      ;
                                                    }
                                                    uVar20 = FloatVectorMult(uVar20,uVar19,2,0x20);
                                                  }
                                                  }
                                                  }
                                                  iVar7 = *(int *)(iVar4 + 0x164);
                                                  if (iVar7 != 0) {
                                                    piVar13 = *(int **)(iVar7 + 8);
                                                  }
                                                  if (iVar7 != 0 && piVar13 != (int *)0x0) {
                                                    if ((int *)piVar13[3] <= piVar11) {
                                                      func_0x00e89b48();
                                                      uVar5 = func_0x00e89944();
                                                      uVar19 = (ulonglong)uVar5;
                                                      uVar3 = extraout_s3_05;
                                                      uVar21 = extraout_s5_03;
                                                    }
                                                    piVar15 = piVar11 + 1;
                                                    if (piVar13[(int)piVar15] != 0)
                                                    goto LAB_0011d1ac;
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
                                }
                              }
                            }
                            else if (piVar15 != (int *)0x0) {
                              if (piVar15[3] == 0) {
                                func_0x00e89b48();
                                uVar3 = func_0x00e89944();
                                uVar19 = CONCAT44(extraout_s1_04,uVar3);
                                uVar3 = extraout_s3_06;
                                uVar21 = extraout_s5_04;
                              }
                              if (piVar15[4] != 0) {
                                *(undefined4 *)(iVar4 + 0xa8) = *(undefined4 *)(piVar15[4] + 8);
                                iVar6 = *(int *)(iVar4 + 0x164);
                                if (iVar6 != 0) {
                                  piVar11 = *(int **)(iVar6 + 8);
                                }
                                if (iVar6 != 0 && piVar11 != (int *)0x0) {
                                  if (piVar11[3] == 0) {
                                    func_0x00e89b48();
                                    uVar3 = func_0x00e89944();
                                    uVar19 = CONCAT44(extraout_s1_05,uVar3);
                                    uVar3 = extraout_s3_07;
                                    uVar21 = extraout_s5_05;
                                  }
                                  if (piVar11[4] != 0) {
                                    *(undefined4 *)(iVar4 + 0xa4) =
                                         *(undefined4 *)(piVar11[4] + 0xc);
                                    iVar6 = *(int *)(iVar4 + 0x164);
                                    if (iVar6 != 0) {
                                      piVar11 = *(int **)(iVar6 + 8);
                                    }
                                    if (iVar6 != 0 && piVar11 != (int *)0x0) {
                                      if (piVar11[3] == 0) {
                                        func_0x00e89b48();
                                        uVar3 = func_0x00e89944();
                                        uVar19 = CONCAT44(extraout_s1_06,uVar3);
                                        uVar3 = extraout_s3_08;
                                        uVar21 = extraout_s5_06;
                                      }
                                      if (piVar11[4] != 0) {
                                        *(undefined4 *)(iVar4 + 0x98) =
                                             *(undefined4 *)(piVar11[4] + 0x10);
                                        iVar6 = *(int *)(iVar4 + 0x164);
                                        if (iVar6 != 0) {
                                          piVar11 = *(int **)(iVar6 + 8);
                                        }
                                        if (iVar6 != 0 && piVar11 != (int *)0x0) {
                                          if (piVar11[3] == 0) {
                                            func_0x00e89b48();
                                            uVar3 = func_0x00e89944();
                                            uVar19 = CONCAT44(extraout_s1_07,uVar3);
                                            uVar3 = extraout_s3_09;
                                            uVar21 = extraout_s5_07;
                                          }
                                          iVar7 = piVar11[4];
                                          iVar6 = 0;
                                          if (iVar7 != 0) {
                                            *(undefined4 *)(iVar4 + 0xb8) =
                                                 *(undefined4 *)(iVar7 + 0x14);
                                            iVar6 = *(int *)(iVar4 + 0x164);
                                          }
                                          if (iVar7 != 0 && iVar6 != 0) {
                                            uVar25 = 0x3f8000003f800000;
                                            *(undefined4 *)(iVar4 + 0x74) =
                                                 *(undefined4 *)(iVar6 + 0x10);
                                            uVar8 = *(undefined4 *)(iVar6 + 0x14);
                                            *(undefined4 *)(iVar4 + 0x6c) = uVar8;
                                            uVar10 = *(undefined4 *)(iVar6 + 0x1c);
                                            *(undefined4 *)(iVar4 + 0xc0) = uVar10;
                                            uVar9 = *(undefined4 *)(iVar6 + 0x18);
                                            piVar15 = (int *)0x0;
                                            *(undefined4 *)(iVar4 + 0xc4) = uVar9;
                                            uVar22 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
                                            uVar20 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
                                            if ((6 < *(int *)(iVar4 + 0x3c) - 8U) &&
                                               (0 < (int)piVar12)) {
                                              do {
                                                uVar24 = CONCAT44(piVar15,piVar15);
                                                piVar15 = (int *)((int)piVar15 + 1);
                                                uVar24 = FixedToFP(uVar24,0,0,0,0x20);
                                                uVar20 = FloatVectorMult(uVar20,uVar23,2,0x20);
                                                uVar22 = FloatVectorMult(uVar22,CONCAT44(uVar3,
                                                  uRam0011d818),2,0x20);
                                                uVar24 = FloatVectorMult(uVar24,CONCAT44((int)(
                                                  uVar19 >> 0x20),uRam0011d814),2,0x20);
                                                uVar24 = FloatVectorAdd(uVar24,0x3fa000003fa00000,2)
                                                ;
                                                uVar24 = FloatVectorMax(uVar23,uVar24,2,0x20);
                                                uVar25 = FloatVectorMult(uVar25,uVar24,2,0x20);
                                                uVar25 = FloatVectorMin(CONCAT44(uVar21,uRam0011d81c
                                                                                ),uVar25,2,0x20);
                                              } while (piVar12 != piVar15);
                                            }
                                            uVar23 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
                                            if (((*(byte *)(*piStack_d4 + 0xad) & 1) != 0) &&
                                               (*(int *)(*piStack_d4 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                            }
                                            iVar6 = GameApp::GetInstance(0,0);
                                            uVar19 = (ulonglong)extraout_s0_16;
                                            if (iVar6 != 0) {
                                              iVar6 = GameApp::GetGameMode(iVar6,0);
                                              uVar19 = (ulonglong)extraout_s0_17;
                                              if (iVar6 != 0) {
                                                uVar23 = FloatVectorMult(uVar23,uVar25,2,0x20);
                                                iVar6 = GameMode::IsMultiPlayer(iVar6,0);
                                                if (iVar6 != 1) {
                                                  if (6 < *(int *)(iVar4 + 0x3c) - 8U)
                                                  goto LAB_0011d784;
                                                  uVar25 = 0x3f4000003f400000;
LAB_0011d780:
                                                  uVar22 = FloatVectorMult(uVar22,uVar25,2,0x20);
LAB_0011d784:
                                                  uVar25 = FPToFixed(uVar23,0,0,3,0x20);
                                                  uVar23 = FloatVectorMult(uVar20,0x4040000040400000
                                                                           ,2,0x20);
                                                  uVar22 = FloatVectorMult(uVar22,0x4040000040400000
                                                                           ,2,0x20);
                                                  uVar23 = FPToFixed(uVar23,0,0,3,0x20);
                                                  *(int *)(iVar4 + 0x6c) = (int)uVar25;
                                                  uVar25 = FPToFixed(uVar22,0,0,3,0x20);
                                                  *(int *)(iVar4 + 0xc0) = (int)uVar25;
                                                  *(int *)(iVar4 + 0xc4) = (int)uVar23;
                                                  return (uint)*(byte *)(iVar4 + 0x1ea);
                                                }
                                                if (((*(byte *)(*piStack_d4 + 0xad) & 1) != 0) &&
                                                   (*(int *)(*piStack_d4 + 0x60) == 0)) {
                                                  func_0x00e97f1c();
                                                }
                                                iVar6 = GameApp::GetInstance(0,0);
                                                uVar19 = (ulonglong)extraout_s0_18;
                                                if (iVar6 != 0) {
                                                  iVar6 = GameApp::GetGameMode(iVar6,0);
                                                  uVar19 = (ulonglong)extraout_s0_19;
                                                  if (iVar6 != 0) {
                                                    iVar6 = GameMode::IsCoopMode(iVar6,0);
                                                    uVar19 = (ulonglong)extraout_s0_20;
                                                    if (iVar6 != 1) goto LAB_0011d784;
                                                    if (*(int *)(iVar4 + 0x4c) != 0) {
                                                      iVar6 = GameWorld::GetPlayingPlayerCount
                                                                        (*(int *)(iVar4 + 0x4c),0);
                                                      if (iVar6 == 3) {
                                                        uVar23 = FloatVectorAdd(uVar23,uVar23,2);
                                                        if (6 < *(int *)(iVar4 + 0x3c) - 8U) {
                                                          uVar20 = FloatVectorMult(uVar20,CONCAT44(
                                                  extraout_s1_08,uRam0011d820),2,0x20);
                                                  uVar22 = FloatVectorMult(uVar22,CONCAT44(
                                                  extraout_s1_08,uRam0011d820),2,0x20);
                                                  goto LAB_0011d784;
                                                  }
                                                  uVar25 = 0x3fc000003fc00000;
                                                  }
                                                  else {
                                                    if (iVar6 != 2) goto LAB_0011d784;
                                                    uVar23 = FloatVectorMult(uVar23,CONCAT44(
                                                  extraout_s1_08,uRam0011d824),2,0x20);
                                                  if (*(int *)(iVar4 + 0x3c) - 8U < 7) {
                                                    uVar22 = FloatVectorMult(uVar22,CONCAT44(
                                                  extraout_s1_08,uRam0011d828),2,0x20);
                                                  goto LAB_0011d784;
                                                  }
                                                  uVar25 = 0x3fc000003fc00000;
                                                  uVar20 = FloatVectorMult(uVar20,0x3fc000003fc00000
                                                                           ,2,0x20);
                                                  }
                                                  goto LAB_0011d780;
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
LAB_0011d802:
                          cVar17 = '\0';
                          func_0x00e899f0((int)uVar19);
LAB_0011d806:
                          func_0x00e89c8c();
                          func_0x000eea40();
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
  uVar23 = func_0x00e899f0();
  iVar4 = (int)uVar23;
  uVar3 = (int)((ulonglong)uVar23 >> 0x20);
  if (cVar17 != '\0') {
    ppiVar16 = &piStack_d4;
    piVar11[0x19] = (int)piVar13;
    iVar4 = *piVar11;
    piVar13 = (int *)piVar11[3];
    piVar12 = piVar11 + 4;
    piVar11 = piVar11 + 5;
    ppiVar14 = (int **)(*piVar12 + -0x165);
    uVar3 = in_stack_00000194;
    piVar12 = piStack_d8;
  }
  ppiVar16[-1] = (int *)0x11d813;
  ppiVar16[-2] = (int *)ppiVar14;
  ppiVar16[-3] = piVar12;
  ppiVar16[-4] = piVar11;
  if (cRam0141d184 == '\0') {
    uVar3 = func_0x00e8f1d0(0x17c,uVar3);
    *(undefined4 *)PTR_DAT_0127d0b0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x17e);
    *(undefined4 *)PTR_DAT_0127d0b8 = uVar3;
    cRam0141d184 = '\x01';
  }
  iVar6 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar4 + 0x1dc),0,0);
  if (iVar6 == 1) {
    if ((*(int *)(iVar4 + 8) == 0) ||
       (iVar6 = UnityEngine.GameObject::get_transform(*(int *)(iVar4 + 8),0), iVar6 == 0))
    goto LAB_0011d964;
    iVar6 = UnityEngine.Transform::FindChild(iVar6,*(undefined4 *)PTR_DAT_0127d0b0,0);
    iVar7 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
    if (iVar7 == 1) {
      if (iVar6 == 0) goto LAB_0011d964;
      uVar3 = UnityEngine.Component::get_gameObject(iVar6,0);
      *(undefined4 *)(iVar4 + 0x1dc) = uVar3;
    }
  }
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x1dc),0,0);
  if (iVar6 == 1) {
    if (*(int *)(iVar4 + 0x1dc) == 0) goto LAB_0011d964;
    UnityEngine.GameObject::SetActive(*(int *)(iVar4 + 0x1dc),0,0);
  }
  iVar6 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar4 + 0x1e0),0,0);
  if (iVar6 == 1) {
    if ((*(int *)(iVar4 + 8) == 0) ||
       (iVar6 = UnityEngine.GameObject::get_transform(*(int *)(iVar4 + 8),0), iVar6 == 0))
    goto LAB_0011d964;
    iVar6 = UnityEngine.Transform::FindChild(iVar6,*(undefined4 *)PTR_DAT_0127d0b8,0);
    iVar7 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
    if (iVar7 == 1) {
      if (iVar6 == 0) goto LAB_0011d964;
      uVar3 = UnityEngine.Component::get_gameObject(iVar6,0);
      *(undefined4 *)(iVar4 + 0x1e0) = uVar3;
    }
  }
  uVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x1e0),0,0);
  if (uVar5 != 1) {
    return uVar5;
  }
  iVar4 = *(int *)(iVar4 + 0x1e0);
  if (iVar4 != 0) {
    piVar12 = ppiVar16[-4];
    piVar11 = ppiVar16[-3];
    ppiVar16[-1] = ppiVar16[-1];
    ppiVar16[-2] = ppiVar16[-2];
    ppiVar16[-3] = piVar13;
    ppiVar16[-4] = piVar11;
    ppiVar16[-5] = piVar12;
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*pcRam01423e94)(iVar4,0);
    return uVar5;
  }
LAB_0011d964:
  uVar5 = func_0x00e899f0();
  return uVar5;
LAB_0011d1ac:
  uVar19 = FPToFixed(uVar20,0,0,3,0x20);
  piVar11 = (int *)((int)piVar11 + 1);
  *(int *)(piVar13[(int)piVar15] + 8) = (int)uVar19;
  goto LAB_0011d1ba;
}



// void Enemy__UpdatePosition (Enemy_o* __this, UnityEngine_Vector3_o position, const MethodInfo* method);
// RVA 0x118f54

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint Enemy::UpdatePosition(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  int *unaff_r5;
  int *unaff_r6;
  int **ppiVar11;
  int *piVar12;
  int **ppiVar13;
  char cVar14;
  undefined4 extraout_s0;
  uint extraout_s0_00;
  uint extraout_s0_01;
  uint extraout_s0_02;
  uint extraout_s0_03;
  uint extraout_s0_04;
  uint extraout_s0_05;
  uint extraout_s0_06;
  float fVar15;
  uint extraout_s0_07;
  uint extraout_s0_08;
  uint extraout_s0_09;
  uint extraout_s0_10;
  uint extraout_s0_11;
  uint extraout_s0_12;
  uint extraout_s0_13;
  uint extraout_s0_14;
  undefined4 extraout_s0_15;
  uint extraout_s0_16;
  uint extraout_s0_17;
  uint extraout_s0_18;
  uint extraout_s0_19;
  uint extraout_s0_20;
  undefined8 uVar16;
  undefined4 extraout_s1;
  ulonglong uVar17;
  undefined8 uVar18;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s5_07;
  undefined4 uVar19;
  undefined8 unaff_d9;
  undefined8 uVar20;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 in_stack_000001f4;
  undefined4 auStack_80 [2];
  int *piStack_78;
  int *piStack_74;
  int *piStack_14;
  undefined4 uStack_10;
  int iStack_c;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    iStack_c = 0;
    uVar2 = UnityEngine.Transform::set_position();
    return uVar2;
  }
  iVar3 = func_0x00e899f0();
  uStack_10 = 0x11cf73;
  ppiVar11 = &piStack_14;
  ppiVar13 = (int **)auStack_80;
  piVar10 = (int *)0x141d114;
  piStack_14 = auStack_80 + 0x1e;
  if (cRam0141d114 == '\0') {
    uVar4 = func_0x00e8e7f8(0x1d4);
    *(undefined4 *)PTR_DAT_0127d804 = uVar4;
    uVar4 = func_0x00e8e7f8(0x1d5);
    *(undefined4 *)PTR_DAT_0127d678 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x1d6);
    *(undefined4 *)PTR_DAT_0127d67c = uVar4;
    cRam0141d114 = '\x01';
  }
  iVar5 = Res2DManager::GetInstance();
  if (iVar5 != 0) {
    piVar10 = *(int **)(iVar5 + 0x24);
  }
  cVar14 = '\0';
  if (iVar5 != 0 && piVar10 != (int *)0x0) {
    if (piVar10[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar10 = (int *)piVar10[4];
    unaff_r5 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d804);
    unaff_r6 = (int *)0x0;
    MonsterConfig::_ctor(unaff_r5,0);
    *(int **)(iVar3 + 0x164) = unaff_r5;
    cVar14 = '\0';
    if (piVar10 != (int *)0x0) {
      auStack_80[0] = 0;
      iVar5 = UnitDataTable::GetData(piVar10,*(undefined4 *)(iVar3 + 0x3c),1,0);
      cVar14 = '\0';
      if (unaff_r5 != (int *)0x0) {
        unaff_r5[5] = iVar5;
        unaff_r5 = (int *)0x0;
        iVar5 = *(int *)(iVar3 + 0x164);
        auStack_80[0] = 0;
        uVar4 = UnitDataTable::GetData(piVar10,*(undefined4 *)(iVar3 + 0x3c),2,0);
        cVar14 = '\0';
        unaff_r6 = (int *)0x0;
        if (iVar5 != 0) {
          uVar16 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
          *(int *)(iVar5 + 0x10) = (int)uVar16;
          iVar5 = *(int *)(iVar3 + 0x164);
          auStack_80[0] = 0;
          uVar4 = UnitDataTable::GetData((int)uVar16,piVar10,*(undefined4 *)(iVar3 + 0x3c),4,0);
          cVar14 = '\0';
          unaff_r6 = (int *)0x0;
          if (iVar5 != 0) {
            *(undefined4 *)(iVar5 + 0x18) = uVar4;
            unaff_r5 = (int *)0x0;
            iVar5 = *(int *)(iVar3 + 0x164);
            auStack_80[0] = 0;
            uVar4 = UnitDataTable::GetData(piVar10,*(undefined4 *)(iVar3 + 0x3c),5,0);
            cVar14 = '\0';
            unaff_r6 = (int *)0x0;
            if (iVar5 != 0) {
              *(undefined4 *)(iVar5 + 0x1c) = uVar4;
              unaff_r6 = *(int **)(iVar3 + 0x164);
              auStack_80[0] = 0;
              uVar1 = UnitDataTable::GetData(piVar10,*(undefined4 *)(iVar3 + 0x3c),3,0);
              cVar14 = '\0';
              if (unaff_r6 != (int *)0x0) {
                *(undefined1 *)(unaff_r6 + 3) = uVar1;
                iVar5 = Res2DManager::GetInstance();
                cVar14 = '\0';
                if (iVar5 != 0) {
                  unaff_r6 = *(int **)(iVar3 + 0x164);
                  if (unaff_r6 != (int *)0x0) {
                    piVar10 = *(int **)(iVar5 + 0x24);
                  }
                  cVar14 = '\0';
                  if (unaff_r6 != (int *)0x0 && piVar10 != (int *)0x0) {
                    unaff_r5 = (int *)(uint)*(byte *)(unaff_r6 + 3);
                    if ((int *)piVar10[3] <= unaff_r5) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      unaff_r6 = *(int **)(iVar3 + 0x164);
                    }
                    iVar5 = piVar10[(int)(unaff_r5 + 1)];
                    cVar14 = '\0';
                    if (iVar5 != 0 && unaff_r6 != (int *)0x0) {
                      piVar10 = (int *)(int)*(short *)(iVar5 + 10);
                      unaff_r5 = *(int **)PTR_DAT_0127d678;
                      func_0x00e87108(unaff_r5);
                      iVar6 = func_0x00e860a0(unaff_r5,piVar10);
                      unaff_r6[2] = iVar6;
                      piStack_74 = (int *)PTR_DAT_0127cb14;
                      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar6 = GameApp::GetInstance(0,0);
                      cVar14 = '\0';
                      if (iVar6 != 0) {
                        iVar6 = GameApp::GetGameWorld(iVar6,0);
                        cVar14 = '\0';
                        if (iVar6 != 0) {
                          unaff_r5 = (int *)GameWorld::get_DifficultyLevel(iVar6,0);
                          uVar17 = CONCAT44(extraout_s1,extraout_s0);
                          uVar22 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),_UNK_0011d55c);
                          piVar10 = (int *)0x0;
                          piStack_78 = (int *)PTR_DAT_0127d67c;
                          uVar16 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),_UNK_0011d560);
                          uVar20 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),_UNK_0011d564);
                          uVar4 = extraout_s3;
                          uVar19 = extraout_s5;
LAB_0011d1ba:
                          if (*(int *)(iVar3 + 0x164) != 0) {
                            piVar12 = *(int **)(*(int *)(iVar3 + 0x164) + 8);
                            if ((int)piVar10 < (int)*(short *)(iVar5 + 10)) {
                              unaff_r6 = (int *)func_0x00e919f4(*piStack_78);
                              uVar2 = MonsterConfig.Attack::_ctor(unaff_r6,0);
                              uVar17 = (ulonglong)uVar2;
                              if (piVar12 != (int *)0x0) {
                                if ((int *)piVar12[3] <= piVar10) {
                                  func_0x00e89b48();
                                  uVar2 = func_0x00e89944();
                                  uVar17 = (ulonglong)uVar2;
                                }
                                if (unaff_r6 != (int *)0x0) {
                                  iVar6 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*unaff_r6
                                                         );
                                  uVar17 = (ulonglong)extraout_s0_00;
                                  cVar14 = '\0';
                                  if (iVar6 == 0) goto LAB_0011d806;
                                }
                                piVar12[(int)(piVar10 + 1)] = (int)unaff_r6;
                                if ((*(int *)(iVar3 + 0x164) != 0) &&
                                   (unaff_r6 = *(int **)(*(int *)(iVar3 + 0x164) + 8),
                                   unaff_r6 != (int *)0x0)) {
                                  if ((int *)unaff_r6[3] <= piVar10) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  auStack_80[0] = 0;
                                  uVar4 = UnitDataTable::GetData(iVar5,piVar10,1,0);
                                  uVar17 = (ulonglong)extraout_s0_01;
                                  if (unaff_r6[(int)(piVar10 + 1)] != 0) {
                                    *(undefined4 *)(unaff_r6[(int)(piVar10 + 1)] + 8) = uVar4;
                                    iVar6 = *(int *)(iVar3 + 0x164);
                                    if (iVar6 != 0) {
                                      unaff_r6 = *(int **)(iVar6 + 8);
                                    }
                                    if (iVar6 != 0 && unaff_r6 != (int *)0x0) {
                                      if ((int *)unaff_r6[3] <= piVar10) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      auStack_80[0] = 0;
                                      uVar4 = UnitDataTable::GetData(iVar5,piVar10,2,0);
                                      uVar17 = (ulonglong)extraout_s0_02;
                                      if (unaff_r6[(int)(piVar10 + 1)] != 0) {
                                        uVar17 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
                                        *(int *)(unaff_r6[(int)(piVar10 + 1)] + 0xc) = (int)uVar17;
                                        iVar6 = *(int *)(iVar3 + 0x164);
                                        if (iVar6 != 0) {
                                          unaff_r6 = *(int **)(iVar6 + 8);
                                        }
                                        if (iVar6 != 0 && unaff_r6 != (int *)0x0) {
                                          if ((int *)unaff_r6[3] <= piVar10) {
                                            func_0x00e89b48();
                                            func_0x00e89944();
                                          }
                                          auStack_80[0] = 0;
                                          uVar4 = UnitDataTable::GetData(iVar5,piVar10,3,0);
                                          uVar17 = (ulonglong)extraout_s0_03;
                                          if (unaff_r6[(int)(piVar10 + 1)] != 0) {
                                            uVar17 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
                                            *(int *)(unaff_r6[(int)(piVar10 + 1)] + 0x10) =
                                                 (int)uVar17;
                                            iVar6 = *(int *)(iVar3 + 0x164);
                                            if (iVar6 != 0) {
                                              unaff_r6 = *(int **)(iVar6 + 8);
                                            }
                                            if (iVar6 != 0 && unaff_r6 != (int *)0x0) {
                                              if ((int *)unaff_r6[3] <= piVar10) {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                              }
                                              auStack_80[0] = 0;
                                              uVar4 = UnitDataTable::GetData(iVar5,piVar10,4,0);
                                              uVar17 = (ulonglong)extraout_s0_04;
                                              if (unaff_r6[(int)(piVar10 + 1)] != 0) {
                                                uVar17 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20)
                                                ;
                                                *(int *)(unaff_r6[(int)(piVar10 + 1)] + 0x14) =
                                                     (int)uVar17;
                                                iVar6 = *(int *)(iVar3 + 0x164);
                                                if (iVar6 != 0) {
                                                  unaff_r6 = *(int **)(iVar6 + 8);
                                                }
                                                if (iVar6 != 0 && unaff_r6 != (int *)0x0) {
                                                  if ((int *)unaff_r6[3] <= piVar10) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  auStack_80[0] = 0;
                                                  uVar4 = UnitDataTable::GetData(iVar5,piVar10,5,0);
                                                  uVar17 = (ulonglong)extraout_s0_05;
                                                  if (unaff_r6[(int)(piVar10 + 1)] != 0) {
                                                    uVar17 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,
                                                                       0x20);
                                                    *(int *)(unaff_r6[(int)(piVar10 + 1)] + 0x18) =
                                                         (int)uVar17;
                                                    iVar6 = *(int *)(iVar3 + 0x164);
                                                    if (iVar6 != 0) {
                                                      unaff_r6 = *(int **)(iVar6 + 8);
                                                    }
                                                    if (iVar6 != 0 && unaff_r6 != (int *)0x0) {
                                                      if ((int *)unaff_r6[3] <= piVar10) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      auStack_80[0] = 0;
                                                      uVar4 = UnitDataTable::GetData
                                                                        (iVar5,piVar10,6,0);
                                                      uVar17 = (ulonglong)extraout_s0_06;
                                                      if (unaff_r6[(int)(piVar10 + 1)] != 0) {
                                                        uVar18 = FixedToFP(CONCAT44(uVar4,uVar4),0,0
                                                                           ,0,0x20);
                                                        fVar15 = (float)uVar18 / 10.0;
                                                        uVar17 = (ulonglong)(uint)fVar15;
                                                        *(float *)(unaff_r6[(int)(piVar10 + 1)] +
                                                                  0x1c) = fVar15;
                                                        iVar6 = *(int *)(iVar3 + 0x164);
                                                        if (iVar6 != 0) {
                                                          unaff_r6 = *(int **)(iVar6 + 8);
                                                        }
                                                        if (iVar6 != 0 && unaff_r6 != (int *)0x0) {
                                                          if ((int *)unaff_r6[3] <= piVar10) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                          }
                                                          auStack_80[0] = 0;
                                                          uVar4 = UnitDataTable::GetData
                                                                            (iVar5,piVar10,7,0);
                                                          uVar17 = (ulonglong)extraout_s0_07;
                                                          if (unaff_r6[(int)(piVar10 + 1)] != 0) {
                                                            uVar17 = FixedToFP(CONCAT44(uVar4,uVar4)
                                                                               ,0,0,0,0x20);
                                                            *(int *)(unaff_r6[(int)(piVar10 + 1)] +
                                                                    0x20) = (int)uVar17;
                                                            iVar6 = *(int *)(iVar3 + 0x164);
                                                            if (iVar6 != 0) {
                                                              unaff_r6 = *(int **)(iVar6 + 8);
                                                            }
                                                            if (iVar6 != 0 && unaff_r6 != (int *)0x0
                                                               ) {
                                                              if ((int *)unaff_r6[3] <= piVar10) {
                                                                func_0x00e89b48();
                                                                func_0x00e89944();
                                                              }
                                                              auStack_80[0] = 0;
                                                              uVar4 = UnitDataTable::GetData
                                                                                (iVar5,piVar10,8,0);
                                                              uVar17 = (ulonglong)extraout_s0_08;
                                                              if (unaff_r6[(int)(piVar10 + 1)] != 0)
                                                              {
                                                                uVar17 = FixedToFP(CONCAT44(uVar4,
                                                  uVar4),0,0,0,0x20);
                                                  *(int *)(unaff_r6[(int)(piVar10 + 1)] + 0x24) =
                                                       (int)uVar17;
                                                  iVar6 = *(int *)(iVar3 + 0x164);
                                                  if (iVar6 != 0) {
                                                    unaff_r6 = *(int **)(iVar6 + 8);
                                                  }
                                                  if (iVar6 != 0 && unaff_r6 != (int *)0x0) {
                                                    if ((int *)unaff_r6[3] <= piVar10) {
                                                      func_0x00e89b48();
                                                      uVar4 = func_0x00e89944();
                                                      uVar17 = CONCAT44(extraout_s1_00,uVar4);
                                                    }
                                                    if (unaff_r6[(int)(piVar10 + 1)] != 0) {
                                                      if ((int)unaff_r5 < 1) {
                                                        uVar18 = 0x3f8000003f800000;
                                                      }
                                                      else {
                                                        piVar12 = (int *)0x0;
                                                        uVar18 = 0x3f8000003f800000;
                                                        do {
                                                          uVar21 = CONCAT44(piVar12,piVar12);
                                                          piVar12 = (int *)((int)piVar12 + 1);
                                                          uVar21 = FixedToFP(uVar21,0,0,0,0x20);
                                                          uVar21 = FloatVectorMult(uVar21,uVar22,2,
                                                                                   0x20);
                                                          uVar21 = FloatVectorAdd(uVar21,uVar16,2);
                                                          uVar21 = FloatVectorMin(0x3fa000003fa00000
                                                                                  ,uVar21,2,0x20);
                                                          uVar18 = FloatVectorMult(uVar18,uVar21,2,
                                                                                   0x20);
                                                          uVar18 = FloatVectorMin(uVar20,uVar18,2,
                                                                                  0x20);
                                                        } while (unaff_r5 != piVar12);
                                                      }
                                                      uVar21 = FixedToFP(CONCAT44((int)(uVar17 >>
                                                                                       0x20),
                                                                                  *(undefined4 *)
                                                                                   (unaff_r6[(int)(
                                                  piVar10 + 1)] + 8)),0,0,0,0x20);
                                                  if (((*(byte *)(*piStack_74 + 0xad) & 1) != 0) &&
                                                     (*(int *)(*piStack_74 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  iVar6 = GameApp::GetInstance(0,0);
                                                  uVar17 = (ulonglong)extraout_s0_09;
                                                  if (iVar6 == 0) goto LAB_0011d802;
                                                  iVar6 = GameApp::GetGameMode(iVar6,0);
                                                  uVar17 = (ulonglong)extraout_s0_10;
                                                  if (iVar6 == 0) goto LAB_0011d802;
                                                  uVar18 = FloatVectorMult(uVar21,uVar18,2,0x20);
                                                  iVar6 = GameMode::IsMultiPlayer(iVar6,0);
                                                  uVar17 = (ulonglong)extraout_s0_11;
                                                  uVar4 = extraout_s3_00;
                                                  uVar19 = extraout_s5_00;
                                                  if (iVar6 == 1) {
                                                    if (((*(byte *)(*piStack_74 + 0xad) & 1) != 0)
                                                       && (*(int *)(*piStack_74 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    iVar6 = GameApp::GetInstance(0,0);
                                                    uVar17 = (ulonglong)extraout_s0_12;
                                                    if (iVar6 == 0) goto LAB_0011d802;
                                                    iVar6 = GameApp::GetGameMode(iVar6,0);
                                                    uVar17 = (ulonglong)extraout_s0_13;
                                                    if (iVar6 == 0) goto LAB_0011d802;
                                                    iVar6 = GameMode::IsCoopMode(iVar6,0);
                                                    uVar17 = (ulonglong)extraout_s0_14;
                                                    uVar4 = extraout_s3_01;
                                                    uVar19 = extraout_s5_01;
                                                    if (iVar6 == 1) {
                                                      if (*(int *)(iVar3 + 0x4c) == 0)
                                                      goto LAB_0011d802;
                                                      iVar6 = GameWorld::GetPlayingPlayerCount
                                                                        (*(int *)(iVar3 + 0x4c),0);
                                                      uVar17 = CONCAT44(extraout_s1_01,
                                                                        extraout_s0_15);
                                                      uVar4 = extraout_s3_02;
                                                      uVar19 = extraout_s5_02;
                                                      if (iVar6 == 3) {
                                                        uVar18 = FloatVectorMult(uVar18,
                                                  0x3fc000003fc00000,2,0x20);
                                                  }
                                                  else {
                                                    if (iVar6 == 2) {
                                                      uVar17 = CONCAT44(extraout_s1_01,uRam0011d828)
                                                      ;
                                                    }
                                                    uVar18 = FloatVectorMult(uVar18,uVar17,2,0x20);
                                                  }
                                                  }
                                                  }
                                                  iVar6 = *(int *)(iVar3 + 0x164);
                                                  if (iVar6 != 0) {
                                                    unaff_r6 = *(int **)(iVar6 + 8);
                                                  }
                                                  if (iVar6 != 0 && unaff_r6 != (int *)0x0) {
                                                    if ((int *)unaff_r6[3] <= piVar10) {
                                                      func_0x00e89b48();
                                                      uVar2 = func_0x00e89944();
                                                      uVar17 = (ulonglong)uVar2;
                                                      uVar4 = extraout_s3_03;
                                                      uVar19 = extraout_s5_03;
                                                    }
                                                    piVar12 = piVar10 + 1;
                                                    if (unaff_r6[(int)piVar12] != 0)
                                                    goto LAB_0011d1ac;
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
                                }
                              }
                            }
                            else if (piVar12 != (int *)0x0) {
                              if (piVar12[3] == 0) {
                                func_0x00e89b48();
                                uVar4 = func_0x00e89944();
                                uVar17 = CONCAT44(extraout_s1_02,uVar4);
                                uVar4 = extraout_s3_04;
                                uVar19 = extraout_s5_04;
                              }
                              if (piVar12[4] != 0) {
                                *(undefined4 *)(iVar3 + 0xa8) = *(undefined4 *)(piVar12[4] + 8);
                                iVar5 = *(int *)(iVar3 + 0x164);
                                if (iVar5 != 0) {
                                  piVar10 = *(int **)(iVar5 + 8);
                                }
                                if (iVar5 != 0 && piVar10 != (int *)0x0) {
                                  if (piVar10[3] == 0) {
                                    func_0x00e89b48();
                                    uVar4 = func_0x00e89944();
                                    uVar17 = CONCAT44(extraout_s1_03,uVar4);
                                    uVar4 = extraout_s3_05;
                                    uVar19 = extraout_s5_05;
                                  }
                                  if (piVar10[4] != 0) {
                                    *(undefined4 *)(iVar3 + 0xa4) =
                                         *(undefined4 *)(piVar10[4] + 0xc);
                                    iVar5 = *(int *)(iVar3 + 0x164);
                                    if (iVar5 != 0) {
                                      piVar10 = *(int **)(iVar5 + 8);
                                    }
                                    if (iVar5 != 0 && piVar10 != (int *)0x0) {
                                      if (piVar10[3] == 0) {
                                        func_0x00e89b48();
                                        uVar4 = func_0x00e89944();
                                        uVar17 = CONCAT44(extraout_s1_04,uVar4);
                                        uVar4 = extraout_s3_06;
                                        uVar19 = extraout_s5_06;
                                      }
                                      if (piVar10[4] != 0) {
                                        *(undefined4 *)(iVar3 + 0x98) =
                                             *(undefined4 *)(piVar10[4] + 0x10);
                                        iVar5 = *(int *)(iVar3 + 0x164);
                                        if (iVar5 != 0) {
                                          piVar10 = *(int **)(iVar5 + 8);
                                        }
                                        if (iVar5 != 0 && piVar10 != (int *)0x0) {
                                          if (piVar10[3] == 0) {
                                            func_0x00e89b48();
                                            uVar4 = func_0x00e89944();
                                            uVar17 = CONCAT44(extraout_s1_05,uVar4);
                                            uVar4 = extraout_s3_07;
                                            uVar19 = extraout_s5_07;
                                          }
                                          iVar6 = piVar10[4];
                                          iVar5 = 0;
                                          if (iVar6 != 0) {
                                            *(undefined4 *)(iVar3 + 0xb8) =
                                                 *(undefined4 *)(iVar6 + 0x14);
                                            iVar5 = *(int *)(iVar3 + 0x164);
                                          }
                                          if (iVar6 != 0 && iVar5 != 0) {
                                            uVar22 = 0x3f8000003f800000;
                                            *(undefined4 *)(iVar3 + 0x74) =
                                                 *(undefined4 *)(iVar5 + 0x10);
                                            uVar7 = *(undefined4 *)(iVar5 + 0x14);
                                            *(undefined4 *)(iVar3 + 0x6c) = uVar7;
                                            uVar9 = *(undefined4 *)(iVar5 + 0x1c);
                                            *(undefined4 *)(iVar3 + 0xc0) = uVar9;
                                            uVar8 = *(undefined4 *)(iVar5 + 0x18);
                                            piVar12 = (int *)0x0;
                                            *(undefined4 *)(iVar3 + 0xc4) = uVar8;
                                            uVar20 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
                                            uVar18 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
                                            if ((6 < *(int *)(iVar3 + 0x3c) - 8U) &&
                                               (0 < (int)unaff_r5)) {
                                              do {
                                                uVar21 = CONCAT44(piVar12,piVar12);
                                                piVar12 = (int *)((int)piVar12 + 1);
                                                uVar21 = FixedToFP(uVar21,0,0,0,0x20);
                                                uVar18 = FloatVectorMult(uVar18,uVar16,2,0x20);
                                                uVar20 = FloatVectorMult(uVar20,CONCAT44(uVar4,
                                                  uRam0011d818),2,0x20);
                                                uVar21 = FloatVectorMult(uVar21,CONCAT44((int)(
                                                  uVar17 >> 0x20),uRam0011d814),2,0x20);
                                                uVar21 = FloatVectorAdd(uVar21,0x3fa000003fa00000,2)
                                                ;
                                                uVar21 = FloatVectorMax(uVar16,uVar21,2,0x20);
                                                uVar22 = FloatVectorMult(uVar22,uVar21,2,0x20);
                                                uVar22 = FloatVectorMin(CONCAT44(uVar19,uRam0011d81c
                                                                                ),uVar22,2,0x20);
                                              } while (unaff_r5 != piVar12);
                                            }
                                            uVar16 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
                                            if (((*(byte *)(*piStack_74 + 0xad) & 1) != 0) &&
                                               (*(int *)(*piStack_74 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                            }
                                            iVar5 = GameApp::GetInstance(0,0);
                                            uVar17 = (ulonglong)extraout_s0_16;
                                            if (iVar5 != 0) {
                                              iVar5 = GameApp::GetGameMode(iVar5,0);
                                              uVar17 = (ulonglong)extraout_s0_17;
                                              if (iVar5 != 0) {
                                                uVar16 = FloatVectorMult(uVar16,uVar22,2,0x20);
                                                iVar5 = GameMode::IsMultiPlayer(iVar5,0);
                                                if (iVar5 != 1) {
                                                  if (6 < *(int *)(iVar3 + 0x3c) - 8U)
                                                  goto LAB_0011d784;
                                                  uVar22 = 0x3f4000003f400000;
LAB_0011d780:
                                                  uVar20 = FloatVectorMult(uVar20,uVar22,2,0x20);
LAB_0011d784:
                                                  uVar22 = FPToFixed(uVar16,0,0,3,0x20);
                                                  uVar16 = FloatVectorMult(uVar18,0x4040000040400000
                                                                           ,2,0x20);
                                                  uVar20 = FloatVectorMult(uVar20,0x4040000040400000
                                                                           ,2,0x20);
                                                  uVar16 = FPToFixed(uVar16,0,0,3,0x20);
                                                  *(int *)(iVar3 + 0x6c) = (int)uVar22;
                                                  uVar22 = FPToFixed(uVar20,0,0,3,0x20);
                                                  *(int *)(iVar3 + 0xc0) = (int)uVar22;
                                                  *(int *)(iVar3 + 0xc4) = (int)uVar16;
                                                  return (uint)*(byte *)(iVar3 + 0x1ea);
                                                }
                                                if (((*(byte *)(*piStack_74 + 0xad) & 1) != 0) &&
                                                   (*(int *)(*piStack_74 + 0x60) == 0)) {
                                                  func_0x00e97f1c();
                                                }
                                                iVar5 = GameApp::GetInstance(0,0);
                                                uVar17 = (ulonglong)extraout_s0_18;
                                                if (iVar5 != 0) {
                                                  iVar5 = GameApp::GetGameMode(iVar5,0);
                                                  uVar17 = (ulonglong)extraout_s0_19;
                                                  if (iVar5 != 0) {
                                                    iVar5 = GameMode::IsCoopMode(iVar5,0);
                                                    uVar17 = (ulonglong)extraout_s0_20;
                                                    if (iVar5 != 1) goto LAB_0011d784;
                                                    if (*(int *)(iVar3 + 0x4c) != 0) {
                                                      iVar5 = GameWorld::GetPlayingPlayerCount
                                                                        (*(int *)(iVar3 + 0x4c),0);
                                                      if (iVar5 == 3) {
                                                        uVar16 = FloatVectorAdd(uVar16,uVar16,2);
                                                        if (6 < *(int *)(iVar3 + 0x3c) - 8U) {
                                                          uVar18 = FloatVectorMult(uVar18,CONCAT44(
                                                  extraout_s1_06,uRam0011d820),2,0x20);
                                                  uVar20 = FloatVectorMult(uVar20,CONCAT44(
                                                  extraout_s1_06,uRam0011d820),2,0x20);
                                                  goto LAB_0011d784;
                                                  }
                                                  uVar22 = 0x3fc000003fc00000;
                                                  }
                                                  else {
                                                    if (iVar5 != 2) goto LAB_0011d784;
                                                    uVar16 = FloatVectorMult(uVar16,CONCAT44(
                                                  extraout_s1_06,uRam0011d824),2,0x20);
                                                  if (*(int *)(iVar3 + 0x3c) - 8U < 7) {
                                                    uVar20 = FloatVectorMult(uVar20,CONCAT44(
                                                  extraout_s1_06,uRam0011d828),2,0x20);
                                                  goto LAB_0011d784;
                                                  }
                                                  uVar22 = 0x3fc000003fc00000;
                                                  uVar18 = FloatVectorMult(uVar18,0x3fc000003fc00000
                                                                           ,2,0x20);
                                                  }
                                                  goto LAB_0011d780;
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
LAB_0011d802:
                          cVar14 = '\0';
                          func_0x00e899f0((int)uVar17);
LAB_0011d806:
                          func_0x00e89c8c();
                          func_0x000eea40();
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
  uVar16 = func_0x00e899f0();
  iVar3 = (int)uVar16;
  uVar4 = (int)((ulonglong)uVar16 >> 0x20);
  if (cVar14 != '\0') {
    ppiVar13 = &piStack_74;
    piVar10[0x19] = (int)unaff_r6;
    iVar3 = *piVar10;
    unaff_r6 = (int *)piVar10[3];
    piVar12 = piVar10 + 4;
    piVar10 = piVar10 + 5;
    ppiVar11 = (int **)(*piVar12 + -0x165);
    uVar4 = in_stack_000001f4;
    unaff_r5 = piStack_78;
  }
  ppiVar13[-1] = (int *)0x11d813;
  ppiVar13[-2] = (int *)ppiVar11;
  ppiVar13[-3] = unaff_r5;
  ppiVar13[-4] = piVar10;
  if (cRam0141d184 == '\0') {
    uVar4 = func_0x00e8f1d0(0x17c,uVar4);
    *(undefined4 *)PTR_DAT_0127d0b0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x17e);
    *(undefined4 *)PTR_DAT_0127d0b8 = uVar4;
    cRam0141d184 = '\x01';
  }
  iVar5 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar3 + 0x1dc),0,0);
  if (iVar5 == 1) {
    if ((*(int *)(iVar3 + 8) == 0) ||
       (iVar5 = UnityEngine.GameObject::get_transform(*(int *)(iVar3 + 8),0), iVar5 == 0))
    goto LAB_0011d964;
    iVar5 = UnityEngine.Transform::FindChild(iVar5,*(undefined4 *)PTR_DAT_0127d0b0,0);
    iVar6 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
    if (iVar6 == 1) {
      if (iVar5 == 0) goto LAB_0011d964;
      uVar4 = UnityEngine.Component::get_gameObject(iVar5,0);
      *(undefined4 *)(iVar3 + 0x1dc) = uVar4;
    }
  }
  iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x1dc),0,0);
  if (iVar5 == 1) {
    if (*(int *)(iVar3 + 0x1dc) == 0) goto LAB_0011d964;
    UnityEngine.GameObject::SetActive(*(int *)(iVar3 + 0x1dc),0,0);
  }
  iVar5 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar3 + 0x1e0),0,0);
  if (iVar5 == 1) {
    if ((*(int *)(iVar3 + 8) == 0) ||
       (iVar5 = UnityEngine.GameObject::get_transform(*(int *)(iVar3 + 8),0), iVar5 == 0))
    goto LAB_0011d964;
    iVar5 = UnityEngine.Transform::FindChild(iVar5,*(undefined4 *)PTR_DAT_0127d0b8,0);
    iVar6 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
    if (iVar6 == 1) {
      if (iVar5 == 0) goto LAB_0011d964;
      uVar4 = UnityEngine.Component::get_gameObject(iVar5,0);
      *(undefined4 *)(iVar3 + 0x1e0) = uVar4;
    }
  }
  uVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x1e0),0,0);
  if (uVar2 != 1) {
    return uVar2;
  }
  iVar3 = *(int *)(iVar3 + 0x1e0);
  if (iVar3 != 0) {
    piVar10 = ppiVar13[-4];
    piVar12 = ppiVar13[-3];
    ppiVar13[-1] = ppiVar13[-1];
    ppiVar13[-2] = ppiVar13[-2];
    ppiVar13[-3] = unaff_r6;
    ppiVar13[-4] = piVar12;
    ppiVar13[-5] = piVar10;
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*pcRam01423e94)(iVar3,0);
    return uVar2;
  }
LAB_0011d964:
  uVar2 = func_0x00e899f0();
  return uVar2;
LAB_0011d1ac:
  uVar17 = FPToFixed(uVar18,0,0,3,0x20);
  piVar10 = (int *)((int)piVar10 + 1);
  *(int *)(unaff_r6[(int)piVar12] + 8) = (int)uVar17;
  goto LAB_0011d1ba;
}



// void Enemy__LoadConfig (Enemy_o* __this, const MethodInfo* method);
// RVA 0x118f74

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint Enemy::LoadConfig(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int *unaff_r5;
  int *unaff_r6;
  int *piVar10;
  int *piVar11;
  int **ppiVar12;
  char cVar13;
  undefined4 extraout_s0;
  uint uVar14;
  uint extraout_s0_00;
  uint extraout_s0_01;
  uint extraout_s0_02;
  uint extraout_s0_03;
  uint extraout_s0_04;
  uint extraout_s0_05;
  uint extraout_s0_06;
  float fVar15;
  uint extraout_s0_07;
  uint extraout_s0_08;
  uint extraout_s0_09;
  uint extraout_s0_10;
  uint extraout_s0_11;
  uint extraout_s0_12;
  uint extraout_s0_13;
  uint extraout_s0_14;
  undefined4 extraout_s0_15;
  uint extraout_s0_16;
  uint extraout_s0_17;
  uint extraout_s0_18;
  uint extraout_s0_19;
  uint extraout_s0_20;
  undefined8 uVar16;
  undefined4 extraout_s1;
  ulonglong uVar17;
  undefined8 uVar18;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s5_07;
  undefined4 uVar19;
  undefined8 unaff_d9;
  undefined8 uVar20;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 in_stack_00000204;
  undefined4 auStack_70 [2];
  int *piStack_68;
  int *piStack_64;
  
  piVar10 = auStack_70 + 0x1a;
  ppiVar12 = (int **)auStack_70;
  piVar9 = (int *)0x141d114;
  if (cRam0141d114 == '\0') {
    uVar2 = func_0x00e8e7f8(0x1d4);
    *(undefined4 *)PTR_DAT_0127d804 = uVar2;
    uVar2 = func_0x00e8e7f8(0x1d5);
    *(undefined4 *)PTR_DAT_0127d678 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x1d6);
    *(undefined4 *)PTR_DAT_0127d67c = uVar2;
    cRam0141d114 = '\x01';
  }
  iVar3 = Res2DManager::GetInstance();
  if (iVar3 != 0) {
    piVar9 = *(int **)(iVar3 + 0x24);
  }
  cVar13 = '\0';
  if (iVar3 != 0 && piVar9 != (int *)0x0) {
    if (piVar9[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar9 = (int *)piVar9[4];
    unaff_r5 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d804);
    unaff_r6 = (int *)0x0;
    MonsterConfig::_ctor(unaff_r5,0);
    *(int **)(param_1 + 0x164) = unaff_r5;
    cVar13 = '\0';
    if (piVar9 != (int *)0x0) {
      auStack_70[0] = 0;
      iVar3 = UnitDataTable::GetData(piVar9,*(undefined4 *)(param_1 + 0x3c),1,0);
      cVar13 = '\0';
      if (unaff_r5 != (int *)0x0) {
        unaff_r5[5] = iVar3;
        unaff_r5 = (int *)0x0;
        iVar3 = *(int *)(param_1 + 0x164);
        auStack_70[0] = 0;
        uVar2 = UnitDataTable::GetData(piVar9,*(undefined4 *)(param_1 + 0x3c),2,0);
        cVar13 = '\0';
        unaff_r6 = (int *)0x0;
        if (iVar3 != 0) {
          uVar16 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
          *(int *)(iVar3 + 0x10) = (int)uVar16;
          iVar3 = *(int *)(param_1 + 0x164);
          auStack_70[0] = 0;
          uVar2 = UnitDataTable::GetData((int)uVar16,piVar9,*(undefined4 *)(param_1 + 0x3c),4,0);
          cVar13 = '\0';
          unaff_r6 = (int *)0x0;
          if (iVar3 != 0) {
            *(undefined4 *)(iVar3 + 0x18) = uVar2;
            unaff_r5 = (int *)0x0;
            iVar3 = *(int *)(param_1 + 0x164);
            auStack_70[0] = 0;
            uVar2 = UnitDataTable::GetData(piVar9,*(undefined4 *)(param_1 + 0x3c),5,0);
            cVar13 = '\0';
            unaff_r6 = (int *)0x0;
            if (iVar3 != 0) {
              *(undefined4 *)(iVar3 + 0x1c) = uVar2;
              unaff_r6 = *(int **)(param_1 + 0x164);
              auStack_70[0] = 0;
              uVar1 = UnitDataTable::GetData(piVar9,*(undefined4 *)(param_1 + 0x3c),3,0);
              cVar13 = '\0';
              if (unaff_r6 != (int *)0x0) {
                *(undefined1 *)(unaff_r6 + 3) = uVar1;
                iVar3 = Res2DManager::GetInstance();
                cVar13 = '\0';
                if (iVar3 != 0) {
                  unaff_r6 = *(int **)(param_1 + 0x164);
                  if (unaff_r6 != (int *)0x0) {
                    piVar9 = *(int **)(iVar3 + 0x24);
                  }
                  cVar13 = '\0';
                  if (unaff_r6 != (int *)0x0 && piVar9 != (int *)0x0) {
                    unaff_r5 = (int *)(uint)*(byte *)(unaff_r6 + 3);
                    if ((int *)piVar9[3] <= unaff_r5) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      unaff_r6 = *(int **)(param_1 + 0x164);
                    }
                    iVar3 = piVar9[(int)(unaff_r5 + 1)];
                    cVar13 = '\0';
                    if (iVar3 != 0 && unaff_r6 != (int *)0x0) {
                      piVar9 = (int *)(int)*(short *)(iVar3 + 10);
                      unaff_r5 = *(int **)PTR_DAT_0127d678;
                      func_0x00e87108(unaff_r5);
                      iVar4 = func_0x00e860a0(unaff_r5,piVar9);
                      unaff_r6[2] = iVar4;
                      piStack_64 = (int *)PTR_DAT_0127cb14;
                      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar4 = GameApp::GetInstance(0,0);
                      cVar13 = '\0';
                      if (iVar4 != 0) {
                        iVar4 = GameApp::GetGameWorld(iVar4,0);
                        cVar13 = '\0';
                        if (iVar4 != 0) {
                          unaff_r5 = (int *)GameWorld::get_DifficultyLevel(iVar4,0);
                          uVar17 = CONCAT44(extraout_s1,extraout_s0);
                          uVar22 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),_UNK_0011d55c);
                          piVar9 = (int *)0x0;
                          piStack_68 = (int *)PTR_DAT_0127d67c;
                          uVar16 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),_UNK_0011d560);
                          uVar20 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),_UNK_0011d564);
                          uVar2 = extraout_s3;
                          uVar19 = extraout_s5;
LAB_0011d1ba:
                          if (*(int *)(param_1 + 0x164) != 0) {
                            piVar11 = *(int **)(*(int *)(param_1 + 0x164) + 8);
                            if ((int)piVar9 < (int)*(short *)(iVar3 + 10)) {
                              unaff_r6 = (int *)func_0x00e919f4(*piStack_68);
                              uVar14 = MonsterConfig.Attack::_ctor(unaff_r6,0);
                              uVar17 = (ulonglong)uVar14;
                              if (piVar11 != (int *)0x0) {
                                if ((int *)piVar11[3] <= piVar9) {
                                  func_0x00e89b48();
                                  uVar14 = func_0x00e89944();
                                  uVar17 = (ulonglong)uVar14;
                                }
                                if (unaff_r6 != (int *)0x0) {
                                  iVar4 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),*unaff_r6
                                                         );
                                  uVar17 = (ulonglong)extraout_s0_00;
                                  cVar13 = '\0';
                                  if (iVar4 == 0) goto LAB_0011d806;
                                }
                                piVar11[(int)(piVar9 + 1)] = (int)unaff_r6;
                                if ((*(int *)(param_1 + 0x164) != 0) &&
                                   (unaff_r6 = *(int **)(*(int *)(param_1 + 0x164) + 8),
                                   unaff_r6 != (int *)0x0)) {
                                  if ((int *)unaff_r6[3] <= piVar9) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  auStack_70[0] = 0;
                                  uVar2 = UnitDataTable::GetData(iVar3,piVar9,1,0);
                                  uVar17 = (ulonglong)extraout_s0_01;
                                  if (unaff_r6[(int)(piVar9 + 1)] != 0) {
                                    *(undefined4 *)(unaff_r6[(int)(piVar9 + 1)] + 8) = uVar2;
                                    iVar4 = *(int *)(param_1 + 0x164);
                                    if (iVar4 != 0) {
                                      unaff_r6 = *(int **)(iVar4 + 8);
                                    }
                                    if (iVar4 != 0 && unaff_r6 != (int *)0x0) {
                                      if ((int *)unaff_r6[3] <= piVar9) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      auStack_70[0] = 0;
                                      uVar2 = UnitDataTable::GetData(iVar3,piVar9,2,0);
                                      uVar17 = (ulonglong)extraout_s0_02;
                                      if (unaff_r6[(int)(piVar9 + 1)] != 0) {
                                        uVar17 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
                                        *(int *)(unaff_r6[(int)(piVar9 + 1)] + 0xc) = (int)uVar17;
                                        iVar4 = *(int *)(param_1 + 0x164);
                                        if (iVar4 != 0) {
                                          unaff_r6 = *(int **)(iVar4 + 8);
                                        }
                                        if (iVar4 != 0 && unaff_r6 != (int *)0x0) {
                                          if ((int *)unaff_r6[3] <= piVar9) {
                                            func_0x00e89b48();
                                            func_0x00e89944();
                                          }
                                          auStack_70[0] = 0;
                                          uVar2 = UnitDataTable::GetData(iVar3,piVar9,3,0);
                                          uVar17 = (ulonglong)extraout_s0_03;
                                          if (unaff_r6[(int)(piVar9 + 1)] != 0) {
                                            uVar17 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
                                            *(int *)(unaff_r6[(int)(piVar9 + 1)] + 0x10) =
                                                 (int)uVar17;
                                            iVar4 = *(int *)(param_1 + 0x164);
                                            if (iVar4 != 0) {
                                              unaff_r6 = *(int **)(iVar4 + 8);
                                            }
                                            if (iVar4 != 0 && unaff_r6 != (int *)0x0) {
                                              if ((int *)unaff_r6[3] <= piVar9) {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                              }
                                              auStack_70[0] = 0;
                                              uVar2 = UnitDataTable::GetData(iVar3,piVar9,4,0);
                                              uVar17 = (ulonglong)extraout_s0_04;
                                              if (unaff_r6[(int)(piVar9 + 1)] != 0) {
                                                uVar17 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20)
                                                ;
                                                *(int *)(unaff_r6[(int)(piVar9 + 1)] + 0x14) =
                                                     (int)uVar17;
                                                iVar4 = *(int *)(param_1 + 0x164);
                                                if (iVar4 != 0) {
                                                  unaff_r6 = *(int **)(iVar4 + 8);
                                                }
                                                if (iVar4 != 0 && unaff_r6 != (int *)0x0) {
                                                  if ((int *)unaff_r6[3] <= piVar9) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  auStack_70[0] = 0;
                                                  uVar2 = UnitDataTable::GetData(iVar3,piVar9,5,0);
                                                  uVar17 = (ulonglong)extraout_s0_05;
                                                  if (unaff_r6[(int)(piVar9 + 1)] != 0) {
                                                    uVar17 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,
                                                                       0x20);
                                                    *(int *)(unaff_r6[(int)(piVar9 + 1)] + 0x18) =
                                                         (int)uVar17;
                                                    iVar4 = *(int *)(param_1 + 0x164);
                                                    if (iVar4 != 0) {
                                                      unaff_r6 = *(int **)(iVar4 + 8);
                                                    }
                                                    if (iVar4 != 0 && unaff_r6 != (int *)0x0) {
                                                      if ((int *)unaff_r6[3] <= piVar9) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      auStack_70[0] = 0;
                                                      uVar2 = UnitDataTable::GetData
                                                                        (iVar3,piVar9,6,0);
                                                      uVar17 = (ulonglong)extraout_s0_06;
                                                      if (unaff_r6[(int)(piVar9 + 1)] != 0) {
                                                        uVar18 = FixedToFP(CONCAT44(uVar2,uVar2),0,0
                                                                           ,0,0x20);
                                                        fVar15 = (float)uVar18 / 10.0;
                                                        uVar17 = (ulonglong)(uint)fVar15;
                                                        *(float *)(unaff_r6[(int)(piVar9 + 1)] +
                                                                  0x1c) = fVar15;
                                                        iVar4 = *(int *)(param_1 + 0x164);
                                                        if (iVar4 != 0) {
                                                          unaff_r6 = *(int **)(iVar4 + 8);
                                                        }
                                                        if (iVar4 != 0 && unaff_r6 != (int *)0x0) {
                                                          if ((int *)unaff_r6[3] <= piVar9) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                          }
                                                          auStack_70[0] = 0;
                                                          uVar2 = UnitDataTable::GetData
                                                                            (iVar3,piVar9,7,0);
                                                          uVar17 = (ulonglong)extraout_s0_07;
                                                          if (unaff_r6[(int)(piVar9 + 1)] != 0) {
                                                            uVar17 = FixedToFP(CONCAT44(uVar2,uVar2)
                                                                               ,0,0,0,0x20);
                                                            *(int *)(unaff_r6[(int)(piVar9 + 1)] +
                                                                    0x20) = (int)uVar17;
                                                            iVar4 = *(int *)(param_1 + 0x164);
                                                            if (iVar4 != 0) {
                                                              unaff_r6 = *(int **)(iVar4 + 8);
                                                            }
                                                            if (iVar4 != 0 && unaff_r6 != (int *)0x0
                                                               ) {
                                                              if ((int *)unaff_r6[3] <= piVar9) {
                                                                func_0x00e89b48();
                                                                func_0x00e89944();
                                                              }
                                                              auStack_70[0] = 0;
                                                              uVar2 = UnitDataTable::GetData
                                                                                (iVar3,piVar9,8,0);
                                                              uVar17 = (ulonglong)extraout_s0_08;
                                                              if (unaff_r6[(int)(piVar9 + 1)] != 0)
                                                              {
                                                                uVar17 = FixedToFP(CONCAT44(uVar2,
                                                  uVar2),0,0,0,0x20);
                                                  *(int *)(unaff_r6[(int)(piVar9 + 1)] + 0x24) =
                                                       (int)uVar17;
                                                  iVar4 = *(int *)(param_1 + 0x164);
                                                  if (iVar4 != 0) {
                                                    unaff_r6 = *(int **)(iVar4 + 8);
                                                  }
                                                  if (iVar4 != 0 && unaff_r6 != (int *)0x0) {
                                                    if ((int *)unaff_r6[3] <= piVar9) {
                                                      func_0x00e89b48();
                                                      uVar2 = func_0x00e89944();
                                                      uVar17 = CONCAT44(extraout_s1_00,uVar2);
                                                    }
                                                    if (unaff_r6[(int)(piVar9 + 1)] != 0) {
                                                      if ((int)unaff_r5 < 1) {
                                                        uVar18 = 0x3f8000003f800000;
                                                      }
                                                      else {
                                                        piVar11 = (int *)0x0;
                                                        uVar18 = 0x3f8000003f800000;
                                                        do {
                                                          uVar21 = CONCAT44(piVar11,piVar11);
                                                          piVar11 = (int *)((int)piVar11 + 1);
                                                          uVar21 = FixedToFP(uVar21,0,0,0,0x20);
                                                          uVar21 = FloatVectorMult(uVar21,uVar22,2,
                                                                                   0x20);
                                                          uVar21 = FloatVectorAdd(uVar21,uVar16,2);
                                                          uVar21 = FloatVectorMin(0x3fa000003fa00000
                                                                                  ,uVar21,2,0x20);
                                                          uVar18 = FloatVectorMult(uVar18,uVar21,2,
                                                                                   0x20);
                                                          uVar18 = FloatVectorMin(uVar20,uVar18,2,
                                                                                  0x20);
                                                        } while (unaff_r5 != piVar11);
                                                      }
                                                      uVar21 = FixedToFP(CONCAT44((int)(uVar17 >>
                                                                                       0x20),
                                                                                  *(undefined4 *)
                                                                                   (unaff_r6[(int)(
                                                  piVar9 + 1)] + 8)),0,0,0,0x20);
                                                  if (((*(byte *)(*piStack_64 + 0xad) & 1) != 0) &&
                                                     (*(int *)(*piStack_64 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  iVar4 = GameApp::GetInstance(0,0);
                                                  uVar17 = (ulonglong)extraout_s0_09;
                                                  if (iVar4 == 0) goto LAB_0011d802;
                                                  iVar4 = GameApp::GetGameMode(iVar4,0);
                                                  uVar17 = (ulonglong)extraout_s0_10;
                                                  if (iVar4 == 0) goto LAB_0011d802;
                                                  uVar18 = FloatVectorMult(uVar21,uVar18,2,0x20);
                                                  iVar4 = GameMode::IsMultiPlayer(iVar4,0);
                                                  uVar17 = (ulonglong)extraout_s0_11;
                                                  uVar2 = extraout_s3_00;
                                                  uVar19 = extraout_s5_00;
                                                  if (iVar4 == 1) {
                                                    if (((*(byte *)(*piStack_64 + 0xad) & 1) != 0)
                                                       && (*(int *)(*piStack_64 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    iVar4 = GameApp::GetInstance(0,0);
                                                    uVar17 = (ulonglong)extraout_s0_12;
                                                    if (iVar4 == 0) goto LAB_0011d802;
                                                    iVar4 = GameApp::GetGameMode(iVar4,0);
                                                    uVar17 = (ulonglong)extraout_s0_13;
                                                    if (iVar4 == 0) goto LAB_0011d802;
                                                    iVar4 = GameMode::IsCoopMode(iVar4,0);
                                                    uVar17 = (ulonglong)extraout_s0_14;
                                                    uVar2 = extraout_s3_01;
                                                    uVar19 = extraout_s5_01;
                                                    if (iVar4 == 1) {
                                                      if (*(int *)(param_1 + 0x4c) == 0)
                                                      goto LAB_0011d802;
                                                      iVar4 = GameWorld::GetPlayingPlayerCount
                                                                        (*(int *)(param_1 + 0x4c),0)
                                                      ;
                                                      uVar17 = CONCAT44(extraout_s1_01,
                                                                        extraout_s0_15);
                                                      uVar2 = extraout_s3_02;
                                                      uVar19 = extraout_s5_02;
                                                      if (iVar4 == 3) {
                                                        uVar18 = FloatVectorMult(uVar18,
                                                  0x3fc000003fc00000,2,0x20);
                                                  }
                                                  else {
                                                    if (iVar4 == 2) {
                                                      uVar17 = CONCAT44(extraout_s1_01,uRam0011d828)
                                                      ;
                                                    }
                                                    uVar18 = FloatVectorMult(uVar18,uVar17,2,0x20);
                                                  }
                                                  }
                                                  }
                                                  iVar4 = *(int *)(param_1 + 0x164);
                                                  if (iVar4 != 0) {
                                                    unaff_r6 = *(int **)(iVar4 + 8);
                                                  }
                                                  if (iVar4 != 0 && unaff_r6 != (int *)0x0) {
                                                    if ((int *)unaff_r6[3] <= piVar9) {
                                                      func_0x00e89b48();
                                                      uVar14 = func_0x00e89944();
                                                      uVar17 = (ulonglong)uVar14;
                                                      uVar2 = extraout_s3_03;
                                                      uVar19 = extraout_s5_03;
                                                    }
                                                    piVar11 = piVar9 + 1;
                                                    if (unaff_r6[(int)piVar11] != 0)
                                                    goto LAB_0011d1ac;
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
                                }
                              }
                            }
                            else if (piVar11 != (int *)0x0) {
                              if (piVar11[3] == 0) {
                                func_0x00e89b48();
                                uVar2 = func_0x00e89944();
                                uVar17 = CONCAT44(extraout_s1_02,uVar2);
                                uVar2 = extraout_s3_04;
                                uVar19 = extraout_s5_04;
                              }
                              if (piVar11[4] != 0) {
                                *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(piVar11[4] + 8);
                                iVar3 = *(int *)(param_1 + 0x164);
                                if (iVar3 != 0) {
                                  piVar9 = *(int **)(iVar3 + 8);
                                }
                                if (iVar3 != 0 && piVar9 != (int *)0x0) {
                                  if (piVar9[3] == 0) {
                                    func_0x00e89b48();
                                    uVar2 = func_0x00e89944();
                                    uVar17 = CONCAT44(extraout_s1_03,uVar2);
                                    uVar2 = extraout_s3_05;
                                    uVar19 = extraout_s5_05;
                                  }
                                  if (piVar9[4] != 0) {
                                    *(undefined4 *)(param_1 + 0xa4) =
                                         *(undefined4 *)(piVar9[4] + 0xc);
                                    iVar3 = *(int *)(param_1 + 0x164);
                                    if (iVar3 != 0) {
                                      piVar9 = *(int **)(iVar3 + 8);
                                    }
                                    if (iVar3 != 0 && piVar9 != (int *)0x0) {
                                      if (piVar9[3] == 0) {
                                        func_0x00e89b48();
                                        uVar2 = func_0x00e89944();
                                        uVar17 = CONCAT44(extraout_s1_04,uVar2);
                                        uVar2 = extraout_s3_06;
                                        uVar19 = extraout_s5_06;
                                      }
                                      if (piVar9[4] != 0) {
                                        *(undefined4 *)(param_1 + 0x98) =
                                             *(undefined4 *)(piVar9[4] + 0x10);
                                        iVar3 = *(int *)(param_1 + 0x164);
                                        if (iVar3 != 0) {
                                          piVar9 = *(int **)(iVar3 + 8);
                                        }
                                        if (iVar3 != 0 && piVar9 != (int *)0x0) {
                                          if (piVar9[3] == 0) {
                                            func_0x00e89b48();
                                            uVar2 = func_0x00e89944();
                                            uVar17 = CONCAT44(extraout_s1_05,uVar2);
                                            uVar2 = extraout_s3_07;
                                            uVar19 = extraout_s5_07;
                                          }
                                          iVar4 = piVar9[4];
                                          iVar3 = 0;
                                          if (iVar4 != 0) {
                                            *(undefined4 *)(param_1 + 0xb8) =
                                                 *(undefined4 *)(iVar4 + 0x14);
                                            iVar3 = *(int *)(param_1 + 0x164);
                                          }
                                          if (iVar4 != 0 && iVar3 != 0) {
                                            uVar22 = 0x3f8000003f800000;
                                            *(undefined4 *)(param_1 + 0x74) =
                                                 *(undefined4 *)(iVar3 + 0x10);
                                            uVar6 = *(undefined4 *)(iVar3 + 0x14);
                                            *(undefined4 *)(param_1 + 0x6c) = uVar6;
                                            uVar8 = *(undefined4 *)(iVar3 + 0x1c);
                                            *(undefined4 *)(param_1 + 0xc0) = uVar8;
                                            uVar7 = *(undefined4 *)(iVar3 + 0x18);
                                            piVar11 = (int *)0x0;
                                            *(undefined4 *)(param_1 + 0xc4) = uVar7;
                                            uVar20 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
                                            uVar18 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
                                            if ((6 < *(int *)(param_1 + 0x3c) - 8U) &&
                                               (0 < (int)unaff_r5)) {
                                              do {
                                                uVar21 = CONCAT44(piVar11,piVar11);
                                                piVar11 = (int *)((int)piVar11 + 1);
                                                uVar21 = FixedToFP(uVar21,0,0,0,0x20);
                                                uVar18 = FloatVectorMult(uVar18,uVar16,2,0x20);
                                                uVar20 = FloatVectorMult(uVar20,CONCAT44(uVar2,
                                                  uRam0011d818),2,0x20);
                                                uVar21 = FloatVectorMult(uVar21,CONCAT44((int)(
                                                  uVar17 >> 0x20),uRam0011d814),2,0x20);
                                                uVar21 = FloatVectorAdd(uVar21,0x3fa000003fa00000,2)
                                                ;
                                                uVar21 = FloatVectorMax(uVar16,uVar21,2,0x20);
                                                uVar22 = FloatVectorMult(uVar22,uVar21,2,0x20);
                                                uVar22 = FloatVectorMin(CONCAT44(uVar19,uRam0011d81c
                                                                                ),uVar22,2,0x20);
                                              } while (unaff_r5 != piVar11);
                                            }
                                            uVar16 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
                                            if (((*(byte *)(*piStack_64 + 0xad) & 1) != 0) &&
                                               (*(int *)(*piStack_64 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                            }
                                            iVar3 = GameApp::GetInstance(0,0);
                                            uVar17 = (ulonglong)extraout_s0_16;
                                            if (iVar3 != 0) {
                                              iVar3 = GameApp::GetGameMode(iVar3,0);
                                              uVar17 = (ulonglong)extraout_s0_17;
                                              if (iVar3 != 0) {
                                                uVar16 = FloatVectorMult(uVar16,uVar22,2,0x20);
                                                iVar3 = GameMode::IsMultiPlayer(iVar3,0);
                                                if (iVar3 != 1) {
                                                  if (6 < *(int *)(param_1 + 0x3c) - 8U)
                                                  goto LAB_0011d784;
                                                  uVar22 = 0x3f4000003f400000;
LAB_0011d780:
                                                  uVar20 = FloatVectorMult(uVar20,uVar22,2,0x20);
LAB_0011d784:
                                                  uVar22 = FPToFixed(uVar16,0,0,3,0x20);
                                                  uVar16 = FloatVectorMult(uVar18,0x4040000040400000
                                                                           ,2,0x20);
                                                  uVar20 = FloatVectorMult(uVar20,0x4040000040400000
                                                                           ,2,0x20);
                                                  uVar16 = FPToFixed(uVar16,0,0,3,0x20);
                                                  *(int *)(param_1 + 0x6c) = (int)uVar22;
                                                  uVar22 = FPToFixed(uVar20,0,0,3,0x20);
                                                  *(int *)(param_1 + 0xc0) = (int)uVar22;
                                                  *(int *)(param_1 + 0xc4) = (int)uVar16;
                                                  return (uint)*(byte *)(param_1 + 0x1ea);
                                                }
                                                if (((*(byte *)(*piStack_64 + 0xad) & 1) != 0) &&
                                                   (*(int *)(*piStack_64 + 0x60) == 0)) {
                                                  func_0x00e97f1c();
                                                }
                                                iVar3 = GameApp::GetInstance(0,0);
                                                uVar17 = (ulonglong)extraout_s0_18;
                                                if (iVar3 != 0) {
                                                  iVar3 = GameApp::GetGameMode(iVar3,0);
                                                  uVar17 = (ulonglong)extraout_s0_19;
                                                  if (iVar3 != 0) {
                                                    iVar3 = GameMode::IsCoopMode(iVar3,0);
                                                    uVar17 = (ulonglong)extraout_s0_20;
                                                    if (iVar3 != 1) goto LAB_0011d784;
                                                    if (*(int *)(param_1 + 0x4c) != 0) {
                                                      iVar3 = GameWorld::GetPlayingPlayerCount
                                                                        (*(int *)(param_1 + 0x4c),0)
                                                      ;
                                                      if (iVar3 == 3) {
                                                        uVar16 = FloatVectorAdd(uVar16,uVar16,2);
                                                        if (6 < *(int *)(param_1 + 0x3c) - 8U) {
                                                          uVar18 = FloatVectorMult(uVar18,CONCAT44(
                                                  extraout_s1_06,uRam0011d820),2,0x20);
                                                  uVar20 = FloatVectorMult(uVar20,CONCAT44(
                                                  extraout_s1_06,uRam0011d820),2,0x20);
                                                  goto LAB_0011d784;
                                                  }
                                                  uVar22 = 0x3fc000003fc00000;
                                                  }
                                                  else {
                                                    if (iVar3 != 2) goto LAB_0011d784;
                                                    uVar16 = FloatVectorMult(uVar16,CONCAT44(
                                                  extraout_s1_06,uRam0011d824),2,0x20);
                                                  if (*(int *)(param_1 + 0x3c) - 8U < 7) {
                                                    uVar20 = FloatVectorMult(uVar20,CONCAT44(
                                                  extraout_s1_06,uRam0011d828),2,0x20);
                                                  goto LAB_0011d784;
                                                  }
                                                  uVar22 = 0x3fc000003fc00000;
                                                  uVar18 = FloatVectorMult(uVar18,0x3fc000003fc00000
                                                                           ,2,0x20);
                                                  }
                                                  goto LAB_0011d780;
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
LAB_0011d802:
                          cVar13 = '\0';
                          func_0x00e899f0((int)uVar17);
LAB_0011d806:
                          func_0x00e89c8c();
                          func_0x000eea40();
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
  uVar16 = func_0x00e899f0();
  iVar3 = (int)uVar16;
  uVar2 = (int)((ulonglong)uVar16 >> 0x20);
  if (cVar13 != '\0') {
    ppiVar12 = &piStack_64;
    piVar9[0x19] = (int)unaff_r6;
    iVar3 = *piVar9;
    unaff_r6 = (int *)piVar9[3];
    piVar10 = piVar9 + 4;
    piVar9 = piVar9 + 5;
    piVar10 = (int *)(*piVar10 + -0x165);
    uVar2 = in_stack_00000204;
    unaff_r5 = piStack_68;
  }
  ppiVar12[-1] = (int *)0x11d813;
  ppiVar12[-2] = piVar10;
  ppiVar12[-3] = unaff_r5;
  ppiVar12[-4] = piVar9;
  if (cRam0141d184 == '\0') {
    uVar2 = func_0x00e8f1d0(0x17c,uVar2);
    *(undefined4 *)PTR_DAT_0127d0b0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x17e);
    *(undefined4 *)PTR_DAT_0127d0b8 = uVar2;
    cRam0141d184 = '\x01';
  }
  iVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar3 + 0x1dc),0,0);
  if (iVar4 == 1) {
    if ((*(int *)(iVar3 + 8) == 0) ||
       (iVar4 = UnityEngine.GameObject::get_transform(*(int *)(iVar3 + 8),0), iVar4 == 0))
    goto LAB_0011d964;
    iVar4 = UnityEngine.Transform::FindChild(iVar4,*(undefined4 *)PTR_DAT_0127d0b0,0);
    iVar5 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
    if (iVar5 == 1) {
      if (iVar4 == 0) goto LAB_0011d964;
      uVar2 = UnityEngine.Component::get_gameObject(iVar4,0);
      *(undefined4 *)(iVar3 + 0x1dc) = uVar2;
    }
  }
  iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x1dc),0,0);
  if (iVar4 == 1) {
    if (*(int *)(iVar3 + 0x1dc) == 0) goto LAB_0011d964;
    UnityEngine.GameObject::SetActive(*(int *)(iVar3 + 0x1dc),0,0);
  }
  iVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar3 + 0x1e0),0,0);
  if (iVar4 == 1) {
    if ((*(int *)(iVar3 + 8) == 0) ||
       (iVar4 = UnityEngine.GameObject::get_transform(*(int *)(iVar3 + 8),0), iVar4 == 0))
    goto LAB_0011d964;
    iVar4 = UnityEngine.Transform::FindChild(iVar4,*(undefined4 *)PTR_DAT_0127d0b8,0);
    iVar5 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
    if (iVar5 == 1) {
      if (iVar4 == 0) goto LAB_0011d964;
      uVar2 = UnityEngine.Component::get_gameObject(iVar4,0);
      *(undefined4 *)(iVar3 + 0x1e0) = uVar2;
    }
  }
  uVar14 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x1e0),0,0);
  if (uVar14 != 1) {
    return uVar14;
  }
  iVar3 = *(int *)(iVar3 + 0x1e0);
  if (iVar3 != 0) {
    piVar10 = ppiVar12[-4];
    piVar9 = ppiVar12[-3];
    ppiVar12[-1] = ppiVar12[-1];
    ppiVar12[-2] = ppiVar12[-2];
    ppiVar12[-3] = unaff_r6;
    ppiVar12[-4] = piVar9;
    ppiVar12[-5] = piVar10;
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar14 = (*pcRam01423e94)(iVar3,0);
    return uVar14;
  }
LAB_0011d964:
  uVar14 = func_0x00e899f0();
  return uVar14;
LAB_0011d1ac:
  uVar17 = FPToFixed(uVar18,0,0,3,0x20);
  piVar9 = (int *)((int)piVar9 + 1);
  *(int *)(unaff_r6[(int)piVar11] + 8) = (int)uVar17;
  goto LAB_0011d1ba;
}



// void Enemy__StopGravityForceEffect (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11982c

void Enemy::StopGravityForceEffect(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (cRam0141d184 == '\0') {
    uVar1 = func_0x00e8f1d0(0x17c);
    *(undefined4 *)PTR_DAT_0127d0b0 = uVar1;
    uVar1 = func_0x00e8f1d0(0x17e);
    *(undefined4 *)PTR_DAT_0127d0b8 = uVar1;
    cRam0141d184 = '\x01';
  }
  iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x1dc),0,0);
  if (iVar2 == 1) {
    if ((*(int *)(param_1 + 8) == 0) ||
       (iVar2 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0), iVar2 == 0))
    goto LAB_0011d964;
    iVar2 = UnityEngine.Transform::FindChild(iVar2,*(undefined4 *)PTR_DAT_0127d0b0,0);
    iVar3 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
    if (iVar3 == 1) {
      if (iVar2 == 0) goto LAB_0011d964;
      uVar1 = UnityEngine.Component::get_gameObject(iVar2,0);
      *(undefined4 *)(param_1 + 0x1dc) = uVar1;
    }
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x1dc),0,0);
  if (iVar2 == 1) {
    if (*(int *)(param_1 + 0x1dc) == 0) goto LAB_0011d964;
    UnityEngine.GameObject::SetActive(*(int *)(param_1 + 0x1dc),0,0);
  }
  iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x1e0),0,0);
  if (iVar2 == 1) {
    if ((*(int *)(param_1 + 8) == 0) ||
       (iVar2 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0), iVar2 == 0))
    goto LAB_0011d964;
    iVar2 = UnityEngine.Transform::FindChild(iVar2,*(undefined4 *)PTR_DAT_0127d0b8,0);
    iVar3 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
    if (iVar3 == 1) {
      if (iVar2 == 0) goto LAB_0011d964;
      uVar1 = UnityEngine.Component::get_gameObject(iVar2,0);
      *(undefined4 *)(param_1 + 0x1e0) = uVar1;
    }
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x1e0),0,0);
  if (iVar2 != 1) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x1e0);
  if (iVar2 != 0) {
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e94)(iVar2,0);
    return;
  }
LAB_0011d964:
  func_0x00e899f0();
  return;
}



// void Enemy__CheckHit (Enemy_o* __this, const MethodInfo* method);
// RVA 0x119968

void Enemy::CheckHit(void)

{
  return;
}



// bool Enemy__AttackAnimationEnds (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11996c

uint Enemy::AttackAnimationEnds(undefined *param_1)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 extraout_r3;
  int unaff_r6;
  undefined4 uVar5;
  undefined8 unaff_d8;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auStackY_b8 [128];
  undefined1 *puVar8;
  undefined4 uVar9;
  
  puVar8 = auStackY_b8 + 0xb0;
  if (cRam0141d11c == '\0') {
    uVar1 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar1;
    cRam0141d11c = '\x01';
  }
  uVar1 = UnityEngine.Time::get_time(0,0);
  if (*(int *)(param_1 + 8) != 0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(param_1 + 0xd0));
    unaff_r6 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 8),0);
    param_1 = PTR_DAT_0127c980;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (unaff_r6 != 0) {
      iVar2 = *(int *)param_1;
      param_1 = (undefined *)0x0;
      iVar2 = UnityEngine.Animation::get_Item
                        (unaff_r6,*(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x58),0);
      if (iVar2 != 0) {
        uVar6 = FloatVectorSub(CONCAT44(uVar1,uVar1),unaff_d8,2,0x20);
        fVar3 = (float)UnityEngine.AnimationState::get_length(iVar2,0);
        return (uint)(fVar3 < (float)uVar6);
      }
    }
  }
  uVar7 = func_0x00e899f0();
  uVar9 = 0x11da17;
  uVar6 = unaff_d8;
  uVar4 = UnityEngine.Time::get_time(0,0);
  iVar2 = *(int *)((int)uVar7 + 8);
  if (iVar2 != 0) {
    uVar5 = *(undefined4 *)((int)uVar7 + 0xd0);
    iVar2 = UnityEngine.GameObject::get_animation(iVar2,0);
    if ((iVar2 != 0) &&
       (iVar2 = UnityEngine.Animation::get_Item
                          (iVar2,(int)((ulonglong)uVar7 >> 0x20),0,extraout_r3,uVar6,uVar1,param_1,
                           unaff_r6,puVar8,uVar9), iVar2 != 0)) {
      uVar6 = FloatVectorSub(CONCAT44(uVar4,uVar4),
                             CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar5),2,0x20);
      fVar3 = (float)UnityEngine.AnimationState::get_length(iVar2,0);
      return (uint)(fVar3 < (float)uVar6);
    }
  }
  iVar2 = func_0x00e899f0();
  return *(uint *)(iVar2 + 0x18);
}



// bool Enemy__AttackAnimationEnds (Enemy_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x119a18

uint Enemy::AttackAnimationEnds(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  undefined8 unaff_d8;
  undefined8 uVar5;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  if (*(int *)(param_1 + 8) != 0) {
    uVar4 = *(undefined4 *)(param_1 + 0xd0);
    iVar2 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 8),0);
    if ((iVar2 != 0) && (iVar2 = UnityEngine.Animation::get_Item(iVar2,param_2,0), iVar2 != 0)) {
      uVar5 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                             CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar4),2,0x20);
      fVar3 = (float)UnityEngine.AnimationState::get_length(iVar2,0);
      return (uint)(fVar3 < (float)uVar5);
    }
  }
  iVar2 = func_0x00e899f0();
  return *(uint *)(iVar2 + 0x18);
}



// UnityEngine_Transform_o* Enemy__GetAimedTransform (Enemy_o* __this, const MethodInfo* method);
// RVA 0x119a74

undefined4 Enemy::GetAimedTransform(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



// UnityEngine_Vector3_o Enemy__GetPosition (Enemy_o* __this, const MethodInfo* method);
// RVA 0x119a78

undefined4 Enemy::GetPosition(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_2 + 0xc) == 0) {
    iVar2 = func_0x00e899f0();
    return *(undefined4 *)(iVar2 + 0x38);
  }
  uVar1 = UnityEngine.Transform::get_position(param_1,*(int *)(param_2 + 0xc),0);
  return uVar1;
}



// UnityEngine_Collider_o* Enemy__GetCollider (Enemy_o* __this, const MethodInfo* method);
// RVA 0x119a8c

undefined4 Enemy::GetCollider(int param_1)

{
  return *(undefined4 *)(param_1 + 0x38);
}



// bool Enemy__GotHitAnimationEnds (Enemy_o* __this, const MethodInfo* method);
// RVA 0x119a90

uint Enemy::GotHitAnimationEnds(int param_1)

{
  undefined *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  uint uVar6;
  undefined1 extraout_r1;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined8 unaff_d8;
  undefined8 uVar12;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined *puStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d120 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d120 = '\x01';
  }
  uVar3 = UnityEngine.Time::get_time(0,0);
  puVar1 = PTR_DAT_0127c980;
  iVar9 = *(int *)(param_1 + 0x10);
  uVar11 = *(undefined4 *)(param_1 + 200);
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((iVar9 != 0) &&
     (iVar4 = UnityEngine.Animation::get_Item
                        (iVar9,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x6c),0),
     iVar4 != 0)) {
    param_1 = 0;
    iVar4 = UnityEngine.AnimationState::get_clip(iVar4,0);
    if (iVar4 != 0) {
      uVar12 = FloatVectorSub(CONCAT44(uVar3,uVar3),
                              CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar11),2,0x20);
      fVar5 = (float)UnityEngine.AnimationClip::get_length(iVar4,0);
      return (uint)(fVar5 <= (float)uVar12);
    }
  }
  uVar12 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar12 >> 0x20);
  iVar4 = (int)uVar12;
  uStack_24 = 0x11db41;
  puStack_34 = puVar1;
  iStack_30 = param_1;
  iStack_2c = iVar9;
  iStack_28 = (int)register0x00000054 + -8;
  if (cRam0141d124 == '\x01') {
    uVar6 = *(uint *)PTR_DAT_0127cac4;
  }
  else {
    uVar6 = func_0x00e8e7f8(0xe3);
    *(uint *)PTR_DAT_0127cac4 = uVar6;
    cRam0141d124 = '\x01';
  }
  iVar9 = *(int *)(iVar4 + 0x94);
  if (((*(byte *)(uVar6 + 0xad) & 1) != 0) && (*(int *)(uVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    uVar6 = *(uint *)PTR_DAT_0127cac4;
  }
  piVar8 = *(int **)(uVar6 + 0x50);
  if (iVar9 != *piVar8) {
    uVar10 = *(uint *)(iVar4 + 0x94);
    if (((*(byte *)(uVar6 + 0xad) & 1) != 0) && (*(int *)(uVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      piVar8 = *(int **)(*(int *)PTR_DAT_0127cac4 + 0x50);
    }
    uVar6 = piVar8[5];
    if (uVar10 != uVar6) {
      *(undefined1 *)(iVar4 + 0x78) = 1;
      if (iVar7 == 0) {
        iVar9 = func_0x00e899f0();
        uStack_5c = uVar3;
        if (cRam0141d128 == '\0') {
          uVar3 = func_0x00e8e7f8(0xe3);
          *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
          cRam0141d128 = '\x01';
        }
        *(undefined1 *)(iVar9 + 0x78) = 1;
        if (*(int *)(iVar9 + 0x1b4) != 0) {
          iVar4 = Timer::Ready(*(int *)(iVar9 + 0x1b4),0);
          if (iVar4 != 1) {
LAB_0011dd08:
            puVar1 = PTR_DAT_0127cac4;
            iVar4 = *(int *)PTR_DAT_0127cac4;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar1;
            }
            uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xc);
            func_0x00e97d5c(&uStack_64,0xd,iVar9);
            (*(code *)*puStack_60)(uStack_64,uVar3);
            uVar6 = UnityEngine.Time::get_time(0,0);
            *(uint *)(iVar9 + 200) = uVar6;
            return uVar6;
          }
          if (*(int *)(iVar9 + 0x4c) != 0) {
            iVar4 = GameWorld::GetHitBloodPool(*(int *)(iVar9 + 0x4c),0);
            GetPosition(&uStack_70,iVar9);
            UnityEngine.Vector3::get_zero(&uStack_7c,0,0);
            UnityEngine.Quaternion::get_identity(&uStack_8c,0,0);
            if (iVar4 != 0) {
              ObjectPool::CreateObject
                        (iVar4,uStack_70,uStack_6c,uStack_68,uStack_7c,uStack_78,uStack_74,uStack_8c
                         ,uStack_88,uStack_84,uStack_80,0);
              if (*(int *)(iVar9 + 0x1b4) != 0) {
                Timer::Do(*(int *)(iVar9 + 0x1b4),0);
                goto LAB_0011dd08;
              }
            }
          }
        }
        uVar6 = func_0x00e899f0();
        uVar2 = extraout_r1;
        if (*(char *)(uVar6 + 0x1ea) != '\0') {
          uVar2 = 0;
        }
        *(undefined1 *)(uVar6 + 0xe0) = uVar2;
        return uVar6;
      }
      *(int *)(iVar4 + 0x6c) = *(int *)(iVar4 + 0x6c) - *(int *)(iVar7 + 0x14);
      if (*(char *)(iVar4 + 0x1ea) == '\0') {
        uVar2 = *(undefined1 *)(iVar7 + 0x28);
      }
      else {
        uVar2 = 0;
      }
      *(undefined1 *)(iVar4 + 0xe0) = uVar2;
      uVar3 = UnityEngine.Time::get_time(0,0);
      *(undefined4 *)(iVar4 + 200) = uVar3;
      puVar1 = PTR_DAT_0127cac4;
      iVar9 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar1;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0xc);
      func_0x00e97d5c(&uStack_3c,0xd,iVar4);
      uVar6 = (*(code *)*puStack_38)(uStack_3c,uVar3);
    }
  }
  return uVar6;
}



// void Enemy__OnHit (Enemy_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x119b40

void Enemy::OnHit(int param_1,int param_2)

{
  undefined *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 extraout_r1;
  int *piVar5;
  int iVar6;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d124 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar3;
    cRam0141d124 = '\x01';
  }
  iVar6 = *(int *)(param_1 + 0x94);
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127cac4;
  }
  piVar5 = *(int **)(iVar3 + 0x50);
  if (iVar6 != *piVar5) {
    iVar6 = *(int *)(param_1 + 0x94);
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      piVar5 = *(int **)(*(int *)PTR_DAT_0127cac4 + 0x50);
    }
    if (iVar6 != piVar5[5]) {
      *(undefined1 *)(param_1 + 0x78) = 1;
      if (param_2 == 0) {
        iVar3 = func_0x00e899f0();
        if (cRam0141d128 == '\0') {
          uVar4 = func_0x00e8e7f8(0xe3);
          *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
          cRam0141d128 = '\x01';
        }
        *(undefined1 *)(iVar3 + 0x78) = 1;
        if (*(int *)(iVar3 + 0x1b4) != 0) {
          iVar6 = Timer::Ready(*(int *)(iVar3 + 0x1b4),0);
          if (iVar6 != 1) {
LAB_0011dd08:
            puVar1 = PTR_DAT_0127cac4;
            iVar6 = *(int *)PTR_DAT_0127cac4;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)puVar1;
            }
            uVar4 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0xc);
            func_0x00e97d5c(&uStack_44,0xd,iVar3);
            (*(code *)*puStack_40)(uStack_44,uVar4);
            uVar4 = UnityEngine.Time::get_time(0,0);
            *(undefined4 *)(iVar3 + 200) = uVar4;
            return;
          }
          if (*(int *)(iVar3 + 0x4c) != 0) {
            iVar6 = GameWorld::GetHitBloodPool(*(int *)(iVar3 + 0x4c),0);
            GetPosition(&uStack_50,iVar3);
            UnityEngine.Vector3::get_zero(&uStack_5c,0,0);
            UnityEngine.Quaternion::get_identity(&uStack_6c,0,0);
            if (iVar6 != 0) {
              ObjectPool::CreateObject
                        (iVar6,uStack_50,uStack_4c,uStack_48,uStack_5c,uStack_58,uStack_54,uStack_6c
                         ,uStack_68,uStack_64,uStack_60,0);
              if (*(int *)(iVar3 + 0x1b4) != 0) {
                Timer::Do(*(int *)(iVar3 + 0x1b4),0);
                goto LAB_0011dd08;
              }
            }
          }
        }
        iVar3 = func_0x00e899f0();
        uVar2 = extraout_r1;
        if (*(char *)(iVar3 + 0x1ea) != '\0') {
          uVar2 = 0;
        }
        *(undefined1 *)(iVar3 + 0xe0) = uVar2;
        return;
      }
      *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) - *(int *)(param_2 + 0x14);
      if (*(char *)(param_1 + 0x1ea) == '\0') {
        uVar2 = *(undefined1 *)(param_2 + 0x28);
      }
      else {
        uVar2 = 0;
      }
      *(undefined1 *)(param_1 + 0xe0) = uVar2;
      uVar4 = UnityEngine.Time::get_time(0,0);
      *(undefined4 *)(param_1 + 200) = uVar4;
      puVar1 = PTR_DAT_0127cac4;
      iVar3 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      uVar4 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0xc);
      func_0x00e97d5c(&uStack_1c,0xd,param_1);
      (*(code *)*puStack_18)(uStack_1c,uVar4);
    }
  }
  return;
}



// void Enemy__OnHitResponse (Enemy_o* __this, const MethodInfo* method);
// RVA 0x119c4c

void Enemy::OnHitResponse(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 extraout_r1;
  undefined1 uVar4;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d128 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141d128 = '\x01';
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  if (*(int *)(param_1 + 0x1b4) != 0) {
    iVar3 = Timer::Ready(*(int *)(param_1 + 0x1b4),0);
    if (iVar3 != 1) {
LAB_0011dd08:
      puVar1 = PTR_DAT_0127cac4;
      iVar3 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0xc);
      func_0x00e97d5c(&uStack_28,0xd,param_1);
      (*(code *)*puStack_24)(uStack_28,uVar2);
      uVar2 = UnityEngine.Time::get_time(0,0);
      *(undefined4 *)(param_1 + 200) = uVar2;
      return;
    }
    if (*(int *)(param_1 + 0x4c) != 0) {
      iVar3 = GameWorld::GetHitBloodPool(*(int *)(param_1 + 0x4c),0);
      GetPosition(&uStack_34,param_1);
      UnityEngine.Vector3::get_zero(&uStack_40,0,0);
      UnityEngine.Quaternion::get_identity(&uStack_50,0,0);
      if (iVar3 != 0) {
        ObjectPool::CreateObject
                  (iVar3,uStack_34,uStack_30,uStack_2c,uStack_40,uStack_3c,uStack_38,uStack_50,
                   uStack_4c,uStack_48,uStack_44,0);
        if (*(int *)(param_1 + 0x1b4) != 0) {
          Timer::Do(*(int *)(param_1 + 0x1b4),0);
          goto LAB_0011dd08;
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uVar4 = extraout_r1;
  if (*(char *)(iVar3 + 0x1ea) != '\0') {
    uVar4 = 0;
  }
  *(undefined1 *)(iVar3 + 0xe0) = uVar4;
  return;
}



// void Enemy__SetCriticalAttack (Enemy_o* __this, bool criticalAttack, const MethodInfo* method);
// RVA 0x119d5c

void Enemy::SetCriticalAttack(int param_1,undefined1 param_2)

{
  if (*(char *)(param_1 + 0x1ea) != '\0') {
    param_2 = 0;
  }
  *(undefined1 *)(param_1 + 0xe0) = param_2;
  return;
}



// void Enemy__OnIdle (Enemy_o* __this, const MethodInfo* method);
// RVA 0x119d6c

void Enemy::OnIdle(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d12c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar1;
    cRam0141d12c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127cac4;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x50) + 8);
  func_0x00e97d5c(&uStack_18,0xd,param_1);
  (*(code *)*puStack_14)(uStack_18,uVar2);
  return;
}



// void Enemy__LookAtPoint (Enemy_o* __this, UnityEngine_Vector3_o target, const MethodInfo* method);
// RVA 0x119de8

void Enemy::LookAtPoint(int param_1)

{
  undefined *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  code *pcVar7;
  undefined4 *puVar8;
  code *unaff_r6;
  uint unaff_r8;
  undefined4 uVar9;
  undefined4 uVar10;
  bool bVar11;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined8 uVar12;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined1 auStack_1cc [8];
  undefined4 uStack_1c4;
  undefined1 auStack_1c0 [4];
  undefined4 uStack_1bc;
  undefined4 auStack_1b4 [3];
  undefined4 uStack_1a8;
  undefined4 *puStack_1a4;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  uint uStack_190;
  undefined4 uStack_18c;
  int iStack_188;
  code *pcStack_184;
  code *pcStack_180;
  int ***pppiStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined1 auStack_164 [8];
  undefined4 uStack_15c;
  undefined1 auStack_158 [4];
  undefined4 uStack_154;
  undefined4 auStack_14c [3];
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  int **ppiStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  uint uStack_104;
  code *pcStack_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined8 uStack_e4;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined8 uStack_cc;
  undefined8 uStack_c4;
  undefined4 uStack_bc;
  code *pcStack_b8;
  uint uStack_b4;
  undefined1 auStack_b0 [4];
  undefined4 uStack_ac;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  undefined8 uStack_74;
  undefined8 uStack_6c;
  uint uStack_64;
  code *pcStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [4];
  undefined4 uStack_54;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int *piStack_14;
  undefined4 uStack_10;
  code *pcStack_c;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    pcStack_c = (code *)0x0;
    UnityEngine.Transform::LookAt();
    return;
  }
  uVar12 = func_0x00e899f0();
  uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iVar6 = (int)uVar12;
  uStack_10 = 0x11de07;
  uStack_f4 = extraout_r3;
  piStack_14 = (int *)(auStack_58 + 0x50);
  if (cRam0141d130 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1d8);
    *(undefined4 *)PTR_DAT_0127d744 = uVar3;
    cRam0141d130 = '\x01';
  }
  uStack_40 = 0;
  uStack_4c = 0;
  uStack_38 = 0;
  uStack_44 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = Lobby::GetInstance(0,0);
  pcVar2 = pcStack_c;
  pcVar7 = (code *)0x141d130;
  if (iVar4 != 0) {
    pcVar7 = (code *)0x0;
    iVar4 = Lobby::get_IsMasterPlayer(iVar4,0);
    unaff_r6 = pcVar2;
    if (iVar4 == 1) {
      bVar11 = *(code **)(iVar6 + 0x104) != pcVar2;
      unaff_r8 = (uint)bVar11;
      pcVar7 = (code *)(uint)(pcVar2 == (code *)0x0);
      if (*(int *)(iVar6 + 0x108) != 0) {
        iVar4 = Timer::Ready(*(int *)(iVar6 + 0x108),0);
        if (iVar4 == 1) {
          if (*(int *)(iVar6 + 0x108) == 0) goto LAB_0011e1cc;
          Timer::Do(*(int *)(iVar6 + 0x108),0);
        }
        else if (!bVar11 && pcVar2 != (code *)0x0) {
          return;
        }
        *(undefined4 *)(iVar6 + 0x40) = uVar9;
        *(undefined4 *)(iVar6 + 0x44) = extraout_r2;
        *(undefined4 *)(iVar6 + 0x48) = uStack_f4;
        if (*(int *)(iVar6 + 0xc) != 0) {
          UnityEngine.Transform::get_position(auStack_58,*(int *)(iVar6 + 0xc),0);
          pcStack_60 = (code *)0x0;
          uStack_64 = 0;
          uStack_5c = 0;
          puStack_110 = (undefined4 *)0x0;
          UnityEngine.Vector3::_ctor(&uStack_64,uVar9,uStack_54,*(undefined4 *)(iVar6 + 0x48));
          uVar9 = uStack_5c;
          unaff_r6 = pcStack_60;
          unaff_r8 = uStack_64;
          func_0x00e97d5c(&uStack_34,0x16,iVar6);
          pcVar7 = (code *)*puStack_30;
          puStack_110 = puStack_30;
          (*pcVar7)(uStack_34,unaff_r8,unaff_r6,uVar9);
          if (*(int *)(iVar6 + 0xc) != 0) {
            uVar9 = 0;
            UnityEngine.Transform::get_rotation(&uStack_74,*(int *)(iVar6 + 0xc),0);
            *(undefined8 *)(iVar6 + 0x180) = uStack_74;
            *(undefined8 *)(iVar6 + 0x188) = uStack_6c;
            pcVar7 = (code *)&uStack_74;
            if (*(int *)(iVar6 + 0xc) != 0) {
              unaff_r8 = *(uint *)(iVar6 + 0x40);
              unaff_r6 = *(code **)(iVar6 + 0x44);
              puVar8 = *(undefined4 **)(iVar6 + 0x48);
              UnityEngine.Transform::get_position(&uStack_80,*(int *)(iVar6 + 0xc),0);
              uStack_10c = uStack_80;
              uStack_108 = uStack_7c;
              uStack_104 = uStack_78;
              pcStack_100 = (code *)0x0;
              puStack_110 = puVar8;
              UnityEngine.Vector3::op_Subtraction(&uStack_8c,0,unaff_r8,unaff_r6);
              uStack_38 = uStack_84;
              uStack_40 = uStack_8c;
              UnityEngine.Vector3::get_normalized(&uStack_98,&uStack_40,0);
              puVar1 = PTR_DAT_0127cb14;
              *(undefined4 *)(iVar6 + 0x5c) = uStack_90;
              *(undefined8 *)(iVar6 + 0x54) = uStack_98;
              iVar4 = *(int *)puVar1;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar4 = GameApp::GetInstance(0,0);
              pcVar7 = pcStack_c;
              if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
                iVar4 = GameMode::IsMultiPlayer(iVar4,0);
                if (iVar4 != 1) {
LAB_0011e0c6:
                  *(code **)(iVar6 + 0x104) = pcVar7;
                  return;
                }
                if (*(int *)(iVar6 + 0xc) != 0) {
                  UnityEngine.Transform::get_position(&uStack_a4,*(int *)(iVar6 + 0xc),0);
                  puVar8 = *(undefined4 **)(iVar6 + 0x40);
                  uVar3 = *(undefined4 *)(iVar6 + 0x44);
                  uVar9 = *(undefined4 *)(iVar6 + 0x48);
                  unaff_r8 = (uint)*(short *)(iVar6 + 0x1e8);
                  unaff_r6 = (code *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d744);
                  pcStack_100 = pcStack_c;
                  uStack_f8 = 0;
                  puStack_110 = puVar8;
                  uStack_10c = uVar3;
                  uStack_108 = uVar9;
                  uStack_104 = unaff_r8;
                  EnemyMoveRequest::_ctor(unaff_r6,uStack_a4,uStack_a0,uStack_9c);
                  iVar4 = *(int *)puVar1;
                  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar4 = GameApp::GetInstance(0,0);
                  pcVar7 = pcStack_c;
                  if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
                    NetworkManager::SendRequest(iVar4,unaff_r6,0);
                    goto LAB_0011e0c6;
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      *(undefined4 *)(iVar6 + 0x40) = uVar9;
      *(undefined4 *)(iVar6 + 0x44) = extraout_r2;
      *(undefined4 *)(iVar6 + 0x48) = uStack_f4;
      if (pcVar2 != (code *)0x0) {
        if (*(int *)(iVar6 + 0x50) == 0) goto LAB_0011e1cc;
        pcVar5 = (code *)Player::GetUserID(*(int *)(iVar6 + 0x50),0);
        if (pcVar5 == pcVar2) {
          uVar3 = *(undefined4 *)(iVar6 + 0x50);
        }
        else {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = GameApp::GetInstance(0,0);
          if ((iVar4 == 0) || (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 == 0))
          goto LAB_0011e1cc;
          uVar3 = GameWorld::GetRemotePlayerByUserID(iVar4,pcVar2,0);
        }
        *(undefined4 *)(iVar6 + 0x68) = uVar3;
      }
      if (*(int *)(iVar6 + 0xc) != 0) {
        uVar9 = *(undefined4 *)(iVar6 + 0x40);
        UnityEngine.Transform::get_position(auStack_b0,*(int *)(iVar6 + 0xc),0);
        pcStack_b8 = (code *)0x0;
        uStack_bc = 0;
        uStack_b4 = 0;
        puStack_110 = (undefined4 *)0x0;
        UnityEngine.Vector3::_ctor(&uStack_bc,uVar9,uStack_ac,*(undefined4 *)(iVar6 + 0x48));
        unaff_r8 = uStack_b4;
        unaff_r6 = pcStack_b8;
        uVar9 = uStack_bc;
        func_0x00e97d5c(&uStack_34,0x16,iVar6);
        pcVar7 = (code *)*puStack_30;
        puStack_110 = puStack_30;
        (*pcVar7)(uStack_34,uVar9,unaff_r6,unaff_r8);
        if (*(int *)(iVar6 + 0xc) != 0) {
          pcVar7 = (code *)&uStack_cc;
          unaff_r8 = 0;
          UnityEngine.Transform::get_rotation(pcVar7,*(int *)(iVar6 + 0xc),0);
          *(undefined8 *)(iVar6 + 0x180) = uStack_cc;
          *(undefined8 *)(iVar6 + 0x188) = uStack_c4;
          if (*(int *)(iVar6 + 0xc) != 0) {
            uVar10 = *(undefined4 *)(iVar6 + 0x40);
            uVar3 = *(undefined4 *)(iVar6 + 0x44);
            uVar9 = *(undefined4 *)(iVar6 + 0x48);
            UnityEngine.Transform::get_position(&uStack_d8,*(int *)(iVar6 + 0xc),0);
            uStack_10c = uStack_d8;
            uStack_108 = uStack_d4;
            uStack_104 = uStack_d0;
            pcStack_100 = (code *)0x0;
            puStack_110 = (undefined4 *)uVar9;
            UnityEngine.Vector3::op_Subtraction(&uStack_e4,0,uVar10,uVar3);
            uStack_44 = uStack_dc;
            uStack_4c = uStack_e4;
            UnityEngine.Vector3::get_normalized(&uStack_f0,&uStack_4c,0);
            *(undefined4 *)(iVar6 + 0x5c) = uStack_e8;
            *(undefined8 *)(iVar6 + 0x54) = uStack_f0;
            return;
          }
        }
      }
    }
  }
LAB_0011e1cc:
  iVar6 = func_0x00e899f0();
  uStack_114 = 0x11e1d1;
  if (*(int *)(iVar6 + 0x68) == 0) {
    return;
  }
  ppiStack_118 = &piStack_14;
  iVar4 = Player::GetTransform(*(int *)(iVar6 + 0x68),0);
  if (iVar4 != 0) {
    UnityEngine.Transform::get_position(auStack_14c,iVar4,0);
    if (*(int *)(iVar6 + 0xc) != 0) {
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_14c[0]);
      UnityEngine.Transform::get_position(auStack_158,*(int *)(iVar6 + 0xc),0);
      if (*(int *)(iVar6 + 0x68) != 0) {
        unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uStack_154);
        pcVar7 = (code *)0x0;
        iVar4 = Player::GetTransform(*(int *)(iVar6 + 0x68),0);
        if (iVar4 != 0) {
          UnityEngine.Transform::get_position(auStack_164,iVar4,0);
          uStack_16c = 0;
          uStack_170 = 0;
          uStack_168 = 0;
          puStack_174 = (undefined4 *)0x0;
          UnityEngine.Vector3::_ctor(&uStack_170,auStack_14c[0],uStack_154,uStack_15c);
          uVar10 = uStack_168;
          uVar3 = uStack_16c;
          uVar9 = uStack_170;
          func_0x00e97d5c(&uStack_140,0x16,iVar6);
          puStack_174 = puStack_13c;
          (*(code *)*puStack_13c)(uStack_140,uVar9,uVar3,uVar10);
          return;
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_178 = 0x11e279;
  uStack_1a0 = unaff_d8;
  uStack_198 = unaff_d10;
  uStack_190 = unaff_r8;
  uStack_18c = uVar9;
  iStack_188 = iVar6;
  pcStack_184 = pcVar7;
  pcStack_180 = unaff_r6;
  pppiStack_17c = &ppiStack_118;
  if ((*(int *)(iVar4 + 0x1c) != 0) &&
     (iVar6 = UnityEngine.Component::get_transform(*(int *)(iVar4 + 0x1c),0), iVar6 != 0)) {
    UnityEngine.Transform::get_position(auStack_1b4,iVar6,0);
    if (*(int *)(iVar4 + 0xc) != 0) {
      UnityEngine.Transform::get_position(auStack_1c0,*(int *)(iVar4 + 0xc),0);
      if ((*(int *)(iVar4 + 0x1c) != 0) &&
         (iVar6 = UnityEngine.Component::get_transform(*(int *)(iVar4 + 0x1c),0), iVar6 != 0)) {
        UnityEngine.Transform::get_position(auStack_1cc,iVar6,0);
        uStack_1d4 = 0;
        uStack_1d8 = 0;
        uStack_1d0 = 0;
        UnityEngine.Vector3::_ctor(&uStack_1d8,auStack_1b4[0],uStack_1bc,uStack_1c4,0);
        uVar10 = uStack_1d0;
        uVar3 = uStack_1d4;
        uVar9 = uStack_1d8;
        func_0x00e97d5c(&uStack_1a8,0x16,iVar4);
        (*(code *)*puStack_1a4)(uStack_1a8,uVar9,uVar3,uVar10,puStack_1a4);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void Enemy__ChangeTarget (Enemy_o* __this, UnityEngine_Vector3_o target, int32_t targetCode, bool fly, const MethodInfo* method);
// RVA 0x119e08

void Enemy::ChangeTarget(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                        code *param_5,undefined4 param_6)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  code *pcVar6;
  undefined4 *puVar7;
  code *unaff_r6;
  undefined4 uVar8;
  uint unaff_r8;
  undefined4 uVar9;
  bool bVar10;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined1 auStack_1c0 [8];
  undefined4 uStack_1b8;
  undefined1 auStack_1b4 [4];
  undefined4 uStack_1b0;
  undefined4 auStack_1a8 [3];
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  undefined8 uStack_194;
  undefined8 uStack_18c;
  uint uStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  code *pcStack_178;
  code *pcStack_174;
  undefined1 **ppuStack_170;
  undefined4 uStack_16c;
  undefined4 *puStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_158 [8];
  undefined4 uStack_150;
  undefined1 auStack_14c [4];
  undefined4 uStack_148;
  undefined4 auStack_140 [3];
  undefined4 uStack_134;
  undefined4 *puStack_130;
  undefined1 *puStack_10c;
  undefined4 uStack_108;
  undefined4 *puStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  uint uStack_f8;
  code *pcStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined8 uStack_e4;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  code *pcStack_ac;
  uint uStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined8 uStack_8c;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  uint uStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  uint uStack_58;
  code *pcStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_e8 = param_4;
  if (cRam0141d130 == '\0') {
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x1d8);
    *(undefined4 *)PTR_DAT_0127d744 = uVar2;
    cRam0141d130 = '\x01';
  }
  uStack_34 = 0;
  uStack_40 = 0;
  uStack_2c = 0;
  uStack_38 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = Lobby::GetInstance(0,0);
  pcVar6 = (code *)0x141d130;
  if (iVar3 != 0) {
    pcVar6 = (code *)0x0;
    iVar3 = Lobby::get_IsMasterPlayer(iVar3,0);
    unaff_r6 = param_5;
    if (iVar3 == 1) {
      bVar10 = *(code **)(param_1 + 0x104) != param_5;
      unaff_r8 = (uint)bVar10;
      pcVar6 = (code *)(uint)(param_5 == (code *)0x0);
      if (*(int *)(param_1 + 0x108) != 0) {
        iVar3 = Timer::Ready(*(int *)(param_1 + 0x108),0);
        if (iVar3 == 1) {
          if (*(int *)(param_1 + 0x108) == 0) goto LAB_0011e1cc;
          Timer::Do(*(int *)(param_1 + 0x108),0);
        }
        else if (!bVar10 && param_5 != (code *)0x0) {
          return;
        }
        *(undefined4 *)(param_1 + 0x40) = param_2;
        *(undefined4 *)(param_1 + 0x44) = param_3;
        *(undefined4 *)(param_1 + 0x48) = uStack_e8;
        if (*(int *)(param_1 + 0xc) != 0) {
          UnityEngine.Transform::get_position(auStack_4c,*(int *)(param_1 + 0xc),0);
          pcStack_54 = (code *)0x0;
          uStack_58 = 0;
          uStack_50 = 0;
          puStack_104 = (undefined4 *)0x0;
          UnityEngine.Vector3::_ctor(&uStack_58,param_2,uStack_48,*(undefined4 *)(param_1 + 0x48));
          param_2 = uStack_50;
          unaff_r6 = pcStack_54;
          unaff_r8 = uStack_58;
          func_0x00e97d5c(&uStack_28,0x16,param_1);
          pcVar6 = (code *)*uStack_24;
          puStack_104 = uStack_24;
          (*pcVar6)(uStack_28,unaff_r8,unaff_r6,param_2);
          if (*(int *)(param_1 + 0xc) != 0) {
            param_2 = 0;
            UnityEngine.Transform::get_rotation(&uStack_68,*(int *)(param_1 + 0xc),0);
            *(undefined8 *)(param_1 + 0x180) = uStack_68;
            *(undefined8 *)(param_1 + 0x188) = uStack_60;
            pcVar6 = (code *)&uStack_68;
            if (*(int *)(param_1 + 0xc) != 0) {
              unaff_r8 = *(uint *)(param_1 + 0x40);
              unaff_r6 = *(code **)(param_1 + 0x44);
              puVar7 = *(undefined4 **)(param_1 + 0x48);
              UnityEngine.Transform::get_position(&uStack_74,*(int *)(param_1 + 0xc),0);
              uStack_100 = uStack_74;
              uStack_fc = uStack_70;
              uStack_f8 = uStack_6c;
              pcStack_f4 = (code *)0x0;
              puStack_104 = puVar7;
              UnityEngine.Vector3::op_Subtraction(&uStack_80,0,unaff_r8,unaff_r6);
              uStack_2c = uStack_78;
              uStack_34 = uStack_80;
              UnityEngine.Vector3::get_normalized(&uStack_8c,&uStack_34,0);
              puVar1 = PTR_DAT_0127cb14;
              *(undefined4 *)(param_1 + 0x5c) = uStack_84;
              *(undefined8 *)(param_1 + 0x54) = uStack_8c;
              iVar3 = *(int *)puVar1;
              if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar3 = GameApp::GetInstance(0,0);
              pcVar6 = param_5;
              if ((iVar3 != 0) && (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 != 0)) {
                iVar3 = GameMode::IsMultiPlayer(iVar3,0);
                if (iVar3 != 1) {
LAB_0011e0c6:
                  *(code **)(param_1 + 0x104) = param_5;
                  return;
                }
                if (*(int *)(param_1 + 0xc) != 0) {
                  UnityEngine.Transform::get_position(&uStack_98,*(int *)(param_1 + 0xc),0);
                  puVar7 = *(undefined4 **)(param_1 + 0x40);
                  uVar2 = *(undefined4 *)(param_1 + 0x44);
                  param_2 = *(undefined4 *)(param_1 + 0x48);
                  unaff_r8 = (uint)*(short *)(param_1 + 0x1e8);
                  unaff_r6 = (code *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d744);
                  pcStack_f4 = param_5;
                  uStack_f0 = param_6;
                  uStack_ec = 0;
                  puStack_104 = puVar7;
                  uStack_100 = uVar2;
                  uStack_fc = param_2;
                  uStack_f8 = unaff_r8;
                  EnemyMoveRequest::_ctor(unaff_r6,uStack_98,uStack_94,uStack_90);
                  iVar3 = *(int *)puVar1;
                  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar3 = GameApp::GetInstance(0,0);
                  if ((iVar3 != 0) && (iVar3 = GameApp::GetNetworkManager(iVar3,0), iVar3 != 0)) {
                    NetworkManager::SendRequest(iVar3,unaff_r6,0);
                    goto LAB_0011e0c6;
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x40) = param_2;
      *(undefined4 *)(param_1 + 0x44) = param_3;
      *(undefined4 *)(param_1 + 0x48) = uStack_e8;
      if (param_5 != (code *)0x0) {
        if (*(int *)(param_1 + 0x50) == 0) goto LAB_0011e1cc;
        pcVar4 = (code *)Player::GetUserID(*(int *)(param_1 + 0x50),0);
        if (pcVar4 == param_5) {
          uVar2 = *(undefined4 *)(param_1 + 0x50);
        }
        else {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = GameApp::GetInstance(0,0);
          if ((iVar3 == 0) || (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 == 0))
          goto LAB_0011e1cc;
          uVar2 = GameWorld::GetRemotePlayerByUserID(iVar3,param_5,0);
        }
        *(undefined4 *)(param_1 + 0x68) = uVar2;
      }
      if (*(int *)(param_1 + 0xc) != 0) {
        uVar2 = *(undefined4 *)(param_1 + 0x40);
        UnityEngine.Transform::get_position(auStack_a4,*(int *)(param_1 + 0xc),0);
        pcStack_ac = (code *)0x0;
        uStack_b0 = 0;
        uStack_a8 = 0;
        puStack_104 = (undefined4 *)0x0;
        UnityEngine.Vector3::_ctor(&uStack_b0,uVar2,uStack_a0,*(undefined4 *)(param_1 + 0x48));
        unaff_r8 = uStack_a8;
        unaff_r6 = pcStack_ac;
        param_2 = uStack_b0;
        func_0x00e97d5c(&uStack_28,0x16,param_1);
        pcVar6 = (code *)*uStack_24;
        puStack_104 = uStack_24;
        (*pcVar6)(uStack_28,param_2,unaff_r6,unaff_r8);
        if (*(int *)(param_1 + 0xc) != 0) {
          pcVar6 = (code *)&uStack_c0;
          unaff_r8 = 0;
          UnityEngine.Transform::get_rotation(pcVar6,*(int *)(param_1 + 0xc),0);
          *(undefined8 *)(param_1 + 0x180) = uStack_c0;
          *(undefined8 *)(param_1 + 0x188) = uStack_b8;
          if (*(int *)(param_1 + 0xc) != 0) {
            uVar9 = *(undefined4 *)(param_1 + 0x40);
            uVar8 = *(undefined4 *)(param_1 + 0x44);
            uVar2 = *(undefined4 *)(param_1 + 0x48);
            UnityEngine.Transform::get_position(&uStack_cc,*(int *)(param_1 + 0xc),0);
            uStack_100 = uStack_cc;
            uStack_fc = uStack_c8;
            uStack_f8 = uStack_c4;
            pcStack_f4 = (code *)0x0;
            puStack_104 = (undefined4 *)uVar2;
            UnityEngine.Vector3::op_Subtraction(&uStack_d8,0,uVar9,uVar8);
            uStack_38 = uStack_d0;
            uStack_40 = uStack_d8;
            UnityEngine.Vector3::get_normalized(&uStack_e4,&uStack_40,0);
            *(undefined4 *)(param_1 + 0x5c) = uStack_dc;
            *(undefined8 *)(param_1 + 0x54) = uStack_e4;
            return;
          }
        }
      }
    }
  }
LAB_0011e1cc:
  iVar3 = func_0x00e899f0();
  uStack_108 = 0x11e1d1;
  if (*(int *)(iVar3 + 0x68) == 0) {
    return;
  }
  puStack_10c = auStack_4c + 0x44;
  iVar5 = Player::GetTransform(*(int *)(iVar3 + 0x68),0);
  if (iVar5 != 0) {
    UnityEngine.Transform::get_position(auStack_140,iVar5,0);
    if (*(int *)(iVar3 + 0xc) != 0) {
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_140[0]);
      UnityEngine.Transform::get_position(auStack_14c,*(int *)(iVar3 + 0xc),0);
      if (*(int *)(iVar3 + 0x68) != 0) {
        unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uStack_148);
        pcVar6 = (code *)0x0;
        iVar5 = Player::GetTransform(*(int *)(iVar3 + 0x68),0);
        if (iVar5 != 0) {
          UnityEngine.Transform::get_position(auStack_158,iVar5,0);
          uStack_160 = 0;
          uStack_164 = 0;
          uStack_15c = 0;
          puStack_168 = (undefined4 *)0x0;
          UnityEngine.Vector3::_ctor(&uStack_164,auStack_140[0],uStack_148,uStack_150);
          uVar9 = uStack_15c;
          uVar8 = uStack_160;
          uVar2 = uStack_164;
          func_0x00e97d5c(&uStack_134,0x16,iVar3);
          puStack_168 = puStack_130;
          (*(code *)*puStack_130)(uStack_134,uVar2,uVar8,uVar9);
          return;
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_16c = 0x11e279;
  uStack_194 = unaff_d8;
  uStack_18c = unaff_d10;
  uStack_184 = unaff_r8;
  uStack_180 = param_2;
  iStack_17c = iVar3;
  pcStack_178 = pcVar6;
  pcStack_174 = unaff_r6;
  ppuStack_170 = &puStack_10c;
  if ((*(int *)(iVar5 + 0x1c) != 0) &&
     (iVar3 = UnityEngine.Component::get_transform(*(int *)(iVar5 + 0x1c),0), iVar3 != 0)) {
    UnityEngine.Transform::get_position(auStack_1a8,iVar3,0);
    if (*(int *)(iVar5 + 0xc) != 0) {
      UnityEngine.Transform::get_position(auStack_1b4,*(int *)(iVar5 + 0xc),0);
      if ((*(int *)(iVar5 + 0x1c) != 0) &&
         (iVar3 = UnityEngine.Component::get_transform(*(int *)(iVar5 + 0x1c),0), iVar3 != 0)) {
        UnityEngine.Transform::get_position(auStack_1c0,iVar3,0);
        uStack_1c8 = 0;
        uStack_1cc = 0;
        uStack_1c4 = 0;
        UnityEngine.Vector3::_ctor(&uStack_1cc,auStack_1a8[0],uStack_1b0,uStack_1b8,0);
        uVar9 = uStack_1c4;
        uVar8 = uStack_1c8;
        uVar2 = uStack_1cc;
        func_0x00e97d5c(&uStack_19c,0x16,iVar5);
        (*(code *)*puStack_198)(uStack_19c,uVar2,uVar8,uVar9,puStack_198);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void Enemy__LookAtTargetPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11a1d0

void Enemy::LookAtTargetPlayer(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [8];
  undefined4 uStack_b4;
  undefined1 auStack_b0 [4];
  undefined4 uStack_ac;
  undefined4 auStack_a4 [3];
  undefined4 uStack_98;
  undefined4 *puStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [8];
  undefined4 uStack_4c;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined4 auStack_3c [3];
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (*(int *)(param_1 + 0x68) == 0) {
    return;
  }
  iVar4 = Player::GetTransform(*(int *)(param_1 + 0x68),0);
  if (iVar4 != 0) {
    UnityEngine.Transform::get_position(auStack_3c,iVar4,0);
    if (*(int *)(param_1 + 0xc) != 0) {
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_3c[0]);
      UnityEngine.Transform::get_position(auStack_48,*(int *)(param_1 + 0xc),0);
      if (*(int *)(param_1 + 0x68) != 0) {
        unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uStack_44);
        iVar4 = Player::GetTransform(*(int *)(param_1 + 0x68),0);
        if (iVar4 != 0) {
          UnityEngine.Transform::get_position(auStack_54,iVar4,0);
          uStack_5c = 0;
          uStack_60 = 0;
          uStack_58 = 0;
          UnityEngine.Vector3::_ctor(&uStack_60,auStack_3c[0],uStack_44,uStack_4c);
          uVar3 = uStack_58;
          uVar2 = uStack_5c;
          uVar1 = uStack_60;
          func_0x00e97d5c(&uStack_30,0x16,param_1);
          (*(code *)*puStack_2c)(uStack_30,uVar1,uVar2,uVar3);
          return;
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_90 = unaff_d8;
  uStack_88 = unaff_d10;
  if ((*(int *)(iVar4 + 0x1c) != 0) &&
     (iVar5 = UnityEngine.Component::get_transform(*(int *)(iVar4 + 0x1c),0), iVar5 != 0)) {
    UnityEngine.Transform::get_position(auStack_a4,iVar5,0);
    if (*(int *)(iVar4 + 0xc) != 0) {
      UnityEngine.Transform::get_position(auStack_b0,*(int *)(iVar4 + 0xc),0);
      if ((*(int *)(iVar4 + 0x1c) != 0) &&
         (iVar5 = UnityEngine.Component::get_transform(*(int *)(iVar4 + 0x1c),0), iVar5 != 0)) {
        UnityEngine.Transform::get_position(auStack_bc,iVar5,0);
        uStack_c4 = 0;
        uStack_c8 = 0;
        uStack_c0 = 0;
        UnityEngine.Vector3::_ctor(&uStack_c8,auStack_a4[0],uStack_ac,uStack_b4,0);
        uVar3 = uStack_c0;
        uVar2 = uStack_c4;
        uVar1 = uStack_c8;
        func_0x00e97d5c(&uStack_98,0x16,iVar4);
        (*(code *)*puStack_94)(uStack_98,uVar1,uVar2,uVar3,puStack_94);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void Enemy__LookAtTarget (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11a278

void Enemy::LookAtTarget(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined4 auStack_40 [3];
  undefined4 uStack_34;
  undefined4 *puStack_30;
  
  if ((*(int *)(param_1 + 0x1c) != 0) &&
     (iVar4 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x1c),0), iVar4 != 0)) {
    UnityEngine.Transform::get_position(auStack_40,iVar4,0);
    if (*(int *)(param_1 + 0xc) != 0) {
      UnityEngine.Transform::get_position(auStack_4c,*(int *)(param_1 + 0xc),0);
      if (*(int *)(param_1 + 0x1c) != 0) {
        iVar4 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x1c),0);
        if (iVar4 != 0) {
          UnityEngine.Transform::get_position(auStack_58,iVar4,0);
          uStack_60 = 0;
          uStack_64 = 0;
          uStack_5c = 0;
          UnityEngine.Vector3::_ctor(&uStack_64,auStack_40[0],uStack_48,uStack_50,0);
          uVar3 = uStack_5c;
          uVar2 = uStack_60;
          uVar1 = uStack_64;
          func_0x00e97d5c(&uStack_34,0x16,param_1);
          (*(code *)*puStack_30)(uStack_34,uVar1,uVar2,uVar3,puStack_30);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void Enemy__FindNewTarget (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11a328

void Enemy::FindNewTarget(void)

{
  return;
}



// void Enemy__FindTarget (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11a32c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float Enemy::FindTarget(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  undefined4 uVar8;
  undefined4 unaff_r6;
  code *unaff_r8;
  int iVar9;
  float extraout_s0;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined4 uStack_240;
  int iStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  int iStack_230;
  int iStack_22c;
  undefined4 *puStack_228;
  undefined4 *puStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  int iStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  int iStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 *puStack_1bc;
  float fStack_1b8;
  undefined1 auStack_1b4 [4];
  int iStack_1b0;
  undefined *puStack_19c;
  int iStack_198;
  undefined4 *puStack_194;
  int iStack_190;
  undefined1 *puStack_18c;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141d138;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_120;
  uVar8 = 0x141d138;
  iStack_78 = iRam0011e6bc + 0x11e366;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0011e6c4 | 1) + 0x11e378;
  iStack_9c = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    cRam0141d138 = '\x01';
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b4 = 0;
  iVar9 = *(int *)(iStack_9c + 0x50);
  if (iVar9 == 0) {
LAB_0011e68e:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar8 = 0xffffffff;
    uStack_90 = 0xffffffff;
    iVar4 = Player::GetTransform(iVar9,0);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      unaff_r8 = (code *)0x0;
      UnityEngine.Transform::get_position(&uStack_c0,iVar4,0);
      if (*(int *)(iStack_9c + 0xc) == 0) goto LAB_0011e68e;
      uVar8 = 0xffffffff;
      uStack_90 = 0xffffffff;
      UnityEngine.Transform::get_position(&uStack_cc,*(int *)(iStack_9c + 0xc),0);
      uStack_90 = 0xffffffff;
      uStack_120 = uStack_cc;
      uStack_11c = uStack_c8;
      uStack_118 = uStack_c4;
      uStack_114 = 0;
      uVar3 = UnityEngine.Vector3::Distance(0,uStack_c0,uStack_bc,uStack_b8);
      unaff_r6 = uStack_c8;
      if (*(int *)(iStack_9c + 0x50) != 0) {
        unaff_d8 = CONCAT44(uVar3,uVar3);
        uStack_90 = 0xffffffff;
        iVar4 = Player::InPlayingState(*(int *)(iStack_9c + 0x50),0);
        uVar1 = uRam0011e6c0;
        if (iVar4 != 0) {
          uVar1 = uVar3;
        }
        unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar1);
        if (*(int *)(iStack_9c + 0x4c) == 0) goto LAB_0011e68e;
        uVar8 = 0xffffffff;
        uStack_90 = 0xffffffff;
        iVar4 = GameWorld::GetRemotePlayers(*(int *)(iStack_9c + 0x4c),0);
        if (iVar4 != 0) {
          uStack_90 = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (&uStack_dc,iVar4,*(undefined4 *)PTR_DAT_0127cb74);
          uStack_b4 = uStack_dc;
          uStack_b0 = uStack_d8;
          uStack_ac = uStack_d4;
          uStack_a8 = uStack_d0;
          puStack_10c = (undefined4 *)PTR_DAT_0127cacc;
          puStack_110 = (undefined4 *)PTR_DAT_0127cae0;
          do {
            fVar6 = (float)unaff_d9;
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar6);
            iStack_98 = iVar9;
            do {
              do {
                uStack_90 = 9;
                iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&uStack_b4,*puStack_10c);
                if (iVar9 != 1) {
                  unaff_r8 = (code *)0x0;
                  unaff_r6 = 0xffffffff;
                  uStack_104 = uStack_b4;
                  uStack_100 = uStack_b0;
                  uStack_fc = uStack_ac;
                  uStack_f8 = uStack_a8;
                  uStack_90 = 0xffffffff;
                  iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                  if (iVar9 == 0) goto LAB_0011e6a8;
                  uStack_90 = 0xffffffff;
                  func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
                  uStack_90 = 0xffffffff;
                  (*(code *)*puStack_a0)(uStack_a4);
                  uVar8 = 1;
                  if (iStack_98 != 0) {
                    uStack_90 = 0xffffffff;
                    uVar8 = Player::GetTransform(iStack_98,0);
                    *(undefined4 *)(iStack_9c + 0x1c) = uVar8;
                    *(int *)(iStack_9c + 0x68) = iStack_98;
                    fVar6 = (float)__Unwind_SjLj_Unregister(auStack_94);
                    return fVar6;
                  }
                  goto LAB_0011e68e;
                }
                uStack_90 = 10;
                iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_b4,*puStack_110);
                if (iVar9 == 0) {
                  uStack_90 = 1;
                  iVar9 = func_0x00e899f0();
                }
                uStack_90 = 2;
                iStack_108 = iVar9;
                iVar9 = Player::InPlayingState(iVar9,0);
              } while (iVar9 == 0);
              uStack_90 = 3;
              iVar9 = Player::GetTransform(iStack_108,0);
              if (iVar9 == 0) {
                uStack_90 = 4;
                func_0x00e899f0();
                iVar9 = extraout_r1;
              }
              uStack_90 = 5;
              UnityEngine.Transform::get_position(&uStack_e8,iVar9,0);
              iVar9 = *(int *)(iStack_9c + 0xc);
              if (iVar9 == 0) {
                uStack_90 = 6;
                func_0x00e899f0();
                iVar9 = extraout_r1_00;
              }
              uStack_90 = 7;
              UnityEngine.Transform::get_position(&uStack_f4,iVar9,0);
              uStack_90 = 8;
              uStack_120 = uStack_f4;
              uStack_11c = uStack_f0;
              uStack_118 = uStack_ec;
              uStack_114 = 0;
              fVar5 = (float)UnityEngine.Vector3::Distance(0,uStack_e8,uStack_e4,uStack_e0);
              unaff_d9 = CONCAT44(fVar5,fVar5);
              iVar9 = iStack_108;
            } while (fVar6 <= fVar5);
          } while( true );
        }
      }
    }
  }
  uStack_90 = uVar8;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
LAB_0011e6a8:
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x000eea40(unaff_r8);
  uVar8 = uRam0011e8c4;
  iVar4 = (*unaff_r8)();
  cVar2 = cRam0141d140;
  iVar9 = iVar4 << 9;
  uStack_124 = 0x11e6c5;
  uStack_128 = uVar8;
  puStack_194 = &uStack_128;
  puStack_18c = (undefined1 *)&uStack_240;
  iStack_198 = _DAT_0011eab0 + 0x11e702;
  puStack_19c = PTR____gxx_personality_sj0_0127c070;
  iStack_190 = (_DAT_0011eab8 | 1) + 0x11e71c;
  uStack_180 = unaff_d8;
  uStack_178 = unaff_d9;
  __Unwind_SjLj_Register(auStack_1b4);
  if (cVar2 == '\0') {
    iStack_1b0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    iStack_1b0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar8;
    iStack_1b0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    iStack_1b0 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar8;
    iStack_1b0 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar8;
    iStack_1b0 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar8;
    cRam0141d140 = '\x01';
  }
  uStack_1cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1d0 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    iStack_1b0 = 0xffffffff;
    func_0x00e97f1c();
  }
  iStack_1b0 = 0xffffffff;
  iVar7 = Lobby::GetInstance(0,0);
  if (iVar7 != 0) {
    iStack_1b0 = 0xffffffff;
    Lobby::GetChannelID(iVar7,0);
    if (*(int *)(iVar4 + 0x50) == 0) goto LAB_0011ea88;
    iStack_1b0 = 0xffffffff;
    iVar7 = Player::GetTransform(*(int *)(iVar4 + 0x50),0);
    if (iVar7 != 0) {
      iStack_1b0 = 0xffffffff;
      unaff_r8 = (code *)0x0;
      UnityEngine.Transform::get_position(&uStack_1dc,iVar7,0);
      if (*(int *)(iVar4 + 0xc) == 0) goto LAB_0011ea88;
      iStack_1b0 = 0xffffffff;
      UnityEngine.Transform::get_position(&uStack_1e8,*(int *)(iVar4 + 0xc),0);
      iStack_1b0 = 0xffffffff;
      uStack_240 = uStack_1e8;
      iStack_23c = iStack_1e4;
      uStack_238 = uStack_1e0;
      uStack_234 = 0;
      fVar6 = (float)UnityEngine.Vector3::Distance(0,uStack_1dc,uStack_1d8,uStack_1d4);
      iVar9 = iStack_1e4;
      if (*(int *)(iVar4 + 0x50) != 0) {
        iStack_1b0 = 0xffffffff;
        iVar7 = Player::InPlayingState(*(int *)(iVar4 + 0x50),0);
        fVar5 = _UNK_0011eab4;
        if (iVar7 != 0) {
          fVar5 = fVar6;
        }
        if (*(int *)(iVar4 + 0x4c) == 0) goto LAB_0011ea88;
        iStack_1b0 = 0xffffffff;
        iStack_230 = iVar4;
        iVar4 = GameWorld::GetRemotePlayers(*(int *)(iVar4 + 0x4c),0);
        if (iVar4 != 0) {
          iStack_1b0 = 0xffffffff;
          fVar6 = (float)System.Collections.Generic.List<Cookie>::GetEnumerator
                                   (&uStack_1f8,iVar4,*(undefined4 *)PTR_DAT_0127cb74);
          uStack_1d0 = uStack_1f8;
          uStack_1cc = uStack_1f4;
          uStack_1c8 = uStack_1f0;
          uStack_1c4 = uStack_1ec;
          puStack_224 = (undefined4 *)PTR_DAT_0127cacc;
          puStack_228 = (undefined4 *)PTR_DAT_0127cae0;
          do {
            fStack_1b8 = fVar5;
            do {
              do {
                iStack_1b0 = 10;
                iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (fVar6,&uStack_1d0,*puStack_224);
                if (iVar9 != 1) {
                  unaff_r8 = (code *)0x0;
                  iVar9 = -1;
                  uStack_220 = uStack_1d0;
                  uStack_21c = uStack_1cc;
                  uStack_218 = uStack_1c8;
                  uStack_214 = uStack_1c4;
                  iStack_1b0 = 0xffffffff;
                  iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                  if (iVar4 != 0) {
                    iStack_1b0 = 0xffffffff;
                    func_0x00e97d9c(&uStack_1c0,0,*(undefined4 *)PTR_DAT_0127c314);
                    iStack_1b0 = 0xffffffff;
                    (*(code *)*puStack_1bc)(uStack_1c0);
                    fVar6 = fStack_1b8;
                    __Unwind_SjLj_Unregister(auStack_1b4);
                    return fVar6;
                  }
                  goto LAB_0011ea9c;
                }
                iStack_1b0 = 0xb;
                iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_1d0,*puStack_228);
                if (iVar9 == 0) {
                  iStack_1b0 = 1;
                  func_0x00e899f0();
                  iVar9 = extraout_r1_01;
                }
                iStack_1b0 = 2;
                iStack_22c = iVar9;
                iVar9 = Player::InPlayingState(iVar9,0);
                fVar6 = extraout_s0;
              } while (iVar9 == 0);
              iStack_1b0 = 3;
              iVar9 = Player::GetTransform(iStack_22c,0);
              if (iVar9 == 0) {
                iStack_1b0 = 4;
                func_0x00e899f0();
                iVar9 = extraout_r1_02;
              }
              iStack_1b0 = 5;
              UnityEngine.Transform::get_position(&uStack_204,iVar9,0);
              iVar9 = *(int *)(iStack_230 + 0xc);
              if (iVar9 == 0) {
                iStack_1b0 = 6;
                func_0x00e899f0();
                iVar9 = extraout_r1_03;
              }
              iStack_1b0 = 7;
              UnityEngine.Transform::get_position(&uStack_210,iVar9,0);
              iStack_1b0 = 8;
              uStack_240 = uStack_210;
              iStack_23c = iStack_20c;
              uStack_238 = uStack_208;
              uStack_234 = 0;
              fVar5 = (float)UnityEngine.Vector3::Distance(0,uStack_204,uStack_200,uStack_1fc);
              fVar6 = fStack_1b8;
            } while (fStack_1b8 <= fVar5);
            iStack_1b0 = 9;
            fVar6 = (float)Player::GetUserID(iStack_22c,0);
          } while( true );
        }
      }
    }
  }
  iStack_1b0 = 0xffffffff;
  func_0x00e899f0();
LAB_0011ea88:
  iStack_1b0 = 0xffffffff;
  func_0x00e899f0();
  iStack_1b0 = 0xffffffff;
  __Unwind_SjLj_Resume();
LAB_0011ea9c:
  iStack_1b0 = iVar9;
  func_0x00e899f0();
  iStack_1b0 = 0xffffffff;
  func_0x000eea40(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Enemy__GetNearestDistanceToPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11a6c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float Enemy::GetNearestDistanceToPlayer(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  float extraout_s0;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int iStack_110;
  int iStack_10c;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  float fStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141d140;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_120;
  iStack_78 = _DAT_0011eab0 + 0x11e702;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_0011eab8 | 1) + 0x11e71c;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    cRam0141d140 = '\x01';
  }
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b0 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    uStack_90 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_90 = 0xffffffff;
  iVar3 = Lobby::GetInstance(0,0);
  if (iVar3 != 0) {
    uStack_90 = 0xffffffff;
    Lobby::GetChannelID(iVar3,0);
    if (*(int *)(param_1 + 0x50) == 0) goto LAB_0011ea88;
    uStack_90 = 0xffffffff;
    iVar3 = Player::GetTransform(*(int *)(param_1 + 0x50),0);
    if (iVar3 != 0) {
      uStack_90 = 0xffffffff;
      unaff_r8 = 0;
      UnityEngine.Transform::get_position(&uStack_bc,iVar3,0);
      if (*(int *)(param_1 + 0xc) == 0) goto LAB_0011ea88;
      uStack_90 = 0xffffffff;
      UnityEngine.Transform::get_position(&uStack_c8,*(int *)(param_1 + 0xc),0);
      uStack_90 = 0xffffffff;
      uStack_120 = uStack_c8;
      uStack_11c = uStack_c4;
      uStack_118 = uStack_c0;
      uStack_114 = 0;
      fVar4 = (float)UnityEngine.Vector3::Distance(0,uStack_bc,uStack_b8,uStack_b4);
      unaff_r6 = uStack_c4;
      if (*(int *)(param_1 + 0x50) != 0) {
        uStack_90 = 0xffffffff;
        iVar3 = Player::InPlayingState(*(int *)(param_1 + 0x50),0);
        fVar5 = _UNK_0011eab4;
        if (iVar3 != 0) {
          fVar5 = fVar4;
        }
        if (*(int *)(param_1 + 0x4c) == 0) goto LAB_0011ea88;
        uStack_90 = 0xffffffff;
        iStack_110 = param_1;
        iVar3 = GameWorld::GetRemotePlayers(*(int *)(param_1 + 0x4c),0);
        if (iVar3 != 0) {
          uStack_90 = 0xffffffff;
          fVar4 = (float)System.Collections.Generic.List<Cookie>::GetEnumerator
                                   (&uStack_d8,iVar3,*(undefined4 *)PTR_DAT_0127cb74);
          uStack_b0 = uStack_d8;
          uStack_ac = uStack_d4;
          uStack_a8 = uStack_d0;
          uStack_a4 = uStack_cc;
          puStack_104 = (undefined4 *)PTR_DAT_0127cacc;
          puStack_108 = (undefined4 *)PTR_DAT_0127cae0;
          do {
            fStack_98 = fVar5;
            do {
              do {
                uStack_90 = 10;
                iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (fVar4,&uStack_b0,*puStack_104);
                if (iVar3 != 1) {
                  unaff_r8 = 0;
                  unaff_r6 = 0xffffffff;
                  uStack_100 = uStack_b0;
                  uStack_fc = uStack_ac;
                  uStack_f8 = uStack_a8;
                  uStack_f4 = uStack_a4;
                  uStack_90 = 0xffffffff;
                  iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                  if (iVar3 != 0) {
                    uStack_90 = 0xffffffff;
                    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
                    uStack_90 = 0xffffffff;
                    (*(code *)*puStack_9c)(uStack_a0);
                    fVar4 = fStack_98;
                    __Unwind_SjLj_Unregister(auStack_94);
                    return fVar4;
                  }
                  goto LAB_0011ea9c;
                }
                uStack_90 = 0xb;
                iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_b0,*puStack_108);
                if (iVar3 == 0) {
                  uStack_90 = 1;
                  func_0x00e899f0();
                  iVar3 = extraout_r1;
                }
                uStack_90 = 2;
                iStack_10c = iVar3;
                iVar3 = Player::InPlayingState(iVar3,0);
                fVar4 = extraout_s0;
              } while (iVar3 == 0);
              uStack_90 = 3;
              iVar3 = Player::GetTransform(iStack_10c,0);
              if (iVar3 == 0) {
                uStack_90 = 4;
                func_0x00e899f0();
                iVar3 = extraout_r1_00;
              }
              uStack_90 = 5;
              UnityEngine.Transform::get_position(&uStack_e4,iVar3,0);
              iVar3 = *(int *)(iStack_110 + 0xc);
              if (iVar3 == 0) {
                uStack_90 = 6;
                func_0x00e899f0();
                iVar3 = extraout_r1_01;
              }
              uStack_90 = 7;
              UnityEngine.Transform::get_position(&uStack_f0,iVar3,0);
              uStack_90 = 8;
              uStack_120 = uStack_f0;
              uStack_11c = uStack_ec;
              uStack_118 = uStack_e8;
              uStack_114 = 0;
              fVar5 = (float)UnityEngine.Vector3::Distance(0,uStack_e4,uStack_e0,uStack_dc);
              fVar4 = fStack_98;
            } while (fStack_98 <= fVar5);
            uStack_90 = 9;
            fVar4 = (float)Player::GetUserID(iStack_10c,0);
          } while( true );
        }
      }
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_0011ea88:
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
LAB_0011ea9c:
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x000eea40(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Enemy__GetAveragehorizontalDistance (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11aabc

/* WARNING: Instruction at (ram,0x0011efd6) overlaps instruction at (ram,0x0011efd4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float Enemy::GetAveragehorizontalDistance(int param_1)

{
  undefined8 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  float fVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r2;
  code *pcVar11;
  int extraout_r2_00;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  int unaff_r6;
  undefined1 *puVar17;
  undefined *puVar18;
  code *unaff_r8;
  undefined4 uVar19;
  uint uVar20;
  uint uVar21;
  undefined4 unaff_r11;
  uint uVar22;
  int *piVar23;
  int *piVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  uint uVar27;
  uint extraout_s0;
  float extraout_s0_00;
  ulonglong uVar28;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar29;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float fVar30;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined1 auStack_2b0 [140];
  undefined1 auStack_224 [24];
  undefined *puStack_20c;
  int iStack_208;
  undefined1 **ppuStack_204;
  int iStack_200;
  undefined1 *puStack_1fc;
  undefined8 uStack_1f0;
  undefined1 *puStack_198;
  undefined4 uStack_194;
  int iStack_190;
  undefined4 *puStack_18c;
  int iStack_188;
  undefined4 uStack_184;
  int iStack_174;
  undefined4 *puStack_170;
  undefined4 *puStack_16c;
  int iStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  int iStack_154;
  undefined4 *puStack_150;
  int iStack_14c;
  undefined1 auStack_148 [8];
  undefined4 uStack_140;
  undefined4 auStack_13c [3];
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined1 auStack_124 [8];
  undefined4 uStack_11c;
  undefined4 auStack_118 [3];
  undefined4 auStack_10c [4];
  int iStack_fc;
  undefined4 *puStack_f8;
  int iStack_f4;
  undefined1 auStack_f0 [8];
  undefined4 uStack_e8;
  undefined4 auStack_e4 [3];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_cc [8];
  undefined4 uStack_c4;
  undefined4 auStack_c0 [3];
  undefined8 uStack_b4;
  undefined8 uStack_ac;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  float fStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  code *pcStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141d14c;
  piStack_6c = &iStack_190;
  piVar23 = &iStack_190;
  puVar13 = (undefined4 *)0x141d14c;
  iStack_78 = iRam0011ef74 + 0x11eaf6;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0011ef78 | 1) + 0x11eb10;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    pcStack_90 = (code *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    pcStack_90 = (code *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    pcStack_90 = (code *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    pcStack_90 = (code *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    pcStack_90 = (code *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    cRam0141d14c = '\x01';
  }
  uStack_b4 = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_ac = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  if (*(int *)(param_1 + 0x50) == 0) {
LAB_0011ef3e:
    pcStack_90 = (code *)0xffffffff;
    func_0x00e899f0();
LAB_0011ef48:
    pcStack_90 = (code *)puVar13;
    func_0x00e899f0();
LAB_0011ef4e:
    pcStack_90 = (code *)unaff_r6;
    func_0x00e899f0();
    pcStack_90 = (code *)0xffffffff;
    func_0x000eea40(unaff_r8);
  }
  else {
    iVar15 = 0;
    pcStack_90 = (code *)0xffffffff;
    iVar4 = Player::InPlayingState(*(int *)(param_1 + 0x50),0);
    if (iVar4 != 1) {
      unaff_d8 = 0;
LAB_0011ecac:
      if (*(int *)(param_1 + 0x4c) != 0) {
        puVar13 = (undefined4 *)0xffffffff;
        pcStack_90 = (code *)0xffffffff;
        iStack_174 = param_1;
        iVar4 = GameWorld::GetRemotePlayers(*(int *)(param_1 + 0x4c),0);
        if (iVar4 != 0) {
          pcStack_90 = (code *)0xffffffff;
          puVar13 = auStack_10c;
          uVar27 = System.Collections.Generic.List<Cookie>::GetEnumerator
                             (puVar13,iVar4,*(undefined4 *)PTR_DAT_0127cb74);
          uVar28 = (ulonglong)uVar27;
          uStack_b4 = auStack_10c._0_8_;
          uStack_ac = auStack_10c._8_8_;
          puStack_16c = (undefined4 *)PTR_DAT_0127cacc;
          puStack_170 = (undefined4 *)PTR_DAT_0127cae0;
          do {
            fStack_9c = (float)unaff_d8;
            iStack_98 = iVar15;
            do {
              pcStack_90 = (code *)0x10;
              iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                ((int)uVar28,&uStack_b4,*puStack_16c);
              if (iVar4 != 1) {
                unaff_r8 = (code *)0x0;
                unaff_r6 = -1;
                uStack_164 = (undefined4)uStack_b4;
                uStack_160 = uStack_b4._4_4_;
                uStack_15c = (undefined4)uStack_ac;
                uStack_158 = uStack_ac._4_4_;
                pcStack_90 = (code *)0xffffffff;
                iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar4 != 0) {
                  pcStack_90 = (code *)0xffffffff;
                  func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
                  pcStack_90 = (code *)0xffffffff;
                  (*(code *)*puStack_a0)(uStack_a4);
                  if (iStack_98 == 0) {
                    fVar30 = 0.0;
                  }
                  else {
                    uVar29 = FixedToFP(CONCAT44(iStack_98,iStack_98),0,0,0,0x20);
                    fVar30 = fStack_9c / (float)uVar29;
                  }
                  __Unwind_SjLj_Unregister(auStack_94);
                  return fVar30;
                }
                goto LAB_0011ef4e;
              }
              pcStack_90 = (code *)0x11;
              iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_b4,*puStack_170);
              if (iVar4 == 0) {
                pcStack_90 = (code *)0x1;
                func_0x00e899f0();
                iVar4 = extraout_r2;
              }
              pcStack_90 = (code *)0x2;
              iStack_168 = iVar4;
              iVar4 = Player::InPlayingState(iVar4,0);
              uVar28 = (ulonglong)extraout_s0;
            } while (iVar4 == 0);
            pcStack_90 = (code *)0x3;
            iVar4 = Player::GetTransform(iStack_168,0);
            if (iVar4 == 0) {
              pcStack_90 = (code *)0x4;
              func_0x00e899f0();
              iVar4 = extraout_r1;
            }
            pcStack_90 = (code *)0x5;
            UnityEngine.Transform::get_position(auStack_118,iVar4,0);
            uVar3 = auStack_118[0];
            pcStack_90 = (code *)0x6;
            iVar4 = Player::GetTransform(iStack_168,0);
            if (iVar4 == 0) {
              pcStack_90 = (code *)0x7;
              func_0x00e899f0();
              iVar4 = extraout_r1_00;
            }
            pcStack_90 = (code *)0x8;
            UnityEngine.Transform::get_position(auStack_124,iVar4,0);
            uStack_12c = 0;
            uStack_130 = 0;
            uStack_128 = 0;
            pcStack_90 = (code *)0x9;
            iStack_190 = 0;
            UnityEngine.Vector3::_ctor(&uStack_130,uVar3,0,uStack_11c);
            iVar4 = *(int *)(iStack_174 + 0xc);
            if (iVar4 == 0) {
              pcStack_90 = (code *)0xa;
              func_0x00e899f0();
              iVar4 = extraout_r1_01;
            }
            pcStack_90 = (code *)0xb;
            UnityEngine.Transform::get_position(auStack_13c,iVar4,0);
            iVar4 = *(int *)(iStack_174 + 0xc);
            if (iVar4 == 0) {
              pcStack_90 = (code *)0xc;
              func_0x00e899f0();
              iVar4 = extraout_r1_02;
            }
            uVar3 = auStack_13c[0];
            pcStack_90 = (code *)0xd;
            UnityEngine.Transform::get_position(auStack_148,iVar4,0);
            puStack_150 = (undefined4 *)0x0;
            iStack_154 = 0;
            iStack_14c = 0;
            pcStack_90 = (code *)0xe;
            iStack_190 = 0;
            UnityEngine.Vector3::_ctor(&iStack_154,uVar3,0,uStack_140);
            puVar13 = (undefined4 *)0xf;
            pcStack_90 = (code *)0xf;
            iStack_190 = iStack_154;
            puStack_18c = puStack_150;
            iStack_188 = iStack_14c;
            uStack_184 = 0;
            uVar3 = UnityEngine.Vector3::Distance(0,uStack_130,uStack_12c,uStack_128);
            uVar28 = CONCAT44(extraout_s1,fStack_9c);
            unaff_d8 = FloatVectorAdd(uVar28,CONCAT44(uVar3,uVar3),2);
            iVar15 = iStack_98 + 1;
          } while( true );
        }
        goto LAB_0011ef48;
      }
      goto LAB_0011ef3e;
    }
    if (*(int *)(param_1 + 0x50) == 0) goto LAB_0011ef3e;
    puVar13 = (undefined4 *)0xffffffff;
    pcStack_90 = (code *)0xffffffff;
    iVar4 = Player::GetTransform(*(int *)(param_1 + 0x50),0);
    if (iVar4 == 0) goto LAB_0011ef48;
    pcStack_90 = (code *)0xffffffff;
    UnityEngine.Transform::get_position(auStack_c0,iVar4,0);
    if (*(int *)(param_1 + 0x50) == 0) goto LAB_0011ef3e;
    puVar13 = (undefined4 *)0xffffffff;
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_c0[0]);
    pcStack_90 = (code *)0xffffffff;
    iVar4 = Player::GetTransform(*(int *)(param_1 + 0x50),0);
    if (iVar4 == 0) goto LAB_0011ef48;
    pcStack_90 = (code *)0xffffffff;
    UnityEngine.Transform::get_position(auStack_cc,iVar4,0);
    uStack_d4 = 0;
    uStack_d8 = 0;
    uStack_d0 = 0;
    pcStack_90 = (code *)0xffffffff;
    iStack_190 = 0;
    UnityEngine.Vector3::_ctor(&uStack_d8,auStack_c0[0],0,uStack_c4);
    if (*(int *)(param_1 + 0xc) == 0) goto LAB_0011ef3e;
    unaff_r8 = (code *)0xffffffff;
    pcStack_90 = (code *)0xffffffff;
    UnityEngine.Transform::get_position(auStack_e4,*(int *)(param_1 + 0xc),0);
    if (*(int *)(param_1 + 0xc) != 0) {
      pcStack_90 = (code *)0xffffffff;
      UnityEngine.Transform::get_position(auStack_f0,*(int *)(param_1 + 0xc),0);
      puStack_f8 = (undefined4 *)0x0;
      iStack_fc = 0;
      iStack_f4 = 0;
      pcStack_90 = (code *)0xffffffff;
      iStack_190 = 0;
      UnityEngine.Vector3::_ctor(&iStack_fc,auStack_e4[0],0,uStack_e8);
      unaff_r6 = iStack_f4;
      puVar13 = puStack_f8;
      pcStack_90 = (code *)0xffffffff;
      iStack_190 = iStack_fc;
      puStack_18c = puStack_f8;
      iStack_188 = iStack_f4;
      uStack_184 = 0;
      uVar3 = UnityEngine.Vector3::Distance(0,uStack_d8,uStack_d4,uStack_d0);
      iVar15 = 1;
      unaff_d8 = FloatVectorAdd(CONCAT44(uVar3,uVar3),0,2);
      goto LAB_0011ecac;
    }
  }
  pcStack_90 = unaff_r8;
  func_0x00e899f0();
  pcStack_90 = (code *)0xffffffff;
  puVar5 = (undefined4 *)__Unwind_SjLj_Resume();
  if (unaff_r6 == 0) {
    puVar17 = (undefined1 *)0x0;
code_r0x0011efd4:
    uVar27 = 0xffffffff;
    piVar23[0x24] = -1;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    piVar23[0x24] = -1;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    piVar23[0x24] = -1;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    piVar23[0x24] = -1;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    piVar23[0x24] = -1;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    *puVar17 = 1;
    piVar24 = piVar23;
  }
  else {
    uStack_194 = 0x11ef73;
    ppuStack_204 = &puStack_198;
    puStack_1fc = auStack_2b0;
    piVar23 = (int *)auStack_2b0;
    puVar17 = (undefined1 *)0x141d150;
    iStack_208 = iRam0011f308 + 0x11efb4;
    uVar27 = (uint)bRam0141d150;
    puStack_20c = PTR____gxx_personality_sj0_0127c070;
    iStack_200 = (uRam0011f310 | 1) + 0x11efcc;
    uStack_1f0 = unaff_d8;
    puStack_198 = auStack_68 + 0x60;
    __Unwind_SjLj_Register(auStack_224);
    puVar13 = puVar5;
    piVar24 = (int *)auStack_2b0;
    if (uVar27 == 0) goto code_r0x0011efd4;
  }
  piVar24[0x1c] = 0;
  piVar24[0x1d] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piVar24[0x1e] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piVar24[0x1f] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar4 = puVar13[0x14];
  if (iVar4 == 0) goto LAB_0011f2d6;
  piVar24[0x24] = 0xffffffff;
  iVar4 = Player::InPlayingState(iVar4,0);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uRam0011f30c);
  if ((iVar4 == 1) && (iVar4 = puVar13[0x14], iVar4 != puVar13[0x1a])) {
    if (iVar4 == 0) {
LAB_0011f2d6:
      piVar24[0x24] = 0xffffffff;
      func_0x00e899f0();
LAB_0011f2e0:
      piVar24[0x24] = (int)puVar13;
      func_0x00e899f0();
      goto LAB_0011f2e6;
    }
    uVar27 = 0xffffffff;
    piVar24[0x24] = 0xffffffff;
    iVar4 = Player::GetTransform(iVar4,0);
    if (iVar4 != 0) {
      piVar24[0x24] = 0xffffffff;
      unaff_r8 = (code *)0x0;
      UnityEngine.Transform::get_position(piVar24 + 0x19,iVar4,0);
      iVar4 = puVar13[7];
      if (iVar4 != 0) {
        param_1 = -1;
        piVar24[0x24] = 0xffffffff;
        UnityEngine.Transform::get_position(piVar24 + 0x16,iVar4,0);
        puVar17 = (undefined1 *)piVar24[0x17];
        uVar27 = piVar24[0x18];
        piVar24[0x24] = 0xffffffff;
        *piVar24 = piVar24[0x16];
        piVar24[1] = (int)puVar17;
        piVar24[2] = uVar27;
        piVar24[3] = 0;
        uVar3 = UnityEngine.Vector3::Distance(0,piVar24[0x19],piVar24[0x1a],piVar24[0x1b]);
        unaff_d8 = CONCAT44(uVar3,uVar3);
        goto LAB_0011f0ec;
      }
      goto LAB_0011f2d6;
    }
  }
  else {
LAB_0011f0ec:
    iVar4 = puVar13[0x13];
    if (iVar4 == 0) goto LAB_0011f2d6;
    piVar24[4] = (int)puVar13;
    puVar13 = (undefined4 *)0xffffffff;
    piVar24[0x24] = 0xffffffff;
    iVar4 = GameWorld::GetRemotePlayers(iVar4,0);
    if (iVar4 == 0) goto LAB_0011f2e0;
    uVar3 = *(undefined4 *)PTR_DAT_0127cb74;
    piVar24[0x24] = 0xffffffff;
    puVar13 = piVar24 + 0x12;
    fVar30 = (float)System.Collections.Generic.List<Cookie>::GetEnumerator(puVar13,iVar4,uVar3);
    piVar24[0x1c] = *puVar13;
    piVar24[0x1d] = piVar24[0x13];
    piVar24[0x1e] = piVar24[0x14];
    piVar24[0x1f] = piVar24[0x15];
    piVar24[6] = (int)PTR_DAT_0127cacc;
    piVar24[0x22] = (int)unaff_d8;
    piVar24[5] = (int)PTR_DAT_0127cae0;
    while( true ) {
      uVar3 = *(undefined4 *)piVar24[6];
      piVar24[0x24] = 9;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (fVar30,piVar24 + 0x1c,uVar3);
      if (iVar4 != 1) break;
      uVar3 = *(undefined4 *)piVar24[5];
      piVar24[0x24] = 10;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (piVar24 + 0x1c,uVar3);
      if (iVar4 == 0) {
        piVar24[0x24] = 1;
        func_0x00e899f0();
        iVar4 = extraout_r1_03;
      }
      piVar24[0x24] = 2;
      piVar24[7] = iVar4;
      iVar4 = Player::InPlayingState(iVar4,0);
      fVar30 = extraout_s0_00;
      if ((iVar4 != 0) && (piVar24[7] != *(int *)(piVar24[4] + 0x68))) {
        piVar24[0x24] = 3;
        iVar4 = Player::GetTransform(piVar24[7],0);
        if (iVar4 == 0) {
          piVar24[0x24] = 4;
          func_0x00e899f0();
          iVar4 = extraout_r1_04;
        }
        piVar24[0x24] = 5;
        UnityEngine.Transform::get_position(piVar24 + 0xf,iVar4,0);
        iVar4 = *(int *)(piVar24[4] + 0x1c);
        if (iVar4 == 0) {
          piVar24[0x24] = 6;
          func_0x00e899f0();
          iVar4 = extraout_r1_05;
        }
        piVar24[0x24] = 7;
        UnityEngine.Transform::get_position(piVar24 + 0xc,iVar4,0);
        puVar13 = (undefined4 *)0x8;
        piVar24[0x24] = 8;
        *piVar24 = piVar24[0xc];
        piVar24[1] = piVar24[0xd];
        piVar24[2] = piVar24[0xe];
        piVar24[3] = 0;
        fVar6 = (float)UnityEngine.Vector3::Distance(0,piVar24[0xf],piVar24[0x10],piVar24[0x11]);
        unaff_d8 = CONCAT44(fVar6,fVar6);
        fVar30 = (float)piVar24[0x22];
        if (fVar6 < fVar30) {
          piVar24[0x22] = (int)fVar6;
        }
      }
    }
    unaff_r8 = (code *)0x0;
    uVar27 = 1;
    puVar17 = (undefined1 *)0xffffffff;
    piVar24[8] = piVar24[0x1c];
    piVar24[9] = piVar24[0x1d];
    piVar24[10] = piVar24[0x1e];
    piVar24[0xb] = piVar24[0x1f];
    uVar3 = *(undefined4 *)PTR_DAT_0127caf4;
    piVar24[0x24] = 0xffffffff;
    iVar4 = func_0x00e91990(uVar3);
    if (iVar4 != 0) {
      uVar3 = *(undefined4 *)PTR_DAT_0127c314;
      piVar24[0x24] = 0xffffffff;
      func_0x00e97d9c(piVar24 + 0x20,0,uVar3);
      pcVar11 = *(code **)piVar24[0x21];
      piVar24[0x24] = 0xffffffff;
      (*pcVar11)(piVar24[0x20]);
      fVar30 = (float)piVar24[0x22];
      __Unwind_SjLj_Unregister(piVar24 + 0x23);
      return fVar30;
    }
LAB_0011f2e6:
    piVar24[0x24] = (int)puVar17;
    func_0x00e899f0();
    piVar24[0x24] = 0xffffffff;
    func_0x000eea40(unaff_r8);
    piVar24[0x24] = 0xffffffff;
    __Unwind_SjLj_Resume();
  }
  piVar24[0x24] = uVar27;
  func_0x00e899f0();
  uVar3 = uRam0011f510;
  (*unaff_r8)();
  iVar4 = extraout_r2_00 * 0x200;
  piVar24[-1] = 0x11f311;
  piVar24[-2] = uVar3;
  piVar24[-3] = uVar27;
  piVar24[-4] = (int)puVar13;
  uVar27 = 0;
  piVar24[-6] = 0;
  piVar24[-7] = 0;
  piVar24[-5] = 0;
  uVar3 = UnityEngine.Time::get_time(0,0);
  uVar29 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(extraout_s3,*(undefined4 *)(iVar4 + 0x8c)),
                          2,0x20);
  if ((float)uVar29 <= fRam0011f3dc / *(float *)(iVar4 + 0x74)) {
    return 0.0;
  }
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar4 + 0x8c) = uVar3;
  if (*(int *)(iVar4 + 0x60) != 0) {
    if (*(int *)(*(int *)(iVar4 + 0x60) + 0xc) == 0) {
      return 0.0;
    }
    if (*(int *)(iVar4 + 0xc) != 0) {
      UnityEngine.Transform::get_position(piVar24 + -10,*(int *)(iVar4 + 0xc),0);
      iVar7 = *(int *)(iVar4 + 0x60);
      iVar15 = extraout_r1_06;
      if (iVar7 != 0) {
        iVar15 = *(int *)(iVar7 + 0xc);
      }
      if (iVar7 != 0 && iVar15 != 0) {
        WayPoint::get_Position(piVar24 + -0xd);
        piVar24[-0x15] = piVar24[-8];
        piVar24[-0x14] = piVar24[-0xd];
        piVar24[-0x13] = piVar24[-0xc];
        piVar24[-0x12] = piVar24[-0xb];
        piVar24[-0x11] = 0;
        UnityEngine.Vector3::op_Subtraction(piVar24 + -0x10,0,piVar24[-10],piVar24[-9]);
        piVar24[-5] = piVar24[-0xe];
        *(undefined8 *)(piVar24 + -7) = *(undefined8 *)(piVar24 + -0x10);
        piVar24[-6] = 0;
        fVar30 = (float)UnityEngine.Vector3::get_sqrMagnitude(piVar24 + -7,0);
        return (float)(uint)(fVar30 < *(float *)(iVar4 + 0x1b0));
      }
    }
  }
  iVar15 = func_0x00e899f0();
  uVar3 = piVar24[0x85];
  puVar18 = (undefined *)((int)piVar24 + 0x327);
  piVar24[-0x16] = 0x11f3db;
  piVar24[-0x17] = (int)(piVar24 + -2);
  piVar24[-0x18] = (int)puVar18;
  piVar24[-0x19] = 0;
  piVar24[-0x1a] = iVar4;
  piVar24[-0x1b] = unaff_r11;
  piVar24[-0x1c] = param_1;
  piVar24[-0x1d] = (int)unaff_r8;
  uVar14 = 0x141d154;
  if (cRam0141d154 == '\0') {
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    cRam0141d154 = '\x01';
  }
  if (*(int *)(iVar15 + 0xc) != 0) {
    uVar14 = 0;
    UnityEngine.Transform::get_position(piVar24 + -0x20,*(int *)(iVar15 + 0xc),0);
    piVar24[-0x22] = 0;
    piVar24[-0x23] = 0;
    piVar24[-0x21] = 0;
    piVar24[-0x4a] = 0;
    UnityEngine.Vector3::_ctor(piVar24 + -0x23,0,0x3f000000,0);
    puVar18 = (undefined *)piVar24[-0x22];
    uVar27 = piVar24[-0x21];
    piVar24[-0x4a] = piVar24[-0x1e];
    piVar24[-0x49] = piVar24[-0x23];
    piVar24[-0x48] = (int)puVar18;
    piVar24[-0x47] = uVar27;
    piVar24[-0x46] = 0;
    UnityEngine.Vector3::op_Addition(piVar24 + -0x26,0,piVar24[-0x20],piVar24[-0x1f]);
    iVar4 = *(int *)(iVar15 + 0x1c);
    if (iVar4 != 0) {
      piVar24[-0x42] = uVar3;
      UnityEngine.Transform::get_position(piVar24 + -0x29,iVar4,0);
      piVar24[-0x2b] = 0;
      piVar24[-0x2c] = 0;
      piVar24[-0x2a] = 0;
      piVar24[-0x4a] = 0;
      UnityEngine.Vector3::_ctor(piVar24 + -0x2c,0,0x3f000000,0);
      puVar18 = (undefined *)piVar24[-0x2b];
      uVar27 = piVar24[-0x2a];
      piVar24[-0x4a] = piVar24[-0x27];
      piVar24[-0x49] = piVar24[-0x2c];
      piVar24[-0x48] = (int)puVar18;
      piVar24[-0x47] = uVar27;
      piVar24[-0x46] = 0;
      UnityEngine.Vector3::op_Addition(piVar24 + -0x2f,0,piVar24[-0x29],piVar24[-0x28]);
      if (*(int *)(iVar15 + 0xc) != 0) {
        UnityEngine.Transform::get_position(piVar24 + -0x32,*(int *)(iVar15 + 0xc),0);
        piVar24[-0x34] = 0;
        piVar24[-0x35] = 0;
        piVar24[-0x33] = 0;
        piVar24[-0x4a] = 0;
        UnityEngine.Vector3::_ctor(piVar24 + -0x35,0,0x3f000000,0);
        piVar24[-0x4a] = piVar24[-0x30];
        piVar24[-0x49] = piVar24[-0x35];
        piVar24[-0x48] = piVar24[-0x34];
        piVar24[-0x47] = piVar24[-0x33];
        piVar24[-0x46] = 0;
        UnityEngine.Vector3::op_Addition(piVar24 + -0x38,0,piVar24[-0x32],piVar24[-0x31]);
        piVar24[-0x4a] = piVar24[-0x2d];
        piVar24[-0x49] = piVar24[-0x38];
        piVar24[-0x48] = piVar24[-0x37];
        piVar24[-0x47] = piVar24[-0x36];
        piVar24[-0x46] = 0;
        UnityEngine.Vector3::op_Subtraction(piVar24 + -0x3b,0,piVar24[-0x2f],piVar24[-0x2e]);
        puVar13 = piVar24 + -0x41;
        *puVar13 = 0;
        piVar24[-0x40] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        piVar24[-0x3f] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        piVar24[-0x3e] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        piVar24[-0x3c] = 0;
        piVar24[-0x3d] = 0;
        piVar24[-0x4a] = piVar24[-0x3b];
        piVar24[-0x49] = piVar24[-0x3a];
        piVar24[-0x48] = piVar24[-0x39];
        piVar24[-0x47] = 0;
        UnityEngine.Ray::_ctor(puVar13,piVar24[-0x26],piVar24[-0x25],piVar24[-0x24]);
        puVar18 = PTR_DAT_0127cc1c;
        uVar3 = piVar24[-0x40];
        uVar14 = piVar24[-0x3f];
        uVar8 = piVar24[-0x3e];
        uVar29 = *(undefined8 *)(piVar24 + -0x3d);
        *(undefined4 *)(iVar15 + 0x114) = *puVar13;
        *(undefined4 *)(iVar15 + 0x118) = uVar3;
        *(undefined4 *)(iVar15 + 0x11c) = uVar14;
        *(undefined4 *)(iVar15 + 0x120) = uVar8;
        *(undefined8 *)(iVar15 + 0x124) = uVar29;
        iVar4 = *(int *)puVar18;
        uVar3 = *(undefined4 *)(iVar15 + 0x114);
        uVar25 = *(undefined4 *)(iVar15 + 0x118);
        uVar14 = *(undefined4 *)(iVar15 + 0x11c);
        uVar8 = *(undefined4 *)(iVar15 + 0x120);
        uVar19 = *(undefined4 *)(iVar15 + 0x124);
        if ((*(byte *)(iVar4 + 0xad) & 1) == 0) {
          piVar24[-0x43] = *(undefined4 *)(iVar15 + 0x128);
        }
        else {
          piVar24[-0x43] = *(undefined4 *)(iVar15 + 0x128);
          if (*(int *)(iVar4 + 0x60) == 0) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar18;
          }
        }
        iVar4 = *(int *)(iVar4 + 0x50);
        uVar12 = *(uint *)(iVar4 + 4);
        uVar16 = *(uint *)(iVar4 + 8);
        uVar21 = *(uint *)(iVar4 + 0x10);
        uVar22 = *(uint *)(iVar4 + 0x14);
        uVar20 = *(uint *)(iVar4 + 0x24);
        uVar27 = *(uint *)(iVar4 + 0x30);
        piVar24[-0x46] = 0x42c80000;
        piVar24[-0x47] = piVar24[-0x42];
        piVar24[-0x48] = piVar24[-0x43];
        piVar24[-0x4a] = uVar8;
        piVar24[-0x49] = uVar19;
        piVar24[-0x44] = 0;
        piVar24[-0x45] =
             1 << (uVar27 & 0x1f) |
             1 << (uVar12 & 0x1f) | 1 << (uVar16 & 0x1f) | 1 << (uVar21 & 0x1f) |
             1 << (uVar22 & 0x1f) | 1 << (uVar20 & 0x1f);
        fVar30 = (float)UnityEngine.Physics::Raycast(0,uVar3,uVar25,uVar14);
        return fVar30;
      }
    }
  }
  iVar7 = func_0x00e899f0();
  piVar24[-0x4b] = 0x11f61b;
  piVar24[-0x4c] = (int)(piVar24 + -0x17);
  piVar24[-0x4d] = (int)puVar18;
  piVar24[-0x4e] = uVar27;
  piVar24[-0x4f] = uVar14;
  piVar24[-0x50] = iVar15;
  piVar24[-0x51] = param_1;
  piVar24[-0x52] = uVar3;
  iVar4 = 0x141d158;
  if (cRam0141d158 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    cRam0141d158 = '\x01';
  }
  func_0x00e97d5c(piVar24 + -0x54,0x1a,iVar7);
  (**(code **)piVar24[-0x53])(piVar24[-0x54]);
  if (*(int *)(iVar7 + 0x1c) != 0) {
    UnityEngine.Transform::get_position(piVar24 + -0x57,*(int *)(iVar7 + 0x1c),0);
    piVar24[-0x94] = piVar24[-0x55];
    uVar3 = piVar24[-0x57];
    iVar15 = ArriveAtTargetWaypoint(iVar7);
    if (iVar15 != 1) {
      fVar30 = (float)UnityEngine.Time::get_time(0,0);
      uVar29 = FloatVectorSub(CONCAT44(fVar30,fVar30),
                              CONCAT44(extraout_s3_00,*(undefined4 *)(iVar7 + 0x88)),2,0x20);
      if ((float)uVar29 <= 3.0 / *(float *)(iVar7 + 0x74)) {
        return fVar30;
      }
    }
    uVar14 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar7 + 0x88) = uVar14;
    if (*(int *)(iVar7 + 0xc) != 0) {
      UnityEngine.Transform::get_position(piVar24 + -0x5a,*(int *)(iVar7 + 0xc),0);
      iVar4 = *(int *)(iVar7 + 0x40);
      uVar27 = *(uint *)(iVar7 + 0x44);
      puVar18 = *(undefined **)(iVar7 + 0x48);
      piVar24[-0x95] = piVar24[-0x59];
      UnityEngine.Vector3::get_zero(piVar24 + -0x5d,0,0);
      piVar24[-0x9d] = piVar24[-0x5d];
      piVar24[-0x9c] = piVar24[-0x5c];
      piVar24[-0x9b] = piVar24[-0x5b];
      piVar24[-0x9a] = 0;
      iVar15 = UnityEngine.Vector3::op_Equality(0,iVar4,uVar27,puVar18);
      if (iVar15 == 1) {
        if (*(int *)(iVar7 + 0x1c) != 0) {
          UnityEngine.Transform::get_position(piVar24 + -0x60,*(int *)(iVar7 + 0x1c),0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar27 = 0;
          iVar15 = Lobby::GetInstance(0,0);
          if (iVar15 != 0) {
            iVar4 = Lobby::GetChannelID(iVar15,0);
            piVar24[-0x9d] = iVar4;
            piVar24[-0x9c] = 0;
            ChangeTarget(iVar7,piVar24[-0x60],piVar24[-0x5f],piVar24[-0x5e]);
            goto LAB_0011f76c;
          }
        }
      }
      else {
LAB_0011f76c:
        func_0x00e97d5c(piVar24 + -0x54,0x1d,iVar7);
        iVar15 = iVar7 + 300;
        fVar30 = (float)(**(code **)piVar24[-0x53])(piVar24[-0x54],iVar15);
        if (fVar30 != 1.4013e-45) {
          return fVar30;
        }
        if (*(int *)(iVar7 + 0x1c) != 0) {
          uVar27 = 0;
          UnityEngine.Transform::get_position(piVar24 + -99,*(int *)(iVar7 + 0x1c),0);
          if (*(int *)(iVar7 + 0xc) != 0) {
            UnityEngine.Transform::get_position(piVar24 + -0x66,*(int *)(iVar7 + 0xc),0);
            puVar18 = (undefined *)piVar24[-0x65];
            iVar4 = piVar24[-100];
            piVar24[-0x9d] = piVar24[-0x61];
            piVar24[-0x9c] = piVar24[-0x66];
            piVar24[-0x9b] = (int)puVar18;
            piVar24[-0x9a] = iVar4;
            piVar24[-0x99] = 0;
            UnityEngine.Vector3::op_Subtraction(piVar24 + -0x69,0,piVar24[-99],piVar24[-0x62]);
            if (*(int *)(iVar7 + 0x68) != 0) {
              func_0x00e97d5c(piVar24 + -0x54,4);
              iVar9 = (**(code **)piVar24[-0x53])(piVar24[-0x54]);
              if (iVar9 == 1) {
                iVar9 = UnityEngine.RaycastHit::get_collider(iVar15,0);
                if ((iVar9 != 0) &&
                   (iVar9 = UnityEngine.Component::get_gameObject(iVar9,0), iVar9 != 0)) {
                  uVar27 = UnityEngine.GameObject::get_layer(iVar9,0);
                  puVar18 = PTR_DAT_0127cc1c;
                  iVar9 = *(int *)PTR_DAT_0127cc1c;
                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar9 = *(int *)puVar18;
                  }
                  if (uVar27 != *(uint *)(*(int *)(iVar9 + 0x50) + 0x14)) goto LAB_0011f836;
LAB_0011f8a0:
                  if (*(int *)(iVar7 + 0x68) != 0) {
                    uVar27 = 0;
                    uVar14 = Player::GetUserID(*(int *)(iVar7 + 0x68),0);
                    piVar24[-0x9d] = uVar14;
                    piVar24[-0x9c] = 0;
                    ChangeTarget(iVar7,uVar3,piVar24[-0x95],piVar24[-0x94]);
                    iVar15 = *(int *)(iVar7 + 0x60);
                    iVar4 = 0;
                    if (iVar15 != 0) {
                      *(undefined8 *)(iVar15 + 8) = 0;
                      uVar3 = UnityEngine.Time::get_time(0,0);
                      *(undefined4 *)(iVar15 + 0x10) = uVar3;
                      *(undefined1 *)(iVar7 + 0x178) = 1;
                      return 1.4013e-45;
                    }
                  }
                }
              }
              else {
LAB_0011f836:
                if (*(int *)(iVar7 + 0x68) != 0) {
                  func_0x00e97d5c(piVar24 + -0x54,4);
                  iVar9 = (**(code **)piVar24[-0x53])(piVar24[-0x54]);
                  if (iVar9 == 0) {
                    iVar9 = UnityEngine.RaycastHit::get_collider(iVar15,0);
                    if ((iVar9 == 0) ||
                       (iVar9 = UnityEngine.Component::get_gameObject(iVar9,0), iVar9 == 0))
                    goto LAB_0011fbb2;
                    uVar27 = UnityEngine.GameObject::get_layer(iVar9,0);
                    puVar18 = PTR_DAT_0127cc1c;
                    iVar9 = *(int *)PTR_DAT_0127cc1c;
                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar9 = *(int *)puVar18;
                    }
                    if (uVar27 == *(uint *)(*(int *)(iVar9 + 0x50) + 0x24)) goto LAB_0011f8a0;
                  }
                  *(undefined1 *)(iVar7 + 0x178) = 0;
                  if (*(int *)(iVar7 + 0xc) != 0) {
                    uVar27 = *(uint *)(iVar7 + 0x60);
                    UnityEngine.Transform::get_position(piVar24 + -0x6c,*(int *)(iVar7 + 0xc),0);
                    if (uVar27 != 0) {
                      piVar24[-0x9d] = *(undefined4 *)(iVar7 + 0x68);
                      piVar24[-0x9c] = iVar7;
                      iVar9 = AStarPathFinding::GetNextWayPoint
                                        (uVar27,piVar24[-0x6c],piVar24[-0x6b],piVar24[-0x6a]);
                      if (iVar9 == 1) {
                        if (*(int *)(iVar7 + 0x60) == 0) goto LAB_0011fbb2;
                        if (*(int *)(*(int *)(iVar7 + 0x60) + 0xc) != 0) {
                          WayPoint::get_Position(piVar24 + -0x6f);
                          piVar24[-0x9d] = 0;
                          piVar24[-0x9c] = 0;
                          ChangeTarget(iVar7,piVar24[-0x6f],piVar24[-0x6e],piVar24[-0x6d]);
                        }
                      }
                      fVar30 = (float)UnityEngine.Time::get_time(0,0);
                      uVar29 = FloatVectorSub(CONCAT44(fVar30,fVar30),
                                              CONCAT44(extraout_s1_00,*(undefined4 *)(iVar7 + 0x90))
                                              ,2,0x20);
                      if ((float)uVar29 <= 5.0) {
                        return fVar30;
                      }
                      fVar30 = (float)UnityEngine.Object::op_Inequality
                                                (0,*(undefined4 *)(iVar7 + 0xc),0,0);
                      if (fVar30 != 1.4013e-45) {
                        return fVar30;
                      }
                      if (*(int *)(iVar7 + 0x60) != 0) {
                        if (*(int *)(*(int *)(iVar7 + 0x60) + 0xc) == 0) {
                          return 0.0;
                        }
                        if (*(int *)(iVar7 + 0xc) != 0) {
                          uVar27 = 0;
                          UnityEngine.Transform::get_position
                                    (piVar24 + -0x72,*(int *)(iVar7 + 0xc),0);
                          piVar24[-0x74] = 0;
                          piVar24[-0x75] = 0;
                          piVar24[-0x73] = 0;
                          piVar24[-0x9d] = 0;
                          UnityEngine.Vector3::_ctor(piVar24 + -0x75,0,0x3f000000,0);
                          puVar18 = (undefined *)piVar24[-0x74];
                          iVar4 = piVar24[-0x73];
                          piVar24[-0x9d] = piVar24[-0x70];
                          piVar24[-0x9c] = piVar24[-0x75];
                          piVar24[-0x9b] = (int)puVar18;
                          piVar24[-0x9a] = iVar4;
                          piVar24[-0x99] = 0;
                          UnityEngine.Vector3::op_Addition
                                    (piVar24 + -0x78,0,piVar24[-0x72],piVar24[-0x71]);
                          iVar10 = *(int *)(iVar7 + 0x60);
                          iVar9 = extraout_r1_07;
                          if (iVar10 != 0) {
                            iVar9 = *(int *)(iVar10 + 0xc);
                          }
                          if (iVar10 != 0 && iVar9 != 0) {
                            WayPoint::get_Position(piVar24 + -0x7b);
                            if (*(int *)(iVar7 + 0xc) != 0) {
                              UnityEngine.Transform::get_position
                                        (piVar24 + -0x7e,*(int *)(iVar7 + 0xc),0);
                              piVar24[-0x80] = 0;
                              piVar24[-0x81] = 0;
                              piVar24[-0x7f] = 0;
                              piVar24[-0x9d] = 0;
                              UnityEngine.Vector3::_ctor(piVar24 + -0x81,0,0x3f000000,0);
                              piVar24[-0x9d] = piVar24[-0x7c];
                              piVar24[-0x9c] = piVar24[-0x81];
                              piVar24[-0x9b] = piVar24[-0x80];
                              piVar24[-0x9a] = piVar24[-0x7f];
                              piVar24[-0x99] = 0;
                              UnityEngine.Vector3::op_Addition
                                        (piVar24 + -0x84,0,piVar24[-0x7e],piVar24[-0x7d]);
                              piVar24[-0x9d] = piVar24[-0x79];
                              piVar24[-0x9c] = piVar24[-0x84];
                              piVar24[-0x9b] = piVar24[-0x83];
                              piVar24[-0x9a] = piVar24[-0x82];
                              piVar24[-0x99] = 0;
                              UnityEngine.Vector3::op_Subtraction
                                        (piVar24 + -0x87,0,piVar24[-0x7b],piVar24[-0x7a]);
                              puVar1 = (undefined8 *)(piVar24 + -0x8d);
                              *(undefined4 *)puVar1 = 0;
                              piVar24[-0x8c] =
                                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                              piVar24[-0x8b] =
                                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                              piVar24[-0x8a] =
                                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                              piVar24[-0x88] = 0;
                              piVar24[-0x89] = 0;
                              piVar24[-0x9d] = piVar24[-0x87];
                              piVar24[-0x9c] = piVar24[-0x86];
                              piVar24[-0x9b] = piVar24[-0x85];
                              piVar24[-0x9a] = 0;
                              UnityEngine.Ray::_ctor
                                        (puVar1,piVar24[-0x78],piVar24[-0x77],piVar24[-0x76]);
                              puVar18 = PTR_DAT_0127cc1c;
                              uVar3 = piVar24[-0x8b];
                              uVar14 = piVar24[-0x8a];
                              uVar29 = *(undefined8 *)(piVar24 + -0x89);
                              *(undefined8 *)(iVar7 + 0x114) = *puVar1;
                              *(undefined4 *)(iVar7 + 0x11c) = uVar3;
                              *(undefined4 *)(iVar7 + 0x120) = uVar14;
                              *(undefined8 *)(iVar7 + 0x124) = uVar29;
                              iVar4 = *(int *)puVar18;
                              uVar3 = *(undefined4 *)(iVar7 + 0x114);
                              uVar14 = *(undefined4 *)(iVar7 + 0x118);
                              uVar8 = *(undefined4 *)(iVar7 + 0x11c);
                              uVar26 = *(undefined4 *)(iVar7 + 0x120);
                              uVar19 = *(undefined4 *)(iVar7 + 0x124);
                              uVar25 = *(undefined4 *)(iVar7 + 0x128);
                              if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
                                iVar9 = *(int *)(iVar4 + 0x60);
                                piVar24[-0x96] = uVar19;
                                piVar24[-0x95] = uVar26;
                                piVar24[-0x94] = uVar8;
                                if (iVar9 == 0) {
                                  func_0x00e97f1c(iVar4,0,uVar14);
                                  iVar4 = *(int *)puVar18;
                                }
                                uVar8 = piVar24[-0x94];
                                uVar26 = piVar24[-0x95];
                                uVar19 = piVar24[-0x96];
                              }
                              iVar4 = *(int *)(iVar4 + 0x50);
                              uVar27 = *(uint *)(iVar4 + 4);
                              uVar20 = *(uint *)(iVar4 + 8);
                              uVar16 = *(uint *)(iVar4 + 0x10);
                              uVar12 = *(uint *)(iVar4 + 0x30);
                              piVar24[-0x97] = 0;
                              piVar24[-0x99] = 0x42c80000;
                              piVar24[-0x9a] = iVar15;
                              puVar18 = (undefined *)0x1;
                              piVar24[-0x9b] = uVar25;
                              piVar24[-0x9c] = uVar19;
                              piVar24[-0x9d] = uVar26;
                              uVar27 = 1 << (uVar27 & 0x1f) | 1 << (uVar20 & 0x1f) |
                                       1 << (uVar16 & 0x1f);
                              piVar24[-0x98] = 1 << (uVar12 & 0x1f) | uVar27;
                              iVar4 = UnityEngine.Physics::Raycast(0,uVar3,uVar14,uVar8);
                              if (iVar4 != 1) goto LAB_0011fb9e;
                              iVar4 = *(int *)(iVar7 + 0x60);
                              if (iVar4 != 0) {
                                *(undefined8 *)(iVar4 + 8) = 0;
                                uVar3 = UnityEngine.Time::get_time(0,0);
                                *(undefined4 *)(iVar4 + 0x10) = uVar3;
                                if (*(int *)(iVar7 + 0xc) != 0) {
                                  iVar4 = *(int *)(iVar7 + 0x60);
                                  UnityEngine.Transform::get_position
                                            (piVar24 + -0x90,*(int *)(iVar7 + 0xc),0);
                                  if (iVar4 != 0) {
                                    piVar24[-0x9d] = *(undefined4 *)(iVar7 + 0x68);
                                    piVar24[-0x9c] = iVar7;
                                    iVar15 = AStarPathFinding::GetNextWayPoint
                                                       (iVar4,piVar24[-0x90],piVar24[-0x8f],
                                                        piVar24[-0x8e]);
                                    if (iVar15 != 1) {
LAB_0011fb9e:
                                      fVar30 = (float)UnityEngine.Time::get_time(0,0);
                                      *(float *)(iVar7 + 0x90) = fVar30;
                                      return fVar30;
                                    }
                                    if (*(int *)(iVar7 + 0x60) != 0) {
                                      if (*(int *)(*(int *)(iVar7 + 0x60) + 0xc) != 0) {
                                        WayPoint::get_Position(piVar24 + -0x93);
                                        piVar24[-0x9d] = 0;
                                        piVar24[-0x9c] = 0;
                                        ChangeTarget(iVar7,piVar24[-0x93],piVar24[-0x92],
                                                     piVar24[-0x91]);
                                      }
                                      goto LAB_0011fb9e;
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
LAB_0011fbb2:
  uVar29 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar29 >> 0x20);
  iVar15 = (int)uVar29;
  piVar24[-0x9e] = 0x11fbb7;
  piVar24[-0x9f] = (int)(piVar24 + -0x4c);
  piVar24[-0xa0] = (int)puVar18;
  piVar24[-0xa1] = uVar27;
  piVar24[-0xa2] = iVar4;
  *(undefined8 *)(piVar24 + -0xa8) = unaff_d8;
  *(undefined8 *)(piVar24 + -0xa6) = unaff_d9;
  if (iVar7 == 0) {
    if (*(char *)(iVar15 + 0x1ea) == '\0') {
      uVar3 = 0x32;
      uVar14 = 0x50;
    }
    else {
      uVar3 = 100;
LAB_0011fbfe:
      uVar14 = 0x96;
    }
  }
  else {
    if (iVar7 != 1) {
      uVar3 = 0;
      goto LAB_0011fc08;
    }
    if (*(char *)(iVar15 + 0x1ea) == '\0') {
      uVar3 = 0x32;
      goto LAB_0011fbfe;
    }
    uVar3 = 0x96;
    uVar14 = 200;
  }
  uVar3 = UnityEngine.Random::Range(0,uVar3,uVar14,0);
LAB_0011fc08:
  iVar4 = *(int *)(iVar15 + 0x4c);
  if (iVar4 != 0) {
    unaff_d8 = 0x3f8000003f800000;
    uVar29 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),_UNK_0011fc54);
    iVar7 = -1;
    do {
      iVar4 = GameWorld::get_DifficultyLevel(iVar4,0);
      iVar7 = iVar7 + 1;
      if (iVar4 <= iVar7) goto LAB_0011fc32;
      unaff_d8 = FloatVectorMult(unaff_d8,uVar29,2,0x20);
      iVar4 = *(int *)(iVar15 + 0x4c);
    } while (iVar4 != 0);
  }
  func_0x00e899f0();
LAB_0011fc32:
  uVar29 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
  uVar29 = FloatVectorMult(uVar29,unaff_d8,2,0x20);
  uVar29 = FPToFixed(uVar29,0,0,3,0x20);
  return (float)uVar29;
}



// float Enemy__GetNearestDistanceToTargetPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11af7c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float Enemy::GetNearestDistanceToTargetPlayer(undefined4 *param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int iVar8;
  int extraout_r1_03;
  int extraout_r2;
  uint uVar9;
  undefined4 uVar10;
  code *unaff_r8;
  undefined4 uVar11;
  undefined4 unaff_r10;
  undefined4 uVar12;
  float fVar13;
  float extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar14;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined4 in_stack_000000f4;
  undefined1 auStack_7ffffffe [2147482694];
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined1 auStack_33c [12];
  undefined1 auStack_330 [12];
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined1 auStack_2c4 [12];
  undefined1 auStack_2b8 [12];
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined1 auStack_294 [12];
  undefined1 auStack_288 [4];
  undefined4 uStack_284;
  undefined4 auStack_27c [2];
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 *puStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  int iStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  int iStack_254;
  undefined4 **ppuStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  int iStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  uint uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  int iStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  int iStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  code *pcStack_194;
  undefined4 uStack_190;
  undefined4 *puStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  ulonglong uStack_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  ulonglong uStack_13c;
  undefined4 uStack_134;
  undefined4 *puStack_130;
  uint uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  uint uStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  undefined4 *puStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  uint uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  uint uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  float fStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_120;
  uVar10 = 0x141d150;
  iStack_78 = iRam0011f308 + 0x11efb4;
  uVar9 = (uint)bRam0141d150;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0011f310 | 1) + 0x11efcc;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    bRam0141d150 = 1;
  }
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b0 = 0;
  if (param_1[0x14] == 0) goto LAB_0011f2d6;
  puStack_90 = (undefined4 *)0xffffffff;
  iVar3 = Player::InPlayingState(param_1[0x14],0);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uRam0011f30c);
  if (iVar3 == 1) {
    iVar3 = param_1[0x14];
    if (iVar3 == param_1[0x1a]) goto LAB_0011f0ec;
    if (iVar3 == 0) goto LAB_0011f2d6;
    uVar9 = 0xffffffff;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar3 = Player::GetTransform(iVar3,0);
    if (iVar3 != 0) {
      puStack_90 = (undefined4 *)0xffffffff;
      unaff_r8 = (code *)0x0;
      UnityEngine.Transform::get_position(&uStack_bc,iVar3,0);
      if (param_1[7] != 0) {
        unaff_r10 = 0xffffffff;
        puStack_90 = (undefined4 *)0xffffffff;
        UnityEngine.Transform::get_position(&uStack_c8,param_1[7],0);
        puStack_90 = (undefined4 *)0xffffffff;
        uStack_120 = uStack_c8;
        uStack_11c = uStack_c4;
        uStack_118 = uStack_c0;
        uStack_114 = 0;
        uVar10 = UnityEngine.Vector3::Distance(0,uStack_bc,uStack_b8,uStack_b4);
        unaff_d8 = CONCAT44(uVar10,uVar10);
        uVar9 = uStack_c0;
        uVar10 = uStack_c4;
        goto LAB_0011f0ec;
      }
      goto LAB_0011f2d6;
    }
  }
  else {
LAB_0011f0ec:
    if (param_1[0x13] == 0) {
LAB_0011f2d6:
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e899f0();
LAB_0011f2e0:
      puStack_90 = param_1;
      func_0x00e899f0();
    }
    else {
      puStack_90 = (undefined4 *)0xffffffff;
      puStack_110 = param_1;
      iVar3 = GameWorld::GetRemotePlayers(param_1[0x13],0);
      param_1 = (undefined4 *)0xffffffff;
      if (iVar3 == 0) goto LAB_0011f2e0;
      puStack_90 = (undefined4 *)0xffffffff;
      param_1 = &uStack_d8;
      fVar13 = (float)System.Collections.Generic.List<Cookie>::GetEnumerator
                                (param_1,iVar3,*(undefined4 *)PTR_DAT_0127cb74);
      uStack_b0 = uStack_d8;
      uStack_ac = uStack_d4;
      uStack_a8 = uStack_d0;
      uStack_a4 = uStack_cc;
      puStack_108 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_10c = (undefined4 *)PTR_DAT_0127cae0;
      fStack_98 = (float)unaff_d8;
      while( true ) {
        puStack_90 = (undefined4 *)0x9;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (fVar13,&uStack_b0,*puStack_108);
        if (iVar3 != 1) break;
        puStack_90 = (undefined4 *)0xa;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_b0,*puStack_10c);
        if (iVar3 == 0) {
          puStack_90 = (undefined4 *)0x1;
          func_0x00e899f0();
          iVar3 = extraout_r1;
        }
        puStack_90 = (undefined4 *)0x2;
        iStack_104 = iVar3;
        iVar3 = Player::InPlayingState(iVar3,0);
        fVar13 = extraout_s0;
        if (iVar3 != 0) {
          fVar13 = extraout_s0;
          if (iStack_104 != puStack_110[0x1a]) {
            puStack_90 = (undefined4 *)0x3;
            iVar3 = Player::GetTransform(iStack_104,0);
            if (iVar3 == 0) {
              puStack_90 = (undefined4 *)0x4;
              func_0x00e899f0();
              iVar3 = extraout_r1_00;
            }
            puStack_90 = (undefined4 *)0x5;
            UnityEngine.Transform::get_position(&uStack_e4,iVar3,0);
            iVar3 = puStack_110[7];
            if (iVar3 == 0) {
              puStack_90 = (undefined4 *)0x6;
              func_0x00e899f0();
              iVar3 = extraout_r1_01;
            }
            puStack_90 = (undefined4 *)0x7;
            UnityEngine.Transform::get_position(&uStack_f0,iVar3,0);
            param_1 = (undefined4 *)0x8;
            puStack_90 = (undefined4 *)0x8;
            uStack_120 = uStack_f0;
            uStack_11c = uStack_ec;
            uStack_118 = uStack_e8;
            uStack_114 = 0;
            fVar4 = (float)UnityEngine.Vector3::Distance(0,uStack_e4,uStack_e0,uStack_dc);
            unaff_d8 = CONCAT44(fVar4,fVar4);
            fVar13 = fStack_98;
            if (fVar4 < fStack_98) {
              fStack_98 = fVar4;
            }
          }
        }
      }
      unaff_r8 = (code *)0x0;
      uVar9 = 1;
      uVar10 = 0xffffffff;
      uStack_100 = uStack_b0;
      uStack_fc = uStack_ac;
      uStack_f8 = uStack_a8;
      uStack_f4 = uStack_a4;
      puStack_90 = (undefined4 *)0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar3 != 0) {
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_90 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_9c)(uStack_a0);
        fVar13 = fStack_98;
        __Unwind_SjLj_Unregister(auStack_94);
        return fVar13;
      }
    }
    puStack_90 = (undefined4 *)uVar10;
    func_0x00e899f0();
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x000eea40(unaff_r8);
    puStack_90 = (undefined4 *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  puStack_90 = (undefined4 *)uVar9;
  func_0x00e899f0();
  uVar10 = uRam0011f510;
  (*unaff_r8)();
  iVar3 = extraout_r2 * 0x200;
  uStack_124 = 0x11f311;
  uStack_128 = uVar10;
  uVar10 = 0;
  uStack_13c = 0;
  uStack_134 = 0;
  puStack_130 = param_1;
  uStack_12c = uVar9;
  uVar2 = UnityEngine.Time::get_time(0,0);
  uVar14 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(extraout_s3,*(undefined4 *)(iVar3 + 0x8c)),
                          2,0x20);
  if ((float)uVar14 <= fRam0011f3dc / *(float *)(iVar3 + 0x74)) {
    return 0.0;
  }
  uVar2 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar3 + 0x8c) = uVar2;
  if (*(int *)(iVar3 + 0x60) != 0) {
    if (*(int *)(*(int *)(iVar3 + 0x60) + 0xc) == 0) {
      return 0.0;
    }
    if (*(int *)(iVar3 + 0xc) != 0) {
      UnityEngine.Transform::get_position(&uStack_148,*(int *)(iVar3 + 0xc),0);
      iVar5 = *(int *)(iVar3 + 0x60);
      iVar8 = extraout_r1_02;
      if (iVar5 != 0) {
        iVar8 = *(int *)(iVar5 + 0xc);
      }
      if (iVar5 != 0 && iVar8 != 0) {
        WayPoint::get_Position(&uStack_154);
        uStack_174 = uStack_140;
        uStack_170 = uStack_154;
        uStack_16c = uStack_150;
        uStack_168 = uStack_14c;
        uStack_164 = 0;
        UnityEngine.Vector3::op_Subtraction(&uStack_160,0,uStack_148,uStack_144);
        uStack_134 = uStack_158;
        uStack_13c = uStack_160 & 0xffffffff;
        fVar13 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_13c,0);
        return (float)(uint)(fVar13 < *(float *)(iVar3 + 0x1b0));
      }
    }
  }
  iVar8 = func_0x00e899f0();
  iVar3 = (int)register0x00000054 + 0x207;
  uStack_178 = 0x11f3db;
  uVar2 = 0x141d154;
  pcStack_194 = unaff_r8;
  uStack_190 = unaff_r10;
  puStack_17c = &uStack_128;
  if (cRam0141d154 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    cRam0141d154 = '\x01';
  }
  if (*(int *)(iVar8 + 0xc) != 0) {
    uVar2 = 0;
    UnityEngine.Transform::get_position(&uStack_1a0,*(int *)(iVar8 + 0xc),0);
    iStack_1a8 = 0;
    uStack_1ac = 0;
    uStack_1a4 = 0;
    uStack_248 = 0;
    UnityEngine.Vector3::_ctor(&uStack_1ac,0,0x3f000000,0);
    uVar10 = uStack_1a4;
    iVar3 = iStack_1a8;
    uStack_248 = uStack_198;
    uStack_244 = uStack_1ac;
    iStack_240 = iStack_1a8;
    uStack_23c = uStack_1a4;
    uStack_238 = 0;
    UnityEngine.Vector3::op_Addition(&uStack_1b8,0,uStack_1a0,uStack_19c);
    if (*(int *)(iVar8 + 0x1c) != 0) {
      uStack_228 = in_stack_000000f4;
      UnityEngine.Transform::get_position(&uStack_1c4,*(int *)(iVar8 + 0x1c),0);
      iStack_1cc = 0;
      uStack_1d0 = 0;
      uStack_1c8 = 0;
      uStack_248 = 0;
      UnityEngine.Vector3::_ctor(&uStack_1d0,0,0x3f000000,0);
      uVar10 = uStack_1c8;
      iVar3 = iStack_1cc;
      uStack_248 = uStack_1bc;
      uStack_244 = uStack_1d0;
      iStack_240 = iStack_1cc;
      uStack_23c = uStack_1c8;
      uStack_238 = 0;
      UnityEngine.Vector3::op_Addition(&uStack_1dc,0,uStack_1c4,uStack_1c0);
      if (*(int *)(iVar8 + 0xc) != 0) {
        UnityEngine.Transform::get_position(&uStack_1e8,*(int *)(iVar8 + 0xc),0);
        uStack_1f0 = 0;
        uStack_1f4 = 0;
        uStack_1ec = 0;
        uStack_248 = 0;
        UnityEngine.Vector3::_ctor(&uStack_1f4,0,0x3f000000,0);
        uStack_248 = uStack_1e0;
        uStack_244 = uStack_1f4;
        iStack_240 = uStack_1f0;
        uStack_23c = uStack_1ec;
        uStack_238 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_200,0,uStack_1e8,uStack_1e4);
        uStack_248 = uStack_1d4;
        uStack_244 = uStack_200;
        iStack_240 = uStack_1fc;
        uStack_23c = uStack_1f8;
        uStack_238 = 0;
        UnityEngine.Vector3::op_Subtraction(&uStack_20c,0,uStack_1dc,uStack_1d8);
        uStack_220 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_21c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_218 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_224 = 0;
        uStack_210 = 0;
        uStack_214 = 0;
        uStack_248 = uStack_20c;
        uStack_244 = uStack_208;
        iStack_240 = uStack_204;
        uStack_23c = 0;
        UnityEngine.Ray::_ctor(&uStack_224,uStack_1b8,uStack_1b4,uStack_1b0);
        puVar1 = PTR_DAT_0127cc1c;
        *(undefined4 *)(iVar8 + 0x114) = uStack_224;
        *(undefined4 *)(iVar8 + 0x118) = uStack_220;
        *(undefined4 *)(iVar8 + 0x11c) = uStack_21c;
        *(undefined4 *)(iVar8 + 0x120) = uStack_218;
        *(ulonglong *)(iVar8 + 0x124) = CONCAT44(uStack_210,uStack_214);
        iVar3 = *(int *)puVar1;
        uVar10 = *(undefined4 *)(iVar8 + 0x114);
        uVar12 = *(undefined4 *)(iVar8 + 0x118);
        uVar2 = *(undefined4 *)(iVar8 + 0x11c);
        uVar6 = *(undefined4 *)(iVar8 + 0x120);
        uVar11 = *(undefined4 *)(iVar8 + 0x124);
        uStack_22c = *(undefined4 *)(iVar8 + 0x128);
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar1;
        }
        iVar3 = *(int *)(iVar3 + 0x50);
        uStack_238 = 0x42c80000;
        uStack_23c = uStack_228;
        iStack_240 = uStack_22c;
        uStack_230 = 0;
        uStack_234 = 1 << (*(uint *)(iVar3 + 0x30) & 0x1f) |
                     1 << (*(uint *)(iVar3 + 4) & 0x1f) | 1 << (*(uint *)(iVar3 + 8) & 0x1f) |
                     1 << (*(uint *)(iVar3 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar3 + 0x14) & 0x1f) |
                     1 << (*(uint *)(iVar3 + 0x24) & 0x1f);
        uStack_248 = uVar6;
        uStack_244 = uVar11;
        fVar13 = (float)UnityEngine.Physics::Raycast(0,uVar10,uVar12,uVar2);
        return fVar13;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_24c = 0x11f61b;
  uStack_268 = in_stack_000000f4;
  uStack_264 = unaff_r10;
  iStack_260 = iVar8;
  uStack_25c = uVar2;
  uStack_258 = uVar10;
  iStack_254 = iVar3;
  ppuStack_250 = &puStack_17c;
  if (cRam0141d158 == '\0') {
    uVar10 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    cRam0141d158 = '\x01';
  }
  func_0x00e97d5c(&uStack_270,0x1a,iVar5);
  (*(code *)*puStack_26c)(uStack_270);
  if (*(int *)(iVar5 + 0x1c) != 0) {
    UnityEngine.Transform::get_position(auStack_27c,*(int *)(iVar5 + 0x1c),0);
    iVar3 = ArriveAtTargetWaypoint(iVar5);
    if (iVar3 != 1) {
      fVar13 = (float)UnityEngine.Time::get_time(0,0);
      uVar14 = FloatVectorSub(CONCAT44(fVar13,fVar13),
                              CONCAT44(extraout_s3_00,*(undefined4 *)(iVar5 + 0x88)),2,0x20);
      if ((float)uVar14 <= 3.0 / *(float *)(iVar5 + 0x74)) {
        return fVar13;
      }
    }
    uVar10 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar5 + 0x88) = uVar10;
    if (*(int *)(iVar5 + 0xc) != 0) {
      UnityEngine.Transform::get_position(auStack_288,*(int *)(iVar5 + 0xc),0);
      uVar10 = *(undefined4 *)(iVar5 + 0x40);
      uVar2 = *(undefined4 *)(iVar5 + 0x44);
      uVar6 = *(undefined4 *)(iVar5 + 0x48);
      UnityEngine.Vector3::get_zero(auStack_294,0,0);
      iVar3 = UnityEngine.Vector3::op_Equality(0,uVar10,uVar2,uVar6);
      if (iVar3 == 1) {
        if (*(int *)(iVar5 + 0x1c) != 0) {
          UnityEngine.Transform::get_position(&uStack_2a0,*(int *)(iVar5 + 0x1c),0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = Lobby::GetInstance(0,0);
          if (iVar3 != 0) {
            Lobby::GetChannelID(iVar3,0);
            ChangeTarget(iVar5,uStack_2a0,uStack_29c,uStack_298);
            goto LAB_0011f76c;
          }
        }
      }
      else {
LAB_0011f76c:
        func_0x00e97d5c(&uStack_270,0x1d,iVar5);
        iVar3 = iVar5 + 300;
        fVar13 = (float)(*(code *)*puStack_26c)(uStack_270,iVar3);
        if (fVar13 != 1.4013e-45) {
          return fVar13;
        }
        if (*(int *)(iVar5 + 0x1c) != 0) {
          UnityEngine.Transform::get_position(&uStack_2ac,*(int *)(iVar5 + 0x1c),0);
          if (*(int *)(iVar5 + 0xc) != 0) {
            UnityEngine.Transform::get_position(auStack_2b8,*(int *)(iVar5 + 0xc),0);
            UnityEngine.Vector3::op_Subtraction(auStack_2c4,0,uStack_2ac,uStack_2a8);
            if (*(int *)(iVar5 + 0x68) != 0) {
              func_0x00e97d5c(&uStack_270,4);
              iVar8 = (*(code *)*puStack_26c)(uStack_270);
              if (iVar8 == 1) {
                iVar8 = UnityEngine.RaycastHit::get_collider(iVar3,0);
                if ((iVar8 != 0) &&
                   (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0), iVar8 != 0)) {
                  iVar8 = UnityEngine.GameObject::get_layer(iVar8,0);
                  puVar1 = PTR_DAT_0127cc1c;
                  iVar7 = *(int *)PTR_DAT_0127cc1c;
                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar7 = *(int *)puVar1;
                  }
                  if (iVar8 != *(int *)(*(int *)(iVar7 + 0x50) + 0x14)) goto LAB_0011f836;
LAB_0011f8a0:
                  if (*(int *)(iVar5 + 0x68) != 0) {
                    Player::GetUserID(*(int *)(iVar5 + 0x68),0);
                    ChangeTarget(iVar5,auStack_27c[0],uStack_284,uStack_274);
                    iVar3 = *(int *)(iVar5 + 0x60);
                    if (iVar3 != 0) {
                      *(undefined8 *)(iVar3 + 8) = 0;
                      uVar10 = UnityEngine.Time::get_time(0,0);
                      *(undefined4 *)(iVar3 + 0x10) = uVar10;
                      *(undefined1 *)(iVar5 + 0x178) = 1;
                      return 1.4013e-45;
                    }
                  }
                }
              }
              else {
LAB_0011f836:
                if (*(int *)(iVar5 + 0x68) != 0) {
                  func_0x00e97d5c(&uStack_270,4);
                  iVar8 = (*(code *)*puStack_26c)(uStack_270);
                  if (iVar8 == 0) {
                    iVar3 = UnityEngine.RaycastHit::get_collider(iVar3,0);
                    if ((iVar3 == 0) ||
                       (iVar3 = UnityEngine.Component::get_gameObject(iVar3,0), iVar3 == 0))
                    goto LAB_0011fbb2;
                    iVar3 = UnityEngine.GameObject::get_layer(iVar3,0);
                    puVar1 = PTR_DAT_0127cc1c;
                    iVar8 = *(int *)PTR_DAT_0127cc1c;
                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar8 = *(int *)puVar1;
                    }
                    if (iVar3 == *(int *)(*(int *)(iVar8 + 0x50) + 0x24)) goto LAB_0011f8a0;
                  }
                  *(undefined1 *)(iVar5 + 0x178) = 0;
                  if (*(int *)(iVar5 + 0xc) != 0) {
                    iVar3 = *(int *)(iVar5 + 0x60);
                    UnityEngine.Transform::get_position(&uStack_2d0,*(int *)(iVar5 + 0xc),0);
                    if (iVar3 != 0) {
                      iVar3 = AStarPathFinding::GetNextWayPoint
                                        (iVar3,uStack_2d0,uStack_2cc,uStack_2c8);
                      if (iVar3 == 1) {
                        if (*(int *)(iVar5 + 0x60) == 0) goto LAB_0011fbb2;
                        if (*(int *)(*(int *)(iVar5 + 0x60) + 0xc) != 0) {
                          WayPoint::get_Position(&uStack_2dc);
                          ChangeTarget(iVar5,uStack_2dc,uStack_2d8,uStack_2d4);
                        }
                      }
                      fVar13 = (float)UnityEngine.Time::get_time(0,0);
                      uVar14 = FloatVectorSub(CONCAT44(fVar13,fVar13),
                                              CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 0x90)),2,
                                              0x20);
                      if ((float)uVar14 <= 5.0) {
                        return fVar13;
                      }
                      fVar13 = (float)UnityEngine.Object::op_Inequality
                                                (0,*(undefined4 *)(iVar5 + 0xc),0,0);
                      if (fVar13 != 1.4013e-45) {
                        return fVar13;
                      }
                      if (*(int *)(iVar5 + 0x60) != 0) {
                        if (*(int *)(*(int *)(iVar5 + 0x60) + 0xc) == 0) {
                          return 0.0;
                        }
                        if (*(int *)(iVar5 + 0xc) != 0) {
                          UnityEngine.Transform::get_position(&uStack_2e8,*(int *)(iVar5 + 0xc),0);
                          uStack_2f0 = 0;
                          uStack_2f4 = 0;
                          uStack_2ec = 0;
                          UnityEngine.Vector3::_ctor(&uStack_2f4,0,0x3f000000,0);
                          UnityEngine.Vector3::op_Addition(&uStack_300,0,uStack_2e8,uStack_2e4);
                          iVar8 = *(int *)(iVar5 + 0x60);
                          iVar3 = extraout_r1_03;
                          if (iVar8 != 0) {
                            iVar3 = *(int *)(iVar8 + 0xc);
                          }
                          if (iVar8 != 0 && iVar3 != 0) {
                            WayPoint::get_Position(&uStack_30c);
                            if (*(int *)(iVar5 + 0xc) != 0) {
                              UnityEngine.Transform::get_position
                                        (&uStack_318,*(int *)(iVar5 + 0xc),0);
                              uStack_320 = 0;
                              uStack_324 = 0;
                              uStack_31c = 0;
                              UnityEngine.Vector3::_ctor(&uStack_324,0,0x3f000000,0);
                              UnityEngine.Vector3::op_Addition(auStack_330,0,uStack_318,uStack_314);
                              UnityEngine.Vector3::op_Subtraction
                                        (auStack_33c,0,uStack_30c,uStack_308);
                              uStack_350 = *(undefined4 *)
                                            ((undefined1  [16])0x0 + (undefined1  [16])0x4);
                              uStack_34c = *(undefined4 *)
                                            ((undefined1  [16])0x0 + (undefined1  [16])0x8);
                              uStack_348 = *(undefined4 *)
                                            ((undefined1  [16])0x0 + (undefined1  [16])0xc);
                              uStack_354 = 0;
                              uStack_340 = 0;
                              uStack_344 = 0;
                              UnityEngine.Ray::_ctor(&uStack_354,uStack_300,uStack_2fc,uStack_2f8);
                              puVar1 = PTR_DAT_0127cc1c;
                              *(ulonglong *)(iVar5 + 0x114) = CONCAT44(uStack_350,uStack_354);
                              *(undefined4 *)(iVar5 + 0x11c) = uStack_34c;
                              *(undefined4 *)(iVar5 + 0x120) = uStack_348;
                              *(ulonglong *)(iVar5 + 0x124) = CONCAT44(uStack_340,uStack_344);
                              iVar3 = *(int *)puVar1;
                              uVar10 = *(undefined4 *)(iVar5 + 0x114);
                              uVar2 = *(undefined4 *)(iVar5 + 0x118);
                              uVar6 = *(undefined4 *)(iVar5 + 0x11c);
                              if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar3 + 0x60) == 0)) {
                                func_0x00e97f1c(iVar3,0,uVar2);
                              }
                              iVar3 = UnityEngine.Physics::Raycast(0,uVar10,uVar2,uVar6);
                              if (iVar3 != 1) goto LAB_0011fb9e;
                              iVar3 = *(int *)(iVar5 + 0x60);
                              if (iVar3 != 0) {
                                *(undefined8 *)(iVar3 + 8) = 0;
                                uVar10 = UnityEngine.Time::get_time(0,0);
                                *(undefined4 *)(iVar3 + 0x10) = uVar10;
                                if (*(int *)(iVar5 + 0xc) != 0) {
                                  iVar3 = *(int *)(iVar5 + 0x60);
                                  UnityEngine.Transform::get_position
                                            (&uStack_360,*(int *)(iVar5 + 0xc),0);
                                  if (iVar3 != 0) {
                                    iVar3 = AStarPathFinding::GetNextWayPoint
                                                      (iVar3,uStack_360,uStack_35c,uStack_358);
                                    if (iVar3 != 1) {
LAB_0011fb9e:
                                      fVar13 = (float)UnityEngine.Time::get_time(0,0);
                                      *(float *)(iVar5 + 0x90) = fVar13;
                                      return fVar13;
                                    }
                                    if (*(int *)(iVar5 + 0x60) != 0) {
                                      if (*(int *)(*(int *)(iVar5 + 0x60) + 0xc) != 0) {
                                        WayPoint::get_Position(&uStack_36c);
                                        ChangeTarget(iVar5,uStack_36c,uStack_368,uStack_364);
                                      }
                                      goto LAB_0011fb9e;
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
LAB_0011fbb2:
  uVar14 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar14 >> 0x20);
  iVar3 = (int)uVar14;
  if (iVar8 == 0) {
    if (*(char *)(iVar3 + 0x1ea) == '\0') {
      uVar10 = 0x32;
      uVar2 = 0x50;
    }
    else {
      uVar10 = 100;
LAB_0011fbfe:
      uVar2 = 0x96;
    }
  }
  else {
    if (iVar8 != 1) {
      uVar10 = 0;
      goto LAB_0011fc08;
    }
    if (*(char *)(iVar3 + 0x1ea) == '\0') {
      uVar10 = 0x32;
      goto LAB_0011fbfe;
    }
    uVar10 = 0x96;
    uVar2 = 200;
  }
  uVar10 = UnityEngine.Random::Range(0,uVar10,uVar2,0);
LAB_0011fc08:
  iVar8 = *(int *)(iVar3 + 0x4c);
  if (iVar8 != 0) {
    unaff_d8 = 0x3f8000003f800000;
    uVar14 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),_UNK_0011fc54);
    iVar5 = -1;
    do {
      iVar8 = GameWorld::get_DifficultyLevel(iVar8,0);
      iVar5 = iVar5 + 1;
      if (iVar8 <= iVar5) goto LAB_0011fc32;
      unaff_d8 = FloatVectorMult(unaff_d8,uVar14,2,0x20);
      iVar8 = *(int *)(iVar3 + 0x4c);
    } while (iVar8 != 0);
  }
  func_0x00e899f0();
LAB_0011fc32:
  uVar14 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
  uVar14 = FloatVectorMult(uVar14,unaff_d8,2,0x20);
  uVar14 = FPToFixed(uVar14,0,0,3,0x20);
  return (float)uVar14;
}



// bool Enemy__ArriveAtTargetWaypoint (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11b314

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint Enemy::ArriveAtTargetWaypoint(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int extraout_r1;
  int iVar8;
  int extraout_r1_00;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar14;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined1 auStack_1a4 [12];
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 auStack_168 [4];
  undefined4 uStack_164;
  undefined4 auStack_15c [2];
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 *puStack_14c;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined1 auStack_ec [12];
  undefined1 auStack_e0 [12];
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  ulonglong uStack_40;
  undefined4 uStack_38;
  undefined1 auStack_34 [12];
  undefined4 uStack_28;
  undefined4 uStack_24;
  ulonglong uStack_1c;
  undefined4 uStack_14;
  
  uStack_1c = 0;
  uStack_14 = 0;
  uVar2 = UnityEngine.Time::get_time(0,0);
  uVar14 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                          CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x8c)),2,0x20);
  if ((float)uVar14 <= fRam0011f3dc / *(float *)(param_1 + 0x74)) {
    return 0;
  }
  uVar2 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x8c) = uVar2;
  if (*(int *)(param_1 + 0x60) != 0) {
    if (*(int *)(*(int *)(param_1 + 0x60) + 0xc) == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      UnityEngine.Transform::get_position(&uStack_28,*(int *)(param_1 + 0xc),0);
      iVar3 = *(int *)(param_1 + 0x60);
      iVar8 = extraout_r1;
      if (iVar3 != 0) {
        iVar8 = *(int *)(iVar3 + 0xc);
      }
      if (iVar3 != 0 && iVar8 != 0) {
        WayPoint::get_Position(auStack_34);
        UnityEngine.Vector3::op_Subtraction(&uStack_40,0,uStack_28,uStack_24);
        uStack_14 = uStack_38;
        uStack_1c = uStack_40 & 0xffffffff;
        fVar4 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_1c,0);
        return (uint)(fVar4 < *(float *)(param_1 + 0x1b0));
      }
    }
  }
  iVar8 = func_0x00e899f0();
  if (cRam0141d154 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    cRam0141d154 = '\x01';
  }
  if (*(int *)(iVar8 + 0xc) != 0) {
    UnityEngine.Transform::get_position(&uStack_80,*(int *)(iVar8 + 0xc),0);
    uStack_88 = 0;
    uStack_8c = 0;
    uStack_84 = 0;
    UnityEngine.Vector3::_ctor(&uStack_8c,0,0x3f000000,0);
    UnityEngine.Vector3::op_Addition(&uStack_98,0,uStack_80,uStack_7c);
    if (*(int *)(iVar8 + 0x1c) != 0) {
      UnityEngine.Transform::get_position(&uStack_a4,*(int *)(iVar8 + 0x1c),0);
      uStack_ac = 0;
      uStack_b0 = 0;
      uStack_a8 = 0;
      UnityEngine.Vector3::_ctor(&uStack_b0,0,0x3f000000,0);
      UnityEngine.Vector3::op_Addition(&uStack_bc,0,uStack_a4,uStack_a0);
      if (*(int *)(iVar8 + 0xc) != 0) {
        UnityEngine.Transform::get_position(&uStack_c8,*(int *)(iVar8 + 0xc),0);
        uStack_d0 = 0;
        uStack_d4 = 0;
        uStack_cc = 0;
        UnityEngine.Vector3::_ctor(&uStack_d4,0,0x3f000000,0);
        UnityEngine.Vector3::op_Addition(auStack_e0,0,uStack_c8,uStack_c4);
        UnityEngine.Vector3::op_Subtraction(auStack_ec,0,uStack_bc,uStack_b8);
        uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_104 = 0;
        uStack_f0 = 0;
        uStack_f4 = 0;
        UnityEngine.Ray::_ctor(&uStack_104,uStack_98,uStack_94,uStack_90);
        puVar1 = PTR_DAT_0127cc1c;
        *(undefined4 *)(iVar8 + 0x114) = uStack_104;
        *(undefined4 *)(iVar8 + 0x118) = uStack_100;
        *(undefined4 *)(iVar8 + 0x11c) = uStack_fc;
        *(undefined4 *)(iVar8 + 0x120) = uStack_f8;
        *(ulonglong *)(iVar8 + 0x124) = CONCAT44(uStack_f0,uStack_f4);
        uVar2 = *(undefined4 *)(iVar8 + 0x114);
        uVar12 = *(undefined4 *)(iVar8 + 0x118);
        uVar9 = *(undefined4 *)(iVar8 + 0x11c);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        uVar5 = UnityEngine.Physics::Raycast(0,uVar2,uVar12,uVar9);
        return uVar5;
      }
    }
  }
  iVar8 = func_0x00e899f0();
  if (cRam0141d158 == '\0') {
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    cRam0141d158 = '\x01';
  }
  func_0x00e97d5c(&uStack_150,0x1a,iVar8);
  (*(code *)*puStack_14c)(uStack_150);
  if (*(int *)(iVar8 + 0x1c) != 0) {
    UnityEngine.Transform::get_position(auStack_15c,*(int *)(iVar8 + 0x1c),0);
    iVar3 = ArriveAtTargetWaypoint(iVar8);
    if (iVar3 != 1) {
      uVar5 = UnityEngine.Time::get_time(0,0);
      uVar14 = FloatVectorSub(CONCAT44(uVar5,uVar5),
                              CONCAT44(extraout_s3_00,*(undefined4 *)(iVar8 + 0x88)),2,0x20);
      if ((float)uVar14 <= 3.0 / *(float *)(iVar8 + 0x74)) {
        return uVar5;
      }
    }
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar8 + 0x88) = uVar2;
    if (*(int *)(iVar8 + 0xc) != 0) {
      UnityEngine.Transform::get_position(auStack_168,*(int *)(iVar8 + 0xc),0);
      uVar2 = *(undefined4 *)(iVar8 + 0x40);
      uVar9 = *(undefined4 *)(iVar8 + 0x44);
      uVar12 = *(undefined4 *)(iVar8 + 0x48);
      UnityEngine.Vector3::get_zero(&uStack_174,0,0);
      iVar3 = UnityEngine.Vector3::op_Equality
                        (0,uVar2,uVar9,uVar12,uStack_174,uStack_170,uStack_16c,0);
      if (iVar3 == 1) {
        if (*(int *)(iVar8 + 0x1c) != 0) {
          UnityEngine.Transform::get_position(&uStack_180,*(int *)(iVar8 + 0x1c),0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = Lobby::GetInstance(0,0);
          if (iVar3 != 0) {
            uVar2 = Lobby::GetChannelID(iVar3,0);
            ChangeTarget(iVar8,uStack_180,uStack_17c,uStack_178,uVar2,0);
            goto LAB_0011f76c;
          }
        }
      }
      else {
LAB_0011f76c:
        func_0x00e97d5c(&uStack_150,0x1d,iVar8);
        iVar3 = iVar8 + 300;
        uVar5 = (*(code *)*puStack_14c)(uStack_150,iVar3);
        if (uVar5 != 1) {
          return uVar5;
        }
        if (*(int *)(iVar8 + 0x1c) != 0) {
          UnityEngine.Transform::get_position(&uStack_18c,*(int *)(iVar8 + 0x1c),0);
          if (*(int *)(iVar8 + 0xc) != 0) {
            UnityEngine.Transform::get_position(&uStack_198,*(int *)(iVar8 + 0xc),0);
            UnityEngine.Vector3::op_Subtraction
                      (auStack_1a4,0,uStack_18c,uStack_188,uStack_184,uStack_198,uStack_194,
                       uStack_190,0);
            if (*(int *)(iVar8 + 0x68) != 0) {
              func_0x00e97d5c(&uStack_150,4);
              iVar6 = (*(code *)*puStack_14c)(uStack_150);
              if (iVar6 == 1) {
                iVar6 = UnityEngine.RaycastHit::get_collider(iVar3,0);
                if ((iVar6 != 0) &&
                   (iVar6 = UnityEngine.Component::get_gameObject(iVar6,0), iVar6 != 0)) {
                  iVar6 = UnityEngine.GameObject::get_layer(iVar6,0);
                  puVar1 = PTR_DAT_0127cc1c;
                  iVar7 = *(int *)PTR_DAT_0127cc1c;
                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar7 = *(int *)puVar1;
                  }
                  if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 0x14)) goto LAB_0011f836;
LAB_0011f8a0:
                  if (*(int *)(iVar8 + 0x68) != 0) {
                    uVar2 = Player::GetUserID(*(int *)(iVar8 + 0x68),0);
                    ChangeTarget(iVar8,auStack_15c[0],uStack_164,uStack_154,uVar2,0);
                    iVar3 = *(int *)(iVar8 + 0x60);
                    if (iVar3 != 0) {
                      *(undefined8 *)(iVar3 + 8) = 0;
                      uVar2 = UnityEngine.Time::get_time(0,0);
                      *(undefined4 *)(iVar3 + 0x10) = uVar2;
                      *(undefined1 *)(iVar8 + 0x178) = 1;
                      return 1;
                    }
                  }
                }
              }
              else {
LAB_0011f836:
                if (*(int *)(iVar8 + 0x68) != 0) {
                  func_0x00e97d5c(&uStack_150,4);
                  iVar6 = (*(code *)*puStack_14c)(uStack_150);
                  if (iVar6 == 0) {
                    iVar6 = UnityEngine.RaycastHit::get_collider(iVar3,0);
                    if ((iVar6 == 0) ||
                       (iVar6 = UnityEngine.Component::get_gameObject(iVar6,0), iVar6 == 0))
                    goto LAB_0011fbb2;
                    iVar6 = UnityEngine.GameObject::get_layer(iVar6,0);
                    puVar1 = PTR_DAT_0127cc1c;
                    iVar7 = *(int *)PTR_DAT_0127cc1c;
                    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar7 = *(int *)puVar1;
                    }
                    if (iVar6 == *(int *)(*(int *)(iVar7 + 0x50) + 0x24)) goto LAB_0011f8a0;
                  }
                  *(undefined1 *)(iVar8 + 0x178) = 0;
                  if (*(int *)(iVar8 + 0xc) != 0) {
                    iVar6 = *(int *)(iVar8 + 0x60);
                    UnityEngine.Transform::get_position(&uStack_1b0,*(int *)(iVar8 + 0xc),0);
                    if (iVar6 != 0) {
                      iVar6 = AStarPathFinding::GetNextWayPoint
                                        (iVar6,uStack_1b0,uStack_1ac,uStack_1a8,
                                         *(undefined4 *)(iVar8 + 0x68),iVar8);
                      if (iVar6 == 1) {
                        if (*(int *)(iVar8 + 0x60) == 0) goto LAB_0011fbb2;
                        if (*(int *)(*(int *)(iVar8 + 0x60) + 0xc) != 0) {
                          WayPoint::get_Position(&uStack_1bc);
                          ChangeTarget(iVar8,uStack_1bc,uStack_1b8,uStack_1b4,0,0);
                        }
                      }
                      uVar5 = UnityEngine.Time::get_time(0,0);
                      uVar14 = FloatVectorSub(CONCAT44(uVar5,uVar5),
                                              CONCAT44(extraout_s1,*(undefined4 *)(iVar8 + 0x90)),2,
                                              0x20);
                      if ((float)uVar14 <= 5.0) {
                        return uVar5;
                      }
                      uVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar8 + 0xc),0,0);
                      if (uVar5 != 1) {
                        return uVar5;
                      }
                      if (*(int *)(iVar8 + 0x60) != 0) {
                        if (*(int *)(*(int *)(iVar8 + 0x60) + 0xc) == 0) {
                          return 0;
                        }
                        if (*(int *)(iVar8 + 0xc) != 0) {
                          UnityEngine.Transform::get_position(&uStack_1c8,*(int *)(iVar8 + 0xc),0);
                          uStack_1d0 = 0;
                          uStack_1d4 = 0;
                          uStack_1cc = 0;
                          UnityEngine.Vector3::_ctor(&uStack_1d4,0,0x3f000000,0,0);
                          UnityEngine.Vector3::op_Addition
                                    (&uStack_1e0,0,uStack_1c8,uStack_1c4,uStack_1c0,uStack_1d4,
                                     uStack_1d0,uStack_1cc,0);
                          iVar7 = *(int *)(iVar8 + 0x60);
                          iVar6 = extraout_r1_00;
                          if (iVar7 != 0) {
                            iVar6 = *(int *)(iVar7 + 0xc);
                          }
                          if (iVar7 != 0 && iVar6 != 0) {
                            WayPoint::get_Position(&uStack_1ec);
                            if (*(int *)(iVar8 + 0xc) != 0) {
                              UnityEngine.Transform::get_position
                                        (&uStack_1f8,*(int *)(iVar8 + 0xc),0);
                              uStack_200 = 0;
                              uStack_204 = 0;
                              uStack_1fc = 0;
                              UnityEngine.Vector3::_ctor(&uStack_204,0,0x3f000000,0,0);
                              UnityEngine.Vector3::op_Addition
                                        (&uStack_210,0,uStack_1f8,uStack_1f4,uStack_1f0,uStack_204,
                                         uStack_200,uStack_1fc,0);
                              UnityEngine.Vector3::op_Subtraction
                                        (&uStack_21c,0,uStack_1ec,uStack_1e8,uStack_1e4,uStack_210,
                                         uStack_20c,uStack_208,0);
                              uStack_230 = *(undefined4 *)
                                            ((undefined1  [16])0x0 + (undefined1  [16])0x4);
                              uStack_22c = *(undefined4 *)
                                            ((undefined1  [16])0x0 + (undefined1  [16])0x8);
                              uStack_228 = *(undefined4 *)
                                            ((undefined1  [16])0x0 + (undefined1  [16])0xc);
                              uStack_234 = 0;
                              uStack_220 = 0;
                              uStack_224 = 0;
                              UnityEngine.Ray::_ctor
                                        (&uStack_234,uStack_1e0,uStack_1dc,uStack_1d8,uStack_21c,
                                         uStack_218,uStack_214,0);
                              puVar1 = PTR_DAT_0127cc1c;
                              *(ulonglong *)(iVar8 + 0x114) = CONCAT44(uStack_230,uStack_234);
                              *(undefined4 *)(iVar8 + 0x11c) = uStack_22c;
                              *(undefined4 *)(iVar8 + 0x120) = uStack_228;
                              *(ulonglong *)(iVar8 + 0x124) = CONCAT44(uStack_220,uStack_224);
                              iVar6 = *(int *)puVar1;
                              uVar2 = *(undefined4 *)(iVar8 + 0x114);
                              uVar9 = *(undefined4 *)(iVar8 + 0x118);
                              uVar12 = *(undefined4 *)(iVar8 + 0x11c);
                              uVar13 = *(undefined4 *)(iVar8 + 0x120);
                              uVar10 = *(undefined4 *)(iVar8 + 0x124);
                              uVar11 = *(undefined4 *)(iVar8 + 0x128);
                              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar6 + 0x60) == 0)) {
                                func_0x00e97f1c(iVar6,0,uVar9);
                                iVar6 = *(int *)puVar1;
                              }
                              iVar6 = *(int *)(iVar6 + 0x50);
                              iVar3 = UnityEngine.Physics::Raycast
                                                (0,uVar2,uVar9,uVar12,uVar13,uVar10,uVar11,iVar3,
                                                 0x42c80000,
                                                 1 << (*(uint *)(iVar6 + 0x30) & 0x1f) |
                                                 1 << (*(uint *)(iVar6 + 4) & 0x1f) |
                                                 1 << (*(uint *)(iVar6 + 8) & 0x1f) |
                                                 1 << (*(uint *)(iVar6 + 0x10) & 0x1f),0);
                              if (iVar3 != 1) goto LAB_0011fb9e;
                              iVar3 = *(int *)(iVar8 + 0x60);
                              if (iVar3 != 0) {
                                *(undefined8 *)(iVar3 + 8) = 0;
                                uVar2 = UnityEngine.Time::get_time(0,0);
                                *(undefined4 *)(iVar3 + 0x10) = uVar2;
                                if (*(int *)(iVar8 + 0xc) != 0) {
                                  iVar3 = *(int *)(iVar8 + 0x60);
                                  UnityEngine.Transform::get_position
                                            (&uStack_240,*(int *)(iVar8 + 0xc),0);
                                  if (iVar3 != 0) {
                                    iVar3 = AStarPathFinding::GetNextWayPoint
                                                      (iVar3,uStack_240,uStack_23c,uStack_238,
                                                       *(undefined4 *)(iVar8 + 0x68),iVar8);
                                    if (iVar3 != 1) {
LAB_0011fb9e:
                                      uVar5 = UnityEngine.Time::get_time(0,0);
                                      *(uint *)(iVar8 + 0x90) = uVar5;
                                      return uVar5;
                                    }
                                    if (*(int *)(iVar8 + 0x60) != 0) {
                                      if (*(int *)(*(int *)(iVar8 + 0x60) + 0xc) != 0) {
                                        WayPoint::get_Position(&uStack_24c);
                                        ChangeTarget(iVar8,uStack_24c,uStack_248,uStack_244,0,0);
                                      }
                                      goto LAB_0011fb9e;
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
LAB_0011fbb2:
  uVar14 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar14 >> 0x20);
  iVar8 = (int)uVar14;
  if (iVar3 == 0) {
    if (*(char *)(iVar8 + 0x1ea) == '\0') {
      uVar2 = 0x32;
      uVar9 = 0x50;
    }
    else {
      uVar2 = 100;
LAB_0011fbfe:
      uVar9 = 0x96;
    }
  }
  else {
    if (iVar3 != 1) {
      uVar2 = 0;
      goto LAB_0011fc08;
    }
    if (*(char *)(iVar8 + 0x1ea) == '\0') {
      uVar2 = 0x32;
      goto LAB_0011fbfe;
    }
    uVar2 = 0x96;
    uVar9 = 200;
  }
  uVar2 = UnityEngine.Random::Range(0,uVar2,uVar9,0);
LAB_0011fc08:
  iVar3 = *(int *)(iVar8 + 0x4c);
  if (iVar3 != 0) {
    unaff_d8 = 0x3f8000003f800000;
    uVar14 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),_UNK_0011fc54);
    iVar6 = -1;
    do {
      iVar3 = GameWorld::get_DifficultyLevel(iVar3,0);
      iVar6 = iVar6 + 1;
      if (iVar3 <= iVar6) goto LAB_0011fc32;
      unaff_d8 = FloatVectorMult(unaff_d8,uVar14,2,0x20);
      iVar3 = *(int *)(iVar8 + 0x4c);
    } while (iVar3 != 0);
  }
  func_0x00e899f0();
LAB_0011fc32:
  uVar14 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
  uVar14 = FloatVectorMult(uVar14,unaff_d8,2,0x20);
  uVar14 = FPToFixed(uVar14,0,0,3,0x20);
  return (uint)uVar14;
}



// bool Enemy__RaycastTargetPlayer (Enemy_o* __this, UnityEngine_RaycastHit_o* rayhit, const MethodInfo* method);
// RVA 0x11b3e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Enemy::RaycastTargetPlayer(int param_1,undefined4 param_2)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int extraout_r1;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar13;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [12];
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined1 auStack_114 [4];
  undefined4 uStack_110;
  undefined4 auStack_108 [2];
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [12];
  undefined1 auStack_8c [12];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam0141d154 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    cRam0141d154 = '\x01';
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    UnityEngine.Transform::get_position(&uStack_2c,*(int *)(param_1 + 0xc),0);
    uStack_34 = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    UnityEngine.Vector3::_ctor(&uStack_38,0,0x3f000000,0);
    UnityEngine.Vector3::op_Addition(&uStack_44,0,uStack_2c,uStack_28);
    if (*(int *)(param_1 + 0x1c) != 0) {
      UnityEngine.Transform::get_position(&uStack_50,*(int *)(param_1 + 0x1c),0);
      uStack_58 = 0;
      uStack_5c = 0;
      uStack_54 = 0;
      UnityEngine.Vector3::_ctor(&uStack_5c,0,0x3f000000,0);
      UnityEngine.Vector3::op_Addition(&uStack_68,0,uStack_50,uStack_4c);
      if (*(int *)(param_1 + 0xc) != 0) {
        UnityEngine.Transform::get_position(&uStack_74,*(int *)(param_1 + 0xc),0);
        uStack_7c = 0;
        uStack_80 = 0;
        uStack_78 = 0;
        UnityEngine.Vector3::_ctor(&uStack_80,0,0x3f000000,0);
        UnityEngine.Vector3::op_Addition(auStack_8c,0,uStack_74,uStack_70);
        UnityEngine.Vector3::op_Subtraction(auStack_98,0,uStack_68,uStack_64);
        uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_b0 = 0;
        uStack_9c = 0;
        uStack_a0 = 0;
        UnityEngine.Ray::_ctor(&uStack_b0,uStack_44,uStack_40,uStack_3c);
        puVar2 = PTR_DAT_0127cc1c;
        *(undefined4 *)(param_1 + 0x114) = uStack_b0;
        *(undefined4 *)(param_1 + 0x118) = uStack_ac;
        *(undefined4 *)(param_1 + 0x11c) = uStack_a8;
        *(undefined4 *)(param_1 + 0x120) = uStack_a4;
        *(ulonglong *)(param_1 + 0x124) = CONCAT44(uStack_9c,uStack_a0);
        uVar3 = *(undefined4 *)(param_1 + 0x114);
        uVar11 = *(undefined4 *)(param_1 + 0x118);
        uVar7 = *(undefined4 *)(param_1 + 0x11c);
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar4 = UnityEngine.Physics::Raycast(0,uVar3,uVar11,uVar7);
        return iVar4;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_f4 = param_2;
  if (cRam0141d158 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    cRam0141d158 = '\x01';
  }
  func_0x00e97d5c(&uStack_fc,0x1a,iVar4);
  (*(code *)*puStack_f8)(uStack_fc);
  if (*(int *)(iVar4 + 0x1c) != 0) {
    UnityEngine.Transform::get_position(auStack_108,*(int *)(iVar4 + 0x1c),0);
    iVar5 = ArriveAtTargetWaypoint(iVar4);
    if (iVar5 != 1) {
      iVar5 = UnityEngine.Time::get_time(0,0);
      uVar13 = FloatVectorSub(CONCAT44(iVar5,iVar5),
                              CONCAT44(extraout_s3,*(undefined4 *)(iVar4 + 0x88)),2,0x20);
      if ((float)uVar13 <= 3.0 / *(float *)(iVar4 + 0x74)) {
        return iVar5;
      }
    }
    uVar3 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar4 + 0x88) = uVar3;
    if (*(int *)(iVar4 + 0xc) != 0) {
      UnityEngine.Transform::get_position(auStack_114,*(int *)(iVar4 + 0xc),0);
      uVar3 = *(undefined4 *)(iVar4 + 0x40);
      uVar7 = *(undefined4 *)(iVar4 + 0x44);
      uVar11 = *(undefined4 *)(iVar4 + 0x48);
      UnityEngine.Vector3::get_zero(&uStack_120,0,0);
      iVar5 = UnityEngine.Vector3::op_Equality
                        (0,uVar3,uVar7,uVar11,uStack_120,uStack_11c,uStack_118,0);
      if (iVar5 == 1) {
        if (*(int *)(iVar4 + 0x1c) != 0) {
          UnityEngine.Transform::get_position(&uStack_12c,*(int *)(iVar4 + 0x1c),0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = Lobby::GetInstance(0,0);
          if (iVar5 != 0) {
            uVar3 = Lobby::GetChannelID(iVar5,0);
            ChangeTarget(iVar4,uStack_12c,uStack_128,uStack_124,uVar3,0);
            goto LAB_0011f76c;
          }
        }
      }
      else {
LAB_0011f76c:
        func_0x00e97d5c(&uStack_fc,0x1d,iVar4);
        iVar10 = iVar4 + 300;
        iVar5 = (*(code *)*puStack_f8)(uStack_fc,iVar10);
        if (iVar5 != 1) {
          return iVar5;
        }
        if (*(int *)(iVar4 + 0x1c) != 0) {
          UnityEngine.Transform::get_position(&uStack_138,*(int *)(iVar4 + 0x1c),0);
          if (*(int *)(iVar4 + 0xc) != 0) {
            UnityEngine.Transform::get_position(&uStack_144,*(int *)(iVar4 + 0xc),0);
            UnityEngine.Vector3::op_Subtraction
                      (auStack_150,0,uStack_138,uStack_134,uStack_130,uStack_144,uStack_140,
                       uStack_13c,0);
            if (*(int *)(iVar4 + 0x68) != 0) {
              func_0x00e97d5c(&uStack_fc,4);
              iVar5 = (*(code *)*puStack_f8)(uStack_fc);
              if (iVar5 == 1) {
                iVar5 = UnityEngine.RaycastHit::get_collider(iVar10,0);
                if ((iVar5 != 0) &&
                   (iVar5 = UnityEngine.Component::get_gameObject(iVar5,0), iVar5 != 0)) {
                  iVar5 = UnityEngine.GameObject::get_layer(iVar5,0);
                  puVar2 = PTR_DAT_0127cc1c;
                  iVar6 = *(int *)PTR_DAT_0127cc1c;
                  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar6 = *(int *)puVar2;
                  }
                  if (iVar5 != *(int *)(*(int *)(iVar6 + 0x50) + 0x14)) goto LAB_0011f836;
LAB_0011f8a0:
                  if (*(int *)(iVar4 + 0x68) != 0) {
                    uVar3 = Player::GetUserID(*(int *)(iVar4 + 0x68),0);
                    ChangeTarget(iVar4,auStack_108[0],uStack_110,uStack_100,uVar3,0);
                    iVar5 = *(int *)(iVar4 + 0x60);
                    if (iVar5 != 0) {
                      *(undefined8 *)(iVar5 + 8) = 0;
                      uVar3 = UnityEngine.Time::get_time(0,0);
                      *(undefined4 *)(iVar5 + 0x10) = uVar3;
                      *(undefined1 *)(iVar4 + 0x178) = 1;
                      return 1;
                    }
                  }
                }
              }
              else {
LAB_0011f836:
                if (*(int *)(iVar4 + 0x68) != 0) {
                  func_0x00e97d5c(&uStack_fc,4);
                  iVar5 = (*(code *)*puStack_f8)(uStack_fc);
                  if (iVar5 == 0) {
                    iVar5 = UnityEngine.RaycastHit::get_collider(iVar10,0);
                    if ((iVar5 == 0) ||
                       (iVar5 = UnityEngine.Component::get_gameObject(iVar5,0), iVar5 == 0))
                    goto LAB_0011fbb2;
                    iVar5 = UnityEngine.GameObject::get_layer(iVar5,0);
                    puVar2 = PTR_DAT_0127cc1c;
                    iVar6 = *(int *)PTR_DAT_0127cc1c;
                    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar6 = *(int *)puVar2;
                    }
                    if (iVar5 == *(int *)(*(int *)(iVar6 + 0x50) + 0x24)) goto LAB_0011f8a0;
                  }
                  *(undefined1 *)(iVar4 + 0x178) = 0;
                  if (*(int *)(iVar4 + 0xc) != 0) {
                    iVar5 = *(int *)(iVar4 + 0x60);
                    UnityEngine.Transform::get_position(&uStack_15c,*(int *)(iVar4 + 0xc),0);
                    if (iVar5 != 0) {
                      iVar5 = AStarPathFinding::GetNextWayPoint
                                        (iVar5,uStack_15c,uStack_158,uStack_154,
                                         *(undefined4 *)(iVar4 + 0x68),iVar4);
                      if (iVar5 == 1) {
                        if (*(int *)(iVar4 + 0x60) == 0) goto LAB_0011fbb2;
                        if (*(int *)(*(int *)(iVar4 + 0x60) + 0xc) != 0) {
                          WayPoint::get_Position(&uStack_168);
                          ChangeTarget(iVar4,uStack_168,uStack_164,uStack_160,0,0);
                        }
                      }
                      iVar5 = UnityEngine.Time::get_time(0,0);
                      uVar13 = FloatVectorSub(CONCAT44(iVar5,iVar5),
                                              CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 0x90)),2,
                                              0x20);
                      if ((float)uVar13 <= 5.0) {
                        return iVar5;
                      }
                      iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0xc),0,0);
                      if (iVar5 != 1) {
                        return iVar5;
                      }
                      if (*(int *)(iVar4 + 0x60) != 0) {
                        if (*(int *)(*(int *)(iVar4 + 0x60) + 0xc) == 0) {
                          return 0;
                        }
                        if (*(int *)(iVar4 + 0xc) != 0) {
                          UnityEngine.Transform::get_position(&uStack_174,*(int *)(iVar4 + 0xc),0);
                          uStack_17c = 0;
                          uStack_180 = 0;
                          uStack_178 = 0;
                          UnityEngine.Vector3::_ctor(&uStack_180,0,0x3f000000,0,0);
                          UnityEngine.Vector3::op_Addition
                                    (&uStack_18c,0,uStack_174,uStack_170,uStack_16c,uStack_180,
                                     uStack_17c,uStack_178,0);
                          iVar6 = *(int *)(iVar4 + 0x60);
                          iVar5 = extraout_r1;
                          if (iVar6 != 0) {
                            iVar5 = *(int *)(iVar6 + 0xc);
                          }
                          if (iVar6 != 0 && iVar5 != 0) {
                            WayPoint::get_Position(&uStack_198);
                            if (*(int *)(iVar4 + 0xc) != 0) {
                              UnityEngine.Transform::get_position
                                        (&uStack_1a4,*(int *)(iVar4 + 0xc),0);
                              uStack_1ac = 0;
                              uStack_1b0 = 0;
                              uStack_1a8 = 0;
                              UnityEngine.Vector3::_ctor(&uStack_1b0,0,0x3f000000,0,0);
                              UnityEngine.Vector3::op_Addition
                                        (&uStack_1bc,0,uStack_1a4,uStack_1a0,uStack_19c,uStack_1b0,
                                         uStack_1ac,uStack_1a8,0);
                              UnityEngine.Vector3::op_Subtraction
                                        (&uStack_1c8,0,uStack_198,uStack_194,uStack_190,uStack_1bc,
                                         uStack_1b8,uStack_1b4,0);
                              uStack_1dc = *(undefined4 *)
                                            ((undefined1  [16])0x0 + (undefined1  [16])0x4);
                              uStack_1d8 = *(undefined4 *)
                                            ((undefined1  [16])0x0 + (undefined1  [16])0x8);
                              uStack_1d4 = *(undefined4 *)
                                            ((undefined1  [16])0x0 + (undefined1  [16])0xc);
                              uStack_1e0 = 0;
                              uStack_1cc = 0;
                              uStack_1d0 = 0;
                              UnityEngine.Ray::_ctor
                                        (&uStack_1e0,uStack_18c,uStack_188,uStack_184,uStack_1c8,
                                         uStack_1c4,uStack_1c0,0);
                              puVar2 = PTR_DAT_0127cc1c;
                              auVar1._8_4_ = uStack_1d8;
                              auVar1._0_8_ = CONCAT44(uStack_1dc,uStack_1e0);
                              auVar1._12_4_ = uStack_1d4;
                              *(ulonglong *)(iVar4 + 0x114) = CONCAT44(uStack_1dc,uStack_1e0);
                              *(longlong *)(iVar4 + 0x11c) = auVar1._8_8_;
                              *(ulonglong *)(iVar4 + 0x124) = CONCAT44(uStack_1cc,uStack_1d0);
                              iVar5 = *(int *)puVar2;
                              uVar3 = *(undefined4 *)(iVar4 + 0x114);
                              uVar7 = *(undefined4 *)(iVar4 + 0x118);
                              uVar11 = *(undefined4 *)(iVar4 + 0x11c);
                              uVar12 = *(undefined4 *)(iVar4 + 0x120);
                              uVar8 = *(undefined4 *)(iVar4 + 0x124);
                              uVar9 = *(undefined4 *)(iVar4 + 0x128);
                              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar5 + 0x60) == 0)) {
                                func_0x00e97f1c(iVar5,0,uVar7);
                                iVar5 = *(int *)puVar2;
                              }
                              iVar5 = *(int *)(iVar5 + 0x50);
                              iVar5 = UnityEngine.Physics::Raycast
                                                (0,uVar3,uVar7,uVar11,uVar12,uVar8,uVar9,iVar10,
                                                 0x42c80000,
                                                 1 << (*(uint *)(iVar5 + 0x30) & 0x1f) |
                                                 1 << (*(uint *)(iVar5 + 4) & 0x1f) |
                                                 1 << (*(uint *)(iVar5 + 8) & 0x1f) |
                                                 1 << (*(uint *)(iVar5 + 0x10) & 0x1f),0);
                              if (iVar5 != 1) goto LAB_0011fb9e;
                              iVar5 = *(int *)(iVar4 + 0x60);
                              if (iVar5 != 0) {
                                *(undefined8 *)(iVar5 + 8) = 0;
                                uVar3 = UnityEngine.Time::get_time(0,0);
                                *(undefined4 *)(iVar5 + 0x10) = uVar3;
                                if (*(int *)(iVar4 + 0xc) != 0) {
                                  iVar5 = *(int *)(iVar4 + 0x60);
                                  UnityEngine.Transform::get_position
                                            (&uStack_1ec,*(int *)(iVar4 + 0xc),0);
                                  if (iVar5 != 0) {
                                    iVar5 = AStarPathFinding::GetNextWayPoint
                                                      (iVar5,uStack_1ec,uStack_1e8,uStack_1e4,
                                                       *(undefined4 *)(iVar4 + 0x68),iVar4);
                                    if (iVar5 != 1) {
LAB_0011fb9e:
                                      iVar5 = UnityEngine.Time::get_time(0,0);
                                      *(int *)(iVar4 + 0x90) = iVar5;
                                      return iVar5;
                                    }
                                    if (*(int *)(iVar4 + 0x60) != 0) {
                                      if (*(int *)(*(int *)(iVar4 + 0x60) + 0xc) != 0) {
                                        WayPoint::get_Position(&uStack_1f8);
                                        ChangeTarget(iVar4,uStack_1f8,uStack_1f4,uStack_1f0,0,0);
                                      }
                                      goto LAB_0011fb9e;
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
LAB_0011fbb2:
  uVar13 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar13 >> 0x20);
  iVar4 = (int)uVar13;
  if (iVar5 == 0) {
    if (*(char *)(iVar4 + 0x1ea) == '\0') {
      uVar3 = 0x32;
      uVar7 = 0x50;
    }
    else {
      uVar3 = 100;
LAB_0011fbfe:
      uVar7 = 0x96;
    }
  }
  else {
    if (iVar5 != 1) {
      uVar3 = 0;
      goto LAB_0011fc08;
    }
    if (*(char *)(iVar4 + 0x1ea) == '\0') {
      uVar3 = 0x32;
      goto LAB_0011fbfe;
    }
    uVar3 = 0x96;
    uVar7 = 200;
  }
  uVar3 = UnityEngine.Random::Range(0,uVar3,uVar7,0);
LAB_0011fc08:
  iVar5 = *(int *)(iVar4 + 0x4c);
  if (iVar5 != 0) {
    unaff_d8 = 0x3f8000003f800000;
    uVar13 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),_UNK_0011fc54);
    iVar10 = -1;
    do {
      iVar5 = GameWorld::get_DifficultyLevel(iVar5,0);
      iVar10 = iVar10 + 1;
      if (iVar5 <= iVar10) goto LAB_0011fc32;
      unaff_d8 = FloatVectorMult(unaff_d8,uVar13,2,0x20);
      iVar5 = *(int *)(iVar4 + 0x4c);
    } while (iVar5 != 0);
  }
  func_0x00e899f0();
LAB_0011fc32:
  uVar13 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
  uVar13 = FloatVectorMult(uVar13,unaff_d8,2,0x20);
  uVar13 = FPToFixed(uVar13,0,0,3,0x20);
  return (int)uVar13;
}



// void Enemy__FindPath (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11b61c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Enemy::FindPath(int param_1)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar12;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined1 auStack_7c [12];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 auStack_34 [2];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d158 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    cRam0141d158 = '\x01';
  }
  func_0x00e97d5c(&uStack_28,0x1a,param_1);
  (*(code *)*puStack_24)(uStack_28);
  if (*(int *)(param_1 + 0x1c) != 0) {
    UnityEngine.Transform::get_position(auStack_34,*(int *)(param_1 + 0x1c),0);
    iVar4 = ArriveAtTargetWaypoint(param_1);
    if (iVar4 != 1) {
      iVar4 = UnityEngine.Time::get_time(0,0);
      uVar12 = FloatVectorSub(CONCAT44(iVar4,iVar4),
                              CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x88)),2,0x20);
      if ((float)uVar12 <= 3.0 / *(float *)(param_1 + 0x74)) {
        return iVar4;
      }
    }
    uVar3 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(param_1 + 0x88) = uVar3;
    if (*(int *)(param_1 + 0xc) != 0) {
      UnityEngine.Transform::get_position(auStack_40,*(int *)(param_1 + 0xc),0);
      uVar3 = *(undefined4 *)(param_1 + 0x40);
      uVar7 = *(undefined4 *)(param_1 + 0x44);
      uVar8 = *(undefined4 *)(param_1 + 0x48);
      UnityEngine.Vector3::get_zero(&uStack_4c,0,0);
      iVar4 = UnityEngine.Vector3::op_Equality(0,uVar3,uVar7,uVar8,uStack_4c,uStack_48,uStack_44,0);
      if (iVar4 == 1) {
        if (*(int *)(param_1 + 0x1c) != 0) {
          UnityEngine.Transform::get_position(&uStack_58,*(int *)(param_1 + 0x1c),0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = Lobby::GetInstance(0,0);
          if (iVar4 != 0) {
            uVar3 = Lobby::GetChannelID(iVar4,0);
            ChangeTarget(param_1,uStack_58,uStack_54,uStack_50,uVar3,0);
            goto LAB_0011f76c;
          }
        }
      }
      else {
LAB_0011f76c:
        func_0x00e97d5c(&uStack_28,0x1d,param_1);
        iVar10 = param_1 + 300;
        iVar4 = (*(code *)*puStack_24)(uStack_28,iVar10);
        if (iVar4 != 1) {
          return iVar4;
        }
        if (*(int *)(param_1 + 0x1c) != 0) {
          UnityEngine.Transform::get_position(&uStack_64,*(int *)(param_1 + 0x1c),0);
          if (*(int *)(param_1 + 0xc) != 0) {
            UnityEngine.Transform::get_position(&uStack_70,*(int *)(param_1 + 0xc),0);
            UnityEngine.Vector3::op_Subtraction
                      (auStack_7c,0,uStack_64,uStack_60,uStack_5c,uStack_70,uStack_6c,uStack_68,0);
            if (*(int *)(param_1 + 0x68) != 0) {
              func_0x00e97d5c(&uStack_28,4);
              iVar4 = (*(code *)*puStack_24)(uStack_28);
              if (iVar4 == 1) {
                iVar4 = UnityEngine.RaycastHit::get_collider(iVar10,0);
                if ((iVar4 != 0) &&
                   (iVar4 = UnityEngine.Component::get_gameObject(iVar4,0), iVar4 != 0)) {
                  iVar4 = UnityEngine.GameObject::get_layer(iVar4,0);
                  puVar2 = PTR_DAT_0127cc1c;
                  iVar5 = *(int *)PTR_DAT_0127cc1c;
                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar5 = *(int *)puVar2;
                  }
                  if (iVar4 != *(int *)(*(int *)(iVar5 + 0x50) + 0x14)) goto LAB_0011f836;
LAB_0011f8a0:
                  if (*(int *)(param_1 + 0x68) != 0) {
                    uVar3 = Player::GetUserID(*(int *)(param_1 + 0x68),0);
                    ChangeTarget(param_1,auStack_34[0],uStack_3c,uStack_2c,uVar3,0);
                    iVar4 = *(int *)(param_1 + 0x60);
                    if (iVar4 != 0) {
                      *(undefined8 *)(iVar4 + 8) = 0;
                      uVar3 = UnityEngine.Time::get_time(0,0);
                      *(undefined4 *)(iVar4 + 0x10) = uVar3;
                      *(undefined1 *)(param_1 + 0x178) = 1;
                      return 1;
                    }
                  }
                }
              }
              else {
LAB_0011f836:
                if (*(int *)(param_1 + 0x68) != 0) {
                  func_0x00e97d5c(&uStack_28,4);
                  iVar4 = (*(code *)*puStack_24)(uStack_28);
                  if (iVar4 == 0) {
                    iVar4 = UnityEngine.RaycastHit::get_collider(iVar10,0);
                    if ((iVar4 == 0) ||
                       (iVar4 = UnityEngine.Component::get_gameObject(iVar4,0), iVar4 == 0))
                    goto LAB_0011fbb2;
                    iVar4 = UnityEngine.GameObject::get_layer(iVar4,0);
                    puVar2 = PTR_DAT_0127cc1c;
                    iVar5 = *(int *)PTR_DAT_0127cc1c;
                    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar5 = *(int *)puVar2;
                    }
                    if (iVar4 == *(int *)(*(int *)(iVar5 + 0x50) + 0x24)) goto LAB_0011f8a0;
                  }
                  *(undefined1 *)(param_1 + 0x178) = 0;
                  if (*(int *)(param_1 + 0xc) != 0) {
                    iVar4 = *(int *)(param_1 + 0x60);
                    UnityEngine.Transform::get_position(&uStack_88,*(int *)(param_1 + 0xc),0);
                    if (iVar4 != 0) {
                      iVar4 = AStarPathFinding::GetNextWayPoint
                                        (iVar4,uStack_88,uStack_84,uStack_80,
                                         *(undefined4 *)(param_1 + 0x68),param_1);
                      if (iVar4 == 1) {
                        if (*(int *)(param_1 + 0x60) == 0) goto LAB_0011fbb2;
                        if (*(int *)(*(int *)(param_1 + 0x60) + 0xc) != 0) {
                          WayPoint::get_Position(&uStack_94);
                          ChangeTarget(param_1,uStack_94,uStack_90,uStack_8c,0,0);
                        }
                      }
                      iVar4 = UnityEngine.Time::get_time(0,0);
                      uVar12 = FloatVectorSub(CONCAT44(iVar4,iVar4),
                                              CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x90)),
                                              2,0x20);
                      if ((float)uVar12 <= 5.0) {
                        return iVar4;
                      }
                      iVar4 = UnityEngine.Object::op_Inequality
                                        (0,*(undefined4 *)(param_1 + 0xc),0,0);
                      if (iVar4 != 1) {
                        return iVar4;
                      }
                      if (*(int *)(param_1 + 0x60) != 0) {
                        if (*(int *)(*(int *)(param_1 + 0x60) + 0xc) == 0) {
                          return 0;
                        }
                        if (*(int *)(param_1 + 0xc) != 0) {
                          UnityEngine.Transform::get_position(&uStack_a0,*(int *)(param_1 + 0xc),0);
                          uStack_a8 = 0;
                          uStack_ac = 0;
                          uStack_a4 = 0;
                          UnityEngine.Vector3::_ctor(&uStack_ac,0,0x3f000000,0,0);
                          UnityEngine.Vector3::op_Addition
                                    (&uStack_b8,0,uStack_a0,uStack_9c,uStack_98,uStack_ac,uStack_a8,
                                     uStack_a4,0);
                          iVar5 = *(int *)(param_1 + 0x60);
                          iVar4 = extraout_r1;
                          if (iVar5 != 0) {
                            iVar4 = *(int *)(iVar5 + 0xc);
                          }
                          if (iVar5 != 0 && iVar4 != 0) {
                            WayPoint::get_Position(&uStack_c4);
                            if (*(int *)(param_1 + 0xc) != 0) {
                              UnityEngine.Transform::get_position
                                        (&uStack_d0,*(int *)(param_1 + 0xc),0);
                              uStack_d8 = 0;
                              uStack_dc = 0;
                              uStack_d4 = 0;
                              UnityEngine.Vector3::_ctor(&uStack_dc,0,0x3f000000,0,0);
                              UnityEngine.Vector3::op_Addition
                                        (&uStack_e8,0,uStack_d0,uStack_cc,uStack_c8,uStack_dc,
                                         uStack_d8,uStack_d4,0);
                              UnityEngine.Vector3::op_Subtraction
                                        (&uStack_f4,0,uStack_c4,uStack_c0,uStack_bc,uStack_e8,
                                         uStack_e4,uStack_e0,0);
                              uStack_108 = *(undefined4 *)
                                            ((undefined1  [16])0x0 + (undefined1  [16])0x4);
                              uStack_104 = *(undefined4 *)
                                            ((undefined1  [16])0x0 + (undefined1  [16])0x8);
                              uStack_100 = *(undefined4 *)
                                            ((undefined1  [16])0x0 + (undefined1  [16])0xc);
                              uStack_10c = 0;
                              uStack_f8 = 0;
                              uStack_fc = 0;
                              UnityEngine.Ray::_ctor
                                        (&uStack_10c,uStack_b8,uStack_b4,uStack_b0,uStack_f4,
                                         uStack_f0,uStack_ec,0);
                              puVar2 = PTR_DAT_0127cc1c;
                              auVar1._8_4_ = uStack_104;
                              auVar1._0_8_ = CONCAT44(uStack_108,uStack_10c);
                              auVar1._12_4_ = uStack_100;
                              *(ulonglong *)(param_1 + 0x114) = CONCAT44(uStack_108,uStack_10c);
                              *(longlong *)(param_1 + 0x11c) = auVar1._8_8_;
                              *(ulonglong *)(param_1 + 0x124) = CONCAT44(uStack_f8,uStack_fc);
                              iVar4 = *(int *)puVar2;
                              uVar3 = *(undefined4 *)(param_1 + 0x114);
                              uVar7 = *(undefined4 *)(param_1 + 0x118);
                              uVar8 = *(undefined4 *)(param_1 + 0x11c);
                              uVar11 = *(undefined4 *)(param_1 + 0x120);
                              uVar6 = *(undefined4 *)(param_1 + 0x124);
                              uVar9 = *(undefined4 *)(param_1 + 0x128);
                              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar4 + 0x60) == 0)) {
                                func_0x00e97f1c(iVar4,0,uVar7);
                                iVar4 = *(int *)puVar2;
                              }
                              iVar4 = *(int *)(iVar4 + 0x50);
                              iVar4 = UnityEngine.Physics::Raycast
                                                (0,uVar3,uVar7,uVar8,uVar11,uVar6,uVar9,iVar10,
                                                 0x42c80000,
                                                 1 << (*(uint *)(iVar4 + 0x30) & 0x1f) |
                                                 1 << (*(uint *)(iVar4 + 4) & 0x1f) |
                                                 1 << (*(uint *)(iVar4 + 8) & 0x1f) |
                                                 1 << (*(uint *)(iVar4 + 0x10) & 0x1f),0);
                              if (iVar4 != 1) goto LAB_0011fb9e;
                              iVar4 = *(int *)(param_1 + 0x60);
                              if (iVar4 != 0) {
                                *(undefined8 *)(iVar4 + 8) = 0;
                                uVar3 = UnityEngine.Time::get_time(0,0);
                                *(undefined4 *)(iVar4 + 0x10) = uVar3;
                                if (*(int *)(param_1 + 0xc) != 0) {
                                  iVar4 = *(int *)(param_1 + 0x60);
                                  UnityEngine.Transform::get_position
                                            (&uStack_118,*(int *)(param_1 + 0xc),0);
                                  if (iVar4 != 0) {
                                    iVar4 = AStarPathFinding::GetNextWayPoint
                                                      (iVar4,uStack_118,uStack_114,uStack_110,
                                                       *(undefined4 *)(param_1 + 0x68),param_1);
                                    if (iVar4 != 1) {
LAB_0011fb9e:
                                      iVar4 = UnityEngine.Time::get_time(0,0);
                                      *(int *)(param_1 + 0x90) = iVar4;
                                      return iVar4;
                                    }
                                    if (*(int *)(param_1 + 0x60) != 0) {
                                      if (*(int *)(*(int *)(param_1 + 0x60) + 0xc) != 0) {
                                        WayPoint::get_Position(&uStack_124);
                                        ChangeTarget(param_1,uStack_124,uStack_120,uStack_11c,0,0);
                                      }
                                      goto LAB_0011fb9e;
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
LAB_0011fbb2:
  uVar12 = func_0x00e899f0();
  iVar10 = (int)((ulonglong)uVar12 >> 0x20);
  iVar4 = (int)uVar12;
  if (iVar10 == 0) {
    if (*(char *)(iVar4 + 0x1ea) == '\0') {
      uVar3 = 0x32;
      uVar7 = 0x50;
    }
    else {
      uVar3 = 100;
LAB_0011fbfe:
      uVar7 = 0x96;
    }
  }
  else {
    if (iVar10 != 1) {
      uVar3 = 0;
      goto LAB_0011fc08;
    }
    if (*(char *)(iVar4 + 0x1ea) == '\0') {
      uVar3 = 0x32;
      goto LAB_0011fbfe;
    }
    uVar3 = 0x96;
    uVar7 = 200;
  }
  uVar3 = UnityEngine.Random::Range(0,uVar3,uVar7,0);
LAB_0011fc08:
  iVar10 = *(int *)(iVar4 + 0x4c);
  if (iVar10 != 0) {
    unaff_d8 = 0x3f8000003f800000;
    uVar12 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),_UNK_0011fc54);
    iVar5 = -1;
    do {
      iVar10 = GameWorld::get_DifficultyLevel(iVar10,0);
      iVar5 = iVar5 + 1;
      if (iVar10 <= iVar5) goto LAB_0011fc32;
      unaff_d8 = FloatVectorMult(unaff_d8,uVar12,2,0x20);
      iVar10 = *(int *)(iVar4 + 0x4c);
    } while (iVar10 != 0);
  }
  func_0x00e899f0();
LAB_0011fc32:
  uVar12 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
  uVar12 = FloatVectorMult(uVar12,unaff_d8,2,0x20);
  uVar12 = FPToFixed(uVar12,0,0,3,0x20);
  return (int)uVar12;
}



// int32_t Enemy__GetLoot (Enemy_o* __this, int32_t lootType, const MethodInfo* method);
// RVA 0x11bbb8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Enemy::GetLoot(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar5;
  
  if (param_2 == 0) {
    if (*(char *)(param_1 + 0x1ea) == '\0') {
      uVar2 = 0x32;
      uVar3 = 0x50;
    }
    else {
      uVar2 = 100;
LAB_0011fbfe:
      uVar3 = 0x96;
    }
  }
  else {
    if (param_2 != 1) {
      uVar2 = 0;
      goto LAB_0011fc08;
    }
    if (*(char *)(param_1 + 0x1ea) == '\0') {
      uVar2 = 0x32;
      goto LAB_0011fbfe;
    }
    uVar2 = 0x96;
    uVar3 = 200;
  }
  uVar2 = UnityEngine.Random::Range(0,uVar2,uVar3,0);
LAB_0011fc08:
  iVar1 = *(int *)(param_1 + 0x4c);
  if (iVar1 != 0) {
    unaff_d8 = 0x3f8000003f800000;
    uVar5 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),_UNK_0011fc54);
    iVar4 = -1;
    do {
      iVar1 = GameWorld::get_DifficultyLevel(iVar1,0);
      iVar4 = iVar4 + 1;
      if (iVar1 <= iVar4) goto LAB_0011fc32;
      unaff_d8 = FloatVectorMult(unaff_d8,uVar5,2,0x20);
      iVar1 = *(int *)(param_1 + 0x4c);
    } while (iVar1 != 0);
  }
  func_0x00e899f0();
LAB_0011fc32:
  uVar5 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
  uVar5 = FloatVectorMult(uVar5,unaff_d8,2,0x20);
  uVar5 = FPToFixed(uVar5,0,0,3,0x20);
  return (int)uVar5;
}



// bool Enemy__OnSpecialState (Enemy_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x11bc58

undefined4 Enemy::OnSpecialState(void)

{
  return 0;
}



// EnemyState_o* Enemy__EnterSpecialState (Enemy_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x11bc5c

undefined4 Enemy::EnterSpecialState(void)

{
  return 0;
}



// void Enemy__DoMove (Enemy_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x11bc60

uint Enemy::DoMove(int param_1,undefined4 param_2)

{
  byte bVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  undefined *puVar9;
  undefined4 *puVar10;
  uint extraout_r1;
  undefined4 *extraout_r2;
  undefined4 uVar11;
  undefined4 extraout_r3;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 uVar15;
  undefined *puVar16;
  undefined *unaff_r10;
  undefined4 uVar17;
  bool bVar18;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float fVar19;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s0_09;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 uStack_27c;
  float fStack_278;
  uint uStack_274;
  undefined4 uStack_270;
  float fStack_26c;
  uint uStack_268;
  undefined1 auStack_264 [4];
  undefined4 uStack_260;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  float fStack_20c;
  uint uStack_208;
  undefined *puStack_204;
  undefined *puStack_200;
  int iStack_1fc;
  int iStack_1f8;
  uint uStack_1f4;
  undefined *puStack_1f0;
  int *piStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 *puStack_1d0;
  int iStack_1cc;
  uint uStack_1c8;
  int aiStack_1c4 [3];
  undefined *puStack_1b8;
  int iStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  uint uStack_19c;
  int iStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  uint uStack_184;
  undefined *puStack_180;
  int iStack_17c;
  int iStack_178;
  undefined4 uStack_174;
  undefined4 *puStack_170;
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined1 auStack_120 [4];
  float fStack_11c;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined *puStack_10c;
  undefined4 uStack_108;
  undefined *puStack_104;
  undefined8 uStack_d4;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [12];
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_8c = *(undefined4 *)(param_1 + 0x74);
  uStack_90 = *(undefined4 *)(param_1 + 0x5c);
  iVar14 = *(int *)(param_1 + 0xc);
  uStack_88 = 0;
  UnityEngine.Vector3::op_Multiply
            (uStack_8c,&uStack_30,0,*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58))
  ;
  uStack_90 = uStack_28;
  uStack_88 = 0;
  uStack_8c = param_2;
  UnityEngine.Vector3::op_Multiply(&uStack_3c,0,uStack_30,uStack_2c);
  uVar4 = 0;
  if (iVar14 != 0) {
    uStack_90 = 0;
    uStack_8c = 0;
    UnityEngine.Transform::Translate(iVar14,uStack_3c,uStack_38,uStack_34);
    func_0x00e97d5c(&uStack_24,0x26,param_1);
    (*(code *)*uStack_20)(&uStack_48,uStack_24);
    UnityEngine.Vector3::get_up(&uStack_54,0,0);
    uStack_90 = uStack_4c;
    uStack_8c = uStack_48;
    uStack_88 = uStack_44;
    uStack_84 = uStack_40;
    uStack_80 = 0;
    UnityEngine.Quaternion::FromToRotation(&uStack_64,0,uStack_54,uStack_50);
    iVar14 = *(int *)(param_1 + 0xc);
    uStack_88 = *(undefined4 *)(param_1 + 0x180);
    uStack_84 = *(undefined4 *)(param_1 + 0x184);
    param_2 = *(undefined4 *)(param_1 + 0x188);
    param_1 = *(int *)(param_1 + 0x18c);
    uStack_90 = uStack_5c;
    uStack_8c = uStack_58;
    uStack_78 = 0;
    uStack_80 = param_2;
    iStack_7c = param_1;
    UnityEngine.Quaternion::op_Multiply(&uStack_74,0,uStack_64,uStack_60);
    unaff_r10 = (undefined *)0x0;
    uVar4 = uStack_5c;
    if (iVar14 != 0) {
      uStack_90 = uStack_68;
      uStack_8c = 0;
      uVar3 = UnityEngine.Transform::set_rotation(iVar14,uStack_74,uStack_70,uStack_6c);
      return uVar3;
    }
  }
  iVar14 = func_0x00e899f0();
  uStack_94 = 0x11fd53;
  uStack_b0 = 0;
  uStack_a8 = 0;
  iStack_a4 = param_1;
  uStack_a0 = uVar4;
  uStack_9c = param_2;
  iStack_98 = (int)register0x00000054 + -8;
  if (*(int *)(iVar14 + 0xc) != 0) {
    UnityEngine.Transform::get_position(&uStack_bc,*(int *)(iVar14 + 0xc),0);
    if (*(int *)(iVar14 + 0x50) != 0) {
      param_2 = 0;
      iVar14 = Player::GetTransform(*(int *)(iVar14 + 0x50),0);
      if (iVar14 != 0) {
        UnityEngine.Transform::get_position(auStack_c8,iVar14,0);
        UnityEngine.Vector3::op_Subtraction(&uStack_d4,0,uStack_bc,uStack_b8);
        uStack_a8 = uStack_cc;
        uStack_b0 = uStack_d4;
        uVar3 = UnityEngine.Vector3::get_sqrMagnitude(&uStack_b0,0);
        return uVar3;
      }
    }
  }
  iVar14 = func_0x00e899f0();
  uStack_108 = 0;
  puStack_104 = unaff_r10;
  if (cRam0141d164 == '\0') {
    uVar4 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar4;
    cRam0141d164 = '\x01';
  }
  if (*(int *)(iVar14 + 0x15c) != 0) {
    uVar3 = Timer::Ready(*(int *)(iVar14 + 0x15c),0);
    if (uVar3 != 1) {
      return uVar3;
    }
    iVar5 = AudioManager::GetInstance(0,0);
    if (*(int *)(iVar14 + 0xc) != 0) {
      param_2 = *(undefined4 *)(iVar14 + 0x160);
      UnityEngine.Transform::get_position(&uStack_114,*(int *)(iVar14 + 0xc),0);
      if (iVar5 != 0) {
        AudioManager::PlaySoundAt(iVar5,param_2,uStack_114,uStack_110);
        unaff_r10 = puStack_10c;
        if (*(int *)(iVar14 + 0xc) != 0) {
          UnityEngine.Transform::get_position(auStack_120,*(int *)(iVar14 + 0xc),0);
          if (fRam0011fee8 <= fStack_11c) {
LAB_0011fed0:
            if (*(int *)(iVar14 + 0x15c) != 0) {
              uVar3 = Timer::Do(*(int *)(iVar14 + 0x15c),0);
              return uVar3;
            }
          }
          else if (*(int *)(iVar14 + 0x4c) != 0) {
            GameWorld::AddLostEnemy(*(int *)(iVar14 + 0x4c),(int)*(short *)(iVar14 + 0x1e8),0);
            iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
            System.Object::_ctor(iVar5,0);
            if (iVar5 != 0) {
              param_2 = 1;
              *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar14 + 0x6c);
              *(undefined1 *)(iVar5 + 0x28) = 1;
              UnityEngine.Vector3::get_down(&uStack_12c,0,0);
              UnityEngine.Vector3::op_Multiply(&uStack_138,0,uStack_12c,uStack_128);
              *(undefined4 *)(iVar5 + 0x24) = uStack_130;
              *(undefined8 *)(iVar5 + 0x1c) = uStack_138;
              *(undefined1 *)(iVar5 + 0x29) = 1;
              *(undefined4 *)(iVar5 + 0x18) = 1;
              HitEnemy(iVar14,iVar5);
              goto LAB_0011fed0;
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  *extraout_r2 = extraout_r3;
  extraout_r2[1] = param_2;
  puVar16 = (undefined *)0x141d17c;
  bVar18 = cRam0141d17c == '\0';
  fVar19 = extraout_s0;
  if (bVar18) {
    uVar4 = func_0x00e8e7f8(0xcd,extraout_r1,extraout_r2 + 2);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x197);
    *(undefined4 *)PTR_DAT_0127d748 = uVar4;
    uVar4 = func_0x00e8f1d0(0x227);
    cRam0141d17c = '\x01';
    *(undefined4 *)PTR_DAT_0127db38 = uVar4;
    fVar19 = extraout_s0_00;
  }
  puVar9 = (undefined *)(uint)bVar18;
  uVar3 = extraout_r1;
  if (*(int *)(iVar5 + 0x50) == 0) goto LAB_00120362;
  iVar6 = Player::IsPowerUp(*(int *)(iVar5 + 0x50),0,0);
  fVar19 = extraout_s0_01;
  if (iVar6 == 1) {
    uVar3 = extraout_r1;
    if (extraout_r1 == 0) goto LAB_00120362;
    uVar20 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(extraout_r1 + 0x14)),0,0,0,0x20);
    uVar20 = FloatVectorMult(uVar20,0x3fc000003fc00000,2,0x20);
    uVar20 = FPToFixed(uVar20,0,0,3,0x20);
    fVar19 = (float)uVar20;
    *(float *)(extraout_r1 + 0x14) = fVar19;
  }
  uVar3 = extraout_r1;
  if (*(int *)(iVar5 + 0x50) == 0) goto LAB_00120362;
  uVar20 = Player::GetAttackItemAssist(*(int *)(iVar5 + 0x50),0);
  fVar19 = (float)uVar20;
  if (0.0 < fVar19) {
    fVar7 = fVar19;
    if (extraout_r1 != 0) {
      fVar7 = *(float *)(iVar5 + 0x50);
    }
    uVar3 = extraout_r1;
    if (extraout_r1 == 0 || fVar7 == 0.0) goto LAB_00120362;
    uVar4 = *(undefined4 *)(extraout_r1 + 0x14);
    uVar22 = Player::GetAttackItemAssist(fVar7,0);
    uVar20 = FloatVectorAdd(CONCAT44((int)uVar22,(int)uVar22),0x3f8000003f800000,2);
    uVar21 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar4),0,0,0,0x20);
    uVar20 = FloatVectorMult(uVar21,uVar20,2,0x20);
    uVar21 = FPToFixed(uVar20,0,0,3,0x20);
    uVar20 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),(int)uVar21);
    *(int *)(extraout_r1 + 0x14) = (int)uVar21;
  }
  iVar6 = (int)((ulonglong)uVar20 >> 0x20);
  fVar19 = (float)uVar20;
  uVar3 = extraout_r1;
  if (extraout_r1 == 0) goto LAB_00120362;
  iVar8 = *(int *)(extraout_r1 + 0x18);
  if (iVar8 != 0x12) {
    iVar6 = *(int *)(extraout_r1 + 0x2c);
  }
  if (iVar8 == 0x12 || iVar6 == 0x26) {
    SlowDownEffect(iVar5);
    iVar8 = *(int *)(extraout_r1 + 0x18);
  }
  if (iVar8 == 0x27) {
    SetAimEffect(iVar5);
  }
  puVar9 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  uVar3 = extraout_r1;
  fVar19 = extraout_s0_02;
  if ((iVar6 == 0) ||
     (iVar6 = GameApp::GetGameMode(iVar6,0), uVar3 = extraout_r1, fVar19 = extraout_s0_03,
     iVar6 == 0)) goto LAB_00120362;
  iVar6 = GameMode::IsMultiPlayer(iVar6,0);
  puVar2 = PTR_DAT_0127cac4;
  fVar19 = extraout_s0_04;
  if (iVar6 == 1) {
    if (*(char *)(extraout_r1 + 0x29) != '\0') {
      unaff_r10 = *(undefined **)(iVar5 + 0x94);
      iVar6 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        fVar19 = (float)func_0x00e97f1c();
        iVar6 = *(int *)puVar2;
      }
      puVar16 = puVar2;
      if (unaff_r10 != (undefined *)**(undefined4 **)(iVar6 + 0x50)) {
        iVar14 = *(int *)(extraout_r1 + 0x14);
        func_0x00e97d5c(&uStack_174,0x27,iVar5);
        iVar6 = (*(code *)*puStack_170)(uStack_174);
        if (iVar6 == 1) {
          iVar14 = iVar14 / 10;
        }
        iStack_198 = iVar14;
        iStack_178 = iVar14;
        uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_178);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127db38,uVar4,0);
        UnityEngine.Debug::Log(0,uVar4,0);
        uStack_19c = (uint)*(byte *)(extraout_r1 + 0x18);
        bVar1 = *(byte *)(extraout_r1 + 0x28);
        iVar14 = (int)*(short *)(iVar5 + 0x1e8);
        unaff_r10 = *(undefined **)(extraout_r1 + 0x2c);
        puVar16 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d748);
        iStack_1b4 = 0;
        aiStack_1c4[2] = (uint)bVar1;
        puStack_1b8 = unaff_r10;
        EnemyOnHitRequest::_ctor(puVar16,iVar14,(int)(short)iStack_198,uStack_19c);
        if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar9 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar6 = GameApp::GetInstance(0,0);
        uVar3 = extraout_r1;
        fVar19 = extraout_s0_05;
        if ((iVar6 == 0) ||
           (iVar6 = GameApp::GetNetworkManager(iVar6,0), uVar3 = extraout_r1,
           fVar19 = extraout_s0_06, iVar6 == 0)) goto LAB_00120362;
        fVar19 = (float)NetworkManager::SendRequest(iVar6,puVar16,0);
      }
    }
  }
  else {
    uVar3 = extraout_r1;
    if (*(int *)(iVar5 + 0x50) == 0) goto LAB_00120362;
    iVar6 = Player::IsPowerUp(*(int *)(iVar5 + 0x50),4,0);
    fVar19 = extraout_s0_07;
    if (iVar6 == 1) {
      uVar20 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(extraout_r1 + 0x14)),0,0,0,0x20);
      uVar20 = FloatVectorMult(uVar20,CONCAT44(extraout_s3,uRam00120368),2,0x20);
      uVar20 = FPToFixed(uVar20,0,0,3,0x20);
      fVar19 = (float)uVar20;
      *(float *)(extraout_r1 + 0x14) = fVar19;
      iVar6 = *(int *)(iVar5 + 0x50);
      puVar16 = (undefined *)0x0;
      if (iVar6 == 0) goto LAB_00120362;
      iVar8 = Player::get_Hp(iVar6,0);
      uVar20 = FixedToFP(CONCAT44(extraout_s1_01,*(undefined4 *)(extraout_r1 + 0x14)),0,0,0,0x20);
      uVar20 = FPToFixed(uVar20,0,0,3,0x20);
      fVar19 = (float)Player::set_Hp(iVar6,(int)uVar20 + iVar8,0);
      puVar16 = *(undefined **)(iVar5 + 0x50);
      if (puVar16 == (undefined *)0x0) goto LAB_00120362;
      unaff_r10 = (undefined *)0x0;
      puVar9 = (undefined *)Player::get_Hp(puVar16,0);
      iVar6 = *(int *)(iVar5 + 0x50);
      if (iVar6 == 0) {
        fVar19 = (float)func_0x00e899f0();
        goto LAB_0012024a;
      }
LAB_001202a2:
      unaff_r10 = (undefined *)0x0;
      uVar4 = Player::get_MaxHp(iVar6,0);
      aiStack_1c4[2] = 0;
      uVar4 = UnityEngine.Mathf::Clamp(0,puVar9,0,uVar4);
      Player::set_Hp(puVar16,uVar4,0);
    }
    else {
LAB_0012024a:
      if (*(int *)(extraout_r1 + 0x18) == 0x16) {
        iVar6 = *(int *)(iVar5 + 0x50);
        puVar16 = (undefined *)0x0;
        if (iVar6 == 0) goto LAB_00120362;
        iVar8 = Player::get_Hp(iVar6,0);
        uVar20 = FixedToFP(CONCAT44(extraout_s1_02,*(undefined4 *)(extraout_r1 + 0x14)),0,0,0,0x20);
        uVar20 = FloatVectorMult(uVar20,0x3f0000003f000000,2,0x20);
        uVar20 = FPToFixed(uVar20,0,0,3,0x20);
        fVar19 = (float)Player::set_Hp(iVar6,(int)uVar20 + iVar8,0);
        puVar16 = *(undefined **)(iVar5 + 0x50);
        if (puVar16 == (undefined *)0x0) goto LAB_00120362;
        unaff_r10 = (undefined *)0x0;
        puVar9 = (undefined *)Player::get_Hp(puVar16,0);
        iVar6 = *(int *)(iVar5 + 0x50);
        fVar19 = extraout_s0_08;
        if (iVar6 == 0) goto LAB_00120362;
        goto LAB_001202a2;
      }
    }
    func_0x00e97d5c(&uStack_174,0x11,iVar5);
    fVar19 = (float)(*(code *)*puStack_170)(uStack_174,extraout_r1);
  }
  uVar3 = *(int *)(iVar5 + 0x3c) - 8;
  if (uVar3 < 7) {
    return uVar3;
  }
  uVar3 = extraout_r1;
  if (*(int *)(iVar5 + 0x1b4) != 0) {
    uVar3 = Timer::Ready(*(int *)(iVar5 + 0x1b4),0);
    if (uVar3 != 1) {
      return uVar3;
    }
    uVar3 = extraout_r1;
    fVar19 = extraout_s0_09;
    if (*(int *)(iVar5 + 0x4c) != 0) {
      puVar9 = (undefined *)GameWorld::GetHitBloodPool(*(int *)(iVar5 + 0x4c),0);
      iStack_198 = *(int *)(extraout_r1 + 0x20);
      uStack_19c = *(uint *)(extraout_r1 + 0x24);
      unaff_r10 = *(undefined **)(extraout_r1 + 0x1c);
      UnityEngine.Vector3::get_zero(&uStack_184,0,0);
      fVar19 = (float)UnityEngine.Quaternion::get_identity(&uStack_194,0,0);
      uVar3 = extraout_r1;
      if (puVar9 != (undefined *)0x0) {
        aiStack_1c4[2] = uStack_184;
        puStack_1b8 = puStack_180;
        iStack_1b4 = iStack_17c;
        uStack_1b0 = uStack_194;
        uStack_1ac = uStack_190;
        uStack_1a8 = uStack_18c;
        uStack_1a4 = uStack_188;
        uStack_1a0 = 0;
        fVar19 = (float)ObjectPool::CreateObject(puVar9,unaff_r10,iStack_198,uStack_19c);
        iVar14 = iStack_17c;
        uVar3 = uStack_184;
        puVar16 = puStack_180;
        if (*(int *)(iVar5 + 0x1b4) != 0) {
          uVar3 = Timer::Do(*(int *)(iVar5 + 0x1b4),0);
          return uVar3;
        }
      }
    }
  }
LAB_00120362:
  iVar6 = func_0x00e899f0(fVar19);
  *(undefined **)(iVar14 + 100) = puVar16;
  aiStack_1c4[0] = (int)&uStack_174 + 2;
  aiStack_1c4[1] = 0x120367;
  iStack_1cc = iVar14;
  uStack_1c8 = uVar3;
  if (*(int *)(iVar6 + 100) != 0) {
    iVar14 = Timer::Ready(*(int *)(iVar6 + 100),0);
    if (iVar14 != 1) {
      return 1;
    }
    if ((*(int *)(iVar6 + 0x4c) != 0) &&
       (iVar14 = GameWorld::GetEnemies(*(int *)(iVar6 + 0x4c),0), iVar14 != 0)) {
      uVar3 = *(uint *)(iVar6 + 0x1e4);
      func_0x00e97d5c(&uStack_1d4,0x25);
      (*(code *)*puStack_1d0)(uStack_1d4,uVar3);
      if (*(int *)(iVar6 + 8) != 0) {
        uVar3 = 0;
        UnityEngine.GameObject::SetActiveRecursively(*(int *)(iVar6 + 8),0,0);
        if (*(int *)(iVar6 + 8) != 0) {
          iVar14 = UnityEngine.GameObject::get_transform(*(int *)(iVar6 + 8),0);
          uStack_1dc = 0;
          uStack_1e0 = 0;
          uStack_1d8 = 0;
          uStack_1e4 = 0;
          UnityEngine.Vector3::_ctor(&uStack_1e0,0,0x447a0000,0);
          iVar6 = 0;
          if (iVar14 != 0) {
            uStack_1e4 = 0;
            UnityEngine.Transform::set_position(iVar14,uStack_1e0,uStack_1dc,uStack_1d8);
            return 1;
          }
        }
      }
    }
  }
  uVar20 = func_0x00e899f0();
  iVar14 = (int)((ulonglong)uVar20 >> 0x20);
  puVar10 = (undefined4 *)uVar20;
  uStack_1e8 = 0x1203f5;
  puStack_204 = puVar9;
  puStack_200 = unaff_r10;
  iStack_1fc = iVar5;
  iStack_1f8 = iVar6;
  uStack_1f4 = uVar3;
  puStack_1f0 = puVar16;
  piStack_1ec = aiStack_1c4;
  uVar4 = extraout_s1_03;
  if (cRam0141d170 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    cRam0141d170 = '\x01';
    uVar4 = extraout_s1_04;
  }
  puVar16 = PTR_DAT_0127cb44;
  iVar5 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar16;
    uVar4 = extraout_s1_05;
  }
  uVar20 = FixedToFP(CONCAT44(uVar4,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x4c)),0,0,0,0x20);
  *(int *)(iVar14 + 0x174) = (int)uVar20;
  UnityEngine.Vector3::get_up((int)uVar20,&uStack_210,0,0);
  if (*(int *)(iVar14 + 0xc) == 0) {
    func_0x00e899f0();
    return 0;
  }
  UnityEngine.Transform::get_position(&uStack_21c,*(int *)(iVar14 + 0xc),0);
  uStack_224 = 0;
  uStack_228 = 0;
  uStack_220 = 0;
  UnityEngine.Vector3::_ctor(&uStack_228,0,0x3f000000,0,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_234,0,uStack_21c,uStack_218,uStack_214,uStack_228,uStack_224,uStack_220,0);
  UnityEngine.Vector3::get_down(&uStack_240,0,0);
  uStack_254 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_250 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_258 = 0;
  uStack_244 = 0;
  uStack_248 = 0;
  UnityEngine.Ray::_ctor
            (&uStack_258,uStack_234,uStack_230,uStack_22c,uStack_240,uStack_23c,uStack_238,0);
  *(undefined4 *)(iVar14 + 0x114) = uStack_258;
  *(undefined4 *)(iVar14 + 0x118) = uStack_254;
  *(undefined4 *)(iVar14 + 0x11c) = uStack_250;
  *(undefined4 *)(iVar14 + 0x120) = uStack_24c;
  *(ulonglong *)(iVar14 + 0x124) = CONCAT44(uStack_244,uStack_248);
  puVar16 = PTR_DAT_0127cc1c;
  uVar4 = *(undefined4 *)(iVar14 + 0x114);
  uVar11 = *(undefined4 *)(iVar14 + 0x118);
  uVar12 = *(undefined4 *)(iVar14 + 0x11c);
  uVar13 = *(undefined4 *)(iVar14 + 0x120);
  uVar17 = *(undefined4 *)(iVar14 + 0x124);
  uVar15 = *(undefined4 *)(iVar14 + 0x128);
  iVar5 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c(iVar5,0,uVar11,uVar12);
    iVar5 = *(int *)puVar16;
  }
  iVar6 = iVar14 + 300;
  iVar5 = UnityEngine.Physics::Raycast
                    (0,uVar4,uVar11,uVar12,uVar13,uVar17,uVar15,iVar6,0x41200000,
                     1 << (*(uint *)(*(int *)(iVar5 + 0x50) + 8) & 0x1f),0);
  if (iVar5 == 1) {
    UnityEngine.RaycastHit::get_point(auStack_264,iVar6,0);
    *(undefined4 *)(iVar14 + 0x174) = uStack_260;
    UnityEngine.RaycastHit::get_normal(&uStack_270,iVar6,0);
    uStack_208 = uStack_268;
    uStack_210 = uStack_270;
    fStack_20c = fStack_26c;
  }
  if (fStack_20c < 0.0) {
    UnityEngine.Vector3::op_UnaryNegation(&uStack_27c,0,uStack_210,fStack_20c,uStack_208,0);
    uStack_208 = uStack_274;
    uStack_210 = uStack_27c;
    fStack_20c = fStack_278;
  }
  *puVar10 = uStack_210;
  puVar10[1] = fStack_20c;
  puVar10[2] = uStack_208;
  return uStack_208;
}



// float Enemy__GetSqrDistanceFromPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11bd54

uint Enemy::GetSqrDistanceFromPlayer(int param_1)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  int iVar9;
  undefined4 *puVar10;
  uint extraout_r1;
  undefined4 *extraout_r2;
  undefined4 uVar11;
  undefined4 extraout_r3;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 unaff_r6;
  undefined *puVar15;
  undefined *unaff_r8;
  undefined *unaff_r10;
  undefined4 uVar16;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float fVar17;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s0_09;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uStack_1ec;
  float fStack_1e8;
  uint uStack_1e4;
  undefined4 uStack_1e0;
  float fStack_1dc;
  uint uStack_1d8;
  undefined1 auStack_1d4 [4];
  undefined4 uStack_1d0;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  float fStack_17c;
  uint uStack_178;
  undefined *puStack_174;
  undefined *puStack_170;
  int iStack_16c;
  int iStack_168;
  uint uStack_164;
  undefined *puStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 *puStack_140;
  int iStack_13c;
  uint uStack_138;
  int aiStack_134 [3];
  undefined *puStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  uint uStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  uint uStack_f4;
  undefined *puStack_f0;
  int iStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_90 [4];
  float fStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined *puStack_7c;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined1 auStack_38 [12];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  uStack_20 = 0;
  uStack_18 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    UnityEngine.Transform::get_position(&uStack_2c,*(int *)(param_1 + 0xc),0);
    if (*(int *)(param_1 + 0x50) != 0) {
      unaff_r6 = 0;
      iVar3 = Player::GetTransform(*(int *)(param_1 + 0x50),0);
      if (iVar3 != 0) {
        UnityEngine.Transform::get_position(auStack_38,iVar3,0);
        UnityEngine.Vector3::op_Subtraction(&uStack_44,0,uStack_2c,uStack_28);
        uStack_18 = uStack_3c;
        uStack_20 = uStack_44;
        uVar4 = UnityEngine.Vector3::get_sqrMagnitude(&uStack_20,0);
        return uVar4;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141d164 == '\0') {
    uVar5 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar5;
    cRam0141d164 = '\x01';
  }
  if (*(int *)(iVar3 + 0x15c) != 0) {
    uVar4 = Timer::Ready(*(int *)(iVar3 + 0x15c),0);
    if (uVar4 != 1) {
      return uVar4;
    }
    iVar6 = AudioManager::GetInstance(0,0);
    if (*(int *)(iVar3 + 0xc) != 0) {
      unaff_r6 = *(undefined4 *)(iVar3 + 0x160);
      UnityEngine.Transform::get_position(&uStack_84,*(int *)(iVar3 + 0xc),0);
      if (iVar6 != 0) {
        AudioManager::PlaySoundAt(iVar6,unaff_r6,uStack_84,uStack_80);
        unaff_r10 = puStack_7c;
        if (*(int *)(iVar3 + 0xc) != 0) {
          UnityEngine.Transform::get_position(auStack_90,*(int *)(iVar3 + 0xc),0);
          if (fRam0011fee8 <= fStack_8c) {
LAB_0011fed0:
            if (*(int *)(iVar3 + 0x15c) != 0) {
              uVar4 = Timer::Do(*(int *)(iVar3 + 0x15c),0);
              return uVar4;
            }
          }
          else if (*(int *)(iVar3 + 0x4c) != 0) {
            unaff_r8 = (undefined *)0x0;
            GameWorld::AddLostEnemy(*(int *)(iVar3 + 0x4c),(int)*(short *)(iVar3 + 0x1e8),0);
            iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
            System.Object::_ctor(iVar6,0);
            if (iVar6 != 0) {
              unaff_r6 = 1;
              *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar3 + 0x6c);
              *(undefined1 *)(iVar6 + 0x28) = 1;
              UnityEngine.Vector3::get_down(&uStack_9c,0,0);
              UnityEngine.Vector3::op_Multiply(&uStack_a8,0,uStack_9c,uStack_98);
              *(undefined4 *)(iVar6 + 0x24) = uStack_a0;
              *(undefined8 *)(iVar6 + 0x1c) = uStack_a8;
              *(undefined1 *)(iVar6 + 0x29) = 1;
              *(undefined4 *)(iVar6 + 0x18) = 1;
              HitEnemy(iVar3,iVar6);
              goto LAB_0011fed0;
            }
          }
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  *extraout_r2 = extraout_r3;
  extraout_r2[1] = unaff_r6;
  puVar15 = (undefined *)0x141d17c;
  fVar17 = extraout_s0;
  if (cRam0141d17c == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd,extraout_r1,extraout_r2 + 2);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x197);
    *(undefined4 *)PTR_DAT_0127d748 = uVar5;
    uVar5 = func_0x00e8f1d0(0x227);
    cRam0141d17c = '\x01';
    *(undefined4 *)PTR_DAT_0127db38 = uVar5;
    fVar17 = extraout_s0_00;
  }
  uVar4 = extraout_r1;
  if (*(int *)(iVar6 + 0x50) == 0) goto LAB_00120362;
  iVar7 = Player::IsPowerUp(*(int *)(iVar6 + 0x50),0,0);
  fVar17 = extraout_s0_01;
  if (iVar7 == 1) {
    uVar4 = extraout_r1;
    if (extraout_r1 == 0) goto LAB_00120362;
    uVar18 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(extraout_r1 + 0x14)),0,0,0,0x20);
    uVar18 = FloatVectorMult(uVar18,0x3fc000003fc00000,2,0x20);
    uVar18 = FPToFixed(uVar18,0,0,3,0x20);
    fVar17 = (float)uVar18;
    *(float *)(extraout_r1 + 0x14) = fVar17;
  }
  uVar4 = extraout_r1;
  if (*(int *)(iVar6 + 0x50) == 0) goto LAB_00120362;
  uVar18 = Player::GetAttackItemAssist(*(int *)(iVar6 + 0x50),0);
  fVar17 = (float)uVar18;
  if (0.0 < fVar17) {
    fVar8 = fVar17;
    if (extraout_r1 != 0) {
      fVar8 = *(float *)(iVar6 + 0x50);
    }
    uVar4 = extraout_r1;
    if (extraout_r1 == 0 || fVar8 == 0.0) goto LAB_00120362;
    uVar5 = *(undefined4 *)(extraout_r1 + 0x14);
    uVar20 = Player::GetAttackItemAssist(fVar8,0);
    uVar18 = FloatVectorAdd(CONCAT44((int)uVar20,(int)uVar20),0x3f8000003f800000,2);
    uVar19 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar5),0,0,0,0x20);
    uVar18 = FloatVectorMult(uVar19,uVar18,2,0x20);
    uVar19 = FPToFixed(uVar18,0,0,3,0x20);
    uVar18 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),(int)uVar19);
    *(int *)(extraout_r1 + 0x14) = (int)uVar19;
  }
  iVar7 = (int)((ulonglong)uVar18 >> 0x20);
  fVar17 = (float)uVar18;
  uVar4 = extraout_r1;
  if (extraout_r1 == 0) goto LAB_00120362;
  iVar9 = *(int *)(extraout_r1 + 0x18);
  if (iVar9 != 0x12) {
    iVar7 = *(int *)(extraout_r1 + 0x2c);
  }
  if (iVar9 == 0x12 || iVar7 == 0x26) {
    SlowDownEffect(iVar6);
    iVar9 = *(int *)(extraout_r1 + 0x18);
  }
  if (iVar9 == 0x27) {
    SetAimEffect(iVar6);
  }
  unaff_r8 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  uVar4 = extraout_r1;
  fVar17 = extraout_s0_02;
  if ((iVar7 == 0) ||
     (iVar7 = GameApp::GetGameMode(iVar7,0), uVar4 = extraout_r1, fVar17 = extraout_s0_03,
     iVar7 == 0)) goto LAB_00120362;
  iVar7 = GameMode::IsMultiPlayer(iVar7,0);
  puVar2 = PTR_DAT_0127cac4;
  fVar17 = extraout_s0_04;
  if (iVar7 == 1) {
    if (*(char *)(extraout_r1 + 0x29) != '\0') {
      unaff_r10 = *(undefined **)(iVar6 + 0x94);
      iVar7 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        fVar17 = (float)func_0x00e97f1c();
        iVar7 = *(int *)puVar2;
      }
      puVar15 = puVar2;
      if (unaff_r10 != (undefined *)**(undefined4 **)(iVar7 + 0x50)) {
        iVar3 = *(int *)(extraout_r1 + 0x14);
        func_0x00e97d5c(&uStack_e4,0x27,iVar6);
        iVar7 = (*(code *)*puStack_e0)(uStack_e4);
        if (iVar7 == 1) {
          iVar3 = iVar3 / 10;
        }
        iStack_108 = iVar3;
        iStack_e8 = iVar3;
        uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_e8);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127db38,uVar5,0);
        UnityEngine.Debug::Log(0,uVar5,0);
        uStack_10c = (uint)*(byte *)(extraout_r1 + 0x18);
        bVar1 = *(byte *)(extraout_r1 + 0x28);
        iVar3 = (int)*(short *)(iVar6 + 0x1e8);
        unaff_r10 = *(undefined **)(extraout_r1 + 0x2c);
        puVar15 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d748);
        iStack_124 = 0;
        aiStack_134[2] = (uint)bVar1;
        puStack_128 = unaff_r10;
        EnemyOnHitRequest::_ctor(puVar15,iVar3,(int)(short)iStack_108,uStack_10c);
        if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar7 = GameApp::GetInstance(0,0);
        uVar4 = extraout_r1;
        fVar17 = extraout_s0_05;
        if ((iVar7 == 0) ||
           (iVar7 = GameApp::GetNetworkManager(iVar7,0), uVar4 = extraout_r1,
           fVar17 = extraout_s0_06, iVar7 == 0)) goto LAB_00120362;
        fVar17 = (float)NetworkManager::SendRequest(iVar7,puVar15,0);
      }
    }
  }
  else {
    uVar4 = extraout_r1;
    if (*(int *)(iVar6 + 0x50) == 0) goto LAB_00120362;
    iVar7 = Player::IsPowerUp(*(int *)(iVar6 + 0x50),4,0);
    fVar17 = extraout_s0_07;
    if (iVar7 == 1) {
      uVar18 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(extraout_r1 + 0x14)),0,0,0,0x20);
      uVar18 = FloatVectorMult(uVar18,CONCAT44(extraout_s3,uRam00120368),2,0x20);
      uVar18 = FPToFixed(uVar18,0,0,3,0x20);
      fVar17 = (float)uVar18;
      *(float *)(extraout_r1 + 0x14) = fVar17;
      iVar7 = *(int *)(iVar6 + 0x50);
      puVar15 = (undefined *)0x0;
      if (iVar7 == 0) goto LAB_00120362;
      iVar9 = Player::get_Hp(iVar7,0);
      uVar18 = FixedToFP(CONCAT44(extraout_s1_01,*(undefined4 *)(extraout_r1 + 0x14)),0,0,0,0x20);
      uVar18 = FPToFixed(uVar18,0,0,3,0x20);
      fVar17 = (float)Player::set_Hp(iVar7,(int)uVar18 + iVar9,0);
      puVar15 = *(undefined **)(iVar6 + 0x50);
      if (puVar15 == (undefined *)0x0) goto LAB_00120362;
      unaff_r10 = (undefined *)0x0;
      unaff_r8 = (undefined *)Player::get_Hp(puVar15,0);
      iVar7 = *(int *)(iVar6 + 0x50);
      if (iVar7 == 0) {
        fVar17 = (float)func_0x00e899f0();
        goto LAB_0012024a;
      }
LAB_001202a2:
      unaff_r10 = (undefined *)0x0;
      uVar5 = Player::get_MaxHp(iVar7,0);
      aiStack_134[2] = 0;
      uVar5 = UnityEngine.Mathf::Clamp(0,unaff_r8,0,uVar5);
      Player::set_Hp(puVar15,uVar5,0);
    }
    else {
LAB_0012024a:
      if (*(int *)(extraout_r1 + 0x18) == 0x16) {
        iVar7 = *(int *)(iVar6 + 0x50);
        puVar15 = (undefined *)0x0;
        if (iVar7 == 0) goto LAB_00120362;
        iVar9 = Player::get_Hp(iVar7,0);
        uVar18 = FixedToFP(CONCAT44(extraout_s1_02,*(undefined4 *)(extraout_r1 + 0x14)),0,0,0,0x20);
        uVar18 = FloatVectorMult(uVar18,0x3f0000003f000000,2,0x20);
        uVar18 = FPToFixed(uVar18,0,0,3,0x20);
        fVar17 = (float)Player::set_Hp(iVar7,(int)uVar18 + iVar9,0);
        puVar15 = *(undefined **)(iVar6 + 0x50);
        if (puVar15 == (undefined *)0x0) goto LAB_00120362;
        unaff_r10 = (undefined *)0x0;
        unaff_r8 = (undefined *)Player::get_Hp(puVar15,0);
        iVar7 = *(int *)(iVar6 + 0x50);
        fVar17 = extraout_s0_08;
        if (iVar7 == 0) goto LAB_00120362;
        goto LAB_001202a2;
      }
    }
    func_0x00e97d5c(&uStack_e4,0x11,iVar6);
    fVar17 = (float)(*(code *)*puStack_e0)(uStack_e4,extraout_r1);
  }
  uVar4 = *(int *)(iVar6 + 0x3c) - 8;
  if (uVar4 < 7) {
    return uVar4;
  }
  uVar4 = extraout_r1;
  if (*(int *)(iVar6 + 0x1b4) != 0) {
    uVar4 = Timer::Ready(*(int *)(iVar6 + 0x1b4),0);
    if (uVar4 != 1) {
      return uVar4;
    }
    uVar4 = extraout_r1;
    fVar17 = extraout_s0_09;
    if (*(int *)(iVar6 + 0x4c) != 0) {
      unaff_r8 = (undefined *)GameWorld::GetHitBloodPool(*(int *)(iVar6 + 0x4c),0);
      iStack_108 = *(int *)(extraout_r1 + 0x20);
      uStack_10c = *(uint *)(extraout_r1 + 0x24);
      unaff_r10 = *(undefined **)(extraout_r1 + 0x1c);
      UnityEngine.Vector3::get_zero(&uStack_f4,0,0);
      fVar17 = (float)UnityEngine.Quaternion::get_identity(&uStack_104,0,0);
      uVar4 = extraout_r1;
      if (unaff_r8 != (undefined *)0x0) {
        aiStack_134[2] = uStack_f4;
        puStack_128 = puStack_f0;
        iStack_124 = iStack_ec;
        uStack_120 = uStack_104;
        uStack_11c = uStack_100;
        uStack_118 = uStack_fc;
        uStack_114 = uStack_f8;
        uStack_110 = 0;
        fVar17 = (float)ObjectPool::CreateObject(unaff_r8,unaff_r10,iStack_108,uStack_10c);
        iVar3 = iStack_ec;
        uVar4 = uStack_f4;
        puVar15 = puStack_f0;
        if (*(int *)(iVar6 + 0x1b4) != 0) {
          uVar4 = Timer::Do(*(int *)(iVar6 + 0x1b4),0);
          return uVar4;
        }
      }
    }
  }
LAB_00120362:
  iVar7 = func_0x00e899f0(fVar17);
  *(undefined **)(iVar3 + 100) = puVar15;
  aiStack_134[0] = (int)&uStack_e4 + 2;
  aiStack_134[1] = 0x120367;
  iStack_13c = iVar3;
  uStack_138 = uVar4;
  if (*(int *)(iVar7 + 100) != 0) {
    iVar3 = Timer::Ready(*(int *)(iVar7 + 100),0);
    if (iVar3 != 1) {
      return 1;
    }
    if ((*(int *)(iVar7 + 0x4c) != 0) &&
       (iVar3 = GameWorld::GetEnemies(*(int *)(iVar7 + 0x4c),0), iVar3 != 0)) {
      uVar4 = *(uint *)(iVar7 + 0x1e4);
      func_0x00e97d5c(&uStack_144,0x25);
      (*(code *)*puStack_140)(uStack_144,uVar4);
      if (*(int *)(iVar7 + 8) != 0) {
        uVar4 = 0;
        UnityEngine.GameObject::SetActiveRecursively(*(int *)(iVar7 + 8),0,0);
        if (*(int *)(iVar7 + 8) != 0) {
          iVar3 = UnityEngine.GameObject::get_transform(*(int *)(iVar7 + 8),0);
          uStack_14c = 0;
          uStack_150 = 0;
          uStack_148 = 0;
          uStack_154 = 0;
          UnityEngine.Vector3::_ctor(&uStack_150,0,0x447a0000,0);
          iVar7 = 0;
          if (iVar3 != 0) {
            uStack_154 = 0;
            UnityEngine.Transform::set_position(iVar3,uStack_150,uStack_14c,uStack_148);
            return 1;
          }
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar18 >> 0x20);
  puVar10 = (undefined4 *)uVar18;
  uStack_158 = 0x1203f5;
  puStack_174 = unaff_r8;
  puStack_170 = unaff_r10;
  iStack_16c = iVar6;
  iStack_168 = iVar7;
  uStack_164 = uVar4;
  puStack_160 = puVar15;
  piStack_15c = aiStack_134;
  uVar5 = extraout_s1_03;
  if (cRam0141d170 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    cRam0141d170 = '\x01';
    uVar5 = extraout_s1_04;
  }
  puVar15 = PTR_DAT_0127cb44;
  iVar6 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar15;
    uVar5 = extraout_s1_05;
  }
  uVar18 = FixedToFP(CONCAT44(uVar5,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x4c)),0,0,0,0x20);
  *(int *)(iVar3 + 0x174) = (int)uVar18;
  UnityEngine.Vector3::get_up((int)uVar18,&uStack_180,0,0);
  if (*(int *)(iVar3 + 0xc) == 0) {
    func_0x00e899f0();
    return 0;
  }
  UnityEngine.Transform::get_position(&uStack_18c,*(int *)(iVar3 + 0xc),0);
  uStack_194 = 0;
  uStack_198 = 0;
  uStack_190 = 0;
  UnityEngine.Vector3::_ctor(&uStack_198,0,0x3f000000,0,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_1a4,0,uStack_18c,uStack_188,uStack_184,uStack_198,uStack_194,uStack_190,0);
  UnityEngine.Vector3::get_down(&uStack_1b0,0,0);
  uStack_1c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1c8 = 0;
  uStack_1b4 = 0;
  uStack_1b8 = 0;
  UnityEngine.Ray::_ctor
            (&uStack_1c8,uStack_1a4,uStack_1a0,uStack_19c,uStack_1b0,uStack_1ac,uStack_1a8,0);
  *(undefined4 *)(iVar3 + 0x114) = uStack_1c8;
  *(undefined4 *)(iVar3 + 0x118) = uStack_1c4;
  *(undefined4 *)(iVar3 + 0x11c) = uStack_1c0;
  *(undefined4 *)(iVar3 + 0x120) = uStack_1bc;
  *(ulonglong *)(iVar3 + 0x124) = CONCAT44(uStack_1b4,uStack_1b8);
  puVar15 = PTR_DAT_0127cc1c;
  uVar5 = *(undefined4 *)(iVar3 + 0x114);
  uVar11 = *(undefined4 *)(iVar3 + 0x118);
  uVar12 = *(undefined4 *)(iVar3 + 0x11c);
  uVar13 = *(undefined4 *)(iVar3 + 0x120);
  uVar16 = *(undefined4 *)(iVar3 + 0x124);
  uVar14 = *(undefined4 *)(iVar3 + 0x128);
  iVar6 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c(iVar6,0,uVar11,uVar12);
    iVar6 = *(int *)puVar15;
  }
  iVar7 = iVar3 + 300;
  iVar6 = UnityEngine.Physics::Raycast
                    (0,uVar5,uVar11,uVar12,uVar13,uVar16,uVar14,iVar7,0x41200000,
                     1 << (*(uint *)(*(int *)(iVar6 + 0x50) + 8) & 0x1f),0);
  if (iVar6 == 1) {
    UnityEngine.RaycastHit::get_point(auStack_1d4,iVar7,0);
    *(undefined4 *)(iVar3 + 0x174) = uStack_1d0;
    UnityEngine.RaycastHit::get_normal(&uStack_1e0,iVar7,0);
    uStack_178 = uStack_1d8;
    uStack_180 = uStack_1e0;
    fStack_17c = fStack_1dc;
  }
  if (fStack_17c < 0.0) {
    UnityEngine.Vector3::op_UnaryNegation(&uStack_1ec,0,uStack_180,fStack_17c,uStack_178,0);
    uStack_178 = uStack_1e4;
    uStack_180 = uStack_1ec;
    fStack_17c = fStack_1e8;
  }
  *puVar10 = uStack_180;
  puVar10[1] = fStack_17c;
  puVar10[2] = uStack_178;
  return uStack_178;
}



// void Enemy__DoShoutAudio (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11bdbc

uint Enemy::DoShoutAudio(int param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  undefined4 *puVar9;
  uint extraout_r1;
  undefined4 *extraout_r2;
  undefined4 uVar10;
  undefined4 extraout_r3;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 unaff_r6;
  undefined *puVar14;
  undefined *unaff_r8;
  undefined *unaff_r10;
  undefined4 uVar15;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float fVar16;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s0_09;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 uStack_194;
  float fStack_190;
  uint uStack_18c;
  undefined4 uStack_188;
  float fStack_184;
  uint uStack_180;
  undefined1 auStack_17c [4];
  undefined4 uStack_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  float fStack_124;
  uint uStack_120;
  undefined *puStack_11c;
  undefined *puStack_118;
  int iStack_114;
  int iStack_110;
  uint uStack_10c;
  undefined *puStack_108;
  int *piStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  int iStack_e4;
  uint uStack_e0;
  int aiStack_dc [3];
  undefined *puStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  uint uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  uint uStack_9c;
  undefined *puStack_98;
  int iStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_38 [4];
  float fStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined *puStack_24;
  
  if (cRam0141d164 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar3;
    cRam0141d164 = '\x01';
  }
  if (*(int *)(param_1 + 0x15c) != 0) {
    uVar4 = Timer::Ready(*(int *)(param_1 + 0x15c),0);
    if (uVar4 != 1) {
      return uVar4;
    }
    iVar5 = AudioManager::GetInstance(0,0);
    if (*(int *)(param_1 + 0xc) != 0) {
      unaff_r6 = *(undefined4 *)(param_1 + 0x160);
      UnityEngine.Transform::get_position(&uStack_2c,*(int *)(param_1 + 0xc),0);
      if (iVar5 != 0) {
        AudioManager::PlaySoundAt(iVar5,unaff_r6,uStack_2c,uStack_28);
        unaff_r10 = puStack_24;
        if (*(int *)(param_1 + 0xc) != 0) {
          UnityEngine.Transform::get_position(auStack_38,*(int *)(param_1 + 0xc),0);
          if (fRam0011fee8 <= fStack_34) {
LAB_0011fed0:
            if (*(int *)(param_1 + 0x15c) != 0) {
              uVar4 = Timer::Do(*(int *)(param_1 + 0x15c),0);
              return uVar4;
            }
          }
          else if (*(int *)(param_1 + 0x4c) != 0) {
            unaff_r8 = (undefined *)0x0;
            GameWorld::AddLostEnemy(*(int *)(param_1 + 0x4c),(int)*(short *)(param_1 + 0x1e8),0);
            iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
            System.Object::_ctor(iVar5,0);
            if (iVar5 != 0) {
              unaff_r6 = 1;
              *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(param_1 + 0x6c);
              *(undefined1 *)(iVar5 + 0x28) = 1;
              UnityEngine.Vector3::get_down(&uStack_44,0,0);
              UnityEngine.Vector3::op_Multiply(&uStack_50,0,uStack_44,uStack_40);
              *(undefined4 *)(iVar5 + 0x24) = uStack_48;
              *(undefined8 *)(iVar5 + 0x1c) = uStack_50;
              *(undefined1 *)(iVar5 + 0x29) = 1;
              *(undefined4 *)(iVar5 + 0x18) = 1;
              HitEnemy(param_1,iVar5);
              goto LAB_0011fed0;
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  *extraout_r2 = extraout_r3;
  extraout_r2[1] = unaff_r6;
  puVar14 = (undefined *)0x141d17c;
  fVar16 = extraout_s0;
  if (cRam0141d17c == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd,extraout_r1,extraout_r2 + 2);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x197);
    *(undefined4 *)PTR_DAT_0127d748 = uVar3;
    uVar3 = func_0x00e8f1d0(0x227);
    cRam0141d17c = '\x01';
    *(undefined4 *)PTR_DAT_0127db38 = uVar3;
    fVar16 = extraout_s0_00;
  }
  uVar4 = extraout_r1;
  if (*(int *)(iVar5 + 0x50) == 0) goto LAB_00120362;
  iVar6 = Player::IsPowerUp(*(int *)(iVar5 + 0x50),0,0);
  fVar16 = extraout_s0_01;
  if (iVar6 == 1) {
    uVar4 = extraout_r1;
    if (extraout_r1 == 0) goto LAB_00120362;
    uVar17 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(extraout_r1 + 0x14)),0,0,0,0x20);
    uVar17 = FloatVectorMult(uVar17,0x3fc000003fc00000,2,0x20);
    uVar17 = FPToFixed(uVar17,0,0,3,0x20);
    fVar16 = (float)uVar17;
    *(float *)(extraout_r1 + 0x14) = fVar16;
  }
  uVar4 = extraout_r1;
  if (*(int *)(iVar5 + 0x50) == 0) goto LAB_00120362;
  uVar17 = Player::GetAttackItemAssist(*(int *)(iVar5 + 0x50),0);
  fVar16 = (float)uVar17;
  if (0.0 < fVar16) {
    fVar7 = fVar16;
    if (extraout_r1 != 0) {
      fVar7 = *(float *)(iVar5 + 0x50);
    }
    uVar4 = extraout_r1;
    if (extraout_r1 == 0 || fVar7 == 0.0) goto LAB_00120362;
    uVar3 = *(undefined4 *)(extraout_r1 + 0x14);
    uVar19 = Player::GetAttackItemAssist(fVar7,0);
    uVar17 = FloatVectorAdd(CONCAT44((int)uVar19,(int)uVar19),0x3f8000003f800000,2);
    uVar18 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),0,0,0,0x20);
    uVar17 = FloatVectorMult(uVar18,uVar17,2,0x20);
    uVar18 = FPToFixed(uVar17,0,0,3,0x20);
    uVar17 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),(int)uVar18);
    *(int *)(extraout_r1 + 0x14) = (int)uVar18;
  }
  iVar6 = (int)((ulonglong)uVar17 >> 0x20);
  fVar16 = (float)uVar17;
  uVar4 = extraout_r1;
  if (extraout_r1 == 0) goto LAB_00120362;
  iVar8 = *(int *)(extraout_r1 + 0x18);
  if (iVar8 != 0x12) {
    iVar6 = *(int *)(extraout_r1 + 0x2c);
  }
  if (iVar8 == 0x12 || iVar6 == 0x26) {
    SlowDownEffect(iVar5);
    iVar8 = *(int *)(extraout_r1 + 0x18);
  }
  if (iVar8 == 0x27) {
    SetAimEffect(iVar5);
  }
  unaff_r8 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  uVar4 = extraout_r1;
  fVar16 = extraout_s0_02;
  if ((iVar6 == 0) ||
     (iVar6 = GameApp::GetGameMode(iVar6,0), uVar4 = extraout_r1, fVar16 = extraout_s0_03,
     iVar6 == 0)) goto LAB_00120362;
  iVar6 = GameMode::IsMultiPlayer(iVar6,0);
  puVar2 = PTR_DAT_0127cac4;
  fVar16 = extraout_s0_04;
  if (iVar6 == 1) {
    if (*(char *)(extraout_r1 + 0x29) != '\0') {
      unaff_r10 = *(undefined **)(iVar5 + 0x94);
      iVar6 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        fVar16 = (float)func_0x00e97f1c();
        iVar6 = *(int *)puVar2;
      }
      puVar14 = puVar2;
      if (unaff_r10 != (undefined *)**(undefined4 **)(iVar6 + 0x50)) {
        iVar6 = *(int *)(extraout_r1 + 0x14);
        func_0x00e97d5c(&uStack_8c,0x27,iVar5);
        iVar8 = (*(code *)*puStack_88)(uStack_8c);
        if (iVar8 == 1) {
          iVar6 = iVar6 / 10;
        }
        iStack_b0 = iVar6;
        iStack_90 = iVar6;
        uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_90);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127db38,uVar3,0);
        UnityEngine.Debug::Log(0,uVar3,0);
        uStack_b4 = (uint)*(byte *)(extraout_r1 + 0x18);
        bVar1 = *(byte *)(extraout_r1 + 0x28);
        param_1 = (int)*(short *)(iVar5 + 0x1e8);
        unaff_r10 = *(undefined **)(extraout_r1 + 0x2c);
        puVar14 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d748);
        iStack_cc = 0;
        aiStack_dc[2] = (uint)bVar1;
        puStack_d0 = unaff_r10;
        EnemyOnHitRequest::_ctor(puVar14,param_1,(int)(short)iStack_b0,uStack_b4);
        if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar6 = GameApp::GetInstance(0,0);
        uVar4 = extraout_r1;
        fVar16 = extraout_s0_05;
        if ((iVar6 == 0) ||
           (iVar6 = GameApp::GetNetworkManager(iVar6,0), uVar4 = extraout_r1,
           fVar16 = extraout_s0_06, iVar6 == 0)) goto LAB_00120362;
        fVar16 = (float)NetworkManager::SendRequest(iVar6,puVar14,0);
      }
    }
  }
  else {
    uVar4 = extraout_r1;
    if (*(int *)(iVar5 + 0x50) == 0) goto LAB_00120362;
    iVar6 = Player::IsPowerUp(*(int *)(iVar5 + 0x50),4,0);
    fVar16 = extraout_s0_07;
    if (iVar6 == 1) {
      uVar17 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(extraout_r1 + 0x14)),0,0,0,0x20);
      uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_s3,uRam00120368),2,0x20);
      uVar17 = FPToFixed(uVar17,0,0,3,0x20);
      fVar16 = (float)uVar17;
      *(float *)(extraout_r1 + 0x14) = fVar16;
      iVar6 = *(int *)(iVar5 + 0x50);
      puVar14 = (undefined *)0x0;
      if (iVar6 == 0) goto LAB_00120362;
      iVar8 = Player::get_Hp(iVar6,0);
      uVar17 = FixedToFP(CONCAT44(extraout_s1_01,*(undefined4 *)(extraout_r1 + 0x14)),0,0,0,0x20);
      uVar17 = FPToFixed(uVar17,0,0,3,0x20);
      fVar16 = (float)Player::set_Hp(iVar6,(int)uVar17 + iVar8,0);
      puVar14 = *(undefined **)(iVar5 + 0x50);
      if (puVar14 == (undefined *)0x0) goto LAB_00120362;
      unaff_r10 = (undefined *)0x0;
      unaff_r8 = (undefined *)Player::get_Hp(puVar14,0);
      iVar6 = *(int *)(iVar5 + 0x50);
      if (iVar6 == 0) {
        fVar16 = (float)func_0x00e899f0();
        goto LAB_0012024a;
      }
LAB_001202a2:
      unaff_r10 = (undefined *)0x0;
      uVar3 = Player::get_MaxHp(iVar6,0);
      aiStack_dc[2] = 0;
      uVar3 = UnityEngine.Mathf::Clamp(0,unaff_r8,0,uVar3);
      Player::set_Hp(puVar14,uVar3,0);
    }
    else {
LAB_0012024a:
      if (*(int *)(extraout_r1 + 0x18) == 0x16) {
        iVar6 = *(int *)(iVar5 + 0x50);
        puVar14 = (undefined *)0x0;
        if (iVar6 == 0) goto LAB_00120362;
        iVar8 = Player::get_Hp(iVar6,0);
        uVar17 = FixedToFP(CONCAT44(extraout_s1_02,*(undefined4 *)(extraout_r1 + 0x14)),0,0,0,0x20);
        uVar17 = FloatVectorMult(uVar17,0x3f0000003f000000,2,0x20);
        uVar17 = FPToFixed(uVar17,0,0,3,0x20);
        fVar16 = (float)Player::set_Hp(iVar6,(int)uVar17 + iVar8,0);
        puVar14 = *(undefined **)(iVar5 + 0x50);
        if (puVar14 == (undefined *)0x0) goto LAB_00120362;
        unaff_r10 = (undefined *)0x0;
        unaff_r8 = (undefined *)Player::get_Hp(puVar14,0);
        iVar6 = *(int *)(iVar5 + 0x50);
        fVar16 = extraout_s0_08;
        if (iVar6 == 0) goto LAB_00120362;
        goto LAB_001202a2;
      }
    }
    func_0x00e97d5c(&uStack_8c,0x11,iVar5);
    fVar16 = (float)(*(code *)*puStack_88)(uStack_8c,extraout_r1);
  }
  uVar4 = *(int *)(iVar5 + 0x3c) - 8;
  if (uVar4 < 7) {
    return uVar4;
  }
  uVar4 = extraout_r1;
  if (*(int *)(iVar5 + 0x1b4) != 0) {
    uVar4 = Timer::Ready(*(int *)(iVar5 + 0x1b4),0);
    if (uVar4 != 1) {
      return uVar4;
    }
    uVar4 = extraout_r1;
    fVar16 = extraout_s0_09;
    if (*(int *)(iVar5 + 0x4c) != 0) {
      unaff_r8 = (undefined *)GameWorld::GetHitBloodPool(*(int *)(iVar5 + 0x4c),0);
      iStack_b0 = *(int *)(extraout_r1 + 0x20);
      uStack_b4 = *(uint *)(extraout_r1 + 0x24);
      unaff_r10 = *(undefined **)(extraout_r1 + 0x1c);
      UnityEngine.Vector3::get_zero(&uStack_9c,0,0);
      fVar16 = (float)UnityEngine.Quaternion::get_identity(&uStack_ac,0,0);
      uVar4 = extraout_r1;
      if (unaff_r8 != (undefined *)0x0) {
        aiStack_dc[2] = uStack_9c;
        puStack_d0 = puStack_98;
        iStack_cc = iStack_94;
        uStack_c8 = uStack_ac;
        uStack_c4 = uStack_a8;
        uStack_c0 = uStack_a4;
        uStack_bc = uStack_a0;
        uStack_b8 = 0;
        fVar16 = (float)ObjectPool::CreateObject(unaff_r8,unaff_r10,iStack_b0,uStack_b4);
        param_1 = iStack_94;
        uVar4 = uStack_9c;
        puVar14 = puStack_98;
        if (*(int *)(iVar5 + 0x1b4) != 0) {
          uVar4 = Timer::Do(*(int *)(iVar5 + 0x1b4),0);
          return uVar4;
        }
      }
    }
  }
LAB_00120362:
  iVar6 = func_0x00e899f0(fVar16);
  *(undefined **)(param_1 + 100) = puVar14;
  aiStack_dc[0] = (int)&uStack_8c + 2;
  aiStack_dc[1] = 0x120367;
  iStack_e4 = param_1;
  uStack_e0 = uVar4;
  if (*(int *)(iVar6 + 100) != 0) {
    iVar8 = Timer::Ready(*(int *)(iVar6 + 100),0);
    if (iVar8 != 1) {
      return 1;
    }
    if ((*(int *)(iVar6 + 0x4c) != 0) &&
       (iVar8 = GameWorld::GetEnemies(*(int *)(iVar6 + 0x4c),0), iVar8 != 0)) {
      uVar4 = *(uint *)(iVar6 + 0x1e4);
      func_0x00e97d5c(&uStack_ec,0x25);
      (*(code *)*puStack_e8)(uStack_ec,uVar4);
      if (*(int *)(iVar6 + 8) != 0) {
        uVar4 = 0;
        UnityEngine.GameObject::SetActiveRecursively(*(int *)(iVar6 + 8),0,0);
        if (*(int *)(iVar6 + 8) != 0) {
          iVar8 = UnityEngine.GameObject::get_transform(*(int *)(iVar6 + 8),0);
          uStack_f4 = 0;
          uStack_f8 = 0;
          uStack_f0 = 0;
          uStack_fc = 0;
          UnityEngine.Vector3::_ctor(&uStack_f8,0,0x447a0000,0);
          iVar6 = 0;
          if (iVar8 != 0) {
            uStack_fc = 0;
            UnityEngine.Transform::set_position(iVar8,uStack_f8,uStack_f4,uStack_f0);
            return 1;
          }
        }
      }
    }
  }
  uVar17 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar17 >> 0x20);
  puVar9 = (undefined4 *)uVar17;
  uStack_100 = 0x1203f5;
  puStack_11c = unaff_r8;
  puStack_118 = unaff_r10;
  iStack_114 = iVar5;
  iStack_110 = iVar6;
  uStack_10c = uVar4;
  puStack_108 = puVar14;
  piStack_104 = aiStack_dc;
  uVar3 = extraout_s1_03;
  if (cRam0141d170 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    cRam0141d170 = '\x01';
    uVar3 = extraout_s1_04;
  }
  puVar14 = PTR_DAT_0127cb44;
  iVar5 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar14;
    uVar3 = extraout_s1_05;
  }
  uVar17 = FixedToFP(CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x4c)),0,0,0,0x20);
  *(int *)(iVar8 + 0x174) = (int)uVar17;
  UnityEngine.Vector3::get_up((int)uVar17,&uStack_128,0,0);
  if (*(int *)(iVar8 + 0xc) == 0) {
    func_0x00e899f0();
    return 0;
  }
  UnityEngine.Transform::get_position(&uStack_134,*(int *)(iVar8 + 0xc),0);
  uStack_13c = 0;
  uStack_140 = 0;
  uStack_138 = 0;
  UnityEngine.Vector3::_ctor(&uStack_140,0,0x3f000000,0,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_14c,0,uStack_134,uStack_130,uStack_12c,uStack_140,uStack_13c,uStack_138,0);
  UnityEngine.Vector3::get_down(&uStack_158,0,0);
  uStack_16c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_168 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_170 = 0;
  uStack_15c = 0;
  uStack_160 = 0;
  UnityEngine.Ray::_ctor
            (&uStack_170,uStack_14c,uStack_148,uStack_144,uStack_158,uStack_154,uStack_150,0);
  *(undefined4 *)(iVar8 + 0x114) = uStack_170;
  *(undefined4 *)(iVar8 + 0x118) = uStack_16c;
  *(undefined4 *)(iVar8 + 0x11c) = uStack_168;
  *(undefined4 *)(iVar8 + 0x120) = uStack_164;
  *(ulonglong *)(iVar8 + 0x124) = CONCAT44(uStack_15c,uStack_160);
  puVar14 = PTR_DAT_0127cc1c;
  uVar3 = *(undefined4 *)(iVar8 + 0x114);
  uVar10 = *(undefined4 *)(iVar8 + 0x118);
  uVar11 = *(undefined4 *)(iVar8 + 0x11c);
  uVar12 = *(undefined4 *)(iVar8 + 0x120);
  uVar15 = *(undefined4 *)(iVar8 + 0x124);
  uVar13 = *(undefined4 *)(iVar8 + 0x128);
  iVar5 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c(iVar5,0,uVar10,uVar11);
    iVar5 = *(int *)puVar14;
  }
  iVar6 = iVar8 + 300;
  iVar5 = UnityEngine.Physics::Raycast
                    (0,uVar3,uVar10,uVar11,uVar12,uVar15,uVar13,iVar6,0x41200000,
                     1 << (*(uint *)(*(int *)(iVar5 + 0x50) + 8) & 0x1f),0);
  if (iVar5 == 1) {
    UnityEngine.RaycastHit::get_point(auStack_17c,iVar6,0);
    *(undefined4 *)(iVar8 + 0x174) = uStack_178;
    UnityEngine.RaycastHit::get_normal(&uStack_188,iVar6,0);
    uStack_120 = uStack_180;
    uStack_128 = uStack_188;
    fStack_124 = fStack_184;
  }
  if (fStack_124 < 0.0) {
    UnityEngine.Vector3::op_UnaryNegation(&uStack_194,0,uStack_128,fStack_124,uStack_120,0);
    uStack_120 = uStack_18c;
    uStack_128 = uStack_194;
    fStack_124 = fStack_190;
  }
  *puVar9 = uStack_128;
  puVar9[1] = fStack_124;
  puVar9[2] = uStack_120;
  return uStack_120;
}



// void Enemy__HitEnemy (Enemy_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x11beec

uint Enemy::HitEnemy(int param_1,uint param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int unaff_r4;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined *puVar13;
  undefined *unaff_r8;
  undefined *unaff_r10;
  int iVar14;
  undefined4 uVar15;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uStack_138;
  float fStack_134;
  uint uStack_130;
  undefined4 uStack_12c;
  float fStack_128;
  uint uStack_124;
  undefined1 auStack_120 [4];
  undefined4 uStack_11c;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  float fStack_c8;
  uint uStack_c4;
  undefined *puStack_c0;
  undefined *puStack_bc;
  int iStack_b8;
  int iStack_b4;
  uint uStack_b0;
  undefined *puStack_ac;
  int *piStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  int iStack_88;
  uint uStack_84;
  int aiStack_80 [3];
  undefined *puStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  undefined *puStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  puVar13 = (undefined *)0x141d17c;
  if (cRam0141d17c == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x197);
    *(undefined4 *)PTR_DAT_0127d748 = uVar3;
    uVar3 = func_0x00e8f1d0(0x227);
    cRam0141d17c = '\x01';
    *(undefined4 *)PTR_DAT_0127db38 = uVar3;
  }
  if (*(int *)(param_1 + 0x50) == 0) goto LAB_00120362;
  iVar4 = Player::IsPowerUp(*(int *)(param_1 + 0x50),0,0);
  if (iVar4 == 1) {
    if (param_2 == 0) goto LAB_00120362;
    uVar16 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(param_2 + 0x14)),0,0,0,0x20);
    uVar16 = FloatVectorMult(uVar16,0x3fc000003fc00000,2,0x20);
    uVar16 = FPToFixed(uVar16,0,0,3,0x20);
    *(int *)(param_2 + 0x14) = (int)uVar16;
  }
  if (*(int *)(param_1 + 0x50) == 0) goto LAB_00120362;
  uVar16 = Player::GetAttackItemAssist(*(int *)(param_1 + 0x50),0);
  iVar4 = (int)((ulonglong)uVar16 >> 0x20);
  fVar5 = (float)uVar16;
  if (0.0 < fVar5) {
    if (param_2 != 0) {
      fVar5 = *(float *)(param_1 + 0x50);
    }
    if (param_2 == 0 || fVar5 == 0.0) goto LAB_00120362;
    uVar3 = *(undefined4 *)(param_2 + 0x14);
    uVar16 = Player::GetAttackItemAssist(fVar5,0);
    iVar4 = (int)((ulonglong)uVar16 >> 0x20);
    uVar16 = FloatVectorAdd(CONCAT44((int)uVar16,(int)uVar16),0x3f8000003f800000,2);
    uVar17 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),0,0,0,0x20);
    uVar16 = FloatVectorMult(uVar17,uVar16,2,0x20);
    uVar16 = FPToFixed(uVar16,0,0,3,0x20);
    *(int *)(param_2 + 0x14) = (int)uVar16;
  }
  if (param_2 == 0) goto LAB_00120362;
  iVar6 = *(int *)(param_2 + 0x18);
  if (iVar6 != 0x12) {
    iVar4 = *(int *)(param_2 + 0x2c);
  }
  if (iVar6 == 0x12 || iVar4 == 0x26) {
    SlowDownEffect(param_1);
    iVar6 = *(int *)(param_2 + 0x18);
  }
  if (iVar6 == 0x27) {
    SetAimEffect(param_1);
  }
  unaff_r8 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if ((iVar4 == 0) || (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 == 0)) goto LAB_00120362;
  iVar4 = GameMode::IsMultiPlayer(iVar4,0);
  puVar2 = PTR_DAT_0127cac4;
  if (iVar4 == 1) {
    if (*(char *)(param_2 + 0x29) != '\0') {
      unaff_r10 = *(undefined **)(param_1 + 0x94);
      iVar4 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar2;
      }
      puVar13 = puVar2;
      if (unaff_r10 != (undefined *)**(undefined4 **)(iVar4 + 0x50)) {
        iVar4 = *(int *)(param_2 + 0x14);
        func_0x00e97d5c(&uStack_30,0x27,param_1);
        iVar6 = (*(code *)*puStack_2c)(uStack_30);
        if (iVar6 == 1) {
          iVar4 = iVar4 / 10;
        }
        iStack_54 = iVar4;
        iStack_34 = iVar4;
        uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_34);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127db38,uVar3,0);
        UnityEngine.Debug::Log(0,uVar3,0);
        uStack_58 = (uint)*(byte *)(param_2 + 0x18);
        bVar1 = *(byte *)(param_2 + 0x28);
        unaff_r4 = (int)*(short *)(param_1 + 0x1e8);
        unaff_r10 = *(undefined **)(param_2 + 0x2c);
        puVar13 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d748);
        iStack_70 = 0;
        aiStack_80[2] = (uint)bVar1;
        puStack_74 = unaff_r10;
        EnemyOnHitRequest::_ctor(puVar13,unaff_r4,(int)(short)iStack_54,uStack_58);
        if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar4 = GameApp::GetInstance(0,0);
        if ((iVar4 == 0) || (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 == 0))
        goto LAB_00120362;
        NetworkManager::SendRequest(iVar4,puVar13,0);
      }
    }
  }
  else {
    if (*(int *)(param_1 + 0x50) == 0) goto LAB_00120362;
    iVar4 = Player::IsPowerUp(*(int *)(param_1 + 0x50),4,0);
    if (iVar4 == 1) {
      uVar16 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(param_2 + 0x14)),0,0,0,0x20);
      uVar16 = FloatVectorMult(uVar16,CONCAT44(extraout_s3,uRam00120368),2,0x20);
      uVar16 = FPToFixed(uVar16,0,0,3,0x20);
      *(int *)(param_2 + 0x14) = (int)uVar16;
      iVar4 = *(int *)(param_1 + 0x50);
      puVar13 = (undefined *)0x0;
      if (iVar4 == 0) goto LAB_00120362;
      iVar6 = Player::get_Hp(iVar4,0);
      uVar16 = FixedToFP(CONCAT44(extraout_s1_01,*(undefined4 *)(param_2 + 0x14)),0,0,0,0x20);
      uVar16 = FPToFixed(uVar16,0,0,3,0x20);
      Player::set_Hp(iVar4,(int)uVar16 + iVar6,0);
      puVar13 = *(undefined **)(param_1 + 0x50);
      if (puVar13 == (undefined *)0x0) goto LAB_00120362;
      unaff_r10 = (undefined *)0x0;
      unaff_r8 = (undefined *)Player::get_Hp(puVar13,0);
      iVar4 = *(int *)(param_1 + 0x50);
      if (iVar4 == 0) {
        func_0x00e899f0();
        goto LAB_0012024a;
      }
LAB_001202a2:
      unaff_r10 = (undefined *)0x0;
      uVar3 = Player::get_MaxHp(iVar4,0);
      aiStack_80[2] = 0;
      uVar3 = UnityEngine.Mathf::Clamp(0,unaff_r8,0,uVar3);
      Player::set_Hp(puVar13,uVar3,0);
    }
    else {
LAB_0012024a:
      if (*(int *)(param_2 + 0x18) == 0x16) {
        iVar4 = *(int *)(param_1 + 0x50);
        puVar13 = (undefined *)0x0;
        if (iVar4 == 0) goto LAB_00120362;
        iVar6 = Player::get_Hp(iVar4,0);
        uVar16 = FixedToFP(CONCAT44(extraout_s1_02,*(undefined4 *)(param_2 + 0x14)),0,0,0,0x20);
        uVar16 = FloatVectorMult(uVar16,0x3f0000003f000000,2,0x20);
        uVar16 = FPToFixed(uVar16,0,0,3,0x20);
        Player::set_Hp(iVar4,(int)uVar16 + iVar6,0);
        puVar13 = *(undefined **)(param_1 + 0x50);
        if (puVar13 == (undefined *)0x0) goto LAB_00120362;
        unaff_r10 = (undefined *)0x0;
        unaff_r8 = (undefined *)Player::get_Hp(puVar13,0);
        iVar4 = *(int *)(param_1 + 0x50);
        if (iVar4 == 0) goto LAB_00120362;
        goto LAB_001202a2;
      }
    }
    func_0x00e97d5c(&uStack_30,0x11,param_1);
    (*(code *)*puStack_2c)(uStack_30,param_2);
  }
  uVar7 = *(int *)(param_1 + 0x3c) - 8;
  if (uVar7 < 7) {
    return uVar7;
  }
  if (*(int *)(param_1 + 0x1b4) != 0) {
    uVar7 = Timer::Ready(*(int *)(param_1 + 0x1b4),0);
    if (uVar7 != 1) {
      return uVar7;
    }
    if (*(int *)(param_1 + 0x4c) != 0) {
      unaff_r8 = (undefined *)GameWorld::GetHitBloodPool(*(int *)(param_1 + 0x4c),0);
      iStack_54 = *(int *)(param_2 + 0x20);
      uStack_58 = *(uint *)(param_2 + 0x24);
      unaff_r10 = *(undefined **)(param_2 + 0x1c);
      UnityEngine.Vector3::get_zero(&uStack_40,0,0);
      UnityEngine.Quaternion::get_identity(&uStack_50,0,0);
      if (unaff_r8 != (undefined *)0x0) {
        aiStack_80[2] = uStack_40;
        puStack_74 = puStack_3c;
        iStack_70 = iStack_38;
        uStack_6c = uStack_50;
        uStack_68 = uStack_4c;
        uStack_64 = uStack_48;
        uStack_60 = uStack_44;
        uStack_5c = 0;
        ObjectPool::CreateObject(unaff_r8,unaff_r10,iStack_54,uStack_58);
        unaff_r4 = iStack_38;
        param_2 = uStack_40;
        puVar13 = puStack_3c;
        if (*(int *)(param_1 + 0x1b4) != 0) {
          uVar7 = Timer::Do(*(int *)(param_1 + 0x1b4),0);
          return uVar7;
        }
      }
    }
  }
LAB_00120362:
  iVar4 = func_0x00e899f0();
  *(undefined **)(unaff_r4 + 100) = puVar13;
  aiStack_80[0] = (int)&uStack_30 + 2;
  aiStack_80[1] = 0x120367;
  iStack_88 = unaff_r4;
  uStack_84 = param_2;
  if (*(int *)(iVar4 + 100) != 0) {
    iVar6 = Timer::Ready(*(int *)(iVar4 + 100),0);
    if (iVar6 != 1) {
      return 1;
    }
    if ((*(int *)(iVar4 + 0x4c) != 0) &&
       (iVar6 = GameWorld::GetEnemies(*(int *)(iVar4 + 0x4c),0), iVar6 != 0)) {
      param_2 = *(uint *)(iVar4 + 0x1e4);
      func_0x00e97d5c(&uStack_90,0x25);
      (*(code *)*puStack_8c)(uStack_90,param_2);
      if (*(int *)(iVar4 + 8) != 0) {
        param_2 = 0;
        UnityEngine.GameObject::SetActiveRecursively(*(int *)(iVar4 + 8),0,0);
        if (*(int *)(iVar4 + 8) != 0) {
          iVar6 = UnityEngine.GameObject::get_transform(*(int *)(iVar4 + 8),0);
          uStack_98 = 0;
          uStack_9c = 0;
          uStack_94 = 0;
          uStack_a0 = 0;
          UnityEngine.Vector3::_ctor(&uStack_9c,0,0x447a0000,0);
          iVar4 = 0;
          if (iVar6 != 0) {
            uStack_a0 = 0;
            UnityEngine.Transform::set_position(iVar6,uStack_9c,uStack_98,uStack_94);
            return 1;
          }
        }
      }
    }
  }
  uVar16 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar16 >> 0x20);
  puVar8 = (undefined4 *)uVar16;
  uStack_a4 = 0x1203f5;
  puStack_c0 = unaff_r8;
  puStack_bc = unaff_r10;
  iStack_b8 = param_1;
  iStack_b4 = iVar4;
  uStack_b0 = param_2;
  puStack_ac = puVar13;
  piStack_a8 = aiStack_80;
  uVar3 = extraout_s1_03;
  if (cRam0141d170 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    cRam0141d170 = '\x01';
    uVar3 = extraout_s1_04;
  }
  puVar13 = PTR_DAT_0127cb44;
  iVar4 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar13;
    uVar3 = extraout_s1_05;
  }
  uVar16 = FixedToFP(CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x4c)),0,0,0,0x20);
  *(int *)(iVar6 + 0x174) = (int)uVar16;
  UnityEngine.Vector3::get_up((int)uVar16,&uStack_cc,0,0);
  if (*(int *)(iVar6 + 0xc) == 0) {
    func_0x00e899f0();
    return 0;
  }
  UnityEngine.Transform::get_position(&uStack_d8,*(int *)(iVar6 + 0xc),0);
  uStack_e0 = 0;
  uStack_e4 = 0;
  uStack_dc = 0;
  UnityEngine.Vector3::_ctor(&uStack_e4,0,0x3f000000,0,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_f0,0,uStack_d8,uStack_d4,uStack_d0,uStack_e4,uStack_e0,uStack_dc,0);
  UnityEngine.Vector3::get_down(&uStack_fc,0,0);
  uStack_110 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_10c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_108 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_114 = 0;
  uStack_100 = 0;
  uStack_104 = 0;
  UnityEngine.Ray::_ctor(&uStack_114,uStack_f0,uStack_ec,uStack_e8,uStack_fc,uStack_f8,uStack_f4,0);
  *(undefined4 *)(iVar6 + 0x114) = uStack_114;
  *(undefined4 *)(iVar6 + 0x118) = uStack_110;
  *(undefined4 *)(iVar6 + 0x11c) = uStack_10c;
  *(undefined4 *)(iVar6 + 0x120) = uStack_108;
  *(ulonglong *)(iVar6 + 0x124) = CONCAT44(uStack_100,uStack_104);
  puVar13 = PTR_DAT_0127cc1c;
  uVar3 = *(undefined4 *)(iVar6 + 0x114);
  uVar9 = *(undefined4 *)(iVar6 + 0x118);
  uVar10 = *(undefined4 *)(iVar6 + 0x11c);
  uVar11 = *(undefined4 *)(iVar6 + 0x120);
  uVar15 = *(undefined4 *)(iVar6 + 0x124);
  uVar12 = *(undefined4 *)(iVar6 + 0x128);
  iVar4 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c(iVar4,0,uVar9,uVar10);
    iVar4 = *(int *)puVar13;
  }
  iVar14 = iVar6 + 300;
  iVar4 = UnityEngine.Physics::Raycast
                    (0,uVar3,uVar9,uVar10,uVar11,uVar15,uVar12,iVar14,0x41200000,
                     1 << (*(uint *)(*(int *)(iVar4 + 0x50) + 8) & 0x1f),0);
  if (iVar4 == 1) {
    UnityEngine.RaycastHit::get_point(auStack_120,iVar14,0);
    *(undefined4 *)(iVar6 + 0x174) = uStack_11c;
    UnityEngine.RaycastHit::get_normal(&uStack_12c,iVar14,0);
    uStack_c4 = uStack_124;
    uStack_cc = uStack_12c;
    fStack_c8 = fStack_128;
  }
  if (fStack_c8 < 0.0) {
    UnityEngine.Vector3::op_UnaryNegation(&uStack_138,0,uStack_cc,fStack_c8,uStack_c4,0);
    uStack_c4 = uStack_130;
    uStack_cc = uStack_138;
    fStack_c8 = fStack_134;
  }
  *puVar8 = uStack_cc;
  puVar8[1] = fStack_c8;
  puVar8[2] = uStack_c4;
  return uStack_c4;
}



// bool Enemy__RemoveDeadBodyTimer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11c36c

undefined4 Enemy::RemoveDeadBodyTimer(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar12;
  undefined4 uStack_c0;
  float fStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [4];
  undefined4 uStack_a4;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (*(int *)(param_1 + 100) != 0) {
    iVar2 = Timer::Ready(*(int *)(param_1 + 100),0);
    if (iVar2 != 1) {
      return 1;
    }
    if ((*(int *)(param_1 + 0x4c) != 0) &&
       (iVar2 = GameWorld::GetEnemies(*(int *)(param_1 + 0x4c),0), iVar2 != 0)) {
      uVar8 = *(undefined4 *)(param_1 + 0x1e4);
      func_0x00e97d5c(&uStack_18,0x25);
      (*(code *)*puStack_14)(uStack_18,uVar8);
      if (*(int *)(param_1 + 8) != 0) {
        UnityEngine.GameObject::SetActiveRecursively(*(int *)(param_1 + 8),0,0);
        if (*(int *)(param_1 + 8) != 0) {
          iVar2 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0);
          uStack_20 = 0;
          uStack_24 = 0;
          uStack_1c = 0;
          UnityEngine.Vector3::_ctor(&uStack_24,0,0x447a0000,0);
          if (iVar2 != 0) {
            UnityEngine.Transform::set_position(iVar2,uStack_24,uStack_20,uStack_1c);
            return 1;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar12 >> 0x20);
  puVar3 = (undefined4 *)uVar12;
  uVar8 = extraout_s1;
  if (cRam0141d170 == '\0') {
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    cRam0141d170 = '\x01';
    uVar8 = extraout_s1_00;
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar4 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
    uVar8 = extraout_s1_01;
  }
  uVar12 = FixedToFP(CONCAT44(uVar8,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x4c)),0,0,0,0x20);
  *(int *)(iVar2 + 0x174) = (int)uVar12;
  UnityEngine.Vector3::get_up((int)uVar12,&uStack_54,0,0);
  if (*(int *)(iVar2 + 0xc) == 0) {
    func_0x00e899f0();
    return 0;
  }
  UnityEngine.Transform::get_position(&uStack_60,*(int *)(iVar2 + 0xc),0);
  uStack_68 = 0;
  uStack_6c = 0;
  uStack_64 = 0;
  UnityEngine.Vector3::_ctor(&uStack_6c,0,0x3f000000,0,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_78,0,uStack_60,uStack_5c,uStack_58,uStack_6c,uStack_68,uStack_64,0);
  UnityEngine.Vector3::get_down(&uStack_84,0,0);
  uStack_98 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_9c = 0;
  uStack_88 = 0;
  uStack_8c = 0;
  UnityEngine.Ray::_ctor(&uStack_9c,uStack_78,uStack_74,uStack_70,uStack_84,uStack_80,uStack_7c,0);
  *(undefined4 *)(iVar2 + 0x114) = uStack_9c;
  *(undefined4 *)(iVar2 + 0x118) = uStack_98;
  *(undefined4 *)(iVar2 + 0x11c) = uStack_94;
  *(undefined4 *)(iVar2 + 0x120) = uStack_90;
  *(ulonglong *)(iVar2 + 0x124) = CONCAT44(uStack_88,uStack_8c);
  puVar1 = PTR_DAT_0127cc1c;
  uVar8 = *(undefined4 *)(iVar2 + 0x114);
  uVar5 = *(undefined4 *)(iVar2 + 0x118);
  uVar6 = *(undefined4 *)(iVar2 + 0x11c);
  uVar7 = *(undefined4 *)(iVar2 + 0x120);
  uVar11 = *(undefined4 *)(iVar2 + 0x124);
  uVar9 = *(undefined4 *)(iVar2 + 0x128);
  iVar4 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c(iVar4,0,uVar5,uVar6);
    iVar4 = *(int *)puVar1;
  }
  iVar10 = iVar2 + 300;
  iVar4 = UnityEngine.Physics::Raycast
                    (0,uVar8,uVar5,uVar6,uVar7,uVar11,uVar9,iVar10,0x41200000,
                     1 << (*(uint *)(*(int *)(iVar4 + 0x50) + 8) & 0x1f),0);
  if (iVar4 == 1) {
    UnityEngine.RaycastHit::get_point(auStack_a8,iVar10,0);
    *(undefined4 *)(iVar2 + 0x174) = uStack_a4;
    UnityEngine.RaycastHit::get_normal(&uStack_b4,iVar10,0);
    uStack_4c = uStack_ac;
    uStack_54 = uStack_b4;
    fStack_50 = fStack_b0;
  }
  if (fStack_50 < 0.0) {
    UnityEngine.Vector3::op_UnaryNegation(&uStack_c0,0,uStack_54,fStack_50,uStack_4c,0);
    uStack_4c = uStack_b8;
    uStack_54 = uStack_c0;
    fStack_50 = fStack_bc;
  }
  *puVar3 = uStack_54;
  puVar3[1] = fStack_50;
  puVar3[2] = uStack_4c;
  return uStack_4c;
}



// UnityEngine_Vector3_o Enemy__GetGround (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11c3f4

undefined4 Enemy::GetGround(undefined4 *param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar10;
  undefined4 uStack_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [4];
  undefined4 uStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  
  uVar2 = (undefined4)((ulonglong)in_d0 >> 0x20);
  if (cRam0141d170 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    cRam0141d170 = '\x01';
    uVar2 = extraout_s1;
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar3 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
    uVar2 = extraout_s1_00;
  }
  uVar10 = FixedToFP(CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x4c)),0,0,0,0x20);
  *(int *)(param_2 + 0x174) = (int)uVar10;
  UnityEngine.Vector3::get_up((int)uVar10,&uStack_2c,0,0);
  if (*(int *)(param_2 + 0xc) == 0) {
    func_0x00e899f0();
    return 0;
  }
  UnityEngine.Transform::get_position(&uStack_38,*(int *)(param_2 + 0xc),0);
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_3c = 0;
  UnityEngine.Vector3::_ctor(&uStack_44,0,0x3f000000,0,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_50,0,uStack_38,uStack_34,uStack_30,uStack_44,uStack_40,uStack_3c,0);
  UnityEngine.Vector3::get_down(&uStack_5c,0,0);
  uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_74 = 0;
  uStack_60 = 0;
  uStack_64 = 0;
  UnityEngine.Ray::_ctor(&uStack_74,uStack_50,uStack_4c,uStack_48,uStack_5c,uStack_58,uStack_54,0);
  *(undefined4 *)(param_2 + 0x114) = uStack_74;
  *(undefined4 *)(param_2 + 0x118) = uStack_70;
  *(undefined4 *)(param_2 + 0x11c) = uStack_6c;
  *(undefined4 *)(param_2 + 0x120) = uStack_68;
  *(ulonglong *)(param_2 + 0x124) = CONCAT44(uStack_60,uStack_64);
  puVar1 = PTR_DAT_0127cc1c;
  uVar2 = *(undefined4 *)(param_2 + 0x114);
  uVar4 = *(undefined4 *)(param_2 + 0x118);
  uVar5 = *(undefined4 *)(param_2 + 0x11c);
  uVar6 = *(undefined4 *)(param_2 + 0x120);
  uVar9 = *(undefined4 *)(param_2 + 0x124);
  uVar7 = *(undefined4 *)(param_2 + 0x128);
  iVar3 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c(iVar3,0,uVar4,uVar5);
    iVar3 = *(int *)puVar1;
  }
  iVar8 = param_2 + 300;
  iVar3 = UnityEngine.Physics::Raycast
                    (0,uVar2,uVar4,uVar5,uVar6,uVar9,uVar7,iVar8,0x41200000,
                     1 << (*(uint *)(*(int *)(iVar3 + 0x50) + 8) & 0x1f),0);
  if (iVar3 == 1) {
    UnityEngine.RaycastHit::get_point(auStack_80,iVar8,0);
    *(undefined4 *)(param_2 + 0x174) = uStack_7c;
    UnityEngine.RaycastHit::get_normal(&uStack_8c,iVar8,0);
    uStack_24 = uStack_84;
    uStack_2c = uStack_8c;
    fStack_28 = fStack_88;
  }
  if (fStack_28 < 0.0) {
    UnityEngine.Vector3::op_UnaryNegation(&uStack_98,0,uStack_2c,fStack_28,uStack_24,0);
    uStack_24 = uStack_90;
    uStack_2c = uStack_98;
    fStack_28 = fStack_94;
  }
  *param_1 = uStack_2c;
  param_1[1] = fStack_28;
  param_1[2] = uStack_24;
  return uStack_24;
}



// bool Enemy__NeedShowDefent (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11c604

undefined4 Enemy::NeedShowDefent(void)

{
  return 0;
}



// float Enemy__GetFloorHeight (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11c608

undefined4 Enemy::GetFloorHeight(int param_1)

{
  return *(undefined4 *)(param_1 + 0x174);
}



// UnityEngine_GameObject_o* Enemy__GetEnemyByCollider (Il2CppObject* __this, UnityEngine_Collider_o* c, const MethodInfo* method);
// RVA 0x11c610

int Enemy::GetEnemyByCollider(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (cRam0141d178 == '\0') {
    uVar3 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    cRam0141d178 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
  }
  iVar4 = 0;
  if ((param_2 != 0) &&
     (iVar4 = UnityEngine.Component::get_gameObject(param_2,0), puVar2 = PTR_DAT_0127ccac,
     puVar1 = PTR_DAT_0127c380, iVar4 != 0)) {
    while (iVar5 = UnityEngine.GameObject::get_transform(iVar4,0), iVar5 != 0) {
      uVar3 = UnityEngine.Transform::get_parent(iVar5,0);
      iVar5 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
      if (iVar5 != 1) {
        return iVar4;
      }
      iVar5 = UnityEngine.GameObject::get_transform(iVar4,0);
      if (((iVar5 == 0) || (iVar5 = UnityEngine.Transform::get_parent(iVar5,0), iVar5 == 0)) ||
         (iVar5 = UnityEngine.Component::get_gameObject(iVar5,0), iVar5 == 0)) break;
      uVar3 = UnityEngine.GameObject::get_tag(iVar5,0);
      iVar5 = *(int *)puVar2;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      uVar6 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = System.String::op_Equality(0,uVar3,uVar6,0);
      if (iVar5 != 0) {
        return iVar4;
      }
      iVar5 = UnityEngine.GameObject::get_transform(iVar4,0);
      if (((iVar5 == 0) || (iVar5 = UnityEngine.Transform::get_parent(iVar5,0), iVar5 == 0)) ||
         (iVar4 = UnityEngine.Component::get_gameObject(iVar5,0), iVar4 == 0)) break;
    }
  }
  func_0x00e899f0();
  return iVar4;
}



// void Enemy__SlowDownEffect (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11c73c

void Enemy::SlowDownEffect(int param_1)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_s1;
  undefined8 uVar2;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (*(int *)(param_1 + 0x1bc) != 0) {
    Timer::Do(*(int *)(param_1 + 0x1bc),0);
    if (*(char *)(param_1 + 0x1b8) == '\0') {
      uVar2 = CONCAT44(extraout_s1,uRam00120774);
      *(undefined1 *)(param_1 + 0x1b8) = 1;
      uVar2 = FloatVectorMult(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x74)),uVar2,2,0x20);
      *(int *)(param_1 + 0x74) = (int)uVar2;
      return;
    }
    return;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x1c4) == 0) {
    uVar2 = func_0x00e899f0();
    iVar1 = *(int *)((int)((ulonglong)uVar2 >> 0x20) + 0xc);
    if (iVar1 == 0) {
      uVar2 = func_0x00e899f0();
      iVar1 = (int)uVar2;
      *(int *)(iVar1 + 0x1cc) = (int)((ulonglong)uVar2 >> 0x20);
      *(undefined4 *)(iVar1 + 0x1d0) = extraout_r2;
      *(undefined4 *)(iVar1 + 0x1d4) = extraout_r3;
      return;
    }
    UnityEngine.Transform::get_position(&uStack_3c,iVar1,0);
    UnityEngine.Vector3::get_up(&uStack_48,0,0);
    UnityEngine.Vector3::op_Multiply(&uStack_54,0,uStack_48,uStack_44,uStack_40,0x3f4ccccd,0);
    UnityEngine.Vector3::op_Addition
              ((int)uVar2,0,uStack_3c,uStack_38,uStack_34,uStack_54,uStack_50,uStack_4c,0);
    return;
  }
  Timer::Do(*(int *)(iVar1 + 0x1c4),0);
  if (*(char *)(iVar1 + 0x1c0) == '\0') {
    uVar2 = CONCAT44(extraout_s1_00,uRam001207b4);
    *(undefined1 *)(iVar1 + 0x1c0) = 1;
    *(undefined1 *)(iVar1 + 0x1c8) = 1;
    uVar2 = FloatVectorMult(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar1 + 0x74)),uVar2,2,0x20);
    *(int *)(iVar1 + 0x74) = (int)uVar2;
    return;
  }
  return;
}



// void Enemy__SetAimEffect (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11c778

void Enemy::SetAimEffect(int param_1)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_s1;
  undefined8 uVar2;
  undefined4 extraout_s3;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (*(int *)(param_1 + 0x1c4) == 0) {
    uVar2 = func_0x00e899f0();
    iVar1 = *(int *)((int)((ulonglong)uVar2 >> 0x20) + 0xc);
    if (iVar1 == 0) {
      uVar2 = func_0x00e899f0();
      iVar1 = (int)uVar2;
      *(int *)(iVar1 + 0x1cc) = (int)((ulonglong)uVar2 >> 0x20);
      *(undefined4 *)(iVar1 + 0x1d0) = extraout_r2;
      *(undefined4 *)(iVar1 + 0x1d4) = extraout_r3;
      return;
    }
    UnityEngine.Transform::get_position(&uStack_30,iVar1,0);
    UnityEngine.Vector3::get_up(&uStack_3c,0,0);
    UnityEngine.Vector3::op_Multiply(&uStack_48,0,uStack_3c,uStack_38,uStack_34,0x3f4ccccd,0);
    UnityEngine.Vector3::op_Addition
              ((int)uVar2,0,uStack_30,uStack_2c,uStack_28,uStack_48,uStack_44,uStack_40,0);
    return;
  }
  Timer::Do(*(int *)(param_1 + 0x1c4),0);
  if (*(char *)(param_1 + 0x1c0) == '\0') {
    uVar2 = CONCAT44(extraout_s1,uRam001207b4);
    *(undefined1 *)(param_1 + 0x1c0) = 1;
    *(undefined1 *)(param_1 + 0x1c8) = 1;
    uVar2 = FloatVectorMult(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x74)),uVar2,2,0x20);
    *(int *)(param_1 + 0x74) = (int)uVar2;
    return;
  }
  return;
}



// UnityEngine_Vector3_o Enemy__GetColliderCenterPosition (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11c7b8

void Enemy::GetColliderCenterPosition(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(int *)(param_2 + 0xc) == 0) {
    uVar2 = func_0x00e899f0();
    iVar1 = (int)uVar2;
    *(int *)(iVar1 + 0x1cc) = (int)((ulonglong)uVar2 >> 0x20);
    *(undefined4 *)(iVar1 + 0x1d0) = extraout_r2;
    *(undefined4 *)(iVar1 + 0x1d4) = extraout_r3;
    return;
  }
  UnityEngine.Transform::get_position(&uStack_24,*(int *)(param_2 + 0xc),0);
  UnityEngine.Vector3::get_up(&uStack_30,0,0);
  UnityEngine.Vector3::op_Multiply(&uStack_3c,0,uStack_30,uStack_2c,uStack_28,0x3f4ccccd,0);
  UnityEngine.Vector3::op_Addition
            (param_1,0,uStack_24,uStack_20,uStack_1c,uStack_3c,uStack_38,uStack_34,0);
  return;
}



// void Enemy__SetGravityForceTarget (Enemy_o* __this, UnityEngine_Vector3_o gfTarget, const MethodInfo* method);
// RVA 0x11c81c

void Enemy::SetGravityForceTarget
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x1cc) = param_2;
  *(undefined4 *)(param_1 + 0x1d0) = param_3;
  *(undefined4 *)(param_1 + 0x1d4) = param_4;
  return;
}



// void Enemy__SetStartGravityForceTimeNow (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11c828

void Enemy::SetStartGravityForceTimeNow(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x1d8) = uVar1;
  return;
}



// void Enemy__StartGravityForceEffect (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11c83c

undefined4 Enemy::StartGravityForceEffect(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  int *piVar5;
  int *unaff_r5;
  int iVar6;
  undefined4 unaff_r6;
  int unaff_r8;
  undefined4 unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined8 uVar7;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar8;
  undefined8 uStack_2cc;
  undefined4 uStack_2c4;
  undefined8 uStack_2c0;
  int iStack_2b8;
  int *piStack_2b4;
  int *piStack_2b0;
  undefined4 uStack_2ac;
  undefined4 **ppuStack_2a8;
  undefined4 uStack_2a4;
  int *piStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  int *piStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined1 auStack_270 [8];
  float fStack_268;
  undefined8 uStack_264;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined1 auStack_24c [4];
  float fStack_248;
  float afStack_240 [3];
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  int *piStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  int *piStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  int *piStack_1d0;
  undefined8 uStack_1cc;
  undefined4 uStack_1c4;
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 auStack_1a8 [2];
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined8 uStack_184;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  int iStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  undefined *puStack_144;
  int *piStack_140;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  undefined4 uStack_134;
  undefined *puStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [8];
  float fStack_f0;
  undefined8 uStack_ec;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined1 auStack_d4 [4];
  float fStack_d0;
  float afStack_c8 [3];
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 auStack_8c [3];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined *puStack_78;
  undefined4 uStack_74;
  undefined *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  
  puVar3 = (undefined *)0x141d180;
  if (cRam0141d180 == '\0') {
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8f1d0(0x17c);
    *(undefined4 *)PTR_DAT_0127d0b0 = uVar1;
    uVar1 = func_0x00e8f1d0(0x17d);
    *(undefined4 *)PTR_DAT_0127d0b4 = uVar1;
    uVar1 = func_0x00e8f1d0(0x17e);
    *(undefined4 *)PTR_DAT_0127d0b8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x17f);
    *(undefined4 *)PTR_DAT_0127d0bc = uVar1;
    uVar1 = func_0x00e8f1d0(0x180);
    *(undefined4 *)PTR_DAT_0127d0c0 = uVar1;
    cRam0141d180 = '\x01';
  }
  uStack_4c = 0;
  uStack_44 = 0;
  iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x1dc),0,0);
  if (iVar2 == 1) {
    if ((*(int *)(param_1 + 8) == 0) ||
       (iVar2 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0),
       puVar4 = PTR_DAT_0127d0b0, iVar2 == 0)) goto LAB_00120e36;
    unaff_r5 = (int *)UnityEngine.Transform::FindChild(iVar2,*(undefined4 *)PTR_DAT_0127d0b0,0);
    iVar2 = UnityEngine.Object::op_Inequality(0,unaff_r5,0,0);
    puVar3 = puVar4;
    if (iVar2 == 1) {
      if (unaff_r5 != (int *)0x0) {
        iVar2 = UnityEngine.Component::get_gameObject(unaff_r5,0);
        *(int *)(param_1 + 0x1dc) = iVar2;
        goto LAB_00120a62;
      }
      goto LAB_00120e36;
    }
    piVar5 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d0b4,0);
    unaff_r5 = (int *)0x0;
    if ((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) {
      unaff_r5 = piVar5;
    }
    unaff_r6 = 0;
    piVar5 = (int *)UnityEngine.Object::Instantiate(0,unaff_r5,0);
    if ((piVar5 == (int *)0x0) || (*piVar5 != *(int *)PTR_DAT_0127c750)) goto LAB_00120e3a;
    *(int **)(param_1 + 0x1dc) = piVar5;
    if (piVar5 != (int *)0x0) {
      UnityEngine.Object::set_name(piVar5,*(undefined4 *)puVar4,0);
      if (*(int *)(param_1 + 0x1dc) != 0) {
        unaff_r5 = (int *)UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x1dc),0);
        if ((*(int *)(param_1 + 8) != 0) &&
           (uVar1 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0),
           unaff_r5 != (int *)0x0)) {
          UnityEngine.Transform::set_parent(unaff_r5,uVar1,0);
          if (*(int *)(param_1 + 0x1dc) != 0) {
            puVar3 = (undefined *)0x0;
            unaff_r5 = (int *)UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x1dc),0);
            UnityEngine.Vector3::get_up(&uStack_58,0,0);
            if (unaff_r5 != (int *)0x0) {
              puStack_130 = (undefined *)0x0;
              UnityEngine.Transform::set_localPosition(unaff_r5,uStack_58,uStack_54,uStack_50);
              if (*(int *)(param_1 + 0x1dc) != 0) {
                unaff_r11 = 0;
                unaff_r5 = (int *)UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x1dc),0)
                ;
                UnityEngine.Quaternion::get_identity(&uStack_68,0,0);
                if (unaff_r5 != (int *)0x0) {
                  puStack_130 = puStack_5c;
                  uStack_12c = 0;
                  UnityEngine.Transform::set_localRotation(unaff_r5,uStack_68,uStack_64,uStack_60);
                  goto LAB_00120a5e;
                }
              }
            }
          }
        }
      }
      goto LAB_00120e36;
    }
LAB_00120e3e:
    func_0x00e899f0();
LAB_00120e42:
    *(undefined4 *)(param_1 + 0x1e0) = unaff_r6;
  }
  else {
LAB_00120a5e:
    iVar2 = *(int *)(param_1 + 0x1dc);
LAB_00120a62:
    if (iVar2 == 0) {
LAB_00120e36:
      func_0x00e899f0();
      puVar4 = puVar3;
LAB_00120e3a:
      *(undefined4 *)(param_1 + 0x1dc) = unaff_r6;
      goto LAB_00120e3e;
    }
    unaff_r5 = (int *)UnityEngine.GameObject::get_transform(iVar2,0);
    UnityEngine.Vector3::get_one(&uStack_74,0,0);
    puStack_130 = puStack_70;
    uStack_12c = uStack_6c;
    uStack_128 = 0;
    UnityEngine.Vector3::op_Multiply(&uStack_80,0,0x40000000,uStack_74);
    puVar3 = (undefined *)0x0;
    if ((*(int *)(param_1 + 0x1dc) == 0) ||
       (iVar2 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x1dc),0), iVar2 == 0))
    goto LAB_00120e36;
    puVar3 = (undefined *)0x0;
    iVar2 = UnityEngine.Transform::get_parent(iVar2,0);
    if (iVar2 == 0) goto LAB_00120e36;
    UnityEngine.Transform::get_lossyScale(auStack_8c,iVar2,0);
    uStack_128 = 0;
    uStack_12c = auStack_8c[0];
    puStack_130 = puStack_78;
    UnityEngine.Vector3::op_Division(auStack_8c[0],&uStack_98,0,uStack_80,uStack_7c);
    if (unaff_r5 == (int *)0x0) goto LAB_00120e36;
    puStack_130 = (undefined *)0x0;
    UnityEngine.Transform::set_localScale(unaff_r5,uStack_98,uStack_94,uStack_90);
    if (*(int *)(param_1 + 0x1dc) == 0) goto LAB_00120e36;
    UnityEngine.GameObject::SetActive(*(int *)(param_1 + 0x1dc),1,0);
    iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x1e0),0,0);
    if (iVar2 != 1) {
LAB_00120c34:
      puVar4 = (undefined *)0x0;
      iVar2 = *(int *)(param_1 + 0x1e0);
LAB_00120c38:
      puVar3 = puVar4;
      if (iVar2 != 0) {
        unaff_r8 = 0;
        unaff_r5 = (int *)UnityEngine.GameObject::get_transform(iVar2,0);
        unaff_r6 = *(undefined4 *)(param_1 + 0x1cc);
        unaff_r11 = *(undefined4 *)(param_1 + 0x1d0);
        puVar3 = *(undefined **)(param_1 + 0x1d4);
        UnityEngine.Vector3::get_up(&uStack_b0,0,0);
        uStack_12c = uStack_b0;
        uStack_128 = uStack_ac;
        uStack_124 = uStack_a8;
        uStack_120 = 0;
        puStack_130 = puVar3;
        UnityEngine.Vector3::op_Addition(&uStack_bc,0,unaff_r6,unaff_r11);
        if (unaff_r5 != (int *)0x0) {
          puStack_130 = (undefined *)0x0;
          UnityEngine.Transform::LookAt(unaff_r5,uStack_bc,uStack_b8,uStack_b4);
          if (*(int *)(param_1 + 0x1e0) != 0) {
            unaff_r8 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x1e0),0);
            if (((*(int *)(param_1 + 0x1e0) != 0) &&
                (iVar2 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x1e0),0),
                iVar2 != 0)) && (iVar2 = UnityEngine.Transform::get_parent(iVar2,0), iVar2 != 0)) {
              UnityEngine.Transform::get_lossyScale(afStack_c8,iVar2,0);
              if (*(int *)(param_1 + 0x1e0) != 0) {
                unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),afStack_c8[0]);
                iVar2 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x1e0),0);
                if ((iVar2 != 0) && (iVar2 = UnityEngine.Transform::get_parent(iVar2,0), iVar2 != 0)
                   ) {
                  UnityEngine.Transform::get_lossyScale(auStack_d4,iVar2,0);
                  if (*(int *)(param_1 + 8) != 0) {
                    unaff_r6 = *(undefined4 *)(param_1 + 0x1cc);
                    unaff_r5 = *(int **)(param_1 + 0x1d0);
                    unaff_r11 = 0;
                    puVar3 = *(undefined **)(param_1 + 0x1d4);
                    unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fStack_d0);
                    iVar2 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0);
                    if (iVar2 != 0) {
                      UnityEngine.Transform::get_position(&uStack_e0,iVar2,0);
                      uStack_12c = uStack_e0;
                      uStack_128 = uStack_dc;
                      uStack_124 = uStack_d8;
                      uStack_120 = 0;
                      puStack_130 = puVar3;
                      UnityEngine.Vector3::op_Subtraction(&uStack_ec,0,unaff_r6,unaff_r5);
                      uStack_44 = uStack_e4;
                      uStack_4c = uStack_ec;
                      unaff_r5 = (int *)UnityEngine.Vector3::get_magnitude(&uStack_4c,0);
                      if ((*(int *)(param_1 + 0x1e0) != 0) &&
                         (iVar2 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x1e0),0)
                         , iVar2 != 0)) {
                        puVar3 = (undefined *)0x0;
                        iVar2 = UnityEngine.Transform::get_parent(iVar2,0);
                        if (iVar2 != 0) {
                          unaff_d9 = CONCAT44(unaff_r5,unaff_r5);
                          UnityEngine.Transform::get_lossyScale(auStack_f8,iVar2,0);
                          uStack_100 = 0;
                          uStack_104 = 0;
                          uStack_fc = 0;
                          puStack_130 = (undefined *)0x0;
                          UnityEngine.Vector3::_ctor
                                    (&uStack_104,1.0 / afStack_c8[0],1.0 / fStack_d0,
                                     (float)unaff_r5 / fStack_f0);
                          if (unaff_r8 != 0) {
                            puStack_130 = (undefined *)0x0;
                            UnityEngine.Transform::set_localScale
                                      (unaff_r8,uStack_104,uStack_100,uStack_fc);
                            if (*(int *)(param_1 + 0x1e0) != 0) {
                              UnityEngine.GameObject::SetActive(*(int *)(param_1 + 0x1e0),1,0);
                              unaff_r5 = (int *)AudioManager::GetInstance(0,0);
                              if ((*(int *)(param_1 + 0x1e0) != 0) &&
                                 (iVar2 = UnityEngine.GameObject::get_transform
                                                    (*(int *)(param_1 + 0x1e0),0), iVar2 != 0)) {
                                unaff_r11 = 0;
                                UnityEngine.Transform::get_position(&uStack_110,iVar2,0);
                                if (unaff_r5 != (int *)0x0) {
                                  puStack_130 = (undefined *)uStack_108;
                                  uStack_12c = 0;
                                  uVar1 = AudioManager::PlaySoundAt
                                                    (unaff_r5,*(undefined4 *)PTR_DAT_0127d0c0,
                                                     uStack_110,uStack_10c);
                                  return uVar1;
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
      goto LAB_00120e36;
    }
    if ((*(int *)(param_1 + 8) == 0) ||
       (iVar2 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0),
       puVar4 = PTR_DAT_0127d0b8, iVar2 == 0)) goto LAB_00120e36;
    unaff_r5 = (int *)UnityEngine.Transform::FindChild(iVar2,*(undefined4 *)PTR_DAT_0127d0b8,0);
    iVar2 = UnityEngine.Object::op_Inequality(0,unaff_r5,0,0);
    puVar3 = puVar4;
    if (iVar2 == 1) {
      if (unaff_r5 != (int *)0x0) {
        iVar2 = UnityEngine.Component::get_gameObject(unaff_r5,0);
        *(int *)(param_1 + 0x1e0) = iVar2;
        goto LAB_00120c38;
      }
      goto LAB_00120e36;
    }
    piVar5 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d0bc,0);
    unaff_r5 = (int *)0x0;
    if ((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) {
      unaff_r5 = piVar5;
    }
    unaff_r6 = 0;
    piVar5 = (int *)UnityEngine.Object::Instantiate(0,unaff_r5,0);
    if ((piVar5 == (int *)0x0) || (*piVar5 != *(int *)PTR_DAT_0127c750)) goto LAB_00120e42;
    *(int **)(param_1 + 0x1e0) = piVar5;
    if (piVar5 != (int *)0x0) {
      UnityEngine.Object::set_name(piVar5,*(undefined4 *)puVar4,0);
      if (*(int *)(param_1 + 0x1e0) != 0) {
        unaff_r5 = (int *)UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x1e0),0);
        if ((*(int *)(param_1 + 8) != 0) &&
           (uVar1 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0),
           unaff_r5 != (int *)0x0)) {
          UnityEngine.Transform::set_parent(unaff_r5,uVar1,0);
          if (*(int *)(param_1 + 0x1e0) != 0) {
            unaff_r5 = (int *)UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x1e0),0);
            UnityEngine.Vector3::get_up(&uStack_a4,0,0);
            puVar3 = (undefined *)0x0;
            if (unaff_r5 != (int *)0x0) {
              puStack_130 = (undefined *)0x0;
              UnityEngine.Transform::set_localPosition(unaff_r5,uStack_a4,uStack_a0,uStack_9c);
              goto LAB_00120c34;
            }
          }
        }
      }
      goto LAB_00120e36;
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_134 = 0x120e4b;
  piVar5 = (int *)&uStack_170;
  uStack_184 = 0;
  uStack_190 = 0;
  uStack_17c = 0;
  uStack_188 = 0;
  uStack_170 = unaff_d8;
  uStack_168 = unaff_d9;
  uStack_160 = unaff_d10;
  iStack_150 = unaff_r8;
  iStack_14c = param_1;
  uStack_148 = unaff_r11;
  puStack_144 = puVar4;
  piStack_140 = unaff_r5;
  uStack_13c = unaff_r6;
  puStack_138 = auStack_8c + 0x21;
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar7 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s3,*(undefined4 *)(iVar2 + 0x1d8)),
                         2,0x20);
  if (0.0 < (float)uVar7) {
    return 1;
  }
  if (*(int *)(iVar2 + 0xc) != 0) {
    unaff_r5 = *(int **)(iVar2 + 0x1cc);
    unaff_r8 = 0;
    unaff_r6 = *(undefined4 *)(iVar2 + 0x1d0);
    piVar5 = *(int **)(iVar2 + 0x1d4);
    UnityEngine.Transform::get_position(&uStack_19c,*(int *)(iVar2 + 0xc),0);
    uStack_29c = uStack_19c;
    uStack_298 = uStack_198;
    uStack_294 = uStack_194;
    uStack_290 = 0;
    piStack_2a0 = piVar5;
    UnityEngine.Vector3::op_Subtraction(auStack_1a8,0,unaff_r5,unaff_r6);
    uVar8 = FloatVectorMult(CONCAT44(extraout_s1_01,auStack_1a8[0]),
                            CONCAT44(extraout_s1_01,auStack_1a8[0]),2,0x20);
    uVar7 = FloatVectorMult(CONCAT44(extraout_s3_00,uStack_1a0),CONCAT44(extraout_s3_00,uStack_1a0),
                            2,0x20);
    uVar7 = FloatVectorAdd(uVar8,uVar7,2);
    if ((float)uVar7 <= 4.0) {
      unaff_r6 = 0;
      iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x1e0),0,0);
      if (iVar6 == 1) {
        if (*(int *)(iVar2 + 0x1e0) == 0) goto LAB_00121218;
        UnityEngine.GameObject::SetActive(*(int *)(iVar2 + 0x1e0),0,0);
      }
      return 0;
    }
    if (*(int *)(iVar2 + 0xc) != 0) {
      uVar1 = *(undefined4 *)(iVar2 + 0x1cc);
      unaff_r8 = 0;
      unaff_r6 = *(undefined4 *)(iVar2 + 0x1d0);
      piVar5 = *(int **)(iVar2 + 0x1d4);
      UnityEngine.Transform::get_position(&uStack_1b4,*(int *)(iVar2 + 0xc),0);
      uStack_29c = uStack_1b4;
      uStack_298 = uStack_1b0;
      uStack_294 = uStack_1ac;
      uStack_290 = 0;
      piStack_2a0 = piVar5;
      UnityEngine.Vector3::op_Subtraction(&uStack_1c0,0,uVar1,unaff_r6);
      uStack_17c = uStack_1b8;
      uStack_184 = uStack_1c0;
      UnityEngine.Vector3::get_normalized(&uStack_1cc,&uStack_184,0);
      *(undefined4 *)(iVar2 + 0x5c) = uStack_1c4;
      *(undefined8 *)(iVar2 + 0x54) = uStack_1cc;
      piStack_2a0 = *(int **)(iVar2 + 0x5c);
      iVar6 = *(int *)(iVar2 + 0xc);
      uStack_29c = 0x41a00000;
      uStack_298 = 0;
      UnityEngine.Vector3::op_Multiply
                (&uStack_1d8,0,*(undefined4 *)(iVar2 + 0x54),*(undefined4 *)(iVar2 + 0x58));
      uStack_29c = UnityEngine.Time::get_deltaTime(0,0);
      piStack_2a0 = piStack_1d0;
      uStack_298 = 0;
      UnityEngine.Vector3::op_Multiply(&uStack_1e4,0,uStack_1d8,uStack_1d4);
      unaff_r5 = (int *)0x0;
      if (iVar6 != 0) {
        piStack_2a0 = (int *)0x0;
        uStack_29c = 0;
        UnityEngine.Transform::Translate(iVar6,uStack_1e4,uStack_1e0,uStack_1dc);
        func_0x00e97d5c(&uStack_178,0x26,iVar2);
        (*(code *)*puStack_174)(&uStack_1f0,uStack_178);
        UnityEngine.Vector3::get_up(&uStack_1fc,0,0);
        piStack_2a0 = (int *)uStack_1f4;
        uStack_29c = uStack_1f0;
        uStack_298 = uStack_1ec;
        uStack_294 = uStack_1e8;
        uStack_290 = 0;
        UnityEngine.Quaternion::FromToRotation(&uStack_20c,0,uStack_1fc,uStack_1f8);
        iVar6 = *(int *)(iVar2 + 0xc);
        uStack_298 = *(undefined4 *)(iVar2 + 0x180);
        uStack_294 = *(undefined4 *)(iVar2 + 0x184);
        unaff_r6 = *(undefined4 *)(iVar2 + 0x188);
        piVar5 = *(int **)(iVar2 + 0x18c);
        piStack_2a0 = piStack_204;
        uStack_29c = uStack_200;
        uStack_288 = 0;
        uStack_290 = unaff_r6;
        piStack_28c = piVar5;
        UnityEngine.Quaternion::op_Multiply(&uStack_21c,0,uStack_20c,uStack_208);
        unaff_r5 = piStack_204;
        if (iVar6 != 0) {
          unaff_r6 = 0;
          piStack_2a0 = piStack_210;
          uStack_29c = 0;
          UnityEngine.Transform::set_rotation(iVar6,uStack_21c,uStack_218,uStack_214);
          iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x1e0),0,0);
          if (iVar6 != 1) {
            return 0;
          }
          if (*(int *)(iVar2 + 0x1e0) != 0) {
            unaff_r5 = (int *)UnityEngine.GameObject::get_transform(*(int *)(iVar2 + 0x1e0),0);
            unaff_r6 = *(undefined4 *)(iVar2 + 0x1cc);
            unaff_r8 = *(int *)(iVar2 + 0x1d0);
            piVar5 = *(int **)(iVar2 + 0x1d4);
            UnityEngine.Vector3::get_up(&uStack_228,0,0);
            uStack_29c = uStack_228;
            uStack_298 = uStack_224;
            uStack_294 = uStack_220;
            uStack_290 = 0;
            piStack_2a0 = piVar5;
            UnityEngine.Vector3::op_Addition(&uStack_234,0,unaff_r6,unaff_r8);
            if (unaff_r5 != (int *)0x0) {
              piStack_2a0 = (int *)0x0;
              UnityEngine.Transform::LookAt(unaff_r5,uStack_234,uStack_230,uStack_22c);
              if (*(int *)(iVar2 + 0x1e0) != 0) {
                unaff_r8 = UnityEngine.GameObject::get_transform(*(int *)(iVar2 + 0x1e0),0);
                if (((*(int *)(iVar2 + 0x1e0) != 0) &&
                    (iVar6 = UnityEngine.GameObject::get_transform(*(int *)(iVar2 + 0x1e0),0),
                    iVar6 != 0)) && (iVar6 = UnityEngine.Transform::get_parent(iVar6,0), iVar6 != 0)
                   ) {
                  UnityEngine.Transform::get_lossyScale(afStack_240,iVar6,0);
                  if (((*(int *)(iVar2 + 0x1e0) != 0) &&
                      (iVar6 = UnityEngine.GameObject::get_transform(*(int *)(iVar2 + 0x1e0),0),
                      iVar6 != 0)) &&
                     (iVar6 = UnityEngine.Transform::get_parent(iVar6,0), iVar6 != 0)) {
                    UnityEngine.Transform::get_lossyScale(auStack_24c,iVar6,0);
                    if (*(int *)(iVar2 + 8) != 0) {
                      unaff_r6 = *(undefined4 *)(iVar2 + 0x1cc);
                      uVar1 = *(undefined4 *)(iVar2 + 0x1d0);
                      piVar5 = (int *)0x0;
                      unaff_r5 = *(int **)(iVar2 + 0x1d4);
                      iVar6 = UnityEngine.GameObject::get_transform(*(int *)(iVar2 + 8),0);
                      if (iVar6 != 0) {
                        UnityEngine.Transform::get_position(&uStack_258,iVar6,0);
                        uStack_29c = uStack_258;
                        uStack_298 = uStack_254;
                        uStack_294 = uStack_250;
                        uStack_290 = 0;
                        piStack_2a0 = unaff_r5;
                        UnityEngine.Vector3::op_Subtraction(&uStack_264,0,unaff_r6,uVar1);
                        uStack_188 = uStack_25c;
                        uStack_190 = uStack_264;
                        unaff_r5 = (int *)UnityEngine.Vector3::get_magnitude(&uStack_190,0);
                        if ((*(int *)(iVar2 + 0x1e0) != 0) &&
                           (iVar2 = UnityEngine.GameObject::get_transform(*(int *)(iVar2 + 0x1e0),0)
                           , iVar2 != 0)) {
                          piVar5 = (int *)0x0;
                          iVar2 = UnityEngine.Transform::get_parent(iVar2,0);
                          if (iVar2 != 0) {
                            UnityEngine.Transform::get_lossyScale(auStack_270,iVar2,0);
                            uStack_278 = 0;
                            uStack_27c = 0;
                            uStack_274 = 0;
                            piStack_2a0 = (int *)0x0;
                            UnityEngine.Vector3::_ctor
                                      (&uStack_27c,1.0 / afStack_240[0],1.0 / fStack_248,
                                       (float)unaff_r5 / fStack_268);
                            if (unaff_r8 != 0) {
                              piStack_2a0 = (int *)0x0;
                              UnityEngine.Transform::set_localScale
                                        (unaff_r8,uStack_27c,uStack_278,uStack_274);
                              return 0;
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
LAB_00121218:
  iVar2 = func_0x00e899f0();
  uStack_2a4 = 0x12121d;
  iStack_2b8 = unaff_r8;
  piStack_2b4 = piVar5;
  piStack_2b0 = unaff_r5;
  uStack_2ac = unaff_r6;
  ppuStack_2a8 = &puStack_138;
  if (cRam0141d188 == '\0') {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar1;
    uVar1 = func_0x00e8e7f8(0xe3);
    cRam0141d188 = '\x01';
    *(undefined4 *)PTR_DAT_0127cac4 = uVar1;
  }
  *(undefined1 *)(iVar2 + 0x1eb) = 1;
  *(undefined4 *)(iVar2 + 0x220) = 10;
  puVar3 = PTR_DAT_0127ccb4;
  *(undefined2 *)(iVar2 + 0x22c) = 0x101;
  uVar1 = func_0x00e919f4(*(undefined4 *)puVar3);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(iVar2 + 0x244) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)puVar3);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(iVar2 + 0x248) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)puVar3);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(iVar2 + 0x24c) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)puVar3);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(iVar2 + 0x250) = uVar1;
  puVar3 = PTR_DAT_0127c380;
  iVar6 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar3;
  }
  puVar3 = PTR_DAT_0127cc94;
  *(undefined4 *)(iVar2 + 0x254) = **(undefined4 **)(iVar6 + 0x50);
  uVar1 = *(undefined4 *)puVar3;
  func_0x00e87108(uVar1);
  uVar1 = func_0x00e860a0(uVar1,2);
  *(undefined4 *)(iVar2 + 0x25c) = uVar1;
  *(undefined4 *)(iVar2 + 0x26c) = 1;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141d104 == '\0') {
    uVar1 = func_0x00e8e7f8(0xc2,0);
    *(undefined4 *)PTR_DAT_0127c980 = uVar1;
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    uVar1 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar1;
    cRam0141d104 = '\x01';
  }
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar2 + 0x90) = uVar1;
  puVar3 = PTR_DAT_0127c980;
  *(undefined4 *)(iVar2 + 0xd0) = 0xc2c80000;
  iVar6 = *(int *)puVar3;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar3;
  }
  puVar4 = PTR_DAT_0127ccb4;
  *(undefined4 *)(iVar2 + 0xd4) = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x5c);
  *(undefined4 *)(iVar2 + 0xdc) = 0x42c80000;
  *(undefined4 *)(iVar2 + 0x104) = 0xffffffff;
  uVar1 = func_0x00e919f4(*(undefined4 *)puVar4);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(iVar2 + 0x108) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)puVar4);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(iVar2 + 0x15c) = uVar1;
  UnityEngine.Vector3::get_zero(&uStack_2c0,0,0);
  puVar3 = PTR_DAT_0127cb44;
  *(int *)(iVar2 + 0x170) = iStack_2b8;
  *(undefined8 *)(iVar2 + 0x168) = uStack_2c0;
  iVar6 = *(int *)puVar3;
  uVar1 = extraout_s1;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar3;
    uVar1 = extraout_s1_00;
  }
  uVar7 = FixedToFP(CONCAT44(uVar1,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x4c)),0,0,0,0x20);
  *(int *)(iVar2 + 0x174) = (int)uVar7;
  uVar1 = func_0x00e919f4((int)uVar7,*(undefined4 *)puVar4);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(iVar2 + 0x17c) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)puVar4);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(iVar2 + 0x1a0) = uVar1;
  UnityEngine.Vector3::get_zero(&uStack_2cc,0,0);
  *(undefined4 *)(iVar2 + 0x1ac) = uStack_2c4;
  *(undefined8 *)(iVar2 + 0x1a4) = uStack_2cc;
  uVar1 = func_0x00e919f4(*(undefined4 *)puVar4);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(iVar2 + 0x1b4) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)puVar4);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(iVar2 + 0x1bc) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)puVar4);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(iVar2 + 0x1c4) = uVar1;
  uVar1 = System.Object::_ctor(iVar2,0);
  return uVar1;
}



// bool Enemy__DoGravityForce (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11ce4c

undefined4 Enemy::DoGravityForce(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *unaff_r5;
  int iVar6;
  undefined4 unaff_r6;
  int unaff_r8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined8 uVar7;
  undefined4 extraout_s3_00;
  undefined8 uVar8;
  undefined8 uStack_19c;
  undefined4 uStack_194;
  undefined8 uStack_190;
  int iStack_188;
  undefined4 *puStack_184;
  undefined4 *puStack_180;
  undefined4 uStack_17c;
  undefined4 *puStack_178;
  undefined4 uStack_174;
  undefined4 *puStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 *puStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 auStack_140 [8];
  float fStack_138;
  undefined8 uStack_134;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined1 auStack_11c [4];
  float fStack_118;
  float afStack_110 [3];
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined8 uStack_9c;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 auStack_78 [2];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  puVar5 = auStack_78 + 0xe;
  uStack_54 = 0;
  uStack_60 = 0;
  uStack_4c = 0;
  uStack_58 = 0;
  uVar3 = UnityEngine.Time::get_time(0,0);
  uVar7 = FloatVectorSub(CONCAT44(uVar3,uVar3),
                         CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x1d8)),2,0x20);
  if (0.0 < (float)uVar7) {
    return 1;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    unaff_r5 = *(undefined4 **)(param_1 + 0x1cc);
    unaff_r8 = 0;
    unaff_r6 = *(undefined4 *)(param_1 + 0x1d0);
    puVar5 = *(undefined4 **)(param_1 + 0x1d4);
    UnityEngine.Transform::get_position(&uStack_6c,*(int *)(param_1 + 0xc),0);
    uStack_16c = uStack_6c;
    uStack_168 = uStack_68;
    uStack_164 = uStack_64;
    uStack_160 = 0;
    puStack_170 = puVar5;
    UnityEngine.Vector3::op_Subtraction(auStack_78,0,unaff_r5,unaff_r6);
    uVar8 = FloatVectorMult(CONCAT44(extraout_s1_01,auStack_78[0]),
                            CONCAT44(extraout_s1_01,auStack_78[0]),2,0x20);
    uVar7 = FloatVectorMult(CONCAT44(extraout_s3_00,uStack_70),CONCAT44(extraout_s3_00,uStack_70),2,
                            0x20);
    uVar7 = FloatVectorAdd(uVar8,uVar7,2);
    if ((float)uVar7 <= 4.0) {
      unaff_r6 = 0;
      iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x1e0),0,0);
      if (iVar6 == 1) {
        if (*(int *)(param_1 + 0x1e0) == 0) goto LAB_00121218;
        UnityEngine.GameObject::SetActive(*(int *)(param_1 + 0x1e0),0,0);
      }
      return 0;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      uVar3 = *(undefined4 *)(param_1 + 0x1cc);
      unaff_r8 = 0;
      unaff_r6 = *(undefined4 *)(param_1 + 0x1d0);
      puVar5 = *(undefined4 **)(param_1 + 0x1d4);
      UnityEngine.Transform::get_position(&uStack_84,*(int *)(param_1 + 0xc),0);
      uStack_16c = uStack_84;
      uStack_168 = uStack_80;
      uStack_164 = uStack_7c;
      uStack_160 = 0;
      puStack_170 = puVar5;
      UnityEngine.Vector3::op_Subtraction(&uStack_90,0,uVar3,unaff_r6);
      uStack_4c = uStack_88;
      uStack_54 = uStack_90;
      UnityEngine.Vector3::get_normalized(&uStack_9c,&uStack_54,0);
      *(undefined4 *)(param_1 + 0x5c) = uStack_94;
      *(undefined8 *)(param_1 + 0x54) = uStack_9c;
      puStack_170 = *(undefined4 **)(param_1 + 0x5c);
      iVar6 = *(int *)(param_1 + 0xc);
      uStack_16c = 0x41a00000;
      uStack_168 = 0;
      UnityEngine.Vector3::op_Multiply
                (&uStack_a8,0,*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58));
      uStack_16c = UnityEngine.Time::get_deltaTime(0,0);
      puStack_170 = puStack_a0;
      uStack_168 = 0;
      UnityEngine.Vector3::op_Multiply(&uStack_b4,0,uStack_a8,uStack_a4);
      unaff_r5 = (undefined4 *)0x0;
      if (iVar6 != 0) {
        puStack_170 = (undefined4 *)0x0;
        uStack_16c = 0;
        UnityEngine.Transform::Translate(iVar6,uStack_b4,uStack_b0,uStack_ac);
        func_0x00e97d5c(&uStack_48,0x26,param_1);
        (*(code *)*puStack_44)(&uStack_c0,uStack_48);
        UnityEngine.Vector3::get_up(&uStack_cc,0,0);
        puStack_170 = (undefined4 *)uStack_c4;
        uStack_16c = uStack_c0;
        uStack_168 = uStack_bc;
        uStack_164 = uStack_b8;
        uStack_160 = 0;
        UnityEngine.Quaternion::FromToRotation(&uStack_dc,0,uStack_cc,uStack_c8);
        iVar6 = *(int *)(param_1 + 0xc);
        uStack_168 = *(undefined4 *)(param_1 + 0x180);
        uStack_164 = *(undefined4 *)(param_1 + 0x184);
        unaff_r6 = *(undefined4 *)(param_1 + 0x188);
        puVar5 = *(undefined4 **)(param_1 + 0x18c);
        puStack_170 = puStack_d4;
        uStack_16c = uStack_d0;
        uStack_158 = 0;
        uStack_160 = unaff_r6;
        puStack_15c = puVar5;
        UnityEngine.Quaternion::op_Multiply(&uStack_ec,0,uStack_dc,uStack_d8);
        unaff_r5 = puStack_d4;
        if (iVar6 != 0) {
          unaff_r6 = 0;
          puStack_170 = puStack_e0;
          uStack_16c = 0;
          UnityEngine.Transform::set_rotation(iVar6,uStack_ec,uStack_e8,uStack_e4);
          iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x1e0),0,0);
          if (iVar6 != 1) {
            return 0;
          }
          if (*(int *)(param_1 + 0x1e0) != 0) {
            unaff_r5 = (undefined4 *)
                       UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x1e0),0);
            unaff_r6 = *(undefined4 *)(param_1 + 0x1cc);
            unaff_r8 = *(int *)(param_1 + 0x1d0);
            puVar5 = *(undefined4 **)(param_1 + 0x1d4);
            UnityEngine.Vector3::get_up(&uStack_f8,0,0);
            uStack_16c = uStack_f8;
            uStack_168 = uStack_f4;
            uStack_164 = uStack_f0;
            uStack_160 = 0;
            puStack_170 = puVar5;
            UnityEngine.Vector3::op_Addition(&uStack_104,0,unaff_r6,unaff_r8);
            if (unaff_r5 != (undefined4 *)0x0) {
              puStack_170 = (undefined4 *)0x0;
              UnityEngine.Transform::LookAt(unaff_r5,uStack_104,uStack_100,uStack_fc);
              if (*(int *)(param_1 + 0x1e0) != 0) {
                unaff_r8 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x1e0),0);
                if (((*(int *)(param_1 + 0x1e0) != 0) &&
                    (iVar6 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x1e0),0),
                    iVar6 != 0)) && (iVar6 = UnityEngine.Transform::get_parent(iVar6,0), iVar6 != 0)
                   ) {
                  UnityEngine.Transform::get_lossyScale(afStack_110,iVar6,0);
                  if (((*(int *)(param_1 + 0x1e0) != 0) &&
                      (iVar6 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x1e0),0),
                      iVar6 != 0)) &&
                     (iVar6 = UnityEngine.Transform::get_parent(iVar6,0), iVar6 != 0)) {
                    UnityEngine.Transform::get_lossyScale(auStack_11c,iVar6,0);
                    if (*(int *)(param_1 + 8) != 0) {
                      unaff_r6 = *(undefined4 *)(param_1 + 0x1cc);
                      uVar3 = *(undefined4 *)(param_1 + 0x1d0);
                      puVar5 = (undefined4 *)0x0;
                      unaff_r5 = *(undefined4 **)(param_1 + 0x1d4);
                      iVar6 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0);
                      if (iVar6 != 0) {
                        UnityEngine.Transform::get_position(&uStack_128,iVar6,0);
                        uStack_16c = uStack_128;
                        uStack_168 = uStack_124;
                        uStack_164 = uStack_120;
                        uStack_160 = 0;
                        puStack_170 = unaff_r5;
                        UnityEngine.Vector3::op_Subtraction(&uStack_134,0,unaff_r6,uVar3);
                        uStack_58 = uStack_12c;
                        uStack_60 = uStack_134;
                        unaff_r5 = (undefined4 *)UnityEngine.Vector3::get_magnitude(&uStack_60,0);
                        if ((*(int *)(param_1 + 0x1e0) != 0) &&
                           (iVar6 = UnityEngine.GameObject::get_transform
                                              (*(int *)(param_1 + 0x1e0),0), iVar6 != 0)) {
                          puVar5 = (undefined4 *)0x0;
                          iVar6 = UnityEngine.Transform::get_parent(iVar6,0);
                          if (iVar6 != 0) {
                            UnityEngine.Transform::get_lossyScale(auStack_140,iVar6,0);
                            uStack_148 = 0;
                            uStack_14c = 0;
                            uStack_144 = 0;
                            puStack_170 = (undefined4 *)0x0;
                            UnityEngine.Vector3::_ctor
                                      (&uStack_14c,1.0 / afStack_110[0],1.0 / fStack_118,
                                       (float)unaff_r5 / fStack_138);
                            if (unaff_r8 != 0) {
                              puStack_170 = (undefined4 *)0x0;
                              UnityEngine.Transform::set_localScale
                                        (unaff_r8,uStack_14c,uStack_148,uStack_144);
                              return 0;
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
LAB_00121218:
  iVar6 = func_0x00e899f0();
  uStack_174 = 0x12121d;
  iStack_188 = unaff_r8;
  puStack_184 = puVar5;
  puStack_180 = unaff_r5;
  uStack_17c = unaff_r6;
  puStack_178 = auStack_78 + 0x1c;
  if (cRam0141d188 == '\0') {
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    cRam0141d188 = '\x01';
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
  }
  *(undefined1 *)(iVar6 + 0x1eb) = 1;
  *(undefined4 *)(iVar6 + 0x220) = 10;
  puVar1 = PTR_DAT_0127ccb4;
  *(undefined2 *)(iVar6 + 0x22c) = 0x101;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar6 + 0x244) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar6 + 0x248) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar6 + 0x24c) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar6 + 0x250) = uVar3;
  puVar1 = PTR_DAT_0127c380;
  iVar4 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127cc94;
  *(undefined4 *)(iVar6 + 0x254) = **(undefined4 **)(iVar4 + 0x50);
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,2);
  *(undefined4 *)(iVar6 + 0x25c) = uVar3;
  *(undefined4 *)(iVar6 + 0x26c) = 1;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141d104 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2,0);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d104 = '\x01';
  }
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar6 + 0x90) = uVar3;
  puVar1 = PTR_DAT_0127c980;
  *(undefined4 *)(iVar6 + 0xd0) = 0xc2c80000;
  iVar4 = *(int *)puVar1;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  puVar2 = PTR_DAT_0127ccb4;
  *(undefined4 *)(iVar6 + 0xd4) = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x5c);
  *(undefined4 *)(iVar6 + 0xdc) = 0x42c80000;
  *(undefined4 *)(iVar6 + 0x104) = 0xffffffff;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar6 + 0x108) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar6 + 0x15c) = uVar3;
  UnityEngine.Vector3::get_zero(&uStack_190,0,0);
  puVar1 = PTR_DAT_0127cb44;
  *(int *)(iVar6 + 0x170) = iStack_188;
  *(undefined8 *)(iVar6 + 0x168) = uStack_190;
  iVar4 = *(int *)puVar1;
  uVar3 = extraout_s1;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
    uVar3 = extraout_s1_00;
  }
  uVar7 = FixedToFP(CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x4c)),0,0,0,0x20);
  *(int *)(iVar6 + 0x174) = (int)uVar7;
  uVar3 = func_0x00e919f4((int)uVar7,*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar6 + 0x17c) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar6 + 0x1a0) = uVar3;
  UnityEngine.Vector3::get_zero(&uStack_19c,0,0);
  *(undefined4 *)(iVar6 + 0x1ac) = uStack_194;
  *(undefined8 *)(iVar6 + 0x1a4) = uStack_19c;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar6 + 0x1b4) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar6 + 0x1bc) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar6 + 0x1c4) = uVar3;
  uVar3 = System.Object::_ctor(iVar6,0);
  return uVar3;
}



