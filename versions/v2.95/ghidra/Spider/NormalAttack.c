// Spider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Spider__NormalAttack (Spider_o* __this, const MethodInfo* method);
// RVA 0x1335d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::NormalAttack(Spider *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Bounds bounds;
  UnityEngine_Bounds bounds_00;
  UnityEngine_Bounds bounds_01;
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_AnimationState *pUVar3;
  UnityEngine_Animation *extraout_r0;
  UnityEngine_AnimationClip *pUVar4;
  float extraout_r0_00;
  UnityEngine_Object *pUVar5;
  EnemyBoss *__this_03;
  UnityEngine_Bounds *extraout_r0_01;
  float extraout_r0_02;
  Timer *pTVar6;
  Enemy *__this_04;
  Player *pPVar7;
  Enemy *__this_05;
  int iVar8;
  int iVar9;
  UnityEngine_Collider *pUVar10;
  undefined4 *puVar11;
  void *pvVar12;
  int iVar13;
  void *extraout_r2;
  void *method_00;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  undefined8 *extraout_r2_03;
  void *extraout_r2_04;
  void *method_01;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  void *method_02;
  void *extraout_r2_09;
  void *extraout_r2_10;
  void *extraout_r2_11;
  undefined4 extraout_r3;
  UnityEngine_Animation *pUVar14;
  UnityEngine_Bounds *__return_storage_ptr__;
  undefined *puVar15;
  float *method_03;
  EnemyState *pEVar16;
  int iVar17;
  UnityEngine_Object *unaff_r8;
  float *pfVar18;
  UnityEngine_Object *unaff_r10;
  float fVar19;
  float extraout_s0;
  float extraout_s0_00;
  float x;
  undefined1 auVar20 [16];
  undefined1 extraout_var [12];
  UnityEngine_Quaternion UVar21;
  float x_00;
  undefined1 auVar22 [16];
  undefined1 extraout_var_00 [12];
  float x_01;
  undefined1 auVar23 [16];
  undefined1 extraout_var_01 [12];
  float x_02;
  undefined1 auVar24 [16];
  undefined1 extraout_var_02 [12];
  float x_03;
  undefined1 auVar25 [16];
  undefined1 extraout_var_03 [12];
  float x_04;
  undefined1 auVar26 [16];
  undefined1 extraout_var_04 [12];
  float y;
  undefined4 extraout_s4;
  float y_00;
  undefined4 extraout_s4_00;
  float y_01;
  undefined4 extraout_s4_01;
  float y_02;
  undefined4 extraout_s4_02;
  float y_03;
  undefined4 extraout_s4_03;
  float y_04;
  undefined4 extraout_s4_04;
  float z;
  undefined4 extraout_s5;
  float z_00;
  undefined4 extraout_s5_00;
  float z_01;
  undefined4 extraout_s5_01;
  float z_02;
  undefined4 extraout_s5_02;
  float z_03;
  undefined4 extraout_s5_03;
  float z_04;
  undefined4 extraout_s5_04;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  float fVar27;
  undefined8 unaff_d8;
  undefined8 uVar28;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Quaternion rotation_03;
  UnityEngine_Quaternion rotation_04;
  UnityEngine_Bounds aUStackY_ee8 [128];
  undefined4 in_stack_fffffd30;
  undefined8 in_stack_fffffd34;
  float in_stack_fffffd3c;
  void *in_stack_fffffd40;
  uint uStack_2bc;
  UnityEngine_Bounds UStack_2b8;
  float fStack_2a0;
  float fStack_29c;
  float fStack_298;
  float fStack_294;
  undefined1 auStack_290 [8];
  float *pfStack_288;
  UnityEngine_Object *pUStack_284;
  Enemy *pEStack_280;
  UnityEngine_Bounds *pUStack_27c;
  float *pfStack_278;
  undefined1 **ppuStack_274;
  undefined4 uStack_270;
  undefined4 in_stack_fffffda4;
  undefined8 in_stack_fffffda8;
  float in_stack_fffffdb0;
  float *in_stack_fffffdb4;
  UnityEngine_Bounds *pUStack_248;
  UnityEngine_Bounds UStack_244;
  UnityEngine_Bounds UStack_22c;
  UnityEngine_Bounds UStack_214;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  undefined8 uStack_1ec;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  undefined8 uStack_1d4;
  UnityEngine_Object *pUStack_1cc;
  UnityEngine_Object *pUStack_1c8;
  UnityEngine_Rigidbody **ppUStack_1c4;
  UnityEngine_Bounds *pUStack_1c0;
  UnityEngine_Transform *pUStack_1bc;
  undefined1 *puStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  void *pvStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  UnityEngine_Bounds *pUStack_1a0;
  undefined4 uStack_19c;
  void *pvStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  UnityEngine_Bounds *pUStack_18c;
  void *pvStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined1 auStack_17c [24];
  void *pvStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  UnityEngine_Bounds *pUStack_158;
  void *pvStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [24];
  void *pvStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  UnityEngine_Bounds *pUStack_124;
  void *pvStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined1 auStack_114 [24];
  void *pvStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  UnityEngine_Bounds *pUStack_f0;
  void *pvStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [24];
  undefined8 uStack_c8;
  UnityEngine_Object *pUStack_c0;
  UnityEngine_Object *pUStack_bc;
  Spider *pSStack_b8;
  UnityEngine_Animation *pUStack_b4;
  undefined *puStack_b0;
  void **ppvStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  void *pvStack_a0;
  undefined4 uStack_9c;
  undefined *puStack_98;
  UnityEngine_Animation *pUStack_94;
  undefined4 uStack_90;
  void *pvStack_8c;
  undefined4 uStack_88;
  undefined *puStack_84;
  UnityEngine_Animation *pUStack_80;
  void *pvStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [24];
  void *pvStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  UnityEngine_Animation *pUStack_4c;
  void *pvStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  UnityEngine_Transform UStack_3c;
  
  if (cRam0141d3fc == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x267);
    *(undefined4 *)PTR_DAT_0127dda0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x268);
    *(undefined4 *)PTR_DAT_0127dda4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x269);
    *(undefined4 *)PTR_DAT_0127dda8 = uVar2;
    cRam0141d3fc = '\x01';
  }
  puVar15 = PTR_DAT_0127c980;
  pUVar14 = __this->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((pUVar14 != (UnityEngine_Animation *)0x0) &&
     (pUVar3 = UnityEngine.Animation::get_Item
                         (pUVar14,*(System_String **)(*(int *)(*(int *)puVar15 + 0x50) + 0xcc),
                          (void *)0x0), pUVar3 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::get_time(pUVar3,(void *)0x0);
    pUVar14 = extraout_r0;
    if ((__this->animation != (UnityEngine_Animation *)0x0) &&
       ((pUVar3 = UnityEngine.Animation::get_Item
                            (__this->animation,
                             *(System_String **)(*(int *)(*(int *)puVar15 + 0x50) + 0xcc),
                             (void *)0x0), pUVar14 = extraout_r0,
        pUVar3 != (UnityEngine_AnimationState *)0x0 &&
        (pUVar4 = UnityEngine.AnimationState::get_clip(pUVar3,(void *)0x0), pUVar14 = extraout_r0,
        pUVar4 != (UnityEngine_AnimationClip *)0x0)))) {
      UnityEngine.AnimationClip::get_length(pUVar4,(void *)0x0);
      fVar27 = (float)extraout_r0 / extraout_r0_00;
      unaff_d8 = CONCAT44(extraout_r0,fVar27);
      pvVar12 = extraout_r2;
      if ((fVar27 <= 0.43) || (0.71 <= fVar27)) goto LAB_001378f8;
      pUVar14 = extraout_r0;
      if (__this->spiderRightArmAudioTimer != (Timer *)0x0) {
        bVar1 = Timer::Ready(__this->spiderRightArmAudioTimer,(void *)0x0);
        pvVar12 = method_00;
        if (bVar1) {
          EnemyBoss::PlaySound((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127dda0,method_00);
          pUVar14 = extraout_r0;
          if (__this->spiderRightArmAudioTimer == (Timer *)0x0) goto LAB_0013792e;
          Timer::Do(__this->spiderRightArmAudioTimer,(void *)0x0);
          pvVar12 = extraout_r2_00;
        }
        if (fVar27 <= 0.61) {
LAB_001378f8:
          if ((fVar27 <= 0.45) || (0.7 <= fVar27)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          EnemyBoss::EnableRightArmTrail((EnemyBoss *)__this,bVar1,pvVar12);
          return;
        }
        pUVar14 = extraout_r0;
        if (__this->spiderRightArmGroundTimer != (Timer *)0x0) {
          bVar1 = Timer::Ready(__this->spiderRightArmGroundTimer,(void *)0x0);
          pvVar12 = extraout_r2_01;
          if (!bVar1) goto LAB_001378f8;
          pUVar5 = UnityEngine.Resources::Load
                             ((void *)0x0,*(System_String **)PTR_DAT_0127dda4,(void *)0x0);
          unaff_r8 = (UnityEngine_Object *)0x0;
          if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)
             ) {
            unaff_r8 = pUVar5;
          }
          pUVar14 = extraout_r0;
          if (__this->rightHandTransform != (UnityEngine_Transform *)0x0) {
            unaff_r10 = (UnityEngine_Object *)0x0;
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,
                       __this->rightHandTransform);
            pUVar14 = extraout_r0;
            if (__this->rightHandTransform != (UnityEngine_Transform *)0x0) {
              auVar20._0_12_ =
                   UnityEngine.Transform::get_position(&UStack_3c,__this->rightHandTransform);
              auVar20._12_4_ = x;
              uStack_44 = 0;
              pvStack_48 = (void *)0x0;
              uStack_40 = 0;
              uStack_a4 = 0;
              UnityEngine.Vector3::_ctor(auVar20._0_12_,x,y,z,&pvStack_48);
              fVar19 = UnityEngine.Random::Range
                                 ((void *)0x0,auVar20._0_4_,auVar20._4_4_,(void *)0x0);
              uStack_a4 = 0;
              pvStack_a0 = (void *)0x0;
              UVar21 = UnityEngine.Quaternion::Euler
                                 (&pvStack_58,fVar19,extraout_var._0_4_,extraout_var._4_4_,
                                  (void *)0x0);
              uStack_a4 = uStack_40;
              pvStack_a0 = pvStack_58;
              uStack_9c = uStack_54;
              puStack_98 = puStack_50;
              pUStack_94 = pUStack_4c;
              uStack_90 = 0;
              rotation.x = UVar21.w;
              rotation.y = (float)extraout_s4;
              rotation.w = (float)extraout_s6;
              rotation.z = (float)extraout_s5;
              UnityEngine.Object::Instantiate
                        ((void *)0x0,unaff_r8,UVar21._0_12_,rotation,pvStack_48);
              pUVar5 = UnityEngine.Resources::Load
                                 ((void *)0x0,*(System_String **)PTR_DAT_0127dda8,(void *)0x0);
              if (pUVar5 != (UnityEngine_Object *)0x0) {
                if (pUVar5->klass != *(void **)PTR_DAT_0127c750) {
                  pUVar5 = (UnityEngine_Object *)0x0;
                }
                unaff_r10 = pUVar5;
              }
              pUVar14 = pUStack_4c;
              puVar15 = puStack_50;
              if (__this->rightHandTransform != (UnityEngine_Transform *)0x0) {
                unaff_r8 = (UnityEngine_Object *)0x0;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_70 + 0xc),__this->rightHandTransform);
                if (__this->rightHandTransform != (UnityEngine_Transform *)0x0) {
                  auVar22._0_12_ =
                       UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_70,__this->rightHandTransform);
                  auVar22._12_4_ = x_00;
                  uStack_78 = 0;
                  pvStack_7c = (void *)0x0;
                  uStack_74 = 0;
                  uStack_a4 = 0;
                  UnityEngine.Vector3::_ctor(auVar22._0_12_,x_00,y_00,z_00,&pvStack_7c);
                  fVar19 = UnityEngine.Random::Range
                                     ((void *)0x0,auVar22._0_4_,auVar22._4_4_,(void *)0x0);
                  uStack_a4 = 0;
                  pvStack_a0 = (void *)0x0;
                  UVar21 = UnityEngine.Quaternion::Euler
                                     (&pvStack_8c,fVar19,extraout_var_00._0_4_,extraout_var_00._4_4_
                                      ,(void *)0x0);
                  uStack_a4 = uStack_74;
                  pvStack_a0 = pvStack_8c;
                  uStack_9c = uStack_88;
                  puStack_98 = puStack_84;
                  pUStack_94 = pUStack_80;
                  uStack_90 = 0;
                  rotation_00.x = UVar21.w;
                  rotation_00.y = (float)extraout_s4_00;
                  rotation_00.w = (float)extraout_s6_00;
                  rotation_00.z = (float)extraout_s5_00;
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,unaff_r10,UVar21._0_12_,rotation_00,pvStack_7c);
                  pUVar14 = pUStack_80;
                  puVar15 = puStack_84;
                  if (__this->spiderRightArmGroundTimer != (Timer *)0x0) {
                    Timer::Do(__this->spiderRightArmGroundTimer,(void *)0x0);
                    pvVar12 = extraout_r2_02;
                    goto LAB_001378f8;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0013792e:
  uVar28 = func_0x00e899f0();
  __this_03 = (EnemyBoss *)uVar28;
  *extraout_r2_03 = uVar28;
  *(undefined8 **)(extraout_r2_03 + 1) = extraout_r2_03;
  *(undefined4 *)((int)extraout_r2_03 + 0xc) = extraout_r3;
  *(undefined1 **)(extraout_r2_03 + 2) = auStack_70 + 0x68;
  __this->deadRemoveBodyTimer = (Timer *)(puVar15 + -0xdc);
  puStack_b0 = puVar15 + -0x1c2;
  ppvStack_ac = &pvStack_8c;
  uStack_a8 = 0x137933;
  uStack_c8 = unaff_d8;
  pUStack_c0 = unaff_r8;
  pUStack_bc = unaff_r10;
  pSStack_b8 = __this;
  pUStack_b4 = pUVar14;
  if (cRam0141d400 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x267);
    *(undefined4 *)PTR_DAT_0127dda0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x268);
    *(undefined4 *)PTR_DAT_0127dda4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x269);
    *(undefined4 *)PTR_DAT_0127dda8 = uVar2;
    cRam0141d400 = '\x01';
  }
  puVar15 = PTR_DAT_0127c980;
  __return_storage_ptr__ = (UnityEngine_Bounds *)__this_03->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((__return_storage_ptr__ != (UnityEngine_Bounds *)0x0) &&
     (pUVar3 = UnityEngine.Animation::get_Item
                         ((UnityEngine_Animation *)__return_storage_ptr__,
                          *(System_String **)(*(int *)(*(int *)puVar15 + 0x50) + 200),(void *)0x0),
     pUVar3 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::get_time(pUVar3,(void *)0x0);
    __return_storage_ptr__ = extraout_r0_01;
    if ((__this_03->animation != (UnityEngine_Animation *)0x0) &&
       ((pUVar3 = UnityEngine.Animation::get_Item
                            (__this_03->animation,
                             *(System_String **)(*(int *)(*(int *)puVar15 + 0x50) + 200),(void *)0x0
                            ), __return_storage_ptr__ = extraout_r0_01,
        pUVar3 != (UnityEngine_AnimationState *)0x0 &&
        (pUVar4 = UnityEngine.AnimationState::get_clip(pUVar3,(void *)0x0),
        __return_storage_ptr__ = extraout_r0_01, pUVar4 != (UnityEngine_AnimationClip *)0x0)))) {
      UnityEngine.AnimationClip::get_length(pUVar4,(void *)0x0);
      fVar27 = (float)extraout_r0_01 / extraout_r0_02;
      pvVar12 = extraout_r2_04;
      __return_storage_ptr__ = extraout_r0_01;
      if ((fVar27 <= 0.2) || (__return_storage_ptr__ = extraout_r0_01, 0.4 <= fVar27)) {
LAB_00137c70:
        if ((fVar27 <= 0.22) || (0.44 <= fVar27)) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        EnemyBoss::EnableRightArmTrail(__this_03,bVar1,pvVar12);
        pvVar12 = extraout_r2_08;
        if ((fVar27 <= 0.6) || (0.8 <= fVar27)) goto LAB_00137eba;
        pTVar6 = (Timer *)__this_03[1].patrolTarget.y;
        if (pTVar6 != (Timer *)0x0) {
          bVar1 = Timer::Ready(pTVar6,(void *)0x0);
          pvVar12 = method_02;
          if (bVar1) {
            EnemyBoss::PlaySound(__this_03,*(System_String **)PTR_DAT_0127dda0,method_02);
            pTVar6 = (Timer *)__this_03[1].patrolTarget.y;
            if (pTVar6 == (Timer *)0x0) goto LAB_00137ef0;
            Timer::Do(pTVar6,(void *)0x0);
            pvVar12 = extraout_r2_09;
          }
          if (fVar27 <= 0.77) {
LAB_00137eba:
            if ((fVar27 <= 0.7) || (0.92 <= fVar27)) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
            EnemyBoss::EnableLeftArmTrail(__this_03,bVar1,pvVar12);
            return;
          }
          pTVar6 = (Timer *)__this_03[1].patrolTarget.z;
          if (pTVar6 != (Timer *)0x0) {
            bVar1 = Timer::Ready(pTVar6,(void *)0x0);
            pvVar12 = extraout_r2_10;
            if (!bVar1) goto LAB_00137eba;
            pUVar5 = UnityEngine.Resources::Load
                               ((void *)0x0,*(System_String **)PTR_DAT_0127dda4,(void *)0x0);
            unaff_r8 = (UnityEngine_Object *)0x0;
            if ((pUVar5 != (UnityEngine_Object *)0x0) &&
               (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
              unaff_r8 = pUVar5;
            }
            if (__this_03[1].enemyObject != (UnityEngine_GameObject *)0x0) {
              unaff_r10 = (UnityEngine_Object *)0x0;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_148 + 0xc),__this_03[1].enemyObject);
              if (__this_03[1].enemyObject != (UnityEngine_GameObject *)0x0) {
                auVar25._0_12_ =
                     UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_148,__this_03[1].enemyObject);
                auVar25._12_4_ = x_03;
                uStack_150 = 0;
                pvStack_154 = (void *)0x0;
                uStack_14c = 0;
                uStack_1b0 = 0;
                UnityEngine.Vector3::_ctor(auVar25._0_12_,x_03,y_03,z_03,&pvStack_154);
                fVar19 = UnityEngine.Random::Range
                                   ((void *)0x0,auVar25._0_4_,auVar25._4_4_,(void *)0x0);
                uStack_1b0 = 0;
                pvStack_1ac = (void *)0x0;
                UVar21 = UnityEngine.Quaternion::Euler
                                   (&pvStack_164,fVar19,extraout_var_03._0_4_,extraout_var_03._4_4_,
                                    (void *)0x0);
                uStack_1b0 = uStack_14c;
                pvStack_1ac = pvStack_164;
                uStack_1a8 = uStack_160;
                uStack_1a4 = uStack_15c;
                pUStack_1a0 = pUStack_158;
                uStack_19c = 0;
                rotation_03.x = UVar21.w;
                rotation_03.y = (float)extraout_s4_03;
                rotation_03.w = (float)extraout_s6_03;
                rotation_03.z = (float)extraout_s5_03;
                UnityEngine.Object::Instantiate
                          ((void *)0x0,unaff_r8,UVar21._0_12_,rotation_03,pvStack_154);
                pUVar5 = UnityEngine.Resources::Load
                                   ((void *)0x0,*(System_String **)PTR_DAT_0127dda8,(void *)0x0);
                if (pUVar5 != (UnityEngine_Object *)0x0) {
                  if (pUVar5->klass != *(void **)PTR_DAT_0127c750) {
                    pUVar5 = (UnityEngine_Object *)0x0;
                  }
                  unaff_r10 = pUVar5;
                }
                __return_storage_ptr__ = pUStack_158;
                if (__this_03[1].enemyObject != (UnityEngine_GameObject *)0x0) {
                  unaff_r8 = (UnityEngine_Object *)0x0;
                  UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStack_17c + 0xc),__this_03[1].enemyObject);
                  if (__this_03[1].enemyObject != (UnityEngine_GameObject *)0x0) {
                    auVar26._0_12_ =
                         UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_17c,__this_03[1].enemyObject);
                    auVar26._12_4_ = x_04;
                    uStack_184 = 0;
                    pvStack_188 = (void *)0x0;
                    uStack_180 = 0;
                    uStack_1b0 = 0;
                    UnityEngine.Vector3::_ctor(auVar26._0_12_,x_04,y_04,z_04,&pvStack_188);
                    fVar19 = UnityEngine.Random::Range
                                       ((void *)0x0,auVar26._0_4_,auVar26._4_4_,(void *)0x0);
                    uStack_1b0 = 0;
                    pvStack_1ac = (void *)0x0;
                    UVar21 = UnityEngine.Quaternion::Euler
                                       (&pvStack_198,fVar19,extraout_var_04._0_4_,
                                        extraout_var_04._4_4_,(void *)0x0);
                    uStack_1b0 = uStack_180;
                    pvStack_1ac = pvStack_198;
                    uStack_1a8 = uStack_194;
                    uStack_1a4 = uStack_190;
                    pUStack_1a0 = pUStack_18c;
                    uStack_19c = 0;
                    rotation_04.x = UVar21.w;
                    rotation_04.y = (float)extraout_s4_04;
                    rotation_04.w = (float)extraout_s6_04;
                    rotation_04.z = (float)extraout_s5_04;
                    UnityEngine.Object::Instantiate
                              ((void *)0x0,unaff_r10,UVar21._0_12_,rotation_04,pvStack_188);
                    pTVar6 = (Timer *)__this_03[1].patrolTarget.z;
                    __return_storage_ptr__ = pUStack_18c;
                    if (pTVar6 != (Timer *)0x0) {
                      Timer::Do(pTVar6,(void *)0x0);
                      pvVar12 = extraout_r2_11;
                      goto LAB_00137eba;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        pTVar6 = (Timer *)__this_03[1].patrolTarget.x;
        __return_storage_ptr__ = extraout_r0_01;
        if (pTVar6 != (Timer *)0x0) {
          bVar1 = Timer::Ready(pTVar6,(void *)0x0);
          pvVar12 = method_01;
          if (bVar1) {
            EnemyBoss::PlaySound(__this_03,*(System_String **)PTR_DAT_0127dda0,method_01);
            pTVar6 = (Timer *)__this_03[1].patrolTarget.x;
            __return_storage_ptr__ = extraout_r0_01;
            if (pTVar6 == (Timer *)0x0) goto LAB_00137ef0;
            Timer::Do(pTVar6,(void *)0x0);
            pvVar12 = extraout_r2_05;
          }
          __return_storage_ptr__ = extraout_r0_01;
          if (fVar27 <= 0.34) goto LAB_00137c70;
          __return_storage_ptr__ = extraout_r0_01;
          if ((Timer *)__this_03[1].collider != (Timer *)0x0) {
            bVar1 = Timer::Ready((Timer *)__this_03[1].collider,(void *)0x0);
            pvVar12 = extraout_r2_06;
            __return_storage_ptr__ = extraout_r0_01;
            if (!bVar1) goto LAB_00137c70;
            pUVar5 = UnityEngine.Resources::Load
                               ((void *)0x0,*(System_String **)PTR_DAT_0127dda4,(void *)0x0);
            unaff_r8 = (UnityEngine_Object *)0x0;
            if ((pUVar5 != (UnityEngine_Object *)0x0) &&
               (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
              unaff_r8 = pUVar5;
            }
            __return_storage_ptr__ = extraout_r0_01;
            if (__this_03[1].enemyTransform != (UnityEngine_Transform *)0x0) {
              unaff_r10 = (UnityEngine_Object *)0x0;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_e0 + 0xc),__this_03[1].enemyTransform);
              __return_storage_ptr__ = extraout_r0_01;
              if (__this_03[1].enemyTransform != (UnityEngine_Transform *)0x0) {
                auVar23._0_12_ =
                     UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_e0,__this_03[1].enemyTransform);
                auVar23._12_4_ = x_01;
                uStack_e8 = 0;
                pvStack_ec = (void *)0x0;
                uStack_e4 = 0;
                uStack_1b0 = 0;
                UnityEngine.Vector3::_ctor(auVar23._0_12_,x_01,y_01,z_01,&pvStack_ec);
                fVar19 = UnityEngine.Random::Range
                                   ((void *)0x0,auVar23._0_4_,auVar23._4_4_,(void *)0x0);
                uStack_1b0 = 0;
                pvStack_1ac = (void *)0x0;
                UVar21 = UnityEngine.Quaternion::Euler
                                   (&pvStack_fc,fVar19,extraout_var_01._0_4_,extraout_var_01._4_4_,
                                    (void *)0x0);
                uStack_1b0 = uStack_e4;
                pvStack_1ac = pvStack_fc;
                uStack_1a8 = uStack_f8;
                uStack_1a4 = uStack_f4;
                pUStack_1a0 = pUStack_f0;
                uStack_19c = 0;
                rotation_01.x = UVar21.w;
                rotation_01.y = (float)extraout_s4_01;
                rotation_01.w = (float)extraout_s6_01;
                rotation_01.z = (float)extraout_s5_01;
                UnityEngine.Object::Instantiate
                          ((void *)0x0,unaff_r8,UVar21._0_12_,rotation_01,pvStack_ec);
                pUVar5 = UnityEngine.Resources::Load
                                   ((void *)0x0,*(System_String **)PTR_DAT_0127dda8,(void *)0x0);
                if (pUVar5 != (UnityEngine_Object *)0x0) {
                  if (pUVar5->klass != *(void **)PTR_DAT_0127c750) {
                    pUVar5 = (UnityEngine_Object *)0x0;
                  }
                  unaff_r10 = pUVar5;
                }
                __return_storage_ptr__ = pUStack_f0;
                if (__this_03[1].enemyTransform != (UnityEngine_Transform *)0x0) {
                  unaff_r8 = (UnityEngine_Object *)0x0;
                  UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStack_114 + 0xc),
                             __this_03[1].enemyTransform);
                  if (__this_03[1].enemyTransform != (UnityEngine_Transform *)0x0) {
                    auVar24._0_12_ =
                         UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_114,__this_03[1].enemyTransform
                                   );
                    auVar24._12_4_ = x_02;
                    uStack_11c = 0;
                    pvStack_120 = (void *)0x0;
                    uStack_118 = 0;
                    uStack_1b0 = 0;
                    UnityEngine.Vector3::_ctor(auVar24._0_12_,x_02,y_02,z_02,&pvStack_120);
                    fVar19 = UnityEngine.Random::Range
                                       ((void *)0x0,auVar24._0_4_,auVar24._4_4_,(void *)0x0);
                    uStack_1b0 = 0;
                    pvStack_1ac = (void *)0x0;
                    UVar21 = UnityEngine.Quaternion::Euler
                                       (&pvStack_130,fVar19,extraout_var_02._0_4_,
                                        extraout_var_02._4_4_,(void *)0x0);
                    uStack_1b0 = uStack_118;
                    pvStack_1ac = pvStack_130;
                    uStack_1a8 = uStack_12c;
                    uStack_1a4 = uStack_128;
                    pUStack_1a0 = pUStack_124;
                    uStack_19c = 0;
                    rotation_02.x = UVar21.w;
                    rotation_02.y = (float)extraout_s4_02;
                    rotation_02.w = (float)extraout_s6_02;
                    rotation_02.z = (float)extraout_s5_02;
                    UnityEngine.Object::Instantiate
                              ((void *)0x0,unaff_r10,UVar21._0_12_,rotation_02,pvStack_120);
                    __return_storage_ptr__ = pUStack_124;
                    if ((Timer *)__this_03[1].collider != (Timer *)0x0) {
                      Timer::Do((Timer *)__this_03[1].collider,(void *)0x0);
                      pvVar12 = extraout_r2_07;
                      goto LAB_00137c70;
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
LAB_00137ef0:
  func_0x00e899f0();
  (*(code *)__return_storage_ptr__)();
  fVar27 = (float)(*(code *)__return_storage_ptr__)();
  pUStack_1bc = __this_03->enemyTransform;
  pUVar14 = __this_03->animation;
  ppUStack_1c4 = &__this_03->rigidbody;
  __this_04 = (Enemy *)((int)&pUVar14[-5].klass + 2);
  *(short *)((int)&__this_03->enemyObject[5].m_UnityRuntimeReferenceData.instanceID + 3) =
       (short)pUVar14 + -0xc4;
  puStack_1b8 = (undefined1 *)((int)&pUVar14[-0x13].klass + 1);
  uStack_1b4 = 0x137efb;
  fStack_1f8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_1f4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_1f0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pfVar18 = &fStack_1fc;
  fStack_1e4 = 0.0;
  fStack_1fc = 0.0;
  uStack_1d4._0_4_ = 0.0;
  uStack_1d4._4_4_ = 0.0;
  uStack_1ec._0_4_ = 0.0;
  uStack_1ec._4_4_ = 0.0;
  pTVar6 = *(Timer **)((int)&pUVar14[0x1f].m_UnityRuntimeReferenceData.cachedPtr + 2);
  method_03 = &fStack_1e4;
  fStack_1e0 = fStack_1f8;
  fStack_1dc = fStack_1f4;
  fStack_1d8 = fStack_1f0;
  pUStack_1cc = unaff_r8;
  pUStack_1c8 = unaff_r10;
  pUStack_1c0 = __return_storage_ptr__;
  if (pTVar6 != (Timer *)0x0) {
    bVar1 = Timer::Ready(pTVar6,(void *)0x0);
    if (!bVar1) {
      return;
    }
    pUVar10 = *(UnityEngine_Collider **)
               ((int)&pUVar14[0x23].m_UnityRuntimeReferenceData.cachedPtr + 2);
    if (pUVar10 != (UnityEngine_Collider *)0x0) {
      UnityEngine.Collider::get_bounds(&UStack_214,pUVar10,(void *)0x0);
      fStack_1e4 = UStack_214.m_Center.x;
      fStack_1e0 = UStack_214.m_Center.y;
      fStack_1dc = UStack_214.m_Center.z;
      fStack_1d8 = UStack_214.m_Extents.x;
      uStack_1d4._0_4_ = UStack_214.m_Extents.y;
      uStack_1d4._4_4_ = UStack_214.m_Extents.z;
      pPVar7 = *(Player **)((int)&pUVar14->klass + 2);
      __return_storage_ptr__ = &UStack_214;
      if (pPVar7 != (Player *)0x0) {
        unaff_r10 = (UnityEngine_Object *)0x0;
        pUVar10 = Player::GetCollider(pPVar7,(void *)0x0);
        if (pUVar10 != (UnityEngine_Collider *)0x0) {
          UnityEngine.Collider::get_bounds(&UStack_22c,pUVar10,(void *)0x0);
          __this_00.m_Extents.z = UStack_22c.m_Extents.y;
          __this_00.m_Extents.y = UStack_22c.m_Extents.x;
          __this_00.m_Center.y = UStack_22c.m_Center.x;
          __this_00.m_Center.x = (float)&fStack_1e4;
          __this_00.m_Center.z = UStack_22c.m_Center.y;
          __this_00.m_Extents.x = UStack_22c.m_Center.z;
          bounds_00.m_Center.y = 0.0;
          bounds_00.m_Center.x = UStack_22c.m_Extents.z;
          bounds_00.m_Center.z = (float)in_stack_fffffda4;
          bounds_00.m_Extents.x = (float)(int)in_stack_fffffda8;
          bounds_00.m_Extents.y = (float)(int)((ulonglong)in_stack_fffffda8 >> 0x20);
          bounds_00.m_Extents.z = in_stack_fffffdb0;
          bVar1 = UnityEngine.Bounds::Intersects(__this_00,bounds_00,in_stack_fffffdb4);
          __return_storage_ptr__ = (UnityEngine_Bounds *)UStack_22c.m_Extents.z;
          method_03 = (float *)UStack_22c.m_Extents.y;
          if (bVar1) {
LAB_00138002:
            pPVar7 = *(Player **)((int)&pUVar14->klass + 2);
            if (pPVar7 != (Player *)0x0) {
              Player::OnHit(pPVar7,*(int *)((int)&pUVar14[5].m_UnityRuntimeReferenceData.instanceID
                                           + 2),(void *)0x0);
              Enemy::CheckKnocked(__this_04,fVar27,
                                  *(void **)((int)&pUVar14[0x2f].m_UnityRuntimeReferenceData.
                                                   instanceID + 2));
              pTVar6 = *(Timer **)((int)&pUVar14[0x1f].m_UnityRuntimeReferenceData.cachedPtr + 2);
              if (pTVar6 != (Timer *)0x0) {
                Timer::Do(pTVar6,(void *)0x0);
                return;
              }
            }
          }
          else {
            pUVar10 = *(UnityEngine_Collider **)((int)&pUVar14[0x24].klass + 2);
            if (pUVar10 != (UnityEngine_Collider *)0x0) {
              __return_storage_ptr__ = &UStack_244;
              UnityEngine.Collider::get_bounds(__return_storage_ptr__,pUVar10,(void *)0x0);
              fStack_1fc = UStack_244.m_Center.x;
              fStack_1f8 = UStack_244.m_Center.y;
              fStack_1f4 = UStack_244.m_Center.z;
              fStack_1f0 = UStack_244.m_Extents.x;
              uStack_1ec._0_4_ = UStack_244.m_Extents.y;
              uStack_1ec._4_4_ = UStack_244.m_Extents.z;
              pPVar7 = *(Player **)((int)&pUVar14->klass + 2);
              if (pPVar7 != (Player *)0x0) {
                pfVar18 = (float *)0x0;
                pUVar10 = Player::GetCollider(pPVar7,(void *)0x0);
                if (pUVar10 != (UnityEngine_Collider *)0x0) {
                  method_03 = in_stack_fffffdb4;
                  UnityEngine.Collider::get_bounds
                            ((UnityEngine_Bounds *)(auStack_290 + 0x34),pUVar10,(void *)0x0);
                  __this_01.m_Extents.z = (float)method_03;
                  __this_01.m_Extents.y = in_stack_fffffdb0;
                  __this_01.m_Center.y = (float)in_stack_fffffda4;
                  __this_01.m_Center.x = (float)&fStack_1fc;
                  __this_01.m_Center.z = (float)(int)in_stack_fffffda8;
                  __this_01.m_Extents.x = (float)(int)((ulonglong)in_stack_fffffda8 >> 0x20);
                  bounds_01.m_Center.y = 0.0;
                  bounds_01.m_Center.x = (float)pUStack_248;
                  bounds_01.m_Center.z = (float)in_stack_fffffda4;
                  bounds_01.m_Extents.x = (float)(int)in_stack_fffffda8;
                  bounds_01.m_Extents.y = (float)(int)((ulonglong)in_stack_fffffda8 >> 0x20);
                  bounds_01.m_Extents.z = in_stack_fffffdb0;
                  bVar1 = UnityEngine.Bounds::Intersects(__this_01,bounds_01,method_03);
                  __return_storage_ptr__ = pUStack_248;
                  if (!bVar1) {
                    return;
                  }
                  goto LAB_00138002;
                }
              }
            }
          }
        }
      }
    }
  }
  __this_05 = (Enemy *)func_0x00e899f0();
  uStack_270 = 0x138035;
  fVar27 = extraout_s0;
  pfStack_288 = pfVar18;
  pUStack_284 = unaff_r10;
  pEStack_280 = __this_04;
  pUStack_27c = __return_storage_ptr__;
  pfStack_278 = method_03;
  ppuStack_274 = &puStack_1b8;
  if (cRam0141d404 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar2;
    cRam0141d404 = '\x01';
    fVar27 = extraout_s0_00;
  }
  puVar15 = PTR_DAT_0127cac4;
  fStack_29c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_298 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_294 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_2a0 = 0.0;
  auStack_290._0_4_ = 0.0;
  auStack_290._4_4_ = 0.0;
  iVar8 = *(int *)PTR_DAT_0127cac4;
  pEVar16 = __this_05->state;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    fVar27 = (float)func_0x00e97f1c();
    iVar8 = *(int *)puVar15;
  }
  puVar15 = PTR_DAT_0127dc9c;
  if (pEVar16 != *(EnemyState **)(*(int *)(iVar8 + 0x50) + 0x14)) {
    pEVar16 = __this_05->state;
    iVar8 = *(int *)PTR_DAT_0127dc9c;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      fVar27 = (float)func_0x00e97f1c();
      iVar8 = *(int *)puVar15;
    }
    puVar11 = *(undefined4 **)(iVar8 + 0x50);
    if (pEVar16 != (EnemyState *)*puVar11) {
      pEVar16 = __this_05->state;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        fVar27 = (float)func_0x00e97f1c();
        puVar11 = *(undefined4 **)(*(int *)puVar15 + 0x50);
      }
      if (pEVar16 != (EnemyState *)puVar11[2]) {
        pTVar6 = *(Timer **)((int)&__this_05[1].dir.z + 1);
        if (pTVar6 != (Timer *)0x0) {
          bVar1 = Timer::Ready(pTVar6,(void *)0x0);
          if (!bVar1) {
            return;
          }
          pUVar10 = *(UnityEngine_Collider **)((int)&__this_05[1].enemyObject + 1);
          if (pUVar10 != (UnityEngine_Collider *)0x0) {
            UnityEngine.Collider::get_bounds(&UStack_2b8,pUVar10,(void *)0x0);
            fStack_2a0 = UStack_2b8.m_Center.x;
            fStack_29c = UStack_2b8.m_Center.y;
            fStack_298 = UStack_2b8.m_Center.z;
            fStack_294 = UStack_2b8.m_Extents.x;
            auStack_290._0_4_ = UStack_2b8.m_Extents.y;
            auStack_290._4_4_ = UStack_2b8.m_Extents.z;
            if ((__this_05->player != (Player *)0x0) &&
               (pUVar10 = Player::GetCollider(__this_05->player,(void *)0x0),
               pUVar10 != (UnityEngine_Collider *)0x0)) {
              UnityEngine.Collider::get_bounds(aUStackY_ee8 + 0x81,pUVar10,(void *)0x0);
              __this_02.m_Extents.z = (float)in_stack_fffffd40;
              __this_02.m_Extents.y = in_stack_fffffd3c;
              __this_02.m_Center.y = (float)in_stack_fffffd30;
              __this_02.m_Center.x = (float)&fStack_2a0;
              __this_02.m_Center.z = (float)(int)in_stack_fffffd34;
              __this_02.m_Extents.x = (float)(int)((ulonglong)in_stack_fffffd34 >> 0x20);
              bounds.m_Center.y = 0.0;
              bounds.m_Center.x = (float)uStack_2bc;
              bounds.m_Center.z = (float)in_stack_fffffd30;
              bounds.m_Extents.x = (float)(int)in_stack_fffffd34;
              bounds.m_Extents.y = (float)(int)((ulonglong)in_stack_fffffd34 >> 0x20);
              bounds.m_Extents.z = in_stack_fffffd3c;
              bVar1 = UnityEngine.Bounds::Intersects(__this_02,bounds,in_stack_fffffd40);
              if (!bVar1) {
                return;
              }
              iVar8 = *(int *)puVar15;
              pEVar16 = __this_05->state;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                fVar27 = (float)func_0x00e97f1c();
                iVar8 = *(int *)puVar15;
              }
              pPVar7 = __this_05->player;
              if (pEVar16 == *(EnemyState **)(*(int *)(iVar8 + 0x50) + 0xc)) {
                if (pPVar7 == (Player *)0x0) goto LAB_001381e2;
                Player::OnHit(pPVar7,__this_05->rushDamage,(void *)0x0);
                pvVar12 = *(void **)((int)&__this_05[1].shoutAudioName + 1);
              }
              else {
                if (pPVar7 == (Player *)0x0) goto LAB_001381e2;
                Player::OnHit(pPVar7,__this_05->touchDamage,(void *)0x0);
                pvVar12 = *(void **)((int)&__this_05[1].attackRange + 1);
              }
              Enemy::CheckKnocked(__this_05,fVar27,pvVar12);
              pTVar6 = *(Timer **)((int)&__this_05[1].dir.z + 1);
              if (pTVar6 != (Timer *)0x0) {
                Timer::Do(pTVar6,(void *)0x0);
                return;
              }
            }
          }
        }
LAB_001381e2:
        iVar8 = func_0x00e899f0();
        if (cRam0141d408 == '\0') {
          uVar2 = func_0x00e8e7f8(0xe3);
          *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
          uVar2 = func_0x00e8e7f8(0x220);
          *(undefined4 *)PTR_DAT_0127dc9c = uVar2;
          cRam0141d408 = '\x01';
        }
        puVar15 = PTR_DAT_0127cac4;
        iVar17 = *(int *)(iVar8 + 0x94);
        iVar9 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar15;
        }
        iVar13 = *(int *)(iVar9 + 0x50);
        if (iVar17 != *(int *)(iVar13 + 0x14)) {
          iVar17 = *(int *)(iVar8 + 0x94);
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)(*(int *)puVar15 + 0x50);
          }
          puVar15 = PTR_DAT_0127dc9c;
          if (iVar17 != *(int *)(iVar13 + 4)) {
            iVar17 = *(int *)(iVar8 + 0x94);
            iVar9 = *(int *)PTR_DAT_0127dc9c;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar15;
            }
            iVar13 = *(int *)(iVar9 + 0x50);
            if (iVar17 != *(int *)(iVar13 + 4)) {
              iVar8 = *(int *)(iVar8 + 0x94);
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar13 = *(int *)(*(int *)puVar15 + 0x50);
              }
              if (iVar8 == *(int *)(iVar13 + 8)) {
                return;
              }
              return;
            }
          }
        }
        return;
      }
    }
  }
  return;
}
