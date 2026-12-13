// AutoBow - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AutoBow__Loop (AutoBow_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3fd670

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoBow::Loop(AutoBow *__this,float deltaTime,void *method)

{
  uint uVar1;
  UnityEngine_Ray ray;
  UnityEngine_Quaternion rhs;
  byte bVar2;
  bool bVar3;
  int iVar4;
  PlayerSkill *__this_00;
  float extraout_r0;
  undefined4 *puVar5;
  System_String *pSVar6;
  GameApp *pGVar7;
  UserState *pUVar8;
  AudioManager *__this_01;
  UnityEngine_Object *pUVar9;
  UnityEngine_GameObject *pUVar10;
  UnityEngine_Transform *method_00;
  ProjectileScript *__this_02;
  GameMode *pGVar11;
  Enemy *__this_03;
  PlayerFireRocketRequest *__this_04;
  NetworkManager *__this_05;
  void *method_01;
  Player **ppPVar12;
  Enemy **ppEVar13;
  Player *pPVar14;
  UnityEngine_Camera *method_02;
  float fVar15;
  System_String *pSVar16;
  ThirdPersonStandardCameraScript *pTVar17;
  UnityEngine_Transform *pUVar18;
  uint in_fpscr;
  uint uVar19;
  float extraout_s0;
  float fVar20;
  float extraout_s0_00;
  float fVar21;
  undefined4 extraout_s0_01;
  UnityEngine_Vector3 UVar22;
  float extraout_s1;
  undefined1 extraout_var [12];
  undefined1 auVar23 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar24 [16];
  undefined4 extraout_s3;
  undefined1 auVar25 [16];
  float extraout_s1_00;
  float extraout_s1_01;
  undefined1 extraout_var_01 [12];
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float d;
  undefined4 extraout_s3_00;
  undefined1 extraout_var_02 [12];
  undefined1 auVar26 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar27 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 auVar28 [16];
  UnityEngine_Quaternion UVar29;
  undefined1 extraout_var_05 [12];
  undefined4 extraout_s3_02;
  undefined1 auVar30 [16];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 auVar31 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar32;
  undefined4 extraout_s6_01;
  float extraout_s7;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  void *pvVar33;
  void *pvVar34;
  void *pvVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  int iStack_13c;
  undefined1 auStack_138 [84];
  void *pvStack_e4;
  float fStack_e0;
  UnityEngine_Transform UStack_d8;
  undefined1 auStack_cc [12];
  UnityEngine_Transform UStack_c0;
  UnityEngine_Transform UStack_b4;
  void *pvStack_a8;
  void *pvStack_a4;
  void *pvStack_a0;
  UnityEngine_RaycastHit UStack_98;
  UnityEngine_Transform *pUStack_68;
  UnityEngine_GameObject *pUStack_64;
  UnityEngine_AudioSource *pUStack_60;
  UnityEngine_Texture *pUStack_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  
  if (cRam00e72d38 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x605);
    cRam00e72d38 = '\x01';
  }
  func_0x00112de0(deltaTime,&pUStack_58,0x18);
  pUStack_60 = (UnityEngine_AudioSource *)0x0;
  pUStack_64 = (UnityEngine_GameObject *)0x0;
  pUStack_68 = (UnityEngine_Transform *)0x0;
  func_0x00112de0(&UStack_98,0x2c);
  pvStack_a0 = (void *)0x0;
  pvStack_a4 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  pPVar14 = __this->player;
  if (pPVar14 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = (**(code **)((int)pPVar14->klass + 0xd4))
                    (pPVar14,*(undefined4 *)((int)pPVar14->klass + 0xd8));
  if (iVar4 == 1) {
    pPVar14 = __this->player;
    if (pPVar14 == (Player *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = Player::GetSkills(pPVar14,(void *)0x0);
    if (__this_00 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
    }
    PlayerSkill::GetSkill(__this_00,0x1b,(void *)0x0);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar4 = *(int *)(_DAT_00e65040 + 0x50);
    uVar1 = in_fpscr & 0xfffffff | (uint)(extraout_r0 < 0.0) << 0x1f |
            (uint)(extraout_r0 == 0.0) << 0x1e;
    uVar19 = uVar1 | (uint)NAN(extraout_r0) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar19 >> 0x1c) & 1)) {
      puVar5 = (undefined4 *)(iVar4 + 8);
    }
    else {
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
        iVar4 = *(int *)(_DAT_00e65040 + 0x50);
      }
      puVar5 = (undefined4 *)(iVar4 + 0x38);
    }
    if (__this->attacked == false) {
      pSVar16 = (System_String *)*puVar5;
      pPVar14 = __this->player;
      pSVar6 = (System_String *)
               (**(code **)((int)__this->klass + 0xf4))
                         (__this,*(undefined4 *)((int)__this->klass + 0xf8));
      fVar20 = extraout_s0;
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        fVar20 = (float)func_0x00ba83b8();
      }
      pSVar6 = System.String::Concat((void *)0x0,pSVar16,pSVar6,(void *)0x0);
      if (pPVar14 == (Player *)0x0) {
        fVar20 = (float)func_0x00bbf674();
      }
      bVar3 = Player::AnimationPlayed(pPVar14,pSVar6,fVar20,(void *)0x3f000000);
      if (!bVar3) {
        pPVar14 = __this->player;
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar16 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xc);
        pSVar6 = (System_String *)
                 (**(code **)((int)__this->klass + 0xf4))
                           (__this,*(undefined4 *)((int)__this->klass + 0xf8));
        fVar20 = extraout_s0_00;
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          fVar20 = (float)func_0x00ba83b8();
        }
        pSVar6 = System.String::Concat((void *)0x0,pSVar16,pSVar6,(void *)0x0);
        if (pPVar14 == (Player *)0x0) {
          fVar20 = (float)func_0x00bbf674();
        }
        bVar3 = Player::AnimationPlayed(pPVar14,pSVar6,fVar20,(void *)0x3f000000);
        if (!bVar3) {
          return;
        }
      }
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar7 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0);
      iVar4 = __this->enegyConsume;
      if (pUVar8 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      UserState::UseEnegy(pUVar8,iVar4,(void *)0x0);
      func_0x00112de0(&pUStack_58,0x18);
      pTVar17 = __this->gameCamera;
      method_02 = __this->cameraComponent;
      if (pTVar17 == (ThirdPersonStandardCameraScript *)0x0) {
        func_0x00bbf674();
      }
      ThirdPersonStandardCameraScript::get_ReticlePosition
                ((ThirdPersonStandardCameraScript *)(auStack_138 + 0x40),pTVar17);
      iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      pTVar17 = __this->gameCamera;
      if (pTVar17 == (ThirdPersonStandardCameraScript *)0x0) {
        func_0x00bbf674();
      }
      ThirdPersonStandardCameraScript::get_ReticlePosition
                ((ThirdPersonStandardCameraScript *)auStack_138,pTVar17);
      fVar20 = (float)VectorSignedToFloat(iVar4,(byte)(uVar19 >> 0x16) & 3);
      fStack_e0 = 0.0;
      pvStack_e4 = (void *)0x0;
      auStack_138._80_4_ = (void *)0x0;
      auVar23._0_4_ =
           func_0x00ae7d38(auStack_138 + 0x50,auStack_138._64_4_,fVar20 - (float)auStack_138._4_4_,
                           0x42480000,0);
      auVar23._4_12_ = extraout_var;
      UVar22 = auVar23._0_12_;
      if (method_02 == (UnityEngine_Camera *)0x0) {
        auVar24._0_4_ = func_0x00bbf674();
        auVar24._4_12_ = extraout_var_00;
        UVar22 = auVar24._0_12_;
      }
      UnityEngine.Camera::ScreenToWorldPoint
                ((UnityEngine_Camera *)(auStack_138 + 0x30),UVar22,method_02);
      pUVar18 = __this->cameraTransform;
      if (pUVar18 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar25._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)(auStack_138 + 0x20),pUVar18);
      auVar25._12_4_ = extraout_s3;
      uVar37 = extraout_s4;
      fVar20 = extraout_s5;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar25._0_4_ = func_0x00ba83b8();
        auVar25._4_12_ = extraout_var_01;
        uVar37 = extraout_s4_00;
        fVar20 = extraout_s5_00;
      }
      uVar36 = 0;
      UVar22.x = auVar25._12_4_;
      UVar22.y = (float)uVar37;
      UVar22.z = fVar20;
      UnityEngine.Vector3::op_Subtraction(auStack_138 + 0x10,auVar25._0_12_,UVar22,(void *)0x0);
      pUStack_68 = (UnityEngine_Transform *)auStack_138._16_4_;
      pUStack_64 = (UnityEngine_GameObject *)auStack_138._20_4_;
      pUStack_60 = (UnityEngine_AudioSource *)auStack_138._24_4_;
      func_0x00ae8d14(&UStack_b4,&pUStack_68,0,auStack_138._20_4_,auStack_138._56_4_,
                      auStack_138._32_4_,auStack_138._36_4_,auStack_138._40_4_,uVar36);
      pvVar35 = UStack_b4.m_CachedPtr;
      pvVar34 = UStack_b4.monitor;
      pvVar33 = UStack_b4.klass;
      pUVar18 = __this->cameraTransform;
      if (pUVar18 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar22 = UnityEngine.Transform::get_position(&UStack_c0,pUVar18);
      UVar22 = UnityEngine.Vector3::op_Multiply(auStack_cc,UVar22,d,(void *)0x0);
      uVar37 = 0;
      b.y = (float)extraout_s4_01;
      b.x = (float)extraout_s3_00;
      b.z = extraout_s5_01;
      UnityEngine.Vector3::op_Addition(&UStack_d8,UVar22,b,(void *)0x0);
      fVar21 = (float)func_0x00ae8cd0(&pUStack_58,UStack_d8.klass,UStack_d8.monitor,
                                      UStack_d8.m_CachedPtr,pvVar33,pvVar34,pvVar35,0,uVar37);
      ray.m_Origin.y = fStack_54;
      ray.m_Origin.x = (float)pUStack_58;
      ray.m_Origin.z = fStack_50;
      fVar20 = extraout_s1;
      fVar15 = extraout_s2;
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        fVar21 = (float)func_0x00ba83b8();
        fVar20 = extraout_s1_00;
        fVar15 = extraout_s2_00;
      }
      iVar4 = *(int *)(_DAT_00e64ff4 + 0x50);
      ray.m_Direction.y = (float)uStack_48;
      ray.m_Direction.x = (float)uStack_4c;
      ray.m_Direction.z = fStack_44;
      bVar3 = UnityEngine.Physics::Raycast
                        ((void *)0x0,ray,&UStack_98,fVar21,0x447a0000,
                         (void *)(1 << (*(uint *)(iVar4 + 4) & 0x1f) |
                                  1 << (*(uint *)(iVar4 + 0xc) & 0x1f) |
                                  1 << (*(uint *)(iVar4 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar4 + 8) & 0x1f) |
                                  1 << (*(uint *)(iVar4 + 0x24) & 0x1f) |
                                 1 << (*(uint *)(iVar4 + 0x40) & 0x1f)));
      if (bVar3) {
        func_0x00b85d28(auStack_138 + 0x50,&UStack_98,0);
      }
      else {
        pUVar18 = __this->cameraTransform;
        if (pUVar18 == (UnityEngine_Transform *)0x0) {
          fVar21 = (float)func_0x00bbf674();
          fVar20 = extraout_s1_01;
          fVar15 = extraout_s2_01;
        }
        UnityEngine.Transform::TransformPoint
                  ((UnityEngine_Transform *)(auStack_138 + 0x50),fVar21,fVar20,fVar15,pUVar18);
      }
      (__this->aimTarget).x = (float)auStack_138._80_4_;
      (__this->aimTarget).y = (float)pvStack_e4;
      (__this->aimTarget).z = fStack_e0;
      __this_01 = AudioManager::GetInstance((void *)auStack_138._80_4_,pvStack_e4);
      pPVar14 = __this->player;
      if (pPVar14 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pUVar18 = Player::GetTransform(pPVar14,(void *)0x0);
      if (pUVar18 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar22 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(auStack_138 + 0x50),pUVar18);
      if (__this_01 == (AudioManager *)0x0) {
        auVar26._0_4_ = func_0x00bbf674();
        auVar26._4_12_ = extraout_var_02;
        UVar22 = auVar26._0_12_;
      }
      AudioManager::PlaySoundAt(__this_01,_DAT_00e70ce4,UVar22,(void *)auStack_138._80_4_);
      iStack_13c = 0;
      do {
        pUVar18 = __this->gunfire;
        fVar20 = (__this->aimTarget).z;
        if (pUVar18 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        auVar27._0_12_ = UnityEngine.Transform::get_position(&UStack_b4,pUVar18);
        auVar27._12_4_ = extraout_s3_01;
        uVar37 = extraout_s4_02;
        fVar15 = extraout_s5_02;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          auVar27._0_4_ = func_0x00ba83b8();
          auVar27._4_12_ = extraout_var_03;
          uVar37 = extraout_s4_03;
          fVar15 = extraout_s5_03;
        }
        uVar36 = 0;
        b_00.x = auVar27._12_4_;
        b_00.y = (float)uVar37;
        b_00.z = fVar15;
        pvVar33 = UStack_b4.klass;
        pvVar34 = UStack_b4.monitor;
        pvVar35 = UStack_b4.m_CachedPtr;
        UnityEngine.Vector3::op_Subtraction(&UStack_c0,auVar27._0_12_,b_00,(void *)0x0);
        pvStack_a8 = UStack_c0.klass;
        pvStack_a4 = UStack_c0.monitor;
        pvStack_a0 = UStack_c0.m_CachedPtr;
        func_0x00ae8d14(auStack_cc,&pvStack_a8,0,UStack_c0.monitor,fVar20,pvVar33,pvVar34,pvVar35,
                        uVar36);
        pUVar9 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e70ce8,(void *)0x0);
        pUVar10 = (UnityEngine_GameObject *)0x0;
        if (pUVar9 != (UnityEngine_Object *)0x0) {
          if (pUVar9->klass != _DAT_00e64608) {
            pUVar9 = (UnityEngine_Object *)0x0;
          }
          pUVar10 = (UnityEngine_GameObject *)pUVar9;
        }
        pUVar18 = __this->gunfire;
        if (pUVar18 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UVar22 = UnityEngine.Transform::get_position(&UStack_d8,pUVar18);
        if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
          auVar28._0_4_ = func_0x00ba83b8();
          auVar28._4_12_ = extraout_var_04;
          UVar22 = auVar28._0_12_;
        }
        UVar29 = UnityEngine.Quaternion::LookRotation(auStack_138 + 0x50,UVar22,(void *)0x0);
        uVar37 = extraout_s4_04;
        uVar36 = extraout_s5_04;
        uVar32 = extraout_s6;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          UVar29.x = (float)func_0x00ba83b8();
          UVar29.y = (float)extraout_var_05._0_4_;
          UVar29.z = (float)extraout_var_05._4_4_;
          UVar29.w = (float)extraout_var_05._8_4_;
          uVar37 = extraout_s4_05;
          uVar36 = extraout_s5_05;
          uVar32 = extraout_s6_00;
        }
        rotation.x = UVar29.w;
        rotation.y = (float)uVar37;
        rotation.w = (float)uVar32;
        rotation.z = (float)uVar36;
        pUVar10 = UnityEngine.Object::Instantiate<GameObject>
                            ((void *)0x0,pUVar10,UVar29._0_12_,rotation,UStack_d8.klass);
        if (pUVar10 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar18 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        auVar30._0_12_ = UnityEngine.Vector3::get_up(auStack_138 + 0x40,(void *)0x0);
        auVar30._12_4_ = extraout_s3_02;
        fVar20 = (float)VectorSignedToFloat(iStack_13c,(byte)(uVar19 >> 0x16) & 3);
        UnityEngine.Quaternion::AngleAxis
                  (auStack_138 + 0x30,5.0 - fVar20 * 5.0,auVar30._4_12_,(void *)0x0);
        if (pUVar10 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        method_00 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        if (method_00 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UVar29 = UnityEngine.Transform::get_rotation
                           ((UnityEngine_Transform *)(auStack_138 + 0x20),method_00);
        rhs.y = (float)extraout_s5_06;
        rhs.x = (float)extraout_s4_06;
        rhs.z = (float)extraout_s6_01;
        rhs.w = extraout_s7;
        value = UnityEngine.Quaternion::op_Multiply(auStack_138 + 0x10,UVar29,rhs,(void *)0x0);
        if (pUVar18 == (UnityEngine_Transform *)0x0) {
          value.x = (float)func_0x00bbf674();
          value.y = (float)extraout_var_06._0_4_;
          value.z = (float)extraout_var_06._4_4_;
          value.w = (float)extraout_var_06._8_4_;
        }
        UnityEngine.Transform::set_rotation(pUVar18,value,(void *)auStack_138._16_4_);
        if (pUVar10 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
          __this_02 = (ProjectileScript *)
                      UnityEngine.GameObject::GetComponent<WWWBehaviorScript>
                                ((UnityEngine_GameObject *)0x0,_DAT_00e68944);
          func_0x00bbf674();
        }
        else {
          __this_02 = (ProjectileScript *)
                      UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar10,_DAT_00e68944)
          ;
        }
        pUVar18 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        if (pUVar18 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_138,pUVar18);
        if (__this_02 == (ProjectileScript *)0x0) {
          func_0x00bbf674();
        }
        (__this_02->dir).x = (float)auStack_138._0_4_;
        (__this_02->dir).y = (float)auStack_138._4_4_;
        (__this_02->dir).z = (float)auStack_138._8_4_;
        fVar20 = __this->rocketFlySpeed;
        if (__this_02 == (ProjectileScript *)0x0) {
          func_0x00bbf674();
          fVar15 = __this->bombRange;
          fRam00000058 = fVar20;
          func_0x00bbf674();
          fVar20 = __this->hitForce;
          fRam00000054 = fVar15;
          func_0x00bbf674();
          fRam00000050 = fVar20;
          func_0x00bbf674();
          uRam00000068 = 0x41000000;
          fVar20 = __this->damage;
          func_0x00bbf674();
          iRam0000006c = (int)fVar20;
          func_0x00bbf674();
        }
        else {
          __this_02->flySpeed = fVar20;
          __this_02->explodeRadius = __this->bombRange;
          __this_02->hitForce = __this->hitForce;
          __this_02->life = 8.0;
          __this_02->damage = (int)__this->damage;
        }
        ProjectileScript::set_GunType(__this_02,0xd,(void *)0x0);
        fVar20 = (__this->aimTarget).x;
        fVar15 = (__this->aimTarget).y;
        fVar21 = (__this->aimTarget).z;
        if (__this_02 == (ProjectileScript *)0x0) {
          func_0x00bbf674();
        }
        (__this_02->targetPos).x = fVar20;
        (__this_02->targetPos).y = fVar15;
        (__this_02->targetPos).z = fVar21;
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar7 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0);
        if (pUVar8 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        iVar4 = UserState::GetWeaponBagIndex(pUVar8,(Weapon *)__this,(void *)0x0);
        if (__this_02 == (ProjectileScript *)0x0) {
          func_0x00bbf674();
        }
        __this_02->bagIndex = (byte)iVar4;
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar7 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar11 = GameApp::GetGameMode(pGVar7,(void *)0x0);
        if (pGVar11 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        bVar3 = GameMode::IsVSMode(pGVar11,(void *)0x0);
        if (bVar3) {
          pPVar14 = GetAimPlayer(__this,method_01);
          if (__this_02 == (ProjectileScript *)0x0) {
            func_0x00bbf674();
            ppPVar12 = (Player **)0x38;
            pPRam00000038 = pPVar14;
            func_0x00bbf674();
            pPVar14 = pPRam00000038;
          }
          else {
            ppPVar12 = &__this_02->trackingPlayer;
            *ppPVar12 = pPVar14;
          }
          if (pPVar14 != (Player *)0x0) {
            if (__this_02 == (ProjectileScript *)0x0) {
              func_0x00bbf674();
              pPVar14 = *ppPVar12;
              if (pPVar14 == (Player *)0x0) {
                func_0x00bbf674();
                pPVar14 = (Player *)0x0;
              }
            }
            Player::GetUserID(pPVar14,(void *)0x0);
          }
        }
        else {
          __this_03 = GetAimEnemy(__this,method_01);
          if (__this_02 == (ProjectileScript *)0x0) {
            func_0x00bbf674();
            ppEVar13 = (Enemy **)0x34;
            pERam00000034 = __this_03;
            func_0x00bbf674();
            __this_03 = pERam00000034;
          }
          else {
            ppEVar13 = &__this_02->trackingEnemy;
            *ppEVar13 = __this_03;
          }
          if (__this_03 != (Enemy *)0x0) {
            if (__this_02 == (ProjectileScript *)0x0) {
              func_0x00bbf674();
              __this_03 = *ppEVar13;
              if (__this_03 == (Enemy *)0x0) {
                func_0x00bbf674();
                __this_03 = (Enemy *)0x0;
              }
            }
            Enemy::get_EnemyID(__this_03,(void *)0x0);
          }
        }
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar7 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar11 = GameApp::GetGameMode(pGVar7,(void *)0x0);
        if (pGVar11 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        bVar3 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
        if (bVar3) {
          pUVar18 = __this->gunfire;
          if (pUVar18 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_138 + 0x50),pUVar18)
          ;
          if (__this_02 == (ProjectileScript *)0x0) {
            func_0x00bbf674();
          }
          __this_04 = (PlayerFireRocketRequest *)func_0x00bcd2dc(_DAT_00e65010);
          auVar31._4_12_ = extraout_var_07;
          auVar31._0_4_ = extraout_s0_01;
          dir.x = extraout_var_07._8_4_;
          dir.y = (float)extraout_s4_07;
          dir.z = extraout_s5_07;
          PlayerFireRocketRequest::_ctor
                    (__this_04,0xd,auVar31._0_12_,dir,auStack_138._80_4_,pvStack_e4);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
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
        iStack_13c = iStack_13c + 1;
      } while (iStack_13c != 3);
      __this->attacked = true;
    }
  }
  return;
}
