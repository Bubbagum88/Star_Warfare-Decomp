// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__Init (Enemy_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x21c4a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::Init(Enemy *__this,UnityEngine_GameObject *gObject,void *method)

{
  bool bVar1;
  GameApp *pGVar2;
  GameWorld *pGVar3;
  LocalPlayer *pLVar4;
  System_String *pSVar5;
  UnityEngine_Transform *pUVar6;
  WWWBehaviorScript *pWVar7;
  UISprite *pUVar8;
  AStarPathFinding *__this_00;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  UnityEngine_AnimationState *pUVar9;
  Lobby *__this_01;
  GameMode *__this_02;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  void *method_00;
  UnityEngine_GameObject *pUVar10;
  UnityEngine_Animation *pUVar11;
  Timer *pTVar12;
  float fVar13;
  undefined4 extraout_s0;
  undefined8 extraout_var;
  undefined1 auVar14 [12];
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  undefined8 extraout_var_17;
  undefined8 extraout_var_18;
  undefined8 extraout_var_19;
  undefined8 extraout_var_20;
  undefined8 extraout_var_21;
  undefined1 auVar15 [12];
  undefined8 extraout_var_22;
  undefined8 extraout_var_23;
  UnityEngine_Vector3 UVar16;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  UnityEngine_Transform UStack_24;
  
  if (cRam00e725ce == '\0') {
    func_0x00b9583c(0xf93);
    cRam00e725ce = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar3 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
  __this->gameWorld = pGVar3;
  if (pGVar3 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pLVar4 = GameWorld::GetPlayer(pGVar3,(void *)0x0);
  __this->player = (Player *)pLVar4;
  __this->enemyObject = gObject;
  if (gObject == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pSVar5 = UnityEngine.Object::get_name((UnityEngine_Object *)gObject,(void *)0x0);
  __this-><EnemyName>k__BackingField = pSVar5;
  pUVar10 = __this->enemyObject;
  if (pUVar10 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
  __this->enemyTransform = pUVar6;
  pUVar10 = __this->enemyObject;
  if (pUVar10 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar7 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar10,_DAT_00e68910);
  __this->animation = (UnityEngine_Animation *)pWVar7;
  pUVar10 = __this->enemyObject;
  if (pUVar10 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar7 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar10,_DAT_00e68b84);
  __this->rigidbody = (UnityEngine_Rigidbody *)pWVar7;
  pUVar10 = __this->enemyObject;
  if (pUVar10 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar6,_DAT_00e68b70);
  __this->collider = (UnityEngine_Collider *)pUVar8;
  __this->attackRange = 2.5;
  __this->detectionRange = 150.0;
  __this->minRange = 2.5;
  (**(code **)((int)__this->klass + 0x10c))(__this,*(undefined4 *)((int)__this->klass + 0x110));
  __this->criticalAttacked = false;
  pUVar6 = __this->enemyTransform;
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_24,pUVar6);
  (__this->spawnCenter).x = (float)UStack_24.klass;
  (__this->spawnCenter).y = (float)UStack_24.monitor;
  (__this->spawnCenter).z = (float)UStack_24.m_CachedPtr;
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar3 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
  if (pGVar3 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pLVar4 = GameWorld::GetPlayer(pGVar3,(void *)0x0);
  if (pLVar4 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = Player::GetTransform((Player *)pLVar4,(void *)0x0);
  __this->target = pUVar6;
  __this_00 = (AStarPathFinding *)func_0x00bcd2dc(_DAT_00e65304);
  AStarPathFinding::_ctor(__this_00,(void *)0x0);
  __this->aStarPathFinding = __this_00;
  pUVar10 = __this->enemyObject;
  if (pUVar10 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar7 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar10,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pWVar7,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar11 = __this->animation;
    if (pUVar11 == (UnityEngine_Animation *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Animation::set_wrapMode(pUVar11,2,(void *)0x0);
    pUVar11 = __this->animation;
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x68);
    if (pUVar11 == (UnityEngine_Animation *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Animation::Play(pUVar11,pSVar5,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->state = *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 4);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastUpdateTime = extraout_r0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastPathFindingTime = extraout_r0_00;
  auVar14._0_4_ = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar14._4_8_ = extraout_var;
  __this->lastCheckWaypointTime = extraout_r0_01;
  __this->idleStartTime = -2.0;
  pUVar10 = __this->enemyObject;
  if (pUVar10 == (UnityEngine_GameObject *)0x0) {
    auVar14._0_4_ = (float)func_0x00bbf674();
    auVar14._4_8_ = extraout_var_00;
  }
  pWVar7 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar10,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    auVar14._0_4_ = (float)func_0x00ba83b8();
    auVar14._4_8_ = extraout_var_01;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pWVar7,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar10 = __this->enemyObject;
    if (pUVar10 == (UnityEngine_GameObject *)0x0) {
      auVar14._0_4_ = (float)func_0x00bbf674();
      auVar14._4_8_ = extraout_var_02;
    }
    pWVar7 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar10,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      auVar14._0_4_ = (float)func_0x00ba83b8();
      auVar14._4_8_ = extraout_var_03;
    }
    pSVar5 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x58);
    if (pWVar7 == (WWWBehaviorScript *)0x0) {
      auVar14._0_4_ = (float)func_0x00bbf674();
      auVar14._4_8_ = extraout_var_04;
    }
    pUVar9 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar7,pSVar5,(void *)0x0);
    if (pUVar9 == (UnityEngine_AnimationState *)0x0) {
      auVar14._0_4_ = (float)func_0x00bbf674();
      auVar14._4_8_ = extraout_var_05;
    }
    UnityEngine.AnimationState::set_wrapMode(pUVar9,8,(void *)0x0);
    pUVar10 = __this->enemyObject;
    if (pUVar10 == (UnityEngine_GameObject *)0x0) {
      auVar14._0_4_ = (float)func_0x00bbf674();
      auVar14._4_8_ = extraout_var_06;
    }
    pWVar7 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar10,_DAT_00e68910);
    pSVar5 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x5c);
    if (pWVar7 == (WWWBehaviorScript *)0x0) {
      auVar14._0_4_ = (float)func_0x00bbf674();
      auVar14._4_8_ = extraout_var_07;
    }
    pUVar9 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar7,pSVar5,(void *)0x0);
    if (pUVar9 == (UnityEngine_AnimationState *)0x0) {
      auVar14._0_4_ = (float)func_0x00bbf674();
      auVar14._4_8_ = extraout_var_08;
    }
    UnityEngine.AnimationState::set_speed(pUVar9,auVar14._0_4_,(void *)0x3f800000);
    pUVar10 = __this->enemyObject;
    if (pUVar10 == (UnityEngine_GameObject *)0x0) {
      auVar14._0_4_ = (float)func_0x00bbf674();
      auVar14._4_8_ = extraout_var_09;
    }
    pWVar7 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar10,_DAT_00e68910);
    pSVar5 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x6c);
    if (pWVar7 == (WWWBehaviorScript *)0x0) {
      auVar14._0_4_ = (float)func_0x00bbf674();
      auVar14._4_8_ = extraout_var_10;
    }
    pUVar9 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar7,pSVar5,(void *)0x0);
    if (pUVar9 == (UnityEngine_AnimationState *)0x0) {
      auVar14._0_4_ = (float)func_0x00bbf674();
      auVar14._4_8_ = extraout_var_11;
    }
    UnityEngine.AnimationState::set_speed(pUVar9,auVar14._0_4_,(void *)0x3f800000);
  }
  pTVar12 = __this->catchPlayerTargetChangeTimer;
  if (pTVar12 == (Timer *)0x0) {
    auVar14._0_4_ = (float)func_0x00bbf674();
    auVar14._4_8_ = extraout_var_12;
  }
  Timer::SetTimer(pTVar12,auVar14._0_4_,false,(void *)0x0);
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    auVar14._0_4_ = (float)func_0x00ba83b8();
    auVar14._4_8_ = extraout_var_13;
  }
  __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (Lobby *)0x0) {
    auVar14._0_4_ = (float)func_0x00bbf674();
    auVar14._4_8_ = extraout_var_14;
  }
  bVar1 = Lobby::get_IsMasterPlayer(__this_01,(void *)0x0);
  if (!bVar1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      auVar14._0_4_ = (float)func_0x00ba83b8();
      auVar14._4_8_ = extraout_var_15;
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      auVar14._0_4_ = (float)func_0x00bbf674();
      auVar14._4_8_ = extraout_var_16;
    }
    __this_02 = GameApp::GetGameMode(pGVar2,(void *)0x0);
    if (__this_02 == (GameMode *)0x0) {
      auVar14._0_4_ = (float)func_0x00bbf674();
      auVar14._4_8_ = extraout_var_17;
    }
    bVar1 = GameMode::IsSingle(__this_02,(void *)0x0);
    fVar13 = auVar14._0_4_;
    if (!bVar1) goto LAB_0022cbd4;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    auVar14._0_4_ = (float)func_0x00ba83b8();
    auVar14._4_8_ = extraout_var_18;
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    auVar14._0_4_ = (float)func_0x00bbf674();
    auVar14._4_8_ = extraout_var_19;
  }
  pGVar3 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
  if (pGVar3 == (GameWorld *)0x0) {
    auVar14._0_4_ = (float)func_0x00bbf674();
    auVar14._4_8_ = extraout_var_20;
  }
  pLVar4 = GameWorld::GetPlayer(pGVar3,(void *)0x0);
  fVar13 = auVar14._0_4_;
  __this->targetPlayer = (Player *)pLVar4;
