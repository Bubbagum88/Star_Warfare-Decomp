// AdvancedMachineGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedMachineGun__Attack (AdvancedMachineGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3db648

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::Attack(AdvancedMachineGun *__this,float deltaTime,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  byte bVar2;
  WWWBehaviorScript *pWVar3;
  UnityEngine_AnimationState *__this_00;
  void *__this_01;
  AudioManager *pAVar4;
  System_String *pSVar5;
  void *__this_02;
  GameApp *pGVar6;
  UserState *__this_03;
  UnityEngine_Camera *__this_04;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Camera *__this_05;
  UISprite *method_00;
  void *pvVar8;
  GameMode *pGVar9;
  UnityEngine_Component *pUVar10;
  RemotePlayer *__this_06;
  UnityEngine_Transform *method_01;
  float fVar11;
  UnityEngine_Collider *c;
  Enemy *__this_07;
  EnemyState *pEVar12;
  DamageProperty *__this_08;
  PlayerHitPlayerRequest *__this_09;
  NetworkManager *__this_10;
  float extraout_r0;
  void *method_02;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  UnityEngine_GameObject *pUVar13;
  UnityEngine_Object *pUVar14;
  int iVar15;
  uint uVar16;
  GameWorld *pGVar17;
  int iVar18;
  ObjectPool *pOVar19;
  uint in_fpscr;
  float fVar20;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar21;
  undefined1 extraout_var [12];
  undefined1 auVar22 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar23 [16];
  undefined4 extraout_s3;
  undefined1 auVar24 [16];
  undefined1 extraout_var_01 [12];
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 extraout_var_02 [12];
  undefined1 auVar25 [16];
  undefined4 extraout_s3_02;
  undefined1 extraout_var_03 [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar27 [16];
  undefined4 extraout_s3_03;
  undefined1 auVar28 [16];
  undefined1 extraout_var_05 [12];
  undefined4 extraout_s3_04;
  undefined1 auVar29 [16];
  undefined1 extraout_var_06 [12];
  float d_00;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  float extraout_s3_05;
  float d_01;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  float extraout_s3_06;
  undefined1 extraout_var_07 [12];
  undefined1 auVar34 [16];
  undefined4 extraout_s3_07;
  undefined1 auVar35 [16];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 auVar43 [12];
  undefined1 auVar36 [16];
  undefined4 extraout_s3_08;
  UnityEngine_Quaternion UVar37;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 auVar38 [16];
  undefined1 extraout_var_18 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 auVar40 [16];
  UnityEngine_Quaternion UVar41;
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_23 [12];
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
  undefined4 extraout_s4_14;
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
  float extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s7_01;
  undefined4 extraout_s7_02;
  undefined4 uVar44;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 extraout_s8_01;
  undefined4 extraout_s8_02;
  undefined4 uVar45;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 extraout_s9_01;
  undefined4 extraout_s9_02;
  undefined4 uVar46;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Vector3 lookAtRotation_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  void *pvVar47;
  void *pvVar48;
  void *pvVar49;
  WWWManager *pWVar50;
  void *pvVar51;
  undefined4 uVar52;
  undefined4 uVar53;
  float *pfStack_1ac;
  UnityEngine_Transform UStack_1a8;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined1 auStack_17c [12];
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  UnityEngine_Transform UStack_160;
  UnityEngine_Transform UStack_154;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined1 auStack_13c [12];
  UnityEngine_Transform UStack_130;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  UnityEngine_Transform UStack_118;
  UnityEngine_Transform UStack_108;
  UnityEngine_Camera UStack_fc;
  undefined1 auStack_f0 [4];
  void *pvStack_ec;
  void *apvStack_e8 [2];
  void *pvStack_e0;
  void *pvStack_dc;
  void *pvStack_d8;
  void *pvStack_d0;
  void *pvStack_cc;
  void *pvStack_c8;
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
  UnityEngine_Transform *pUStack_7c;
  void *pvStack_78;
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  UnityEngine_Texture *pUStack_54;
  UnityEngine_Texture *pUStack_50;
  UnityEngine_Texture *pUStack_4c;
  
  if (cRam00e72ca9 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x72);
    cRam00e72ca9 = '\x01';
  }
  func_0x00112de0(deltaTime,&fStack_60,0x18);
  pvStack_68 = (void *)0x0;
  pvStack_6c = (void *)0x0;
  pvStack_70 = (void *)0x0;
  func_0x00112de0(&fStack_a0,0x2c);
  fStack_a8 = 0.0;
  fStack_ac = 0.0;
  pvStack_b8 = (void *)0x0;
  pvStack_bc = (void *)0x0;
  pvStack_c8 = (void *)0x0;
  pvStack_cc = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  pvStack_dc = (void *)0x0;
  fStack_b0 = 0.0;
  pvStack_c0 = (void *)0x0;
  pvStack_d0 = (void *)0x0;
  pvStack_e0 = (void *)0x0;
  pUVar13 = __this->gun;
  if (pUVar13 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar13,_DAT_00e68910);
  if (pWVar3 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.Animation::get_Item
                        ((UnityEngine_Animation *)pWVar3,_DAT_00e70a60,(void *)0x0);
  if (__this_00 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::set_wrapMode(__this_00,2,(void *)0x0);
  pUVar13 = __this->gun;
  if (pUVar13 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar13,_DAT_00e68910);
  if (pWVar3 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Animation::Play((UnityEngine_Animation *)pWVar3,_DAT_00e70a60,(void *)0x0);
  __this->stopped = false;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  fVar20 = __this->startFireTime;
  pAVar4 = AudioManager::GetInstance(__this_01,(void *)0xa47f74);
  pSVar5 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
  in_fpscr = in_fpscr & 0xfffffff;
  if ((float)__this_01 - fVar20 < 1.0) {
    if (((*(ushort *)(_DAT_00e6359c + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    pSVar5 = System.String::Concat((void *)0x0,_DAT_00e70a58,pSVar5,_DAT_00e70a50,(void *)0x0);
    pvVar8 = extraout_r2;
    if (pAVar4 == (AudioManager *)0x0) {
      func_0x00bbf674();
      pvVar8 = extraout_r2_00;
    }
    AudioManager::PlaySoundSingle(pAVar4,pSVar5,pvVar8);
    return;
  }
  if (((*(ushort *)(_DAT_00e6359c + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar5 = System.String::Concat((void *)0x0,pSVar5,_DAT_00e70a50,(void *)0x0);
  pvVar8 = extraout_r2_01;
  if (pAVar4 == (AudioManager *)0x0) {
    func_0x00bbf674();
    pvVar8 = extraout_r2_02;
  }
  AudioManager::StopSound(pAVar4,pSVar5,pvVar8);
  pAVar4 = AudioManager::GetInstance(__this_02,method_02);
  pSVar5 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
  pSVar5 = System.String::Concat((void *)0x0,_DAT_00e70a58,pSVar5,_DAT_00e70a54,(void *)0x0);
  pvVar8 = extraout_r2_03;
  if (pAVar4 == (AudioManager *)0x0) {
    func_0x00bbf674();
    pvVar8 = extraout_r2_04;
  }
  AudioManager::PlaySoundSingleLoop(pAVar4,pSVar5,pvVar8);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_03 = GameApp::GetUserState(pGVar6,(void *)0x0);
  iVar15 = __this->enegyConsume;
  if (__this_03 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::UseEnegy(__this_03,iVar15,(void *)0x0);
  pUVar14 = (UnityEngine_Object *)__this->gunfire;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar14,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar13 = __this->gunfireObj;
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar13,_DAT_00e688f4);
    if (pWVar3 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)pWVar3,true,(void *)0x0);
  }
  __this_04 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (__this_04 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_04,(void *)0x0);
  __this_05 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (__this_05 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  method_00 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)__this_05,_DAT_00e688fc);
  func_0x00112de0(&fStack_60,0x18);
  if (method_00 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)apvStack_e8,method_00);
  iVar15 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  if (method_00 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_f0,method_00);
  fVar20 = (float)VectorSignedToFloat(iVar15,(byte)(in_fpscr >> 0x16) & 3);
  UStack_1a8.m_CachedPtr = (void *)0x0;
  UStack_1a8.monitor = (void *)0x0;
  UStack_1a8.klass = (WWWManager *)0x0;
  auVar22._0_4_ =
       func_0x00ae7d38(&UStack_1a8,apvStack_e8[0],fVar20 - (float)pvStack_ec,0x3dcccccd,0);
  auVar22._4_12_ = extraout_var;
  UVar21 = auVar22._0_12_;
  if (__this_04 == (UnityEngine_Camera *)0x0) {
    auVar23._0_4_ = func_0x00bbf674();
    auVar23._4_12_ = extraout_var_00;
    UVar21 = auVar23._0_12_;
  }
  UnityEngine.Camera::ScreenToWorldPoint(&UStack_fc,UVar21,__this_04);
  pvVar8 = UStack_fc.m_CachedPtr;
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar24._0_12_ = UnityEngine.Transform::get_position(&UStack_108,pUVar7);
  auVar24._12_4_ = extraout_s3;
  uVar53 = extraout_s4;
  fVar20 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar24._0_4_ = func_0x00ba83b8();
    auVar24._4_12_ = extraout_var_01;
    uVar53 = extraout_s4_00;
    fVar20 = extraout_s5_00;
  }
  uVar52 = 0;
  UVar21.x = auVar24._12_4_;
  UVar21.y = (float)uVar53;
  UVar21.z = fVar20;
  pvVar47 = pvVar8;
  pvVar48 = UStack_108.klass;
  pvVar49 = UStack_108.monitor;
  pvVar51 = UStack_108.m_CachedPtr;
  UnityEngine.Vector3::op_Subtraction(&UStack_118,auVar24._0_12_,UVar21,(void *)0x0);
  pvStack_70 = UStack_118.klass;
  pvStack_6c = UStack_118.monitor;
  pvStack_68 = UStack_118.m_CachedPtr;
  func_0x00ae8d14(&uStack_124,&pvStack_70,0,UStack_118.monitor,pvVar47,pvVar48,pvVar49,pvVar51,
                  uVar52);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar21 = UnityEngine.Transform::get_position(&UStack_130,pUVar7);
  UVar21 = UnityEngine.Vector3::op_Multiply(auStack_13c,UVar21,d,(void *)0x0);
  uVar53 = 0;
  b.y = (float)extraout_s4_01;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5_01;
  UnityEngine.Vector3::op_Addition(&uStack_148,UVar21,b,(void *)0x0);
  func_0x00ae8cd0(&fStack_60,uStack_148,uStack_144,uStack_140,uStack_124,uStack_120,uStack_11c,0,
                  uVar53);
  func_0x00112de0(&fStack_a0,0x2c);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    UnityEngine.Transform::get_position(&UStack_154,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    UnityEngine.Transform::get_position(&UStack_154,pUVar7);
  }
  UVar21 = UnityEngine.Transform::get_position(&UStack_160,pUVar7);
  uVar53 = 0;
  b_00.y = (float)extraout_s4_02;
  b_00.x = (float)extraout_s3_01;
  b_00.z = extraout_s5_02;
  UnityEngine.Vector3::op_Subtraction(&fStack_170,UVar21,b_00,(void *)0x0);
  fStack_b0 = fStack_170;
  fStack_ac = fStack_16c;
  fStack_a8 = fStack_168;
  auVar25._0_4_ =
       func_0x00ae8d14(auStack_17c,&fStack_b0,0,fStack_16c,pvVar8,UStack_160.klass,
                       UStack_160.monitor,UStack_160.m_CachedPtr,uVar53);
  auVar25._4_12_ = extraout_var_02;
  UVar21 = UnityEngine.Vector3::op_Multiply
                     (&uStack_188,auVar25._0_12_,extraout_var_02._8_4_,(void *)0x0);
  uVar53 = 0;
  b_01.y = (float)extraout_s4_03;
  b_01.x = (float)extraout_s3_02;
  b_01.z = extraout_s5_03;
  UnityEngine.Vector3::op_Addition(&uStack_194,UVar21,b_01,(void *)0x0);
  fVar20 = (float)func_0x00b85d44(&fStack_a0,uStack_194,uStack_190,uStack_18c,0,uStack_188,
                                  uStack_184,uStack_180,uVar53);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    fVar20 = (float)func_0x00ba83b8();
  }
  ray.m_Origin.y = fStack_5c;
  ray.m_Origin.x = fStack_60;
  ray.m_Origin.z = fStack_58;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    fVar20 = (float)func_0x00ba83b8();
  }
  iVar15 = *(int *)(_DAT_00e64ff4 + 0x50);
  ray.m_Direction.y = (float)pUStack_50;
  ray.m_Direction.x = (float)pUStack_54;
  ray.m_Direction.z = (float)pUStack_4c;
  pvVar8 = UnityEngine.Physics::RaycastAll
                     ((void *)0x0,ray,fVar20,0x447a0000,
                      (void *)(1 << (*(uint *)(iVar15 + 4) & 0x1f) |
                               1 << (*(uint *)(iVar15 + 0xc) & 0x1f) |
                               1 << (*(uint *)(iVar15 + 0x10) & 0x1f) |
                               1 << (*(uint *)(iVar15 + 8) & 0x1f) |
                               1 << (*(uint *)(iVar15 + 0x24) & 0x1f) |
                              1 << (*(uint *)(iVar15 + 0x40) & 0x1f)));
  pfStack_1ac = (float *)((int)pvVar8 + 0x10);
  uVar16 = 0;
  fVar20 = 1e+06;
  while( true ) {
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar8 + 0xc) <= (int)uVar16) break;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar9 = GameApp::GetGameMode(pGVar6,(void *)0x0);
    if (pGVar9 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsVSMode(pGVar9,(void *)0x0);
    if (bVar1) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar6 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar9 = GameApp::GetGameMode(pGVar6,(void *)0x0);
      if (pGVar9 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = GameMode::IsTeamMode(pGVar9,(void *)0x0);
      if (!bVar1) goto LAB_003ec16c;
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar8 + 0xc) <= uVar16) {
        uVar53 = func_0x00bc04b4();
        func_0x00bbf534(uVar53,0);
      }
      pUVar10 = (UnityEngine_Component *)func_0x00b85d88(pfStack_1ac,0);
      if (pUVar10 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar13 = UnityEngine.Component::get_gameObject(pUVar10,(void *)0x0);
      if (pUVar13 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar15 = UnityEngine.GameObject::get_layer(pUVar13,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar15 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) goto LAB_003ec16c;
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar8 + 0xc) <= uVar16) {
        uVar53 = func_0x00bc04b4();
        func_0x00bbf534(uVar53,0);
      }
      pUVar10 = (UnityEngine_Component *)func_0x00b85d88(pfStack_1ac,0);
      if (pUVar10 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar13 = UnityEngine.Component::get_gameObject(pUVar10,(void *)0x0);
      if (pUVar13 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pSVar5 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar13,(void *)0x0);
      iVar15 = System.Int32::Parse((void *)0x0,pSVar5,(void *)0x0);
      pGVar17 = __this->gameWorld;
      if (pGVar17 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      __this_06 = GameWorld::GetRemotePlayerByUserID(pGVar17,iVar15,(void *)0x0);
      if (__this_06 != (RemotePlayer *)0x0) {
        bVar1 = Player::IsSameTeam((Player *)__this_06,__this->player,(void *)0x0);
        if (!bVar1) goto LAB_003ec16c;
      }
    }
    else {
LAB_003ec16c:
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Vector3::get_zero(&UStack_1a8,(void *)0x0);
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar8 + 0xc) <= uVar16) {
        uVar53 = func_0x00bc04b4();
        func_0x00bbf534(uVar53,0);
      }
      pUVar10 = (UnityEngine_Component *)func_0x00b85d88(pfStack_1ac,0);
      if (pUVar10 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar13 = UnityEngine.Component::get_gameObject(pUVar10,(void *)0x0);
      if (pUVar13 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar15 = UnityEngine.GameObject::get_layer(pUVar13,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pUVar10 = (UnityEngine_Component *)__this->gunfire;
      iVar18 = *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0xc);
      if (pUVar10 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = UnityEngine.Component::get_transform(pUVar10,(void *)0x0);
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (iVar15 == iVar18) {
        if (*(uint *)((int)pvVar8 + 0xc) <= uVar16) {
          uVar53 = func_0x00bc04b4();
          func_0x00bbf534(uVar53,0);
        }
        pUVar10 = (UnityEngine_Component *)func_0x00b85d88(pfStack_1ac,0);
        if (pUVar10 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        method_01 = UnityEngine.Component::get_transform(pUVar10,(void *)0x0);
        if (method_01 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UVar21 = UnityEngine.Transform::get_position(&UStack_1a8,method_01);
      }
      else {
        if (*(uint *)((int)pvVar8 + 0xc) <= uVar16) {
          uVar53 = func_0x00bc04b4();
          func_0x00bbf534(uVar53,0);
        }
        auVar26._0_4_ = func_0x00b85d28(&UStack_1a8,pfStack_1ac,0);
        auVar26._4_12_ = extraout_var_03;
        UVar21 = auVar26._0_12_;
      }
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        auVar27._0_4_ = func_0x00bbf674();
        auVar27._4_12_ = extraout_var_04;
        UVar21 = auVar27._0_12_;
      }
      UnityEngine.Transform::InverseTransformPoint
                ((UnityEngine_Transform *)&UStack_fc,UVar21,pUVar7);
      in_fpscr = in_fpscr & 0xfffffff;
      if ((float)UStack_fc.monitor < 3.0) {
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar8 + 0xc) <= uVar16) {
          uVar53 = func_0x00bc04b4();
          func_0x00bbf534(uVar53,0);
        }
        func_0x00b85d28(&UStack_1a8,pfStack_1ac,0);
        pUVar10 = (UnityEngine_Component *)__this->gunfire;
        if (pUVar10 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        pUVar7 = UnityEngine.Component::get_transform(pUVar10,(void *)0x0);
        if (pUVar7 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        auVar28._0_12_ =
             UnityEngine.Transform::get_position((UnityEngine_Transform *)&UStack_fc,pUVar7);
        auVar28._12_4_ = extraout_s3_03;
        uVar53 = extraout_s4_04;
        fVar11 = extraout_s5_04;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          auVar28._0_4_ = func_0x00ba83b8();
          auVar28._4_12_ = extraout_var_05;
          uVar53 = extraout_s4_05;
          fVar11 = extraout_s5_05;
        }
        uVar52 = 0;
        b_02.x = auVar28._12_4_;
        b_02.y = (float)uVar53;
        b_02.z = fVar11;
        pvVar47 = UStack_1a8.m_CachedPtr;
        pvVar48 = UStack_fc.klass;
        pWVar50 = UStack_fc.monitor;
        pvVar49 = UStack_fc.m_CachedPtr;
        UnityEngine.Vector3::op_Subtraction(&UStack_108,auVar28._0_12_,b_02,(void *)0x0);
        pvStack_c0 = UStack_108.klass;
        pvStack_bc = UStack_108.monitor;
        pvStack_b8 = UStack_108.m_CachedPtr;
        fVar11 = (float)func_0x00af9000(&pvStack_c0,0,UStack_108.klass,UStack_108.monitor,pvVar47,
                                        pvVar48,pWVar50,pvVar49,uVar52);
        in_fpscr = in_fpscr & 0xfffffff;
        if (fVar11 < fVar20) {
          if (pvVar8 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar8 + 0xc) <= uVar16) {
            uVar53 = func_0x00bc04b4();
            func_0x00bbf534(uVar53,0);
          }
          fStack_a0 = *pfStack_1ac;
          fStack_9c = pfStack_1ac[1];
          fStack_98 = pfStack_1ac[2];
          fStack_94 = pfStack_1ac[3];
          fStack_90 = pfStack_1ac[4];
          fStack_8c = pfStack_1ac[5];
          fStack_88 = pfStack_1ac[6];
          fStack_84 = pfStack_1ac[7];
          fStack_80 = pfStack_1ac[8];
          pUStack_7c = (UnityEngine_Transform *)pfStack_1ac[9];
          pvStack_78 = (void *)pfStack_1ac[10];
          fVar20 = fVar11;
        }
      }
    }
    uVar16 = uVar16 + 1;
    pfStack_1ac = pfStack_1ac + 0xb;
  }
  func_0x00b85d28(&UStack_1a8,&fStack_a0,0);
  pvVar8 = UStack_1a8.m_CachedPtr;
  (__this->aimTarget).x = (float)UStack_1a8.klass;
  (__this->aimTarget).y = (float)UStack_1a8.monitor;
  (__this->aimTarget).z = (float)UStack_1a8.m_CachedPtr;
  pUVar7 = __this->gunfire;
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar29._0_12_ = UnityEngine.Transform::get_position((UnityEngine_Transform *)&UStack_fc,pUVar7);
  auVar29._12_4_ = extraout_s3_04;
  uVar53 = extraout_s4_06;
  fVar20 = extraout_s5_06;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar29._0_4_ = func_0x00ba83b8();
    auVar29._4_12_ = extraout_var_06;
    uVar53 = extraout_s4_07;
    fVar20 = extraout_s5_07;
  }
  uVar52 = 0;
  b_03.x = auVar29._12_4_;
  b_03.y = (float)uVar53;
  b_03.z = fVar20;
  pvVar47 = UStack_fc.klass;
  pWVar50 = UStack_fc.monitor;
  pvVar48 = UStack_fc.m_CachedPtr;
  UnityEngine.Vector3::op_Subtraction(&UStack_108,auVar29._0_12_,b_03,(void *)0x0);
  pvStack_d0 = UStack_108.klass;
  pvStack_cc = UStack_108.monitor;
  pvStack_c8 = UStack_108.m_CachedPtr;
  func_0x00ae8d14(&UStack_118,&pvStack_d0,0,UStack_108.klass,pvVar8,pvVar47,pWVar50,pvVar48,uVar52);
  uVar16 = UnityEngine.Random::Range((void *)0x0,-6,6,(void *)0x0);
  UnityEngine.Vector3::get_zero(&uStack_124,(void *)0x0);
  pUVar10 = (UnityEngine_Component *)__this->gunfire;
  if (pUVar10 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.Component::get_transform(pUVar10,(void *)0x0);
  if ((uVar16 & 1) == 0) {
    if (((*(ushort *)(_DAT_00e643a0 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    auVar30._0_12_ = UnityEngine.Vector3::get_left(&UStack_1a8,(void *)0x0);
    auVar30._12_4_ = d_00;
    auVar31._4_12_ = auVar30._4_12_;
    auVar31._0_4_ = VectorSignedToFloat(uVar16,(byte)(in_fpscr >> 0x16) & 3);
    UVar21 = UnityEngine.Vector3::op_Multiply(&UStack_fc,auVar31._0_12_,d_00,(void *)0x0);
    fVar20 = extraout_s3_05;
  }
  else {
    if (((*(ushort *)(_DAT_00e643a0 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    auVar32._0_12_ = UnityEngine.Vector3::get_up(&UStack_1a8,(void *)0x0);
    auVar32._12_4_ = d_01;
    auVar33._4_12_ = auVar32._4_12_;
    auVar33._0_4_ = VectorSignedToFloat(uVar16,(byte)(in_fpscr >> 0x16) & 3);
    UVar21 = UnityEngine.Vector3::op_Multiply(&UStack_fc,auVar33._0_12_,d_01,(void *)0x0);
    fVar20 = extraout_s3_06;
  }
  UVar21 = UnityEngine.Vector3::op_Multiply(&UStack_108,UVar21,fVar20,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    auVar34._0_4_ = func_0x00bbf674();
    auVar34._4_12_ = extraout_var_07;
    UVar21 = auVar34._0_12_;
  }
  UnityEngine.Transform::TransformPoint(&UStack_118,UVar21,pUVar7);
  pUVar10 = (UnityEngine_Component *)__this->gunfire;
  fVar20 = (__this->aimTarget).z;
  if (pUVar10 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.Component::get_transform(pUVar10,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar35._0_12_ = UnityEngine.Transform::get_position((UnityEngine_Transform *)&UStack_fc,pUVar7);
  auVar35._12_4_ = extraout_s3_07;
  uVar53 = extraout_s4_08;
  fVar11 = extraout_s5_08;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar35._0_4_ = func_0x00ba83b8();
    auVar35._4_12_ = extraout_var_08;
    uVar53 = extraout_s4_09;
    fVar11 = extraout_s5_09;
  }
  uVar52 = 0;
  b_04.x = auVar35._12_4_;
  b_04.y = (float)uVar53;
  b_04.z = fVar11;
  pvVar8 = UStack_fc.klass;
  pWVar50 = UStack_fc.monitor;
  pvVar47 = UStack_fc.m_CachedPtr;
  UnityEngine.Vector3::op_Subtraction(&UStack_108,auVar35._0_12_,b_04,(void *)0x0);
  pvStack_e0 = UStack_108.klass;
  pvStack_dc = UStack_108.monitor;
  pvStack_d8 = UStack_108.m_CachedPtr;
  func_0x00ae8d14(&UStack_118,&pvStack_e0,0,UStack_108.monitor,fVar20,pvVar8,pWVar50,pvVar47,uVar52)
  ;
  pOVar19 = __this->firelineObjectPool;
  auVar43 = extraout_var_09;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
    auVar43 = extraout_var_10;
  }
  iVar15 = UnityEngine.Mathf::Abs((void *)0x0,uVar16,(void *)0x0);
  auVar36._0_4_ = VectorSignedToFloat(iVar15 + 2,(byte)(in_fpscr >> 0x16) & 3);
  auVar36._4_12_ = auVar43;
  UVar21 = UnityEngine.Vector3::op_Multiply(&uStack_124,auVar36._0_12_,auVar43._8_4_,(void *)0x0);
  b_05.y = (float)extraout_s4_10;
  b_05.x = (float)extraout_s3_08;
  b_05.z = extraout_s5_10;
  UnityEngine.Vector3::op_Addition(&UStack_130,UVar21,b_05,(void *)0x0);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar37 = UnityEngine.Quaternion::get_identity(&UStack_1a8,(void *)0x0);
  uVar53 = extraout_s4_11;
  fVar20 = extraout_s5_11;
  uVar52 = extraout_s6;
  uVar44 = extraout_s7;
  uVar45 = extraout_s8;
  uVar46 = extraout_s9;
  if (pOVar19 == (ObjectPool *)0x0) {
    UVar37.x = (float)func_0x00bbf674();
    UVar37.y = (float)extraout_var_11._0_4_;
    UVar37.z = (float)extraout_var_11._4_4_;
    UVar37.w = (float)extraout_var_11._8_4_;
    uVar53 = extraout_s4_12;
    fVar20 = extraout_s5_12;
    uVar52 = extraout_s6_00;
    uVar44 = extraout_s7_00;
    uVar45 = extraout_s8_00;
    uVar46 = extraout_s9_00;
  }
  lookAtRotation.x = UVar37.w;
  lookAtRotation.y = (float)uVar53;
  lookAtRotation.z = fVar20;
  rotation.y = (float)uVar44;
  rotation.x = (float)uVar52;
  rotation.w = (float)uVar46;
  rotation.z = (float)uVar45;
  pUVar13 = ObjectPool::CreateObject(pOVar19,UVar37._0_12_,lookAtRotation,rotation,UStack_130.klass)
  ;
  if (pUVar13 == (UnityEngine_GameObject *)0x0) {
    UVar37.x = (float)func_0x00bbf674();
    UVar37.y = (float)extraout_var_12._0_4_;
    UVar37.z = (float)extraout_var_12._4_4_;
    UVar37.w = (float)extraout_var_12._8_4_;
  }
  pUVar7 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    UVar37.x = (float)func_0x00bbf674();
    UVar37.y = (float)extraout_var_13._0_4_;
    UVar37.z = (float)extraout_var_13._4_4_;
    UVar37.w = (float)extraout_var_13._8_4_;
  }
  UnityEngine.Transform::Rotate(pUVar7,UVar37.x,UVar37.y,UVar37.z,(void *)0x43340000);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar37.x = (float)func_0x00ba83b8();
    UVar37.y = (float)extraout_var_14._0_4_;
    UVar37.z = (float)extraout_var_14._4_4_;
    UVar37.w = (float)extraout_var_14._8_4_;
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (!bVar1) {
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      UVar37.x = (float)func_0x00bbf674();
      UVar37.y = (float)extraout_var_15._0_4_;
      UVar37.z = (float)extraout_var_15._4_4_;
      UVar37.w = (float)extraout_var_15._8_4_;
    }
    pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar13,_DAT_00e688f8);
    if (pWVar3 == (WWWBehaviorScript *)0x0) {
      UVar37.x = (float)func_0x00bbf674();
      UVar37.y = (float)extraout_var_16._0_4_;
      UVar37.z = (float)extraout_var_16._4_4_;
      UVar37.w = (float)extraout_var_16._8_4_;
    }
    pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)pWVar3,(void *)0x0);
    auVar43 = UVar37._0_12_;
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      auVar38._0_4_ = func_0x00bbf674();
      auVar38._4_12_ = extraout_var_17;
      auVar43 = auVar38._0_12_;
    }
    uVar53 = 0;
    UnityEngine.Transform::Rotate
              (pUVar7,auVar43._0_4_,auVar43._4_4_,auVar43._8_4_,(void *)0x42b40000);
    pUVar7 = __this->gunfire;
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_1a8,pUVar7);
    if (pWVar3 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar3->mWWWManager = UStack_1a8.klass;
    pWVar3[1].klass = UStack_1a8.monitor;
    pWVar3[1].monitor = UStack_1a8.m_CachedPtr;
    func_0x00b85d28(&UStack_fc,&fStack_a0,0,&pWVar3->mWWWManager,uVar53);
    if (pWVar3 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar3[1].m_CachedPtr = UStack_fc.klass;
    pWVar3[1].mWWWManager = UStack_fc.monitor;
    pWVar3[2].klass = UStack_fc.m_CachedPtr;
    if (pWVar3 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar3[2].monitor = (void *)0x43160000;
  }
  pUVar14 = (UnityEngine_Object *)func_0x00b85d88(&fStack_a0,0);
  auVar39._4_12_ = extraout_var_18;
  auVar39._0_4_ = extraout_s0;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    auVar39._0_4_ = func_0x00ba83b8();
    auVar39._4_12_ = extraout_var_19;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar14,(UnityEngine_Object *)0x0,(void *)0x0);
  UVar21 = auVar39._0_12_;
  pvVar8 = extraout_r1;
  if (bVar1) {
    pUVar7 = __this->gunfire;
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      auVar40._0_4_ = func_0x00bbf674();
      auVar40._4_12_ = extraout_var_20;
      UVar21 = auVar40._0_12_;
    }
    UnityEngine.Transform::InverseTransformPoint((UnityEngine_Transform *)&UStack_fc,UVar21,pUVar7);
    pOVar19 = __this->sparksObjectPool;
    func_0x00b85d28(&UStack_108,&fStack_a0,0);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_one(&UStack_118,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar41 = UnityEngine.Quaternion::get_identity(&UStack_1a8,(void *)0x0);
    uVar53 = extraout_s4_13;
    fVar20 = extraout_s5_13;
    uVar52 = extraout_s6_01;
    uVar44 = extraout_s7_01;
    uVar45 = extraout_s8_01;
    uVar46 = extraout_s9_01;
    if (pOVar19 == (ObjectPool *)0x0) {
      UVar41.x = (float)func_0x00bbf674();
      UVar41.y = (float)extraout_var_21._0_4_;
      UVar41.z = (float)extraout_var_21._4_4_;
      UVar41.w = (float)extraout_var_21._8_4_;
      uVar53 = extraout_s4_14;
      fVar20 = extraout_s5_14;
      uVar52 = extraout_s6_02;
      uVar44 = extraout_s7_02;
      uVar45 = extraout_s8_02;
      uVar46 = extraout_s9_02;
    }
    lookAtRotation_00.x = UVar41.w;
    lookAtRotation_00.y = (float)uVar53;
    lookAtRotation_00.z = fVar20;
    rotation_00.y = (float)uVar44;
    rotation_00.x = (float)uVar52;
    rotation_00.w = (float)uVar46;
    rotation_00.z = (float)uVar45;
    ObjectPool::CreateObject(pOVar19,UVar41._0_12_,lookAtRotation_00,rotation_00,UStack_108.klass);
    c = (UnityEngine_Collider *)func_0x00b85d88(&fStack_a0,0);
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pUVar13 = Enemy::GetEnemyByCollider((void *)0x0,c,(void *)0x0);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pSVar5 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar13,(void *)0x0);
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::StartsWith(pSVar5,_DAT_00e70a18,(void *)0x0);
    if (bVar1) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar6 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar17 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
      if (pUVar13 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pSVar5 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar13,(void *)0x0);
      if (pGVar17 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      __this_07 = GameWorld::GetEnemyByID(pGVar17,pSVar5,(void *)0x0);
      if (__this_07 == (Enemy *)0x0) {
        func_0x00bbf674();
      }
      pEVar12 = Enemy::GetState(__this_07,(void *)0x0);
      pvVar8 = (void *)(uint)*(byte *)(_DAT_00e64ff8 + 0xb2);
      if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) &&
         (pvVar8 = *(void **)(_DAT_00e64ff8 + 0x60), pvVar8 == (void *)0x0)) {
        func_0x00ba83b8();
        pvVar8 = extraout_r1_00;
      }
      if (pEVar12 != *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14)) {
        __this_08 = (DamageProperty *)func_0x00bcd2dc(_DAT_00e64ffc);
        DamageProperty::_ctor(__this_08,(void *)0x0);
        auVar42._0_4_ = func_0x00ae5b14(&UStack_1a8,&fStack_60,0);
        auVar42._4_12_ = extraout_var_22;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          auVar42._0_4_ = func_0x00ba83b8();
          auVar42._4_12_ = extraout_var_23;
        }
        UnityEngine.Vector3::op_Multiply(&UStack_fc,auVar42._0_12_,auVar42._12_4_,(void *)0x0);
        if (__this_08 == (DamageProperty *)0x0) {
          func_0x00bbf674();
        }
        (__this_08->hitForce).x = (float)UStack_fc.klass;
        (__this_08->hitForce).y = (float)UStack_fc.monitor;
        (__this_08->hitForce).z = (float)UStack_fc.m_CachedPtr;
        fVar20 = __this->damage;
        if (__this_08 == (DamageProperty *)0x0) {
          func_0x00bbf674();
        }
        __this_08->damage = (int)fVar20;
        iVar15 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        if (__this_08 == (DamageProperty *)0x0) {
          func_0x00bbf674();
        }
        __this_08->criticalAttack = iVar15 < 0x28;
        func_0x00b85d28(&UStack_1a8,&fStack_a0,0);
        if (__this_08 == (DamageProperty *)0x0) {
          func_0x00bbf674();
        }
        (__this_08->hitpoint).x = (float)UStack_1a8.klass;
        (__this_08->hitpoint).y = (float)UStack_1a8.monitor;
        (__this_08->hitpoint).z = (float)UStack_1a8.m_CachedPtr;
        if (__this_08 == (DamageProperty *)0x0) {
          func_0x00bbf674();
          uRam00000029 = 1;
          func_0x00bbf674();
        }
        else {
          __this_08->isLocal = true;
        }
        __this_08->wType = 0x15;
        if (__this_07 == (Enemy *)0x0) {
          func_0x00bbf674();
        }
        Enemy::HitEnemy(__this_07,__this_08,(void *)0x0);
        pvVar8 = extraout_r1_05;
      }
    }
    else {
      if (pUVar13 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar15 = UnityEngine.GameObject::get_layer(pUVar13,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar15 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar6 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar9 = GameApp::GetGameMode(pGVar6,(void *)0x0);
        if (pGVar9 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = GameMode::IsVSMode(pGVar9,(void *)0x0);
        pvVar8 = extraout_r1_01;
        if (!bVar1) goto LAB_003ed278;
        fVar20 = __this->damage;
        if (pUVar13 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pSVar5 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar13,(void *)0x0);
        iVar15 = System.Int32::Parse((void *)0x0,pSVar5,(void *)0x0);
        bVar2 = (**(code **)((int)__this->klass + 0xe4))
                          (__this,*(undefined4 *)((int)__this->klass + 0xe8));
        __this_09 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65000);
        PlayerHitPlayerRequest::_ctor(__this_09,(short)(int)fVar20,iVar15,false,bVar2,(void *)0x0);
      }
      else {
        if (pUVar13 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        iVar15 = UnityEngine.GameObject::get_layer(pUVar13,(void *)0x0);
        pvVar8 = (void *)(uint)*(byte *)(_DAT_00e64ff4 + 0xb2);
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) &&
           (pvVar8 = *(void **)(_DAT_00e64ff4 + 0x60), pvVar8 == (void *)0x0)) {
          func_0x00ba83b8();
          pvVar8 = extraout_r1_02;
        }
        if (iVar15 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) goto LAB_003ed278;
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar6 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar9 = GameApp::GetGameMode(pGVar6,(void *)0x0);
        if (pGVar9 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        iVar15 = GameMode::get_ModePlay(pGVar9,(void *)0x0);
        pvVar8 = extraout_r1_03;
        if (iVar15 != 9) goto LAB_003ed278;
        if (pUVar13 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pSVar5 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar13,(void *)0x0);
        iVar15 = CMIGift::GetIdByName((void *)0x0,pSVar5,(void *)0x0);
        fVar20 = __this->damage;
        bVar2 = (**(code **)((int)__this->klass + 0xe4))
                          (__this,*(undefined4 *)((int)__this->klass + 0xe8));
        __this_09 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65004);
        PlayerHitItemRequest::_ctor
                  ((PlayerHitItemRequest *)__this_09,(short)(int)fVar20,iVar15,false,bVar2,
                   (void *)0x0);
      }
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar6 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_10 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
      if (__this_10 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      NetworkManager::SendRequest(__this_10,__this_09,(void *)0x0);
      pvVar8 = extraout_r1_04;
    }
  }
LAB_003ed278:
  LaunchRPG(__this,pvVar8);
  __this->attacked = false;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
  return;
}
