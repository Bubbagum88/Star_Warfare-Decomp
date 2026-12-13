// AdvancedShotGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedShotGun__Attack (AdvancedShotGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3dee44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x003f18f8) */
/* WARNING: Removing unreachable block (ram,0x003f0fd4) */
/* WARNING: Removing unreachable block (ram,0x003f0fc8) */
/* WARNING: Removing unreachable block (ram,0x003f14b0) */
/* WARNING: Removing unreachable block (ram,0x003f14bc) */
/* WARNING: Removing unreachable block (ram,0x003f1900) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotGun::Attack(AdvancedShotGun *__this,float deltaTime,void *method)

{
  undefined2 uVar1;
  UnityEngine_Ray ray;
  UnityEngine_Quaternion rhs;
  UnityEngine_AudioSource *pUVar2;
  bool bVar3;
  short sVar4;
  AudioManager *__this_00;
  UnityEngine_Transform *pUVar5;
  GameApp *pGVar6;
  UserState *__this_01;
  UnityEngine_Object *pUVar7;
  UnityEngine_GameObject *pUVar8;
  uint extraout_r0;
  float extraout_r0_00;
  Timer *__this_02;
  NetworkManager *pNVar9;
  NetworkManager *__this_03;
  NetworkManager *__this_04;
  void *pvVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  NetworkManager *pNVar15;
  uint uVar16;
  UnityEngine_Component *pUVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  GameMode *pGVar23;
  System_String *pSVar24;
  RemotePlayer *__this_05;
  UnityEngine_Collider *c;
  Enemy *pEVar25;
  EnemyState *pEVar26;
  NetworkManager *pNVar27;
  float extraout_r0_01;
  NetworkManager *pNVar28;
  int *piVar29;
  NetworkManager *playerID;
  int *piVar30;
  undefined4 *puVar31;
  undefined2 *puVar32;
  DamageProperty *__this_06;
  PlayerHitItemRequest *__this_07;
  PlayerHitPlayerRequest *__this_08;
  void *method_00;
  Connection *pCVar33;
  Connection *extraout_r1;
  Connection *extraout_r1_00;
  Connection *extraout_r1_01;
  Connection *extraout_r1_02;
  Connection *extraout_r1_03;
  Connection *extraout_r1_04;
  Connection *extraout_r1_05;
  undefined4 *extraout_r3;
  int iVar34;
  int *piVar35;
  Player *pPVar36;
  int iVar37;
  UnityEngine_Transform *pUVar38;
  ThirdPersonStandardCameraScript *pTVar39;
  GameWorld *pGVar40;
  void **ppvVar41;
  void **ppvVar42;
  ushort uVar43;
  uint uVar44;
  code *pcVar45;
  UnityEngine_Camera *method_01;
  void *pvVar46;
  undefined1 uVar47;
  byte bVar48;
  uint in_fpscr;
  UnityEngine_Vector3 UVar49;
  undefined1 extraout_var [12];
  undefined1 auVar50 [16];
  UnityEngine_Quaternion UVar51;
  undefined1 extraout_var_00 [12];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar52 [16];
  UnityEngine_Quaternion value_00;
  undefined1 extraout_var_03 [12];
  float fVar60;
  undefined1 extraout_var_04 [12];
  undefined1 auVar53 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar54 [16];
  undefined4 extraout_s3;
  undefined1 auVar55 [16];
  undefined1 extraout_var_06 [12];
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar56 [16];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 auVar57 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar58 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar59 [16];
  undefined1 extraout_var_11 [12];
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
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
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar61;
  undefined4 extraout_s6_01;
  float fVar62;
  float extraout_s7;
  float fVar63;
  float fVar64;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  undefined8 uVar65;
  UnityEngine_Quaternion rotation;
  void *pvVar66;
  void *pvVar67;
  void *pvVar68;
  undefined4 uVar69;
  undefined4 uVar70;
  NetworkManager *pNStack_1e0;
  int iStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  undefined1 auStack_1cc [12];
  UnityEngine_Transform UStack_1c0;
  undefined2 uStack_1b2;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  undefined2 uStack_1a2;
  int iStack_1a0;
  void *pvStack_19c;
  void *pvStack_198;
  int iStack_194;
  void *pvStack_190;
  void *pvStack_18c;
  undefined *puStack_188;
  short sStack_184;
  short sStack_182;
  undefined1 auStack_180 [16];
  void *pvStack_170;
  float fStack_16c;
  float fStack_168;
  UnityEngine_Transform UStack_160;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  UnityEngine_Transform UStack_140;
  UnityEngine_Transform UStack_130;
  UnityEngine_Transform UStack_120;
  UnityEngine_Transform UStack_110;
  UnityEngine_Transform UStack_104;
  void *pvStack_f8;
  void *pvStack_f4;
  void *pvStack_f0;
  void *pvStack_e8;
  UnityEngine_Texture *pUStack_e4;
  Connection *pCStack_e0;
  RobotConnection *pRStack_dc;
  Hashtable_HashKeys *pHStack_d8;
  Hashtable_HashValues *pHStack_d4;
  UnityEngine_Shader *pUStack_d0;
  UnityEngine_Shader *pUStack_cc;
  System_Runtime_Serialization_SerializationInfo *pSStack_c8;
  void *pvStack_c4;
  float fStack_c0;
  float fStack_b8;
  float fStack_b4;
  UnityEngine_Transform *pUStack_b0;
  UnityEngine_GameObject *pUStack_ac;
  UnityEngine_AudioSource *pUStack_a8;
  float fStack_a4;
  UnityEngine_AudioSource *pUStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 auStack_74 [3];
  
  if (cRam00e72cb6 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x7c);
    cRam00e72cb6 = '\x01';
  }
  pvStack_98 = (void *)0x0;
  pvStack_9c = (void *)0x0;
  pUStack_a0 = (UnityEngine_AudioSource *)0x0;
  func_0x00112de0(deltaTime,&fStack_b8,0x18);
  uVar65 = func_0x00112de0(&pvStack_e8,0x2c);
  pvStack_f0 = (void *)0x0;
  pvStack_f4 = (void *)0x0;
  pvStack_f8 = (void *)0x0;
  __this_00 = AudioManager::GetInstance((void *)uVar65,(void *)((ulonglong)uVar65 >> 0x20));
  pPVar36 = __this->player;
  if (pPVar36 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = Player::GetTransform(pPVar36,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar49 = UnityEngine.Transform::get_position(&UStack_104,pUVar5);
  if (__this_00 == (AudioManager *)0x0) {
    auVar50._0_4_ = func_0x00bbf674();
    auVar50._4_12_ = extraout_var;
    UVar49 = auVar50._0_12_;
  }
  AudioManager::PlaySoundAt(__this_00,_DAT_00e70a6c,UVar49,UStack_104.klass);
  PlayGunAnimation(__this,method_00);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetUserState(pGVar6,(void *)0x0);
  iVar37 = __this->enegyConsume;
  if (__this_01 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::UseEnegy(__this_01,iVar37,(void *)0x0);
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e70a70,(void *)0x0);
  pUVar8 = (UnityEngine_GameObject *)0x0;
  if (pUVar7 != (UnityEngine_Object *)0x0) {
    if (pUVar7->klass != _DAT_00e64608) {
      pUVar7 = (UnityEngine_Object *)0x0;
    }
    pUVar8 = (UnityEngine_GameObject *)pUVar7;
  }
  pUVar5 = __this->gunfire;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_110,pUVar5);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar51 = UnityEngine.Quaternion::get_identity(&UStack_120,(void *)0x0);
  uVar70 = extraout_s4;
  uVar69 = extraout_s5;
  uVar61 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar51.x = (float)func_0x00ba83b8();
    UVar51.y = (float)extraout_var_00._0_4_;
    UVar51.z = (float)extraout_var_00._4_4_;
    UVar51.w = (float)extraout_var_00._8_4_;
    uVar70 = extraout_s4_00;
    uVar69 = extraout_s5_00;
    uVar61 = extraout_s6_00;
  }
  rotation.x = UVar51.w;
  rotation.y = (float)uVar70;
  rotation.w = (float)uVar61;
  rotation.z = (float)uVar69;
  pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar8,UVar51._0_12_,rotation,UStack_110.klass);
  __this->gunfireObj = pUVar8;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
  pUVar38 = __this->gunfire;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar5,pUVar38,(void *)0x0);
  pUVar8 = __this->gunfireObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
  pPVar36 = __this->player;
  if (pPVar36 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar38 = Player::GetTransform(pPVar36,(void *)0x0);
  if (pUVar38 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  value = UnityEngine.Transform::get_rotation(&UStack_130,pUVar38);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)extraout_var_01._0_4_;
    value.z = (float)extraout_var_01._4_4_;
    value.w = (float)extraout_var_01._8_4_;
  }
  UnityEngine.Transform::set_rotation(pUVar5,value,UStack_130.klass);
  pUVar8 = __this->gunfireObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localRotation(&UStack_140,pUVar5);
  pPVar36 = __this->player;
  if (pPVar36 == (Player *)0x0) {
    func_0x00bbf674();
  }
  Player::get_AngleV(pPVar36,(void *)0x0);
  fStack_148 = 0.0;
  fStack_14c = 0.0;
  fStack_150 = 0.0;
  auVar52._0_4_ = func_0x00ae7d38(&fStack_150,extraout_r0 ^ 0x80000000,0,0,0);
  auVar52._4_12_ = extraout_var_02;
  UVar51 = UnityEngine.Quaternion::Euler(&UStack_160,auVar52._0_12_,(void *)0x0);
  rhs.y = (float)extraout_s5_01;
  rhs.x = (float)extraout_s4_01;
  rhs.z = (float)extraout_s6_01;
  rhs.w = extraout_s7;
  value_00 = UnityEngine.Quaternion::op_Multiply(&pvStack_170,UVar51,rhs,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    value_00.x = (float)func_0x00bbf674();
    value_00.y = (float)extraout_var_03._0_4_;
    value_00.z = (float)extraout_var_03._4_4_;
    value_00.w = (float)extraout_var_03._8_4_;
  }
  UnityEngine.Transform::set_localRotation(pUVar5,value_00,pvStack_170);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0_00;
  Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
  __this->readyforCock = true;
  __this_02 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(__this_02,(void *)0x0);
  __this->shotgunFireTimer = __this_02;
  fVar63 = __this->attackFrenquency;
  if (__this_02 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  fVar63 = fVar63 * 0.7;
  Timer::SetTimer(__this_02,fVar63,SUB41(fVar63,0),(void *)0x0);
  pNVar9 = (NetworkManager *)func_0x00bcd2dc(_DAT_00e63758);
  System.Collections.Hashtable::_ctor((System_Collections_Hashtable *)pNVar9,(void *)0x0);
  __this_03 = (NetworkManager *)func_0x00bcd2dc(_DAT_00e63758);
  System.Collections.Hashtable::_ctor((System_Collections_Hashtable *)__this_03,(void *)0x0);
  __this_04 = (NetworkManager *)func_0x00bcd2dc(_DAT_00e63758);
  System.Collections.Hashtable::_ctor((System_Collections_Hashtable *)__this_04,(void *)0x0);
  iVar37 = 0;
  do {
    pvVar10 = (void *)func_0x00bcd2dc(_DAT_00e6501c);
    System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar10,_DAT_00e68914);
    iVar11 = UnityEngine.Random::Range((void *)0x0,0,__this->reticleWidth,(void *)0x0);
    iVar34 = __this->reticleWidth;
    iVar12 = UnityEngine.Random::Range((void *)0x0,0,__this->reticleHeight,(void *)0x0);
    iVar13 = __this->reticleHeight;
    pTVar39 = __this->gameCamera;
    method_01 = __this->cameraComponent;
    if (pTVar39 == (ThirdPersonStandardCameraScript *)0x0) {
      func_0x00bbf674();
    }
    ThirdPersonStandardCameraScript::get_ReticlePosition
              ((ThirdPersonStandardCameraScript *)(auStack_180 + 8),pTVar39);
    uVar70 = auStack_180._8_4_;
    iVar14 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    pTVar39 = __this->gameCamera;
    if (pTVar39 == (ThirdPersonStandardCameraScript *)0x0) {
      func_0x00bbf674();
    }
    ThirdPersonStandardCameraScript::get_ReticlePosition
              ((ThirdPersonStandardCameraScript *)auStack_180,pTVar39);
    fVar63 = (float)VectorSignedToFloat(iVar14,(byte)(in_fpscr >> 0x16) & 3);
    fVar60 = (float)VectorSignedToFloat(iVar11 - iVar34 / 2,(byte)(in_fpscr >> 0x16) & 3);
    fVar62 = (float)VectorSignedToFloat(iVar12 - iVar13 / 2,(byte)(in_fpscr >> 0x16) & 3);
    UStack_120.m_CachedPtr = (void *)0x0;
    UStack_120.monitor = (void *)0x0;
    UStack_120.klass = (void *)0x0;
    auVar53._0_4_ =
         func_0x00ae7d38(&UStack_120,fVar60 + (float)uVar70,
                         fVar62 + (fVar63 - (float)auStack_180._4_4_),0x3dcccccd,0);
    auVar53._4_12_ = extraout_var_04;
    UVar49 = auVar53._0_12_;
    if (method_01 == (UnityEngine_Camera *)0x0) {
      auVar54._0_4_ = func_0x00bbf674();
      auVar54._4_12_ = extraout_var_05;
      UVar49 = auVar54._0_12_;
    }
    UnityEngine.Camera::ScreenToWorldPoint((UnityEngine_Camera *)&UStack_130,UVar49,method_01);
    pvVar46 = UStack_130.m_CachedPtr;
    pUVar5 = __this->cameraTransform;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar55._0_12_ = UnityEngine.Transform::get_position(&UStack_140,pUVar5);
    auVar55._12_4_ = extraout_s3;
    uVar70 = extraout_s4_02;
    fVar63 = extraout_s5_02;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar55._0_4_ = func_0x00ba83b8();
      auVar55._4_12_ = extraout_var_06;
      uVar70 = extraout_s4_03;
      fVar63 = extraout_s5_03;
    }
    uVar69 = 0;
    UVar49.x = auVar55._12_4_;
    UVar49.y = (float)uVar70;
    UVar49.z = fVar63;
    pvVar66 = UStack_140.klass;
    pvVar67 = UStack_140.monitor;
    pvVar68 = UStack_140.m_CachedPtr;
    UnityEngine.Vector3::op_Subtraction(&UStack_160,auVar55._0_12_,UVar49,(void *)0x0);
    pUStack_a0 = UStack_160.klass;
    pvStack_9c = UStack_160.monitor;
    pvStack_98 = UStack_160.m_CachedPtr;
    func_0x00ae8d14(&pvStack_170,&pUStack_a0,0,UStack_160.monitor,pvVar46,pvVar66,pvVar67,pvVar68,
                    uVar69);
    fVar60 = fStack_168;
    fVar63 = fStack_16c;
    pvVar46 = pvStack_170;
    pUVar5 = __this->cameraTransform;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar49 = UnityEngine.Transform::get_position(&UStack_104,pUVar5);
    UVar49 = UnityEngine.Vector3::op_Multiply(&UStack_110,UVar49,d,(void *)0x0);
    uVar70 = 0;
    b.y = (float)extraout_s4_04;
    b.x = (float)extraout_s3_00;
    b.z = extraout_s5_04;
    UnityEngine.Vector3::op_Addition(&fStack_150,UVar49,b,(void *)0x0);
    func_0x00ae8cd0(&fStack_b8,fStack_150,fStack_14c,fStack_148,pvVar46,fVar63,fVar60,0,uVar70);
    fVar60 = (float)func_0x00112de0(&pvStack_e8,0x2c);
    fVar63 = fStack_a4;
    pUVar2 = pUStack_a8;
    pUVar8 = pUStack_ac;
    pUVar5 = pUStack_b0;
    ray.m_Origin.y = fStack_b4;
    ray.m_Origin.x = fStack_b8;
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      fVar60 = (float)func_0x00ba83b8();
    }
    iVar11 = *(int *)(_DAT_00e64ff4 + 0x50);
    ray.m_Direction.y = (float)pUVar2;
    ray.m_Direction.x = (float)pUVar8;
    ray.m_Direction.z = fVar63;
    ray.m_Origin.z = (float)pUVar5;
    pNVar15 = UnityEngine.Physics::RaycastAll
                        ((void *)0x0,ray,fVar60,0x447a0000,
                         (void *)(1 << (*(uint *)(iVar11 + 4) & 0x1f) |
                                  1 << (*(uint *)(iVar11 + 0xc) & 0x1f) |
                                  1 << (*(uint *)(iVar11 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar11 + 8) & 0x1f) |
                                  1 << (*(uint *)(iVar11 + 0x24) & 0x1f) |
                                 1 << (*(uint *)(iVar11 + 0x40) & 0x1f)));
    if (pNVar15 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    iVar11._0_1_ = pNVar15-><IsDisconnected>k__BackingField;
    iVar11._1_1_ = pNVar15-><IsDisplayErrorBox>k__BackingField;
    iVar11._2_2_ = *(undefined2 *)&pNVar15->field_0xe;
    if (iVar11 < 1) {
      func_0x00b85d28(&UStack_120,&pvStack_e8,0);
      (__this->aimTarget).x = (float)UStack_120.klass;
      (__this->aimTarget).y = (float)UStack_120.monitor;
      (__this->aimTarget).z = (float)UStack_120.m_CachedPtr;
      pvVar46 = UStack_120.m_CachedPtr;
    }
    else {
      iVar11 = *(int *)&pNVar15-><IsDisconnected>k__BackingField;
      if (iVar11 == 0) {
        uVar70 = func_0x00bc04b4();
        func_0x00bbf534(uVar70,0);
      }
      func_0x00b85d28(&UStack_120,(undefined *)((int)pNVar15 + (iVar11 + -1) * 0x2c + 0x10),0);
      (__this->aimTarget).x = (float)UStack_120.klass;
      (__this->aimTarget).y = (float)UStack_120.monitor;
      (__this->aimTarget).z = (float)UStack_120.m_CachedPtr;
      iVar11 = *(int *)&pNVar15-><IsDisconnected>k__BackingField;
      iVar12 = iVar11 + -1;
      pvVar46 = UStack_120.m_CachedPtr;
      if (iVar11 == 0) {
        uVar70 = func_0x00bc04b4();
        func_0x00bbf534(uVar70,0);
        pvVar46 = (void *)(__this->aimTarget).z;
      }
      pvStack_e8 = *(void **)((int)pNVar15 + iVar12 * 0x2c + 0x10);
      pUStack_e4 = *(UnityEngine_Texture **)((int)pNVar15 + iVar12 * 0x2c + 0x14);
      pCStack_e0 = *(Connection **)((int)pNVar15 + iVar12 * 0x2c + 0x18);
      pRStack_dc = *(RobotConnection **)((int)pNVar15 + iVar12 * 0x2c + 0x1c);
      pHStack_d8 = *(Hashtable_HashKeys **)((int)pNVar15 + iVar12 * 0x2c + 0x20);
      pHStack_d4 = *(Hashtable_HashValues **)((int)pNVar15 + iVar12 * 0x2c + 0x24);
      pUStack_d0 = *(UnityEngine_Shader **)((int)pNVar15 + iVar12 * 0x2c + 0x28);
      pUStack_cc = (&pNVar15->klass)[iVar11 * 0xb];
      pSStack_c8 = (&pNVar15->monitor)[iVar11 * 0xb];
      pvStack_c4 = (&pNVar15->exceptionMessage)[iVar11 * 0xb];
      fStack_c0 = *(float *)(&pNVar15-><IsDisconnected>k__BackingField + iVar11 * 0x2c);
    }
    pUVar5 = __this->gunfire;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar56._0_12_ = UnityEngine.Transform::get_position(&UStack_120,pUVar5);
    auVar56._12_4_ = extraout_s3_01;
    uVar70 = extraout_s4_05;
    fVar63 = extraout_s5_05;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar56._0_4_ = func_0x00ba83b8();
      auVar56._4_12_ = extraout_var_07;
      uVar70 = extraout_s4_06;
      fVar63 = extraout_s5_06;
    }
    uVar69 = 0;
    b_00.x = auVar56._12_4_;
    b_00.y = (float)uVar70;
    b_00.z = fVar63;
    pvVar66 = UStack_120.klass;
    pvVar67 = UStack_120.monitor;
    pvVar68 = UStack_120.m_CachedPtr;
    UnityEngine.Vector3::op_Subtraction(&UStack_130,auVar56._0_12_,b_00,(void *)0x0);
    pvStack_f8 = UStack_130.klass;
    pvStack_f4 = UStack_130.monitor;
    pvStack_f0 = UStack_130.m_CachedPtr;
    auVar57._0_4_ =
         func_0x00ae8d14(&UStack_140,&pvStack_f8,0,UStack_130.monitor,pvVar46,pvVar66,pvVar67,
                         pvVar68,uVar69);
    auVar57._4_12_ = extraout_var_08;
    UVar49 = auVar57._0_12_;
    pUVar5 = __this->gunfire;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      auVar58._0_4_ = func_0x00bbf674();
      auVar58._4_12_ = extraout_var_09;
      UVar49 = auVar58._0_12_;
    }
    uVar44 = 0;
    UnityEngine.Transform::InverseTransformPoint(&UStack_160,UVar49,pUVar5);
    ppvVar42 = &pNVar15->strIP;
    fVar63 = 1000.0;
    while( true ) {
      if (pNVar15 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      uVar16._0_1_ = pNVar15-><IsDisconnected>k__BackingField;
      uVar16._1_1_ = pNVar15-><IsDisplayErrorBox>k__BackingField;
      uVar16._2_2_ = *(undefined2 *)&pNVar15->field_0xe;
      if ((int)uVar16 <= (int)uVar44) break;
      if (uVar16 <= uVar44) {
        uVar70 = func_0x00bc04b4();
        func_0x00bbf534(uVar70,0);
      }
      pUVar17 = (UnityEngine_Component *)func_0x00b85d88(ppvVar42,0);
      if (pUVar17 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.Component::get_gameObject(pUVar17,(void *)0x0);
      if (pUVar8 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar11 = UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar11 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 4)) {
LAB_003efbc4:
        if (pNVar15 == (NetworkManager *)0x0) {
          func_0x00bbf674();
        }
        uVar19._0_1_ = pNVar15-><IsDisconnected>k__BackingField;
        uVar19._1_1_ = pNVar15-><IsDisplayErrorBox>k__BackingField;
        uVar19._2_2_ = *(undefined2 *)&pNVar15->field_0xe;
        if (uVar19 <= uVar44) {
          uVar70 = func_0x00bc04b4();
          func_0x00bbf534(uVar70,0);
        }
        fVar60 = (float)func_0x00b85d78(ppvVar42,0);
        in_fpscr = in_fpscr & 0xfffffff;
        if (fVar60 < fVar63) {
          if (pNVar15 == (NetworkManager *)0x0) {
            func_0x00bbf674();
          }
          uVar20._0_1_ = pNVar15-><IsDisconnected>k__BackingField;
          uVar20._1_1_ = pNVar15-><IsDisplayErrorBox>k__BackingField;
          uVar20._2_2_ = *(undefined2 *)&pNVar15->field_0xe;
          if (uVar20 <= uVar44) {
            uVar70 = func_0x00bc04b4();
            func_0x00bbf534(uVar70,0);
          }
          fVar63 = (float)func_0x00b85d78(ppvVar42,0);
        }
      }
      else {
        if (pNVar15 == (NetworkManager *)0x0) {
          func_0x00bbf674();
        }
        uVar18._0_1_ = pNVar15-><IsDisconnected>k__BackingField;
        uVar18._1_1_ = pNVar15-><IsDisplayErrorBox>k__BackingField;
        uVar18._2_2_ = *(undefined2 *)&pNVar15->field_0xe;
        if (uVar18 <= uVar44) {
          uVar70 = func_0x00bc04b4();
          func_0x00bbf534(uVar70,0);
        }
        pUVar17 = (UnityEngine_Component *)func_0x00b85d88(ppvVar42,0);
        if (pUVar17 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        pUVar8 = UnityEngine.Component::get_gameObject(pUVar17,(void *)0x0);
        if (pUVar8 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        iVar11 = UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (iVar11 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x10)) goto LAB_003efbc4;
      }
      ppvVar42 = ppvVar42 + 0xb;
      uVar44 = uVar44 + 1;
    }
    ppvVar42 = &pNVar15->strIP;
    uVar44 = 0;
    while( true ) {
      if (pNVar15 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      iVar12._0_1_ = pNVar15-><IsDisconnected>k__BackingField;
      iVar12._1_1_ = pNVar15-><IsDisplayErrorBox>k__BackingField;
      iVar12._2_2_ = *(undefined2 *)&pNVar15->field_0xe;
      if (iVar12 <= (int)uVar44) break;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Vector3::get_zero(&UStack_120,(void *)0x0);
      uVar21._0_1_ = pNVar15-><IsDisconnected>k__BackingField;
      uVar21._1_1_ = pNVar15-><IsDisplayErrorBox>k__BackingField;
      uVar21._2_2_ = *(undefined2 *)&pNVar15->field_0xe;
      if (uVar21 <= uVar44) {
        uVar70 = func_0x00bc04b4();
        func_0x00bbf534(uVar70,0);
      }
      fVar60 = (float)func_0x00b85d78(ppvVar42,0);
      uVar16 = in_fpscr & 0xfffffff | (uint)(fVar60 < fVar63) << 0x1f |
               (uint)(fVar60 == fVar63) << 0x1e;
      in_fpscr = uVar16 | (uint)(NAN(fVar60) || NAN(fVar63)) << 0x1c;
      bVar48 = (byte)(uVar16 >> 0x18);
      if ((bool)(bVar48 >> 6 & 1) || bVar48 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
        if (pNVar15 == (NetworkManager *)0x0) {
          func_0x00bbf674();
        }
        uVar22._0_1_ = pNVar15-><IsDisconnected>k__BackingField;
        uVar22._1_1_ = pNVar15-><IsDisplayErrorBox>k__BackingField;
        uVar22._2_2_ = *(undefined2 *)&pNVar15->field_0xe;
        if (uVar22 <= uVar44) {
          uVar70 = func_0x00bc04b4();
          func_0x00bbf534(uVar70,0);
        }
        pvStack_e8 = *ppvVar42;
        pUStack_e4 = ppvVar42[1];
        pCStack_e0 = ppvVar42[2];
        pRStack_dc = ppvVar42[3];
        pHStack_d8 = ppvVar42[4];
        pHStack_d4 = ppvVar42[5];
        pUStack_d0 = *(UnityEngine_Shader **)&(((System_DateTime *)(ppvVar42 + 6))->ticks)._ticks;
        pUStack_cc = ppvVar42[7];
        pSStack_c8 = ppvVar42[8];
        pvStack_c4 = ppvVar42[9];
        fStack_c0 = (float)ppvVar42[10];
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar6 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar23 = GameApp::GetGameMode(pGVar6,(void *)0x0);
        if (pGVar23 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        bVar3 = GameMode::IsVSMode(pGVar23,(void *)0x0);
        if (bVar3) {
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar6 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pGVar23 = GameApp::GetGameMode(pGVar6,(void *)0x0);
          if (pGVar23 == (GameMode *)0x0) {
            func_0x00bbf674();
          }
          bVar3 = GameMode::IsTeamMode(pGVar23,(void *)0x0);
          if (bVar3) {
            pUVar17 = (UnityEngine_Component *)func_0x00b85d88(&pvStack_e8,0);
            if (pUVar17 == (UnityEngine_Component *)0x0) {
              func_0x00bbf674();
            }
            pUVar8 = UnityEngine.Component::get_gameObject(pUVar17,(void *)0x0);
            if (pUVar8 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            iVar11 = UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
            if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            if (iVar11 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
              pUVar17 = (UnityEngine_Component *)func_0x00b85d88(&pvStack_e8,0);
              if (pUVar17 == (UnityEngine_Component *)0x0) {
                func_0x00bbf674();
              }
              pUVar8 = UnityEngine.Component::get_gameObject(pUVar17,(void *)0x0);
              if (pUVar8 == (UnityEngine_GameObject *)0x0) {
                func_0x00bbf674();
              }
              pSVar24 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar8,(void *)0x0);
              iVar11 = System.Int32::Parse((void *)0x0,pSVar24,(void *)0x0);
              pGVar40 = __this->gameWorld;
              if (pGVar40 == (GameWorld *)0x0) {
                func_0x00bbf674();
              }
              __this_05 = GameWorld::GetRemotePlayerByUserID(pGVar40,iVar11,(void *)0x0);
              if ((__this_05 == (RemotePlayer *)0x0) ||
                 (bVar3 = Player::IsSameTeam((Player *)__this_05,__this->player,(void *)0x0), bVar3)
                 ) goto LAB_003efc74;
            }
          }
        }
        pUVar7 = (UnityEngine_Object *)func_0x00b85d88(&pvStack_e8,0);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar7,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar3) {
          c = (UnityEngine_Collider *)func_0x00b85d88(&pvStack_e8,0);
          if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pUVar8 = Enemy::GetEnemyByCollider((void *)0x0,c,(void *)0x0);
          if (pUVar8 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pSVar24 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar8,(void *)0x0);
          if (pSVar24 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          bVar3 = System.String::StartsWith(pSVar24,_DAT_00e70a18,(void *)0x0);
          if (bVar3) {
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar6 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pGVar40 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
            if (pUVar8 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pSVar24 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar8,(void *)0x0);
            if (pGVar40 == (GameWorld *)0x0) {
              func_0x00bbf674();
            }
            pEVar25 = GameWorld::GetEnemyByID(pGVar40,pSVar24,(void *)0x0);
            if (pEVar25 == (Enemy *)0x0) {
              func_0x00bbf674();
            }
            pEVar26 = Enemy::GetState(pEVar25,(void *)0x0);
            if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            if (pEVar26 != *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14)) {
              if (pvVar10 == (void *)0x0) {
                func_0x00bbf674();
              }
              bVar3 = System.Collections.Generic.HashSet<Enemy>::Contains
                                (pvVar10,pEVar25,_DAT_00e68918);
              if (!bVar3) {
                if (pvVar10 == (void *)0x0) {
                  func_0x00bbf674();
                }
                System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                          (pvVar10,(PenerateHitInfo *)pEVar25,_DAT_00e6891c);
                pNVar27 = (NetworkManager *)func_0x00bcd2dc(_DAT_00e64ffc);
                DamageProperty::_ctor((DamageProperty *)pNVar27,(void *)0x0);
                auVar59._0_4_ = func_0x00ae5b14(&UStack_120,&fStack_b8,0);
                auVar59._4_12_ = extraout_var_10;
                if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
                  auVar59._0_4_ = func_0x00ba83b8();
                  auVar59._4_12_ = extraout_var_11;
                }
                UnityEngine.Vector3::op_Multiply
                          (&UStack_130,auVar59._0_12_,auVar59._12_4_,(void *)0x0);
                if (pNVar27 == (NetworkManager *)0x0) {
                  func_0x00bbf674();
                }
                pNVar27->exceptionMessage = UStack_130.klass;
                *(void **)&pNVar27-><IsDisconnected>k__BackingField = UStack_130.monitor;
                pNVar27->strIP = UStack_130.m_CachedPtr;
                if (pEVar25 == (Enemy *)0x0) {
                  func_0x00bbf674();
                }
                pUVar5 = Enemy::GetTransform(pEVar25,(void *)0x0);
                if (pUVar5 == (UnityEngine_Transform *)0x0) {
                  func_0x00bbf674();
                }
                UnityEngine.Transform::get_position(&UStack_140,pUVar5);
                pPVar36 = __this->player;
                if (pPVar36 == (Player *)0x0) {
                  func_0x00bbf674();
                }
                pUVar5 = Player::GetTransform(pPVar36,(void *)0x0);
                if (pUVar5 == (UnityEngine_Transform *)0x0) {
                  func_0x00bbf674();
                }
                UVar49 = UnityEngine.Transform::get_position(&UStack_160,pUVar5);
                b_01.y = (float)extraout_s4_07;
                b_01.x = (float)extraout_s3_02;
                b_01.z = extraout_s5_07;
                UnityEngine.Vector3::Distance((void *)0x0,UVar49,b_01,UStack_140.klass);
                fVar62 = __this->range;
                fVar60 = __this->damage;
                uVar16 = in_fpscr & 0xfffffff | (uint)(extraout_r0_01 < fVar62) << 0x1f |
                         (uint)(extraout_r0_01 == fVar62) << 0x1e;
                in_fpscr = uVar16 | (uint)(NAN(extraout_r0_01) || NAN(fVar62)) << 0x1c;
                bVar48 = (byte)(uVar16 >> 0x18);
                if ((bool)(bVar48 >> 6 & 1) || bVar48 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
                  if (pNVar27 == (NetworkManager *)0x0) {
                    func_0x00bbf674();
                  }
                }
                else {
                  fVar64 = __this->damageDeductRate;
                  if (pNVar27 == (NetworkManager *)0x0) {
                    func_0x00bbf674();
                  }
                  fVar60 = (float)VectorSignedToFloat((int)fVar60,(byte)(in_fpscr >> 0x16) & 3);
                  fVar60 = fVar60 * (1.0 - (extraout_r0_01 - fVar62) * fVar64);
                }
                ppvVar41 = (void **)&pNVar27->port;
                *ppvVar41 = (void *)(int)(fVar60 * 0.125);
                if (0 < (int)(fVar60 * 0.125)) {
                  if (pEVar25 == (Enemy *)0x0) {
                    func_0x00bbf674();
                  }
                  sVar4 = Enemy::get_EnemyID(pEVar25,(void *)0x0);
                  UStack_120.klass = (void *)CONCAT22(UStack_120.klass._2_2_,sVar4);
                  uVar70 = func_0x00bcd24c(_DAT_00e6385c,&UStack_120);
                  if (pNVar9 == (NetworkManager *)0x0) {
                    func_0x00bbf674();
                  }
                  iVar11 = (**(code **)((int)pNVar9->klass + 0x1a4))
                                     (pNVar9,uVar70,*(undefined4 *)((int)pNVar9->klass + 0x1a8));
                  if (pEVar25 == (Enemy *)0x0) {
                    func_0x00bbf674();
                  }
                  sVar4 = Enemy::get_EnemyID(pEVar25,(void *)0x0);
                  if (iVar11 == 1) {
                    sStack_182 = sVar4;
                    piVar29 = (int *)func_0x00bcd24c(_DAT_00e6385c,&sStack_182);
                    if (pEVar25 == (Enemy *)0x0) {
                      func_0x00bbf674();
                    }
                    sStack_184 = Enemy::get_EnemyID(pEVar25,(void *)0x0);
                    uVar70 = func_0x00bcd24c(_DAT_00e6385c,&sStack_184);
                    if (pNVar9 == (NetworkManager *)0x0) {
                      func_0x00bbf674();
                    }
                    playerID = (NetworkManager *)
                               (**(code **)((int)pNVar9->klass + 0x17c))
                                         (pNVar9,uVar70,*(undefined4 *)((int)pNVar9->klass + 0x180))
                    ;
                    if (pNVar27 == (NetworkManager *)0x0) {
                      func_0x00bbf674();
                    }
                    pNVar28 = _DAT_00e635dc;
                    piVar35 = *ppvVar41;
                    if (playerID == (NetworkManager *)0x0) {
                      func_0x00bbf674();
                    }
                    pCVar33 = *(Connection **)((int)playerID->klass + 0x18);
                    bVar48 = pNVar28->conn <= pCVar33;
                    uVar47 = pCVar33 == pNVar28->conn;
                    if (!(bool)uVar47) goto LAB_003f198c;
                    piVar30 = (int *)func_0x00bcd704(playerID);
                    puStack_188 = (undefined *)(*piVar30 + (int)piVar35);
                    uVar70 = func_0x00bcd24c(_DAT_00e635dc,&puStack_188);
                    if (pNVar9 == (NetworkManager *)0x0) {
                      func_0x00bbf674();
                    }
                    pcVar45 = *(code **)((int)pNVar9->klass + 0x184);
                    uVar69 = *(undefined4 *)((int)pNVar9->klass + 0x188);
                  }
                  else {
                    UStack_130.klass = (void *)CONCAT22(UStack_130.klass._2_2_,sVar4);
                    piVar29 = (int *)func_0x00bcd24c(_DAT_00e6385c,&UStack_130);
                    if (pNVar27 == (NetworkManager *)0x0) {
                      func_0x00bbf674();
                    }
                    UStack_120.klass = *ppvVar41;
                    uVar70 = func_0x00bcd24c(_DAT_00e635dc,&UStack_120);
                    if (pNVar9 == (NetworkManager *)0x0) {
                      func_0x00bbf674();
                    }
                    pcVar45 = *(code **)((int)pNVar9->klass + 0x194);
                    uVar69 = *(undefined4 *)((int)pNVar9->klass + 0x198);
                  }
                  pNVar27 = pNVar9;
                  goto LAB_003f0978;
                }
              }
            }
          }
          else {
            if (pUVar8 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            iVar11 = UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
            if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            if (iVar11 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
              if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar6 == (GameApp *)0x0) {
                func_0x00bbf674();
              }
              pGVar23 = GameApp::GetGameMode(pGVar6,(void *)0x0);
              if (pGVar23 == (GameMode *)0x0) {
                func_0x00bbf674();
              }
              bVar3 = GameMode::IsVSMode(pGVar23,(void *)0x0);
              if (bVar3) {
                if (pUVar8 == (UnityEngine_GameObject *)0x0) {
                  func_0x00bbf674();
                }
                pSVar24 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar8,(void *)0x0);
                pvVar46 = (void *)System.Int32::Parse((void *)0x0,pSVar24,(void *)0x0);
                UStack_120.klass = pvVar46;
                uVar70 = func_0x00bcd24c(_DAT_00e635dc,&UStack_120);
                if (__this_03 == (NetworkManager *)0x0) {
                  func_0x00bbf674();
                }
                iVar11 = (**(code **)((int)__this_03->klass + 0x1a4))
                                   (__this_03,uVar70,*(undefined4 *)((int)__this_03->klass + 0x1a8))
                ;
                pNVar27 = __this_03;
                if (iVar11 != 1) {
                  UStack_120.klass = pvVar46;
                  goto LAB_003f08c0;
                }
                pvStack_18c = pvVar46;
                piVar29 = (int *)func_0x00bcd24c(_DAT_00e635dc,&pvStack_18c);
                pvStack_190 = pvVar46;
                uVar70 = func_0x00bcd24c(_DAT_00e635dc,&pvStack_190);
                playerID = (NetworkManager *)
                           (**(code **)((int)__this_03->klass + 0x17c))
                                     (__this_03,uVar70,
                                      *(undefined4 *)((int)__this_03->klass + 0x180));
                pNVar28 = _DAT_00e635dc;
                fVar60 = __this->damage;
                if (playerID == (NetworkManager *)0x0) {
                  func_0x00bbf674();
                }
                pCVar33 = *(Connection **)((int)playerID->klass + 0x18);
                bVar48 = pNVar28->conn <= pCVar33;
                uVar47 = pCVar33 == pNVar28->conn;
                if (!(bool)uVar47) {
                  func_0x00bec858(&uStack_80,pCVar33,pNVar28);
                  uVar70 = func_0x00bc0478(uStack_80);
                  func_0x00bbf534(uVar70,0);
                  func_0x00bf260c(&uStack_80);
                  pCVar33 = extraout_r1;
                  piVar35 = piVar29;
                  goto LAB_003f1968;
                }
                piVar35 = (int *)func_0x00bcd704(playerID);
                iStack_194 = *piVar35 + (int)fVar60;
                uVar70 = func_0x00bcd24c(_DAT_00e635dc,&iStack_194);
                pcVar45 = *(code **)((int)__this_03->klass + 0x184);
                uVar69 = *(undefined4 *)((int)__this_03->klass + 0x188);
LAB_003f08fc:
                goto LAB_003f0978;
              }
            }
            else {
              if (pUVar8 == (UnityEngine_GameObject *)0x0) {
                func_0x00bbf674();
              }
              iVar11 = UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
              if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              if (iVar11 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) {
                if (pUVar8 == (UnityEngine_GameObject *)0x0) {
                  func_0x00bbf674();
                }
                pSVar24 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar8,(void *)0x0);
                pvVar46 = (void *)CMIGift::GetIdByName((void *)0x0,pSVar24,(void *)0x0);
                UStack_120.klass = pvVar46;
                uVar70 = func_0x00bcd24c(_DAT_00e635dc,&UStack_120);
                if (__this_04 == (NetworkManager *)0x0) {
                  func_0x00bbf674();
                }
                iVar11 = (**(code **)((int)__this_04->klass + 0x1a4))
                                   (__this_04,uVar70,*(undefined4 *)((int)__this_04->klass + 0x1a8))
                ;
                pNVar27 = __this_04;
                if (iVar11 != 1) {
                  UStack_120.klass = pvVar46;
LAB_003f08c0:
                  piVar29 = (int *)func_0x00bcd24c(_DAT_00e635dc,&UStack_120);
                  UStack_130.klass = (void *)(int)__this->damage;
                  uVar70 = func_0x00bcd24c(_DAT_00e635dc,&UStack_130);
                  pcVar45 = *(code **)((int)pNVar27->klass + 0x194);
                  uVar69 = *(undefined4 *)((int)pNVar27->klass + 0x198);
                  goto LAB_003f08fc;
                }
                pvStack_198 = pvVar46;
                piVar29 = (int *)func_0x00bcd24c(_DAT_00e635dc,&pvStack_198);
                pvStack_19c = pvVar46;
                uVar70 = func_0x00bcd24c(_DAT_00e635dc,&pvStack_19c);
                pNVar28 = (NetworkManager *)
                          (**(code **)((int)__this_04->klass + 0x17c))
                                    (__this_04,uVar70,*(undefined4 *)((int)__this_04->klass + 0x180)
                                    );
                playerID = _DAT_00e635dc;
                fVar60 = __this->damage;
                if (pNVar28 == (NetworkManager *)0x0) {
                  func_0x00bbf674();
                }
                pCVar33 = *(Connection **)((int)pNVar28->klass + 0x18);
                bVar48 = playerID->conn <= pCVar33;
                uVar47 = pCVar33 == playerID->conn;
                piVar35 = (int *)&DAT_00e635dc;
                if (!(bool)uVar47) {
LAB_003f1968:
                  func_0x00bec858(&uStack_7c,pCVar33,playerID);
                  uVar70 = func_0x00bc0478(uStack_7c);
                  func_0x00bbf534(uVar70,0);
                  func_0x00bf260c(&uStack_7c);
                  pCVar33 = extraout_r1_00;
LAB_003f198c:
                  func_0x00bec858(&uStack_84,pCVar33,pNVar28);
                  uVar70 = func_0x00bc0478(uStack_84);
                  func_0x00bbf534(uVar70,0);
                  func_0x00bf260c(&uStack_84);
                  pCVar33 = extraout_r1_01;
                  if ((bool)uVar47) {
                    *extraout_r3 = ppvVar42;
                  }
                  goto LAB_003f19b4;
                }
                piVar35 = (int *)func_0x00bcd704(pNVar28);
                iStack_1a0 = *piVar35 + (int)fVar60;
                uVar70 = func_0x00bcd24c(_DAT_00e635dc,&iStack_1a0);
                pcVar45 = *(code **)((int)__this_04->klass + 0x184);
                uVar69 = *(undefined4 *)((int)__this_04->klass + 0x188);
LAB_003f0978:
                (*pcVar45)(pNVar27,piVar29,uVar70,uVar69);
              }
            }
          }
        }
      }
LAB_003efc74:
      ppvVar42 = ppvVar42 + 0xb;
      uVar44 = uVar44 + 1;
    }
    bVar3 = iVar37 < 7;
    iVar37 = iVar37 + 1;
  } while (bVar3);
  if (pNVar9 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  piVar29 = (int *)(**(code **)((int)pNVar9->klass + 0x16c))
                             (pNVar9,*(undefined4 *)((int)pNVar9->klass + 0x170));
  if (piVar29 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar37 = *piVar29;
  if (*(ushort *)(iVar37 + 0xaa) != 0) {
    uVar43 = 0;
    do {
      if (*(int *)(*(int *)(iVar37 + 0x4c) + (uint)uVar43 * 8) == _DAT_00e6370c) {
        puVar31 = (undefined4 *)
                  (iVar37 + *(int *)(*(int *)(iVar37 + 0x4c) + (uint)uVar43 * 8 + 4) * 8 + 0xb4);
        goto LAB_003f0a30;
      }
      uVar43 = uVar43 + 1;
    } while (uVar43 < *(ushort *)(iVar37 + 0xaa));
  }
  puVar31 = (undefined4 *)func_0x00b8bcb4(piVar29,_DAT_00e6370c,0);
LAB_003f0a30:
  piVar29 = (int *)(*(code *)*puVar31)(piVar29,puVar31[1]);
  do {
    if (piVar29 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar37 = *piVar29;
    if (*(ushort *)(iVar37 + 0xaa) != 0) {
      uVar43 = 0;
      do {
        if (*(int *)(*(int *)(iVar37 + 0x4c) + (uint)uVar43 * 8) == _DAT_00e63654) {
          puVar31 = (undefined4 *)
                    (iVar37 + *(int *)(*(int *)(iVar37 + 0x4c) + (uint)uVar43 * 8 + 4) * 8 + 0xbc);
          goto LAB_003f0b34;
        }
        uVar43 = uVar43 + 1;
      } while (uVar43 < *(ushort *)(iVar37 + 0xaa));
    }
    puVar31 = (undefined4 *)func_0x00b8bcb4(piVar29,_DAT_00e63654,1);
LAB_003f0b34:
    iVar37 = (*(code *)*puVar31)(piVar29,puVar31[1]);
    if (iVar37 == 0) {
      piVar29 = (int *)func_0x00bcd4d4(piVar29,_DAT_00e6365c);
      if (piVar29 == (int *)0x0) goto LAB_003f0fb0;
      iVar37 = *piVar29;
      if (*(ushort *)(iVar37 + 0xaa) == 0) goto LAB_003f0f80;
      uVar43 = 0;
      goto LAB_003f0f60;
    }
    if (piVar29 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar37 = *piVar29;
    if (*(ushort *)(iVar37 + 0xaa) != 0) {
      uVar43 = 0;
      do {
        if (*(int *)(*(int *)(iVar37 + 0x4c) + (uint)uVar43 * 8) == _DAT_00e63654) {
          puVar31 = (undefined4 *)
                    (iVar37 + *(int *)(*(int *)(iVar37 + 0x4c) + (uint)uVar43 * 8 + 4) * 8 + 0xb4);
          goto LAB_003f0bb8;
        }
        uVar43 = uVar43 + 1;
      } while (uVar43 < *(ushort *)(iVar37 + 0xaa));
    }
    puVar31 = (undefined4 *)func_0x00b8bcb4(piVar29,_DAT_00e63654,0);
LAB_003f0bb8:
    piVar35 = (int *)(*(code *)*puVar31)(piVar29,puVar31[1]);
    playerID = _DAT_00e6385c;
    if (piVar35 == (int *)0x0) {
      func_0x00bbf674();
    }
    pCVar33 = *(Connection **)(*piVar35 + 0x18);
    bVar48 = playerID->conn <= pCVar33;
    uVar47 = pCVar33 == playerID->conn;
    if (!(bool)uVar47) goto LAB_003f1a20;
    puVar32 = (undefined2 *)func_0x00bcd704(piVar35);
    uVar1 = *puVar32;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar40 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
    uStack_1a2 = uVar1;
    pvVar10 = (void *)func_0x00bcd24c(_DAT_00e6385c,&uStack_1a2);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar24 = System.String::Concat((void *)0x0,_DAT_00e70a18,pvVar10,(void *)0x0);
    if (pGVar40 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    pEVar25 = GameWorld::GetEnemyByID(pGVar40,pSVar24,(void *)0x0);
    iVar37 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    __this_06 = (DamageProperty *)func_0x00bcd2dc(_DAT_00e64ffc);
    DamageProperty::_ctor(__this_06,(void *)0x0);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_zero(&fStack_1b0,(void *)0x0);
    if (__this_06 == (DamageProperty *)0x0) {
      func_0x00bbf674();
    }
    (__this_06->hitForce).x = fStack_1b0;
    (__this_06->hitForce).y = fStack_1ac;
    (__this_06->hitForce).z = fStack_1a8;
    uStack_1b2 = uVar1;
    uVar70 = func_0x00bcd24c(_DAT_00e6385c,&uStack_1b2);
    if (pNVar9 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    piVar35 = (int *)(**(code **)((int)pNVar9->klass + 0x17c))
                               (pNVar9,uVar70,*(undefined4 *)((int)pNVar9->klass + 0x180));
    if (__this_06 == (DamageProperty *)0x0) {
      func_0x00bbf674();
    }
    pNVar15 = _DAT_00e635dc;
    if (piVar35 == (int *)0x0) {
      func_0x00bbf674();
    }
    pCVar33 = *(Connection **)(*piVar35 + 0x18);
    if (pCVar33 != pNVar15->conn) goto LAB_003f1a54;
    piVar35 = (int *)func_0x00bcd704(piVar35);
    __this_06->damage = *piVar35;
    if (__this_06 == (DamageProperty *)0x0) {
      func_0x00bbf674();
    }
    __this_06->wType = 0xf;
    if (pEVar25 == (Enemy *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = Enemy::GetTransform(pEVar25,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_1c0,pUVar5);
    UVar49 = UnityEngine.Vector3::get_up(auStack_1cc,(void *)0x0);
    b_02.y = (float)extraout_s4_08;
    b_02.x = (float)extraout_s3_03;
    b_02.z = extraout_s5_08;
    UnityEngine.Vector3::op_Addition(&fStack_1d8,UVar49,b_02,(void *)0x0);
    if (__this_06 == (DamageProperty *)0x0) {
      func_0x00bbf674();
    }
    (__this_06->hitpoint).x = fStack_1d8;
    (__this_06->hitpoint).y = fStack_1d4;
    (__this_06->hitpoint).z = fStack_1d0;
    if (__this_06 == (DamageProperty *)0x0) {
      func_0x00bbf674();
      uRam00000028 = iVar37 < 0x3c;
      func_0x00bbf674();
    }
    else {
      __this_06->criticalAttack = iVar37 < 0x3c;
    }
    __this_06->isLocal = true;
    if (pEVar25 == (Enemy *)0x0) {
      func_0x00bbf674();
    }
    Enemy::HitEnemy(pEVar25,__this_06,(void *)0x0);
  } while( true );
  while( true ) {
    uVar44 = uVar44 + 1;
    pNVar27 = (NetworkManager *)(uVar44 & 0xffff);
    if ((NetworkManager *)(uint)*(ushort *)(iVar37 + 0xaa) <= pNVar27) break;
LAB_003f1440:
    pNVar27 = (NetworkManager *)(uVar44 & 0xffff);
    if (*(int *)(*(int *)(iVar37 + 0x4c) + (int)pNVar27 * 8) == _DAT_00e6365c) {
      puVar31 = (undefined4 *)
                (iVar37 + *(int *)(*(int *)(iVar37 + 0x4c) + (int)pNVar27 * 8 + 4) * 8 + 0xb4);
      goto LAB_003f1484;
    }
  }
LAB_003f1460:
  puVar31 = (undefined4 *)func_0x00b8bcb4(piVar29,_DAT_00e6365c,0);
LAB_003f1484:
  (*(code *)*puVar31)(piVar29,puVar31[1]);
LAB_003f1494:
  if (__this_03 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  piVar29 = (int *)(**(code **)((int)__this_03->klass + 0x16c))
                             (__this_03,*(undefined4 *)((int)__this_03->klass + 0x170));
  if (piVar29 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar37 = *piVar29;
  if ((NetworkManager *)(uint)*(ushort *)(iVar37 + 0xaa) != (NetworkManager *)0x0) {
    uVar44 = 0;
    do {
      pNVar27 = (NetworkManager *)(uVar44 & 0xffff);
      if (*(int *)(*(int *)(iVar37 + 0x4c) + (int)pNVar27 * 8) == _DAT_00e6370c) {
        puVar31 = (undefined4 *)
                  (iVar37 + *(int *)(*(int *)(iVar37 + 0x4c) + (int)pNVar27 * 8 + 4) * 8 + 0xb4);
        goto LAB_003f1568;
      }
      uVar44 = uVar44 + 1;
      pNVar27 = (NetworkManager *)(uVar44 & 0xffff);
    } while (pNVar27 < (NetworkManager *)(uint)*(ushort *)(iVar37 + 0xaa));
  }
  puVar31 = (undefined4 *)func_0x00b8bcb4(piVar29,_DAT_00e6370c,0);
LAB_003f1568:
  piVar29 = (int *)(*(code *)*puVar31)(piVar29,puVar31[1]);
  pNVar15 = (NetworkManager *)&DAT_00e63654;
  do {
    if (piVar29 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar37 = *piVar29;
    if ((NetworkManager *)(uint)*(ushort *)(iVar37 + 0xaa) != (NetworkManager *)0x0) {
      uVar44 = 0;
      do {
        pNVar27 = (NetworkManager *)(uVar44 & 0xffff);
        if (*(int *)(*(int *)(iVar37 + 0x4c) + (int)pNVar27 * 8) == _DAT_00e63654) {
          puVar31 = (undefined4 *)
                    (iVar37 + *(int *)(*(int *)(iVar37 + 0x4c) + (int)pNVar27 * 8 + 4) * 8 + 0xbc);
          goto LAB_003f1630;
        }
        uVar44 = uVar44 + 1;
        pNVar27 = (NetworkManager *)(uVar44 & 0xffff);
      } while (pNVar27 < (NetworkManager *)(uint)*(ushort *)(iVar37 + 0xaa));
    }
    puVar31 = (undefined4 *)func_0x00b8bcb4(piVar29,_DAT_00e63654,1);
LAB_003f1630:
    iVar37 = (*(code *)*puVar31)(piVar29,puVar31[1]);
    if (iVar37 == 0) {
      piVar29 = (int *)func_0x00bcd4d4(piVar29,_DAT_00e6365c);
      if (piVar29 == (int *)0x0) {
        return;
      }
      iVar37 = *piVar29;
      if (*(ushort *)(iVar37 + 0xaa) == 0) goto LAB_003f18c0;
      uVar43 = 0;
      goto LAB_003f18a0;
    }
    if (piVar29 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar37 = *piVar29;
    if ((NetworkManager *)(uint)*(ushort *)(iVar37 + 0xaa) != (NetworkManager *)0x0) {
      uVar44 = 0;
      do {
        pNVar27 = (NetworkManager *)(uVar44 & 0xffff);
        if (*(int *)(*(int *)(iVar37 + 0x4c) + (int)pNVar27 * 8) == _DAT_00e63654) {
          puVar31 = (undefined4 *)
                    (iVar37 + *(int *)(*(int *)(iVar37 + 0x4c) + (int)pNVar27 * 8 + 4) * 8 + 0xb4);
          goto LAB_003f16b0;
        }
        uVar44 = uVar44 + 1;
        pNVar27 = (NetworkManager *)(uVar44 & 0xffff);
      } while (pNVar27 < (NetworkManager *)(uint)*(ushort *)(iVar37 + 0xaa));
    }
    puVar31 = (undefined4 *)func_0x00b8bcb4(piVar29,_DAT_00e63654,0);
LAB_003f16b0:
    piVar35 = (int *)(*(code *)*puVar31)(piVar29,puVar31[1]);
    playerID = _DAT_00e635dc;
    if (piVar35 == (int *)0x0) {
      func_0x00bbf674();
    }
    pCVar33 = *(Connection **)(*piVar35 + 0x18);
    bVar48 = playerID->conn <= pCVar33;
    uVar47 = pCVar33 == playerID->conn;
    if (!(bool)uVar47) goto LAB_003f19d8;
    puVar31 = (undefined4 *)func_0x00bcd704(piVar35);
    playerID = (NetworkManager *)*puVar31;
    pNStack_1e0 = playerID;
    uVar70 = func_0x00bcd24c(_DAT_00e635dc,&pNStack_1e0);
    if (__this_03 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    piVar35 = (int *)(**(code **)((int)__this_03->klass + 0x17c))
                               (__this_03,uVar70,*(undefined4 *)((int)__this_03->klass + 0x180));
    pNVar27 = _DAT_00e635dc;
    if (piVar35 == (int *)0x0) {
      func_0x00bbf674();
    }
    pCVar33 = *(Connection **)(*piVar35 + 0x18);
    bVar48 = pNVar27->conn <= pCVar33;
    uVar47 = pCVar33 == pNVar27->conn;
    if (!(bool)uVar47) goto LAB_003f19fc;
    puVar31 = (undefined4 *)func_0x00bcd704(piVar35);
    fVar63 = (float)VectorSignedToFloat(*puVar31,(byte)(in_fpscr >> 0x16) & 3);
    bVar48 = (**(code **)((int)__this->klass + 0xe4))
                       (__this,*(undefined4 *)((int)__this->klass + 0xe8));
    __this_08 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65000);
    PlayerHitPlayerRequest::_ctor
              (__this_08,(short)(int)(fVar63 * 0.35),(int)playerID,false,bVar48,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar27 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
    if (pNVar27 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(pNVar27,__this_08,(void *)0x0);
  } while( true );
  while (uVar43 = uVar43 + 1, uVar43 < *(ushort *)(iVar37 + 0xaa)) {
LAB_003f0f60:
    if (*(int *)(*(int *)(iVar37 + 0x4c) + (uint)uVar43 * 8) == _DAT_00e6365c) {
      puVar31 = (undefined4 *)
                (iVar37 + *(int *)(*(int *)(iVar37 + 0x4c) + (uint)uVar43 * 8 + 4) * 8 + 0xb4);
      goto LAB_003f0fa0;
    }
  }
LAB_003f0f80:
  puVar31 = (undefined4 *)func_0x00b8bcb4(piVar29,_DAT_00e6365c,0);
LAB_003f0fa0:
  (*(code *)*puVar31)(piVar29,puVar31[1]);
LAB_003f0fb0:
  if (__this_04 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  piVar29 = (int *)(**(code **)((int)__this_04->klass + 0x16c))
                             (__this_04,*(undefined4 *)((int)__this_04->klass + 0x170));
  if (piVar29 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar37 = *piVar29;
  if (*(ushort *)(iVar37 + 0xaa) != 0) {
    uVar43 = 0;
    do {
      if (*(int *)(*(int *)(iVar37 + 0x4c) + (uint)uVar43 * 8) == _DAT_00e6370c) {
        puVar31 = (undefined4 *)
                  (iVar37 + *(int *)(*(int *)(iVar37 + 0x4c) + (uint)uVar43 * 8 + 4) * 8 + 0xb4);
        goto LAB_003f1084;
      }
      uVar43 = uVar43 + 1;
    } while (uVar43 < *(ushort *)(iVar37 + 0xaa));
  }
  puVar31 = (undefined4 *)func_0x00b8bcb4(piVar29,_DAT_00e6370c,0);
LAB_003f1084:
  pNVar27 = (NetworkManager *)(*(code *)*puVar31)(piVar29,puVar31[1]);
  pNVar15 = (NetworkManager *)&DAT_00e63654;
LAB_003f10f4:
  if (pNVar27 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar10 = pNVar27->klass;
  if (*(ushort *)((int)pvVar10 + 0xaa) != 0) {
    uVar43 = 0;
    do {
      if (*(int *)(*(int *)((int)pvVar10 + 0x4c) + (uint)uVar43 * 8) == _DAT_00e63654) {
        puVar31 = (undefined4 *)
                  ((int)pvVar10 +
                  *(int *)(*(int *)((int)pvVar10 + 0x4c) + (uint)uVar43 * 8 + 4) * 8 + 0xbc);
        goto LAB_003f115c;
      }
      uVar43 = uVar43 + 1;
    } while (uVar43 < *(ushort *)((int)pvVar10 + 0xaa));
  }
  puVar31 = (undefined4 *)func_0x00b8bcb4(pNVar27,_DAT_00e63654,1);
LAB_003f115c:
  iVar37 = (*(code *)*puVar31)(pNVar27,puVar31[1]);
  if (iVar37 == 0) {
    piVar29 = (int *)func_0x00bcd4d4(pNVar27,_DAT_00e6365c);
    if (piVar29 == (int *)0x0) goto LAB_003f1494;
    iVar37 = *piVar29;
    if ((NetworkManager *)(uint)*(ushort *)(iVar37 + 0xaa) == (NetworkManager *)0x0)
    goto LAB_003f1460;
    uVar44 = 0;
    goto LAB_003f1440;
  }
  if (pNVar27 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar10 = pNVar27->klass;
  if (*(ushort *)((int)pvVar10 + 0xaa) != 0) {
    uVar43 = 0;
    do {
      if (*(int *)(*(int *)((int)pvVar10 + 0x4c) + (uint)uVar43 * 8) == _DAT_00e63654) {
        puVar31 = (undefined4 *)
                  ((int)pvVar10 +
                  *(int *)(*(int *)((int)pvVar10 + 0x4c) + (uint)uVar43 * 8 + 4) * 8 + 0xb4);
        goto LAB_003f11dc;
      }
      uVar43 = uVar43 + 1;
    } while (uVar43 < *(ushort *)((int)pvVar10 + 0xaa));
  }
  puVar31 = (undefined4 *)func_0x00b8bcb4(pNVar27,_DAT_00e63654,0);
LAB_003f11dc:
  piVar35 = (int *)(*(code *)*puVar31)(pNVar27,puVar31[1]);
  playerID = _DAT_00e635dc;
  if (piVar35 == (int *)0x0) {
    func_0x00bbf674();
  }
  pCVar33 = *(Connection **)(*piVar35 + 0x18);
  bVar48 = playerID->conn <= pCVar33;
  uVar47 = 0;
  if (pCVar33 == playerID->conn) {
    piVar29 = (int *)func_0x00bcd704(piVar35);
    iVar37 = *piVar29;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar23 = GameApp::GetGameMode(pGVar6,(void *)0x0);
    if (pGVar23 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    iVar11 = GameMode::get_ModePlay(pGVar23,(void *)0x0);
    if (iVar11 == 9) {
      iStack_1dc = iVar37;
      uVar70 = func_0x00bcd24c(_DAT_00e635dc,&iStack_1dc);
      if (__this_04 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      piVar29 = (int *)(**(code **)((int)__this_04->klass + 0x17c))
                                 (__this_04,uVar70,*(undefined4 *)((int)__this_04->klass + 0x180));
      pNVar9 = _DAT_00e635dc;
      if (piVar29 == (int *)0x0) {
        func_0x00bbf674();
      }
      if (*(Connection **)(*piVar29 + 0x18) != pNVar9->conn) {
        func_0x00bec858(&uStack_8c,*(Connection **)(*piVar29 + 0x18),pNVar9);
        uVar70 = func_0x00bc0478(uStack_8c);
        func_0x00bbf534(uVar70,0);
        func_0x00bf260c(&uStack_8c);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      puVar31 = (undefined4 *)func_0x00bcd704(piVar29);
      fVar63 = (float)VectorSignedToFloat(*puVar31,(byte)(in_fpscr >> 0x16) & 3);
      bVar48 = (**(code **)((int)__this->klass + 0xe4))
                         (__this,*(undefined4 *)((int)__this->klass + 0xe8));
      __this_07 = (PlayerHitItemRequest *)func_0x00bcd2dc(_DAT_00e65004);
      PlayerHitItemRequest::_ctor
                (__this_07,(short)(int)(fVar63 * 0.35),iVar37,false,bVar48,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar6 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pNVar9 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
      if (pNVar9 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      NetworkManager::SendRequest(pNVar9,__this_07,(void *)0x0);
    }
    goto LAB_003f10f4;
  }
LAB_003f19b4:
  func_0x00bec858(&uStack_88,pCVar33,playerID);
  uVar70 = func_0x00bc0478(uStack_88);
  func_0x00bbf534(uVar70,0);
  func_0x00bf260c(&uStack_88);
  pCVar33 = extraout_r1_02;
LAB_003f19d8:
  func_0x00bec858(&uStack_90,pCVar33,playerID);
  uVar70 = func_0x00bc0478(uStack_90);
  func_0x00bbf534(uVar70,0);
  func_0x00bf260c(&uStack_90);
  pCVar33 = extraout_r1_03;
LAB_003f19fc:
  func_0x00bec858(&fStack_94,pCVar33,pNVar27);
  uVar70 = func_0x00bc0478(fStack_94);
  func_0x00bbf534(uVar70,0);
  func_0x00bf260c(&fStack_94);
  pCVar33 = extraout_r1_04;
LAB_003f1a20:
  func_0x00bec858(&uStack_78,pCVar33,playerID);
  uVar70 = func_0x00bc0478(uStack_78);
  func_0x00bbf534(uVar70,0);
  func_0x00bf260c(&uStack_78);
  pCVar33 = extraout_r1_05;
  if ((bool)uVar47) {
    pCVar33 = (Connection *)((int)piVar35 + (uint)bVar48 + ((uint)piVar35 >> 0x10));
  }
LAB_003f1a54:
  func_0x00bec858(auStack_74,pCVar33,pNVar15);
  uVar70 = func_0x00bc0478(auStack_74[0]);
  func_0x00bbf534(uVar70,0);
  func_0x00bf260c(auStack_74);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
  while (uVar43 = uVar43 + 1, uVar43 < *(ushort *)(iVar37 + 0xaa)) {
LAB_003f18a0:
    if (*(int *)(*(int *)(iVar37 + 0x4c) + (uint)uVar43 * 8) == _DAT_00e6365c) {
      puVar31 = (undefined4 *)
                (iVar37 + *(int *)(*(int *)(iVar37 + 0x4c) + (uint)uVar43 * 8 + 4) * 8 + 0xb4);
      goto LAB_003f18e0;
    }
  }
LAB_003f18c0:
  puVar31 = (undefined4 *)func_0x00b8bcb4(piVar29,_DAT_00e6365c,0);
LAB_003f18e0:
  (*(code *)*puVar31)(piVar29,puVar31[1]);
  return;
}
