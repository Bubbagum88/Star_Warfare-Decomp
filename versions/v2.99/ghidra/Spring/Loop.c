// Spring - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spring__Loop (Spring_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x108d8c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spring::Loop(Spring *__this,float deltaTime,void *method)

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
  float *pfVar9;
  float *pfVar10;
  UnityEngine_Object *pUVar11;
  UnityEngine_GameObject *pUVar12;
  int iVar13;
  UnityEngine_Transform *method_00;
  ProjectileScript *__this_01;
  GameMode *pGVar14;
  Enemy *__this_02;
  PlayerFireRocketRequest *__this_03;
  NetworkManager *__this_04;
  AudioManager *__this_05;
  void *method_01;
  Player **ppPVar15;
  Enemy **ppEVar16;
  Player *pPVar17;
  AlphaAnimationScript *pAVar18;
  UnityEngine_Camera *method_02;
  float fVar19;
  System_String *pSVar20;
  ThirdPersonStandardCameraScript *pTVar21;
  UnityEngine_Transform *pUVar22;
  uint in_fpscr;
  uint uVar23;
  float extraout_s0;
  float fVar24;
  float extraout_s0_00;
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
  undefined4 extraout_s3_02;
  undefined1 auVar33 [16];
  undefined4 extraout_s3_03;
  undefined1 auVar34 [16];
  undefined4 extraout_s3_04;
  undefined1 auVar35 [16];
  undefined1 extraout_var_05 [12];
  undefined4 extraout_s3_05;
  undefined1 auVar36 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar39 [12];
  undefined1 auVar37 [16];
  undefined4 extraout_s3_06;
  undefined1 extraout_var_07 [12];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 auVar38 [16];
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
  undefined4 uVar40;
  undefined4 extraout_s6_01;
  float extraout_s7;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  void *pvVar41;
  void *pvVar42;
  void *pvVar43;
  void *pvVar44;
  undefined4 uVar45;
  undefined4 uVar46;
  UnityEngine_Transform UStack_120;
  UnityEngine_Camera UStack_110;
  UnityEngine_Transform UStack_100;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined1 auStack_e4 [12];
  UnityEngine_Transform UStack_d8;
  UnityEngine_Transform UStack_cc;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  undefined1 auStack_b0 [4];
  void *pvStack_ac;
  void *apvStack_a8 [2];
  void *pvStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  UnityEngine_RaycastHit UStack_90;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  UnityEngine_Transform *pUStack_3c;
  
  if (cRam00e62f1d == '\0') {
    deltaTime = (float)func_0x00b9583c(0x26bf);
    cRam00e62f1d = '\x01';
  }
  func_0x00112de0(deltaTime,&fStack_50,0x18);
  fStack_58 = 0.0;
  fStack_5c = 0.0;
  fStack_60 = 0.0;
  func_0x00112de0(&UStack_90,0x2c);
  pvStack_98 = (void *)0x0;
  pvStack_9c = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  pPVar17 = __this->player;
  if (pPVar17 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = (**(code **)((int)pPVar17->klass + 0xd4))
                    (pPVar17,*(undefined4 *)((int)pPVar17->klass + 0xd8));
  if (iVar4 == 1) {
    pPVar17 = __this->player;
    if (pPVar17 == (Player *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = Player::GetSkills(pPVar17,(void *)0x0);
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
    uVar23 = uVar1 | (uint)NAN(extraout_r0) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar23 >> 0x1c) & 1)) {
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
      pSVar20 = (System_String *)*puVar5;
      pPVar17 = __this->player;
      pSVar6 = (System_String *)
               (**(code **)((int)__this->klass + 0xf4))
                         (__this,*(undefined4 *)((int)__this->klass + 0xf8));
      fVar24 = extraout_s0;
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        fVar24 = (float)func_0x00ba83b8();
      }
      pSVar6 = System.String::Concat((void *)0x0,pSVar20,pSVar6,(void *)0x0);
      if (pPVar17 == (Player *)0x0) {
        fVar24 = (float)func_0x00bbf674();
      }
      bVar3 = Player::AnimationPlayed(pPVar17,pSVar6,fVar24,(void *)0x3f000000);
      if (!bVar3) {
        pPVar17 = __this->player;
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar20 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xc);
        pSVar6 = (System_String *)
                 (**(code **)((int)__this->klass + 0xf4))
                           (__this,*(undefined4 *)((int)__this->klass + 0xf8));
        fVar24 = extraout_s0_00;
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          fVar24 = (float)func_0x00ba83b8();
        }
        pSVar6 = System.String::Concat((void *)0x0,pSVar20,pSVar6,(void *)0x0);
        if (pPVar17 == (Player *)0x0) {
          fVar24 = (float)func_0x00bbf674();
        }
        bVar3 = Player::AnimationPlayed(pPVar17,pSVar6,fVar24,(void *)0x3f000000);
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
      pAVar18 = __this->aas;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pAVar18,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar3) {
        pAVar18 = __this->aas;
        if (pAVar18 == (AlphaAnimationScript *)0x0) {
          func_0x00bbf674();
        }
        AlphaAnimationScript::StartAnimation(pAVar18,(void *)0x0);
      }
      func_0x00112de0(&fStack_50,0x18);
      pTVar21 = __this->gameCamera;
      method_02 = __this->cameraComponent;
      if (pTVar21 == (ThirdPersonStandardCameraScript *)0x0) {
        func_0x00bbf674();
      }
      ThirdPersonStandardCameraScript::get_ReticlePosition
                ((ThirdPersonStandardCameraScript *)apvStack_a8,pTVar21);
      iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      pTVar21 = __this->gameCamera;
      if (pTVar21 == (ThirdPersonStandardCameraScript *)0x0) {
        func_0x00bbf674();
      }
      ThirdPersonStandardCameraScript::get_ReticlePosition
                ((ThirdPersonStandardCameraScript *)auStack_b0,pTVar21);
      fVar24 = (float)VectorSignedToFloat(iVar4,(byte)(uVar23 >> 0x16) & 3);
      UStack_100.m_CachedPtr = (void *)0x0;
      UStack_100.monitor = (void *)0x0;
      UStack_100.klass = (void *)0x0;
      auVar27._0_4_ =
           func_0x00ae7d38(&UStack_100,apvStack_a8[0],fVar24 - (float)pvStack_ac,0x42480000,0);
      auVar27._4_12_ = extraout_var;
      UVar26 = auVar27._0_12_;
      if (method_02 == (UnityEngine_Camera *)0x0) {
        auVar28._0_4_ = func_0x00bbf674();
        auVar28._4_12_ = extraout_var_00;
        UVar26 = auVar28._0_12_;
      }
      UnityEngine.Camera::ScreenToWorldPoint(&UStack_110,UVar26,method_02);
      pvVar41 = UStack_110.m_CachedPtr;
      pUVar22 = __this->cameraTransform;
      if (pUVar22 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar29._0_12_ = UnityEngine.Transform::get_position(&UStack_120,pUVar22);
      auVar29._12_4_ = extraout_s3;
      uVar46 = extraout_s4;
      fVar24 = extraout_s5;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar29._0_4_ = func_0x00ba83b8();
        auVar29._4_12_ = extraout_var_01;
        uVar46 = extraout_s4_00;
        fVar24 = extraout_s5_00;
      }
      uVar45 = 0;
      UVar26.x = auVar29._12_4_;
      UVar26.y = (float)uVar46;
      UVar26.z = fVar24;
      pvVar42 = UStack_120.klass;
      pvVar43 = UStack_120.monitor;
      pvVar44 = UStack_120.m_CachedPtr;
      UnityEngine.Vector3::op_Subtraction(&fStack_c0,auVar29._0_12_,UVar26,(void *)0x0);
      fStack_60 = fStack_c0;
      fStack_5c = fStack_bc;
      fStack_58 = fStack_b8;
      func_0x00ae8d14(&UStack_cc,&fStack_60,0,fStack_bc,pvVar41,pvVar42,pvVar43,pvVar44,uVar45);
      pvVar41 = UStack_cc.klass;
      pUVar22 = __this->cameraTransform;
      if (pUVar22 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar26 = UnityEngine.Transform::get_position(&UStack_d8,pUVar22);
      UVar26 = UnityEngine.Vector3::op_Multiply(auStack_e4,UVar26,d,(void *)0x0);
      uVar46 = 0;
      b.y = (float)extraout_s4_01;
      b.x = (float)extraout_s3_00;
      b.z = extraout_s5_01;
      UnityEngine.Vector3::op_Addition(&uStack_f0,UVar26,b,(void *)0x0);
      fVar25 = (float)func_0x00ae8cd0(&fStack_50,uStack_f0,uStack_ec,uStack_e8,pvVar41,
                                      UStack_cc.monitor,UStack_cc.m_CachedPtr,0,uVar46);
      ray.m_Origin.y = fStack_4c;
      ray.m_Origin.x = fStack_50;
      fVar24 = extraout_s1;
      fVar19 = extraout_s2;
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        fVar25 = (float)func_0x00ba83b8();
        fVar24 = extraout_s1_00;
        fVar19 = extraout_s2_00;
      }
      iVar4 = *(int *)(_DAT_00e64ff4 + 0x50);
      ray.m_Direction.y = fStack_40;
      ray.m_Direction.x = fStack_44;
      ray.m_Direction.z = (float)pUStack_3c;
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
        func_0x00b85d28(&UStack_100,&UStack_90,0);
      }
      else {
        pUVar22 = __this->cameraTransform;
        if (pUVar22 == (UnityEngine_Transform *)0x0) {
          fVar25 = (float)func_0x00bbf674();
          fVar24 = extraout_s1_01;
          fVar19 = extraout_s2_01;
        }
        UnityEngine.Transform::TransformPoint(&UStack_100,fVar25,fVar24,fVar19,pUVar22);
      }
      (__this->aimTarget).x = (float)UStack_100.klass;
      pfVar9 = &(__this->aimTarget).y;
      *pfVar9 = (float)UStack_100.monitor;
      pfVar10 = &(__this->aimTarget).z;
      *pfVar10 = (float)UStack_100.m_CachedPtr;
      iVar4 = 0;
      do {
        pUVar22 = __this->gunfire;
        fVar24 = (__this->aimTarget).z;
        if (pUVar22 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        auVar30._0_12_ =
             UnityEngine.Transform::get_position((UnityEngine_Transform *)&UStack_110,pUVar22);
        auVar30._12_4_ = extraout_s3_01;
        uVar46 = extraout_s4_02;
        fVar19 = extraout_s5_02;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          auVar30._0_4_ = func_0x00ba83b8();
          auVar30._4_12_ = extraout_var_02;
          uVar46 = extraout_s4_03;
          fVar19 = extraout_s5_03;
        }
        uVar45 = 0;
        b_00.x = auVar30._12_4_;
        b_00.y = (float)uVar46;
        b_00.z = fVar19;
        pvVar41 = UStack_110.klass;
        pvVar42 = UStack_110.monitor;
        pvVar43 = UStack_110.m_CachedPtr;
        UnityEngine.Vector3::op_Subtraction(&UStack_120,auVar30._0_12_,b_00,(void *)0x0);
        pvStack_a0 = UStack_120.klass;
        pvStack_9c = UStack_120.monitor;
        pvStack_98 = UStack_120.m_CachedPtr;
        func_0x00ae8d14(&fStack_c0,&pvStack_a0,0,UStack_120.monitor,fVar24,pvVar41,pvVar42,pvVar43,
                        uVar45);
        pUVar11 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e718d4,(void *)0x0);
        pUVar12 = (UnityEngine_GameObject *)0x0;
        if (pUVar11 != (UnityEngine_Object *)0x0) {
          if (pUVar11->klass != _DAT_00e64608) {
            pUVar11 = (UnityEngine_Object *)0x0;
          }
          pUVar12 = (UnityEngine_GameObject *)pUVar11;
        }
        pUVar22 = __this->gunfire;
        if (pUVar22 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UVar26 = UnityEngine.Transform::get_position(&UStack_cc,pUVar22);
        if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
          auVar31._0_4_ = func_0x00ba83b8();
          auVar31._4_12_ = extraout_var_03;
          UVar26 = auVar31._0_12_;
        }
        UVar32 = UnityEngine.Quaternion::LookRotation(&UStack_100,UVar26,(void *)0x0);
        uVar46 = extraout_s4_04;
        uVar45 = extraout_s5_04;
        uVar40 = extraout_s6;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          UVar32.x = (float)func_0x00ba83b8();
          UVar32.y = (float)extraout_var_04._0_4_;
          UVar32.z = (float)extraout_var_04._4_4_;
          UVar32.w = (float)extraout_var_04._8_4_;
          uVar46 = extraout_s4_05;
          uVar45 = extraout_s5_05;
          uVar40 = extraout_s6_00;
        }
        rotation.x = UVar32.w;
        rotation.y = (float)uVar46;
        rotation.w = (float)uVar40;
        rotation.z = (float)uVar45;
        pUVar12 = UnityEngine.Object::Instantiate<GameObject>
                            ((void *)0x0,pUVar12,UVar32._0_12_,rotation,UStack_cc.klass);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        *(int *)(*(int *)(_DAT_00e64fbc + 0x50) + 4) =
             *(int *)(*(int *)(_DAT_00e64fbc + 0x50) + 4) + 1;
        switch(iVar4) {
        case 0:
          iVar13 = UnityEngine.Random::Range((void *)0x0,0,2,(void *)0x0);
          if (pUVar12 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pUVar22 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          auVar33._0_12_ = UnityEngine.Vector3::get_up(&fStack_c0,(void *)0x0);
          auVar33._12_4_ = extraout_s3_02;
          auVar39 = auVar33._4_12_;
          break;
        case 1:
          iVar13 = UnityEngine.Random::Range((void *)0x0,-2,0,(void *)0x0);
          if (pUVar12 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pUVar22 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          auVar35._0_12_ = UnityEngine.Vector3::get_up(&fStack_c0,(void *)0x0);
          auVar35._12_4_ = extraout_s3_04;
          auVar39 = auVar35._4_12_;
          goto LAB_00119928;
        case 2:
          iVar13 = UnityEngine.Random::Range((void *)0x0,0,2,(void *)0x0);
          if (pUVar12 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pUVar22 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          auVar36._0_12_ = UnityEngine.Vector3::get_right(&fStack_c0,(void *)0x0);
          auVar36._12_4_ = extraout_s3_05;
          auVar39 = auVar36._4_12_;
          break;
        case 3:
          if (pUVar12 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pUVar22 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          auVar37._0_12_ = UnityEngine.Vector3::get_right(&fStack_c0,(void *)0x0);
          auVar37._12_4_ = extraout_s3_06;
          if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0))
          {
            auVar37._0_4_ = func_0x00ba83b8();
            auVar37._4_12_ = extraout_var_07;
          }
          goto LAB_00119aa8;
        default:
          iVar13 = UnityEngine.Random::Range((void *)0x0,-2,0,(void *)0x0);
          if (pUVar12 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pUVar22 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          auVar34._0_12_ = UnityEngine.Vector3::get_right(&fStack_c0,(void *)0x0);
          auVar34._12_4_ = extraout_s3_03;
          auVar39 = auVar34._4_12_;
LAB_00119928:
          if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0))
          {
            func_0x00ba83b8();
            auVar39 = extraout_var_05;
          }
          iVar13 = iVar13 + -5;
          goto LAB_001199e8;
        }
        if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
          func_0x00ba83b8();
          auVar39 = extraout_var_06;
        }
        iVar13 = iVar13 + 5;
