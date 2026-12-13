// LaserRifle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LaserRifle__Attack (LaserRifle_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x201cc4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserRifle::Attack(LaserRifle *__this,float deltaTime,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  byte bVar2;
  GameApp *pGVar3;
  UserState *__this_00;
  WWWBehaviorScript *pWVar4;
  void *__this_01;
  UnityEngine_Camera *__this_02;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Camera *__this_03;
  UISprite *method_00;
  void *pvVar6;
  int iVar7;
  float fVar8;
  GameMode *pGVar9;
  System_String *pSVar10;
  RemotePlayer *__this_04;
  UnityEngine_Transform *method_01;
  UnityEngine_Collider *c;
  Enemy *__this_05;
  EnemyState *pEVar11;
  DamageProperty *__this_06;
  PlayerHitPlayerRequest *__this_07;
  NetworkManager *__this_08;
  float extraout_r0;
  UnityEngine_Object *pUVar12;
  UnityEngine_GameObject *pUVar13;
  int iVar14;
  UnityEngine_Component *pUVar15;
  uint uVar16;
  GameWorld *pGVar17;
  void *pvVar18;
  ObjectPool *pOVar19;
  float *pfVar20;
  uint in_fpscr;
  float fVar21;
  UnityEngine_Vector3 UVar22;
  undefined1 extraout_var [12];
  undefined1 auVar24 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar25 [16];
  undefined4 extraout_s3;
  undefined1 auVar26 [16];
  undefined1 extraout_var_01 [12];
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 extraout_var_02 [12];
  undefined1 auVar27 [16];
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar28 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 auVar29 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar30 [16];
  float d_00;
  undefined4 extraout_s3_04;
  UnityEngine_Quaternion UVar31;
  undefined1 auVar23 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_13 [12];
  undefined1 auVar33 [16];
  undefined1 extraout_var_14 [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_15 [12];
  undefined1 auVar35 [16];
  UnityEngine_Quaternion UVar36;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_18 [12];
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
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s7_01;
  undefined4 extraout_s7_02;
  undefined4 uVar38;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 extraout_s8_01;
  undefined4 extraout_s8_02;
  undefined4 uVar39;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 extraout_s9_01;
  undefined4 extraout_s9_02;
  undefined4 uVar40;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Vector3 lookAtRotation_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  void *pvVar41;
  void *pvVar42;
  WWWManager *pWVar43;
  void *pvVar44;
  undefined4 uVar45;
  undefined4 uVar46;
  UnityEngine_Transform UStack_188;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined1 auStack_15c [12];
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  UnityEngine_Transform UStack_140;
  UnityEngine_Transform UStack_134;
  void *pvStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined1 auStack_11c [12];
  UnityEngine_Transform UStack_110;
  UnityEngine_Transform UStack_104;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  UnityEngine_Transform UStack_e8;
  UnityEngine_Camera UStack_dc;
  undefined1 auStack_d0 [4];
  void *pvStack_cc;
  void *apvStack_c8 [2];
  void *pvStack_c0;
  void *pvStack_bc;
  void *pvStack_b8;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_60;
  UnityEngine_Transform *pUStack_5c;
  void *pvStack_58;
  UnityEngine_Transform *pUStack_54;
  void *pvStack_50;
  float fStack_4c;
  
  if (cRam00e7256c == '\0') {
    deltaTime = (float)func_0x00b9583c(0x17d6);
    cRam00e7256c = '\x01';
  }
  func_0x00112de0(deltaTime,&fStack_60,0x18);
  fStack_68 = 0.0;
  fStack_6c = 0.0;
  fStack_70 = 0.0;
  func_0x00112de0(&fStack_a0,0x2c);
  fStack_a8 = 0.0;
  fStack_ac = 0.0;
  pvStack_b8 = (void *)0x0;
  pvStack_bc = (void *)0x0;
  fStack_b0 = 0.0;
  pvStack_c0 = (void *)0x0;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetUserState(pGVar3,(void *)0x0);
  iVar14 = __this->enegyConsume;
  if (__this_00 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::UseEnegy(__this_00,iVar14,(void *)0x0);
  pUVar12 = (UnityEngine_Object *)__this->gunfire;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar12,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar13 = __this->gunfireObj;
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar13,_DAT_00e688f4);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)pWVar4,true,(void *)0x0);
  }
  __this_01 = (void *)func_0x00bcd2dc(_DAT_00e6501c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(__this_01,_DAT_00e68914);
  __this_02 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (__this_02 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_02,(void *)0x0);
  __this_03 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (__this_03 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  method_00 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)__this_03,_DAT_00e688fc);
  func_0x00112de0(&fStack_60,0x18);
  if (method_00 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)apvStack_c8,method_00);
  iVar14 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  if (method_00 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_d0,method_00);
  fVar21 = (float)VectorSignedToFloat(iVar14,(byte)(in_fpscr >> 0x16) & 3);
  UStack_188.m_CachedPtr = (void *)0x0;
  UStack_188.monitor = (void *)0x0;
  UStack_188.klass = (WWWManager *)0x0;
  auVar24._0_4_ =
       func_0x00ae7d38(&UStack_188,apvStack_c8[0],fVar21 - (float)pvStack_cc,0x42480000,0);
  auVar24._4_12_ = extraout_var;
  UVar22 = auVar24._0_12_;
  if (__this_02 == (UnityEngine_Camera *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_00;
    UVar22 = auVar25._0_12_;
  }
  UnityEngine.Camera::ScreenToWorldPoint(&UStack_dc,UVar22,__this_02);
  pvVar6 = UStack_dc.m_CachedPtr;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar26._0_12_ = UnityEngine.Transform::get_position(&UStack_e8,pUVar5);
  auVar26._12_4_ = extraout_s3;
  uVar46 = extraout_s4;
  fVar21 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar26._0_4_ = func_0x00ba83b8();
    auVar26._4_12_ = extraout_var_01;
    uVar46 = extraout_s4_00;
    fVar21 = extraout_s5_00;
  }
  uVar45 = 0;
  UVar22.x = auVar26._12_4_;
  UVar22.y = (float)uVar46;
  UVar22.z = fVar21;
  pvVar18 = pvVar6;
  pvVar41 = UStack_e8.klass;
  pvVar42 = UStack_e8.monitor;
  pvVar44 = UStack_e8.m_CachedPtr;
  UnityEngine.Vector3::op_Subtraction(&fStack_f8,auVar26._0_12_,UVar22,(void *)0x0);
  fStack_70 = fStack_f8;
  fStack_6c = fStack_f4;
  fStack_68 = fStack_f0;
  func_0x00ae8d14(&UStack_104,&fStack_70,0,fStack_f4,pvVar18,pvVar41,pvVar42,pvVar44,uVar45);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar22 = UnityEngine.Transform::get_position(&UStack_110,pUVar5);
  UVar22 = UnityEngine.Vector3::op_Multiply(auStack_11c,UVar22,d,(void *)0x0);
  uVar46 = 0;
  b.y = (float)extraout_s4_01;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5_01;
  UnityEngine.Vector3::op_Addition(&pvStack_128,UVar22,b,(void *)0x0);
  func_0x00ae8cd0(&fStack_60,pvStack_128,uStack_124,uStack_120,UStack_104.klass,UStack_104.monitor,
                  UStack_104.m_CachedPtr,0,uVar46);
  func_0x00112de0(&fStack_a0,0x2c);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    UnityEngine.Transform::get_position(&UStack_134,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    UnityEngine.Transform::get_position(&UStack_134,pUVar5);
  }
  UVar22 = UnityEngine.Transform::get_position(&UStack_140,pUVar5);
  uVar46 = 0;
  b_00.y = (float)extraout_s4_02;
  b_00.x = (float)extraout_s3_01;
  b_00.z = extraout_s5_02;
  UnityEngine.Vector3::op_Subtraction(&fStack_150,UVar22,b_00,(void *)0x0);
  fStack_b0 = fStack_150;
  fStack_ac = fStack_14c;
  fStack_a8 = fStack_148;
  auVar27._0_4_ =
       func_0x00ae8d14(auStack_15c,&fStack_b0,0,fStack_14c,pvVar6,UStack_140.klass,
                       UStack_140.monitor,UStack_140.m_CachedPtr,uVar46);
  auVar27._4_12_ = extraout_var_02;
  UVar22 = UnityEngine.Vector3::op_Multiply
                     (&uStack_168,auVar27._0_12_,extraout_var_02._8_4_,(void *)0x0);
  uVar46 = 0;
  b_01.y = (float)extraout_s4_03;
  b_01.x = (float)extraout_s3_02;
  b_01.z = extraout_s5_03;
  UnityEngine.Vector3::op_Addition(&uStack_174,UVar22,b_01,(void *)0x0);
  fVar21 = (float)func_0x00b85d44(&fStack_a0,uStack_174,uStack_170,uStack_16c,0,uStack_168,
                                  uStack_164,uStack_160,uVar46);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    fVar21 = (float)func_0x00ba83b8();
  }
  ray.m_Origin.y = (float)pUStack_5c;
  ray.m_Origin.x = fStack_60;
  ray.m_Origin.z = (float)pvStack_58;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    fVar21 = (float)func_0x00ba83b8();
  }
  iVar14 = *(int *)(_DAT_00e64ff4 + 0x50);
  ray.m_Direction.y = (float)pvStack_50;
  ray.m_Direction.x = (float)pUStack_54;
  ray.m_Direction.z = fStack_4c;
  pvVar6 = UnityEngine.Physics::RaycastAll
                     ((void *)0x0,ray,fVar21,0x447a0000,
                      (void *)(1 << (*(uint *)(iVar14 + 4) & 0x1f) |
                               1 << (*(uint *)(iVar14 + 0xc) & 0x1f) |
                               1 << (*(uint *)(iVar14 + 0x10) & 0x1f) |
                               1 << (*(uint *)(iVar14 + 8) & 0x1f) |
                               1 << (*(uint *)(iVar14 + 0x24) & 0x1f) |
                              1 << (*(uint *)(iVar14 + 0x40) & 0x1f)));
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar6 + 0xc) < 1) {
    func_0x00b85d28(&UStack_188,&fStack_a0,0);
    (__this->aimTarget).x = (float)UStack_188.klass;
    (__this->aimTarget).y = (float)UStack_188.monitor;
    (__this->aimTarget).z = (float)UStack_188.m_CachedPtr;
    pvVar18 = UStack_188.m_CachedPtr;
  }
  else {
    iVar14 = *(int *)((int)pvVar6 + 0xc);
    if (iVar14 == 0) {
      uVar46 = func_0x00bc04b4();
      func_0x00bbf534(uVar46,0);
    }
    func_0x00b85d28(&UStack_188,(int)pvVar6 + (iVar14 + -1) * 0x2c + 0x10,0);
    (__this->aimTarget).x = (float)UStack_188.klass;
    (__this->aimTarget).y = (float)UStack_188.monitor;
    (__this->aimTarget).z = (float)UStack_188.m_CachedPtr;
    iVar14 = *(int *)((int)pvVar6 + 0xc) + -1;
    pvVar18 = UStack_188.m_CachedPtr;
    if (*(int *)((int)pvVar6 + 0xc) == 0) {
      uVar46 = func_0x00bc04b4();
      func_0x00bbf534(uVar46,0);
      pvVar18 = (void *)(__this->aimTarget).z;
    }
    fStack_a0 = *(float *)((int)pvVar6 + iVar14 * 0x2c + 0x10);
    fStack_9c = *(float *)((int)pvVar6 + iVar14 * 0x2c + 0x14);
    fStack_98 = *(float *)((int)pvVar6 + iVar14 * 0x2c + 0x18);
    fStack_94 = *(float *)((int)pvVar6 + iVar14 * 0x2c + 0x1c);
    fStack_90 = *(float *)((int)pvVar6 + iVar14 * 0x2c + 0x20);
    fStack_8c = *(float *)((int)pvVar6 + iVar14 * 0x2c + 0x24);
    fStack_88 = *(float *)((int)pvVar6 + iVar14 * 0x2c + 0x28);
    fStack_84 = *(float *)((int)pvVar6 + iVar14 * 0x2c + 0x2c);
    fStack_80 = *(float *)((int)pvVar6 + iVar14 * 0x2c + 0x30);
    fStack_7c = *(float *)((int)pvVar6 + iVar14 * 0x2c + 0x34);
    fStack_78 = *(float *)((int)pvVar6 + iVar14 * 0x2c + 0x38);
  }
  pUVar5 = __this->gunfire;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar28._0_12_ = UnityEngine.Transform::get_position((UnityEngine_Transform *)&UStack_dc,pUVar5);
  auVar28._12_4_ = extraout_s3_03;
  uVar46 = extraout_s4_04;
  fVar21 = extraout_s5_04;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar28._0_4_ = func_0x00ba83b8();
    auVar28._4_12_ = extraout_var_03;
    uVar46 = extraout_s4_05;
    fVar21 = extraout_s5_05;
  }
  uVar45 = 0;
  b_02.x = auVar28._12_4_;
  b_02.y = (float)uVar46;
  b_02.z = fVar21;
  pvVar41 = UStack_dc.klass;
  pWVar43 = UStack_dc.monitor;
  pvVar42 = UStack_dc.m_CachedPtr;
  UnityEngine.Vector3::op_Subtraction(&UStack_e8,auVar28._0_12_,b_02,(void *)0x0);
  pvStack_c0 = UStack_e8.klass;
  pvStack_bc = UStack_e8.monitor;
  pvStack_b8 = UStack_e8.m_CachedPtr;
  auVar29._0_4_ =
       func_0x00ae8d14(&fStack_f8,&pvStack_c0,0,UStack_e8.monitor,pvVar18,pvVar41,pWVar43,pvVar42,
                       uVar45);
  auVar29._4_12_ = extraout_var_04;
  UVar22 = auVar29._0_12_;
  pUVar5 = __this->gunfire;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar30._0_4_ = func_0x00bbf674();
    auVar30._4_12_ = extraout_var_05;
    UVar22 = auVar30._0_12_;
  }
  UnityEngine.Transform::InverseTransformPoint(&UStack_104,UVar22,pUVar5);
  pUVar15 = (UnityEngine_Component *)__this->gunfire;
  pOVar19 = __this->firelineObjectPool;
  if (pUVar15 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar22 = UnityEngine.Transform::get_position(&UStack_110,pUVar5);
  UVar22 = UnityEngine.Vector3::op_Multiply(auStack_11c,UVar22,d_00,(void *)0x0);
  b_03.y = (float)extraout_s4_06;
  b_03.x = (float)extraout_s3_04;
  b_03.z = extraout_s5_06;
  UnityEngine.Vector3::op_Addition(&pvStack_128,UVar22,b_03,(void *)0x0);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar31 = UnityEngine.Quaternion::get_identity(&UStack_188,(void *)0x0);
  uVar46 = extraout_s4_07;
  fVar21 = extraout_s5_07;
  uVar45 = extraout_s6;
  uVar38 = extraout_s7;
  uVar39 = extraout_s8;
  uVar40 = extraout_s9;
  if (pOVar19 == (ObjectPool *)0x0) {
    UVar31.x = (float)func_0x00bbf674();
    UVar31.y = (float)extraout_var_06._0_4_;
    UVar31.z = (float)extraout_var_06._4_4_;
    UVar31.w = (float)extraout_var_06._8_4_;
    uVar46 = extraout_s4_08;
    fVar21 = extraout_s5_08;
    uVar45 = extraout_s6_00;
    uVar38 = extraout_s7_00;
    uVar39 = extraout_s8_00;
    uVar40 = extraout_s9_00;
  }
  lookAtRotation.x = UVar31.w;
  lookAtRotation.y = (float)uVar46;
  lookAtRotation.z = fVar21;
  rotation.y = (float)uVar38;
  rotation.x = (float)uVar45;
  rotation.w = (float)uVar40;
  rotation.z = (float)uVar39;
  pUVar13 = ObjectPool::CreateObject(pOVar19,UVar31._0_12_,lookAtRotation,rotation,pvStack_128);
  if (pUVar13 == (UnityEngine_GameObject *)0x0) {
    UVar31.x = (float)func_0x00bbf674();
    UVar31.y = (float)extraout_var_07._0_4_;
    UVar31.z = (float)extraout_var_07._4_4_;
    UVar31.w = (float)extraout_var_07._8_4_;
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    UVar31.x = (float)func_0x00bbf674();
    UVar31.y = (float)extraout_var_08._0_4_;
    UVar31.z = (float)extraout_var_08._4_4_;
    UVar31.w = (float)extraout_var_08._8_4_;
  }
  UnityEngine.Transform::Rotate(pUVar5,UVar31.x,UVar31.y,UVar31.z,(void *)0x43340000);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar31.x = (float)func_0x00ba83b8();
    UVar31.y = (float)extraout_var_09._0_4_;
    UVar31.z = (float)extraout_var_09._4_4_;
    UVar31.w = (float)extraout_var_09._8_4_;
  }
  uVar16 = 0;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (!bVar1) {
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      UVar31.x = (float)func_0x00bbf674();
      UVar31.y = (float)extraout_var_10._0_4_;
      UVar31.z = (float)extraout_var_10._4_4_;
      UVar31.w = (float)extraout_var_10._8_4_;
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar13,_DAT_00e688f8);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      UVar31.x = (float)func_0x00bbf674();
      UVar31.y = (float)extraout_var_11._0_4_;
      UVar31.z = (float)extraout_var_11._4_4_;
      UVar31.w = (float)extraout_var_11._8_4_;
    }
    pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)pWVar4,(void *)0x0);
    auVar23 = UVar31._0_12_;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      auVar32._0_4_ = func_0x00bbf674();
      auVar32._4_12_ = extraout_var_12;
      auVar23 = auVar32._0_12_;
    }
    uVar46 = 0;
    UnityEngine.Transform::Rotate
              (pUVar5,auVar23._0_4_,auVar23._4_4_,auVar23._8_4_,(void *)0x42b40000);
    pUVar5 = __this->gunfire;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_188,pUVar5);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar4->mWWWManager = UStack_188.klass;
    pWVar4[1].klass = UStack_188.monitor;
    pWVar4[1].monitor = UStack_188.m_CachedPtr;
    func_0x00b85d28(&UStack_dc,&fStack_a0,0,&pWVar4->mWWWManager,uVar46);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar4[1].m_CachedPtr = UStack_dc.klass;
    pWVar4[1].mWWWManager = UStack_dc.monitor;
    pWVar4[2].klass = UStack_dc.m_CachedPtr;
  }
  iVar14 = (int)pvVar6 + 0x10;
  fVar21 = 1000.0;
  while( true ) {
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar6 + 0xc) <= (int)uVar16) break;
    if (*(uint *)((int)pvVar6 + 0xc) <= uVar16) {
      uVar46 = func_0x00bc04b4();
      func_0x00bbf534(uVar46,0);
    }
    pUVar15 = (UnityEngine_Component *)func_0x00b85d88(iVar14,0);
    if (pUVar15 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = UnityEngine.Component::get_gameObject(pUVar15,(void *)0x0);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = UnityEngine.GameObject::get_layer(pUVar13,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (iVar7 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 4)) {
LAB_0021289c:
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar6 + 0xc) <= uVar16) {
        uVar46 = func_0x00bc04b4();
        func_0x00bbf534(uVar46,0);
      }
      fVar8 = (float)func_0x00b85d78(iVar14,0);
      if (fVar8 < fVar21) {
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar6 + 0xc) <= uVar16) {
          uVar46 = func_0x00bc04b4();
          func_0x00bbf534(uVar46,0);
        }
        fVar21 = (float)func_0x00b85d78(iVar14,0);
      }
    }
    else {
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar6 + 0xc) <= uVar16) {
        uVar46 = func_0x00bc04b4();
        func_0x00bbf534(uVar46,0);
      }
      pUVar15 = (UnityEngine_Component *)func_0x00b85d88(iVar14,0);
      if (pUVar15 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar13 = UnityEngine.Component::get_gameObject(pUVar15,(void *)0x0);
      if (pUVar13 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar7 = UnityEngine.GameObject::get_layer(pUVar13,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar7 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x10)) goto LAB_0021289c;
    }
    iVar14 = iVar14 + 0x2c;
    uVar16 = uVar16 + 1;
  }
  pfVar20 = (float *)((int)pvVar6 + 0x10);
  uVar16 = 0;
  do {
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar6 + 0xc) <= (int)uVar16) {
      __this->attacked = false;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->lastAttackTime = extraout_r0;
      Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
      return;
    }
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_zero(&UStack_188,(void *)0x0);
    if (*(uint *)((int)pvVar6 + 0xc) <= uVar16) {
      uVar46 = func_0x00bc04b4();
      func_0x00bbf534(uVar46,0);
    }
    fVar8 = (float)func_0x00b85d78(pfVar20,0);
    if (fVar8 <= fVar21) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar9 = GameApp::GetGameMode(pGVar3,(void *)0x0);
      if (pGVar9 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = GameMode::IsVSMode(pGVar9,(void *)0x0);
      if (bVar1) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar3 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar9 = GameApp::GetGameMode(pGVar3,(void *)0x0);
        if (pGVar9 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = GameMode::IsTeamMode(pGVar9,(void *)0x0);
        if (bVar1) {
          if (pvVar6 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar6 + 0xc) <= uVar16) {
            uVar46 = func_0x00bc04b4();
            func_0x00bbf534(uVar46,0);
          }
          pUVar15 = (UnityEngine_Component *)func_0x00b85d88(pfVar20,0);
          if (pUVar15 == (UnityEngine_Component *)0x0) {
            func_0x00bbf674();
          }
          pUVar13 = UnityEngine.Component::get_gameObject(pUVar15,(void *)0x0);
          if (pUVar13 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          iVar14 = UnityEngine.GameObject::get_layer(pUVar13,(void *)0x0);
          if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          if (iVar14 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
            if (pvVar6 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar6 + 0xc) <= uVar16) {
              uVar46 = func_0x00bc04b4();
              func_0x00bbf534(uVar46,0);
            }
            pUVar15 = (UnityEngine_Component *)func_0x00b85d88(pfVar20,0);
            if (pUVar15 == (UnityEngine_Component *)0x0) {
              func_0x00bbf674();
            }
            pUVar13 = UnityEngine.Component::get_gameObject(pUVar15,(void *)0x0);
            if (pUVar13 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar13,(void *)0x0);
            iVar14 = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
            pGVar17 = __this->gameWorld;
            if (pGVar17 == (GameWorld *)0x0) {
              func_0x00bbf674();
            }
            __this_04 = GameWorld::GetRemotePlayerByUserID(pGVar17,iVar14,(void *)0x0);
            if ((__this_04 == (RemotePlayer *)0x0) ||
               (bVar1 = Player::IsSameTeam((Player *)__this_04,__this->player,(void *)0x0), bVar1))
            goto LAB_00212aac;
          }
        }
      }
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar6 + 0xc) <= uVar16) {
        uVar46 = func_0x00bc04b4();
        func_0x00bbf534(uVar46,0);
      }
      pUVar15 = (UnityEngine_Component *)func_0x00b85d88(pfVar20,0);
      if (pUVar15 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar13 = UnityEngine.Component::get_gameObject(pUVar15,(void *)0x0);
      if (pUVar13 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar14 = UnityEngine.GameObject::get_layer(pUVar13,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pUVar15 = (UnityEngine_Component *)__this->gunfire;
      iVar7 = *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0xc);
      if (pUVar15 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (iVar14 == iVar7) {
        if (*(uint *)((int)pvVar6 + 0xc) <= uVar16) {
          uVar46 = func_0x00bc04b4();
          func_0x00bbf534(uVar46,0);
        }
        pUVar15 = (UnityEngine_Component *)func_0x00b85d88(pfVar20,0);
        if (pUVar15 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        method_01 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
        if (method_01 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UVar22 = UnityEngine.Transform::get_position(&UStack_188,method_01);
        if (pUVar5 == (UnityEngine_Transform *)0x0) {
          auVar33._0_4_ = func_0x00bbf674();
          auVar33._4_12_ = extraout_var_13;
          UVar22 = auVar33._0_12_;
        }
        uVar46 = 0;
        pvVar18 = UStack_188.m_CachedPtr;
        UnityEngine.Transform::InverseTransformPoint
                  ((UnityEngine_Transform *)&UStack_dc,UVar22,pUVar5);
      }
      else {
        if (*(uint *)((int)pvVar6 + 0xc) <= uVar16) {
          uVar46 = func_0x00bc04b4();
          func_0x00bbf534(uVar46,0);
        }
        auVar34._0_4_ = func_0x00b85d28(&UStack_188,pfVar20,0);
        auVar34._4_12_ = extraout_var_14;
        UVar22 = auVar34._0_12_;
        if (pUVar5 == (UnityEngine_Transform *)0x0) {
          auVar35._0_4_ = func_0x00bbf674();
          auVar35._4_12_ = extraout_var_15;
          UVar22 = auVar35._0_12_;
        }
        uVar46 = 0;
        pvVar18 = UStack_188.m_CachedPtr;
        UnityEngine.Transform::InverseTransformPoint
                  ((UnityEngine_Transform *)&UStack_dc,UVar22,pUVar5);
      }
      if ((float)UStack_dc.klass < 2.0) {
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar6 + 0xc) <= uVar16) {
          uVar45 = func_0x00bc04b4();
          func_0x00bbf534(uVar45,0);
        }
        fStack_a0 = *pfVar20;
        fStack_9c = pfVar20[1];
        fStack_98 = pfVar20[2];
        fStack_94 = pfVar20[3];
        fStack_90 = pfVar20[4];
        fStack_8c = pfVar20[5];
        fStack_88 = pfVar20[6];
        fStack_84 = pfVar20[7];
        fStack_80 = pfVar20[8];
        fStack_7c = pfVar20[9];
        fStack_78 = pfVar20[10];
        pUVar12 = (UnityEngine_Object *)
                  func_0x00b85d88(&fStack_a0,0,fStack_8c,fStack_88,pvVar18,uVar46);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar12,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          pOVar19 = __this->sparksObjectPool;
          func_0x00b85d28(&UStack_dc,&fStack_a0,0);
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UnityEngine.Vector3::get_one(&UStack_e8,(void *)0x0);
          if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UVar36 = UnityEngine.Quaternion::get_identity(&UStack_188,(void *)0x0);
          uVar46 = extraout_s4_09;
          fVar8 = extraout_s5_09;
          uVar45 = extraout_s6_01;
          uVar38 = extraout_s7_01;
          uVar39 = extraout_s8_01;
          uVar40 = extraout_s9_01;
          if (pOVar19 == (ObjectPool *)0x0) {
            UVar36.x = (float)func_0x00bbf674();
            UVar36.y = (float)extraout_var_16._0_4_;
            UVar36.z = (float)extraout_var_16._4_4_;
            UVar36.w = (float)extraout_var_16._8_4_;
            uVar46 = extraout_s4_10;
            fVar8 = extraout_s5_10;
            uVar45 = extraout_s6_02;
            uVar38 = extraout_s7_02;
            uVar39 = extraout_s8_02;
            uVar40 = extraout_s9_02;
          }
          lookAtRotation_00.x = UVar36.w;
          lookAtRotation_00.y = (float)uVar46;
          lookAtRotation_00.z = fVar8;
          rotation_00.y = (float)uVar38;
          rotation_00.x = (float)uVar45;
          rotation_00.w = (float)uVar40;
          rotation_00.z = (float)uVar39;
          ObjectPool::CreateObject
                    (pOVar19,UVar36._0_12_,lookAtRotation_00,rotation_00,UStack_dc.klass);
          c = (UnityEngine_Collider *)func_0x00b85d88(&fStack_a0,0);
          if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pUVar13 = Enemy::GetEnemyByCollider((void *)0x0,c,(void *)0x0);
          if (pUVar13 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar13,(void *)0x0);
          if (pSVar10 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = System.String::StartsWith(pSVar10,_DAT_00e70a18,(void *)0x0);
          if (bVar1) {
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar3 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pGVar17 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
            if (pUVar13 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar13,(void *)0x0);
            if (pGVar17 == (GameWorld *)0x0) {
              func_0x00bbf674();
            }
            __this_05 = GameWorld::GetEnemyByID(pGVar17,pSVar10,(void *)0x0);
            if (__this_05 == (Enemy *)0x0) {
              func_0x00bbf674();
            }
            pEVar11 = Enemy::GetState(__this_05,(void *)0x0);
            if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            if (pEVar11 != *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14)) {
              if (__this_01 == (void *)0x0) {
                func_0x00bbf674();
              }
              bVar1 = System.Collections.Generic.HashSet<Enemy>::Contains
                                (__this_01,__this_05,_DAT_00e68918);
              if (!bVar1) {
                if (__this_01 == (void *)0x0) {
                  func_0x00bbf674();
                }
                System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                          (__this_01,(PenerateHitInfo *)__this_05,_DAT_00e6891c);
                __this_06 = (DamageProperty *)func_0x00bcd2dc(_DAT_00e64ffc);
                DamageProperty::_ctor(__this_06,(void *)0x0);
                auVar37._0_4_ = func_0x00ae5b14(&UStack_188,&fStack_60,0);
                auVar37._4_12_ = extraout_var_17;
                if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
                  auVar37._0_4_ = func_0x00ba83b8();
                  auVar37._4_12_ = extraout_var_18;
                }
                UnityEngine.Vector3::op_Multiply
                          (&UStack_dc,auVar37._0_12_,auVar37._12_4_,(void *)0x0);
                if (__this_06 == (DamageProperty *)0x0) {
                  func_0x00bbf674();
                }
                (__this_06->hitForce).x = (float)UStack_dc.klass;
                (__this_06->hitForce).y = (float)UStack_dc.monitor;
                (__this_06->hitForce).z = (float)UStack_dc.m_CachedPtr;
                fVar8 = __this->damage;
                if (__this_06 == (DamageProperty *)0x0) {
                  func_0x00bbf674();
                }
                __this_06->damage = (int)fVar8;
                iVar14 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
                if (__this_06 == (DamageProperty *)0x0) {
                  func_0x00bbf674();
                  uRam00000028 = iVar14 < 0x28;
                  func_0x00b85d28(&UStack_188,&fStack_a0,0);
                  func_0x00bbf674();
                }
                else {
                  __this_06->criticalAttack = iVar14 < 0x28;
                  func_0x00b85d28(&UStack_188,&fStack_a0,0);
                }
                (__this_06->hitpoint).x = (float)UStack_188.klass;
                (__this_06->hitpoint).y = (float)UStack_188.monitor;
                (__this_06->hitpoint).z = (float)UStack_188.m_CachedPtr;
                if (__this_06 == (DamageProperty *)0x0) {
                  func_0x00bbf674();
                  uRam00000029 = 1;
                  func_0x00bbf674();
                }
                else {
                  __this_06->isLocal = true;
                }
                __this_06->wType = 5;
                if (__this_05 == (Enemy *)0x0) {
                  func_0x00bbf674();
                }
                Enemy::HitEnemy(__this_05,__this_06,(void *)0x0);
              }
            }
          }
          else {
            if (pUVar13 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            iVar14 = UnityEngine.GameObject::get_layer(pUVar13,(void *)0x0);
            if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            if (iVar14 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
              if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar3 == (GameApp *)0x0) {
                func_0x00bbf674();
              }
              pGVar9 = GameApp::GetGameMode(pGVar3,(void *)0x0);
              if (pGVar9 == (GameMode *)0x0) {
                func_0x00bbf674();
              }
              bVar1 = GameMode::IsVSMode(pGVar9,(void *)0x0);
              if (bVar1) {
                fVar8 = __this->damage;
                if (pUVar13 == (UnityEngine_GameObject *)0x0) {
                  func_0x00bbf674();
                }
                pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar13,(void *)0x0);
                iVar14 = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
                bVar2 = (**(code **)((int)__this->klass + 0xe4))
                                  (__this,*(undefined4 *)((int)__this->klass + 0xe8));
                __this_07 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65000);
                PlayerHitPlayerRequest::_ctor
                          (__this_07,(short)(int)fVar8,iVar14,false,bVar2,(void *)0x0);
LAB_002136a8:
                if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar3 == (GameApp *)0x0) {
                  func_0x00bbf674();
                }
                __this_08 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
                if (__this_08 == (NetworkManager *)0x0) {
                  func_0x00bbf674();
                }
                NetworkManager::SendRequest(__this_08,__this_07,(void *)0x0);
              }
            }
            else {
              if (pUVar13 == (UnityEngine_GameObject *)0x0) {
                func_0x00bbf674();
              }
              iVar14 = UnityEngine.GameObject::get_layer(pUVar13,(void *)0x0);
              if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              if (iVar14 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) {
                if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar3 == (GameApp *)0x0) {
                  func_0x00bbf674();
                }
                pGVar9 = GameApp::GetGameMode(pGVar3,(void *)0x0);
                if (pGVar9 == (GameMode *)0x0) {
                  func_0x00bbf674();
                }
                iVar14 = GameMode::get_ModePlay(pGVar9,(void *)0x0);
                if (iVar14 == 9) {
                  if (pUVar13 == (UnityEngine_GameObject *)0x0) {
                    func_0x00bbf674();
                  }
                  pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar13,(void *)0x0);
                  iVar14 = CMIGift::GetIdByName((void *)0x0,pSVar10,(void *)0x0);
                  fVar8 = __this->damage;
                  bVar2 = (**(code **)((int)__this->klass + 0xe4))
                                    (__this,*(undefined4 *)((int)__this->klass + 0xe8));
                  __this_07 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65004);
                  PlayerHitItemRequest::_ctor
                            ((PlayerHitItemRequest *)__this_07,(short)(int)fVar8,iVar14,false,bVar2,
                             (void *)0x0);
                  goto LAB_002136a8;
                }
              }
            }
          }
        }
      }
    }
LAB_00212aac:
    pfVar20 = pfVar20 + 0xb;
    uVar16 = uVar16 + 1;
  } while( true );
}
