// WeaponTheArrow - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WeaponTheArrow__Loop (WeaponTheArrow_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x2d7464

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponTheArrow::Loop(WeaponTheArrow *__this,float deltaTime,void *method)

{
  uint uVar1;
  UnityEngine_Ray ray;
  byte bVar2;
  bool bVar3;
  int iVar4;
  PlayerSkill *__this_00;
  float extraout_r0;
  undefined4 *puVar5;
  System_String *pSVar6;
  AudioManager *__this_01;
  UnityEngine_Transform *pUVar7;
  GameApp *pGVar8;
  UserState *pUVar9;
  float *pfVar10;
  float *pfVar11;
  UnityEngine_Object *pUVar12;
  UnityEngine_GameObject *pUVar13;
  ProjectileScript *__this_02;
  GameMode *pGVar14;
  Enemy *__this_03;
  PlayerFireRocketRequest *__this_04;
  NetworkManager *__this_05;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *pvVar15;
  UnityEngine_Camera *method_01;
  Player *pPVar16;
  ThirdPersonStandardCameraScript *pTVar17;
  float fVar18;
  Player **ppPVar19;
  Enemy **ppEVar20;
  System_String *pSVar21;
  uint in_fpscr;
  uint uVar22;
  float extraout_s0;
  float fVar23;
  float extraout_s0_00;
  float fVar24;
  undefined4 extraout_s0_01;
  float extraout_s1;
  UnityEngine_Vector3 UVar25;
  undefined1 extraout_var [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar28 [16];
  undefined4 extraout_s3;
  undefined1 auVar29 [16];
  float extraout_s1_00;
  float extraout_s1_01;
  undefined1 extraout_var_02 [12];
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar30 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 auVar31 [16];
  UnityEngine_Quaternion UVar32;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar33 [16];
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
  undefined4 uVar34;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  void *pvVar35;
  void *pvVar36;
  void *pvVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  UnityEngine_Transform UStack_128;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined1 auStack_10c [12];
  UnityEngine_Transform UStack_100;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  UnityEngine_Transform UStack_e8;
  UnityEngine_Transform UStack_dc;
  UnityEngine_Camera UStack_d0;
  UnityEngine_Transform UStack_c0;
  undefined1 auStack_b0 [4];
  void *pvStack_ac;
  void *apvStack_a8 [2];
  void *pvStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  UnityEngine_RaycastHit UStack_90;
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  UnityEngine_Transform *pUStack_3c;
  
  if (cRam00e72920 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x317b);
    cRam00e72920 = '\x01';
  }
  func_0x00112de0(deltaTime,&fStack_50,0x18);
  pvStack_58 = (void *)0x0;
  pvStack_5c = (void *)0x0;
  pvStack_60 = (void *)0x0;
  func_0x00112de0(&UStack_90,0x2c);
  pvStack_98 = (void *)0x0;
  pvStack_9c = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  pPVar16 = __this->player;
  if (pPVar16 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = (**(code **)((int)pPVar16->klass + 0xd4))
                    (pPVar16,*(undefined4 *)((int)pPVar16->klass + 0xd8));
  if (iVar4 == 1) {
    pPVar16 = __this->player;
    if (pPVar16 == (Player *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = Player::GetSkills(pPVar16,(void *)0x0);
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
    uVar22 = uVar1 | (uint)NAN(extraout_r0) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar22 >> 0x1c) & 1)) {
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
      pSVar21 = (System_String *)*puVar5;
      pPVar16 = __this->player;
      pSVar6 = (System_String *)
               (**(code **)((int)__this->klass + 0xf4))
                         (__this,*(undefined4 *)((int)__this->klass + 0xf8));
      fVar23 = extraout_s0;
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        fVar23 = (float)func_0x00ba83b8();
      }
      pSVar6 = System.String::Concat((void *)0x0,pSVar21,pSVar6,(void *)0x0);
      if (pPVar16 == (Player *)0x0) {
        fVar23 = (float)func_0x00bbf674();
      }
      bVar3 = Player::AnimationPlayed(pPVar16,pSVar6,fVar23,(void *)0x3f000000);
      if (!bVar3) {
        pPVar16 = __this->player;
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar21 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xc);
        pSVar6 = (System_String *)
                 (**(code **)((int)__this->klass + 0xf4))
                           (__this,*(undefined4 *)((int)__this->klass + 0xf8));
        fVar23 = extraout_s0_00;
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          fVar23 = (float)func_0x00ba83b8();
        }
        pSVar6 = System.String::Concat((void *)0x0,pSVar21,pSVar6,(void *)0x0);
        if (pPVar16 == (Player *)0x0) {
          fVar23 = (float)func_0x00bbf674();
        }
        bVar3 = Player::AnimationPlayed(pPVar16,pSVar6,fVar23,(void *)0x3f000000);
        if (!bVar3) {
          return;
        }
      }
      __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pPVar16 = __this->player;
      if (pPVar16 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = Player::GetTransform(pPVar16,(void *)0x0);
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar25 = UnityEngine.Transform::get_position(&UStack_128,pUVar7);
      if (__this_01 == (AudioManager *)0x0) {
        auVar26._0_4_ = func_0x00bbf674();
        auVar26._4_12_ = extraout_var;
        UVar25 = auVar26._0_12_;
      }
      AudioManager::PlaySoundAt(__this_01,_DAT_00e70ce4,UVar25,UStack_128.klass);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0);
      iVar4 = __this->enegyConsume;
      pvVar15 = extraout_r2;
      if (pUVar9 == (UserState *)0x0) {
        func_0x00bbf674();
        pvVar15 = extraout_r2_00;
      }
      UserState::UseEnegy(pUVar9,iVar4,pvVar15);
      func_0x00112de0(&fStack_50,0x18);
      pTVar17 = __this->gameCamera;
      method_01 = __this->cameraComponent;
      if (pTVar17 == (ThirdPersonStandardCameraScript *)0x0) {
        func_0x00bbf674();
      }
      ThirdPersonStandardCameraScript::get_ReticlePosition
                ((ThirdPersonStandardCameraScript *)apvStack_a8,pTVar17);
      iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      pTVar17 = __this->gameCamera;
      if (pTVar17 == (ThirdPersonStandardCameraScript *)0x0) {
        func_0x00bbf674();
      }
      ThirdPersonStandardCameraScript::get_ReticlePosition
                ((ThirdPersonStandardCameraScript *)auStack_b0,pTVar17);
      fVar23 = (float)VectorSignedToFloat(iVar4,(byte)(uVar22 >> 0x16) & 3);
      UStack_c0.m_CachedPtr = (void *)0x0;
      UStack_c0.monitor = (void *)0x0;
      UStack_c0.klass = (void *)0x0;
      auVar27._0_4_ =
           func_0x00ae7d38(&UStack_c0,apvStack_a8[0],fVar23 - (float)pvStack_ac,0x42480000,0);
      auVar27._4_12_ = extraout_var_00;
      UVar25 = auVar27._0_12_;
      if (method_01 == (UnityEngine_Camera *)0x0) {
        auVar28._0_4_ = func_0x00bbf674();
        auVar28._4_12_ = extraout_var_01;
        UVar25 = auVar28._0_12_;
      }
      UnityEngine.Camera::ScreenToWorldPoint(&UStack_d0,UVar25,method_01);
      pvVar15 = UStack_d0.m_CachedPtr;
      pUVar7 = __this->cameraTransform;
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar29._0_12_ = UnityEngine.Transform::get_position(&UStack_dc,pUVar7);
      auVar29._12_4_ = extraout_s3;
      uVar39 = extraout_s4;
      fVar23 = extraout_s5;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar29._0_4_ = func_0x00ba83b8();
        auVar29._4_12_ = extraout_var_02;
        uVar39 = extraout_s4_00;
        fVar23 = extraout_s5_00;
      }
      uVar38 = 0;
      UVar25.x = auVar29._12_4_;
      UVar25.y = (float)uVar39;
      UVar25.z = fVar23;
      pvVar35 = UStack_dc.klass;
      pvVar36 = UStack_dc.monitor;
      pvVar37 = UStack_dc.m_CachedPtr;
      UnityEngine.Vector3::op_Subtraction(&UStack_e8,auVar29._0_12_,UVar25,(void *)0x0);
      pvStack_60 = UStack_e8.klass;
      pvStack_5c = UStack_e8.monitor;
      pvStack_58 = UStack_e8.m_CachedPtr;
      func_0x00ae8d14(&uStack_f4,&pvStack_60,0,UStack_e8.monitor,pvVar15,pvVar35,pvVar36,pvVar37,
                      uVar38);
      pUVar7 = __this->cameraTransform;
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar25 = UnityEngine.Transform::get_position(&UStack_100,pUVar7);
      UVar25 = UnityEngine.Vector3::op_Multiply(auStack_10c,UVar25,d,(void *)0x0);
      uVar39 = 0;
      b.y = (float)extraout_s4_01;
      b.x = (float)extraout_s3_00;
      b.z = extraout_s5_01;
      UnityEngine.Vector3::op_Addition(&uStack_118,UVar25,b,(void *)0x0);
      fVar24 = (float)func_0x00ae8cd0(&fStack_50,uStack_118,uStack_114,uStack_110,uStack_f4,
                                      uStack_f0,uStack_ec,0,uVar39);
      fVar23 = extraout_s1;
      fVar18 = extraout_s2;
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        fVar24 = (float)func_0x00ba83b8();
        fVar23 = extraout_s1_00;
        fVar18 = extraout_s2_00;
      }
      iVar4 = *(int *)(_DAT_00e64ff4 + 0x50);
      ray.m_Direction.y = fStack_40;
      ray.m_Direction.x = fStack_44;
      ray.m_Direction.z = (float)pUStack_3c;
      ray.m_Origin.y = fStack_4c;
      ray.m_Origin.x = fStack_50;
      ray.m_Origin.z = fStack_48;
      bVar3 = UnityEngine.Physics::Raycast
                        ((void *)0x0,ray,&UStack_90,fVar24,0x447a0000,
                         (void *)(1 << (*(uint *)(iVar4 + 4) & 0x1f) |
                                  1 << (*(uint *)(iVar4 + 0xc) & 0x1f) |
                                  1 << (*(uint *)(iVar4 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar4 + 8) & 0x1f) |
                                  1 << (*(uint *)(iVar4 + 0x24) & 0x1f) |
                                 1 << (*(uint *)(iVar4 + 0x40) & 0x1f)));
      if (bVar3) {
        func_0x00b85d28(&UStack_128,&UStack_90,0);
      }
      else {
        pUVar7 = __this->cameraTransform;
        if (pUVar7 == (UnityEngine_Transform *)0x0) {
          fVar24 = (float)func_0x00bbf674();
          fVar23 = extraout_s1_01;
          fVar18 = extraout_s2_01;
        }
        UnityEngine.Transform::TransformPoint(&UStack_128,fVar24,fVar23,fVar18,pUVar7);
      }
      (__this->aimTarget).x = (float)UStack_128.klass;
      pfVar10 = &(__this->aimTarget).y;
      *pfVar10 = (float)UStack_128.monitor;
      pfVar11 = &(__this->aimTarget).z;
      *pfVar11 = (float)UStack_128.m_CachedPtr;
      pUVar7 = __this->gunfire;
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar30._0_12_ = UnityEngine.Transform::get_position(&UStack_c0,pUVar7);
      auVar30._12_4_ = extraout_s3_01;
      uVar39 = extraout_s4_02;
      fVar23 = extraout_s5_02;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar30._0_4_ = func_0x00ba83b8();
        auVar30._4_12_ = extraout_var_03;
        uVar39 = extraout_s4_03;
        fVar23 = extraout_s5_03;
      }
      uVar38 = 0;
      b_00.x = auVar30._12_4_;
      b_00.y = (float)uVar39;
      b_00.z = fVar23;
      pvVar15 = UStack_c0.klass;
      pvVar35 = UStack_c0.monitor;
      pvVar36 = UStack_c0.m_CachedPtr;
      UnityEngine.Vector3::op_Subtraction(&UStack_d0,auVar30._0_12_,b_00,(void *)0x0);
      pvStack_a0 = UStack_d0.klass;
      pvStack_9c = UStack_d0.monitor;
      pvStack_98 = UStack_d0.m_CachedPtr;
      func_0x00ae8d14(&UStack_dc,&pvStack_a0,0,UStack_d0.monitor,UStack_128.m_CachedPtr,pvVar15,
                      pvVar35,pvVar36,uVar38);
      pUVar12 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e718e0,(void *)0x0);
      pUVar13 = (UnityEngine_GameObject *)0x0;
      if (pUVar12 != (UnityEngine_Object *)0x0) {
        if (pUVar12->klass != _DAT_00e64608) {
          pUVar12 = (UnityEngine_Object *)0x0;
        }
        pUVar13 = (UnityEngine_GameObject *)pUVar12;
      }
      pUVar7 = __this->gunfire;
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar25 = UnityEngine.Transform::get_position(&UStack_e8,pUVar7);
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        auVar31._0_4_ = func_0x00ba83b8();
        auVar31._4_12_ = extraout_var_04;
        UVar25 = auVar31._0_12_;
      }
      UVar32 = UnityEngine.Quaternion::LookRotation(&UStack_128,UVar25,(void *)0x0);
      uVar39 = extraout_s4_04;
      uVar38 = extraout_s5_04;
      uVar34 = extraout_s6;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        UVar32.x = (float)func_0x00ba83b8();
        UVar32.y = (float)extraout_var_05._0_4_;
        UVar32.z = (float)extraout_var_05._4_4_;
        UVar32.w = (float)extraout_var_05._8_4_;
        uVar39 = extraout_s4_05;
        uVar38 = extraout_s5_05;
        uVar34 = extraout_s6_00;
      }
      rotation.x = UVar32.w;
      rotation.y = (float)uVar39;
      rotation.w = (float)uVar34;
      rotation.z = (float)uVar38;
      pUVar13 = UnityEngine.Object::Instantiate<GameObject>
                          ((void *)0x0,pUVar13,UVar32._0_12_,rotation,UStack_e8.klass);
      if (pUVar13 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      __this_02 = (ProjectileScript *)
                  UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar13,_DAT_00e68944);
      if (__this_02 == (ProjectileScript *)0x0) {
        func_0x00bbf674();
      }
      (__this_02->dir).x = (float)UStack_dc.klass;
      (__this_02->dir).y = (float)UStack_dc.monitor;
      (__this_02->dir).z = (float)UStack_dc.m_CachedPtr;
      fVar23 = __this->rocketFlySpeed;
      if (__this_02 == (ProjectileScript *)0x0) {
        func_0x00bbf674();
        fVar18 = __this->bombRange;
        fRam00000058 = fVar23;
        func_0x00bbf674();
        fVar23 = __this->hitForce;
        fRam00000054 = fVar18;
        func_0x00bbf674();
        fRam00000050 = fVar23;
        func_0x00bbf674();
        uRam00000068 = 0x41000000;
        fVar23 = __this->damage;
        func_0x00bbf674();
        iRam0000006c = (int)fVar23;
        func_0x00bbf674();
      }
      else {
        __this_02->flySpeed = fVar23;
        __this_02->explodeRadius = __this->bombRange;
        __this_02->hitForce = __this->hitForce;
        __this_02->life = 8.0;
        __this_02->damage = (int)__this->damage;
      }
      ProjectileScript::set_GunType(__this_02,0x2a,(void *)0x0);
      fVar18 = *pfVar11;
      fVar24 = *pfVar10;
      fVar23 = (__this->aimTarget).x;
      if (__this_02 == (ProjectileScript *)0x0) {
        func_0x00bbf674();
      }
      (__this_02->targetPos).x = fVar23;
      (__this_02->targetPos).y = fVar24;
      (__this_02->targetPos).z = fVar18;
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0);
      pvVar15 = extraout_r2_01;
      if (pUVar9 == (UserState *)0x0) {
        func_0x00bbf674();
        pvVar15 = extraout_r2_02;
      }
      iVar4 = UserState::GetWeaponBagIndex(pUVar9,(Weapon *)__this,pvVar15);
      if (__this_02 == (ProjectileScript *)0x0) {
        func_0x00bbf674();
      }
      __this_02->bagIndex = (byte)iVar4;
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar14 = GameApp::GetGameMode(pGVar8,(void *)0x0);
      if (pGVar14 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = GameMode::IsVSMode(pGVar14,(void *)0x0);
      if (bVar3) {
        pPVar16 = GetAimPlayer(__this,method_00);
        if (__this_02 == (ProjectileScript *)0x0) {
          func_0x00bbf674();
          ppPVar19 = (Player **)0x38;
          pPRam00000038 = pPVar16;
          func_0x00bbf674();
          pPVar16 = pPRam00000038;
        }
        else {
          ppPVar19 = &__this_02->trackingPlayer;
          *ppPVar19 = pPVar16;
        }
        if (pPVar16 != (Player *)0x0) {
          if (__this_02 == (ProjectileScript *)0x0) {
            func_0x00bbf674();
            pPVar16 = *ppPVar19;
            if (pPVar16 == (Player *)0x0) {
              func_0x00bbf674();
              pPVar16 = (Player *)0x0;
            }
          }
          Player::GetUserID(pPVar16,(void *)0x0);
        }
      }
      else {
        __this_03 = GetAimEnemy(__this,method_00);
        if (__this_02 == (ProjectileScript *)0x0) {
          func_0x00bbf674();
          ppEVar20 = (Enemy **)0x34;
          pERam00000034 = __this_03;
          func_0x00bbf674();
          __this_03 = pERam00000034;
        }
        else {
          ppEVar20 = &__this_02->trackingEnemy;
          *ppEVar20 = __this_03;
        }
        if (__this_03 != (Enemy *)0x0) {
          if (__this_02 == (ProjectileScript *)0x0) {
            func_0x00bbf674();
            __this_03 = *ppEVar20;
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
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar14 = GameApp::GetGameMode(pGVar8,(void *)0x0);
      if (pGVar14 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
      if (bVar3) {
        pUVar7 = __this->gunfire;
        if (pUVar7 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_128,pUVar7);
        __this_04 = (PlayerFireRocketRequest *)func_0x00bcd2dc(_DAT_00e65010);
        auVar33._4_12_ = extraout_var_06;
        auVar33._0_4_ = extraout_s0_01;
        dir.x = extraout_var_06._8_4_;
        dir.y = (float)extraout_s4_06;
        dir.z = extraout_s5_06;
        PlayerFireRocketRequest::_ctor
                  (__this_04,0x2a,auVar33._0_12_,dir,(int)UStack_128.klass,UStack_128.monitor);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar8 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        __this_05 = GameApp::GetNetworkManager(pGVar8,(void *)0x0);
        if (__this_05 == (NetworkManager *)0x0) {
          func_0x00bbf674();
        }
        NetworkManager::SendRequest(__this_05,__this_04,(void *)0x0);
      }
      __this->attacked = true;
    }
  }
  return;
}
