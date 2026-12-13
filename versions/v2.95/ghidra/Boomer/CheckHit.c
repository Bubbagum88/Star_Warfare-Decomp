// Boomer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Boomer__CheckHit (Boomer_o* __this, const MethodInfo* method);
// RVA 0x107ae8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Boomer::CheckHit(Boomer *__this,void *method)

{
  ushort enemyID;
  short damage;
  short enemyID_00;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  UnityEngine_Transform *pUVar3;
  float extraout_r0;
  MainMantis *__this_00;
  undefined4 uVar4;
  UnityEngine_GameObject *x;
  Lobby *pLVar5;
  float extraout_r0_00;
  float extraout_r0_01;
  GameApp *pGVar6;
  GameMode *pGVar7;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  int iVar8;
  uint uVar9;
  GameWorld *__this_01;
  LocalPlayer *__this_02;
  UserState *__this_03;
  AchievementState *__this_04;
  int iVar10;
  EnemyOnHitRequest *__this_05;
  NetworkManager *__this_06;
  void *__this_07;
  EnemyState *pEVar11;
  Player *unaff_r5;
  Player *unaff_r6;
  Player *pPVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  undefined8 uVar15;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  undefined *puStack_f8;
  MainMantis *pMStack_f4;
  EnemyState *pEStack_f0;
  Player *pPStack_ec;
  Player *pPStack_e8;
  undefined1 **ppuStack_e4;
  undefined4 uStack_e0;
  bool abStack_c8 [4];
  void *pvStack_c4;
  undefined1 auStack_bc [24];
  undefined1 auStack_a4 [24];
  void *pvStack_8c;
  undefined4 *puStack_88;
  undefined1 *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  void *pvStack_58;
  Player *pPStack_54;
  Player *pPStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined1 auStack_3c [20];
  undefined4 uStack_28;
  undefined8 uStack_24;
  undefined4 uStack_1c;
  
  uStack_24 = 0;
  uStack_1c = 0;
  if (__this->exploded != false) {
    return;
  }
  if ((__this->player != (Player *)0x0) &&
     (pUVar3 = Player::GetTransform(__this->player,(void *)0x0),
     pUVar3 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_3c + 0xc),pUVar3);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_3c,__this->enemyTransform);
      uStack_5c = uStack_28;
      pvStack_58 = (void *)auStack_3c._0_4_;
      pPStack_54 = (Player *)auStack_3c._4_4_;
      pPStack_50 = (Player *)auStack_3c._8_4_;
      uStack_4c = 0;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_48,UVar1,b,(void *)0x0);
      uStack_1c = uStack_40;
      uStack_24 = uStack_48;
      UnityEngine.Vector3::get_sqrMagnitude(UVar1,&uStack_24);
      uVar15 = FloatVectorMult(CONCAT44(extraout_s1,__this->bombRange),
                               CONCAT44(extraout_s1,__this->bombRange),2,0x20);
      if ((float)uVar15 <= extraout_r0) {
LAB_0010bb7a:
        __this->exploded = true;
        return;
      }
      unaff_r5 = (Player *)auStack_3c._4_4_;
      unaff_r6 = (Player *)auStack_3c._8_4_;
      if (__this->player != (Player *)0x0) {
        Player::OnHit(__this->player,__this->attackDamage,(void *)0x0);
        goto LAB_0010bb7a;
      }
    }
  }
  uVar15 = func_0x00e899f0();
  puVar13 = (undefined *)((ulonglong)uVar15 >> 0x20);
  __this_00 = (MainMantis *)uVar15;
  uStack_60 = 0x10bb8d;
  puStack_64 = auStack_3c + 0x34;
  if (cRam0141d168 == '\0') {
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar4;
    uVar4 = func_0x00e8e7f8(0x196);
    *(undefined4 *)PTR_DAT_0127d7e8 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar4;
    cRam0141d168 = '\x01';
  }
  if (__this_00->targetPlayer == (Player *)0x0) {
    unaff_r6 = (Player *)__this_00->state;
LAB_0010bcd0:
    pEVar11 = (EnemyState *)PTR_DAT_0127cac4;
    iVar8 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)pEVar11;
    }
    if (unaff_r6 == *(Player **)(*(int *)(iVar8 + 0x50) + 0x14)) {
      pPVar12 = (Player *)__this_00->state;
      if (pPVar12 != (Player *)0x0) {
        unaff_r5 = __this_00->targetPlayer;
        goto LAB_0010bd0c;
      }
      goto LAB_0010c22c;
    }
