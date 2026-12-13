// FlyGrenadeLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FlyGrenadeLauncher__GunOff (FlyGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xaea20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeLauncher::GunOff(FlyGrenadeLauncher *__this,void *method)

{
  byte id;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  bool bVar2;
  UnityEngine_GameObject *pUVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  Weapon *pWVar6;
  PlayerSkill *pPVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  FlyGrenadeLauncher *__this_02;
  float extraout_r0_02;
  FlyGrenadeLauncher *pFVar8;
  GameApp *pGVar9;
  UserState *__this_03;
  UnityEngine_Object *pUVar10;
  Prime31_ThreadingCallbackHelper *pPVar11;
  int iVar12;
  void *method_00;
  UnityEngine_Animation *pUVar13;
  UnityEngine_AnimationState *pUVar14;
  int iVar15;
  UnityEngine_Object *pUVar16;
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
  FlyGrenadeLauncher *unaff_r4;
  int *piVar17;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  UnityEngine_Collider *unaff_r8;
  FlyGrenadeLauncher *pFVar18;
  UnityEngine_Object *unaff_r11;
  undefined4 unaff_lr;
  float value_00;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar19;
  UnityEngine_Quaternion UVar20;
  undefined8 extraout_d1;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar24 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float d_00;
  undefined4 extraout_s3_04;
  undefined1 extraout_var_00 [12];
  undefined1 auVar29 [16];
  float d_01;
  undefined4 extraout_s3_05;
  undefined1 extraout_var_01 [12];
  undefined1 auVar30 [16];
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
  undefined8 uVar31;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 dir;
  void *apvStackY_278 [3];
  undefined1 auStackY_26c [12];
  undefined1 auStackY_260 [24];
  undefined1 auStackY_248 [16];
  void *apvStackY_238 [3];
  undefined1 auStackY_22c [12];
  undefined1 auStackY_220 [24];
  UnityEngine_Collider *pUStackY_208;
  FlyGrenadeLauncher *pFStackY_204;
  UnityEngine_Object *pUStackY_200;
  System_String *pSStackY_1fc;
  int iStackY_1f8;
  int iStackY_1f4;
  int *piStackY_1f0;
  undefined4 uStackY_1ec;
  int *piStackY_1e8;
  FlyGrenadeLauncher *pFStackY_1e4;
  int iStackY_1e0;
  int aiStackY_1dc [2];
  UnityEngine_Collider *pUVar32;
  FlyGrenadeLauncher *pFVar33;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar34;
  void *pvStack_1b0;
  undefined4 uStack_1ac;
  undefined8 uStack_1a4;
  float fStack_19c;
  undefined1 auStack_198 [20];
  float fStack_184;
  UnityEngine_Transform UStack_180;
  undefined8 uStack_170;
  undefined1 auStack_168 [12];
  UnityEngine_Transform UStack_15c;
  undefined4 uStack_14c;
  void *pvStack_148;
  undefined8 uStack_144;
  float fStack_13c;
  undefined1 auStack_138 [20];
  int *piStack_124;
  void *pvStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined1 auStack_114 [4];
  void *pvStack_110;
  undefined1 auStack_10c [8];
  void *apvStack_104 [4];
  undefined1 auStack_f4 [12];
  int *piStack_e8;
  undefined1 auStack_e4 [20];
  int *piStack_d0;
  undefined8 uStack_cc;
  float fStack_c4;
  undefined8 uStack_c0;
  float fStack_b8;
  UnityEngine_RaycastHit UStack_b4;
  float fStack_88;
  UnityEngine_Transform *pUStack_84;
  UnityEngine_Transform *pUStack_80;
  UnityEngine_Collider *pUStack_7c;
  UnityEngine_Object *pUStack_78;
  FlyGrenadeLauncher *pFStack_74;
  undefined8 uStack_70;
  undefined4 uStack_10;
  
  Weapon::GunOff((Weapon *)__this,(void *)0x0);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->vfxObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) {
    return;
  }
  pUVar3 = __this->vfxObj;
  uStack_10 = unaff_lr;
  if (pUVar3 != (UnityEngine_GameObject *)0x0) {
UnityEngine_GameObject_SetActive:
    *(undefined4 *)((int)register0x00000054 + -4) = uStack_10;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(FlyGrenadeLauncher **)((int)register0x00000054 + -0x14) = unaff_r4;
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e94)(pUVar3,0);
    return;
  }
  uVar31 = func_0x00e899f0();
  pWVar6 = (Weapon *)uVar31;
  uStack_10 = 0xb2a59;
  if (cRam0141c97c == '\0') {
    uVar4 = func_0x00e8f1d0(0x614);
    *(undefined4 *)PTR_DAT_0127d4a4 = uVar4;
    cRam0141c97c = '\x01';
  }
  Weapon::Init(pWVar6,(Player *)((ulonglong)uVar31 >> 0x20),(void *)0x0);
  if (((pWVar6->gun != (UnityEngine_GameObject *)0x0) &&
      (pUVar5 = UnityEngine.GameObject::get_transform(pWVar6->gun,(void *)0x0),
      pUVar5 != (UnityEngine_Transform *)0x0)) &&
     (pUVar5 = UnityEngine.Transform::Find(pUVar5,*(System_String **)PTR_DAT_0127d4a4,(void *)0x0),
     pUVar5 != (UnityEngine_Transform *)0x0)) {
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar5,(void *)0x0);
    pWVar6[1].klass = pUVar3;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) {
      return;
    }
    pUVar3 = pWVar6[1].klass;
    if (pUVar3 != (UnityEngine_GameObject *)0x0) {
      unaff_r4 = __this;
      unaff_r7 = (int)register0x00000054 + -8;
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0xc);
      goto UnityEngine_GameObject_SetActive;
    }
  }
  pWVar6 = (Weapon *)func_0x00e899f0();
  Weapon::DamageBoothByArmor(pWVar6,(void *)0x0);
  if (pWVar6->player != (Player *)0x0) {
    unaff_d8._0_4_ = pWVar6->damage;
    pPVar7 = Player::GetSkills(pWVar6->player,(void *)0x0);
    if (pPVar7 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar7,0x10,(void *)0x0);
      uVar31 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar31 = FloatVectorMult(unaff_d8,uVar31,2,0x20);
      pWVar6->damage = (float)uVar31;
      return;
    }
  }
  uVar31 = func_0x00e899f0();
  pPVar7 = (PlayerSkill *)((ulonglong)uVar31 >> 0x20);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar31,pPVar7,(void *)0x0);
  if (pPVar7 != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(pPVar7,0x10,(void *)0x0);
    uVar31 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
    FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar31,2,0x20);
    return;
  }
  __this_02 = (FlyGrenadeLauncher *)func_0x00e899f0();
  uStack_70 = unaff_d8;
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
  UStack_b4.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_b4.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_b4.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_88 = 0.0;
  UStack_b4.m_Normal.y = 0.0;
  pFStack_74 = (FlyGrenadeLauncher *)0x0;
  uStack_c0._0_4_ = 0.0;
  uStack_c0._4_4_ = 0.0;
  uStack_cc._0_4_ = 0.0;
  uStack_cc._4_4_ = 0.0;
  pUStack_78 = (UnityEngine_Object *)0x0;
  fStack_b8 = 0.0;
  fStack_c4 = 0.0;
  UStack_b4.m_Point.x = 0.0;
  UStack_b4.m_Normal.z = UStack_b4.m_Point.y;
  UStack_b4.m_FaceID = (int)UStack_b4.m_Point.z;
  UStack_b4.m_Distance = UStack_b4.m_Normal.x;
  UStack_b4.m_UV.x = UStack_b4.m_Point.y;
  UStack_b4.m_UV.y = UStack_b4.m_Point.z;
  UStack_b4.m_Collider = (UnityEngine_Collider *)UStack_b4.m_Normal.x;
  pUStack_84 = (UnityEngine_Transform *)UStack_b4.m_Point.y;
  pUStack_80 = (UnityEngine_Transform *)UStack_b4.m_Point.z;
  pUStack_7c = (UnityEngine_Collider *)UStack_b4.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_02->lastAttackTime = extraout_r0_02;
  Weapon::SetLastAttackTimeShared((Weapon *)__this_02,(void *)0x0);
  pFVar8 = (FlyGrenadeLauncher *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
  piVar17 = (int *)0x0;
  pFVar18 = __this_02;
  if (__this_02->player == (Player *)0x0) {
LAB_000b315a:
    func_0x00e899f0();
  }
  else {
    pUVar5 = Player::GetTransform(__this_02->player,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000b315a;
    unaff_r11 = (UnityEngine_Object *)0x0;
    UVar19 = UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_e4 + 0xc),pUVar5)
    ;
    if (pFVar8 == (FlyGrenadeLauncher *)0x0) goto LAB_000b315a;
    AudioManager::PlaySoundAt
              ((AudioManager *)pFVar8,*(System_String **)PTR_DAT_0127d424,UVar19,
               (void *)auStack_e4._12_4_);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    piVar17 = piStack_d0;
    if (pGVar9 == (GameApp *)0x0) goto LAB_000b315a;
    __this_03 = GameApp::GetUserState(pGVar9,(void *)0x0);
    if (__this_03 == (UserState *)0x0) goto LAB_000b315a;
    UserState::UseEnegy(__this_03,__this_02->enegyConsume,(void *)0x0);
    PlayGunAnimation(__this_02,*(System_String **)PTR_DAT_0127cdb0,8,method_01);
    pUVar10 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d4a8,(void *)0x0);
    unaff_r11 = (UnityEngine_Object *)0x0;
    if ((pUVar10 != (UnityEngine_Object *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127c750)) {
      unaff_r11 = pUVar10;
    }
    if (__this_02->gun == (UnityEngine_GameObject *)0x0) goto LAB_000b315a;
    unaff_r8 = (UnityEngine_Collider *)0x0;
    pUVar5 = UnityEngine.GameObject::get_transform(__this_02->gun,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000b315a;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_e4,pUVar5);
    UVar20 = UnityEngine.Quaternion::get_identity(auStack_f4,(void *)0x0);
    rotation.x = UVar20.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar10 = UnityEngine.Object::Instantiate
                        ((void *)0x0,unaff_r11,UVar20._0_12_,rotation,(void *)auStack_e4._0_4_);
    piVar17 = piStack_e8;
    pFVar8 = (FlyGrenadeLauncher *)auStack_e4._8_4_;
    if ((pUVar10 != (UnityEngine_Object *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127c750)) {
      __this_02->gunfireObj = (UnityEngine_GameObject *)pUVar10;
      if (pUVar10 == (UnityEngine_Object *)0x0) goto LAB_000b3164;
      pFVar8 = (FlyGrenadeLauncher *)
               UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar10,(void *)0x0);
      if (__this_02->gun != (UnityEngine_GameObject *)0x0) {
        pUVar5 = UnityEngine.GameObject::get_transform(__this_02->gun,(void *)0x0);
        if (pFVar8 != (FlyGrenadeLauncher *)0x0) {
          UnityEngine.Transform::set_parent((UnityEngine_Transform *)pFVar8,pUVar5,(void *)0x0);
          if (__this_02->gunfireObj != (UnityEngine_GameObject *)0x0) {
            unaff_r11 = (UnityEngine_Object *)0x0;
            pFVar8 = (FlyGrenadeLauncher *)
                     UnityEngine.GameObject::get_transform(__this_02->gunfireObj,(void *)0x0);
            UVar20 = UnityEngine.Quaternion::get_identity(apvStack_104,(void *)0x0);
            if (pFVar8 != (FlyGrenadeLauncher *)0x0) {
              UnityEngine.Transform::set_localRotation
                        ((UnityEngine_Transform *)pFVar8,UVar20,apvStack_104[0]);
              if ((UnityEngine_Object *)__this_02->gunfireObj != (UnityEngine_Object *)0x0) {
                UnityEngine.Object::set_name
                          ((UnityEngine_Object *)__this_02->gunfireObj,
                           *(System_String **)PTR_DAT_0127d4ac,(void *)0x0);
                if (__this_02->gunfireObj != (UnityEngine_GameObject *)0x0) {
                  pPVar11 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                      (__this_02->gunfireObj,*(void **)PTR_DAT_0127d228);
                  if (pPVar11 != (Prime31_ThreadingCallbackHelper *)0x0) {
                    pPVar11->_actions = (void *)0x40400000;
                    if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                      fStack_88 = 0.0;
                    }
                    else {
                      _memset(&fStack_88,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                    }
                    if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                      pFVar8 = (FlyGrenadeLauncher *)__this_02->cameraComponent;
                      piVar17 = (int *)0x0;
                      ThirdPersonStandardCameraScript::get_ReticlePosition
                                ((ThirdPersonStandardCameraScript *)auStack_10c,
                                 __this_02->gameCamera);
                      iVar12 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                      if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                        auVar21._0_8_ =
                             ThirdPersonStandardCameraScript::get_ReticlePosition
                                       ((ThirdPersonStandardCameraScript *)auStack_114,
                                        __this_02->gameCamera);
                        auVar21._8_8_ = extraout_d1;
                        auVar22._4_12_ = auVar21._4_12_;
                        auVar22._0_4_ = pvStack_110;
                        uVar31 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
                        uStack_11c = 0;
                        pvStack_120 = (void *)0x0;
                        auVar23._0_8_ = FloatVectorSub(uVar31,auVar22._0_8_,2,0x20);
                        auVar23._8_8_ = extraout_d1;
                        uStack_118 = 0;
                        UnityEngine.Vector3::_ctor
                                  (auVar23._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                                   &pvStack_120);
                        if (pFVar8 != (FlyGrenadeLauncher *)0x0) {
                          unaff_r11 = (UnityEngine_Object *)0x0;
                          UnityEngine.Camera::ScreenToWorldPoint
                                    ((UnityEngine_Camera *)(auStack_138 + 0xc),auVar23._0_12_,pFVar8
                                    );
                          if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                            UVar19 = UnityEngine.Transform::get_position
                                               ((UnityEngine_Transform *)auStack_138,
                                                __this_02->cameraTransform);
                            b.y = (float)extraout_s4_00;
                            b.x = (float)extraout_s3;
                            b.z = extraout_s5_00;
                            UVar19 = UnityEngine.Vector3::op_Subtraction
                                               (&uStack_144,UVar19,b,(void *)0x0);
                            fStack_b8 = fStack_13c;
                            uStack_c0._0_4_ = (float)uStack_144;
                            uStack_c0._4_4_ = uStack_144._4_4_;
                            UnityEngine.Vector3::get_normalized
                                      (UVar19,&UStack_15c.m_UnityRuntimeReferenceData.cachedPtr);
                            piVar17 = piStack_124;
                            pFVar8 = (FlyGrenadeLauncher *)auStack_138._12_4_;
                            if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                              UVar19 = UnityEngine.Transform::get_position
                                                 (&UStack_15c,__this_02->cameraTransform);
                              UVar19 = UnityEngine.Vector3::op_Multiply
                                                 (auStack_168,UVar19,d,(void *)0x0);
                              b_00.y = (float)extraout_s4_01;
                              b_00.x = (float)extraout_s3_00;
                              b_00.z = extraout_s5_01;
                              auVar24._0_12_ =
                                   UnityEngine.Vector3::op_Addition
                                             (&UStack_180.m_UnityRuntimeReferenceData.cachedPtr,
                                              UVar19,b_00,(void *)0x0);
                              __this_00.m_Direction.z = (float)uStack_14c;
                              __this_00.m_Direction.y =
                                   (float)UStack_15c.m_UnityRuntimeReferenceData.cachedPtr;
                              __this_00.m_Origin.y =
                                   (float)UStack_180.m_UnityRuntimeReferenceData.cachedPtr;
                              __this_00.m_Origin.x = (float)&fStack_88;
                              __this_00.m_Origin.z = (float)(undefined4)uStack_170;
                              __this_00.m_Direction.x = (float)uStack_170._4_4_;
                              UVar19.y = (float)b_00.y;
                              UVar19.x = (float)extraout_s3_01;
                              UVar19.z = b_00.z;
                              auVar24._12_4_ = extraout_s3_01;
                              UnityEngine.Ray::_ctor(__this_00,auVar24._0_12_,UVar19,pvStack_148);
                              pFVar18 = pFStack_74;
                              unaff_r11 = pUStack_78;
                              unaff_r8 = pUStack_7c;
                              puVar1 = PTR_DAT_0127cc1c;
                              iVar12 = *(int *)PTR_DAT_0127cc1c;
                              ray.m_Origin.y = (float)pUStack_84;
                              ray.m_Origin.x = fStack_88;
                              pUVar5 = pUStack_80;
                              if ((*(byte *)(iVar12 + 0xad) & 1) != 0) {
                                if (*(int *)(iVar12 + 0x60) == 0) {
                                  auVar24._0_4_ = func_0x00e97f1c();
                                  auVar24._4_12_ = extraout_var;
                                  iVar12 = *(int *)puVar1;
                                }
                              }
                              iVar12 = *(int *)(iVar12 + 0x50);
                              uVar4 = 0x447a0000;
                              hitInfo = &UStack_b4;
                              piVar17 = (int *)(1 << (*(uint *)(iVar12 + 0xc) & 0x1f) |
                                               1 << (*(uint *)(iVar12 + 4) & 0x1f));
                              uVar34 = 0;
                              method_00 = (void *)(1 << (*(uint *)(iVar12 + 0x24) & 0x1f) |
                                                   1 << (*(uint *)(iVar12 + 8) & 0x1f) |
                                                   (uint)piVar17 |
                                                   1 << (*(uint *)(iVar12 + 0x10) & 0x1f) |
                                                  1 << (*(uint *)(iVar12 + 0x40) & 0x1f));
                              ray.m_Direction.y = (float)unaff_r11;
                              ray.m_Direction.x = (float)unaff_r8;
                              ray.m_Direction.z = (float)pFVar18;
                              ray.m_Origin.z = (float)pUVar5;
                              pUVar32 = unaff_r8;
                              pUVar10 = unaff_r11;
                              pFVar33 = pFVar18;
                              bVar2 = UnityEngine.Physics::Raycast
                                                ((void *)0x0,ray,hitInfo,auVar24._0_4_,0x447a0000,
                                                 method_00);
                              pFVar8 = __this_02;
                              if (bVar2) {
                                __this_01.m_Normal.z = (float)pUVar10;
                                __this_01.m_Normal.y = (float)pUVar32;
                                __this_01.m_FaceID = (int)pFVar33;
                                __this_01.m_Distance = (float)hitInfo;
                                __this_01.m_UV.x = (float)uVar4;
                                __this_01.m_UV.y = (float)method_00;
                                __this_01.m_Collider = (UnityEngine_Collider *)uVar34;
                                __this_01.m_Point.y = (float)&UStack_b4;
                                __this_01.m_Point.x = (float)&UStack_180;
                                __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                                __this_01.m_Normal.x =
                                     (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                                UnityEngine.RaycastHit::get_point(__this_01,pUVar5);
                              }
                              else {
                                if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0)
                                goto LAB_000b315a;
                                UnityEngine.Transform::TransformPoint
                                          ((UnityEngine_Transform *)(auStack_198 + 0xc),
                                           auVar24._0_4_,auVar24._4_4_,auVar24._8_4_,
                                           __this_02->cameraTransform);
                                UStack_180.m_UnityRuntimeReferenceData.instanceID = (int)fStack_184;
                                UStack_180._0_8_ = auStack_198._12_8_;
                              }
                              (__this_02->aimTarget).z =
                                   (float)UStack_180.m_UnityRuntimeReferenceData.instanceID;
                              (__this_02->aimTarget).x = (float)UStack_180.klass;
                              (__this_02->aimTarget).y = (float)UStack_180.monitor;
                              if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                                UVar19 = UnityEngine.Transform::get_position
                                                   ((UnityEngine_Transform *)auStack_198,
                                                    __this_02->gunfire);
                                b_01.y = (float)extraout_s4_02;
                                b_01.x = (float)extraout_s3_02;
                                b_01.z = extraout_s5_02;
                                UVar19 = UnityEngine.Vector3::op_Subtraction
                                                   (&uStack_1a4,UVar19,b_01,(void *)0x0);
                                fStack_c4 = fStack_19c;
                                uStack_cc._0_4_ = (float)uStack_1a4;
                                uStack_cc._4_4_ = uStack_1a4._4_4_;
                                auVar25._0_12_ =
                                     UnityEngine.Vector3::get_normalized(UVar19,&pvStack_1b0);
                                auVar25._12_4_ = extraout_s3_03;
                                auVar26._4_12_ = auVar25._4_12_;
                                auVar26._0_4_ = 0x3e4ccccd;
                                auVar27._0_8_ = auVar26._0_8_;
                                auVar27._8_4_ = uStack_1ac;
                                auVar27._12_4_ = extraout_s3_03;
                                auVar28._8_8_ = auVar27._8_8_;
                                auVar28._0_8_ = FloatVectorAdd(auVar28._8_8_,auVar27._0_8_,2);
                                CreateFlyGrenade(__this_02,auVar28._0_12_,pvStack_1b0);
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
  pFVar18->gunfireObj = (UnityEngine_GameObject *)0x0;
LAB_000b3164:
  value_00 = (float)func_0x00e899f0();
  iVar12 = *piVar17;
  value = piVar17[1];
  aiStackY_1dc[0] = piVar17[4];
  piStackY_1e8 = piVar17 + 5;
  iStackY_1e0 = piVar17[3] + -0x4c;
  aiStackY_1dc[1] = 0xb3169;
  pFStackY_1e4 = pFVar8;
  if (((*(UnityEngine_GameObject **)(iVar12 + 0x28) != (UnityEngine_GameObject *)0x0) &&
      (pUVar13 = UnityEngine.GameObject::get_animation
                           (*(UnityEngine_GameObject **)(iVar12 + 0x28),(void *)0x0),
      pUVar13 != (UnityEngine_Animation *)0x0)) &&
     (pUVar14 = UnityEngine.Animation::get_Item(pUVar13,name,(void *)0x0),
     pUVar14 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::set_time(pUVar14,value_00,(void *)0x0);
    if (((*(UnityEngine_GameObject **)(iVar12 + 0x28) != (UnityEngine_GameObject *)0x0) &&
        (pUVar13 = UnityEngine.GameObject::get_animation
                             (*(UnityEngine_GameObject **)(iVar12 + 0x28),(void *)0x0),
        pUVar13 != (UnityEngine_Animation *)0x0)) &&
       (pUVar14 = UnityEngine.Animation::get_Item(pUVar13,name,(void *)0x0),
       pUVar14 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_wrapMode(pUVar14,value,(void *)0x0);
      if (((*(UnityEngine_GameObject **)(iVar12 + 0x28) != (UnityEngine_GameObject *)0x0) &&
          (pUVar13 = UnityEngine.GameObject::get_animation
                               (*(UnityEngine_GameObject **)(iVar12 + 0x28),(void *)0x0),
          pUVar13 != (UnityEngine_Animation *)0x0)) &&
         (pUVar14 = UnityEngine.Animation::get_Item(pUVar13,name,(void *)0x0),
         pUVar14 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_speed(pUVar14,value_00,(void *)0x3f800000);
        if ((*(UnityEngine_GameObject **)(iVar12 + 0x28) != (UnityEngine_GameObject *)0x0) &&
           (pUVar13 = UnityEngine.GameObject::get_animation
                                (*(UnityEngine_GameObject **)(iVar12 + 0x28),(void *)0x0),
           pUVar13 != (UnityEngine_Animation *)0x0)) {
          if (pcRam01423df4 == (code *)0x0) {
            pcRam01423df4 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                         ,name,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423df4)(pUVar13,name,0);
          return;
        }
      }
    }
  }
  uVar31 = func_0x00e899f0();
  iVar15 = (int)uVar31;
  uStackY_1ec = 0xb31f5;
  pUStackY_208 = unaff_r8;
  pFStackY_204 = pFVar18;
  pUStackY_200 = unaff_r11;
  pSStackY_1fc = name;
  iStackY_1f8 = iVar12;
  iStackY_1f4 = value;
  piStackY_1f0 = aiStackY_1dc;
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
  pUVar16 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  pUVar10 = (UnityEngine_Object *)0x0;
  if ((pUVar16 != (UnityEngine_Object *)0x0) && (pUVar16->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar10 = pUVar16;
  }
  if (*(void **)(iVar15 + 0x24) != (void *)0x0) {
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStackY_220 + 0xc),*(void **)(iVar15 + 0x24));
    if (*(UnityEngine_Component **)(iVar15 + 0x24) != (UnityEngine_Component *)0x0) {
      pUVar5 = UnityEngine.Component::get_transform
                         (*(UnityEngine_Component **)(iVar15 + 0x24),(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UVar19 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStackY_220,pUVar5);
        UVar19 = UnityEngine.Vector3::op_Multiply(auStackY_22c,UVar19,d_00,(void *)0x0);
        b_02.y = (float)extraout_s4_03;
        b_02.x = (float)extraout_s3_04;
        b_02.z = extraout_s5_03;
        UnityEngine.Vector3::op_Subtraction(apvStackY_238,UVar19,b_02,(void *)0x0);
        UVar20 = UnityEngine.Quaternion::get_identity(auStackY_248,(void *)0x0);
        rotation_00.x = UVar20.w;
        rotation_00.y = (float)extraout_s4_04;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_04;
        pUVar10 = UnityEngine.Object::Instantiate
                            ((void *)0x0,pUVar10,UVar20._0_12_,rotation_00,apvStackY_238[0]);
        puVar1 = PTR_DAT_0127cc1c;
        pUVar3 = (UnityEngine_GameObject *)0x0;
        if (pUVar10 != (UnityEngine_Object *)0x0) {
          if (pUVar10->klass != *(void **)PTR_DAT_0127c750) {
            pUVar10 = (UnityEngine_Object *)0x0;
          }
          pUVar3 = (UnityEngine_GameObject *)pUVar10;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          UVar20.x = (float)func_0x00e97f1c();
          UVar20.y = (float)extraout_var_00._0_4_;
          UVar20.z = (float)extraout_var_00._4_4_;
          UVar20.w = (float)extraout_var_00._8_4_;
        }
        if (pUVar3 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::set_layer
                    (pUVar3,*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18),(void *)0x0);
          pPVar11 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                              (pUVar3,*(void **)PTR_DAT_0127d238);
          if (pPVar11 != (Prime31_ThreadingCallbackHelper *)0x0) {
            UnityEngine.SphereCollider::set_radius
                      ((UnityEngine_SphereCollider *)pPVar11,UVar20.x,(void *)0x3e4ccccd);
            UnityEngine.Collider::set_isTrigger((UnityEngine_Collider *)pPVar11,true,(void *)0x0);
            pPVar11 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                (pUVar3,*(void **)PTR_DAT_0127d234);
            if (pPVar11 != (Prime31_ThreadingCallbackHelper *)0x0) {
              UnityEngine.Rigidbody::set_useGravity
                        ((UnityEngine_Rigidbody *)pPVar11,false,(void *)0x0);
              pPVar11 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                  (pUVar3,*(void **)PTR_DAT_0127d230);
              if (pPVar11 != (Prime31_ThreadingCallbackHelper *)0x0) {
                pPVar11[1].klass = (void *)((ulonglong)uVar31 >> 0x20);
                pPVar11[1].monitor = extraout_r2;
                pPVar11[1].m_UnityRuntimeReferenceData.instanceID = extraout_r3_00;
                pPVar11[2].m_UnityRuntimeReferenceData.instanceID = 0x40400000;
                pPVar11[1]._actions = (void *)0x41200000;
                pPVar11[1].m_UnityRuntimeReferenceData.cachedPtr = *(void **)(iVar15 + 0x60);
                puVar1 = PTR_DAT_0127d220;
                auVar29._4_12_ = UVar20._4_12_;
                auVar29._0_4_ = *(undefined4 *)(iVar15 + 0x80);
                uVar31 = FPToFixed(auVar29._0_8_,0,0,3,0x20);
                pPVar11[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)uVar31;
                pPVar11[2]._currentActions = *(void **)(iVar15 + 0x5c);
                *(undefined1 *)&pPVar11[2]._actions = 1;
                iVar12 = *(int *)puVar1;
                if ((*(byte *)(iVar12 + 0xad) & 1) != 0) {
                  if (*(int *)(iVar12 + 0x60) == 0) {
                    func_0x00e97f1c();
                  }
                  iVar12 = *(int *)puVar1;
                }
                piVar17 = *(int **)(iVar12 + 0x50);
                iVar12 = *piVar17;
                *(char *)&pPVar11->_currentActions = (char)iVar12;
                puVar1 = PTR_DAT_0127cb14;
                *piVar17 = (iVar12 + 1) % 100;
                iVar12 = *(int *)puVar1;
                if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar9 != (GameApp *)0x0) &&
                   (__this_04 = GameApp::GetGameMode(pGVar9,(void *)0x0),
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
                    iVar12 = Lobby::GetChannelID(__this_05,(void *)0x0);
                    if (*(void **)(iVar15 + 0x24) != (void *)0x0) {
                      id = *(byte *)&pPVar11->_currentActions;
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStackY_260 + 0xc),
                                 *(void **)(iVar15 + 0x24));
                      if ((*(UnityEngine_Component **)(iVar15 + 0x24) !=
                           (UnityEngine_Component *)0x0) &&
                         (pUVar5 = UnityEngine.Component::get_transform
                                             (*(UnityEngine_Component **)(iVar15 + 0x24),(void *)0x0
                                             ), pUVar5 != (UnityEngine_Transform *)0x0)) {
                        UVar19 = UnityEngine.Transform::get_forward
                                           ((UnityEngine_Transform *)auStackY_260,pUVar5);
                        UVar19 = UnityEngine.Vector3::op_Multiply
                                           (auStackY_26c,UVar19,d_01,(void *)0x0);
                        b_03.y = (float)extraout_s4_05;
                        b_03.x = (float)extraout_s3_05;
                        b_03.z = extraout_s5_05;
                        UnityEngine.Vector3::op_Subtraction(apvStackY_278,UVar19,b_03,(void *)0x0);
                        __this_06 = (FlyGrenadeCreateRequest *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d214);
                        auVar30._4_12_ = extraout_var_01;
                        auVar30._0_4_ = extraout_s0;
                        dir.x = extraout_var_01._8_4_;
                        dir.y = (float)extraout_s4_06;
                        dir.z = extraout_s5_06;
                        FlyGrenadeCreateRequest::_ctor
                                  (__this_06,iVar12,id,auVar30._0_12_,dir,apvStackY_278[0]);
                        iVar12 = *(int *)puVar1;
                        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                        }
                        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar9 != (GameApp *)0x0) &&
                           (__this_07 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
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
