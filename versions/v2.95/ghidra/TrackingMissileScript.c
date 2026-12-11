// TrackingMissileScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TrackingMissileScript___ctor (TrackingMissileScript_o* __this, const MethodInfo* method);
// RVA 0x147740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingMissileScript::_ctor(TrackingMissileScript *__this,void *method)

{
  undefined8 uStack_18;
  float fStack_10;
  
  __this->explosionDamage = 5;
  __this->explosionRadius = 5.0;
  __this->speedValue = 5.0;
  __this->rotateSpeedValue = 1.0;
  UnityEngine.Vector3::get_zero(&uStack_18,(void *)0x0);
  (__this->initDir).z = fStack_10;
  (__this->initDir).x = (float)(undefined4)uStack_18;
  (__this->initDir).y = (float)uStack_18._4_4_;
  __this->duration = 7.0;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}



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



// void TrackingMissileScript__Update (TrackingMissileScript_o* __this, const MethodInfo* method);
// RVA 0x1477fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingMissileScript::Update(TrackingMissileScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 extraout_r0;
  UnityEngine_Transform *pUVar4;
  undefined4 extraout_r0_00;
  UnityEngine_Component *__this_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *extraout_r0_03;
  UnityEngine_Component *__this_01;
  undefined4 uVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_GameObject *pUVar7;
  Timer *pTVar8;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  AudioManager *unaff_r5;
  void *pvVar9;
  void *unaff_r6;
  int iVar10;
  void *pvVar11;
  undefined4 unaff_r11;
  UnityEngine_Object *original;
  UnityEngine_Vector3 UVar12;
  undefined4 extraout_s3;
  undefined1 auVar27 [12];
  undefined1 auVar13 [16];
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float d;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 extraout_var_01 [12];
  undefined1 auVar20 [16];
  undefined4 extraout_s3_02;
  float d_00;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar24 [16];
  UnityEngine_Quaternion UVar25;
  undefined4 extraout_s3_03;
  undefined1 auVar26 [16];
  undefined1 extraout_var_03 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  float maxRadiansDelta;
  undefined4 extraout_s6;
  float maxMagnitudeDelta;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar28;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Quaternion rotation;
  undefined8 uStack_1f0;
  undefined4 uStack_1e8;
  undefined8 uStack_1e4;
  undefined4 uStack_1dc;
  void *pvStack_1d8;
  AudioManager *pAStack_1d4;
  AudioManager *pAStack_1d0;
  undefined1 ***pppuStack_1cc;
  undefined4 uStack_1c8;
  void *pvStack_1c4;
  void *pvStack_1c0;
  undefined4 uStack_1bc;
  void *pvStack_1b8;
  void *pvStack_1b4;
  undefined4 uStack_1b0;
  undefined1 auStack_1ac [20];
  void *pvStack_198;
  void *pvStack_194;
  undefined4 uStack_190;
  void *pvStack_18c;
  void *pvStack_188;
  undefined1 auStack_184 [20];
  void *pvStack_170;
  undefined4 uStack_168;
  UnityEngine_Component *pUStack_164;
  AudioManager *pAStack_160;
  void *pvStack_15c;
  undefined1 **ppuStack_158;
  undefined4 uStack_154;
  int iStack_150;
  void *pvStack_14c;
  void *pvStack_148;
  int iStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  void *pvStack_130;
  undefined1 auStack_128 [8];
  int iStack_120;
  UnityEngine_Transform UStack_11c;
  UnityEngine_Transform UStack_104;
  void *pvStack_f4;
  int iStack_f0;
  undefined1 auStack_ec [20];
  undefined1 *puStack_ac;
  undefined4 uStack_a8;
  AudioManager *pAStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  float fStack_88;
  undefined8 uStack_84;
  undefined4 uStack_7c;
  undefined1 auStack_78 [12];
  undefined8 uStack_6c;
  float fStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  int iStack_58;
  undefined1 auStack_54 [8];
  undefined4 uStack_4c;
  undefined1 auStack_48 [8];
  undefined4 uStack_40;
  undefined1 auStack_3c [12];
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  uStack_30 = 0;
  uStack_28 = 0;
  if (__this->trackingPlayer != (Player *)0x0) {
    pUVar4 = Player::GetTransform(__this->trackingPlayer,(void *)0x0);
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    method = extraout_r1;
    if (bVar3) {
      if (__this->trackingPlayer != (Player *)0x0) {
        bVar3 = Player::InPlayingState(__this->trackingPlayer,(void *)0x0);
        method = extraout_r1_00;
        if (!bVar3) goto LAB_0014b950;
        if (__this->trackingPlayer != (Player *)0x0) {
          pUVar4 = Player::GetTransform(__this->trackingPlayer,(void *)0x0);
          if (pUVar4 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_3c,pUVar4);
            UnityEngine.Vector3::get_up(auStack_48,(void *)0x0);
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->duration);
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            auVar15._0_4_ = __this->mStartTime;
            auVar15._4_12_ = extraout_var_00;
            uVar28 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),auVar15._0_8_,2,0x20);
            pvStack_9c = (void *)0x0;
            auVar16._8_8_ = extraout_var_00._4_8_;
            auVar16._0_8_ = FloatVectorSub(unaff_d8,uVar28,2,0x20);
            pvStack_a0 = (void *)auVar16._0_8_;
            pAStack_a4 = (AudioManager *)uStack_40;
            auVar17._0_12_ =
                 UnityEngine.Vector3::op_Multiply
                           (auStack_54,auVar16._0_12_,extraout_var_00._8_4_,(void *)0x0);
            auVar17._12_4_ = d;
            auVar18._4_12_ = auVar17._4_12_;
            auVar18._0_4_ = __this->duration;
            pvStack_9c = (void *)0x0;
            pAStack_a4 = (AudioManager *)uStack_4c;
            auVar19._0_8_ = auVar18._0_8_;
            auVar19._8_8_ = auVar17._8_8_;
            pvStack_a0 = (void *)auVar18._0_4_;
            UVar12 = UnityEngine.Vector3::op_Division(&pvStack_60,auVar19._0_12_,d,(void *)0x0);
            pAStack_a4 = (AudioManager *)auStack_3c._8_4_;
            pvStack_a0 = pvStack_60;
            pvStack_9c = pvStack_5c;
            iStack_98 = iStack_58;
            uStack_94 = 0;
            b.y = (float)extraout_s4;
            b.x = (float)extraout_s3_00;
            b.z = extraout_s5;
            UnityEngine.Vector3::op_Addition(&uStack_6c,UVar12,b,(void *)0x0);
            (__this->targetPosition).z = fStack_64;
            (__this->targetPosition).x = (float)(undefined4)uStack_6c;
            (__this->targetPosition).y = (float)uStack_6c._4_4_;
            unaff_r6 = (void *)(__this->targetPosition).y;
            unaff_r5 = (AudioManager *)(__this->targetPosition).z;
            pUVar4 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)__this,(void *)0x0);
            if (pUVar4 != (UnityEngine_Transform *)0x0) {
              UVar12 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_78,pUVar4);
              pvStack_a0 = (void *)auStack_78._0_4_;
              pvStack_9c = (void *)auStack_78._4_4_;
              iStack_98 = auStack_78._8_4_;
              uStack_94 = 0;
              b_00.y = (float)extraout_s4_00;
              b_00.x = (float)extraout_s3_01;
              b_00.z = extraout_s5_00;
              pAStack_a4 = unaff_r5;
              UVar12 = UnityEngine.Vector3::op_Subtraction(&uStack_84,UVar12,b_00,(void *)0x0);
              uStack_28 = uStack_7c;
              uStack_30 = uStack_84;
              UnityEngine.Vector3::get_normalized(UVar12,&uStack_90);
              (__this->mTargetDir).z = fStack_88;
              (__this->mTargetDir).x = (float)(undefined4)uStack_90;
              (__this->mTargetDir).y = (float)uStack_90._4_4_;
              method = extraout_r1_01;
              goto LAB_0014b950;
            }
          }
        }
      }
      __this_00 = (UnityEngine_Component *)func_0x00e899f0();
      uStack_a8 = 0x14b967;
      auStack_ec._12_8_ = unaff_d8;
      puStack_ac = auStack_3c + 0x34;
      pUVar4 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
      pvStack_170 = (void *)0x0;
      if (pUVar4 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_ec,pUVar4);
        pvVar11 = __this_00[5].klass;
        pvVar9 = __this_00[5].monitor;
        iVar10 = __this_00[5].m_UnityRuntimeReferenceData.instanceID;
        uVar5 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        unaff_d8 = CONCAT44(uVar5,__this_00[1].m_UnityRuntimeReferenceData.cachedPtr);
        UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
        auVar20._8_8_ = extraout_var_01._4_8_;
        auVar20._0_8_ = FloatVectorMult(unaff_d8,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
        uStack_13c = 0;
        uStack_138 = 0;
        uStack_140 = (undefined4)auVar20._0_8_;
        iStack_150 = auStack_ec._8_4_;
        UVar12.x = extraout_var_01._8_4_;
        UVar12.y = (float)extraout_s4_01;
        UVar12.z = extraout_s5_01;
        pvStack_14c = pvVar11;
        pvStack_148 = pvVar9;
        iStack_144 = iVar10;
        UnityEngine.Vector3::RotateTowards
                  (&UStack_104.m_UnityRuntimeReferenceData.cachedPtr,auVar20._0_12_,UVar12,
                   maxRadiansDelta,maxMagnitudeDelta,(void *)0x0);
        unaff_r5 = (AudioManager *)UnityEngine.Component::get_transform(__this_00,(void *)0x0);
        pUVar4 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
        unaff_r6 = UStack_104.m_UnityRuntimeReferenceData.cachedPtr;
        pvStack_170 = pvStack_f4;
        if (pUVar4 != (UnityEngine_Transform *)0x0) {
          unaff_r11 = 0;
          UVar12 = UnityEngine.Transform::get_position(&UStack_104,pUVar4);
          iStack_150 = UStack_104.m_UnityRuntimeReferenceData.instanceID;
          pvStack_14c = UStack_104.m_UnityRuntimeReferenceData.cachedPtr;
          pvStack_148 = pvStack_f4;
          iStack_144 = iStack_f0;
          uStack_140 = 0;
          b_01.y = (float)extraout_s4_02;
          b_01.x = (float)extraout_s3_02;
          b_01.z = extraout_s5_02;
          UVar12 = UnityEngine.Vector3::op_Addition
                             (&UStack_11c.m_UnityRuntimeReferenceData.cachedPtr,UVar12,b_01,
                              (void *)0x0);
          if (unaff_r5 != (AudioManager *)0x0) {
            iStack_150 = 0;
            UnityEngine.Transform::LookAt
                      ((UnityEngine_Transform *)unaff_r5,UVar12,
                       UStack_11c.m_UnityRuntimeReferenceData.cachedPtr);
            unaff_d8 = CONCAT44(uVar5,__this_00[1].m_UnityRuntimeReferenceData.instanceID);
            pvVar9 = __this_00[3].monitor;
            UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
            uVar28 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pvVar9),
                                     CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
            uVar28 = FloatVectorAdd(unaff_d8,uVar28,2);
            __this_00[1].m_UnityRuntimeReferenceData.instanceID = (int)uVar28;
            unaff_r5 = (AudioManager *)UnityEngine.Component::get_transform(__this_00,(void *)0x0);
            pUVar4 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
            if (pUVar4 != (UnityEngine_Transform *)0x0) {
              unaff_r6 = (void *)0x0;
              auVar21._0_12_ = UnityEngine.Transform::get_forward(&UStack_11c,pUVar4);
              auVar21._12_4_ = d_00;
              auVar22._4_12_ = auVar21._4_12_;
              auVar22._0_4_ = __this_00[1].m_UnityRuntimeReferenceData.instanceID;
              pvStack_148 = (void *)0x0;
              iStack_150 = UStack_11c.m_UnityRuntimeReferenceData.instanceID;
              auVar23._0_8_ = auVar22._0_8_;
              auVar23._8_8_ = auVar21._8_8_;
              pvStack_14c = (void *)auVar22._0_4_;
              UnityEngine.Vector3::op_Multiply(auStack_128,auVar23._0_12_,d_00,(void *)0x0);
              auVar24._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
              auVar24._4_12_ = extraout_var_02;
              iStack_150 = iStack_120;
              pvStack_148 = (void *)0x0;
              pvStack_14c = extraout_r0_03;
              UVar12 = UnityEngine.Vector3::op_Multiply
                                 (&iStack_134,auVar24._0_12_,extraout_var_02._8_4_,(void *)0x0);
              if (unaff_r5 != (AudioManager *)0x0) {
                iStack_150 = 0;
                pvStack_14c = (void *)0x0;
                UnityEngine.Transform::Translate
                          ((UnityEngine_Transform *)unaff_r5,UVar12,iStack_134,pvStack_130);
                return;
              }
            }
          }
        }
      }
      __this_01 = (UnityEngine_Component *)func_0x00e899f0();
      if (*(char *)&__this_01[4].m_UnityRuntimeReferenceData.cachedPtr != '\0') {
        return;
      }
      uStack_154 = 0x14bad3;
      auStack_184._12_8_ = unaff_d8;
      uStack_168 = unaff_r11;
      pUStack_164 = __this_00;
      pAStack_160 = unaff_r5;
      pvStack_15c = unaff_r6;
      ppuStack_158 = &puStack_ac;
      if (cRam0141d644 == '\0') {
        uVar5 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar5;
        uVar5 = func_0x00e8e7f8(0xd5);
        *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
        uVar5 = func_0x00e8f1d0(0x280);
        *(undefined4 *)PTR_DAT_0127d534 = uVar5;
        uVar5 = func_0x00e8f1d0(0x235);
        *(undefined4 *)PTR_DAT_0127d52c = uVar5;
        cRam0141d644 = '\x01';
      }
      pUVar6 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127d534,(void *)0x0);
      original = (UnityEngine_Object *)0x0;
      if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
        original = pUVar6;
      }
      pUVar4 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
      pvVar9 = (void *)0x141d644;
      if (pUVar4 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_184,pUVar4);
        UVar25 = UnityEngine.Quaternion::get_identity(&pvStack_194,(void *)0x0);
        pvStack_1c4 = (void *)auStack_184._8_4_;
        pvStack_1c0 = pvStack_194;
        uStack_1bc = uStack_190;
        pvStack_1b8 = pvStack_18c;
        pvStack_1b4 = pvStack_188;
        uStack_1b0 = 0;
        rotation.x = UVar25.w;
        rotation.y = (float)extraout_s4_03;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5_03;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,original,UVar25._0_12_,rotation,(void *)auStack_184._0_4_);
        unaff_r5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pUVar4 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
        pvVar9 = pvStack_188;
        unaff_r6 = pvStack_18c;
        if ((pUVar4 != (UnityEngine_Transform *)0x0) &&
           (UVar12 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)(auStack_1ac + 0xc),pUVar4),
           unaff_r5 != (AudioManager *)0x0)) {
          pvStack_1c4 = pvStack_198;
          pvStack_1c0 = (void *)0x0;
          AudioManager::PlaySoundAt
                    (unaff_r5,*(System_String **)PTR_DAT_0127d52c,UVar12,(void *)auStack_1ac._12_4_)
          ;
          pUVar7 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
          UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar7,(void *)0x0);
          *(undefined1 *)&__this_01[4].m_UnityRuntimeReferenceData.cachedPtr = 1;
          pUVar4 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
          if (pUVar4 != (UnityEngine_Transform *)0x0) {
            pvVar9 = (void *)0x0;
            auVar26._0_12_ =
                 UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1ac,pUVar4);
            puVar1 = PTR_DAT_0127cc1c;
            auVar26._12_4_ = extraout_s3_03;
            pvVar11 = __this_01[1].monitor;
            iVar10 = *(int *)PTR_DAT_0127cc1c;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              auVar26._0_4_ = func_0x00e97f1c();
              auVar26._4_12_ = extraout_var_03;
              iVar10 = *(int *)puVar1;
            }
            unaff_r6 = (void *)0x1;
            uStack_1bc = 0;
            pvStack_1c0 = (void *)(1 << (*(uint *)(*(int *)(iVar10 + 0x50) + 0x14) & 0x1f));
            pvStack_1c4 = pvVar11;
            unaff_r5 = UnityEngine.Physics::OverlapSphere
                                 ((void *)0x0,auVar26._0_12_,auVar26._12_4_,auStack_1ac._0_4_,
                                  (void *)auStack_1ac._4_4_);
            if (unaff_r5 != (AudioManager *)0x0) {
              pvVar9 = (void *)0x0;
              while( true ) {
                pvVar11 = (unaff_r5->m_UnityRuntimeReferenceData).cachedPtr;
                if ((int)pvVar11 <= (int)pvVar9) {
                  return;
                }
                if (pvVar11 <= pvVar9) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((*(UnityEngine_Component **)(&unaff_r5->bMuteSound + (int)pvVar9 * 4) ==
                     (UnityEngine_Component *)0x0) ||
                   (pUVar7 = UnityEngine.Component::get_gameObject
                                       (*(UnityEngine_Component **)
                                         (&unaff_r5->bMuteSound + (int)pvVar9 * 4),(void *)0x0),
                   pUVar7 == (UnityEngine_GameObject *)0x0)) break;
                unaff_r6 = (void *)UnityEngine.GameObject::get_layer(pUVar7,(void *)0x0);
                iVar10 = *(int *)puVar1;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar10 = *(int *)puVar1;
                }
                if (unaff_r6 == *(void **)(*(int *)(iVar10 + 0x50) + 0x14)) {
                  if (__this_01[3].klass == (Player *)0x0) break;
                  Player::OnHit(__this_01[3].klass,(int)__this_01[1].klass,(void *)0x0);
                }
                pvVar9 = (void *)((int)pvVar9 + 1);
              }
            }
          }
        }
      }
      pvVar11 = (void *)func_0x00e899f0();
      uStack_1c8 = 0x14bd1b;
      pAStack_1d4 = pvVar9;
      pAStack_1d0 = unaff_r5;
      pppuStack_1cc = &ppuStack_158;
      if (cRam0141d648 == '\0') {
        uVar5 = func_0x00e8e7f8(0x73);
        *(undefined4 *)PTR_DAT_0127c898 = uVar5;
        uVar5 = func_0x00e8e7f8(0x109);
        *(undefined4 *)PTR_DAT_0127cb04 = uVar5;
        uVar5 = func_0x00e8e7f8(0x10b);
        *(undefined4 *)PTR_DAT_0127caa0 = uVar5;
        uVar5 = func_0x00e8e7f8(0xda);
        *(undefined4 *)PTR_DAT_0127ccb4 = uVar5;
        uVar5 = func_0x00e8e7f8(0xe3);
        *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
        cRam0141d648 = '\x01';
      }
      uVar5 = *(undefined4 *)PTR_DAT_0127c898;
      func_0x00e87108(uVar5);
      uVar5 = func_0x00e860a0(uVar5,4);
      *(undefined4 *)((int)pvVar11 + 0x1fc) = uVar5;
      uVar5 = *(undefined4 *)PTR_DAT_0127cb04;
      func_0x00e87108(uVar5);
      uVar5 = func_0x00e860a0(uVar5,3);
      *(undefined4 *)((int)pvVar11 + 0x204) = uVar5;
      uVar5 = *(undefined4 *)PTR_DAT_0127caa0;
      func_0x00e87108(uVar5);
      uVar5 = func_0x00e860a0(uVar5,3);
      *(undefined4 *)((int)pvVar11 + 0x208) = uVar5;
      pTVar8 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
      Timer::_ctor(pTVar8,(void *)0x0);
      *(Timer **)((int)pvVar11 + 0x20c) = pTVar8;
      if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pvStack_1d8 = pAStack_1d4;
      pAStack_1d4 = pAStack_1d0;
      pAStack_1d0 = unaff_r6;
      if (cRam0141d104 == '\0') {
        uVar5 = func_0x00e8e7f8(0xc2,0);
        *(undefined4 *)PTR_DAT_0127c980 = uVar5;
        uVar5 = func_0x00e8e7f8(0xda);
        *(undefined4 *)PTR_DAT_0127ccb4 = uVar5;
        uVar5 = func_0x00e8e7f8(0xd6);
        *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
        cRam0141d104 = '\x01';
      }
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      *(undefined4 *)((int)pvVar11 + 0x90) = extraout_r0;
      puVar1 = PTR_DAT_0127c980;
      *(undefined4 *)((int)pvVar11 + 0xd0) = 0xc2c80000;
      iVar10 = *(int *)puVar1;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar1;
      }
      puVar2 = PTR_DAT_0127ccb4;
      *(undefined4 *)((int)pvVar11 + 0xd4) = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x5c);
      *(undefined4 *)((int)pvVar11 + 0xdc) = 0x42c80000;
      *(undefined4 *)((int)pvVar11 + 0x104) = 0xffffffff;
      pTVar8 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
      Timer::_ctor(pTVar8,(void *)0x0);
      *(Timer **)((int)pvVar11 + 0x108) = pTVar8;
      pTVar8 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
      Timer::_ctor(pTVar8,(void *)0x0);
      *(Timer **)((int)pvVar11 + 0x15c) = pTVar8;
      auVar13._0_12_ = UnityEngine.Vector3::get_zero(&uStack_1e4,(void *)0x0);
      puVar1 = PTR_DAT_0127cb44;
      auVar13._12_4_ = extraout_s3;
      auVar27 = auVar13._4_12_;
      *(undefined4 *)((int)pvVar11 + 0x170) = uStack_1dc;
      *(undefined8 *)((int)pvVar11 + 0x168) = uStack_1e4;
      iVar10 = *(int *)puVar1;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar1;
        auVar27 = extraout_var;
      }
      auVar14._0_4_ = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x4c);
      auVar14._4_12_ = auVar27;
      uVar28 = FixedToFP(auVar14._0_8_,0,0,0,0x20);
      *(int *)((int)pvVar11 + 0x174) = (int)uVar28;
      pTVar8 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
      Timer::_ctor(pTVar8,(void *)0x0);
      *(Timer **)((int)pvVar11 + 0x17c) = pTVar8;
      pTVar8 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
      Timer::_ctor(pTVar8,(void *)0x0);
      *(Timer **)((int)pvVar11 + 0x1a0) = pTVar8;
      UnityEngine.Vector3::get_zero(&uStack_1f0,(void *)0x0);
      *(undefined4 *)((int)pvVar11 + 0x1ac) = uStack_1e8;
      *(undefined8 *)((int)pvVar11 + 0x1a4) = uStack_1f0;
      pTVar8 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
      Timer::_ctor(pTVar8,(void *)0x0);
      *(Timer **)((int)pvVar11 + 0x1b4) = pTVar8;
      pTVar8 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
      Timer::_ctor(pTVar8,(void *)0x0);
      *(Timer **)((int)pvVar11 + 0x1bc) = pTVar8;
      pTVar8 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
      Timer::_ctor(pTVar8,(void *)0x0);
      *(Timer **)((int)pvVar11 + 0x1c4) = pTVar8;
      System.Object::_ctor(pvVar11,(void *)0x0);
      return;
    }
  }
