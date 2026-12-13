// FlyGrenadeLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FlyGrenadeLauncher__Attack (FlyGrenadeLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xaeb74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeLauncher::Attack(FlyGrenadeLauncher *__this,float deltaTime,void *method)

{
  byte id;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  float extraout_r0;
  FlyGrenadeLauncher *pFVar4;
  UnityEngine_Transform *pUVar5;
  GameApp *pGVar6;
  UserState *__this_02;
  UnityEngine_Object *pUVar7;
  Prime31_ThreadingCallbackHelper *pPVar8;
  int iVar9;
  void *method_00;
  UnityEngine_Animation *pUVar10;
  UnityEngine_AnimationState *pUVar11;
  int iVar12;
  UnityEngine_Object *pUVar13;
  int *piVar14;
  GameMode *__this_03;
  Lobby *__this_04;
  FlyGrenadeCreateRequest *__this_05;
  NetworkManager *__this_06;
  System_String *name;
  System_String *path;
  int value;
  void *extraout_r2;
  void *method_01;
  uint extraout_r3;
  int extraout_r3_00;
  int *unaff_r4;
  UnityEngine_Collider *unaff_r8;
  FlyGrenadeLauncher *pFVar15;
  UnityEngine_Object *unaff_r11;
  UnityEngine_GameObject *__this_07;
  float value_00;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar16;
  UnityEngine_Quaternion UVar17;
  undefined8 extraout_d1;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar21 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float d_00;
  undefined4 extraout_s3_04;
  undefined1 extraout_var_00 [12];
  undefined1 auVar26 [16];
  float d_01;
  undefined4 extraout_s3_05;
  undefined1 extraout_var_01 [12];
  undefined1 auVar27 [16];
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s5;
  float z;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 uVar28;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  void *apvStackY_230 [3];
  undefined1 auStackY_224 [12];
  undefined1 auStackY_218 [24];
  undefined1 auStackY_200 [16];
  void *apvStackY_1f0 [3];
  undefined1 auStackY_1e4 [12];
  undefined1 auStackY_1d8 [24];
  UnityEngine_Collider *pUStackY_1c0;
  FlyGrenadeLauncher *pFStackY_1bc;
  UnityEngine_Object *pUStackY_1b8;
  System_String *pSStackY_1b4;
  int iStackY_1b0;
  int iStackY_1ac;
  int *piStackY_1a8;
  undefined4 uStackY_1a4;
  int *piStackY_1a0;
  FlyGrenadeLauncher *pFStackY_19c;
  int iStackY_198;
  int aiStackY_194 [2];
  UnityEngine_Collider *pUVar29;
  FlyGrenadeLauncher *pFVar30;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar31;
  void *pvStack_168;
  undefined4 uStack_164;
  undefined8 uStack_15c;
  float fStack_154;
  undefined1 auStack_150 [20];
  float fStack_13c;
  UnityEngine_Transform UStack_138;
  undefined8 uStack_128;
  undefined1 auStack_120 [12];
  UnityEngine_Transform UStack_114;
  undefined4 uStack_104;
  void *pvStack_100;
  undefined8 uStack_fc;
  float fStack_f4;
  undefined1 auStack_f0 [20];
  int *piStack_dc;
  void *pvStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_cc [4];
  void *pvStack_c8;
  undefined1 auStack_c4 [8];
  void *apvStack_bc [4];
  undefined1 auStack_ac [12];
  int *piStack_a0;
  undefined1 auStack_9c [20];
  int *piStack_88;
  undefined8 uStack_84;
  float fStack_7c;
  undefined8 uStack_78;
  float fStack_70;
  UnityEngine_RaycastHit UStack_6c;
  float fStack_40;
  UnityEngine_Transform *pUStack_3c;
  UnityEngine_Transform *pUStack_38;
  UnityEngine_Collider *pUStack_34;
  UnityEngine_Object *pUStack_30;
  FlyGrenadeLauncher *pFStack_2c;
  
  if (cRam0141c980 == '\0') {
    uVar3 = func_0x00e8e7f8(deltaTime,0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e864(0x800002a6);
    *(undefined4 *)PTR_DAT_0127d228 = uVar3;
    uVar3 = func_0x00e8f1d0(0x5f4);
    *(undefined4 *)PTR_DAT_0127d424 = uVar3;
    uVar3 = func_0x00e8f1d0(0xbc);
    *(undefined4 *)PTR_DAT_0127cdb0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x615);
    *(undefined4 *)PTR_DAT_0127d4a8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x616);
    *(undefined4 *)PTR_DAT_0127d4ac = uVar3;
    cRam0141c980 = '\x01';
  }
  UStack_6c.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_6c.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_6c.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_40 = 0.0;
  UStack_6c.m_Normal.y = 0.0;
  pFStack_2c = (FlyGrenadeLauncher *)0x0;
  uStack_78._0_4_ = 0.0;
  uStack_78._4_4_ = 0.0;
  uStack_84._0_4_ = 0.0;
  uStack_84._4_4_ = 0.0;
  pUStack_30 = (UnityEngine_Object *)0x0;
  fStack_70 = 0.0;
  fStack_7c = 0.0;
  UStack_6c.m_Point.x = 0.0;
  UStack_6c.m_Normal.z = UStack_6c.m_Point.y;
  UStack_6c.m_FaceID = (int)UStack_6c.m_Point.z;
  UStack_6c.m_Distance = UStack_6c.m_Normal.x;
  UStack_6c.m_UV.x = UStack_6c.m_Point.y;
  UStack_6c.m_UV.y = UStack_6c.m_Point.z;
  UStack_6c.m_Collider = (UnityEngine_Collider *)UStack_6c.m_Normal.x;
  pUStack_3c = (UnityEngine_Transform *)UStack_6c.m_Point.y;
  pUStack_38 = (UnityEngine_Transform *)UStack_6c.m_Point.z;
  pUStack_34 = (UnityEngine_Collider *)UStack_6c.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
  pFVar4 = (FlyGrenadeLauncher *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pFVar15 = __this;
  if (__this->player == (Player *)0x0) {
LAB_000b315a:
    func_0x00e899f0();
    piStack_a0 = unaff_r4;
  }
  else {
    pUVar5 = Player::GetTransform(__this->player,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000b315a;
    unaff_r11 = (UnityEngine_Object *)0x0;
    UVar16 = UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_9c + 0xc),pUVar5)
    ;
    if (pFVar4 == (FlyGrenadeLauncher *)0x0) goto LAB_000b315a;
    AudioManager::PlaySoundAt
              ((AudioManager *)pFVar4,*(System_String **)PTR_DAT_0127d424,UVar16,
               (void *)auStack_9c._12_4_);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    unaff_r4 = piStack_88;
    if (pGVar6 == (GameApp *)0x0) goto LAB_000b315a;
    __this_02 = GameApp::GetUserState(pGVar6,(void *)0x0);
    if (__this_02 == (UserState *)0x0) goto LAB_000b315a;
    UserState::UseEnegy(__this_02,__this->enegyConsume,(void *)0x0);
    PlayGunAnimation(__this,*(System_String **)PTR_DAT_0127cdb0,8,method_01);
    pUVar7 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d4a8,(void *)0x0);
    unaff_r11 = (UnityEngine_Object *)0x0;
    if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
      unaff_r11 = pUVar7;
    }
    if (__this->gun == (UnityEngine_GameObject *)0x0) goto LAB_000b315a;
    unaff_r8 = (UnityEngine_Collider *)0x0;
    pUVar5 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000b315a;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_9c,pUVar5);
    UVar17 = UnityEngine.Quaternion::get_identity(auStack_ac,(void *)0x0);
    rotation.x = UVar17.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar7 = UnityEngine.Object::Instantiate
                       ((void *)0x0,unaff_r11,UVar17._0_12_,rotation,(void *)auStack_9c._0_4_);
    pFVar4 = (FlyGrenadeLauncher *)auStack_9c._8_4_;
    if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
      __this->gunfireObj = (UnityEngine_GameObject *)pUVar7;
      piVar14 = piStack_a0;
      if (pUVar7 == (UnityEngine_Object *)0x0) goto LAB_000b3164;
      pFVar4 = (FlyGrenadeLauncher *)
               UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar7,(void *)0x0);
      unaff_r4 = piStack_a0;
      if (__this->gun != (UnityEngine_GameObject *)0x0) {
        pUVar5 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0);
        if (pFVar4 != (FlyGrenadeLauncher *)0x0) {
          UnityEngine.Transform::set_parent((UnityEngine_Transform *)pFVar4,pUVar5,(void *)0x0);
          if (__this->gunfireObj != (UnityEngine_GameObject *)0x0) {
            unaff_r11 = (UnityEngine_Object *)0x0;
            pFVar4 = (FlyGrenadeLauncher *)
                     UnityEngine.GameObject::get_transform(__this->gunfireObj,(void *)0x0);
            UVar17 = UnityEngine.Quaternion::get_identity(apvStack_bc,(void *)0x0);
            if (pFVar4 != (FlyGrenadeLauncher *)0x0) {
              UnityEngine.Transform::set_localRotation
                        ((UnityEngine_Transform *)pFVar4,UVar17,apvStack_bc[0]);
              if ((UnityEngine_Object *)__this->gunfireObj != (UnityEngine_Object *)0x0) {
                UnityEngine.Object::set_name
                          ((UnityEngine_Object *)__this->gunfireObj,
                           *(System_String **)PTR_DAT_0127d4ac,(void *)0x0);
                if (__this->gunfireObj != (UnityEngine_GameObject *)0x0) {
                  pPVar8 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                     (__this->gunfireObj,*(void **)PTR_DAT_0127d228);
                  if (pPVar8 != (Prime31_ThreadingCallbackHelper *)0x0) {
                    pPVar8->_actions = (void *)0x40400000;
                    if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                      fStack_40 = 0.0;
                    }
                    else {
                      _memset(&fStack_40,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                    }
                    if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                      pFVar4 = (FlyGrenadeLauncher *)__this->cameraComponent;
                      unaff_r4 = (int *)0x0;
                      ThirdPersonStandardCameraScript::get_ReticlePosition
                                ((ThirdPersonStandardCameraScript *)auStack_c4,__this->gameCamera);
                      iVar9 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                      if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                        auVar18._0_8_ =
                             ThirdPersonStandardCameraScript::get_ReticlePosition
                                       ((ThirdPersonStandardCameraScript *)auStack_cc,
                                        __this->gameCamera);
                        auVar18._8_8_ = extraout_d1;
                        auVar19._4_12_ = auVar18._4_12_;
                        auVar19._0_4_ = pvStack_c8;
                        uVar28 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                        uStack_d4 = 0;
                        pvStack_d8 = (void *)0x0;
                        auVar20._0_8_ = FloatVectorSub(uVar28,auVar19._0_8_,2,0x20);
                        auVar20._8_8_ = extraout_d1;
                        uStack_d0 = 0;
                        UnityEngine.Vector3::_ctor
                                  (auVar20._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                                   &pvStack_d8);
                        if (pFVar4 != (FlyGrenadeLauncher *)0x0) {
                          unaff_r11 = (UnityEngine_Object *)0x0;
                          UnityEngine.Camera::ScreenToWorldPoint
                                    ((UnityEngine_Camera *)(auStack_f0 + 0xc),auVar20._0_12_,pFVar4)
                          ;
                          if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                            UVar16 = UnityEngine.Transform::get_position
                                               ((UnityEngine_Transform *)auStack_f0,
                                                __this->cameraTransform);
                            b.y = (float)extraout_s4_00;
                            b.x = (float)extraout_s3;
                            b.z = extraout_s5_00;
                            UVar16 = UnityEngine.Vector3::op_Subtraction
                                               (&uStack_fc,UVar16,b,(void *)0x0);
                            fStack_70 = fStack_f4;
                            uStack_78._0_4_ = (float)uStack_fc;
                            uStack_78._4_4_ = uStack_fc._4_4_;
                            UnityEngine.Vector3::get_normalized
                                      (UVar16,&UStack_114.m_UnityRuntimeReferenceData.cachedPtr);
                            unaff_r4 = piStack_dc;
                            pFVar4 = (FlyGrenadeLauncher *)auStack_f0._12_4_;
                            if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                              UVar16 = UnityEngine.Transform::get_position
                                                 (&UStack_114,__this->cameraTransform);
                              UVar16 = UnityEngine.Vector3::op_Multiply
                                                 (auStack_120,UVar16,d,(void *)0x0);
                              b_00.y = (float)extraout_s4_01;
                              b_00.x = (float)extraout_s3_00;
                              b_00.z = extraout_s5_01;
                              auVar21._0_12_ =
                                   UnityEngine.Vector3::op_Addition
                                             (&UStack_138.m_UnityRuntimeReferenceData.cachedPtr,
                                              UVar16,b_00,(void *)0x0);
                              __this_00.m_Direction.z = (float)uStack_104;
                              __this_00.m_Direction.y =
                                   (float)UStack_114.m_UnityRuntimeReferenceData.cachedPtr;
                              __this_00.m_Origin.y =
                                   (float)UStack_138.m_UnityRuntimeReferenceData.cachedPtr;
                              __this_00.m_Origin.x = (float)&fStack_40;
                              __this_00.m_Origin.z = (float)(undefined4)uStack_128;
                              __this_00.m_Direction.x = (float)uStack_128._4_4_;
                              UVar16.y = (float)b_00.y;
                              UVar16.x = (float)extraout_s3_01;
                              UVar16.z = b_00.z;
                              auVar21._12_4_ = extraout_s3_01;
                              UnityEngine.Ray::_ctor(__this_00,auVar21._0_12_,UVar16,pvStack_100);
                              pFVar15 = pFStack_2c;
                              unaff_r11 = pUStack_30;
                              unaff_r8 = pUStack_34;
                              puVar1 = PTR_DAT_0127cc1c;
                              iVar9 = *(int *)PTR_DAT_0127cc1c;
                              ray.m_Origin.y = (float)pUStack_3c;
                              ray.m_Origin.x = fStack_40;
                              pUVar5 = pUStack_38;
                              if ((*(byte *)(iVar9 + 0xad) & 1) != 0) {
                                if (*(int *)(iVar9 + 0x60) == 0) {
                                  auVar21._0_4_ = func_0x00e97f1c();
                                  auVar21._4_12_ = extraout_var;
                                  iVar9 = *(int *)puVar1;
                                }
                              }
                              iVar9 = *(int *)(iVar9 + 0x50);
                              uVar3 = 0x447a0000;
                              hitInfo = &UStack_6c;
                              unaff_r4 = (int *)(1 << (*(uint *)(iVar9 + 0xc) & 0x1f) |
                                                1 << (*(uint *)(iVar9 + 4) & 0x1f));
                              uVar31 = 0;
                              method_00 = (void *)(1 << (*(uint *)(iVar9 + 0x24) & 0x1f) |
                                                   1 << (*(uint *)(iVar9 + 8) & 0x1f) |
                                                   (uint)unaff_r4 |
                                                   1 << (*(uint *)(iVar9 + 0x10) & 0x1f) |
                                                  1 << (*(uint *)(iVar9 + 0x40) & 0x1f));
                              ray.m_Direction.y = (float)unaff_r11;
                              ray.m_Direction.x = (float)unaff_r8;
                              ray.m_Direction.z = (float)pFVar15;
                              ray.m_Origin.z = (float)pUVar5;
                              pUVar29 = unaff_r8;
                              pUVar7 = unaff_r11;
                              pFVar30 = pFVar15;
                              bVar2 = UnityEngine.Physics::Raycast
                                                ((void *)0x0,ray,hitInfo,auVar21._0_4_,0x447a0000,
                                                 method_00);
                              pFVar4 = __this;
                              if (bVar2) {
                                __this_01.m_Normal.z = (float)pUVar7;
                                __this_01.m_Normal.y = (float)pUVar29;
                                __this_01.m_FaceID = (int)pFVar30;
                                __this_01.m_Distance = (float)hitInfo;
                                __this_01.m_UV.x = (float)uVar3;
                                __this_01.m_UV.y = (float)method_00;
                                __this_01.m_Collider = (UnityEngine_Collider *)uVar31;
                                __this_01.m_Point.y = (float)&UStack_6c;
                                __this_01.m_Point.x = (float)&UStack_138;
                                __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                                __this_01.m_Normal.x =
                                     (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                                UnityEngine.RaycastHit::get_point(__this_01,pUVar5);
                              }
                              else {
                                if (__this->cameraTransform == (UnityEngine_Transform *)0x0)
                                goto LAB_000b315a;
                                UnityEngine.Transform::TransformPoint
                                          ((UnityEngine_Transform *)(auStack_150 + 0xc),
                                           auVar21._0_4_,auVar21._4_4_,auVar21._8_4_,
                                           __this->cameraTransform);
                                UStack_138.m_UnityRuntimeReferenceData.instanceID = (int)fStack_13c;
                                UStack_138._0_8_ = auStack_150._12_8_;
                              }
                              (__this->aimTarget).z =
                                   (float)UStack_138.m_UnityRuntimeReferenceData.instanceID;
                              (__this->aimTarget).x = (float)UStack_138.klass;
                              (__this->aimTarget).y = (float)UStack_138.monitor;
                              if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                UVar16 = UnityEngine.Transform::get_position
                                                   ((UnityEngine_Transform *)auStack_150,
                                                    __this->gunfire);
                                b_01.y = (float)extraout_s4_02;
                                b_01.x = (float)extraout_s3_02;
                                b_01.z = extraout_s5_02;
                                UVar16 = UnityEngine.Vector3::op_Subtraction
                                                   (&uStack_15c,UVar16,b_01,(void *)0x0);
                                fStack_7c = fStack_154;
                                uStack_84._0_4_ = (float)uStack_15c;
                                uStack_84._4_4_ = uStack_15c._4_4_;
                                auVar22._0_12_ =
                                     UnityEngine.Vector3::get_normalized(UVar16,&pvStack_168);
                                auVar22._12_4_ = extraout_s3_03;
                                auVar23._4_12_ = auVar22._4_12_;
                                auVar23._0_4_ = 0x3e4ccccd;
                                auVar24._0_8_ = auVar23._0_8_;
                                auVar24._8_4_ = uStack_164;
                                auVar24._12_4_ = extraout_s3_03;
                                auVar25._8_8_ = auVar24._8_8_;
                                auVar25._0_8_ = FloatVectorAdd(auVar25._8_8_,auVar24._0_8_,2);
                                CreateFlyGrenade(__this,auVar25._0_12_,pvStack_168);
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
      goto LAB_000b315a;
    }
  }
  pFVar15->gunfireObj = (UnityEngine_GameObject *)0x0;
  piVar14 = piStack_a0;
LAB_000b3164:
  value_00 = (float)func_0x00e899f0();
  iVar9 = *piVar14;
  value = piVar14[1];
  aiStackY_194[0] = piVar14[4];
  piStackY_1a0 = piVar14 + 5;
  iStackY_198 = piVar14[3] + -0x4c;
  aiStackY_194[1] = 0xb3169;
  pFStackY_19c = pFVar4;
  if (((*(UnityEngine_GameObject **)(iVar9 + 0x28) != (UnityEngine_GameObject *)0x0) &&
      (pUVar10 = UnityEngine.GameObject::get_animation
                           (*(UnityEngine_GameObject **)(iVar9 + 0x28),(void *)0x0),
      pUVar10 != (UnityEngine_Animation *)0x0)) &&
     (pUVar11 = UnityEngine.Animation::get_Item(pUVar10,name,(void *)0x0),
     pUVar11 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::set_time(pUVar11,value_00,(void *)0x0);
    if (((*(UnityEngine_GameObject **)(iVar9 + 0x28) != (UnityEngine_GameObject *)0x0) &&
        (pUVar10 = UnityEngine.GameObject::get_animation
                             (*(UnityEngine_GameObject **)(iVar9 + 0x28),(void *)0x0),
        pUVar10 != (UnityEngine_Animation *)0x0)) &&
       (pUVar11 = UnityEngine.Animation::get_Item(pUVar10,name,(void *)0x0),
       pUVar11 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_wrapMode(pUVar11,value,(void *)0x0);
      if (((*(UnityEngine_GameObject **)(iVar9 + 0x28) != (UnityEngine_GameObject *)0x0) &&
          (pUVar10 = UnityEngine.GameObject::get_animation
                               (*(UnityEngine_GameObject **)(iVar9 + 0x28),(void *)0x0),
          pUVar10 != (UnityEngine_Animation *)0x0)) &&
         (pUVar11 = UnityEngine.Animation::get_Item(pUVar10,name,(void *)0x0),
         pUVar11 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_speed(pUVar11,value_00,(void *)0x3f800000);
        if ((*(UnityEngine_GameObject **)(iVar9 + 0x28) != (UnityEngine_GameObject *)0x0) &&
           (pUVar10 = UnityEngine.GameObject::get_animation
                                (*(UnityEngine_GameObject **)(iVar9 + 0x28),(void *)0x0),
           pUVar10 != (UnityEngine_Animation *)0x0)) {
          if (pcRam01423df4 == (code *)0x0) {
            pcRam01423df4 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                         ,name,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423df4)(pUVar10,name,0);
          return;
        }
      }
    }
  }
  uVar28 = func_0x00e899f0();
  iVar12 = (int)uVar28;
  uStackY_1a4 = 0xb31f5;
  pUStackY_1c0 = unaff_r8;
  pFStackY_1bc = pFVar15;
  pUStackY_1b8 = unaff_r11;
  pSStackY_1b4 = name;
  iStackY_1b0 = iVar9;
  iStackY_1ac = value;
  piStackY_1a8 = aiStackY_194;
  if (cRam0141c984 == '\x01') {
    path = *(System_String **)PTR_DAT_0127d3d0;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e7f8(0x490);
    *(undefined4 *)PTR_DAT_0127d220 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x491);
    *(undefined4 *)PTR_DAT_0127d214 = uVar3;
    uVar3 = func_0x00e8e864(0x800001cb);
    *(undefined4 *)PTR_DAT_0127d238 = uVar3;
    uVar3 = func_0x00e8e864(0x800001cc);
    *(undefined4 *)PTR_DAT_0127d234 = uVar3;
    uVar3 = func_0x00e8e864(0x800001cd);
    *(undefined4 *)PTR_DAT_0127d230 = uVar3;
    path = (System_String *)func_0x00e8f1d0(0x458);
    *(System_String **)PTR_DAT_0127d3d0 = path;
    cRam0141c984 = '\x01';
  }
  pUVar13 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  pUVar7 = (UnityEngine_Object *)0x0;
  if ((pUVar13 != (UnityEngine_Object *)0x0) && (pUVar13->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar7 = pUVar13;
  }
  if (*(void **)(iVar12 + 0x24) != (void *)0x0) {
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStackY_1d8 + 0xc),*(void **)(iVar12 + 0x24));
    if (*(UnityEngine_Component **)(iVar12 + 0x24) != (UnityEngine_Component *)0x0) {
      pUVar5 = UnityEngine.Component::get_transform
                         (*(UnityEngine_Component **)(iVar12 + 0x24),(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UVar16 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStackY_1d8,pUVar5);
        UVar16 = UnityEngine.Vector3::op_Multiply(auStackY_1e4,UVar16,d_00,(void *)0x0);
        b_02.y = (float)extraout_s4_03;
        b_02.x = (float)extraout_s3_04;
        b_02.z = extraout_s5_03;
        UnityEngine.Vector3::op_Subtraction(apvStackY_1f0,UVar16,b_02,(void *)0x0);
        UVar17 = UnityEngine.Quaternion::get_identity(auStackY_200,(void *)0x0);
        rotation_00.x = UVar17.w;
        rotation_00.y = (float)extraout_s4_04;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_04;
        pUVar7 = UnityEngine.Object::Instantiate
                           ((void *)0x0,pUVar7,UVar17._0_12_,rotation_00,apvStackY_1f0[0]);
        puVar1 = PTR_DAT_0127cc1c;
        __this_07 = (UnityEngine_GameObject *)0x0;
        if (pUVar7 != (UnityEngine_Object *)0x0) {
          if (pUVar7->klass != *(void **)PTR_DAT_0127c750) {
            pUVar7 = (UnityEngine_Object *)0x0;
          }
          __this_07 = (UnityEngine_GameObject *)pUVar7;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          UVar17.x = (float)func_0x00e97f1c();
          UVar17.y = (float)extraout_var_00._0_4_;
          UVar17.z = (float)extraout_var_00._4_4_;
          UVar17.w = (float)extraout_var_00._8_4_;
        }
        if (__this_07 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::set_layer
                    (__this_07,*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18),(void *)0x0);
          pPVar8 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                             (__this_07,*(void **)PTR_DAT_0127d238);
          if (pPVar8 != (Prime31_ThreadingCallbackHelper *)0x0) {
            UnityEngine.SphereCollider::set_radius
                      ((UnityEngine_SphereCollider *)pPVar8,UVar17.x,(void *)0x3e4ccccd);
            UnityEngine.Collider::set_isTrigger((UnityEngine_Collider *)pPVar8,true,(void *)0x0);
            pPVar8 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                               (__this_07,*(void **)PTR_DAT_0127d234);
            if (pPVar8 != (Prime31_ThreadingCallbackHelper *)0x0) {
              UnityEngine.Rigidbody::set_useGravity
                        ((UnityEngine_Rigidbody *)pPVar8,false,(void *)0x0);
              pPVar8 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                 (__this_07,*(void **)PTR_DAT_0127d230);
              if (pPVar8 != (Prime31_ThreadingCallbackHelper *)0x0) {
                pPVar8[1].klass = (void *)((ulonglong)uVar28 >> 0x20);
                pPVar8[1].monitor = extraout_r2;
                pPVar8[1].m_UnityRuntimeReferenceData.instanceID = extraout_r3_00;
                pPVar8[2].m_UnityRuntimeReferenceData.instanceID = 0x40400000;
                pPVar8[1]._actions = (void *)0x41200000;
                pPVar8[1].m_UnityRuntimeReferenceData.cachedPtr = *(void **)(iVar12 + 0x60);
                puVar1 = PTR_DAT_0127d220;
                auVar26._4_12_ = UVar17._4_12_;
                auVar26._0_4_ = *(undefined4 *)(iVar12 + 0x80);
                uVar28 = FPToFixed(auVar26._0_8_,0,0,3,0x20);
                pPVar8[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)uVar28;
                pPVar8[2]._currentActions = *(void **)(iVar12 + 0x5c);
                *(undefined1 *)&pPVar8[2]._actions = 1;
                iVar9 = *(int *)puVar1;
                if ((*(byte *)(iVar9 + 0xad) & 1) != 0) {
                  if (*(int *)(iVar9 + 0x60) == 0) {
                    func_0x00e97f1c();
                  }
                  iVar9 = *(int *)puVar1;
                }
                piVar14 = *(int **)(iVar9 + 0x50);
                iVar9 = *piVar14;
                *(char *)&pPVar8->_currentActions = (char)iVar9;
                puVar1 = PTR_DAT_0127cb14;
                *piVar14 = (iVar9 + 1) % 100;
                iVar9 = *(int *)puVar1;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar6 != (GameApp *)0x0) &&
                   (__this_03 = GameApp::GetGameMode(pGVar6,(void *)0x0),
                   __this_03 != (GameMode *)0x0)) {
                  bVar2 = GameMode::IsMultiPlayer(__this_03,(void *)0x0);
                  if (!bVar2) {
                    return;
                  }
                  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  __this_04 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                  if (__this_04 != (Lobby *)0x0) {
                    iVar9 = Lobby::GetChannelID(__this_04,(void *)0x0);
                    if (*(void **)(iVar12 + 0x24) != (void *)0x0) {
                      id = *(byte *)&pPVar8->_currentActions;
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStackY_218 + 0xc),
                                 *(void **)(iVar12 + 0x24));
                      if ((*(UnityEngine_Component **)(iVar12 + 0x24) !=
                           (UnityEngine_Component *)0x0) &&
                         (pUVar5 = UnityEngine.Component::get_transform
                                             (*(UnityEngine_Component **)(iVar12 + 0x24),(void *)0x0
                                             ), pUVar5 != (UnityEngine_Transform *)0x0)) {
                        UVar16 = UnityEngine.Transform::get_forward
                                           ((UnityEngine_Transform *)auStackY_218,pUVar5);
                        UVar16 = UnityEngine.Vector3::op_Multiply
                                           (auStackY_224,UVar16,d_01,(void *)0x0);
                        b_03.y = (float)extraout_s4_05;
                        b_03.x = (float)extraout_s3_05;
                        b_03.z = extraout_s5_05;
                        UnityEngine.Vector3::op_Subtraction(apvStackY_230,UVar16,b_03,(void *)0x0);
                        __this_05 = (FlyGrenadeCreateRequest *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d214);
                        auVar27._4_12_ = extraout_var_01;
                        auVar27._0_4_ = extraout_s0;
                        dir.x = extraout_var_01._8_4_;
                        dir.y = (float)extraout_s4_06;
                        dir.z = extraout_s5_06;
                        FlyGrenadeCreateRequest::_ctor
                                  (__this_05,iVar9,id,auVar27._0_12_,dir,apvStackY_230[0]);
                        iVar9 = *(int *)puVar1;
                        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar6 != (GameApp *)0x0) &&
                           (__this_06 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
                           __this_06 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(__this_06,__this_05,(void *)0x0);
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
  uVar3 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar3);
  return;
}
