// Reaver - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Reaver__OnHitResponse (Reaver_o* __this, const MethodInfo* method);
// RVA 0x12bb38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Reaver::OnHitResponse(Reaver *__this,void *method)

{
  ushort enemyID;
  short damage;
  short enemyID_00;
  bool bVar1;
  UnityEngine_GameObject *x;
  Lobby *pLVar2;
  float extraout_r0;
  float extraout_r0_00;
  GameApp *pGVar3;
  GameMode *pGVar4;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  UnityEngine_Transform *method_00;
  uint uVar5;
  GameWorld *__this_00;
  LocalPlayer *__this_01;
  UserState *__this_02;
  AchievementState *__this_03;
  int iVar6;
  EnemyOnHitRequest *__this_04;
  NetworkManager *__this_05;
  void *__this_06;
  undefined4 uVar7;
  ObjectPool *__this_07;
  undefined4 extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  int iVar8;
  MainMantis *__this_08;
  EnemyState *pEVar9;
  Player *method_01;
  Player *pPVar10;
  Player *unaff_r6;
  undefined *puVar11;
  undefined *puVar12;
  undefined8 uVar13;
  UnityEngine_Vector3 UVar14;
  undefined4 extraout_s3;
  undefined1 extraout_var [12];
  undefined1 auVar15 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar16 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar17 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  UnityEngine_Quaternion UVar22;
  undefined1 extraout_var_02 [12];
  undefined1 auVar23 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s6;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined *puStack_10c;
  MainMantis *pMStack_108;
  EnemyState *pEStack_104;
  Player *pPStack_100;
  Player *pPStack_fc;
  void ***pppvStack_f8;
  undefined4 uStack_f4;
  bool abStack_dc [4];
  void *pvStack_d8;
  undefined1 auStack_d0 [24];
  undefined1 auStack_b8 [24];
  void *pvStack_a0;
  undefined4 *puStack_9c;
  void **ppvStack_78;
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
  void *apvStack_34 [3];
  UnityEngine_Transform *pUStack_28;
  UnityEngine_Animation *pUStack_24;
  
  method_01 = (Player *)0x141d300;
  if (cRam0141d300 == '\0') {
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    cRam0141d300 = '\x01';
  }
  __this->beWokeUp = true;
  if (__this->gameWorld != (GameWorld *)0x0) {
    __this_07 = GameWorld::GetHitBloodPool(__this->gameWorld,(void *)0x0);
    Enemy::GetPosition((Enemy *)apvStack_34,__this);
    UnityEngine.Vector3::get_zero(&uStack_40,(void *)0x0);
    UVar22 = UnityEngine.Quaternion::get_identity(&uStack_50,(void *)0x0);
    if (__this_07 != (ObjectPool *)0x0) {
      uStack_70 = uStack_40;
      uStack_6c = uStack_3c;
      uStack_68 = uStack_38;
      uStack_64 = uStack_50;
      uStack_60 = uStack_4c;
      uStack_5c = uStack_48;
      uStack_58 = uStack_44;
      uStack_54 = 0;
      UVar14.x = UVar22.w;
      UVar14.y = (float)extraout_s4_00;
      UVar14.z = extraout_s5_00;
      rotation.y = (float)extraout_s7;
      rotation.x = (float)extraout_s6;
      rotation.w = (float)extraout_s9;
      rotation.z = (float)extraout_s8;
      ObjectPool::CreateObject(__this_07,UVar22._0_12_,UVar14,rotation,apvStack_34[0]);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar23._0_4_ = __this->lastGotHitStateTime;
      auVar23._4_12_ = extraout_var_02;
      uVar13 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),auVar23._0_8_,2,0x20);
      if (11.0 < (float)uVar13) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        __this->gotHitTime = extraout_r0_05;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        __this->lastGotHitStateTime = extraout_r0_06;
        puVar11 = PTR_DAT_0127cac4;
        iVar8 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar11;
        }
        uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0xc);
        func_0x00e97d5c(&pUStack_28,0xd,__this);
        (*pUStack_24->klass)(pUStack_28,uVar7);
      }
      return;
    }
  }
  uVar13 = func_0x00e899f0();
  puVar11 = (undefined *)((ulonglong)uVar13 >> 0x20);
  __this_08 = (MainMantis *)uVar13;
  uStack_74 = 0x12fc55;
  ppvStack_78 = apvStack_34 + 0xb;
  if (cRam0141d168 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc,puVar11,0);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar7;
    uVar7 = func_0x00e8e7f8(0x196);
    *(undefined4 *)PTR_DAT_0127d7e8 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar7;
    cRam0141d168 = '\x01';
  }
  if (__this_08->targetPlayer == (Player *)0x0) {
    unaff_r6 = (Player *)__this_08->state;
LAB_0010bcd0:
    pEVar9 = (EnemyState *)PTR_DAT_0127cac4;
    iVar8 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)pEVar9;
    }
    if (unaff_r6 == *(Player **)(*(int *)(iVar8 + 0x50) + 0x14)) {
      pPVar10 = (Player *)__this_08->state;
      if (pPVar10 != (Player *)0x0) {
        method_01 = __this_08->targetPlayer;
        goto LAB_0010bd0c;
      }
      goto LAB_0010c22c;
    }
