// FlyGrenadeLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FlyGrenadeLauncher__DamageBoothByArmor (FlyGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xaeae8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeLauncher::DamageBoothByArmor(FlyGrenadeLauncher *__this,void *method)

{
  byte id;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  bool bVar2;
  PlayerSkill *pPVar3;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  FlyGrenadeLauncher *__this_02;
  undefined4 uVar4;
  float extraout_r0_02;
  FlyGrenadeLauncher *pFVar5;
  UnityEngine_Transform *pUVar6;
  GameApp *pGVar7;
  UserState *__this_03;
  UnityEngine_Object *pUVar8;
  Prime31_ThreadingCallbackHelper *pPVar9;
  int iVar10;
  void *method_00;
  UnityEngine_Animation *pUVar11;
  UnityEngine_AnimationState *pUVar12;
  int iVar13;
  UnityEngine_Object *pUVar14;
  GameMode *__this_04;
  Lobby *__this_05;
  FlyGrenadeCreateRequest *__this_06;
  NetworkManager *__this_07;
  System_String *name;
  System_String *path;
  int value;
  void *extraout_r2;
  void *method_01;
  uint extraout_r3;
  int extraout_r3_00;
  int *piVar15;
  UnityEngine_Collider *unaff_r8;
  FlyGrenadeLauncher *pFVar16;
  UnityEngine_Object *unaff_r11;
  UnityEngine_GameObject *__this_08;
  float value_00;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar17;
  UnityEngine_Quaternion UVar18;
  undefined8 extraout_d1;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar22 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float d_00;
  undefined4 extraout_s3_04;
  undefined1 extraout_var_00 [12];
  undefined1 auVar27 [16];
  float d_01;
  undefined4 extraout_s3_05;
  undefined1 extraout_var_01 [12];
  undefined1 auVar28 [16];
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
  undefined8 unaff_d8;
  undefined8 uVar29;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  void *apvStackY_258 [3];
  undefined1 auStackY_24c [12];
  undefined1 auStackY_240 [24];
  undefined1 auStackY_228 [16];
  void *apvStackY_218 [3];
  undefined1 auStackY_20c [12];
  undefined1 auStackY_200 [24];
  UnityEngine_Collider *pUStackY_1e8;
  FlyGrenadeLauncher *pFStackY_1e4;
  UnityEngine_Object *pUStackY_1e0;
  System_String *pSStackY_1dc;
  int iStackY_1d8;
  int iStackY_1d4;
  int *piStackY_1d0;
  undefined4 uStackY_1cc;
  int *piStackY_1c8;
  FlyGrenadeLauncher *pFStackY_1c4;
  int iStackY_1c0;
  int aiStackY_1bc [2];
  UnityEngine_Collider *pUVar30;
  FlyGrenadeLauncher *pFVar31;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar32;
  void *pvStack_190;
  undefined4 uStack_18c;
  undefined8 uStack_184;
  float fStack_17c;
  undefined1 auStack_178 [20];
  float fStack_164;
  UnityEngine_Transform UStack_160;
  undefined8 uStack_150;
  undefined1 auStack_148 [12];
  UnityEngine_Transform UStack_13c;
  undefined4 uStack_12c;
  void *pvStack_128;
  undefined8 uStack_124;
  float fStack_11c;
  undefined1 auStack_118 [20];
  int *piStack_104;
  void *pvStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined1 auStack_f4 [4];
  void *pvStack_f0;
  undefined1 auStack_ec [8];
  void *apvStack_e4 [4];
  undefined1 auStack_d4 [12];
  int *piStack_c8;
  undefined1 auStack_c4 [20];
  int *piStack_b0;
  undefined8 uStack_ac;
  float fStack_a4;
  undefined8 uStack_a0;
  float fStack_98;
  UnityEngine_RaycastHit UStack_94;
  float fStack_68;
  UnityEngine_Transform *pUStack_64;
  UnityEngine_Transform *pUStack_60;
  UnityEngine_Collider *pUStack_5c;
  UnityEngine_Object *pUStack_58;
  FlyGrenadeLauncher *pFStack_54;
  undefined8 uStack_50;
  
  Weapon::DamageBoothByArmor((Weapon *)__this,(void *)0x0);
  if (__this->player != (Player *)0x0) {
    unaff_d8._0_4_ = __this->damage;
    pPVar3 = Player::GetSkills(__this->player,(void *)0x0);
    if (pPVar3 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar3,0x10,(void *)0x0);
      uVar29 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar29 = FloatVectorMult(unaff_d8,uVar29,2,0x20);
      __this->damage = (float)uVar29;
      return;
    }
  }
  uVar29 = func_0x00e899f0();
  pPVar3 = (PlayerSkill *)((ulonglong)uVar29 >> 0x20);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar29,pPVar3,(void *)0x0);
  if (pPVar3 != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(pPVar3,0x10,(void *)0x0);
    uVar29 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
    FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar29,2,0x20);
    return;
  }
  __this_02 = (FlyGrenadeLauncher *)func_0x00e899f0();
  uStack_50 = unaff_d8;
  if (cRam0141c980 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e864(0x800002a6);
    *(undefined4 *)PTR_DAT_0127d228 = uVar4;
    uVar4 = func_0x00e8f1d0(0x5f4);
    *(undefined4 *)PTR_DAT_0127d424 = uVar4;
    uVar4 = func_0x00e8f1d0(0xbc);
    *(undefined4 *)PTR_DAT_0127cdb0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x615);
    *(undefined4 *)PTR_DAT_0127d4a8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x616);
    *(undefined4 *)PTR_DAT_0127d4ac = uVar4;
    cRam0141c980 = '\x01';
  }
  UStack_94.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_94.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_94.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_68 = 0.0;
  UStack_94.m_Normal.y = 0.0;
  pFStack_54 = (FlyGrenadeLauncher *)0x0;
  uStack_a0._0_4_ = 0.0;
  uStack_a0._4_4_ = 0.0;
  uStack_ac._0_4_ = 0.0;
  uStack_ac._4_4_ = 0.0;
  pUStack_58 = (UnityEngine_Object *)0x0;
  fStack_98 = 0.0;
  fStack_a4 = 0.0;
  UStack_94.m_Point.x = 0.0;
  UStack_94.m_Normal.z = UStack_94.m_Point.y;
  UStack_94.m_FaceID = (int)UStack_94.m_Point.z;
  UStack_94.m_Distance = UStack_94.m_Normal.x;
  UStack_94.m_UV.x = UStack_94.m_Point.y;
  UStack_94.m_UV.y = UStack_94.m_Point.z;
  UStack_94.m_Collider = (UnityEngine_Collider *)UStack_94.m_Normal.x;
  pUStack_64 = (UnityEngine_Transform *)UStack_94.m_Point.y;
  pUStack_60 = (UnityEngine_Transform *)UStack_94.m_Point.z;
  pUStack_5c = (UnityEngine_Collider *)UStack_94.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_02->lastAttackTime = extraout_r0_02;
  Weapon::SetLastAttackTimeShared((Weapon *)__this_02,(void *)0x0);
  pFVar5 = (FlyGrenadeLauncher *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
  piVar15 = (int *)0x0;
  pFVar16 = __this_02;
  if (__this_02->player == (Player *)0x0) {
LAB_000b315a:
    func_0x00e899f0();
  }
  else {
    pUVar6 = Player::GetTransform(__this_02->player,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_000b315a;
    unaff_r11 = (UnityEngine_Object *)0x0;
    UVar17 = UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_c4 + 0xc),pUVar6)
    ;
    if (pFVar5 == (FlyGrenadeLauncher *)0x0) goto LAB_000b315a;
    AudioManager::PlaySoundAt
              ((AudioManager *)pFVar5,*(System_String **)PTR_DAT_0127d424,UVar17,
               (void *)auStack_c4._12_4_);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    piVar15 = piStack_b0;
    if (pGVar7 == (GameApp *)0x0) goto LAB_000b315a;
    __this_03 = GameApp::GetUserState(pGVar7,(void *)0x0);
    if (__this_03 == (UserState *)0x0) goto LAB_000b315a;
    UserState::UseEnegy(__this_03,__this_02->enegyConsume,(void *)0x0);
    PlayGunAnimation(__this_02,*(System_String **)PTR_DAT_0127cdb0,8,method_01);
    pUVar8 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d4a8,(void *)0x0);
    unaff_r11 = (UnityEngine_Object *)0x0;
    if ((pUVar8 != (UnityEngine_Object *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c750)) {
      unaff_r11 = pUVar8;
    }
    if (__this_02->gun == (UnityEngine_GameObject *)0x0) goto LAB_000b315a;
    unaff_r8 = (UnityEngine_Collider *)0x0;
    pUVar6 = UnityEngine.GameObject::get_transform(__this_02->gun,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_000b315a;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_c4,pUVar6);
    UVar18 = UnityEngine.Quaternion::get_identity(auStack_d4,(void *)0x0);
    rotation.x = UVar18.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar8 = UnityEngine.Object::Instantiate
                       ((void *)0x0,unaff_r11,UVar18._0_12_,rotation,(void *)auStack_c4._0_4_);
    piVar15 = piStack_c8;
    pFVar5 = (FlyGrenadeLauncher *)auStack_c4._8_4_;
    if ((pUVar8 != (UnityEngine_Object *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c750)) {
      __this_02->gunfireObj = (UnityEngine_GameObject *)pUVar8;
      if (pUVar8 == (UnityEngine_Object *)0x0) goto LAB_000b3164;
      pFVar5 = (FlyGrenadeLauncher *)
               UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar8,(void *)0x0);
      if (__this_02->gun != (UnityEngine_GameObject *)0x0) {
        pUVar6 = UnityEngine.GameObject::get_transform(__this_02->gun,(void *)0x0);
        if (pFVar5 != (FlyGrenadeLauncher *)0x0) {
          UnityEngine.Transform::set_parent((UnityEngine_Transform *)pFVar5,pUVar6,(void *)0x0);
          if (__this_02->gunfireObj != (UnityEngine_GameObject *)0x0) {
            unaff_r11 = (UnityEngine_Object *)0x0;
            pFVar5 = (FlyGrenadeLauncher *)
                     UnityEngine.GameObject::get_transform(__this_02->gunfireObj,(void *)0x0);
            UVar18 = UnityEngine.Quaternion::get_identity(apvStack_e4,(void *)0x0);
            if (pFVar5 != (FlyGrenadeLauncher *)0x0) {
              UnityEngine.Transform::set_localRotation
                        ((UnityEngine_Transform *)pFVar5,UVar18,apvStack_e4[0]);
              if ((UnityEngine_Object *)__this_02->gunfireObj != (UnityEngine_Object *)0x0) {
                UnityEngine.Object::set_name
                          ((UnityEngine_Object *)__this_02->gunfireObj,
                           *(System_String **)PTR_DAT_0127d4ac,(void *)0x0);
                if (__this_02->gunfireObj != (UnityEngine_GameObject *)0x0) {
                  pPVar9 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                     (__this_02->gunfireObj,*(void **)PTR_DAT_0127d228);
                  if (pPVar9 != (Prime31_ThreadingCallbackHelper *)0x0) {
                    pPVar9->_actions = (void *)0x40400000;
                    if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                      fStack_68 = 0.0;
                    }
                    else {
                      _memset(&fStack_68,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                    }
                    if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                      pFVar5 = (FlyGrenadeLauncher *)__this_02->cameraComponent;
                      piVar15 = (int *)0x0;
                      ThirdPersonStandardCameraScript::get_ReticlePosition
                                ((ThirdPersonStandardCameraScript *)auStack_ec,__this_02->gameCamera
                                );
                      iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                      if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                        auVar19._0_8_ =
                             ThirdPersonStandardCameraScript::get_ReticlePosition
                                       ((ThirdPersonStandardCameraScript *)auStack_f4,
                                        __this_02->gameCamera);
                        auVar19._8_8_ = extraout_d1;
                        auVar20._4_12_ = auVar19._4_12_;
                        auVar20._0_4_ = pvStack_f0;
                        uVar29 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
                        uStack_fc = 0;
                        pvStack_100 = (void *)0x0;
                        auVar21._0_8_ = FloatVectorSub(uVar29,auVar20._0_8_,2,0x20);
                        auVar21._8_8_ = extraout_d1;
                        uStack_f8 = 0;
                        UnityEngine.Vector3::_ctor
                                  (auVar21._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                                   &pvStack_100);
                        if (pFVar5 != (FlyGrenadeLauncher *)0x0) {
                          unaff_r11 = (UnityEngine_Object *)0x0;
                          UnityEngine.Camera::ScreenToWorldPoint
                                    ((UnityEngine_Camera *)(auStack_118 + 0xc),auVar21._0_12_,pFVar5
                                    );
                          if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                            UVar17 = UnityEngine.Transform::get_position
                                               ((UnityEngine_Transform *)auStack_118,
                                                __this_02->cameraTransform);
                            b.y = (float)extraout_s4_00;
                            b.x = (float)extraout_s3;
                            b.z = extraout_s5_00;
                            UVar17 = UnityEngine.Vector3::op_Subtraction
                                               (&uStack_124,UVar17,b,(void *)0x0);
                            fStack_98 = fStack_11c;
                            uStack_a0._0_4_ = (float)uStack_124;
                            uStack_a0._4_4_ = uStack_124._4_4_;
                            UnityEngine.Vector3::get_normalized
                                      (UVar17,&UStack_13c.m_UnityRuntimeReferenceData.cachedPtr);
                            piVar15 = piStack_104;
                            pFVar5 = (FlyGrenadeLauncher *)auStack_118._12_4_;
                            if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                              UVar17 = UnityEngine.Transform::get_position
                                                 (&UStack_13c,__this_02->cameraTransform);
                              UVar17 = UnityEngine.Vector3::op_Multiply
                                                 (auStack_148,UVar17,d,(void *)0x0);
                              b_00.y = (float)extraout_s4_01;
                              b_00.x = (float)extraout_s3_00;
                              b_00.z = extraout_s5_01;
                              auVar22._0_12_ =
                                   UnityEngine.Vector3::op_Addition
                                             (&UStack_160.m_UnityRuntimeReferenceData.cachedPtr,
                                              UVar17,b_00,(void *)0x0);
                              __this_00.m_Direction.z = (float)uStack_12c;
                              __this_00.m_Direction.y =
                                   (float)UStack_13c.m_UnityRuntimeReferenceData.cachedPtr;
                              __this_00.m_Origin.y =
                                   (float)UStack_160.m_UnityRuntimeReferenceData.cachedPtr;
                              __this_00.m_Origin.x = (float)&fStack_68;
                              __this_00.m_Origin.z = (float)(undefined4)uStack_150;
                              __this_00.m_Direction.x = (float)uStack_150._4_4_;
                              UVar17.y = (float)b_00.y;
                              UVar17.x = (float)extraout_s3_01;
                              UVar17.z = b_00.z;
                              auVar22._12_4_ = extraout_s3_01;
                              UnityEngine.Ray::_ctor(__this_00,auVar22._0_12_,UVar17,pvStack_128);
                              pFVar16 = pFStack_54;
                              unaff_r11 = pUStack_58;
                              unaff_r8 = pUStack_5c;
                              puVar1 = PTR_DAT_0127cc1c;
                              iVar10 = *(int *)PTR_DAT_0127cc1c;
                              ray.m_Origin.y = (float)pUStack_64;
                              ray.m_Origin.x = fStack_68;
                              pUVar6 = pUStack_60;
                              if ((*(byte *)(iVar10 + 0xad) & 1) != 0) {
                                if (*(int *)(iVar10 + 0x60) == 0) {
                                  auVar22._0_4_ = func_0x00e97f1c();
                                  auVar22._4_12_ = extraout_var;
                                  iVar10 = *(int *)puVar1;
                                }
                              }
                              iVar10 = *(int *)(iVar10 + 0x50);
                              uVar4 = 0x447a0000;
                              hitInfo = &UStack_94;
                              piVar15 = (int *)(1 << (*(uint *)(iVar10 + 0xc) & 0x1f) |
                                               1 << (*(uint *)(iVar10 + 4) & 0x1f));
                              uVar32 = 0;
                              method_00 = (void *)(1 << (*(uint *)(iVar10 + 0x24) & 0x1f) |
                                                   1 << (*(uint *)(iVar10 + 8) & 0x1f) |
                                                   (uint)piVar15 |
                                                   1 << (*(uint *)(iVar10 + 0x10) & 0x1f) |
                                                  1 << (*(uint *)(iVar10 + 0x40) & 0x1f));
                              ray.m_Direction.y = (float)unaff_r11;
                              ray.m_Direction.x = (float)unaff_r8;
                              ray.m_Direction.z = (float)pFVar16;
                              ray.m_Origin.z = (float)pUVar6;
                              pUVar30 = unaff_r8;
                              pUVar8 = unaff_r11;
                              pFVar31 = pFVar16;
                              bVar2 = UnityEngine.Physics::Raycast
                                                ((void *)0x0,ray,hitInfo,auVar22._0_4_,0x447a0000,
                                                 method_00);
                              pFVar5 = __this_02;
                              if (bVar2) {
                                __this_01.m_Normal.z = (float)pUVar8;
                                __this_01.m_Normal.y = (float)pUVar30;
                                __this_01.m_FaceID = (int)pFVar31;
                                __this_01.m_Distance = (float)hitInfo;
                                __this_01.m_UV.x = (float)uVar4;
                                __this_01.m_UV.y = (float)method_00;
                                __this_01.m_Collider = (UnityEngine_Collider *)uVar32;
                                __this_01.m_Point.y = (float)&UStack_94;
                                __this_01.m_Point.x = (float)&UStack_160;
                                __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                                __this_01.m_Normal.x =
                                     (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                                UnityEngine.RaycastHit::get_point(__this_01,pUVar6);
                              }
                              else {
                                if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0)
                                goto LAB_000b315a;
                                UnityEngine.Transform::TransformPoint
                                          ((UnityEngine_Transform *)(auStack_178 + 0xc),
                                           auVar22._0_4_,auVar22._4_4_,auVar22._8_4_,
                                           __this_02->cameraTransform);
                                UStack_160.m_UnityRuntimeReferenceData.instanceID = (int)fStack_164;
                                UStack_160._0_8_ = auStack_178._12_8_;
                              }
                              (__this_02->aimTarget).z =
                                   (float)UStack_160.m_UnityRuntimeReferenceData.instanceID;
                              (__this_02->aimTarget).x = (float)UStack_160.klass;
                              (__this_02->aimTarget).y = (float)UStack_160.monitor;
                              if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                                UVar17 = UnityEngine.Transform::get_position
                                                   ((UnityEngine_Transform *)auStack_178,
                                                    __this_02->gunfire);
                                b_01.y = (float)extraout_s4_02;
                                b_01.x = (float)extraout_s3_02;
                                b_01.z = extraout_s5_02;
                                UVar17 = UnityEngine.Vector3::op_Subtraction
                                                   (&uStack_184,UVar17,b_01,(void *)0x0);
                                fStack_a4 = fStack_17c;
                                uStack_ac._0_4_ = (float)uStack_184;
                                uStack_ac._4_4_ = uStack_184._4_4_;
                                auVar23._0_12_ =
                                     UnityEngine.Vector3::get_normalized(UVar17,&pvStack_190);
                                auVar23._12_4_ = extraout_s3_03;
                                auVar24._4_12_ = auVar23._4_12_;
                                auVar24._0_4_ = 0x3e4ccccd;
                                auVar25._0_8_ = auVar24._0_8_;
                                auVar25._8_4_ = uStack_18c;
                                auVar25._12_4_ = extraout_s3_03;
                                auVar26._8_8_ = auVar25._8_8_;
                                auVar26._0_8_ = FloatVectorAdd(auVar26._8_8_,auVar25._0_8_,2);
                                CreateFlyGrenade(__this_02,auVar26._0_12_,pvStack_190);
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
  pFVar16->gunfireObj = (UnityEngine_GameObject *)0x0;
LAB_000b3164:
  value_00 = (float)func_0x00e899f0();
  iVar10 = *piVar15;
  value = piVar15[1];
  aiStackY_1bc[0] = piVar15[4];
  piStackY_1c8 = piVar15 + 5;
  iStackY_1c0 = piVar15[3] + -0x4c;
  aiStackY_1bc[1] = 0xb3169;
  pFStackY_1c4 = pFVar5;
  if (((*(UnityEngine_GameObject **)(iVar10 + 0x28) != (UnityEngine_GameObject *)0x0) &&
      (pUVar11 = UnityEngine.GameObject::get_animation
                           (*(UnityEngine_GameObject **)(iVar10 + 0x28),(void *)0x0),
      pUVar11 != (UnityEngine_Animation *)0x0)) &&
     (pUVar12 = UnityEngine.Animation::get_Item(pUVar11,name,(void *)0x0),
     pUVar12 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::set_time(pUVar12,value_00,(void *)0x0);
    if (((*(UnityEngine_GameObject **)(iVar10 + 0x28) != (UnityEngine_GameObject *)0x0) &&
        (pUVar11 = UnityEngine.GameObject::get_animation
                             (*(UnityEngine_GameObject **)(iVar10 + 0x28),(void *)0x0),
        pUVar11 != (UnityEngine_Animation *)0x0)) &&
       (pUVar12 = UnityEngine.Animation::get_Item(pUVar11,name,(void *)0x0),
       pUVar12 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_wrapMode(pUVar12,value,(void *)0x0);
      if (((*(UnityEngine_GameObject **)(iVar10 + 0x28) != (UnityEngine_GameObject *)0x0) &&
          (pUVar11 = UnityEngine.GameObject::get_animation
                               (*(UnityEngine_GameObject **)(iVar10 + 0x28),(void *)0x0),
          pUVar11 != (UnityEngine_Animation *)0x0)) &&
         (pUVar12 = UnityEngine.Animation::get_Item(pUVar11,name,(void *)0x0),
         pUVar12 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_speed(pUVar12,value_00,(void *)0x3f800000);
        if ((*(UnityEngine_GameObject **)(iVar10 + 0x28) != (UnityEngine_GameObject *)0x0) &&
           (pUVar11 = UnityEngine.GameObject::get_animation
                                (*(UnityEngine_GameObject **)(iVar10 + 0x28),(void *)0x0),
           pUVar11 != (UnityEngine_Animation *)0x0)) {
          if (pcRam01423df4 == (code *)0x0) {
            pcRam01423df4 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                         ,name,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423df4)(pUVar11,name,0);
          return;
        }
      }
    }
  }
  uVar29 = func_0x00e899f0();
  iVar13 = (int)uVar29;
  uStackY_1cc = 0xb31f5;
  pUStackY_1e8 = unaff_r8;
  pFStackY_1e4 = pFVar16;
  pUStackY_1e0 = unaff_r11;
  pSStackY_1dc = name;
  iStackY_1d8 = iVar10;
  iStackY_1d4 = value;
  piStackY_1d0 = aiStackY_1bc;
  if (cRam0141c984 == '\x01') {
    path = *(System_String **)PTR_DAT_0127d3d0;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0x490);
    *(undefined4 *)PTR_DAT_0127d220 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x491);
    *(undefined4 *)PTR_DAT_0127d214 = uVar4;
    uVar4 = func_0x00e8e864(0x800001cb);
    *(undefined4 *)PTR_DAT_0127d238 = uVar4;
    uVar4 = func_0x00e8e864(0x800001cc);
    *(undefined4 *)PTR_DAT_0127d234 = uVar4;
    uVar4 = func_0x00e8e864(0x800001cd);
    *(undefined4 *)PTR_DAT_0127d230 = uVar4;
    path = (System_String *)func_0x00e8f1d0(0x458);
    *(System_String **)PTR_DAT_0127d3d0 = path;
    cRam0141c984 = '\x01';
  }
  pUVar14 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  pUVar8 = (UnityEngine_Object *)0x0;
  if ((pUVar14 != (UnityEngine_Object *)0x0) && (pUVar14->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar8 = pUVar14;
  }
  if (*(void **)(iVar13 + 0x24) != (void *)0x0) {
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStackY_200 + 0xc),*(void **)(iVar13 + 0x24));
    if (*(UnityEngine_Component **)(iVar13 + 0x24) != (UnityEngine_Component *)0x0) {
      pUVar6 = UnityEngine.Component::get_transform
                         (*(UnityEngine_Component **)(iVar13 + 0x24),(void *)0x0);
      if (pUVar6 != (UnityEngine_Transform *)0x0) {
        UVar17 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStackY_200,pUVar6);
        UVar17 = UnityEngine.Vector3::op_Multiply(auStackY_20c,UVar17,d_00,(void *)0x0);
        b_02.y = (float)extraout_s4_03;
        b_02.x = (float)extraout_s3_04;
        b_02.z = extraout_s5_03;
        UnityEngine.Vector3::op_Subtraction(apvStackY_218,UVar17,b_02,(void *)0x0);
        UVar18 = UnityEngine.Quaternion::get_identity(auStackY_228,(void *)0x0);
        rotation_00.x = UVar18.w;
        rotation_00.y = (float)extraout_s4_04;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_04;
        pUVar8 = UnityEngine.Object::Instantiate
                           ((void *)0x0,pUVar8,UVar18._0_12_,rotation_00,apvStackY_218[0]);
        puVar1 = PTR_DAT_0127cc1c;
        __this_08 = (UnityEngine_GameObject *)0x0;
        if (pUVar8 != (UnityEngine_Object *)0x0) {
          if (pUVar8->klass != *(void **)PTR_DAT_0127c750) {
            pUVar8 = (UnityEngine_Object *)0x0;
          }
          __this_08 = (UnityEngine_GameObject *)pUVar8;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          UVar18.x = (float)func_0x00e97f1c();
          UVar18.y = (float)extraout_var_00._0_4_;
          UVar18.z = (float)extraout_var_00._4_4_;
          UVar18.w = (float)extraout_var_00._8_4_;
        }
        if (__this_08 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::set_layer
                    (__this_08,*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18),(void *)0x0);
          pPVar9 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                             (__this_08,*(void **)PTR_DAT_0127d238);
          if (pPVar9 != (Prime31_ThreadingCallbackHelper *)0x0) {
            UnityEngine.SphereCollider::set_radius
                      ((UnityEngine_SphereCollider *)pPVar9,UVar18.x,(void *)0x3e4ccccd);
            UnityEngine.Collider::set_isTrigger((UnityEngine_Collider *)pPVar9,true,(void *)0x0);
            pPVar9 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                               (__this_08,*(void **)PTR_DAT_0127d234);
            if (pPVar9 != (Prime31_ThreadingCallbackHelper *)0x0) {
              UnityEngine.Rigidbody::set_useGravity
                        ((UnityEngine_Rigidbody *)pPVar9,false,(void *)0x0);
              pPVar9 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                 (__this_08,*(void **)PTR_DAT_0127d230);
              if (pPVar9 != (Prime31_ThreadingCallbackHelper *)0x0) {
                pPVar9[1].klass = (void *)((ulonglong)uVar29 >> 0x20);
                pPVar9[1].monitor = extraout_r2;
                pPVar9[1].m_UnityRuntimeReferenceData.instanceID = extraout_r3_00;
                pPVar9[2].m_UnityRuntimeReferenceData.instanceID = 0x40400000;
                pPVar9[1]._actions = (void *)0x41200000;
                pPVar9[1].m_UnityRuntimeReferenceData.cachedPtr = *(void **)(iVar13 + 0x60);
                puVar1 = PTR_DAT_0127d220;
                auVar27._4_12_ = UVar18._4_12_;
                auVar27._0_4_ = *(undefined4 *)(iVar13 + 0x80);
                uVar29 = FPToFixed(auVar27._0_8_,0,0,3,0x20);
                pPVar9[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)uVar29;
                pPVar9[2]._currentActions = *(void **)(iVar13 + 0x5c);
                *(undefined1 *)&pPVar9[2]._actions = 1;
                iVar10 = *(int *)puVar1;
                if ((*(byte *)(iVar10 + 0xad) & 1) != 0) {
                  if (*(int *)(iVar10 + 0x60) == 0) {
                    func_0x00e97f1c();
                  }
                  iVar10 = *(int *)puVar1;
                }
                piVar15 = *(int **)(iVar10 + 0x50);
                iVar10 = *piVar15;
                *(char *)&pPVar9->_currentActions = (char)iVar10;
                puVar1 = PTR_DAT_0127cb14;
                *piVar15 = (iVar10 + 1) % 100;
                iVar10 = *(int *)puVar1;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar7 != (GameApp *)0x0) &&
                   (__this_04 = GameApp::GetGameMode(pGVar7,(void *)0x0),
                   __this_04 != (GameMode *)0x0)) {
                  bVar2 = GameMode::IsMultiPlayer(__this_04,(void *)0x0);
                  if (!bVar2) {
                    return;
                  }
                  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  __this_05 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                  if (__this_05 != (Lobby *)0x0) {
                    iVar10 = Lobby::GetChannelID(__this_05,(void *)0x0);
                    if (*(void **)(iVar13 + 0x24) != (void *)0x0) {
                      id = *(byte *)&pPVar9->_currentActions;
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStackY_240 + 0xc),
                                 *(void **)(iVar13 + 0x24));
                      if ((*(UnityEngine_Component **)(iVar13 + 0x24) !=
                           (UnityEngine_Component *)0x0) &&
                         (pUVar6 = UnityEngine.Component::get_transform
                                             (*(UnityEngine_Component **)(iVar13 + 0x24),(void *)0x0
                                             ), pUVar6 != (UnityEngine_Transform *)0x0)) {
                        UVar17 = UnityEngine.Transform::get_forward
                                           ((UnityEngine_Transform *)auStackY_240,pUVar6);
                        UVar17 = UnityEngine.Vector3::op_Multiply
                                           (auStackY_24c,UVar17,d_01,(void *)0x0);
                        b_03.y = (float)extraout_s4_05;
                        b_03.x = (float)extraout_s3_05;
                        b_03.z = extraout_s5_05;
                        UnityEngine.Vector3::op_Subtraction(apvStackY_258,UVar17,b_03,(void *)0x0);
                        __this_06 = (FlyGrenadeCreateRequest *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d214);
                        auVar28._4_12_ = extraout_var_01;
                        auVar28._0_4_ = extraout_s0;
                        dir.x = extraout_var_01._8_4_;
                        dir.y = (float)extraout_s4_06;
                        dir.z = extraout_s5_06;
                        FlyGrenadeCreateRequest::_ctor
                                  (__this_06,iVar10,id,auVar28._0_12_,dir,apvStackY_258[0]);
                        iVar10 = *(int *)puVar1;
                        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                        }
                        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar7 != (GameApp *)0x0) &&
                           (__this_07 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                           __this_07 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(__this_07,__this_06,(void *)0x0);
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
  uVar4 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar4);
  return;
}
