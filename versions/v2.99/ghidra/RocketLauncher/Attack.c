// RocketLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RocketLauncher__Attack (RocketLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1b67c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketLauncher::Attack(RocketLauncher *__this,float deltaTime,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  float extraout_r0;
  AudioManager *__this_00;
  System_String *name;
  GameApp *pGVar2;
  UserState *pUVar3;
  float *pfVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_GameObject *pUVar6;
  ProjectileScript *__this_01;
  GameMode *pGVar7;
  Player *__this_02;
  Enemy *__this_03;
  PlayerFireRocketRequest *__this_04;
  NetworkManager *__this_05;
  void *method_00;
  float *pfVar8;
  Player **ppPVar9;
  Enemy **ppEVar10;
  AlphaAnimationScript *pAVar11;
  ThirdPersonStandardCameraScript *pTVar12;
  float fVar13;
  int iVar14;
  UnityEngine_Camera *method_01;
  UnityEngine_Transform *pUVar15;
  uint in_fpscr;
  float fVar16;
  float fVar17;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar18;
  float extraout_s1;
  undefined1 extraout_var [12];
  undefined1 auVar19 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar20 [16];
  undefined4 extraout_s3;
  undefined1 auVar21 [16];
  float extraout_s1_00;
  float extraout_s1_01;
  undefined1 extraout_var_01 [12];
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar22 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar23 [16];
  UnityEngine_Quaternion UVar24;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar25 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  float extraout_s5_06;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar26;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  void *pvVar27;
  void *pvVar28;
  void *pvVar29;
  void *pvVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  UnityEngine_Transform UStack_118;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined1 auStack_fc [12];
  UnityEngine_Transform UStack_f0;
  UnityEngine_Transform UStack_e4;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  UnityEngine_Transform UStack_c8;
  UnityEngine_Camera UStack_bc;
  undefined1 auStack_b0 [4];
  void *pvStack_ac;
  void *apvStack_a8 [2];
  void *pvStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  UnityEngine_RaycastHit UStack_90;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  UnityEngine_Transform *pUStack_3c;
  
  if (cRam00e723f0 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x231e);
    cRam00e723f0 = '\x01';
  }
  func_0x00112de0(deltaTime,&fStack_50,0x18);
  fStack_58 = 0.0;
  fStack_5c = 0.0;
  fStack_60 = 0.0;
  func_0x00112de0(&UStack_90,0x2c);
  pvStack_98 = (void *)0x0;
  pvStack_9c = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  name = Weapon::get_FireSoundName((Weapon *)__this,(void *)0x0);
  if (__this_00 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  AudioManager::PlaySound(__this_00,name,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
  iVar14 = __this->enegyConsume;
  if (pUVar3 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::UseEnegy(pUVar3,iVar14,(void *)0x0);
  pAVar11 = __this->aas;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pAVar11,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar1) {
    pAVar11 = __this->aas;
    if (pAVar11 == (AlphaAnimationScript *)0x0) {
      func_0x00bbf674();
    }
    AlphaAnimationScript::StartAnimation(pAVar11,(void *)0x0);
  }
  func_0x00112de0(&fStack_50,0x18);
  pTVar12 = __this->gameCamera;
  method_01 = __this->cameraComponent;
  if (pTVar12 == (ThirdPersonStandardCameraScript *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)apvStack_a8,pTVar12);
  iVar14 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  pTVar12 = __this->gameCamera;
  if (pTVar12 == (ThirdPersonStandardCameraScript *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_b0,pTVar12);
  fVar16 = (float)VectorSignedToFloat(iVar14,(byte)(in_fpscr >> 0x16) & 3);
  UStack_118.m_CachedPtr = (void *)0x0;
  UStack_118.monitor = (void *)0x0;
  UStack_118.klass = (void *)0x0;
  auVar19._0_4_ =
       func_0x00ae7d38(&UStack_118,apvStack_a8[0],fVar16 - (float)pvStack_ac,0x42480000,0);
  auVar19._4_12_ = extraout_var;
  UVar18 = auVar19._0_12_;
  if (method_01 == (UnityEngine_Camera *)0x0) {
    auVar20._0_4_ = func_0x00bbf674();
    auVar20._4_12_ = extraout_var_00;
    UVar18 = auVar20._0_12_;
  }
  UnityEngine.Camera::ScreenToWorldPoint(&UStack_bc,UVar18,method_01);
  pvVar27 = UStack_bc.m_CachedPtr;
  pUVar15 = __this->cameraTransform;
  if (pUVar15 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar21._0_12_ = UnityEngine.Transform::get_position(&UStack_c8,pUVar15);
  auVar21._12_4_ = extraout_s3;
  uVar32 = extraout_s4;
  fVar16 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar21._0_4_ = func_0x00ba83b8();
    auVar21._4_12_ = extraout_var_01;
    uVar32 = extraout_s4_00;
    fVar16 = extraout_s5_00;
  }
  uVar31 = 0;
  UVar18.x = auVar21._12_4_;
  UVar18.y = (float)uVar32;
  UVar18.z = fVar16;
  pvVar28 = UStack_c8.klass;
  pvVar29 = UStack_c8.monitor;
  pvVar30 = UStack_c8.m_CachedPtr;
  UnityEngine.Vector3::op_Subtraction(&fStack_d8,auVar21._0_12_,UVar18,(void *)0x0);
  fStack_60 = fStack_d8;
  fStack_5c = fStack_d4;
  fStack_58 = fStack_d0;
  func_0x00ae8d14(&UStack_e4,&fStack_60,0,fStack_d4,pvVar27,pvVar28,pvVar29,pvVar30,uVar31);
  pvVar27 = UStack_e4.klass;
  pUVar15 = __this->cameraTransform;
  if (pUVar15 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar18 = UnityEngine.Transform::get_position(&UStack_f0,pUVar15);
  UVar18 = UnityEngine.Vector3::op_Multiply(auStack_fc,UVar18,d,(void *)0x0);
  uVar32 = 0;
  b.y = (float)extraout_s4_01;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5_01;
  UnityEngine.Vector3::op_Addition(&uStack_108,UVar18,b,(void *)0x0);
  fVar17 = (float)func_0x00ae8cd0(&fStack_50,uStack_108,uStack_104,uStack_100,pvVar27,
                                  UStack_e4.monitor,UStack_e4.m_CachedPtr,0,uVar32);
  fVar16 = extraout_s1;
  fVar13 = extraout_s2;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    fVar17 = (float)func_0x00ba83b8();
    fVar16 = extraout_s1_00;
    fVar13 = extraout_s2_00;
  }
  iVar14 = *(int *)(_DAT_00e64ff4 + 0x50);
  ray.m_Direction.y = fStack_40;
  ray.m_Direction.x = fStack_44;
  ray.m_Direction.z = (float)pUStack_3c;
  ray.m_Origin.y = fStack_4c;
  ray.m_Origin.x = fStack_50;
  ray.m_Origin.z = fStack_48;
  bVar1 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,&UStack_90,fVar17,0x447a0000,
                     (void *)(1 << (*(uint *)(iVar14 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar14 + 0xc) & 0x1f) |
                              1 << (*(uint *)(iVar14 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar14 + 8) & 0x1f) |
                              1 << (*(uint *)(iVar14 + 0x24) & 0x1f) |
                             1 << (*(uint *)(iVar14 + 0x40) & 0x1f)));
  if (bVar1) {
    func_0x00b85d28(&UStack_118,&UStack_90,0);
  }
  else {
    pUVar15 = __this->cameraTransform;
    if (pUVar15 == (UnityEngine_Transform *)0x0) {
      fVar17 = (float)func_0x00bbf674();
      fVar16 = extraout_s1_01;
      fVar13 = extraout_s2_01;
    }
    UnityEngine.Transform::TransformPoint(&UStack_118,fVar17,fVar16,fVar13,pUVar15);
  }
  pvVar27 = UStack_118.m_CachedPtr;
  (__this->aimTarget).x = (float)UStack_118.klass;
  pfVar4 = &(__this->aimTarget).y;
  *pfVar4 = (float)UStack_118.monitor;
  pfVar8 = &(__this->aimTarget).z;
  *pfVar8 = (float)UStack_118.m_CachedPtr;
  pUVar15 = __this->gunfire;
  if (pUVar15 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar22._0_12_ = UnityEngine.Transform::get_position((UnityEngine_Transform *)&UStack_bc,pUVar15);
  auVar22._12_4_ = extraout_s3_01;
  uVar32 = extraout_s4_02;
  fVar16 = extraout_s5_02;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar22._0_4_ = func_0x00ba83b8();
    auVar22._4_12_ = extraout_var_02;
    uVar32 = extraout_s4_03;
    fVar16 = extraout_s5_03;
  }
  uVar31 = 0;
  b_00.x = auVar22._12_4_;
  b_00.y = (float)uVar32;
  b_00.z = fVar16;
  UnityEngine.Vector3::op_Subtraction(&UStack_c8,auVar22._0_12_,b_00,(void *)0x0);
  pvStack_a0 = UStack_c8.klass;
  pvStack_9c = UStack_c8.monitor;
  pvStack_98 = UStack_c8.m_CachedPtr;
  func_0x00ae8d14(&fStack_d8,&pvStack_a0,0,UStack_c8.monitor,pvVar27,UStack_bc.klass,
                  UStack_bc.monitor,UStack_bc.m_CachedPtr,uVar31);
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e718d0,(void *)0x0);
  pUVar6 = (UnityEngine_GameObject *)0x0;
  if (pUVar5 != (UnityEngine_Object *)0x0) {
    if (pUVar5->klass != _DAT_00e64608) {
      pUVar5 = (UnityEngine_Object *)0x0;
    }
    pUVar6 = (UnityEngine_GameObject *)pUVar5;
  }
  pUVar15 = __this->gunfire;
  if (pUVar15 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar18 = UnityEngine.Transform::get_position(&UStack_e4,pUVar15);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar23._0_4_ = func_0x00ba83b8();
    auVar23._4_12_ = extraout_var_03;
    UVar18 = auVar23._0_12_;
  }
  UVar24 = UnityEngine.Quaternion::LookRotation(&UStack_118,UVar18,(void *)0x0);
  uVar32 = extraout_s4_04;
  uVar31 = extraout_s5_04;
  uVar26 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar24.x = (float)func_0x00ba83b8();
    UVar24.y = (float)extraout_var_04._0_4_;
    UVar24.z = (float)extraout_var_04._4_4_;
    UVar24.w = (float)extraout_var_04._8_4_;
    uVar32 = extraout_s4_05;
    uVar31 = extraout_s5_05;
    uVar26 = extraout_s6_00;
  }
  rotation.x = UVar24.w;
  rotation.y = (float)uVar32;
  rotation.w = (float)uVar26;
  rotation.z = (float)uVar31;
  pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar6,UVar24._0_12_,rotation,UStack_e4.klass);
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = (ProjectileScript *)
              UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68944);
  if (__this_01 == (ProjectileScript *)0x0) {
    func_0x00bbf674();
  }
  (__this_01->dir).x = fStack_d8;
  (__this_01->dir).y = fStack_d4;
  (__this_01->dir).z = fStack_d0;
  fVar16 = __this->rocketFlySpeed;
  if (__this_01 == (ProjectileScript *)0x0) {
    func_0x00bbf674();
    fVar13 = __this->bombRange;
    fRam00000058 = fVar16;
    func_0x00bbf674();
    fVar16 = __this->hitForce;
    fRam00000054 = fVar13;
    func_0x00bbf674();
    fRam00000050 = fVar16;
    func_0x00bbf674();
    uRam00000068 = 0x41000000;
    fVar16 = __this->damage;
    func_0x00bbf674();
    iRam0000006c = (int)fVar16;
    func_0x00bbf674();
  }
  else {
    __this_01->flySpeed = fVar16;
    __this_01->explodeRadius = __this->bombRange;
    __this_01->hitForce = __this->hitForce;
    __this_01->life = 8.0;
    __this_01->damage = (int)__this->damage;
  }
  ProjectileScript::set_GunType(__this_01,3,(void *)0x0);
  fVar16 = *pfVar8;
  fVar13 = *pfVar4;
  fVar17 = (__this->aimTarget).x;
  if (__this_01 == (ProjectileScript *)0x0) {
    func_0x00bbf674();
  }
  (__this_01->targetPos).x = fVar17;
  (__this_01->targetPos).y = fVar13;
  (__this_01->targetPos).z = fVar16;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
  if (pUVar3 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar14 = UserState::GetWeaponBagIndex(pUVar3,(Weapon *)__this,(void *)0x0);
  if (__this_01 == (ProjectileScript *)0x0) {
    func_0x00bbf674();
    bRam00000071 = (byte)iVar14;
    func_0x00bbf674();
  }
  else {
    __this_01->bagIndex = (byte)iVar14;
  }
  __this_01->weapon = (Weapon *)__this;
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar7 = GameApp::GetGameMode(pGVar2,(void *)0x0);
  if (pGVar7 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsVSMode(pGVar7,(void *)0x0);
  if (bVar1) {
    __this_02 = GetAimPlayer(__this,method_00);
    if (__this_01 == (ProjectileScript *)0x0) {
      func_0x00bbf674();
      ppPVar9 = (Player **)0x38;
      pPRam00000038 = __this_02;
      func_0x00bbf674();
      __this_02 = pPRam00000038;
    }
    else {
      ppPVar9 = &__this_01->trackingPlayer;
      *ppPVar9 = __this_02;
    }
    if (__this_02 != (Player *)0x0) {
      if (__this_01 == (ProjectileScript *)0x0) {
        func_0x00bbf674();
        __this_02 = *ppPVar9;
        if (__this_02 == (Player *)0x0) {
          func_0x00bbf674();
          __this_02 = (Player *)0x0;
        }
      }
      Player::GetUserID(__this_02,(void *)0x0);
    }
  }
  else {
    __this_03 = GetAimEnemy(__this,method_00);
    if (__this_01 == (ProjectileScript *)0x0) {
      func_0x00bbf674();
      ppEVar10 = (Enemy **)0x34;
      pERam00000034 = __this_03;
      func_0x00bbf674();
      __this_03 = pERam00000034;
    }
    else {
      ppEVar10 = &__this_01->trackingEnemy;
      *ppEVar10 = __this_03;
    }
    if (__this_03 != (Enemy *)0x0) {
      if (__this_01 == (ProjectileScript *)0x0) {
        func_0x00bbf674();
        __this_03 = *ppEVar10;
        if (__this_03 == (Enemy *)0x0) {
          func_0x00bbf674();
          __this_03 = (Enemy *)0x0;
        }
      }
      Enemy::get_EnemyID(__this_03,(void *)0x0);
    }
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar7 = GameApp::GetGameMode(pGVar2,(void *)0x0);
  if (pGVar7 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
  if (bVar1) {
    pUVar15 = __this->gunfire;
    if (pUVar15 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_118,pUVar15);
    __this_04 = (PlayerFireRocketRequest *)func_0x00bcd2dc(_DAT_00e65010);
    auVar25._4_12_ = extraout_var_05;
    auVar25._0_4_ = extraout_s0;
    dir.x = extraout_var_05._8_4_;
    dir.y = (float)extraout_s4_06;
    dir.z = extraout_s5_06;
    PlayerFireRocketRequest::_ctor
              (__this_04,3,auVar25._0_12_,dir,(int)UStack_118.klass,UStack_118.monitor);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_05 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
    if (__this_05 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(__this_05,__this_04,(void *)0x0);
  }
  return;
}
