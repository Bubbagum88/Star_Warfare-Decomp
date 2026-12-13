// Worm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Worm__CheckHit (Worm_o* __this, const MethodInfo* method);
// RVA 0x148270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::CheckHit(Worm *__this,void *method)

{
  ushort enemyID;
  short damage;
  short enemyID_00;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  UnityEngine_GameObject *x;
  Lobby *pLVar3;
  float extraout_r0;
  float extraout_r0_00;
  GameApp *pGVar4;
  GameMode *pGVar5;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  uint uVar6;
  GameWorld *__this_00;
  LocalPlayer *__this_01;
  UserState *__this_02;
  AchievementState *__this_03;
  int iVar7;
  EnemyOnHitRequest *__this_04;
  NetworkManager *__this_05;
  void *__this_06;
  undefined4 uVar8;
  int iVar9;
  UnityEngine_Transform *pUVar10;
  float extraout_r0_04;
  float fVar11;
  MainMantis *__this_07;
  EnemyState *pEVar12;
  Player *method_00;
  Player *pPVar13;
  Player *unaff_r6;
  undefined *puVar14;
  undefined *puVar15;
  undefined4 unaff_r8;
  undefined4 unaff_r11;
  float in_s0;
  float extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  undefined8 unaff_d8;
  undefined8 uVar16;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined *puStack_10c;
  MainMantis *pMStack_108;
  EnemyState *pEStack_104;
  Player *pPStack_100;
  Player *pPStack_fc;
  undefined1 **ppuStack_f8;
  undefined4 uStack_f4;
  bool abStack_dc [4];
  void *pvStack_d8;
  undefined1 auStack_d0 [24];
  undefined1 auStack_b8 [24];
  void *pvStack_a0;
  undefined4 *puStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_88;
  Worm *pWStack_84;
  Player *pPStack_80;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  void *pvStack_70;
  Player *pPStack_6c;
  Player *pPStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [24];
  UnityEngine_Transform UStack_48;
  undefined4 uStack_34;
  
  if (cRam0141d658 == '\0') {
    uVar8 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar8;
    cRam0141d658 = '\x01';
    in_s0 = extraout_s0;
  }
  method_00 = (Player *)PTR_DAT_0127c980;
  if (__this->attacked != false) {
    return;
  }
  iVar9 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    in_s0 = (float)func_0x00e97f1c();
    iVar9 = *(int *)method_00;
  }
  bVar2 = Enemy::AnimationPlayed
                    ((Enemy *)__this,*(System_String **)(*(int *)(iVar9 + 0x50) + 0x58),in_s0,
                     (void *)0x3f000000);
  if (!bVar2) {
    return;
  }
  if (__this->player != (Player *)0x0) {
    method_00 = (Player *)__this->enemyTransform;
    pUVar10 = Player::GetTransform(__this->player,(void *)0x0);
    if (pUVar10 != (UnityEngine_Transform *)0x0) {
      unaff_r11 = 0;
      UVar1 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)&UStack_48.m_UnityRuntimeReferenceData.cachedPtr,
                         pUVar10);
      if (method_00 != (Player *)0x0) {
        pvStack_70 = uStack_34;
        pPStack_6c = (Player *)0x0;
        UnityEngine.Transform::InverseTransformPoint(&UStack_48,UVar1,method_00);
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          uVar8 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
          unaff_d8 = CONCAT44(uVar8,UStack_48.klass);
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStack_60 + 0xc),__this->enemyTransform);
          if (__this->player != (Player *)0x0) {
            unaff_r8 = 0;
            pUVar10 = Player::GetTransform(__this->player,(void *)0x0);
            if (pUVar10 != (UnityEngine_Transform *)0x0) {
              UVar1 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_60,pUVar10);
              pvStack_70 = (void *)auStack_60._0_4_;
              pPStack_6c = (Player *)auStack_60._4_4_;
              pPStack_68 = (Player *)auStack_60._8_4_;
              uStack_64 = 0;
              b_00.y = (float)extraout_s4_00;
              b_00.x = (float)extraout_s3_00;
              b_00.z = extraout_s5_00;
              UnityEngine.Vector3::Distance((void *)0x0,UVar1,b_00,(void *)auStack_60._12_4_);
              if (5.0 <= extraout_r0_04) {
                return;
              }
              if ((float)UStack_48.m_UnityRuntimeReferenceData.instanceID <= 0.0) {
                return;
              }
              unaff_d8 = CONCAT44(uVar8,(float)UStack_48.m_UnityRuntimeReferenceData.instanceID /
                                        (float)UStack_48.klass);
              fVar11 = (float)_tanf(0x40a00000,0x40a00000,extraout_r0_04,extraout_r0_04,0x3f860a92);
              uVar16 = FloatVectorAbsolute(unaff_d8,4);
              if ((float)uVar16 <= fVar11) {
                return;
              }
              method_00 = (Player *)auStack_60._4_4_;
              unaff_r6 = (Player *)auStack_60._8_4_;
              if (__this->player != (Player *)0x0) {
                Player::OnHit(__this->player,__this->attackDamage,(void *)0x0);
                __this->attacked = true;
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar16 = func_0x00e899f0();
  puVar14 = (undefined *)((ulonglong)uVar16 >> 0x20);
  __this_07 = (MainMantis *)uVar16;
  uStack_74 = 0x14c3cf;
  uStack_98 = unaff_d8;
  uStack_90 = unaff_r8;
  uStack_88 = unaff_r11;
  pWStack_84 = __this;
  pPStack_80 = method_00;
  puStack_78 = auStack_60 + 0x58;
  if (cRam0141d168 == '\0') {
    uVar8 = func_0x00e8e7f8(0xdc,puVar14,0);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar8;
    uVar8 = func_0x00e8e7f8(0x196);
    *(undefined4 *)PTR_DAT_0127d7e8 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar8;
    cRam0141d168 = '\x01';
  }
  if (__this_07->targetPlayer == (Player *)0x0) {
    unaff_r6 = (Player *)__this_07->state;
LAB_0010bcd0:
    pEVar12 = (EnemyState *)PTR_DAT_0127cac4;
    iVar9 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)pEVar12;
    }
    if (unaff_r6 == *(Player **)(*(int *)(iVar9 + 0x50) + 0x14)) {
      pPVar13 = (Player *)__this_07->state;
      if (pPVar13 != (Player *)0x0) {
        method_00 = __this_07->targetPlayer;
        goto LAB_0010bd0c;
      }
      goto LAB_0010c22c;
    }
LAB_0010bd20:
    func_0x00e97d5c(&pvStack_a0,0x23,__this_07);
    (*(code *)*puStack_9c)(pvStack_a0);
    if (__this_07->mAim != false) {
      if (__this_07->mAimTimer == (Timer *)0x0) goto LAB_0010c22c;
      pEVar12 = (EnemyState *)0x0;
      bVar2 = Timer::Ready(__this_07->mAimTimer,(void *)0x0);
      if (bVar2) {
        __this_07->mAim = false;
        __this_07->isAiming = false;
        __this_07->runSpeed = __this_07->runSpeed / 0.7;
      }
    }
    if (__this_07->mIsSlowDown != false) {
      if (__this_07->mSlowDownTimer == (Timer *)0x0) goto LAB_0010c22c;
      pEVar12 = (EnemyState *)0x0;
      bVar2 = Timer::Ready(__this_07->mSlowDownTimer,(void *)0x0);
      if (bVar2) {
        __this_07->mIsSlowDown = false;
        __this_07->runSpeed = __this_07->runSpeed / 0.7;
      }
    }
    if (__this_07->recordTimer == (Timer *)0x0) goto LAB_0010c22c;
    bVar2 = Timer::Ready(__this_07->recordTimer,(void *)0x0);
    if (bVar2) {
      if (__this_07->enemyTransform != (UnityEngine_Transform *)0x0) {
        method_00 = (Player *)(__this_07->lastPos).x;
        unaff_r6 = (Player *)(__this_07->lastPos).y;
        pEVar12 = (EnemyState *)(__this_07->lastPos).z;
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_b8 + 0xc),__this_07->enemyTransform);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UnityEngine.Vector3::Distance((void *)0x0,UVar1,b,method_00);
        if (1.0 < extraout_r0) {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this_07->lastMoveTime = extraout_r0_00;
        }
        puVar14 = (undefined *)0x0;
        if (__this_07->enemyTransform != (UnityEngine_Transform *)0x0) {
          pEVar12 = (EnemyState *)&__this_07->lastPos;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)auStack_b8,__this_07->enemyTransform);
          (__this_07->lastPos).z = (float)auStack_b8._8_4_;
          ((UnityEngine_Vector3 *)pEVar12)->x = (float)auStack_b8._0_4_;
          ((UnityEngine_Vector3 *)pEVar12)->y = (float)auStack_b8._4_4_;
          if (__this_07->recordTimer != (Timer *)0x0) {
            Timer::Do(__this_07->recordTimer,(void *)0x0);
            goto LAB_0010be30;
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010be30:
    puVar15 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    puVar14 = puVar15;
    if ((pGVar4 == (GameApp *)0x0) ||
       (pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0), pGVar5 == (GameMode *)0x0))
    goto LAB_0010c22c;
    bVar2 = GameMode::IsSingle(pGVar5,(void *)0x0);
    if ((bVar2) && (6 < __this_07->enemyType - 8U)) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      uVar16 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                              CONCAT44(extraout_s1,__this_07->gotHitTime),2,0x20);
      if ((float)uVar16 <= 15.0) {
LAB_0010beee:
        if (__this_07->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010c22c;
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_d0 + 0xc),__this_07->enemyTransform);
        uVar16 = FloatVectorAbsolute(CONCAT44(UVar1.y,auStack_d0._12_4_),4);
        if ((float)uVar16 <= 100.0) {
          if (__this_07->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010c22c;
          UVar1 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)auStack_d0,__this_07->enemyTransform);
          uVar16 = FloatVectorAbsolute(CONCAT44(UVar1.y,auStack_d0._8_4_),4);
          if ((float)uVar16 <= 100.0) goto LAB_0010c02e;
        }
      }
      else {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar16 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                                CONCAT44(extraout_s1_00,__this_07->lastAttackTime),2,0x20);
        if ((float)uVar16 <= 15.0) goto LAB_0010beee;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar16 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                                CONCAT44(extraout_s1_01,__this_07->lastMoveTime),2,0x20);
        if ((float)uVar16 <= 15.0) goto LAB_0010beee;
      }
      if (__this_07->gameWorld != (GameWorld *)0x0) {
        method_00 = (Player *)GameWorld::GetEnemies(__this_07->gameWorld,(void *)0x0);
        if (((UnityEngine_Object *)__this_07->enemyObject != (UnityEngine_Object *)0x0) &&
           (unaff_r6 = (Player *)
                       UnityEngine.Object::get_name
                                 ((UnityEngine_Object *)__this_07->enemyObject,(void *)0x0),
           method_00 != (Player *)0x0)) {
          func_0x00e97d5c(&pvStack_a0,0x25,method_00);
          (*(code *)*puStack_9c)(pvStack_a0,unaff_r6);
          if (__this_07->enemyObject != (UnityEngine_GameObject *)0x0) {
            UnityEngine.GameObject::SetActiveRecursively(__this_07->enemyObject,false,(void *)0x0);
            pEVar12 = (EnemyState *)PTR_DAT_0127ccac;
            iVar9 = *(int *)PTR_DAT_0127ccac;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)pEVar12;
            }
            method_00 = UnityEngine.GameObject::FindGameObjectsWithTag
                                  ((void *)0x0,*(System_String **)(*(int *)(iVar9 + 0x50) + 4),
                                   (void *)0x0);
            if (method_00 != (Player *)0x0) {
              puVar14 = (undefined *)__this_07->enemyType;
              unaff_r6 = (Player *)__this_07->gameWorld;
              enemyID = __this_07-><EnemyID>k__BackingField;
              pEVar12 = (EnemyState *)(uint)enemyID;
              if (method_00->playerTransform == (UnityEngine_Transform *)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((UnityEngine_GameObject *)method_00->cc != (UnityEngine_GameObject *)0x0) {
                pUVar10 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)method_00->cc,(void *)0x0);
                if (pUVar10 != (UnityEngine_Transform *)0x0) {
                  method_00 = (Player *)0x0;
                  UVar1 = UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)abStack_dc,pUVar10);
                  if (unaff_r6 != (Player *)0x0) {
                    GameWorld::SpawnEnemy
                              ((GameWorld *)unaff_r6,(int)puVar14,enemyID,UVar1,abStack_dc[0],
                               pvStack_d8);
                    if (__this_07->gameWorld != (GameWorld *)0x0) {
                      GameWorld::AddRespawnedEnemy(__this_07->gameWorld,(void *)0x0);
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
    puVar14 = puVar15;
    if (__this_07->gameWorld == (GameWorld *)0x0) goto LAB_0010c22c;
    iVar9 = GameWorld::get_State(__this_07->gameWorld,(void *)0x0);
    if (iVar9 != 0) {
      return;
    }
    if (__this_07->player == (Player *)0x0) goto LAB_0010c22c;
    bVar2 = Player::InPlayingState(__this_07->player,(void *)0x0);
    if (!bVar2) {
      return;
    }
    if (((*(byte *)(*(int *)puVar15 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_0010c22c;
    pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0);
    if (pGVar5 == (GameMode *)0x0) goto LAB_0010c22c;
    iVar9 = GameMode::get_ModePlay(pGVar5,(void *)0x0);
    puVar14 = PTR_DAT_0127cac4;
    if (iVar9 != 2) {
      return;
    }
    uVar6 = __this_07->enemyType;
    if (0xe < uVar6) {
      return;
    }
    if ((1 << (uVar6 & 0xff) & 0x6700U) != 0) {
      pEVar12 = __this_07->state;
      iVar9 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar14;
      }
      if (pEVar12 != *(EnemyState **)(*(int *)(iVar9 + 0x50) + 0x14)) {
        return;
      }
      func_0x00e97d5c(&pvStack_a0,0x25,__this_07);
      iVar9 = (*(code *)*puStack_9c)(pvStack_a0);
      method_00 = (Player *)puVar14;
      if (iVar9 != 1) {
        return;
      }
LAB_0010c15a:
      puVar14 = puVar15;
      if (__this_07->player != (Player *)0x0) {
        Player::OnWin(__this_07->player,(void *)0x0);
        pEVar12 = (EnemyState *)PTR_DAT_0127cc68;
        unaff_r6 = __this_07->player;
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (unaff_r6 != (Player *)0x0) {
          method_00 = *(Player **)(*(int *)(*(int *)pEVar12 + 0x50) + 0x1c);
          func_0x00e97d5c(&pvStack_a0,5,unaff_r6);
          (*(code *)*puStack_9c)(pvStack_a0,method_00);
          if (((*(byte *)(*(int *)puVar15 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar4 != (GameApp *)0x0) {
            __this_00 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
            if (__this_00 != (GameWorld *)0x0) {
              __this_01 = GameWorld::GetPlayer(__this_00,(void *)0x0);
              if (__this_01 != (LocalPlayer *)0x0) {
                bVar2 = Player::get_NeverGotHit((Player *)__this_01,(void *)0x0);
                if (!bVar2) {
                  return;
                }
                if (((*(byte *)(*(int *)puVar15 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar4 != (GameApp *)0x0) {
                  __this_02 = GameApp::GetUserState(pGVar4,(void *)0x0);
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
    if (uVar6 != 0xb) {
      return;
    }
    if (__this_07 != (MainMantis *)0x0) {
      uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e8 + 0xa8);
      if ((uVar6 <= *(byte *)((int)__this_07->klass + 0xa8)) &&
         (*(int *)(*(int *)((int)__this_07->klass + 0x58) + uVar6 * 4 + -4) ==
          *(int *)PTR_DAT_0127d7e8)) {
        bVar2 = MainMantis::AreBothDead(__this_07,(void *)0x0);
        if (!bVar2) {
          return;
        }
        func_0x00e97d5c(&pvStack_a0,0x25,__this_07);
        iVar9 = (*(code *)*puStack_9c)(pvStack_a0);
        if (iVar9 == 0) {
          return;
        }
        goto LAB_0010c15a;
      }
    }
  }
  else {
    pEVar12 = (EnemyState *)0x0;
    x = Player::GetGameObject(__this_07->targetPlayer,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) {
LAB_0010bcb0:
      pPVar13 = (Player *)__this_07->state;
      method_00 = __this_07->targetPlayer;
      unaff_r6 = pPVar13;
      if (method_00 == (Player *)0x0) goto LAB_0010bcd0;
      if (pPVar13 == (Player *)0x0) goto LAB_0010c22c;
LAB_0010bd0c:
      func_0x00e97d5c(&pvStack_a0,4,pPVar13);
      unaff_r6 = (Player *)*puStack_9c;
      (*(code *)unaff_r6)(pvStack_a0,__this_07,puVar14,method_00);
      goto LAB_0010bd20;
    }
    __this_07->targetPlayer = (Player *)0x0;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar3 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar3 != (Lobby *)0x0) {
      bVar2 = Lobby::get_IsMasterPlayer(pLVar3,(void *)0x0);
      if (bVar2) {
        func_0x00e97d5c(&pvStack_a0,0x1e,__this_07);
        (*(code *)*puStack_9c)(pvStack_a0);
        func_0x00e97d5c(&pvStack_a0,0x19,__this_07);
        (*(code *)*puStack_9c)(pvStack_a0);
      }
      goto LAB_0010bcb0;
    }
LAB_0010c22c:
    func_0x00e899f0();
    puVar15 = puVar14;
  }
  iVar9 = func_0x00e899f0();
  uStack_f4 = 0x10c235;
  puStack_10c = puVar15;
  pMStack_108 = __this_07;
  pEStack_104 = pEVar12;
  pPStack_100 = method_00;
  pPStack_fc = unaff_r6;
  ppuStack_f8 = &puStack_78;
  if (cRam0141cf90 == '\0') {
    uVar8 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar8;
    uVar8 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x197);
    *(undefined4 *)PTR_DAT_0127d748 = uVar8;
    uVar8 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar8;
    cRam0141cf90 = '\x01';
  }
  puVar14 = PTR_DAT_0127c980;
  iVar7 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar14;
  }
  uVar8 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_114,6,iVar9);
  (*(code *)*puStack_110)(uStack_114,uVar8,8);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar3 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar3 != (Lobby *)0x0) {
    bVar2 = Lobby::get_IsMasterPlayer(pLVar3,(void *)0x0);
    if (!bVar2) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar4 == (GameApp *)0x0) ||
         (pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0), pGVar5 == (GameMode *)0x0))
      goto LAB_0010c46c;
      bVar2 = GameMode::IsSingle(pGVar5,(void *)0x0);
      if (!bVar2) {
        return;
      }
    }
    puVar14 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar4 != (GameApp *)0x0) &&
       (pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0), pGVar5 != (GameMode *)0x0)) {
      bVar2 = GameMode::IsMultiPlayer(pGVar5,(void *)0x0);
      if (bVar2) {
        damage = *(short *)(iVar9 + 0x6c);
        enemyID_00 = *(short *)(iVar9 + 0x1e8);
        __this_04 = (EnemyOnHitRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d748);
        EnemyOnHitRequest::_ctor(__this_04,enemyID_00,damage,0,true,0,(void *)0x0);
        if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar4 != (GameApp *)0x0) &&
           (__this_05 = GameApp::GetNetworkManager(pGVar4,(void *)0x0),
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
          func_0x00e97d5c(&uStack_114,0x11,iVar9);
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
