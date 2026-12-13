// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Enemy__Init (Enemy_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x107568

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::Init(Enemy *__this,UnityEngine_GameObject *gObject,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  GameApp *pGVar5;
  GameWorld *pGVar6;
  LocalPlayer *pLVar7;
  System_String *pSVar8;
  UnityEngine_Transform *pUVar9;
  UnityEngine_Animation *pUVar10;
  UnityEngine_Rigidbody *pUVar11;
  UnityEngine_Collider *pUVar12;
  AStarPathFinding *__this_00;
  float extraout_r0;
  int iVar13;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  UnityEngine_AnimationState *pUVar14;
  Lobby *__this_01;
  GameMode *__this_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  Timer *__this_03;
  void *method_00;
  float fVar15;
  undefined4 extraout_s0;
  undefined8 extraout_var;
  undefined1 auVar16 [12];
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined1 auVar17 [12];
  UnityEngine_Vector3 UVar18;
  undefined8 uStack_44;
  float fStack_3c;
  undefined1 auStack_38 [20];
  float fStack_24;
  void *pvStack_20;
  undefined4 *puStack_1c;
  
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
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) goto LAB_0010badc;
  pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
  __this->gameWorld = pGVar6;
  if (pGVar6 == (GameWorld *)0x0) goto LAB_0010badc;
  pLVar7 = GameWorld::GetPlayer(pGVar6,(void *)0x0);
  __this->player = (Player *)pLVar7;
  __this->enemyObject = gObject;
  if (gObject == (UnityEngine_GameObject *)0x0) goto LAB_0010badc;
  pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)gObject,(void *)0x0);
  __this-><EnemyName>k__BackingField = pSVar8;
  if (__this->enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010badc;
  pUVar9 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0);
  __this->enemyTransform = pUVar9;
  if (__this->enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010badc;
  pUVar10 = UnityEngine.GameObject::get_animation(__this->enemyObject,(void *)0x0);
  __this->animation = pUVar10;
  if (__this->enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010badc;
  pUVar11 = UnityEngine.GameObject::get_rigidbody(__this->enemyObject,(void *)0x0);
  __this->rigidbody = pUVar11;
  if ((__this->enemyObject == (UnityEngine_GameObject *)0x0) ||
     (pUVar9 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
     pUVar9 == (UnityEngine_Transform *)0x0)) goto LAB_0010badc;
  pUVar12 = UnityEngine.Component::get_collider((UnityEngine_Component *)pUVar9,(void *)0x0);
  __this->collider = pUVar12;
  __this->attackRange = 2.5;
  __this->detectionRange = 150.0;
  __this->minRange = 2.5;
  func_0x00e97d5c(&pvStack_20,0xb,__this);
  (*(code *)*puStack_1c)(pvStack_20);
  __this->criticalAttacked = false;
  if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010badc;
  UnityEngine.Transform::get_position
            ((UnityEngine_Transform *)(auStack_38 + 0xc),__this->enemyTransform);
  (__this->spawnCenter).z = fStack_24;
  (__this->spawnCenter).x = (float)auStack_38._12_4_;
  (__this->spawnCenter).y = (float)auStack_38._16_4_;
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar5 == (GameApp *)0x0) ||
      (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar6 == (GameWorld *)0x0)) ||
     (pLVar7 = GameWorld::GetPlayer(pGVar6,(void *)0x0), pLVar7 == (LocalPlayer *)0x0))
  goto LAB_0010badc;
  pUVar9 = Player::GetTransform((Player *)pLVar7,(void *)0x0);
  __this->target = pUVar9;
  __this_00 = (AStarPathFinding *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d63c);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_00->lastFindPathTime = extraout_r0;
  System.Object::_ctor(__this_00,(void *)0x0);
  __this->aStarPathFinding = __this_00;
  if (__this->enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010badc;
  pUVar10 = UnityEngine.GameObject::get_animation(__this->enemyObject,(void *)0x0);
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar3) {
    if (__this->animation == (UnityEngine_Animation *)0x0) goto LAB_0010badc;
    UnityEngine.Animation::set_wrapMode(__this->animation,2,(void *)0x0);
    puVar1 = PTR_DAT_0127c980;
    pUVar10 = __this->animation;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar10 == (UnityEngine_Animation *)0x0) goto LAB_0010badc;
    UnityEngine.Animation::Play
              (pUVar10,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x68),(void *)0x0);
  }
  puVar1 = PTR_DAT_0127cac4;
  iVar13 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar13 = *(int *)puVar1;
  }
  __this->state = *(EnemyState **)(*(int *)(iVar13 + 0x50) + 4);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastUpdateTime = extraout_r0_00;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastPathFindingTime = extraout_r0_01;
  auVar16._0_4_ = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar16._4_8_ = extraout_var;
  __this->lastCheckWaypointTime = extraout_r0_02;
  __this->idleStartTime = -2.0;
  if (__this->enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010badc;
  pUVar10 = UnityEngine.GameObject::get_animation(__this->enemyObject,(void *)0x0);
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar3) {
    if (__this->enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010badc;
    pUVar10 = UnityEngine.GameObject::get_animation(__this->enemyObject,(void *)0x0);
    puVar1 = PTR_DAT_0127c980;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      auVar16._0_4_ = (float)func_0x00e97f1c();
      auVar16._4_8_ = extraout_var_00;
    }
    if ((pUVar10 == (UnityEngine_Animation *)0x0) ||
       (pUVar14 = UnityEngine.Animation::get_Item
                            (pUVar10,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x58),
                             (void *)0x0), pUVar14 == (UnityEngine_AnimationState *)0x0))
    goto LAB_0010badc;
    UnityEngine.AnimationState::set_wrapMode(pUVar14,8,(void *)0x0);
    if ((__this->enemyObject == (UnityEngine_GameObject *)0x0) ||
       ((pUVar10 = UnityEngine.GameObject::get_animation(__this->enemyObject,(void *)0x0),
        pUVar10 == (UnityEngine_Animation *)0x0 ||
        (pUVar14 = UnityEngine.Animation::get_Item
                             (pUVar10,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x5c),
                              (void *)0x0), pUVar14 == (UnityEngine_AnimationState *)0x0))))
    goto LAB_0010badc;
    UnityEngine.AnimationState::set_speed(pUVar14,auVar16._0_4_,(void *)0x3f800000);
    if ((__this->enemyObject == (UnityEngine_GameObject *)0x0) ||
       ((pUVar10 = UnityEngine.GameObject::get_animation(__this->enemyObject,(void *)0x0),
        pUVar10 == (UnityEngine_Animation *)0x0 ||
        (pUVar14 = UnityEngine.Animation::get_Item
                             (pUVar10,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x6c),
                              (void *)0x0), pUVar14 == (UnityEngine_AnimationState *)0x0))))
    goto LAB_0010badc;
    UnityEngine.AnimationState::set_speed(pUVar14,auVar16._0_4_,(void *)0x3f800000);
  }
  if (__this->catchPlayerTargetChangeTimer == (Timer *)0x0) goto LAB_0010badc;
  Timer::SetTimer(__this->catchPlayerTargetChangeTimer,auVar16._0_4_,false,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    auVar16._0_4_ = (float)func_0x00e97f1c();
    auVar16._4_8_ = extraout_var_01;
  }
  __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (Lobby *)0x0) goto LAB_0010badc;
  bVar3 = Lobby::get_IsMasterPlayer(__this_01,(void *)0x0);
  if (bVar3) {
LAB_0010b97e:
    iVar13 = *(int *)puVar2;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      auVar16._0_4_ = (float)func_0x00e97f1c();
      auVar16._4_8_ = extraout_var_03;
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 == (GameApp *)0x0) ||
       (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar6 == (GameWorld *)0x0))
    goto LAB_0010badc;
    pLVar7 = GameWorld::GetPlayer(pGVar6,(void *)0x0);
    fVar15 = auVar16._0_4_;
    __this->targetPlayer = (Player *)pLVar7;
  }
  else {
    iVar13 = *(int *)puVar2;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      auVar16._0_4_ = (float)func_0x00e97f1c();
      auVar16._4_8_ = extraout_var_02;
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 == (GameApp *)0x0) ||
       (__this_02 = GameApp::GetGameMode(pGVar5,(void *)0x0), __this_02 == (GameMode *)0x0))
    goto LAB_0010badc;
    bVar3 = GameMode::IsSingle(__this_02,(void *)0x0);
    fVar15 = auVar16._0_4_;
    if (bVar3) goto LAB_0010b97e;
  }
  if (__this->shoutAudioTimer != (Timer *)0x0) {
    Timer::SetTimer(__this->shoutAudioTimer,fVar15,false,(void *)0x1);
    __this->shoutAudioName = *(void **)PTR_DAT_0127db10;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->gotHitTime = extraout_r0_03;
    fVar15 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->lastReachPointTime = extraout_r0_04;
    if (__this->recordTimer != (Timer *)0x0) {
      Timer::SetTimer(__this->recordTimer,fVar15,false,(void *)0x0);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->lastMoveTime = extraout_r0_05;
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)auStack_38,__this->enemyTransform);
        (__this->lastPos).z = (float)auStack_38._8_4_;
        puVar2 = PTR_DAT_0127ccb4;
        (__this->lastPos).x = (float)auStack_38._0_4_;
        (__this->lastPos).y = (float)auStack_38._4_4_;
        __this_03 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
        auVar17._4_8_ = extraout_var_04;
        auVar17._0_4_ = extraout_s0;
        Timer::_ctor(__this_03,(void *)0x0);
        __this->gotHitAnimationCDTimer = __this_03;
        if (__this_03 != (Timer *)0x0) {
          Timer::SetTimer(__this_03,auVar17._0_4_,true,(void *)0x1);
          if (__this->mSlowDownTimer != (Timer *)0x0) {
            Timer::SetTimer(__this->mSlowDownTimer,auVar17._0_4_,false,(void *)0x0);
            if (__this->mAimTimer != (Timer *)0x0) {
              Timer::SetTimer(__this->mAimTimer,auVar17._0_4_,false,(void *)0x1);
              UVar18 = UnityEngine.Vector3::get_one(&uStack_44,(void *)0x0);
              (__this->localScale).z = fStack_3c;
              (__this->localScale).x = (float)(undefined4)uStack_44;
              (__this->localScale).y = (float)uStack_44._4_4_;
              __this->wayPointSqrDistance = 0.1;
              if (__this->lastBloodEffectTimer != (Timer *)0x0) {
                Timer::SetTimer(__this->lastBloodEffectTimer,UVar18.x,true,(void *)0x0);
                StopGravityForceEffect(__this,method_00);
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