LAB_0014b950:
  Move(__this,method);
  return;
}



// void TrackingMissileScript__Move (TrackingMissileScript_o* __this, const MethodInfo* method);
// RVA 0x147968

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingMissileScript::Move(TrackingMissileScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 extraout_r0;
  UnityEngine_Transform *pUVar3;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *extraout_r0_02;
  UnityEngine_Component *__this_00;
  undefined4 uVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_GameObject *pUVar6;
  int iVar7;
  Timer *pTVar8;
  AudioManager *unaff_r5;
  float fVar9;
  void *unaff_r6;
  float fVar10;
  void *pvVar11;
  undefined4 unaff_r11;
  UnityEngine_Object *original;
  UnityEngine_Vector3 UVar12;
  undefined4 extraout_s3;
  undefined1 auVar22 [12];
  undefined1 auVar13 [16];
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar15 [16];
  undefined4 extraout_s3_00;
  float d;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar19 [16];
  UnityEngine_Quaternion UVar20;
  undefined4 extraout_s3_01;
  undefined1 auVar21 [16];
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  float maxRadiansDelta;
  undefined4 extraout_s6;
  float maxMagnitudeDelta;
  void *pvVar23;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar24;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  undefined8 uStack_140;
  undefined4 uStack_138;
  undefined8 uStack_134;
  undefined4 uStack_12c;
  void *pvStack_128;
  AudioManager *pAStack_124;
  AudioManager *pAStack_120;
  undefined1 **ppuStack_11c;
  undefined4 uStack_118;
  void *pvStack_114;
  void *pvStack_110;
  undefined4 uStack_10c;
  void *pvStack_108;
  void *pvStack_104;
  undefined4 uStack_100;
  undefined1 auStack_fc [20];
  void *pvStack_e8;
  void *pvStack_e4;
  undefined4 uStack_e0;
  void *pvStack_dc;
  void *pvStack_d8;
  undefined1 auStack_d4 [20];
  float fStack_c0;
  undefined4 uStack_b8;
  TrackingMissileScript *pTStack_b4;
  AudioManager *pAStack_b0;
  void *pvStack_ac;
  undefined1 *puStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  void *pvStack_9c;
  float fStack_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  void *pvStack_80;
  undefined1 auStack_78 [8];
  int iStack_70;
  UnityEngine_Transform UStack_6c;
  UnityEngine_Transform UStack_54;
  float fStack_44;
  float fStack_40;
  undefined1 auStack_3c [8];
  undefined4 uStack_34;
  
  pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  fStack_c0 = 0.0;
  if (pUVar3 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_3c,pUVar3);
    pvVar11 = (void *)(__this->mTargetDir).x;
    fVar9 = (__this->mTargetDir).y;
    fVar10 = (__this->mTargetDir).z;
    uVar4 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(uVar4,__this->rotateSpeedValue);
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    auVar15._8_8_ = extraout_var_00._4_8_;
    auVar15._0_8_ = FloatVectorMult(unaff_d8,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_90 = (undefined4)auVar15._0_8_;
    iStack_a0 = uStack_34;
    UVar12.x = extraout_var_00._8_4_;
    UVar12.y = (float)extraout_s4;
    UVar12.z = extraout_s5;
    pvStack_9c = pvVar11;
    fStack_98 = fVar9;
    fStack_94 = fVar10;
    UnityEngine.Vector3::RotateTowards
              (&UStack_54.m_UnityRuntimeReferenceData.cachedPtr,auVar15._0_12_,UVar12,
               maxRadiansDelta,maxMagnitudeDelta,(void *)0x0);
    unaff_r5 = (AudioManager *)
               UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    unaff_r6 = UStack_54.m_UnityRuntimeReferenceData.cachedPtr;
    fStack_c0 = fStack_44;
    if (pUVar3 != (UnityEngine_Transform *)0x0) {
      unaff_r11 = 0;
      UVar12 = UnityEngine.Transform::get_position(&UStack_54,pUVar3);
      iStack_a0 = UStack_54.m_UnityRuntimeReferenceData.instanceID;
      pvStack_9c = UStack_54.m_UnityRuntimeReferenceData.cachedPtr;
      fStack_98 = fStack_44;
      fStack_94 = fStack_40;
      uStack_90 = 0;
      b.y = (float)extraout_s4_00;
      b.x = (float)extraout_s3_00;
      b.z = extraout_s5_00;
      UVar12 = UnityEngine.Vector3::op_Addition
                         (&UStack_6c.m_UnityRuntimeReferenceData.cachedPtr,UVar12,b,(void *)0x0);
      if (unaff_r5 != (AudioManager *)0x0) {
        iStack_a0 = 0;
        UnityEngine.Transform::LookAt
                  ((UnityEngine_Transform *)unaff_r5,UVar12,
                   UStack_6c.m_UnityRuntimeReferenceData.cachedPtr);
        unaff_d8 = CONCAT44(uVar4,__this->speedValue);
        fVar9 = __this->trackingFlyAcceleration;
        UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
        uVar24 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar9),
                                 CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
        uVar24 = FloatVectorAdd(unaff_d8,uVar24,2);
        __this->speedValue = (float)uVar24;
        unaff_r5 = (AudioManager *)
                   UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0)
        ;
        pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar3 != (UnityEngine_Transform *)0x0) {
          unaff_r6 = (void *)0x0;
          auVar16._0_12_ = UnityEngine.Transform::get_forward(&UStack_6c,pUVar3);
          auVar16._12_4_ = d;
          auVar17._4_12_ = auVar16._4_12_;
          auVar17._0_4_ = __this->speedValue;
          fStack_98 = 0.0;
          iStack_a0 = UStack_6c.m_UnityRuntimeReferenceData.instanceID;
          auVar18._0_8_ = auVar17._0_8_;
          auVar18._8_8_ = auVar16._8_8_;
          pvStack_9c = (void *)auVar17._0_4_;
          UnityEngine.Vector3::op_Multiply(auStack_78,auVar18._0_12_,d,(void *)0x0);
          auVar19._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
          auVar19._4_12_ = extraout_var_01;
          iStack_a0 = iStack_70;
          fStack_98 = 0.0;
          pvStack_9c = extraout_r0_02;
          UVar12 = UnityEngine.Vector3::op_Multiply
                             (&iStack_84,auVar19._0_12_,extraout_var_01._8_4_,(void *)0x0);
          if (unaff_r5 != (AudioManager *)0x0) {
            iStack_a0 = 0;
            pvStack_9c = (void *)0x0;
            UnityEngine.Transform::Translate
                      ((UnityEngine_Transform *)unaff_r5,UVar12,iStack_84,pvStack_80);
            return;
          }
        }
      }
    }
  }
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  if (*(char *)&__this_00[4].m_UnityRuntimeReferenceData.cachedPtr != '\0') {
    return;
  }
  uStack_a4 = 0x14bad3;
  auStack_d4._12_8_ = unaff_d8;
  uStack_b8 = unaff_r11;
  pTStack_b4 = __this;
  pAStack_b0 = unaff_r5;
  pvStack_ac = unaff_r6;
  puStack_a8 = auStack_3c + 0x34;
  if (cRam0141d644 == '\0') {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar4;
    uVar4 = func_0x00e8f1d0(0x235);
    *(undefined4 *)PTR_DAT_0127d52c = uVar4;
    cRam0141d644 = '\x01';
  }
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d534,(void *)0x0);
  original = (UnityEngine_Object *)0x0;
  if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
    original = pUVar5;
  }
  pUVar3 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
  pvVar11 = (void *)0x141d644;
  if (pUVar3 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_d4,pUVar3);
    UVar20 = UnityEngine.Quaternion::get_identity(&pvStack_e4,(void *)0x0);
    pvStack_114 = (void *)auStack_d4._8_4_;
    pvStack_110 = pvStack_e4;
    uStack_10c = uStack_e0;
    pvStack_108 = pvStack_dc;
    pvStack_104 = pvStack_d8;
    uStack_100 = 0;
    rotation.x = UVar20.w;
    rotation.y = (float)extraout_s4_01;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_01;
    UnityEngine.Object::Instantiate
              ((void *)0x0,original,UVar20._0_12_,rotation,(void *)auStack_d4._0_4_);
    unaff_r5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pUVar3 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
    pvVar11 = pvStack_d8;
    unaff_r6 = pvStack_dc;
    if ((pUVar3 != (UnityEngine_Transform *)0x0) &&
       (UVar12 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(auStack_fc + 0xc),pUVar3),
       unaff_r5 != (AudioManager *)0x0)) {
      pvStack_114 = pvStack_e8;
      pvStack_110 = (void *)0x0;
      AudioManager::PlaySoundAt
                (unaff_r5,*(System_String **)PTR_DAT_0127d52c,UVar12,(void *)auStack_fc._12_4_);
      pUVar6 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
      UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar6,(void *)0x0);
      *(undefined1 *)&__this_00[4].m_UnityRuntimeReferenceData.cachedPtr = 1;
      pUVar3 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
      if (pUVar3 != (UnityEngine_Transform *)0x0) {
        pvVar11 = (void *)0x0;
        auVar21._0_12_ =
             UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_fc,pUVar3);
        puVar1 = PTR_DAT_0127cc1c;
        auVar21._12_4_ = extraout_s3_01;
        pvVar23 = __this_00[1].monitor;
        iVar7 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          auVar21._0_4_ = func_0x00e97f1c();
          auVar21._4_12_ = extraout_var_02;
          iVar7 = *(int *)puVar1;
        }
        unaff_r6 = (void *)0x1;
        uStack_10c = 0;
        pvStack_110 = (void *)(1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 0x14) & 0x1f));
        pvStack_114 = pvVar23;
        unaff_r5 = UnityEngine.Physics::OverlapSphere
                             ((void *)0x0,auVar21._0_12_,auVar21._12_4_,auStack_fc._0_4_,
                              (void *)auStack_fc._4_4_);
        if (unaff_r5 != (AudioManager *)0x0) {
          pvVar11 = (void *)0x0;
          while( true ) {
            pvVar23 = (unaff_r5->m_UnityRuntimeReferenceData).cachedPtr;
            if ((int)pvVar23 <= (int)pvVar11) {
              return;
            }
            if (pvVar23 <= pvVar11) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((*(UnityEngine_Component **)(&unaff_r5->bMuteSound + (int)pvVar11 * 4) ==
                 (UnityEngine_Component *)0x0) ||
               (pUVar6 = UnityEngine.Component::get_gameObject
                                   (*(UnityEngine_Component **)
                                     (&unaff_r5->bMuteSound + (int)pvVar11 * 4),(void *)0x0),
               pUVar6 == (UnityEngine_GameObject *)0x0)) break;
            unaff_r6 = (void *)UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
            iVar7 = *(int *)puVar1;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)puVar1;
            }
            if (unaff_r6 == *(void **)(*(int *)(iVar7 + 0x50) + 0x14)) {
              if (__this_00[3].klass == (Player *)0x0) break;
              Player::OnHit(__this_00[3].klass,(int)__this_00[1].klass,(void *)0x0);
            }
            pvVar11 = (void *)((int)pvVar11 + 1);
          }
        }
      }
    }
  }
  pvVar23 = (void *)func_0x00e899f0();
  uStack_118 = 0x14bd1b;
  pAStack_124 = pvVar11;
  pAStack_120 = unaff_r5;
  ppuStack_11c = &puStack_a8;
  if (cRam0141d648 == '\0') {
    uVar4 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar4;
    uVar4 = func_0x00e8e7f8(0x109);
    *(undefined4 *)PTR_DAT_0127cb04 = uVar4;
    uVar4 = func_0x00e8e7f8(0x10b);
    *(undefined4 *)PTR_DAT_0127caa0 = uVar4;
    uVar4 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    cRam0141d648 = '\x01';
  }
  uVar4 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar4);
  uVar4 = func_0x00e860a0(uVar4,4);
  *(undefined4 *)((int)pvVar23 + 0x1fc) = uVar4;
  uVar4 = *(undefined4 *)PTR_DAT_0127cb04;
  func_0x00e87108(uVar4);
  uVar4 = func_0x00e860a0(uVar4,3);
  *(undefined4 *)((int)pvVar23 + 0x204) = uVar4;
  uVar4 = *(undefined4 *)PTR_DAT_0127caa0;
  func_0x00e87108(uVar4);
  uVar4 = func_0x00e860a0(uVar4,3);
  *(undefined4 *)((int)pvVar23 + 0x208) = uVar4;
  pTVar8 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(pTVar8,(void *)0x0);
  *(Timer **)((int)pvVar23 + 0x20c) = pTVar8;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvStack_128 = pAStack_124;
  pAStack_124 = pAStack_120;
  pAStack_120 = unaff_r6;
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
  *(undefined4 *)((int)pvVar23 + 0x90) = extraout_r0;
  puVar1 = PTR_DAT_0127c980;
  *(undefined4 *)((int)pvVar23 + 0xd0) = 0xc2c80000;
  iVar7 = *(int *)puVar1;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar1;
  }
  puVar2 = PTR_DAT_0127ccb4;
  *(undefined4 *)((int)pvVar23 + 0xd4) = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x5c);
  *(undefined4 *)((int)pvVar23 + 0xdc) = 0x42c80000;
  *(undefined4 *)((int)pvVar23 + 0x104) = 0xffffffff;
  pTVar8 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar8,(void *)0x0);
  *(Timer **)((int)pvVar23 + 0x108) = pTVar8;
  pTVar8 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar8,(void *)0x0);
  *(Timer **)((int)pvVar23 + 0x15c) = pTVar8;
  auVar13._0_12_ = UnityEngine.Vector3::get_zero(&uStack_134,(void *)0x0);
  puVar1 = PTR_DAT_0127cb44;
  auVar13._12_4_ = extraout_s3;
  auVar22 = auVar13._4_12_;
  *(undefined4 *)((int)pvVar23 + 0x170) = uStack_12c;
  *(undefined8 *)((int)pvVar23 + 0x168) = uStack_134;
  iVar7 = *(int *)puVar1;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar1;
    auVar22 = extraout_var;
  }
  auVar14._0_4_ = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x4c);
  auVar14._4_12_ = auVar22;
  uVar24 = FixedToFP(auVar14._0_8_,0,0,0,0x20);
  *(int *)((int)pvVar23 + 0x174) = (int)uVar24;
  pTVar8 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar8,(void *)0x0);
  *(Timer **)((int)pvVar23 + 0x17c) = pTVar8;
  pTVar8 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar8,(void *)0x0);
  *(Timer **)((int)pvVar23 + 0x1a0) = pTVar8;
  UnityEngine.Vector3::get_zero(&uStack_140,(void *)0x0);
  *(undefined4 *)((int)pvVar23 + 0x1ac) = uStack_138;
  *(undefined8 *)((int)pvVar23 + 0x1a4) = uStack_140;
  pTVar8 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar8,(void *)0x0);
  *(Timer **)((int)pvVar23 + 0x1b4) = pTVar8;
  pTVar8 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar8,(void *)0x0);
  *(Timer **)((int)pvVar23 + 0x1bc) = pTVar8;
  pTVar8 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar8,(void *)0x0);
  *(Timer **)((int)pvVar23 + 0x1c4) = pTVar8;
  System.Object::_ctor(pvVar23,(void *)0x0);
  return;
}



