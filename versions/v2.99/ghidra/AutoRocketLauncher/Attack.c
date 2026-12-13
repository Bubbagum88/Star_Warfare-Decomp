// AutoRocketLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AutoRocketLauncher__Attack (AutoRocketLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3ffd74

/* WARNING: Removing unreachable block (ram,0x0040f8a8) */
/* WARNING: Removing unreachable block (ram,0x0040f8b4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoRocketLauncher::Attack(AutoRocketLauncher *__this,float deltaTime,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  AudioManager *__this_00;
  System_String *name;
  float *pfVar2;
  float *pfVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_GameObject *pUVar5;
  ProjectileScript *__this_01;
  GameMode *__this_02;
  PlayerFireRocketRequest *__this_03;
  NetworkManager *__this_04;
  float extraout_r0;
  float extraout_r0_00;
  GameApp *pGVar6;
  UserState *pUVar7;
  void *extraout_r1;
  void *extraout_r1_00;
  void *pvVar8;
  void *extraout_r2;
  void *extraout_r2_00;
  UnityEngine_Camera *method_00;
  AlphaAnimationScript *pAVar9;
  ThirdPersonStandardCameraScript *pTVar10;
  float fVar11;
  int iVar12;
  UnityEngine_Transform *pUVar13;
  uint in_fpscr;
  float fVar14;
  float fVar15;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar16;
  float extraout_s1;
  undefined1 extraout_var [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar18 [16];
  undefined4 extraout_s3;
  undefined1 auVar19 [16];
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
  undefined1 extraout_var_03 [12];
  undefined1 auVar21 [16];
  UnityEngine_Quaternion UVar22;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar23 [16];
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
  undefined4 uVar24;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 dir;
  undefined8 uVar25;
  UnityEngine_Quaternion rotation;
  void *pvVar26;
  void *pvVar27;
  void *pvVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  UnityEngine_Transform UStack_118;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined1 auStack_fc [12];
  UnityEngine_Transform UStack_f0;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  UnityEngine_Transform UStack_cc;
  UnityEngine_Camera UStack_c0;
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
  
  if (cRam00e72d44 == '\0') {
    func_0x00b9583c(deltaTime,0x60a);
    cRam00e72d44 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
  __this->shootCount = 1;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAutoShootTime = extraout_r0_00;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0);
  iVar12 = __this->enegyConsume;
  if (pUVar7 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::UseEnegy(pUVar7,iVar12,(void *)0x0);
  pAVar9 = __this->aas;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pAVar9,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pAVar9 = __this->aas;
    pvVar8 = extraout_r1;
    if (pAVar9 == (AlphaAnimationScript *)0x0) {
      func_0x00bbf674();
      pvVar8 = extraout_r1_00;
    }
    AlphaAnimationScript::StartAnimation(pAVar9,pvVar8);
  }
  if (cRam00e72d43 == '\0') {
    func_0x00b9583c(0x610);
    cRam00e72d43 = '\x01';
  }
  func_0x00112de0(&fStack_50,0x18);
  fStack_58 = 0.0;
  fStack_5c = 0.0;
  fStack_60 = 0.0;
  uVar25 = func_0x00112de0(&UStack_90,0x2c);
  pvStack_98 = (void *)0x0;
  pvStack_9c = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  __this_00 = AudioManager::GetInstance((void *)uVar25,(void *)((ulonglong)uVar25 >> 0x20));
  name = Weapon::get_FireSoundName((Weapon *)__this,(void *)0x0);
  pvVar8 = extraout_r2;
  if (__this_00 == (AudioManager *)0x0) {
    func_0x00bbf674();
    pvVar8 = extraout_r2_00;
  }
  AudioManager::PlaySound(__this_00,name,pvVar8);
  func_0x00112de0(&fStack_50,0x18);
  pTVar10 = __this->gameCamera;
  method_00 = __this->cameraComponent;
  if (pTVar10 == (ThirdPersonStandardCameraScript *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)apvStack_a8,pTVar10);
  iVar12 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  pTVar10 = __this->gameCamera;
  if (pTVar10 == (ThirdPersonStandardCameraScript *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_b0,pTVar10);
  fVar14 = (float)VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
  UStack_118.m_CachedPtr = (void *)0x0;
  UStack_118.monitor = (void *)0x0;
  UStack_118.klass = (void *)0x0;
  auVar17._0_4_ =
       func_0x00ae7d38(&UStack_118,apvStack_a8[0],fVar14 - (float)pvStack_ac,0x42480000,0);
  auVar17._4_12_ = extraout_var;
  UVar16 = auVar17._0_12_;
  if (method_00 == (UnityEngine_Camera *)0x0) {
    auVar18._0_4_ = func_0x00bbf674();
    auVar18._4_12_ = extraout_var_00;
    UVar16 = auVar18._0_12_;
  }
  UnityEngine.Camera::ScreenToWorldPoint(&UStack_c0,UVar16,method_00);
  pvVar8 = UStack_c0.m_CachedPtr;
  pUVar13 = __this->cameraTransform;
  if (pUVar13 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar19._0_12_ = UnityEngine.Transform::get_position(&UStack_cc,pUVar13);
  auVar19._12_4_ = extraout_s3;
  uVar30 = extraout_s4;
  fVar14 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar19._0_4_ = func_0x00ba83b8();
    auVar19._4_12_ = extraout_var_01;
    uVar30 = extraout_s4_00;
    fVar14 = extraout_s5_00;
  }
  uVar29 = 0;
  UVar16.x = auVar19._12_4_;
  UVar16.y = (float)uVar30;
  UVar16.z = fVar14;
  pvVar26 = UStack_cc.klass;
  pvVar27 = UStack_cc.monitor;
  pvVar28 = UStack_cc.m_CachedPtr;
  UnityEngine.Vector3::op_Subtraction(&fStack_d8,auVar19._0_12_,UVar16,(void *)0x0);
  fStack_60 = fStack_d8;
  fStack_5c = fStack_d4;
  fStack_58 = fStack_d0;
  func_0x00ae8d14(&uStack_e4,&fStack_60,0,fStack_d4,pvVar8,pvVar26,pvVar27,pvVar28,uVar29);
  pUVar13 = __this->cameraTransform;
  if (pUVar13 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar16 = UnityEngine.Transform::get_position(&UStack_f0,pUVar13);
  UVar16 = UnityEngine.Vector3::op_Multiply(auStack_fc,UVar16,d,(void *)0x0);
  uVar30 = 0;
  b.y = (float)extraout_s4_01;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5_01;
  UnityEngine.Vector3::op_Addition(&uStack_108,UVar16,b,(void *)0x0);
  fVar15 = (float)func_0x00ae8cd0(&fStack_50,uStack_108,uStack_104,uStack_100,uStack_e4,uStack_e0,
                                  uStack_dc,0,uVar30);
  fVar14 = extraout_s1;
  fVar11 = extraout_s2;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    fVar15 = (float)func_0x00ba83b8();
    fVar14 = extraout_s1_00;
    fVar11 = extraout_s2_00;
  }
  iVar12 = *(int *)(_DAT_00e64ff4 + 0x50);
  ray.m_Direction.y = fStack_40;
  ray.m_Direction.x = fStack_44;
  ray.m_Direction.z = (float)pUStack_3c;
  ray.m_Origin.y = fStack_4c;
  ray.m_Origin.x = fStack_50;
  ray.m_Origin.z = fStack_48;
  bVar1 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,&UStack_90,fVar15,0x447a0000,
                     (void *)(1 << (*(uint *)(iVar12 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar12 + 0xc) & 0x1f) |
                              1 << (*(uint *)(iVar12 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar12 + 8) & 0x1f) |
                              1 << (*(uint *)(iVar12 + 0x24) & 0x1f) |
                             1 << (*(uint *)(iVar12 + 0x40) & 0x1f)));
  if (bVar1) {
    func_0x00b85d28(&UStack_118,&UStack_90,0);
  }
  else {
    pUVar13 = __this->cameraTransform;
    if (pUVar13 == (UnityEngine_Transform *)0x0) {
      fVar15 = (float)func_0x00bbf674();
      fVar14 = extraout_s1_01;
      fVar11 = extraout_s2_01;
    }
    UnityEngine.Transform::TransformPoint(&UStack_118,fVar15,fVar14,fVar11,pUVar13);
  }
  pvVar8 = UStack_118.m_CachedPtr;
  (__this->aimTarget).x = (float)UStack_118.klass;
  pfVar2 = &(__this->aimTarget).y;
  *pfVar2 = (float)UStack_118.monitor;
  pfVar3 = &(__this->aimTarget).z;
  *pfVar3 = (float)UStack_118.m_CachedPtr;
  pUVar13 = __this->gunfire;
  if (pUVar13 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar20._0_12_ = UnityEngine.Transform::get_position(&UStack_118,pUVar13);
  auVar20._12_4_ = extraout_s3_01;
  uVar30 = extraout_s4_02;
  fVar14 = extraout_s5_02;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar20._0_4_ = func_0x00ba83b8();
    auVar20._4_12_ = extraout_var_02;
    uVar30 = extraout_s4_03;
    fVar14 = extraout_s5_03;
  }
  uVar29 = 0;
  b_00.x = auVar20._12_4_;
  b_00.y = (float)uVar30;
  b_00.z = fVar14;
  pvVar26 = UStack_118.klass;
  pvVar27 = UStack_118.monitor;
  pvVar28 = UStack_118.m_CachedPtr;
  UnityEngine.Vector3::op_Subtraction(&UStack_c0,auVar20._0_12_,b_00,(void *)0x0);
  pvStack_a0 = UStack_c0.klass;
  pvStack_9c = UStack_c0.monitor;
  pvStack_98 = UStack_c0.m_CachedPtr;
  func_0x00ae8d14(&UStack_cc,&pvStack_a0,0,UStack_c0.monitor,pvVar8,pvVar26,pvVar27,pvVar28,uVar29);
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e70d04,(void *)0x0);
  pUVar5 = (UnityEngine_GameObject *)0x0;
  if (pUVar4 != (UnityEngine_Object *)0x0) {
    if (pUVar4->klass != _DAT_00e64608) {
      pUVar4 = (UnityEngine_Object *)0x0;
    }
    pUVar5 = (UnityEngine_GameObject *)pUVar4;
  }
  pUVar13 = __this->gunfire;
  if (pUVar13 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar16 = UnityEngine.Transform::get_position((UnityEngine_Transform *)&UStack_c0,pUVar13);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar21._0_4_ = func_0x00ba83b8();
    auVar21._4_12_ = extraout_var_03;
    UVar16 = auVar21._0_12_;
  }
  UVar22 = UnityEngine.Quaternion::LookRotation(&UStack_118,UVar16,(void *)0x0);
  uVar30 = extraout_s4_04;
  uVar29 = extraout_s5_04;
  uVar24 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar22.x = (float)func_0x00ba83b8();
    UVar22.y = (float)extraout_var_04._0_4_;
    UVar22.z = (float)extraout_var_04._4_4_;
    UVar22.w = (float)extraout_var_04._8_4_;
    uVar30 = extraout_s4_05;
    uVar29 = extraout_s5_05;
    uVar24 = extraout_s6_00;
  }
  rotation.x = UVar22.w;
  rotation.y = (float)uVar30;
  rotation.w = (float)uVar24;
  rotation.z = (float)uVar29;
  pUVar5 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar5,UVar22._0_12_,rotation,UStack_c0.klass);
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = (ProjectileScript *)
              UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar5,_DAT_00e68944);
  if (__this_01 == (ProjectileScript *)0x0) {
    func_0x00bbf674();
  }
  (__this_01->dir).x = (float)UStack_cc.klass;
  (__this_01->dir).y = (float)UStack_cc.monitor;
  (__this_01->dir).z = (float)UStack_cc.m_CachedPtr;
  fVar14 = __this->rocketFlySpeed;
  if (__this_01 == (ProjectileScript *)0x0) {
    func_0x00bbf674();
    fVar11 = __this->bombRange;
    fRam00000058 = fVar14;
    func_0x00bbf674();
    fVar14 = __this->hitForce;
    fRam00000054 = fVar11;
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
    __this_01->flySpeed = fVar14;
    __this_01->explodeRadius = __this->bombRange;
    __this_01->hitForce = __this->hitForce;
    __this_01->life = 8.0;
    __this_01->damage = (int)__this->damage;
  }
  ProjectileScript::set_GunType(__this_01,0xe,(void *)0x0);
  fVar14 = *pfVar3;
  fVar11 = *pfVar2;
  fVar15 = (__this->aimTarget).x;
  if (__this_01 == (ProjectileScript *)0x0) {
    func_0x00bbf674();
  }
  (__this_01->targetPos).x = fVar15;
  (__this_01->targetPos).y = fVar11;
  (__this_01->targetPos).z = fVar14;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0);
  if (pUVar7 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar12 = UserState::GetWeaponBagIndex(pUVar7,(Weapon *)__this,(void *)0x0);
  if (__this_01 == (ProjectileScript *)0x0) {
    func_0x00bbf674();
    bRam00000071 = (byte)iVar12;
    func_0x00bbf674();
  }
  else {
    __this_01->bagIndex = (byte)iVar12;
  }
  __this_01->weapon = (Weapon *)__this;
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameApp::GetGameMode(pGVar6,(void *)0x0);
  if (__this_02 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsMultiPlayer(__this_02,(void *)0x0);
  if (bVar1) {
    pUVar13 = __this->gunfire;
    if (pUVar13 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_118,pUVar13);
    __this_03 = (PlayerFireRocketRequest *)func_0x00bcd2dc(_DAT_00e65010);
    auVar23._4_12_ = extraout_var_05;
    auVar23._0_4_ = extraout_s0;
    dir.x = extraout_var_05._8_4_;
    dir.y = (float)extraout_s4_06;
    dir.z = extraout_s5_06;
    PlayerFireRocketRequest::_ctor(__this_03,0xe,auVar23._0_12_,dir,UStack_118.klass);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_04 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
    if (__this_04 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(__this_04,__this_03,(void *)0x0);
  }
  return;
}
