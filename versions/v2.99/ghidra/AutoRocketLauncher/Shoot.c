// AutoRocketLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AutoRocketLauncher__Shoot (AutoRocketLauncher_o* __this, int32_t shootIndex, const MethodInfo* method);
// RVA 0x3ff378

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoRocketLauncher::Shoot(AutoRocketLauncher *__this,int shootIndex,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  AudioManager *__this_00;
  System_String *name;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_GameObject *pUVar6;
  ProjectileScript *__this_01;
  GameApp *pGVar7;
  UserState *__this_02;
  GameMode *__this_03;
  PlayerFireRocketRequest *__this_04;
  NetworkManager *__this_05;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar8;
  UnityEngine_Camera *method_00;
  ThirdPersonStandardCameraScript *pTVar9;
  float fVar10;
  UnityEngine_Transform *pUVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar14;
  float extraout_s1;
  undefined1 extraout_var [12];
  undefined1 auVar15 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar16 [16];
  undefined4 extraout_s3;
  undefined1 auVar17 [16];
  float extraout_s1_00;
  float extraout_s1_01;
  undefined1 extraout_var_01 [12];
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar18 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar19 [16];
  UnityEngine_Quaternion UVar20;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar21 [16];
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
  undefined4 uVar22;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  undefined8 uVar23;
  void *pvVar24;
  void *pvVar25;
  void *pvVar26;
  undefined4 uVar27;
  undefined4 uVar28;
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
  
  if (cRam00e72d43 == '\0') {
    func_0x00b9583c(0x610);
    cRam00e72d43 = '\x01';
  }
  func_0x00112de0(&fStack_50,0x18);
  fStack_58 = 0.0;
  fStack_5c = 0.0;
  fStack_60 = 0.0;
  uVar23 = func_0x00112de0(&UStack_90,0x2c);
  pvStack_98 = (void *)0x0;
  pvStack_9c = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  __this_00 = AudioManager::GetInstance((void *)uVar23,(void *)((ulonglong)uVar23 >> 0x20));
  name = Weapon::get_FireSoundName((Weapon *)__this,(void *)0x0);
  pvVar8 = extraout_r2;
  if (__this_00 == (AudioManager *)0x0) {
    func_0x00bbf674();
    pvVar8 = extraout_r2_00;
  }
  AudioManager::PlaySound(__this_00,name,pvVar8);
  func_0x00112de0(&fStack_50,0x18);
  pTVar9 = __this->gameCamera;
  method_00 = __this->cameraComponent;
  if (pTVar9 == (ThirdPersonStandardCameraScript *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)apvStack_a8,pTVar9);
  iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  pTVar9 = __this->gameCamera;
  if (pTVar9 == (ThirdPersonStandardCameraScript *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_b0,pTVar9);
  fVar12 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  UStack_118.m_CachedPtr = (void *)0x0;
  UStack_118.monitor = (void *)0x0;
  UStack_118.klass = (void *)0x0;
  auVar15._0_4_ =
       func_0x00ae7d38(&UStack_118,apvStack_a8[0],fVar12 - (float)pvStack_ac,0x42480000,0);
  auVar15._4_12_ = extraout_var;
  UVar14 = auVar15._0_12_;
  if (method_00 == (UnityEngine_Camera *)0x0) {
    auVar16._0_4_ = func_0x00bbf674();
    auVar16._4_12_ = extraout_var_00;
    UVar14 = auVar16._0_12_;
  }
  UnityEngine.Camera::ScreenToWorldPoint(&UStack_c0,UVar14,method_00);
  pvVar8 = UStack_c0.m_CachedPtr;
  pUVar11 = __this->cameraTransform;
  if (pUVar11 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar17._0_12_ = UnityEngine.Transform::get_position(&UStack_cc,pUVar11);
  auVar17._12_4_ = extraout_s3;
  uVar28 = extraout_s4;
  fVar12 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar17._0_4_ = func_0x00ba83b8();
    auVar17._4_12_ = extraout_var_01;
    uVar28 = extraout_s4_00;
    fVar12 = extraout_s5_00;
  }
  uVar27 = 0;
  UVar14.x = auVar17._12_4_;
  UVar14.y = (float)uVar28;
  UVar14.z = fVar12;
  pvVar24 = UStack_cc.klass;
  pvVar25 = UStack_cc.monitor;
  pvVar26 = UStack_cc.m_CachedPtr;
  UnityEngine.Vector3::op_Subtraction(&fStack_d8,auVar17._0_12_,UVar14,(void *)0x0);
  fStack_60 = fStack_d8;
  fStack_5c = fStack_d4;
  fStack_58 = fStack_d0;
  func_0x00ae8d14(&uStack_e4,&fStack_60,0,fStack_d4,pvVar8,pvVar24,pvVar25,pvVar26,uVar27);
  pUVar11 = __this->cameraTransform;
  if (pUVar11 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar14 = UnityEngine.Transform::get_position(&UStack_f0,pUVar11);
  UVar14 = UnityEngine.Vector3::op_Multiply(auStack_fc,UVar14,d,(void *)0x0);
  uVar28 = 0;
  b.y = (float)extraout_s4_01;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5_01;
  UnityEngine.Vector3::op_Addition(&uStack_108,UVar14,b,(void *)0x0);
  fVar13 = (float)func_0x00ae8cd0(&fStack_50,uStack_108,uStack_104,uStack_100,uStack_e4,uStack_e0,
                                  uStack_dc,0,uVar28);
  fVar12 = extraout_s1;
  fVar10 = extraout_s2;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    fVar13 = (float)func_0x00ba83b8();
    fVar12 = extraout_s1_00;
    fVar10 = extraout_s2_00;
  }
  iVar2 = *(int *)(_DAT_00e64ff4 + 0x50);
  ray.m_Direction.y = fStack_40;
  ray.m_Direction.x = fStack_44;
  ray.m_Direction.z = (float)pUStack_3c;
  ray.m_Origin.y = fStack_4c;
  ray.m_Origin.x = fStack_50;
  ray.m_Origin.z = fStack_48;
  bVar1 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,&UStack_90,fVar13,0x447a0000,
                     (void *)(1 << (*(uint *)(iVar2 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar2 + 0xc) & 0x1f) |
                              1 << (*(uint *)(iVar2 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar2 + 8) & 0x1f) |
                              1 << (*(uint *)(iVar2 + 0x24) & 0x1f) |
                             1 << (*(uint *)(iVar2 + 0x40) & 0x1f)));
  if (bVar1) {
    func_0x00b85d28(&UStack_118,&UStack_90,0);
  }
  else {
    pUVar11 = __this->cameraTransform;
    if (pUVar11 == (UnityEngine_Transform *)0x0) {
      fVar13 = (float)func_0x00bbf674();
      fVar12 = extraout_s1_01;
      fVar10 = extraout_s2_01;
    }
    UnityEngine.Transform::TransformPoint(&UStack_118,fVar13,fVar12,fVar10,pUVar11);
  }
  pvVar8 = UStack_118.m_CachedPtr;
  (__this->aimTarget).x = (float)UStack_118.klass;
  pfVar3 = &(__this->aimTarget).y;
  *pfVar3 = (float)UStack_118.monitor;
  pfVar4 = &(__this->aimTarget).z;
  *pfVar4 = (float)UStack_118.m_CachedPtr;
  pUVar11 = __this->gunfire;
  if (pUVar11 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar18._0_12_ = UnityEngine.Transform::get_position(&UStack_118,pUVar11);
  auVar18._12_4_ = extraout_s3_01;
  uVar28 = extraout_s4_02;
  fVar12 = extraout_s5_02;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar18._0_4_ = func_0x00ba83b8();
    auVar18._4_12_ = extraout_var_02;
    uVar28 = extraout_s4_03;
    fVar12 = extraout_s5_03;
  }
  uVar27 = 0;
  b_00.x = auVar18._12_4_;
  b_00.y = (float)uVar28;
  b_00.z = fVar12;
  pvVar24 = UStack_118.klass;
  pvVar25 = UStack_118.monitor;
  pvVar26 = UStack_118.m_CachedPtr;
  UnityEngine.Vector3::op_Subtraction(&UStack_c0,auVar18._0_12_,b_00,(void *)0x0);
  pvStack_a0 = UStack_c0.klass;
  pvStack_9c = UStack_c0.monitor;
  pvStack_98 = UStack_c0.m_CachedPtr;
  func_0x00ae8d14(&UStack_cc,&pvStack_a0,0,UStack_c0.monitor,pvVar8,pvVar24,pvVar25,pvVar26,uVar27);
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e70d04,(void *)0x0);
  pUVar6 = (UnityEngine_GameObject *)0x0;
  if (pUVar5 != (UnityEngine_Object *)0x0) {
    if (pUVar5->klass != _DAT_00e64608) {
      pUVar5 = (UnityEngine_Object *)0x0;
    }
    pUVar6 = (UnityEngine_GameObject *)pUVar5;
  }
  if (shootIndex == 3) {
    pUVar11 = __this->gunfire03;
  }
  else if (shootIndex == 2) {
    pUVar11 = __this->gunfire02;
  }
  else {
    pUVar11 = __this->gunfire;
  }
  if (pUVar11 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar14 = UnityEngine.Transform::get_position((UnityEngine_Transform *)&UStack_c0,pUVar11);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar19._0_4_ = func_0x00ba83b8();
    auVar19._4_12_ = extraout_var_03;
    UVar14 = auVar19._0_12_;
  }
  UVar20 = UnityEngine.Quaternion::LookRotation(&UStack_118,UVar14,(void *)0x0);
  uVar28 = extraout_s4_04;
  uVar27 = extraout_s5_04;
  uVar22 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar20.x = (float)func_0x00ba83b8();
    UVar20.y = (float)extraout_var_04._0_4_;
    UVar20.z = (float)extraout_var_04._4_4_;
    UVar20.w = (float)extraout_var_04._8_4_;
    uVar28 = extraout_s4_05;
    uVar27 = extraout_s5_05;
    uVar22 = extraout_s6_00;
  }
  rotation.x = UVar20.w;
  rotation.y = (float)uVar28;
  rotation.w = (float)uVar22;
  rotation.z = (float)uVar27;
  pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar6,UVar20._0_12_,rotation,UStack_c0.klass);
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = (ProjectileScript *)
              UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68944);
  if (__this_01 == (ProjectileScript *)0x0) {
    func_0x00bbf674();
  }
  (__this_01->dir).x = (float)UStack_cc.klass;
  (__this_01->dir).y = (float)UStack_cc.monitor;
  (__this_01->dir).z = (float)UStack_cc.m_CachedPtr;
  fVar12 = __this->rocketFlySpeed;
  if (__this_01 == (ProjectileScript *)0x0) {
    func_0x00bbf674();
    fVar10 = __this->bombRange;
    fRam00000058 = fVar12;
    func_0x00bbf674();
    fVar12 = __this->hitForce;
    fRam00000054 = fVar10;
    func_0x00bbf674();
    fRam00000050 = fVar12;
    func_0x00bbf674();
    uRam00000068 = 0x41000000;
    fVar12 = __this->damage;
    func_0x00bbf674();
    iRam0000006c = (int)fVar12;
    func_0x00bbf674();
  }
  else {
    __this_01->flySpeed = fVar12;
    __this_01->explodeRadius = __this->bombRange;
    __this_01->hitForce = __this->hitForce;
    __this_01->life = 8.0;
    __this_01->damage = (int)__this->damage;
  }
  ProjectileScript::set_GunType(__this_01,0xe,(void *)0x0);
  fVar12 = *pfVar4;
  fVar10 = *pfVar3;
  fVar13 = (__this->aimTarget).x;
  if (__this_01 == (ProjectileScript *)0x0) {
    func_0x00bbf674();
  }
  (__this_01->targetPos).x = fVar13;
  (__this_01->targetPos).y = fVar10;
  (__this_01->targetPos).z = fVar12;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameApp::GetUserState(pGVar7,(void *)0x0);
  if (__this_02 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = UserState::GetWeaponBagIndex(__this_02,(Weapon *)__this,(void *)0x0);
  if (__this_01 == (ProjectileScript *)0x0) {
    func_0x00bbf674();
    bRam00000071 = (byte)iVar2;
    func_0x00bbf674();
  }
  else {
    __this_01->bagIndex = (byte)iVar2;
  }
  __this_01->weapon = (Weapon *)__this;
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_03 = GameApp::GetGameMode(pGVar7,(void *)0x0);
  if (__this_03 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsMultiPlayer(__this_03,(void *)0x0);
  if (bVar1) {
    pUVar11 = __this->gunfire;
    if (pUVar11 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_118,pUVar11);
    __this_04 = (PlayerFireRocketRequest *)func_0x00bcd2dc(_DAT_00e65010);
    auVar21._4_12_ = extraout_var_05;
    auVar21._0_4_ = extraout_s0;
    dir.x = extraout_var_05._8_4_;
    dir.y = (float)extraout_s4_06;
    dir.z = extraout_s5_06;
    PlayerFireRocketRequest::_ctor(__this_04,0xe,auVar21._0_12_,dir,UStack_118.klass);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_05 = GameApp::GetNetworkManager(pGVar7,(void *)0x0);
    if (__this_05 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(__this_05,__this_04,(void *)0x0);
  }
  return;
}
