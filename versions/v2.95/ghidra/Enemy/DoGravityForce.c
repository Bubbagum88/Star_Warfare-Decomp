// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Enemy__DoGravityForce (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11ce4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::DoGravityForce(Enemy *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 extraout_r0;
  bool bVar3;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *extraout_r0_02;
  UnityEngine_Transform *extraout_r0_03;
  void *__this_00;
  undefined4 uVar4;
  Timer *pTVar5;
  int iVar6;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Transform *unaff_r5;
  UnityEngine_Transform *pUVar8;
  float unaff_r6;
  UnityEngine_Transform *unaff_r8;
  UnityEngine_Vector3 UVar9;
  undefined4 extraout_s3;
  undefined1 auVar21 [12];
  undefined1 auVar10 [16];
  undefined1 extraout_var [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar12 [16];
  undefined8 uVar22;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined4 extraout_s3_02;
  float d;
  undefined1 extraout_var_01 [12];
  undefined1 auVar16 [16];
  undefined4 extraout_s3_03;
  UnityEngine_Quaternion lhs;
  UnityEngine_Quaternion UVar17;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  float x;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float z;
  undefined8 extraout_d3;
  undefined8 uVar23;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 toDirection;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  undefined8 uStack_19c;
  undefined4 uStack_194;
  undefined8 uStack_190;
  UnityEngine_Transform *pUStack_188;
  UnityEngine_Transform *pUStack_184;
  UnityEngine_Transform *pUStack_180;
  float fStack_17c;
  undefined1 *puStack_178;
  undefined4 uStack_174;
  UnityEngine_Transform *pUStack_170;
  void *pvStack_16c;
  void *pvStack_168;
  float fStack_164;
  float fStack_160;
  UnityEngine_Transform *pUStack_15c;
  undefined4 uStack_158;
  void *pvStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 auStack_140 [12];
  undefined8 uStack_134;
  undefined4 uStack_12c;
  undefined1 auStack_128 [16];
  float fStack_118;
  UnityEngine_Transform UStack_110;
  void *pvStack_f8;
  void *pvStack_f4;
  float fStack_f0;
  void *apvStack_ec [3];
  UnityEngine_Transform *pUStack_e0;
  undefined1 auStack_dc [8];
  UnityEngine_Transform *pUStack_d4;
  void *pvStack_d0;
  undefined1 auStack_cc [8];
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  void *pvStack_b0;
  undefined1 auStack_a8 [8];
  UnityEngine_Transform *pUStack_a0;
  undefined8 uStack_9c;
  float fStack_94;
  undefined8 uStack_90;
  undefined4 uStack_88;
  UnityEngine_Transform UStack_84;
  undefined4 uStack_70;
  undefined1 auStack_6c [12];
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined1 auStack_54 [8];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  pUVar7 = (UnityEngine_Transform *)(auStack_54 + 0x14);
  auStack_54 = (undefined1  [8])0x0;
  uStack_60 = 0;
  uStack_4c = 0;
  uStack_58 = 0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar12._0_8_ = extraout_var_00._0_8_ << 0x20;
  auVar12._12_4_ = extraout_var_00._8_4_;
  auVar12._8_4_ = __this->mStartGravityFoceTime;
  uVar22 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar12._8_8_,2,0x20);
  if (0.0 < (float)uVar22) {
    unaff_r6 = 1.4013e-45;
    goto LAB_00121200;
  }
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r5 = (UnityEngine_Transform *)(__this->mGravityForceTarget).x;
    unaff_r8 = (UnityEngine_Transform *)0x0;
    unaff_r6 = (__this->mGravityForceTarget).y;
    pUVar7 = (UnityEngine_Transform *)(__this->mGravityForceTarget).z;
    UVar9 = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStack_6c,__this->enemyTransform);
    pvStack_16c = (void *)auStack_6c._0_4_;
    pvStack_168 = (void *)auStack_6c._4_4_;
    fStack_164 = (float)auStack_6c._8_4_;
    fStack_160 = 0.0;
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3_00;
    b.z = extraout_s5;
    pUStack_170 = pUVar7;
    auVar13._0_12_ =
         UnityEngine.Vector3::op_Subtraction
                   (&UStack_84.m_UnityRuntimeReferenceData.cachedPtr,UVar9,b,(void *)0x0);
    auVar13._12_4_ = extraout_s3_01;
    auVar14._4_12_ = auVar13._4_12_;
    auVar14._0_4_ = UStack_84.m_UnityRuntimeReferenceData.cachedPtr;
    auVar15._0_8_ = auVar14._0_8_;
    auVar15._8_4_ = uStack_70;
    auVar15._12_4_ = extraout_s3_01;
    uVar23 = FloatVectorMult(auVar15._0_8_,auVar15._0_8_,2,0x20);
    uVar22 = FloatVectorMult(auVar15._8_8_,auVar15._8_8_,2,0x20);
    uVar22 = FloatVectorAdd(uVar23,uVar22,2);
    if ((float)uVar22 <= 4.0) {
      unaff_r6 = 0.0;
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->mGravityForceBeamObj,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
        if (__this->mGravityForceBeamObj == (UnityEngine_GameObject *)0x0) goto LAB_00121218;
        unaff_r6 = 0.0;
        UnityEngine.GameObject::SetActive(__this->mGravityForceBeamObj,false,(void *)0x0);
      }
