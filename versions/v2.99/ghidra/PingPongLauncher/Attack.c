// PingPongLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PingPongLauncher__Attack (PingPongLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x2f6220

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PingPongLauncher::Attack(PingPongLauncher *__this,float deltaTime,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  float extraout_r0;
  GameApp *pGVar2;
  UserState *pUVar3;
  float *pfVar4;
  float *pfVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_GameObject *pUVar7;
  ProjectileScript *__this_00;
  AudioManager *__this_01;
  void *pvVar8;
  System_String *name;
  GameMode *__this_02;
  PlayerFireRocketRequest *__this_03;
  NetworkManager *__this_04;
  void *extraout_r2;
  void *extraout_r2_00;
  ThirdPersonStandardCameraScript *pTVar9;
  UnityEngine_Transform *pUVar10;
  Player *pPVar11;
  int iVar12;
  UnityEngine_Transform *value;
  UnityEngine_Camera *method_00;
  float *pfVar13;
  uint in_fpscr;
  float fVar14;
  float fVar15;
  undefined4 extraout_s0;
  UnityEngine_Vector3 forward;
  float extraout_s1;
  undefined1 extraout_var [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar18 [16];
  undefined4 extraout_s3;
  undefined1 auVar19 [16];
  UnityEngine_Vector3 UVar16;
  float extraout_s1_00;
  float extraout_s1_01;
  undefined1 extraout_var_01 [12];
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar20 [16];
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s3_02;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar23 [16];
  UnityEngine_Quaternion UVar24;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar26 [16];
  UnityEngine_Quaternion UVar27;
  undefined1 extraout_var_07 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  float extraout_s5_06;
  undefined4 extraout_s5_07;
  undefined4 extraout_s5_08;
  float fVar28;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 uVar29;
  float fVar30;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  void *pvVar31;
  void *pvVar32;
  void *pvVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  UnityEngine_Transform UStack_140;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  int aiStack_124 [3];
  UnityEngine_Transform UStack_118;
  UnityEngine_Transform UStack_10c;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  UnityEngine_Transform UStack_f0;
  UnityEngine_Camera UStack_e4;
  undefined1 auStack_d8 [4];
  void *pvStack_d4;
  void *apvStack_d0 [2];
  void *pvStack_c8;
  void *pvStack_c4;
  void *pvStack_c0;
  UnityEngine_RaycastHit UStack_b8;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  UnityEngine_Transform *pUStack_64;
  
  if (cRam00e729b7 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x1e9d);
    cRam00e729b7 = '\x01';
  }
  func_0x00112de0(deltaTime,&fStack_78,0x18);
  fStack_80 = 0.0;
  fStack_84 = 0.0;
  fStack_88 = 0.0;
  func_0x00112de0(&UStack_b8,0x2c);
  pvStack_c0 = (void *)0x0;
  pvStack_c4 = (void *)0x0;
  pvStack_c8 = (void *)0x0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
  iVar12 = __this->enegyConsume;
  if (pUVar3 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::UseEnegy(pUVar3,iVar12,(void *)0x0);
  func_0x00112de0(&fStack_78,0x18);
  pTVar9 = __this->gameCamera;
  method_00 = __this->cameraComponent;
  if (pTVar9 == (ThirdPersonStandardCameraScript *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)apvStack_d0,pTVar9);
  iVar12 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  pTVar9 = __this->gameCamera;
  if (pTVar9 == (ThirdPersonStandardCameraScript *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_d8,pTVar9);
  fVar14 = (float)VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
  UStack_140.m_CachedPtr = (void *)0x0;
  UStack_140.monitor = (void *)0x0;
  UStack_140.klass = (void *)0x0;
  auVar17._0_4_ =
       func_0x00ae7d38(&UStack_140,apvStack_d0[0],fVar14 - (float)pvStack_d4,0x42480000,0);
  auVar17._4_12_ = extraout_var;
  UVar16 = auVar17._0_12_;
  if (method_00 == (UnityEngine_Camera *)0x0) {
    auVar18._0_4_ = func_0x00bbf674();
    auVar18._4_12_ = extraout_var_00;
    UVar16 = auVar18._0_12_;
  }
  UnityEngine.Camera::ScreenToWorldPoint(&UStack_e4,UVar16,method_00);
  pvVar8 = UStack_e4.m_CachedPtr;
  pUVar10 = __this->cameraTransform;
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar19._0_12_ = UnityEngine.Transform::get_position(&UStack_f0,pUVar10);
  auVar19._12_4_ = extraout_s3;
  uVar35 = extraout_s4;
  fVar14 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar19._0_4_ = func_0x00ba83b8();
    auVar19._4_12_ = extraout_var_01;
    uVar35 = extraout_s4_00;
    fVar14 = extraout_s5_00;
  }
  uVar34 = 0;
  UVar16.x = auVar19._12_4_;
  UVar16.y = (float)uVar35;
  UVar16.z = fVar14;
  pvVar31 = UStack_f0.klass;
  pvVar32 = UStack_f0.monitor;
  pvVar33 = UStack_f0.m_CachedPtr;
  UnityEngine.Vector3::op_Subtraction(&fStack_100,auVar19._0_12_,UVar16,(void *)0x0);
  fStack_88 = fStack_100;
  fStack_84 = fStack_fc;
  fStack_80 = fStack_f8;
  func_0x00ae8d14(&UStack_10c,&fStack_88,0,fStack_fc,pvVar8,pvVar31,pvVar32,pvVar33,uVar34);
  pvVar32 = UStack_10c.m_CachedPtr;
  pvVar31 = UStack_10c.monitor;
  pvVar8 = UStack_10c.klass;
  pUVar10 = __this->cameraTransform;
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar16 = UnityEngine.Transform::get_position(&UStack_118,pUVar10);
  UVar16 = UnityEngine.Vector3::op_Multiply(aiStack_124,UVar16,d,(void *)0x0);
  uVar35 = 0;
  b.y = (float)extraout_s4_01;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5_01;
  UnityEngine.Vector3::op_Addition(&uStack_130,UVar16,b,(void *)0x0);
  fVar15 = (float)func_0x00ae8cd0(&fStack_78,uStack_130,uStack_12c,uStack_128,pvVar8,pvVar31,pvVar32
                                  ,0,uVar35);
  fVar14 = extraout_s1;
  fVar28 = extraout_s2;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    fVar15 = (float)func_0x00ba83b8();
    fVar14 = extraout_s1_00;
    fVar28 = extraout_s2_00;
  }
  iVar12 = *(int *)(_DAT_00e64ff4 + 0x50);
  ray.m_Direction.y = fStack_68;
  ray.m_Direction.x = fStack_6c;
  ray.m_Direction.z = (float)pUStack_64;
  ray.m_Origin.y = fStack_74;
  ray.m_Origin.x = fStack_78;
  ray.m_Origin.z = fStack_70;
  bVar1 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,&UStack_b8,fVar15,0x447a0000,
                     (void *)(1 << (*(uint *)(iVar12 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar12 + 0xc) & 0x1f) |
                              1 << (*(uint *)(iVar12 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar12 + 8) & 0x1f) |
                              1 << (*(uint *)(iVar12 + 0x24) & 0x1f) |
                             1 << (*(uint *)(iVar12 + 0x40) & 0x1f)));
  if (bVar1) {
    func_0x00b85d28(&UStack_140,&UStack_b8,0);
  }
  else {
    pUVar10 = __this->cameraTransform;
    if (pUVar10 == (UnityEngine_Transform *)0x0) {
      fVar15 = (float)func_0x00bbf674();
      fVar14 = extraout_s1_01;
      fVar28 = extraout_s2_01;
    }
    UnityEngine.Transform::TransformPoint(&UStack_140,fVar15,fVar14,fVar28,pUVar10);
  }
  pvVar8 = UStack_140.m_CachedPtr;
  (__this->aimTarget).x = (float)UStack_140.klass;
  pfVar4 = &(__this->aimTarget).y;
  *pfVar4 = (float)UStack_140.monitor;
  pfVar5 = &(__this->aimTarget).z;
  *pfVar5 = (float)UStack_140.m_CachedPtr;
  pUVar10 = __this->gunfire;
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar20._0_12_ = UnityEngine.Transform::get_position((UnityEngine_Transform *)&UStack_e4,pUVar10);
  auVar20._12_4_ = extraout_s3_01;
  uVar35 = extraout_s4_02;
  fVar14 = extraout_s5_02;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar20._0_4_ = func_0x00ba83b8();
    auVar20._4_12_ = extraout_var_02;
    uVar35 = extraout_s4_03;
    fVar14 = extraout_s5_03;
  }
  uVar34 = 0;
  b_00.x = auVar20._12_4_;
  b_00.y = (float)uVar35;
  b_00.z = fVar14;
  pvVar31 = UStack_e4.klass;
  UnityEngine.Vector3::op_Subtraction(&UStack_f0,auVar20._0_12_,b_00,(void *)0x0);
  pvStack_c8 = UStack_f0.klass;
  pvStack_c4 = UStack_f0.monitor;
  pvStack_c0 = UStack_f0.m_CachedPtr;
  func_0x00ae8d14(&fStack_100,&pvStack_c8,0,UStack_f0.monitor,pvVar8,pvVar31,UStack_e4.monitor,
                  UStack_e4.m_CachedPtr,uVar34);
  pUVar6 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7182c,(void *)0x0);
  pUVar7 = (UnityEngine_GameObject *)0x0;
  if (pUVar6 != (UnityEngine_Object *)0x0) {
    if (pUVar6->klass != _DAT_00e64608) {
      pUVar6 = (UnityEngine_Object *)0x0;
    }
    pUVar7 = (UnityEngine_GameObject *)pUVar6;
  }
  pUVar10 = __this->gunfire;
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar21._0_12_ = UnityEngine.Transform::get_position(&UStack_10c,pUVar10);
  auVar21._12_4_ = extraout_s3_02;
  auVar22._4_12_ = auVar21._4_12_;
  auVar22._0_4_ = 0x41200000;
  forward._0_8_ = auVar22._0_8_;
  forward.z = (float)VectorSignedToFloat((int)(fStack_f8 * 10.0),(byte)(in_fpscr >> 0x16) & 3);
  fVar30 = forward.z / 10.0;
  fVar14 = (float)VectorSignedToFloat((int)(fStack_fc * 10.0),(byte)(in_fpscr >> 0x16) & 3);
  fVar28 = (float)VectorSignedToFloat((int)(fStack_100 * 10.0),(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat((int)((float)UStack_10c.m_CachedPtr * 10.0),(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat((int)((float)UStack_10c.monitor * 10.0),(byte)(in_fpscr >> 0x16) & 3);
  fVar15 = (float)VectorSignedToFloat((int)((float)UStack_10c.klass * 10.0),
                                      (byte)(in_fpscr >> 0x16) & 3);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar23._0_4_ = func_0x00ba83b8();
    auVar23._4_12_ = extraout_var_03;
    forward = auVar23._0_12_;
  }
  UVar24 = UnityEngine.Quaternion::LookRotation(&UStack_140,forward,(void *)0x0);
  uVar35 = extraout_s4_04;
  uVar34 = extraout_s5_04;
  uVar29 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar24.x = (float)func_0x00ba83b8();
    UVar24.y = (float)extraout_var_04._0_4_;
    UVar24.z = (float)extraout_var_04._4_4_;
    UVar24.w = (float)extraout_var_04._8_4_;
    uVar35 = extraout_s4_05;
    uVar34 = extraout_s5_05;
    uVar29 = extraout_s6_00;
  }
  rotation.x = UVar24.w;
  rotation.y = (float)uVar35;
  rotation.w = (float)uVar29;
  rotation.z = (float)uVar34;
  pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar7,UVar24._0_12_,rotation,(void *)(fVar15 / 10.0));
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = (ProjectileScript *)
              UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e68944);
  if (__this_00 == (ProjectileScript *)0x0) {
    func_0x00bbf674();
  }
  (__this_00->dir).x = fVar28 / 10.0;
  (__this_00->dir).y = fVar14 / 10.0;
  (__this_00->dir).z = fVar30;
  fVar14 = __this->rocketFlySpeed;
  if (__this_00 == (ProjectileScript *)0x0) {
    func_0x00bbf674();
    fVar28 = __this->bombRange;
    fRam00000058 = fVar14;
    func_0x00bbf674();
    pfVar13 = (float *)0x54;
    fVar14 = __this->hitForce;
    fRam00000054 = fVar28;
    func_0x00bbf674();
    fRam00000050 = fVar14;
    func_0x00bbf674();
    uRam00000068 = 0x41000000;
    fVar14 = __this->damage;
    func_0x00bbf674();
    iRam0000006c = (int)fVar14;
    func_0x00bbf674();
  }
  else {
    __this_00->flySpeed = fVar14;
    pfVar13 = &__this_00->explodeRadius;
    __this_00->explodeRadius = __this->bombRange;
    __this_00->hitForce = __this->hitForce;
    __this_00->life = 8.0;
    __this_00->damage = (int)__this->damage;
  }
  ProjectileScript::set_GunType(__this_00,0x14,(void *)0x0);
  fVar14 = *pfVar5;
  fVar15 = *pfVar4;
  fVar28 = (__this->aimTarget).x;
  if (__this_00 == (ProjectileScript *)0x0) {
    func_0x00bbf674();
    fRam00000020 = fVar28;
    fRam00000024 = fVar15;
    fRam00000028 = fVar14;
    func_0x00bbf674();
    uRam00000072 = 1;
    func_0x00bbf674();
  }
  else {
    (__this_00->targetPos).x = fVar28;
    (__this_00->targetPos).y = fVar15;
    (__this_00->targetPos).z = fVar14;
    __this_00->isPenerating = true;
  }
  __this_00->isReflecting = true;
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
  iVar12 = UserState::GetWeaponBagIndex(pUVar3,(Weapon *)__this,(void *)0x0);
  if (__this_00 == (ProjectileScript *)0x0) {
    func_0x00bbf674();
    bRam00000071 = (byte)iVar12;
    func_0x00bbf674();
    pPRam000000c0 = __this;
    func_0x00bbf674();
  }
  else {
    __this_00->bagIndex = (byte)iVar12;
    __this_00->weapon = (Weapon *)__this;
  }
  *pfVar13 = 3.0;
  iVar12 = UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
  __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  aiStack_124[0] = iVar12;
  pvVar8 = (void *)func_0x00bcd24c(_DAT_00e635dc,aiStack_124);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  name = System.String::Concat((void *)0x0,_DAT_00e71824,pvVar8,(void *)0x0);
  pPVar11 = __this->player;
  if (pPVar11 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = pPVar11->playerTransform;
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar16 = UnityEngine.Transform::get_position(&UStack_118,pUVar10);
  if (__this_01 == (AudioManager *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_05;
    UVar16 = auVar25._0_12_;
  }
  AudioManager::PlaySoundAt(__this_01,name,UVar16,UStack_118.klass);
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameApp::GetGameMode(pGVar2,(void *)0x0);
  if (__this_02 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsMultiPlayer(__this_02,(void *)0x0);
  if (bVar1) {
    pUVar10 = __this->gunfire;
    if (pUVar10 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_140,pUVar10);
    __this_03 = (PlayerFireRocketRequest *)func_0x00bcd2dc(_DAT_00e65010);
    auVar26._4_12_ = extraout_var_06;
    auVar26._0_4_ = extraout_s0;
    dir.x = extraout_var_06._8_4_;
    dir.y = (float)extraout_s4_06;
    dir.z = extraout_s5_06;
    PlayerFireRocketRequest::_ctor(__this_03,0x14,auVar26._0_12_,dir,UStack_140.klass);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_04 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
    pvVar8 = extraout_r2;
    if (__this_04 == (NetworkManager *)0x0) {
      func_0x00bbf674();
      pvVar8 = extraout_r2_00;
    }
    NetworkManager::SendRequest(__this_04,__this_03,pvVar8);
  }
  pUVar6 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71828,(void *)0x0);
  pUVar7 = (UnityEngine_GameObject *)0x0;
  if (pUVar6 != (UnityEngine_Object *)0x0) {
    if (pUVar6->klass != _DAT_00e64608) {
      pUVar6 = (UnityEngine_Object *)0x0;
    }
    pUVar7 = (UnityEngine_GameObject *)pUVar6;
  }
  pUVar10 = __this->gunfire;
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)&UStack_e4,pUVar10);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar27 = UnityEngine.Quaternion::get_identity(&UStack_140,(void *)0x0);
  uVar35 = extraout_s4_07;
  uVar34 = extraout_s5_07;
  uVar29 = extraout_s6_01;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar27.x = (float)func_0x00ba83b8();
    UVar27.y = (float)extraout_var_07._0_4_;
    UVar27.z = (float)extraout_var_07._4_4_;
    UVar27.w = (float)extraout_var_07._8_4_;
    uVar35 = extraout_s4_08;
    uVar34 = extraout_s5_08;
    uVar29 = extraout_s6_02;
  }
  rotation_00.x = UVar27.w;
  rotation_00.y = (float)uVar35;
  rotation_00.w = (float)uVar29;
  rotation_00.z = (float)uVar34;
  pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar7,UVar27._0_12_,rotation_00,UStack_e4.klass);
  __this->gunfireObj = pUVar7;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  value = __this->gunfire;
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar10,value,(void *)0x0);
  return;
}
