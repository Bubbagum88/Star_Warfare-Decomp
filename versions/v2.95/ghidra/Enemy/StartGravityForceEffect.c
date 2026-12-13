// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Enemy__StartGravityForceEffect (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11c83c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::StartGravityForceEffect(Enemy *__this,void *method)

{
  bool bVar1;
  undefined4 extraout_r0;
  undefined4 uVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_Object *pUVar5;
  AudioManager *extraout_r0_00;
  int iVar6;
  undefined4 extraout_r0_01;
  void *extraout_r0_02;
  AudioManager *extraout_r0_03;
  void *__this_00;
  Timer *pTVar7;
  undefined *puVar8;
  undefined *puVar9;
  AudioManager *pAVar10;
  AudioManager *unaff_r5;
  UnityEngine_GameObject *unaff_r6;
  UnityEngine_Transform *unaff_r8;
  float unaff_r11;
  UnityEngine_Vector3 UVar11;
  undefined4 extraout_s3;
  undefined1 auVar29 [12];
  undefined1 auVar12 [16];
  undefined1 extraout_var [12];
  undefined1 auVar13 [16];
  float extraout_s3_00;
  float d;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float x;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar20 [16];
  undefined8 uVar30;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined4 extraout_s3_05;
  float d_00;
  undefined1 extraout_var_01 [12];
  undefined1 auVar24 [16];
  undefined4 extraout_s3_06;
  UnityEngine_Quaternion lhs;
  UnityEngine_Quaternion UVar25;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  float x_00;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  float extraout_s5;
  float extraout_s5_00;
  float z;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float z_00;
  undefined8 extraout_d3;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined8 uVar31;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 toDirection;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  undefined8 uStack_2cc;
  undefined4 uStack_2c4;
  undefined8 uStack_2c0;
  UnityEngine_Transform *pUStack_2b8;
  AudioManager *pAStack_2b4;
  AudioManager *pAStack_2b0;
  UnityEngine_GameObject *pUStack_2ac;
  void ***pppvStack_2a8;
  undefined4 uStack_2a4;
  AudioManager *pAStack_2a0;
  void *pvStack_29c;
  void *pvStack_298;
  int iStack_294;
  UnityEngine_GameObject *pUStack_290;
  AudioManager *pAStack_28c;
  undefined4 uStack_288;
  void *pvStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined1 auStack_270 [12];
  undefined8 uStack_264;
  undefined4 uStack_25c;
  undefined1 auStack_258 [16];
  float fStack_248;
  UnityEngine_Transform UStack_240;
  void *pvStack_228;
  void *pvStack_224;
  int iStack_220;
  void *apvStack_21c [3];
  AudioManager *pAStack_210;
  undefined1 auStack_20c [8];
  AudioManager *pAStack_204;
  void *pvStack_200;
  undefined1 auStack_1fc [8];
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  int iStack_1e4;
  void *pvStack_1e0;
  undefined1 auStack_1d8 [8];
  AudioManager *pAStack_1d0;
  undefined8 uStack_1cc;
  undefined4 uStack_1c4;
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  UnityEngine_Transform UStack_1b4;
  undefined4 uStack_1a0;
  undefined1 auStack_19c [12];
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined8 uStack_184;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  AudioManager AStack_170;
  UnityEngine_Transform *pUStack_150;
  Enemy *pEStack_14c;
  float fStack_148;
  undefined *puStack_144;
  AudioManager *pAStack_140;
  UnityEngine_GameObject *pUStack_13c;
  void **ppvStack_138;
  undefined4 uStack_134;
  undefined *puStack_130;
  void *pvStack_12c;
  void *pvStack_128;
  int iStack_124;
  undefined4 uStack_120;
  UnityEngine_Transform UStack_110;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [12];
  undefined8 uStack_ec;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [16];
  float fStack_d0;
  UnityEngine_Transform UStack_c8;
  void *pvStack_b0;
  void *pvStack_ac;
  int iStack_a8;
  void *apvStack_a4 [3];
  void *apvStack_98 [3];
  UnityEngine_Transform UStack_8c;
  undefined *puStack_78;
  undefined1 auStack_74 [4];
  undefined *puStack_70;
  void *pvStack_6c;
  void *apvStack_68 [3];
  undefined *puStack_5c;
  void *apvStack_58 [3];
  undefined8 uStack_4c;
  undefined4 uStack_44;
  
  puVar8 = (undefined *)0x141d180;
  if (cRam0141d180 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x17c);
    *(undefined4 *)PTR_DAT_0127d0b0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x17d);
    *(undefined4 *)PTR_DAT_0127d0b4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x17e);
    *(undefined4 *)PTR_DAT_0127d0b8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x17f);
    *(undefined4 *)PTR_DAT_0127d0bc = uVar2;
    uVar2 = func_0x00e8f1d0(0x180);
    *(undefined4 *)PTR_DAT_0127d0c0 = uVar2;
    cRam0141d180 = '\x01';
  }
  uStack_4c = 0;
  uStack_44 = 0;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mGravityForceBallObj,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if ((__this->enemyObject == (UnityEngine_GameObject *)0x0) ||
       (pUVar3 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
       puVar9 = PTR_DAT_0127d0b0, pUVar3 == (UnityEngine_Transform *)0x0)) goto LAB_00120e36;
    unaff_r5 = (AudioManager *)
               UnityEngine.Transform::FindChild
                         (pUVar3,*(System_String **)PTR_DAT_0127d0b0,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)unaff_r5,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    puVar8 = puVar9;
    if (bVar1) {
      if (unaff_r5 != (AudioManager *)0x0) {
        pUVar4 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)unaff_r5,(void *)0x0);
        __this->mGravityForceBallObj = pUVar4;
        goto LAB_00120a62;
      }
      goto LAB_00120e36;
    }
    pAVar10 = (AudioManager *)
              UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d0b4,(void *)0x0);
    unaff_r5 = (AudioManager *)0x0;
    if ((pAVar10 != (AudioManager *)0x0) && (pAVar10->klass == *(void **)PTR_DAT_0127c750)) {
      unaff_r5 = pAVar10;
    }
    unaff_r6 = (UnityEngine_GameObject *)0x0;
    pUVar5 = UnityEngine.Object::Instantiate((void *)0x0,(UnityEngine_Object *)unaff_r5,(void *)0x0)
    ;
    if ((pUVar5 == (UnityEngine_Object *)0x0) || (pUVar5->klass != *(void **)PTR_DAT_0127c750))
    goto LAB_00120e3a;
    __this->mGravityForceBallObj = (UnityEngine_GameObject *)pUVar5;
    if (pUVar5 != (UnityEngine_Object *)0x0) {
      UnityEngine.Object::set_name(pUVar5,*(System_String **)puVar9,(void *)0x0);
      if (__this->mGravityForceBallObj != (UnityEngine_GameObject *)0x0) {
        unaff_r5 = (AudioManager *)
                   UnityEngine.GameObject::get_transform(__this->mGravityForceBallObj,(void *)0x0);
        if ((__this->enemyObject != (UnityEngine_GameObject *)0x0) &&
           (pUVar3 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
           unaff_r5 != (AudioManager *)0x0)) {
          UnityEngine.Transform::set_parent((UnityEngine_Transform *)unaff_r5,pUVar3,(void *)0x0);
          if (__this->mGravityForceBallObj != (UnityEngine_GameObject *)0x0) {
            puVar8 = (undefined *)0x0;
            unaff_r5 = (AudioManager *)
                       UnityEngine.GameObject::get_transform
                                 (__this->mGravityForceBallObj,(void *)0x0);
            UVar11 = UnityEngine.Vector3::get_up(apvStack_58,(void *)0x0);
            if (unaff_r5 != (AudioManager *)0x0) {
              puStack_130 = (undefined *)0x0;
              UnityEngine.Transform::set_localPosition
                        ((UnityEngine_Transform *)unaff_r5,UVar11,apvStack_58[0]);
              if (__this->mGravityForceBallObj != (UnityEngine_GameObject *)0x0) {
                unaff_r11 = 0.0;
                unaff_r5 = (AudioManager *)
                           UnityEngine.GameObject::get_transform
                                     (__this->mGravityForceBallObj,(void *)0x0);
                UVar25 = UnityEngine.Quaternion::get_identity(apvStack_68,(void *)0x0);
                if (unaff_r5 != (AudioManager *)0x0) {
                  puStack_130 = puStack_5c;
                  pvStack_12c = (void *)0x0;
                  UnityEngine.Transform::set_localRotation
                            ((UnityEngine_Transform *)unaff_r5,UVar25,apvStack_68[0]);
                  goto LAB_00120a5e;
                }
              }
            }
          }
        }
      }
      goto LAB_00120e36;
    }
