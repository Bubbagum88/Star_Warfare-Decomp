// LaserCannon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LaserCannon__Loop (LaserCannon_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1fe25c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserCannon::Loop(LaserCannon *__this,float deltaTime,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray ray_00;
  UnityEngine_Quaternion rhs;
  bool bVar1;
  AudioManager *__this_00;
  UnityEngine_Transform *pUVar2;
  GameApp *pGVar3;
  GameMode *__this_01;
  float extraout_r0;
  float extraout_r0_00;
  int iVar4;
  PlayerSkill *__this_02;
  WeaponAdjuster *pWVar5;
  float extraout_r0_01;
  UserState *__this_03;
  UnityEngine_Transform *pUVar6;
  float extraout_r0_02;
  float extraout_r0_03;
  Player *pPVar7;
  UnityEngine_AudioSource *pUVar8;
  ThirdPersonStandardCameraScript *pTVar9;
  UnityEngine_Camera *method_00;
  UnityEngine_GameObject *pUVar10;
  UnityEngine_Object *pUVar11;
  System_String *pSVar12;
  UnityEngine_Component *pUVar13;
  uint in_fpscr;
  undefined4 extraout_s0;
  float fVar14;
  UnityEngine_Vector3 UVar15;
  float extraout_s1;
  undefined1 extraout_var [12];
  undefined1 auVar16 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar17 [16];
  float extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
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
  undefined1 auVar24 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  UnityEngine_Quaternion UVar26;
  undefined1 extraout_var_15 [12];
  undefined4 extraout_s3_05;
  undefined1 auVar27 [16];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_18 [12];
  undefined1 auVar29 [16];
  undefined4 extraout_s3_06;
  undefined1 auVar30 [16];
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  undefined1 extraout_var_19 [12];
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float d;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined1 auVar31 [16];
  undefined1 extraout_var_20 [12];
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar32 [16];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 auVar33 [16];
  undefined1 extraout_var_24 [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_25 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var_26 [12];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 extraout_var_27 [12];
  undefined4 extraout_s3_11;
  undefined1 extraout_var_28 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_29 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_30 [12];
  UnityEngine_Quaternion UVar41;
  undefined1 extraout_var_31 [12];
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
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  undefined4 extraout_s4_18;
  undefined4 extraout_s4_19;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s5_16;
  float extraout_s5_17;
  undefined4 extraout_s5_18;
  undefined4 extraout_s5_19;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 uVar42;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  float extraout_s7;
  float fVar43;
  void *pvVar44;
  float fVar45;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_AudioSource *pUVar46;
  undefined4 uVar47;
  undefined4 uVar48;
  UnityEngine_Transform UStack_208;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  UnityEngine_Transform UStack_1f0;
  UnityEngine_Transform UStack_1e0;
  UnityEngine_Transform UStack_1d0;
  UnityEngine_Transform UStack_1c0;
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [20];
  UnityEngine_GameObject *pUStack_18c;
  UnityEngine_AudioSource *pUStack_188;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  UnityEngine_Transform UStack_170;
  UnityEngine_Transform UStack_164;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  void *pvStack_148;
  void *pvStack_144;
  void *pvStack_140;
  UnityEngine_RaycastHit UStack_138;
  UnityEngine_Vector3 UStack_108;
  UnityEngine_Texture *pUStack_fc;
  UnityEngine_Texture *pUStack_f8;
  UnityEngine_Texture *pUStack_f4;
  UnityEngine_Shader *pUStack_f0;
  UnityEngine_Shader *pUStack_ec;
  UnityEngine_Shader *pUStack_e8;
  UnityEngine_Transform *pUStack_e0;
  UnityEngine_GameObject *pUStack_dc;
  UnityEngine_AudioSource *pUStack_d8;
  System_String *pSStack_d0;
  UnityEngine_GameObject *pUStack_cc;
  UnityEngine_AudioSource *pUStack_c8;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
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
  
  if (cRam00e72560 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x17d4);
    cRam00e72560 = '\x01';
  }
  pvStack_50 = (void *)0x0;
  pvStack_54 = (void *)0x0;
  aiStack_48[0] = 0;
  pvStack_58 = (void *)0x0;
  func_0x00112de0(deltaTime,&uStack_70,0x18);
  func_0x00112de0(&UStack_a0,0x2c);
  pvStack_a8 = (void *)0x0;
  pvStack_ac = (void *)0x0;
  fStack_b8 = 0.0;
  fStack_bc = 0.0;
  pUStack_c8 = (UnityEngine_AudioSource *)0x0;
  pUStack_cc = (UnityEngine_GameObject *)0x0;
  pUStack_d8 = (UnityEngine_AudioSource *)0x0;
  pUStack_dc = (UnityEngine_GameObject *)0x0;
  pUStack_e8 = (UnityEngine_Shader *)0x0;
  pUStack_ec = (UnityEngine_Shader *)0x0;
  pvStack_b0 = (void *)0x0;
  fStack_c0 = 0.0;
  pSStack_d0 = (System_String *)0x0;
  pUStack_e0 = (UnityEngine_Transform *)0x0;
  pUStack_f0 = (UnityEngine_Shader *)0x0;
  func_0x00112de0(&UStack_108,0x18);
  func_0x00112de0(&UStack_138,0x2c);
  pvStack_140 = (void *)0x0;
  pvStack_144 = (void *)0x0;
  pvStack_148 = (void *)0x0;
  pUVar11 = (UnityEngine_Object *)__this->laserObj;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar11,(UnityEngine_Object *)0x0,(void *)0x0);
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
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_1a0 + 0x10),pUVar2);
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
              (__this_00,_DAT_00e715b8,UVar15,(System_String *)auStack_1a0._16_4_,pUStack_18c);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = GameApp::GetGameMode(pGVar3,(void *)0x0);
    if (__this_01 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsVSMode(__this_01,(void *)0x0);
    if (bVar1) {
      if (((*(byte *)(_DAT_00e65020 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65020 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar43 = *(float *)(*(int *)(_DAT_00e65020 + 0x50) + 8);
    }
    else {
      fVar43 = 10.0;
    }
    fVar45 = __this->chargeEnegy;
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    fVar43 = fVar43 * extraout_r0;
    pvVar44 = (void *)(fVar45 - fVar43);
    __this->chargeEnegy = (float)pvVar44;
    fVar45 = extraout_s1;
    fVar14 = extraout_s2;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      fVar43 = (float)func_0x00ba83b8();
      fVar45 = extraout_s1_00;
      fVar14 = extraout_s2_00;
    }
    UnityEngine.Mathf::Clamp((void *)0x0,fVar43,fVar45,fVar14,pvVar44);
    __this->chargeEnegy = extraout_r0_00;
    in_fpscr = in_fpscr & 0xfffffff;
    if (extraout_r0_00 == 0.0) {
      __this->overHeat = true;
    }
    pPVar7 = __this->player;
    if (pPVar7 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = (**(code **)((int)pPVar7->klass + 0xd4))
                      (pPVar7,*(undefined4 *)((int)pPVar7->klass + 0xd8));
    if (iVar4 == 1) {
      if (__this->overHeat == false) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        __this->lastChargeTime = extraout_r0_01;
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar3 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        __this_03 = GameApp::GetUserState(pGVar3,(void *)0x0);
        iVar4 = __this->enegyConsume;
        if (__this_03 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        fVar43 = (float)VectorSignedToFloat(iVar4 * 5,(byte)(in_fpscr >> 0x16) & 3);
        UserState::UseEnegy(__this_03,(int)(fVar43 * (float)method),(void *)0x0);
        pTVar9 = __this->gameCamera;
        method_00 = __this->cameraComponent;
        if (pTVar9 == (ThirdPersonStandardCameraScript *)0x0) {
          func_0x00bbf674();
        }
        ThirdPersonStandardCameraScript::get_ReticlePosition
                  ((ThirdPersonStandardCameraScript *)auStack_1a0,pTVar9);
        iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        pTVar9 = __this->gameCamera;
        if (pTVar9 == (ThirdPersonStandardCameraScript *)0x0) {
          func_0x00bbf674();
        }
        ThirdPersonStandardCameraScript::get_ReticlePosition
                  ((ThirdPersonStandardCameraScript *)auStack_1b0,pTVar9);
        fVar43 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
        pUStack_188 = (UnityEngine_AudioSource *)0x0;
        pUStack_18c = (UnityEngine_GameObject *)0x0;
        auStack_1a0._16_4_ = 0.0;
        auVar28._0_4_ =
             func_0x00ae7d38(auStack_1a0 + 0x10,auStack_1a0._0_4_,fVar43 - (float)auStack_1b0._4_4_,
                             0x42480000,0);
        auVar28._4_12_ = extraout_var_17;
        UVar15 = auVar28._0_12_;
        if (method_00 == (UnityEngine_Camera *)0x0) {
          auVar29._0_4_ = func_0x00bbf674();
          auVar29._4_12_ = extraout_var_18;
          UVar15 = auVar29._0_12_;
        }
        UnityEngine.Camera::ScreenToWorldPoint((UnityEngine_Camera *)&UStack_1c0,UVar15,method_00);
        pvVar44 = UStack_1c0.m_CachedPtr;
        pUVar2 = __this->cameraTransform;
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        auVar30._0_12_ = UnityEngine.Transform::get_position(&UStack_1d0,pUVar2);
        auVar30._12_4_ = extraout_s3_06;
        uVar48 = extraout_s4_07;
        fVar43 = extraout_s5_07;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          auVar30._0_4_ = func_0x00ba83b8();
          auVar30._4_12_ = extraout_var_19;
          uVar48 = extraout_s4_08;
          fVar43 = extraout_s5_08;
        }
        uVar47 = 0;
        b_01.x = auVar30._12_4_;
        b_01.y = (float)uVar48;
        b_01.z = fVar43;
        pSVar12 = UStack_1d0.klass;
        pUVar10 = UStack_1d0.monitor;
        pUVar8 = UStack_1d0.m_CachedPtr;
        UnityEngine.Vector3::op_Subtraction(&UStack_1e0,auVar30._0_12_,b_01,(void *)0x0);
        pvStack_58 = UStack_1e0.klass;
        pvStack_54 = UStack_1e0.monitor;
        pvStack_50 = UStack_1e0.m_CachedPtr;
        func_0x00ae8d14(&fStack_158,&pvStack_58,0,UStack_1e0.monitor,pvVar44,pSVar12,pUVar10,pUVar8,
                        uVar47);
        fVar14 = fStack_150;
        fVar45 = fStack_154;
        fVar43 = fStack_158;
        pUVar2 = __this->cameraTransform;
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UVar15 = UnityEngine.Transform::get_position(&UStack_164,pUVar2);
        UVar15 = UnityEngine.Vector3::op_Multiply(&UStack_170,UVar15,d,(void *)0x0);
        uVar48 = 0;
        b_02.y = (float)extraout_s4_09;
        b_02.x = (float)extraout_s3_07;
        b_02.z = extraout_s5_09;
        UnityEngine.Vector3::op_Addition(&fStack_17c,UVar15,b_02,(void *)0x0);
        fVar14 = (float)func_0x00ae8cd0(&uStack_70,fStack_17c,fStack_178,fStack_174,fVar43,fVar45,
                                        fVar14,0,uVar48);
        ray_00.m_Origin.y = (float)uStack_6c;
        ray_00.m_Origin.x = (float)uStack_70;
        fVar43 = extraout_s1_01;
        fVar45 = extraout_s2_01;
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          fVar14 = (float)func_0x00ba83b8();
          fVar43 = extraout_s1_02;
          fVar45 = extraout_s2_02;
        }
        iVar4 = *(int *)(_DAT_00e64ff4 + 0x50);
        ray_00.m_Direction.y = (float)uStack_60;
        ray_00.m_Direction.x = (float)uStack_64;
        ray_00.m_Direction.z = fStack_5c;
        ray_00.m_Origin.z = fStack_68;
        bVar1 = UnityEngine.Physics::Raycast
                          ((void *)0x0,ray_00,&UStack_a0,fVar14,0x447a0000,
                           (void *)(1 << (*(uint *)(iVar4 + 0x10) & 0x1f) |
                                    1 << (*(uint *)(iVar4 + 4) & 0x1f) |
                                   1 << (*(uint *)(iVar4 + 8) & 0x1f)));
        if (bVar1) {
          func_0x00b85d28(auStack_1a0 + 0x10,&UStack_a0,0);
        }
        else {
          pUVar2 = __this->cameraTransform;
          if (pUVar2 == (UnityEngine_Transform *)0x0) {
            fVar14 = (float)func_0x00bbf674();
            fVar43 = extraout_s1_03;
            fVar45 = extraout_s2_03;
          }
          UnityEngine.Transform::TransformPoint
                    ((UnityEngine_Transform *)(auStack_1a0 + 0x10),fVar14,fVar43,fVar45,pUVar2);
        }
        pUVar8 = pUStack_188;
        (__this->aimTarget).x = (float)auStack_1a0._16_4_;
        (__this->aimTarget).y = (float)pUStack_18c;
        (__this->aimTarget).z = (float)pUStack_188;
        pUVar13 = (UnityEngine_Component *)__this->gunfire;
        if (pUVar13 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        pUVar2 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        auVar31._0_12_ =
             UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)(auStack_1a0 + 0x10),pUVar2);
        auVar31._12_4_ = extraout_s3_08;
        uVar48 = extraout_s4_10;
        fVar43 = extraout_s5_10;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          auVar31._0_4_ = func_0x00ba83b8();
          auVar31._4_12_ = extraout_var_20;
          uVar48 = extraout_s4_11;
          fVar43 = extraout_s5_11;
        }
        uVar47 = 0;
        b_03.x = auVar31._12_4_;
        b_03.y = (float)uVar48;
        b_03.z = fVar43;
        fVar43 = (float)auStack_1a0._16_4_;
        pUVar10 = pUStack_18c;
        pUVar46 = pUStack_188;
        UnityEngine.Vector3::op_Subtraction(&UStack_1c0,auVar31._0_12_,b_03,(void *)0x0);
        pvStack_b0 = UStack_1c0.klass;
        pvStack_ac = UStack_1c0.monitor;
        pvStack_a8 = UStack_1c0.m_CachedPtr;
        func_0x00ae8d14(&UStack_1d0,&pvStack_b0,0,UStack_1c0.monitor,pUVar8,fVar43,pUVar10,pUVar46,
                        uVar47);
        pUVar13 = (UnityEngine_Component *)__this->gunfire;
        fVar43 = (__this->aimTarget).z;
        if (pUVar13 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        pUVar2 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UVar15 = UnityEngine.Transform::get_position(&UStack_1e0,pUVar2);
        uVar48 = 0;
        b_04.y = (float)extraout_s4_12;
        b_04.x = (float)extraout_s3_09;
        b_04.z = extraout_s5_12;
        UnityEngine.Vector3::op_Subtraction(&fStack_158,UVar15,b_04,(void *)0x0);
        fStack_c0 = fStack_158;
        fStack_bc = fStack_154;
        fStack_b8 = fStack_150;
        fVar43 = (float)func_0x00af8f10(&fStack_c0,0,fStack_158,fStack_154,fVar43,UStack_1e0.klass,
                                        UStack_1e0.monitor,UStack_1e0.m_CachedPtr,uVar48);
        pUVar10 = __this->laserObj;
        if (pUVar10 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar2 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        pUVar13 = (UnityEngine_Component *)__this->gunfire;
        if (pUVar13 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        pUVar6 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
        if (pUVar6 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        auVar32._0_12_ = UnityEngine.Transform::get_position(&UStack_164,pUVar6);
        auVar32._12_4_ = extraout_s3_10;
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          auVar32._0_4_ = func_0x00bbf674();
          auVar32._4_12_ = extraout_var_21;
        }
        UnityEngine.Transform::set_position(pUVar2,auVar32._0_12_,UStack_164.klass);
        pUVar10 = __this->laserObj;
        if (pUVar10 == (UnityEngine_GameObject *)0x0) {
          auVar32._0_4_ = func_0x00bbf674();
          auVar32._4_12_ = extraout_var_22;
        }
        pUVar2 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        UVar15 = auVar32._0_12_;
        pvVar44 = (void *)(__this->aimTarget).x;
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          auVar33._0_4_ = func_0x00bbf674();
          auVar33._4_12_ = extraout_var_23;
          UVar15 = auVar33._0_12_;
        }
        UnityEngine.Transform::LookAt(pUVar2,UVar15,pvVar44);
        pUVar11 = (UnityEngine_Object *)func_0x00b85d88(&UStack_a0,0);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar11,(UnityEngine_Object *)0x0,(void *)0x0);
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
                    ((UnityEngine_Transform *)(auStack_1a0 + 0x10),pUVar6);
          uVar48 = auStack_1a0._16_4_;
          pUVar10 = __this->laserObj;
          if (pUVar10 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pUVar6 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
          if (pUVar6 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_localScale(&UStack_1c0,pUVar6);
          UStack_1d0.m_CachedPtr = (UnityEngine_AudioSource *)0x0;
          UStack_1d0.monitor = (UnityEngine_GameObject *)0x0;
          UStack_1d0.klass = (System_String *)0x0;
          auVar34._0_4_ = func_0x00ae7d38(&UStack_1d0,uVar48,UStack_1c0.monitor,fVar43 / 49.0,0);
          auVar34._4_12_ = extraout_var_24;
          UVar15 = auVar34._0_12_;
          if (pUVar2 == (UnityEngine_Transform *)0x0) {
            auVar35._0_4_ = func_0x00bbf674();
            auVar35._4_12_ = extraout_var_25;
            UVar15 = auVar35._0_12_;
          }
          UnityEngine.Transform::set_localScale(pUVar2,UVar15,UStack_1d0.klass);
        }
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        auVar36._0_4_ = __this->lastLaserHitInitiatTime;
        auVar36._4_12_ = extraout_var_26;
        auVar37._12_4_ = extraout_var_26._8_4_;
        auVar37._0_8_ = auVar36._0_8_;
        auVar37._8_4_ = extraout_r0_02;
        auVar38._4_12_ = auVar37._4_12_;
        auVar38._0_4_ = extraout_r0_02 - auVar36._0_4_;
        auVar40._0_8_ = auVar38._0_8_;
        auVar40._8_4_ = 0x3cf5c28f;
        auVar40._12_4_ = auVar37._12_4_;
        if (0.03 < auVar38._0_4_) {
          uVar48 = extraout_s4_13;
          fVar43 = extraout_s5_13;
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            auVar40._0_4_ = (float)func_0x00ba83b8();
            auVar40._4_12_ = extraout_var_27;
            uVar48 = extraout_s4_14;
            fVar43 = extraout_s5_14;
          }
          b_05.x = auVar40._12_4_;
          b_05.y = (float)uVar48;
          b_05.z = fVar43;
          UnityEngine.Vector3::op_Subtraction(auStack_1a0 + 0x10,auVar40._0_12_,b_05,(void *)0x0);
          pUVar2 = __this->cameraTransform;
          if (pUVar2 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UVar15 = UnityEngine.Transform::get_position(&UStack_1c0,pUVar2);
          uVar48 = 0;
          b_06.y = (float)extraout_s4_15;
          b_06.x = (float)extraout_s3_11;
          b_06.z = extraout_s5_15;
          pUVar8 = pUStack_188;
          pvVar44 = UStack_1c0.klass;
          UnityEngine.Vector3::op_Subtraction(&UStack_1d0,UVar15,b_06,(void *)0x0);
          pSStack_d0 = UStack_1d0.klass;
          pUStack_cc = UStack_1d0.monitor;
          pUStack_c8 = UStack_1d0.m_CachedPtr;
          fVar43 = (float)func_0x00af9000(&pSStack_d0,0,UStack_1d0.klass,UStack_1d0.monitor,pUVar8,
                                          pvVar44,UStack_1c0.monitor,UStack_1c0.m_CachedPtr,uVar48);
          auVar39._4_12_ = extraout_var_28;
          auVar39._0_4_ = 0x41100000;
          auVar40._12_4_ = extraout_var_28._8_4_;
          auVar40._0_8_ = auVar39._0_8_;
          auVar40._8_4_ = fVar43;
          if (9.0 < fVar43) {
            auVar40._0_4_ = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            auVar40._4_12_ = extraout_var_29;
            __this->lastLaserHitInitiatTime = extraout_r0_03;
          }
        }
        pUVar11 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71550,(void *)0x0);
        pUVar10 = (UnityEngine_GameObject *)0x0;
        if (pUVar11 != (UnityEngine_Object *)0x0) {
          if (pUVar11->klass != _DAT_00e64608) {
            pUVar11 = (UnityEngine_Object *)0x0;
          }
          pUVar10 = (UnityEngine_GameObject *)pUVar11;
        }
        uVar48 = extraout_s4_16;
        fVar43 = extraout_s5_16;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          auVar40._0_4_ = (float)func_0x00ba83b8();
          auVar40._4_12_ = extraout_var_30;
          uVar48 = extraout_s4_17;
          fVar43 = extraout_s5_17;
        }
        b_07.x = auVar40._12_4_;
        b_07.y = (float)uVar48;
        b_07.z = fVar43;
        UnityEngine.Vector3::op_Subtraction(&UStack_1c0,auVar40._0_12_,b_07,(void *)0x0);
        if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UVar41 = UnityEngine.Quaternion::get_identity(auStack_1a0 + 0x10,(void *)0x0);
        uVar48 = extraout_s4_18;
        uVar47 = extraout_s5_18;
        uVar42 = extraout_s6_02;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          UVar41.x = (float)func_0x00ba83b8();
          UVar41.y = (float)extraout_var_31._0_4_;
          UVar41.z = (float)extraout_var_31._4_4_;
          UVar41.w = (float)extraout_var_31._8_4_;
          uVar48 = extraout_s4_19;
          uVar47 = extraout_s5_19;
          uVar42 = extraout_s6_03;
        }
        rotation_00.x = UVar41.w;
        rotation_00.y = (float)uVar48;
        rotation_00.w = (float)uVar42;
        rotation_00.z = (float)uVar47;
        UnityEngine.Object::Instantiate<GameObject>
                  ((void *)0x0,pUVar10,UVar41._0_12_,rotation_00,UStack_1c0.klass);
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
      __this_02 = Player::GetSkills(pPVar7,(void *)0x0);
      if (__this_02 == (PlayerSkill *)0x0) {
        func_0x00bbf674();
      }
      PlayerSkill::GetSkill(__this_02,0x1b,(void *)0x0);
      pWVar5 = Weapon::get_Adjuster((Weapon *)__this,(void *)0x0);
      if (pWVar5 == (WeaponAdjuster *)0x0) {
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
      UVar15 = UnityEngine.Vector3::get_up(&fStack_158,(void *)0x0);
      auVar18._0_12_ = UnityEngine.Vector3::op_UnaryNegation(&UStack_164,UVar15,(void *)0x0);
      auVar18._12_4_ = extraout_s3;
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        auVar18._0_4_ = func_0x00bbf674();
        auVar18._4_12_ = extraout_var_01;
      }
      UnityEngine.Transform::RotateAround(pUVar2,auVar18._0_12_,auVar18._12_4_,UStack_164.klass);
      pPVar7 = __this->player;
      if (pPVar7 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = Player::GetTransform(pPVar7,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_forward(&UStack_170,pUVar2);
      pUStack_e0 = UStack_170.klass;
      pUStack_dc = UStack_170.monitor;
      pUStack_d8 = UStack_170.m_CachedPtr;
      func_0x00ae8d14(&fStack_17c,&pUStack_e0,0);
      pUVar13 = (UnityEngine_Component *)__this->gunfire;
      if (pUVar13 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
      pPVar7 = __this->player;
      if (pPVar7 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = Player::GetTransform(pPVar7,(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar19 = UnityEngine.Transform::get_rotation
                         ((UnityEngine_Transform *)(auStack_1a0 + 0x10),pUVar6);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        UVar19.x = (float)func_0x00bbf674();
        UVar19.y = (float)extraout_var_02._0_4_;
        UVar19.z = (float)extraout_var_02._4_4_;
        UVar19.w = (float)extraout_var_02._8_4_;
      }
      UnityEngine.Transform::set_rotation(pUVar2,UVar19,(void *)auStack_1a0._16_4_);
      pUVar13 = (UnityEngine_Component *)__this->gunfire;
      if (pUVar13 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
      pPVar7 = __this->player;
      if (pPVar7 == (Player *)0x0) {
        func_0x00bbf674();
      }
      Player::get_AngleV(pPVar7,(void *)0x0);
      pUVar13 = (UnityEngine_Component *)__this->gunfire;
      if (pUVar13 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar15 = UnityEngine.Transform::get_right((UnityEngine_Transform *)auStack_1a0,pUVar6);
      auVar20._0_12_ = UnityEngine.Vector3::op_UnaryNegation(auStack_1b0,UVar15,(void *)0x0);
      auVar20._12_4_ = extraout_s3_00;
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        auVar20._0_4_ = func_0x00ba83b8();
        auVar20._4_12_ = extraout_var_03;
      }
      UnityEngine.Quaternion::AngleAxis(&UStack_1c0,auVar20._0_4_,auVar20._4_12_,(void *)0x0);
      pUVar13 = (UnityEngine_Component *)__this->gunfire;
      if (pUVar13 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar19 = UnityEngine.Transform::get_rotation(&UStack_1d0,pUVar6);
      rhs.y = (float)extraout_s5;
      rhs.x = (float)extraout_s4;
      rhs.z = (float)extraout_s6;
      rhs.w = extraout_s7;
      value = UnityEngine.Quaternion::op_Multiply(&UStack_1e0,UVar19,rhs,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        value.x = (float)func_0x00bbf674();
        value.y = (float)extraout_var_04._0_4_;
        value.z = (float)extraout_var_04._4_4_;
        value.w = (float)extraout_var_04._8_4_;
      }
      UnityEngine.Transform::set_rotation(pUVar2,value,UStack_1e0.klass);
      pUVar13 = (UnityEngine_Component *)__this->gunfire;
      if (pUVar13 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_forward(&UStack_1f0,pUVar2);
      pUStack_f0 = UStack_1f0.klass;
      pUStack_ec = UStack_1f0.monitor;
      pUStack_e8 = UStack_1f0.m_CachedPtr;
      func_0x00ae8d14(&uStack_1fc,&pUStack_f0,0);
      pUVar13 = (UnityEngine_Component *)__this->gunfire;
      if (pUVar13 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_208,pUVar2);
      fVar43 = (float)func_0x00ae8cd0(&UStack_108,UStack_208.klass,UStack_208.monitor,
                                      UStack_208.m_CachedPtr,uStack_1fc,uStack_1f8,uStack_1f4,0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        fVar43 = (float)func_0x00ba83b8();
      }
      iVar4 = *(int *)(_DAT_00e64ff4 + 0x50);
      ray.m_Direction.y = (float)pUStack_f8;
      ray.m_Direction.x = (float)pUStack_fc;
      ray.m_Direction.z = (float)pUStack_f4;
      ray.m_Origin = UStack_108;
      bVar1 = UnityEngine.Physics::Raycast
                        ((void *)0x0,ray,&UStack_138,fVar43,0x447a0000,
                         (void *)(1 << (*(uint *)(iVar4 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar4 + 4) & 0x1f) |
                                 1 << (*(uint *)(iVar4 + 8) & 0x1f)));
      if (bVar1) {
        func_0x00b85d28(auStack_1a0 + 0x10,&UStack_138,0);
        pUVar8 = pUStack_188;
        pSVar12 = (System_String *)auStack_1a0._16_4_;
        pUVar10 = pUStack_18c;
      }
      else {
        pUVar13 = (UnityEngine_Component *)__this->gunfire;
        if (pUVar13 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        pUVar2 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        auVar21._0_12_ =
             UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)(auStack_1a0 + 0x10),pUVar2);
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
        pUVar8 = UStack_1d0.m_CachedPtr;
        pSVar12 = UStack_1d0.klass;
        pUVar10 = UStack_1d0.monitor;
      }
      (__this->aimTarget).x = (float)pSVar12;
      (__this->aimTarget).y = (float)pUVar10;
      (__this->aimTarget).z = (float)pUVar8;
      pUVar13 = (UnityEngine_Component *)__this->gunfire;
      if (pUVar13 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar22._0_12_ =
           UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_1a0 + 0x10),pUVar2)
      ;
      auVar22._12_4_ = extraout_s3_03;
      uVar48 = extraout_s4_01;
      fVar43 = extraout_s5_01;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar22._0_4_ = func_0x00ba83b8();
        auVar22._4_12_ = extraout_var_06;
        uVar48 = extraout_s4_02;
        fVar43 = extraout_s5_02;
      }
      uVar47 = 0;
      UVar15.x = auVar22._12_4_;
      UVar15.y = (float)uVar48;
      UVar15.z = fVar43;
      pSVar12 = (System_String *)auStack_1a0._16_4_;
      UnityEngine.Vector3::op_Subtraction(&UStack_1c0,auVar22._0_12_,UVar15,(void *)0x0);
      pvStack_148 = UStack_1c0.klass;
      pvStack_144 = UStack_1c0.monitor;
      pvStack_140 = UStack_1c0.m_CachedPtr;
      fVar43 = (float)func_0x00af8f10(&pvStack_148,0,UStack_1c0.klass,UStack_1c0.monitor,pUVar8,
                                      pSVar12,pUStack_18c,pUStack_188,uVar47);
      pUVar10 = __this->laserObj;
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar13 = (UnityEngine_Component *)__this->gunfire;
      if (pUVar13 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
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
      UVar15 = auVar23._0_12_;
      pvVar44 = (void *)(__this->aimTarget).x;
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        auVar24._0_4_ = func_0x00bbf674();
        auVar24._4_12_ = extraout_var_09;
        UVar15 = auVar24._0_12_;
      }
      UnityEngine.Transform::LookAt(pUVar2,UVar15,pvVar44);
      pUVar11 = (UnityEngine_Object *)func_0x00b85d88(&UStack_138,0);
      auVar25._4_12_ = extraout_var_10;
      auVar25._0_4_ = extraout_s0;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        auVar25._0_4_ = func_0x00ba83b8();
        auVar25._4_12_ = extraout_var_11;
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar11,(UnityEngine_Object *)0x0,(void *)0x0);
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
        UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(auStack_1a0 + 0x10),pUVar6);
        pUVar10 = __this->laserObj;
        if (pUVar10 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar6 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        if (pUVar6 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_localScale(&UStack_1c0,pUVar6);
        UStack_1d0.m_CachedPtr = (UnityEngine_AudioSource *)0x0;
        UStack_1d0.monitor = (UnityEngine_GameObject *)0x0;
        UStack_1d0.klass = (System_String *)0x0;
        auVar25._0_4_ =
             func_0x00ae7d38(&UStack_1d0,auStack_1a0._16_4_,UStack_1c0.monitor,fVar43 / 49.0,0);
        auVar25._4_12_ = extraout_var_12;
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          auVar25._0_4_ = func_0x00bbf674();
          auVar25._4_12_ = extraout_var_13;
        }
        UnityEngine.Transform::set_localScale(pUVar2,auVar25._0_12_,UStack_1d0.klass);
      }
      pUVar11 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71550,(void *)0x0);
      pUVar10 = (UnityEngine_GameObject *)0x0;
      if (pUVar11 != (UnityEngine_Object *)0x0) {
        if (pUVar11->klass != _DAT_00e64608) {
          pUVar11 = (UnityEngine_Object *)0x0;
        }
        pUVar10 = (UnityEngine_GameObject *)pUVar11;
      }
      uVar48 = extraout_s4_03;
      fVar43 = extraout_s5_03;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar25._0_4_ = func_0x00ba83b8();
        auVar25._4_12_ = extraout_var_14;
        uVar48 = extraout_s4_04;
        fVar43 = extraout_s5_04;
      }
      b_00.x = auVar25._12_4_;
      b_00.y = (float)uVar48;
      b_00.z = fVar43;
      UnityEngine.Vector3::op_Subtraction(&UStack_1c0,auVar25._0_12_,b_00,(void *)0x0);
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar26 = UnityEngine.Quaternion::get_identity(auStack_1a0 + 0x10,(void *)0x0);
      uVar48 = extraout_s4_05;
      uVar47 = extraout_s5_05;
      uVar42 = extraout_s6_00;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        UVar26.x = (float)func_0x00ba83b8();
        UVar26.y = (float)extraout_var_15._0_4_;
        UVar26.z = (float)extraout_var_15._4_4_;
        UVar26.w = (float)extraout_var_15._8_4_;
        uVar48 = extraout_s4_06;
        uVar47 = extraout_s5_06;
        uVar42 = extraout_s6_01;
      }
      rotation.x = UVar26.w;
      rotation.y = (float)uVar48;
      rotation.w = (float)uVar42;
      rotation.z = (float)uVar47;
      UnityEngine.Object::Instantiate<GameObject>
                ((void *)0x0,pUVar10,UVar26._0_12_,rotation,UStack_1c0.klass);
      pPVar7 = __this->player;
      if (pPVar7 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = Player::GetTransform(pPVar7,(void *)0x0);
      auVar27._0_12_ = UnityEngine.Vector3::get_up(&UStack_1d0,(void *)0x0);
      auVar27._12_4_ = extraout_s3_05;
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        auVar27._0_4_ = func_0x00bbf674();
        auVar27._4_12_ = extraout_var_16;
      }
      UnityEngine.Transform::RotateAround(pUVar2,auVar27._0_12_,auVar27._12_4_,UStack_1d0.klass);
    }
  }
  return;
}
