// Weapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Weapon__CanAttackForAttackTimeShared (Weapon_o* __this, const MethodInfo* method);
// RVA 0xd25d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Weapon::CanAttackForAttackTimeShared(Weapon *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  undefined *puVar1;
  bool bVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar3;
  undefined4 uVar4;
  AudioManager *__this_05;
  UnityEngine_Transform *pUVar5;
  int iVar6;
  float fVar7;
  PlayerSkill *__this_06;
  float extraout_r0_01;
  void *method_00;
  float extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  GameApp *__this_07;
  UserState *__this_08;
  void *method_01;
  UnityEngine_Transform *pUVar8;
  float extraout_r0_05;
  UnityEngine_Collider *pUVar9;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  undefined4 extraout_r2;
  undefined8 *extraout_r2_00;
  uint extraout_r3;
  uint extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  void *pvVar10;
  UnityEngine_Texture *pUVar11;
  UnityEngine_Vector3 UVar12;
  undefined4 extraout_s3;
  undefined1 auVar13 [16];
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float angle;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  UnityEngine_Quaternion UVar18;
  float extraout_s3_00;
  UnityEngine_Quaternion lhs;
  undefined4 extraout_s3_01;
  undefined1 auVar19 [16];
  float d;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar20 [16];
  float x;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float angle_00;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined8 extraout_d1;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined4 extraout_s3_05;
  float d_00;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined1 auVar28 [16];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar29 [16];
  float x_00;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  float x_01;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined4 extraout_s3_11;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float y;
  float y_00;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  float y_01;
  float y_02;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float z;
  float z_00;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float z_01;
  float z_02;
  float extraout_s5_08;
  float extraout_s5_09;
  undefined8 extraout_d3;
  undefined8 uVar37;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 axis;
  UnityEngine_Shader *pUVar38;
  UnityEngine_RaycastHit *pUVar39;
  undefined4 uVar40;
  undefined4 uVar41;
  UnityEngine_Texture *in_stack_fffffc3c;
  void *apvStack_3b0 [3];
  void *pvStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined1 auStack_398 [24];
  UnityEngine_Transform UStack_380;
  float fStack_370;
  float fStack_36c;
  undefined1 auStack_368 [12];
  undefined8 uStack_35c;
  undefined4 uStack_354;
  undefined1 auStack_350 [12];
  undefined1 auStack_344 [12];
  undefined8 uStack_338;
  undefined4 uStack_330;
  UnityEngine_Transform UStack_32c;
  undefined4 uStack_31c;
  void *pvStack_318;
  UnityEngine_Transform UStack_314;
  UnityEngine_Transform UStack_2f8;
  undefined1 auStack_2e8 [16];
  undefined1 auStack_2d8 [12];
  undefined1 auStack_2cc [28];
  undefined1 auStack_2b0 [12];
  UnityEngine_Transform UStack_2a4;
  undefined1 auStack_28c [12];
  UnityEngine_Vector3 UStack_280;
  UnityEngine_Transform UStack_274;
  void *pvStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined1 auStack_250 [24];
  void *pvStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined1 auStack_22c [24];
  undefined1 auStack_214 [20];
  float fStack_200;
  UnityEngine_Transform UStack_1fc;
  undefined8 uStack_1e4;
  float fStack_1dc;
  undefined1 auStack_1d8 [20];
  int iStack_1c4;
  UnityEngine_Transform UStack_1c0;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [12];
  UnityEngine_Transform UStack_19c;
  undefined4 uStack_18c;
  void *pvStack_188;
  undefined8 uStack_184;
  float fStack_17c;
  undefined1 auStack_178 [24];
  void *pvStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined1 auStack_154 [16];
  undefined1 auStack_144 [12];
  undefined8 uStack_138;
  float fStack_130;
  undefined1 auStack_12c [12];
  undefined1 auStack_120 [12];
  UnityEngine_Vector3 UStack_114;
  UnityEngine_Vector3 UStack_108;
  undefined8 uStack_fc;
  float fStack_f4;
  undefined8 uStack_f0;
  float fStack_e8;
  float fStack_e4;
  UnityEngine_RaycastHit UStack_e0;
  UnityEngine_Texture *pUStack_b4;
  UnityEngine_Transform *pUStack_b0;
  UnityEngine_Texture *pUStack_ac;
  UnityEngine_Collider *pUStack_a8;
  UnityEngine_Texture *pUStack_a4;
  UnityEngine_Shader *pUStack_a0;
  UnityEngine_RaycastHit UStack_9c;
  UnityEngine_AudioSource *pUStack_70;
  UnityEngine_Transform *pUStack_6c;
  UnityEngine_Texture *pUStack_68;
  UnityEngine_Collider *pUStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  int *piStack_20;
  int iStack_1c;
  
  if (__this->player == (Player *)0x0) {
    bVar2 = true;
  }
  else {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (__this->player == (Player *)0x0) {
      auVar14._0_8_ = func_0x00e899f0();
      uVar40 = (undefined4)((ulonglong)auVar14._0_8_ >> 0x20);
      iVar3 = (int)auVar14._0_8_;
      iStack_1c = 0xd662b;
      piStack_20 = (int *)((int)register0x00000054 + -8);
      if (cRam0141cb94 == '\0') {
        uVar4 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
        uVar4 = func_0x00e8e7f8(0xd5);
        *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
        uVar4 = func_0x00e8f1d0(0x637);
        *(undefined4 *)PTR_DAT_0127d5c0 = uVar4;
        cRam0141cb94 = '\x01';
      }
      pUVar39 = &UStack_9c;
      UStack_e0.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      UStack_e0.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      UStack_e0.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      UStack_9c.m_Normal.y = 0.0;
      pUStack_b4 = (UnityEngine_Texture *)0x0;
      pUStack_70 = (UnityEngine_AudioSource *)0x0;
      fStack_5c = 0.0;
      pUStack_a0 = (UnityEngine_Shader *)0x0;
      UStack_e0.m_Normal.y = 0.0;
      UStack_e0.m_Point.x = 0.0;
      uStack_f0._0_4_ = 0.0;
      uStack_f0._4_4_ = 0.0;
      uStack_fc._0_4_ = 0.0;
      uStack_fc._4_4_ = 0.0;
      UStack_108.x = 0.0;
      UStack_108.y = 0.0;
      UStack_114.x = 0.0;
      UStack_114.y = 0.0;
      auStack_120._0_4_ = (void *)0x0;
      auStack_120._4_4_ = (void *)0x0;
      auStack_12c._0_4_ = (void *)0x0;
      auStack_12c._4_4_ = (void *)0x0;
      uStack_138._0_4_ = 0.0;
      uStack_138._4_4_ = 0.0;
      uStack_60 = 0;
      UStack_9c.m_Point.x = 0.0;
      pUStack_a4 = (UnityEngine_Texture *)0x0;
      fStack_e4 = 0.0;
      fStack_e8 = 0.0;
      fStack_f4 = 0.0;
      UStack_108.z = 0.0;
      UStack_114.z = 0.0;
      auStack_120._8_4_ = 0.0;
      auStack_12c._8_4_ = 0.0;
      fStack_130 = 0.0;
      UStack_e0.m_Normal.z = UStack_e0.m_Point.y;
      UStack_e0.m_FaceID = (int)UStack_e0.m_Point.z;
      UStack_e0.m_Distance = UStack_e0.m_Normal.x;
      UStack_e0.m_UV.x = UStack_e0.m_Point.y;
      UStack_e0.m_UV.y = UStack_e0.m_Point.z;
      UStack_e0.m_Collider = (UnityEngine_Collider *)UStack_e0.m_Normal.x;
      pUStack_b0 = (UnityEngine_Transform *)UStack_e0.m_Point.y;
      pUStack_ac = (UnityEngine_Texture *)UStack_e0.m_Point.z;
      pUStack_a8 = (UnityEngine_Collider *)UStack_e0.m_Normal.x;
      UStack_9c.m_Point.y = UStack_e0.m_Point.y;
      UStack_9c.m_Point.z = UStack_e0.m_Point.z;
      UStack_9c.m_Normal.x = UStack_e0.m_Normal.x;
      UStack_9c.m_Normal.z = UStack_e0.m_Point.y;
      UStack_9c.m_FaceID = (int)UStack_e0.m_Point.z;
      UStack_9c.m_Distance = UStack_e0.m_Normal.x;
      UStack_9c.m_UV.x = UStack_e0.m_Point.y;
      UStack_9c.m_UV.y = UStack_e0.m_Point.z;
      UStack_9c.m_Collider = (UnityEngine_Collider *)UStack_e0.m_Normal.x;
      pUStack_6c = (UnityEngine_Transform *)UStack_e0.m_Point.y;
      pUStack_68 = (UnityEngine_Texture *)UStack_e0.m_Point.z;
      pUStack_64 = (UnityEngine_Collider *)UStack_e0.m_Normal.x;
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0x108),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      fVar7 = (float)(uint)bVar2;
      if (fVar7 != 1.4013e-45) goto LAB_000d6d04;
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if ((*(Player **)(iVar3 + 0x40) != (Player *)0x0) &&
         (pUVar5 = Player::GetTransform(*(Player **)(iVar3 + 0x40),(void *)0x0),
         pUVar5 != (UnityEngine_Transform *)0x0)) {
        auVar13._0_12_ =
             UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_144,pUVar5);
        auVar13._12_4_ = extraout_s3;
        if (*(Player **)(iVar3 + 0x40) != (Player *)0x0) {
          fStack_e4 = (float)Player::GetUserID(*(Player **)(iVar3 + 0x40),(void *)0x0);
          System.Int32::ToString((int)&fStack_e4,(void *)0x0);
          if ((__this_05 != (AudioManager *)0x0) &&
             (AudioManager::PlaySoundSingleAt
                        (__this_05,*(System_String **)PTR_DAT_0127d5c0,auVar13._0_12_,
                         (System_String *)auStack_144._0_4_,(void *)auStack_144._4_4_),
             *(int *)(iVar3 + 0x40) != 0)) {
            func_0x00e97d5c(&uStack_58,4);
            iVar6 = (*(code *)*puStack_54)(uStack_58);
            if (iVar6 == 1) {
              if (*(char *)(iVar3 + 0x124) != '\0') {
                func_0x00e97d5c(&uStack_58,5,iVar3);
                fVar7 = (float)(*(code *)*puStack_54)(uStack_58);
                goto LAB_000d6d04;
              }
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              *(undefined4 *)(iVar3 + 300) = extraout_r0_04;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              __this_07 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((__this_07 != (GameApp *)0x0) &&
                 (__this_08 = GameApp::GetUserState(__this_07,(void *)0x0),
                 __this_08 != (UserState *)0x0)) {
                iVar6 = *(int *)(iVar3 + 0xa4) * 5;
                auVar14._0_8_ = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
                auVar14._0_8_ = FloatVectorMult(auVar14._0_8_,CONCAT44(uVar40,uVar40),2,0x20);
                auVar14._0_8_ = FPToFixed(auVar14._0_8_,0,0,3,0x20);
                UserState::UseEnegy(__this_08,(int)auVar14._0_8_,(void *)0x0);
                if (*(void **)(iVar3 + 0x20) != (void *)0x0) {
                  pvVar10 = *(void **)(iVar3 + 0x18);
                  ThirdPersonStandardCameraScript::get_ReticlePosition
                            ((ThirdPersonStandardCameraScript *)(auStack_154 + 8),
                             *(void **)(iVar3 + 0x20));
                  iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                  if (*(void **)(iVar3 + 0x20) != (void *)0x0) {
                    auVar25._0_8_ =
                         ThirdPersonStandardCameraScript::get_ReticlePosition
                                   ((ThirdPersonStandardCameraScript *)auStack_154,
                                    *(void **)(iVar3 + 0x20));
                    auVar25._8_8_ = extraout_d1;
                    auVar26._4_12_ = auVar25._4_12_;
                    auVar26._0_4_ = auStack_154._4_4_;
                    auVar14._0_8_ = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
                    uStack_15c = 0;
                    pvStack_160 = (void *)0x0;
                    auVar27._0_8_ = FloatVectorSub(auVar14._0_8_,auVar26._0_8_,2,0x20);
                    auVar27._8_8_ = extraout_d1;
                    uStack_158 = 0;
                    UnityEngine.Vector3::_ctor
                              (auVar27._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y_00,z_00,
                               &pvStack_160);
                    if (pvVar10 != (void *)0x0) {
                      UnityEngine.Camera::ScreenToWorldPoint
                                ((UnityEngine_Camera *)(auStack_178 + 0xc),auVar27._0_12_,pvVar10);
                      if (*(void **)(iVar3 + 0x1c) != (void *)0x0) {
                        UVar12 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)auStack_178,
                                            *(void **)(iVar3 + 0x1c));
                        b_01.y = (float)extraout_s4_03;
                        b_01.x = (float)extraout_s3_05;
                        b_01.z = extraout_s5_04;
                        UVar12 = UnityEngine.Vector3::op_Subtraction
                                           (&uStack_184,UVar12,b_01,(void *)0x0);
                        fStack_e8 = fStack_17c;
                        uStack_f0._0_4_ = (float)uStack_184;
                        uStack_f0._4_4_ = uStack_184._4_4_;
                        UnityEngine.Vector3::get_normalized
                                  (UVar12,&UStack_19c.m_UnityRuntimeReferenceData.cachedPtr);
                        if (*(void **)(iVar3 + 0x1c) != (void *)0x0) {
                          UVar12 = UnityEngine.Transform::get_position
                                             (&UStack_19c,*(void **)(iVar3 + 0x1c));
                          UVar12 = UnityEngine.Vector3::op_Multiply
                                             (auStack_1a8,UVar12,d_00,(void *)0x0);
                          b_02.y = (float)extraout_s4_04;
                          b_02.x = (float)extraout_s3_06;
                          b_02.z = extraout_s5_05;
                          auVar28._0_12_ =
                               UnityEngine.Vector3::op_Addition
                                         (&UStack_1c0.m_UnityRuntimeReferenceData.cachedPtr,UVar12,
                                          b_02,(void *)0x0);
                          __this_02.m_Direction.z = (float)uStack_18c;
                          __this_02.m_Direction.y =
                               (float)UStack_19c.m_UnityRuntimeReferenceData.cachedPtr;
                          __this_02.m_Origin.y =
                               (float)UStack_1c0.m_UnityRuntimeReferenceData.cachedPtr;
                          __this_02.m_Origin.x = (float)&pUStack_70;
                          __this_02.m_Origin.z = (float)(undefined4)uStack_1b0;
                          __this_02.m_Direction.x = (float)uStack_1b0._4_4_;
                          direction.y = (float)b_02.y;
                          direction.x = (float)extraout_s3_07;
                          direction.z = b_02.z;
                          auVar28._12_4_ = extraout_s3_07;
                          UnityEngine.Ray::_ctor(__this_02,auVar28._0_12_,direction,pvStack_188);
                          fVar7 = fStack_5c;
                          uVar40 = uStack_60;
                          pUVar9 = pUStack_64;
                          pUVar11 = pUStack_68;
                          puVar1 = PTR_DAT_0127cc1c;
                          iVar6 = *(int *)PTR_DAT_0127cc1c;
                          ray_00.m_Origin.y = (float)pUStack_6c;
                          ray_00.m_Origin.x = (float)pUStack_70;
                          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0))
                          {
                            auVar28._0_4_ = func_0x00e97f1c();
                            auVar28._4_12_ = extraout_var_00;
                            iVar6 = *(int *)puVar1;
                          }
                          iVar6 = *(int *)(iVar6 + 0x50);
                          pvVar10 = (void *)(1 << (*(uint *)(iVar6 + 0x10) & 0x1f) |
                                             1 << (*(uint *)(iVar6 + 4) & 0x1f) |
                                            1 << (*(uint *)(iVar6 + 8) & 0x1f));
                          uVar4 = 0x41200000;
                          uVar41 = 0;
                          ray_00.m_Direction.y = (float)uVar40;
                          ray_00.m_Direction.x = (float)pUVar9;
                          ray_00.m_Direction.z = fVar7;
                          ray_00.m_Origin.z = (float)pUVar11;
                          bVar2 = UnityEngine.Physics::Raycast
                                            ((void *)0x0,ray_00,pUVar39,auVar28._0_4_,0x41200000,
                                             pvVar10);
                          if (bVar2) {
                            __this_03.m_Normal.z = (float)uVar40;
                            __this_03.m_Normal.y = (float)pUVar9;
                            __this_03.m_FaceID = (int)fVar7;
                            __this_03.m_Distance = (float)pUVar39;
                            __this_03.m_UV.x = (float)uVar4;
                            __this_03.m_UV.y = (float)pvVar10;
                            __this_03.m_Collider = (UnityEngine_Collider *)uVar41;
                            __this_03.m_Point.y = (float)&UStack_9c;
                            __this_03.m_Point.x = (float)&UStack_1c0;
                            __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
                            __this_03.m_Normal.x =
                                 (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
                            UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffc3c);
                          }
                          else {
                            if (*(void **)(iVar3 + 0x1c) == (void *)0x0) goto LAB_000d72c6;
                            UnityEngine.Transform::TransformPoint
                                      ((UnityEngine_Transform *)(auStack_1d8 + 0xc),auVar28._0_4_,
                                       auVar28._4_4_,auVar28._8_4_,*(void **)(iVar3 + 0x1c));
                            UStack_1c0.m_UnityRuntimeReferenceData.instanceID = iStack_1c4;
                            UStack_1c0._0_8_ = auStack_1d8._12_8_;
                          }
                          *(int *)(iVar3 + 0x4c) = UStack_1c0.m_UnityRuntimeReferenceData.instanceID
                          ;
                          *(undefined8 *)(iVar3 + 0x44) = UStack_1c0._0_8_;
                          if ((*(UnityEngine_Component **)(iVar3 + 0x24) !=
                               (UnityEngine_Component *)0x0) &&
                             (pUVar5 = UnityEngine.Component::get_transform
                                                 (*(UnityEngine_Component **)(iVar3 + 0x24),
                                                  (void *)0x0),
                             pUVar5 != (UnityEngine_Transform *)0x0)) {
                            UVar12 = UnityEngine.Transform::get_position
                                               ((UnityEngine_Transform *)auStack_1d8,pUVar5);
                            b_03.y = (float)extraout_s4_05;
                            b_03.x = (float)extraout_s3_08;
                            b_03.z = extraout_s5_06;
                            UVar12 = UnityEngine.Vector3::op_Subtraction
                                               (&uStack_1e4,UVar12,b_03,(void *)0x0);
                            fStack_f4 = fStack_1dc;
                            uStack_fc._0_4_ = (float)uStack_1e4;
                            uStack_fc._4_4_ = uStack_1e4._4_4_;
                            UnityEngine.Vector3::get_normalized
                                      (UVar12,&UStack_1fc.m_UnityRuntimeReferenceData.cachedPtr);
                            if ((*(UnityEngine_Component **)(iVar3 + 0x24) !=
                                 (UnityEngine_Component *)0x0) &&
                               (pUVar5 = UnityEngine.Component::get_transform
                                                   (*(UnityEngine_Component **)(iVar3 + 0x24),
                                                    (void *)0x0),
                               pUVar5 != (UnityEngine_Transform *)0x0)) {
                              UVar12 = UnityEngine.Transform::get_position(&UStack_1fc,pUVar5);
                              uVar40 = 0;
                              b_04.y = (float)extraout_s4_06;
                              b_04.x = (float)extraout_s3_09;
                              b_04.z = extraout_s5_07;
                              UVar12 = UnityEngine.Vector3::op_Subtraction
                                                 (auStack_214 + 0xc,UVar12,b_04,(void *)0x0);
                              UStack_108.z = fStack_200;
                              UStack_108.x = (float)auStack_214._12_4_;
                              UStack_108.y = (float)auStack_214._16_4_;
                              UnityEngine.Vector3::get_magnitude(UVar12,&UStack_108);
                              if (*(UnityEngine_GameObject **)(iVar3 + 0x108) !=
                                  (UnityEngine_GameObject *)0x0) {
                                pUVar5 = UnityEngine.GameObject::get_transform
                                                   (*(UnityEngine_GameObject **)(iVar3 + 0x108),
                                                    (void *)0x0);
                                if ((*(UnityEngine_Component **)(iVar3 + 0x24) !=
                                     (UnityEngine_Component *)0x0) &&
                                   (pUVar8 = UnityEngine.Component::get_transform
                                                       (*(UnityEngine_Component **)(iVar3 + 0x24),
                                                        (void *)0x0),
                                   pUVar8 != (UnityEngine_Transform *)0x0)) {
                                  auVar29._0_12_ =
                                       UnityEngine.Transform::get_position
                                                 ((UnityEngine_Transform *)auStack_214,pUVar8);
                                  auVar29._12_4_ = extraout_s3_10;
                                  if (pUVar5 != (UnityEngine_Transform *)0x0) {
                                    UnityEngine.Transform::set_position
                                              (pUVar5,auVar29._0_12_,(void *)auStack_214._0_4_);
                                    if ((*(UnityEngine_GameObject **)(iVar3 + 0x108) !=
                                         (UnityEngine_GameObject *)0x0) &&
                                       (pUVar5 = UnityEngine.GameObject::get_transform
                                                           (*(UnityEngine_GameObject **)
                                                             (iVar3 + 0x108),(void *)0x0),
                                       pUVar5 != (UnityEngine_Transform *)0x0)) {
                                      UnityEngine.Transform::LookAt
                                                (pUVar5,auVar29._0_12_,*(void **)(iVar3 + 0x44));
                                      UnityEngine.Mathf::Clamp
                                                ((void *)0x0,auVar29._0_4_,auVar29._4_4_,
                                                 auVar29._8_4_,method_01);
                                      if (*(UnityEngine_GameObject **)(iVar3 + 0x108) !=
                                          (UnityEngine_GameObject *)0x0) {
                                        pUVar5 = UnityEngine.GameObject::get_transform
                                                           (*(UnityEngine_GameObject **)
                                                             (iVar3 + 0x108),(void *)0x0);
                                        if ((*(UnityEngine_GameObject **)(iVar3 + 0x108) !=
                                             (UnityEngine_GameObject *)0x0) &&
                                           (pUVar8 = UnityEngine.GameObject::get_transform
                                                               (*(UnityEngine_GameObject **)
                                                                 (iVar3 + 0x108),(void *)0x0),
                                           pUVar8 != (UnityEngine_Transform *)0x0)) {
                                          UnityEngine.Transform::get_localScale
                                                    ((UnityEngine_Transform *)(auStack_22c + 0xc),
                                                     pUVar8);
                                          if ((*(UnityEngine_GameObject **)(iVar3 + 0x108) !=
                                               (UnityEngine_GameObject *)0x0) &&
                                             (pUVar8 = UnityEngine.GameObject::get_transform
                                                                 (*(UnityEngine_GameObject **)
                                                                   (iVar3 + 0x108),(void *)0x0),
                                             pUVar8 != (UnityEngine_Transform *)0x0)) {
                                            auVar30._0_12_ =
                                                 UnityEngine.Transform::get_localScale
                                                           ((UnityEngine_Transform *)auStack_22c,
                                                            pUVar8);
                                            auVar30._12_4_ = x_00;
                                            auVar31._4_12_ = auVar30._4_12_;
                                            auVar31._0_4_ = extraout_r0_05 / 40.0;
                                            uStack_234 = 0;
                                            pvStack_238 = (void *)0x0;
                                            uStack_230 = 0;
                                            UnityEngine.Vector3::_ctor
                                                      (auVar31._0_12_,x_00,y_01,z_01,&pvStack_238);
                                            if (pUVar5 != (UnityEngine_Transform *)0x0) {
                                              uVar4 = 0;
                                              UnityEngine.Transform::set_localScale
                                                        (pUVar5,auVar31._0_12_,pvStack_238);
                                              __this_04.m_Normal.z = (float)UStack_1fc.klass;
                                              __this_04.m_Normal.y = (float)uVar4;
                                              __this_04.m_FaceID = (int)UStack_1fc.monitor;
                                              __this_04.m_Distance =
                                                   (float)UStack_1fc.m_UnityRuntimeReferenceData.
                                                          instanceID;
                                              __this_04.m_UV.x = (float)uVar40;
                                              __this_04.m_UV.y = (float)pvVar10;
                                              __this_04.m_Collider = (UnityEngine_Collider *)uVar41;
                                              __this_04.m_Point.y = 0.0;
                                              __this_04.m_Point.x = (float)&UStack_9c;
                                              __this_04.m_Normal.x = (float)extraout_r3_01;
                                              __this_04.m_Point.z = (float)extraout_r2;
                                              pUVar9 = UnityEngine.RaycastHit::get_collider
                                                                 (__this_04,in_stack_fffffc3c);
                                              bVar2 = UnityEngine.Object::op_Inequality
                                                                ((void *)0x0,
                                                                 (UnityEngine_Object *)pUVar9,
                                                                 (UnityEngine_Object *)0x0,
                                                                 (void *)0x0);
                                              if (bVar2) {
                                                if (*(UnityEngine_GameObject **)(iVar3 + 0x108) ==
                                                    (UnityEngine_GameObject *)0x0)
                                                goto LAB_000d72c6;
                                                pUVar5 = UnityEngine.GameObject::get_transform
                                                                   (*(UnityEngine_GameObject **)
                                                                     (iVar3 + 0x108),(void *)0x0);
                                                if ((*(UnityEngine_GameObject **)(iVar3 + 0x108) ==
                                                     (UnityEngine_GameObject *)0x0) ||
                                                   (pUVar8 = UnityEngine.GameObject::get_transform
                                                                       (*(UnityEngine_GameObject **)
                                                                         (iVar3 + 0x108),(void *)0x0
                                                                       ),
                                                   pUVar8 == (UnityEngine_Transform *)0x0))
                                                goto LAB_000d72c6;
                                                UnityEngine.Transform::get_localScale
                                                          ((UnityEngine_Transform *)
                                                           (auStack_250 + 0xc),pUVar8);
                                                if ((*(UnityEngine_GameObject **)(iVar3 + 0x108) ==
                                                     (UnityEngine_GameObject *)0x0) ||
                                                   (pUVar8 = UnityEngine.GameObject::get_transform
                                                                       (*(UnityEngine_GameObject **)
                                                                         (iVar3 + 0x108),(void *)0x0
                                                                       ),
                                                   pUVar8 == (UnityEngine_Transform *)0x0))
                                                goto LAB_000d72c6;
                                                auVar32._0_12_ =
                                                     UnityEngine.Transform::get_localScale
                                                               ((UnityEngine_Transform *)auStack_250
                                                                ,pUVar8);
                                                auVar32._12_4_ = x_01;
                                                auVar33._4_12_ = auVar32._4_12_;
                                                auVar33._0_4_ = extraout_r0_05 / 49.0;
                                                uStack_258 = 0;
                                                pvStack_25c = (void *)0x0;
                                                uStack_254 = 0;
                                                UnityEngine.Vector3::_ctor
                                                          (auVar33._0_12_,x_01,y_02,z_02,
                                                           &pvStack_25c);
                                                if (pUVar5 == (UnityEngine_Transform *)0x0)
                                                goto LAB_000d72c6;
                                                UnityEngine.Transform::set_localScale
                                                          (pUVar5,auVar33._0_12_,pvStack_25c);
                                              }
                                              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                                              auVar34._0_8_ = extraout_var_01._0_8_ << 0x20;
                                              auVar34._12_4_ = extraout_var_01._8_4_;
                                              auVar34._8_4_ = *(undefined4 *)(iVar3 + 0x118);
                                              auVar35._4_12_ = auVar34._4_12_;
                                              auVar35._0_4_ = 0x3cf5c28f;
                                              auVar36._0_8_ = auVar35._0_8_;
                                              auVar36._8_8_ =
                                                   FloatVectorSub(CONCAT44(extraout_r0_06,
                                                                           extraout_r0_06),
                                                                  auVar34._8_8_,2,0x20);
                                              fVar7 = extraout_r0_06;
                                              if (0.03 < (float)auVar36._8_8_) {
                                                b_05.x = (undefined4)
                                                         ((ulonglong)auVar36._8_8_ >> 0x20);
                                                b_05.y = (float)extraout_s4_07;
                                                b_05.z = extraout_s5_08;
                                                UnityEngine.Vector3::op_Subtraction
                                                          (&UStack_274.m_UnityRuntimeReferenceData.
                                                            cachedPtr,auVar36._0_12_,b_05,
                                                           (void *)0x0);
                                                if (*(void **)(iVar3 + 0x1c) == (void *)0x0)
                                                goto LAB_000d72c6;
                                                UVar12 = UnityEngine.Transform::get_position
                                                                   (&UStack_274,
                                                                    *(void **)(iVar3 + 0x1c));
                                                b_06.y = (float)extraout_s4_08;
                                                b_06.x = (float)extraout_s3_11;
                                                b_06.z = extraout_s5_09;
                                                UVar12 = UnityEngine.Vector3::op_Subtraction
                                                                   (&UStack_280,UVar12,b_06,
                                                                    (void *)0x0);
                                                UStack_114.z = UStack_280.z;
                                                UStack_114.x = UStack_280.x;
                                                UStack_114.y = UStack_280.y;
                                                UnityEngine.Vector3::get_sqrMagnitude
                                                          (UVar12,&UStack_114);
                                                fVar7 = extraout_r0_07;
                                                if (9.0 < extraout_r0_07) {
                                                  UnityEngine.Time::get_time
                                                            ((void *)0x0,(void *)0x0);
                                                  *(float *)(iVar3 + 0x118) = extraout_r0_08;
                                                  fVar7 = extraout_r0_08;
                                                }
                                              }
LAB_000d6d04:
                                              return SUB41(fVar7,0);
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
                }
              }
            }
            else if ((*(Player **)(iVar3 + 0x40) != (Player *)0x0) &&
                    (__this_06 = Player::GetSkills(*(Player **)(iVar3 + 0x40),(void *)0x0),
                    __this_06 != (PlayerSkill *)0x0)) {
              PlayerSkill::GetSkill(__this_06,0x1b,(void *)0x0);
              if (*(int *)(iVar3 + 0xf0) != 0) {
                auVar14._0_8_ = CONCAT44(extraout_r0_01,extraout_r0_01);
                auVar14._12_4_ = extraout_var._8_4_;
                auVar14._8_4_ = 0x3c8efa35;
                uVar37 = FloatVectorMult(CONCAT44(extraout_s5,
                                                  *(undefined4 *)(*(int *)(iVar3 + 0xf0) + 8)),
                                         auVar14._8_8_,2,0x20);
                if (0.0 < extraout_r0_01) {
                  auVar15._4_12_ = auVar14._4_12_;
                  auVar15._0_4_ = 0xbc8efa35;
                  auVar14._0_8_ = auVar15._0_8_;
                }
                FloatVectorAdd(uVar37,auVar14._0_8_,2);
                if (*(Player **)(iVar3 + 0x40) != (Player *)0x0) {
                  pUVar5 = Player::GetTransform(*(Player **)(iVar3 + 0x40),(void *)0x0);
                  UVar12 = UnityEngine.Vector3::get_up(auStack_28c,(void *)0x0);
                  auVar16._0_12_ =
                       UnityEngine.Vector3::op_UnaryNegation
                                 (&UStack_2a4.m_UnityRuntimeReferenceData.cachedPtr,UVar12,
                                  (void *)0x0);
                  auVar16._12_4_ = angle;
                  if (pUVar5 != (UnityEngine_Transform *)0x0) {
                    auVar17._0_8_ = auVar16._0_8_;
                    auVar17._8_8_ = auVar16._8_8_;
                    UnityEngine.Transform::RotateAround
                              (pUVar5,auVar17._0_12_,angle,
                               UStack_2a4.m_UnityRuntimeReferenceData.cachedPtr);
                    if ((*(Player **)(iVar3 + 0x40) != (Player *)0x0) &&
                       (pUVar5 = Player::GetTransform(*(Player **)(iVar3 + 0x40),(void *)0x0),
                       pUVar5 != (UnityEngine_Transform *)0x0)) {
                      UVar12 = UnityEngine.Transform::get_forward(&UStack_2a4,pUVar5);
                      auStack_120._8_4_ = UStack_2a4.m_UnityRuntimeReferenceData.instanceID;
                      auStack_120._0_4_ = UStack_2a4.klass;
                      auStack_120._4_4_ = UStack_2a4.monitor;
                      UnityEngine.Vector3::get_normalized(UVar12,auStack_2b0);
                      if (*(UnityEngine_Component **)(iVar3 + 0x24) != (UnityEngine_Component *)0x0)
                      {
                        pUVar5 = UnityEngine.Component::get_transform
                                           (*(UnityEngine_Component **)(iVar3 + 0x24),(void *)0x0);
                        if (((*(Player **)(iVar3 + 0x40) != (Player *)0x0) &&
                            (pUVar8 = Player::GetTransform(*(Player **)(iVar3 + 0x40),(void *)0x0),
                            pUVar8 != (UnityEngine_Transform *)0x0)) &&
                           (UVar18 = UnityEngine.Transform::get_rotation
                                               ((UnityEngine_Transform *)(auStack_2cc + 0xc),pUVar8)
                           , pUVar5 != (UnityEngine_Transform *)0x0)) {
                          UnityEngine.Transform::set_rotation
                                    (pUVar5,UVar18,(void *)auStack_2cc._12_4_);
                          if (*(UnityEngine_Component **)(iVar3 + 0x24) !=
                              (UnityEngine_Component *)0x0) {
                            pUVar5 = UnityEngine.Component::get_transform
                                               (*(UnityEngine_Component **)(iVar3 + 0x24),
                                                (void *)0x0);
                            if (*(Player **)(iVar3 + 0x40) != (Player *)0x0) {
                              Player::get_AngleV(*(Player **)(iVar3 + 0x40),(void *)0x0);
                              if ((*(UnityEngine_Component **)(iVar3 + 0x24) !=
                                   (UnityEngine_Component *)0x0) &&
                                 (pUVar8 = UnityEngine.Component::get_transform
                                                     (*(UnityEngine_Component **)(iVar3 + 0x24),
                                                      (void *)0x0),
                                 pUVar8 != (UnityEngine_Transform *)0x0)) {
                                UVar12 = UnityEngine.Transform::get_right
                                                   ((UnityEngine_Transform *)auStack_2cc,pUVar8);
                                UVar12 = UnityEngine.Vector3::op_UnaryNegation
                                                   (auStack_2d8,UVar12,(void *)0x0);
                                axis.z = extraout_s3_00;
                                axis.x = UVar12.y;
                                axis.y = UVar12.z;
                                UnityEngine.Quaternion::AngleAxis
                                          (auStack_2e8,UVar12.x,axis,(void *)0x0);
                                if ((*(UnityEngine_Component **)(iVar3 + 0x24) !=
                                     (UnityEngine_Component *)0x0) &&
                                   (pUVar8 = UnityEngine.Component::get_transform
                                                       (*(UnityEngine_Component **)(iVar3 + 0x24),
                                                        (void *)0x0),
                                   pUVar8 != (UnityEngine_Transform *)0x0)) {
                                  lhs = UnityEngine.Transform::get_rotation(&UStack_2f8,pUVar8);
                                  UVar18.y = (float)extraout_s5_00;
                                  UVar18.x = (float)extraout_s4;
                                  UVar18.z = (float)(int)extraout_d3;
                                  UVar18.w = (float)(int)((ulonglong)extraout_d3 >> 0x20);
                                  UVar18 = UnityEngine.Quaternion::op_Multiply
                                                     (&UStack_314.m_UnityRuntimeReferenceData.
                                                       cachedPtr,lhs,UVar18,(void *)0x0);
                                  if (pUVar5 != (UnityEngine_Transform *)0x0) {
                                    UnityEngine.Transform::set_rotation
                                              (pUVar5,UVar18,
                                               UStack_314.m_UnityRuntimeReferenceData.cachedPtr);
                                    if ((*(UnityEngine_Component **)(iVar3 + 0x24) !=
                                         (UnityEngine_Component *)0x0) &&
                                       (pUVar5 = UnityEngine.Component::get_transform
                                                           (*(UnityEngine_Component **)
                                                             (iVar3 + 0x24),(void *)0x0),
                                       pUVar5 != (UnityEngine_Transform *)0x0)) {
                                      UVar12 = UnityEngine.Transform::get_forward
                                                         (&UStack_314,pUVar5);
                                      auStack_12c._8_4_ =
                                           UStack_314.m_UnityRuntimeReferenceData.instanceID;
                                      auStack_12c._0_4_ = UStack_314.klass;
                                      auStack_12c._4_4_ = UStack_314.monitor;
                                      UnityEngine.Vector3::get_normalized
                                                (UVar12,&UStack_32c.m_UnityRuntimeReferenceData.
                                                         cachedPtr);
                                      if ((*(UnityEngine_Component **)(iVar3 + 0x24) !=
                                           (UnityEngine_Component *)0x0) &&
                                         (pUVar5 = UnityEngine.Component::get_transform
                                                             (*(UnityEngine_Component **)
                                                               (iVar3 + 0x24),(void *)0x0),
                                         pUVar5 != (UnityEngine_Transform *)0x0)) {
                                        auVar19._0_12_ =
                                             UnityEngine.Transform::get_position(&UStack_32c,pUVar5)
                                        ;
                                        __this_00.m_Direction.z = (float)uStack_31c;
                                        __this_00.m_Direction.y =
                                             (float)UStack_32c.m_UnityRuntimeReferenceData.cachedPtr
                                        ;
                                        __this_00.m_Origin.y = (float)UStack_32c.klass;
                                        __this_00.m_Origin.x = (float)&pUStack_b4;
                                        __this_00.m_Origin.z = (float)UStack_32c.monitor;
                                        __this_00.m_Direction.x =
                                             (float)UStack_32c.m_UnityRuntimeReferenceData.
                                                    instanceID;
                                        UVar12.y = (float)extraout_s4_00;
                                        UVar12.x = (float)extraout_s3_01;
                                        UVar12.z = extraout_s5_01;
                                        auVar19._12_4_ = extraout_s3_01;
                                        UnityEngine.Ray::_ctor
                                                  (__this_00,auVar19._0_12_,UVar12,pvStack_318);
                                        pUVar38 = pUStack_a0;
                                        pUVar9 = pUStack_a8;
                                        puVar1 = PTR_DAT_0127cc1c;
                                        fVar7 = auVar19._0_4_;
                                        iVar6 = *(int *)PTR_DAT_0127cc1c;
                                        ray.m_Origin.y = (float)pUStack_b0;
                                        ray.m_Origin.x = (float)pUStack_b4;
                                        ray.m_Origin.z = (float)pUStack_ac;
                                        pUVar11 = pUStack_a4;
                                        if ((*(byte *)(iVar6 + 0xad) & 1) != 0) {
                                          if (*(int *)(iVar6 + 0x60) == 0) {
                                            fVar7 = (float)func_0x00e97f1c();
                                            iVar6 = *(int *)puVar1;
                                          }
                                          in_stack_fffffc3c = pUVar11;
                                        }
                                        iVar6 = *(int *)(iVar6 + 0x50);
                                        pvVar10 = (void *)(1 << (*(uint *)(iVar6 + 0x10) & 0x1f) |
                                                           1 << (*(uint *)(iVar6 + 4) & 0x1f) |
                                                          1 << (*(uint *)(iVar6 + 8) & 0x1f));
                                        pUVar39 = &UStack_e0;
                                        uVar40 = 0x41200000;
                                        uVar4 = 0;
                                        ray.m_Direction.y = (float)pUVar11;
                                        ray.m_Direction.x = (float)pUVar9;
                                        ray.m_Direction.z = (float)pUVar38;
                                        bVar2 = UnityEngine.Physics::Raycast
                                                          ((void *)0x0,ray,pUVar39,fVar7,0x41200000,
                                                           pvVar10);
                                        if (bVar2) {
                                          __this_01.m_Normal.z = (float)pUVar11;
                                          __this_01.m_Normal.y = (float)pUVar9;
                                          __this_01.m_FaceID = (int)pUVar38;
                                          __this_01.m_Distance = (float)pUVar39;
                                          __this_01.m_UV.x = (float)uVar40;
                                          __this_01.m_UV.y = (float)pvVar10;
                                          __this_01.m_Collider = (UnityEngine_Collider *)uVar4;
                                          __this_01.m_Point.y = (float)&UStack_e0;
                                          __this_01.m_Point.x = (float)&uStack_338;
                                          __this_01.m_Point.z =
                                               (float)(int)((ulonglong)extraout_r3 << 0x20);
                                          __this_01.m_Normal.x =
                                               (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20
                                                           );
                                          UnityEngine.RaycastHit::get_point
                                                    (__this_01,in_stack_fffffc3c);
                                        }
                                        else {
                                          if ((*(UnityEngine_Component **)(iVar3 + 0x24) ==
                                               (UnityEngine_Component *)0x0) ||
                                             (pUVar5 = UnityEngine.Component::get_transform
                                                                 (*(UnityEngine_Component **)
                                                                   (iVar3 + 0x24),(void *)0x0),
                                             pUVar5 == (UnityEngine_Transform *)0x0))
                                          goto LAB_000d72c6;
                                          UVar12 = UnityEngine.Transform::get_position
                                                             ((UnityEngine_Transform *)auStack_344,
                                                              pUVar5);
                                          UVar12 = UnityEngine.Vector3::op_Multiply
                                                             (auStack_350,UVar12,d,(void *)0x0);
                                          b.y = (float)extraout_s4_01;
                                          b.x = (float)extraout_s3_02;
                                          b.z = extraout_s5_02;
                                          UnityEngine.Vector3::op_Addition
                                                    (&uStack_35c,UVar12,b,(void *)0x0);
                                          uStack_330 = uStack_354;
                                          uStack_338 = uStack_35c;
                                        }
                                        *(undefined4 *)(iVar3 + 0x4c) = uStack_330;
                                        *(undefined8 *)(iVar3 + 0x44) = uStack_338;
                                        if ((*(UnityEngine_Component **)(iVar3 + 0x24) !=
                                             (UnityEngine_Component *)0x0) &&
                                           (pUVar5 = UnityEngine.Component::get_transform
                                                               (*(UnityEngine_Component **)
                                                                 (iVar3 + 0x24),(void *)0x0),
                                           pUVar5 != (UnityEngine_Transform *)0x0)) {
                                          UVar12 = UnityEngine.Transform::get_position
                                                             ((UnityEngine_Transform *)auStack_368,
                                                              pUVar5);
                                          b_00.y = (float)extraout_s4_02;
                                          b_00.x = (float)extraout_s3_03;
                                          b_00.z = extraout_s5_03;
                                          UVar12 = UnityEngine.Vector3::op_Subtraction
                                                             (&UStack_380.
                                                               m_UnityRuntimeReferenceData.cachedPtr
                                                              ,UVar12,b_00,(void *)0x0);
                                          fStack_130 = fStack_36c;
                                          uStack_138._0_4_ =
                                               (float)UStack_380.m_UnityRuntimeReferenceData.
                                                      cachedPtr;
                                          uStack_138._4_4_ = fStack_370;
                                          UnityEngine.Vector3::get_magnitude(UVar12,&uStack_138);
                                          if (*(UnityEngine_GameObject **)(iVar3 + 0x108) !=
                                              (UnityEngine_GameObject *)0x0) {
                                            pUVar5 = UnityEngine.GameObject::get_transform
                                                               (*(UnityEngine_GameObject **)
                                                                 (iVar3 + 0x108),(void *)0x0);
                                            if ((*(UnityEngine_Component **)(iVar3 + 0x24) !=
                                                 (UnityEngine_Component *)0x0) &&
                                               (pUVar8 = UnityEngine.Component::get_transform
                                                                   (*(UnityEngine_Component **)
                                                                     (iVar3 + 0x24),(void *)0x0),
                                               pUVar8 != (UnityEngine_Transform *)0x0)) {
                                              auVar20._0_12_ =
                                                   UnityEngine.Transform::get_position
                                                             (&UStack_380,pUVar8);
                                              auVar20._12_4_ = extraout_s3_04;
                                              if (pUVar5 != (UnityEngine_Transform *)0x0) {
                                                UnityEngine.Transform::set_position
                                                          (pUVar5,auVar20._0_12_,UStack_380.klass);
                                                if ((*(UnityEngine_GameObject **)(iVar3 + 0x108) !=
                                                     (UnityEngine_GameObject *)0x0) &&
                                                   (pUVar5 = UnityEngine.GameObject::get_transform
                                                                       (*(UnityEngine_GameObject **)
                                                                         (iVar3 + 0x108),(void *)0x0
                                                                       ),
                                                   pUVar5 != (UnityEngine_Transform *)0x0)) {
                                                  UnityEngine.Transform::LookAt
                                                            (pUVar5,auVar20._0_12_,
                                                             *(void **)(iVar3 + 0x44));
                                                  UnityEngine.Mathf::Clamp
                                                            ((void *)0x0,auVar20._0_4_,auVar20._4_4_
                                                             ,auVar20._8_4_,method_00);
                                                  if (*(UnityEngine_GameObject **)(iVar3 + 0x108) !=
                                                      (UnityEngine_GameObject *)0x0) {
                                                    pUVar5 = UnityEngine.GameObject::get_transform
                                                                       (*(UnityEngine_GameObject **)
                                                                         (iVar3 + 0x108),(void *)0x0
                                                                       );
                                                    if ((*(UnityEngine_GameObject **)(iVar3 + 0x108)
                                                         != (UnityEngine_GameObject *)0x0) &&
                                                       (pUVar8 = UnityEngine.GameObject::
                                                                 get_transform(*(
                                                  UnityEngine_GameObject **)(iVar3 + 0x108),
                                                  (void *)0x0),
                                                  pUVar8 != (UnityEngine_Transform *)0x0)) {
                                                    UnityEngine.Transform::get_localScale
                                                              ((UnityEngine_Transform *)
                                                               (auStack_398 + 0xc),pUVar8);
                                                    if ((*(UnityEngine_GameObject **)(iVar3 + 0x108)
                                                         != (UnityEngine_GameObject *)0x0) &&
                                                       (pUVar8 = UnityEngine.GameObject::
                                                                 get_transform(*(
                                                  UnityEngine_GameObject **)(iVar3 + 0x108),
                                                  (void *)0x0),
                                                  pUVar8 != (UnityEngine_Transform *)0x0)) {
                                                    auVar21._0_12_ =
                                                         UnityEngine.Transform::get_localScale
                                                                   ((UnityEngine_Transform *)
                                                                    auStack_398,pUVar8);
                                                    auVar21._12_4_ = x;
                                                    auVar22._4_12_ = auVar21._4_12_;
                                                    auVar22._0_4_ = extraout_r0_02 / 40.0;
                                                    uStack_3a0 = 0;
                                                    pvStack_3a4 = (void *)0x0;
                                                    uStack_39c = 0;
                                                    UnityEngine.Vector3::_ctor
                                                              (auVar22._0_12_,x,y,z,&pvStack_3a4);
                                                    if (pUVar5 != (UnityEngine_Transform *)0x0) {
                                                      UnityEngine.Transform::set_localScale
                                                                (pUVar5,auVar22._0_12_,pvStack_3a4);
                                                      if (*(Player **)(iVar3 + 0x40) !=
                                                          (Player *)0x0) {
                                                        pUVar5 = Player::GetTransform
                                                                           (*(Player **)
                                                                             (iVar3 + 0x40),
                                                                            (void *)0x0);
                                                        auVar23._0_12_ =
                                                             UnityEngine.Vector3::get_up
                                                                       (apvStack_3b0,(void *)0x0);
                                                        auVar23._12_4_ = angle_00;
                                                        if (pUVar5 != (UnityEngine_Transform *)0x0)
                                                        {
                                                          auVar24._0_8_ = auVar23._0_8_;
                                                          auVar24._8_8_ = auVar23._8_8_;
                                                          UnityEngine.Transform::RotateAround
                                                                    (pUVar5,auVar24._0_12_,angle_00,
                                                                     apvStack_3b0[0]);
                                                          fVar7 = extraout_r0_03;
                                                          goto LAB_000d6d04;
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
LAB_000d72c6:
      auVar14._0_8_ = func_0x00e899f0();
      *extraout_r2_00 = auVar14._0_8_;
      *(undefined8 **)(extraout_r2_00 + 1) = extraout_r2_00;
      *(undefined4 *)((int)extraout_r2_00 + 0xc) = extraout_r3_02;
      *(int ***)(extraout_r2_00 + 2) = &piStack_20;
      return SUB41(*(undefined4 *)((int)auVar14._0_8_ + 0xf0),0);
    }
    Player::get_LastAttackTimeShared(__this->player,(void *)0x0);
    auVar14._0_8_ =
         FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_r0_00,extraout_r0_00),2,
                        0x20);
    bVar2 = __this->attackFrenquency < (float)auVar14._0_8_;
  }
  return bVar2;
}
