// TrackingMissileScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