// void TrackingMissileScript__OnTriggerEnter (TrackingMissileScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x147ad4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingMissileScript::OnTriggerEnter
               (TrackingMissileScript *__this,UnityEngine_Collider *other,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 extraout_r0;
  undefined4 uVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_GameObject *pUVar6;
  int iVar7;
  void *pvVar8;
  Timer *pTVar9;
  void *pvVar10;
  AudioManager *unaff_r5;
  int unaff_r6;
  UnityEngine_Object *original;
  undefined8 uVar11;
  UnityEngine_Vector3 pos;
  undefined4 extraout_s3;
  undefined1 auVar16 [12];
  undefined1 auVar12 [16];
  undefined1 extraout_var [12];
  undefined1 auVar13 [16];
  UnityEngine_Quaternion UVar14;
  undefined4 extraout_s3_00;
  undefined1 auVar15 [16];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  float fVar17;
  UnityEngine_Quaternion rotation;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  void *pvStack_88;
  AudioManager *pAStack_84;
  AudioManager *pAStack_80;
  void **ppvStack_7c;
  undefined4 uStack_78;
  float fStack_74;
  void *pvStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  void *pvStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [20];
  float fStack_48;
  void *pvStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  void *pvStack_38;
  void *apvStack_34 [2];
  void *pvStack_2c;
  
  if (__this->destroyed != false) {
    return;
  }
  if (cRam0141d644 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar3;
    uVar3 = func_0x00e8f1d0(0x235);
    *(undefined4 *)PTR_DAT_0127d52c = uVar3;
    cRam0141d644 = '\x01';
  }
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d534,(void *)0x0);
  original = (UnityEngine_Object *)0x0;
  if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
    original = pUVar4;
  }
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  pvVar10 = (void *)0x141d644;
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_34,pUVar5);
    UVar14 = UnityEngine.Quaternion::get_identity(&pvStack_44,(void *)0x0);
    fStack_74 = (float)pvStack_2c;
    pvStack_70 = pvStack_44;
    uStack_6c = uStack_40;
    iStack_68 = iStack_3c;
    pvStack_64 = pvStack_38;
    uStack_60 = 0;
    rotation.x = UVar14.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    UnityEngine.Object::Instantiate((void *)0x0,original,UVar14._0_12_,rotation,apvStack_34[0]);
    unaff_r5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    pvVar10 = pvStack_38;
    unaff_r6 = iStack_3c;
    if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
       (pos = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_5c + 0xc),pUVar5),
       unaff_r5 != (AudioManager *)0x0)) {
      fStack_74 = fStack_48;
      pvStack_70 = (void *)0x0;
      AudioManager::PlaySoundAt
                (unaff_r5,*(System_String **)PTR_DAT_0127d52c,pos,(void *)auStack_5c._12_4_);
      pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar6,(void *)0x0);
      __this->destroyed = true;
      pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        pvVar10 = (void *)0x0;
        auVar15._0_12_ =
             UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_5c,pUVar5);
        puVar1 = PTR_DAT_0127cc1c;
        auVar15._12_4_ = extraout_s3_00;
        fVar17 = __this->explosionRadius;
        iVar7 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          auVar15._0_4_ = func_0x00e97f1c();
          auVar15._4_12_ = extraout_var_00;
          iVar7 = *(int *)puVar1;
        }
        unaff_r6 = 1;
        uStack_6c = 0;
        pvStack_70 = (void *)(1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 0x14) & 0x1f));
        fStack_74 = fVar17;
        unaff_r5 = UnityEngine.Physics::OverlapSphere
                             ((void *)0x0,auVar15._0_12_,auVar15._12_4_,auStack_5c._0_4_,
                              (void *)auStack_5c._4_4_);
        if (unaff_r5 != (AudioManager *)0x0) {
          pvVar10 = (void *)0x0;
          while( true ) {
            pvVar8 = (unaff_r5->m_UnityRuntimeReferenceData).cachedPtr;
            if ((int)pvVar8 <= (int)pvVar10) {
              return;
            }
            if (pvVar8 <= pvVar10) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((*(UnityEngine_Component **)(&unaff_r5->bMuteSound + (int)pvVar10 * 4) ==
                 (UnityEngine_Component *)0x0) ||
               (pUVar6 = UnityEngine.Component::get_gameObject
                                   (*(UnityEngine_Component **)
                                     (&unaff_r5->bMuteSound + (int)pvVar10 * 4),(void *)0x0),
               pUVar6 == (UnityEngine_GameObject *)0x0)) break;
            unaff_r6 = UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
            iVar7 = *(int *)puVar1;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)puVar1;
            }
            if (unaff_r6 == *(int *)(*(int *)(iVar7 + 0x50) + 0x14)) {
              if (__this->localPlayer == (Player *)0x0) break;
              Player::OnHit(__this->localPlayer,__this->explosionDamage,(void *)0x0);
            }
            pvVar10 = (void *)((int)pvVar10 + 1);
          }
        }
      }
    }
  }
  pvVar8 = (void *)func_0x00e899f0();
  uStack_78 = 0x14bd1b;
  pAStack_84 = pvVar10;
  pAStack_80 = unaff_r5;
  ppvStack_7c = apvStack_34 + 0xb;
  if (cRam0141d648 == '\0') {
    uVar3 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar3;
    uVar3 = func_0x00e8e7f8(0x109);
    *(undefined4 *)PTR_DAT_0127cb04 = uVar3;
    uVar3 = func_0x00e8e7f8(0x10b);
    *(undefined4 *)PTR_DAT_0127caa0 = uVar3;
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141d648 = '\x01';
  }
  uVar3 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,4);
  *(undefined4 *)((int)pvVar8 + 0x1fc) = uVar3;
  uVar3 = *(undefined4 *)PTR_DAT_0127cb04;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,3);
  *(undefined4 *)((int)pvVar8 + 0x204) = uVar3;
  uVar3 = *(undefined4 *)PTR_DAT_0127caa0;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,3);
  *(undefined4 *)((int)pvVar8 + 0x208) = uVar3;
  pTVar9 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(pTVar9,(void *)0x0);
  *(Timer **)((int)pvVar8 + 0x20c) = pTVar9;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvStack_88 = pAStack_84;
  pAStack_84 = pAStack_80;
  pAStack_80 = (AudioManager *)unaff_r6;
  if (cRam0141d104 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2,0);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d104 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)((int)pvVar8 + 0x90) = extraout_r0;
  puVar1 = PTR_DAT_0127c980;
  *(undefined4 *)((int)pvVar8 + 0xd0) = 0xc2c80000;
  iVar7 = *(int *)puVar1;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar1;
  }
  puVar2 = PTR_DAT_0127ccb4;
  *(undefined4 *)((int)pvVar8 + 0xd4) = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x5c);
  *(undefined4 *)((int)pvVar8 + 0xdc) = 0x42c80000;
  *(undefined4 *)((int)pvVar8 + 0x104) = 0xffffffff;
  pTVar9 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar9,(void *)0x0);
  *(Timer **)((int)pvVar8 + 0x108) = pTVar9;
  pTVar9 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar9,(void *)0x0);
  *(Timer **)((int)pvVar8 + 0x15c) = pTVar9;
  auVar12._0_12_ = UnityEngine.Vector3::get_zero(&uStack_94,(void *)0x0);
  puVar1 = PTR_DAT_0127cb44;
  auVar12._12_4_ = extraout_s3;
  auVar16 = auVar12._4_12_;
  *(undefined4 *)((int)pvVar8 + 0x170) = uStack_8c;
  *(undefined8 *)((int)pvVar8 + 0x168) = uStack_94;
  iVar7 = *(int *)puVar1;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar1;
    auVar16 = extraout_var;
  }
  auVar13._0_4_ = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x4c);
  auVar13._4_12_ = auVar16;
  uVar11 = FixedToFP(auVar13._0_8_,0,0,0,0x20);
  *(int *)((int)pvVar8 + 0x174) = (int)uVar11;
  pTVar9 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar9,(void *)0x0);
  *(Timer **)((int)pvVar8 + 0x17c) = pTVar9;
  pTVar9 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar9,(void *)0x0);
  *(Timer **)((int)pvVar8 + 0x1a0) = pTVar9;
  UnityEngine.Vector3::get_zero(&uStack_a0,(void *)0x0);
  *(undefined4 *)((int)pvVar8 + 0x1ac) = uStack_98;
  *(undefined8 *)((int)pvVar8 + 0x1a4) = uStack_a0;
  pTVar9 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar9,(void *)0x0);
  *(Timer **)((int)pvVar8 + 0x1b4) = pTVar9;
  pTVar9 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar9,(void *)0x0);
  *(Timer **)((int)pvVar8 + 0x1bc) = pTVar9;
  pTVar9 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar9,(void *)0x0);
  *(Timer **)((int)pvVar8 + 0x1c4) = pTVar9;
  System.Object::_ctor(pvVar8,(void *)0x0);
  return;
}



