// SnowGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SnowGun__Loop (SnowGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1daec8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::Loop(SnowGun *__this,float deltaTime,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray ray_00;
  UnityEngine_Quaternion rhs;
  bool bVar1;
  AudioManager *__this_00;
  UnityEngine_Transform *pUVar2;
  int iVar3;
  PlayerSkill *__this_01;
  WeaponAdjuster *pWVar4;
  float extraout_r0;
  float extraout_r0_00;
  GameApp *__this_02;
  UserState *__this_03;
  void *pvVar5;
  UnityEngine_Transform *pUVar6;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  Player *pPVar7;
  ThirdPersonStandardCameraScript *pTVar8;
  UnityEngine_Object *pUVar9;
  UnityEngine_Camera *method_00;
  UnityEngine_GameObject *pUVar10;
  UnityEngine_Component *pUVar11;
  void *pvVar12;
  uint in_fpscr;
  float fVar13;
  float maxDistance;
  undefined1 auVar14 [12];
  float extraout_s1;
  undefined1 extraout_var [12];
  undefined1 auVar16 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar17 [16];
  undefined4 extraout_s3;
  undefined1 auVar18 [16];
  undefined1 extraout_var_01 [12];
  UnityEngine_Quaternion UVar19;
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s3_00;
  undefined1 auVar20 [16];
  undefined1 extraout_var_03 [12];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_04 [12];
  undefined4 extraout_s3_01;
  undefined1 auVar21 [16];
  undefined1 extraout_var_05 [12];
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar22 [16];
  undefined1 extraout_var_06 [12];
  undefined4 extraout_s3_04;
  undefined1 auVar23 [16];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 auVar24 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar26 [16];
  undefined4 extraout_s3_05;
  undefined1 auVar27 [16];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_15 [12];
  undefined1 auVar29 [16];
  undefined4 extraout_s3_06;
  undefined1 auVar30 [16];
  UnityEngine_Vector3 UVar15;
  float extraout_s1_00;
  float extraout_s1_01;
  undefined1 extraout_var_16 [12];
  float extraout_s2;
  float extraout_s2_00;
  float z;
  float extraout_s2_01;
  float d;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined1 auVar31 [16];
  undefined1 extraout_var_17 [12];
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar32 [16];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 auVar33 [16];
  undefined1 extraout_var_22 [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_23 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var_24 [12];
  undefined1 auVar36 [16];
  undefined1 extraout_var_25 [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_26 [12];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 extraout_var_27 [12];
  undefined4 extraout_s3_11;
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
  undefined8 extraout_d3;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  void *pvVar42;
  void *pvVar43;
  undefined4 uVar44;
  undefined4 uVar45;
  UnityEngine_Vector3 *pUStack_210;
  UnityEngine_Transform UStack_208;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  UnityEngine_Transform UStack_1f0;
  UnityEngine_Transform UStack_1e0;
  UnityEngine_Transform UStack_1d0;
  UnityEngine_Camera UStack_1c0;
  undefined1 auStack_1b0 [20];
  void *pvStack_19c;
  void *pvStack_198;
  undefined1 auStack_190 [16];
  float fStack_180;
  float fStack_17c;
  UnityEngine_Transform UStack_178;
  UnityEngine_Transform UStack_168;
  UnityEngine_Transform UStack_158;
  void *pvStack_148;
  void *pvStack_144;
  void *pvStack_140;
  UnityEngine_RaycastHit UStack_138;
  UnityEngine_Vector3 UStack_108;
  UnityEngine_Shader *pUStack_fc;
  UnityEngine_Shader *pUStack_f8;
  UnityEngine_Texture *pUStack_f4;
  UnityEngine_Texture *pUStack_f0;
  UnityEngine_Texture *pUStack_ec;
  UnityEngine_Texture *pUStack_e8;
  UnityEngine_Shader *pUStack_e0;
  UnityEngine_Shader *pUStack_dc;
  UnityEngine_AudioSource *pUStack_d8;
  void *pvStack_d0;
  void *pvStack_cc;
  void *pvStack_c8;
  UnityEngine_Transform *pUStack_c0;
  UnityEngine_GameObject *pUStack_bc;
  UnityEngine_AudioSource *pUStack_b8;
  void *pvStack_b0;
  void *pvStack_ac;
  void *pvStack_a8;
  UnityEngine_RaycastHit UStack_a0;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  void *pvStack_50;
  int aiStack_48 [2];
  
  if (cRam00e724b1 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x259e);
    cRam00e724b1 = '\x01';
  }
  pvStack_50 = (void *)0x0;
  pvStack_54 = (void *)0x0;
  aiStack_48[0] = 0;
  pvStack_58 = (void *)0x0;
  func_0x00112de0(deltaTime,&uStack_70,0x18);
  func_0x00112de0(&UStack_a0,0x2c);
  pvStack_a8 = (void *)0x0;
  pvStack_ac = (void *)0x0;
  pUStack_b8 = (UnityEngine_AudioSource *)0x0;
  pUStack_bc = (UnityEngine_GameObject *)0x0;
  pvStack_c8 = (void *)0x0;
  pvStack_cc = (void *)0x0;
  pUStack_d8 = (UnityEngine_AudioSource *)0x0;
  pUStack_dc = (UnityEngine_Shader *)0x0;
  pUStack_e8 = (UnityEngine_Texture *)0x0;
  pUStack_ec = (UnityEngine_Texture *)0x0;
  pvStack_b0 = (void *)0x0;
  pUStack_c0 = (UnityEngine_Transform *)0x0;
  pvStack_d0 = (void *)0x0;
  pUStack_e0 = (UnityEngine_Shader *)0x0;
  pUStack_f0 = (UnityEngine_Texture *)0x0;
  func_0x00112de0(&UStack_108,0x18);
  func_0x00112de0(&UStack_138,0x2c);
  pvStack_140 = (void *)0x0;
  pvStack_144 = (void *)0x0;
  pvStack_148 = (void *)0x0;
  pUVar9 = (UnityEngine_Object *)__this->laserObj;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar9,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pPVar7 = __this->player;
    if (pPVar7 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = Player::GetTransform(pPVar7,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_1b0 + 0x10),pUVar2);
    pPVar7 = __this->player;
    if (pPVar7 == (Player *)0x0) {
      func_0x00bbf674();
    }
    aiStack_48[0] = Player::GetUserID(pPVar7,(void *)0x0);
    auVar16._0_4_ = func_0x00891a7c(aiStack_48,0);
    auVar16._4_12_ = extraout_var;
    UVar15 = auVar16._0_12_;
    if (__this_00 == (AudioManager *)0x0) {
      auVar17._0_4_ = func_0x00bbf674();
      auVar17._4_12_ = extraout_var_00;
      UVar15 = auVar17._0_12_;
    }
    AudioManager::PlaySoundSingleAt
              (__this_00,_DAT_00e71b70,UVar15,(System_String *)auStack_1b0._16_4_,pvStack_19c);
    pPVar7 = __this->player;
    if (pPVar7 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)((int)pPVar7->klass + 0xd4))
                      (pPVar7,*(undefined4 *)((int)pPVar7->klass + 0xd8));
    if (iVar3 == 1) {
      if (__this->overHeat == false) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        __this->lastChargeTime = extraout_r0_00;
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (__this_02 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        __this_03 = GameApp::GetUserState(__this_02,(void *)0x0);
        iVar3 = __this->enegyConsume;
        if (__this_03 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        fVar13 = (float)VectorSignedToFloat(iVar3 * 5,(byte)(in_fpscr >> 0x16) & 3);
        UserState::UseEnegy(__this_03,(int)(fVar13 * (float)method),(void *)0x0);
        pTVar8 = __this->gameCamera;
        method_00 = __this->cameraComponent;
        if (pTVar8 == (ThirdPersonStandardCameraScript *)0x0) {
          func_0x00bbf674();
        }
        ThirdPersonStandardCameraScript::get_ReticlePosition
                  ((ThirdPersonStandardCameraScript *)auStack_190,pTVar8);
        iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        pTVar8 = __this->gameCamera;
        if (pTVar8 == (ThirdPersonStandardCameraScript *)0x0) {
          func_0x00bbf674();
        }
        ThirdPersonStandardCameraScript::get_ReticlePosition
                  ((ThirdPersonStandardCameraScript *)auStack_1b0,pTVar8);
        fVar13 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
        pvStack_198 = (void *)0x0;
        pvStack_19c = (void *)0x0;
        auStack_1b0._16_4_ = 0.0;
        auVar28._0_4_ =
             func_0x00ae7d38(auStack_1b0 + 0x10,auStack_190._0_4_,fVar13 - (float)auStack_1b0._4_4_,
                             0x42480000,0);
        auVar28._4_12_ = extraout_var_14;
        UVar15 = auVar28._0_12_;
        if (method_00 == (UnityEngine_Camera *)0x0) {
          auVar29._0_4_ = func_0x00bbf674();
          auVar29._4_12_ = extraout_var_15;
          UVar15 = auVar29._0_12_;
        }
        UnityEngine.Camera::ScreenToWorldPoint(&UStack_1c0,UVar15,method_00);
        pvVar5 = UStack_1c0.m_CachedPtr;
        pUVar2 = __this->cameraTransform;
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        auVar30._0_12_ = UnityEngine.Transform::get_position(&UStack_1d0,pUVar2);
        auVar30._12_4_ = extraout_s3_06;
        uVar45 = extraout_s4_03;
        fVar13 = extraout_s5_03;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          auVar30._0_4_ = func_0x00ba83b8();
          auVar30._4_12_ = extraout_var_16;
          uVar45 = extraout_s4_04;
          fVar13 = extraout_s5_04;
        }
        uVar44 = 0;
        b_00.x = auVar30._12_4_;
        b_00.y = (float)uVar45;
        b_00.z = fVar13;
        pvVar12 = UStack_1d0.klass;
        pvVar42 = UStack_1d0.monitor;
        pvVar43 = UStack_1d0.m_CachedPtr;
        UnityEngine.Vector3::op_Subtraction(&UStack_1e0,auVar30._0_12_,b_00,(void *)0x0);
        pvStack_58 = UStack_1e0.klass;
        pvStack_54 = UStack_1e0.monitor;
        pvStack_50 = UStack_1e0.m_CachedPtr;
        func_0x00ae8d14(&UStack_158,&pvStack_58,0,UStack_1e0.monitor,pvVar5,pvVar12,pvVar42,pvVar43,
                        uVar44);
        pvVar42 = UStack_158.m_CachedPtr;
        pvVar12 = UStack_158.monitor;
        pvVar5 = UStack_158.klass;
        pUVar2 = __this->cameraTransform;
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UVar15 = UnityEngine.Transform::get_position(&UStack_168,pUVar2);
        UVar15 = UnityEngine.Vector3::op_Multiply(&UStack_178,UVar15,d,(void *)0x0);
        uVar45 = 0;
        b_01.y = (float)extraout_s4_05;
        b_01.x = (float)extraout_s3_07;
        b_01.z = extraout_s5_05;
        UnityEngine.Vector3::op_Addition(auStack_190 + 0xc,UVar15,b_01,(void *)0x0);
        maxDistance = (float)func_0x00ae8cd0(&uStack_70,auStack_190._12_4_,fStack_180,fStack_17c,
                                             pvVar5,pvVar12,pvVar42,0,uVar45);
        ray_00.m_Origin.y = (float)uStack_6c;
        ray_00.m_Origin.x = (float)uStack_70;
        fVar13 = extraout_s1;
        z = extraout_s2;
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          maxDistance = (float)func_0x00ba83b8();
          fVar13 = extraout_s1_00;
          z = extraout_s2_00;
        }
        iVar3 = *(int *)(_DAT_00e64ff4 + 0x50);
        ray_00.m_Direction.y = (float)uStack_60;
        ray_00.m_Direction.x = (float)uStack_64;
        ray_00.m_Direction.z = fStack_5c;
        ray_00.m_Origin.z = fStack_68;
        bVar1 = UnityEngine.Physics::Raycast
                          ((void *)0x0,ray_00,&UStack_a0,maxDistance,0x41200000,
                           (void *)(1 << (*(uint *)(iVar3 + 0x10) & 0x1f) |
                                    1 << (*(uint *)(iVar3 + 4) & 0x1f) |
                                   1 << (*(uint *)(iVar3 + 8) & 0x1f)));
        if (bVar1) {
          func_0x00b85d28(auStack_1b0 + 0x10,&UStack_a0,0);
        }
        else {
          pUVar2 = __this->cameraTransform;
          if (pUVar2 == (UnityEngine_Transform *)0x0) {
            maxDistance = (float)func_0x00bbf674();
            fVar13 = extraout_s1_01;
            z = extraout_s2_01;
          }
          UnityEngine.Transform::TransformPoint
                    ((UnityEngine_Transform *)(auStack_1b0 + 0x10),maxDistance,fVar13,z,pUVar2);
        }
        pvVar5 = pvStack_198;
        (__this->aimTarget).x = (float)auStack_1b0._16_4_;
        (__this->aimTarget).y = (float)pvStack_19c;
        (__this->aimTarget).z = (float)pvStack_198;
        pUVar11 = (UnityEngine_Component *)__this->gunfire;
        if (pUVar11 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        pUVar2 = UnityEngine.Component::get_transform(pUVar11,(void *)0x0);
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        auVar31._0_12_ =
             UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)(auStack_1b0 + 0x10),pUVar2);
        auVar31._12_4_ = extraout_s3_08;
        uVar45 = extraout_s4_06;
        fVar13 = extraout_s5_06;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          auVar31._0_4_ = func_0x00ba83b8();
          auVar31._4_12_ = extraout_var_17;
          uVar45 = extraout_s4_07;
          fVar13 = extraout_s5_07;
        }
        uVar44 = 0;
        b_02.x = auVar31._12_4_;
        b_02.y = (float)uVar45;
        b_02.z = fVar13;
        fVar13 = (float)auStack_1b0._16_4_;
        pvVar12 = pvStack_19c;
        pvVar42 = pvStack_198;
        UnityEngine.Vector3::op_Subtraction(&UStack_1c0,auVar31._0_12_,b_02,(void *)0x0);
        pvStack_b0 = UStack_1c0.klass;
        pvStack_ac = UStack_1c0.monitor;
        pvStack_a8 = UStack_1c0.m_CachedPtr;
        func_0x00ae8d14(&UStack_1d0,&pvStack_b0,0,UStack_1c0.monitor,pvVar5,fVar13,pvVar12,pvVar42,
                        uVar44);
        pUVar11 = (UnityEngine_Component *)__this->gunfire;
        fVar13 = (__this->aimTarget).z;
        if (pUVar11 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        pUVar2 = UnityEngine.Component::get_transform(pUVar11,(void *)0x0);
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UVar15 = UnityEngine.Transform::get_position(&UStack_1e0,pUVar2);
        uVar45 = 0;
        b_03.y = (float)extraout_s4_08;
        b_03.x = (float)extraout_s3_09;
        b_03.z = extraout_s5_08;
        UnityEngine.Vector3::op_Subtraction(&UStack_158,UVar15,b_03,(void *)0x0);
        pUStack_c0 = UStack_158.klass;
        pUStack_bc = UStack_158.monitor;
        pUStack_b8 = UStack_158.m_CachedPtr;
        pvVar5 = (void *)func_0x00af8f10(&pUStack_c0,0,UStack_158.klass,UStack_158.monitor,fVar13,
                                         UStack_1e0.klass,UStack_1e0.monitor,UStack_1e0.m_CachedPtr,
                                         uVar45);
        pUVar10 = __this->laserObj;
        if (pUVar10 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar2 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        pUVar11 = (UnityEngine_Component *)__this->gunfire;
        if (pUVar11 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        pUVar6 = UnityEngine.Component::get_transform(pUVar11,(void *)0x0);
        if (pUVar6 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        auVar32._0_12_ = UnityEngine.Transform::get_position(&UStack_168,pUVar6);
        auVar32._12_4_ = extraout_s3_10;
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          auVar32._0_4_ = func_0x00bbf674();
          auVar32._4_12_ = extraout_var_18;
        }
        UnityEngine.Transform::set_position(pUVar2,auVar32._0_12_,UStack_168.klass);
        pUVar10 = __this->laserObj;
        if (pUVar10 == (UnityEngine_GameObject *)0x0) {
          auVar32._0_4_ = func_0x00bbf674();
          auVar32._4_12_ = extraout_var_19;
        }
        pUVar2 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        pvVar12 = (void *)(__this->aimTarget).x;
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          auVar32._0_4_ = func_0x00bbf674();
          auVar32._4_12_ = extraout_var_20;
        }
        UnityEngine.Transform::LookAt(pUVar2,auVar32._0_12_,pvVar12);
        auVar14 = auVar32._0_12_;
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          auVar33._0_4_ = func_0x00ba83b8();
          auVar33._4_12_ = extraout_var_21;
          auVar14 = auVar33._0_12_;
        }
        UnityEngine.Mathf::Clamp((void *)0x0,auVar14._0_4_,auVar14._4_4_,auVar14._8_4_,pvVar5);
        pUVar10 = __this->laserObj;
        if (pUVar10 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar2 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        pUVar10 = __this->laserObj;
        if (pUVar10 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar6 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        if (pUVar6 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_localScale(&UStack_178,pUVar6);
        pUVar10 = __this->laserObj;
        if (pUVar10 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar6 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        if (pUVar6 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(auStack_190 + 0xc),pUVar6);
        auStack_190._8_4_ = (void *)0x0;
        auStack_190._4_4_ = (void *)0x0;
        auStack_190._0_4_ = (void *)0x0;
        auVar34._0_4_ =
             func_0x00ae7d38(auStack_190,UStack_178.klass,fStack_180,extraout_r0_01 / 40.0,0);
        auVar34._4_12_ = extraout_var_22;
        UVar15 = auVar34._0_12_;
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          auVar35._0_4_ = func_0x00bbf674();
          auVar35._4_12_ = extraout_var_23;
          UVar15 = auVar35._0_12_;
        }
        UnityEngine.Transform::set_localScale(pUVar2,UVar15,(void *)auStack_190._0_4_);
        pUVar9 = (UnityEngine_Object *)func_0x00b85d88(&UStack_a0,0);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar9,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          pUVar10 = __this->laserObj;
          if (pUVar10 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pUVar2 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
          pUVar10 = __this->laserObj;
          if (pUVar10 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pUVar6 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
          if (pUVar6 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_localScale
                    ((UnityEngine_Transform *)(auStack_1b0 + 0x10),pUVar6);
          uVar45 = auStack_1b0._16_4_;
          pUVar10 = __this->laserObj;
          if (pUVar10 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pUVar6 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
          if (pUVar6 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_localScale((UnityEngine_Transform *)&UStack_1c0,pUVar6);
          UStack_1d0.m_CachedPtr = (void *)0x0;
          UStack_1d0.monitor = (void *)0x0;
          UStack_1d0.klass = (void *)0x0;
          auVar36._0_4_ =
               func_0x00ae7d38(&UStack_1d0,uVar45,UStack_1c0.monitor,extraout_r0_01 / 49.0,0);
          auVar36._4_12_ = extraout_var_24;
          UVar15 = auVar36._0_12_;
          if (pUVar2 == (UnityEngine_Transform *)0x0) {
            auVar37._0_4_ = func_0x00bbf674();
            auVar37._4_12_ = extraout_var_25;
            UVar15 = auVar37._0_12_;
          }
          UnityEngine.Transform::set_localScale(pUVar2,UVar15,UStack_1d0.klass);
        }
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        auVar38._0_4_ = __this->lastLaserHitInitiatTime;
        auVar38._4_12_ = extraout_var_26;
        auVar39._12_4_ = extraout_var_26._8_4_;
        auVar39._0_8_ = auVar38._0_8_;
        auVar39._8_4_ = extraout_r0_02;
        auVar40._4_12_ = auVar39._4_12_;
        auVar40._0_4_ = extraout_r0_02 - auVar38._0_4_;
        auVar41._0_8_ = auVar40._0_8_;
        auVar41._8_4_ = 0x3cf5c28f;
        auVar41._12_4_ = auVar39._12_4_;
        if (0.03 < auVar40._0_4_) {
          uVar45 = extraout_s4_09;
          fVar13 = extraout_s5_09;
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            auVar41._0_4_ = func_0x00ba83b8();
            auVar41._4_12_ = extraout_var_27;
            uVar45 = extraout_s4_10;
            fVar13 = extraout_s5_10;
          }
          b_04.x = auVar41._12_4_;
          b_04.y = (float)uVar45;
          b_04.z = fVar13;
          UnityEngine.Vector3::op_Subtraction(auStack_1b0 + 0x10,auVar41._0_12_,b_04,(void *)0x0);
          pUVar2 = __this->cameraTransform;
          if (pUVar2 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UVar15 = UnityEngine.Transform::get_position((UnityEngine_Transform *)&UStack_1c0,pUVar2);
          uVar45 = 0;
          b_05.y = (float)extraout_s4_11;
          b_05.x = (float)extraout_s3_11;
          b_05.z = extraout_s5_11;
          pvVar5 = pvStack_198;
          UnityEngine.Vector3::op_Subtraction(&UStack_1d0,UVar15,b_05,(void *)0x0);
          pvStack_d0 = UStack_1d0.klass;
          pvStack_cc = UStack_1d0.monitor;
          pvStack_c8 = UStack_1d0.m_CachedPtr;
          fVar13 = (float)func_0x00af9000(&pvStack_d0,0,UStack_1d0.klass,UStack_1d0.monitor,pvVar5,
                                          UStack_1c0.klass,UStack_1c0.monitor,UStack_1c0.m_CachedPtr
                                          ,uVar45);
          if (9.0 < fVar13) {
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            __this->lastLaserHitInitiatTime = extraout_r0_03;
          }
        }
      }
      else {
        (**(code **)((int)__this->klass + 0xdc))(__this,*(undefined4 *)((int)__this->klass + 0xe0));
      }
    }
    else {
      pPVar7 = __this->player;
      if (pPVar7 == (Player *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = Player::GetSkills(pPVar7,(void *)0x0);
      if (__this_01 == (PlayerSkill *)0x0) {
        func_0x00bbf674();
      }
      PlayerSkill::GetSkill(__this_01,0x1b,(void *)0x0);
      pWVar4 = Weapon::get_Adjuster((Weapon *)__this,(void *)0x0);
      if (pWVar4 == (WeaponAdjuster *)0x0) {
        func_0x00bbf674();
      }
      pPVar7 = __this->player;
      if (pPVar7 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = Player::GetTransform(pPVar7,(void *)0x0);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar15 = UnityEngine.Vector3::get_up(&UStack_158,(void *)0x0);
      auVar18._0_12_ = UnityEngine.Vector3::op_UnaryNegation(&UStack_168,UVar15,(void *)0x0);
      auVar18._12_4_ = extraout_s3;
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        auVar18._0_4_ = func_0x00bbf674();
        auVar18._4_12_ = extraout_var_01;
      }
      UnityEngine.Transform::RotateAround(pUVar2,auVar18._0_12_,auVar18._12_4_,UStack_168.klass);
      pPVar7 = __this->player;
      if (pPVar7 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = Player::GetTransform(pPVar7,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_forward(&UStack_178,pUVar2);
      pUStack_e0 = UStack_178.klass;
      pUStack_dc = UStack_178.monitor;
      pUStack_d8 = UStack_178.m_CachedPtr;
      func_0x00ae8d14(auStack_190 + 0xc,&pUStack_e0,0);
      pUVar11 = (UnityEngine_Component *)__this->gunfire;
      if (pUVar11 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::get_transform(pUVar11,(void *)0x0);
      pPVar7 = __this->player;
      if (pPVar7 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = Player::GetTransform(pPVar7,(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar19 = UnityEngine.Transform::get_rotation
                         ((UnityEngine_Transform *)(auStack_1b0 + 0x10),pUVar6);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        UVar19.x = (float)func_0x00bbf674();
        UVar19.y = (float)extraout_var_02._0_4_;
        UVar19.z = (float)extraout_var_02._4_4_;
        UVar19.w = (float)extraout_var_02._8_4_;
      }
      UnityEngine.Transform::set_rotation(pUVar2,UVar19,(void *)auStack_1b0._16_4_);
      pUVar11 = (UnityEngine_Component *)__this->gunfire;
      if (pUVar11 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::get_transform(pUVar11,(void *)0x0);
      pPVar7 = __this->player;
      if (pPVar7 == (Player *)0x0) {
        func_0x00bbf674();
      }
      Player::get_AngleV(pPVar7,(void *)0x0);
      pUVar11 = (UnityEngine_Component *)__this->gunfire;
      if (pUVar11 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UnityEngine.Component::get_transform(pUVar11,(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar15 = UnityEngine.Transform::get_right((UnityEngine_Transform *)auStack_190,pUVar6);
      auVar20._0_12_ = UnityEngine.Vector3::op_UnaryNegation(auStack_1b0,UVar15,(void *)0x0);
      auVar20._12_4_ = extraout_s3_00;
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        auVar20._0_4_ = func_0x00ba83b8();
        auVar20._4_12_ = extraout_var_03;
      }
      UnityEngine.Quaternion::AngleAxis(&UStack_1c0,auVar20._0_4_,auVar20._4_12_,(void *)0x0);
      pUVar11 = (UnityEngine_Component *)__this->gunfire;
      if (pUVar11 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UnityEngine.Component::get_transform(pUVar11,(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar19 = UnityEngine.Transform::get_rotation(&UStack_1d0,pUVar6);
      rhs.y = (float)extraout_s5;
      rhs.x = (float)extraout_s4;
      rhs.z = (float)(int)extraout_d3;
      rhs.w = (float)(int)((ulonglong)extraout_d3 >> 0x20);
      value = UnityEngine.Quaternion::op_Multiply(&UStack_1e0,UVar19,rhs,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        value.x = (float)func_0x00bbf674();
        value.y = (float)extraout_var_04._0_4_;
        value.z = (float)extraout_var_04._4_4_;
        value.w = (float)extraout_var_04._8_4_;
      }
      UnityEngine.Transform::set_rotation(pUVar2,value,UStack_1e0.klass);
      pUVar11 = (UnityEngine_Component *)__this->gunfire;
      if (pUVar11 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::get_transform(pUVar11,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_forward(&UStack_1f0,pUVar2);
      pUStack_f0 = UStack_1f0.klass;
      pUStack_ec = UStack_1f0.monitor;
      pUStack_e8 = UStack_1f0.m_CachedPtr;
      func_0x00ae8d14(&uStack_1fc,&pUStack_f0,0);
      pUVar11 = (UnityEngine_Component *)__this->gunfire;
      if (pUVar11 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::get_transform(pUVar11,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_208,pUVar2);
      fVar13 = (float)func_0x00ae8cd0(&UStack_108,UStack_208.klass,UStack_208.monitor,
                                      UStack_208.m_CachedPtr,uStack_1fc,uStack_1f8,uStack_1f4,0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        fVar13 = (float)func_0x00ba83b8();
      }
      iVar3 = *(int *)(_DAT_00e64ff4 + 0x50);
      ray.m_Direction.y = (float)pUStack_f8;
      ray.m_Direction.x = (float)pUStack_fc;
      ray.m_Direction.z = (float)pUStack_f4;
      ray.m_Origin = UStack_108;
      bVar1 = UnityEngine.Physics::Raycast
                        ((void *)0x0,ray,&UStack_138,fVar13,0x41200000,
                         (void *)(1 << (*(uint *)(iVar3 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar3 + 4) & 0x1f) |
                                 1 << (*(uint *)(iVar3 + 8) & 0x1f)));
      if (bVar1) {
        func_0x00b85d28(auStack_1b0 + 0x10,&UStack_138,0);
        (__this->aimTarget).x = (float)auStack_1b0._16_4_;
        (__this->aimTarget).y = (float)pvStack_19c;
        (__this->aimTarget).z = (float)pvStack_198;
        pvVar5 = pvStack_198;
      }
      else {
        pUVar11 = (UnityEngine_Component *)__this->gunfire;
        if (pUVar11 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        pUVar2 = UnityEngine.Component::get_transform(pUVar11,(void *)0x0);
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        auVar21._0_12_ =
             UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)(auStack_1b0 + 0x10),pUVar2);
        auVar21._12_4_ = extraout_s3_01;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          auVar21._0_4_ = func_0x00ba83b8();
          auVar21._4_12_ = extraout_var_05;
        }
        UVar15 = UnityEngine.Vector3::op_Multiply
                           (&UStack_1c0,auVar21._0_12_,auVar21._12_4_,(void *)0x0);
        b.y = (float)extraout_s4_00;
        b.x = (float)extraout_s3_02;
        b.z = extraout_s5_00;
        UnityEngine.Vector3::op_Addition(&UStack_1d0,UVar15,b,(void *)0x0);
        (__this->aimTarget).x = (float)UStack_1d0.klass;
        (__this->aimTarget).y = (float)UStack_1d0.monitor;
        (__this->aimTarget).z = (float)UStack_1d0.m_CachedPtr;
        pvVar5 = UStack_1d0.m_CachedPtr;
      }
      pUStack_210 = &__this->aimTarget;
      pUVar11 = (UnityEngine_Component *)__this->gunfire;
      if (pUVar11 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::get_transform(pUVar11,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar22._0_12_ =
           UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_1b0 + 0x10),pUVar2)
      ;
      auVar22._12_4_ = extraout_s3_03;
      uVar45 = extraout_s4_01;
      fVar13 = extraout_s5_01;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar22._0_4_ = func_0x00ba83b8();
        auVar22._4_12_ = extraout_var_06;
        uVar45 = extraout_s4_02;
        fVar13 = extraout_s5_02;
      }
      uVar44 = 0;
      UVar15.x = auVar22._12_4_;
      UVar15.y = (float)uVar45;
      UVar15.z = fVar13;
      UnityEngine.Vector3::op_Subtraction(&UStack_1c0,auVar22._0_12_,UVar15,(void *)0x0);
      pvStack_148 = UStack_1c0.klass;
      pvStack_144 = UStack_1c0.monitor;
      pvStack_140 = UStack_1c0.m_CachedPtr;
      pvVar5 = (void *)func_0x00af8f10(&pvStack_148,0,UStack_1c0.klass,UStack_1c0.monitor,pvVar5,
                                       auStack_1b0._16_4_,pvStack_19c,pvStack_198,uVar44);
      pUVar10 = __this->laserObj;
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar11 = (UnityEngine_Component *)__this->gunfire;
      if (pUVar11 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UnityEngine.Component::get_transform(pUVar11,(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar23._0_12_ = UnityEngine.Transform::get_position(&UStack_1d0,pUVar6);
      auVar23._12_4_ = extraout_s3_04;
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        auVar23._0_4_ = func_0x00bbf674();
        auVar23._4_12_ = extraout_var_07;
      }
      UnityEngine.Transform::set_position(pUVar2,auVar23._0_12_,UStack_1d0.klass);
      pUVar10 = __this->laserObj;
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
        auVar23._0_4_ = func_0x00bbf674();
        auVar23._4_12_ = extraout_var_08;
      }
      pUVar2 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pvVar12 = (void *)pUStack_210->x;
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        auVar23._0_4_ = func_0x00bbf674();
        auVar23._4_12_ = extraout_var_09;
      }
      UnityEngine.Transform::LookAt(pUVar2,auVar23._0_12_,pvVar12);
      auVar14 = auVar23._0_12_;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        auVar24._0_4_ = func_0x00ba83b8();
        auVar24._4_12_ = extraout_var_10;
        auVar14 = auVar24._0_12_;
      }
      UnityEngine.Mathf::Clamp((void *)0x0,auVar14._0_4_,auVar14._4_4_,auVar14._8_4_,pvVar5);
      pUVar10 = __this->laserObj;
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar10 = __this->laserObj;
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localScale(&UStack_1e0,pUVar6);
      pUVar10 = __this->laserObj;
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localScale(&UStack_158,pUVar6);
      UStack_168.m_CachedPtr = (void *)0x0;
      UStack_168.monitor = (void *)0x0;
      UStack_168.klass = (void *)0x0;
      auVar25._0_4_ =
           func_0x00ae7d38(&UStack_168,UStack_1e0.klass,UStack_158.monitor,extraout_r0 / 40.0,0);
      auVar25._4_12_ = extraout_var_11;
      UVar15 = auVar25._0_12_;
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        auVar26._0_4_ = func_0x00bbf674();
        auVar26._4_12_ = extraout_var_12;
        UVar15 = auVar26._0_12_;
      }
      UnityEngine.Transform::set_localScale(pUVar2,UVar15,UStack_168.klass);
      pPVar7 = __this->player;
      if (pPVar7 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = Player::GetTransform(pPVar7,(void *)0x0);
      auVar27._0_12_ = UnityEngine.Vector3::get_up(&UStack_178,(void *)0x0);
      auVar27._12_4_ = extraout_s3_05;
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        auVar27._0_4_ = func_0x00bbf674();
        auVar27._4_12_ = extraout_var_13;
      }
      UnityEngine.Transform::RotateAround(pUVar2,auVar27._0_12_,auVar27._12_4_,UStack_178.klass);
    }
  }
  return;
}
