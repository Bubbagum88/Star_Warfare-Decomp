// Boomer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Boomer__Init (Boomer_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x107468

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Boomer::Init(Boomer *__this,UnityEngine_GameObject *gObject,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_AnimationState *pUVar5;
  Enemy *__this_00;
  GameApp *pGVar6;
  GameWorld *pGVar7;
  LocalPlayer *pLVar8;
  System_String *pSVar9;
  UnityEngine_Transform *pUVar10;
  UnityEngine_Animation *pUVar11;
  UnityEngine_Rigidbody *pUVar12;
  UnityEngine_Collider *pUVar13;
  AStarPathFinding *__this_01;
  float extraout_r0;
  int iVar14;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  Lobby *__this_02;
  GameMode *__this_03;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  Timer *__this_04;
  void *method_00;
  UnityEngine_Object *__this_05;
  void *method_01;
  void *extraout_r2;
  float fVar15;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar16;
  undefined1 auVar17 [12];
  undefined1 auVar18 [12];
  undefined8 extraout_var;
  undefined1 auVar19 [12];
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined1 auVar20 [12];
  float d;
  undefined8 uVar21;
  undefined8 uStack_88;
  float fStack_80;
  undefined1 auStack_7c [20];
  float fStack_68;
  void *pvStack_64;
  undefined4 *puStack_60;
  undefined8 uStack_38;
  float fStack_30;
  undefined1 auStack_2c [12];
  undefined8 uStack_20;
  float fStack_18;
  
  if (cRam0141cf8c == '\0') {
    uVar4 = func_0x00e8f1d0(0x1d9);
    *(undefined4 *)PTR_DAT_0127da00 = uVar4;
    cRam0141cf8c = '\x01';
    method = extraout_r2;
  }
  Enemy::Init((Enemy *)__this,gObject,method);
  UnityEngine.Vector3::get_zero(&uStack_20,(void *)0x0);
  (__this->lastTarget).z = fStack_18;
  (__this->lastTarget).x = (float)(undefined4)uStack_20;
  (__this->lastTarget).y = (float)uStack_20._4_4_;
  UVar16 = UnityEngine.Vector3::get_one(auStack_2c,(void *)0x0);
  UVar16 = UnityEngine.Vector3::op_Multiply(&uStack_38,UVar16,d,(void *)0x0);
  (__this->localScale).z = fStack_30;
  (__this->localScale).x = (float)(undefined4)uStack_38;
  (__this->localScale).y = (float)uStack_38._4_4_;
  RandomRunAnimation(__this,method_00);
  if (__this-><IsElite>k__BackingField == false) {
LAB_0010b538:
    __this->shoutAudioName = *(void **)PTR_DAT_0127da00;
    __this->attackRange = 2.5;
    __this->bloodColor = 1;
    __this->exploded = false;
    return;
  }
  __this->hp = __this->hp * 3;
  auVar17._4_8_ = UVar16._4_8_;
  auVar17._0_4_ = __this->runSpeed;
  auVar18._8_4_ = UVar16.z;
  auVar18._0_8_ = FloatVectorAdd(auVar17._0_8_,0,2);
  __this->runSpeed = (float)auVar18._0_8_;
  __this->attackDamage = __this->attackDamage << 1;
  if ((__this->animation != (UnityEngine_Animation *)0x0) &&
     (pUVar5 = UnityEngine.Animation::get_Item
                         (__this->animation,__this->runAnimationName,(void *)0x0),
     pUVar5 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::set_speed(pUVar5,auVar18._0_4_,(void *)0x3fc00000);
    goto LAB_0010b538;
  }
  uVar21 = func_0x00e899f0();
  __this_05 = (UnityEngine_Object *)((ulonglong)uVar21 >> 0x20);
  __this_00 = (Enemy *)uVar21;
  if (cRam0141d118 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x1d7);
    *(undefined4 *)PTR_DAT_0127d63c = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x21d);
    *(undefined4 *)PTR_DAT_0127db10 = uVar4;
    cRam0141d118 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) goto LAB_0010badc;
  pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
  __this_00->gameWorld = pGVar7;
  if (pGVar7 == (GameWorld *)0x0) goto LAB_0010badc;
  pLVar8 = GameWorld::GetPlayer(pGVar7,(void *)0x0);
  __this_00->player = (Player *)pLVar8;
  __this_00->enemyObject = (UnityEngine_GameObject *)__this_05;
  if (__this_05 == (UnityEngine_Object *)0x0) goto LAB_0010badc;
  pSVar9 = UnityEngine.Object::get_name(__this_05,(void *)0x0);
  __this_00-><EnemyName>k__BackingField = pSVar9;
  if (__this_00->enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010badc;
  pUVar10 = UnityEngine.GameObject::get_transform(__this_00->enemyObject,(void *)0x0);
  __this_00->enemyTransform = pUVar10;
  if (__this_00->enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010badc;
  pUVar11 = UnityEngine.GameObject::get_animation(__this_00->enemyObject,(void *)0x0);
  __this_00->animation = pUVar11;
  if (__this_00->enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010badc;
  pUVar12 = UnityEngine.GameObject::get_rigidbody(__this_00->enemyObject,(void *)0x0);
  __this_00->rigidbody = pUVar12;
  if ((__this_00->enemyObject == (UnityEngine_GameObject *)0x0) ||
     (pUVar10 = UnityEngine.GameObject::get_transform(__this_00->enemyObject,(void *)0x0),
     pUVar10 == (UnityEngine_Transform *)0x0)) goto LAB_0010badc;
  pUVar13 = UnityEngine.Component::get_collider((UnityEngine_Component *)pUVar10,(void *)0x0);
  __this_00->collider = pUVar13;
  __this_00->attackRange = 2.5;
  __this_00->detectionRange = 150.0;
  __this_00->minRange = 2.5;
  func_0x00e97d5c(&pvStack_64,0xb,__this_00);
  (*(code *)*puStack_60)(pvStack_64);
  __this_00->criticalAttacked = false;
  if (__this_00->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010badc;
  UnityEngine.Transform::get_position
            ((UnityEngine_Transform *)(auStack_7c + 0xc),__this_00->enemyTransform);
  (__this_00->spawnCenter).z = fStack_68;
  (__this_00->spawnCenter).x = (float)auStack_7c._12_4_;
  (__this_00->spawnCenter).y = (float)auStack_7c._16_4_;
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar6 == (GameApp *)0x0) ||
      (pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar7 == (GameWorld *)0x0)) ||
     (pLVar8 = GameWorld::GetPlayer(pGVar7,(void *)0x0), pLVar8 == (LocalPlayer *)0x0))
  goto LAB_0010badc;
  pUVar10 = Player::GetTransform((Player *)pLVar8,(void *)0x0);
  __this_00->target = pUVar10;
  __this_01 = (AStarPathFinding *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d63c);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_01->lastFindPathTime = extraout_r0;
  System.Object::_ctor(__this_01,(void *)0x0);
  __this_00->aStarPathFinding = __this_01;
  if (__this_00->enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010badc;
  pUVar11 = UnityEngine.GameObject::get_animation(__this_00->enemyObject,(void *)0x0);
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar3) {
    if (__this_00->animation == (UnityEngine_Animation *)0x0) goto LAB_0010badc;
    UnityEngine.Animation::set_wrapMode(__this_00->animation,2,(void *)0x0);
    puVar1 = PTR_DAT_0127c980;
    pUVar11 = __this_00->animation;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar11 == (UnityEngine_Animation *)0x0) goto LAB_0010badc;
    UnityEngine.Animation::Play
              (pUVar11,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x68),(void *)0x0);
  }
  puVar1 = PTR_DAT_0127cac4;
  iVar14 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)puVar1;
  }
  __this_00->state = *(EnemyState **)(*(int *)(iVar14 + 0x50) + 4);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_00->lastUpdateTime = extraout_r0_00;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_00->lastPathFindingTime = extraout_r0_01;
  auVar19._0_4_ = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar19._4_8_ = extraout_var;
  __this_00->lastCheckWaypointTime = extraout_r0_02;
  __this_00->idleStartTime = -2.0;
  if (__this_00->enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010badc;
  pUVar11 = UnityEngine.GameObject::get_animation(__this_00->enemyObject,(void *)0x0);
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar3) {
    if (__this_00->enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010badc;
    pUVar11 = UnityEngine.GameObject::get_animation(__this_00->enemyObject,(void *)0x0);
    puVar1 = PTR_DAT_0127c980;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      auVar19._0_4_ = (float)func_0x00e97f1c();
      auVar19._4_8_ = extraout_var_00;
    }
    if ((pUVar11 == (UnityEngine_Animation *)0x0) ||
       (pUVar5 = UnityEngine.Animation::get_Item
                           (pUVar11,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x58),
                            (void *)0x0), pUVar5 == (UnityEngine_AnimationState *)0x0))
    goto LAB_0010badc;
    UnityEngine.AnimationState::set_wrapMode(pUVar5,8,(void *)0x0);
    if ((__this_00->enemyObject == (UnityEngine_GameObject *)0x0) ||
       ((pUVar11 = UnityEngine.GameObject::get_animation(__this_00->enemyObject,(void *)0x0),
        pUVar11 == (UnityEngine_Animation *)0x0 ||
        (pUVar5 = UnityEngine.Animation::get_Item
                            (pUVar11,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x5c),
                             (void *)0x0), pUVar5 == (UnityEngine_AnimationState *)0x0))))
    goto LAB_0010badc;
    UnityEngine.AnimationState::set_speed(pUVar5,auVar19._0_4_,(void *)0x3f800000);
    if ((__this_00->enemyObject == (UnityEngine_GameObject *)0x0) ||
       ((pUVar11 = UnityEngine.GameObject::get_animation(__this_00->enemyObject,(void *)0x0),
        pUVar11 == (UnityEngine_Animation *)0x0 ||
        (pUVar5 = UnityEngine.Animation::get_Item
                            (pUVar11,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x6c),
                             (void *)0x0), pUVar5 == (UnityEngine_AnimationState *)0x0))))
    goto LAB_0010badc;
    UnityEngine.AnimationState::set_speed(pUVar5,auVar19._0_4_,(void *)0x3f800000);
  }
  if (__this_00->catchPlayerTargetChangeTimer == (Timer *)0x0) goto LAB_0010badc;
  Timer::SetTimer(__this_00->catchPlayerTargetChangeTimer,auVar19._0_4_,false,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    auVar19._0_4_ = (float)func_0x00e97f1c();
    auVar19._4_8_ = extraout_var_01;
  }
  __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 == (Lobby *)0x0) goto LAB_0010badc;
  bVar3 = Lobby::get_IsMasterPlayer(__this_02,(void *)0x0);
  if (bVar3) {
LAB_0010b97e:
    iVar14 = *(int *)puVar2;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      auVar19._0_4_ = (float)func_0x00e97f1c();
      auVar19._4_8_ = extraout_var_03;
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 == (GameApp *)0x0) ||
       (pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar7 == (GameWorld *)0x0))
    goto LAB_0010badc;
    pLVar8 = GameWorld::GetPlayer(pGVar7,(void *)0x0);
    fVar15 = auVar19._0_4_;
    __this_00->targetPlayer = (Player *)pLVar8;
  }
  else {
    iVar14 = *(int *)puVar2;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      auVar19._0_4_ = (float)func_0x00e97f1c();
      auVar19._4_8_ = extraout_var_02;
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 == (GameApp *)0x0) ||
       (__this_03 = GameApp::GetGameMode(pGVar6,(void *)0x0), __this_03 == (GameMode *)0x0))
    goto LAB_0010badc;
    bVar3 = GameMode::IsSingle(__this_03,(void *)0x0);
    fVar15 = auVar19._0_4_;
    if (bVar3) goto LAB_0010b97e;
  }
  if (__this_00->shoutAudioTimer != (Timer *)0x0) {
    Timer::SetTimer(__this_00->shoutAudioTimer,fVar15,false,(void *)0x1);
    __this_00->shoutAudioName = *(void **)PTR_DAT_0127db10;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this_00->gotHitTime = extraout_r0_03;
    fVar15 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this_00->lastReachPointTime = extraout_r0_04;
    if (__this_00->recordTimer != (Timer *)0x0) {
      Timer::SetTimer(__this_00->recordTimer,fVar15,false,(void *)0x0);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this_00->lastMoveTime = extraout_r0_05;
      if (__this_00->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)auStack_7c,__this_00->enemyTransform);
        (__this_00->lastPos).z = (float)auStack_7c._8_4_;
        puVar2 = PTR_DAT_0127ccb4;
        (__this_00->lastPos).x = (float)auStack_7c._0_4_;
        (__this_00->lastPos).y = (float)auStack_7c._4_4_;
        __this_04 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
        auVar20._4_8_ = extraout_var_04;
        auVar20._0_4_ = extraout_s0;
        Timer::_ctor(__this_04,(void *)0x0);
        __this_00->gotHitAnimationCDTimer = __this_04;
        if (__this_04 != (Timer *)0x0) {
          Timer::SetTimer(__this_04,auVar20._0_4_,true,(void *)0x1);
          if (__this_00->mSlowDownTimer != (Timer *)0x0) {
            Timer::SetTimer(__this_00->mSlowDownTimer,auVar20._0_4_,false,(void *)0x0);
            if (__this_00->mAimTimer != (Timer *)0x0) {
              Timer::SetTimer(__this_00->mAimTimer,auVar20._0_4_,false,(void *)0x1);
              UVar16 = UnityEngine.Vector3::get_one(&uStack_88,(void *)0x0);
              (__this_00->localScale).z = fStack_80;
              (__this_00->localScale).x = (float)(undefined4)uStack_88;
              (__this_00->localScale).y = (float)uStack_88._4_4_;
              __this_00->wayPointSqrDistance = 0.1;
              if (__this_00->lastBloodEffectTimer != (Timer *)0x0) {
                Timer::SetTimer(__this_00->lastBloodEffectTimer,UVar16.x,true,(void *)0x0);
                Enemy::StopGravityForceEffect(__this_00,method_01);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0010badc:
  func_0x00e899f0();
  return;
}
