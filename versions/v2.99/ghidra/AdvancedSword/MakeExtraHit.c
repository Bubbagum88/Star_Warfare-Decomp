// AdvancedSword - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedSword__MakeExtraHit (AdvancedSword_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x3e1df8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedSword::MakeExtraHit(AdvancedSword *__this,int index,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  AudioManager *__this_00;
  UnityEngine_Transform *pUVar2;
  int iVar3;
  UnityEngine_Object *pUVar4;
  undefined4 *puVar5;
  ProjectileScript *__this_01;
  GameApp *pGVar6;
  GameMode *pGVar7;
  UserState *__this_02;
  PlayerFireRocketRequest *__this_03;
  NetworkManager *__this_04;
  float fVar8;
  ThirdPersonStandardCameraScript *pTVar9;
  Player *__this_05;
  UnityEngine_GameObject *pUVar10;
  UnityEngine_Camera *method_00;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  undefined4 extraout_s0;
  float extraout_s1;
  UnityEngine_Vector3 UVar13;
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar15 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar16 [16];
  undefined4 extraout_s3;
  undefined1 auVar17 [16];
  float extraout_s1_00;
  float extraout_s1_01;
  undefined1 extraout_var_02 [12];
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float d;
  undefined4 extraout_s3_00;
  undefined1 extraout_var_03 [12];
  undefined1 auVar18 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar19 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar20 [16];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar21 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar22 [16];
  UnityEngine_Quaternion UVar23;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 auVar24 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar26 [16];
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
  undefined4 uVar27;
  undefined8 uVar28;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  void *pvVar29;
  void *pvVar30;
  float fVar31;
  void *pvVar32;
  void *pvVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  UnityEngine_Transform UStack_128;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined1 auStack_10c [12];
  UnityEngine_Transform UStack_100;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  UnityEngine_Transform UStack_d8;
  UnityEngine_Camera UStack_cc;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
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
  
  if (cRam00e72cb9 == '\0') {
    func_0x00b9583c(0x88);
    cRam00e72cb9 = '\x01';
  }
  func_0x00112de0(&fStack_50,0x18);
  fStack_58 = 0.0;
  fStack_5c = 0.0;
  fStack_60 = 0.0;
  uVar28 = func_0x00112de0(&UStack_90,0x2c);
  pvStack_98 = (void *)0x0;
  pvStack_9c = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  __this_00 = AudioManager::GetInstance((void *)uVar28,(void *)((ulonglong)uVar28 >> 0x20));
  pUVar10 = __this->gun;
  if (pUVar10 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar13 = UnityEngine.Transform::get_position(&UStack_128,pUVar2);
  if (__this_00 == (AudioManager *)0x0) {
    auVar14._0_4_ = func_0x00bbf674();
    auVar14._4_12_ = extraout_var;
    UVar13 = auVar14._0_12_;
  }
  AudioManager::PlaySoundAt(__this_00,_DAT_00e70a90,UVar13,UStack_128.klass);
  func_0x00112de0(&fStack_50,0x18);
  pTVar9 = __this->gameCamera;
  method_00 = __this->cameraComponent;
  if (pTVar9 == (ThirdPersonStandardCameraScript *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)apvStack_a8,pTVar9);
  iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  pTVar9 = __this->gameCamera;
  if (pTVar9 == (ThirdPersonStandardCameraScript *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_b0,pTVar9);
  fVar11 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  uStack_b8 = 0;
  uStack_bc = 0;
  uStack_c0 = 0;
  auVar15._0_4_ = func_0x00ae7d38(&uStack_c0,apvStack_a8[0],fVar11 - (float)pvStack_ac,0x42480000,0)
  ;
  auVar15._4_12_ = extraout_var_00;
  UVar13 = auVar15._0_12_;
  if (method_00 == (UnityEngine_Camera *)0x0) {
    auVar16._0_4_ = func_0x00bbf674();
    auVar16._4_12_ = extraout_var_01;
    UVar13 = auVar16._0_12_;
  }
  UnityEngine.Camera::ScreenToWorldPoint(&UStack_cc,UVar13,method_00);
  pvVar29 = UStack_cc.m_CachedPtr;
  pUVar2 = __this->cameraTransform;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar17._0_12_ = UnityEngine.Transform::get_position(&UStack_d8,pUVar2);
  auVar17._12_4_ = extraout_s3;
  uVar35 = extraout_s4;
  fVar11 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar17._0_4_ = func_0x00ba83b8();
    auVar17._4_12_ = extraout_var_02;
    uVar35 = extraout_s4_00;
    fVar11 = extraout_s5_00;
  }
  uVar34 = 0;
  UVar13.x = auVar17._12_4_;
  UVar13.y = (float)uVar35;
  UVar13.z = fVar11;
  pvVar30 = UStack_d8.klass;
  pvVar32 = UStack_d8.monitor;
  pvVar33 = UStack_d8.m_CachedPtr;
  UnityEngine.Vector3::op_Subtraction(&fStack_e8,auVar17._0_12_,UVar13,(void *)0x0);
  fStack_60 = fStack_e8;
  fStack_5c = fStack_e4;
  fStack_58 = fStack_e0;
  func_0x00ae8d14(&uStack_f4,&fStack_60,0,fStack_e4,pvVar29,pvVar30,pvVar32,pvVar33,uVar34);
  pUVar2 = __this->cameraTransform;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar13 = UnityEngine.Transform::get_position(&UStack_100,pUVar2);
  UVar13 = UnityEngine.Vector3::op_Multiply(auStack_10c,UVar13,d,(void *)0x0);
  uVar35 = 0;
  b.y = (float)extraout_s4_01;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5_01;
  UnityEngine.Vector3::op_Addition(&uStack_118,UVar13,b,(void *)0x0);
  fVar12 = (float)func_0x00ae8cd0(&fStack_50,uStack_118,uStack_114,uStack_110,uStack_f4,uStack_f0,
                                  uStack_ec,0,uVar35);
  fVar11 = extraout_s1;
  fVar8 = extraout_s2;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    fVar12 = (float)func_0x00ba83b8();
    fVar11 = extraout_s1_00;
    fVar8 = extraout_s2_00;
  }
  iVar3 = *(int *)(_DAT_00e64ff4 + 0x50);
  ray.m_Direction.y = fStack_40;
  ray.m_Direction.x = fStack_44;
  ray.m_Direction.z = (float)pUStack_3c;
  ray.m_Origin.y = fStack_4c;
  ray.m_Origin.x = fStack_50;
  ray.m_Origin.z = fStack_48;
  bVar1 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,&UStack_90,fVar12,0x447a0000,
                     (void *)(1 << (*(uint *)(iVar3 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar3 + 0xc) & 0x1f) |
                              1 << (*(uint *)(iVar3 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar3 + 8) & 0x1f) |
                              1 << (*(uint *)(iVar3 + 0x24) & 0x1f) |
                             1 << (*(uint *)(iVar3 + 0x40) & 0x1f)));
  if (bVar1) {
    func_0x00b85d28(&UStack_128,&UStack_90,0);
    fVar31 = fStack_40;
  }
  else {
    pUVar2 = __this->cameraTransform;
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      fVar12 = (float)func_0x00bbf674();
      fVar11 = extraout_s1_01;
      fVar8 = extraout_s2_01;
    }
    fVar31 = 0.0;
    UnityEngine.Transform::TransformPoint(&UStack_128,fVar12,fVar11,fVar8,pUVar2);
  }
  (__this->aimTarget).x = (float)UStack_128.klass;
  (__this->aimTarget).y = (float)UStack_128.monitor;
  (__this->aimTarget).z = (float)UStack_128.m_CachedPtr;
  __this_05 = __this->player;
  if (__this_05 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = Player::GetTransform(__this_05,(void *)0x0);
  uStack_b8 = 0;
  uStack_bc = 0;
  uStack_c0 = 0;
  auVar18._0_4_ = func_0x00ae7d38(&uStack_c0,0,0x3f800000,0x3f000000,0,fVar31);
  auVar18._4_12_ = extraout_var_03;
  UVar13 = auVar18._0_12_;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    auVar19._0_4_ = func_0x00bbf674();
    auVar19._4_12_ = extraout_var_04;
    UVar13 = auVar19._0_12_;
  }
  auVar20._0_12_ =
       UnityEngine.Transform::TransformPoint((UnityEngine_Transform *)&UStack_cc,UVar13,pUVar2);
  auVar20._12_4_ = extraout_s3_01;
  fVar8 = (__this->aimTarget).z;
  uVar35 = extraout_s4_02;
  fVar11 = extraout_s5_02;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar20._0_4_ = func_0x00ba83b8();
    auVar20._4_12_ = extraout_var_05;
    uVar35 = extraout_s4_03;
    fVar11 = extraout_s5_03;
  }
  uVar34 = 0;
  b_00.x = auVar20._12_4_;
  b_00.y = (float)uVar35;
  b_00.z = fVar11;
  pvVar29 = UStack_cc.klass;
  UnityEngine.Vector3::op_Subtraction(&UStack_d8,auVar20._0_12_,b_00,(void *)0x0);
  pvStack_a0 = UStack_d8.klass;
  pvStack_9c = UStack_d8.monitor;
  pvStack_98 = UStack_d8.m_CachedPtr;
  auVar21._0_4_ =
       func_0x00ae8d14(&fStack_e8,&pvStack_a0,0,UStack_d8.monitor,fVar8,pvVar29,UStack_cc.monitor,
                       UStack_cc.m_CachedPtr,uVar34);
  auVar21._4_12_ = extraout_var_06;
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e70a94,(void *)0x0);
  UVar13 = auVar21._0_12_;
  pUVar10 = (UnityEngine_GameObject *)0x0;
  if (pUVar4 != (UnityEngine_Object *)0x0) {
    if (pUVar4->klass != _DAT_00e64608) {
      pUVar4 = (UnityEngine_Object *)0x0;
    }
    pUVar10 = (UnityEngine_GameObject *)pUVar4;
  }
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar22._0_4_ = func_0x00ba83b8();
    auVar22._4_12_ = extraout_var_07;
    UVar13 = auVar22._0_12_;
  }
  UVar23 = UnityEngine.Quaternion::LookRotation(&UStack_128,UVar13,(void *)0x0);
  uVar35 = extraout_s4_04;
  uVar34 = extraout_s5_04;
  uVar27 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar23.x = (float)func_0x00ba83b8();
    UVar23.y = (float)extraout_var_08._0_4_;
    UVar23.z = (float)extraout_var_08._4_4_;
    UVar23.w = (float)extraout_var_08._8_4_;
    uVar35 = extraout_s4_05;
    uVar34 = extraout_s5_05;
    uVar27 = extraout_s6_00;
  }
  rotation.x = UVar23.w;
  rotation.y = (float)uVar35;
  rotation.w = (float)uVar27;
  rotation.z = (float)uVar34;
  uVar35 = _DAT_00e68900;
  pUVar10 = UnityEngine.Object::Instantiate<GameObject>
                      ((void *)0x0,pUVar10,UVar23._0_12_,rotation,UStack_cc.klass);
  puVar5 = (undefined4 *)&UNK_003f275c;
  if (index == 2) {
    puVar5 = (undefined4 *)&UNK_003f2760;
  }
  uVar34 = *puVar5;
  pvVar29 = UStack_128.klass;
  pvVar30 = UStack_128.monitor;
  pvVar32 = UStack_128.m_CachedPtr;
  if (pUVar10 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
    pvVar29 = UStack_128.klass;
    pvVar30 = UStack_128.monitor;
    pvVar32 = UStack_128.m_CachedPtr;
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
  UStack_128.m_CachedPtr = (void *)0x0;
  UStack_128.monitor = (void *)0x0;
  UStack_128.klass = (void *)0x0;
  auVar24._0_4_ =
       func_0x00ae7d38(&UStack_128,0,0,uVar34,0,pvVar29,pvVar30,pvVar32,uStack_11c,uVar35);
  auVar24._4_12_ = extraout_var_09;
  UVar13 = auVar24._0_12_;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_10;
    UVar13 = auVar25._0_12_;
  }
  UnityEngine.Transform::Rotate(pUVar2,UVar13,(int)UStack_128.klass,UStack_128.monitor);
  if (pUVar10 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = (ProjectileScript *)
              UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar10,_DAT_00e68944);
  if (__this_01 == (ProjectileScript *)0x0) {
    func_0x00bbf674();
  }
  (__this_01->dir).x = fStack_e8;
  (__this_01->dir).y = fStack_e4;
  (__this_01->dir).z = fStack_e0;
  fVar11 = __this->blurFlySpeed;
  if (__this_01 == (ProjectileScript *)0x0) {
    func_0x00bbf674();
    fRam00000058 = fVar11;
    func_0x00bbf674();
    uRam00000054 = 0x40400000;
    fVar11 = __this->hitForce;
    func_0x00bbf674();
    fRam00000050 = fVar11;
    func_0x00bbf674();
  }
  else {
    __this_01->flySpeed = fVar11;
    __this_01->explodeRadius = 3.0;
    __this_01->hitForce = __this->hitForce;
  }
  __this_01->life = 8.0;
  fVar11 = __this->damage;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0);
  if (pGVar7 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsVSMode(pGVar7,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e65020 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65020 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar11 = fVar11 / *(float *)(*(int *)(_DAT_00e65020 + 0x50) + 0x38);
  }
  if (__this_01 == (ProjectileScript *)0x0) {
    func_0x00bbf674();
    iRam0000006c = (int)(fVar11 * 0.4);
    func_0x00bbf674();
    ProjectileScript::set_GunType((ProjectileScript *)0x0,0x10,(void *)0x0);
    func_0x00bbf674();
    uRam00000072 = 1;
    fVar8 = (__this->aimTarget).x;
    fVar11 = (__this->aimTarget).y;
    fVar12 = (__this->aimTarget).z;
    func_0x00bbf674();
  }
  else {
    __this_01->damage = (int)(fVar11 * 0.4);
    ProjectileScript::set_GunType(__this_01,0x10,(void *)0x0);
    __this_01->isPenerating = true;
    fVar8 = (__this->aimTarget).x;
    fVar11 = (__this->aimTarget).y;
    fVar12 = (__this->aimTarget).z;
  }
  (__this_01->targetPos).x = fVar8;
  (__this_01->targetPos).y = fVar11;
  (__this_01->targetPos).z = fVar12;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameApp::GetUserState(pGVar6,(void *)0x0);
  if (__this_02 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = UserState::GetWeaponBagIndex(__this_02,(Weapon *)__this,(void *)0x0);
  if (__this_01 == (ProjectileScript *)0x0) {
    func_0x00bbf674();
    bRam00000071 = (byte)iVar3;
    func_0x00bbf674();
  }
  else {
    __this_01->bagIndex = (byte)iVar3;
  }
  __this_01->weapon = (Weapon *)__this;
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0);
  if (pGVar7 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
  if (bVar1) {
    __this_03 = (PlayerFireRocketRequest *)func_0x00bcd2dc(_DAT_00e65010);
    auVar26._4_12_ = extraout_var_11;
    auVar26._0_4_ = extraout_s0;
    dir.x = extraout_var_11._8_4_;
    dir.y = (float)extraout_s4_06;
    dir.z = extraout_s5_06;
    PlayerFireRocketRequest::_ctor(__this_03,0x10,auVar26._0_12_,dir,UStack_cc.klass);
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