LAB_00120e3e:
    func_0x00e899f0();
LAB_00120e42:
    __this->mGravityForceBeamObj = unaff_r6;
  }
  else {
LAB_00120a5e:
    pUVar4 = __this->mGravityForceBallObj;
LAB_00120a62:
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
LAB_00120e36:
      func_0x00e899f0();
      puVar9 = puVar8;
LAB_00120e3a:
      __this->mGravityForceBallObj = unaff_r6;
      goto LAB_00120e3e;
    }
    unaff_r5 = (AudioManager *)UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
    UVar11 = UnityEngine.Vector3::get_one(auStack_74,(void *)0x0);
    puStack_130 = puStack_70;
    pvStack_12c = pvStack_6c;
    pvStack_128 = (void *)0x0;
    a.z = extraout_s3_00;
    a.x = UVar11.y;
    a.y = UVar11.z;
    UnityEngine.Vector3::op_Multiply
              (&UStack_8c.m_UnityRuntimeReferenceData.cachedPtr,UVar11.x,a,(void *)0x0);
    puVar8 = (undefined *)0x0;
    if ((__this->mGravityForceBallObj == (UnityEngine_GameObject *)0x0) ||
       (pUVar3 = UnityEngine.GameObject::get_transform(__this->mGravityForceBallObj,(void *)0x0),
       pUVar3 == (UnityEngine_Transform *)0x0)) goto LAB_00120e36;
    puVar8 = (undefined *)0x0;
    pUVar3 = UnityEngine.Transform::get_parent(pUVar3,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_00120e36;
    auVar14._0_12_ = UnityEngine.Transform::get_lossyScale(&UStack_8c,pUVar3);
    auVar14._12_4_ = d;
    auVar15._4_12_ = auVar14._4_12_;
    auVar15._0_4_ = UStack_8c.klass;
    pvStack_128 = (void *)0x0;
    pvStack_12c = UStack_8c.klass;
    puStack_130 = puStack_78;
    auVar16._0_8_ = auVar15._0_8_;
    auVar16._8_8_ = auVar14._8_8_;
    UVar11 = UnityEngine.Vector3::op_Division(apvStack_98,auVar16._0_12_,d,(void *)0x0);
    if (unaff_r5 == (AudioManager *)0x0) goto LAB_00120e36;
    puStack_130 = (undefined *)0x0;
    UnityEngine.Transform::set_localScale((UnityEngine_Transform *)unaff_r5,UVar11,apvStack_98[0]);
    if (__this->mGravityForceBallObj == (UnityEngine_GameObject *)0x0) goto LAB_00120e36;
    UnityEngine.GameObject::SetActive(__this->mGravityForceBallObj,true,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this->mGravityForceBeamObj,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
LAB_00120c34:
      puVar9 = (undefined *)0x0;
      pUVar4 = __this->mGravityForceBeamObj;
LAB_00120c38:
      puVar8 = puVar9;
      if (pUVar4 != (UnityEngine_GameObject *)0x0) {
        unaff_r8 = (UnityEngine_Transform *)0x0;
        unaff_r5 = (AudioManager *)UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
        unaff_r6 = (UnityEngine_GameObject *)(__this->mGravityForceTarget).x;
        unaff_r11 = (__this->mGravityForceTarget).y;
        puVar8 = (undefined *)(__this->mGravityForceTarget).z;
        UVar11 = UnityEngine.Vector3::get_up(&pvStack_b0,(void *)0x0);
        pvStack_12c = pvStack_b0;
        pvStack_128 = pvStack_ac;
        iStack_124 = iStack_a8;
        uStack_120 = 0;
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3_01;
        b.z = extraout_s5;
        puStack_130 = puVar8;
        UVar11 = UnityEngine.Vector3::op_Addition
                           (&UStack_c8.m_UnityRuntimeReferenceData.cachedPtr,UVar11,b,(void *)0x0);
        if (unaff_r5 != (AudioManager *)0x0) {
          puStack_130 = (undefined *)0x0;
          UnityEngine.Transform::LookAt
                    ((UnityEngine_Transform *)unaff_r5,UVar11,
                     UStack_c8.m_UnityRuntimeReferenceData.cachedPtr);
          if (__this->mGravityForceBeamObj != (UnityEngine_GameObject *)0x0) {
            unaff_r8 = UnityEngine.GameObject::get_transform
                                 (__this->mGravityForceBeamObj,(void *)0x0);
            if (((__this->mGravityForceBeamObj != (UnityEngine_GameObject *)0x0) &&
                (pUVar3 = UnityEngine.GameObject::get_transform
                                    (__this->mGravityForceBeamObj,(void *)0x0),
                pUVar3 != (UnityEngine_Transform *)0x0)) &&
               (pUVar3 = UnityEngine.Transform::get_parent(pUVar3,(void *)0x0),
               pUVar3 != (UnityEngine_Transform *)0x0)) {
              UnityEngine.Transform::get_lossyScale(&UStack_c8,pUVar3);
              if (__this->mGravityForceBeamObj != (UnityEngine_GameObject *)0x0) {
                unaff_d8._0_4_ = UStack_c8.klass;
                pUVar3 = UnityEngine.GameObject::get_transform
                                   (__this->mGravityForceBeamObj,(void *)0x0);
                if ((pUVar3 != (UnityEngine_Transform *)0x0) &&
                   (pUVar3 = UnityEngine.Transform::get_parent(pUVar3,(void *)0x0),
                   pUVar3 != (UnityEngine_Transform *)0x0)) {
                  UnityEngine.Transform::get_lossyScale
                            ((UnityEngine_Transform *)(auStack_e0 + 0xc),pUVar3);
                  if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
                    unaff_r6 = (UnityEngine_GameObject *)(__this->mGravityForceTarget).x;
                    unaff_r5 = (AudioManager *)(__this->mGravityForceTarget).y;
                    unaff_r11 = 0.0;
                    puVar8 = (undefined *)(__this->mGravityForceTarget).z;
                    unaff_d10._0_4_ = fStack_d0;
                    pUVar3 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0);
                    if (pUVar3 != (UnityEngine_Transform *)0x0) {
                      UVar11 = UnityEngine.Transform::get_position
                                         ((UnityEngine_Transform *)auStack_e0,pUVar3);
                      pvStack_12c = (void *)auStack_e0._0_4_;
                      pvStack_128 = (void *)auStack_e0._4_4_;
                      iStack_124 = auStack_e0._8_4_;
                      uStack_120 = 0;
                      b_00.y = (float)extraout_s4_00;
                      b_00.x = (float)extraout_s3_02;
                      b_00.z = extraout_s5_00;
                      puStack_130 = puVar8;
                      UVar11 = UnityEngine.Vector3::op_Subtraction
                                         (&uStack_ec,UVar11,b_00,(void *)0x0);
                      uStack_44 = uStack_e4;
                      uStack_4c = uStack_ec;
                      UnityEngine.Vector3::get_magnitude(UVar11,&uStack_4c);
                      unaff_r5 = extraout_r0_00;
                      if ((__this->mGravityForceBeamObj != (UnityEngine_GameObject *)0x0) &&
                         (pUVar3 = UnityEngine.GameObject::get_transform
                                             (__this->mGravityForceBeamObj,(void *)0x0),
                         pUVar3 != (UnityEngine_Transform *)0x0)) {
                        puVar8 = (undefined *)0x0;
                        pUVar3 = UnityEngine.Transform::get_parent(pUVar3,(void *)0x0);
                        if (pUVar3 != (UnityEngine_Transform *)0x0) {
                          auVar17._0_12_ =
                               UnityEngine.Transform::get_lossyScale
                                         ((UnityEngine_Transform *)auStack_f8,pUVar3);
                          auVar17._12_4_ = x;
                          auVar18._8_8_ = auVar17._8_8_;
                          auVar18._0_8_ = 0x3f8000003f800000;
                          uStack_100 = 0;
                          UStack_110.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                          uStack_fc = 0;
                          puStack_130 = (undefined *)0x0;
                          auVar19._4_12_ = auVar18._4_12_;
                          auVar19._0_4_ = 1.0 / fStack_d0;
                          UnityEngine.Vector3::_ctor
                                    (auVar19._0_12_,x,
                                     (float)extraout_r0_00 / (float)auStack_f8._8_4_,z,
                                     &UStack_110.m_UnityRuntimeReferenceData.cachedPtr);
                          if (unaff_r8 != (UnityEngine_Transform *)0x0) {
                            puStack_130 = (undefined *)0x0;
                            UnityEngine.Transform::set_localScale
                                      (unaff_r8,auVar19._0_12_,
                                       UStack_110.m_UnityRuntimeReferenceData.cachedPtr);
                            if (__this->mGravityForceBeamObj != (UnityEngine_GameObject *)0x0) {
                              UnityEngine.GameObject::SetActive
                                        (__this->mGravityForceBeamObj,true,(void *)0x0);
                              unaff_r5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                              if ((__this->mGravityForceBeamObj != (UnityEngine_GameObject *)0x0) &&
                                 (pUVar3 = UnityEngine.GameObject::get_transform
                                                     (__this->mGravityForceBeamObj,(void *)0x0),
                                 pUVar3 != (UnityEngine_Transform *)0x0)) {
                                unaff_r11 = 0.0;
                                UVar11 = UnityEngine.Transform::get_position(&UStack_110,pUVar3);
                                if (unaff_r5 != (AudioManager *)0x0) {
                                  puStack_130 = (undefined *)
                                                UStack_110.m_UnityRuntimeReferenceData.instanceID;
                                  pvStack_12c = (void *)0x0;
                                  AudioManager::PlaySoundAt
                                            (unaff_r5,*(System_String **)PTR_DAT_0127d0c0,UVar11,
                                             UStack_110.klass);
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
          }
        }
      }
      goto LAB_00120e36;
    }
    if ((__this->enemyObject == (UnityEngine_GameObject *)0x0) ||
       (pUVar3 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
       puVar9 = PTR_DAT_0127d0b8, pUVar3 == (UnityEngine_Transform *)0x0)) goto LAB_00120e36;
    unaff_r5 = (AudioManager *)
               UnityEngine.Transform::FindChild
                         (pUVar3,*(System_String **)PTR_DAT_0127d0b8,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)unaff_r5,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    puVar8 = puVar9;
    if (bVar1) {
      if (unaff_r5 != (AudioManager *)0x0) {
        pUVar4 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)unaff_r5,(void *)0x0);
        __this->mGravityForceBeamObj = pUVar4;
        goto LAB_00120c38;
      }
      goto LAB_00120e36;
    }
    pAVar10 = (AudioManager *)
              UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d0bc,(void *)0x0);
    unaff_r5 = (AudioManager *)0x0;
    if ((pAVar10 != (AudioManager *)0x0) && (pAVar10->klass == *(void **)PTR_DAT_0127c750)) {
      unaff_r5 = pAVar10;
    }
    unaff_r6 = (UnityEngine_GameObject *)0x0;
    pUVar5 = UnityEngine.Object::Instantiate((void *)0x0,(UnityEngine_Object *)unaff_r5,(void *)0x0)
    ;
    if ((pUVar5 == (UnityEngine_Object *)0x0) || (pUVar5->klass != *(void **)PTR_DAT_0127c750))
    goto LAB_00120e42;
    __this->mGravityForceBeamObj = (UnityEngine_GameObject *)pUVar5;
    if (pUVar5 != (UnityEngine_Object *)0x0) {
      UnityEngine.Object::set_name(pUVar5,*(System_String **)puVar9,(void *)0x0);
      if (__this->mGravityForceBeamObj != (UnityEngine_GameObject *)0x0) {
        unaff_r5 = (AudioManager *)
                   UnityEngine.GameObject::get_transform(__this->mGravityForceBeamObj,(void *)0x0);
        if ((__this->enemyObject != (UnityEngine_GameObject *)0x0) &&
           (pUVar3 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
           unaff_r5 != (AudioManager *)0x0)) {
          UnityEngine.Transform::set_parent((UnityEngine_Transform *)unaff_r5,pUVar3,(void *)0x0);
          if (__this->mGravityForceBeamObj != (UnityEngine_GameObject *)0x0) {
            unaff_r5 = (AudioManager *)
                       UnityEngine.GameObject::get_transform
                                 (__this->mGravityForceBeamObj,(void *)0x0);
            UVar11 = UnityEngine.Vector3::get_up(apvStack_a4,(void *)0x0);
            puVar8 = (undefined *)0x0;
            if (unaff_r5 != (AudioManager *)0x0) {
              puStack_130 = (undefined *)0x0;
              UnityEngine.Transform::set_localPosition
                        ((UnityEngine_Transform *)unaff_r5,UVar11,apvStack_a4[0]);
              goto LAB_00120c34;
            }
          }
        }
      }
      goto LAB_00120e36;
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_134 = 0x120e4b;
  pAVar10 = &AStack_170;
  uStack_184 = 0;
  uStack_190 = 0;
  uStack_17c = 0;
  uStack_188 = 0;
  AStack_170._0_8_ = unaff_d8;
  AStack_170._16_8_ = unaff_d10;
  pUStack_150 = unaff_r8;
  pEStack_14c = __this;
  fStack_148 = unaff_r11;
  puStack_144 = puVar9;
  pAStack_140 = unaff_r5;
  pUStack_13c = unaff_r6;
  ppvStack_138 = apvStack_58 + 0x14;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar20._0_8_ = extraout_var_00._0_8_ << 0x20;
  auVar20._12_4_ = extraout_var_00._8_4_;
  auVar20._8_4_ = *(undefined4 *)(iVar6 + 0x1d8);
  uVar30 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar20._8_8_,2,0x20);
  if (0.0 < (float)uVar30) {
    return;
  }
  if (*(void **)(iVar6 + 0xc) != (void *)0x0) {
    unaff_r5 = *(AudioManager **)(iVar6 + 0x1cc);
    unaff_r8 = (UnityEngine_Transform *)0x0;
    unaff_r6 = *(UnityEngine_GameObject **)(iVar6 + 0x1d0);
    pAVar10 = *(AudioManager **)(iVar6 + 0x1d4);
    UVar11 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)auStack_19c,*(void **)(iVar6 + 0xc));
    pvStack_29c = (void *)auStack_19c._0_4_;
    pvStack_298 = (void *)auStack_19c._4_4_;
    iStack_294 = auStack_19c._8_4_;
    pUStack_290 = (UnityEngine_GameObject *)0x0;
    b_01.y = (float)extraout_s4_01;
    b_01.x = (float)extraout_s3_03;
    b_01.z = extraout_s5_01;
    pAStack_2a0 = pAVar10;
    auVar21._0_12_ =
         UnityEngine.Vector3::op_Subtraction
                   (&UStack_1b4.m_UnityRuntimeReferenceData.cachedPtr,UVar11,b_01,(void *)0x0);
    auVar21._12_4_ = extraout_s3_04;
    auVar22._4_12_ = auVar21._4_12_;
    auVar22._0_4_ = UStack_1b4.m_UnityRuntimeReferenceData.cachedPtr;
    auVar23._0_8_ = auVar22._0_8_;
    auVar23._8_4_ = uStack_1a0;
    auVar23._12_4_ = extraout_s3_04;
    uVar31 = FloatVectorMult(auVar23._0_8_,auVar23._0_8_,2,0x20);
    uVar30 = FloatVectorMult(auVar23._8_8_,auVar23._8_8_,2,0x20);
    uVar30 = FloatVectorAdd(uVar31,uVar30,2);
    if ((float)uVar30 <= 4.0) {
      unaff_r6 = (UnityEngine_GameObject *)0x0;
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x1e0),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        if (*(UnityEngine_GameObject **)(iVar6 + 0x1e0) == (UnityEngine_GameObject *)0x0)
        goto LAB_00121218;
        UnityEngine.GameObject::SetActive
                  (*(UnityEngine_GameObject **)(iVar6 + 0x1e0),false,(void *)0x0);
      }
      return;
    }
    if (*(void **)(iVar6 + 0xc) != (void *)0x0) {
      unaff_r8 = (UnityEngine_Transform *)0x0;
      unaff_r6 = *(UnityEngine_GameObject **)(iVar6 + 0x1d0);
      pAVar10 = *(AudioManager **)(iVar6 + 0x1d4);
      UVar11 = UnityEngine.Transform::get_position(&UStack_1b4,*(void **)(iVar6 + 0xc));
      pvStack_29c = UStack_1b4.klass;
      pvStack_298 = UStack_1b4.monitor;
      iStack_294 = UStack_1b4.m_UnityRuntimeReferenceData.instanceID;
      pUStack_290 = (UnityEngine_GameObject *)0x0;
      b_02.y = (float)extraout_s4_02;
      b_02.x = (float)extraout_s3_05;
      b_02.z = extraout_s5_02;
      pAStack_2a0 = pAVar10;
      UVar11 = UnityEngine.Vector3::op_Subtraction(&uStack_1c0,UVar11,b_02,(void *)0x0);
      uStack_17c = uStack_1b8;
      uStack_184 = uStack_1c0;
      UVar11 = UnityEngine.Vector3::get_normalized(UVar11,&uStack_1cc);
      *(undefined4 *)(iVar6 + 0x5c) = uStack_1c4;
      *(undefined8 *)(iVar6 + 0x54) = uStack_1cc;
      pAStack_2a0 = *(AudioManager **)(iVar6 + 0x5c);
      pUVar3 = *(UnityEngine_Transform **)(iVar6 + 0xc);
      pvStack_29c = (void *)0x41a00000;
      pvStack_298 = (void *)0x0;
      UnityEngine.Vector3::op_Multiply(auStack_1d8,UVar11,d_00,(void *)0x0);
      auVar24._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      auVar24._4_12_ = extraout_var_01;
      pAStack_2a0 = pAStack_1d0;
      pvStack_298 = (void *)0x0;
      pvStack_29c = extraout_r0_02;
      UVar11 = UnityEngine.Vector3::op_Multiply
                         (&iStack_1e4,auVar24._0_12_,extraout_var_01._8_4_,(void *)0x0);
      unaff_r5 = (AudioManager *)0x0;
      if (pUVar3 != (UnityEngine_Transform *)0x0) {
        pAStack_2a0 = (AudioManager *)0x0;
        pvStack_29c = (void *)0x0;
        UnityEngine.Transform::Translate(pUVar3,UVar11,iStack_1e4,pvStack_1e0);
        func_0x00e97d5c(&uStack_178,0x26,iVar6);
        (*(code *)*puStack_174)(&uStack_1f0,uStack_178);
        UVar11 = UnityEngine.Vector3::get_up(auStack_1fc,(void *)0x0);
        pAStack_2a0 = (AudioManager *)uStack_1f4;
        pvStack_29c = (void *)uStack_1f0;
        pvStack_298 = (void *)uStack_1ec;
        iStack_294 = uStack_1e8;
        pUStack_290 = (UnityEngine_GameObject *)0x0;
        toDirection.y = (float)extraout_s4_03;
        toDirection.x = (float)extraout_s3_06;
        toDirection.z = extraout_s5_03;
        lhs = UnityEngine.Quaternion::FromToRotation(auStack_20c,UVar11,toDirection,(void *)0x0);
        pUVar3 = *(UnityEngine_Transform **)(iVar6 + 0xc);
        pvStack_298 = *(void **)(iVar6 + 0x180);
        iStack_294 = *(int *)(iVar6 + 0x184);
        unaff_r6 = *(UnityEngine_GameObject **)(iVar6 + 0x188);
        pAVar10 = *(AudioManager **)(iVar6 + 0x18c);
        pAStack_2a0 = pAStack_204;
        pvStack_29c = pvStack_200;
        uStack_288 = 0;
        UVar25.y = (float)toDirection.z;
        UVar25.x = (float)toDirection.y;
        UVar25.z = (float)(int)extraout_d3;
        UVar25.w = (float)(int)((ulonglong)extraout_d3 >> 0x20);
        pUStack_290 = unaff_r6;
        pAStack_28c = pAVar10;
        UVar25 = UnityEngine.Quaternion::op_Multiply(apvStack_21c,lhs,UVar25,(void *)0x0);
        unaff_r5 = pAStack_204;
        if (pUVar3 != (UnityEngine_Transform *)0x0) {
          unaff_r6 = (UnityEngine_GameObject *)0x0;
          pAStack_2a0 = pAStack_210;
          pvStack_29c = (void *)0x0;
          UnityEngine.Transform::set_rotation(pUVar3,UVar25,apvStack_21c[0]);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x1e0),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar1) {
            return;
          }
          if (*(UnityEngine_GameObject **)(iVar6 + 0x1e0) != (UnityEngine_GameObject *)0x0) {
            unaff_r5 = (AudioManager *)
                       UnityEngine.GameObject::get_transform
                                 (*(UnityEngine_GameObject **)(iVar6 + 0x1e0),(void *)0x0);
            unaff_r6 = *(UnityEngine_GameObject **)(iVar6 + 0x1cc);
            unaff_r8 = *(UnityEngine_Transform **)(iVar6 + 0x1d0);
            pAVar10 = *(AudioManager **)(iVar6 + 0x1d4);
            UVar11 = UnityEngine.Vector3::get_up(&pvStack_228,(void *)0x0);
            pvStack_29c = pvStack_228;
            pvStack_298 = pvStack_224;
            iStack_294 = iStack_220;
            pUStack_290 = (UnityEngine_GameObject *)0x0;
            b_03.y = (float)extraout_s4_04;
            b_03.x = (float)extraout_s3_07;
            b_03.z = extraout_s5_04;
            pAStack_2a0 = pAVar10;
            UVar11 = UnityEngine.Vector3::op_Addition
                               (&UStack_240.m_UnityRuntimeReferenceData.cachedPtr,UVar11,b_03,
                                (void *)0x0);
            if (unaff_r5 != (AudioManager *)0x0) {
              pAStack_2a0 = (AudioManager *)0x0;
              UnityEngine.Transform::LookAt
                        ((UnityEngine_Transform *)unaff_r5,UVar11,
                         UStack_240.m_UnityRuntimeReferenceData.cachedPtr);
              if (*(UnityEngine_GameObject **)(iVar6 + 0x1e0) != (UnityEngine_GameObject *)0x0) {
                unaff_r8 = UnityEngine.GameObject::get_transform
                                     (*(UnityEngine_GameObject **)(iVar6 + 0x1e0),(void *)0x0);
                if (((*(UnityEngine_GameObject **)(iVar6 + 0x1e0) != (UnityEngine_GameObject *)0x0)
                    && (pUVar3 = UnityEngine.GameObject::get_transform
                                           (*(UnityEngine_GameObject **)(iVar6 + 0x1e0),(void *)0x0)
                       , pUVar3 != (UnityEngine_Transform *)0x0)) &&
                   (pUVar3 = UnityEngine.Transform::get_parent(pUVar3,(void *)0x0),
                   pUVar3 != (UnityEngine_Transform *)0x0)) {
                  UnityEngine.Transform::get_lossyScale(&UStack_240,pUVar3);
                  if (((*(UnityEngine_GameObject **)(iVar6 + 0x1e0) != (UnityEngine_GameObject *)0x0
                       ) && (pUVar3 = UnityEngine.GameObject::get_transform
                                                (*(UnityEngine_GameObject **)(iVar6 + 0x1e0),
                                                 (void *)0x0),
                            pUVar3 != (UnityEngine_Transform *)0x0)) &&
                     (pUVar3 = UnityEngine.Transform::get_parent(pUVar3,(void *)0x0),
                     pUVar3 != (UnityEngine_Transform *)0x0)) {
                    UnityEngine.Transform::get_lossyScale
                              ((UnityEngine_Transform *)(auStack_258 + 0xc),pUVar3);
                    if (*(UnityEngine_GameObject **)(iVar6 + 8) != (UnityEngine_GameObject *)0x0) {
                      unaff_r6 = *(UnityEngine_GameObject **)(iVar6 + 0x1cc);
                      pAVar10 = (AudioManager *)0x0;
                      unaff_r5 = *(AudioManager **)(iVar6 + 0x1d4);
                      pUVar3 = UnityEngine.GameObject::get_transform
                                         (*(UnityEngine_GameObject **)(iVar6 + 8),(void *)0x0);
                      if (pUVar3 != (UnityEngine_Transform *)0x0) {
                        UVar11 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)auStack_258,pUVar3);
                        pvStack_29c = (void *)auStack_258._0_4_;
                        pvStack_298 = (void *)auStack_258._4_4_;
                        iStack_294 = auStack_258._8_4_;
                        pUStack_290 = (UnityEngine_GameObject *)0x0;
                        b_04.y = (float)extraout_s4_05;
                        b_04.x = (float)extraout_s3_08;
                        b_04.z = extraout_s5_05;
                        pAStack_2a0 = unaff_r5;
                        UVar11 = UnityEngine.Vector3::op_Subtraction
                                           (&uStack_264,UVar11,b_04,(void *)0x0);
                        uStack_188 = uStack_25c;
                        uStack_190 = uStack_264;
                        UnityEngine.Vector3::get_magnitude(UVar11,&uStack_190);
                        unaff_r5 = extraout_r0_03;
                        if ((*(UnityEngine_GameObject **)(iVar6 + 0x1e0) !=
                             (UnityEngine_GameObject *)0x0) &&
                           (pUVar3 = UnityEngine.GameObject::get_transform
                                               (*(UnityEngine_GameObject **)(iVar6 + 0x1e0),
                                                (void *)0x0), pUVar3 != (UnityEngine_Transform *)0x0
                           )) {
                          pAVar10 = (AudioManager *)0x0;
                          pUVar3 = UnityEngine.Transform::get_parent(pUVar3,(void *)0x0);
                          if (pUVar3 != (UnityEngine_Transform *)0x0) {
                            auVar26._0_12_ =
                                 UnityEngine.Transform::get_lossyScale
                                           ((UnityEngine_Transform *)auStack_270,pUVar3);
                            auVar26._12_4_ = x_00;
                            auVar27._8_8_ = auVar26._8_8_;
                            auVar27._0_8_ = 0x3f8000003f800000;
                            uStack_278 = 0;
                            pvStack_27c = (void *)0x0;
                            uStack_274 = 0;
                            pAStack_2a0 = (AudioManager *)0x0;
                            auVar28._4_12_ = auVar27._4_12_;
                            auVar28._0_4_ = 1.0 / fStack_248;
                            UnityEngine.Vector3::_ctor
                                      (auVar28._0_12_,x_00,
                                       (float)extraout_r0_03 / (float)auStack_270._8_4_,z_00,
                                       &pvStack_27c);
                            if (unaff_r8 != (UnityEngine_Transform *)0x0) {
                              pAStack_2a0 = (AudioManager *)0x0;
                              UnityEngine.Transform::set_localScale
                                        (unaff_r8,auVar28._0_12_,pvStack_27c);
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
      }
    }
  }
LAB_00121218:
  __this_00 = (void *)func_0x00e899f0();
  uStack_2a4 = 0x12121d;
  pUStack_2b8 = unaff_r8;
  pAStack_2b4 = pAVar10;
  pAStack_2b0 = unaff_r5;
  pUStack_2ac = unaff_r6;
  pppvStack_2a8 = &ppvStack_138;
  if (cRam0141d188 == '\0') {
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar2;
    uVar2 = func_0x00e8e7f8(0xe3);
    cRam0141d188 = '\x01';
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
  }
  *(undefined1 *)((int)__this_00 + 0x1eb) = 1;
  *(undefined4 *)((int)__this_00 + 0x220) = 10;
  puVar8 = PTR_DAT_0127ccb4;
  *(undefined2 *)((int)__this_00 + 0x22c) = 0x101;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar8);
  Timer::_ctor(pTVar7,(void *)0x0);
  *(Timer **)((int)__this_00 + 0x244) = pTVar7;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar8);
  Timer::_ctor(pTVar7,(void *)0x0);
  *(Timer **)((int)__this_00 + 0x248) = pTVar7;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar8);
  Timer::_ctor(pTVar7,(void *)0x0);
  *(Timer **)((int)__this_00 + 0x24c) = pTVar7;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar8);
  Timer::_ctor(pTVar7,(void *)0x0);
  *(Timer **)((int)__this_00 + 0x250) = pTVar7;
  puVar8 = PTR_DAT_0127c380;
  iVar6 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar8;
  }
  puVar8 = PTR_DAT_0127cc94;
  *(undefined4 *)((int)__this_00 + 0x254) = **(undefined4 **)(iVar6 + 0x50);
  uVar2 = *(undefined4 *)puVar8;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)((int)__this_00 + 0x25c) = uVar2;
  *(undefined4 *)((int)__this_00 + 0x26c) = 1;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141d104 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2,0);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141d104 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)((int)__this_00 + 0x90) = extraout_r0;
  puVar8 = PTR_DAT_0127c980;
  *(undefined4 *)((int)__this_00 + 0xd0) = 0xc2c80000;
  iVar6 = *(int *)puVar8;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar8;
  }
  puVar9 = PTR_DAT_0127ccb4;
  *(undefined4 *)((int)__this_00 + 0xd4) = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x5c);
  *(undefined4 *)((int)__this_00 + 0xdc) = 0x42c80000;
  *(undefined4 *)((int)__this_00 + 0x104) = 0xffffffff;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar9);
  Timer::_ctor(pTVar7,(void *)0x0);
  *(Timer **)((int)__this_00 + 0x108) = pTVar7;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar9);
  Timer::_ctor(pTVar7,(void *)0x0);
  *(Timer **)((int)__this_00 + 0x15c) = pTVar7;
  auVar12._0_12_ = UnityEngine.Vector3::get_zero(&uStack_2c0,(void *)0x0);
  puVar8 = PTR_DAT_0127cb44;
  auVar12._12_4_ = extraout_s3;
  auVar29 = auVar12._4_12_;
  *(UnityEngine_Transform **)((int)__this_00 + 0x170) = pUStack_2b8;
  *(undefined8 *)((int)__this_00 + 0x168) = uStack_2c0;
  iVar6 = *(int *)puVar8;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar8;
    auVar29 = extraout_var;
  }
  auVar13._0_4_ = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x4c);
  auVar13._4_12_ = auVar29;
  uVar30 = FixedToFP(auVar13._0_8_,0,0,0,0x20);
  *(int *)((int)__this_00 + 0x174) = (int)uVar30;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar9);
  Timer::_ctor(pTVar7,(void *)0x0);
  *(Timer **)((int)__this_00 + 0x17c) = pTVar7;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar9);
  Timer::_ctor(pTVar7,(void *)0x0);
  *(Timer **)((int)__this_00 + 0x1a0) = pTVar7;
  UnityEngine.Vector3::get_zero(&uStack_2cc,(void *)0x0);
  *(undefined4 *)((int)__this_00 + 0x1ac) = uStack_2c4;
  *(undefined8 *)((int)__this_00 + 0x1a4) = uStack_2cc;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar9);
  Timer::_ctor(pTVar7,(void *)0x0);
  *(Timer **)((int)__this_00 + 0x1b4) = pTVar7;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar9);
  Timer::_ctor(pTVar7,(void *)0x0);
  *(Timer **)((int)__this_00 + 0x1bc) = pTVar7;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar9);
  Timer::_ctor(pTVar7,(void *)0x0);
  *(Timer **)((int)__this_00 + 0x1c4) = pTVar7;
  System.Object::_ctor(__this_00,(void *)0x0);
  return;
}
