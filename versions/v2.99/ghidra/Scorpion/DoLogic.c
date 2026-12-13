// Scorpion - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Scorpion__DoLogic (Scorpion_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1cb1b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scorpion::DoLogic(Scorpion *__this,float deltaTime,void *method)

{
  short enemyID;
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  Lobby *__this_00;
  undefined4 uVar3;
  float extraout_r0;
  float extraout_r0_00;
  GameApp *pGVar4;
  GameMode *pGVar5;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  System_Collections_Hashtable *pSVar6;
  System_String *pSVar7;
  uint uVar8;
  MainMantis *__this_01;
  LocalPlayer *__this_02;
  UserState *__this_03;
  AchievementState *__this_04;
  code *pcVar9;
  Timer *pTVar10;
  UnityEngine_Transform *pUVar11;
  GameWorld *pGVar12;
  EnemyState *pEVar13;
  UnityEngine_Object *__this_05;
  Player *pPVar14;
  uint uVar15;
  void *pvVar16;
  int iVar17;
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  UnityEngine_Vector3 spawnPosition;
  undefined8 extraout_var_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar18;
  float extraout_s5;
  float extraout_s5_00;
  float fVar19;
  UnityEngine_Vector3 b;
  UnityEngine_Transform UStack_44;
  
  if (cRam00e725e9 == '\0') {
    func_0x00b9583c(0xf7f,method,0);
    cRam00e725e9 = '\x01';
  }
  if (__this->targetPlayer == (Player *)0x0) {
    pEVar13 = __this->state;
LAB_00233374:
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (pEVar13 == *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14)) {
      pEVar13 = __this->state;
      pPVar14 = __this->targetPlayer;
      if (pEVar13 == (EnemyState *)0x0) {
        func_0x00bbf674();
      }
      pcVar9 = *(code **)((int)pEVar13->klass + 0xd4);
      uVar3 = *(undefined4 *)((int)pEVar13->klass + 0xd8);
      goto LAB_002333ec;
    }
  }
  else {
    pUVar2 = Player::GetGameObject(__this->targetPlayer,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      __this->targetPlayer = (Player *)0x0;
      if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (__this_00 == (Lobby *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
      if (bVar1) {
        (**(code **)((int)__this->klass + 0x1a4))
                  (__this,*(undefined4 *)((int)__this->klass + 0x1a8));
        (**(code **)((int)__this->klass + 0x17c))
                  (__this,*(undefined4 *)((int)__this->klass + 0x180));
      }
    }
    pEVar13 = __this->state;
    pPVar14 = __this->targetPlayer;
    if (pPVar14 == (Player *)0x0) goto LAB_00233374;
    if (pEVar13 == (EnemyState *)0x0) {
      func_0x00bbf674();
    }
    pcVar9 = *(code **)((int)pEVar13->klass + 0xd4);
    uVar3 = *(undefined4 *)((int)pEVar13->klass + 0xd8);
LAB_002333ec:
    (*pcVar9)(pEVar13,__this,method,pPVar14,uVar3);
  }
  (**(code **)((int)__this->klass + 0x1cc))(__this,*(undefined4 *)((int)__this->klass + 0x1d0));
  if (__this->mAim != false) {
    pTVar10 = __this->mAimTimer;
    if (pTVar10 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Timer::Ready(pTVar10,(void *)0x0);
    if (bVar1) {
      __this->mAim = false;
      __this->isAiming = false;
      __this->runSpeed = __this->runSpeed / 0.7;
    }
  }
  if (__this->mIsSlowDown != false) {
    pTVar10 = __this->mSlowDownTimer;
    if (pTVar10 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Timer::Ready(pTVar10,(void *)0x0);
    if (bVar1) {
      __this->mIsSlowDown = false;
      __this->runSpeed = __this->runSpeed / 0.7;
    }
  }
  pTVar10 = __this->recordTimer;
  if (pTVar10 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Timer::Ready(pTVar10,(void *)0x0);
  if (bVar1) {
    pUVar11 = __this->enemyTransform;
    pvVar16 = (void *)(__this->lastPos).x;
    if (pUVar11 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    a = UnityEngine.Transform::get_position(&UStack_44,pUVar11);
    uVar3 = extraout_s3;
    uVar18 = extraout_s4;
    fVar19 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a.x = (float)func_0x00ba83b8();
      a.y = (float)(int)extraout_var;
      a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      uVar3 = extraout_s3_00;
      uVar18 = extraout_s4_00;
      fVar19 = extraout_s5_00;
    }
    b.y = (float)uVar18;
    b.x = (float)uVar3;
    b.z = fVar19;
    UnityEngine.Vector3::Distance((void *)0x0,a,b,pvVar16);
    if (1.0 < extraout_r0) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->lastMoveTime = extraout_r0_00;
    }
    pUVar11 = __this->enemyTransform;
    if (pUVar11 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_44,pUVar11);
    (__this->lastPos).x = (float)UStack_44.klass;
    (__this->lastPos).y = (float)UStack_44.monitor;
    (__this->lastPos).z = (float)UStack_44.m_CachedPtr;
    pTVar10 = __this->recordTimer;
    if (pTVar10 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    Timer::Do(pTVar10,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0);
  if (pGVar5 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsSingle(pGVar5,(void *)0x0);
  if ((bVar1) && (6 < __this->enemyType - 8U)) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if ((extraout_r0_01 - __this->gotHitTime <= 15.0) ||
       ((UnityEngine.Time::get_time((void *)0x0,(void *)0x0),
        extraout_r0_02 - __this->lastAttackTime <= 15.0 ||
        (UnityEngine.Time::get_time((void *)0x0,(void *)0x0),
        extraout_r0_03 - __this->lastMoveTime <= 15.0)))) {
      pUVar11 = __this->enemyTransform;
      if (pUVar11 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_44,pUVar11);
      pvVar16 = UStack_44.klass;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (ABS((float)pvVar16) <= 100.0) {
        pUVar11 = __this->enemyTransform;
        if (pUVar11 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_44,pUVar11);
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (ABS((float)UStack_44.m_CachedPtr) <= 100.0) goto LAB_002338ec;
      }
    }
    pGVar12 = __this->gameWorld;
    if (pGVar12 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    pSVar6 = GameWorld::GetEnemies(pGVar12,(void *)0x0);
    __this_05 = (UnityEngine_Object *)__this->enemyObject;
    if (__this_05 == (UnityEngine_Object *)0x0) {
      func_0x00bbf674();
    }
    pSVar7 = UnityEngine.Object::get_name(__this_05,(void *)0x0);
    if (pSVar6 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pSVar6->klass + 0x1b4))
              (pSVar6,pSVar7,*(undefined4 *)((int)pSVar6->klass + 0x1b8));
    pUVar2 = __this->enemyObject;
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar2,false,(void *)0x0);
    if (((*(byte *)(_DAT_00e6513c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6513c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar16 = UnityEngine.GameObject::FindGameObjectsWithTag
                        ((void *)0x0,*(System_String **)(*(int *)(_DAT_00e6513c + 0x50) + 4),
                         (void *)0x0);
    iVar17 = __this->enemyType;
    pGVar12 = __this->gameWorld;
    enemyID = __this-><EnemyID>k__BackingField;
    if (pvVar16 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar16 + 0xc) == 0) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar2 = *(UnityEngine_GameObject **)((int)pvVar16 + 0x10);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
    if (pUVar11 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    spawnPosition = UnityEngine.Transform::get_position(&UStack_44,pUVar11);
    if (pGVar12 == (GameWorld *)0x0) {
      spawnPosition.x = (float)func_0x00bbf674();
      spawnPosition.y = (float)(int)extraout_var_00;
      spawnPosition.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    }
    GameWorld::SpawnEnemy
              (pGVar12,iVar17,enemyID,spawnPosition,(bool)UStack_44.klass._0_1_,UStack_44.monitor);
    pGVar12 = __this->gameWorld;
    if (pGVar12 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    GameWorld::AddRespawnedEnemy(pGVar12,(void *)0x0);
  }
LAB_002338ec:
  pGVar12 = __this->gameWorld;
  if (pGVar12 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  iVar17 = GameWorld::get_State(pGVar12,(void *)0x0);
  if (iVar17 == 0) {
    pPVar14 = __this->player;
    if (pPVar14 == (Player *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Player::InPlayingState(pPVar14,(void *)0x0);
    if (bVar1) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0);
      if (pGVar5 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      iVar17 = GameMode::get_ModePlay(pGVar5,(void *)0x0);
      if ((iVar17 == 2) && (uVar8 = __this->enemyType, uVar8 < 0xf)) {
        if ((1 << (uVar8 & 0xff) & 0x6700U) == 0) {
          if (uVar8 != 0xb) {
            return;
          }
          pvVar16 = __this->klass;
          uVar15 = (uint)*(byte *)((int)pvVar16 + 0xac);
          uVar8 = (uint)*(byte *)(_DAT_00e6506c + 0xac);
          if ((uVar15 < uVar8) ||
             (*(int *)(*(int *)((int)pvVar16 + 0x58) + uVar8 * 4 + -4) != _DAT_00e6506c)) {
            func_0x00bbf674();
            pvVar16 = __this->klass;
            uVar15 = (uint)*(byte *)((int)pvVar16 + 0xac);
            uVar8 = (uint)*(byte *)(_DAT_00e6506c + 0xac);
          }
          __this_01 = (MainMantis *)0x0;
          if ((uVar8 <= uVar15) &&
             (__this_01 = (MainMantis *)__this,
             *(int *)(*(int *)((int)pvVar16 + 0x58) + uVar8 * 4 + -4) != _DAT_00e6506c)) {
            __this_01 = (MainMantis *)0x0;
          }
          bVar1 = MainMantis::AreBothDead(__this_01,(void *)0x0);
          if (!bVar1) {
            return;
          }
          iVar17 = (**(code **)((int)__this->klass + 0x1dc))
                             (__this,*(undefined4 *)((int)__this->klass + 0x1e0));
          if (iVar17 != 1) {
            return;
          }
        }
        else {
          pEVar13 = __this->state;
          if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          if (pEVar13 != *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14)) {
            return;
          }
          iVar17 = (**(code **)((int)__this->klass + 0x1dc))
                             (__this,*(undefined4 *)((int)__this->klass + 0x1e0));
          if (iVar17 == 0) {
            return;
          }
        }
        pPVar14 = __this->player;
        if (pPVar14 == (Player *)0x0) {
          func_0x00bbf674();
        }
        Player::OnWin(pPVar14,(void *)0x0);
        pPVar14 = __this->player;
        if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        uVar3 = *(undefined4 *)(*(int *)(_DAT_00e65018 + 0x50) + 0x1c);
        if (pPVar14 == (Player *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)pPVar14->klass + 0xdc))
                  (pPVar14,uVar3,*(undefined4 *)((int)pPVar14->klass + 0xe0));
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar4 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar12 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
        if (pGVar12 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        __this_02 = GameWorld::GetPlayer(pGVar12,(void *)0x0);
        if (__this_02 == (LocalPlayer *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = Player::get_NeverGotHit((Player *)__this_02,(void *)0x0);
        if (bVar1) {
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar4 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          __this_03 = GameApp::GetUserState(pGVar4,(void *)0x0);
          if (__this_03 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          __this_04 = UserState::get_Achievement(__this_03,(void *)0x0);
          if (__this_04 == (AchievementState *)0x0) {
            func_0x00bbf674();
          }
          AchievementState::CheckAchievement_Ghost(__this_04,(void *)0x0);
        }
      }
    }
  }
  return;
}
