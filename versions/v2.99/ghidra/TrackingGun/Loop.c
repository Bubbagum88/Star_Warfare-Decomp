// TrackingGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TrackingGun__Loop (TrackingGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x195780

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGun::Loop(TrackingGun *__this,float deltaTime,void *method)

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
  GameApp *pGVar7;
  UserState *pUVar8;
  float *pfVar9;
  float *pfVar10;
  UnityEngine_Object *pUVar11;
  UnityEngine_GameObject *pUVar12;
  ProjectileScript *__this_01;
  GameMode *pGVar13;
  Enemy *__this_02;
  CMIGift *__this_03;
  PlayerFireRocketRequest *__this_04;
  NetworkManager *__this_05;
  AudioManager *__this_06;
  void *method_00;
  undefined4 extraout_r1;
  ThirdPersonStandardCameraScript *pTVar14;
  Player *pPVar15;
  AlphaAnimationScript *pAVar16;
  Enemy **ppEVar17;
  System_String *pSVar18;
  UnityEngine_Camera *method_01;
  Player **ppPVar19;
  UnityEngine_Transform *pUVar20;
  CMIGift **ppCVar21;
  uint in_fpscr;
  uint uVar22;
  float extraout_s0;
  float fVar23;
  float extraout_s0_00;
  float fVar24;
  float fVar25;
  undefined4 extraout_s0_01;
  UnityEngine_Vector3 UVar26;
  float extraout_s1;
  undefined1 extraout_var [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar28 [16];
  undefined4 extraout_s3;
  undefined1 auVar29 [16];
  float extraout_s1_00;
  float extraout_s1_01;
  undefined1 extraout_var_01 [12];
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar30 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar31 [16];
  UnityEngine_Quaternion UVar32;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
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
  undefined8 uVar35;
  UnityEngine_Quaternion rotation;
  void *pvVar36;
  void *pvVar37;
  void *pvVar38;
  void *pvVar39;
  undefined4 uVar40;
  undefined4 uVar41;
  UnityEngine_Transform UStack_108;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined1 auStack_ec [12];
  UnityEngine_Transform UStack_e0;
  UnityEngine_Transform UStack_d4;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  UnityEngine_Transform UStack_b8;
  UnityEngine_Camera UStack_ac;
  void *pvStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  UnityEngine_RaycastHit UStack_90;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  
  if (cRam00e72326 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x2a2a);
    cRam00e72326 = '\x01';
  }
  func_0x00112de0(deltaTime,&uStack_50,0x18);
  fStack_58 = 0.0;
  fStack_5c = 0.0;
  fStack_60 = 0.0;
  func_0x00112de0(&UStack_90,0x2c);
  pvStack_98 = (void *)0x0;
  pvStack_9c = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  pPVar15 = __this->player;
  if (pPVar15 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = (**(code **)((int)pPVar15->klass + 0xd4))
                    (pPVar15,*(undefined4 *)((int)pPVar15->klass + 0xd8));
  if (iVar4 == 1) {
    pPVar15 = __this->player;
    if (pPVar15 == (Player *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = Player::GetSkills(pPVar15,(void *)0x0);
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
      pSVar18 = (System_String *)*puVar5;
      pPVar15 = __this->player;
      pSVar6 = (System_String *)
               (**(code **)((int)__this->klass + 0xf4))
                         (__this,*(undefined4 *)((int)__this->klass + 0xf8));
      fVar23 = extraout_s0;
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        fVar23 = (float)func_0x00ba83b8();
      }
      pSVar6 = System.String::Concat((void *)0x0,pSVar18,pSVar6,(void *)0x0);
      if (pPVar15 == (Player *)0x0) {
        fVar23 = (float)func_0x00bbf674();
      }
      bVar3 = Player::AnimationPlayed(pPVar15,pSVar6,fVar23,(void *)0x3f000000);
      if (!bVar3) {
        pPVar15 = __this->player;
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar18 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xc);
        pSVar6 = (System_String *)
                 (**(code **)((int)__this->klass + 0xf4))
                           (__this,*(undefined4 *)((int)__this->klass + 0xf8));
        fVar23 = extraout_s0_00;
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          fVar23 = (float)func_0x00ba83b8();
        }
        pSVar6 = System.String::Concat((void *)0x0,pSVar18,pSVar6,(void *)0x0);
        if (pPVar15 == (Player *)0x0) {
          fVar23 = (float)func_0x00bbf674();
        }
        bVar3 = Player::AnimationPlayed(pPVar15,pSVar6,fVar23,(void *)0x3f000000);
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
      pAVar16 = __this->aas;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pAVar16,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar3) {
        pAVar16 = __this->aas;
        if (pAVar16 == (AlphaAnimationScript *)0x0) {
          func_0x00bbf674();
        }
        AlphaAnimationScript::StartAnimation(pAVar16,(void *)0x0);
      }
      func_0x00112de0(&uStack_50,0x18);
      pTVar14 = __this->gameCamera;
      method_01 = __this->cameraComponent;
      if (pTVar14 == (ThirdPersonStandardCameraScript *)0x0) {
        func_0x00bbf674();
      }
      fVar23 = (pTVar14->reticlePosition).x;
      iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      pTVar14 = __this->gameCamera;
      if (pTVar14 == (ThirdPersonStandardCameraScript *)0x0) {
        func_0x00bbf674();
      }
      fVar24 = (float)VectorSignedToFloat(iVar4,(byte)(uVar22 >> 0x16) & 3);
      UStack_108.m_CachedPtr = (void *)0x0;
      UStack_108.monitor = (void *)0x0;
      UStack_108.klass = (void *)0x0;
      auVar27._0_4_ =
           func_0x00ae7d38(&UStack_108,fVar23,fVar24 - (pTVar14->reticlePosition).y,0x42480000,0);
      auVar27._4_12_ = extraout_var;
      UVar26 = auVar27._0_12_;
      if (method_01 == (UnityEngine_Camera *)0x0) {
        auVar28._0_4_ = func_0x00bbf674();
        auVar28._4_12_ = extraout_var_00;
        UVar26 = auVar28._0_12_;
      }
      UnityEngine.Camera::ScreenToWorldPoint(&UStack_ac,UVar26,method_01);
      pvVar36 = UStack_ac.m_CachedPtr;
      pUVar20 = __this->cameraTransform;
      if (pUVar20 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar29._0_12_ = UnityEngine.Transform::get_position(&UStack_b8,pUVar20);
      auVar29._12_4_ = extraout_s3;
      uVar41 = extraout_s4;
      fVar23 = extraout_s5;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar29._0_4_ = func_0x00ba83b8();
        auVar29._4_12_ = extraout_var_01;
        uVar41 = extraout_s4_00;
        fVar23 = extraout_s5_00;
      }
      uVar40 = 0;
      UVar26.x = auVar29._12_4_;
      UVar26.y = (float)uVar41;
      UVar26.z = fVar23;
      pvVar37 = UStack_b8.klass;
      pvVar38 = UStack_b8.monitor;
      pvVar39 = UStack_b8.m_CachedPtr;
      UnityEngine.Vector3::op_Subtraction(&fStack_c8,auVar29._0_12_,UVar26,(void *)0x0);
      fStack_60 = fStack_c8;
      fStack_5c = fStack_c4;
      fStack_58 = fStack_c0;
      func_0x00ae8d14(&UStack_d4,&fStack_60,0,fStack_c4,pvVar36,pvVar37,pvVar38,pvVar39,uVar40);
      pvVar36 = UStack_d4.klass;
      pUVar20 = __this->cameraTransform;
      if (pUVar20 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar26 = UnityEngine.Transform::get_position(&UStack_e0,pUVar20);
      UVar26 = UnityEngine.Vector3::op_Multiply(auStack_ec,UVar26,d,(void *)0x0);
      uVar41 = 0;
      b.y = (float)extraout_s4_01;
      b.x = (float)extraout_s3_00;
      b.z = extraout_s5_01;
      UnityEngine.Vector3::op_Addition(&uStack_f8,UVar26,b,(void *)0x0);
      fVar25 = (float)func_0x00ae8cd0(&uStack_50,uStack_f8,uStack_f4,uStack_f0,pvVar36,
                                      UStack_d4.monitor,UStack_d4.m_CachedPtr,0,uVar41);
      fVar23 = extraout_s1;
      fVar24 = extraout_s2;
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        fVar25 = (float)func_0x00ba83b8();
        fVar23 = extraout_s1_00;
        fVar24 = extraout_s2_00;
      }
      iVar4 = *(int *)(_DAT_00e64ff4 + 0x50);
      ray.m_Direction.y = (float)uStack_40;
      ray.m_Direction.x = (float)uStack_44;
      ray.m_Direction.z = fStack_3c;
      ray.m_Origin.y = (float)uStack_4c;
      ray.m_Origin.x = (float)uStack_50;
      ray.m_Origin.z = fStack_48;
      bVar3 = UnityEngine.Physics::Raycast
                        ((void *)0x0,ray,&UStack_90,fVar25,0x447a0000,
                         (void *)(1 << (*(uint *)(iVar4 + 4) & 0x1f) |
                                  1 << (*(uint *)(iVar4 + 0xc) & 0x1f) |
                                  1 << (*(uint *)(iVar4 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar4 + 8) & 0x1f) |
                                  1 << (*(uint *)(iVar4 + 0x24) & 0x1f) |
                                 1 << (*(uint *)(iVar4 + 0x40) & 0x1f)));
      if (bVar3) {
        func_0x00b85d28(&UStack_108,&UStack_90,0);
      }
      else {
        pUVar20 = __this->cameraTransform;
        if (pUVar20 == (UnityEngine_Transform *)0x0) {
          fVar25 = (float)func_0x00bbf674();
          fVar23 = extraout_s1_01;
          fVar24 = extraout_s2_01;
        }
        UnityEngine.Transform::TransformPoint(&UStack_108,fVar25,fVar23,fVar24,pUVar20);
      }
      pvVar36 = UStack_108.m_CachedPtr;
      (__this->aimTarget).x = (float)UStack_108.klass;
      pfVar9 = &(__this->aimTarget).y;
      *pfVar9 = (float)UStack_108.monitor;
      pfVar10 = &(__this->aimTarget).z;
      *pfVar10 = (float)UStack_108.m_CachedPtr;
      pUVar20 = __this->gunfire;
      if (pUVar20 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar30._0_12_ =
           UnityEngine.Transform::get_position((UnityEngine_Transform *)&UStack_ac,pUVar20);
      auVar30._12_4_ = extraout_s3_01;
      uVar41 = extraout_s4_02;
      fVar23 = extraout_s5_02;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar30._0_4_ = func_0x00ba83b8();
        auVar30._4_12_ = extraout_var_02;
        uVar41 = extraout_s4_03;
        fVar23 = extraout_s5_03;
      }
      uVar40 = 0;
      b_00.x = auVar30._12_4_;
      b_00.y = (float)uVar41;
      b_00.z = fVar23;
      UnityEngine.Vector3::op_Subtraction(&UStack_b8,auVar30._0_12_,b_00,(void *)0x0);
      pvStack_a0 = UStack_b8.klass;
      pvStack_9c = UStack_b8.monitor;
      pvStack_98 = UStack_b8.m_CachedPtr;
      func_0x00ae8d14(&fStack_c8,&pvStack_a0,0,UStack_b8.monitor,pvVar36,UStack_ac.klass,
                      UStack_ac.monitor,UStack_ac.m_CachedPtr,uVar40);
      pUVar11 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e718d8,(void *)0x0);
      pUVar12 = (UnityEngine_GameObject *)0x0;
      if (pUVar11 != (UnityEngine_Object *)0x0) {
        if (pUVar11->klass != _DAT_00e64608) {
          pUVar11 = (UnityEngine_Object *)0x0;
        }
        pUVar12 = (UnityEngine_GameObject *)pUVar11;
      }
      pUVar20 = __this->gunfire;
      if (pUVar20 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar26 = UnityEngine.Transform::get_position(&UStack_d4,pUVar20);
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        auVar31._0_4_ = func_0x00ba83b8();
        auVar31._4_12_ = extraout_var_03;
        UVar26 = auVar31._0_12_;
      }
      UVar32 = UnityEngine.Quaternion::LookRotation(&UStack_108,UVar26,(void *)0x0);
      uVar41 = extraout_s4_04;
      uVar40 = extraout_s5_04;
      uVar34 = extraout_s6;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        UVar32.x = (float)func_0x00ba83b8();
        UVar32.y = (float)extraout_var_04._0_4_;
        UVar32.z = (float)extraout_var_04._4_4_;
        UVar32.w = (float)extraout_var_04._8_4_;
        uVar41 = extraout_s4_05;
        uVar40 = extraout_s5_05;
        uVar34 = extraout_s6_00;
      }
      rotation.x = UVar32.w;
      rotation.y = (float)uVar41;
      rotation.w = (float)uVar34;
      rotation.z = (float)uVar40;
      pUVar12 = UnityEngine.Object::Instantiate<GameObject>
                          ((void *)0x0,pUVar12,UVar32._0_12_,rotation,UStack_d4.klass);
      if (pUVar12 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = (ProjectileScript *)
                  UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar12,_DAT_00e68944);
      if (__this_01 == (ProjectileScript *)0x0) {
        func_0x00bbf674();
      }
      (__this_01->dir).x = fStack_c8;
      (__this_01->dir).y = fStack_c4;
      (__this_01->dir).z = fStack_c0;
      fVar23 = __this->rocketFlySpeed;
      if (__this_01 == (ProjectileScript *)0x0) {
        func_0x00bbf674();
        fVar24 = __this->bombRange;
        fRam00000058 = fVar23;
        func_0x00bbf674();
        fVar23 = __this->hitForce;
        fRam00000054 = fVar24;
        func_0x00bbf674();
        fVar24 = __this->life;
        fRam00000050 = fVar23;
        func_0x00bbf674();
        fVar23 = __this->damage;
        fRam00000068 = fVar24;
        func_0x00bbf674();
        iRam0000006c = (int)fVar23;
        func_0x00bbf674();
      }
      else {
        __this_01->flySpeed = fVar23;
        __this_01->explodeRadius = __this->bombRange;
        __this_01->hitForce = __this->hitForce;
        __this_01->life = __this->life;
        __this_01->damage = (int)__this->damage;
      }
      ProjectileScript::set_GunType(__this_01,0x13,(void *)0x0);
      fVar24 = *pfVar10;
      fVar25 = *pfVar9;
      fVar23 = (__this->aimTarget).x;
      if (__this_01 == (ProjectileScript *)0x0) {
        func_0x00bbf674();
      }
      (__this_01->targetPos).x = fVar23;
      (__this_01->targetPos).y = fVar25;
      (__this_01->targetPos).z = fVar24;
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
      if (__this_01 == (ProjectileScript *)0x0) {
        func_0x00bbf674();
      }
      __this_01->bagIndex = (byte)iVar4;
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar7 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar13 = GameApp::GetGameMode(pGVar7,(void *)0x0);
      if (pGVar13 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = GameMode::IsVSMode(pGVar13,(void *)0x0);
      if (bVar3) {
        pPVar15 = GetNearestAimPlayer(__this,method_00);
        uVar35 = CONCAT44(extraout_r1,pPVar15);
        if (__this_01 == (ProjectileScript *)0x0) {
          func_0x00bbf674();
          ppPVar19 = (Player **)0x38;
          pPRam00000038 = pPVar15;
          uVar35 = func_0x00bbf674();
          pPVar15 = pPRam00000038;
        }
        else {
          ppPVar19 = &__this_01->trackingPlayer;
          *ppPVar19 = pPVar15;
        }
        if (pPVar15 == (Player *)0x0) {
          __this_03 = GetNearestAimGift((TrackingGun *)uVar35,(void *)((ulonglong)uVar35 >> 0x20));
          if (__this_01 == (ProjectileScript *)0x0) {
            func_0x00bbf674();
            ppCVar21 = (CMIGift **)0x3c;
            pCRam0000003c = __this_03;
            func_0x00bbf674();
            __this_03 = pCRam0000003c;
          }
          else {
            ppCVar21 = &__this_01->trackingGift;
            *ppCVar21 = __this_03;
          }
          if (__this_03 != (CMIGift *)0x0) {
            if (__this_01 == (ProjectileScript *)0x0) {
              func_0x00bbf674();
              __this_03 = *ppCVar21;
              if (__this_03 == (CMIGift *)0x0) {
                func_0x00bbf674();
                __this_03 = (CMIGift *)0x0;
              }
            }
            CMIGift::GetId(__this_03,(void *)0x0);
          }
        }
        else {
          if (__this_01 == (ProjectileScript *)0x0) {
            func_0x00bbf674();
            pPVar15 = *ppPVar19;
            if (pPVar15 == (Player *)0x0) {
              func_0x00bbf674();
              pPVar15 = (Player *)0x0;
            }
          }
          Player::GetUserID(pPVar15,(void *)0x0);
        }
      }
      else {
        __this_02 = GetNearestAimEnemy(__this,method_00);
        if (__this_01 == (ProjectileScript *)0x0) {
          func_0x00bbf674();
          ppEVar17 = (Enemy **)0x34;
          pERam00000034 = __this_02;
          func_0x00bbf674();
          __this_02 = pERam00000034;
        }
        else {
          ppEVar17 = &__this_01->trackingEnemy;
          *ppEVar17 = __this_02;
        }
        if (__this_02 != (Enemy *)0x0) {
          if (__this_01 == (ProjectileScript *)0x0) {
            func_0x00bbf674();
            __this_02 = *ppEVar17;
            if (__this_02 == (Enemy *)0x0) {
              func_0x00bbf674();
              __this_02 = (Enemy *)0x0;
            }
          }
          Enemy::get_EnemyID(__this_02,(void *)0x0);
        }
      }
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar7 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar13 = GameApp::GetGameMode(pGVar7,(void *)0x0);
      if (pGVar13 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
      if (bVar3) {
        pUVar20 = __this->gunfire;
        if (pUVar20 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_108,pUVar20);
        __this_04 = (PlayerFireRocketRequest *)func_0x00bcd2dc(_DAT_00e65010);
        auVar33._4_12_ = extraout_var_05;
        auVar33._0_4_ = extraout_s0_01;
        dir.x = extraout_var_05._8_4_;
        dir.y = (float)extraout_s4_06;
        dir.z = extraout_s5_06;
        PlayerFireRocketRequest::_ctor
                  (__this_04,0x13,auVar33._0_12_,dir,(int)UStack_108.klass,UStack_108.monitor);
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
      __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (__this_06 == (AudioManager *)0x0) {
        func_0x00bbf674();
      }
      AudioManager::PlaySound(__this_06,_DAT_00e71bd4,(void *)0x0);
      __this->attacked = true;
    }
  }
  return;
}
