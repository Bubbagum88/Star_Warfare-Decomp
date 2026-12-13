// Scorpion - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Scorpion__DoLogic (Scorpion_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x13148c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scorpion::DoLogic(Scorpion *__this,float deltaTime,void *method)

{
  ushort enemyID;
  short damage;
  short enemyID_00;
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_GameObject *x;
  Lobby *pLVar6;
  float extraout_r0;
  float extraout_r0_00;
  GameApp *pGVar7;
  GameMode *pGVar8;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  int iVar9;
  UnityEngine_Transform *method_00;
  uint uVar10;
  GameWorld *__this_00;
  LocalPlayer *__this_01;
  UserState *__this_02;
  AchievementState *__this_03;
  int iVar11;
  EnemyOnHitRequest *__this_04;
  NetworkManager *__this_05;
  void *__this_06;
  EnemyState *pEVar12;
  Player *unaff_r5;
  Player *pPVar13;
  Player *unaff_r6;
  undefined *puVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined *puStack_9c;
  Scorpion *pSStack_98;
  EnemyState *pEStack_94;
  Player *pPStack_90;
  Player *pPStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  bool abStack_6c [4];
  void *pvStack_68;
  undefined1 auStack_60 [24];
  undefined1 auStack_48 [24];
  void *pvStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141d168 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc,method,0);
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
  if (__this->targetPlayer == (Player *)0x0) {
    unaff_r6 = (Player *)__this->state;
LAB_0010bcd0:
    pEVar12 = (EnemyState *)PTR_DAT_0127cac4;
    iVar9 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)pEVar12;
    }
    if (unaff_r6 == *(Player **)(*(int *)(iVar9 + 0x50) + 0x14)) {
      pPVar13 = (Player *)__this->state;
      if (pPVar13 != (Player *)0x0) {
        unaff_r5 = __this->targetPlayer;
        goto LAB_0010bd0c;
      }
      goto LAB_0010c22c;
    }
