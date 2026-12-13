// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AdvancedGrenadeLauncher__Attack (AdvancedGrenadeLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x9e974

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::Attack(AdvancedGrenadeLauncher *__this,float deltaTime,void *method)

{
  byte bVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  float extraout_r0;
  AdvancedGrenadeLauncher *pAVar7;
  UnityEngine_Transform *method_00;
  GameApp *pGVar8;
  UserState *pUVar9;
  int iVar10;
  void *method_01;
  UnityEngine_Animation *pUVar11;
  UnityEngine_AnimationState *pUVar12;
  UnityEngine_Object *pUVar13;
  UnityEngine_SpriteRenderer *pUVar14;
  Lobby *pLVar15;
  UIFont *pUVar16;
  GameMode *pGVar17;
  NetworkManager *pNVar18;
  Weapon *w;
  PlayerFireRocketRequest *__this_02;
  System_String *name;
  System_String *pSVar19;
  void *pvVar20;
  int iVar21;
  UnityEngine_GameObject *extraout_r2;
  UnityEngine_GameObject *extraout_r2_00;
  UnityEngine_GameObject *extraout_r2_01;
  void *method_02;
  uint extraout_r3;
  UnityEngine_SpriteRenderer *extraout_r3_00;
  UnityEngine_SpriteRenderer *extraout_r3_01;
  void *extraout_r3_02;
  int *unaff_r4;
  UILabel *pUVar22;
  UILabel *pUVar23;
  AdvancedGrenadeLauncher *pAVar24;
  UnityEngine_Object *pUVar25;
  float unaff_r10;
  UnityEngine_GameObject *pUVar26;
  UnityEngine_GameObject *unaff_r11;
  float fVar27;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector3 UVar28;
  undefined8 extraout_d1;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar32 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  UnityEngine_Quaternion UVar37;
  undefined1 extraout_var_00 [12];
  undefined1 auVar38 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar43 [16];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined8 uVar44;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Vector3 dir_00;
  UnityEngine_Vector3 dir_01;
  UnityEngine_Transform UStackY_294;
  void *pvStackY_27c;
  UnityEngine_Transform UStackY_278;
  AdvancedGrenadeLauncher *pAStackY_268;
  UnityEngine_GameObject *pUStackY_264;
  UILabel *pUStackY_260;
  UnityEngine_SpriteRenderer *pUStackY_25c;
  int ***pppiStackY_254;
  undefined4 uStackY_250;
  int iStackY_24c;
  void *pvStackY_248;
  UnityEngine_GameObject *pUStackY_244;
  UnityEngine_SpriteRenderer *pUStackY_240;
  undefined4 uStackY_23c;
  undefined4 uStackY_238;
  UnityEngine_SpriteRenderer *pUStackY_234;
  UnityEngine_GameObject *pUStackY_230;
  void *pvStackY_22c;
  UnityEngine_Transform UStackY_228;
  UnityEngine_GameObject *pUStackY_218;
  UnityEngine_SpriteRenderer *pUStackY_214;
  undefined4 uStackY_210;
  UnityEngine_Transform UStackY_20c;
  AdvancedGrenadeLauncher *pAStackY_1fc;
  UnityEngine_GameObject *pUStackY_1f8;
  UILabel *pUStackY_1f4;
  UnityEngine_SpriteRenderer *pUStackY_1f0;
  int **ppiStackY_1e8;
  undefined4 uStackY_1e4;
  int iStackY_1e0;
  void *pvStackY_1dc;
  UnityEngine_GameObject *pUStackY_1d8;
  UnityEngine_SpriteRenderer *pUStackY_1d4;
  undefined4 uStackY_1d0;
  undefined4 uStackY_1cc;
  UnityEngine_SpriteRenderer *pUStackY_1c8;
  UnityEngine_GameObject *pUStackY_1c4;
  void *pvStackY_1c0;
  UnityEngine_Transform UStackY_1bc;
  UnityEngine_GameObject *pUStackY_1ac;
  UnityEngine_SpriteRenderer *pUStackY_1a8;
  undefined4 uStackY_1a4;
  UnityEngine_Transform UStackY_1a0;
  float fStackY_190;
  UnityEngine_GameObject *pUStackY_18c;
  System_String *pSStackY_188;
  int iStackY_184;
  int iStackY_180;
  int *piStackY_17c;
  undefined4 uStackY_178;
  int *piStackY_174;
  AdvancedGrenadeLauncher *pAStackY_170;
  int iStackY_16c;
  int aiStackY_168 [2];
  AdvancedGrenadeLauncher *pAVar45;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar46;
  int *piStack_13c;
  undefined4 uStack_138;
  AdvancedGrenadeLauncher *pAStack_134;
  undefined8 uStack_130;
  float fStack_128;
  undefined1 auStack_124 [20];
  float fStack_110;
  UnityEngine_Transform UStack_10c;
  undefined8 uStack_fc;
  undefined1 auStack_f4 [12];
  UnityEngine_Transform UStack_e8;
  undefined4 uStack_d8;
  void *pvStack_d4;
  UnityEngine_Vector3 UStack_d0;
  undefined1 auStack_c4 [20];
  int *piStack_b0;
  void *pvStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [4];
  void *pvStack_9c;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [20];
  float fStack_7c;
  UnityEngine_Vector3 UStack_78;
  UnityEngine_RaycastHit UStack_6c;
  float fStack_40;
  float fStack_3c;
  void *pvStack_38;
  AdvancedGrenadeLauncher *pAStack_34;
  UnityEngine_GameObject *pUStack_30;
  float fStack_2c;
  
  if (cRam0141c868 == '\0') {
    uVar6 = func_0x00e8e7f8(deltaTime,0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8f1d0(0x5f4);
    *(undefined4 *)PTR_DAT_0127d424 = uVar6;
    uVar6 = func_0x00e8f1d0(0x199);
    *(undefined4 *)PTR_DAT_0127d528 = uVar6;
    cRam0141c868 = '\x01';
  }
  UStack_6c.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_6c.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_6c.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_40 = 0.0;
  UStack_6c.m_Normal.y = 0.0;
  fStack_2c = 0.0;
  UStack_78.x = 0.0;
  UStack_78.y = 0.0;
  auStack_90._12_4_ = 0.0;
  auStack_90._16_4_ = 0.0;
  pUStack_30 = (UnityEngine_GameObject *)0x0;
  UStack_78.z = 0.0;
  fStack_7c = 0.0;
  UStack_6c.m_Point.x = 0.0;
  UStack_6c.m_Normal.z = UStack_6c.m_Point.y;
  UStack_6c.m_FaceID = (int)UStack_6c.m_Point.z;
  UStack_6c.m_Distance = UStack_6c.m_Normal.x;
  UStack_6c.m_UV.x = UStack_6c.m_Point.y;
  UStack_6c.m_UV.y = UStack_6c.m_Point.z;
  UStack_6c.m_Collider = (UnityEngine_Collider *)UStack_6c.m_Normal.x;
  fStack_3c = UStack_6c.m_Point.y;
  pvStack_38 = (void *)UStack_6c.m_Point.z;
  pAStack_34 = (AdvancedGrenadeLauncher *)UStack_6c.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
  pAVar7 = (AdvancedGrenadeLauncher *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pAVar24 = __this;
  if ((__this->player != (Player *)0x0) &&
     (method_00 = Player::GetTransform(__this->player,(void *)0x0),
     method_00 != (UnityEngine_Transform *)0x0)) {
    unaff_r11 = (UnityEngine_GameObject *)0x0;
    UVar28 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_90,method_00);
    if (pAVar7 != (AdvancedGrenadeLauncher *)0x0) {
      AudioManager::PlaySoundAt
                ((AudioManager *)pAVar7,*(System_String **)PTR_DAT_0127d424,UVar28,
                 (void *)auStack_90._0_4_);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      unaff_r4 = (int *)auStack_90._8_4_;
      if ((pGVar8 != (GameApp *)0x0) &&
         (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 != (UserState *)0x0)) {
        unaff_r4 = (int *)0x0;
        UserState::UseEnegy(pUVar9,__this->enegyConsume,(void *)0x0);
        PlayGunAnimation(__this,*(System_String **)PTR_DAT_0127d528,8,method_02);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          fStack_40 = 0.0;
        }
        else {
          func_0x00e0c254(&fStack_40,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          pAVar7 = (AdvancedGrenadeLauncher *)__this->cameraComponent;
          unaff_r4 = (int *)0x0;
          ThirdPersonStandardCameraScript::get_ReticlePosition
                    ((ThirdPersonStandardCameraScript *)auStack_98,__this->gameCamera);
          iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
            auVar29._0_8_ =
                 ThirdPersonStandardCameraScript::get_ReticlePosition
                           ((ThirdPersonStandardCameraScript *)auStack_a0,__this->gameCamera);
            auVar29._8_8_ = extraout_d1;
            auVar30._4_12_ = auVar29._4_12_;
            auVar30._0_4_ = pvStack_9c;
            uVar44 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
            uStack_a8 = 0;
            pvStack_ac = (void *)0x0;
            auVar31._0_8_ = FloatVectorSub(uVar44,auVar30._0_8_,2,0x20);
            auVar31._8_8_ = extraout_d1;
            uStack_a4 = 0;
            UnityEngine.Vector3::_ctor
                      (auVar31._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_ac);
            if (pAVar7 != (AdvancedGrenadeLauncher *)0x0) {
              unaff_r11 = (UnityEngine_GameObject *)0x0;
              UnityEngine.Camera::ScreenToWorldPoint
                        ((UnityEngine_Camera *)(auStack_c4 + 0xc),auVar31._0_12_,pAVar7);
              if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                UVar28 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_c4,__this->cameraTransform);
                b.y = (float)extraout_s4;
                b.x = (float)extraout_s3;
                b.z = extraout_s5;
                UVar28 = UnityEngine.Vector3::op_Subtraction(&UStack_d0,UVar28,b,(void *)0x0);
                UStack_78.z = UStack_d0.z;
                UStack_78.x = UStack_d0.x;
                UStack_78.y = UStack_d0.y;
                UnityEngine.Vector3::get_normalized
                          (UVar28,&UStack_e8.m_UnityRuntimeReferenceData.cachedPtr);
                unaff_r4 = piStack_b0;
                pAVar7 = (AdvancedGrenadeLauncher *)auStack_c4._12_4_;
                if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                  UVar28 = UnityEngine.Transform::get_position(&UStack_e8,__this->cameraTransform);
                  UVar28 = UnityEngine.Vector3::op_Multiply(auStack_f4,UVar28,d,(void *)0x0);
                  b_00.y = (float)extraout_s4_00;
                  b_00.x = (float)extraout_s3_00;
                  b_00.z = extraout_s5_00;
                  auVar32._0_12_ =
                       UnityEngine.Vector3::op_Addition
                                 (&UStack_10c.m_UnityRuntimeReferenceData.cachedPtr,UVar28,b_00,
                                  (void *)0x0);
                  __this_00.m_Direction.z = (float)uStack_d8;
                  __this_00.m_Direction.y = (float)UStack_e8.m_UnityRuntimeReferenceData.cachedPtr;
                  __this_00.m_Origin.y = (float)UStack_10c.m_UnityRuntimeReferenceData.cachedPtr;
                  __this_00.m_Origin.x = (float)&fStack_40;
                  __this_00.m_Origin.z = (float)(undefined4)uStack_fc;
                  __this_00.m_Direction.x = (float)uStack_fc._4_4_;
                  UVar28.y = (float)b_00.y;
                  UVar28.x = (float)extraout_s3_01;
                  UVar28.z = b_00.z;
                  auVar32._12_4_ = extraout_s3_01;
                  UnityEngine.Ray::_ctor(__this_00,auVar32._0_12_,UVar28,pvStack_d4);
                  unaff_r10 = fStack_2c;
                  unaff_r11 = pUStack_30;
                  pAVar24 = pAStack_34;
                  puVar4 = PTR_DAT_0127cc1c;
                  iVar10 = *(int *)PTR_DAT_0127cc1c;
                  ray.m_Origin.y = fStack_3c;
                  ray.m_Origin.x = fStack_40;
                  pvVar20 = pvStack_38;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    auVar32._0_4_ = func_0x00e97f1c();
                    auVar32._4_12_ = extraout_var;
                    iVar10 = *(int *)puVar4;
                  }
                  iVar10 = *(int *)(iVar10 + 0x50);
                  uVar6 = 0x447a0000;
                  hitInfo = &UStack_6c;
                  unaff_r4 = (int *)(1 << (*(uint *)(iVar10 + 0xc) & 0x1f) |
                                    1 << (*(uint *)(iVar10 + 4) & 0x1f));
                  uVar46 = 0;
                  method_01 = (void *)(1 << (*(uint *)(iVar10 + 0x24) & 0x1f) |
                                       1 << (*(uint *)(iVar10 + 8) & 0x1f) |
                                       (uint)unaff_r4 | 1 << (*(uint *)(iVar10 + 0x10) & 0x1f) |
                                      1 << (*(uint *)(iVar10 + 0x40) & 0x1f));
                  ray.m_Direction.y = (float)unaff_r11;
                  ray.m_Direction.x = (float)pAVar24;
                  ray.m_Direction.z = unaff_r10;
                  ray.m_Origin.z = (float)pvVar20;
                  pAVar45 = pAVar24;
                  pUVar26 = unaff_r11;
                  fVar27 = unaff_r10;
                  bVar5 = UnityEngine.Physics::Raycast
                                    ((void *)0x0,ray,hitInfo,auVar32._0_4_,0x447a0000,method_01);
                  pAVar7 = __this;
                  if (bVar5) {
                    __this_01.m_Normal.z = (float)pUVar26;
                    __this_01.m_Normal.y = (float)pAVar45;
                    __this_01.m_FaceID = (int)fVar27;
                    __this_01.m_Distance = (float)hitInfo;
                    __this_01.m_UV.x = (float)uVar6;
                    __this_01.m_UV.y = (float)method_01;
                    __this_01.m_Collider = (UnityEngine_Collider *)uVar46;
                    __this_01.m_Point.y = (float)&UStack_6c;
                    __this_01.m_Point.x = (float)&UStack_10c;
                    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                    UnityEngine.RaycastHit::get_point(__this_01,pvVar20);
                  }
                  else {
                    if (__this->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000a2e06;
                    UnityEngine.Transform::TransformPoint
                              ((UnityEngine_Transform *)(auStack_124 + 0xc),auVar32._0_4_,
                               auVar32._4_4_,auVar32._8_4_,__this->cameraTransform);
                    UStack_10c.m_UnityRuntimeReferenceData.instanceID = (int)fStack_110;
                    UStack_10c._0_8_ = auStack_124._12_8_;
                  }
                  (__this->aimTarget).z = (float)UStack_10c.m_UnityRuntimeReferenceData.instanceID;
                  (__this->aimTarget).x = (float)UStack_10c.klass;
                  (__this->aimTarget).y = (float)UStack_10c.monitor;
                  if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                    unaff_r10 = (__this->aimTarget).x;
                    pAVar24 = (AdvancedGrenadeLauncher *)0x0;
                    unaff_r4 = (int *)(__this->aimTarget).z;
                    UVar28 = UnityEngine.Transform::get_position
                                       ((UnityEngine_Transform *)auStack_124,__this->gunfire);
                    b_01.y = (float)extraout_s4_01;
                    b_01.x = (float)extraout_s3_02;
                    b_01.z = extraout_s5_01;
                    UVar28 = UnityEngine.Vector3::op_Subtraction
                                       (&uStack_130,UVar28,b_01,(void *)0x0);
                    fStack_7c = fStack_128;
                    auStack_90._12_4_ = (float)uStack_130;
                    auStack_90._16_4_ = uStack_130._4_4_;
                    auVar33._0_12_ = UnityEngine.Vector3::get_normalized(UVar28,&piStack_13c);
                    auVar33._12_4_ = extraout_s3_03;
                    auVar34._4_12_ = auVar33._4_12_;
                    auVar34._0_4_ = 0x3e4ccccd;
                    auVar35._0_8_ = auVar34._0_8_;
                    auVar35._8_4_ = uStack_138;
                    auVar35._12_4_ = extraout_s3_03;
                    if (__this->poisonZoneTimer != (Timer *)0x0) {
                      auVar36._8_8_ = auVar35._8_8_;
                      auVar36._0_8_ = FloatVectorAdd(auVar36._8_8_,auVar35._0_8_,2);
                      bVar5 = Timer::Ready(__this->poisonZoneTimer,(void *)0x0);
                      if (!bVar5) {
                        iVar10 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
                        if (iVar10 < 0x1e) {
                          CreateTrackingGrenade(__this,auVar36._0_12_,piStack_13c);
                        }
                        else {
                          CreateNormalGrenade(__this,auVar36._0_12_,piStack_13c);
                        }
                        return;
                      }
                      unaff_r4 = piStack_13c;
                      pAVar24 = pAStack_134;
                      if (__this->poisonZoneTimer != (Timer *)0x0) {
                        Timer::Do(__this->poisonZoneTimer,(void *)0x0);
                        CreateTrackingPoisonGrenade(__this,auVar36._0_12_,piStack_13c);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000a2e06:
  fVar27 = (float)func_0x00e899f0();
  iVar10 = *unaff_r4;
  iVar21 = unaff_r4[1];
  aiStackY_168[0] = unaff_r4[4];
  piStackY_174 = unaff_r4 + 5;
  iStackY_16c = unaff_r4[3] + -0x4c;
  aiStackY_168[1] = 0xa2e0b;
  pAStackY_170 = pAVar7;
  if ((*(UnityEngine_GameObject **)(iVar10 + 0x28) != (UnityEngine_GameObject *)0x0) &&
     (pUVar11 = UnityEngine.GameObject::get_animation
                          (*(UnityEngine_GameObject **)(iVar10 + 0x28),(void *)0x0),
     pUVar11 != (UnityEngine_Animation *)0x0)) {
    bVar5 = UnityEngine.Animation::IsPlaying(pUVar11,name,(void *)0x0);
    if (bVar5) {
      return;
    }
    if (((*(UnityEngine_GameObject **)(iVar10 + 0x28) != (UnityEngine_GameObject *)0x0) &&
        (pUVar11 = UnityEngine.GameObject::get_animation
                             (*(UnityEngine_GameObject **)(iVar10 + 0x28),(void *)0x0),
        pUVar11 != (UnityEngine_Animation *)0x0)) &&
       (pUVar12 = UnityEngine.Animation::get_Item(pUVar11,name,(void *)0x0),
       pUVar12 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_wrapMode(pUVar12,iVar21,(void *)0x0);
      if (((*(UnityEngine_GameObject **)(iVar10 + 0x28) != (UnityEngine_GameObject *)0x0) &&
          (pUVar11 = UnityEngine.GameObject::get_animation
                               (*(UnityEngine_GameObject **)(iVar10 + 0x28),(void *)0x0),
          pUVar11 != (UnityEngine_Animation *)0x0)) &&
         (pUVar12 = UnityEngine.Animation::get_Item(pUVar11,name,(void *)0x0),
         pUVar12 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_speed(pUVar12,fVar27,(void *)0x3f800000);
        if ((*(UnityEngine_GameObject **)(iVar10 + 0x28) != (UnityEngine_GameObject *)0x0) &&
           (pUVar11 = UnityEngine.GameObject::get_animation
                                (*(UnityEngine_GameObject **)(iVar10 + 0x28),(void *)0x0),
           pUVar11 != (UnityEngine_Animation *)0x0)) {
          if (pcRam01423df4 == (code *)0x0) {
            pcRam01423df4 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                         ,name,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423df4)(pUVar11,name,0);
          return;
        }
      }
    }
  }
  uVar44 = func_0x00e899f0();
  pvStackY_1c0 = (void *)((ulonglong)uVar44 >> 0x20);
  pAVar7 = (AdvancedGrenadeLauncher *)uVar44;
  uStackY_178 = 0xa2e95;
  pUVar22 = (UILabel *)0x141c874;
  UStackY_1a0.m_UnityRuntimeReferenceData.cachedPtr = pAVar24;
  fStackY_190 = unaff_r10;
  pUStackY_18c = unaff_r11;
  pSStackY_188 = name;
  iStackY_184 = iVar10;
  iStackY_180 = iVar21;
  piStackY_17c = aiStackY_168;
  if (cRam0141c874 == '\x01') {
    pSVar19 = *(System_String **)PTR_DAT_0127d3fc;
  }
  else {
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar6;
    uVar6 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar6;
    uVar6 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar6;
    pSVar19 = (System_String *)func_0x00e8f1d0(0x46d);
    *(System_String **)PTR_DAT_0127d3fc = pSVar19;
    cRam0141c874 = '\x01';
  }
  pUStackY_1c4 = extraout_r2;
  pUVar13 = UnityEngine.Resources::Load((void *)0x0,pSVar19,(void *)0x0);
  pUVar25 = (UnityEngine_Object *)0x0;
  if ((pUVar13 != (UnityEngine_Object *)0x0) && (pUVar13->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar25 = pUVar13;
  }
  pUVar14 = extraout_r3_00;
  if (pAVar7->gunfire != (UnityEngine_Transform *)0x0) {
    unaff_r11 = (UnityEngine_GameObject *)0x0;
    UVar28 = UnityEngine.Transform::get_position(&UStackY_1a0,pAVar7->gunfire);
    pvStackY_1dc = (void *)0x0;
    pUStackY_1c8 = extraout_r3_00;
    UVar37 = UnityEngine.Quaternion::LookRotation
                       (&UStackY_1bc.m_UnityRuntimeReferenceData.cachedPtr,UVar28,(void *)0x0);
    iStackY_1e0 = UStackY_1a0.m_UnityRuntimeReferenceData.instanceID;
    pvStackY_1dc = UStackY_1bc.m_UnityRuntimeReferenceData.cachedPtr;
    pUStackY_1d8 = pUStackY_1ac;
    pUStackY_1d4 = pUStackY_1a8;
    uStackY_1d0 = uStackY_1a4;
    uStackY_1cc = 0;
    rotation.x = UVar37.w;
    rotation.y = (float)extraout_s4_02;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_02;
    pUVar22 = (UILabel *)
              UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar25,UVar37._0_12_,rotation,UStackY_1a0.klass);
    pUVar14 = pUStackY_1a8;
    if (((pUVar22 != (UILabel *)0x0) && (pUVar22->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar22 != (UILabel *)0x0)) {
      pUVar14 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar22,*(void **)PTR_DAT_0127d250);
      pUVar22 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar22,*(void **)PTR_DAT_0127d244);
      if (pUVar14 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar14[1].m_UnityRuntimeReferenceData.instanceID = (int)pvStackY_1c0;
        puVar4 = PTR_DAT_0127cbe4;
        pUVar14[1].m_UnityRuntimeReferenceData.cachedPtr = pUStackY_1c4;
        pUVar14[2].klass = pUStackY_1c8;
        pUVar14[1].monitor = (void *)0x41000000;
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
          auVar2._12_4_ = 0;
          auVar2._0_12_ = extraout_var_00;
          UVar37 = (UnityEngine_Quaternion)(auVar2 << 0x20);
        }
        pLVar15 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        unaff_r11 = pUStackY_1c4;
        if ((pLVar15 != (Lobby *)0x0) &&
           (pUVar16 = (UIFont *)Lobby::GetChannelID(pLVar15,(void *)0x0), pUVar22 != (UILabel *)0x0)
           ) {
          pUVar22->mFont = pUVar16;
          bVar1 = pAVar7->trackID;
          *(byte *)((int)&pUVar22->mGeom + 2) = bVar1;
          pvVar20 = (void *)((bVar1 + 1) % 100);
          pAVar7->trackID = (byte)pvVar20;
          *(undefined1 *)&pUVar22->mText = 1;
          iVar10 = get_poisonZoneDamage(pAVar7,pvVar20);
          pUVar22->mMaxLineWidth = iVar10;
          *(float *)&pUVar22->mEncoding = pAVar7->poisonZoneTime;
          (pUVar22->mDiffScale).y = pAVar7->trackSpeed;
          (pUVar22->mDiffRot).x = pAVar7->trackRange;
          *(void **)&pUVar22->mChanged = pvStackY_1c0;
          pUVar22->mGo = pUStackY_1c4;
          (pUVar22->mDiffPos).x = (float)pUStackY_1c8;
          (pUVar22->mDiffRot).y = pAVar7->rocketFlySpeed;
          (pUVar22->mDiffPos).z = pAVar7->bombRange;
          (pUVar22->mDiffPos).y = pAVar7->hitForce;
          (pUVar22->mDiffScale).z = 8.0;
          auVar38._4_12_ = UVar37._4_12_;
          auVar38._0_4_ = pAVar7->damage;
          uVar44 = FPToFixed(auVar38._0_8_,0,0,3,0x20);
          pUVar22->mVisibleFlag = (int)uVar44;
          TrackingGrenadeShotScript::set_GunType
                    ((TrackingGrenadeShotScript *)pUVar22,0x18,(void *)0x0);
          pUVar14 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127cb14;
          uVar44 = *(undefined8 *)&pAVar7->aimTarget;
          pUVar22->mDepth = (int)(pAVar7->aimTarget).z;
          *(undefined8 *)&(pUVar22->mColor).a = uVar44;
          if (((*(byte *)(*(int *)pUVar14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pUVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar8 != (GameApp *)0x0) &&
             (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 != (UserState *)0x0)) {
            iVar10 = UserState::GetWeaponBagIndex(pUVar9,(Weapon *)pAVar7,(void *)0x0);
            *(char *)((int)&pUVar22->mGeom + 1) = (char)iVar10;
            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar8 != (GameApp *)0x0) &&
               (pGVar17 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar17 != (GameMode *)0x0)) {
              bVar5 = GameMode::IsMultiPlayer(pGVar17,(void *)0x0);
              if (!bVar5) {
                return;
              }
              if (pAVar7->gunfire != (UnityEngine_Transform *)0x0) {
                pUVar25 = (UnityEngine_Object *)0x0;
                UnityEngine.Transform::get_position(&UStackY_1bc,pAVar7->gunfire);
                pUVar22 = (UILabel *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                auVar39._4_12_ = extraout_var_01;
                auVar39._0_4_ = extraout_s0;
                iStackY_1e0 = UStackY_1bc.m_UnityRuntimeReferenceData.instanceID;
                pvStackY_1dc = pvStackY_1c0;
                pUStackY_1d8 = pUStackY_1c4;
                pUStackY_1d4 = pUStackY_1c8;
                uStackY_1d0 = 0;
                dir.x = extraout_var_01._8_4_;
                dir.y = (float)extraout_s4_03;
                dir.z = extraout_s5_03;
                PlayerFireRocketRequest::_ctor
                          ((PlayerFireRocketRequest *)pUVar22,0x19,auVar39._0_12_,dir,
                           UStackY_1bc.klass);
                if (((*(byte *)(*(int *)pUVar14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pUVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar8 != (GameApp *)0x0) &&
                   (pNVar18 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
                   pNVar18 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar18,pUVar22,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar44 = func_0x00e899f0();
  pvStackY_22c = (void *)((ulonglong)uVar44 >> 0x20);
  pAVar24 = (AdvancedGrenadeLauncher *)uVar44;
  uStackY_1e4 = 0xa31f5;
  pUVar23 = (UILabel *)0x141c870;
  UStackY_20c.m_UnityRuntimeReferenceData.cachedPtr = pUVar25;
  pAStackY_1fc = pAVar7;
  pUStackY_1f8 = unaff_r11;
  pUStackY_1f4 = pUVar22;
  pUStackY_1f0 = pUVar14;
  ppiStackY_1e8 = &piStackY_17c;
  if (cRam0141c870 == '\x01') {
    pSVar19 = *(System_String **)PTR_DAT_0127d3fc;
  }
  else {
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar6;
    uVar6 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar6;
    uVar6 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar6;
    pSVar19 = (System_String *)func_0x00e8f1d0(0x46d);
    *(System_String **)PTR_DAT_0127d3fc = pSVar19;
    cRam0141c870 = '\x01';
  }
  pUStackY_230 = extraout_r2_00;
  pUVar13 = UnityEngine.Resources::Load((void *)0x0,pSVar19,(void *)0x0);
  pUVar25 = (UnityEngine_Object *)0x0;
  if ((pUVar13 != (UnityEngine_Object *)0x0) && (pUVar13->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar25 = pUVar13;
  }
  pUVar14 = extraout_r3_01;
  if (pAVar24->gunfire != (UnityEngine_Transform *)0x0) {
    unaff_r11 = (UnityEngine_GameObject *)0x0;
    UVar28 = UnityEngine.Transform::get_position(&UStackY_20c,pAVar24->gunfire);
    pvStackY_248 = (void *)0x0;
    pUStackY_234 = extraout_r3_01;
    UVar37 = UnityEngine.Quaternion::LookRotation
                       (&UStackY_228.m_UnityRuntimeReferenceData.cachedPtr,UVar28,(void *)0x0);
    iStackY_24c = UStackY_20c.m_UnityRuntimeReferenceData.instanceID;
    pvStackY_248 = UStackY_228.m_UnityRuntimeReferenceData.cachedPtr;
    pUStackY_244 = pUStackY_218;
    pUStackY_240 = pUStackY_214;
    uStackY_23c = uStackY_210;
    uStackY_238 = 0;
    rotation_00.x = UVar37.w;
    rotation_00.y = (float)extraout_s4_04;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_04;
    pUVar23 = (UILabel *)
              UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar25,UVar37._0_12_,rotation_00,UStackY_20c.klass);
    pUVar14 = pUStackY_214;
    if (((pUVar23 != (UILabel *)0x0) && (pUVar23->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar23 != (UILabel *)0x0)) {
      pUVar14 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar23,*(void **)PTR_DAT_0127d250);
      pUVar23 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar23,*(void **)PTR_DAT_0127d244);
      if (pUVar14 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar14[1].m_UnityRuntimeReferenceData.instanceID = (int)pvStackY_22c;
        puVar4 = PTR_DAT_0127cbe4;
        pUVar14[1].m_UnityRuntimeReferenceData.cachedPtr = pUStackY_230;
        pUVar14[2].klass = pUStackY_234;
        pUVar14[1].monitor = (void *)0x41000000;
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
          auVar3._12_4_ = 0;
          auVar3._0_12_ = extraout_var_02;
          UVar37 = (UnityEngine_Quaternion)(auVar3 << 0x20);
        }
        pLVar15 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        unaff_r11 = pUStackY_230;
        if ((pLVar15 != (Lobby *)0x0) &&
           (pUVar16 = (UIFont *)Lobby::GetChannelID(pLVar15,(void *)0x0), pUVar23 != (UILabel *)0x0)
           ) {
          pUVar23->mFont = pUVar16;
          bVar1 = pAVar24->trackID;
          *(byte *)((int)&pUVar23->mGeom + 2) = bVar1;
          pvVar20 = (void *)((bVar1 + 1) % 100);
          pAVar24->trackID = (byte)pvVar20;
          iVar10 = get_poisonZoneDamage(pAVar24,pvVar20);
          pUVar23->mMaxLineWidth = iVar10;
          *(float *)&pUVar23->mEncoding = pAVar24->poisonZoneTime;
          (pUVar23->mDiffScale).y = pAVar24->trackSpeed;
          (pUVar23->mDiffRot).x = pAVar24->trackRange;
          *(void **)&pUVar23->mChanged = pvStackY_22c;
          pUVar23->mGo = pUStackY_230;
          (pUVar23->mDiffPos).x = (float)pUStackY_234;
          (pUVar23->mDiffRot).y = pAVar24->rocketFlySpeed;
          (pUVar23->mDiffPos).z = pAVar24->bombRange;
          (pUVar23->mDiffPos).y = pAVar24->hitForce;
          (pUVar23->mDiffScale).z = 8.0;
          auVar40._4_12_ = UVar37._4_12_;
          auVar40._0_4_ = pAVar24->damage;
          uVar44 = FPToFixed(auVar40._0_8_,0,0,3,0x20);
          pUVar23->mVisibleFlag = (int)uVar44;
          TrackingGrenadeShotScript::set_GunType
                    ((TrackingGrenadeShotScript *)pUVar23,0x18,(void *)0x0);
          pUVar14 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127cb14;
          uVar44 = *(undefined8 *)&pAVar24->aimTarget;
          pUVar23->mDepth = (int)(pAVar24->aimTarget).z;
          *(undefined8 *)&(pUVar23->mColor).a = uVar44;
          if (((*(byte *)(*(int *)pUVar14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pUVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar8 != (GameApp *)0x0) &&
             (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 != (UserState *)0x0)) {
            iVar10 = UserState::GetWeaponBagIndex(pUVar9,(Weapon *)pAVar24,(void *)0x0);
            *(char *)((int)&pUVar23->mGeom + 1) = (char)iVar10;
            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar8 != (GameApp *)0x0) &&
               (pGVar17 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar17 != (GameMode *)0x0)) {
              bVar5 = GameMode::IsMultiPlayer(pGVar17,(void *)0x0);
              if (!bVar5) {
                return;
              }
              if (pAVar24->gunfire != (UnityEngine_Transform *)0x0) {
                pUVar25 = (UnityEngine_Object *)0x0;
                UnityEngine.Transform::get_position(&UStackY_228,pAVar24->gunfire);
                pUVar23 = (UILabel *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                auVar41._4_12_ = extraout_var_03;
                auVar41._0_4_ = extraout_s0_00;
                iStackY_24c = UStackY_228.m_UnityRuntimeReferenceData.instanceID;
                pvStackY_248 = pvStackY_22c;
                pUStackY_244 = pUStackY_230;
                pUStackY_240 = pUStackY_234;
                uStackY_23c = 0;
                dir_00.x = extraout_var_03._8_4_;
                dir_00.y = (float)extraout_s4_05;
                dir_00.z = extraout_s5_05;
                PlayerFireRocketRequest::_ctor
                          ((PlayerFireRocketRequest *)pUVar23,0x19,auVar41._0_12_,dir_00,
                           UStackY_228.klass);
                if (((*(byte *)(*(int *)pUVar14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pUVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar8 != (GameApp *)0x0) &&
                   (pNVar18 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
                   pNVar18 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar18,pUVar23,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar44 = func_0x00e899f0();
  iVar10 = (int)((ulonglong)uVar44 >> 0x20);
  w = (Weapon *)uVar44;
  uStackY_250 = 0xa354f;
  UStackY_278.m_UnityRuntimeReferenceData.cachedPtr = pUVar25;
  pAStackY_268 = pAVar24;
  pUStackY_264 = unaff_r11;
  pUStackY_260 = pUVar23;
  pUStackY_25c = pUVar14;
  pppiStackY_254 = &ppiStackY_1e8;
  if (cRam0141c86c == '\x01') {
    pSVar19 = *(System_String **)PTR_DAT_0127d3e8;
  }
  else {
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar6;
    uVar6 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar6;
    uVar6 = func_0x00e8e864(0x800001d1);
    *(undefined4 *)PTR_DAT_0127d23c = uVar6;
    pSVar19 = (System_String *)func_0x00e8f1d0(0x467);
    *(System_String **)PTR_DAT_0127d3e8 = pSVar19;
    cRam0141c86c = '\x01';
  }
  pUVar25 = UnityEngine.Resources::Load((void *)0x0,pSVar19,(void *)0x0);
  pUVar26 = (UnityEngine_GameObject *)(UnityEngine_Object *)0x0;
  if ((pUVar25 != (UnityEngine_Object *)0x0) && (pUVar25->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar26 = (UnityEngine_GameObject *)pUVar25;
  }
  if (w->gunfire != (UnityEngine_Transform *)0x0) {
    UVar28 = UnityEngine.Transform::get_position(&UStackY_278,w->gunfire);
    UVar37 = UnityEngine.Quaternion::LookRotation
                       (&UStackY_294.m_UnityRuntimeReferenceData.cachedPtr,UVar28,(void *)0x0);
    rotation_01.x = UVar37.w;
    rotation_01.y = (float)extraout_s4_06;
    rotation_01.w = (float)extraout_s6_01;
    rotation_01.z = (float)extraout_s5_06;
    pUVar25 = UnityEngine.Object::Instantiate
                        ((void *)0x0,(UnityEngine_Object *)pUVar26,UVar37._0_12_,rotation_01,
                         UStackY_278.klass);
    if (((pUVar25 != (UnityEngine_Object *)0x0) && (pUVar25->klass == *(void **)PTR_DAT_0127c750))
       && (pUVar25 != (UnityEngine_Object *)0x0)) {
      pUVar14 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar25,*(void **)PTR_DAT_0127d250);
      pUVar23 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar25,*(void **)PTR_DAT_0127d23c);
      iVar21 = 0;
      pUVar22 = pUVar23;
      if (pUVar14 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar22 = (UILabel *)0x41000000;
        pUVar14[1].monitor = (void *)0x41000000;
        pUVar14[1].m_UnityRuntimeReferenceData.instanceID = iVar10;
        pUVar14[1].m_UnityRuntimeReferenceData.cachedPtr = extraout_r2_01;
        pUVar14[2].klass = extraout_r3_02;
        pvStackY_27c = extraout_r3_02;
        pUVar26 = extraout_r2_01;
        iVar21 = iVar10;
      }
      if (pUVar14 != (UnityEngine_SpriteRenderer *)0x0 && pUVar23 != (UILabel *)0x0) {
        pUVar23->mChanged = (bool)(char)iVar21;
        pUVar23->mPlayMode = (bool)(char)((uint)iVar21 >> 8);
        *(short *)&pUVar23->field_0x3a = (short)((uint)iVar21 >> 0x10);
        pUVar23->mGo = pUVar26;
        (pUVar23->mDiffPos).x = (float)pvStackY_27c;
        (pUVar23->mDiffRot).x = (float)w[1].klass;
        (pUVar23->mDiffPos).z = w->bombRange;
        (pUVar23->mDiffPos).y = w->hitForce;
        (pUVar23->mDiffScale).x = (float)pUVar22;
        puVar4 = PTR_DAT_0127cb14;
        auVar42._4_12_ = UVar37._4_12_;
        auVar42._0_4_ = w->damage;
        uVar44 = FPToFixed(auVar42._0_8_,0,0,3,0x20);
        (pUVar23->mDiffScale).y = (float)uVar44;
        pUVar23->mPanel = (UIPanel *)0x18;
        uVar44 = *(undefined8 *)&w->aimTarget;
        pUVar23->mDepth = (int)(w->aimTarget).z;
        *(undefined8 *)&(pUVar23->mColor).a = uVar44;
        iVar10 = *(int *)puVar4;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar8 != (GameApp *)0x0) &&
           (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 != (UserState *)0x0)) {
          iVar10 = UserState::GetWeaponBagIndex(pUVar9,w,(void *)0x0);
          *(char *)((int)&(pUVar23->mDiffScale).z + 1) = (char)iVar10;
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar8 != (GameApp *)0x0) &&
             (pGVar17 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar17 != (GameMode *)0x0)) {
            bVar5 = GameMode::IsMultiPlayer(pGVar17,(void *)0x0);
            if (!bVar5) {
              return;
            }
            if (w->gunfire != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStackY_294,w->gunfire);
              __this_02 = (PlayerFireRocketRequest *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              auVar43._4_12_ = extraout_var_04;
              auVar43._0_4_ = extraout_s0_01;
              dir_01.x = extraout_var_04._8_4_;
              dir_01.y = (float)extraout_s4_07;
              dir_01.z = extraout_s5_07;
              PlayerFireRocketRequest::_ctor(__this_02,0x18,auVar43._0_12_,dir_01,UStackY_294.klass)
              ;
              iVar10 = *(int *)puVar4;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar8 != (GameApp *)0x0) &&
                 (pNVar18 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
                 pNVar18 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar18,__this_02,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar44 = func_0x00e899f0();
  *(int *)((int)uVar44 + 0x34) = (int)((ulonglong)uVar44 >> 0x20);
  return;
}
