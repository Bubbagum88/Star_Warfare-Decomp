// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float AdvancedGrenadeLauncher__GetDamageAfterBoothByArmor (AdvancedGrenadeLauncher_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x9e934

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AdvancedGrenadeLauncher::GetDamageAfterBoothByArmor
                (AdvancedGrenadeLauncher *__this,PlayerSkill *skill,void *method)

{
  byte bVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined *puVar4;
  bool bVar5;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  AdvancedGrenadeLauncher *pAVar6;
  undefined4 uVar7;
  float extraout_r0_01;
  AdvancedGrenadeLauncher *pAVar8;
  UnityEngine_Transform *method_00;
  GameApp *pGVar9;
  UserState *pUVar10;
  int iVar11;
  void *method_01;
  UnityEngine_Animation *pUVar12;
  UnityEngine_AnimationState *pUVar13;
  UnityEngine_Object *pUVar14;
  UnityEngine_SpriteRenderer *pUVar15;
  Lobby *pLVar16;
  UIFont *pUVar17;
  GameMode *pGVar18;
  NetworkManager *pNVar19;
  Weapon *w;
  PlayerFireRocketRequest *__this_02;
  System_String *name;
  System_String *pSVar20;
  void *pvVar21;
  undefined4 extraout_r1;
  int iVar22;
  UnityEngine_GameObject *extraout_r2;
  UnityEngine_GameObject *extraout_r2_00;
  UnityEngine_GameObject *extraout_r2_01;
  void *method_02;
  uint extraout_r3;
  UnityEngine_SpriteRenderer *extraout_r3_00;
  UnityEngine_SpriteRenderer *extraout_r3_01;
  void *extraout_r3_02;
  int *piVar23;
  UILabel *pUVar24;
  UILabel *pUVar25;
  AdvancedGrenadeLauncher *pAVar26;
  UnityEngine_Object *pUVar27;
  float unaff_r10;
  UnityEngine_GameObject *pUVar28;
  UnityEngine_GameObject *unaff_r11;
  float fVar29;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float extraout_s0_02;
  UnityEngine_Vector3 UVar30;
  undefined8 extraout_d1;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar34 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  UnityEngine_Quaternion UVar39;
  undefined1 extraout_var_00 [12];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 extraout_var_10 [12];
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
  undefined8 uVar52;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Vector3 dir_00;
  UnityEngine_Vector3 dir_01;
  UnityEngine_Transform UStackY_2a8;
  void *pvStackY_290;
  UnityEngine_Transform UStackY_28c;
  AdvancedGrenadeLauncher *pAStackY_27c;
  UnityEngine_GameObject *pUStackY_278;
  UILabel *pUStackY_274;
  UnityEngine_SpriteRenderer *pUStackY_270;
  int ***pppiStackY_268;
  undefined4 uStackY_264;
  int iStackY_260;
  void *pvStackY_25c;
  UnityEngine_GameObject *pUStackY_258;
  UnityEngine_SpriteRenderer *pUStackY_254;
  undefined4 uStackY_250;
  undefined4 uStackY_24c;
  UnityEngine_SpriteRenderer *pUStackY_248;
  UnityEngine_GameObject *pUStackY_244;
  void *pvStackY_240;
  UnityEngine_Transform UStackY_23c;
  UnityEngine_GameObject *pUStackY_22c;
  UnityEngine_SpriteRenderer *pUStackY_228;
  undefined4 uStackY_224;
  UnityEngine_Transform UStackY_220;
  AdvancedGrenadeLauncher *pAStackY_210;
  UnityEngine_GameObject *pUStackY_20c;
  UILabel *pUStackY_208;
  UnityEngine_SpriteRenderer *pUStackY_204;
  int **ppiStackY_1fc;
  undefined4 uStackY_1f8;
  int iStackY_1f4;
  void *pvStackY_1f0;
  UnityEngine_GameObject *pUStackY_1ec;
  UnityEngine_SpriteRenderer *pUStackY_1e8;
  undefined4 uStackY_1e4;
  undefined4 uStackY_1e0;
  UnityEngine_SpriteRenderer *pUStackY_1dc;
  UnityEngine_GameObject *pUStackY_1d8;
  void *pvStackY_1d4;
  UnityEngine_Transform UStackY_1d0;
  UnityEngine_GameObject *pUStackY_1c0;
  UnityEngine_SpriteRenderer *pUStackY_1bc;
  undefined4 uStackY_1b8;
  UnityEngine_Transform UStackY_1b4;
  float fStackY_1a4;
  UnityEngine_GameObject *pUStackY_1a0;
  System_String *pSStackY_19c;
  int iStackY_198;
  int iStackY_194;
  int *piStackY_190;
  undefined4 uStackY_18c;
  int *piStackY_188;
  AdvancedGrenadeLauncher *pAStackY_184;
  int iStackY_180;
  int aiStackY_17c [2];
  AdvancedGrenadeLauncher *pAVar53;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar54;
  int *piStack_150;
  undefined4 uStack_14c;
  AdvancedGrenadeLauncher *pAStack_148;
  undefined8 uStack_144;
  float fStack_13c;
  undefined1 auStack_138 [20];
  float fStack_124;
  UnityEngine_Transform UStack_120;
  undefined8 uStack_110;
  undefined1 auStack_108 [12];
  UnityEngine_Transform UStack_fc;
  undefined4 uStack_ec;
  void *pvStack_e8;
  UnityEngine_Vector3 UStack_e4;
  undefined1 auStack_d8 [20];
  int *piStack_c4;
  void *pvStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [4];
  void *pvStack_b0;
  undefined1 auStack_ac [8];
  undefined1 auStack_a4 [20];
  float fStack_90;
  UnityEngine_Vector3 UStack_8c;
  UnityEngine_RaycastHit UStack_80;
  float fStack_54;
  float fStack_50;
  void *pvStack_4c;
  AdvancedGrenadeLauncher *pAStack_48;
  UnityEngine_GameObject *pUStack_44;
  float fStack_40;
  
  Weapon::GetDamageAfterBoothByArmor((Weapon *)__this,skill,(void *)0x0);
  if (skill != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(skill,0x10,(void *)0x0);
    uVar52 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
    uVar52 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar52,2,0x20);
    return (float)uVar52;
  }
  pAVar6 = (AdvancedGrenadeLauncher *)func_0x00e899f0();
  if (cRam0141c868 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8f1d0(0x5f4);
    *(undefined4 *)PTR_DAT_0127d424 = uVar7;
    uVar7 = func_0x00e8f1d0(0x199);
    *(undefined4 *)PTR_DAT_0127d528 = uVar7;
    cRam0141c868 = '\x01';
  }
  UStack_80.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_80.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_80.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_54 = 0.0;
  UStack_80.m_Normal.y = 0.0;
  fStack_40 = 0.0;
  UStack_8c.x = 0.0;
  UStack_8c.y = 0.0;
  auStack_a4._12_4_ = 0.0;
  auStack_a4._16_4_ = 0.0;
  pUStack_44 = (UnityEngine_GameObject *)0x0;
  UStack_8c.z = 0.0;
  fStack_90 = 0.0;
  UStack_80.m_Point.x = 0.0;
  UStack_80.m_Normal.z = UStack_80.m_Point.y;
  UStack_80.m_FaceID = (int)UStack_80.m_Point.z;
  UStack_80.m_Distance = UStack_80.m_Normal.x;
  UStack_80.m_UV.x = UStack_80.m_Point.y;
  UStack_80.m_UV.y = UStack_80.m_Point.z;
  UStack_80.m_Collider = (UnityEngine_Collider *)UStack_80.m_Normal.x;
  fStack_50 = UStack_80.m_Point.y;
  pvStack_4c = (void *)UStack_80.m_Point.z;
  pAStack_48 = (AdvancedGrenadeLauncher *)UStack_80.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  pAVar6->lastAttackTime = extraout_r0_01;
  Weapon::SetLastAttackTimeShared((Weapon *)pAVar6,(void *)0x0);
  pAVar8 = (AdvancedGrenadeLauncher *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
  piVar23 = (int *)0x0;
  pAVar26 = pAVar6;
  if ((pAVar6->player != (Player *)0x0) &&
     (method_00 = Player::GetTransform(pAVar6->player,(void *)0x0),
     method_00 != (UnityEngine_Transform *)0x0)) {
    unaff_r11 = (UnityEngine_GameObject *)0x0;
    UVar30 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_a4,method_00);
    if (pAVar8 != (AdvancedGrenadeLauncher *)0x0) {
      AudioManager::PlaySoundAt
                ((AudioManager *)pAVar8,*(System_String **)PTR_DAT_0127d424,UVar30,
                 (void *)auStack_a4._0_4_);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      piVar23 = (int *)auStack_a4._8_4_;
      if ((pGVar9 != (GameApp *)0x0) &&
         (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 != (UserState *)0x0)) {
        piVar23 = (int *)0x0;
        UserState::UseEnegy(pUVar10,pAVar6->enegyConsume,(void *)0x0);
        PlayGunAnimation(pAVar6,*(System_String **)PTR_DAT_0127d528,8,method_02);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          fStack_54 = 0.0;
        }
        else {
          func_0x00e0c254(&fStack_54,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        if (pAVar6->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          pAVar8 = (AdvancedGrenadeLauncher *)pAVar6->cameraComponent;
          piVar23 = (int *)0x0;
          ThirdPersonStandardCameraScript::get_ReticlePosition
                    ((ThirdPersonStandardCameraScript *)auStack_ac,pAVar6->gameCamera);
          iVar11 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          if (pAVar6->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
            auVar31._0_8_ =
                 ThirdPersonStandardCameraScript::get_ReticlePosition
                           ((ThirdPersonStandardCameraScript *)auStack_b4,pAVar6->gameCamera);
            auVar31._8_8_ = extraout_d1;
            auVar32._4_12_ = auVar31._4_12_;
            auVar32._0_4_ = pvStack_b0;
            uVar52 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
            uStack_bc = 0;
            pvStack_c0 = (void *)0x0;
            auVar33._0_8_ = FloatVectorSub(uVar52,auVar32._0_8_,2,0x20);
            auVar33._8_8_ = extraout_d1;
            uStack_b8 = 0;
            UnityEngine.Vector3::_ctor
                      (auVar33._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_c0);
            if (pAVar8 != (AdvancedGrenadeLauncher *)0x0) {
              unaff_r11 = (UnityEngine_GameObject *)0x0;
              UnityEngine.Camera::ScreenToWorldPoint
                        ((UnityEngine_Camera *)(auStack_d8 + 0xc),auVar33._0_12_,pAVar8);
              if (pAVar6->cameraTransform != (UnityEngine_Transform *)0x0) {
                UVar30 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_d8,pAVar6->cameraTransform);
                b.y = (float)extraout_s4;
                b.x = (float)extraout_s3;
                b.z = extraout_s5;
                UVar30 = UnityEngine.Vector3::op_Subtraction(&UStack_e4,UVar30,b,(void *)0x0);
                UStack_8c.z = UStack_e4.z;
                UStack_8c.x = UStack_e4.x;
                UStack_8c.y = UStack_e4.y;
                UnityEngine.Vector3::get_normalized
                          (UVar30,&UStack_fc.m_UnityRuntimeReferenceData.cachedPtr);
                piVar23 = piStack_c4;
                pAVar8 = (AdvancedGrenadeLauncher *)auStack_d8._12_4_;
                if (pAVar6->cameraTransform != (UnityEngine_Transform *)0x0) {
                  UVar30 = UnityEngine.Transform::get_position(&UStack_fc,pAVar6->cameraTransform);
                  UVar30 = UnityEngine.Vector3::op_Multiply(auStack_108,UVar30,d,(void *)0x0);
                  b_00.y = (float)extraout_s4_00;
                  b_00.x = (float)extraout_s3_00;
                  b_00.z = extraout_s5_00;
                  auVar34._0_12_ =
                       UnityEngine.Vector3::op_Addition
                                 (&UStack_120.m_UnityRuntimeReferenceData.cachedPtr,UVar30,b_00,
                                  (void *)0x0);
                  __this_00.m_Direction.z = (float)uStack_ec;
                  __this_00.m_Direction.y = (float)UStack_fc.m_UnityRuntimeReferenceData.cachedPtr;
                  __this_00.m_Origin.y = (float)UStack_120.m_UnityRuntimeReferenceData.cachedPtr;
                  __this_00.m_Origin.x = (float)&fStack_54;
                  __this_00.m_Origin.z = (float)(undefined4)uStack_110;
                  __this_00.m_Direction.x = (float)uStack_110._4_4_;
                  UVar30.y = (float)b_00.y;
                  UVar30.x = (float)extraout_s3_01;
                  UVar30.z = b_00.z;
                  auVar34._12_4_ = extraout_s3_01;
                  UnityEngine.Ray::_ctor(__this_00,auVar34._0_12_,UVar30,pvStack_e8);
                  unaff_r10 = fStack_40;
                  unaff_r11 = pUStack_44;
                  pAVar26 = pAStack_48;
                  puVar4 = PTR_DAT_0127cc1c;
                  iVar11 = *(int *)PTR_DAT_0127cc1c;
                  ray.m_Origin.y = fStack_50;
                  ray.m_Origin.x = fStack_54;
                  pvVar21 = pvStack_4c;
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    auVar34._0_4_ = func_0x00e97f1c();
                    auVar34._4_12_ = extraout_var;
                    iVar11 = *(int *)puVar4;
                  }
                  iVar11 = *(int *)(iVar11 + 0x50);
                  uVar7 = 0x447a0000;
                  hitInfo = &UStack_80;
                  piVar23 = (int *)(1 << (*(uint *)(iVar11 + 0xc) & 0x1f) |
                                   1 << (*(uint *)(iVar11 + 4) & 0x1f));
                  uVar54 = 0;
                  method_01 = (void *)(1 << (*(uint *)(iVar11 + 0x24) & 0x1f) |
                                       1 << (*(uint *)(iVar11 + 8) & 0x1f) |
                                       (uint)piVar23 | 1 << (*(uint *)(iVar11 + 0x10) & 0x1f) |
                                      1 << (*(uint *)(iVar11 + 0x40) & 0x1f));
                  ray.m_Direction.y = (float)unaff_r11;
                  ray.m_Direction.x = (float)pAVar26;
                  ray.m_Direction.z = unaff_r10;
                  ray.m_Origin.z = (float)pvVar21;
                  pAVar53 = pAVar26;
                  pUVar28 = unaff_r11;
                  fVar29 = unaff_r10;
                  bVar5 = UnityEngine.Physics::Raycast
                                    ((void *)0x0,ray,hitInfo,auVar34._0_4_,0x447a0000,method_01);
                  pAVar8 = pAVar6;
                  if (bVar5) {
                    __this_01.m_Normal.z = (float)pUVar28;
                    __this_01.m_Normal.y = (float)pAVar53;
                    __this_01.m_FaceID = (int)fVar29;
                    __this_01.m_Distance = (float)hitInfo;
                    __this_01.m_UV.x = (float)uVar7;
                    __this_01.m_UV.y = (float)method_01;
                    __this_01.m_Collider = (UnityEngine_Collider *)uVar54;
                    __this_01.m_Point.y = (float)&UStack_80;
                    __this_01.m_Point.x = (float)&UStack_120;
                    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                    UnityEngine.RaycastHit::get_point(__this_01,pvVar21);
                  }
                  else {
                    if (pAVar6->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000a2e06;
                    UnityEngine.Transform::TransformPoint
                              ((UnityEngine_Transform *)(auStack_138 + 0xc),auVar34._0_4_,
                               auVar34._4_4_,auVar34._8_4_,pAVar6->cameraTransform);
                    UStack_120.m_UnityRuntimeReferenceData.instanceID = (int)fStack_124;
                    UStack_120._0_8_ = auStack_138._12_8_;
                  }
                  (pAVar6->aimTarget).z = (float)UStack_120.m_UnityRuntimeReferenceData.instanceID;
                  (pAVar6->aimTarget).x = (float)UStack_120.klass;
                  (pAVar6->aimTarget).y = (float)UStack_120.monitor;
                  if (pAVar6->gunfire != (UnityEngine_Transform *)0x0) {
                    unaff_r10 = (pAVar6->aimTarget).x;
                    piVar23 = (int *)(pAVar6->aimTarget).z;
                    UVar30 = UnityEngine.Transform::get_position
                                       ((UnityEngine_Transform *)auStack_138,pAVar6->gunfire);
                    b_01.y = (float)extraout_s4_01;
                    b_01.x = (float)extraout_s3_02;
                    b_01.z = extraout_s5_01;
                    UVar30 = UnityEngine.Vector3::op_Subtraction
                                       (&uStack_144,UVar30,b_01,(void *)0x0);
                    fStack_90 = fStack_13c;
                    auStack_a4._12_4_ = (float)uStack_144;
                    auStack_a4._16_4_ = uStack_144._4_4_;
                    auVar35._0_12_ = UnityEngine.Vector3::get_normalized(UVar30,&piStack_150);
                    auVar35._12_4_ = extraout_s3_03;
                    auVar36._4_12_ = auVar35._4_12_;
                    auVar36._0_4_ = 0x3e4ccccd;
                    auVar37._0_8_ = auVar36._0_8_;
                    auVar37._8_4_ = uStack_14c;
                    auVar37._12_4_ = extraout_s3_03;
                    pAVar26 = (AdvancedGrenadeLauncher *)0x0;
                    if (pAVar6->poisonZoneTimer != (Timer *)0x0) {
                      auVar38._8_8_ = auVar37._8_8_;
                      auVar38._0_8_ = FloatVectorAdd(auVar38._8_8_,auVar37._0_8_,2);
                      bVar5 = Timer::Ready(pAVar6->poisonZoneTimer,(void *)0x0);
                      if (!bVar5) {
                        iVar11 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
                        if (iVar11 < 0x1e) {
                          CreateTrackingGrenade(pAVar6,auVar38._0_12_,piStack_150);
                          fVar29 = auVar38._0_4_;
                        }
                        else {
                          CreateNormalGrenade(pAVar6,auVar38._0_12_,piStack_150);
                          fVar29 = auVar38._0_4_;
                        }
                        return fVar29;
                      }
                      piVar23 = piStack_150;
                      pAVar26 = pAStack_148;
                      if (pAVar6->poisonZoneTimer != (Timer *)0x0) {
                        Timer::Do(pAVar6->poisonZoneTimer,(void *)0x0);
                        CreateTrackingPoisonGrenade(pAVar6,auVar38._0_12_,piStack_150);
                        return auVar38._0_4_;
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
  fVar29 = (float)func_0x00e899f0();
  iVar11 = *piVar23;
  iVar22 = piVar23[1];
  aiStackY_17c[0] = piVar23[4];
  piStackY_188 = piVar23 + 5;
  iStackY_180 = piVar23[3] + -0x4c;
  aiStackY_17c[1] = 0xa2e0b;
  pAStackY_184 = pAVar8;
  if ((*(UnityEngine_GameObject **)(iVar11 + 0x28) != (UnityEngine_GameObject *)0x0) &&
     (pUVar12 = UnityEngine.GameObject::get_animation
                          (*(UnityEngine_GameObject **)(iVar11 + 0x28),(void *)0x0),
     pUVar12 != (UnityEngine_Animation *)0x0)) {
    bVar5 = UnityEngine.Animation::IsPlaying(pUVar12,name,(void *)0x0);
    if (bVar5) {
      return fVar29;
    }
    if (((*(UnityEngine_GameObject **)(iVar11 + 0x28) != (UnityEngine_GameObject *)0x0) &&
        (pUVar12 = UnityEngine.GameObject::get_animation
                             (*(UnityEngine_GameObject **)(iVar11 + 0x28),(void *)0x0),
        pUVar12 != (UnityEngine_Animation *)0x0)) &&
       (pUVar13 = UnityEngine.Animation::get_Item(pUVar12,name,(void *)0x0),
       pUVar13 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_wrapMode(pUVar13,iVar22,(void *)0x0);
      if (((*(UnityEngine_GameObject **)(iVar11 + 0x28) != (UnityEngine_GameObject *)0x0) &&
          (pUVar12 = UnityEngine.GameObject::get_animation
                               (*(UnityEngine_GameObject **)(iVar11 + 0x28),(void *)0x0),
          pUVar12 != (UnityEngine_Animation *)0x0)) &&
         (pUVar13 = UnityEngine.Animation::get_Item(pUVar12,name,(void *)0x0),
         pUVar13 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_speed(pUVar13,fVar29,(void *)0x3f800000);
        if ((*(UnityEngine_GameObject **)(iVar11 + 0x28) != (UnityEngine_GameObject *)0x0) &&
           (pUVar12 = UnityEngine.GameObject::get_animation
                                (*(UnityEngine_GameObject **)(iVar11 + 0x28),(void *)0x0),
           pUVar12 != (UnityEngine_Animation *)0x0)) {
          if (pcRam01423df4 == (code *)0x0) {
            pcRam01423df4 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                         ,name,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          fVar29 = (float)(*pcRam01423df4)(pUVar12,name,0);
          return fVar29;
        }
      }
    }
  }
  uVar52 = func_0x00e899f0();
  pvStackY_1d4 = (void *)((ulonglong)uVar52 >> 0x20);
  pAVar6 = (AdvancedGrenadeLauncher *)uVar52;
  uStackY_18c = 0xa2e95;
  pUVar24 = (UILabel *)0x141c874;
  UStackY_1b4.m_UnityRuntimeReferenceData.cachedPtr = pAVar26;
  fStackY_1a4 = unaff_r10;
  pUStackY_1a0 = unaff_r11;
  pSStackY_19c = name;
  iStackY_198 = iVar11;
  iStackY_194 = iVar22;
  piStackY_190 = aiStackY_17c;
  if (cRam0141c874 == '\x01') {
    pSVar20 = *(System_String **)PTR_DAT_0127d3fc;
  }
  else {
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar7;
    uVar7 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar7;
    uVar7 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar7;
    pSVar20 = (System_String *)func_0x00e8f1d0(0x46d);
    *(System_String **)PTR_DAT_0127d3fc = pSVar20;
    cRam0141c874 = '\x01';
  }
  pUStackY_1d8 = extraout_r2;
  pUVar14 = UnityEngine.Resources::Load((void *)0x0,pSVar20,(void *)0x0);
  pUVar27 = (UnityEngine_Object *)0x0;
  if ((pUVar14 != (UnityEngine_Object *)0x0) && (pUVar14->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar27 = pUVar14;
  }
  pUVar15 = extraout_r3_00;
  if (pAVar6->gunfire != (UnityEngine_Transform *)0x0) {
    unaff_r11 = (UnityEngine_GameObject *)0x0;
    UVar30 = UnityEngine.Transform::get_position(&UStackY_1b4,pAVar6->gunfire);
    pvStackY_1f0 = (void *)0x0;
    pUStackY_1dc = extraout_r3_00;
    UVar39 = UnityEngine.Quaternion::LookRotation
                       (&UStackY_1d0.m_UnityRuntimeReferenceData.cachedPtr,UVar30,(void *)0x0);
    iStackY_1f4 = UStackY_1b4.m_UnityRuntimeReferenceData.instanceID;
    pvStackY_1f0 = UStackY_1d0.m_UnityRuntimeReferenceData.cachedPtr;
    pUStackY_1ec = pUStackY_1c0;
    pUStackY_1e8 = pUStackY_1bc;
    uStackY_1e4 = uStackY_1b8;
    uStackY_1e0 = 0;
    rotation.x = UVar39.w;
    rotation.y = (float)extraout_s4_02;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_02;
    pUVar24 = (UILabel *)
              UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar27,UVar39._0_12_,rotation,UStackY_1b4.klass);
    pUVar15 = pUStackY_1bc;
    if (((pUVar24 != (UILabel *)0x0) && (pUVar24->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar24 != (UILabel *)0x0)) {
      pUVar15 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar24,*(void **)PTR_DAT_0127d250);
      pUVar24 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar24,*(void **)PTR_DAT_0127d244);
      if (pUVar15 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar15[1].m_UnityRuntimeReferenceData.instanceID = (int)pvStackY_1d4;
        puVar4 = PTR_DAT_0127cbe4;
        pUVar15[1].m_UnityRuntimeReferenceData.cachedPtr = pUStackY_1d8;
        pUVar15[2].klass = pUStackY_1dc;
        pUVar15[1].monitor = (void *)0x41000000;
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
          auVar2._12_4_ = 0;
          auVar2._0_12_ = extraout_var_00;
          UVar39 = (UnityEngine_Quaternion)(auVar2 << 0x20);
        }
        pLVar16 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        unaff_r11 = pUStackY_1d8;
        if ((pLVar16 != (Lobby *)0x0) &&
           (pUVar17 = (UIFont *)Lobby::GetChannelID(pLVar16,(void *)0x0), pUVar24 != (UILabel *)0x0)
           ) {
          pUVar24->mFont = pUVar17;
          bVar1 = pAVar6->trackID;
          *(byte *)((int)&pUVar24->mGeom + 2) = bVar1;
          pvVar21 = (void *)((bVar1 + 1) % 100);
          pAVar6->trackID = (byte)pvVar21;
          *(undefined1 *)&pUVar24->mText = 1;
          iVar11 = get_poisonZoneDamage(pAVar6,pvVar21);
          pUVar24->mMaxLineWidth = iVar11;
          *(float *)&pUVar24->mEncoding = pAVar6->poisonZoneTime;
          (pUVar24->mDiffScale).y = pAVar6->trackSpeed;
          (pUVar24->mDiffRot).x = pAVar6->trackRange;
          *(void **)&pUVar24->mChanged = pvStackY_1d4;
          pUVar24->mGo = pUStackY_1d8;
          (pUVar24->mDiffPos).x = (float)pUStackY_1dc;
          (pUVar24->mDiffRot).y = pAVar6->rocketFlySpeed;
          (pUVar24->mDiffPos).z = pAVar6->bombRange;
          (pUVar24->mDiffPos).y = pAVar6->hitForce;
          (pUVar24->mDiffScale).z = 8.0;
          auVar40._4_12_ = UVar39._4_12_;
          auVar40._0_4_ = pAVar6->damage;
          auVar41._8_8_ = UVar39._8_8_;
          auVar41._0_8_ = FPToFixed(auVar40._0_8_,0,0,3,0x20);
          pUVar24->mVisibleFlag = (int)auVar41._0_8_;
          TrackingGrenadeShotScript::set_GunType
                    ((TrackingGrenadeShotScript *)pUVar24,0x18,(void *)0x0);
          pUVar15 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127cb14;
          uVar52 = *(undefined8 *)&pAVar6->aimTarget;
          pUVar24->mDepth = (int)(pAVar6->aimTarget).z;
          *(undefined8 *)&(pUVar24->mColor).a = uVar52;
          if (((*(byte *)(*(int *)pUVar15 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pUVar15 + 0x60) == 0)) {
            auVar41._0_4_ = func_0x00e97f1c();
            auVar41._4_12_ = extraout_var_01;
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 != (GameApp *)0x0) &&
             (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 != (UserState *)0x0)) {
            iVar11 = UserState::GetWeaponBagIndex(pUVar10,(Weapon *)pAVar6,(void *)0x0);
            *(char *)((int)&pUVar24->mGeom + 1) = (char)iVar11;
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar9 != (GameApp *)0x0) &&
               (pGVar18 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar18 != (GameMode *)0x0)) {
              bVar5 = GameMode::IsMultiPlayer(pGVar18,(void *)0x0);
              if (!bVar5) {
                return auVar41._0_4_;
              }
              if (pAVar6->gunfire != (UnityEngine_Transform *)0x0) {
                pUVar27 = (UnityEngine_Object *)0x0;
                UnityEngine.Transform::get_position(&UStackY_1d0,pAVar6->gunfire);
                pUVar24 = (UILabel *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                auVar42._4_12_ = extraout_var_02;
                auVar42._0_4_ = extraout_s0;
                iStackY_1f4 = UStackY_1d0.m_UnityRuntimeReferenceData.instanceID;
                pvStackY_1f0 = pvStackY_1d4;
                pUStackY_1ec = pUStackY_1d8;
                pUStackY_1e8 = pUStackY_1dc;
                uStackY_1e4 = 0;
                dir.x = extraout_var_02._8_4_;
                dir.y = (float)extraout_s4_03;
                dir.z = extraout_s5_03;
                auVar43._0_12_ = auVar42._0_12_;
                auVar43._12_4_ = dir.x;
                PlayerFireRocketRequest::_ctor
                          ((PlayerFireRocketRequest *)pUVar24,0x19,auVar43._0_12_,dir,
                           UStackY_1d0.klass);
                if (((*(byte *)(*(int *)pUVar15 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pUVar15 + 0x60) == 0)) {
                  auVar43._0_4_ = func_0x00e97f1c();
                  auVar43._4_12_ = extraout_var_03;
                }
                pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar9 != (GameApp *)0x0) &&
                   (pNVar19 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
                   pNVar19 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar19,pUVar24,(void *)0x0);
                  return auVar43._0_4_;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar52 = func_0x00e899f0();
  pvStackY_240 = (void *)((ulonglong)uVar52 >> 0x20);
  pAVar26 = (AdvancedGrenadeLauncher *)uVar52;
  uStackY_1f8 = 0xa31f5;
  pUVar25 = (UILabel *)0x141c870;
  UStackY_220.m_UnityRuntimeReferenceData.cachedPtr = pUVar27;
  pAStackY_210 = pAVar6;
  pUStackY_20c = unaff_r11;
  pUStackY_208 = pUVar24;
  pUStackY_204 = pUVar15;
  ppiStackY_1fc = &piStackY_190;
  if (cRam0141c870 == '\x01') {
    pSVar20 = *(System_String **)PTR_DAT_0127d3fc;
  }
  else {
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar7;
    uVar7 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar7;
    uVar7 = func_0x00e8e864(0x800001cf);
    *(undefined4 *)PTR_DAT_0127d244 = uVar7;
    pSVar20 = (System_String *)func_0x00e8f1d0(0x46d);
    *(System_String **)PTR_DAT_0127d3fc = pSVar20;
    cRam0141c870 = '\x01';
  }
  pUStackY_244 = extraout_r2_00;
  pUVar14 = UnityEngine.Resources::Load((void *)0x0,pSVar20,(void *)0x0);
  pUVar27 = (UnityEngine_Object *)0x0;
  if ((pUVar14 != (UnityEngine_Object *)0x0) && (pUVar14->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar27 = pUVar14;
  }
  pUVar15 = extraout_r3_01;
  if (pAVar26->gunfire != (UnityEngine_Transform *)0x0) {
    unaff_r11 = (UnityEngine_GameObject *)0x0;
    UVar30 = UnityEngine.Transform::get_position(&UStackY_220,pAVar26->gunfire);
    pvStackY_25c = (void *)0x0;
    pUStackY_248 = extraout_r3_01;
    UVar39 = UnityEngine.Quaternion::LookRotation
                       (&UStackY_23c.m_UnityRuntimeReferenceData.cachedPtr,UVar30,(void *)0x0);
    iStackY_260 = UStackY_220.m_UnityRuntimeReferenceData.instanceID;
    pvStackY_25c = UStackY_23c.m_UnityRuntimeReferenceData.cachedPtr;
    pUStackY_258 = pUStackY_22c;
    pUStackY_254 = pUStackY_228;
    uStackY_250 = uStackY_224;
    uStackY_24c = 0;
    rotation_00.x = UVar39.w;
    rotation_00.y = (float)extraout_s4_04;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_04;
    pUVar25 = (UILabel *)
              UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar27,UVar39._0_12_,rotation_00,UStackY_220.klass);
    pUVar15 = pUStackY_228;
    if (((pUVar25 != (UILabel *)0x0) && (pUVar25->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar25 != (UILabel *)0x0)) {
      pUVar15 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar25,*(void **)PTR_DAT_0127d250);
      pUVar25 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar25,*(void **)PTR_DAT_0127d244);
      if (pUVar15 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar15[1].m_UnityRuntimeReferenceData.instanceID = (int)pvStackY_240;
        puVar4 = PTR_DAT_0127cbe4;
        pUVar15[1].m_UnityRuntimeReferenceData.cachedPtr = pUStackY_244;
        pUVar15[2].klass = pUStackY_248;
        pUVar15[1].monitor = (void *)0x41000000;
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
          auVar3._12_4_ = 0;
          auVar3._0_12_ = extraout_var_04;
          UVar39 = (UnityEngine_Quaternion)(auVar3 << 0x20);
        }
        pLVar16 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        unaff_r11 = pUStackY_244;
        if ((pLVar16 != (Lobby *)0x0) &&
           (pUVar17 = (UIFont *)Lobby::GetChannelID(pLVar16,(void *)0x0), pUVar25 != (UILabel *)0x0)
           ) {
          pUVar25->mFont = pUVar17;
          bVar1 = pAVar26->trackID;
          *(byte *)((int)&pUVar25->mGeom + 2) = bVar1;
          pvVar21 = (void *)((bVar1 + 1) % 100);
          pAVar26->trackID = (byte)pvVar21;
          iVar11 = get_poisonZoneDamage(pAVar26,pvVar21);
          pUVar25->mMaxLineWidth = iVar11;
          *(float *)&pUVar25->mEncoding = pAVar26->poisonZoneTime;
          (pUVar25->mDiffScale).y = pAVar26->trackSpeed;
          (pUVar25->mDiffRot).x = pAVar26->trackRange;
          *(void **)&pUVar25->mChanged = pvStackY_240;
          pUVar25->mGo = pUStackY_244;
          (pUVar25->mDiffPos).x = (float)pUStackY_248;
          (pUVar25->mDiffRot).y = pAVar26->rocketFlySpeed;
          (pUVar25->mDiffPos).z = pAVar26->bombRange;
          (pUVar25->mDiffPos).y = pAVar26->hitForce;
          (pUVar25->mDiffScale).z = 8.0;
          auVar44._4_12_ = UVar39._4_12_;
          auVar44._0_4_ = pAVar26->damage;
          auVar45._8_8_ = UVar39._8_8_;
          auVar45._0_8_ = FPToFixed(auVar44._0_8_,0,0,3,0x20);
          pUVar25->mVisibleFlag = (int)auVar45._0_8_;
          TrackingGrenadeShotScript::set_GunType
                    ((TrackingGrenadeShotScript *)pUVar25,0x18,(void *)0x0);
          pUVar15 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127cb14;
          uVar52 = *(undefined8 *)&pAVar26->aimTarget;
          pUVar25->mDepth = (int)(pAVar26->aimTarget).z;
          *(undefined8 *)&(pUVar25->mColor).a = uVar52;
          if (((*(byte *)(*(int *)pUVar15 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pUVar15 + 0x60) == 0)) {
            auVar45._0_4_ = func_0x00e97f1c();
            auVar45._4_12_ = extraout_var_05;
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 != (GameApp *)0x0) &&
             (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 != (UserState *)0x0)) {
            iVar11 = UserState::GetWeaponBagIndex(pUVar10,(Weapon *)pAVar26,(void *)0x0);
            *(char *)((int)&pUVar25->mGeom + 1) = (char)iVar11;
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar9 != (GameApp *)0x0) &&
               (pGVar18 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar18 != (GameMode *)0x0)) {
              bVar5 = GameMode::IsMultiPlayer(pGVar18,(void *)0x0);
              if (!bVar5) {
                return auVar45._0_4_;
              }
              if (pAVar26->gunfire != (UnityEngine_Transform *)0x0) {
                pUVar27 = (UnityEngine_Object *)0x0;
                UnityEngine.Transform::get_position(&UStackY_23c,pAVar26->gunfire);
                pUVar25 = (UILabel *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                auVar46._4_12_ = extraout_var_06;
                auVar46._0_4_ = extraout_s0_00;
                iStackY_260 = UStackY_23c.m_UnityRuntimeReferenceData.instanceID;
                pvStackY_25c = pvStackY_240;
                pUStackY_258 = pUStackY_244;
                pUStackY_254 = pUStackY_248;
                uStackY_250 = 0;
                dir_00.x = extraout_var_06._8_4_;
                dir_00.y = (float)extraout_s4_05;
                dir_00.z = extraout_s5_05;
                auVar47._0_12_ = auVar46._0_12_;
                auVar47._12_4_ = dir_00.x;
                PlayerFireRocketRequest::_ctor
                          ((PlayerFireRocketRequest *)pUVar25,0x19,auVar47._0_12_,dir_00,
                           UStackY_23c.klass);
                if (((*(byte *)(*(int *)pUVar15 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pUVar15 + 0x60) == 0)) {
                  auVar47._0_4_ = func_0x00e97f1c();
                  auVar47._4_12_ = extraout_var_07;
                }
                pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar9 != (GameApp *)0x0) &&
                   (pNVar19 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
                   pNVar19 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar19,pUVar25,(void *)0x0);
                  return auVar47._0_4_;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar52 = func_0x00e899f0();
  iVar11 = (int)((ulonglong)uVar52 >> 0x20);
  w = (Weapon *)uVar52;
  uStackY_264 = 0xa354f;
  UStackY_28c.m_UnityRuntimeReferenceData.cachedPtr = pUVar27;
  pAStackY_27c = pAVar26;
  pUStackY_278 = unaff_r11;
  pUStackY_274 = pUVar25;
  pUStackY_270 = pUVar15;
  pppiStackY_268 = &ppiStackY_1fc;
  if (cRam0141c86c == '\x01') {
    pSVar20 = *(System_String **)PTR_DAT_0127d3e8;
  }
  else {
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar7;
    uVar7 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar7;
    uVar7 = func_0x00e8e864(0x800001d1);
    *(undefined4 *)PTR_DAT_0127d23c = uVar7;
    pSVar20 = (System_String *)func_0x00e8f1d0(0x467);
    *(System_String **)PTR_DAT_0127d3e8 = pSVar20;
    cRam0141c86c = '\x01';
  }
  pUVar27 = UnityEngine.Resources::Load((void *)0x0,pSVar20,(void *)0x0);
  pUVar28 = (UnityEngine_GameObject *)(UnityEngine_Object *)0x0;
  if ((pUVar27 != (UnityEngine_Object *)0x0) && (pUVar27->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar28 = (UnityEngine_GameObject *)pUVar27;
  }
  if (w->gunfire != (UnityEngine_Transform *)0x0) {
    UVar30 = UnityEngine.Transform::get_position(&UStackY_28c,w->gunfire);
    UVar39 = UnityEngine.Quaternion::LookRotation
                       (&UStackY_2a8.m_UnityRuntimeReferenceData.cachedPtr,UVar30,(void *)0x0);
    rotation_01.x = UVar39.w;
    rotation_01.y = (float)extraout_s4_06;
    rotation_01.w = (float)extraout_s6_01;
    rotation_01.z = (float)extraout_s5_06;
    pUVar27 = UnityEngine.Object::Instantiate
                        ((void *)0x0,(UnityEngine_Object *)pUVar28,UVar39._0_12_,rotation_01,
                         UStackY_28c.klass);
    if (((pUVar27 != (UnityEngine_Object *)0x0) && (pUVar27->klass == *(void **)PTR_DAT_0127c750))
       && (pUVar27 != (UnityEngine_Object *)0x0)) {
      pUVar15 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar27,*(void **)PTR_DAT_0127d250);
      pUVar25 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar27,*(void **)PTR_DAT_0127d23c);
      iVar22 = 0;
      pUVar24 = pUVar25;
      if (pUVar15 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar24 = (UILabel *)0x41000000;
        pUVar15[1].monitor = (void *)0x41000000;
        pUVar15[1].m_UnityRuntimeReferenceData.instanceID = iVar11;
        pUVar15[1].m_UnityRuntimeReferenceData.cachedPtr = extraout_r2_01;
        pUVar15[2].klass = extraout_r3_02;
        pvStackY_290 = extraout_r3_02;
        pUVar28 = extraout_r2_01;
        iVar22 = iVar11;
      }
      if (pUVar15 != (UnityEngine_SpriteRenderer *)0x0 && pUVar25 != (UILabel *)0x0) {
        pUVar25->mChanged = (bool)(char)iVar22;
        pUVar25->mPlayMode = (bool)(char)((uint)iVar22 >> 8);
        *(short *)&pUVar25->field_0x3a = (short)((uint)iVar22 >> 0x10);
        pUVar25->mGo = pUVar28;
        (pUVar25->mDiffPos).x = (float)pvStackY_290;
        (pUVar25->mDiffRot).x = (float)w[1].klass;
        (pUVar25->mDiffPos).z = w->bombRange;
        (pUVar25->mDiffPos).y = w->hitForce;
        (pUVar25->mDiffScale).x = (float)pUVar24;
        puVar4 = PTR_DAT_0127cb14;
        auVar48._4_12_ = UVar39._4_12_;
        auVar48._0_4_ = w->damage;
        auVar49._8_8_ = UVar39._8_8_;
        auVar49._0_8_ = FPToFixed(auVar48._0_8_,0,0,3,0x20);
        (pUVar25->mDiffScale).y = (float)auVar49._0_8_;
        pUVar25->mPanel = (UIPanel *)0x18;
        uVar52 = *(undefined8 *)&w->aimTarget;
        pUVar25->mDepth = (int)(w->aimTarget).z;
        *(undefined8 *)&(pUVar25->mColor).a = uVar52;
        iVar11 = *(int *)puVar4;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          auVar49._0_4_ = func_0x00e97f1c();
          auVar49._4_12_ = extraout_var_08;
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar9 != (GameApp *)0x0) &&
           (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 != (UserState *)0x0)) {
          iVar11 = UserState::GetWeaponBagIndex(pUVar10,w,(void *)0x0);
          *(char *)((int)&(pUVar25->mDiffScale).z + 1) = (char)iVar11;
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 != (GameApp *)0x0) &&
             (pGVar18 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar18 != (GameMode *)0x0)) {
            bVar5 = GameMode::IsMultiPlayer(pGVar18,(void *)0x0);
            if (!bVar5) {
              return auVar49._0_4_;
            }
            if (w->gunfire != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStackY_2a8,w->gunfire);
              __this_02 = (PlayerFireRocketRequest *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              auVar50._4_12_ = extraout_var_09;
              auVar50._0_4_ = extraout_s0_01;
              dir_01.x = extraout_var_09._8_4_;
              dir_01.y = (float)extraout_s4_07;
              dir_01.z = extraout_s5_07;
              auVar51._0_12_ = auVar50._0_12_;
              auVar51._12_4_ = dir_01.x;
              PlayerFireRocketRequest::_ctor(__this_02,0x18,auVar51._0_12_,dir_01,UStackY_2a8.klass)
              ;
              iVar11 = *(int *)puVar4;
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                auVar51._0_4_ = func_0x00e97f1c();
                auVar51._4_12_ = extraout_var_10;
              }
              pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar9 != (GameApp *)0x0) &&
                 (pNVar19 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
                 pNVar19 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar19,__this_02,(void *)0x0);
                return auVar51._0_4_;
              }
            }
          }
        }
      }
    }
  }
  iVar11 = func_0x00e899f0();
  *(undefined4 *)(iVar11 + 0x34) = extraout_r1;
  return extraout_s0_02;
}
