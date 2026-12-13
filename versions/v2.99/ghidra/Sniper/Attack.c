// Sniper - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sniper__Attack (Sniper_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1d8580

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sniper::Attack(Sniper *__this,float deltaTime,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  byte bVar2;
  void *__this_00;
  GameApp *pGVar3;
  UserState *__this_01;
  AudioManager *__this_02;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Object *__this_03;
  undefined4 uVar6;
  UnityEngine_Camera *__this_04;
  UnityEngine_Camera *__this_05;
  UISprite *method_00;
  void *pvVar7;
  UnityEngine_Component *pUVar8;
  UnityEngine_GameObject *pUVar9;
  int iVar10;
  float fVar11;
  WWWBehaviorScript *pWVar12;
  GameMode *pGVar13;
  System_String *pSVar14;
  RemotePlayer *__this_06;
  UnityEngine_Collider *c;
  Enemy *__this_07;
  EnemyState *pEVar15;
  DamageProperty *__this_08;
  PlayerHitPlayerRequest *__this_09;
  NetworkManager *__this_10;
  float extraout_r0;
  int iVar16;
  Player *__this_11;
  UnityEngine_Transform *pUVar17;
  float *pfVar18;
  GameWorld *pGVar19;
  WWWManager *pWVar20;
  void *pvVar21;
  uint uVar22;
  uint in_fpscr;
  float fVar23;
  UnityEngine_Vector3 UVar24;
  undefined1 extraout_var [12];
  undefined1 auVar25 [16];
  UnityEngine_Quaternion UVar26;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar28 [16];
  undefined4 extraout_s3;
  undefined1 auVar29 [16];
  undefined1 extraout_var_03 [12];
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 extraout_var_04 [12];
  undefined1 auVar30 [16];
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar31 [16];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar33 [16];
  undefined4 extraout_s3_04;
  undefined1 auVar34 [16];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 auVar35 [16];
  UnityEngine_Quaternion UVar36;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar38 [16];
  undefined1 extraout_var_13 [12];
  undefined1 auVar39 [16];
  UnityEngine_Quaternion UVar40;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 auVar41 [16];
  undefined1 extraout_var_16 [12];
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
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  undefined4 extraout_s5_10;
  undefined4 extraout_s5_11;
  undefined4 extraout_s5_12;
  undefined4 extraout_s5_13;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 uVar42;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  WWWManager *pWVar43;
  void *pvVar44;
  undefined4 uVar45;
  void *pvStack_1b8;
  WWWManager *pWStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined1 auStack_194 [12];
  float fStack_188;
  float fStack_184;
  float fStack_180;
  UnityEngine_Transform UStack_178;
  UnityEngine_Transform UStack_16c;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined1 auStack_154 [12];
  UnityEngine_Transform UStack_148;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  UnityEngine_Transform UStack_120;
  UnityEngine_Camera UStack_114;
  UnityEngine_Transform UStack_108;
  undefined1 auStack_f8 [4];
  void *pvStack_f4;
  void *apvStack_f0 [3];
  UnityEngine_Transform UStack_e4;
  UnityEngine_Transform UStack_d4;
  UnityEngine_Transform UStack_c8;
  void *pvStack_b8;
  void *pvStack_b4;
  void *pvStack_b0;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  UnityEngine_Transform *pUStack_84;
  void *pvStack_80;
  UnityEngine_Transform *pUStack_7c;
  void *pvStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  UnityEngine_Texture *pUStack_58;
  UnityEngine_Texture *pUStack_54;
  UnityEngine_Texture *pUStack_50;
  UnityEngine_Texture *pUStack_4c;
  UnityEngine_Texture *pUStack_48;
  UnityEngine_Texture *pUStack_44;
  
  if (cRam00e724ab == '\0') {
    deltaTime = (float)func_0x00b9583c(0x258e);
    cRam00e724ab = '\x01';
  }
  func_0x00112de0(deltaTime,&pUStack_58,0x18);
  fStack_60 = 0.0;
  fStack_64 = 0.0;
  fStack_68 = 0.0;
  func_0x00112de0(&fStack_98,0x2c);
  fStack_a0 = 0.0;
  fStack_a4 = 0.0;
  pvStack_b0 = (void *)0x0;
  pvStack_b4 = (void *)0x0;
  fStack_a8 = 0.0;
  pvStack_b8 = (void *)0x0;
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e6501c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(__this_00,_DAT_00e68914);
  __this->startAimTime = 0.0;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetUserState(pGVar3,(void *)0x0);
  iVar16 = __this->enegyConsume;
  if (__this_01 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::UseEnegy(__this_01,iVar16,(void *)0x0);
  __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  __this_11 = __this->player;
  if (__this_11 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = Player::GetTransform(__this_11,(void *)0x0);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar24 = UnityEngine.Transform::get_position(&UStack_c8,pUVar4);
  if (__this_02 == (AudioManager *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var;
    UVar24 = auVar25._0_12_;
  }
  AudioManager::PlaySoundAt(__this_02,_DAT_00e719d4,UVar24,UStack_c8.klass);
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e719dc,(void *)0x0);
  pUVar4 = __this->gunfire;
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_d4,pUVar4);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar26 = UnityEngine.Quaternion::get_identity(&UStack_e4,(void *)0x0);
  uVar6 = extraout_s4;
  uVar45 = extraout_s5;
  uVar42 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar26.x = (float)func_0x00ba83b8();
    UVar26.y = (float)extraout_var_00._0_4_;
    UVar26.z = (float)extraout_var_00._4_4_;
    UVar26.w = (float)extraout_var_00._8_4_;
    uVar6 = extraout_s4_00;
    uVar45 = extraout_s5_00;
    uVar42 = extraout_s6_00;
  }
  rotation.x = UVar26.w;
  rotation.y = (float)uVar6;
  rotation.w = (float)uVar42;
  rotation.z = (float)uVar45;
  __this_03 = UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar5,UVar26._0_12_,rotation,UStack_d4.klass);
  pUVar5 = (UnityEngine_Object *)0x0;
  if (__this_03 != (UnityEngine_Object *)0x0) {
    if (__this_03->klass == _DAT_00e64608) {
      pUVar5 = __this_03;
      if (__this_03 != (UnityEngine_Object *)0x0) goto LAB_001e885c;
    }
    else {
      func_0x00bec858(&UStack_108,*(undefined4 *)((int)__this_03->klass + 0x18));
      uVar6 = func_0x00bc0478(UStack_108.klass);
      func_0x00bbf534(uVar6,0);
      func_0x00bf260c(&UStack_108);
      pUVar5 = (UnityEngine_Object *)0x0;
    }
  }
  func_0x00bbf674();
  __this_03 = pUVar5;
