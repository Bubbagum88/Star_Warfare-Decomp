// GrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GrenadeLauncher__Attack (GrenadeLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x16949c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeLauncher::Attack(GrenadeLauncher *__this,float deltaTime,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  float extraout_r0;
  AudioManager *__this_00;
  UnityEngine_Transform *pUVar2;
  GameApp *pGVar3;
  float *pfVar4;
  float *pfVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_GameObject *pUVar7;
  WWWBehaviorScript *pWVar8;
  UISprite *__this_01;
  PlayerFireRocketRequest *__this_02;
  undefined4 extraout_r1;
  void *pvVar9;
  GameMode *pGVar10;
  int iVar11;
  ThirdPersonStandardCameraScript *pTVar12;
  float fVar13;
  NetworkManager *__this_03;
  Player *__this_04;
  UserState *pUVar14;
  UnityEngine_Camera *method_00;
  uint in_fpscr;
  float fVar15;
  float fVar16;
  undefined4 extraout_s0;
  float extraout_s1;
  UnityEngine_Vector3 UVar17;
  undefined1 extraout_var [12];
  undefined1 auVar18 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar19 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar20 [16];
  undefined4 extraout_s3;
  undefined1 auVar21 [16];
  float extraout_s1_00;
  float extraout_s1_01;
  undefined1 extraout_var_02 [12];
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar22 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 auVar23 [16];
  UnityEngine_Quaternion UVar24;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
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
  UnityEngine_GameObject *pUVar27;
  ulonglong uVar28;
  undefined8 uVar29;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  void *pvVar30;
  void *pvVar31;
  WWWManager *pWVar32;
  void *pvVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  UnityEngine_Transform UStack_130;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined1 auStack_114 [12];
  UnityEngine_Transform UStack_108;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  UnityEngine_Transform UStack_f0;
  UnityEngine_Transform UStack_e4;
  UnityEngine_Camera UStack_d8;
  UnityEngine_Transform UStack_c8;
  undefined1 auStack_b8 [4];
  void *pvStack_b4;
  void *apvStack_b0 [2];
  void *pvStack_a8;
  void *pvStack_a4;
  void *pvStack_a0;
  UnityEngine_RaycastHit UStack_98;
  void *pvStack_68;
  void *pvStack_64;
  void *pvStack_60;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  UnityEngine_Transform *pUStack_44;
  
  if (cRam00e63074 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x13ac);
    cRam00e63074 = '\x01';
  }
  func_0x00112de0(deltaTime,&fStack_58,0x18);
  pvStack_60 = (void *)0x0;
  pvStack_64 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  func_0x00112de0(&UStack_98,0x2c);
  pvStack_a0 = (void *)0x0;
  pvStack_a4 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  __this_04 = __this->player;
  if (__this_04 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = Player::GetTransform(__this_04,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar17 = UnityEngine.Transform::get_position(&UStack_130,pUVar2);
  if (__this_00 == (AudioManager *)0x0) {
    auVar18._0_4_ = func_0x00bbf674();
    auVar18._4_12_ = extraout_var;
    UVar17 = auVar18._0_12_;
  }
  AudioManager::PlaySoundAt(__this_00,_DAT_00e70a24,UVar17,UStack_130.klass);
  uVar28 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar28 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar28 = func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)uVar28,(void *)(uVar28 >> 0x20));
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar14 = pGVar3->userState;
  iVar11 = __this->enegyConsume;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::UseEnegy(pUVar14,iVar11,(void *)0x0);
  func_0x00112de0(&fStack_58,0x18);
  pTVar12 = __this->gameCamera;
  method_00 = __this->cameraComponent;
  if (pTVar12 == (ThirdPersonStandardCameraScript *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)apvStack_b0,pTVar12);
  iVar11 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  pTVar12 = __this->gameCamera;
  if (pTVar12 == (ThirdPersonStandardCameraScript *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_b8,pTVar12);
  fVar15 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
  UStack_c8.m_CachedPtr = (void *)0x0;
  UStack_c8.monitor = (void *)0x0;
  UStack_c8.klass = (void *)0x0;
  auVar19._0_4_ = func_0x00ae7d38(&UStack_c8,apvStack_b0[0],fVar15 - (float)pvStack_b4,0x42480000,0)
  ;
  auVar19._4_12_ = extraout_var_00;
  UVar17 = auVar19._0_12_;
  if (method_00 == (UnityEngine_Camera *)0x0) {
    auVar20._0_4_ = func_0x00bbf674();
    auVar20._4_12_ = extraout_var_01;
    UVar17 = auVar20._0_12_;
  }
  UnityEngine.Camera::ScreenToWorldPoint(&UStack_d8,UVar17,method_00);
  pvVar9 = UStack_d8.m_CachedPtr;
  pUVar2 = __this->cameraTransform;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar21._0_12_ = UnityEngine.Transform::get_position(&UStack_e4,pUVar2);
  auVar21._12_4_ = extraout_s3;
  uVar35 = extraout_s4;
  fVar15 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar21._0_4_ = func_0x00ba83b8();
    auVar21._4_12_ = extraout_var_02;
    uVar35 = extraout_s4_00;
    fVar15 = extraout_s5_00;
  }
  uVar34 = 0;
  UVar17.x = auVar21._12_4_;
  UVar17.y = (float)uVar35;
  UVar17.z = fVar15;
  pvVar30 = UStack_e4.klass;
  pvVar31 = UStack_e4.monitor;
  pWVar32 = UStack_e4.m_CachedPtr;
  UnityEngine.Vector3::op_Subtraction(&UStack_f0,auVar21._0_12_,UVar17,(void *)0x0);
  pvStack_68 = UStack_f0.klass;
  pvStack_64 = UStack_f0.monitor;
  pvStack_60 = UStack_f0.m_CachedPtr;
  func_0x00ae8d14(&uStack_fc,&pvStack_68,0,UStack_f0.monitor,pvVar9,pvVar30,pvVar31,pWVar32,uVar34);
  pUVar2 = __this->cameraTransform;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar17 = UnityEngine.Transform::get_position(&UStack_108,pUVar2);
  UVar17 = UnityEngine.Vector3::op_Multiply(auStack_114,UVar17,d,(void *)0x0);
  uVar35 = 0;
  b.y = (float)extraout_s4_01;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5_01;
  UnityEngine.Vector3::op_Addition(&uStack_120,UVar17,b,(void *)0x0);
  fVar16 = (float)func_0x00ae8cd0(&fStack_58,uStack_120,uStack_11c,uStack_118,uStack_fc,uStack_f8,
                                  uStack_f4,0,uVar35);
  fVar15 = extraout_s1;
  fVar13 = extraout_s2;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    fVar16 = (float)func_0x00ba83b8();
    fVar15 = extraout_s1_00;
    fVar13 = extraout_s2_00;
  }
  iVar11 = *(int *)(_DAT_00e64ff4 + 0x50);
  ray.m_Direction.y = fStack_48;
  ray.m_Direction.x = fStack_4c;
  ray.m_Direction.z = (float)pUStack_44;
  ray.m_Origin.y = fStack_54;
  ray.m_Origin.x = fStack_58;
  ray.m_Origin.z = fStack_50;
  bVar1 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,&UStack_98,fVar16,0x447a0000,
                     (void *)(1 << (*(uint *)(iVar11 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar11 + 0xc) & 0x1f) |
                              1 << (*(uint *)(iVar11 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar11 + 8) & 0x1f) |
                              1 << (*(uint *)(iVar11 + 0x24) & 0x1f) |
                             1 << (*(uint *)(iVar11 + 0x40) & 0x1f)));
  if (bVar1) {
    func_0x00b85d28(&UStack_130,&UStack_98,0);
    pvVar9 = UStack_130.m_CachedPtr;
  }
  else {
    pUVar2 = __this->cameraTransform;
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      fVar16 = (float)func_0x00bbf674();
      fVar15 = extraout_s1_01;
      fVar13 = extraout_s2_01;
    }
    UnityEngine.Transform::TransformPoint(&UStack_130,fVar16,fVar15,fVar13,pUVar2);
    pvVar9 = UStack_130.m_CachedPtr;
  }
  (__this->aimTarget).x = (float)UStack_130.klass;
  pfVar4 = &(__this->aimTarget).y;
  *pfVar4 = (float)UStack_130.monitor;
  pfVar5 = &(__this->aimTarget).z;
  *pfVar5 = (float)pvVar9;
  pUVar2 = __this->gunfire;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar22._0_12_ = UnityEngine.Transform::get_position(&UStack_c8,pUVar2);
  auVar22._12_4_ = extraout_s3_01;
  uVar35 = extraout_s4_02;
  fVar15 = extraout_s5_02;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar22._0_4_ = func_0x00ba83b8();
    auVar22._4_12_ = extraout_var_03;
    uVar35 = extraout_s4_03;
    fVar15 = extraout_s5_03;
  }
  uVar34 = 0;
  b_00.x = auVar22._12_4_;
  b_00.y = (float)uVar35;
  b_00.z = fVar15;
  pvVar30 = UStack_c8.klass;
  pvVar31 = UStack_c8.monitor;
  pvVar33 = UStack_c8.m_CachedPtr;
  UnityEngine.Vector3::op_Subtraction(&UStack_d8,auVar22._0_12_,b_00,(void *)0x0);
  pvStack_a8 = UStack_d8.klass;
  pvStack_a4 = UStack_d8.monitor;
  pvStack_a0 = UStack_d8.m_CachedPtr;
  func_0x00ae8d14(&UStack_e4,&pvStack_a8,0,UStack_d8.monitor,pvVar9,pvVar30,pvVar31,pvVar33,uVar34);
  pUVar6 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e70a2c,(void *)0x0);
  pUVar7 = (UnityEngine_GameObject *)0x0;
  if (pUVar6 != (UnityEngine_Object *)0x0) {
    if (pUVar6->klass != _DAT_00e64608) {
      pUVar6 = (UnityEngine_Object *)0x0;
    }
    pUVar7 = (UnityEngine_GameObject *)pUVar6;
  }
  pUVar27 = (UnityEngine_GameObject *)((float)UStack_e4.monitor + 0.2);
  pUVar2 = __this->gunfire;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar17 = UnityEngine.Transform::get_position(&UStack_f0,pUVar2);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar23._0_4_ = func_0x00ba83b8();
    auVar23._4_12_ = extraout_var_04;
    UVar17 = auVar23._0_12_;
  }
  UVar24 = UnityEngine.Quaternion::LookRotation(&UStack_130,UVar17,(void *)0x0);
  uVar35 = extraout_s4_04;
  uVar34 = extraout_s5_04;
  uVar26 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar24.x = (float)func_0x00ba83b8();
    UVar24.y = (float)extraout_var_05._0_4_;
    UVar24.z = (float)extraout_var_05._4_4_;
    UVar24.w = (float)extraout_var_05._8_4_;
    uVar35 = extraout_s4_05;
    uVar34 = extraout_s5_05;
    uVar26 = extraout_s6_00;
  }
  rotation.x = UVar24.w;
  rotation.y = (float)uVar35;
  rotation.w = (float)uVar26;
  rotation.z = (float)uVar34;
  pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar7,UVar24._0_12_,rotation,UStack_f0.klass);
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
    pWVar8 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>
                       ((UnityEngine_GameObject *)0x0,_DAT_00e68904);
    func_0x00bbf674();
  }
  else {
    pWVar8 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e68904);
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Transform::GetChild(pUVar2,0,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)pUVar2,_DAT_00e68e28);
  if (pWVar8 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
    pvRam00000014 = UStack_e4.klass;
    pWRam0000001c = UStack_e4.m_CachedPtr;
    pURam00000018 = pUVar27;
    func_0x00bbf674();
  }
  else {
    pWVar8[1].monitor = UStack_e4.klass;
    pWVar8[1].m_CachedPtr = pUVar27;
    pWVar8[1].mWWWManager = UStack_e4.m_CachedPtr;
  }
  pWVar8[1].klass = (void *)0x41000000;
  if (__this_01 == (UISprite *)0x0) {
    func_0x00bbf674();
    uRam00000062 = 0;
    func_0x00bbf674();
  }
  else {
    *(undefined1 *)((int)&(__this_01->mDiffScale).z + 2) = 0;
  }
  *(void **)&__this_01->mChanged = UStack_e4.klass;
  __this_01->mGo = pUVar27;
  (__this_01->mDiffPos).x = (float)UStack_e4.m_CachedPtr;
  fVar15 = __this->rocketFlySpeed;
  if (__this_01 == (UISprite *)0x0) {
    func_0x00bbf674();
    fVar13 = __this->bombRange;
    fRam00000048 = fVar15;
    func_0x00bbf674();
    fVar15 = __this->hitForce;
    fRam00000044 = fVar13;
    func_0x00bbf674();
    fRam00000040 = fVar15;
    func_0x00bbf674();
    uRam00000058 = 0x41000000;
    fVar15 = __this->damage;
    func_0x00bbf674();
    iRam0000005c = (int)fVar15;
    func_0x00bbf674();
  }
  else {
    (__this_01->mDiffRot).x = fVar15;
    (__this_01->mDiffPos).z = __this->bombRange;
    (__this_01->mDiffPos).y = __this->hitForce;
    (__this_01->mDiffScale).x = 8.0;
    (__this_01->mDiffScale).y = (float)(int)__this->damage;
  }
  AdvancedGrenadeShotScript::set_GunType((AdvancedGrenadeShotScript *)__this_01,4,(void *)0x0);
  fVar15 = *pfVar5;
  fVar16 = *pfVar4;
  fVar13 = (__this->aimTarget).x;
  if (__this_01 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  (__this_01->mColor).a = fVar13;
  __this_01->mPivot = (int)fVar16;
  __this_01->mDepth = (int)fVar15;
  uVar28 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar28 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar28 = func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)uVar28,(void *)(uVar28 >> 0x20));
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar14 = pGVar3->userState;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar11 = UserState::GetWeaponBagIndex(pUVar14,(Weapon *)__this,(void *)0x0);
  uVar29 = CONCAT44(extraout_r1,iVar11);
  if (__this_01 == (UISprite *)0x0) {
    uVar29 = func_0x00bbf674();
  }
  *(char *)((int)&(__this_01->mDiffScale).z + 1) = (char)iVar11;
  pGVar3 = GameApp::GetInstance((void *)uVar29,(void *)((ulonglong)uVar29 >> 0x20));
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar10 = pGVar3->gameMode;
  if (pGVar10 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  if (pGVar10-><TypeOfNetwork>k__BackingField != 0) {
    pUVar2 = __this->gunfire;
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_130,pUVar2);
    __this_02 = (PlayerFireRocketRequest *)func_0x00bcd2dc(_DAT_00e65010);
    auVar25._4_12_ = extraout_var_06;
    auVar25._0_4_ = extraout_s0;
    dir.x = extraout_var_06._8_4_;
    dir.y = (float)extraout_s4_06;
    dir.z = extraout_s5_06;
    PlayerFireRocketRequest::_ctor(__this_02,4,auVar25._0_12_,dir,UStack_130.klass);
    uVar28 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
       (uVar28 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
       *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      uVar28 = func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)uVar28,(void *)(uVar28 >> 0x20));
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_03 = pGVar3->networkMgr;
    if (__this_03 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
  }
  return;
}