LAB_0010bd20:
    func_0x00e97d5c(&pvStack_a0,0x23,__this_08);
    (*(code *)*puStack_9c)(pvStack_a0);
    if (__this_08->mAim != false) {
      if (__this_08->mAimTimer == (Timer *)0x0) goto LAB_0010c22c;
      pEVar9 = (EnemyState *)0x0;
      bVar1 = Timer::Ready(__this_08->mAimTimer,(void *)0x0);
      if (bVar1) {
        __this_08->mAim = false;
        __this_08->isAiming = false;
        __this_08->runSpeed = __this_08->runSpeed / 0.7;
      }
    }
    if (__this_08->mIsSlowDown != false) {
      if (__this_08->mSlowDownTimer == (Timer *)0x0) goto LAB_0010c22c;
      pEVar9 = (EnemyState *)0x0;
      bVar1 = Timer::Ready(__this_08->mSlowDownTimer,(void *)0x0);
      if (bVar1) {
        __this_08->mIsSlowDown = false;
        __this_08->runSpeed = __this_08->runSpeed / 0.7;
      }
    }
    if (__this_08->recordTimer == (Timer *)0x0) goto LAB_0010c22c;
    bVar1 = Timer::Ready(__this_08->recordTimer,(void *)0x0);
    if (bVar1) {
      if (__this_08->enemyTransform != (UnityEngine_Transform *)0x0) {
        method_01 = (Player *)(__this_08->lastPos).x;
        unaff_r6 = (Player *)(__this_08->lastPos).y;
        pEVar9 = (EnemyState *)(__this_08->lastPos).z;
        UVar14 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(auStack_b8 + 0xc),__this_08->enemyTransform);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UnityEngine.Vector3::Distance((void *)0x0,UVar14,b,method_01);
        if (1.0 < extraout_r0) {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this_08->lastMoveTime = extraout_r0_00;
        }
        puVar11 = (undefined *)0x0;
        if (__this_08->enemyTransform != (UnityEngine_Transform *)0x0) {
          pEVar9 = (EnemyState *)&__this_08->lastPos;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)auStack_b8,__this_08->enemyTransform);
          (__this_08->lastPos).z = (float)auStack_b8._8_4_;
          ((UnityEngine_Vector3 *)pEVar9)->x = (float)auStack_b8._0_4_;
          ((UnityEngine_Vector3 *)pEVar9)->y = (float)auStack_b8._4_4_;
          if (__this_08->recordTimer != (Timer *)0x0) {
            Timer::Do(__this_08->recordTimer,(void *)0x0);
            goto LAB_0010be30;
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010be30:
    puVar12 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    puVar11 = puVar12;
    if ((pGVar3 == (GameApp *)0x0) ||
       (pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0), pGVar4 == (GameMode *)0x0))
    goto LAB_0010c22c;
    bVar1 = GameMode::IsSingle(pGVar4,(void *)0x0);
    if ((bVar1) && (6 < __this_08->enemyType - 8U)) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar15._0_4_ = __this_08->gotHitTime;
      auVar15._4_12_ = extraout_var;
      uVar13 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar15._0_8_,2,0x20);
      if ((float)uVar13 <= 15.0) {
LAB_0010beee:
        if (__this_08->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010c22c;
        auVar18._0_12_ =
             UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)(auStack_d0 + 0xc),__this_08->enemyTransform);
        auVar18._12_4_ = extraout_s3_00;
        auVar19._4_12_ = auVar18._4_12_;
        auVar19._0_4_ = auStack_d0._12_4_;
        uVar13 = FloatVectorAbsolute(auVar19._0_8_,4);
        if ((float)uVar13 <= 100.0) {
          if (__this_08->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010c22c;
          auVar20._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_d0,__this_08->enemyTransform);
          auVar20._12_4_ = extraout_s3_01;
          auVar21._4_12_ = auVar20._4_12_;
          auVar21._0_4_ = auStack_d0._8_4_;
          uVar13 = FloatVectorAbsolute(auVar21._0_8_,4);
          if ((float)uVar13 <= 100.0) goto LAB_0010c02e;
        }
      }
      else {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        auVar16._0_4_ = __this_08->lastAttackTime;
        auVar16._4_12_ = extraout_var_00;
        uVar13 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),auVar16._0_8_,2,0x20);
        if ((float)uVar13 <= 15.0) goto LAB_0010beee;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        auVar17._0_4_ = __this_08->lastMoveTime;
        auVar17._4_12_ = extraout_var_01;
        uVar13 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),auVar17._0_8_,2,0x20);
        if ((float)uVar13 <= 15.0) goto LAB_0010beee;
      }
      if (__this_08->gameWorld != (GameWorld *)0x0) {
        method_01 = (Player *)GameWorld::GetEnemies(__this_08->gameWorld,(void *)0x0);
        if (((UnityEngine_Object *)__this_08->enemyObject != (UnityEngine_Object *)0x0) &&
           (unaff_r6 = (Player *)
                       UnityEngine.Object::get_name
                                 ((UnityEngine_Object *)__this_08->enemyObject,(void *)0x0),
           method_01 != (Player *)0x0)) {
          func_0x00e97d5c(&pvStack_a0,0x25,method_01);
          (*(code *)*puStack_9c)(pvStack_a0,unaff_r6);
          if (__this_08->enemyObject != (UnityEngine_GameObject *)0x0) {
            UnityEngine.GameObject::SetActiveRecursively(__this_08->enemyObject,false,(void *)0x0);
            pEVar9 = (EnemyState *)PTR_DAT_0127ccac;
            iVar8 = *(int *)PTR_DAT_0127ccac;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *(int *)pEVar9;
            }
            method_01 = UnityEngine.GameObject::FindGameObjectsWithTag
                                  ((void *)0x0,*(System_String **)(*(int *)(iVar8 + 0x50) + 4),
                                   (void *)0x0);
            if (method_01 != (Player *)0x0) {
              puVar11 = (undefined *)__this_08->enemyType;
              unaff_r6 = (Player *)__this_08->gameWorld;
              enemyID = __this_08-><EnemyID>k__BackingField;
              pEVar9 = (EnemyState *)(uint)enemyID;
              if (method_01->playerTransform == (UnityEngine_Transform *)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((UnityEngine_GameObject *)method_01->cc != (UnityEngine_GameObject *)0x0) {
                method_00 = UnityEngine.GameObject::get_transform
                                      ((UnityEngine_GameObject *)method_01->cc,(void *)0x0);
                if (method_00 != (UnityEngine_Transform *)0x0) {
                  method_01 = (Player *)0x0;
                  UVar14 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)abStack_dc,method_00);
                  if (unaff_r6 != (Player *)0x0) {
                    GameWorld::SpawnEnemy
                              ((GameWorld *)unaff_r6,(int)puVar11,enemyID,UVar14,abStack_dc[0],
                               pvStack_d8);
                    if (__this_08->gameWorld != (GameWorld *)0x0) {
                      GameWorld::AddRespawnedEnemy(__this_08->gameWorld,(void *)0x0);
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
    puVar11 = puVar12;
    if (__this_08->gameWorld == (GameWorld *)0x0) goto LAB_0010c22c;
    iVar8 = GameWorld::get_State(__this_08->gameWorld,(void *)0x0);
    if (iVar8 != 0) {
      return;
    }
    if (__this_08->player == (Player *)0x0) goto LAB_0010c22c;
    bVar1 = Player::InPlayingState(__this_08->player,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) goto LAB_0010c22c;
    pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
    if (pGVar4 == (GameMode *)0x0) goto LAB_0010c22c;
    iVar8 = GameMode::get_ModePlay(pGVar4,(void *)0x0);
    puVar11 = PTR_DAT_0127cac4;
    if (iVar8 != 2) {
      return;
    }
    uVar5 = __this_08->enemyType;
    if (0xe < uVar5) {
      return;
    }
    if ((1 << (uVar5 & 0xff) & 0x6700U) != 0) {
      pEVar9 = __this_08->state;
      iVar8 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar11;
      }
      if (pEVar9 != *(EnemyState **)(*(int *)(iVar8 + 0x50) + 0x14)) {
        return;
      }
      func_0x00e97d5c(&pvStack_a0,0x25,__this_08);
      iVar8 = (*(code *)*puStack_9c)(pvStack_a0);
      method_01 = (Player *)puVar11;
      if (iVar8 != 1) {
        return;
      }
LAB_0010c15a:
      puVar11 = puVar12;
      if (__this_08->player != (Player *)0x0) {
        Player::OnWin(__this_08->player,(void *)0x0);
        pEVar9 = (EnemyState *)PTR_DAT_0127cc68;
        unaff_r6 = __this_08->player;
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (unaff_r6 != (Player *)0x0) {
          method_01 = *(Player **)(*(int *)(*(int *)pEVar9 + 0x50) + 0x1c);
          func_0x00e97d5c(&pvStack_a0,5,unaff_r6);
          (*(code *)*puStack_9c)(pvStack_a0,method_01);
          if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar3 != (GameApp *)0x0) {
            __this_00 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
            if (__this_00 != (GameWorld *)0x0) {
              __this_01 = GameWorld::GetPlayer(__this_00,(void *)0x0);
              if (__this_01 != (LocalPlayer *)0x0) {
                bVar1 = Player::get_NeverGotHit((Player *)__this_01,(void *)0x0);
                if (!bVar1) {
                  return;
                }
                if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar12 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar3 != (GameApp *)0x0) {
                  __this_02 = GameApp::GetUserState(pGVar3,(void *)0x0);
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
    if (uVar5 != 0xb) {
      return;
    }
    if (__this_08 != (MainMantis *)0x0) {
      uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e8 + 0xa8);
      if ((uVar5 <= *(byte *)((int)__this_08->klass + 0xa8)) &&
         (*(int *)(*(int *)((int)__this_08->klass + 0x58) + uVar5 * 4 + -4) ==
          *(int *)PTR_DAT_0127d7e8)) {
        bVar1 = MainMantis::AreBothDead(__this_08,(void *)0x0);
        if (!bVar1) {
          return;
        }
        func_0x00e97d5c(&pvStack_a0,0x25,__this_08);
        iVar8 = (*(code *)*puStack_9c)(pvStack_a0);
        if (iVar8 == 0) {
          return;
        }
        goto LAB_0010c15a;
      }
    }
  }
  else {
    pEVar9 = (EnemyState *)0x0;
    x = Player::GetGameObject(__this_08->targetPlayer,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
LAB_0010bcb0:
      pPVar10 = (Player *)__this_08->state;
      method_01 = __this_08->targetPlayer;
      unaff_r6 = pPVar10;
      if (method_01 == (Player *)0x0) goto LAB_0010bcd0;
      if (pPVar10 == (Player *)0x0) goto LAB_0010c22c;
LAB_0010bd0c:
      func_0x00e97d5c(&pvStack_a0,4,pPVar10);
      unaff_r6 = (Player *)*puStack_9c;
      (*(code *)unaff_r6)(pvStack_a0,__this_08,puVar11,method_01);
      goto LAB_0010bd20;
    }
    __this_08->targetPlayer = (Player *)0x0;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 != (Lobby *)0x0) {
      bVar1 = Lobby::get_IsMasterPlayer(pLVar2,(void *)0x0);
      if (bVar1) {
        func_0x00e97d5c(&pvStack_a0,0x1e,__this_08);
        (*(code *)*puStack_9c)(pvStack_a0);
        func_0x00e97d5c(&pvStack_a0,0x19,__this_08);
        (*(code *)*puStack_9c)(pvStack_a0);
      }
      goto LAB_0010bcb0;
    }
LAB_0010c22c:
    func_0x00e899f0();
    puVar12 = puVar11;
  }
  iVar8 = func_0x00e899f0();
  uStack_f4 = 0x10c235;
  puStack_10c = puVar12;
  pMStack_108 = __this_08;
  pEStack_104 = pEVar9;
  pPStack_100 = method_01;
  pPStack_fc = unaff_r6;
  pppvStack_f8 = &ppvStack_78;
  if (cRam0141cf90 == '\0') {
    uVar7 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar7;
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x197);
    *(undefined4 *)PTR_DAT_0127d748 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar7;
    cRam0141cf90 = '\x01';
  }
  puVar11 = PTR_DAT_0127c980;
  iVar6 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar11;
  }
  uVar7 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_114,6,iVar8);
  (*(code *)*puStack_110)(uStack_114,uVar7,8);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar2 != (Lobby *)0x0) {
    bVar1 = Lobby::get_IsMasterPlayer(pLVar2,(void *)0x0);
    if (!bVar1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar3 == (GameApp *)0x0) ||
         (pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0), pGVar4 == (GameMode *)0x0))
      goto LAB_0010c46c;
      bVar1 = GameMode::IsSingle(pGVar4,(void *)0x0);
      if (!bVar1) {
        return;
      }
    }
    puVar11 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar3 != (GameApp *)0x0) &&
       (pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0), pGVar4 != (GameMode *)0x0)) {
      bVar1 = GameMode::IsMultiPlayer(pGVar4,(void *)0x0);
      if (bVar1) {
        damage = *(short *)(iVar8 + 0x6c);
        enemyID_00 = *(short *)(iVar8 + 0x1e8);
        __this_04 = (EnemyOnHitRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d748);
        EnemyOnHitRequest::_ctor(__this_04,enemyID_00,damage,0,true,0,(void *)0x0);
        if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar3 != (GameApp *)0x0) &&
           (__this_05 = GameApp::GetNetworkManager(pGVar3,(void *)0x0),
           __this_05 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(__this_05,__this_04,(void *)0x0);
          return;
        }
      }
      else {
        __this_06 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        System.Object::_ctor(__this_06,(void *)0x0);
        if (__this_06 != (void *)0x0) {
          *(undefined4 *)((int)__this_06 + 0x14) = *(undefined4 *)(iVar8 + 0x6c);
          *(undefined1 *)((int)__this_06 + 0x29) = 1;
          *(undefined1 *)((int)__this_06 + 0x28) = 1;
          *(undefined4 *)((int)__this_06 + 0x18) = 0;
          func_0x00e97d5c(&uStack_114,0x11,iVar8);
          (*(code *)*puStack_110)(uStack_114,__this_06);
          return;
        }
      }
    }
  }
LAB_0010c46c:
  func_0x00e899f0();
  return;
}