// void TrackingMissileScript__Explode (TrackingMissileScript_o* __this, const MethodInfo* method);
// RVA 0x147ae4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingMissileScript::Explode(TrackingMissileScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 extraout_r0;
  undefined4 uVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_GameObject *pUVar6;
  int iVar7;
  void *pvVar8;
  Timer *pTVar9;
  void *pvVar10;
  AudioManager *unaff_r5;
  int unaff_r6;
  UnityEngine_Object *original;
  undefined8 uVar11;
  UnityEngine_Vector3 pos;
  undefined4 extraout_s3;
  undefined1 auVar16 [12];
  undefined1 auVar12 [16];
  undefined1 extraout_var [12];
  undefined1 auVar13 [16];
  UnityEngine_Quaternion UVar14;
  undefined4 extraout_s3_00;
  undefined1 auVar15 [16];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  float fVar17;
  UnityEngine_Quaternion rotation;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  void *pvStack_88;
  AudioManager *pAStack_84;
  AudioManager *pAStack_80;
  void **ppvStack_7c;
  undefined4 uStack_78;
  float fStack_74;
  void *pvStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  void *pvStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [20];
  float fStack_48;
  void *pvStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  void *pvStack_38;
  void *apvStack_34 [2];
  void *pvStack_2c;
  
  if (cRam0141d644 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar3;
    uVar3 = func_0x00e8f1d0(0x235);
    *(undefined4 *)PTR_DAT_0127d52c = uVar3;
    cRam0141d644 = '\x01';
  }
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d534,(void *)0x0);
  original = (UnityEngine_Object *)0x0;
  if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
    original = pUVar4;
  }
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  pvVar10 = (void *)0x141d644;
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_34,pUVar5);
    UVar14 = UnityEngine.Quaternion::get_identity(&pvStack_44,(void *)0x0);
    fStack_74 = (float)pvStack_2c;
    pvStack_70 = pvStack_44;
    uStack_6c = uStack_40;
    iStack_68 = iStack_3c;
    pvStack_64 = pvStack_38;
    uStack_60 = 0;
    rotation.x = UVar14.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    UnityEngine.Object::Instantiate((void *)0x0,original,UVar14._0_12_,rotation,apvStack_34[0]);
    unaff_r5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    pvVar10 = pvStack_38;
    unaff_r6 = iStack_3c;
    if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
       (pos = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_5c + 0xc),pUVar5),
       unaff_r5 != (AudioManager *)0x0)) {
      fStack_74 = fStack_48;
      pvStack_70 = (void *)0x0;
      AudioManager::PlaySoundAt
                (unaff_r5,*(System_String **)PTR_DAT_0127d52c,pos,(void *)auStack_5c._12_4_);
      pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar6,(void *)0x0);
      __this->destroyed = true;
      pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        pvVar10 = (void *)0x0;
        auVar15._0_12_ =
             UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_5c,pUVar5);
        puVar1 = PTR_DAT_0127cc1c;
        auVar15._12_4_ = extraout_s3_00;
        fVar17 = __this->explosionRadius;
        iVar7 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          auVar15._0_4_ = func_0x00e97f1c();
          auVar15._4_12_ = extraout_var_00;
          iVar7 = *(int *)puVar1;
        }
        unaff_r6 = 1;
        uStack_6c = 0;
        pvStack_70 = (void *)(1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 0x14) & 0x1f));
        fStack_74 = fVar17;
        unaff_r5 = UnityEngine.Physics::OverlapSphere
                             ((void *)0x0,auVar15._0_12_,auVar15._12_4_,auStack_5c._0_4_,
                              (void *)auStack_5c._4_4_);
        if (unaff_r5 != (AudioManager *)0x0) {
          pvVar10 = (void *)0x0;
          while( true ) {
            pvVar8 = (unaff_r5->m_UnityRuntimeReferenceData).cachedPtr;
            if ((int)pvVar8 <= (int)pvVar10) {
              return;
            }
            if (pvVar8 <= pvVar10) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((*(UnityEngine_Component **)(&unaff_r5->bMuteSound + (int)pvVar10 * 4) ==
                 (UnityEngine_Component *)0x0) ||
               (pUVar6 = UnityEngine.Component::get_gameObject
                                   (*(UnityEngine_Component **)
                                     (&unaff_r5->bMuteSound + (int)pvVar10 * 4),(void *)0x0),
               pUVar6 == (UnityEngine_GameObject *)0x0)) break;
            unaff_r6 = UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
            iVar7 = *(int *)puVar1;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)puVar1;
            }
            if (unaff_r6 == *(int *)(*(int *)(iVar7 + 0x50) + 0x14)) {
              if (__this->localPlayer == (Player *)0x0) break;
              Player::OnHit(__this->localPlayer,__this->explosionDamage,(void *)0x0);
            }
            pvVar10 = (void *)((int)pvVar10 + 1);
          }
        }
      }
    }
  }
  pvVar8 = (void *)func_0x00e899f0();
  uStack_78 = 0x14bd1b;
  pAStack_84 = pvVar10;
  pAStack_80 = unaff_r5;
  ppvStack_7c = apvStack_34 + 0xb;
  if (cRam0141d648 == '\0') {
    uVar3 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar3;
    uVar3 = func_0x00e8e7f8(0x109);
    *(undefined4 *)PTR_DAT_0127cb04 = uVar3;
    uVar3 = func_0x00e8e7f8(0x10b);
    *(undefined4 *)PTR_DAT_0127caa0 = uVar3;
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141d648 = '\x01';
  }
  uVar3 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,4);
  *(undefined4 *)((int)pvVar8 + 0x1fc) = uVar3;
  uVar3 = *(undefined4 *)PTR_DAT_0127cb04;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,3);
  *(undefined4 *)((int)pvVar8 + 0x204) = uVar3;
  uVar3 = *(undefined4 *)PTR_DAT_0127caa0;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,3);
  *(undefined4 *)((int)pvVar8 + 0x208) = uVar3;
  pTVar9 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(pTVar9,(void *)0x0);
  *(Timer **)((int)pvVar8 + 0x20c) = pTVar9;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvStack_88 = pAStack_84;
  pAStack_84 = pAStack_80;
  pAStack_80 = (AudioManager *)unaff_r6;
  if (cRam0141d104 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2,0);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d104 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)((int)pvVar8 + 0x90) = extraout_r0;
  puVar1 = PTR_DAT_0127c980;
  *(undefined4 *)((int)pvVar8 + 0xd0) = 0xc2c80000;
  iVar7 = *(int *)puVar1;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar1;
  }
  puVar2 = PTR_DAT_0127ccb4;
  *(undefined4 *)((int)pvVar8 + 0xd4) = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x5c);
  *(undefined4 *)((int)pvVar8 + 0xdc) = 0x42c80000;
  *(undefined4 *)((int)pvVar8 + 0x104) = 0xffffffff;
  pTVar9 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar9,(void *)0x0);
  *(Timer **)((int)pvVar8 + 0x108) = pTVar9;
  pTVar9 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar9,(void *)0x0);
  *(Timer **)((int)pvVar8 + 0x15c) = pTVar9;
  auVar12._0_12_ = UnityEngine.Vector3::get_zero(&uStack_94,(void *)0x0);
  puVar1 = PTR_DAT_0127cb44;
  auVar12._12_4_ = extraout_s3;
  auVar16 = auVar12._4_12_;
  *(undefined4 *)((int)pvVar8 + 0x170) = uStack_8c;
  *(undefined8 *)((int)pvVar8 + 0x168) = uStack_94;
  iVar7 = *(int *)puVar1;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar1;
    auVar16 = extraout_var;
  }
  auVar13._0_4_ = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x4c);
  auVar13._4_12_ = auVar16;
  uVar11 = FixedToFP(auVar13._0_8_,0,0,0,0x20);
  *(int *)((int)pvVar8 + 0x174) = (int)uVar11;
  pTVar9 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar9,(void *)0x0);
  *(Timer **)((int)pvVar8 + 0x17c) = pTVar9;
  pTVar9 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar9,(void *)0x0);
  *(Timer **)((int)pvVar8 + 0x1a0) = pTVar9;
  UnityEngine.Vector3::get_zero(&uStack_a0,(void *)0x0);
  *(undefined4 *)((int)pvVar8 + 0x1ac) = uStack_98;
  *(undefined8 *)((int)pvVar8 + 0x1a4) = uStack_a0;
  pTVar9 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar9,(void *)0x0);
  *(Timer **)((int)pvVar8 + 0x1b4) = pTVar9;
  pTVar9 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar9,(void *)0x0);
  *(Timer **)((int)pvVar8 + 0x1bc) = pTVar9;
  pTVar9 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar9,(void *)0x0);
  *(Timer **)((int)pvVar8 + 0x1c4) = pTVar9;
  System.Object::_ctor(pvVar8,(void *)0x0);
  return;
}