LAB_0022cbd4:
  pTVar12 = __this->shoutAudioTimer;
  if (pTVar12 == (Timer *)0x0) {
    fVar13 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar12,fVar13,false,(void *)0x1);
  __this->shoutAudioName = _DAT_00e711dc;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->gotHitTime = extraout_r0_02;
  fVar13 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastReachPointTime = extraout_r0_03;
  pTVar12 = __this->recordTimer;
  if (pTVar12 == (Timer *)0x0) {
    fVar13 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar12,fVar13,false,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastMoveTime = extraout_r0_04;
  pUVar6 = __this->enemyTransform;
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_24,pUVar6);
  (__this->lastPos).x = (float)UStack_24.klass;
  (__this->lastPos).y = (float)UStack_24.monitor;
  (__this->lastPos).z = (float)UStack_24.m_CachedPtr;
  pTVar12 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  auVar15._4_8_ = extraout_var_21;
  auVar15._0_4_ = extraout_s0;
  Timer::_ctor(pTVar12,(void *)0x0);
  __this->gotHitAnimationCDTimer = pTVar12;
  if (pTVar12 == (Timer *)0x0) {
    auVar15._0_4_ = func_0x00bbf674();
    auVar15._4_8_ = extraout_var_22;
  }
  Timer::SetTimer(pTVar12,auVar15._0_4_,true,(void *)0x1);
  pTVar12 = __this->mSlowDownTimer;
  if (pTVar12 == (Timer *)0x0) {
    auVar15._0_4_ = func_0x00bbf674();
    auVar15._4_8_ = extraout_var_23;
  }
  Timer::SetTimer(pTVar12,auVar15._0_4_,false,(void *)0x0);
  fVar13 = auVar15._0_4_;
  pTVar12 = __this->mAimTimer;
  if (pTVar12 == (Timer *)0x0) {
    fVar13 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar12,fVar13,false,(void *)0x1);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar16 = UnityEngine.Vector3::get_one(&fStack_30,(void *)0x0);
  fVar13 = UVar16.x;
  (__this->localScale).x = fStack_30;
  (__this->localScale).y = fStack_2c;
  (__this->localScale).z = fStack_28;
  __this->wayPointSqrDistance = 0.1;
  pTVar12 = __this->lastBloodEffectTimer;
  if (pTVar12 == (Timer *)0x0) {
    fVar13 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar12,fVar13,true,(void *)0x0);
  StopGravityForceEffect(__this,method_00);
  return;
}
