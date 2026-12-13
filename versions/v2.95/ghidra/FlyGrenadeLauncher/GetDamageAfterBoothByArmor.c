// FlyGrenadeLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float FlyGrenadeLauncher__GetDamageAfterBoothByArmor (FlyGrenadeLauncher_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xaeb34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FlyGrenadeLauncher::GetDamageAfterBoothByArmor
                (FlyGrenadeLauncher *__this,PlayerSkill *skill,void *method)

{
  byte id;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  bool bVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  FlyGrenadeLauncher *__this_02;
  undefined4 uVar3;
  float extraout_r0_01;
  FlyGrenadeLauncher *pFVar4;
  UnityEngine_Transform *pUVar5;
  GameApp *pGVar6;
  UserState *__this_03;
  UnityEngine_Object *pUVar7;
  Prime31_ThreadingCallbackHelper *pPVar8;
  int iVar9;
  void *method_00;
  UnityEngine_Animation *pUVar10;
  UnityEngine_AnimationState *pUVar11;
  int iVar12;
  UnityEngine_Object *pUVar13;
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
  int *piVar14;
  UnityEngine_Collider *unaff_r8;
  FlyGrenadeLauncher *pFVar15;
  UnityEngine_Object *unaff_r11;
  UnityEngine_GameObject *__this_08;
  float fVar16;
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
  undefined1 auVar28 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  float d_01;
  undefined4 extraout_s3_05;
  undefined1 extraout_var_03 [12];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 extraout_var_04 [12];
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
  undefined8 uVar31;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  void *apvStackY_244 [3];
  undefined1 auStackY_238 [12];
  undefined1 auStackY_22c [24];
  undefined1 auStackY_214 [16];
  void *apvStackY_204 [3];
  undefined1 auStackY_1f8 [12];
  undefined1 auStackY_1ec [24];
  UnityEngine_Collider *pUStackY_1d4;
  FlyGrenadeLauncher *pFStackY_1d0;
  UnityEngine_Object *pUStackY_1cc;
  System_String *pSStackY_1c8;
  int iStackY_1c4;
  int iStackY_1c0;
  int *piStackY_1bc;
  undefined4 uStackY_1b8;
  int *piStackY_1b4;
  FlyGrenadeLauncher *pFStackY_1b0;
  int iStackY_1ac;
  int aiStackY_1a8 [2];
  UnityEngine_Collider *pUVar32;
  FlyGrenadeLauncher *pFVar33;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar34;
  void *pvStack_17c;
  undefined4 uStack_178;
  undefined8 uStack_170;
  float fStack_168;
  undefined1 auStack_164 [20];
  float fStack_150;
  UnityEngine_Transform UStack_14c;
  undefined8 uStack_13c;
  undefined1 auStack_134 [12];
  UnityEngine_Transform UStack_128;
  undefined4 uStack_118;
  void *pvStack_114;
  undefined8 uStack_110;
  float fStack_108;
  undefined1 auStack_104 [20];
  int *piStack_f0;
  void *pvStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [4];
  void *pvStack_dc;
  undefined1 auStack_d8 [8];
  void *apvStack_d0 [4];
  undefined1 auStack_c0 [12];
  int *piStack_b4;
  undefined1 auStack_b0 [20];
  int *piStack_9c;
  undefined8 uStack_98;
  float fStack_90;
  undefined8 uStack_8c;
  float fStack_84;
  UnityEngine_RaycastHit UStack_80;
  float fStack_54;
  UnityEngine_Transform *pUStack_50;
  UnityEngine_Transform *pUStack_4c;
  UnityEngine_Collider *pUStack_48;
  UnityEngine_Object *pUStack_44;
  FlyGrenadeLauncher *pFStack_40;
  
  Weapon::GetDamageAfterBoothByArmor((Weapon *)__this,skill,(void *)0x0);
  if (skill != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(skill,0x10,(void *)0x0);
    uVar31 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
    uVar31 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar31,2,0x20);
    return (float)uVar31;
  }
  __this_02 = (FlyGrenadeLauncher *)func_0x00e899f0();
  if (cRam0141c980 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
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
  UStack_80.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_80.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_80.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_54 = 0.0;
  UStack_80.m_Normal.y = 0.0;
  pFStack_40 = (FlyGrenadeLauncher *)0x0;
  uStack_8c._0_4_ = 0.0;
  uStack_8c._4_4_ = 0.0;
  uStack_98._0_4_ = 0.0;
  uStack_98._4_4_ = 0.0;
  pUStack_44 = (UnityEngine_Object *)0x0;
  fStack_84 = 0.0;
  fStack_90 = 0.0;
  UStack_80.m_Point.x = 0.0;
  UStack_80.m_Normal.z = UStack_80.m_Point.y;
  UStack_80.m_FaceID = (int)UStack_80.m_Point.z;
  UStack_80.m_Distance = UStack_80.m_Normal.x;
  UStack_80.m_UV.x = UStack_80.m_Point.y;
  UStack_80.m_UV.y = UStack_80.m_Point.z;
  UStack_80.m_Collider = (UnityEngine_Collider *)UStack_80.m_Normal.x;
  pUStack_50 = (UnityEngine_Transform *)UStack_80.m_Point.y;
  pUStack_4c = (UnityEngine_Transform *)UStack_80.m_Point.z;
  pUStack_48 = (UnityEngine_Collider *)UStack_80.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_02->lastAttackTime = extraout_r0_01;
  Weapon::SetLastAttackTimeShared((Weapon *)__this_02,(void *)0x0);
  pFVar4 = (FlyGrenadeLauncher *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
  piVar14 = (int *)0x0;
  pFVar15 = __this_02;
  if (__this_02->player == (Player *)0x0) {
LAB_000b315a:
    func_0x00e899f0();
  }
  else {
    pUVar5 = Player::GetTransform(__this_02->player,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000b315a;
    unaff_r11 = (UnityEngine_Object *)0x0;
    UVar17 = UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_b0 + 0xc),pUVar5)
    ;
    if (pFVar4 == (FlyGrenadeLauncher *)0x0) goto LAB_000b315a;
    AudioManager::PlaySoundAt
              ((AudioManager *)pFVar4,*(System_String **)PTR_DAT_0127d424,UVar17,
               (void *)auStack_b0._12_4_);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    piVar14 = piStack_9c;
    if (pGVar6 == (GameApp *)0x0) goto LAB_000b315a;
    __this_03 = GameApp::GetUserState(pGVar6,(void *)0x0);
    if (__this_03 == (UserState *)0x0) goto LAB_000b315a;
    UserState::UseEnegy(__this_03,__this_02->enegyConsume,(void *)0x0);
    PlayGunAnimation(__this_02,*(System_String **)PTR_DAT_0127cdb0,8,method_01);
    pUVar7 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d4a8,(void *)0x0);
    unaff_r11 = (UnityEngine_Object *)0x0;
    if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
      unaff_r11 = pUVar7;
    }
    if (__this_02->gun == (UnityEngine_GameObject *)0x0) goto LAB_000b315a;
    unaff_r8 = (UnityEngine_Collider *)0x0;
    pUVar5 = UnityEngine.GameObject::get_transform(__this_02->gun,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000b315a;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_b0,pUVar5);
    UVar18 = UnityEngine.Quaternion::get_identity(auStack_c0,(void *)0x0);
    rotation.x = UVar18.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar7 = UnityEngine.Object::Instantiate
                       ((void *)0x0,unaff_r11,UVar18._0_12_,rotation,(void *)auStack_b0._0_4_);
    piVar14 = piStack_b4;
    pFVar4 = (FlyGrenadeLauncher *)auStack_b0._8_4_;
    if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
      __this_02->gunfireObj = (UnityEngine_GameObject *)pUVar7;
      if (pUVar7 == (UnityEngine_Object *)0x0) goto LAB_000b3164;
      pFVar4 = (FlyGrenadeLauncher *)
               UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar7,(void *)0x0);
      if (__this_02->gun != (UnityEngine_GameObject *)0x0) {
        pUVar5 = UnityEngine.GameObject::get_transform(__this_02->gun,(void *)0x0);
        if (pFVar4 != (FlyGrenadeLauncher *)0x0) {
          UnityEngine.Transform::set_parent((UnityEngine_Transform *)pFVar4,pUVar5,(void *)0x0);
          if (__this_02->gunfireObj != (UnityEngine_GameObject *)0x0) {
            unaff_r11 = (UnityEngine_Object *)0x0;
            pFVar4 = (FlyGrenadeLauncher *)
                     UnityEngine.GameObject::get_transform(__this_02->gunfireObj,(void *)0x0);
            UVar18 = UnityEngine.Quaternion::get_identity(apvStack_d0,(void *)0x0);
            if (pFVar4 != (FlyGrenadeLauncher *)0x0) {
              UnityEngine.Transform::set_localRotation
                        ((UnityEngine_Transform *)pFVar4,UVar18,apvStack_d0[0]);
              if ((UnityEngine_Object *)__this_02->gunfireObj != (UnityEngine_Object *)0x0) {
                UnityEngine.Object::set_name
                          ((UnityEngine_Object *)__this_02->gunfireObj,
                           *(System_String **)PTR_DAT_0127d4ac,(void *)0x0);
                if (__this_02->gunfireObj != (UnityEngine_GameObject *)0x0) {
                  pPVar8 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                     (__this_02->gunfireObj,*(void **)PTR_DAT_0127d228);
                  if (pPVar8 != (Prime31_ThreadingCallbackHelper *)0x0) {
                    pPVar8->_actions = (void *)0x40400000;
                    if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                      fStack_54 = 0.0;
                    }
                    else {
                      _memset(&fStack_54,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                    }
                    if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                      pFVar4 = (FlyGrenadeLauncher *)__this_02->cameraComponent;
                      piVar14 = (int *)0x0;
                      ThirdPersonStandardCameraScript::get_ReticlePosition
                                ((ThirdPersonStandardCameraScript *)auStack_d8,__this_02->gameCamera
                                );
                      iVar9 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                      if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                        auVar19._0_8_ =
                             ThirdPersonStandardCameraScript::get_ReticlePosition
                                       ((ThirdPersonStandardCameraScript *)auStack_e0,
                                        __this_02->gameCamera);
                        auVar19._8_8_ = extraout_d1;
                        auVar20._4_12_ = auVar19._4_12_;
                        auVar20._0_4_ = pvStack_dc;
                        uVar31 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                        uStack_e8 = 0;
                        pvStack_ec = (void *)0x0;
                        auVar21._0_8_ = FloatVectorSub(uVar31,auVar20._0_8_,2,0x20);
                        auVar21._8_8_ = extraout_d1;
                        uStack_e4 = 0;
                        UnityEngine.Vector3::_ctor
                                  (auVar21._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                                   &pvStack_ec);
                        if (pFVar4 != (FlyGrenadeLauncher *)0x0) {
                          unaff_r11 = (UnityEngine_Object *)0x0;
                          UnityEngine.Camera::ScreenToWorldPoint
                                    ((UnityEngine_Camera *)(auStack_104 + 0xc),auVar21._0_12_,pFVar4
                                    );
                          if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                            UVar17 = UnityEngine.Transform::get_position
                                               ((UnityEngine_Transform *)auStack_104,
                                                __this_02->cameraTransform);
                            b.y = (float)extraout_s4_00;
                            b.x = (float)extraout_s3;
                            b.z = extraout_s5_00;
                            UVar17 = UnityEngine.Vector3::op_Subtraction
                                               (&uStack_110,UVar17,b,(void *)0x0);
                            fStack_84 = fStack_108;
                            uStack_8c._0_4_ = (float)uStack_110;
                            uStack_8c._4_4_ = uStack_110._4_4_;
                            UnityEngine.Vector3::get_normalized
                                      (UVar17,&UStack_128.m_UnityRuntimeReferenceData.cachedPtr);
                            piVar14 = piStack_f0;
                            pFVar4 = (FlyGrenadeLauncher *)auStack_104._12_4_;
                            if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                              UVar17 = UnityEngine.Transform::get_position
                                                 (&UStack_128,__this_02->cameraTransform);
                              UVar17 = UnityEngine.Vector3::op_Multiply
                                                 (auStack_134,UVar17,d,(void *)0x0);
                              b_00.y = (float)extraout_s4_01;
                              b_00.x = (float)extraout_s3_00;
                              b_00.z = extraout_s5_01;
                              auVar22._0_12_ =
                                   UnityEngine.Vector3::op_Addition
                                             (&UStack_14c.m_UnityRuntimeReferenceData.cachedPtr,
                                              UVar17,b_00,(void *)0x0);
                              __this_00.m_Direction.z = (float)uStack_118;
                              __this_00.m_Direction.y =
                                   (float)UStack_128.m_UnityRuntimeReferenceData.cachedPtr;
                              __this_00.m_Origin.y =
                                   (float)UStack_14c.m_UnityRuntimeReferenceData.cachedPtr;
                              __this_00.m_Origin.x = (float)&fStack_54;
                              __this_00.m_Origin.z = (float)(undefined4)uStack_13c;
                              __this_00.m_Direction.x = (float)uStack_13c._4_4_;
                              UVar17.y = (float)b_00.y;
                              UVar17.x = (float)extraout_s3_01;
                              UVar17.z = b_00.z;
                              auVar22._12_4_ = extraout_s3_01;
                              UnityEngine.Ray::_ctor(__this_00,auVar22._0_12_,UVar17,pvStack_114);
                              pFVar15 = pFStack_40;
                              unaff_r11 = pUStack_44;
                              unaff_r8 = pUStack_48;
                              puVar1 = PTR_DAT_0127cc1c;
                              iVar9 = *(int *)PTR_DAT_0127cc1c;
                              ray.m_Origin.y = (float)pUStack_50;
                              ray.m_Origin.x = fStack_54;
                              pUVar5 = pUStack_4c;
                              if ((*(byte *)(iVar9 + 0xad) & 1) != 0) {
                                if (*(int *)(iVar9 + 0x60) == 0) {
                                  auVar22._0_4_ = func_0x00e97f1c();
                                  auVar22._4_12_ = extraout_var;
                                  iVar9 = *(int *)puVar1;
                                }
                              }
                              iVar9 = *(int *)(iVar9 + 0x50);
                              uVar3 = 0x447a0000;
                              hitInfo = &UStack_80;
                              piVar14 = (int *)(1 << (*(uint *)(iVar9 + 0xc) & 0x1f) |
                                               1 << (*(uint *)(iVar9 + 4) & 0x1f));
                              uVar34 = 0;
                              method_00 = (void *)(1 << (*(uint *)(iVar9 + 0x24) & 0x1f) |
                                                   1 << (*(uint *)(iVar9 + 8) & 0x1f) |
                                                   (uint)piVar14 |
                                                   1 << (*(uint *)(iVar9 + 0x10) & 0x1f) |
                                                  1 << (*(uint *)(iVar9 + 0x40) & 0x1f));
                              ray.m_Direction.y = (float)unaff_r11;
                              ray.m_Direction.x = (float)unaff_r8;
                              ray.m_Direction.z = (float)pFVar15;
                              ray.m_Origin.z = (float)pUVar5;
                              pUVar32 = unaff_r8;
                              pUVar7 = unaff_r11;
                              pFVar33 = pFVar15;
                              bVar2 = UnityEngine.Physics::Raycast
                                                ((void *)0x0,ray,hitInfo,auVar22._0_4_,0x447a0000,
                                                 method_00);
                              pFVar4 = __this_02;
                              if (bVar2) {
                                __this_01.m_Normal.z = (float)pUVar7;
                                __this_01.m_Normal.y = (float)pUVar32;
                                __this_01.m_FaceID = (int)pFVar33;
                                __this_01.m_Distance = (float)hitInfo;
                                __this_01.m_UV.x = (float)uVar3;
                                __this_01.m_UV.y = (float)method_00;
                                __this_01.m_Collider = (UnityEngine_Collider *)uVar34;
                                __this_01.m_Point.y = (float)&UStack_80;
                                __this_01.m_Point.x = (float)&UStack_14c;
                                __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                                __this_01.m_Normal.x =
                                     (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                                UnityEngine.RaycastHit::get_point(__this_01,pUVar5);
                              }
                              else {
                                if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0)
                                goto LAB_000b315a;
                                UnityEngine.Transform::TransformPoint
                                          ((UnityEngine_Transform *)(auStack_164 + 0xc),
                                           auVar22._0_4_,auVar22._4_4_,auVar22._8_4_,
                                           __this_02->cameraTransform);
                                UStack_14c.m_UnityRuntimeReferenceData.instanceID = (int)fStack_150;
                                UStack_14c._0_8_ = auStack_164._12_8_;
                              }
                              (__this_02->aimTarget).z =
                                   (float)UStack_14c.m_UnityRuntimeReferenceData.instanceID;
                              (__this_02->aimTarget).x = (float)UStack_14c.klass;
                              (__this_02->aimTarget).y = (float)UStack_14c.monitor;
                              if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                                UVar17 = UnityEngine.Transform::get_position
                                                   ((UnityEngine_Transform *)auStack_164,
                                                    __this_02->gunfire);
                                b_01.y = (float)extraout_s4_02;
                                b_01.x = (float)extraout_s3_02;
                                b_01.z = extraout_s5_02;
                                UVar17 = UnityEngine.Vector3::op_Subtraction
                                                   (&uStack_170,UVar17,b_01,(void *)0x0);
                                fStack_90 = fStack_168;
                                uStack_98._0_4_ = (float)uStack_170;
                                uStack_98._4_4_ = uStack_170._4_4_;
                                auVar23._0_12_ =
                                     UnityEngine.Vector3::get_normalized(UVar17,&pvStack_17c);
                                auVar23._12_4_ = extraout_s3_03;
                                auVar24._4_12_ = auVar23._4_12_;
                                auVar24._0_4_ = 0x3e4ccccd;
                                auVar25._0_8_ = auVar24._0_8_;
                                auVar25._8_4_ = uStack_178;
                                auVar25._12_4_ = extraout_s3_03;
                                auVar26._8_8_ = auVar25._8_8_;
                                auVar26._0_8_ = FloatVectorAdd(auVar26._8_8_,auVar25._0_8_,2);
                                CreateFlyGrenade(__this_02,auVar26._0_12_,pvStack_17c);
                                return auVar26._0_4_;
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
LAB_000b3164:
  fVar16 = (float)func_0x00e899f0();
  iVar9 = *piVar14;
  value = piVar14[1];
  aiStackY_1a8[0] = piVar14[4];
  piStackY_1b4 = piVar14 + 5;
  iStackY_1ac = piVar14[3] + -0x4c;
  aiStackY_1a8[1] = 0xb3169;
  pFStackY_1b0 = pFVar4;
  if (((*(UnityEngine_GameObject **)(iVar9 + 0x28) != (UnityEngine_GameObject *)0x0) &&
      (pUVar10 = UnityEngine.GameObject::get_animation
                           (*(UnityEngine_GameObject **)(iVar9 + 0x28),(void *)0x0),
      pUVar10 != (UnityEngine_Animation *)0x0)) &&
     (pUVar11 = UnityEngine.Animation::get_Item(pUVar10,name,(void *)0x0),
     pUVar11 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::set_time(pUVar11,fVar16,(void *)0x0);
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
        UnityEngine.AnimationState::set_speed(pUVar11,fVar16,(void *)0x3f800000);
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
          fVar16 = (float)(*pcRam01423df4)(pUVar10,name,0);
          return fVar16;
        }
      }
    }
  }
  uVar31 = func_0x00e899f0();
  iVar12 = (int)uVar31;
  uStackY_1b8 = 0xb31f5;
  pUStackY_1d4 = unaff_r8;
  pFStackY_1d0 = pFVar15;
  pUStackY_1cc = unaff_r11;
  pSStackY_1c8 = name;
  iStackY_1c4 = iVar9;
  iStackY_1c0 = value;
  piStackY_1bc = aiStackY_1a8;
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
              ((UnityEngine_Transform *)(auStackY_1ec + 0xc),*(void **)(iVar12 + 0x24));
    if (*(UnityEngine_Component **)(iVar12 + 0x24) != (UnityEngine_Component *)0x0) {
      pUVar5 = UnityEngine.Component::get_transform
                         (*(UnityEngine_Component **)(iVar12 + 0x24),(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UVar17 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStackY_1ec,pUVar5);
        UVar17 = UnityEngine.Vector3::op_Multiply(auStackY_1f8,UVar17,d_00,(void *)0x0);
        b_02.y = (float)extraout_s4_03;
        b_02.x = (float)extraout_s3_04;
        b_02.z = extraout_s5_03;
        UnityEngine.Vector3::op_Subtraction(apvStackY_204,UVar17,b_02,(void *)0x0);
        UVar18 = UnityEngine.Quaternion::get_identity(auStackY_214,(void *)0x0);
        rotation_00.x = UVar18.w;
        rotation_00.y = (float)extraout_s4_04;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_04;
        pUVar7 = UnityEngine.Object::Instantiate
                           ((void *)0x0,pUVar7,UVar18._0_12_,rotation_00,apvStackY_204[0]);
        puVar1 = PTR_DAT_0127cc1c;
        __this_08 = (UnityEngine_GameObject *)0x0;
        if (pUVar7 != (UnityEngine_Object *)0x0) {
          if (pUVar7->klass != *(void **)PTR_DAT_0127c750) {
            pUVar7 = (UnityEngine_Object *)0x0;
          }
          __this_08 = (UnityEngine_GameObject *)pUVar7;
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
          pPVar8 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                             (__this_08,*(void **)PTR_DAT_0127d238);
          if (pPVar8 != (Prime31_ThreadingCallbackHelper *)0x0) {
            UnityEngine.SphereCollider::set_radius
                      ((UnityEngine_SphereCollider *)pPVar8,UVar18.x,(void *)0x3e4ccccd);
            UnityEngine.Collider::set_isTrigger((UnityEngine_Collider *)pPVar8,true,(void *)0x0);
            pPVar8 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                               (__this_08,*(void **)PTR_DAT_0127d234);
            if (pPVar8 != (Prime31_ThreadingCallbackHelper *)0x0) {
              UnityEngine.Rigidbody::set_useGravity
                        ((UnityEngine_Rigidbody *)pPVar8,false,(void *)0x0);
              pPVar8 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                 (__this_08,*(void **)PTR_DAT_0127d230);
              if (pPVar8 != (Prime31_ThreadingCallbackHelper *)0x0) {
                pPVar8[1].klass = (void *)((ulonglong)uVar31 >> 0x20);
                pPVar8[1].monitor = extraout_r2;
                pPVar8[1].m_UnityRuntimeReferenceData.instanceID = extraout_r3_00;
                pPVar8[2].m_UnityRuntimeReferenceData.instanceID = 0x40400000;
                pPVar8[1]._actions = (void *)0x41200000;
                pPVar8[1].m_UnityRuntimeReferenceData.cachedPtr = *(void **)(iVar12 + 0x60);
                puVar1 = PTR_DAT_0127d220;
                auVar27._4_12_ = UVar18._4_12_;
                auVar27._0_4_ = *(undefined4 *)(iVar12 + 0x80);
                auVar28._8_8_ = UVar18._8_8_;
                auVar28._0_8_ = FPToFixed(auVar27._0_8_,0,0,3,0x20);
                pPVar8[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)auVar28._0_8_;
                pPVar8[2]._currentActions = *(void **)(iVar12 + 0x5c);
                *(undefined1 *)&pPVar8[2]._actions = 1;
                iVar9 = *(int *)puVar1;
                if ((*(byte *)(iVar9 + 0xad) & 1) != 0) {
                  if (*(int *)(iVar9 + 0x60) == 0) {
                    auVar28._0_4_ = func_0x00e97f1c();
                    auVar28._4_12_ = extraout_var_01;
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
                  auVar28._0_4_ = func_0x00e97f1c();
                  auVar28._4_12_ = extraout_var_02;
                }
                pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar6 != (GameApp *)0x0) &&
                   (__this_04 = GameApp::GetGameMode(pGVar6,(void *)0x0),
                   __this_04 != (GameMode *)0x0)) {
                  bVar2 = GameMode::IsMultiPlayer(__this_04,(void *)0x0);
                  if (!bVar2) {
                    return auVar28._0_4_;
                  }
                  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  __this_05 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                  if (__this_05 != (Lobby *)0x0) {
                    iVar9 = Lobby::GetChannelID(__this_05,(void *)0x0);
                    if (*(void **)(iVar12 + 0x24) != (void *)0x0) {
                      id = *(byte *)&pPVar8->_currentActions;
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStackY_22c + 0xc),
                                 *(void **)(iVar12 + 0x24));
                      if ((*(UnityEngine_Component **)(iVar12 + 0x24) !=
                           (UnityEngine_Component *)0x0) &&
                         (pUVar5 = UnityEngine.Component::get_transform
                                             (*(UnityEngine_Component **)(iVar12 + 0x24),(void *)0x0
                                             ), pUVar5 != (UnityEngine_Transform *)0x0)) {
                        UVar17 = UnityEngine.Transform::get_forward
                                           ((UnityEngine_Transform *)auStackY_22c,pUVar5);
                        UVar17 = UnityEngine.Vector3::op_Multiply
                                           (auStackY_238,UVar17,d_01,(void *)0x0);
                        b_03.y = (float)extraout_s4_05;
                        b_03.x = (float)extraout_s3_05;
                        b_03.z = extraout_s5_05;
                        UnityEngine.Vector3::op_Subtraction(apvStackY_244,UVar17,b_03,(void *)0x0);
                        __this_06 = (FlyGrenadeCreateRequest *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d214);
                        auVar29._4_12_ = extraout_var_03;
                        auVar29._0_4_ = extraout_s0;
                        dir.x = extraout_var_03._8_4_;
                        dir.y = (float)extraout_s4_06;
                        dir.z = extraout_s5_06;
                        auVar30._0_12_ = auVar29._0_12_;
                        auVar30._12_4_ = dir.x;
                        FlyGrenadeCreateRequest::_ctor
                                  (__this_06,iVar9,id,auVar30._0_12_,dir,apvStackY_244[0]);
                        iVar9 = *(int *)puVar1;
                        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                          auVar30._0_4_ = func_0x00e97f1c();
                          auVar30._4_12_ = extraout_var_04;
                        }
                        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar6 != (GameApp *)0x0) &&
                           (__this_07 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
                           __this_07 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(__this_07,__this_06,(void *)0x0);
                          return auVar30._0_4_;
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
  fVar16 = (float)(*pcRam014249f4)(uVar3);
  return fVar16;
}
