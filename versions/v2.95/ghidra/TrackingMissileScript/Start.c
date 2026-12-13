// TrackingMissileScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TrackingMissileScript__Start (TrackingMissileScript_o* __this, const MethodInfo* method);
// RVA 0x147788

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingMissileScript::Start(TrackingMissileScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 extraout_r0;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Transform *pUVar5;
  float extraout_r0_00;
  TrackingMissileScript *__this_00;
  undefined4 extraout_r0_01;
  UnityEngine_Component *__this_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  void *extraout_r0_04;
  UnityEngine_Component *__this_02;
  undefined4 uVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_GameObject *pUVar8;
  int iVar9;
  Timer *pTVar10;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  AudioManager *unaff_r5;
  void *pvVar11;
  void *unaff_r6;
  void *pvVar12;
  undefined4 unaff_r11;
  UnityEngine_Object *original;
  UnityEngine_Vector3 UVar13;
  undefined4 extraout_s3;
  undefined1 auVar28 [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var [12];
  undefined1 auVar15 [16];
  undefined4 extraout_s3_00;
  undefined1 extraout_var_00 [12];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float d;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 extraout_var_01 [12];
  undefined1 auVar21 [16];
  undefined4 extraout_s3_03;
  float d_00;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar25 [16];
  UnityEngine_Quaternion UVar26;
  undefined4 extraout_s3_04;
  undefined1 auVar27 [16];
  undefined1 extraout_var_03 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float maxRadiansDelta;
  undefined4 extraout_s6;
  float maxMagnitudeDelta;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar29;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Quaternion rotation;
  undefined8 uStack_230;
  undefined4 uStack_228;
  undefined8 uStack_224;
  undefined4 uStack_21c;
  void *pvStack_218;
  AudioManager *pAStack_214;
  AudioManager *pAStack_210;
  undefined1 ****ppppuStack_20c;
  undefined4 uStack_208;
  void *pvStack_204;
  void *pvStack_200;
  undefined4 uStack_1fc;
  void *pvStack_1f8;
  void *pvStack_1f4;
  undefined4 uStack_1f0;
  undefined1 auStack_1ec [20];
  void *pvStack_1d8;
  void *pvStack_1d4;
  undefined4 uStack_1d0;
  void *pvStack_1cc;
  void *pvStack_1c8;
  undefined1 auStack_1c4 [20];
  void *pvStack_1b0;
  UnityEngine_Transform *pUStack_1ac;
  undefined4 uStack_1a8;
  UnityEngine_Component *pUStack_1a4;
  AudioManager *pAStack_1a0;
  void *pvStack_19c;
  undefined1 ***pppuStack_198;
  undefined4 uStack_194;
  int iStack_190;
  void *pvStack_18c;
  void *pvStack_188;
  UnityEngine_Transform *pUStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  int iStack_174;
  void *pvStack_170;
  undefined1 auStack_168 [8];
  int iStack_160;
  UnityEngine_Transform UStack_15c;
  UnityEngine_Transform UStack_144;
  void *pvStack_134;
  UnityEngine_Transform *pUStack_130;
  undefined1 auStack_12c [20];
  undefined1 **ppuStack_f4;
  undefined4 uStack_f0;
  AudioManager *pAStack_ec;
  void *pvStack_e8;
  void *pvStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  float fStack_d0;
  undefined8 uStack_cc;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [12];
  undefined8 uStack_b4;
  float fStack_ac;
  void *pvStack_a8;
  void *pvStack_a4;
  int iStack_a0;
  undefined1 auStack_9c [8];
  undefined4 uStack_94;
  undefined1 auStack_90 [8];
  undefined4 uStack_88;
  undefined1 auStack_84 [12];
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  AudioManager *pAStack_48;
  float fStack_44;
  float fStack_40;
  void *pvStack_3c;
  undefined4 uStack_38;
  void *apvStack_34 [3];
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  
  pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    UVar13 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_28,pUVar5);
    fStack_44 = (__this->initDir).x;
    fStack_40 = (__this->initDir).y;
    unaff_r6 = (void *)(__this->initDir).z;
    pAStack_48 = uStack_20;
    uStack_38 = 0;
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3_00;
    b.z = extraout_s5;
    pvStack_3c = unaff_r6;
    UVar13 = UnityEngine.Vector3::op_Addition(apvStack_34,UVar13,b,(void *)0x0);
    unaff_r5 = uStack_20;
    if (pUVar4 != (UnityEngine_Transform *)0x0) {
      pAStack_48 = (AudioManager *)0x0;
      UnityEngine.Transform::LookAt(pUVar4,UVar13,apvStack_34[0]);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->mStartTime = extraout_r0_00;
      return;
    }
  }
  uVar29 = func_0x00e899f0();
  pvVar11 = (void *)((ulonglong)uVar29 >> 0x20);
  __this_00 = (TrackingMissileScript *)uVar29;
  uStack_4c = 0x14b7fb;
  uStack_78 = 0;
  uStack_70 = 0;
  puStack_50 = auStack_28 + 0x20;
  if (__this_00->trackingPlayer != (Player *)0x0) {
    pUVar5 = Player::GetTransform(__this_00->trackingPlayer,(void *)0x0);
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    pvVar11 = extraout_r1;
    if (bVar3) {
      if (__this_00->trackingPlayer != (Player *)0x0) {
        bVar3 = Player::InPlayingState(__this_00->trackingPlayer,(void *)0x0);
        pvVar11 = extraout_r1_00;
        if (!bVar3) goto LAB_0014b950;
        if (__this_00->trackingPlayer != (Player *)0x0) {
          pUVar5 = Player::GetTransform(__this_00->trackingPlayer,(void *)0x0);
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_84,pUVar5);
            UnityEngine.Vector3::get_up(auStack_90,(void *)0x0);
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this_00->duration);
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            auVar16._0_4_ = __this_00->mStartTime;
            auVar16._4_12_ = extraout_var_00;
            uVar29 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar16._0_8_,2,0x20);
            pvStack_e4 = (void *)0x0;
            auVar17._8_8_ = extraout_var_00._4_8_;
            auVar17._0_8_ = FloatVectorSub(unaff_d8,uVar29,2,0x20);
            pvStack_e8 = (void *)auVar17._0_8_;
            pAStack_ec = (AudioManager *)uStack_88;
            auVar18._0_12_ =
                 UnityEngine.Vector3::op_Multiply
                           (auStack_9c,auVar17._0_12_,extraout_var_00._8_4_,(void *)0x0);
            auVar18._12_4_ = d;
            auVar19._4_12_ = auVar18._4_12_;
            auVar19._0_4_ = __this_00->duration;
            pvStack_e4 = (void *)0x0;
            pAStack_ec = (AudioManager *)uStack_94;
            auVar20._0_8_ = auVar19._0_8_;
            auVar20._8_8_ = auVar18._8_8_;
            pvStack_e8 = (void *)auVar19._0_4_;
            UVar13 = UnityEngine.Vector3::op_Division(&pvStack_a8,auVar20._0_12_,d,(void *)0x0);
            pAStack_ec = (AudioManager *)auStack_84._8_4_;
            pvStack_e8 = pvStack_a8;
            pvStack_e4 = pvStack_a4;
            iStack_e0 = iStack_a0;
            uStack_dc = 0;
            b_00.y = (float)extraout_s4_00;
            b_00.x = (float)extraout_s3_01;
            b_00.z = extraout_s5_00;
            UnityEngine.Vector3::op_Addition(&uStack_b4,UVar13,b_00,(void *)0x0);
            (__this_00->targetPosition).z = fStack_ac;
            (__this_00->targetPosition).x = (float)(undefined4)uStack_b4;
            (__this_00->targetPosition).y = (float)uStack_b4._4_4_;
            unaff_r6 = (void *)(__this_00->targetPosition).y;
            unaff_r5 = (AudioManager *)(__this_00->targetPosition).z;
            pUVar5 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)__this_00,(void *)0x0);
            if (pUVar5 != (UnityEngine_Transform *)0x0) {
              UVar13 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_c0,pUVar5);
              pvStack_e8 = (void *)auStack_c0._0_4_;
              pvStack_e4 = (void *)auStack_c0._4_4_;
              iStack_e0 = auStack_c0._8_4_;
              uStack_dc = 0;
              b_01.y = (float)extraout_s4_01;
              b_01.x = (float)extraout_s3_02;
              b_01.z = extraout_s5_01;
              pAStack_ec = unaff_r5;
              UVar13 = UnityEngine.Vector3::op_Subtraction(&uStack_cc,UVar13,b_01,(void *)0x0);
              uStack_70 = uStack_c4;
              uStack_78 = uStack_cc;
              UnityEngine.Vector3::get_normalized(UVar13,&uStack_d8);
              (__this_00->mTargetDir).z = fStack_d0;
              (__this_00->mTargetDir).x = (float)(undefined4)uStack_d8;
              (__this_00->mTargetDir).y = (float)uStack_d8._4_4_;
              pvVar11 = extraout_r1_01;
              goto LAB_0014b950;
            }
          }
        }
      }
      __this_01 = (UnityEngine_Component *)func_0x00e899f0();
      uStack_f0 = 0x14b967;
      auStack_12c._12_8_ = unaff_d8;
      ppuStack_f4 = &puStack_50;
      pUVar5 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
      pvStack_1b0 = (void *)0x0;
      pUStack_1ac = pUVar4;
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_12c,pUVar5);
        pvVar12 = __this_01[5].klass;
        pvVar11 = __this_01[5].monitor;
        pUVar4 = (UnityEngine_Transform *)__this_01[5].m_UnityRuntimeReferenceData.instanceID;
        uVar6 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        unaff_d8 = CONCAT44(uVar6,__this_01[1].m_UnityRuntimeReferenceData.cachedPtr);
        UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
        auVar21._8_8_ = extraout_var_01._4_8_;
        auVar21._0_8_ = FloatVectorMult(unaff_d8,CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
        uStack_17c = 0;
        uStack_178 = 0;
        uStack_180 = (undefined4)auVar21._0_8_;
        iStack_190 = auStack_12c._8_4_;
        UVar13.x = extraout_var_01._8_4_;
        UVar13.y = (float)extraout_s4_02;
        UVar13.z = extraout_s5_02;
        pvStack_18c = pvVar12;
        pvStack_188 = pvVar11;
        pUStack_184 = pUVar4;
        UnityEngine.Vector3::RotateTowards
                  (&UStack_144.m_UnityRuntimeReferenceData.cachedPtr,auVar21._0_12_,UVar13,
                   maxRadiansDelta,maxMagnitudeDelta,(void *)0x0);
        unaff_r5 = (AudioManager *)UnityEngine.Component::get_transform(__this_01,(void *)0x0);
        pUVar4 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
        unaff_r6 = UStack_144.m_UnityRuntimeReferenceData.cachedPtr;
        pvStack_1b0 = pvStack_134;
        pUStack_1ac = pUStack_130;
        if (pUVar4 != (UnityEngine_Transform *)0x0) {
          unaff_r11 = 0;
          UVar13 = UnityEngine.Transform::get_position(&UStack_144,pUVar4);
          iStack_190 = UStack_144.m_UnityRuntimeReferenceData.instanceID;
          pvStack_18c = UStack_144.m_UnityRuntimeReferenceData.cachedPtr;
          pvStack_188 = pvStack_134;
          pUStack_184 = pUStack_130;
          uStack_180 = 0;
          b_02.y = (float)extraout_s4_03;
          b_02.x = (float)extraout_s3_03;
          b_02.z = extraout_s5_03;
          UVar13 = UnityEngine.Vector3::op_Addition
                             (&UStack_15c.m_UnityRuntimeReferenceData.cachedPtr,UVar13,b_02,
                              (void *)0x0);
          if (unaff_r5 != (AudioManager *)0x0) {
            iStack_190 = 0;
            UnityEngine.Transform::LookAt
                      ((UnityEngine_Transform *)unaff_r5,UVar13,
                       UStack_15c.m_UnityRuntimeReferenceData.cachedPtr);
            unaff_d8 = CONCAT44(uVar6,__this_01[1].m_UnityRuntimeReferenceData.instanceID);
            pvVar11 = __this_01[3].monitor;
            UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
            uVar29 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pvVar11),
                                     CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
            uVar29 = FloatVectorAdd(unaff_d8,uVar29,2);
            __this_01[1].m_UnityRuntimeReferenceData.instanceID = (int)uVar29;
            unaff_r5 = (AudioManager *)UnityEngine.Component::get_transform(__this_01,(void *)0x0);
            pUVar4 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
            if (pUVar4 != (UnityEngine_Transform *)0x0) {
              unaff_r6 = (void *)0x0;
              auVar22._0_12_ = UnityEngine.Transform::get_forward(&UStack_15c,pUVar4);
              auVar22._12_4_ = d_00;
              auVar23._4_12_ = auVar22._4_12_;
              auVar23._0_4_ = __this_01[1].m_UnityRuntimeReferenceData.instanceID;
              pvStack_188 = (void *)0x0;
              iStack_190 = UStack_15c.m_UnityRuntimeReferenceData.instanceID;
              auVar24._0_8_ = auVar23._0_8_;
              auVar24._8_8_ = auVar22._8_8_;
              pvStack_18c = (void *)auVar23._0_4_;
              UnityEngine.Vector3::op_Multiply(auStack_168,auVar24._0_12_,d_00,(void *)0x0);
              auVar25._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
              auVar25._4_12_ = extraout_var_02;
              iStack_190 = iStack_160;
              pvStack_188 = (void *)0x0;
              pvStack_18c = extraout_r0_04;
              UVar13 = UnityEngine.Vector3::op_Multiply
                                 (&iStack_174,auVar25._0_12_,extraout_var_02._8_4_,(void *)0x0);
              if (unaff_r5 != (AudioManager *)0x0) {
                iStack_190 = 0;
                pvStack_18c = (void *)0x0;
                UnityEngine.Transform::Translate
                          ((UnityEngine_Transform *)unaff_r5,UVar13,iStack_174,pvStack_170);
                return;
              }
            }
          }
        }
      }
      __this_02 = (UnityEngine_Component *)func_0x00e899f0();
      if (*(char *)&__this_02[4].m_UnityRuntimeReferenceData.cachedPtr != '\0') {
        return;
      }
      uStack_194 = 0x14bad3;
      auStack_1c4._12_8_ = unaff_d8;
      uStack_1a8 = unaff_r11;
      pUStack_1a4 = __this_01;
      pAStack_1a0 = unaff_r5;
      pvStack_19c = unaff_r6;
      pppuStack_198 = &ppuStack_f4;
      if (cRam0141d644 == '\0') {
        uVar6 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar6;
        uVar6 = func_0x00e8e7f8(0xd5);
        *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
        uVar6 = func_0x00e8f1d0(0x280);
        *(undefined4 *)PTR_DAT_0127d534 = uVar6;
        uVar6 = func_0x00e8f1d0(0x235);
        *(undefined4 *)PTR_DAT_0127d52c = uVar6;
        cRam0141d644 = '\x01';
      }
      pUVar7 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127d534,(void *)0x0);
      original = (UnityEngine_Object *)0x0;
      if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
        original = pUVar7;
      }
      pUVar4 = UnityEngine.Component::get_transform(__this_02,(void *)0x0);
      pvVar11 = (void *)0x141d644;
      if (pUVar4 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1c4,pUVar4);
        UVar26 = UnityEngine.Quaternion::get_identity(&pvStack_1d4,(void *)0x0);
        pvStack_204 = (void *)auStack_1c4._8_4_;
        pvStack_200 = pvStack_1d4;
        uStack_1fc = uStack_1d0;
        pvStack_1f8 = pvStack_1cc;
        pvStack_1f4 = pvStack_1c8;
        uStack_1f0 = 0;
        rotation.x = UVar26.w;
        rotation.y = (float)extraout_s4_04;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5_04;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,original,UVar26._0_12_,rotation,(void *)auStack_1c4._0_4_);
        unaff_r5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pUVar4 = UnityEngine.Component::get_transform(__this_02,(void *)0x0);
        pvVar11 = pvStack_1c8;
        unaff_r6 = pvStack_1cc;
        if ((pUVar4 != (UnityEngine_Transform *)0x0) &&
           (UVar13 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)(auStack_1ec + 0xc),pUVar4),
           unaff_r5 != (AudioManager *)0x0)) {
          pvStack_204 = pvStack_1d8;
          pvStack_200 = (void *)0x0;
          AudioManager::PlaySoundAt
                    (unaff_r5,*(System_String **)PTR_DAT_0127d52c,UVar13,(void *)auStack_1ec._12_4_)
          ;
          pUVar8 = UnityEngine.Component::get_gameObject(__this_02,(void *)0x0);
          UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar8,(void *)0x0);
          *(undefined1 *)&__this_02[4].m_UnityRuntimeReferenceData.cachedPtr = 1;
          pUVar4 = UnityEngine.Component::get_transform(__this_02,(void *)0x0);
          if (pUVar4 != (UnityEngine_Transform *)0x0) {
            pvVar11 = (void *)0x0;
            auVar27._0_12_ =
                 UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1ec,pUVar4);
            puVar1 = PTR_DAT_0127cc1c;
            auVar27._12_4_ = extraout_s3_04;
            pvVar12 = __this_02[1].monitor;
            iVar9 = *(int *)PTR_DAT_0127cc1c;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              auVar27._0_4_ = func_0x00e97f1c();
              auVar27._4_12_ = extraout_var_03;
              iVar9 = *(int *)puVar1;
            }
            unaff_r6 = (void *)0x1;
            uStack_1fc = 0;
            pvStack_200 = (void *)(1 << (*(uint *)(*(int *)(iVar9 + 0x50) + 0x14) & 0x1f));
            pvStack_204 = pvVar12;
            unaff_r5 = UnityEngine.Physics::OverlapSphere
                                 ((void *)0x0,auVar27._0_12_,auVar27._12_4_,auStack_1ec._0_4_,
                                  (void *)auStack_1ec._4_4_);
            if (unaff_r5 != (AudioManager *)0x0) {
              pvVar11 = (void *)0x0;
              while( true ) {
                pvVar12 = (unaff_r5->m_UnityRuntimeReferenceData).cachedPtr;
                if ((int)pvVar12 <= (int)pvVar11) {
                  return;
                }
                if (pvVar12 <= pvVar11) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((*(UnityEngine_Component **)(&unaff_r5->bMuteSound + (int)pvVar11 * 4) ==
                     (UnityEngine_Component *)0x0) ||
                   (pUVar8 = UnityEngine.Component::get_gameObject
                                       (*(UnityEngine_Component **)
                                         (&unaff_r5->bMuteSound + (int)pvVar11 * 4),(void *)0x0),
                   pUVar8 == (UnityEngine_GameObject *)0x0)) break;
                unaff_r6 = (void *)UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
                iVar9 = *(int *)puVar1;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar9 = *(int *)puVar1;
                }
                if (unaff_r6 == *(void **)(*(int *)(iVar9 + 0x50) + 0x14)) {
                  if (__this_02[3].klass == (Player *)0x0) break;
                  Player::OnHit(__this_02[3].klass,(int)__this_02[1].klass,(void *)0x0);
                }
                pvVar11 = (void *)((int)pvVar11 + 1);
              }
            }
          }
        }
      }
      pvVar12 = (void *)func_0x00e899f0();
      uStack_208 = 0x14bd1b;
      pAStack_214 = pvVar11;
      pAStack_210 = unaff_r5;
      ppppuStack_20c = &pppuStack_198;
      if (cRam0141d648 == '\0') {
        uVar6 = func_0x00e8e7f8(0x73);
        *(undefined4 *)PTR_DAT_0127c898 = uVar6;
        uVar6 = func_0x00e8e7f8(0x109);
        *(undefined4 *)PTR_DAT_0127cb04 = uVar6;
        uVar6 = func_0x00e8e7f8(0x10b);
        *(undefined4 *)PTR_DAT_0127caa0 = uVar6;
        uVar6 = func_0x00e8e7f8(0xda);
        *(undefined4 *)PTR_DAT_0127ccb4 = uVar6;
        uVar6 = func_0x00e8e7f8(0xe3);
        *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
        cRam0141d648 = '\x01';
      }
      uVar6 = *(undefined4 *)PTR_DAT_0127c898;
      func_0x00e87108(uVar6);
      uVar6 = func_0x00e860a0(uVar6,4);
      *(undefined4 *)((int)pvVar12 + 0x1fc) = uVar6;
      uVar6 = *(undefined4 *)PTR_DAT_0127cb04;
      func_0x00e87108(uVar6);
      uVar6 = func_0x00e860a0(uVar6,3);
      *(undefined4 *)((int)pvVar12 + 0x204) = uVar6;
      uVar6 = *(undefined4 *)PTR_DAT_0127caa0;
      func_0x00e87108(uVar6);
      uVar6 = func_0x00e860a0(uVar6,3);
      *(undefined4 *)((int)pvVar12 + 0x208) = uVar6;
      pTVar10 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
      Timer::_ctor(pTVar10,(void *)0x0);
      *(Timer **)((int)pvVar12 + 0x20c) = pTVar10;
      if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pvStack_218 = pAStack_214;
      pAStack_214 = pAStack_210;
      pAStack_210 = unaff_r6;
      if (cRam0141d104 == '\0') {
        uVar6 = func_0x00e8e7f8(0xc2,0);
        *(undefined4 *)PTR_DAT_0127c980 = uVar6;
        uVar6 = func_0x00e8e7f8(0xda);
        *(undefined4 *)PTR_DAT_0127ccb4 = uVar6;
        uVar6 = func_0x00e8e7f8(0xd6);
        *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
        cRam0141d104 = '\x01';
      }
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      *(undefined4 *)((int)pvVar12 + 0x90) = extraout_r0;
      puVar1 = PTR_DAT_0127c980;
      *(undefined4 *)((int)pvVar12 + 0xd0) = 0xc2c80000;
      iVar9 = *(int *)puVar1;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar1;
      }
      puVar2 = PTR_DAT_0127ccb4;
      *(undefined4 *)((int)pvVar12 + 0xd4) = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x5c);
      *(undefined4 *)((int)pvVar12 + 0xdc) = 0x42c80000;
      *(undefined4 *)((int)pvVar12 + 0x104) = 0xffffffff;
      pTVar10 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
      Timer::_ctor(pTVar10,(void *)0x0);
      *(Timer **)((int)pvVar12 + 0x108) = pTVar10;
      pTVar10 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
      Timer::_ctor(pTVar10,(void *)0x0);
      *(Timer **)((int)pvVar12 + 0x15c) = pTVar10;
      auVar14._0_12_ = UnityEngine.Vector3::get_zero(&uStack_224,(void *)0x0);
      puVar1 = PTR_DAT_0127cb44;
      auVar14._12_4_ = extraout_s3;
      auVar28 = auVar14._4_12_;
      *(undefined4 *)((int)pvVar12 + 0x170) = uStack_21c;
      *(undefined8 *)((int)pvVar12 + 0x168) = uStack_224;
      iVar9 = *(int *)puVar1;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar1;
        auVar28 = extraout_var;
      }
      auVar15._0_4_ = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x4c);
      auVar15._4_12_ = auVar28;
      uVar29 = FixedToFP(auVar15._0_8_,0,0,0,0x20);
      *(int *)((int)pvVar12 + 0x174) = (int)uVar29;
      pTVar10 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
      Timer::_ctor(pTVar10,(void *)0x0);
      *(Timer **)((int)pvVar12 + 0x17c) = pTVar10;
      pTVar10 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
      Timer::_ctor(pTVar10,(void *)0x0);
      *(Timer **)((int)pvVar12 + 0x1a0) = pTVar10;
      UnityEngine.Vector3::get_zero(&uStack_230,(void *)0x0);
      *(undefined4 *)((int)pvVar12 + 0x1ac) = uStack_228;
      *(undefined8 *)((int)pvVar12 + 0x1a4) = uStack_230;
      pTVar10 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
      Timer::_ctor(pTVar10,(void *)0x0);
      *(Timer **)((int)pvVar12 + 0x1b4) = pTVar10;
      pTVar10 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
      Timer::_ctor(pTVar10,(void *)0x0);
      *(Timer **)((int)pvVar12 + 0x1bc) = pTVar10;
      pTVar10 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
      Timer::_ctor(pTVar10,(void *)0x0);
      *(Timer **)((int)pvVar12 + 0x1c4) = pTVar10;
      System.Object::_ctor(pvVar12,(void *)0x0);
      return;
    }
  }
LAB_0014b950:
  Move(__this_00,pvVar11);
  return;
}
