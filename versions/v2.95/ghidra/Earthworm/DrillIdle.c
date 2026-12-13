// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Earthworm__DrillIdle (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x116258

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::DrillIdle(Earthworm *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined1 *extraout_r0;
  undefined4 extraout_r0_00;
  undefined1 *extraout_r0_01;
  int iVar6;
  void *method_00;
  float extraout_r0_02;
  UnityEngine_Object *pUVar7;
  EnemyBoss *__this_02;
  UnityEngine_AnimationState *pUVar8;
  UnityEngine_Object *extraout_r0_03;
  UnityEngine_AnimationClip *__this_03;
  float extraout_r0_04;
  Timer *pTVar9;
  UnityEngine_Object *pUVar10;
  Earthworm *pEVar11;
  int iVar12;
  int iVar13;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  uint extraout_r3;
  int extraout_r3_00;
  undefined1 *unaff_r4;
  void *pvVar14;
  Earthworm *__this_04;
  undefined1 *puVar15;
  UnityEngine_Transform *unaff_r6;
  UnityEngine_Object *unaff_r8;
  UnityEngine_RaycastHit *hitInfo;
  UnityEngine_Object *original;
  undefined4 unaff_r10;
  void **ppvVar16;
  float fVar17;
  char cVar18;
  UnityEngine_Vector3 *pUVar19;
  float fVar20;
  UnityEngine_Vector3 UVar21;
  undefined1 auVar22 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar23 [16];
  float x;
  undefined1 auVar24 [16];
  undefined4 extraout_s3;
  undefined1 auVar25 [16];
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s3_00;
  float x_00;
  undefined4 extraout_s3_01;
  float x_01;
  undefined1 auVar26 [16];
  float x_02;
  undefined1 auVar27 [16];
  float x_03;
  float extraout_s3_02;
  undefined1 extraout_var_02 [12];
  UnityEngine_Quaternion UVar28;
  float x_04;
  float extraout_s3_03;
  undefined1 extraout_var_03 [12];
  float x_05;
  undefined1 auVar29 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_05 [12];
  float y;
  float y_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar31;
  float y_01;
  undefined4 extraout_s4_03;
  float y_02;
  float y_03;
  float y_04;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  float y_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  float y_06;
  undefined4 extraout_s4_08;
  float z;
  float z_00;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar32;
  float z_01;
  float extraout_s5_03;
  float z_02;
  float z_03;
  float z_04;
  float extraout_s5_04;
  undefined4 extraout_s5_05;
  float z_05;
  float extraout_s5_06;
  undefined4 extraout_s5_07;
  float z_06;
  undefined4 extraout_s5_08;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined8 unaff_d8;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  undefined1 auStackY_28c [8];
  undefined1 *puStackY_284;
  UnityEngine_Object *pUStackY_280;
  UnityEngine_Transform *pUStackY_27c;
  undefined1 **ppuStackY_278;
  int iStackY_274;
  void *pvStackY_270;
  void *pvStackY_26c;
  undefined4 uStackY_268;
  UnityEngine_Transform *pUStackY_264;
  undefined4 uStackY_260;
  undefined4 uStackY_25c;
  UnityEngine_Object *pUStackY_258;
  void *pvStackY_254;
  undefined4 uStackY_250;
  UnityEngine_Transform *pUStackY_24c;
  undefined4 uStackY_248;
  undefined1 auStackY_244 [24];
  void *pvStackY_22c;
  undefined4 uStackY_228;
  UnityEngine_Transform *pUStackY_224;
  undefined4 uStackY_220;
  UnityEngine_Transform *pUStackY_21c;
  UnityEngine_Object *pUStackY_218;
  void *pvStackY_214;
  undefined4 uStackY_210;
  undefined4 uStackY_20c;
  undefined4 uStackY_208;
  UnityEngine_Transform UStackY_204;
  undefined4 uStackY_1f4;
  void *pvStackY_1f0;
  undefined1 auStackY_1ec [24];
  void *pvStackY_1d4;
  undefined4 uStackY_1d0;
  void *pvStackY_1cc;
  undefined8 uStackY_1c8;
  UnityEngine_Transform *pUStackY_1c0;
  undefined4 uStackY_1bc;
  Earthworm *pEStackY_1b8;
  undefined1 *puStackY_1b4;
  undefined1 *puStackY_1b0;
  UnityEngine_Transform *pUStackY_1ac;
  undefined1 *puStackY_1a8;
  undefined4 uStackY_1a4;
  UnityEngine_RaycastHit *pUVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  void *in_stack_fffffe7c;
  undefined1 auStack_17c [16];
  void *apvStack_16c [3];
  undefined1 auStack_160 [12];
  UnityEngine_Transform UStack_154;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined1 auStack_13c [24];
  void *pvStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  UnityEngine_Transform UStack_118;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [16];
  UnityEngine_Transform *pUStack_f0;
  UnityEngine_Transform UStack_e8;
  undefined1 auStack_d0 [8];
  undefined1 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [12];
  undefined8 uStack_ac;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined8 uStack_7c;
  void *pvStack_74;
  undefined1 auStack_70 [24];
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  void *pvStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141d0d4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8f1d0(0x211);
    *(undefined4 *)PTR_DAT_0127dae0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x212);
    *(undefined4 *)PTR_DAT_0127dae4 = uVar5;
    cRam0141d0d4 = '\x01';
  }
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_4c = 0;
  uStack_58 = 0;
  uStack_2c = 0;
  uStack_38 = 0;
  pvStack_44 = (void *)0x0;
  uStack_50 = 0;
  puVar15 = (undefined1 *)0x141d0d4;
  if (__this->drillIdleTimer != (Timer *)0x0) {
    bVar4 = Timer::Ready(__this->drillIdleTimer,(void *)0x0);
    if (!bVar4) {
      return;
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar5 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(uVar5,__this->lastDrillIdleTime);
    get_MaxDrillIdleTime(__this,method_01);
    auVar22._0_8_ = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),unaff_d8,2,0x20);
    auVar22._8_8_ = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0xc0400000c0400000,2);
    if ((float)auVar22._0_8_ <= (float)auVar22._8_8_) {
      return;
    }
    puVar15 = extraout_r0;
    if (__this->drillIdleTimer != (Timer *)0x0) {
      unaff_r6 = (UnityEngine_Transform *)0x0;
      Timer::Do(__this->drillIdleTimer,(void *)0x0);
      EnemyBoss::PlaySoundSingle
                ((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127dae0,(void *)0x0);
      fVar20 = UnityEngine.Random::Range
                         ((void *)0x0,auVar22._0_4_,auVar22._4_4_,(void *)__this->centerAreaMinX);
      auVar23._0_4_ =
           UnityEngine.Random::Range
                     ((void *)0x0,fVar20,extraout_var._0_4_,(void *)__this->centerAreaMinZ);
      auVar23._4_12_ = extraout_var_00;
      UnityEngine.Vector3::_ctor(auVar23._0_12_,extraout_var_00._8_4_,y,z,&uStack_34);
      puVar15 = extraout_r0_01;
      if (__this->target != (UnityEngine_Transform *)0x0) {
        unaff_r8 = (UnityEngine_Object *)0x0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_70 + 0xc),__this->target);
        puVar15 = extraout_r0_01;
        if (__this->target != (UnityEngine_Transform *)0x0) {
          auVar24._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_70,__this->target);
          auVar24._12_4_ = x;
          UnityEngine.Vector3::_ctor(auVar24._0_12_,x,y_00,z_00,&uStack_40);
          UVar21.x = auVar24._12_4_;
          UVar21.y = (float)extraout_s4;
          UVar21.z = extraout_s5;
          auVar25._0_12_ =
               UnityEngine.Vector3::op_Subtraction(&uStack_7c,auVar24._0_12_,UVar21,(void *)0x0);
          auVar25._12_4_ = extraout_s3;
          pvStack_44 = pvStack_74;
          uStack_4c = uStack_7c;
          UnityEngine.Vector3::Normalize(auVar25._0_12_,&uStack_4c);
          fStack_90 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          fStack_8c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          fStack_88 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          __this_00.m_Direction.x = (float)uStack_2c;
          __this_00.m_Origin.z = (float)uStack_30;
          fStack_94 = 0.0;
          uStack_80 = 0;
          uStack_84 = 0;
          __this_00.m_Origin.y = (float)uStack_34;
          __this_00.m_Origin.x = (float)&fStack_94;
          __this_00.m_Direction.y = (float)(undefined4)uStack_4c;
          __this_00.m_Direction.z = (float)uStack_4c._4_4_;
          direction.x = auVar25._12_4_;
          direction.y = (float)extraout_s4_00;
          direction.z = extraout_s5_00;
          UnityEngine.Ray::_ctor(__this_00,auVar25._0_12_,direction,pvStack_44);
          (__this->ray).m_Origin.x = fStack_94;
          (__this->ray).m_Origin.y = fStack_90;
          (__this->ray).m_Origin.z = fStack_8c;
          (__this->ray).m_Direction.x = fStack_88;
          (__this->ray).m_Direction.y = (float)uStack_84;
          puVar3 = PTR_DAT_0127cc1c;
          (__this->ray).m_Direction.z = (float)uStack_80;
          UVar21 = (__this->ray).m_Origin;
          pUVar19 = &(__this->ray).m_Direction;
          fVar20 = pUVar19->x;
          fVar17 = (__this->ray).m_Direction.y;
          uVar1 = pUVar19->x;
          uVar2 = pUVar19->y;
          ray.m_Direction.y = (float)uVar2;
          ray.m_Direction.x = (float)uVar1;
          pvVar14 = (void *)(__this->ray).m_Direction.z;
          iVar6 = *(int *)PTR_DAT_0127cc1c;
          if ((*(byte *)(iVar6 + 0xad) & 1) != 0) {
            if (*(int *)(iVar6 + 0x60) == 0) {
              auVar25._0_4_ = func_0x00e97f1c();
              auVar25._4_12_ = extraout_var_01;
              iVar6 = *(int *)puVar3;
            }
            in_stack_fffffe7c = pvVar14;
          }
          hitInfo = &__this->rayhit;
          unaff_r10 = 0;
          method_00 = (void *)(1 << (*(uint *)(*(int *)(iVar6 + 0x50) + 0x10) & 0x1f) |
                              1 << (*(uint *)(*(int *)(iVar6 + 0x50) + 4) & 0x1f));
          puVar15 = auStack_17c + -0x1c;
          uVar34 = 0x42c80000;
          uVar35 = 0;
          ray.m_Direction.z = (float)pvVar14;
          ray.m_Origin = UVar21;
          pUVar33 = hitInfo;
          bVar4 = UnityEngine.Physics::Raycast
                            ((void *)0x0,ray,hitInfo,auVar25._0_4_,0x42c80000,method_00);
          uVar31 = extraout_s4_01;
          fVar32 = extraout_s5_01;
          if (bVar4) {
            __this_01.m_Normal.z = fVar17;
            __this_01.m_Normal.y = fVar20;
            __this_01.m_FaceID = (int)pvVar14;
            __this_01.m_Distance = (float)pUVar33;
            __this_01.m_UV.x = (float)uVar34;
            __this_01.m_UV.y = (float)method_00;
            __this_01.m_Collider = (UnityEngine_Collider *)uVar35;
            __this_01.m_Point.y = (float)hitInfo;
            __this_01.m_Point.x = (float)&uStack_a0;
            __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
            __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
            auVar25._0_12_ = UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe7c);
            auVar25._12_4_ = extraout_s3_00;
            (__this->wallHitPosition).z = fStack_98;
            (__this->wallHitPosition).x = (float)(undefined4)uStack_a0;
            (__this->wallHitPosition).y = (float)uStack_a0._4_4_;
            uVar31 = extraout_s4_02;
            fVar32 = extraout_s5_02;
          }
          unaff_r4 = auStack_17c + -0x20;
          unaff_r6 = (UnityEngine_Transform *)0x0;
          b.x = auVar25._12_4_;
          b.y = (float)uVar31;
          b.z = fVar32;
          UVar21 = UnityEngine.Vector3::op_Subtraction(&uStack_ac,auVar25._0_12_,b,(void *)0x0);
          uStack_50 = uStack_a4;
          uStack_58 = uStack_ac;
          UnityEngine.Vector3::get_sqrMagnitude(UVar21,&uStack_58);
          unaff_r8 = (UnityEngine_Object *)__this->enemyTransform;
          if (100.0 <= extraout_r0_02) {
            if (__this->target != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_e8,__this->target);
              if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
                unaff_d8 = CONCAT44(uVar5,UStack_e8.klass);
                puVar15 = (undefined1 *)0x0;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_100 + 0xc),__this->enemyTransform);
                if (__this->target != (UnityEngine_Transform *)0x0) {
                  auVar26._0_12_ =
                       UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_100,__this->target);
                  auVar26._12_4_ = x_01;
                  uStack_108 = 0;
                  UStack_118.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                  uStack_104 = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar26._0_12_,x_01,y_02,z_02,
                             &UStack_118.m_UnityRuntimeReferenceData.cachedPtr);
                  UVar21 = auVar26._0_12_;
                  unaff_r6 = pUStack_f0;
                  if (unaff_r8 != (UnityEngine_Object *)0x0) {
                    UStack_e8.m_UnityRuntimeReferenceData.cachedPtr =
                         UStack_118.m_UnityRuntimeReferenceData.cachedPtr;
                    goto LAB_0011a600;
                  }
                }
              }
            }
          }
          else if (unaff_r8 != (UnityEngine_Object *)0x0) {
            UVar21 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_b8,unaff_r8);
            uStack_c0 = 0;
            uStack_c4 = 0;
            uStack_bc = 0;
            fVar20 = x_00;
            UnityEngine.Vector3::_ctor(UVar21,x_00,y_01,z_01,&uStack_c4);
            UVar21 = UnityEngine.Vector3::op_Multiply(auStack_d0,UVar21,fVar20,(void *)0x0);
            b_00.y = (float)extraout_s4_03;
            b_00.x = (float)extraout_s3_01;
            b_00.z = extraout_s5_03;
            UVar21 = UnityEngine.Vector3::op_Subtraction
                               (&UStack_e8.m_UnityRuntimeReferenceData.cachedPtr,UVar21,b_00,
                                (void *)0x0);
            puVar15 = puStack_c8;
