// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Earthworm__Drillin (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x116068

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::Drillin(Earthworm *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  UnityEngine_Object *pUVar7;
  Earthworm *pEVar8;
  undefined1 *extraout_r0;
  undefined4 extraout_r0_00;
  undefined1 *extraout_r0_01;
  void *method_00;
  float extraout_r0_02;
  EnemyBoss *__this_02;
  UnityEngine_AnimationState *pUVar9;
  UnityEngine_Object *extraout_r0_03;
  UnityEngine_AnimationClip *__this_03;
  float extraout_r0_04;
  Timer *pTVar10;
  UnityEngine_Object *pUVar11;
  Earthworm *pEVar12;
  int iVar13;
  int iVar14;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  uint extraout_r3;
  int extraout_r3_00;
  void *pvVar15;
  undefined1 *puVar16;
  UnityEngine_Transform *unaff_r6;
  UnityEngine_Object *unaff_r8;
  UnityEngine_RaycastHit *hitInfo;
  UnityEngine_Object *original;
  undefined4 unaff_r10;
  void **ppvVar17;
  float fVar18;
  char cVar19;
  UnityEngine_Vector3 *pUVar20;
  float in_s0;
  float extraout_s0;
  float fVar21;
  UnityEngine_Vector3 UVar22;
  float x;
  float extraout_s3;
  undefined1 extraout_var [12];
  UnityEngine_Quaternion UVar23;
  undefined1 auVar24 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar25 [16];
  float x_00;
  undefined1 auVar26 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar27 [16];
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s3_01;
  float x_01;
  undefined4 extraout_s3_02;
  float x_02;
  undefined1 auVar28 [16];
  float x_03;
  undefined1 auVar29 [16];
  float x_04;
  float extraout_s3_03;
  undefined1 extraout_var_03 [12];
  float x_05;
  float extraout_s3_04;
  undefined1 extraout_var_04 [12];
  float x_06;
  undefined1 auVar30 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_06 [12];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float y_00;
  float y_01;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 uVar32;
  float y_02;
  undefined4 extraout_s4_05;
  float y_03;
  float y_04;
  float y_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  float y_06;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  float y_07;
  undefined4 extraout_s4_10;
  float z;
  float extraout_s5;
  undefined4 extraout_s5_00;
  float z_00;
  float z_01;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float fVar33;
  float z_02;
  float extraout_s5_05;
  float z_03;
  float z_04;
  float z_05;
  float extraout_s5_06;
  undefined4 extraout_s5_07;
  float z_06;
  float extraout_s5_08;
  undefined4 extraout_s5_09;
  float z_07;
  undefined4 extraout_s5_10;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 a_01;
  Earthworm aEStackY_1e5e8 [128];
  undefined1 auStackY_318 [8];
  undefined1 *puStackY_310;
  UnityEngine_Object *pUStackY_30c;
  UnityEngine_Transform *pUStackY_308;
  Timer ****ppppTStackY_304;
  int iStackY_300;
  void *pvStackY_2fc;
  void *pvStackY_2f8;
  undefined4 uStackY_2f4;
  UnityEngine_Transform *pUStackY_2f0;
  undefined4 uStackY_2ec;
  undefined4 uStackY_2e8;
  UnityEngine_Object *pUStackY_2e4;
  void *pvStackY_2e0;
  undefined4 uStackY_2dc;
  UnityEngine_Transform *pUStackY_2d8;
  undefined4 uStackY_2d4;
  undefined1 auStackY_2d0 [24];
  void *pvStackY_2b8;
  undefined4 uStackY_2b4;
  UnityEngine_Transform *pUStackY_2b0;
  undefined4 uStackY_2ac;
  UnityEngine_Transform *pUStackY_2a8;
  UnityEngine_Object *pUStackY_2a4;
  void *pvStackY_2a0;
  undefined4 uStackY_29c;
  undefined4 uStackY_298;
  undefined4 uStackY_294;
  UnityEngine_Transform UStackY_290;
  undefined4 uStackY_280;
  void *pvStackY_27c;
  undefined1 auStackY_278 [24];
  void *pvStackY_260;
  undefined4 uStackY_25c;
  void *pvStackY_258;
  undefined8 uStackY_254;
  UnityEngine_Object *pUStackY_24c;
  undefined4 uStackY_248;
  Earthworm *pEStackY_244;
  Earthworm *pEStackY_240;
  undefined1 *puStackY_23c;
  UnityEngine_Transform *pUStackY_238;
  Timer ***pppTStackY_234;
  undefined4 uStackY_230;
  UnityEngine_RaycastHit *pUVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  void *in_stack_fffffdf0;
  undefined1 auStack_208 [16];
  void *apvStack_1f8 [3];
  undefined1 auStack_1ec [12];
  UnityEngine_Transform UStack_1e0;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined1 auStack_1c8 [24];
  void *pvStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  UnityEngine_Transform UStack_1a4;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined1 auStack_18c [16];
  UnityEngine_Transform *pUStack_17c;
  UnityEngine_Transform UStack_174;
  undefined1 auStack_15c [8];
  undefined1 *puStack_154;
  UnityEngine_GameObject *pUStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined1 auStack_144 [20];
  undefined4 uStack_130;
  undefined8 uStack_12c;
  float fStack_124;
  Timer *pTStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  UnityEngine_Vector3 UStack_108;
  undefined1 auStack_fc [24];
  undefined8 uStack_e4;
  undefined4 uStack_dc;
  UnityEngine_Vector3 UStack_d8;
  Timer *pTStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  Timer **ppTStack_94;
  undefined4 uStack_90;
  void *pvStack_8c;
  Timer *pTStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  Timer *pTStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  Timer *apTStack_64 [2];
  undefined4 uStack_5c;
  Timer *pTStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  UnityEngine_Transform UStack_4c;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  UnityEngine_Transform UStack_34;
  
  if (cRam0141d0d0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8f1d0(0x20f);
    *(undefined4 *)PTR_DAT_0127dad8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x210);
    *(undefined4 *)PTR_DAT_0127dadc = uVar5;
    cRam0141d0d0 = '\x01';
    in_s0 = extraout_s0;
  }
  if (__this->drillInTimer != (Timer *)0x0) {
    bVar4 = Timer::Ready(__this->drillInTimer,(void *)0x0);
    puVar3 = PTR_DAT_0127c980;
    if (!bVar4) {
      return;
    }
    iVar6 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      in_s0 = (float)func_0x00e97f1c();
      iVar6 = *(int *)puVar3;
    }
    bVar4 = Enemy::AnimationPlayed
                      ((Enemy *)__this,*(System_String **)(*(int *)(iVar6 + 0x50) + 0x130),in_s0,
                       (void *)0x3e4ccccd);
    if (!bVar4) {
      return;
    }
    if (__this->drillInTimer != (Timer *)0x0) {
      Timer::Do(__this->drillInTimer,(void *)0x0);
      EnemyBoss::PlaySoundSingle
                ((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127dad8,(void *)0x0);
      pUVar7 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127dadc,(void *)0x0);
      unaff_r8 = (UnityEngine_Object *)0x0;
      if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
        unaff_r8 = pUVar7;
      }
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,
                   __this->enemyTransform);
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar22 = UnityEngine.Transform::get_position(&UStack_34,__this->enemyTransform);
          uStack_3c = 0;
          UStack_4c.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
          uStack_38 = 0;
          pvStack_8c = (void *)0x0;
          UnityEngine.Vector3::_ctor(UVar22,x,y,z,&UStack_4c.m_UnityRuntimeReferenceData.cachedPtr);
          unaff_r6 = UStack_34.m_UnityRuntimeReferenceData.cachedPtr;
          if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
            UVar22 = UnityEngine.Transform::get_forward(&UStack_4c,__this->enemyTransform);
            pvStack_8c = UStack_4c.monitor;
            pTStack_88 = (Timer *)UStack_4c.m_UnityRuntimeReferenceData.instanceID;
            uStack_84 = 0;
            a.z = extraout_s3;
            a.x = UVar22.y;
            a.y = UVar22.z;
            UVar22 = UnityEngine.Vector3::op_Multiply(&pTStack_58,UVar22.x,a,(void *)0x0);
            pvStack_8c = (void *)uStack_38;
            pTStack_88 = pTStack_58;
            uStack_84 = uStack_54;
            uStack_80 = uStack_50;
            uStack_7c = 0;
            b.y = (float)extraout_s4;
            b.x = (float)a.z;
            b.z = extraout_s5;
            UVar22 = UnityEngine.Vector3::op_Addition(apTStack_64,UVar22,b,(void *)0x0);
            fVar21 = UnityEngine.Random::Range((void *)0x0,UVar22.x,UVar22.y,(void *)0x0);
            pvStack_8c = (void *)0x0;
            pTStack_88 = (Timer *)0x0;
            UVar23 = UnityEngine.Quaternion::EulerAngles
                               (&pTStack_74,fVar21,extraout_var._0_4_,extraout_var._4_4_,(void *)0x0
                               );
            pvStack_8c = (void *)uStack_5c;
            pTStack_88 = pTStack_74;
            uStack_84 = uStack_70;
            uStack_80 = uStack_6c;
            uStack_7c = uStack_68;
            uStack_78 = 0;
            rotation.x = UVar23.w;
            rotation.y = (float)extraout_s4_00;
            rotation.w = (float)extraout_s6;
            rotation.z = (float)extraout_s5_00;
            UnityEngine.Object::Instantiate
                      ((void *)0x0,unaff_r8,UVar23._0_12_,rotation,apTStack_64[0]);
            return;
          }
        }
      }
    }
  }
  pEVar8 = (Earthworm *)func_0x00e899f0();
  uStack_90 = 0x11a257;
  ppTStack_94 = apTStack_64 + 0x17;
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
  uStack_bc = 0;
  fStack_c0 = 0.0;
  uStack_c8 = 0;
  pTStack_cc = (Timer *)0x0;
  UStack_d8.x = 0.0;
  UStack_d8.y = 0.0;
  uStack_e4 = 0;
  uStack_b8 = 0;
  uStack_c4 = 0;
  UStack_d8.z = 0.0;
  uStack_dc = 0;
  puVar16 = (undefined1 *)0x141d0d4;
  if (pEVar8->drillIdleTimer != (Timer *)0x0) {
    bVar4 = Timer::Ready(pEVar8->drillIdleTimer,(void *)0x0);
    if (!bVar4) {
      return;
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar5 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(uVar5,pEVar8->lastDrillIdleTime);
    get_MaxDrillIdleTime(pEVar8,method_01);
    auVar24._0_8_ = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),unaff_d8,2,0x20);
    auVar24._8_8_ = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0xc0400000c0400000,2);
    if ((float)auVar24._0_8_ <= (float)auVar24._8_8_) {
      return;
    }
    puVar16 = extraout_r0;
    if (pEVar8->drillIdleTimer != (Timer *)0x0) {
      Timer::Do(pEVar8->drillIdleTimer,(void *)0x0);
      EnemyBoss::PlaySoundSingle
                ((EnemyBoss *)pEVar8,*(System_String **)PTR_DAT_0127dae0,(void *)0x0);
      fVar21 = UnityEngine.Random::Range
                         ((void *)0x0,auVar24._0_4_,auVar24._4_4_,(void *)pEVar8->centerAreaMinX);
      auVar25._0_4_ =
           UnityEngine.Random::Range
                     ((void *)0x0,fVar21,extraout_var_00._0_4_,(void *)pEVar8->centerAreaMinZ);
      auVar25._4_12_ = extraout_var_01;
      UnityEngine.Vector3::_ctor(auVar25._0_12_,extraout_var_01._8_4_,y_00,z_00,&fStack_c0);
      puVar16 = extraout_r0_01;
      unaff_r6 = (UnityEngine_Transform *)0x0;
      if (pEVar8->target != (UnityEngine_Transform *)0x0) {
        unaff_r8 = (UnityEngine_Object *)0x0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_fc + 0xc),pEVar8->target);
        puVar16 = extraout_r0_01;
        if (pEVar8->target != (UnityEngine_Transform *)0x0) {
          auVar26._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_fc,pEVar8->target);
          auVar26._12_4_ = x_00;
          UnityEngine.Vector3::_ctor(auVar26._0_12_,x_00,y_01,z_01,&pTStack_cc);
          UVar22.x = auVar26._12_4_;
          UVar22.y = (float)extraout_s4_01;
          UVar22.z = extraout_s5_01;
          auVar27._0_12_ =
               UnityEngine.Vector3::op_Subtraction(&UStack_108,auVar26._0_12_,UVar22,(void *)0x0);
          auVar27._12_4_ = extraout_s3_00;
          UStack_d8.z = UStack_108.z;
          UStack_d8.x = UStack_108.x;
          UStack_d8.y = UStack_108.y;
          UnityEngine.Vector3::Normalize(auVar27._0_12_,&UStack_d8);
          fStack_11c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          fStack_118 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          fStack_114 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          __this_00.m_Direction.x = (float)uStack_b8;
          __this_00.m_Origin.z = (float)uStack_bc;
          pTStack_120 = (Timer *)0x0;
          uStack_10c = 0;
          uStack_110 = 0;
          __this_00.m_Origin.y = fStack_c0;
          __this_00.m_Origin.x = (float)&pTStack_120;
          __this_00.m_Direction.y = UStack_d8.x;
          __this_00.m_Direction.z = UStack_d8.y;
          direction.x = auVar27._12_4_;
          direction.y = (float)extraout_s4_02;
          direction.z = extraout_s5_02;
          UnityEngine.Ray::_ctor(__this_00,auVar27._0_12_,direction,(void *)UStack_d8.z);
          (pEVar8->ray).m_Origin.x = (float)pTStack_120;
          (pEVar8->ray).m_Origin.y = fStack_11c;
          (pEVar8->ray).m_Origin.z = fStack_118;
          (pEVar8->ray).m_Direction.x = fStack_114;
          (pEVar8->ray).m_Direction.y = (float)uStack_110;
          puVar3 = PTR_DAT_0127cc1c;
          (pEVar8->ray).m_Direction.z = (float)uStack_10c;
          UVar22 = (pEVar8->ray).m_Origin;
          pUVar20 = &(pEVar8->ray).m_Direction;
          fVar21 = pUVar20->x;
          fVar18 = (pEVar8->ray).m_Direction.y;
          uVar1 = pUVar20->x;
          uVar2 = pUVar20->y;
          ray.m_Direction.y = (float)uVar2;
          ray.m_Direction.x = (float)uVar1;
          pvVar15 = (void *)(pEVar8->ray).m_Direction.z;
          iVar6 = *(int *)PTR_DAT_0127cc1c;
          if ((*(byte *)(iVar6 + 0xad) & 1) != 0) {
            if (*(int *)(iVar6 + 0x60) == 0) {
              auVar27._0_4_ = func_0x00e97f1c();
              auVar27._4_12_ = extraout_var_02;
              iVar6 = *(int *)puVar3;
            }
            in_stack_fffffdf0 = pvVar15;
          }
          hitInfo = &pEVar8->rayhit;
          unaff_r10 = 0;
          method_00 = (void *)(1 << (*(uint *)(*(int *)(iVar6 + 0x50) + 0x10) & 0x1f) |
                              1 << (*(uint *)(*(int *)(iVar6 + 0x50) + 4) & 0x1f));
          puVar16 = auStack_208 + -0x1c;
          uVar35 = 0x42c80000;
          uVar36 = 0;
          ray.m_Direction.z = (float)pvVar15;
          ray.m_Origin = UVar22;
          pUVar34 = hitInfo;
          bVar4 = UnityEngine.Physics::Raycast
                            ((void *)0x0,ray,hitInfo,auVar27._0_4_,0x42c80000,method_00);
          uVar32 = extraout_s4_03;
          fVar33 = extraout_s5_03;
          if (bVar4) {
            __this_01.m_Normal.z = fVar18;
            __this_01.m_Normal.y = fVar21;
            __this_01.m_FaceID = (int)pvVar15;
            __this_01.m_Distance = (float)pUVar34;
            __this_01.m_UV.x = (float)uVar35;
            __this_01.m_UV.y = (float)method_00;
            __this_01.m_Collider = (UnityEngine_Collider *)uVar36;
            __this_01.m_Point.y = (float)hitInfo;
            __this_01.m_Point.x = (float)&uStack_12c;
            __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
            __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
            auVar27._0_12_ = UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffdf0);
            auVar27._12_4_ = extraout_s3_01;
            (pEVar8->wallHitPosition).z = fStack_124;
            (pEVar8->wallHitPosition).x = (float)(undefined4)uStack_12c;
            (pEVar8->wallHitPosition).y = (float)uStack_12c._4_4_;
            uVar32 = extraout_s4_04;
            fVar33 = extraout_s5_04;
          }
          __this = (Earthworm *)(auStack_208 + -0x20);
          unaff_r6 = (UnityEngine_Transform *)0x0;
          b_00.x = auVar27._12_4_;
          b_00.y = (float)uVar32;
          b_00.z = fVar33;
          UVar22 = UnityEngine.Vector3::op_Subtraction
                             (auStack_144 + 0xc,auVar27._0_12_,b_00,(void *)0x0);
          uStack_dc = uStack_130;
          uStack_e4 = auStack_144._12_8_;
          UnityEngine.Vector3::get_sqrMagnitude(UVar22,&uStack_e4);
          unaff_r8 = (UnityEngine_Object *)pEVar8->enemyTransform;
          if (100.0 <= extraout_r0_02) {
            if (pEVar8->target != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_174,pEVar8->target);
              if (pEVar8->enemyTransform != (UnityEngine_Transform *)0x0) {
                unaff_d8 = CONCAT44(uVar5,UStack_174.klass);
                puVar16 = (undefined1 *)0x0;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_18c + 0xc),pEVar8->enemyTransform);
                if (pEVar8->target != (UnityEngine_Transform *)0x0) {
                  auVar28._0_12_ =
                       UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_18c,pEVar8->target);
                  auVar28._12_4_ = x_02;
                  uStack_194 = 0;
                  UStack_1a4.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                  uStack_190 = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar28._0_12_,x_02,y_03,z_03,
                             &UStack_1a4.m_UnityRuntimeReferenceData.cachedPtr);
                  UVar22 = auVar28._0_12_;
                  unaff_r6 = pUStack_17c;
                  if (unaff_r8 != (UnityEngine_Object *)0x0) {
                    UStack_174.m_UnityRuntimeReferenceData.cachedPtr =
                         UStack_1a4.m_UnityRuntimeReferenceData.cachedPtr;
                    goto LAB_0011a600;
                  }
                }
              }
            }
          }
          else if (unaff_r8 != (UnityEngine_Object *)0x0) {
            UVar22 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_144,unaff_r8);
            uStack_14c = 0;
            pUStack_150 = (UnityEngine_GameObject *)0x0;
            uStack_148 = 0;
            fVar21 = x_01;
            UnityEngine.Vector3::_ctor(UVar22,x_01,y_02,z_02,&pUStack_150);
            UVar22 = UnityEngine.Vector3::op_Multiply(auStack_15c,UVar22,fVar21,(void *)0x0);
            b_01.y = (float)extraout_s4_05;
            b_01.x = (float)extraout_s3_02;
            b_01.z = extraout_s5_05;
            UVar22 = UnityEngine.Vector3::op_Subtraction
                               (&UStack_174.m_UnityRuntimeReferenceData.cachedPtr,UVar22,b_01,
                                (void *)0x0);
            puVar16 = puStack_154;