LAB_001199e8:
        auVar37._0_4_ = VectorSignedToFloat(iVar13,(byte)(uVar23 >> 0x16) & 3);
        auVar37._4_12_ = auVar39;
LAB_00119aa8:
        UnityEngine.Quaternion::AngleAxis(&UStack_100,auVar37._0_4_,auVar37._4_12_,(void *)0x0);
        if (pUVar12 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        method_00 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
        if (method_00 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UVar32 = UnityEngine.Transform::get_rotation((UnityEngine_Transform *)&UStack_110,method_00)
        ;
        rhs.y = (float)extraout_s5_06;
        rhs.x = (float)extraout_s4_06;
        rhs.z = (float)extraout_s6_01;
        rhs.w = extraout_s7;
        value = UnityEngine.Quaternion::op_Multiply(&UStack_120,UVar32,rhs,(void *)0x0);
        if (pUVar22 == (UnityEngine_Transform *)0x0) {
          value.x = (float)func_0x00bbf674();
          value.y = (float)extraout_var_08._0_4_;
          value.z = (float)extraout_var_08._4_4_;
          value.w = (float)extraout_var_08._8_4_;
        }
        UnityEngine.Transform::set_rotation(pUVar22,value,UStack_120.klass);
        if (pUVar12 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
          __this_01 = (ProjectileScript *)
                      UnityEngine.GameObject::GetComponent<WWWBehaviorScript>
                                ((UnityEngine_GameObject *)0x0,_DAT_00e68944);
          func_0x00bbf674();
        }
        else {
          __this_01 = (ProjectileScript *)
                      UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar12,_DAT_00e68944)
          ;
        }
        pUVar22 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
        if (pUVar22 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_forward(&UStack_100,pUVar22);
        if (__this_01 == (ProjectileScript *)0x0) {
          func_0x00bbf674();
        }
        (__this_01->dir).x = (float)UStack_100.klass;
        (__this_01->dir).y = (float)UStack_100.monitor;
        (__this_01->dir).z = (float)UStack_100.m_CachedPtr;
        fVar24 = __this->rocketFlySpeed;
        if (__this_01 == (ProjectileScript *)0x0) {
          func_0x00bbf674();
          fVar19 = __this->bombRange;
          fRam00000058 = fVar24;
          func_0x00bbf674();
          fVar24 = __this->hitForce;
          fRam00000054 = fVar19;
          func_0x00bbf674();
          fVar19 = __this->life;
          fRam00000050 = fVar24;
          func_0x00bbf674();
          fVar24 = __this->damage;
          fRam00000068 = fVar19;
          func_0x00bbf674();
          iRam0000006c = (int)fVar24;
          func_0x00bbf674();
        }
        else {
          __this_01->flySpeed = fVar24;
          __this_01->explodeRadius = __this->bombRange;
          __this_01->hitForce = __this->hitForce;
          __this_01->life = __this->life;
          __this_01->damage = (int)__this->damage;
        }
        ProjectileScript::set_GunType(__this_01,0x13,(void *)0x0);
        fVar24 = *pfVar10;
        fVar19 = *pfVar9;
        fVar25 = (__this->aimTarget).x;
        if (__this_01 == (ProjectileScript *)0x0) {
          func_0x00bbf674();
          fRam00000020 = fVar25;
          fRam00000024 = fVar19;
          fRam00000028 = fVar24;
          func_0x00bbf674();
        }
        else {
          (__this_01->targetPos).x = fVar25;
          (__this_01->targetPos).y = fVar19;
          (__this_01->targetPos).z = fVar24;
        }
        __this_01->NeedReflectTime = 3;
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
        iVar13 = UserState::GetWeaponBagIndex(pUVar8,(Weapon *)__this,(void *)0x0);
        if (__this_01 == (ProjectileScript *)0x0) {
          func_0x00bbf674();
        }
        __this_01->bagIndex = (byte)iVar13;
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar7 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar14 = GameApp::GetGameMode(pGVar7,(void *)0x0);
        if (pGVar14 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        bVar3 = GameMode::IsVSMode(pGVar14,(void *)0x0);
        if (bVar3) {
          pPVar17 = GetAimPlayer(__this,method_01);
          if (__this_01 == (ProjectileScript *)0x0) {
            func_0x00bbf674();
            ppPVar15 = (Player **)0x38;
            pPRam00000038 = pPVar17;
            func_0x00bbf674();
            pPVar17 = pPRam00000038;
          }
          else {
            ppPVar15 = &__this_01->trackingPlayer;
            *ppPVar15 = pPVar17;
          }
          if (pPVar17 != (Player *)0x0) {
            if (__this_01 == (ProjectileScript *)0x0) {
              func_0x00bbf674();
              pPVar17 = *ppPVar15;
              if (pPVar17 == (Player *)0x0) {
                func_0x00bbf674();
                pPVar17 = (Player *)0x0;
              }
            }
            Player::GetUserID(pPVar17,(void *)0x0);
          }
        }
        else {
          __this_02 = GetAimEnemy(__this,method_01);
          if (__this_01 == (ProjectileScript *)0x0) {
            func_0x00bbf674();
            ppEVar16 = (Enemy **)0x34;
            pERam00000034 = __this_02;
            func_0x00bbf674();
            __this_02 = pERam00000034;
          }
          else {
            ppEVar16 = &__this_01->trackingEnemy;
            *ppEVar16 = __this_02;
          }
          if (__this_02 != (Enemy *)0x0) {
            if (__this_01 == (ProjectileScript *)0x0) {
              func_0x00bbf674();
              __this_02 = *ppEVar16;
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
        pGVar14 = GameApp::GetGameMode(pGVar7,(void *)0x0);
        if (pGVar14 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        bVar3 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
        if (bVar3) {
          pUVar22 = __this->gunfire;
          if (pUVar22 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_position(&UStack_100,pUVar22);
          if (__this_01 == (ProjectileScript *)0x0) {
            func_0x00bbf674();
          }
          __this_03 = (PlayerFireRocketRequest *)func_0x00bcd2dc(_DAT_00e65010);
          auVar38._4_12_ = extraout_var_09;
          auVar38._0_4_ = extraout_s0_01;
          dir.x = extraout_var_09._8_4_;
          dir.y = (float)extraout_s4_07;
          dir.z = extraout_s5_07;
          PlayerFireRocketRequest::_ctor
                    (__this_03,0x28,auVar38._0_12_,dir,(int)UStack_100.klass,UStack_100.monitor);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar7 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          __this_04 = GameApp::GetNetworkManager(pGVar7,(void *)0x0);
          if (__this_04 == (NetworkManager *)0x0) {
            func_0x00bbf674();
          }
          NetworkManager::SendRequest(__this_04,__this_03,(void *)0x0);
        }
        __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (__this_05 == (AudioManager *)0x0) {
          func_0x00bbf674();
        }
        AudioManager::PlaySound(__this_05,_DAT_00e71bd4,(void *)0x0);
        iVar4 = iVar4 + 1;
      } while (iVar4 != 5);
      __this->attacked = true;
    }
  }
  return;
}