LAB_0010bd20:
    func_0x00e97d5c(&pvStack_8c,0x23,__this_00);
    (*(code *)*puStack_88)(pvStack_8c);
    if (__this_00->mAim != false) {
      if (__this_00->mAimTimer == (Timer *)0x0) goto LAB_0010c22c;
      pEVar11 = (EnemyState *)0x0;
      bVar2 = Timer::Ready(__this_00->mAimTimer,(void *)0x0);
      if (bVar2) {
        __this_00->mAim = false;
        __this_00->isAiming = false;
        __this_00->runSpeed = __this_00->runSpeed / 0.7;
      }
    }
    if (__this_00->mIsSlowDown != false) {
      if (__this_00->mSlowDownTimer == (Timer *)0x0) goto LAB_0010c22c;
      pEVar11 = (EnemyState *)0x0;
      bVar2 = Timer::Ready(__this_00->mSlowDownTimer,(void *)0x0);
      if (bVar2) {
        __this_00->mIsSlowDown = false;
        __this_00->runSpeed = __this_00->runSpeed / 0.7;
      }
    }
    if (__this_00->recordTimer == (Timer *)0x0) goto LAB_0010c22c;
    bVar2 = Timer::Ready(__this_00->recordTimer,(void *)0x0);
    if (bVar2) {
      if (__this_00->enemyTransform != (UnityEngine_Transform *)0x0) {
        unaff_r5 = (Player *)(__this_00->lastPos).x;
        unaff_r6 = (Player *)(__this_00->lastPos).y;
        pEVar11 = (EnemyState *)(__this_00->lastPos).z;
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_a4 + 0xc),__this_00->enemyTransform);
        b_00.y = (float)extraout_s4_00;
        b_00.x = (float)extraout_s3_00;
        b_00.z = extraout_s5_00;
        UnityEngine.Vector3::Distance((void *)0x0,UVar1,b_00,unaff_r5);
        if (1.0 < extraout_r0_00) {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this_00->lastMoveTime = extraout_r0_01;
        }
        puVar13 = (undefined *)0x0;
        if (__this_00->enemyTransform != (UnityEngine_Transform *)0x0) {
          pEVar11 = (EnemyState *)&__this_00->lastPos;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)auStack_a4,__this_00->enemyTransform);
          (__this_00->lastPos).z = (float)auStack_a4._8_4_;
          ((UnityEngine_Vector3 *)pEVar11)->x = (float)auStack_a4._0_4_;
          ((UnityEngine_Vector3 *)pEVar11)->y = (float)auStack_a4._4_4_;
          if (__this_00->recordTimer != (Timer *)0x0) {
            Timer::Do(__this_00->recordTimer,(void *)0x0);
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
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    puVar13 = puVar14;
    if ((pGVar6 == (GameApp *)0x0) ||
       (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 == (GameMode *)0x0))
    goto LAB_0010c22c;
    bVar2 = GameMode::IsSingle(pGVar7,(void *)0x0);
    if ((bVar2) && (6 < __this_00->enemyType - 8U)) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      uVar15 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                              CONCAT44(extraout_s1_00,__this_00->gotHitTime),2,0x20);
      if ((float)uVar15 <= 15.0) {
LAB_0010beee:
        if (__this_00->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010c22c;
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_bc + 0xc),__this_00->enemyTransform);
        uVar15 = FloatVectorAbsolute(CONCAT44(UVar1.y,auStack_bc._12_4_),4);
        if ((float)uVar15 <= 100.0) {
          if (__this_00->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010c22c;
          UVar1 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)auStack_bc,__this_00->enemyTransform);
          uVar15 = FloatVectorAbsolute(CONCAT44(UVar1.y,auStack_bc._8_4_),4);
          if ((float)uVar15 <= 100.0) goto LAB_0010c02e;
        }
      }
      else {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar15 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                                CONCAT44(extraout_s1_01,__this_00->lastAttackTime),2,0x20);
        if ((float)uVar15 <= 15.0) goto LAB_0010beee;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar15 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),
                                CONCAT44(extraout_s1_02,__this_00->lastMoveTime),2,0x20);
        if ((float)uVar15 <= 15.0) goto LAB_0010beee;
      }
      if (__this_00->gameWorld != (GameWorld *)0x0) {
        unaff_r5 = (Player *)GameWorld::GetEnemies(__this_00->gameWorld,(void *)0x0);
        if (((UnityEngine_Object *)__this_00->enemyObject != (UnityEngine_Object *)0x0) &&
           (unaff_r6 = (Player *)
                       UnityEngine.Object::get_name
                                 ((UnityEngine_Object *)__this_00->enemyObject,(void *)0x0),
           unaff_r5 != (Player *)0x0)) {
          func_0x00e97d5c(&pvStack_8c,0x25,unaff_r5);
          (*(code *)*puStack_88)(pvStack_8c,unaff_r6);
          if (__this_00->enemyObject != (UnityEngine_GameObject *)0x0) {
            UnityEngine.GameObject::SetActiveRecursively(__this_00->enemyObject,false,(void *)0x0);
            pEVar11 = (EnemyState *)PTR_DAT_0127ccac;
            iVar8 = *(int *)PTR_DAT_0127ccac;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *(int *)pEVar11;
            }
            unaff_r5 = UnityEngine.GameObject::FindGameObjectsWithTag
                                 ((void *)0x0,*(System_String **)(*(int *)(iVar8 + 0x50) + 4),
                                  (void *)0x0);
            if (unaff_r5 != (Player *)0x0) {
              puVar13 = (undefined *)__this_00->enemyType;
              unaff_r6 = (Player *)__this_00->gameWorld;
              enemyID = __this_00-><EnemyID>k__BackingField;
              pEVar11 = (EnemyState *)(uint)enemyID;
              if (unaff_r5->playerTransform == (UnityEngine_Transform *)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((UnityEngine_GameObject *)unaff_r5->cc != (UnityEngine_GameObject *)0x0) {
                pUVar3 = UnityEngine.GameObject::get_transform
                                   ((UnityEngine_GameObject *)unaff_r5->cc,(void *)0x0);
                if (pUVar3 != (UnityEngine_Transform *)0x0) {
                  unaff_r5 = (Player *)0x0;
                  UVar1 = UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)abStack_c8,pUVar3);
                  if (unaff_r6 != (Player *)0x0) {
                    GameWorld::SpawnEnemy
                              ((GameWorld *)unaff_r6,(int)puVar13,enemyID,UVar1,abStack_c8[0],
                               pvStack_c4);
                    if (__this_00->gameWorld != (GameWorld *)0x0) {
                      GameWorld::AddRespawnedEnemy(__this_00->gameWorld,(void *)0x0);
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
    puVar13 = puVar14;
    if (__this_00->gameWorld == (GameWorld *)0x0) goto LAB_0010c22c;
    iVar8 = GameWorld::get_State(__this_00->gameWorld,(void *)0x0);
    if (iVar8 != 0) {
      return;
    }
    if (__this_00->player == (Player *)0x0) goto LAB_0010c22c;
    bVar2 = Player::InPlayingState(__this_00->player,(void *)0x0);
    if (!bVar2) {
      return;
    }
    if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) goto LAB_0010c22c;
    pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0);
    if (pGVar7 == (GameMode *)0x0) goto LAB_0010c22c;
    iVar8 = GameMode::get_ModePlay(pGVar7,(void *)0x0);
    puVar13 = PTR_DAT_0127cac4;
    if (iVar8 != 2) {
      return;
    }
    uVar9 = __this_00->enemyType;
    if (0xe < uVar9) {
      return;
    }
    if ((1 << (uVar9 & 0xff) & 0x6700U) != 0) {
      pEVar11 = __this_00->state;
      iVar8 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar13;
      }
      if (pEVar11 != *(EnemyState **)(*(int *)(iVar8 + 0x50) + 0x14)) {
        return;
      }
      func_0x00e97d5c(&pvStack_8c,0x25,__this_00);
      iVar8 = (*(code *)*puStack_88)(pvStack_8c);
      unaff_r5 = (Player *)puVar13;
      if (iVar8 != 1) {
        return;
      }
LAB_0010c15a:
      puVar13 = puVar14;
      if (__this_00->player != (Player *)0x0) {
        Player::OnWin(__this_00->player,(void *)0x0);
        pEVar11 = (EnemyState *)PTR_DAT_0127cc68;
        unaff_r6 = __this_00->player;
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (unaff_r6 != (Player *)0x0) {
          unaff_r5 = *(Player **)(*(int *)(*(int *)pEVar11 + 0x50) + 0x1c);
          func_0x00e97d5c(&pvStack_8c,5,unaff_r6);
          (*(code *)*puStack_88)(pvStack_8c,unaff_r5);
          if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar6 != (GameApp *)0x0) {
            __this_01 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
            if (__this_01 != (GameWorld *)0x0) {
              __this_02 = GameWorld::GetPlayer(__this_01,(void *)0x0);
              if (__this_02 != (LocalPlayer *)0x0) {
                bVar2 = Player::get_NeverGotHit((Player *)__this_02,(void *)0x0);
                if (!bVar2) {
                  return;
                }
                if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar6 != (GameApp *)0x0) {
                  __this_03 = GameApp::GetUserState(pGVar6,(void *)0x0);
                  if (__this_03 != (UserState *)0x0) {
                    __this_04 = UserState::get_Achievement(__this_03,(void *)0x0);
                    if (__this_04 != (AchievementState *)0x0) {
                      AchievementState::CheckAchievement_Ghost(__this_04,(void *)0x0);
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
    if (uVar9 != 0xb) {
      return;
    }
    if (__this_00 != (MainMantis *)0x0) {
      uVar9 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e8 + 0xa8);
      if ((uVar9 <= *(byte *)((int)__this_00->klass + 0xa8)) &&
         (*(int *)(*(int *)((int)__this_00->klass + 0x58) + uVar9 * 4 + -4) ==
          *(int *)PTR_DAT_0127d7e8)) {
        bVar2 = MainMantis::AreBothDead(__this_00,(void *)0x0);
        if (!bVar2) {
          return;
        }
        func_0x00e97d5c(&pvStack_8c,0x25,__this_00);
        iVar8 = (*(code *)*puStack_88)(pvStack_8c);
        if (iVar8 == 0) {
          return;
        }
        goto LAB_0010c15a;
      }
    }
  }
  else {
    pEVar11 = (EnemyState *)0x0;
    x = Player::GetGameObject(__this_00->targetPlayer,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) {
LAB_0010bcb0:
      pPVar12 = (Player *)__this_00->state;
      unaff_r5 = __this_00->targetPlayer;
      unaff_r6 = pPVar12;
      if (unaff_r5 == (Player *)0x0) goto LAB_0010bcd0;
      if (pPVar12 == (Player *)0x0) goto LAB_0010c22c;
LAB_0010bd0c:
      func_0x00e97d5c(&pvStack_8c,4,pPVar12);
      unaff_r6 = (Player *)*puStack_88;
      (*(code *)unaff_r6)(pvStack_8c,__this_00,puVar13,unaff_r5);
      goto LAB_0010bd20;
    }
    __this_00->targetPlayer = (Player *)0x0;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar5 != (Lobby *)0x0) {
      bVar2 = Lobby::get_IsMasterPlayer(pLVar5,(void *)0x0);
      if (bVar2) {
        func_0x00e97d5c(&pvStack_8c,0x1e,__this_00);
        (*(code *)*puStack_88)(pvStack_8c);
        func_0x00e97d5c(&pvStack_8c,0x19,__this_00);
        (*(code *)*puStack_88)(pvStack_8c);
      }
      goto LAB_0010bcb0;
    }
LAB_0010c22c:
    func_0x00e899f0();
    puVar14 = puVar13;
  }
  iVar8 = func_0x00e899f0();
  uStack_e0 = 0x10c235;
  puStack_f8 = puVar14;
  pMStack_f4 = __this_00;
  pEStack_f0 = pEVar11;
  pPStack_ec = unaff_r5;
  pPStack_e8 = unaff_r6;
  ppuStack_e4 = &puStack_64;
  if (cRam0141cf90 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x197);
    *(undefined4 *)PTR_DAT_0127d748 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar4;
    cRam0141cf90 = '\x01';
  }
  puVar13 = PTR_DAT_0127c980;
  iVar10 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar13;
  }
  uVar4 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_100,6,iVar8);
  (*(code *)*puStack_fc)(uStack_100,uVar4,8);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar5 != (Lobby *)0x0) {
    bVar2 = Lobby::get_IsMasterPlayer(pLVar5,(void *)0x0);
    if (!bVar2) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 == (GameApp *)0x0) ||
         (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 == (GameMode *)0x0))
      goto LAB_0010c46c;
      bVar2 = GameMode::IsSingle(pGVar7,(void *)0x0);
      if (!bVar2) {
        return;
      }
    }
    puVar13 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 != (GameApp *)0x0) &&
       (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 != (GameMode *)0x0)) {
      bVar2 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
      if (bVar2) {
        damage = *(short *)(iVar8 + 0x6c);
        enemyID_00 = *(short *)(iVar8 + 0x1e8);
        __this_05 = (EnemyOnHitRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d748);
        EnemyOnHitRequest::_ctor(__this_05,enemyID_00,damage,0,true,0,(void *)0x0);
        if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar6 != (GameApp *)0x0) &&
           (__this_06 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
           __this_06 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(__this_06,__this_05,(void *)0x0);
          return;
        }
      }
      else {
        __this_07 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        System.Object::_ctor(__this_07,(void *)0x0);
        if (__this_07 != (void *)0x0) {
          *(undefined4 *)((int)__this_07 + 0x14) = *(undefined4 *)(iVar8 + 0x6c);
          *(undefined1 *)((int)__this_07 + 0x29) = 1;
          *(undefined1 *)((int)__this_07 + 0x28) = 1;
          *(undefined4 *)((int)__this_07 + 0x18) = 0;
          func_0x00e97d5c(&uStack_100,0x11,iVar8);
          (*(code *)*puStack_fc)(uStack_100,__this_07);
          return;
        }
      }
    }
  }
LAB_0010c46c:
  func_0x00e899f0();
  return;
}
