// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AdvancedGrenadeLauncher__DamageBoothByArmor (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x9e8e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::DamageBoothByArmor(AdvancedGrenadeLauncher *__this,void *method)

{
  byte bVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined *puVar4;
  bool bVar5;
  PlayerSkill *pPVar6;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  AdvancedGrenadeLauncher *pAVar7;
  undefined4 uVar8;
  float extraout_r0_02;
  AdvancedGrenadeLauncher *pAVar9;
  UnityEngine_Transform *method_00;
  GameApp *pGVar10;
  UserState *pUVar11;
  int iVar12;
  void *method_01;
  UnityEngine_Animation *pUVar13;
  UnityEngine_AnimationState *pUVar14;
  UnityEngine_Object *pUVar15;
  UnityEngine_SpriteRenderer *pUVar16;
  Lobby *pLVar17;
  UIFont *pUVar18;
  GameMode *pGVar19;
  NetworkManager *pNVar20;
  Weapon *w;
  PlayerFireRocketRequest *__this_02;
  System_String *name;
  System_String *pSVar21;
  void *pvVar22;
  int iVar23;
  UnityEngine_GameObject *extraout_r2;
  UnityEngine_GameObject *extraout_r2_00;
  UnityEngine_GameObject *extraout_r2_01;
  void *method_02;
  uint extraout_r3;
  UnityEngine_SpriteRenderer *extraout_r3_00;
  UnityEngine_SpriteRenderer *extraout_r3_01;
  void *extraout_r3_02;
  int *piVar24;
  UILabel *pUVar25;
  UILabel *pUVar26;
  AdvancedGrenadeLauncher *pAVar27;
  UnityEngine_Object *pUVar28;
  float unaff_r10;
  UnityEngine_GameObject *pUVar29;
  UnityEngine_GameObject *unaff_r11;
  float fVar30;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector3 UVar31;
  undefined8 extraout_d1;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar35 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  UnityEngine_Quaternion UVar40;
  undefined1 extraout_var_00 [12];
  undefined1 auVar41 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar43 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar46 [16];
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
  undefined8 unaff_d8;
  undefined8 uVar47;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Vector3 dir_00;
  UnityEngine_Vector3 dir_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Transform UStackY_2bc;
  void *pvStackY_2a4;
  UnityEngine_Transform UStackY_2a0;
  AdvancedGrenadeLauncher *pAStackY_290;
  UnityEngine_GameObject *pUStackY_28c;
  UILabel *pUStackY_288;
  UnityEngine_SpriteRenderer *pUStackY_284;
  int ***pppiStackY_27c;
  undefined4 uStackY_278;
  int iStackY_274;
  void *pvStackY_270;
  UnityEngine_GameObject *pUStackY_26c;
  UnityEngine_SpriteRenderer *pUStackY_268;
  undefined4 uStackY_264;
  undefined4 uStackY_260;
  UnityEngine_SpriteRenderer *pUStackY_25c;
  UnityEngine_GameObject *pUStackY_258;
  void *pvStackY_254;
  UnityEngine_Transform UStackY_250;
  UnityEngine_GameObject *pUStackY_240;
  UnityEngine_SpriteRenderer *pUStackY_23c;
  undefined4 uStackY_238;
  UnityEngine_Transform UStackY_234;
  AdvancedGrenadeLauncher *pAStackY_224;
  UnityEngine_GameObject *pUStackY_220;
  UILabel *pUStackY_21c;
  UnityEngine_SpriteRenderer *pUStackY_218;
  int **ppiStackY_210;
  undefined4 uStackY_20c;
  int iStackY_208;
  void *pvStackY_204;
  UnityEngine_GameObject *pUStackY_200;
  UnityEngine_SpriteRenderer *pUStackY_1fc;
  undefined4 uStackY_1f8;
  undefined4 uStackY_1f4;
  UnityEngine_SpriteRenderer *pUStackY_1f0;
  UnityEngine_GameObject *pUStackY_1ec;
  void *pvStackY_1e8;
  UnityEngine_Transform UStackY_1e4;
  UnityEngine_GameObject *pUStackY_1d4;
  UnityEngine_SpriteRenderer *pUStackY_1d0;
  undefined4 uStackY_1cc;
  UnityEngine_Transform UStackY_1c8;
  float fStackY_1b8;
  UnityEngine_GameObject *pUStackY_1b4;
  System_String *pSStackY_1b0;
  int iStackY_1ac;
  int iStackY_1a8;
  int *piStackY_1a4;
  undefined4 uStackY_1a0;
  int *piStackY_19c;
  AdvancedGrenadeLauncher *pAStackY_198;
  int iStackY_194;
  int aiStackY_190 [2];
  AdvancedGrenadeLauncher *pAVar48;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar49;
  int *piStack_164;
  undefined4 uStack_160;
  AdvancedGrenadeLauncher *pAStack_15c;
  undefined8 uStack_158;
  float fStack_150;
  undefined1 auStack_14c [20];
  float fStack_138;
  UnityEngine_Transform UStack_134;
  undefined8 uStack_124;
  undefined1 auStack_11c [12];
  UnityEngine_Transform UStack_110;
  undefined4 uStack_100;
  void *pvStack_fc;
  UnityEngine_Vector3 UStack_f8;
  undefined1 auStack_ec [20];
  int *piStack_d8;
  void *pvStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [4];
  void *pvStack_c4;
  undefined1 auStack_c0 [8];
  undefined1 auStack_b8 [20];
  float fStack_a4;
  UnityEngine_Vector3 UStack_a0;
  UnityEngine_RaycastHit UStack_94;
  float fStack_68;
  float fStack_64;
  void *pvStack_60;
  AdvancedGrenadeLauncher *pAStack_5c;
  UnityEngine_GameObject *pUStack_58;
  float fStack_54;
  undefined8 uStack_50;
  
  Weapon::DamageBoothByArmor((Weapon *)__this,(void *)0x0);
  if (__this->player != (Player *)0x0) {
    unaff_d8._0_4_ = __this->damage;
    pPVar6 = Player::GetSkills(__this->player,(void *)0x0);
    if (pPVar6 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar6,0x10,(void *)0x0);
      uVar47 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar47 = FloatVectorMult(unaff_d8,uVar47,2,0x20);
      __this->damage = (float)uVar47;
      return;
    }
  }
  uVar47 = func_0x00e899f0();
  pPVar6 = (PlayerSkill *)((ulonglong)uVar47 >> 0x20);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar47,pPVar6,(void *)0x0);
  if (pPVar6 != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(pPVar6,0x10,(void *)0x0);
    uVar47 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
    FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar47,2,0x20);
    return;
  }
  pAVar7 = (AdvancedGrenadeLauncher *)func_0x00e899f0();
  uStack_50 = unaff_d8;
  if (cRam0141c868 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    uVar8 = func_0x00e8f1d0(0x5f4);
    *(undefined4 *)PTR_DAT_0127d424 = uVar8;
    uVar8 = func_0x00e8f1d0(0x199);
    *(undefined4 *)PTR_DAT_0127d528 = uVar8;
    cRam0141c868 = '\x01';
  }
  UStack_94.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_94.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_94.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_68 = 0.0;
  UStack_94.m_Normal.y = 0.0;
  fStack_54 = 0.0;
  UStack_a0.x = 0.0;
  UStack_a0.y = 0.0;
  auStack_b8._12_4_ = 0.0;
  auStack_b8._16_4_ = 0.0;
  pUStack_58 = (UnityEngine_GameObject *)0x0;
  UStack_a0.z = 0.0;
  fStack_a4 = 0.0;
  UStack_94.m_Point.x = 0.0;
  UStack_94.m_Normal.z = UStack_94.m_Point.y;
  UStack_94.m_FaceID = (int)UStack_94.m_Point.z;
  UStack_94.m_Distance = UStack_94.m_Normal.x;
  UStack_94.m_UV.x = UStack_94.m_Point.y;
  UStack_94.m_UV.y = UStack_94.m_Point.z;
  UStack_94.m_Collider = (UnityEngine_Collider *)UStack_94.m_Normal.x;
  fStack_64 = UStack_94.m_Point.y;
  pvStack_60 = (void *)UStack_94.m_Point.z;
  pAStack_5c = (AdvancedGrenadeLauncher *)UStack_94.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  pAVar7->lastAttackTime = extraout_r0_02;
  Weapon::SetLastAttackTimeShared((Weapon *)pAVar7,(void *)0x0);
  pAVar9 = (AdvancedGrenadeLauncher *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
  piVar24 = (int *)0x0;
  pAVar27 = pAVar7;
  if ((pAVar7->player != (Player *)0x0) &&
     (method_00 = Player::GetTransform(pAVar7->player,(void *)0x0),
     method_00 != (UnityEngine_Transform *)0x0)) {
    unaff_r11 = (UnityEngine_GameObject *)0x0;
    UVar31 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_b8,method_00);
    if (pAVar9 != (AdvancedGrenadeLauncher *)0x0) {
      AudioManager::PlaySoundAt
                ((AudioManager *)pAVar9,*(System_String **)PTR_DAT_0127d424,UVar31,
                 (void *)auStack_b8._0_4_);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      piVar24 = (int *)auStack_b8._8_4_;
      if ((pGVar10 != (GameApp *)0x0) &&
         (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0), pUVar11 != (UserState *)0x0)) {
        piVar24 = (int *)0x0;
        UserState::UseEnegy(pUVar11,pAVar7->enegyConsume,(void *)0x0);
        PlayGunAnimation(pAVar7,*(System_String **)PTR_DAT_0127d528,8,method_02);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          fStack_68 = 0.0;
        }
        else {
          func_0x00e0c254(&fStack_68,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        if (pAVar7->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          pAVar9 = (AdvancedGrenadeLauncher *)pAVar7->cameraComponent;
          piVar24 = (int *)0x0;
          ThirdPersonStandardCameraScript::get_ReticlePosition
                    ((ThirdPersonStandardCameraScript *)auStack_c0,pAVar7->gameCamera);
          iVar12 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          if (pAVar7->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
            auVar32._0_8_ =
                 ThirdPersonStandardCameraScript::get_ReticlePosition
                           ((ThirdPersonStandardCameraScript *)auStack_c8,pAVar7->gameCamera);
            auVar32._8_8_ = extraout_d1;
            auVar33._4_12_ = auVar32._4_12_;
            auVar33._0_4_ = pvStack_c4;
            uVar47 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
            uStack_d0 = 0;
            pvStack_d4 = (void *)0x0;
            auVar34._0_8_ = FloatVectorSub(uVar47,auVar33._0_8_,2,0x20);
            auVar34._8_8_ = extraout_d1;
            uStack_cc = 0;
            UnityEngine.Vector3::_ctor
                      (auVar34._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_d4);
            if (pAVar9 != (AdvancedGrenadeLauncher *)0x0) {
              unaff_r11 = (UnityEngine_GameObject *)0x0;
              UnityEngine.Camera::ScreenToWorldPoint
                        ((UnityEngine_Camera *)(auStack_ec + 0xc),auVar34._0_12_,pAVar9);
              if (pAVar7->cameraTransform != (UnityEngine_Transform *)0x0) {
                UVar31 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_ec,pAVar7->cameraTransform);
                b.y = (float)extraout_s4;
                b.x = (float)extraout_s3;
                b.z = extraout_s5;
                UVar31 = UnityEngine.Vector3::op_Subtraction(&UStack_f8,UVar31,b,(void *)0x0);
                UStack_a0.z = UStack_f8.z;
                UStack_a0.x = UStack_f8.x;
                UStack_a0.y = UStack_f8.y;
                UnityEngine.Vector3::get_normalized
                          (UVar31,&UStack_110.m_UnityRuntimeReferenceData.cachedPtr);
                piVar24 = piStack_d8;
                pAVar9 = (AdvancedGrenadeLauncher *)auStack_ec._12_4_;
                if (pAVar7->cameraTransform != (UnityEngine_Transform *)0x0) {
                  UVar31 = UnityEngine.Transform::get_position(&UStack_110,pAVar7->cameraTransform);
                  UVar31 = UnityEngine.Vector3::op_Multiply(auStack_11c,UVar31,d,(void *)0x0);
                  b_00.y = (float)extraout_s4_00;
                  b_00.x = (float)extraout_s3_00;
                  b_00.z = extraout_s5_00;
                  auVar35._0_12_ =
                       UnityEngine.Vector3::op_Addition
                                 (&UStack_134.m_UnityRuntimeReferenceData.cachedPtr,UVar31,b_00,
                                  (void *)0x0);
                  __this_00.m_Direction.z = (float)uStack_100;
                  __this_00.m_Direction.y = (float)UStack_110.m_UnityRuntimeReferenceData.cachedPtr;
                  __this_00.m_Origin.y = (float)UStack_134.m_UnityRuntimeReferenceData.cachedPtr;
                  __this_00.m_Origin.x = (float)&fStack_68;
                  __this_00.m_Origin.z = (float)(undefined4)uStack_124;
                  __this_00.m_Direction.x = (float)uStack_124._4_4_;
                  UVar31.y = (float)b_00.y;
                  UVar31.x = (float)extraout_s3_01;
                  UVar31.z = b_00.z;
                  auVar35._12_4_ = extraout_s3_01;
                  UnityEngine.Ray::_ctor(__this_00,auVar35._0_12_,UVar31,pvStack_fc);
                  unaff_r10 = fStack_54;
                  unaff_r11 = pUStack_58;
                  pAVar27 = pAStack_5c;
                  puVar4 = PTR_DAT_0127cc1c;
                  iVar12 = *(int *)PTR_DAT_0127cc1c;
                  ray.m_Origin.y = fStack_64;
                  ray.m_Origin.x = fStack_68;
                  pvVar22 = pvStack_60;
                  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                    auVar35._0_4_ = func_0x00e97f1c();
                    auVar35._4_12_ = extraout_var;
                    iVar12 = *(int *)puVar4;
                  }
                  iVar12 = *(int *)(iVar12 + 0x50);
                  uVar8 = 0x447a0000;
                  hitInfo = &UStack_94;
                  piVar24 = (int *)(1 << (*(uint *)(iVar12 + 0xc) & 0x1f) |
                                   1 << (*(uint *)(iVar12 + 4) & 0x1f));
                  uVar49 = 0;
                  method_01 = (void *)(1 << (*(uint *)(iVar12 + 0x24) & 0x1f) |
                                       1 << (*(uint *)(iVar12 + 8) & 0x1f) |
                                       (uint)piVar24 | 1 << (*(uint *)(iVar12 + 0x10) & 0x1f) |
                                      1 << (*(uint *)(iVar12 + 0x40) & 0x1f));
                  ray.m_Direction.y = (float)unaff_r11;
                  ray.m_Direction.x = (float)pAVar27;
                  ray.m_Direction.z = unaff_r10;
                  ray.m_Origin.z = (float)pvVar22;
                  pAVar48 = pAVar27;
                  pUVar29 = unaff_r11;
                  fVar30 = unaff_r10;
                  bVar5 = UnityEngine.Physics::Raycast
                                    ((void *)0x0,ray,hitInfo,auVar35._0_4_,0x447a0000,method_01);
                  pAVar9 = pAVar7;
                  if (bVar5) {
                    __this_01.m_Normal.z = (float)pUVar29;
                    __this_01.m_Normal.y = (float)pAVar48;
                    __this_01.m_FaceID = (int)fVar30;
                    __this_01.m_Distance = (float)hitInfo;
                    __this_01.m_UV.x = (float)uVar8;
                    __this_01.m_UV.y = (float)method_01;
                    __this_01.m_Collider = (UnityEngine_Collider *)uVar49;
                    __this_01.m_Point.y = (float)&UStack_94;
                    __this_01.m_Point.x = (float)&UStack_134;
                    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                    UnityEngine.RaycastHit::get_point(__this_01,pvVar22);
                  }
                  else {
                    if (pAVar7->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000a2e06;
                    UnityEngine.Transform::TransformPoint
                              ((UnityEngine_Transform *)(auStack_14c + 0xc),auVar35._0_4_,
                               auVar35._4_4_,auVar35._8_4_,pAVar7->cameraTransform);
                    UStack_134.m_UnityRuntimeReferenceData.instanceID = (int)fStack_138;
                    UStack_134._0_8_ = auStack_14c._12_8_;
                  }
                  (pAVar7->aimTarget).z = (float)UStack_134.m_UnityRuntimeReferenceData.instanceID;
                  (pAVar7->aimTarget).x = (float)UStack_134.klass;
                  (pAVar7->aimTarget).y = (float)UStack_134.monitor;
                  if (pAVar7->gunfire != (UnityEngine_Transform *)0x0) {
                    unaff_r10 = (pAVar7->aimTarget).x;
                    piVar24 = (int *)(pAVar7->aimTarget).z;
                    UVar31 = UnityEngine.Transform::get_position
                                       ((UnityEngine_Transform *)auStack_14c,pAVar7->gunfire);
                    b_01.y = (float)extraout_s4_01;
                    b_01.x = (float)extraout_s3_02;
                    b_01.z = extraout_s5_01;
                    UVar31 = UnityEngine.Vector3::op_Subtraction
                                       (&uStack_158,UVar31,b_01,(void *)0x0);
                    fStack_a4 = fStack_150;
                    auStack_b8._12_4_ = (float)uStack_158;
                    auStack_b8._16_4_ = uStack_158._4_4_;
                    auVar36._0_12_ = UnityEngine.Vector3::get_normalized(UVar31,&piStack_164);
                    auVar36._12_4_ = extraout_s3_03;
                    auVar37._4_12_ = auVar36._4_12_;
                    auVar37._0_4_ = 0x3e4ccccd;
                    auVar38._0_8_ = auVar37._0_8_;
                    auVar38._8_4_ = uStack_160;
                    auVar38._12_4_ = extraout_s3_03;
                    pAVar27 = (AdvancedGrenadeLauncher *)0x0;
                    if (pAVar7->poisonZoneTimer != (Timer *)0x0) {
                      auVar39._8_8_ = auVar38._8_8_;
                      auVar39._0_8_ = FloatVectorAdd(auVar39._8_8_,auVar38._0_8_,2);
                      bVar5 = Timer::Ready(pAVar7->poisonZoneTimer,(void *)0x0);
                      if (!bVar5) {
                        iVar12 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
                        if (iVar12 < 0x1e) {
                          CreateTrackingGrenade(pAVar7,auVar39._0_12_,piStack_164);
                        }
                        else {
                          CreateNormalGrenade(pAVar7,auVar39._0_12_,piStack_164);
                        }
                        return;
                      }
                      piVar24 = piStack_164;
                      pAVar27 = pAStack_15c;
                      if (pAVar7->poisonZoneTimer != (Timer *)0x0) {
                        Timer::Do(pAVar7->poisonZoneTimer,(void *)0x0);
                        CreateTrackingPoisonGrenade(pAVar7,auVar39._0_12_,piStack_164);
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
  fVar30 = (float)func_0x00e899f0();
  iVar12 = *piVar24;
  iVar23 = piVar24[1];
  aiStackY_190[0] = piVar24[4];
  piStackY_19c = piVar24 + 5;
  iStackY_194 = piVar24[3] + -0x4c;
  aiStackY_190[1] = 0xa2e0b;
  pAStackY_198 = pAVar9;
  if ((*(UnityEngine_GameObject **)(iVar12 + 0x28) != (UnityEngine_GameObject *)0x0) &&
     (pUVar13 = UnityEngine.GameObject::get_animation
                          (*(UnityEngine_GameObject **)(iVar12 + 0x28),(void *)0x0),
     pUVar13 != (UnityEngine_Animation *)0x0)) {
    bVar5 = UnityEngine.Animation::IsPlaying(pUVar13,name,(void *)0x0);
    if (bVar5) {
      return;
    }
    if (((*(UnityEngine_GameObject **)(iVar12 + 0x28) != (UnityEngine_GameObject *)0x0) &&
        (pUVar13 = UnityEngine.GameObject::get_animation
                             (*(UnityEngine_GameObject **)(iVar12 + 0x28),(void *)0x0),
        pUVar13 != (UnityEngine_Animation *)0x0)) &&
       (pUVar14 = UnityEngine.Animation::get_Item(pUVar13,name,(void *)0x0),
       pUVar14 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_wrapMode(pUVar14,iVar23,(void *)0x0);
      if (((*(UnityEngine_GameObject **)(iVar12 + 0x28) != (UnityEngine_GameObject *)0x0) &&
          (pUVar13 = UnityEngine.GameObject::get_animation
                               (*(UnityEngine_GameObject **)(iVar12 + 0x28),(void *)0x0),
          pUVar13 != (UnityEngine_Animation *)0x0)) &&
         (pUVar14 = UnityEngine.Animation::get_Item(pUVar13,name,(void *)0x0),
         pUVar14 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_speed(pUVar14,fVar30,(void *)0x3f800000);
        if ((*(UnityEngine_GameObject **)(iVar12 + 0x28) != (UnityEngine_GameObject *)0x0) &&
           (pUVar13 = UnityEngine.GameObject::get_animation
                                (*(UnityEngine_GameObject **)(iVar12 + 0x28),(void *)0x0),
           pUVar13 != (UnityEngine_Animation *)0x0)) {
          if (pcRam01423df4 == (code *)0x0) {
            pcRam01423df4 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                         ,name,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423df4)(pUVar13,name,0);
          return;
        }
      }
    }
  }
  uVar47 = func_0x00e899f0();
  pvStackY_1e8 = (void *)((ulonglong)uVar47 >> 0x20);
  pAVar7 = (AdvancedGrenadeLauncher *)uVar47;
  uStackY_1a0 = 0xa2e95;
  pUVar25 = (UILabel *)0x141c874;
  UStackY_1c8.m_UnityRuntimeReferenceData.cachedPtr = pAVar27;
  fStackY_1b8 = unaff_r10;
  pUStackY_1b4 = unaff_r11;
  pSStackY_1b0 = name;
  iStackY_1ac = iVar12;
  iStackY_1a8 = iVar23;
  piStackY_1a4 = aiStackY_190;
  if (cRam0141c874 == '\x01') {
    pSVar21 = *(System_String **)PTR_DAT_0127d3fc;
  }
  else {
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar8;
    uVar8 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar8;
    uVar8 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar8;
    pSVar21 = (System_String *)func_0x00e8f1d0(0x46d);
    *(System_String **)PTR_DAT_0127d3fc = pSVar21;
    cRam0141c874 = '\x01';
  }
  pUStackY_1ec = extraout_r2;
  pUVar15 = UnityEngine.Resources::Load((void *)0x0,pSVar21,(void *)0x0);
  pUVar28 = (UnityEngine_Object *)0x0;
  if ((pUVar15 != (UnityEngine_Object *)0x0) && (pUVar15->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar28 = pUVar15;
  }
  pUVar16 = extraout_r3_00;
  if (pAVar7->gunfire != (UnityEngine_Transform *)0x0) {
    unaff_r11 = (UnityEngine_GameObject *)0x0;
    UVar31 = UnityEngine.Transform::get_position(&UStackY_1c8,pAVar7->gunfire);
    pvStackY_204 = (void *)0x0;
    pUStackY_1f0 = extraout_r3_00;
    UVar40 = UnityEngine.Quaternion::LookRotation
                       (&UStackY_1e4.m_UnityRuntimeReferenceData.cachedPtr,UVar31,(void *)0x0);
    iStackY_208 = UStackY_1c8.m_UnityRuntimeReferenceData.instanceID;
    pvStackY_204 = UStackY_1e4.m_UnityRuntimeReferenceData.cachedPtr;
    pUStackY_200 = pUStackY_1d4;
    pUStackY_1fc = pUStackY_1d0;
    uStackY_1f8 = uStackY_1cc;
    uStackY_1f4 = 0;
    rotation.x = UVar40.w;
    rotation.y = (float)extraout_s4_02;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_02;
    pUVar25 = (UILabel *)
              UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar28,UVar40._0_12_,rotation,UStackY_1c8.klass);
    pUVar16 = pUStackY_1d0;
    if (((pUVar25 != (UILabel *)0x0) && (pUVar25->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar25 != (UILabel *)0x0)) {
      pUVar16 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar25,*(void **)PTR_DAT_0127d250);
      pUVar25 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar25,*(void **)PTR_DAT_0127d244);
      if (pUVar16 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar16[1].m_UnityRuntimeReferenceData.instanceID = (int)pvStackY_1e8;
        puVar4 = PTR_DAT_0127cbe4;
        pUVar16[1].m_UnityRuntimeReferenceData.cachedPtr = pUStackY_1ec;
        pUVar16[2].klass = pUStackY_1f0;
        pUVar16[1].monitor = (void *)0x41000000;
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
          auVar2._12_4_ = 0;
          auVar2._0_12_ = extraout_var_00;
          UVar40 = (UnityEngine_Quaternion)(auVar2 << 0x20);
        }
        pLVar17 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        unaff_r11 = pUStackY_1ec;
        if ((pLVar17 != (Lobby *)0x0) &&
           (pUVar18 = (UIFont *)Lobby::GetChannelID(pLVar17,(void *)0x0), pUVar25 != (UILabel *)0x0)
           ) {
          pUVar25->mFont = pUVar18;
          bVar1 = pAVar7->trackID;
          *(byte *)((int)&pUVar25->mGeom + 2) = bVar1;
          pvVar22 = (void *)((bVar1 + 1) % 100);
          pAVar7->trackID = (byte)pvVar22;
          *(undefined1 *)&pUVar25->mText = 1;
          iVar12 = get_poisonZoneDamage(pAVar7,pvVar22);
          pUVar25->mMaxLineWidth = iVar12;
          *(float *)&pUVar25->mEncoding = pAVar7->poisonZoneTime;
          (pUVar25->mDiffScale).y = pAVar7->trackSpeed;
          (pUVar25->mDiffRot).x = pAVar7->trackRange;
          *(void **)&pUVar25->mChanged = pvStackY_1e8;
          pUVar25->mGo = pUStackY_1ec;
          (pUVar25->mDiffPos).x = (float)pUStackY_1f0;
          (pUVar25->mDiffRot).y = pAVar7->rocketFlySpeed;
          (pUVar25->mDiffPos).z = pAVar7->bombRange;
          (pUVar25->mDiffPos).y = pAVar7->hitForce;
          (pUVar25->mDiffScale).z = 8.0;
          auVar41._4_12_ = UVar40._4_12_;
          auVar41._0_4_ = pAVar7->damage;
          uVar47 = FPToFixed(auVar41._0_8_,0,0,3,0x20);
          pUVar25->mVisibleFlag = (int)uVar47;
          TrackingGrenadeShotScript::set_GunType
                    ((TrackingGrenadeShotScript *)pUVar25,0x18,(void *)0x0);
          pUVar16 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127cb14;
          uVar47 = *(undefined8 *)&pAVar7->aimTarget;
          pUVar25->mDepth = (int)(pAVar7->aimTarget).z;
          *(undefined8 *)&(pUVar25->mColor).a = uVar47;
          if (((*(byte *)(*(int *)pUVar16 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pUVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar10 != (GameApp *)0x0) &&
             (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0), pUVar11 != (UserState *)0x0)) {
            iVar12 = UserState::GetWeaponBagIndex(pUVar11,(Weapon *)pAVar7,(void *)0x0);
            *(char *)((int)&pUVar25->mGeom + 1) = (char)iVar12;
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar10 != (GameApp *)0x0) &&
               (pGVar19 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar19 != (GameMode *)0x0)) {
              bVar5 = GameMode::IsMultiPlayer(pGVar19,(void *)0x0);
              if (!bVar5) {
                return;
              }
              if (pAVar7->gunfire != (UnityEngine_Transform *)0x0) {
                pUVar28 = (UnityEngine_Object *)0x0;
                UnityEngine.Transform::get_position(&UStackY_1e4,pAVar7->gunfire);
                pUVar25 = (UILabel *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                auVar42._4_12_ = extraout_var_01;
                auVar42._0_4_ = extraout_s0;
                iStackY_208 = UStackY_1e4.m_UnityRuntimeReferenceData.instanceID;
                pvStackY_204 = pvStackY_1e8;
                pUStackY_200 = pUStackY_1ec;
                pUStackY_1fc = pUStackY_1f0;
                uStackY_1f8 = 0;
                dir.x = extraout_var_01._8_4_;
                dir.y = (float)extraout_s4_03;
                dir.z = extraout_s5_03;
                PlayerFireRocketRequest::_ctor
                          ((PlayerFireRocketRequest *)pUVar25,0x19,auVar42._0_12_,dir,
                           UStackY_1e4.klass);
                if (((*(byte *)(*(int *)pUVar16 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pUVar16 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar10 != (GameApp *)0x0) &&
                   (pNVar20 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
                   pNVar20 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar20,pUVar25,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar47 = func_0x00e899f0();
  pvStackY_254 = (void *)((ulonglong)uVar47 >> 0x20);
  pAVar27 = (AdvancedGrenadeLauncher *)uVar47;
  uStackY_20c = 0xa31f5;
  pUVar26 = (UILabel *)0x141c870;
  UStackY_234.m_UnityRuntimeReferenceData.cachedPtr = pUVar28;
  pAStackY_224 = pAVar7;
  pUStackY_220 = unaff_r11;
  pUStackY_21c = pUVar25;
  pUStackY_218 = pUVar16;
  ppiStackY_210 = &piStackY_1a4;
  if (cRam0141c870 == '\x01') {
    pSVar21 = *(System_String **)PTR_DAT_0127d3fc;
  }
  else {
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar8;
    uVar8 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar8;
    uVar8 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar8;
    pSVar21 = (System_String *)func_0x00e8f1d0(0x46d);
    *(System_String **)PTR_DAT_0127d3fc = pSVar21;
    cRam0141c870 = '\x01';
  }
  pUStackY_258 = extraout_r2_00;
  pUVar15 = UnityEngine.Resources::Load((void *)0x0,pSVar21,(void *)0x0);
  pUVar28 = (UnityEngine_Object *)0x0;
  if ((pUVar15 != (UnityEngine_Object *)0x0) && (pUVar15->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar28 = pUVar15;
  }
  pUVar16 = extraout_r3_01;
  if (pAVar27->gunfire != (UnityEngine_Transform *)0x0) {
    unaff_r11 = (UnityEngine_GameObject *)0x0;
    UVar31 = UnityEngine.Transform::get_position(&UStackY_234,pAVar27->gunfire);
    pvStackY_270 = (void *)0x0;
    pUStackY_25c = extraout_r3_01;
    UVar40 = UnityEngine.Quaternion::LookRotation
                       (&UStackY_250.m_UnityRuntimeReferenceData.cachedPtr,UVar31,(void *)0x0);
    iStackY_274 = UStackY_234.m_UnityRuntimeReferenceData.instanceID;
    pvStackY_270 = UStackY_250.m_UnityRuntimeReferenceData.cachedPtr;
    pUStackY_26c = pUStackY_240;
    pUStackY_268 = pUStackY_23c;
    uStackY_264 = uStackY_238;
    uStackY_260 = 0;
    rotation_00.x = UVar40.w;
    rotation_00.y = (float)extraout_s4_04;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_04;
    pUVar26 = (UILabel *)
              UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar28,UVar40._0_12_,rotation_00,UStackY_234.klass);
    pUVar16 = pUStackY_23c;
    if (((pUVar26 != (UILabel *)0x0) && (pUVar26->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar26 != (UILabel *)0x0)) {
      pUVar16 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar26,*(void **)PTR_DAT_0127d250);
      pUVar26 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar26,*(void **)PTR_DAT_0127d244);
      if (pUVar16 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar16[1].m_UnityRuntimeReferenceData.instanceID = (int)pvStackY_254;
        puVar4 = PTR_DAT_0127cbe4;
        pUVar16[1].m_UnityRuntimeReferenceData.cachedPtr = pUStackY_258;
        pUVar16[2].klass = pUStackY_25c;
        pUVar16[1].monitor = (void *)0x41000000;
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
          auVar3._12_4_ = 0;
          auVar3._0_12_ = extraout_var_02;
          UVar40 = (UnityEngine_Quaternion)(auVar3 << 0x20);
        }
        pLVar17 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        unaff_r11 = pUStackY_258;
        if ((pLVar17 != (Lobby *)0x0) &&
           (pUVar18 = (UIFont *)Lobby::GetChannelID(pLVar17,(void *)0x0), pUVar26 != (UILabel *)0x0)
           ) {
          pUVar26->mFont = pUVar18;
          bVar1 = pAVar27->trackID;
          *(byte *)((int)&pUVar26->mGeom + 2) = bVar1;
          pvVar22 = (void *)((bVar1 + 1) % 100);
          pAVar27->trackID = (byte)pvVar22;
          iVar12 = get_poisonZoneDamage(pAVar27,pvVar22);
          pUVar26->mMaxLineWidth = iVar12;
          *(float *)&pUVar26->mEncoding = pAVar27->poisonZoneTime;
          (pUVar26->mDiffScale).y = pAVar27->trackSpeed;
          (pUVar26->mDiffRot).x = pAVar27->trackRange;
          *(void **)&pUVar26->mChanged = pvStackY_254;
          pUVar26->mGo = pUStackY_258;
          (pUVar26->mDiffPos).x = (float)pUStackY_25c;
          (pUVar26->mDiffRot).y = pAVar27->rocketFlySpeed;
          (pUVar26->mDiffPos).z = pAVar27->bombRange;
          (pUVar26->mDiffPos).y = pAVar27->hitForce;
          (pUVar26->mDiffScale).z = 8.0;
          auVar43._4_12_ = UVar40._4_12_;
          auVar43._0_4_ = pAVar27->damage;
          uVar47 = FPToFixed(auVar43._0_8_,0,0,3,0x20);
          pUVar26->mVisibleFlag = (int)uVar47;
          TrackingGrenadeShotScript::set_GunType
                    ((TrackingGrenadeShotScript *)pUVar26,0x18,(void *)0x0);
          pUVar16 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127cb14;
          uVar47 = *(undefined8 *)&pAVar27->aimTarget;
          pUVar26->mDepth = (int)(pAVar27->aimTarget).z;
          *(undefined8 *)&(pUVar26->mColor).a = uVar47;
          if (((*(byte *)(*(int *)pUVar16 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pUVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar10 != (GameApp *)0x0) &&
             (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0), pUVar11 != (UserState *)0x0)) {
            iVar12 = UserState::GetWeaponBagIndex(pUVar11,(Weapon *)pAVar27,(void *)0x0);
            *(char *)((int)&pUVar26->mGeom + 1) = (char)iVar12;
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar10 != (GameApp *)0x0) &&
               (pGVar19 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar19 != (GameMode *)0x0)) {
              bVar5 = GameMode::IsMultiPlayer(pGVar19,(void *)0x0);
              if (!bVar5) {
                return;
              }
              if (pAVar27->gunfire != (UnityEngine_Transform *)0x0) {
                pUVar28 = (UnityEngine_Object *)0x0;
                UnityEngine.Transform::get_position(&UStackY_250,pAVar27->gunfire);
                pUVar26 = (UILabel *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                auVar44._4_12_ = extraout_var_03;
                auVar44._0_4_ = extraout_s0_00;
                iStackY_274 = UStackY_250.m_UnityRuntimeReferenceData.instanceID;
                pvStackY_270 = pvStackY_254;
                pUStackY_26c = pUStackY_258;
                pUStackY_268 = pUStackY_25c;
                uStackY_264 = 0;
                dir_00.x = extraout_var_03._8_4_;
                dir_00.y = (float)extraout_s4_05;
                dir_00.z = extraout_s5_05;
                PlayerFireRocketRequest::_ctor
                          ((PlayerFireRocketRequest *)pUVar26,0x19,auVar44._0_12_,dir_00,
                           UStackY_250.klass);
                if (((*(byte *)(*(int *)pUVar16 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pUVar16 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar10 != (GameApp *)0x0) &&
                   (pNVar20 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
                   pNVar20 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar20,pUVar26,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar47 = func_0x00e899f0();
  iVar12 = (int)((ulonglong)uVar47 >> 0x20);
  w = (Weapon *)uVar47;
  uStackY_278 = 0xa354f;
  UStackY_2a0.m_UnityRuntimeReferenceData.cachedPtr = pUVar28;
  pAStackY_290 = pAVar27;
  pUStackY_28c = unaff_r11;
  pUStackY_288 = pUVar26;
  pUStackY_284 = pUVar16;
  pppiStackY_27c = &ppiStackY_210;
  if (cRam0141c86c == '\x01') {
    pSVar21 = *(System_String **)PTR_DAT_0127d3e8;
  }
  else {
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar8;
    uVar8 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar8;
    uVar8 = func_0x00e8e864(0x800001d1);
    *(undefined4 *)PTR_DAT_0127d23c = uVar8;
    pSVar21 = (System_String *)func_0x00e8f1d0(0x467);
    *(System_String **)PTR_DAT_0127d3e8 = pSVar21;
    cRam0141c86c = '\x01';
  }
  pUVar28 = UnityEngine.Resources::Load((void *)0x0,pSVar21,(void *)0x0);
  pUVar29 = (UnityEngine_GameObject *)(UnityEngine_Object *)0x0;
  if ((pUVar28 != (UnityEngine_Object *)0x0) && (pUVar28->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar29 = (UnityEngine_GameObject *)pUVar28;
  }
  if (w->gunfire != (UnityEngine_Transform *)0x0) {
    UVar31 = UnityEngine.Transform::get_position(&UStackY_2a0,w->gunfire);
    UVar40 = UnityEngine.Quaternion::LookRotation
                       (&UStackY_2bc.m_UnityRuntimeReferenceData.cachedPtr,UVar31,(void *)0x0);
    rotation_01.x = UVar40.w;
    rotation_01.y = (float)extraout_s4_06;
    rotation_01.w = (float)extraout_s6_01;
    rotation_01.z = (float)extraout_s5_06;
    pUVar28 = UnityEngine.Object::Instantiate
                        ((void *)0x0,(UnityEngine_Object *)pUVar29,UVar40._0_12_,rotation_01,
                         UStackY_2a0.klass);
    if (((pUVar28 != (UnityEngine_Object *)0x0) && (pUVar28->klass == *(void **)PTR_DAT_0127c750))
       && (pUVar28 != (UnityEngine_Object *)0x0)) {
      pUVar16 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar28,*(void **)PTR_DAT_0127d250);
      pUVar26 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar28,*(void **)PTR_DAT_0127d23c);
      iVar23 = 0;
      pUVar25 = pUVar26;
      if (pUVar16 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar25 = (UILabel *)0x41000000;
        pUVar16[1].monitor = (void *)0x41000000;
        pUVar16[1].m_UnityRuntimeReferenceData.instanceID = iVar12;
        pUVar16[1].m_UnityRuntimeReferenceData.cachedPtr = extraout_r2_01;
        pUVar16[2].klass = extraout_r3_02;
        pvStackY_2a4 = extraout_r3_02;
        pUVar29 = extraout_r2_01;
        iVar23 = iVar12;
      }
      if (pUVar16 != (UnityEngine_SpriteRenderer *)0x0 && pUVar26 != (UILabel *)0x0) {
        pUVar26->mChanged = (bool)(char)iVar23;
        pUVar26->mPlayMode = (bool)(char)((uint)iVar23 >> 8);
        *(short *)&pUVar26->field_0x3a = (short)((uint)iVar23 >> 0x10);
        pUVar26->mGo = pUVar29;
        (pUVar26->mDiffPos).x = (float)pvStackY_2a4;
        (pUVar26->mDiffRot).x = (float)w[1].klass;
        (pUVar26->mDiffPos).z = w->bombRange;
        (pUVar26->mDiffPos).y = w->hitForce;
        (pUVar26->mDiffScale).x = (float)pUVar25;
        puVar4 = PTR_DAT_0127cb14;
        auVar45._4_12_ = UVar40._4_12_;
        auVar45._0_4_ = w->damage;
        uVar47 = FPToFixed(auVar45._0_8_,0,0,3,0x20);
        (pUVar26->mDiffScale).y = (float)uVar47;
        pUVar26->mPanel = (UIPanel *)0x18;
        uVar47 = *(undefined8 *)&w->aimTarget;
        pUVar26->mDepth = (int)(w->aimTarget).z;
        *(undefined8 *)&(pUVar26->mColor).a = uVar47;
        iVar12 = *(int *)puVar4;
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar10 != (GameApp *)0x0) &&
           (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0), pUVar11 != (UserState *)0x0)) {
          iVar12 = UserState::GetWeaponBagIndex(pUVar11,w,(void *)0x0);
          *(char *)((int)&(pUVar26->mDiffScale).z + 1) = (char)iVar12;
          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar10 != (GameApp *)0x0) &&
             (pGVar19 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar19 != (GameMode *)0x0)) {
            bVar5 = GameMode::IsMultiPlayer(pGVar19,(void *)0x0);
            if (!bVar5) {
              return;
            }
            if (w->gunfire != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStackY_2bc,w->gunfire);
              __this_02 = (PlayerFireRocketRequest *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              auVar46._4_12_ = extraout_var_04;
              auVar46._0_4_ = extraout_s0_01;
              dir_01.x = extraout_var_04._8_4_;
              dir_01.y = (float)extraout_s4_07;
              dir_01.z = extraout_s5_07;
              PlayerFireRocketRequest::_ctor(__this_02,0x18,auVar46._0_12_,dir_01,UStackY_2bc.klass)
              ;
              iVar12 = *(int *)puVar4;
              if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar10 != (GameApp *)0x0) &&
                 (pNVar20 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
                 pNVar20 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar20,__this_02,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar47 = func_0x00e899f0();
  *(int *)((int)uVar47 + 0x34) = (int)((ulonglong)uVar47 >> 0x20);
  return;
}