LAB_00121200:
      return SUB41(unaff_r6,0);
    }
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      unaff_r8 = (UnityEngine_Transform *)0x0;
      unaff_r6 = (__this->mGravityForceTarget).y;
      pUVar7 = (UnityEngine_Transform *)(__this->mGravityForceTarget).z;
      UVar9 = UnityEngine.Transform::get_position(&UStack_84,__this->enemyTransform);
      pvStack_16c = UStack_84.klass;
      pvStack_168 = UStack_84.monitor;
      fStack_164 = (float)UStack_84.m_UnityRuntimeReferenceData.instanceID;
      fStack_160 = 0.0;
      b_00.y = (float)extraout_s4_00;
      b_00.x = (float)extraout_s3_02;
      b_00.z = extraout_s5_00;
      pUStack_170 = pUVar7;
      UVar9 = UnityEngine.Vector3::op_Subtraction(&uStack_90,UVar9,b_00,(void *)0x0);
      uStack_4c = uStack_88;
      auStack_54 = (undefined1  [8])uStack_90;
      UVar9 = UnityEngine.Vector3::get_normalized(UVar9,&uStack_9c);
      (__this->dir).z = fStack_94;
      (__this->dir).x = (float)(undefined4)uStack_9c;
      (__this->dir).y = (float)uStack_9c._4_4_;
      pUStack_170 = (UnityEngine_Transform *)(__this->dir).z;
      pUVar8 = __this->enemyTransform;
      pvStack_16c = (void *)0x41a00000;
      pvStack_168 = (void *)0x0;
      UnityEngine.Vector3::op_Multiply(auStack_a8,UVar9,d,(void *)0x0);
      auVar16._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      auVar16._4_12_ = extraout_var_01;
      pUStack_170 = pUStack_a0;
      pvStack_168 = (void *)0x0;
      pvStack_16c = extraout_r0_02;
      UVar9 = UnityEngine.Vector3::op_Multiply
                        (&iStack_b4,auVar16._0_12_,extraout_var_01._8_4_,(void *)0x0);
      unaff_r5 = (UnityEngine_Transform *)0x0;
      if (pUVar8 != (UnityEngine_Transform *)0x0) {
        pUStack_170 = (UnityEngine_Transform *)0x0;
        pvStack_16c = (void *)0x0;
        UnityEngine.Transform::Translate(pUVar8,UVar9,iStack_b4,pvStack_b0);
        func_0x00e97d5c(&uStack_48,0x26,__this);
        (*(code *)*puStack_44)(&uStack_c0,uStack_48);
        UVar9 = UnityEngine.Vector3::get_up(auStack_cc,(void *)0x0);
        pUStack_170 = (UnityEngine_Transform *)uStack_c4;
        pvStack_16c = (void *)uStack_c0;
        pvStack_168 = (void *)uStack_bc;
        fStack_164 = (float)uStack_b8;
        fStack_160 = 0.0;
        toDirection.y = (float)extraout_s4_01;
        toDirection.x = (float)extraout_s3_03;
        toDirection.z = extraout_s5_01;
        lhs = UnityEngine.Quaternion::FromToRotation(auStack_dc,UVar9,toDirection,(void *)0x0);
        pUVar8 = __this->enemyTransform;
        pvStack_168 = (void *)(__this->enemyRotation).x;
        fStack_164 = (__this->enemyRotation).y;
        unaff_r6 = (__this->enemyRotation).z;
        pUVar7 = (UnityEngine_Transform *)(__this->enemyRotation).w;
        pUStack_170 = pUStack_d4;
        pvStack_16c = pvStack_d0;
        uStack_158 = 0;
        UVar17.y = (float)toDirection.z;
        UVar17.x = (float)toDirection.y;
        UVar17.z = (float)(int)extraout_d3;
        UVar17.w = (float)(int)((ulonglong)extraout_d3 >> 0x20);
        fStack_160 = unaff_r6;
        pUStack_15c = pUVar7;
        UVar17 = UnityEngine.Quaternion::op_Multiply(apvStack_ec,lhs,UVar17,(void *)0x0);
        unaff_r5 = pUStack_d4;
        if (pUVar8 != (UnityEngine_Transform *)0x0) {
          unaff_r6 = 0.0;
          pUStack_170 = pUStack_e0;
          pvStack_16c = (void *)0x0;
          UnityEngine.Transform::set_rotation(pUVar8,UVar17,apvStack_ec[0]);
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this->mGravityForceBeamObj,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar3) goto LAB_00121200;
          if (__this->mGravityForceBeamObj != (UnityEngine_GameObject *)0x0) {
            unaff_r5 = UnityEngine.GameObject::get_transform
                                 (__this->mGravityForceBeamObj,(void *)0x0);
            unaff_r6 = (__this->mGravityForceTarget).x;
            unaff_r8 = (UnityEngine_Transform *)(__this->mGravityForceTarget).y;
            pUVar7 = (UnityEngine_Transform *)(__this->mGravityForceTarget).z;
            UVar9 = UnityEngine.Vector3::get_up(&pvStack_f8,(void *)0x0);
            pvStack_16c = pvStack_f8;
            pvStack_168 = pvStack_f4;
            fStack_164 = fStack_f0;
            fStack_160 = 0.0;
            b_01.y = (float)extraout_s4_02;
            b_01.x = (float)extraout_s3_04;
            b_01.z = extraout_s5_02;
            pUStack_170 = pUVar7;
            UVar9 = UnityEngine.Vector3::op_Addition
                              (&UStack_110.m_UnityRuntimeReferenceData.cachedPtr,UVar9,b_01,
                               (void *)0x0);
            if (unaff_r5 != (UnityEngine_Transform *)0x0) {
              pUStack_170 = (UnityEngine_Transform *)0x0;
              UnityEngine.Transform::LookAt
                        (unaff_r5,UVar9,UStack_110.m_UnityRuntimeReferenceData.cachedPtr);
              if (__this->mGravityForceBeamObj != (UnityEngine_GameObject *)0x0) {
                unaff_r8 = UnityEngine.GameObject::get_transform
                                     (__this->mGravityForceBeamObj,(void *)0x0);
                if (((__this->mGravityForceBeamObj != (UnityEngine_GameObject *)0x0) &&
                    (pUVar8 = UnityEngine.GameObject::get_transform
                                        (__this->mGravityForceBeamObj,(void *)0x0),
                    pUVar8 != (UnityEngine_Transform *)0x0)) &&
                   (pUVar8 = UnityEngine.Transform::get_parent(pUVar8,(void *)0x0),
                   pUVar8 != (UnityEngine_Transform *)0x0)) {
                  UnityEngine.Transform::get_lossyScale(&UStack_110,pUVar8);
                  if (((__this->mGravityForceBeamObj != (UnityEngine_GameObject *)0x0) &&
                      (pUVar8 = UnityEngine.GameObject::get_transform
                                          (__this->mGravityForceBeamObj,(void *)0x0),
                      pUVar8 != (UnityEngine_Transform *)0x0)) &&
                     (pUVar8 = UnityEngine.Transform::get_parent(pUVar8,(void *)0x0),
                     pUVar8 != (UnityEngine_Transform *)0x0)) {
                    UnityEngine.Transform::get_lossyScale
                              ((UnityEngine_Transform *)(auStack_128 + 0xc),pUVar8);
                    if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
                      unaff_r6 = (__this->mGravityForceTarget).x;
                      pUVar7 = (UnityEngine_Transform *)0x0;
                      unaff_r5 = (UnityEngine_Transform *)(__this->mGravityForceTarget).z;
                      pUVar8 = UnityEngine.GameObject::get_transform
                                         (__this->enemyObject,(void *)0x0);
                      if (pUVar8 != (UnityEngine_Transform *)0x0) {
                        UVar9 = UnityEngine.Transform::get_position
                                          ((UnityEngine_Transform *)auStack_128,pUVar8);
                        pvStack_16c = (void *)auStack_128._0_4_;
                        pvStack_168 = (void *)auStack_128._4_4_;
                        fStack_164 = (float)auStack_128._8_4_;
                        fStack_160 = 0.0;
                        b_02.y = (float)extraout_s4_03;
                        b_02.x = (float)extraout_s3_05;
                        b_02.z = extraout_s5_03;
                        pUStack_170 = unaff_r5;
                        UVar9 = UnityEngine.Vector3::op_Subtraction
                                          (&uStack_134,UVar9,b_02,(void *)0x0);
                        uStack_58 = uStack_12c;
                        uStack_60 = uStack_134;
                        UnityEngine.Vector3::get_magnitude(UVar9,&uStack_60);
                        unaff_r5 = extraout_r0_03;
                        if ((__this->mGravityForceBeamObj != (UnityEngine_GameObject *)0x0) &&
                           (pUVar8 = UnityEngine.GameObject::get_transform
                                               (__this->mGravityForceBeamObj,(void *)0x0),
                           pUVar8 != (UnityEngine_Transform *)0x0)) {
                          pUVar7 = (UnityEngine_Transform *)0x0;
                          pUVar8 = UnityEngine.Transform::get_parent(pUVar8,(void *)0x0);
                          if (pUVar8 != (UnityEngine_Transform *)0x0) {
                            auVar18._0_12_ =
                                 UnityEngine.Transform::get_lossyScale
                                           ((UnityEngine_Transform *)auStack_140,pUVar8);
                            auVar18._12_4_ = x;
                            auVar19._8_8_ = auVar18._8_8_;
                            auVar19._0_8_ = 0x3f8000003f800000;
                            uStack_148 = 0;
                            pvStack_14c = (void *)0x0;
                            uStack_144 = 0;
                            pUStack_170 = (UnityEngine_Transform *)0x0;
                            auVar20._4_12_ = auVar19._4_12_;
                            auVar20._0_4_ = 1.0 / fStack_118;
                            UnityEngine.Vector3::_ctor
                                      (auVar20._0_12_,x,
                                       (float)extraout_r0_03 / (float)auStack_140._8_4_,z,
                                       &pvStack_14c);
                            if (unaff_r8 != (UnityEngine_Transform *)0x0) {
                              unaff_r6 = 0.0;
                              pUStack_170 = (UnityEngine_Transform *)0x0;
                              UnityEngine.Transform::set_localScale
                                        (unaff_r8,auVar20._0_12_,pvStack_14c);
                              goto LAB_00121200;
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
      }
    }
  }
LAB_00121218:
  __this_00 = (void *)func_0x00e899f0();
  uStack_174 = 0x12121d;
  pUStack_188 = unaff_r8;
  pUStack_184 = pUVar7;
  pUStack_180 = unaff_r5;
  fStack_17c = unaff_r6;
  puStack_178 = auStack_54 + 0x4c;
  if (cRam0141d188 == '\0') {
    uVar4 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    cRam0141d188 = '\x01';
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
  }
  *(undefined1 *)((int)__this_00 + 0x1eb) = 1;
  *(undefined4 *)((int)__this_00 + 0x220) = 10;
  puVar1 = PTR_DAT_0127ccb4;
  *(undefined2 *)((int)__this_00 + 0x22c) = 0x101;
  pTVar5 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar5,(void *)0x0);
  *(Timer **)((int)__this_00 + 0x244) = pTVar5;
  pTVar5 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar5,(void *)0x0);
  *(Timer **)((int)__this_00 + 0x248) = pTVar5;
  pTVar5 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar5,(void *)0x0);
  *(Timer **)((int)__this_00 + 0x24c) = pTVar5;
  pTVar5 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar5,(void *)0x0);
  *(Timer **)((int)__this_00 + 0x250) = pTVar5;
  puVar1 = PTR_DAT_0127c380;
  iVar6 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127cc94;
  *(undefined4 *)((int)__this_00 + 0x254) = **(undefined4 **)(iVar6 + 0x50);
  uVar4 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar4);
  uVar4 = func_0x00e860a0(uVar4,2);
  *(undefined4 *)((int)__this_00 + 0x25c) = uVar4;
  *(undefined4 *)((int)__this_00 + 0x26c) = 1;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141d104 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2,0);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    cRam0141d104 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)((int)__this_00 + 0x90) = extraout_r0_00;
  puVar1 = PTR_DAT_0127c980;
  *(undefined4 *)((int)__this_00 + 0xd0) = 0xc2c80000;
  iVar6 = *(int *)puVar1;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar1;
  }
  puVar2 = PTR_DAT_0127ccb4;
  *(undefined4 *)((int)__this_00 + 0xd4) = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x5c);
  *(undefined4 *)((int)__this_00 + 0xdc) = 0x42c80000;
  *(undefined4 *)((int)__this_00 + 0x104) = 0xffffffff;
  pTVar5 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar5,(void *)0x0);
  *(Timer **)((int)__this_00 + 0x108) = pTVar5;
  pTVar5 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar5,(void *)0x0);
  *(Timer **)((int)__this_00 + 0x15c) = pTVar5;
  auVar10._0_12_ = UnityEngine.Vector3::get_zero(&uStack_190,(void *)0x0);
  puVar1 = PTR_DAT_0127cb44;
  auVar10._12_4_ = extraout_s3;
  auVar21 = auVar10._4_12_;
  *(UnityEngine_Transform **)((int)__this_00 + 0x170) = pUStack_188;
  *(undefined8 *)((int)__this_00 + 0x168) = uStack_190;
  iVar6 = *(int *)puVar1;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar1;
    auVar21 = extraout_var;
  }
  auVar11._0_4_ = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x4c);
  auVar11._4_12_ = auVar21;
  uVar22 = FixedToFP(auVar11._0_8_,0,0,0,0x20);
  *(int *)((int)__this_00 + 0x174) = (int)uVar22;
  pTVar5 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar5,(void *)0x0);
  *(Timer **)((int)__this_00 + 0x17c) = pTVar5;
  pTVar5 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar5,(void *)0x0);
  *(Timer **)((int)__this_00 + 0x1a0) = pTVar5;
  UnityEngine.Vector3::get_zero(&uStack_19c,(void *)0x0);
  *(undefined4 *)((int)__this_00 + 0x1ac) = uStack_194;
  *(undefined8 *)((int)__this_00 + 0x1a4) = uStack_19c;
  pTVar5 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar5,(void *)0x0);
  *(Timer **)((int)__this_00 + 0x1b4) = pTVar5;
  pTVar5 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar5,(void *)0x0);
  *(Timer **)((int)__this_00 + 0x1bc) = pTVar5;
  pTVar5 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar5,(void *)0x0);
  *(Timer **)((int)__this_00 + 0x1c4) = pTVar5;
  System.Object::_ctor(__this_00,(void *)0x0);
  return (bool)extraout_r0;
}
