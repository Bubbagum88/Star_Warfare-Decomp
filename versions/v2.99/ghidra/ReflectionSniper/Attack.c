// ReflectionSniper - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReflectionSniper__Attack (ReflectionSniper_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3917c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::Attack(ReflectionSniper *__this,float deltaTime,void *method)

{
  UnityEngine_Ray ray;
  WWWBehaviorScript *pWVar1;
  void *pvVar2;
  GameApp *__this_00;
  UserState *__this_01;
  AudioManager *__this_02;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_Object *__this_03;
  undefined4 uVar5;
  UnityEngine_Camera *__this_04;
  UnityEngine_Camera *__this_05;
  UISprite *method_00;
  UnityEngine_Component *pUVar6;
  int iVar7;
  float fVar8;
  float extraout_r0;
  UnityEngine_GameObject *pUVar9;
  int iVar10;
  Player *pPVar11;
  UnityEngine_Transform *value;
  WWWManager *pWVar12;
  void *pvVar13;
  uint uVar14;
  uint in_fpscr;
  float fVar15;
  UnityEngine_Vector3 UVar16;
  undefined1 extraout_var [12];
  undefined1 auVar17 [16];
  UnityEngine_Quaternion UVar18;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar19 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar20 [16];
  undefined4 extraout_s3;
  undefined1 auVar21 [16];
  undefined1 extraout_var_03 [12];
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 extraout_var_04 [12];
  undefined1 auVar22 [16];
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar23 [16];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar24 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar25 [16];
  undefined4 extraout_s3_04;
  undefined1 auVar26 [16];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 auVar27 [16];
  UnityEngine_Quaternion UVar28;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 auVar29 [16];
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
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 uVar30;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  WWWManager *pWVar31;
  void *pvVar32;
  undefined4 uVar33;
  void *pvStack_1ac;
  WWWManager *pWStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined1 auStack_18c [12];
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  UnityEngine_Transform UStack_170;
  UnityEngine_Transform UStack_164;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined1 auStack_14c [12];
  UnityEngine_Transform UStack_140;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  void *pvStack_128;
  void *pvStack_124;
  WWWManager *pWStack_120;
  UnityEngine_Transform UStack_118;
  UnityEngine_Camera UStack_10c;
  UnityEngine_Transform UStack_100;
  undefined1 auStack_f0 [4];
  void *pvStack_ec;
  void *apvStack_e8 [3];
  UnityEngine_Transform UStack_dc;
  UnityEngine_Transform UStack_cc;
  UnityEngine_Transform UStack_c0;
  void *pvStack_b0;
  void *pvStack_ac;
  void *pvStack_a8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  UnityEngine_Transform *pUStack_7c;
  void *pvStack_78;
  UnityEngine_Transform *pUStack_74;
  void *pvStack_70;
  float fStack_6c;
  float fStack_68;
  void *pvStack_60;
  void *pvStack_5c;
  WWWManager *pWStack_58;
  UnityEngine_Texture *pUStack_50;
  UnityEngine_Texture *pUStack_4c;
  UnityEngine_Texture *pUStack_48;
  UnityEngine_Texture *pUStack_44;
  UnityEngine_Texture *pUStack_40;
  UnityEngine_Texture *pUStack_3c;
  
  if (cRam00e72ba6 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x222b);
    cRam00e72ba6 = '\x01';
  }
  func_0x00112de0(deltaTime,&pUStack_50,0x18);
  pWStack_58 = (WWWManager *)0x0;
  pvStack_5c = (void *)0x0;
  pvStack_60 = (void *)0x0;
  func_0x00112de0(&fStack_90,0x2c);
  fStack_98 = 0.0;
  fStack_9c = 0.0;
  pvStack_a8 = (void *)0x0;
  pvStack_ac = (void *)0x0;
  fStack_a0 = 0.0;
  pvStack_b0 = (void *)0x0;
  pUVar9 = __this->gun;
  if (pUVar9 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar1 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar9,_DAT_00e68910);
  if (pWVar1 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Animation::Stop((UnityEngine_Animation *)pWVar1,_DAT_00e70a34,(void *)0x0);
  pUVar9 = __this->gun;
  if (pUVar9 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar1 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar9,_DAT_00e68910);
  if (pWVar1 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Animation::Play((UnityEngine_Animation *)pWVar1,_DAT_00e70b74,(void *)0x0);
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e6501c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar2,_DAT_00e68914);
  __this->startAimTime = 0.0;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetUserState(__this_00,(void *)0x0);
  iVar10 = __this->enegyConsume;
  if (__this_01 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::UseEnegy(__this_01,iVar10,(void *)0x0);
  __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pPVar11 = __this->player;
  if (pPVar11 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = Player::GetTransform(pPVar11,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar16 = UnityEngine.Transform::get_position(&UStack_c0,pUVar3);
  if (__this_02 == (AudioManager *)0x0) {
    auVar17._0_4_ = func_0x00bbf674();
    auVar17._4_12_ = extraout_var;
    UVar16 = auVar17._0_12_;
  }
  AudioManager::PlaySoundAt(__this_02,_DAT_00e719d4,UVar16,UStack_c0.klass);
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e719dc,(void *)0x0);
  pUVar3 = __this->gunfire;
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_cc,pUVar3);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar18 = UnityEngine.Quaternion::get_identity(&UStack_dc,(void *)0x0);
  uVar5 = extraout_s4;
  uVar33 = extraout_s5;
  uVar30 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar18.x = (float)func_0x00ba83b8();
    UVar18.y = (float)extraout_var_00._0_4_;
    UVar18.z = (float)extraout_var_00._4_4_;
    UVar18.w = (float)extraout_var_00._8_4_;
    uVar5 = extraout_s4_00;
    uVar33 = extraout_s5_00;
    uVar30 = extraout_s6_00;
  }
  rotation.x = UVar18.w;
  rotation.y = (float)uVar5;
  rotation.w = (float)uVar30;
  rotation.z = (float)uVar33;
  __this_03 = UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar4,UVar18._0_12_,rotation,UStack_cc.klass);
  pUVar4 = (UnityEngine_Object *)0x0;
  if (__this_03 != (UnityEngine_Object *)0x0) {
    if (__this_03->klass == _DAT_00e64608) {
      pUVar4 = __this_03;
      if (__this_03 != (UnityEngine_Object *)0x0) goto LAB_003a1b28;
    }
    else {
      func_0x00bec858(&UStack_100,*(undefined4 *)((int)__this_03->klass + 0x18));
      uVar5 = func_0x00bc0478(UStack_100.klass);
      func_0x00bbf534(uVar5,0);
      func_0x00bf260c(&UStack_100);
      pUVar4 = (UnityEngine_Object *)0x0;
    }
  }
  func_0x00bbf674();
  __this_03 = pUVar4;
