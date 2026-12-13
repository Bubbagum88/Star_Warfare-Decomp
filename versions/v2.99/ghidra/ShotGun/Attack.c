// ShotGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ShotGun__Attack (ShotGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1d35b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001e5138) */
/* WARNING: Removing unreachable block (ram,0x001e5144) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotGun::Attack(ShotGun *__this,float deltaTime,void *method)

{
  undefined2 uVar1;
  UnityEngine_Ray ray;
  bool bVar2;
  byte bVar3;
  short sVar4;
  AudioManager *__this_00;
  System_String *pSVar5;
  UnityEngine_Transform *pUVar6;
  GameApp *pGVar7;
  UserState *__this_01;
  UnityEngine_Object *pUVar8;
  UnityEngine_GameObject *pUVar9;
  float extraout_r0;
  Timer *__this_02;
  Enemy *__this_03;
  System_Collections_Hashtable *__this_04;
  void *pvVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  GameMode *pGVar15;
  UnityEngine_Component *pUVar16;
  RemotePlayer *__this_05;
  UnityEngine_Collider *c;
  Enemy *__this_06;
  EnemyState *pEVar17;
  DamageProperty *pDVar18;
  float extraout_r0_00;
  PlayerHitItemRequest *__this_07;
  NetworkManager *__this_08;
  undefined4 uVar19;
  int *piVar20;
  int *piVar21;
  undefined4 *puVar22;
  undefined2 *puVar23;
  Enemy *pEVar24;
  PlayerHitPlayerRequest *__this_09;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  UnityEngine_Transform *extraout_r1_03;
  Player *pPVar25;
  UnityEngine_Transform *value;
  int iVar26;
  GameWorld *pGVar27;
  int iVar28;
  ThirdPersonStandardCameraScript *pTVar29;
  ushort uVar30;
  uint uVar31;
  Enemy *playerID;
  UnityEngine_Camera *method_00;
  undefined1 uVar32;
  uint in_fpscr;
  undefined4 in_cr3;
  UnityEngine_Vector3 UVar33;
  undefined1 extraout_var [12];
  undefined1 auVar34 [16];
  UnityEngine_Quaternion UVar35;
  undefined1 extraout_var_00 [12];
  float fVar40;
  undefined1 extraout_var_01 [12];
  undefined1 auVar36 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar37 [16];
  undefined4 extraout_s3;
  undefined1 auVar38 [16];
  undefined1 extraout_var_03 [12];
  float d;
  undefined4 extraout_s3_00;
  undefined1 extraout_var_04 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_05 [12];
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar41;
  float fVar42;
  float fVar43;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  undefined8 uVar44;
  UnityEngine_Quaternion rotation;
  void *pvVar45;
  void *pvVar46;
  void *pvVar47;
  void *pvVar48;
  undefined4 uVar49;
  undefined4 uVar50;
  int iStack_1b0;
  undefined *puStack_1ac;
  Enemy *pEStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  undefined1 auStack_180 [8];
  Enemy *pEStack_178;
  UnityEngine_Transform UStack_174;
  undefined2 uStack_166;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  undefined2 uStack_156;
  int iStack_154;
  void *pvStack_150;
  void *pvStack_14c;
  int iStack_148;
  short sStack_144;
  short sStack_142;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined1 auStack_134 [12];
  UnityEngine_Transform UStack_128;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  UnityEngine_Transform UStack_110;
  undefined1 auStack_100 [4];
  void *pvStack_fc;
  void *apvStack_f8 [2];
  void *pvStack_f0;
  float fStack_ec;
  float fStack_e8;
  UnityEngine_Transform UStack_e0;
  UnityEngine_Transform UStack_d4;
  UnityEngine_RaycastHit UStack_c8;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  UnityEngine_Transform *pUStack_8c;
  void *pvStack_88;
  Enemy *pEStack_84;
  void *pvStack_80;
  void *pvStack_7c;
  void *pvStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  UnityEngine_Texture *pUStack_64;
  UnityEngine_Texture *apUStack_60 [2];
  
  if (cRam00e72497 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x2506);
    cRam00e72497 = '\x01';
  }
  pvStack_78 = (void *)0x0;
  pvStack_7c = (void *)0x0;
  pvStack_80 = (void *)0x0;
  func_0x00112de0(deltaTime,&fStack_98,0x18);
  func_0x00112de0(&UStack_c8,0x2c);
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pSVar5 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar5 = System.String::Concat((void *)0x0,_DAT_00e71b68,pSVar5,_DAT_00e70a14,(void *)0x0);
  pPVar25 = __this->player;
  if (pPVar25 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = Player::GetTransform(pPVar25,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar33 = UnityEngine.Transform::get_position(&UStack_d4,pUVar6);
  if (__this_00 == (AudioManager *)0x0) {
    auVar34._0_4_ = func_0x00bbf674();
    auVar34._4_12_ = extraout_var;
    UVar33 = auVar34._0_12_;
  }
  AudioManager::PlaySoundAt(__this_00,pSVar5,UVar33,UStack_d4.klass);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetUserState(pGVar7,(void *)0x0);
  iVar28 = __this->enegyConsume;
  if (__this_01 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::UseEnegy(__this_01,iVar28,(void *)0x0);
  pUVar8 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71b6c,(void *)0x0);
  pUVar9 = (UnityEngine_GameObject *)0x0;
  if (pUVar8 != (UnityEngine_Object *)0x0) {
    if (pUVar8->klass != _DAT_00e64608) {
      pUVar8 = (UnityEngine_Object *)0x0;
    }
    pUVar9 = (UnityEngine_GameObject *)pUVar8;
  }
  pUVar6 = __this->gunfire;
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_e0,pUVar6);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar35 = UnityEngine.Quaternion::get_identity(&pvStack_f0,(void *)0x0);
  uVar19 = extraout_s4;
  uVar49 = extraout_s5;
  uVar41 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar35.x = (float)func_0x00ba83b8();
    UVar35.y = (float)extraout_var_00._0_4_;
    UVar35.z = (float)extraout_var_00._4_4_;
    UVar35.w = (float)extraout_var_00._8_4_;
    uVar19 = extraout_s4_00;
    uVar49 = extraout_s5_00;
    uVar41 = extraout_s6_00;
  }
  rotation.x = UVar35.w;
  rotation.y = (float)uVar19;
  rotation.w = (float)uVar41;
  rotation.z = (float)uVar49;
  pUVar9 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar9,UVar35._0_12_,rotation,UStack_e0.klass);
  __this->gunfireObj = pUVar9;
  if (pUVar9 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
  value = __this->gunfire;
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar6,value,(void *)0x0);
  Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  __this->readyforCock = true;
  __this_02 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(__this_02,(void *)0x0);
  __this->shotgunFireTimer = __this_02;
  fVar43 = __this->attackFrenquency;
  if (__this_02 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  fVar43 = fVar43 * 0.7;
  Timer::SetTimer(__this_02,fVar43,SUB41(fVar43,0),(void *)0x0);
  __this_03 = (Enemy *)func_0x00bcd2dc(_DAT_00e63758);
  System.Collections.Hashtable::_ctor((System_Collections_Hashtable *)__this_03,(void *)0x0);
  __this_04 = (System_Collections_Hashtable *)func_0x00bcd2dc(_DAT_00e63758);
  System.Collections.Hashtable::_ctor(__this_04,(void *)0x0);
  iVar28 = -1;
  puStack_1ac = &DAT_00e643a0;
  do {
    pvVar10 = (void *)func_0x00bcd2dc(_DAT_00e6501c);
    System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar10,_DAT_00e68914);
    iVar11 = UnityEngine.Random::Range((void *)0x0,0,__this->reticleWidth,(void *)0x0);
    iVar26 = __this->reticleWidth;
    iVar12 = UnityEngine.Random::Range((void *)0x0,0,__this->reticleHeight,(void *)0x0);
    iVar13 = __this->reticleHeight;
    pTVar29 = __this->gameCamera;
    method_00 = __this->cameraComponent;
    if (pTVar29 == (ThirdPersonStandardCameraScript *)0x0) {
      func_0x00bbf674();
    }
    ThirdPersonStandardCameraScript::get_ReticlePosition
              ((ThirdPersonStandardCameraScript *)apvStack_f8,pTVar29);
    pvVar45 = apvStack_f8[0];
    iVar14 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    pTVar29 = __this->gameCamera;
    if (pTVar29 == (ThirdPersonStandardCameraScript *)0x0) {
      func_0x00bbf674();
    }
    ThirdPersonStandardCameraScript::get_ReticlePosition
              ((ThirdPersonStandardCameraScript *)auStack_100,pTVar29);
    fVar43 = (float)VectorSignedToFloat(iVar14,(byte)(in_fpscr >> 0x16) & 3);
    fVar40 = (float)VectorSignedToFloat(iVar11 - iVar26 / 2,(byte)(in_fpscr >> 0x16) & 3);
    fVar42 = (float)VectorSignedToFloat(iVar12 - iVar13 / 2,(byte)(in_fpscr >> 0x16) & 3);
    fStack_e8 = 0.0;
    fStack_ec = 0.0;
    pvStack_f0 = (void *)0x0;
    auVar36._0_4_ =
         func_0x00ae7d38(&pvStack_f0,fVar40 + (float)pvVar45,fVar42 + (fVar43 - (float)pvStack_fc),
                         0x3dcccccd,0);
    auVar36._4_12_ = extraout_var_01;
    UVar33 = auVar36._0_12_;
    if (method_00 == (UnityEngine_Camera *)0x0) {
      auVar37._0_4_ = func_0x00bbf674();
      auVar37._4_12_ = extraout_var_02;
      UVar33 = auVar37._0_12_;
    }
    UnityEngine.Camera::ScreenToWorldPoint((UnityEngine_Camera *)&UStack_d4,UVar33,method_00);
    pvVar45 = UStack_d4.m_CachedPtr;
    pUVar6 = __this->cameraTransform;
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar38._0_12_ = UnityEngine.Transform::get_position(&UStack_e0,pUVar6);
    auVar38._12_4_ = extraout_s3;
    uVar19 = extraout_s4_01;
    fVar43 = extraout_s5_01;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar38._0_4_ = func_0x00ba83b8();
      auVar38._4_12_ = extraout_var_03;
      uVar19 = extraout_s4_02;
      fVar43 = extraout_s5_02;
    }
    uVar49 = 0;
    UVar33.x = auVar38._12_4_;
    UVar33.y = (float)uVar19;
    UVar33.z = fVar43;
    pvVar46 = UStack_e0.klass;
    pvVar47 = UStack_e0.monitor;
    pvVar48 = UStack_e0.m_CachedPtr;
    UnityEngine.Vector3::op_Subtraction(&UStack_110,auVar38._0_12_,UVar33,(void *)0x0);
    pvStack_80 = UStack_110.klass;
    pvStack_7c = UStack_110.monitor;
    pvStack_78 = UStack_110.m_CachedPtr;
    func_0x00ae8d14(&uStack_11c,&pvStack_80,0,UStack_110.monitor,pvVar45,pvVar46,pvVar47,pvVar48,
                    uVar49);
    uVar41 = uStack_114;
    uVar49 = uStack_118;
    uVar19 = uStack_11c;
    pUVar6 = __this->cameraTransform;
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar33 = UnityEngine.Transform::get_position(&UStack_128,pUVar6);
    UVar33 = UnityEngine.Vector3::op_Multiply(auStack_134,UVar33,d,(void *)0x0);
    uVar50 = 0;
    b.y = (float)extraout_s4_03;
    b.x = (float)extraout_s3_00;
    b.z = extraout_s5_03;
    UnityEngine.Vector3::op_Addition(&uStack_140,UVar33,b,(void *)0x0);
    fVar40 = (float)func_0x00ae8cd0(&fStack_98,uStack_140,uStack_13c,uStack_138,uVar19,uVar49,uVar41
                                    ,0,uVar50);
    pEVar24 = pEStack_84;
    pvVar45 = pvStack_88;
    pUVar6 = pUStack_8c;
    fVar43 = fStack_90;
    ray.m_Origin.y = fStack_94;
    ray.m_Origin.x = fStack_98;
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      fVar40 = (float)func_0x00ba83b8();
    }
    iVar11 = *(int *)(_DAT_00e64ff4 + 0x50);
    __this_06 = (Enemy *)(1 << (*(uint *)(iVar11 + 4) & 0x1f));
    ray.m_Direction.y = (float)pvVar45;
    ray.m_Direction.x = (float)pUVar6;
    ray.m_Direction.z = (float)pEVar24;
    ray.m_Origin.z = fVar43;
    bVar2 = UnityEngine.Physics::Raycast
                      ((void *)0x0,ray,&UStack_c8,fVar40,0x447a0000,
                       (void *)((uint)__this_06 | 1 << (*(uint *)(iVar11 + 0xc) & 0x1f) |
                                1 << (*(uint *)(iVar11 + 0x10) & 0x1f) |
                                1 << (*(uint *)(iVar11 + 8) & 0x1f) |
                                1 << (*(uint *)(iVar11 + 0x24) & 0x1f) |
                               1 << (*(uint *)(iVar11 + 0x40) & 0x1f)));
    if (!bVar2) goto LAB_001e4adc;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar15 = GameApp::GetGameMode(pGVar7,(void *)0x0);
    if (pGVar15 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = GameMode::IsVSMode(pGVar15,(void *)0x0);
    if (bVar2) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar7 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar15 = GameApp::GetGameMode(pGVar7,(void *)0x0);
      if (pGVar15 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = GameMode::IsTeamMode(pGVar15,(void *)0x0);
      if (!bVar2) goto LAB_001e4078;
      pUVar16 = (UnityEngine_Component *)func_0x00b85d88(&UStack_c8,0);
      if (pUVar16 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.Component::get_gameObject(pUVar16,(void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar11 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar11 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) goto LAB_001e4078;
      pUVar16 = (UnityEngine_Component *)func_0x00b85d88(&UStack_c8,0);
      if (pUVar16 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.Component::get_gameObject(pUVar16,(void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pSVar5 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
      iVar11 = System.Int32::Parse((void *)0x0,pSVar5,(void *)0x0);
      pGVar27 = __this->gameWorld;
      if (pGVar27 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      __this_05 = GameWorld::GetRemotePlayerByUserID(pGVar27,iVar11,(void *)0x0);
      if (__this_05 != (RemotePlayer *)0x0) {
        bVar2 = Player::IsSameTeam((Player *)__this_05,__this->player,(void *)0x0);
        if (!bVar2) goto LAB_001e4078;
      }
    }
    else {
LAB_001e4078:
      pUVar8 = (UnityEngine_Object *)func_0x00b85d88(&UStack_c8,0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        c = (UnityEngine_Collider *)func_0x00b85d88(&UStack_c8,0);
        if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pUVar9 = Enemy::GetEnemyByCollider((void *)0x0,c,(void *)0x0);
        if (pUVar9 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pSVar5 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
        if (pSVar5 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = System.String::StartsWith(pSVar5,_DAT_00e70a18,(void *)0x0);
        if (bVar2) {
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar7 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pGVar27 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pSVar5 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
          if (pGVar27 == (GameWorld *)0x0) {
            func_0x00bbf674();
          }
          __this_06 = GameWorld::GetEnemyByID(pGVar27,pSVar5,(void *)0x0);
          if (__this_06 == (Enemy *)0x0) {
            func_0x00bbf674();
          }
          pEVar17 = Enemy::GetState(__this_06,(void *)0x0);
          if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          if (pEVar17 != *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14)) {
            if (pvVar10 == (void *)0x0) {
              func_0x00bbf674();
            }
            bVar2 = System.Collections.Generic.HashSet<Enemy>::Contains
                              (pvVar10,__this_06,_DAT_00e68918);
            if (!bVar2) {
              if (pvVar10 == (void *)0x0) {
                func_0x00bbf674();
              }
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (pvVar10,(PenerateHitInfo *)__this_06,_DAT_00e6891c);
              pDVar18 = (DamageProperty *)func_0x00bcd2dc(_DAT_00e64ffc);
              DamageProperty::_ctor(pDVar18,(void *)0x0);
              auVar39._0_4_ = func_0x00ae5b14(&pvStack_f0,&fStack_98,0);
              auVar39._4_12_ = extraout_var_04;
              if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
                auVar39._0_4_ = func_0x00ba83b8();
                auVar39._4_12_ = extraout_var_05;
              }
              UnityEngine.Vector3::op_Multiply(&UStack_d4,auVar39._0_12_,auVar39._12_4_,(void *)0x0)
              ;
              if (pDVar18 == (DamageProperty *)0x0) {
                func_0x00bbf674();
              }
              (pDVar18->hitForce).x = (float)UStack_d4.klass;
              (pDVar18->hitForce).y = (float)UStack_d4.monitor;
              (pDVar18->hitForce).z = (float)UStack_d4.m_CachedPtr;
              if (__this_06 == (Enemy *)0x0) {
                func_0x00bbf674();
              }
              pUVar6 = Enemy::GetTransform(__this_06,(void *)0x0);
              if (pUVar6 == (UnityEngine_Transform *)0x0) {
                func_0x00bbf674();
              }
              UnityEngine.Transform::get_position(&UStack_e0,pUVar6);
              pPVar25 = __this->player;
              if (pPVar25 == (Player *)0x0) {
                func_0x00bbf674();
              }
              pUVar6 = Player::GetTransform(pPVar25,(void *)0x0);
              if (pUVar6 == (UnityEngine_Transform *)0x0) {
                func_0x00bbf674();
              }
              UVar33 = UnityEngine.Transform::get_position(&UStack_110,pUVar6);
              b_00.y = (float)extraout_s4_04;
              b_00.x = (float)extraout_s3_01;
              b_00.z = extraout_s5_04;
              UnityEngine.Vector3::Distance((void *)0x0,UVar33,b_00,UStack_e0.klass);
              fVar40 = __this->range;
              fVar43 = __this->damage;
              uVar31 = in_fpscr & 0xfffffff | (uint)(extraout_r0_00 < fVar40) << 0x1f |
                       (uint)(extraout_r0_00 == fVar40) << 0x1e;
              in_fpscr = uVar31 | (uint)(NAN(extraout_r0_00) || NAN(fVar40)) << 0x1c;
              bVar3 = (byte)(uVar31 >> 0x18);
              if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
                if (pDVar18 == (DamageProperty *)0x0) {
                  func_0x00bbf674();
                }
              }
              else {
                fVar42 = __this->damageDeductRate;
                if (pDVar18 == (DamageProperty *)0x0) {
                  func_0x00bbf674();
                }
                fVar43 = (float)VectorSignedToFloat((int)fVar43,(byte)(in_fpscr >> 0x16) & 3);
                fVar43 = fVar43 * (1.0 - (extraout_r0_00 - fVar40) * fVar42);
              }
              piVar21 = &pDVar18->damage;
              *piVar21 = (int)(fVar43 * 0.125);
              if (0 < (int)(fVar43 * 0.125)) {
                if (__this_06 == (Enemy *)0x0) {
                  func_0x00bbf674();
                }
                sVar4 = Enemy::get_EnemyID(__this_06,(void *)0x0);
                pvStack_f0 = (void *)CONCAT22(pvStack_f0._2_2_,sVar4);
                uVar19 = func_0x00bcd24c(_DAT_00e6385c,&pvStack_f0);
                if (__this_03 == (Enemy *)0x0) {
                  func_0x00bbf674();
                }
                iVar11 = (**(code **)((int)__this_03->klass + 0x1a4))
                                   (__this_03,uVar19,*(undefined4 *)((int)__this_03->klass + 0x1a8))
                ;
                if (__this_06 == (Enemy *)0x0) {
                  func_0x00bbf674();
                }
                sVar4 = Enemy::get_EnemyID(__this_06,(void *)0x0);
                pEVar24 = __this_03;
                if (iVar11 == 1) {
                  sStack_142 = sVar4;
                  uVar19 = func_0x00bcd24c(_DAT_00e6385c,&sStack_142);
                  if (__this_06 == (Enemy *)0x0) {
                    func_0x00bbf674();
                  }
                  sStack_144 = Enemy::get_EnemyID(__this_06,(void *)0x0);
                  uVar49 = func_0x00bcd24c(_DAT_00e6385c,&sStack_144);
                  if (__this_03 == (Enemy *)0x0) {
                    func_0x00bbf674();
                  }
                  piVar20 = (int *)(**(code **)((int)__this_03->klass + 0x17c))
                                             (__this_03,uVar49,
                                              *(undefined4 *)((int)__this_03->klass + 0x180));
                  if (pDVar18 == (DamageProperty *)0x0) {
                    func_0x00bbf674();
                  }
                  __this_06 = _DAT_00e635dc;
                  iVar11 = *piVar21;
                  if (piVar20 == (int *)0x0) {
                    func_0x00bbf674();
                  }
                  pUVar6 = *(UnityEngine_Transform **)(*piVar20 + 0x18);
                  if (pUVar6 != __this_06->aimedTransform) goto LAB_001e54d8;
                  piVar21 = (int *)func_0x00bcd704(piVar20);
                  iStack_148 = *piVar21 + iVar11;
                  uVar49 = func_0x00bcd24c(_DAT_00e635dc,&iStack_148);
                  if (__this_03 == (Enemy *)0x0) {
                    func_0x00bbf674();
                  }
                  (**(code **)((int)__this_03->klass + 0x184))
                            (__this_03,uVar19,uVar49,*(undefined4 *)((int)__this_03->klass + 0x188))
                  ;
                }
                else {
                  UStack_d4.klass = (void *)CONCAT22(UStack_d4.klass._2_2_,sVar4);
                  uVar19 = func_0x00bcd24c(_DAT_00e6385c,&UStack_d4);
                  if (pDVar18 == (DamageProperty *)0x0) {
                    func_0x00bbf674();
                  }
                  pvStack_f0 = (void *)*piVar21;
                  __this_06 = (Enemy *)func_0x00bcd24c(_DAT_00e635dc,&pvStack_f0);
                  if (__this_03 == (Enemy *)0x0) {
                    func_0x00bbf674();
                  }
                  (**(code **)((int)__this_03->klass + 0x194))
                            (__this_03,uVar19,__this_06,
                             *(undefined4 *)((int)__this_03->klass + 0x198));
                }
              }
            }
          }
        }
        else {
          if (pUVar9 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          iVar11 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
          if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          if (iVar11 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar7 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pGVar15 = GameApp::GetGameMode(pGVar7,(void *)0x0);
            if (pGVar15 == (GameMode *)0x0) {
              func_0x00bbf674();
            }
            bVar2 = GameMode::IsVSMode(pGVar15,(void *)0x0);
            if (bVar2) {
              if (pUVar9 == (UnityEngine_GameObject *)0x0) {
                func_0x00bbf674();
              }
              pSVar5 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
              pvVar10 = (void *)System.Int32::Parse((void *)0x0,pSVar5,(void *)0x0);
              pvStack_f0 = pvVar10;
              uVar19 = func_0x00bcd24c(_DAT_00e635dc,&pvStack_f0);
              if (__this_04 == (System_Collections_Hashtable *)0x0) {
                func_0x00bbf674();
              }
              iVar11 = (**(code **)((int)__this_04->klass + 0x1a4))
                                 (__this_04,uVar19,*(undefined4 *)((int)__this_04->klass + 0x1a8));
              if (iVar11 == 1) {
                pvStack_14c = pvVar10;
                uVar19 = func_0x00bcd24c(_DAT_00e635dc,&pvStack_14c);
                pvStack_150 = pvVar10;
                uVar49 = func_0x00bcd24c(_DAT_00e635dc,&pvStack_150);
                piVar21 = (int *)(**(code **)((int)__this_04->klass + 0x17c))
                                           (__this_04,uVar49,
                                            *(undefined4 *)((int)__this_04->klass + 0x180));
                __this_06 = _DAT_00e635dc;
                fVar43 = __this->damage;
                if (piVar21 == (int *)0x0) {
                  func_0x00bbf674();
                }
                pUVar6 = *(UnityEngine_Transform **)(*piVar21 + 0x18);
                if (pUVar6 != __this_06->aimedTransform) goto LAB_001e5668;
                piVar21 = (int *)func_0x00bcd704(piVar21);
                iStack_154 = *piVar21 + (int)fVar43;
                uVar49 = func_0x00bcd24c(_DAT_00e635dc,&iStack_154);
                __this_06 = *(Enemy **)((int)__this_04->klass + 0x184);
                (*(code *)__this_06)
                          (__this_04,uVar19,uVar49,*(undefined4 *)((int)__this_04->klass + 0x188));
              }
              else {
                pvStack_f0 = pvVar10;
                uVar19 = func_0x00bcd24c(_DAT_00e635dc,&pvStack_f0);
                UStack_d4.klass = (void *)(int)__this->damage;
                uVar49 = func_0x00bcd24c(_DAT_00e635dc,&UStack_d4);
                (**(code **)((int)__this_04->klass + 0x194))
                          (__this_04,uVar19,uVar49,*(undefined4 *)((int)__this_04->klass + 0x198));
                __this_06 = (Enemy *)&DAT_00e635dc;
              }
            }
          }
          else {
            if (pUVar9 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            iVar11 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
            if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            if (iVar11 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) {
              if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar7 == (GameApp *)0x0) {
                func_0x00bbf674();
              }
              pGVar15 = GameApp::GetGameMode(pGVar7,(void *)0x0);
              if (pGVar15 == (GameMode *)0x0) {
                func_0x00bbf674();
              }
              iVar11 = GameMode::get_ModePlay(pGVar15,(void *)0x0);
              if (iVar11 == 9) {
                if (pUVar9 == (UnityEngine_GameObject *)0x0) {
                  func_0x00bbf674();
                }
                pSVar5 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
                iVar11 = CMIGift::GetIdByName((void *)0x0,pSVar5,(void *)0x0);
                fVar43 = __this->damage;
                bVar3 = (**(code **)((int)__this->klass + 0xe4))
                                  (__this,*(undefined4 *)((int)__this->klass + 0xe8));
                __this_07 = (PlayerHitItemRequest *)func_0x00bcd2dc(_DAT_00e65004);
                PlayerHitItemRequest::_ctor
                          (__this_07,(short)(int)fVar43,iVar11,false,bVar3,(void *)0x0);
                if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar7 == (GameApp *)0x0) {
                  func_0x00bbf674();
                }
                __this_08 = GameApp::GetNetworkManager(pGVar7,(void *)0x0);
                if (__this_08 == (NetworkManager *)0x0) {
                  func_0x00bbf674();
                }
                NetworkManager::SendRequest(__this_08,__this_07,(void *)0x0);
              }
            }
          }
        }
      }
    }
LAB_001e4adc:
    iVar28 = iVar28 + 1;
  } while (iVar28 < 7);
  if (__this_03 == (Enemy *)0x0) {
    func_0x00bbf674();
  }
  piVar21 = (int *)(**(code **)((int)__this_03->klass + 0x16c))
                             (__this_03,*(undefined4 *)((int)__this_03->klass + 0x170));
  if (piVar21 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar28 = *piVar21;
  if ((Enemy *)(uint)*(ushort *)(iVar28 + 0xaa) != (Enemy *)0x0) {
    uVar31 = 0;
    do {
      __this_06 = (Enemy *)(uVar31 & 0xffff);
      if (*(int *)(*(int *)(iVar28 + 0x4c) + (int)__this_06 * 8) == _DAT_00e6370c) {
        puVar22 = (undefined4 *)
                  (iVar28 + *(int *)(*(int *)(iVar28 + 0x4c) + (int)__this_06 * 8 + 4) * 8 + 0xb4);
        goto LAB_001e4b84;
      }
      uVar31 = uVar31 + 1;
      __this_06 = (Enemy *)(uVar31 & 0xffff);
    } while (__this_06 < (Enemy *)(uint)*(ushort *)(iVar28 + 0xaa));
  }
  puVar22 = (undefined4 *)func_0x00b8bcb4(piVar21,_DAT_00e6370c,0);
LAB_001e4b84:
  piVar21 = (int *)(*(code *)*puVar22)(piVar21,puVar22[1]);
  puStack_1ac = &DAT_00e70a18;
  do {
    if (piVar21 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar28 = *piVar21;
    if ((Enemy *)(uint)*(ushort *)(iVar28 + 0xaa) != (Enemy *)0x0) {
      uVar31 = 0;
      do {
        __this_06 = (Enemy *)(uVar31 & 0xffff);
        if (*(int *)(*(int *)(iVar28 + 0x4c) + (int)__this_06 * 8) == _DAT_00e63654) {
          puVar22 = (undefined4 *)
                    (iVar28 + *(int *)(*(int *)(iVar28 + 0x4c) + (int)__this_06 * 8 + 4) * 8 + 0xbc)
          ;
          goto LAB_001e4c8c;
        }
        uVar31 = uVar31 + 1;
        __this_06 = (Enemy *)(uVar31 & 0xffff);
      } while (__this_06 < (Enemy *)(uint)*(ushort *)(iVar28 + 0xaa));
    }
    puVar22 = (undefined4 *)func_0x00b8bcb4(piVar21,_DAT_00e63654,1);
LAB_001e4c8c:
    iVar28 = (*(code *)*puVar22)(piVar21,puVar22[1]);
    if (iVar28 == 0) {
      piVar21 = (int *)func_0x00bcd4d4(piVar21,_DAT_00e6365c);
      if (piVar21 == (int *)0x0) goto LAB_001e5120;
      iVar28 = *piVar21;
      if (*(ushort *)(iVar28 + 0xaa) == 0) goto LAB_001e50ec;
      uVar30 = 0;
      break;
    }
    if (piVar21 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar28 = *piVar21;
    if (*(ushort *)(iVar28 + 0xaa) != 0) {
      uVar30 = 0;
      do {
        if (*(int *)(*(int *)(iVar28 + 0x4c) + (uint)uVar30 * 8) == _DAT_00e63654) {
          puVar22 = (undefined4 *)
                    (iVar28 + *(int *)(*(int *)(iVar28 + 0x4c) + (uint)uVar30 * 8 + 4) * 8 + 0xb4);
          goto LAB_001e4d10;
        }
        uVar30 = uVar30 + 1;
      } while (uVar30 < *(ushort *)(iVar28 + 0xaa));
    }
    puVar22 = (undefined4 *)func_0x00b8bcb4(piVar21,_DAT_00e63654,0);
LAB_001e4d10:
    __this_06 = (Enemy *)(*(code *)*puVar22)(piVar21,puVar22[1]);
    playerID = _DAT_00e6385c;
    if (__this_06 == (Enemy *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = *(UnityEngine_Transform **)((int)__this_06->klass + 0x18);
    if (pUVar6 != playerID->aimedTransform) goto LAB_001e5620;
    puVar23 = (undefined2 *)func_0x00bcd704(__this_06);
    uVar1 = *puVar23;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar27 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
    uStack_156 = uVar1;
    pvVar10 = (void *)func_0x00bcd24c(_DAT_00e6385c,&uStack_156);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = System.String::Concat((void *)0x0,_DAT_00e70a18,pvVar10,(void *)0x0);
    if (pGVar27 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    pEVar24 = GameWorld::GetEnemyByID(pGVar27,pSVar5,(void *)0x0);
    pDVar18 = (DamageProperty *)func_0x00bcd2dc(_DAT_00e64ffc);
    DamageProperty::_ctor(pDVar18,(void *)0x0);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_zero(&fStack_164,(void *)0x0);
    if (pDVar18 == (DamageProperty *)0x0) {
      func_0x00bbf674();
    }
    (pDVar18->hitForce).x = fStack_164;
    (pDVar18->hitForce).y = fStack_160;
    (pDVar18->hitForce).z = fStack_15c;
    uStack_166 = uVar1;
    uVar19 = func_0x00bcd24c(_DAT_00e6385c,&uStack_166);
    if (__this_03 == (Enemy *)0x0) {
      func_0x00bbf674();
    }
    piVar20 = (int *)(**(code **)((int)__this_03->klass + 0x17c))
                               (__this_03,uVar19,*(undefined4 *)((int)__this_03->klass + 0x180));
    if (pDVar18 == (DamageProperty *)0x0) {
      func_0x00bbf674();
    }
    __this_06 = _DAT_00e635dc;
    if (piVar20 == (int *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = *(UnityEngine_Transform **)(*piVar20 + 0x18);
    if (pUVar6 != __this_06->aimedTransform) goto LAB_001e5644;
    piVar20 = (int *)func_0x00bcd704(piVar20);
    pDVar18->damage = *piVar20;
    iVar28 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    pDVar18->wType = 2;
    if (pEVar24 == (Enemy *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = Enemy::GetTransform(pEVar24,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_174,pUVar6);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar33 = UnityEngine.Vector3::get_up(auStack_180,(void *)0x0);
    __this_06 = pEStack_178;
    b_01.y = (float)extraout_s4_05;
    b_01.x = (float)extraout_s3_02;
    b_01.z = extraout_s5_05;
    UnityEngine.Vector3::op_Addition(&fStack_18c,UVar33,b_01,(void *)0x0);
    if (pDVar18 == (DamageProperty *)0x0) {
      func_0x00bbf674();
    }
    (pDVar18->hitpoint).x = fStack_18c;
    (pDVar18->hitpoint).y = fStack_188;
    (pDVar18->hitpoint).z = fStack_184;
    if (pDVar18 == (DamageProperty *)0x0) {
      func_0x00bbf674();
      uRam00000028 = iVar28 < 0x3c;
      func_0x00bbf674();
    }
    else {
      pDVar18->criticalAttack = iVar28 < 0x3c;
    }
    pDVar18->isLocal = true;
    if (pEVar24 == (Enemy *)0x0) {
      func_0x00bbf674();
    }
    Enemy::HitEnemy(pEVar24,pDVar18,(void *)0x0);
  } while( true );
  while (uVar30 = uVar30 + 1, uVar30 < *(ushort *)(iVar28 + 0xaa)) {
    __this_06 = *(Enemy **)(*(int *)(iVar28 + 0x4c) + (uint)uVar30 * 8);
    if (__this_06 == _DAT_00e6365c) {
      puVar22 = (undefined4 *)
                (iVar28 + *(int *)(*(int *)(iVar28 + 0x4c) + (uint)uVar30 * 8 + 4) * 8 + 0xb4);
      goto LAB_001e510c;
    }
  }
LAB_001e50ec:
  puVar22 = (undefined4 *)func_0x00b8bcb4(piVar21,_DAT_00e6365c,0);
LAB_001e510c:
  (*(code *)*puVar22)(piVar21,puVar22[1]);
LAB_001e5120:
  if (__this_04 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  piVar21 = (int *)(**(code **)((int)__this_04->klass + 0x16c))
                             (__this_04,*(undefined4 *)((int)__this_04->klass + 0x170));
  if (piVar21 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar28 = *piVar21;
  if ((Enemy *)(uint)*(ushort *)(iVar28 + 0xaa) != (Enemy *)0x0) {
    uVar31 = 0;
    do {
      __this_06 = (Enemy *)(uVar31 & 0xffff);
      if (*(int *)(*(int *)(iVar28 + 0x4c) + (int)__this_06 * 8) == _DAT_00e6370c) {
        puVar22 = (undefined4 *)
                  (iVar28 + *(int *)(*(int *)(iVar28 + 0x4c) + (int)__this_06 * 8 + 4) * 8 + 0xb4);
        goto LAB_001e51fc;
      }
      uVar31 = uVar31 + 1;
      __this_06 = (Enemy *)(uVar31 & 0xffff);
    } while (__this_06 < (Enemy *)(uint)*(ushort *)(iVar28 + 0xaa));
  }
  puVar22 = (undefined4 *)func_0x00b8bcb4(piVar21,_DAT_00e6370c,0);
LAB_001e51fc:
  puStack_1ac = (undefined *)0x0;
  iStack_1b0 = 0;
  __this_03 = (Enemy *)(*(code *)*puVar22)(piVar21,puVar22[1]);
LAB_001e5260:
  if (__this_03 == (Enemy *)0x0) {
    func_0x00bbf674();
  }
  pvVar10 = __this_03->klass;
  if ((Enemy *)(uint)*(ushort *)((int)pvVar10 + 0xaa) != (Enemy *)0x0) {
    uVar31 = 0;
    do {
      __this_06 = (Enemy *)(uVar31 & 0xffff);
      if (*(int *)(*(int *)((int)pvVar10 + 0x4c) + (int)__this_06 * 8) == _DAT_00e63654) {
        puVar22 = (undefined4 *)
                  ((int)pvVar10 +
                  *(int *)(*(int *)((int)pvVar10 + 0x4c) + (int)__this_06 * 8 + 4) * 8 + 0xbc);
        goto LAB_001e52c8;
      }
      uVar31 = uVar31 + 1;
      __this_06 = (Enemy *)(uVar31 & 0xffff);
    } while (__this_06 < (Enemy *)(uint)*(ushort *)((int)pvVar10 + 0xaa));
  }
  puVar22 = (undefined4 *)func_0x00b8bcb4(__this_03,_DAT_00e63654,1);
LAB_001e52c8:
  iVar28 = (*(code *)*puVar22)(__this_03,puVar22[1]);
  if (iVar28 == 0) {
    puStack_1ac = (undefined *)0x686;
    goto LAB_001e54f0;
  }
  if (__this_03 == (Enemy *)0x0) {
    func_0x00bbf674();
  }
  pvVar10 = __this_03->klass;
  if ((Enemy *)(uint)*(ushort *)((int)pvVar10 + 0xaa) != (Enemy *)0x0) {
    uVar31 = 0;
    do {
      __this_06 = (Enemy *)(uVar31 & 0xffff);
      if (*(int *)(*(int *)((int)pvVar10 + 0x4c) + (int)__this_06 * 8) == _DAT_00e63654) {
        puVar22 = (undefined4 *)
                  ((int)pvVar10 +
                  *(int *)(*(int *)((int)pvVar10 + 0x4c) + (int)__this_06 * 8 + 4) * 8 + 0xb4);
        goto LAB_001e5348;
      }
      uVar31 = uVar31 + 1;
      __this_06 = (Enemy *)(uVar31 & 0xffff);
    } while (__this_06 < (Enemy *)(uint)*(ushort *)((int)pvVar10 + 0xaa));
  }
  puVar22 = (undefined4 *)func_0x00b8bcb4(__this_03,_DAT_00e63654,0);
LAB_001e5348:
  piVar21 = (int *)(*(code *)*puVar22)(__this_03,puVar22[1]);
  playerID = _DAT_00e635dc;
  if (piVar21 == (int *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = *(UnityEngine_Transform **)(*piVar21 + 0x18);
  uVar32 = playerID->aimedTransform <= pUVar6;
  if (pUVar6 == playerID->aimedTransform) {
    puVar22 = (undefined4 *)func_0x00bcd704(piVar21);
    playerID = (Enemy *)*puVar22;
    pEStack_190 = playerID;
    uVar19 = func_0x00bcd24c(_DAT_00e635dc,&pEStack_190);
    if (__this_04 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    piVar21 = (int *)(**(code **)((int)__this_04->klass + 0x17c))
                               (__this_04,uVar19,*(undefined4 *)((int)__this_04->klass + 0x180));
    __this_06 = _DAT_00e635dc;
    if (piVar21 == (int *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = *(UnityEngine_Transform **)(*piVar21 + 0x18);
    if (pUVar6 != __this_06->aimedTransform) goto LAB_001e55fc;
    puVar22 = (undefined4 *)func_0x00bcd704(piVar21);
    fVar43 = (float)VectorSignedToFloat(*puVar22,(byte)(in_fpscr >> 0x16) & 3);
    bVar3 = (**(code **)((int)__this->klass + 0xe4))
                      (__this,*(undefined4 *)((int)__this->klass + 0xe8));
    __this_09 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65000);
    PlayerHitPlayerRequest::_ctor
              (__this_09,(short)(int)(fVar43 * 0.35),(int)playerID,false,bVar3,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_06 = (Enemy *)GameApp::GetNetworkManager(pGVar7,(void *)0x0);
    if (__this_06 == (Enemy *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest((NetworkManager *)__this_06,__this_09,(void *)0x0);
    goto LAB_001e5260;
  }
  func_0x00bec858(&fStack_70,pUVar6,playerID);
  uVar19 = func_0x00bc0478(fStack_70);
  func_0x00bbf534(uVar19,0);
  func_0x00bf260c(&fStack_70);
  pUVar6 = extraout_r1;
  if (!(bool)uVar32) {
    coprocessor_movefromRt(3,5,1,in_cr3,in_cr3);
  }
LAB_001e55fc:
  func_0x00bec858(&fStack_74,pUVar6,__this_06);
  uVar19 = func_0x00bc0478(fStack_74);
  func_0x00bbf534(uVar19,0);
  func_0x00bf260c(&fStack_74);
  pUVar6 = extraout_r1_00;
  pEVar24 = __this_03;
LAB_001e5620:
  func_0x00bec858(apUStack_60,pUVar6,playerID);
  uVar19 = func_0x00bc0478(apUStack_60[0]);
  func_0x00bbf534(uVar19,0);
  func_0x00bf260c(apUStack_60);
  pUVar6 = extraout_r1_01;
LAB_001e5644:
  func_0x00bec858(&fStack_6c,pUVar6,__this_06);
  uVar19 = func_0x00bc0478(fStack_6c);
  func_0x00bbf534(uVar19,0);
  func_0x00bf260c(&fStack_6c);
  pUVar6 = extraout_r1_02;
LAB_001e5668:
  __this_03 = pEVar24;
  func_0x00bec858(&pUStack_64,pUVar6,__this_06);
  uVar19 = func_0x00bc0478(pUStack_64);
  func_0x00bbf534(uVar19,0);
  func_0x00bf260c(&pUStack_64);
  pUVar6 = extraout_r1_03;
LAB_001e54d8:
  func_0x00bec858(&fStack_68,pUVar6,__this_06);
  uVar19 = func_0x00bc0478(fStack_68);
  func_0x00bbf534(uVar19,0);
  uVar44 = func_0x00bf260c(&fStack_68);
  func_0x00bf260c(&fStack_70);
  if ((int)((ulonglong)uVar44 >> 0x20) != 1) {
    func_0x00112bc8((int)uVar44);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar21 = (int *)func_0x001127c8((int)uVar44);
  iStack_1b0 = *piVar21;
  func_0x00112da4();
LAB_001e54f0:
  piVar21 = (int *)func_0x00bcd4d4(__this_03,_DAT_00e6365c);
  if (piVar21 != (int *)0x0) {
    iVar28 = *piVar21;
    if (*(ushort *)(iVar28 + 0xaa) != 0) {
      uVar30 = 0;
      do {
        if (*(Enemy **)(*(int *)(iVar28 + 0x4c) + (uint)uVar30 * 8) == _DAT_00e6365c) {
          puVar22 = (undefined4 *)
                    (iVar28 + *(int *)(*(int *)(iVar28 + 0x4c) + (uint)uVar30 * 8 + 4) * 8 + 0xb4);
          goto LAB_001e5574;
        }
        uVar30 = uVar30 + 1;
      } while (uVar30 < *(ushort *)(iVar28 + 0xaa));
    }
    puVar22 = (undefined4 *)func_0x00b8bcb4(piVar21,_DAT_00e6365c,0);
LAB_001e5574:
    (*(code *)*puVar22)(piVar21,puVar22[1]);
  }
  if (puStack_1ac != (undefined *)0x686 && iStack_1b0 != 0) {
    func_0x00bbf534(iStack_1b0,0);
  }
  return;
}