LAB_0010bd20:
    func_0x00e97d5c(&pvStack_30,0x23,__this);
    (*(code *)*uStack_2c)(pvStack_30);
    if (__this->mAim != false) {
      if (__this->mAimTimer == (Timer *)0x0) goto LAB_0010c22c;
      pEVar12 = (EnemyState *)0x0;
      bVar4 = Timer::Ready(__this->mAimTimer,(void *)0x0);
      if (bVar4) {
        __this->mAim = false;
        __this->isAiming = false;
        __this->runSpeed = __this->runSpeed / 0.7;
      }
    }
    if (__this->mIsSlowDown != false) {
      if (__this->mSlowDownTimer == (Timer *)0x0) goto LAB_0010c22c;
      pEVar12 = (EnemyState *)0x0;
      bVar4 = Timer::Ready(__this->mSlowDownTimer,(void *)0x0);
      if (bVar4) {
        __this->mIsSlowDown = false;
        __this->runSpeed = __this->runSpeed / 0.7;
      }
    }
    if (__this->recordTimer == (Timer *)0x0) goto LAB_0010c22c;
    bVar4 = Timer::Ready(__this->recordTimer,(void *)0x0);
    if (bVar4) {
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        unaff_r5 = (Player *)(__this->lastPos).x;
        unaff_r6 = (Player *)(__this->lastPos).y;
        pEVar12 = (EnemyState *)(__this->lastPos).z;
        UVar2 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_48 + 0xc),__this->enemyTransform);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UnityEngine.Vector3::Distance((void *)0x0,UVar2,b,unaff_r5);
        if (1.0 < extraout_r0) {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this->lastMoveTime = extraout_r0_00;
        }
        method = (undefined *)0x0;
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          pEVar12 = (EnemyState *)&__this->lastPos;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)auStack_48,__this->enemyTransform);
          (__this->lastPos).z = (float)auStack_48._8_4_;
          ((UnityEngine_Vector3 *)pEVar12)->x = (float)auStack_48._0_4_;
          ((UnityEngine_Vector3 *)pEVar12)->y = (float)auStack_48._4_4_;
          if (__this->recordTimer != (Timer *)0x0) {
            Timer::Do(__this->recordTimer,(void *)0x0);
            goto LAB_0010be30;
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010be30:
    puVar14 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    method = puVar14;
    if ((pGVar7 == (GameApp *)0x0) ||
       (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 == (GameMode *)0x0))
    goto LAB_0010c22c;
    bVar4 = GameMode::IsSingle(pGVar8,(void *)0x0);
    if ((bVar4) && (6 < __this->enemyType - 8U)) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      uVar1 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                             CONCAT44(extraout_s1,__this->gotHitTime),2,0x20);
      if ((float)uVar1 <= 15.0) {
LAB_0010beee:
        if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010c22c;
        UVar2 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_60 + 0xc),__this->enemyTransform);
        uVar1 = FloatVectorAbsolute(CONCAT44(UVar2.y,auStack_60._12_4_),4);
        if ((float)uVar1 <= 100.0) {
          if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010c22c;
          UVar2 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)auStack_60,__this->enemyTransform);
          uVar1 = FloatVectorAbsolute(CONCAT44(UVar2.y,auStack_60._8_4_),4);
          if ((float)uVar1 <= 100.0) goto LAB_0010c02e;
        }
      }
      else {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar1 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                               CONCAT44(extraout_s1_00,__this->lastAttackTime),2,0x20);
        if ((float)uVar1 <= 15.0) goto LAB_0010beee;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar1 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                               CONCAT44(extraout_s1_01,__this->lastMoveTime),2,0x20);
        if ((float)uVar1 <= 15.0) goto LAB_0010beee;
      }
      if (__this->gameWorld != (GameWorld *)0x0) {
        unaff_r5 = (Player *)GameWorld::GetEnemies(__this->gameWorld,(void *)0x0);
        if (((UnityEngine_Object *)__this->enemyObject != (UnityEngine_Object *)0x0) &&
           (unaff_r6 = (Player *)
                       UnityEngine.Object::get_name
                                 ((UnityEngine_Object *)__this->enemyObject,(void *)0x0),
           unaff_r5 != (Player *)0x0)) {
          func_0x00e97d5c(&pvStack_30,0x25,unaff_r5);
          (*(code *)*uStack_2c)(pvStack_30,unaff_r6);
          if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
            UnityEngine.GameObject::SetActiveRecursively(__this->enemyObject,false,(void *)0x0);
            pEVar12 = (EnemyState *)PTR_DAT_0127ccac;
            iVar9 = *(int *)PTR_DAT_0127ccac;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)pEVar12;
            }
            unaff_r5 = UnityEngine.GameObject::FindGameObjectsWithTag
                                 ((void *)0x0,*(System_String **)(*(int *)(iVar9 + 0x50) + 4),
                                  (void *)0x0);
            if (unaff_r5 != (Player *)0x0) {
              method = (void *)__this->enemyType;
              unaff_r6 = (Player *)__this->gameWorld;
              enemyID = __this-><EnemyID>k__BackingField;
              pEVar12 = (EnemyState *)(uint)enemyID;
              if (unaff_r5->playerTransform == (UnityEngine_Transform *)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((UnityEngine_GameObject *)unaff_r5->cc != (UnityEngine_GameObject *)0x0) {
                method_00 = UnityEngine.GameObject::get_transform
                                      ((UnityEngine_GameObject *)unaff_r5->cc,(void *)0x0);
                if (method_00 != (UnityEngine_Transform *)0x0) {
                  unaff_r5 = (Player *)0x0;
                  UVar2 = UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)abStack_6c,method_00);
                  if (unaff_r6 != (Player *)0x0) {
                    GameWorld::SpawnEnemy
                              ((GameWorld *)unaff_r6,(int)method,enemyID,UVar2,abStack_6c[0],
                               pvStack_68);
                    if (__this->gameWorld != (GameWorld *)0x0) {
                      GameWorld::AddRespawnedEnemy(__this->gameWorld,(void *)0x0);
                      goto LAB_0010c02e;
                    }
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
    method = puVar14;
    if (__this->gameWorld == (GameWorld *)0x0) goto LAB_0010c22c;
    iVar9 = GameWorld::get_State(__this->gameWorld,(void *)0x0);
    if (iVar9 != 0) {
      return;
    }
    if (__this->player == (Player *)0x0) goto LAB_0010c22c;
    bVar4 = Player::InPlayingState(__this->player,(void *)0x0);
    if (!bVar4) {
      return;
    }
    if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) goto LAB_0010c22c;
    pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0);
    if (pGVar8 == (GameMode *)0x0) goto LAB_0010c22c;
    iVar9 = GameMode::get_ModePlay(pGVar8,(void *)0x0);
    puVar3 = PTR_DAT_0127cac4;
    if (iVar9 != 2) {
      return;
    }
    uVar10 = __this->enemyType;
    if (0xe < uVar10) {
      return;
    }
    if ((1 << (uVar10 & 0xff) & 0x6700U) != 0) {
      pEVar12 = __this->state;
      iVar9 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar3;
      }
      if (pEVar12 != *(EnemyState **)(*(int *)(iVar9 + 0x50) + 0x14)) {
        return;
      }
      func_0x00e97d5c(&pvStack_30,0x25,__this);
      iVar9 = (*(code *)*uStack_2c)(pvStack_30);
      unaff_r5 = (Player *)puVar3;
      if (iVar9 != 1) {
        return;
      }
LAB_0010c15a:
      if (__this->player != (Player *)0x0) {
        Player::OnWin(__this->player,(void *)0x0);
        pEVar12 = (EnemyState *)PTR_DAT_0127cc68;
        unaff_r6 = __this->player;
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (unaff_r6 != (Player *)0x0) {
          unaff_r5 = *(Player **)(*(int *)(*(int *)pEVar12 + 0x50) + 0x1c);
          func_0x00e97d5c(&pvStack_30,5,unaff_r6);
          (*(code *)*uStack_2c)(pvStack_30,unaff_r5);
          if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar7 != (GameApp *)0x0) {
            __this_00 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
            if (__this_00 != (GameWorld *)0x0) {
              __this_01 = GameWorld::GetPlayer(__this_00,(void *)0x0);
              if (__this_01 != (LocalPlayer *)0x0) {
                bVar4 = Player::get_NeverGotHit((Player *)__this_01,(void *)0x0);
                if (!bVar4) {
                  return;
                }
                if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar7 != (GameApp *)0x0) {
                  __this_02 = GameApp::GetUserState(pGVar7,(void *)0x0);
                  if (__this_02 != (UserState *)0x0) {
                    __this_03 = UserState::get_Achievement(__this_02,(void *)0x0);
                    if (__this_03 != (AchievementState *)0x0) {
                      AchievementState::CheckAchievement_Ghost(__this_03,(void *)0x0);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0010c22c;
    }
    if (uVar10 != 0xb) {
      return;
    }
    if (__this != (Scorpion *)0x0) {
      uVar10 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e8 + 0xa8);
      if ((uVar10 <= *(byte *)((int)__this->klass + 0xa8)) &&
         (*(int *)(*(int *)((int)__this->klass + 0x58) + uVar10 * 4 + -4) ==
          *(int *)PTR_DAT_0127d7e8)) {
        bVar4 = MainMantis::AreBothDead((MainMantis *)__this,(void *)0x0);
        if (!bVar4) {
          return;
        }
        func_0x00e97d5c(&pvStack_30,0x25,__this);
        iVar9 = (*(code *)*uStack_2c)(pvStack_30);
        if (iVar9 == 0) {
          return;
        }
        goto LAB_0010c15a;
      }
    }
  }
  else {
    pEVar12 = (EnemyState *)0x0;
    x = Player::GetGameObject(__this->targetPlayer,(void *)0x0);
    bVar4 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar4) {
LAB_0010bcb0:
      pPVar13 = (Player *)__this->state;
      unaff_r5 = __this->targetPlayer;
      unaff_r6 = pPVar13;
      if (unaff_r5 == (Player *)0x0) goto LAB_0010bcd0;
      if (pPVar13 == (Player *)0x0) goto LAB_0010c22c;
LAB_0010bd0c:
      func_0x00e97d5c(&pvStack_30,4,pPVar13);
      unaff_r6 = (Player *)*uStack_2c;
      (*(code *)unaff_r6)(pvStack_30,__this,method,unaff_r5);
      goto LAB_0010bd20;
    }
    __this->targetPlayer = (Player *)0x0;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar6 != (Lobby *)0x0) {
      bVar4 = Lobby::get_IsMasterPlayer(pLVar6,(void *)0x0);
      if (bVar4) {
        func_0x00e97d5c(&pvStack_30,0x1e,__this);
        (*(code *)*uStack_2c)(pvStack_30);
        func_0x00e97d5c(&pvStack_30,0x19,__this);
        (*(code *)*uStack_2c)(pvStack_30);
      }
      goto LAB_0010bcb0;
    }
LAB_0010c22c:
    func_0x00e899f0();
    puVar14 = method;
  }
  iVar9 = func_0x00e899f0();
  uStack_84 = 0x10c235;
  puStack_9c = puVar14;
  pSStack_98 = __this;
  pEStack_94 = pEVar12;
  pPStack_90 = unaff_r5;
  pPStack_8c = unaff_r6;
  puStack_88 = auStack_60 + 0x58;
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
  puVar14 = PTR_DAT_0127c980;
  iVar11 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar14;
  }
  uVar5 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_a4,6,iVar9);
  (*(code *)*puStack_a0)(uStack_a4,uVar5,8);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar6 != (Lobby *)0x0) {
    bVar4 = Lobby::get_IsMasterPlayer(pLVar6,(void *)0x0);
    if (!bVar4) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar7 == (GameApp *)0x0) ||
         (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 == (GameMode *)0x0))
      goto LAB_0010c46c;
      bVar4 = GameMode::IsSingle(pGVar8,(void *)0x0);
      if (!bVar4) {
        return;
      }
    }
    puVar14 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 != (GameApp *)0x0) &&
       (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 != (GameMode *)0x0)) {
      bVar4 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
      if (bVar4) {
        damage = *(short *)(iVar9 + 0x6c);
        enemyID_00 = *(short *)(iVar9 + 0x1e8);
        __this_04 = (EnemyOnHitRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d748);
        EnemyOnHitRequest::_ctor(__this_04,enemyID_00,damage,0,true,0,(void *)0x0);
        if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar7 != (GameApp *)0x0) &&
           (__this_05 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
           __this_05 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(__this_05,__this_04,(void *)0x0);
          return;
        }
      }
      else {
        __this_06 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        System.Object::_ctor(__this_06,(void *)0x0);
        if (__this_06 != (void *)0x0) {
          *(undefined4 *)((int)__this_06 + 0x14) = *(undefined4 *)(iVar9 + 0x6c);
          *(undefined1 *)((int)__this_06 + 0x29) = 1;
          *(undefined1 *)((int)__this_06 + 0x28) = 1;
          *(undefined4 *)((int)__this_06 + 0x18) = 0;
          func_0x00e97d5c(&uStack_a4,0x11,iVar9);
          (*(code *)*puStack_a0)(uStack_a4,__this_06);
          return;
        }
      }
    }
  }
LAB_0010c46c:
  func_0x00e899f0();
  return;
}
