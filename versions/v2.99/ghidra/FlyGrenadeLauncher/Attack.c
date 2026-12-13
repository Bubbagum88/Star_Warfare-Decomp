// FlyGrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyGrenadeLauncher__Attack (FlyGrenadeLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x23ccd4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeLauncher::Attack(FlyGrenadeLauncher *__this,float deltaTime,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  float extraout_r0;
  AudioManager *__this_00;
  UnityEngine_Transform *pUVar2;
  GameApp *__this_01;
  UserState *__this_02;
  UnityEngine_Object *pUVar3;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_Transform *value;
  WWWBehaviorScript *pWVar5;
  void *method_00;
  UnityEngine_GameObject *__this_03;
  ThirdPersonStandardCameraScript *pTVar6;
  Player *__this_04;
  int iVar7;
  UnityEngine_Camera *method_01;
  uint in_fpscr;
  float fVar8;
  float maxDistance;
  float extraout_s1;
  UnityEngine_Vector3 UVar9;
  undefined1 extraout_var [12];
  undefined1 auVar10 [16];
  UnityEngine_Quaternion UVar11;
  undefined1 extraout_var_00 [12];
  UnityEngine_Quaternion value_00;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar12 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar13 [16];
  undefined4 extraout_s3;
  undefined1 auVar14 [16];
  float extraout_s1_00;
  float extraout_s1_01;
  undefined1 extraout_var_04 [12];
  float extraout_s2;
  float extraout_s2_00;
  float z;
  float extraout_s2_01;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar15 [16];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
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
  undefined4 uVar19;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  void *pvVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined1 auStack_144 [12];
  UnityEngine_Transform UStack_138;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  UnityEngine_Transform UStack_110;
  UnityEngine_Camera UStack_104;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined1 auStack_e8 [4];
  void *pvStack_e4;
  void *apvStack_e0 [2];
  void *pvStack_d8;
  float fStack_d4;
  float fStack_d0;
  UnityEngine_Transform UStack_c8;
  UnityEngine_Transform UStack_b8;
  UnityEngine_Transform UStack_ac;
  void *pvStack_a0;
  float fStack_9c;
  float fStack_98;
  UnityEngine_RaycastHit UStack_90;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_50;
  UnityEngine_Texture *pUStack_4c;
  UnityEngine_Texture *pUStack_48;
  UnityEngine_Texture *pUStack_44;
  UnityEngine_Texture *pUStack_40;
  UnityEngine_Texture *pUStack_3c;
  
  if (cRam00e7265e == '\0') {
    deltaTime = (float)func_0x00b9583c(0x121f);
    cRam00e7265e = '\x01';
  }
  func_0x00112de0(deltaTime,&fStack_50,0x18);
  fStack_58 = 0.0;
  fStack_5c = 0.0;
  fStack_60 = 0.0;
  func_0x00112de0(&UStack_90,0x2c);
  fStack_98 = 0.0;
  fStack_9c = 0.0;
  pvStack_a0 = (void *)0x0;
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
  UVar9 = UnityEngine.Transform::get_position(&UStack_ac,pUVar2);
  if (__this_00 == (AudioManager *)0x0) {
    auVar10._0_4_ = func_0x00bbf674();
    auVar10._4_12_ = extraout_var;
    UVar9 = auVar10._0_12_;
  }
  AudioManager::PlaySoundAt(__this_00,_DAT_00e70a24,UVar9,UStack_ac.klass);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameApp::GetUserState(__this_01,(void *)0x0);
  iVar7 = __this->enegyConsume;
  if (__this_02 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::UseEnegy(__this_02,iVar7,(void *)0x0);
  PlayGunAnimation(__this,_DAT_00e70b74,8,method_00);
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71288,(void *)0x0);
  pUVar4 = (UnityEngine_GameObject *)0x0;
  if (pUVar3 != (UnityEngine_Object *)0x0) {
    if (pUVar3->klass != _DAT_00e64608) {
      pUVar3 = (UnityEngine_Object *)0x0;
    }
    pUVar4 = (UnityEngine_GameObject *)pUVar3;
  }
  __this_03 = __this->gun;
  if (__this_03 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform(__this_03,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_b8,pUVar2);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar11 = UnityEngine.Quaternion::get_identity(&UStack_c8,(void *)0x0);
  uVar22 = extraout_s4;
  uVar21 = extraout_s5;
  uVar19 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar11.x = (float)func_0x00ba83b8();
    UVar11.y = (float)extraout_var_00._0_4_;
    UVar11.z = (float)extraout_var_00._4_4_;
    UVar11.w = (float)extraout_var_00._8_4_;
    uVar22 = extraout_s4_00;
    uVar21 = extraout_s5_00;
    uVar19 = extraout_s6_00;
  }
  rotation.x = UVar11.w;
  rotation.y = (float)uVar22;
  rotation.w = (float)uVar19;
  rotation.z = (float)uVar21;
  pUVar4 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar4,UVar11._0_12_,rotation,UStack_b8.klass);
  __this->gunfireObj = pUVar4;
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
  pUVar4 = __this->gun;
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  value = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar2,value,(void *)0x0);
  pUVar4 = __this->gunfireObj;
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
  value_00 = UnityEngine.Quaternion::get_identity(&pvStack_d8,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    value_00.x = (float)func_0x00bbf674();
    value_00.y = (float)extraout_var_01._0_4_;
    value_00.z = (float)extraout_var_01._4_4_;
    value_00.w = (float)extraout_var_01._8_4_;
  }
  UnityEngine.Transform::set_localRotation(pUVar2,value_00,pvStack_d8);
  pUVar3 = (UnityEngine_Object *)__this->gunfireObj;
  if (pUVar3 == (UnityEngine_Object *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Object::set_name(pUVar3,_DAT_00e7128c,(void *)0x0);
  pUVar4 = __this->gunfireObj;
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar5 = UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(pUVar4,_DAT_00e68c00);
  if (pWVar5 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pWVar5->mWWWManager = (WWWManager *)0x40400000;
  func_0x00112de0(&fStack_50,0x18);
  pTVar6 = __this->gameCamera;
  method_01 = __this->cameraComponent;
  if (pTVar6 == (ThirdPersonStandardCameraScript *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)apvStack_e0,pTVar6);
  iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  pTVar6 = __this->gameCamera;
  if (pTVar6 == (ThirdPersonStandardCameraScript *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_e8,pTVar6);
  fVar8 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
  uStack_f0 = 0;
  uStack_f4 = 0;
  uStack_f8 = 0;
  auVar12._0_4_ = func_0x00ae7d38(&uStack_f8,apvStack_e0[0],fVar8 - (float)pvStack_e4,0x42480000,0);
  auVar12._4_12_ = extraout_var_02;
  UVar9 = auVar12._0_12_;
  if (method_01 == (UnityEngine_Camera *)0x0) {
    auVar13._0_4_ = func_0x00bbf674();
    auVar13._4_12_ = extraout_var_03;
    UVar9 = auVar13._0_12_;
  }
  UnityEngine.Camera::ScreenToWorldPoint(&UStack_104,UVar9,method_01);
  pUVar2 = __this->cameraTransform;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar14._0_12_ = UnityEngine.Transform::get_position(&UStack_110,pUVar2);
  auVar14._12_4_ = extraout_s3;
  uVar22 = extraout_s4_01;
  fVar8 = extraout_s5_01;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar14._0_4_ = func_0x00ba83b8();
    auVar14._4_12_ = extraout_var_04;
    uVar22 = extraout_s4_02;
    fVar8 = extraout_s5_02;
  }
  uVar21 = 0;
  UVar9.x = auVar14._12_4_;
  UVar9.y = (float)uVar22;
  UVar9.z = fVar8;
  UnityEngine.Vector3::op_Subtraction(&fStack_120,auVar14._0_12_,UVar9,(void *)0x0);
  fStack_60 = fStack_120;
  fStack_5c = fStack_11c;
  fStack_58 = fStack_118;
  func_0x00ae8d14(&uStack_12c,&fStack_60,0,fStack_11c,UStack_104.m_CachedPtr,UStack_110.klass,
                  UStack_110.monitor,UStack_110.m_CachedPtr,uVar21);
  pUVar2 = __this->cameraTransform;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar9 = UnityEngine.Transform::get_position(&UStack_138,pUVar2);
  UVar9 = UnityEngine.Vector3::op_Multiply(auStack_144,UVar9,d,(void *)0x0);
  uVar22 = 0;
  b.y = (float)extraout_s4_03;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5_03;
  UnityEngine.Vector3::op_Addition(&uStack_150,UVar9,b,(void *)0x0);
  maxDistance = (float)func_0x00ae8cd0(&fStack_50,uStack_150,uStack_14c,uStack_148,uStack_12c,
                                       uStack_128,uStack_124,0,uVar22);
  ray.m_Origin.y = (float)pUStack_4c;
  ray.m_Origin.x = fStack_50;
  fVar8 = extraout_s1;
  z = extraout_s2;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    maxDistance = (float)func_0x00ba83b8();
    fVar8 = extraout_s1_00;
    z = extraout_s2_00;
  }
  iVar7 = *(int *)(_DAT_00e64ff4 + 0x50);
  ray.m_Direction.y = (float)pUStack_40;
  ray.m_Direction.x = (float)pUStack_44;
  ray.m_Direction.z = (float)pUStack_3c;
  ray.m_Origin.z = (float)pUStack_48;
  bVar1 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,&UStack_90,maxDistance,0x447a0000,
                     (void *)(1 << (*(uint *)(iVar7 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar7 + 0xc) & 0x1f) |
                              1 << (*(uint *)(iVar7 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar7 + 8) & 0x1f) |
                              1 << (*(uint *)(iVar7 + 0x24) & 0x1f) |
                             1 << (*(uint *)(iVar7 + 0x40) & 0x1f)));
  if (bVar1) {
    func_0x00b85d28(&UStack_c8,&UStack_90,0);
  }
  else {
    pUVar2 = __this->cameraTransform;
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      maxDistance = (float)func_0x00bbf674();
      fVar8 = extraout_s1_01;
      z = extraout_s2_01;
    }
    UnityEngine.Transform::TransformPoint(&UStack_c8,maxDistance,fVar8,z,pUVar2);
  }
  pvVar20 = UStack_c8.m_CachedPtr;
  (__this->aimTarget).x = (float)UStack_c8.klass;
  (__this->aimTarget).y = (float)UStack_c8.monitor;
  (__this->aimTarget).z = (float)UStack_c8.m_CachedPtr;
  pUVar2 = __this->gunfire;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar15._0_12_ = UnityEngine.Transform::get_position(&UStack_c8,pUVar2);
  auVar15._12_4_ = extraout_s3_01;
  uVar22 = extraout_s4_04;
  fVar8 = extraout_s5_04;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar15._0_4_ = func_0x00ba83b8();
    auVar15._4_12_ = extraout_var_05;
    uVar22 = extraout_s4_05;
    fVar8 = extraout_s5_05;
  }
  uVar21 = 0;
  b_00.x = auVar15._12_4_;
  b_00.y = (float)uVar22;
  b_00.z = fVar8;
  UnityEngine.Vector3::op_Subtraction(&pvStack_d8,auVar15._0_12_,b_00,(void *)0x0);
  pvStack_a0 = pvStack_d8;
  fStack_9c = fStack_d4;
  fStack_98 = fStack_d0;
  func_0x00ae8d14(&UStack_ac,&pvStack_a0,0,fStack_d4,pvVar20,UStack_c8.klass,UStack_c8.monitor,
                  UStack_c8.m_CachedPtr,uVar21);
  auVar16._4_12_ = extraout_var_06;
  auVar16._0_4_ = 0x3e4ccccd;
  auVar17._12_4_ = extraout_var_06._8_4_;
  auVar17._0_8_ = auVar16._0_8_;
  auVar17._8_4_ = UStack_ac.monitor;
  auVar18._4_12_ = auVar17._4_12_;
  auVar18._0_4_ = (float)UStack_ac.monitor + 0.2;
  CreateFlyGrenade(__this,auVar18._0_12_,UStack_ac.klass);
  return;
}