LAB_0011a600:
            unaff_r10 = 0;
            UnityEngine.Transform::set_position
                      ((UnityEngine_Transform *)unaff_r8,UVar22,
                       UStack_174.m_UnityRuntimeReferenceData.cachedPtr);
            unaff_r6 = pEVar8->enemyTransform;
            if (unaff_r6 != (UnityEngine_Transform *)0x0) {
              puVar16 = (undefined1 *)(pEVar8->wallHitPosition).x;
              auVar29._0_12_ = UnityEngine.Transform::get_position(&UStack_1a4,unaff_r6);
              auVar29._12_4_ = x_03;
              uStack_1ac = 0;
              pvStack_1b0 = (void *)0x0;
              uStack_1a8 = 0;
              UnityEngine.Vector3::_ctor(auVar29._0_12_,x_03,y_04,z_04,&pvStack_1b0);
              UnityEngine.Transform::LookAt(unaff_r6,auVar29._0_12_,pvStack_1b0);
              pUVar7 = UnityEngine.Resources::Load
                                 ((void *)0x0,*(System_String **)PTR_DAT_0127dae4,(void *)0x0);
              unaff_r8 = (UnityEngine_Object *)0x0;
              if ((pUVar7 != (UnityEngine_Object *)0x0) &&
                 (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
                unaff_r8 = pUVar7;
              }
              if (pEVar8->enemyTransform != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_1c8 + 0xc),pEVar8->enemyTransform);
                unaff_r6 = (UnityEngine_Transform *)0x0;
                if (pEVar8->enemyTransform != (UnityEngine_Transform *)0x0) {
                  UVar22 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_1c8,pEVar8->enemyTransform);
                  uStack_1d0 = 0;
                  UStack_1e0.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                  uStack_1cc = 0;
                  UnityEngine.Vector3::_ctor
                            (UVar22,x_04,y_05,z_05,&UStack_1e0.m_UnityRuntimeReferenceData.cachedPtr
                            );
                  puVar16 = (undefined1 *)auStack_1c8._12_4_;
                  if (pEVar8->enemyTransform != (UnityEngine_Transform *)0x0) {
                    UVar22 = UnityEngine.Transform::get_forward(&UStack_1e0,pEVar8->enemyTransform);
                    a_00.z = extraout_s3_03;
                    a_00.x = UVar22.y;
                    a_00.y = UVar22.z;
                    UVar22 = UnityEngine.Vector3::op_Multiply(auStack_1ec,UVar22.x,a_00,(void *)0x0)
                    ;
                    b_02.y = (float)extraout_s4_06;
                    b_02.x = (float)a_00.z;
                    b_02.z = extraout_s5_06;
                    UVar22 = UnityEngine.Vector3::op_Subtraction
                                       (apvStack_1f8,UVar22,b_02,(void *)0x0);
                    fVar21 = UnityEngine.Random::Range((void *)0x0,UVar22.x,UVar22.y,(void *)0x0);
                    UVar23 = UnityEngine.Quaternion::EulerAngles
                                       (auStack_208,fVar21,extraout_var_03._0_4_,
                                        extraout_var_03._4_4_,(void *)0x0);
                    rotation_00.x = UVar23.w;
                    rotation_00.y = (float)extraout_s4_07;
                    rotation_00.w = (float)extraout_s6_00;
                    rotation_00.z = (float)extraout_s5_07;
                    UnityEngine.Object::Instantiate
                              ((void *)0x0,unaff_r8,UVar23._0_12_,rotation_00,apvStack_1f8[0]);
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
  uStackY_230 = 0x11a759;
  ppvVar17 = &pvStackY_2fc;
  uStackY_254 = unaff_d8;
  pUStackY_24c = unaff_r8;
  uStackY_248 = unaff_r10;
  pEStackY_244 = pEVar8;
  pEStackY_240 = __this;
  puStackY_23c = puVar16;
  pUStackY_238 = unaff_r6;
  pppTStackY_234 = &ppTStack_94;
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
  pEVar8 = (Earthworm *)PTR_DAT_0127c980;
  uStackY_25c = 0;
  pvStackY_260 = (void *)0x0;
  pvStackY_258 = (void *)0x0;
  pUVar7 = (UnityEngine_Object *)__this_02->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  cVar19 = '\0';
  if (pUVar7 != (UnityEngine_Object *)0x0) {
    pUVar9 = UnityEngine.Animation::get_Item
                       ((UnityEngine_Animation *)pUVar7,
                        *(System_String **)(*(int *)(*(int *)pEVar8 + 0x50) + 0x134),(void *)0x0);
    cVar19 = '\0';
    if (pUVar9 != (UnityEngine_AnimationState *)0x0) {
      UnityEngine.AnimationState::get_time(pUVar9,(void *)0x0);
      cVar19 = '\0';
      pUVar7 = extraout_r0_03;
      if (__this_02->animation != (UnityEngine_Animation *)0x0) {
        pUVar9 = UnityEngine.Animation::get_Item
                           (__this_02->animation,
                            *(System_String **)(*(int *)(*(int *)pEVar8 + 0x50) + 0x134),(void *)0x0
                           );
        cVar19 = '\0';
        pUVar7 = extraout_r0_03;
        if (pUVar9 != (UnityEngine_AnimationState *)0x0) {
          __this_03 = UnityEngine.AnimationState::get_clip(pUVar9,(void *)0x0);
          cVar19 = '\0';
          pUVar7 = extraout_r0_03;
          if (__this_03 != (UnityEngine_AnimationClip *)0x0) {
            UnityEngine.AnimationClip::get_length(__this_03,(void *)0x0);
            pTVar10 = (Timer *)__this_02[1].patrolTarget.z;
            cVar19 = '\0';
            pUVar7 = extraout_r0_03;
            if (pTVar10 != (Timer *)0x0) {
              UVar23.w = extraout_r0_04;
              UVar23.z = extraout_r0_04;
              UVar23.y = (float)extraout_r0_03;
              UVar23.x = (float)extraout_r0_03;
              fVar21 = (float)extraout_r0_03 / extraout_r0_04;
              bVar4 = Timer::Ready(pTVar10,(void *)0x0);
              pUVar11 = extraout_r0_03;
              if ((bVar4) && (UVar23.x = 0.02, pUVar11 = extraout_r0_03, 0.02 < fVar21)) {
                pTVar10 = (Timer *)__this_02[1].patrolTarget.z;
                cVar19 = '\0';
                pUVar7 = extraout_r0_03;
                if (pTVar10 == (Timer *)0x0) goto LAB_0011ab38;
                Timer::Do(pTVar10,(void *)0x0);
                EnemyBoss::PlaySoundSingle
                          (__this_02,*(System_String **)PTR_DAT_0127dae8,(void *)0x0);
                pUVar11 = UnityEngine.Resources::Load
                                    ((void *)0x0,*(System_String **)PTR_DAT_0127daec,(void *)0x0);
                pUVar7 = (UnityEngine_Object *)0x0;
                if ((pUVar11 != (UnityEngine_Object *)0x0) &&
                   (pUVar11->klass == *(void **)PTR_DAT_0127c750)) {
                  pUVar7 = pUVar11;
                }
                cVar19 = '\0';
                if (__this_02->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                unaff_r6 = (UnityEngine_Transform *)0x0;
                pUStackY_2e4 = pUVar7;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStackY_278 + 0xc),__this_02->enemyTransform);
                cVar19 = '\0';
                if (__this_02->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                UVar22 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStackY_278,__this_02->enemyTransform)
                ;
                uStackY_280 = 0;
                UStackY_290.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                pvStackY_27c = (void *)0x0;
                pvStackY_2fc = (void *)0x0;
                UnityEngine.Vector3::_ctor
                          (UVar22,x_05,y_06,z_06,&UStackY_290.m_UnityRuntimeReferenceData.cachedPtr)
                ;
                cVar19 = '\0';
                pUVar7 = (UnityEngine_Object *)auStackY_278._12_4_;
                if (__this_02->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                UVar22 = UnityEngine.Transform::get_forward(&UStackY_290,__this_02->enemyTransform);
                pvStackY_2fc = UStackY_290.monitor;
                pvStackY_2f8 = (void *)UStackY_290.m_UnityRuntimeReferenceData.instanceID;
                uStackY_2f4 = 0;
                a_01.z = extraout_s3_04;
                a_01.x = UVar22.y;
                a_01.y = UVar22.z;
                UVar22 = UnityEngine.Vector3::op_Multiply(&uStackY_29c,UVar22.x,a_01,(void *)0x0);
                pvStackY_2fc = pvStackY_27c;
                pvStackY_2f8 = (void *)uStackY_29c;
                uStackY_2f4 = uStackY_298;
                pUStackY_2f0 = (UnityEngine_Transform *)uStackY_294;
                uStackY_2ec = 0;
                b_03.y = (float)extraout_s4_08;
                b_03.x = (float)a_01.z;
                b_03.z = extraout_s5_08;
                UVar22 = UnityEngine.Vector3::op_Subtraction(&pUStackY_2a8,UVar22,b_03,(void *)0x0);
                fVar18 = UnityEngine.Random::Range((void *)0x0,UVar22.x,UVar22.y,(void *)0x0);
                pvStackY_2fc = (void *)0x0;
                pvStackY_2f8 = (void *)0x0;
                UVar23 = UnityEngine.Quaternion::EulerAngles
                                   (&pvStackY_2b8,fVar18,extraout_var_04._0_4_,extraout_var_04._4_4_
                                    ,(void *)0x0);
                pvStackY_2fc = pvStackY_2a0;
                pvStackY_2f8 = pvStackY_2b8;
                uStackY_2f4 = uStackY_2b4;
                pUStackY_2f0 = pUStackY_2b0;
                uStackY_2ec = uStackY_2ac;
                uStackY_2e8 = 0;
                rotation_01.x = UVar23.w;
                rotation_01.y = (float)extraout_s4_09;
                rotation_01.w = (float)extraout_s6_01;
                rotation_01.z = (float)extraout_s5_09;
                UnityEngine.Object::Instantiate
                          ((void *)0x0,pUStackY_2e4,UVar23._0_12_,rotation_01,pUStackY_2a8);
                pUVar11 = pUStackY_2a4;
                unaff_r6 = pUStackY_2a8;
              }
              cVar19 = '\0';
              pUVar7 = pUVar11;
              if ((Timer *)__this_02[1].collider != (Timer *)0x0) {
                bVar4 = Timer::Ready((Timer *)__this_02[1].collider,(void *)0x0);
                pUVar7 = (UnityEngine_Object *)pEVar8;
                if ((bVar4) && (UVar23.x = 0.33, 0.33 < fVar21)) {
                  cVar19 = '\0';
                  pUVar7 = pUVar11;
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
                  cVar19 = '\0';
                  pUVar7 = pUVar11;
                  if (__this_02->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                  pUStackY_2e4 = (UnityEngine_Object *)pEVar8;
                  UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStackY_2d0 + 0xc),__this_02->enemyTransform
                            );
                  cVar19 = '\0';
                  if (__this_02->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                  auVar30._0_12_ =
                       UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStackY_2d0,__this_02->enemyTransform);
                  auVar30._12_4_ = x_06;
                  pvStackY_2fc = (void *)0x0;
                  UnityEngine.Vector3::_ctor(auVar30._0_12_,x_06,y_07,z_07,&pvStackY_260);
                  fVar18 = UnityEngine.Random::Range
                                     ((void *)0x0,auVar30._0_4_,auVar30._4_4_,(void *)0x0);
                  pvStackY_2fc = (void *)0x0;
                  pvStackY_2f8 = (void *)0x0;
                  UVar23 = UnityEngine.Quaternion::EulerAngles
                                     (&pvStackY_2e0,fVar18,extraout_var_05._0_4_,
                                      extraout_var_05._4_4_,(void *)0x0);
                  pvStackY_2fc = pvStackY_258;
                  pvStackY_2f8 = pvStackY_2e0;
                  uStackY_2f4 = uStackY_2dc;
                  pUStackY_2f0 = pUStackY_2d8;
                  uStackY_2ec = uStackY_2d4;
                  uStackY_2e8 = 0;
                  rotation_02.x = UVar23.w;
                  rotation_02.y = (float)extraout_s4_10;
                  rotation_02.w = (float)extraout_s6_02;
                  rotation_02.z = (float)extraout_s5_10;
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,original,UVar23._0_12_,rotation_02,pvStackY_260);
                  pUVar7 = pUStackY_2e4;
                  unaff_r6 = pUStackY_2d8;
                }
                auVar31._8_8_ = UVar23._8_8_;
                auVar31._0_8_ = 0x3f0000003f000000;
                cVar19 = NAN(fVar21);
                if (0.5 < fVar21) {
                  pEVar8 = (Earthworm *)__this_02->animation;
                  if (((*(byte *)((int)pUVar7->klass + 0xad) & 1) != 0) &&
                     (cVar19 = '\0', *(int *)((int)pUVar7->klass + 0x60) == 0)) {
                    auVar31._0_4_ = func_0x00e97f1c();
                    auVar31._4_12_ = extraout_var_06;
                  }
                  if ((pEVar8 == (Earthworm *)0x0) ||
                     (pUVar9 = UnityEngine.Animation::get_Item
                                         ((UnityEngine_Animation *)pEVar8,
                                          *(System_String **)
                                           (*(int *)((int)pUVar7->klass + 0x50) + 0x134),(void *)0x0
                                         ), pUVar9 == (UnityEngine_AnimationState *)0x0))
                  goto LAB_0011ab38;
                  UnityEngine.AnimationState::set_speed(pUVar9,auVar31._0_4_,(void *)0x3fc00000);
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
  pEVar12 = (Earthworm *)func_0x00e899f0();
  pUVar11 = pUVar7;
  if (cVar19 != '\0') {
    puStackY_310 = (undefined1 *)((int)&pEVar8[-1].superRushTimeOut + 1);
    iStackY_300 = (int)&UNK_00015000 - extraout_r3_00;
    ppvVar17 = (void **)auStackY_318;
    pUVar11 = (UnityEngine_Object *)0x1302584;
    pEVar8 = pEVar12;
    pUStackY_30c = pUVar7;
    pUStackY_308 = unaff_r6;
    ppppTStackY_304 = &pppTStackY_234;
  }
  if ((char)pUVar11[0x11ab5].m_UnityRuntimeReferenceData.instanceID == '\0') {
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar5;
    *(undefined1 *)&pUVar11[0x11ab5].m_UnityRuntimeReferenceData.instanceID = 1;
  }
  iVar6 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  iVar13 = get_Probability1(pEVar8,method_02);
  puVar3 = PTR_DAT_0127cac4;
  if (iVar6 < iVar13) {
    iVar6 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar3;
    }
    uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 8);
    func_0x00e97d5c(ppvVar17,0xd,pEVar8);
    (**(code **)ppvVar17[1])(*ppvVar17,uVar5);
    EnemyBoss::SetCatchingTimeNow((EnemyBoss *)pEVar8,(void *)0x0);
  }
  else {
    iVar13 = get_Probability2(pEVar8,method_03);
    puVar3 = PTR_DAT_0127d734;
    if (iVar6 < iVar13) {
      iVar6 = *(int *)PTR_DAT_0127d734;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
      }
      uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 8);
      func_0x00e97d5c(ppvVar17,0xd,pEVar8);
      (**(code **)ppvVar17[1])(*ppvVar17,uVar5);
    }
    else {
      iVar13 = get_Probability3(pEVar8,method_04);
      puVar3 = PTR_DAT_0127d734;
      if (iVar6 < iVar13) {
        iVar6 = *(int *)PTR_DAT_0127d734;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar3;
        }
        uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 4);
        func_0x00e97d5c(ppvVar17,0xd,pEVar8);
        (**(code **)ppvVar17[1])(*ppvVar17,uVar5);
      }
      else {
        iVar13 = get_Probability4(pEVar8,method_05);
        puVar3 = PTR_DAT_0127d734;
        iVar14 = *(int *)PTR_DAT_0127d734;
        if (iVar6 < iVar13) {
          if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar14 = *(int *)puVar3;
          }
          uVar5 = *(undefined4 *)(*(int *)(iVar14 + 0x50) + 0x20);
          func_0x00e97d5c(ppvVar17,0xd,pEVar8);
          (**(code **)ppvVar17[1])(*ppvVar17,uVar5);
        }
        else {
          if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar14 = *(int *)puVar3;
          }
          uVar5 = *(undefined4 *)(*(int *)(iVar14 + 0x50) + 0x18);
          func_0x00e97d5c(ppvVar17,0xd,pEVar8);
          (**(code **)ppvVar17[1])(*ppvVar17,uVar5);
        }
      }
    }
  }
  return;
}