LAB_0011a600:
            unaff_r10 = 0;
            UnityEngine.Transform::set_position
                      ((UnityEngine_Transform *)unaff_r8,UVar21,
                       UStack_e8.m_UnityRuntimeReferenceData.cachedPtr);
            unaff_r6 = __this->enemyTransform;
            if (unaff_r6 != (UnityEngine_Transform *)0x0) {
              puVar15 = (undefined1 *)(__this->wallHitPosition).x;
              auVar27._0_12_ = UnityEngine.Transform::get_position(&UStack_118,unaff_r6);
              auVar27._12_4_ = x_02;
              uStack_120 = 0;
              pvStack_124 = (void *)0x0;
              uStack_11c = 0;
              UnityEngine.Vector3::_ctor(auVar27._0_12_,x_02,y_03,z_03,&pvStack_124);
              UnityEngine.Transform::LookAt(unaff_r6,auVar27._0_12_,pvStack_124);
              pUVar7 = UnityEngine.Resources::Load
                                 ((void *)0x0,*(System_String **)PTR_DAT_0127dae4,(void *)0x0);
              unaff_r8 = (UnityEngine_Object *)0x0;
              if ((pUVar7 != (UnityEngine_Object *)0x0) &&
                 (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
                unaff_r8 = pUVar7;
              }
              if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
                unaff_r6 = (UnityEngine_Transform *)0x0;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_13c + 0xc),__this->enemyTransform);
                if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
                  UVar21 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_13c,__this->enemyTransform);
                  uStack_144 = 0;
                  UStack_154.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                  uStack_140 = 0;
                  UnityEngine.Vector3::_ctor
                            (UVar21,x_03,y_04,z_04,&UStack_154.m_UnityRuntimeReferenceData.cachedPtr
                            );
                  puVar15 = (undefined1 *)auStack_13c._12_4_;
                  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
                    UVar21 = UnityEngine.Transform::get_forward(&UStack_154,__this->enemyTransform);
                    a.z = extraout_s3_02;
                    a.x = UVar21.y;
                    a.y = UVar21.z;
                    UVar21 = UnityEngine.Vector3::op_Multiply(auStack_160,UVar21.x,a,(void *)0x0);
                    b_01.y = (float)extraout_s4_04;
                    b_01.x = (float)a.z;
                    b_01.z = extraout_s5_04;
                    UVar21 = UnityEngine.Vector3::op_Subtraction
                                       (apvStack_16c,UVar21,b_01,(void *)0x0);
                    fVar20 = UnityEngine.Random::Range((void *)0x0,UVar21.x,UVar21.y,(void *)0x0);
                    UVar28 = UnityEngine.Quaternion::EulerAngles
                                       (auStack_17c,fVar20,extraout_var_02._0_4_,
                                        extraout_var_02._4_4_,(void *)0x0);
                    rotation.x = UVar28.w;
                    rotation.y = (float)extraout_s4_05;
                    rotation.w = (float)extraout_s6;
                    rotation.z = (float)extraout_s5_05;
                    UnityEngine.Object::Instantiate
                              ((void *)0x0,unaff_r8,UVar28._0_12_,rotation,apvStack_16c[0]);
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
  __this_02 = (EnemyBoss *)func_0x00e899f0();
  uStackY_1a4 = 0x11a759;
  ppvVar16 = &pvStackY_270;
  uStackY_1c8 = unaff_d8;
  pUStackY_1c0 = (UnityEngine_Transform *)unaff_r8;
  uStackY_1bc = unaff_r10;
  pEStackY_1b8 = __this;
  puStackY_1b4 = unaff_r4;
  puStackY_1b0 = puVar15;
  pUStackY_1ac = unaff_r6;
  puStackY_1a8 = auStack_70 + 0x68;
  if (cRam0141d0d8 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8f1d0(0x213);
    *(undefined4 *)PTR_DAT_0127dae8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x214);
    *(undefined4 *)PTR_DAT_0127daec = uVar5;
    uVar5 = func_0x00e8f1d0(0x215);
    *(undefined4 *)PTR_DAT_0127daf0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x216);
    *(undefined4 *)PTR_DAT_0127daf4 = uVar5;
    cRam0141d0d8 = '\x01';
  }
  __this_04 = (Earthworm *)PTR_DAT_0127c980;
  uStackY_1d0 = 0;
  pvStackY_1d4 = (void *)0x0;
  pvStackY_1cc = (void *)0x0;
  pUVar7 = (UnityEngine_Object *)__this_02->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  cVar18 = '\0';
  if (pUVar7 != (UnityEngine_Object *)0x0) {
    pUVar8 = UnityEngine.Animation::get_Item
                       ((UnityEngine_Animation *)pUVar7,
                        *(System_String **)(*(int *)(*(int *)__this_04 + 0x50) + 0x134),(void *)0x0)
    ;
    cVar18 = '\0';
    if (pUVar8 != (UnityEngine_AnimationState *)0x0) {
      UnityEngine.AnimationState::get_time(pUVar8,(void *)0x0);
      cVar18 = '\0';
      pUVar7 = extraout_r0_03;
      if (__this_02->animation != (UnityEngine_Animation *)0x0) {
        pUVar8 = UnityEngine.Animation::get_Item
                           (__this_02->animation,
                            *(System_String **)(*(int *)(*(int *)__this_04 + 0x50) + 0x134),
                            (void *)0x0);
        cVar18 = '\0';
        pUVar7 = extraout_r0_03;
        if (pUVar8 != (UnityEngine_AnimationState *)0x0) {
          __this_03 = UnityEngine.AnimationState::get_clip(pUVar8,(void *)0x0);
          cVar18 = '\0';
          pUVar7 = extraout_r0_03;
          if (__this_03 != (UnityEngine_AnimationClip *)0x0) {
            UnityEngine.AnimationClip::get_length(__this_03,(void *)0x0);
            pTVar9 = (Timer *)__this_02[1].patrolTarget.z;
            cVar18 = '\0';
            pUVar7 = extraout_r0_03;
            if (pTVar9 != (Timer *)0x0) {
              UVar28.w = extraout_r0_04;
              UVar28.z = extraout_r0_04;
              UVar28.y = (float)extraout_r0_03;
              UVar28.x = (float)extraout_r0_03;
              fVar20 = (float)extraout_r0_03 / extraout_r0_04;
              bVar4 = Timer::Ready(pTVar9,(void *)0x0);
              pUVar10 = extraout_r0_03;
              if ((bVar4) && (UVar28.x = 0.02, pUVar10 = extraout_r0_03, 0.02 < fVar20)) {
                pTVar9 = (Timer *)__this_02[1].patrolTarget.z;
                cVar18 = '\0';
                pUVar7 = extraout_r0_03;
                if (pTVar9 == (Timer *)0x0) goto LAB_0011ab38;
                Timer::Do(pTVar9,(void *)0x0);
                EnemyBoss::PlaySoundSingle
                          (__this_02,*(System_String **)PTR_DAT_0127dae8,(void *)0x0);
                pUVar10 = UnityEngine.Resources::Load
                                    ((void *)0x0,*(System_String **)PTR_DAT_0127daec,(void *)0x0);
                pUVar7 = (UnityEngine_Object *)0x0;
                if ((pUVar10 != (UnityEngine_Object *)0x0) &&
                   (pUVar10->klass == *(void **)PTR_DAT_0127c750)) {
                  pUVar7 = pUVar10;
                }
                cVar18 = '\0';
                if (__this_02->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                unaff_r6 = (UnityEngine_Transform *)0x0;
                pUStackY_258 = pUVar7;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStackY_1ec + 0xc),__this_02->enemyTransform);
                cVar18 = '\0';
                if (__this_02->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                UVar21 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStackY_1ec,__this_02->enemyTransform)
                ;
                uStackY_1f4 = 0;
                UStackY_204.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                pvStackY_1f0 = (void *)0x0;
                pvStackY_270 = (void *)0x0;
                UnityEngine.Vector3::_ctor
                          (UVar21,x_04,y_05,z_05,&UStackY_204.m_UnityRuntimeReferenceData.cachedPtr)
                ;
                cVar18 = '\0';
                pUVar7 = (UnityEngine_Object *)auStackY_1ec._12_4_;
                if (__this_02->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                UVar21 = UnityEngine.Transform::get_forward(&UStackY_204,__this_02->enemyTransform);
                pvStackY_270 = UStackY_204.monitor;
                pvStackY_26c = (void *)UStackY_204.m_UnityRuntimeReferenceData.instanceID;
                uStackY_268 = 0;
                a_00.z = extraout_s3_03;
                a_00.x = UVar21.y;
                a_00.y = UVar21.z;
                UVar21 = UnityEngine.Vector3::op_Multiply(&uStackY_210,UVar21.x,a_00,(void *)0x0);
                pvStackY_270 = pvStackY_1f0;
                pvStackY_26c = (void *)uStackY_210;
                uStackY_268 = uStackY_20c;
                pUStackY_264 = (UnityEngine_Transform *)uStackY_208;
                uStackY_260 = 0;
                b_02.y = (float)extraout_s4_06;
                b_02.x = (float)a_00.z;
                b_02.z = extraout_s5_06;
                UVar21 = UnityEngine.Vector3::op_Subtraction(&pUStackY_21c,UVar21,b_02,(void *)0x0);
                fVar17 = UnityEngine.Random::Range((void *)0x0,UVar21.x,UVar21.y,(void *)0x0);
                pvStackY_270 = (void *)0x0;
                pvStackY_26c = (void *)0x0;
                UVar28 = UnityEngine.Quaternion::EulerAngles
                                   (&pvStackY_22c,fVar17,extraout_var_03._0_4_,extraout_var_03._4_4_
                                    ,(void *)0x0);
                pvStackY_270 = pvStackY_214;
                pvStackY_26c = pvStackY_22c;
                uStackY_268 = uStackY_228;
                pUStackY_264 = pUStackY_224;
                uStackY_260 = uStackY_220;
                uStackY_25c = 0;
                rotation_00.x = UVar28.w;
                rotation_00.y = (float)extraout_s4_07;
                rotation_00.w = (float)extraout_s6_00;
                rotation_00.z = (float)extraout_s5_07;
                UnityEngine.Object::Instantiate
                          ((void *)0x0,pUStackY_258,UVar28._0_12_,rotation_00,pUStackY_21c);
                pUVar10 = pUStackY_218;
                unaff_r6 = pUStackY_21c;
              }
              cVar18 = '\0';
              pUVar7 = pUVar10;
              if ((Timer *)__this_02[1].collider != (Timer *)0x0) {
                bVar4 = Timer::Ready((Timer *)__this_02[1].collider,(void *)0x0);
                pUVar7 = (UnityEngine_Object *)__this_04;
                if ((bVar4) && (UVar28.x = 0.33, 0.33 < fVar20)) {
                  cVar18 = '\0';
                  pUVar7 = pUVar10;
                  if ((Timer *)__this_02[1].collider == (Timer *)0x0) goto LAB_0011ab38;
                  Timer::Do((Timer *)__this_02[1].collider,(void *)0x0);
                  EnemyBoss::PlaySoundSingle
                            (__this_02,*(System_String **)PTR_DAT_0127daf0,(void *)0x0);
                  pUVar7 = UnityEngine.Resources::Load
                                     ((void *)0x0,*(System_String **)PTR_DAT_0127daf4,(void *)0x0);
                  original = (UnityEngine_Object *)0x0;
                  if ((pUVar7 != (UnityEngine_Object *)0x0) &&
                     (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
                    original = pUVar7;
                  }
                  cVar18 = '\0';
                  pUVar7 = pUVar10;
                  if (__this_02->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                  pUStackY_258 = (UnityEngine_Object *)__this_04;
                  UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStackY_244 + 0xc),__this_02->enemyTransform
                            );
                  cVar18 = '\0';
                  if (__this_02->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                  auVar29._0_12_ =
                       UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStackY_244,__this_02->enemyTransform);
                  auVar29._12_4_ = x_05;
                  pvStackY_270 = (void *)0x0;
                  UnityEngine.Vector3::_ctor(auVar29._0_12_,x_05,y_06,z_06,&pvStackY_1d4);
                  fVar17 = UnityEngine.Random::Range
                                     ((void *)0x0,auVar29._0_4_,auVar29._4_4_,(void *)0x0);
                  pvStackY_270 = (void *)0x0;
                  pvStackY_26c = (void *)0x0;
                  UVar28 = UnityEngine.Quaternion::EulerAngles
                                     (&pvStackY_254,fVar17,extraout_var_04._0_4_,
                                      extraout_var_04._4_4_,(void *)0x0);
                  pvStackY_270 = pvStackY_1cc;
                  pvStackY_26c = pvStackY_254;
                  uStackY_268 = uStackY_250;
                  pUStackY_264 = pUStackY_24c;
                  uStackY_260 = uStackY_248;
                  uStackY_25c = 0;
                  rotation_01.x = UVar28.w;
                  rotation_01.y = (float)extraout_s4_08;
                  rotation_01.w = (float)extraout_s6_01;
                  rotation_01.z = (float)extraout_s5_08;
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,original,UVar28._0_12_,rotation_01,pvStackY_1d4);
                  pUVar7 = pUStackY_258;
                  unaff_r6 = pUStackY_24c;
                }
                auVar30._8_8_ = UVar28._8_8_;
                auVar30._0_8_ = 0x3f0000003f000000;
                cVar18 = NAN(fVar20);
                if (0.5 < fVar20) {
                  __this_04 = (Earthworm *)__this_02->animation;
                  if (((*(byte *)((int)pUVar7->klass + 0xad) & 1) != 0) &&
                     (cVar18 = '\0', *(int *)((int)pUVar7->klass + 0x60) == 0)) {
                    auVar30._0_4_ = func_0x00e97f1c();
                    auVar30._4_12_ = extraout_var_05;
                  }
                  if ((__this_04 == (Earthworm *)0x0) ||
                     (pUVar8 = UnityEngine.Animation::get_Item
                                         ((UnityEngine_Animation *)__this_04,
                                          *(System_String **)
                                           (*(int *)((int)pUVar7->klass + 0x50) + 0x134),(void *)0x0
                                         ), pUVar8 == (UnityEngine_AnimationState *)0x0))
                  goto LAB_0011ab38;
                  UnityEngine.AnimationState::set_speed(pUVar8,auVar30._0_4_,(void *)0x3fc00000);
                }
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0011ab38:
  pEVar11 = (Earthworm *)func_0x00e899f0();
  pUVar10 = pUVar7;
  if (cVar18 != '\0') {
    puStackY_284 = (undefined1 *)((int)&__this_04[-1].superRushTimeOut + 1);
    iStackY_274 = (int)&UNK_00015000 - extraout_r3_00;
    ppvVar16 = (void **)auStackY_28c;
    pUVar10 = (UnityEngine_Object *)0x1302584;
    __this_04 = pEVar11;
    pUStackY_280 = pUVar7;
    pUStackY_27c = unaff_r6;
    ppuStackY_278 = &puStackY_1a8;
  }
  if ((char)pUVar10[0x11ab5].m_UnityRuntimeReferenceData.instanceID == '\0') {
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar5;
    *(undefined1 *)&pUVar10[0x11ab5].m_UnityRuntimeReferenceData.instanceID = 1;
  }
  iVar6 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  iVar12 = get_Probability1(__this_04,method_02);
  puVar3 = PTR_DAT_0127cac4;
  if (iVar6 < iVar12) {
    iVar6 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar3;
    }
    uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 8);
    func_0x00e97d5c(ppvVar16,0xd,__this_04);
    (**(code **)ppvVar16[1])(*ppvVar16,uVar5);
    EnemyBoss::SetCatchingTimeNow((EnemyBoss *)__this_04,(void *)0x0);
  }
  else {
    iVar12 = get_Probability2(__this_04,method_03);
    puVar3 = PTR_DAT_0127d734;
    if (iVar6 < iVar12) {
      iVar6 = *(int *)PTR_DAT_0127d734;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
      }
      uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 8);
      func_0x00e97d5c(ppvVar16,0xd,__this_04);
      (**(code **)ppvVar16[1])(*ppvVar16,uVar5);
    }
    else {
      iVar12 = get_Probability3(__this_04,method_04);
      puVar3 = PTR_DAT_0127d734;
      if (iVar6 < iVar12) {
        iVar6 = *(int *)PTR_DAT_0127d734;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar3;
        }
        uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 4);
        func_0x00e97d5c(ppvVar16,0xd,__this_04);
        (**(code **)ppvVar16[1])(*ppvVar16,uVar5);
      }
      else {
        iVar12 = get_Probability4(__this_04,method_05);
        puVar3 = PTR_DAT_0127d734;
        iVar13 = *(int *)PTR_DAT_0127d734;
        if (iVar6 < iVar12) {
          if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar3;
          }
          uVar5 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x20);
          func_0x00e97d5c(ppvVar16,0xd,__this_04);
          (**(code **)ppvVar16[1])(*ppvVar16,uVar5);
        }
        else {
          if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar3;
          }
          uVar5 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x18);
          func_0x00e97d5c(ppvVar16,0xd,__this_04);
          (**(code **)ppvVar16[1])(*ppvVar16,uVar5);
        }
      }
    }
  }
  return;
}
