// Spider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Spider__DoubleAttack (Spider_o* __this, const MethodInfo* method);
// RVA 0x133948

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::DoubleAttack(Spider *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Bounds bounds;
  UnityEngine_Bounds bounds_00;
  UnityEngine_Bounds bounds_01;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_AnimationState *pUVar4;
  UnityEngine_Bounds *extraout_r0;
  UnityEngine_AnimationClip *__this_03;
  float extraout_r0_00;
  UnityEngine_Object *pUVar5;
  Enemy *__this_04;
  Timer *pTVar6;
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
  void *extraout_r2_03;
  void *method_01;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  UnityEngine_Bounds *__return_storage_ptr__;
  float *method_02;
  EnemyState *pEVar14;
  int iVar15;
  UnityEngine_Animation *pUVar16;
  UnityEngine_Object *unaff_r8;
  float *pfVar17;
  UnityEngine_Object *unaff_r10;
  float fVar18;
  float extraout_s0;
  float extraout_s0_00;
  float x;
  undefined1 auVar19 [16];
  undefined1 extraout_var [12];
  UnityEngine_Quaternion UVar20;
  float x_00;
  undefined1 auVar21 [16];
  undefined1 extraout_var_00 [12];
  float x_01;
  undefined1 auVar22 [16];
  undefined1 extraout_var_01 [12];
  float x_02;
  undefined1 auVar23 [16];
  undefined1 extraout_var_02 [12];
  float y;
  undefined4 extraout_s4;
  float y_00;
  undefined4 extraout_s4_00;
  float y_01;
  undefined4 extraout_s4_01;
  float y_02;
  undefined4 extraout_s4_02;
  float z;
  undefined4 extraout_s5;
  float z_00;
  undefined4 extraout_s5_00;
  float z_01;
  undefined4 extraout_s5_01;
  float z_02;
  undefined4 extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  float fVar24;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Bounds aUStackY_e44 [128];
  undefined4 in_stack_fffffdd4;
  undefined8 in_stack_fffffdd8;
  float in_stack_fffffde0;
  void *in_stack_fffffde4;
  uint uStack_218;
  UnityEngine_Bounds UStack_214;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  undefined1 auStack_1ec [8];
  float *pfStack_1e4;
  UnityEngine_Object *pUStack_1e0;
  Enemy *pEStack_1dc;
  UnityEngine_Bounds *pUStack_1d8;
  float *pfStack_1d4;
  undefined1 **ppuStack_1d0;
  undefined4 uStack_1cc;
  undefined4 in_stack_fffffe48;
  undefined8 in_stack_fffffe4c;
  float in_stack_fffffe54;
  float *in_stack_fffffe58;
  UnityEngine_Bounds *pUStack_1a4;
  UnityEngine_Bounds UStack_1a0;
  UnityEngine_Bounds UStack_188;
  UnityEngine_Bounds UStack_170;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  undefined8 uStack_148;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  undefined8 uStack_130;
  UnityEngine_Object *pUStack_128;
  UnityEngine_Object *pUStack_124;
  UnityEngine_Rigidbody **ppUStack_120;
  UnityEngine_Bounds *pUStack_11c;
  UnityEngine_Transform *pUStack_118;
  undefined1 *puStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  void *pvStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  UnityEngine_Bounds *pUStack_fc;
  undefined4 uStack_f8;
  void *pvStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  UnityEngine_Bounds *pUStack_e8;
  void *pvStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [24];
  void *pvStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  UnityEngine_Bounds *pUStack_b4;
  void *pvStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [24];
  void *pvStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  UnityEngine_Bounds *pUStack_80;
  void *pvStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [24];
  void *pvStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  UnityEngine_Bounds *pUStack_4c;
  void *pvStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  UnityEngine_Transform UStack_3c;
  
  if (cRam0141d400 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8f1d0(0x267);
    *(undefined4 *)PTR_DAT_0127dda0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x268);
    *(undefined4 *)PTR_DAT_0127dda4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x269);
    *(undefined4 *)PTR_DAT_0127dda8 = uVar3;
    cRam0141d400 = '\x01';
  }
  puVar1 = PTR_DAT_0127c980;
  __return_storage_ptr__ = (UnityEngine_Bounds *)__this->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((__return_storage_ptr__ != (UnityEngine_Bounds *)0x0) &&
     (pUVar4 = UnityEngine.Animation::get_Item
                         ((UnityEngine_Animation *)__return_storage_ptr__,
                          *(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 200),(void *)0x0),
     pUVar4 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::get_time(pUVar4,(void *)0x0);
    __return_storage_ptr__ = extraout_r0;
    if ((__this->animation != (UnityEngine_Animation *)0x0) &&
       ((pUVar4 = UnityEngine.Animation::get_Item
                            (__this->animation,
                             *(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 200),(void *)0x0)
        , __return_storage_ptr__ = extraout_r0, pUVar4 != (UnityEngine_AnimationState *)0x0 &&
        (__this_03 = UnityEngine.AnimationState::get_clip(pUVar4,(void *)0x0),
        __return_storage_ptr__ = extraout_r0, __this_03 != (UnityEngine_AnimationClip *)0x0)))) {
      UnityEngine.AnimationClip::get_length(__this_03,(void *)0x0);
      fVar24 = (float)extraout_r0 / extraout_r0_00;
      pvVar12 = extraout_r2;
      __return_storage_ptr__ = extraout_r0;
      if ((fVar24 <= 0.2) || (__return_storage_ptr__ = extraout_r0, 0.4 <= fVar24)) {
LAB_00137c70:
        if ((fVar24 <= 0.22) || (0.44 <= fVar24)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        EnemyBoss::EnableRightArmTrail((EnemyBoss *)__this,bVar2,pvVar12);
        pvVar12 = extraout_r2_03;
        if ((fVar24 <= 0.6) || (0.8 <= fVar24)) goto LAB_00137eba;
        if (__this->spiderLeftArmAudioTimer != (Timer *)0x0) {
          bVar2 = Timer::Ready(__this->spiderLeftArmAudioTimer,(void *)0x0);
          pvVar12 = method_01;
          if (bVar2) {
            EnemyBoss::PlaySound((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127dda0,method_01);
            if (__this->spiderLeftArmAudioTimer == (Timer *)0x0) goto LAB_00137ef0;
            Timer::Do(__this->spiderLeftArmAudioTimer,(void *)0x0);
            pvVar12 = extraout_r2_04;
          }
          if (fVar24 <= 0.77) {
LAB_00137eba:
            if ((fVar24 <= 0.7) || (0.92 <= fVar24)) {
              bVar2 = false;
            }
            else {
              bVar2 = true;
            }
            EnemyBoss::EnableLeftArmTrail((EnemyBoss *)__this,bVar2,pvVar12);
            return;
          }
          if (__this->spiderLeftArmGroundTimer != (Timer *)0x0) {
            bVar2 = Timer::Ready(__this->spiderLeftArmGroundTimer,(void *)0x0);
            pvVar12 = extraout_r2_05;
            if (!bVar2) goto LAB_00137eba;
            pUVar5 = UnityEngine.Resources::Load
                               ((void *)0x0,*(System_String **)PTR_DAT_0127dda4,(void *)0x0);
            unaff_r8 = (UnityEngine_Object *)0x0;
            if ((pUVar5 != (UnityEngine_Object *)0x0) &&
               (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
              unaff_r8 = pUVar5;
            }
            if (__this->leftHandTransform != (UnityEngine_Transform *)0x0) {
              unaff_r10 = (UnityEngine_Object *)0x0;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_a4 + 0xc),__this->leftHandTransform);
              if (__this->leftHandTransform != (UnityEngine_Transform *)0x0) {
                auVar22._0_12_ =
                     UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_a4,__this->leftHandTransform);
                auVar22._12_4_ = x_01;
                uStack_ac = 0;
                pvStack_b0 = (void *)0x0;
                uStack_a8 = 0;
                uStack_10c = 0;
                UnityEngine.Vector3::_ctor(auVar22._0_12_,x_01,y_01,z_01,&pvStack_b0);
                fVar18 = UnityEngine.Random::Range
                                   ((void *)0x0,auVar22._0_4_,auVar22._4_4_,(void *)0x0);
                uStack_10c = 0;
                pvStack_108 = (void *)0x0;
                UVar20 = UnityEngine.Quaternion::Euler
                                   (&pvStack_c0,fVar18,extraout_var_01._0_4_,extraout_var_01._4_4_,
                                    (void *)0x0);
                uStack_10c = uStack_a8;
                pvStack_108 = pvStack_c0;
                uStack_104 = uStack_bc;
                uStack_100 = uStack_b8;
                pUStack_fc = pUStack_b4;
                uStack_f8 = 0;
                rotation_01.x = UVar20.w;
                rotation_01.y = (float)extraout_s4_01;
                rotation_01.w = (float)extraout_s6_01;
                rotation_01.z = (float)extraout_s5_01;
                UnityEngine.Object::Instantiate
                          ((void *)0x0,unaff_r8,UVar20._0_12_,rotation_01,pvStack_b0);
                pUVar5 = UnityEngine.Resources::Load
                                   ((void *)0x0,*(System_String **)PTR_DAT_0127dda8,(void *)0x0);
                if (pUVar5 != (UnityEngine_Object *)0x0) {
                  if (pUVar5->klass != *(void **)PTR_DAT_0127c750) {
                    pUVar5 = (UnityEngine_Object *)0x0;
                  }
                  unaff_r10 = pUVar5;
                }
                __return_storage_ptr__ = pUStack_b4;
                if (__this->leftHandTransform != (UnityEngine_Transform *)0x0) {
                  unaff_r8 = (UnityEngine_Object *)0x0;
                  UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStack_d8 + 0xc),__this->leftHandTransform);
                  if (__this->leftHandTransform != (UnityEngine_Transform *)0x0) {
                    auVar23._0_12_ =
                         UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_d8,__this->leftHandTransform);
                    auVar23._12_4_ = x_02;
                    uStack_e0 = 0;
                    pvStack_e4 = (void *)0x0;
                    uStack_dc = 0;
                    uStack_10c = 0;
                    UnityEngine.Vector3::_ctor(auVar23._0_12_,x_02,y_02,z_02,&pvStack_e4);
                    fVar18 = UnityEngine.Random::Range
                                       ((void *)0x0,auVar23._0_4_,auVar23._4_4_,(void *)0x0);
                    uStack_10c = 0;
                    pvStack_108 = (void *)0x0;
                    UVar20 = UnityEngine.Quaternion::Euler
                                       (&pvStack_f4,fVar18,extraout_var_02._0_4_,
                                        extraout_var_02._4_4_,(void *)0x0);
                    uStack_10c = uStack_dc;
                    pvStack_108 = pvStack_f4;
                    uStack_104 = uStack_f0;
                    uStack_100 = uStack_ec;
                    pUStack_fc = pUStack_e8;
                    uStack_f8 = 0;
                    rotation_02.x = UVar20.w;
                    rotation_02.y = (float)extraout_s4_02;
                    rotation_02.w = (float)extraout_s6_02;
                    rotation_02.z = (float)extraout_s5_02;
                    UnityEngine.Object::Instantiate
                              ((void *)0x0,unaff_r10,UVar20._0_12_,rotation_02,pvStack_e4);
                    __return_storage_ptr__ = pUStack_e8;
                    if (__this->spiderLeftArmGroundTimer != (Timer *)0x0) {
                      Timer::Do(__this->spiderLeftArmGroundTimer,(void *)0x0);
                      pvVar12 = extraout_r2_06;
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
        __return_storage_ptr__ = extraout_r0;
        if (__this->spiderRightArmAudioTimer != (Timer *)0x0) {
          bVar2 = Timer::Ready(__this->spiderRightArmAudioTimer,(void *)0x0);
          pvVar12 = method_00;
          if (bVar2) {
            EnemyBoss::PlaySound((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127dda0,method_00);
            __return_storage_ptr__ = extraout_r0;
            if (__this->spiderRightArmAudioTimer == (Timer *)0x0) goto LAB_00137ef0;
            Timer::Do(__this->spiderRightArmAudioTimer,(void *)0x0);
            pvVar12 = extraout_r2_00;
          }
          __return_storage_ptr__ = extraout_r0;
          if (fVar24 <= 0.34) goto LAB_00137c70;
          __return_storage_ptr__ = extraout_r0;
          if (__this->spiderRightArmGroundTimer != (Timer *)0x0) {
            bVar2 = Timer::Ready(__this->spiderRightArmGroundTimer,(void *)0x0);
            pvVar12 = extraout_r2_01;
            __return_storage_ptr__ = extraout_r0;
            if (!bVar2) goto LAB_00137c70;
            pUVar5 = UnityEngine.Resources::Load
                               ((void *)0x0,*(System_String **)PTR_DAT_0127dda4,(void *)0x0);
            unaff_r8 = (UnityEngine_Object *)0x0;
            if ((pUVar5 != (UnityEngine_Object *)0x0) &&
               (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
              unaff_r8 = pUVar5;
            }
            __return_storage_ptr__ = extraout_r0;
            if (__this->rightHandTransform != (UnityEngine_Transform *)0x0) {
              unaff_r10 = (UnityEngine_Object *)0x0;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,
                         __this->rightHandTransform);
              __return_storage_ptr__ = extraout_r0;
              if (__this->rightHandTransform != (UnityEngine_Transform *)0x0) {
                auVar19._0_12_ =
                     UnityEngine.Transform::get_position(&UStack_3c,__this->rightHandTransform);
                auVar19._12_4_ = x;
                uStack_44 = 0;
                pvStack_48 = (void *)0x0;
                uStack_40 = 0;
                uStack_10c = 0;
                UnityEngine.Vector3::_ctor(auVar19._0_12_,x,y,z,&pvStack_48);
                fVar18 = UnityEngine.Random::Range
                                   ((void *)0x0,auVar19._0_4_,auVar19._4_4_,(void *)0x0);
                uStack_10c = 0;
                pvStack_108 = (void *)0x0;
                UVar20 = UnityEngine.Quaternion::Euler
                                   (&pvStack_58,fVar18,extraout_var._0_4_,extraout_var._4_4_,
                                    (void *)0x0);
                uStack_10c = uStack_40;
                pvStack_108 = pvStack_58;
                uStack_104 = uStack_54;
                uStack_100 = uStack_50;
                pUStack_fc = pUStack_4c;
                uStack_f8 = 0;
                rotation.x = UVar20.w;
                rotation.y = (float)extraout_s4;
                rotation.w = (float)extraout_s6;
                rotation.z = (float)extraout_s5;
                UnityEngine.Object::Instantiate
                          ((void *)0x0,unaff_r8,UVar20._0_12_,rotation,pvStack_48);
                pUVar5 = UnityEngine.Resources::Load
                                   ((void *)0x0,*(System_String **)PTR_DAT_0127dda8,(void *)0x0);
                if (pUVar5 != (UnityEngine_Object *)0x0) {
                  if (pUVar5->klass != *(void **)PTR_DAT_0127c750) {
                    pUVar5 = (UnityEngine_Object *)0x0;
                  }
                  unaff_r10 = pUVar5;
                }
                __return_storage_ptr__ = pUStack_4c;
                if (__this->rightHandTransform != (UnityEngine_Transform *)0x0) {
                  unaff_r8 = (UnityEngine_Object *)0x0;
                  UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStack_70 + 0xc),__this->rightHandTransform)
                  ;
                  if (__this->rightHandTransform != (UnityEngine_Transform *)0x0) {
                    auVar21._0_12_ =
                         UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_70,__this->rightHandTransform);
                    auVar21._12_4_ = x_00;
                    uStack_78 = 0;
                    pvStack_7c = (void *)0x0;
                    uStack_74 = 0;
                    uStack_10c = 0;
                    UnityEngine.Vector3::_ctor(auVar21._0_12_,x_00,y_00,z_00,&pvStack_7c);
                    fVar18 = UnityEngine.Random::Range
                                       ((void *)0x0,auVar21._0_4_,auVar21._4_4_,(void *)0x0);
                    uStack_10c = 0;
                    pvStack_108 = (void *)0x0;
                    UVar20 = UnityEngine.Quaternion::Euler
                                       (&pvStack_8c,fVar18,extraout_var_00._0_4_,
                                        extraout_var_00._4_4_,(void *)0x0);
                    uStack_10c = uStack_74;
                    pvStack_108 = pvStack_8c;
                    uStack_104 = uStack_88;
                    uStack_100 = uStack_84;
                    pUStack_fc = pUStack_80;
                    uStack_f8 = 0;
                    rotation_00.x = UVar20.w;
                    rotation_00.y = (float)extraout_s4_00;
                    rotation_00.w = (float)extraout_s6_00;
                    rotation_00.z = (float)extraout_s5_00;
                    UnityEngine.Object::Instantiate
                              ((void *)0x0,unaff_r10,UVar20._0_12_,rotation_00,pvStack_7c);
                    __return_storage_ptr__ = pUStack_80;
                    if (__this->spiderRightArmGroundTimer != (Timer *)0x0) {
                      Timer::Do(__this->spiderRightArmGroundTimer,(void *)0x0);
                      pvVar12 = extraout_r2_02;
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
  fVar24 = (float)(*(code *)__return_storage_ptr__)();
  pUStack_118 = __this->enemyTransform;
  pUVar16 = __this->animation;
  ppUStack_120 = &__this->rigidbody;
  __this_04 = (Enemy *)((int)&pUVar16[-5].klass + 2);
  *(short *)((int)&__this->enemyObject[5].m_UnityRuntimeReferenceData.instanceID + 3) =
       (short)pUVar16 + -0xc4;
  puStack_114 = (undefined1 *)((int)&pUVar16[-0x13].klass + 1);
  uStack_110 = 0x137efb;
  fStack_154 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_150 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_14c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pfVar17 = &fStack_158;
  fStack_140 = 0.0;
  fStack_158 = 0.0;
  uStack_130._0_4_ = 0.0;
  uStack_130._4_4_ = 0.0;
  uStack_148._0_4_ = 0.0;
  uStack_148._4_4_ = 0.0;
  pTVar6 = *(Timer **)((int)&pUVar16[0x1f].m_UnityRuntimeReferenceData.cachedPtr + 2);
  method_02 = &fStack_140;
  fStack_13c = fStack_154;
  fStack_138 = fStack_150;
  fStack_134 = fStack_14c;
  pUStack_128 = unaff_r8;
  pUStack_124 = unaff_r10;
  pUStack_11c = __return_storage_ptr__;
  if (pTVar6 != (Timer *)0x0) {
    bVar2 = Timer::Ready(pTVar6,(void *)0x0);
    if (!bVar2) {
      return;
    }
    pUVar10 = *(UnityEngine_Collider **)
               ((int)&pUVar16[0x23].m_UnityRuntimeReferenceData.cachedPtr + 2);
    if (pUVar10 != (UnityEngine_Collider *)0x0) {
      UnityEngine.Collider::get_bounds(&UStack_170,pUVar10,(void *)0x0);
      fStack_140 = UStack_170.m_Center.x;
      fStack_13c = UStack_170.m_Center.y;
      fStack_138 = UStack_170.m_Center.z;
      fStack_134 = UStack_170.m_Extents.x;
      uStack_130._0_4_ = UStack_170.m_Extents.y;
      uStack_130._4_4_ = UStack_170.m_Extents.z;
      pPVar7 = *(Player **)((int)&pUVar16->klass + 2);
      __return_storage_ptr__ = &UStack_170;
      if (pPVar7 != (Player *)0x0) {
        unaff_r10 = (UnityEngine_Object *)0x0;
        pUVar10 = Player::GetCollider(pPVar7,(void *)0x0);
        if (pUVar10 != (UnityEngine_Collider *)0x0) {
          UnityEngine.Collider::get_bounds(&UStack_188,pUVar10,(void *)0x0);
          __this_00.m_Extents.z = UStack_188.m_Extents.y;
          __this_00.m_Extents.y = UStack_188.m_Extents.x;
          __this_00.m_Center.y = UStack_188.m_Center.x;
          __this_00.m_Center.x = (float)&fStack_140;
          __this_00.m_Center.z = UStack_188.m_Center.y;
          __this_00.m_Extents.x = UStack_188.m_Center.z;
          bounds_00.m_Center.y = 0.0;
          bounds_00.m_Center.x = UStack_188.m_Extents.z;
          bounds_00.m_Center.z = (float)in_stack_fffffe48;
          bounds_00.m_Extents.x = (float)(int)in_stack_fffffe4c;
          bounds_00.m_Extents.y = (float)(int)((ulonglong)in_stack_fffffe4c >> 0x20);
          bounds_00.m_Extents.z = in_stack_fffffe54;
          bVar2 = UnityEngine.Bounds::Intersects(__this_00,bounds_00,in_stack_fffffe58);
          __return_storage_ptr__ = (UnityEngine_Bounds *)UStack_188.m_Extents.z;
          method_02 = (float *)UStack_188.m_Extents.y;
          if (bVar2) {
LAB_00138002:
            pPVar7 = *(Player **)((int)&pUVar16->klass + 2);
            if (pPVar7 != (Player *)0x0) {
              Player::OnHit(pPVar7,*(int *)((int)&pUVar16[5].m_UnityRuntimeReferenceData.instanceID
                                           + 2),(void *)0x0);
              Enemy::CheckKnocked(__this_04,fVar24,
                                  *(void **)((int)&pUVar16[0x2f].m_UnityRuntimeReferenceData.
                                                   instanceID + 2));
              pTVar6 = *(Timer **)((int)&pUVar16[0x1f].m_UnityRuntimeReferenceData.cachedPtr + 2);
              if (pTVar6 != (Timer *)0x0) {
                Timer::Do(pTVar6,(void *)0x0);
                return;
              }
            }
          }
          else {
            pUVar10 = *(UnityEngine_Collider **)((int)&pUVar16[0x24].klass + 2);
            if (pUVar10 != (UnityEngine_Collider *)0x0) {
              __return_storage_ptr__ = &UStack_1a0;
              UnityEngine.Collider::get_bounds(__return_storage_ptr__,pUVar10,(void *)0x0);
              fStack_158 = UStack_1a0.m_Center.x;
              fStack_154 = UStack_1a0.m_Center.y;
              fStack_150 = UStack_1a0.m_Center.z;
              fStack_14c = UStack_1a0.m_Extents.x;
              uStack_148._0_4_ = UStack_1a0.m_Extents.y;
              uStack_148._4_4_ = UStack_1a0.m_Extents.z;
              pPVar7 = *(Player **)((int)&pUVar16->klass + 2);
              if (pPVar7 != (Player *)0x0) {
                pfVar17 = (float *)0x0;
                pUVar10 = Player::GetCollider(pPVar7,(void *)0x0);
                if (pUVar10 != (UnityEngine_Collider *)0x0) {
                  method_02 = in_stack_fffffe58;
                  UnityEngine.Collider::get_bounds
                            ((UnityEngine_Bounds *)(auStack_1ec + 0x34),pUVar10,(void *)0x0);
                  __this_01.m_Extents.z = (float)method_02;
                  __this_01.m_Extents.y = in_stack_fffffe54;
                  __this_01.m_Center.y = (float)in_stack_fffffe48;
                  __this_01.m_Center.x = (float)&fStack_158;
                  __this_01.m_Center.z = (float)(int)in_stack_fffffe4c;
                  __this_01.m_Extents.x = (float)(int)((ulonglong)in_stack_fffffe4c >> 0x20);
                  bounds_01.m_Center.y = 0.0;
                  bounds_01.m_Center.x = (float)pUStack_1a4;
                  bounds_01.m_Center.z = (float)in_stack_fffffe48;
                  bounds_01.m_Extents.x = (float)(int)in_stack_fffffe4c;
                  bounds_01.m_Extents.y = (float)(int)((ulonglong)in_stack_fffffe4c >> 0x20);
                  bounds_01.m_Extents.z = in_stack_fffffe54;
                  bVar2 = UnityEngine.Bounds::Intersects(__this_01,bounds_01,method_02);
                  __return_storage_ptr__ = pUStack_1a4;
                  if (!bVar2) {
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
  uStack_1cc = 0x138035;
  fVar24 = extraout_s0;
  pfStack_1e4 = pfVar17;
  pUStack_1e0 = unaff_r10;
  pEStack_1dc = __this_04;
  pUStack_1d8 = __return_storage_ptr__;
  pfStack_1d4 = method_02;
  ppuStack_1d0 = &puStack_114;
  if (cRam0141d404 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar3;
    cRam0141d404 = '\x01';
    fVar24 = extraout_s0_00;
  }
  puVar1 = PTR_DAT_0127cac4;
  fStack_1f8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_1f4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_1f0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_1fc = 0.0;
  auStack_1ec._0_4_ = 0.0;
  auStack_1ec._4_4_ = 0.0;
  iVar8 = *(int *)PTR_DAT_0127cac4;
  pEVar14 = __this_05->state;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    fVar24 = (float)func_0x00e97f1c();
    iVar8 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127dc9c;
  if (pEVar14 != *(EnemyState **)(*(int *)(iVar8 + 0x50) + 0x14)) {
    pEVar14 = __this_05->state;
    iVar8 = *(int *)PTR_DAT_0127dc9c;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      fVar24 = (float)func_0x00e97f1c();
      iVar8 = *(int *)puVar1;
    }
    puVar11 = *(undefined4 **)(iVar8 + 0x50);
    if (pEVar14 != (EnemyState *)*puVar11) {
      pEVar14 = __this_05->state;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        fVar24 = (float)func_0x00e97f1c();
        puVar11 = *(undefined4 **)(*(int *)puVar1 + 0x50);
      }
      if (pEVar14 != (EnemyState *)puVar11[2]) {
        pTVar6 = *(Timer **)((int)&__this_05[1].dir.z + 1);
        if (pTVar6 != (Timer *)0x0) {
          bVar2 = Timer::Ready(pTVar6,(void *)0x0);
          if (!bVar2) {
            return;
          }
          pUVar10 = *(UnityEngine_Collider **)((int)&__this_05[1].enemyObject + 1);
          if (pUVar10 != (UnityEngine_Collider *)0x0) {
            UnityEngine.Collider::get_bounds(&UStack_214,pUVar10,(void *)0x0);
            fStack_1fc = UStack_214.m_Center.x;
            fStack_1f8 = UStack_214.m_Center.y;
            fStack_1f4 = UStack_214.m_Center.z;
            fStack_1f0 = UStack_214.m_Extents.x;
            auStack_1ec._0_4_ = UStack_214.m_Extents.y;
            auStack_1ec._4_4_ = UStack_214.m_Extents.z;
            if ((__this_05->player != (Player *)0x0) &&
               (pUVar10 = Player::GetCollider(__this_05->player,(void *)0x0),
               pUVar10 != (UnityEngine_Collider *)0x0)) {
              UnityEngine.Collider::get_bounds(aUStackY_e44 + 0x81,pUVar10,(void *)0x0);
              __this_02.m_Extents.z = (float)in_stack_fffffde4;
              __this_02.m_Extents.y = in_stack_fffffde0;
              __this_02.m_Center.y = (float)in_stack_fffffdd4;
              __this_02.m_Center.x = (float)&fStack_1fc;
              __this_02.m_Center.z = (float)(int)in_stack_fffffdd8;
              __this_02.m_Extents.x = (float)(int)((ulonglong)in_stack_fffffdd8 >> 0x20);
              bounds.m_Center.y = 0.0;
              bounds.m_Center.x = (float)uStack_218;
              bounds.m_Center.z = (float)in_stack_fffffdd4;
              bounds.m_Extents.x = (float)(int)in_stack_fffffdd8;
              bounds.m_Extents.y = (float)(int)((ulonglong)in_stack_fffffdd8 >> 0x20);
              bounds.m_Extents.z = in_stack_fffffde0;
              bVar2 = UnityEngine.Bounds::Intersects(__this_02,bounds,in_stack_fffffde4);
              if (!bVar2) {
                return;
              }
              iVar8 = *(int *)puVar1;
              pEVar14 = __this_05->state;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                fVar24 = (float)func_0x00e97f1c();
                iVar8 = *(int *)puVar1;
              }
              pPVar7 = __this_05->player;
              if (pEVar14 == *(EnemyState **)(*(int *)(iVar8 + 0x50) + 0xc)) {
                if (pPVar7 == (Player *)0x0) goto LAB_001381e2;
                Player::OnHit(pPVar7,__this_05->rushDamage,(void *)0x0);
                pvVar12 = *(void **)((int)&__this_05[1].shoutAudioName + 1);
              }
              else {
                if (pPVar7 == (Player *)0x0) goto LAB_001381e2;
                Player::OnHit(pPVar7,__this_05->touchDamage,(void *)0x0);
                pvVar12 = *(void **)((int)&__this_05[1].attackRange + 1);
              }
              Enemy::CheckKnocked(__this_05,fVar24,pvVar12);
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
          uVar3 = func_0x00e8e7f8(0xe3);
          *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
          uVar3 = func_0x00e8e7f8(0x220);
          *(undefined4 *)PTR_DAT_0127dc9c = uVar3;
          cRam0141d408 = '\x01';
        }
        puVar1 = PTR_DAT_0127cac4;
        iVar15 = *(int *)(iVar8 + 0x94);
        iVar9 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar1;
        }
        iVar13 = *(int *)(iVar9 + 0x50);
        if (iVar15 != *(int *)(iVar13 + 0x14)) {
          iVar15 = *(int *)(iVar8 + 0x94);
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)(*(int *)puVar1 + 0x50);
          }
          puVar1 = PTR_DAT_0127dc9c;
          if (iVar15 != *(int *)(iVar13 + 4)) {
            iVar15 = *(int *)(iVar8 + 0x94);
            iVar9 = *(int *)PTR_DAT_0127dc9c;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar1;
            }
            iVar13 = *(int *)(iVar9 + 0x50);
            if (iVar15 != *(int *)(iVar13 + 4)) {
              iVar8 = *(int *)(iVar8 + 0x94);
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar13 = *(int *)(*(int *)puVar1 + 0x50);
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