LAB_003a1b28:
  pUVar3 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)__this_03,(void *)0x0);
  value = __this->gunfire;
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar3,value,(void *)0x0);
  __this_04 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (__this_04 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_04,(void *)0x0);
  __this_05 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (__this_05 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  method_00 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)__this_05,_DAT_00e688fc);
  func_0x00112de0(&pUStack_50,0x18);
  if (method_00 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)apvStack_e8,method_00);
  iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  if (method_00 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_f0,method_00);
  fVar15 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
  UStack_100.m_CachedPtr = (void *)0x0;
  UStack_100.monitor = (void *)0x0;
  UStack_100.klass = (void *)0x0;
  auVar19._0_4_ =
       func_0x00ae7d38(&UStack_100,apvStack_e8[0],fVar15 - (float)pvStack_ec,0x42480000,0);
  auVar19._4_12_ = extraout_var_01;
  UVar16 = auVar19._0_12_;
  if (__this_04 == (UnityEngine_Camera *)0x0) {
    auVar20._0_4_ = func_0x00bbf674();
    auVar20._4_12_ = extraout_var_02;
    UVar16 = auVar20._0_12_;
  }
  UnityEngine.Camera::ScreenToWorldPoint(&UStack_10c,UVar16,__this_04);
  pvVar2 = UStack_10c.m_CachedPtr;
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar21._0_12_ = UnityEngine.Transform::get_position(&UStack_118,pUVar3);
  auVar21._12_4_ = extraout_s3;
  uVar5 = extraout_s4_01;
  fVar15 = extraout_s5_01;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar21._0_4_ = func_0x00ba83b8();
    auVar21._4_12_ = extraout_var_03;
    uVar5 = extraout_s4_02;
    fVar15 = extraout_s5_02;
  }
  uVar33 = 0;
  UVar16.x = auVar21._12_4_;
  UVar16.y = (float)uVar5;
  UVar16.z = fVar15;
  pvVar13 = pvVar2;
  UnityEngine.Vector3::op_Subtraction(&pvStack_128,auVar21._0_12_,UVar16,(void *)0x0);
  pvStack_60 = pvStack_128;
  pvStack_5c = pvStack_124;
  pWStack_58 = pWStack_120;
  func_0x00ae8d14(&uStack_134,&pvStack_60,0,pvStack_124,pvVar13,UStack_118.klass,UStack_118.monitor,
                  UStack_118.m_CachedPtr,uVar33);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar16 = UnityEngine.Transform::get_position(&UStack_140,pUVar3);
  UVar16 = UnityEngine.Vector3::op_Multiply(auStack_14c,UVar16,d,(void *)0x0);
  uVar5 = 0;
  b.y = (float)extraout_s4_03;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5_03;
  UnityEngine.Vector3::op_Addition(&uStack_158,UVar16,b,(void *)0x0);
  func_0x00ae8cd0(&pUStack_50,uStack_158,uStack_154,uStack_150,uStack_134,uStack_130,uStack_12c,0,
                  uVar5);
  func_0x00112de0(&fStack_90,0x2c);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    UnityEngine.Transform::get_position(&UStack_164,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    UnityEngine.Transform::get_position(&UStack_164,pUVar3);
  }
  UVar16 = UnityEngine.Transform::get_position(&UStack_170,pUVar3);
  uVar5 = 0;
  b_00.y = (float)extraout_s4_04;
  b_00.x = (float)extraout_s3_01;
  b_00.z = extraout_s5_04;
  UnityEngine.Vector3::op_Subtraction(&fStack_180,UVar16,b_00,(void *)0x0);
  fStack_a0 = fStack_180;
  fStack_9c = fStack_17c;
  fStack_98 = fStack_178;
  auVar22._0_4_ =
       func_0x00ae8d14(auStack_18c,&fStack_a0,0,fStack_17c,pvVar2,UStack_170.klass,
                       UStack_170.monitor,UStack_170.m_CachedPtr,uVar5);
  auVar22._4_12_ = extraout_var_04;
  UVar16 = UnityEngine.Vector3::op_Multiply
                     (&uStack_198,auVar22._0_12_,extraout_var_04._8_4_,(void *)0x0);
  uVar5 = 0;
  b_01.y = (float)extraout_s4_05;
  b_01.x = (float)extraout_s3_02;
  b_01.z = extraout_s5_05;
  UnityEngine.Vector3::op_Addition(&uStack_1a4,UVar16,b_01,(void *)0x0);
  fVar15 = (float)func_0x00b85d44(&fStack_90,uStack_1a4,uStack_1a0,uStack_19c,0,uStack_198,
                                  uStack_194,uStack_190,uVar5);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    fVar15 = (float)func_0x00ba83b8();
  }
  ray.m_Origin.y = (float)pUStack_4c;
  ray.m_Origin.x = (float)pUStack_50;
  ray.m_Origin.z = (float)pUStack_48;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    fVar15 = (float)func_0x00ba83b8();
  }
  iVar10 = *(int *)(_DAT_00e64ff4 + 0x50);
  ray.m_Direction.y = (float)pUStack_40;
  ray.m_Direction.x = (float)pUStack_44;
  ray.m_Direction.z = (float)pUStack_3c;
  pvVar2 = UnityEngine.Physics::RaycastAll
                     ((void *)0x0,ray,fVar15,0x447a0000,
                      (void *)(1 << (*(uint *)(iVar10 + 4) & 0x1f) |
                               1 << (*(uint *)(iVar10 + 0xc) & 0x1f) |
                               1 << (*(uint *)(iVar10 + 0x10) & 0x1f) |
                               1 << (*(uint *)(iVar10 + 8) & 0x1f) |
                               1 << (*(uint *)(iVar10 + 0x24) & 0x1f) |
                              1 << (*(uint *)(iVar10 + 0x40) & 0x1f)));
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) < 1) {
    func_0x00b85d28(&UStack_dc,&fStack_90,0);
    (__this->aimTarget).x = (float)UStack_dc.klass;
    (__this->aimTarget).y = (float)UStack_dc.monitor;
    (__this->aimTarget).z = (float)UStack_dc.m_CachedPtr;
    pvVar13 = UStack_dc.m_CachedPtr;
  }
  else {
    iVar10 = *(int *)((int)pvVar2 + 0xc);
    if (iVar10 == 0) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    func_0x00b85d28(&UStack_dc,(int)pvVar2 + (iVar10 + -1) * 0x2c + 0x10,0);
    (__this->aimTarget).x = (float)UStack_dc.klass;
    (__this->aimTarget).y = (float)UStack_dc.monitor;
    (__this->aimTarget).z = (float)UStack_dc.m_CachedPtr;
    iVar10 = *(int *)((int)pvVar2 + 0xc) + -1;
    pvVar13 = UStack_dc.m_CachedPtr;
    if (*(int *)((int)pvVar2 + 0xc) == 0) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
      pvVar13 = (void *)(__this->aimTarget).z;
    }
    fStack_90 = *(float *)((int)pvVar2 + iVar10 * 0x2c + 0x10);
    fStack_8c = *(float *)((int)pvVar2 + iVar10 * 0x2c + 0x14);
    fStack_88 = *(float *)((int)pvVar2 + iVar10 * 0x2c + 0x18);
    fStack_84 = *(float *)((int)pvVar2 + iVar10 * 0x2c + 0x1c);
    fStack_80 = *(float *)((int)pvVar2 + iVar10 * 0x2c + 0x20);
    pUStack_7c = *(UnityEngine_Transform **)((int)pvVar2 + iVar10 * 0x2c + 0x24);
    pvStack_78 = *(void **)((int)pvVar2 + iVar10 * 0x2c + 0x28);
    pUStack_74 = *(UnityEngine_Transform **)((int)pvVar2 + iVar10 * 0x2c + 0x2c);
    pvStack_70 = *(void **)((int)pvVar2 + iVar10 * 0x2c + 0x30);
    fStack_6c = *(float *)((int)pvVar2 + iVar10 * 0x2c + 0x34);
    fStack_68 = *(float *)((int)pvVar2 + iVar10 * 0x2c + 0x38);
  }
  pUVar3 = __this->gunfire;
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar23._0_12_ = UnityEngine.Transform::get_position(&UStack_dc,pUVar3);
  auVar23._12_4_ = extraout_s3_03;
  uVar5 = extraout_s4_06;
  fVar15 = extraout_s5_06;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar23._0_4_ = func_0x00ba83b8();
    auVar23._4_12_ = extraout_var_05;
    uVar5 = extraout_s4_07;
    fVar15 = extraout_s5_07;
  }
  uVar33 = 0;
  b_02.x = auVar23._12_4_;
  b_02.y = (float)uVar5;
  b_02.z = fVar15;
  pWVar12 = UStack_dc.klass;
  pWVar31 = UStack_dc.monitor;
  pvVar32 = UStack_dc.m_CachedPtr;
  UnityEngine.Vector3::op_Subtraction(&UStack_c0,auVar23._0_12_,b_02,(void *)0x0);
  pvStack_b0 = UStack_c0.klass;
  pvStack_ac = UStack_c0.monitor;
  pvStack_a8 = UStack_c0.m_CachedPtr;
  auVar24._0_4_ =
       func_0x00ae8d14(&UStack_cc,&pvStack_b0,0,UStack_c0.monitor,pvVar13,pWVar12,pWVar31,pvVar32,
                       uVar33);
  auVar24._4_12_ = extraout_var_06;
  UVar16 = auVar24._0_12_;
  pUVar3 = __this->gunfire;
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_07;
    UVar16 = auVar25._0_12_;
  }
  uVar14 = 0;
  UnityEngine.Transform::InverseTransformPoint(&UStack_100,UVar16,pUVar3);
  func_0x00b85d28(&UStack_10c,&fStack_90,0);
  iVar10 = (int)pvVar2 + 0x10;
  pWStack_1a8 = UStack_10c.monitor;
  pvStack_1ac = UStack_10c.m_CachedPtr;
  fVar15 = 1000.0;
  pWVar12 = UStack_10c.klass;
  do {
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar14) {
      pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e719d8,(void *)0x0);
      pUVar9 = (UnityEngine_GameObject *)0x0;
      if (pUVar4 != (UnityEngine_Object *)0x0) {
        if (pUVar4->klass != _DAT_00e64608) {
          pUVar4 = (UnityEngine_Object *)0x0;
        }
        pUVar9 = (UnityEngine_GameObject *)pUVar4;
      }
      pUVar3 = __this->gunfire;
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_c0,pUVar3);
      pUVar3 = __this->gunfire;
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar26._0_12_ = UnityEngine.Transform::get_position(&UStack_cc,pUVar3);
      auVar26._12_4_ = extraout_s3_04;
      uVar5 = extraout_s4_08;
      fVar15 = extraout_s5_08;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar26._0_4_ = func_0x00ba83b8();
        auVar26._4_12_ = extraout_var_08;
        uVar5 = extraout_s4_09;
        fVar15 = extraout_s5_09;
      }
      b_03.x = auVar26._12_4_;
      b_03.y = (float)uVar5;
      b_03.z = fVar15;
      UVar16 = UnityEngine.Vector3::op_Subtraction(&UStack_100,auVar26._0_12_,b_03,(void *)0x0);
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        auVar27._0_4_ = func_0x00ba83b8();
        auVar27._4_12_ = extraout_var_09;
        UVar16 = auVar27._0_12_;
      }
      UVar28 = UnityEngine.Quaternion::LookRotation(&UStack_dc,UVar16,(void *)0x0);
      uVar5 = extraout_s4_10;
      uVar33 = extraout_s5_10;
      uVar30 = extraout_s6_01;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        UVar28.x = (float)func_0x00ba83b8();
        UVar28.y = (float)extraout_var_10._0_4_;
        UVar28.z = (float)extraout_var_10._4_4_;
        UVar28.w = (float)extraout_var_10._8_4_;
        uVar5 = extraout_s4_11;
        uVar33 = extraout_s5_11;
        uVar30 = extraout_s6_02;
      }
      rotation_00.x = UVar28.w;
      rotation_00.y = (float)uVar5;
      rotation_00.w = (float)uVar30;
      rotation_00.z = (float)uVar33;
      pUVar9 = UnityEngine.Object::Instantiate<GameObject>
                         ((void *)0x0,pUVar9,UVar28._0_12_,rotation_00,UStack_c0.klass);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pWVar1 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar9,_DAT_00e69230);
      pUVar3 = __this->gunfire;
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position((UnityEngine_Transform *)&UStack_10c,pUVar3);
      if (pWVar1 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
      }
      pWVar1->mWWWManager = UStack_10c.klass;
      pWVar1[1].klass = UStack_10c.monitor;
      pWVar1[1].monitor = UStack_10c.m_CachedPtr;
      if (pWVar1 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
      }
      pWVar1[1].m_CachedPtr = pWVar12;
      pWVar1[1].mWWWManager = pWStack_1a8;
      pWVar1[2].klass = pvStack_1ac;
      pPVar11 = __this->localPlayer;
      if (pWVar1 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
      }
      pWVar1[6].m_CachedPtr = pPVar11;
      auVar29._0_4_ = func_0x00ae5b14(&UStack_118,&pUStack_50,0);
      auVar29._4_12_ = extraout_var_11;
      UnityEngine.Vector3::op_Multiply
                (&pvStack_128,auVar29._0_12_,extraout_var_11._8_4_,(void *)0x0);
      if (pWVar1 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
      }
      pWVar1[3].monitor = pvStack_128;
      pWVar1[3].m_CachedPtr = pvStack_124;
      pWVar1[3].mWWWManager = pWStack_120;
      fVar15 = __this->damage;
      if (pWVar1 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
      }
      pvVar2 = (void *)VectorSignedToFloat((int)fVar15,(byte)(in_fpscr >> 0x16) & 3);
      pWVar1[4].klass = pvVar2;
      iVar10 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      pvVar2 = (void *)(**(code **)((int)__this->klass + 0xe4))
                                 (__this,*(undefined4 *)((int)__this->klass + 0xe8));
      if (pWVar1 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
      }
      pWVar1[4].m_CachedPtr = pvVar2;
      func_0x00b85d28(&UStack_dc,&fStack_90,0);
      if (pWVar1 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
      }
      pWVar1[4].mWWWManager = UStack_dc.klass;
      pWVar1[5].klass = UStack_dc.monitor;
      pWVar1[5].monitor = UStack_dc.m_CachedPtr;
      if (pWVar1 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
        uRam00000044 = iVar10 < 0x28;
        func_0x00bbf674();
      }
      else {
        *(bool *)&pWVar1[4].monitor = iVar10 < 0x28;
      }
      *(undefined1 *)&pWVar1[5].m_CachedPtr = 1;
      __this->attacked = false;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->lastAttackTime = extraout_r0;
      Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
      return;
    }
    if (*(uint *)((int)pvVar2 + 0xc) <= uVar14) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    pUVar6 = (UnityEngine_Component *)func_0x00b85d88(iVar10,0);
    if (pUVar6 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.Component::get_gameObject(pUVar6,(void *)0x0);
    if (pUVar9 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (iVar7 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 4)) {
LAB_003a2554:
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar14) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      fVar8 = (float)func_0x00b85d78(iVar10,0);
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar8 < fVar15) {
        if (pvVar2 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar2 + 0xc) <= uVar14) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        fVar15 = (float)func_0x00b85d78(iVar10,0);
        if (*(uint *)((int)pvVar2 + 0xc) <= uVar14) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        func_0x00b85d28(&UStack_dc,iVar10,0);
        pWStack_1a8 = UStack_dc.monitor;
        pvStack_1ac = UStack_dc.m_CachedPtr;
        pWVar12 = UStack_dc.klass;
      }
    }
    else {
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar14) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      pUVar6 = (UnityEngine_Component *)func_0x00b85d88(iVar10,0);
      if (pUVar6 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.Component::get_gameObject(pUVar6,(void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar7 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar7 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x10)) goto LAB_003a2554;
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar14) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      pUVar6 = (UnityEngine_Component *)func_0x00b85d88(iVar10,0);
      if (pUVar6 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.Component::get_gameObject(pUVar6,(void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar7 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar7 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0xc)) goto LAB_003a2554;
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar14) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      pUVar6 = (UnityEngine_Component *)func_0x00b85d88(iVar10,0);
      if (pUVar6 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.Component::get_gameObject(pUVar6,(void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar7 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar7 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) goto LAB_003a2554;
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar14) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      pUVar6 = (UnityEngine_Component *)func_0x00b85d88(iVar10,0);
      if (pUVar6 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.Component::get_gameObject(pUVar6,(void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar7 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar7 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) goto LAB_003a2554;
    }
    iVar10 = iVar10 + 0x2c;
    uVar14 = uVar14 + 1;
  } while( true );
}