LAB_001e885c:
  pUVar4 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)__this_03,(void *)0x0);
  pUVar17 = __this->gunfire;
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar4,pUVar17,(void *)0x0);
  __this_04 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (__this_04 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_04,(void *)0x0);
  __this_05 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (__this_05 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  method_00 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)__this_05,_DAT_00e688fc);
  func_0x00112de0(&pUStack_58,0x18);
  if (method_00 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)apvStack_f0,method_00);
  iVar16 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  if (method_00 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_f8,method_00);
  fVar23 = (float)VectorSignedToFloat(iVar16,(byte)(in_fpscr >> 0x16) & 3);
  UStack_108.m_CachedPtr = (void *)0x0;
  UStack_108.monitor = (void *)0x0;
  UStack_108.klass = (void *)0x0;
  auVar27._0_4_ =
       func_0x00ae7d38(&UStack_108,apvStack_f0[0],fVar23 - (float)pvStack_f4,0x42480000,0);
  auVar27._4_12_ = extraout_var_01;
  UVar24 = auVar27._0_12_;
  if (__this_04 == (UnityEngine_Camera *)0x0) {
    auVar28._0_4_ = func_0x00bbf674();
    auVar28._4_12_ = extraout_var_02;
    UVar24 = auVar28._0_12_;
  }
  UnityEngine.Camera::ScreenToWorldPoint(&UStack_114,UVar24,__this_04);
  pvVar7 = UStack_114.m_CachedPtr;
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar29._0_12_ = UnityEngine.Transform::get_position(&UStack_120,pUVar4);
  auVar29._12_4_ = extraout_s3;
  uVar6 = extraout_s4_01;
  fVar23 = extraout_s5_01;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar29._0_4_ = func_0x00ba83b8();
    auVar29._4_12_ = extraout_var_03;
    uVar6 = extraout_s4_02;
    fVar23 = extraout_s5_02;
  }
  uVar45 = 0;
  UVar24.x = auVar29._12_4_;
  UVar24.y = (float)uVar6;
  UVar24.z = fVar23;
  pvVar21 = pvVar7;
  UnityEngine.Vector3::op_Subtraction(&fStack_130,auVar29._0_12_,UVar24,(void *)0x0);
  fStack_68 = fStack_130;
  fStack_64 = fStack_12c;
  fStack_60 = fStack_128;
  func_0x00ae8d14(&uStack_13c,&fStack_68,0,fStack_12c,pvVar21,UStack_120.klass,UStack_120.monitor,
                  UStack_120.m_CachedPtr,uVar45);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar24 = UnityEngine.Transform::get_position(&UStack_148,pUVar4);
  UVar24 = UnityEngine.Vector3::op_Multiply(auStack_154,UVar24,d,(void *)0x0);
  uVar6 = 0;
  b.y = (float)extraout_s4_03;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5_03;
  UnityEngine.Vector3::op_Addition(&uStack_160,UVar24,b,(void *)0x0);
  func_0x00ae8cd0(&pUStack_58,uStack_160,uStack_15c,uStack_158,uStack_13c,uStack_138,uStack_134,0,
                  uVar6);
  func_0x00112de0(&fStack_98,0x2c);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    UnityEngine.Transform::get_position(&UStack_16c,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    UnityEngine.Transform::get_position(&UStack_16c,pUVar4);
  }
  UVar24 = UnityEngine.Transform::get_position(&UStack_178,pUVar4);
  uVar6 = 0;
  b_00.y = (float)extraout_s4_04;
  b_00.x = (float)extraout_s3_01;
  b_00.z = extraout_s5_04;
  UnityEngine.Vector3::op_Subtraction(&fStack_188,UVar24,b_00,(void *)0x0);
  fStack_a8 = fStack_188;
  fStack_a4 = fStack_184;
  fStack_a0 = fStack_180;
  auVar30._0_4_ =
       func_0x00ae8d14(auStack_194,&fStack_a8,0,fStack_184,pvVar7,UStack_178.klass,
                       UStack_178.monitor,UStack_178.m_CachedPtr,uVar6);
  auVar30._4_12_ = extraout_var_04;
  UVar24 = UnityEngine.Vector3::op_Multiply
                     (&uStack_1a0,auVar30._0_12_,extraout_var_04._8_4_,(void *)0x0);
  uVar6 = 0;
  b_01.y = (float)extraout_s4_05;
  b_01.x = (float)extraout_s3_02;
  b_01.z = extraout_s5_05;
  UnityEngine.Vector3::op_Addition(&uStack_1ac,UVar24,b_01,(void *)0x0);
  fVar23 = (float)func_0x00b85d44(&fStack_98,uStack_1ac,uStack_1a8,uStack_1a4,0,uStack_1a0,
                                  uStack_19c,uStack_198,uVar6);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    fVar23 = (float)func_0x00ba83b8();
  }
  ray.m_Origin.y = (float)pUStack_54;
  ray.m_Origin.x = (float)pUStack_58;
  ray.m_Origin.z = (float)pUStack_50;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    fVar23 = (float)func_0x00ba83b8();
  }
  iVar16 = *(int *)(_DAT_00e64ff4 + 0x50);
  ray.m_Direction.y = (float)pUStack_48;
  ray.m_Direction.x = (float)pUStack_4c;
  ray.m_Direction.z = (float)pUStack_44;
  pvVar7 = UnityEngine.Physics::RaycastAll
                     ((void *)0x0,ray,fVar23,0x447a0000,
                      (void *)(1 << (*(uint *)(iVar16 + 4) & 0x1f) |
                               1 << (*(uint *)(iVar16 + 0xc) & 0x1f) |
                               1 << (*(uint *)(iVar16 + 0x10) & 0x1f) |
                               1 << (*(uint *)(iVar16 + 8) & 0x1f) |
                               1 << (*(uint *)(iVar16 + 0x24) & 0x1f) |
                              1 << (*(uint *)(iVar16 + 0x40) & 0x1f)));
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar7 + 0xc) < 1) {
    func_0x00b85d28(&UStack_e4,&fStack_98,0);
    (__this->aimTarget).x = (float)UStack_e4.klass;
    (__this->aimTarget).y = (float)UStack_e4.monitor;
    (__this->aimTarget).z = (float)UStack_e4.m_CachedPtr;
    pvVar21 = UStack_e4.m_CachedPtr;
  }
  else {
    iVar16 = *(int *)((int)pvVar7 + 0xc);
    if (iVar16 == 0) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    func_0x00b85d28(&UStack_e4,(int)pvVar7 + (iVar16 + -1) * 0x2c + 0x10,0);
    (__this->aimTarget).x = (float)UStack_e4.klass;
    (__this->aimTarget).y = (float)UStack_e4.monitor;
    (__this->aimTarget).z = (float)UStack_e4.m_CachedPtr;
    iVar16 = *(int *)((int)pvVar7 + 0xc) + -1;
    pvVar21 = UStack_e4.m_CachedPtr;
    if (*(int *)((int)pvVar7 + 0xc) == 0) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
      pvVar21 = (void *)(__this->aimTarget).z;
    }
    fStack_98 = *(float *)((int)pvVar7 + iVar16 * 0x2c + 0x10);
    fStack_94 = *(float *)((int)pvVar7 + iVar16 * 0x2c + 0x14);
    fStack_90 = *(float *)((int)pvVar7 + iVar16 * 0x2c + 0x18);
    fStack_8c = *(float *)((int)pvVar7 + iVar16 * 0x2c + 0x1c);
    fStack_88 = *(float *)((int)pvVar7 + iVar16 * 0x2c + 0x20);
    pUStack_84 = *(UnityEngine_Transform **)((int)pvVar7 + iVar16 * 0x2c + 0x24);
    pvStack_80 = *(void **)((int)pvVar7 + iVar16 * 0x2c + 0x28);
    pUStack_7c = *(UnityEngine_Transform **)((int)pvVar7 + iVar16 * 0x2c + 0x2c);
    pvStack_78 = *(void **)((int)pvVar7 + iVar16 * 0x2c + 0x30);
    fStack_74 = *(float *)((int)pvVar7 + iVar16 * 0x2c + 0x34);
    fStack_70 = *(float *)((int)pvVar7 + iVar16 * 0x2c + 0x38);
  }
  pUVar4 = __this->gunfire;
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar31._0_12_ = UnityEngine.Transform::get_position(&UStack_e4,pUVar4);
  auVar31._12_4_ = extraout_s3_03;
  uVar6 = extraout_s4_06;
  fVar23 = extraout_s5_06;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar31._0_4_ = func_0x00ba83b8();
    auVar31._4_12_ = extraout_var_05;
    uVar6 = extraout_s4_07;
    fVar23 = extraout_s5_07;
  }
  uVar45 = 0;
  b_02.x = auVar31._12_4_;
  b_02.y = (float)uVar6;
  b_02.z = fVar23;
  pWVar20 = UStack_e4.klass;
  pWVar43 = UStack_e4.monitor;
  pvVar44 = UStack_e4.m_CachedPtr;
  UnityEngine.Vector3::op_Subtraction(&UStack_c8,auVar31._0_12_,b_02,(void *)0x0);
  pvStack_b8 = UStack_c8.klass;
  pvStack_b4 = UStack_c8.monitor;
  pvStack_b0 = UStack_c8.m_CachedPtr;
  auVar32._0_4_ =
       func_0x00ae8d14(&UStack_d4,&pvStack_b8,0,UStack_c8.monitor,pvVar21,pWVar20,pWVar43,pvVar44,
                       uVar45);
  auVar32._4_12_ = extraout_var_06;
  UVar24 = auVar32._0_12_;
  pUVar4 = __this->gunfire;
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_07;
    UVar24 = auVar33._0_12_;
  }
  uVar22 = 0;
  UnityEngine.Transform::InverseTransformPoint(&UStack_108,UVar24,pUVar4);
  func_0x00b85d28(&UStack_114,&fStack_98,0);
  iVar16 = (int)pvVar7 + 0x10;
  pWStack_1b0 = UStack_114.monitor;
  pvStack_1b8 = UStack_114.m_CachedPtr;
  fVar23 = 1000.0;
  pWVar20 = UStack_114.klass;
  while( true ) {
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar7 + 0xc) <= (int)uVar22) break;
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar22) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pUVar8 = (UnityEngine_Component *)func_0x00b85d88(iVar16,0);
    if (pUVar8 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.Component::get_gameObject(pUVar8,(void *)0x0);
    if (pUVar9 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar10 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (iVar10 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 4)) {
LAB_001e9048:
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar22) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      fVar11 = (float)func_0x00b85d78(iVar16,0);
      if (fVar11 < fVar23) {
        if (pvVar7 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar7 + 0xc) <= uVar22) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        fVar23 = (float)func_0x00b85d78(iVar16,0);
        if (*(uint *)((int)pvVar7 + 0xc) <= uVar22) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        func_0x00b85d28(&UStack_e4,iVar16,0);
        pWStack_1b0 = UStack_e4.monitor;
        pvStack_1b8 = UStack_e4.m_CachedPtr;
        pWVar20 = UStack_e4.klass;
      }
    }
    else {
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar22) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar8 = (UnityEngine_Component *)func_0x00b85d88(iVar16,0);
      if (pUVar8 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.Component::get_gameObject(pUVar8,(void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar10 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar10 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x10)) goto LAB_001e9048;
    }
    iVar16 = iVar16 + 0x2c;
    uVar22 = uVar22 + 1;
  }
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e718dc,(void *)0x0);
  pUVar9 = (UnityEngine_GameObject *)0x0;
  if (pUVar5 != (UnityEngine_Object *)0x0) {
    if (pUVar5->klass != _DAT_00e64608) {
      pUVar5 = (UnityEngine_Object *)0x0;
    }
    pUVar9 = (UnityEngine_GameObject *)pUVar5;
  }
  pUVar4 = __this->gunfire;
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_c8,pUVar4);
  pUVar4 = __this->gunfire;
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar34._0_12_ = UnityEngine.Transform::get_position(&UStack_d4,pUVar4);
  auVar34._12_4_ = extraout_s3_04;
  uVar6 = extraout_s4_08;
  fVar11 = extraout_s5_08;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar34._0_4_ = func_0x00ba83b8();
    auVar34._4_12_ = extraout_var_08;
    uVar6 = extraout_s4_09;
    fVar11 = extraout_s5_09;
  }
  b_03.x = auVar34._12_4_;
  b_03.y = (float)uVar6;
  b_03.z = fVar11;
  UVar24 = UnityEngine.Vector3::op_Subtraction(&UStack_108,auVar34._0_12_,b_03,(void *)0x0);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar35._0_4_ = func_0x00ba83b8();
    auVar35._4_12_ = extraout_var_09;
    UVar24 = auVar35._0_12_;
  }
  UVar36 = UnityEngine.Quaternion::LookRotation(&UStack_e4,UVar24,(void *)0x0);
  uVar6 = extraout_s4_10;
  uVar45 = extraout_s5_10;
  uVar42 = extraout_s6_01;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar36.x = (float)func_0x00ba83b8();
    UVar36.y = (float)extraout_var_10._0_4_;
    UVar36.z = (float)extraout_var_10._4_4_;
    UVar36.w = (float)extraout_var_10._8_4_;
    uVar6 = extraout_s4_11;
    uVar45 = extraout_s5_11;
    uVar42 = extraout_s6_02;
  }
  rotation_00.x = UVar36.w;
  rotation_00.y = (float)uVar6;
  rotation_00.w = (float)uVar42;
  rotation_00.z = (float)uVar45;
  pUVar9 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar9,UVar36._0_12_,rotation_00,UStack_c8.klass);
  if (pUVar9 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar12 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar9,_DAT_00e691e8);
  pUVar4 = __this->gunfire;
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)&UStack_114,pUVar4);
  if (pWVar12 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pWVar12->mWWWManager = UStack_114.klass;
  pWVar12[1].klass = UStack_114.monitor;
  pWVar12[1].monitor = UStack_114.m_CachedPtr;
  if (pWVar12 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pfVar18 = (float *)((int)pvVar7 + 0x10);
  pWVar12[1].m_CachedPtr = pWVar20;
  pWVar12[1].mWWWManager = pWStack_1b0;
  uVar22 = 0;
  pWVar12[2].klass = pvStack_1b8;
  do {
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar7 + 0xc) <= (int)uVar22) {
      __this->attacked = false;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->lastAttackTime = extraout_r0;
      Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
      return;
    }
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_zero(&UStack_e4,(void *)0x0);
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar22) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    fVar11 = (float)func_0x00b85d78(pfVar18,0);
    if (fVar11 <= fVar23) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar13 = GameApp::GetGameMode(pGVar3,(void *)0x0);
      if (pGVar13 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = GameMode::IsVSMode(pGVar13,(void *)0x0);
      if (bVar1) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar3 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar13 = GameApp::GetGameMode(pGVar3,(void *)0x0);
        if (pGVar13 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = GameMode::IsTeamMode(pGVar13,(void *)0x0);
        if (bVar1) {
          if (pvVar7 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar7 + 0xc) <= uVar22) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
          }
          pUVar8 = (UnityEngine_Component *)func_0x00b85d88(pfVar18,0);
          if (pUVar8 == (UnityEngine_Component *)0x0) {
            func_0x00bbf674();
          }
          pUVar9 = UnityEngine.Component::get_gameObject(pUVar8,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          iVar16 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
          if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          if (iVar16 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
            if (pvVar7 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar7 + 0xc) <= uVar22) {
              uVar6 = func_0x00bc04b4();
              func_0x00bbf534(uVar6,0);
            }
            pUVar8 = (UnityEngine_Component *)func_0x00b85d88(pfVar18,0);
            if (pUVar8 == (UnityEngine_Component *)0x0) {
              func_0x00bbf674();
            }
            pUVar9 = UnityEngine.Component::get_gameObject(pUVar8,(void *)0x0);
            if (pUVar9 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pSVar14 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
            iVar16 = System.Int32::Parse((void *)0x0,pSVar14,(void *)0x0);
            pGVar19 = __this->gameWorld;
            if (pGVar19 == (GameWorld *)0x0) {
              func_0x00bbf674();
            }
            __this_06 = GameWorld::GetRemotePlayerByUserID(pGVar19,iVar16,(void *)0x0);
            if ((__this_06 == (RemotePlayer *)0x0) ||
               (bVar1 = Player::IsSameTeam((Player *)__this_06,__this->player,(void *)0x0), bVar1))
            goto LAB_001e94e0;
          }
        }
      }
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar22) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar8 = (UnityEngine_Component *)func_0x00b85d88(pfVar18,0);
      if (pUVar8 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.Component::get_gameObject(pUVar8,(void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar16 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar10 = *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0xc);
      pUVar8 = (UnityEngine_Component *)__this->gunfire;
      if (pUVar8 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (iVar16 == iVar10) {
        if (*(uint *)((int)pvVar7 + 0xc) <= uVar22) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        pUVar8 = (UnityEngine_Component *)func_0x00b85d88(pfVar18,0);
        if (pUVar8 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        pUVar17 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
        if (pUVar17 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UVar24 = UnityEngine.Transform::get_position(&UStack_e4,pUVar17);
        if (pUVar4 == (UnityEngine_Transform *)0x0) {
          auVar37._0_4_ = func_0x00bbf674();
          auVar37._4_12_ = extraout_var_11;
          UVar24 = auVar37._0_12_;
        }
        uVar6 = 0;
        pvVar21 = UStack_e4.m_CachedPtr;
        UnityEngine.Transform::InverseTransformPoint(&UStack_c8,UVar24,pUVar4);
      }
      else {
        if (*(uint *)((int)pvVar7 + 0xc) <= uVar22) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        auVar38._0_4_ = func_0x00b85d28(&UStack_e4,pfVar18,0);
        auVar38._4_12_ = extraout_var_12;
        UVar24 = auVar38._0_12_;
        if (pUVar4 == (UnityEngine_Transform *)0x0) {
          auVar39._0_4_ = func_0x00bbf674();
          auVar39._4_12_ = extraout_var_13;
          UVar24 = auVar39._0_12_;
        }
        uVar6 = 0;
        pvVar21 = UStack_e4.m_CachedPtr;
        UnityEngine.Transform::InverseTransformPoint(&UStack_c8,UVar24,pUVar4);
      }
      if (0.0 < (float)UStack_c8.m_CachedPtr) {
        if (pvVar7 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar7 + 0xc) <= uVar22) {
          uVar45 = func_0x00bc04b4();
          func_0x00bbf534(uVar45,0);
        }
        fStack_98 = *pfVar18;
        fStack_94 = pfVar18[1];
        fStack_90 = pfVar18[2];
        fStack_8c = pfVar18[3];
        fStack_88 = pfVar18[4];
        pUStack_84 = (UnityEngine_Transform *)pfVar18[5];
        pvStack_80 = (void *)pfVar18[6];
        pUStack_7c = (UnityEngine_Transform *)pfVar18[7];
        pvStack_78 = (void *)pfVar18[8];
        fStack_74 = pfVar18[9];
        fStack_70 = pfVar18[10];
        pUVar5 = (UnityEngine_Object *)
                 func_0x00b85d88(&fStack_98,0,pUStack_84,pvStack_80,pvVar21,uVar6);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71550,(void *)0x0);
          pUVar9 = (UnityEngine_GameObject *)0x0;
          if (pUVar5 != (UnityEngine_Object *)0x0) {
            if (pUVar5->klass != _DAT_00e64608) {
              pUVar5 = (UnityEngine_Object *)0x0;
            }
            pUVar9 = (UnityEngine_GameObject *)pUVar5;
          }
          func_0x00b85d28(&UStack_c8,&fStack_98,0);
          if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UVar40 = UnityEngine.Quaternion::get_identity(&UStack_e4,(void *)0x0);
          uVar6 = extraout_s4_12;
          uVar45 = extraout_s5_12;
          uVar42 = extraout_s6_03;
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            UVar40.x = (float)func_0x00ba83b8();
            UVar40.y = (float)extraout_var_14._0_4_;
            UVar40.z = (float)extraout_var_14._4_4_;
            UVar40.w = (float)extraout_var_14._8_4_;
            uVar6 = extraout_s4_13;
            uVar45 = extraout_s5_13;
            uVar42 = extraout_s6_04;
          }
          rotation_01.x = UVar40.w;
          rotation_01.y = (float)uVar6;
          rotation_01.w = (float)uVar42;
          rotation_01.z = (float)uVar45;
          UnityEngine.Object::Instantiate<GameObject>
                    ((void *)0x0,pUVar9,UVar40._0_12_,rotation_01,UStack_c8.klass);
          c = (UnityEngine_Collider *)func_0x00b85d88(&fStack_98,0);
          if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pUVar9 = Enemy::GetEnemyByCollider((void *)0x0,c,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pSVar14 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
          if (pSVar14 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = System.String::StartsWith(pSVar14,_DAT_00e70a18,(void *)0x0);
          if (bVar1) {
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar3 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pGVar19 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
            if (pUVar9 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pSVar14 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
            if (pGVar19 == (GameWorld *)0x0) {
              func_0x00bbf674();
            }
            __this_07 = GameWorld::GetEnemyByID(pGVar19,pSVar14,(void *)0x0);
            if (__this_07 == (Enemy *)0x0) {
              func_0x00bbf674();
            }
            pEVar15 = Enemy::GetState(__this_07,(void *)0x0);
            if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            if (pEVar15 != *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14)) {
              if (__this_00 == (void *)0x0) {
                func_0x00bbf674();
              }
              bVar1 = System.Collections.Generic.HashSet<Enemy>::Contains
                                (__this_00,__this_07,_DAT_00e68918);
              if (!bVar1) {
                if (__this_00 == (void *)0x0) {
                  func_0x00bbf674();
                }
                System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                          (__this_00,(PenerateHitInfo *)__this_07,_DAT_00e6891c);
                __this_08 = (DamageProperty *)func_0x00bcd2dc(_DAT_00e64ffc);
                DamageProperty::_ctor(__this_08,(void *)0x0);
                auVar41._0_4_ = func_0x00ae5b14(&UStack_e4,&pUStack_58,0);
                auVar41._4_12_ = extraout_var_15;
                if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
                  auVar41._0_4_ = func_0x00ba83b8();
                  auVar41._4_12_ = extraout_var_16;
                }
                UnityEngine.Vector3::op_Multiply
                          (&UStack_c8,auVar41._0_12_,auVar41._12_4_,(void *)0x0);
                if (__this_08 == (DamageProperty *)0x0) {
                  func_0x00bbf674();
                }
                (__this_08->hitForce).x = (float)UStack_c8.klass;
                (__this_08->hitForce).y = (float)UStack_c8.monitor;
                (__this_08->hitForce).z = (float)UStack_c8.m_CachedPtr;
                fVar11 = __this->damage;
                if (__this_08 == (DamageProperty *)0x0) {
                  func_0x00bbf674();
                }
                __this_08->damage = (int)fVar11;
                iVar16 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
                iVar10 = (**(code **)((int)__this->klass + 0xe4))
                                   (__this,*(undefined4 *)((int)__this->klass + 0xe8));
                if (__this_08 == (DamageProperty *)0x0) {
                  func_0x00bbf674();
                  iRam00000018 = iVar10;
                  func_0x00b85d28(&UStack_e4,&fStack_98,0);
                  func_0x00bbf674();
                }
                else {
                  __this_08->wType = iVar10;
                  func_0x00b85d28(&UStack_e4,&fStack_98,0);
                }
                (__this_08->hitpoint).x = (float)UStack_e4.klass;
                (__this_08->hitpoint).y = (float)UStack_e4.monitor;
                (__this_08->hitpoint).z = (float)UStack_e4.m_CachedPtr;
                if (__this_08 == (DamageProperty *)0x0) {
                  func_0x00bbf674();
                  uRam00000028 = iVar16 < 0x28;
                  func_0x00bbf674();
                }
                else {
                  __this_08->criticalAttack = iVar16 < 0x28;
                }
                __this_08->isLocal = true;
                if (__this_07 == (Enemy *)0x0) {
                  func_0x00bbf674();
                }
                Enemy::HitEnemy(__this_07,__this_08,(void *)0x0);
              }
            }
          }
          else {
            if (pUVar9 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            iVar16 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
            if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            if (iVar16 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
              if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar3 == (GameApp *)0x0) {
                func_0x00bbf674();
              }
              pGVar13 = GameApp::GetGameMode(pGVar3,(void *)0x0);
              if (pGVar13 == (GameMode *)0x0) {
                func_0x00bbf674();
              }
              bVar1 = GameMode::IsVSMode(pGVar13,(void *)0x0);
              if (bVar1) {
                fVar11 = __this->damage;
                if (pUVar9 == (UnityEngine_GameObject *)0x0) {
                  func_0x00bbf674();
                }
                pSVar14 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
                iVar16 = System.Int32::Parse((void *)0x0,pSVar14,(void *)0x0);
                bVar2 = (**(code **)((int)__this->klass + 0xe4))
                                  (__this,*(undefined4 *)((int)__this->klass + 0xe8));
                __this_09 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65000);
                PlayerHitPlayerRequest::_ctor
                          (__this_09,(short)(int)fVar11,iVar16,true,bVar2,(void *)0x0);
LAB_001ea168:
                if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar3 == (GameApp *)0x0) {
                  func_0x00bbf674();
                }
                __this_10 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
                if (__this_10 == (NetworkManager *)0x0) {
                  func_0x00bbf674();
                }
                NetworkManager::SendRequest(__this_10,__this_09,(void *)0x0);
              }
            }
            else {
              if (pUVar9 == (UnityEngine_GameObject *)0x0) {
                func_0x00bbf674();
              }
              iVar16 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
              if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              if (iVar16 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) {
                if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar3 == (GameApp *)0x0) {
                  func_0x00bbf674();
                }
                pGVar13 = GameApp::GetGameMode(pGVar3,(void *)0x0);
                if (pGVar13 == (GameMode *)0x0) {
                  func_0x00bbf674();
                }
                iVar16 = GameMode::get_ModePlay(pGVar13,(void *)0x0);
                if (iVar16 == 9) {
                  if (pUVar9 == (UnityEngine_GameObject *)0x0) {
                    func_0x00bbf674();
                  }
                  pSVar14 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
                  iVar16 = CMIGift::GetIdByName((void *)0x0,pSVar14,(void *)0x0);
                  fVar11 = __this->damage;
                  bVar2 = (**(code **)((int)__this->klass + 0xe4))
                                    (__this,*(undefined4 *)((int)__this->klass + 0xe8));
                  __this_09 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65004);
                  PlayerHitItemRequest::_ctor
                            ((PlayerHitItemRequest *)__this_09,(short)(int)fVar11,iVar16,false,bVar2
                             ,(void *)0x0);
                  goto LAB_001ea168;
                }
              }
            }
          }
        }
      }
    }
LAB_001e94e0:
    pfVar18 = pfVar18 + 0xb;
    uVar22 = uVar22 + 1;
  } while( true );
}
