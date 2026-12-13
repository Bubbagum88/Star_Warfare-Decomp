// FlyGrenadeLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FlyGrenadeLauncher__Init (FlyGrenadeLauncher_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xaea58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeLauncher::Init(FlyGrenadeLauncher *__this,Player *player,void *method)

{
  byte id;
  UnityEngine_Ray __this_00;
  UnityEngine_RaycastHit __this_01;
  float fVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_GameObject *pUVar6;
  Weapon *__this_02;
  PlayerSkill *pPVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  FlyGrenadeLauncher *__this_03;
  float extraout_r0_02;
  FlyGrenadeLauncher *pFVar8;
  GameApp *pGVar9;
  UserState *__this_04;
  UnityEngine_Object *pUVar10;
  Prime31_ThreadingCallbackHelper *pPVar11;
  int iVar12;
  void *method_00;
  UnityEngine_Animation *pUVar13;
  UnityEngine_AnimationState *pUVar14;
  int iVar15;
  UnityEngine_Object *pUVar16;
  GameMode *__this_05;
  Lobby *__this_06;
  FlyGrenadeCreateRequest *__this_07;
  NetworkManager *__this_08;
  System_String *name;
  System_String *path;
  int value;
  void *extraout_r2;
  void *method_01;
  uint extraout_r3;
  int extraout_r3_00;
  int *piVar17;
  float unaff_r8;
  FlyGrenadeLauncher *pFVar18;
  UnityEngine_Object *unaff_r11;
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
  float fVar31;
  undefined8 unaff_d8;
  undefined8 uVar32;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 dir;
  void *apvStackY_26c [3];
  undefined1 auStackY_260 [12];
  undefined1 auStackY_254 [24];
  undefined1 auStackY_23c [16];
  void *apvStackY_22c [3];
  undefined1 auStackY_220 [12];
  undefined1 auStackY_214 [24];
  float fStackY_1fc;
  FlyGrenadeLauncher *pFStackY_1f8;
  UnityEngine_Object *pUStackY_1f4;
  System_String *pSStackY_1f0;
  int iStackY_1ec;
  int iStackY_1e8;
  int *piStackY_1e4;
  undefined4 uStackY_1e0;
  int *piStackY_1dc;
  FlyGrenadeLauncher *pFStackY_1d8;
  int iStackY_1d4;
  int aiStackY_1d0 [2];
  float fVar33;
  FlyGrenadeLauncher *pFVar34;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar35;
  void *method_02;
  void *pvStack_1a4;
  undefined4 uStack_1a0;
  undefined8 uStack_198;
  float fStack_190;
  undefined1 auStack_18c [20];
  float fStack_178;
  UnityEngine_Transform UStack_174;
  undefined8 uStack_164;
  undefined1 auStack_15c [12];
  UnityEngine_Transform UStack_150;
  undefined4 uStack_140;
  void *pvStack_13c;
  undefined8 uStack_138;
  float fStack_130;
  undefined1 auStack_12c [20];
  int *piStack_118;
  void *pvStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [4];
  void *pvStack_104;
  undefined1 auStack_100 [8];
  void *apvStack_f8 [4];
  undefined1 auStack_e8 [12];
  int *piStack_dc;
  undefined1 auStack_d8 [20];
  int *piStack_c4;
  undefined8 uStack_c0;
  float fStack_b8;
  undefined8 uStack_b4;
  float fStack_ac;
  UnityEngine_RaycastHit UStack_a8;
  undefined1 auStack_7c [16];
  UnityEngine_Object *pUStack_6c;
  FlyGrenadeLauncher *pFStack_68;
  
  if (cRam0141c97c == '\0') {
    uVar4 = func_0x00e8f1d0(0x614);
    *(undefined4 *)PTR_DAT_0127d4a4 = uVar4;
    cRam0141c97c = '\x01';
  }
  Weapon::Init((Weapon *)__this,player,(void *)0x0);
  if (((__this->gun != (UnityEngine_GameObject *)0x0) &&
      (pUVar5 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0),
      pUVar5 != (UnityEngine_Transform *)0x0)) &&
     (pUVar5 = UnityEngine.Transform::Find(pUVar5,*(System_String **)PTR_DAT_0127d4a4,(void *)0x0),
     pUVar5 != (UnityEngine_Transform *)0x0)) {
    pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar5,(void *)0x0);
    __this->vfxObj = pUVar6;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar3) {
      return;
    }
    pUVar6 = __this->vfxObj;
    if (pUVar6 != (UnityEngine_GameObject *)0x0) {
      if (pcRam01423e94 == (code *)0x0) {
        pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423e94)(pUVar6,0);
      return;
    }
  }
  __this_02 = (Weapon *)func_0x00e899f0();
  Weapon::DamageBoothByArmor(__this_02,(void *)0x0);
  if (__this_02->player != (Player *)0x0) {
    fVar31 = __this_02->damage;
    pPVar7 = Player::GetSkills(__this_02->player,(void *)0x0);
    if (pPVar7 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar7,0x10,(void *)0x0);
      uVar32 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar32 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar31),uVar32,2,0x20);
      __this_02->damage = (float)uVar32;
      return;
    }
  }
  uVar32 = func_0x00e899f0();
  pPVar7 = (PlayerSkill *)((ulonglong)uVar32 >> 0x20);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar32,pPVar7,(void *)0x0);
  if (pPVar7 != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(pPVar7,0x10,(void *)0x0);
    uVar32 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
    FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar32,2,0x20);
    return;
  }
  __this_03 = (FlyGrenadeLauncher *)func_0x00e899f0();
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
  fVar31 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  method_02 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar1 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_a8.m_Normal.y = 0.0;
  pFStack_68 = (FlyGrenadeLauncher *)0x0;
  uStack_b4._0_4_ = 0.0;
  uStack_b4._4_4_ = 0.0;
  uStack_c0._0_4_ = 0.0;
  uStack_c0._4_4_ = 0.0;
  pUStack_6c = (UnityEngine_Object *)0x0;
  fStack_ac = 0.0;
  fStack_b8 = 0.0;
  UStack_a8.m_Point.x = 0.0;
  UStack_a8.m_Point.y = fVar31;
  UStack_a8.m_Point.z = (float)method_02;
  UStack_a8.m_Normal.x = fVar1;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_03->lastAttackTime = extraout_r0_02;
  Weapon::SetLastAttackTimeShared((Weapon *)__this_03,(void *)0x0);
  pFVar8 = (FlyGrenadeLauncher *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
  piVar17 = (int *)0x0;
  pFVar18 = __this_03;
  if (__this_03->player == (Player *)0x0) {
LAB_000b315a:
    func_0x00e899f0();
  }
  else {
    pUVar5 = Player::GetTransform(__this_03->player,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000b315a;
    unaff_r11 = (UnityEngine_Object *)0x0;
    UVar19 = UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_d8 + 0xc),pUVar5)
    ;
    if (pFVar8 == (FlyGrenadeLauncher *)0x0) goto LAB_000b315a;
    AudioManager::PlaySoundAt
              ((AudioManager *)pFVar8,*(System_String **)PTR_DAT_0127d424,UVar19,
               (void *)auStack_d8._12_4_);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    piVar17 = piStack_c4;
    if (pGVar9 == (GameApp *)0x0) goto LAB_000b315a;
    __this_04 = GameApp::GetUserState(pGVar9,(void *)0x0);
    if (__this_04 == (UserState *)0x0) goto LAB_000b315a;
    UserState::UseEnegy(__this_04,__this_03->enegyConsume,(void *)0x0);
    PlayGunAnimation(__this_03,*(System_String **)PTR_DAT_0127cdb0,8,method_01);
    pUVar10 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d4a8,(void *)0x0);
    unaff_r11 = (UnityEngine_Object *)0x0;
    if ((pUVar10 != (UnityEngine_Object *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127c750)) {
      unaff_r11 = pUVar10;
    }
    if (__this_03->gun == (UnityEngine_GameObject *)0x0) goto LAB_000b315a;
    unaff_r8 = 0.0;
    pUVar5 = UnityEngine.GameObject::get_transform(__this_03->gun,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000b315a;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_d8,pUVar5);
    UVar20 = UnityEngine.Quaternion::get_identity(auStack_e8,(void *)0x0);
    rotation.x = UVar20.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar10 = UnityEngine.Object::Instantiate
                        ((void *)0x0,unaff_r11,UVar20._0_12_,rotation,(void *)auStack_d8._0_4_);
    piVar17 = piStack_dc;
    pFVar8 = (FlyGrenadeLauncher *)auStack_d8._8_4_;
    if ((pUVar10 != (UnityEngine_Object *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127c750)) {
      __this_03->gunfireObj = (UnityEngine_GameObject *)pUVar10;
      if (pUVar10 == (UnityEngine_Object *)0x0) goto LAB_000b3164;
      pFVar8 = (FlyGrenadeLauncher *)
               UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar10,(void *)0x0);
      if (__this_03->gun != (UnityEngine_GameObject *)0x0) {
        pUVar5 = UnityEngine.GameObject::get_transform(__this_03->gun,(void *)0x0);
        if (pFVar8 != (FlyGrenadeLauncher *)0x0) {
          UnityEngine.Transform::set_parent((UnityEngine_Transform *)pFVar8,pUVar5,(void *)0x0);
          if (__this_03->gunfireObj != (UnityEngine_GameObject *)0x0) {
            unaff_r11 = (UnityEngine_Object *)0x0;
            pFVar8 = (FlyGrenadeLauncher *)
                     UnityEngine.GameObject::get_transform(__this_03->gunfireObj,(void *)0x0);
            UVar20 = UnityEngine.Quaternion::get_identity(apvStack_f8,(void *)0x0);
            if (pFVar8 != (FlyGrenadeLauncher *)0x0) {
              UnityEngine.Transform::set_localRotation
                        ((UnityEngine_Transform *)pFVar8,UVar20,apvStack_f8[0]);
              if ((UnityEngine_Object *)__this_03->gunfireObj != (UnityEngine_Object *)0x0) {
                UnityEngine.Object::set_name
                          ((UnityEngine_Object *)__this_03->gunfireObj,
                           *(System_String **)PTR_DAT_0127d4ac,(void *)0x0);
                if (__this_03->gunfireObj != (UnityEngine_GameObject *)0x0) {
                  pPVar11 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                      (__this_03->gunfireObj,*(void **)PTR_DAT_0127d228);
                  if (pPVar11 != (Prime31_ThreadingCallbackHelper *)0x0) {
                    pPVar11->_actions = (void *)0x40400000;
                    if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) != 0) {
                      _memset(auStack_7c,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                    }
                    if (__this_03->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                      pFVar8 = (FlyGrenadeLauncher *)__this_03->cameraComponent;
                      piVar17 = (int *)0x0;
                      ThirdPersonStandardCameraScript::get_ReticlePosition
                                ((ThirdPersonStandardCameraScript *)auStack_100,
                                 __this_03->gameCamera);
                      iVar12 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                      if (__this_03->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                        auVar21._0_8_ =
                             ThirdPersonStandardCameraScript::get_ReticlePosition
                                       ((ThirdPersonStandardCameraScript *)auStack_108,
                                        __this_03->gameCamera);
                        auVar21._8_8_ = extraout_d1;
                        auVar22._4_12_ = auVar21._4_12_;
                        auVar22._0_4_ = pvStack_104;
                        uVar32 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
                        uStack_110 = 0;
                        pvStack_114 = (void *)0x0;
                        auVar23._0_8_ = FloatVectorSub(uVar32,auVar22._0_8_,2,0x20);
                        auVar23._8_8_ = extraout_d1;
                        uStack_10c = 0;
                        UnityEngine.Vector3::_ctor
                                  (auVar23._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                                   &pvStack_114);
                        if (pFVar8 != (FlyGrenadeLauncher *)0x0) {
                          unaff_r11 = (UnityEngine_Object *)0x0;
                          UnityEngine.Camera::ScreenToWorldPoint
                                    ((UnityEngine_Camera *)(auStack_12c + 0xc),auVar23._0_12_,pFVar8
                                    );
                          if (__this_03->cameraTransform != (UnityEngine_Transform *)0x0) {
                            UVar19 = UnityEngine.Transform::get_position
                                               ((UnityEngine_Transform *)auStack_12c,
                                                __this_03->cameraTransform);
                            b.y = (float)extraout_s4_00;
                            b.x = (float)extraout_s3;
                            b.z = extraout_s5_00;
                            UVar19 = UnityEngine.Vector3::op_Subtraction
                                               (&uStack_138,UVar19,b,(void *)0x0);
                            fStack_ac = fStack_130;
                            uStack_b4._0_4_ = (float)uStack_138;
                            uStack_b4._4_4_ = uStack_138._4_4_;
                            UnityEngine.Vector3::get_normalized
                                      (UVar19,&UStack_150.m_UnityRuntimeReferenceData.cachedPtr);
                            piVar17 = piStack_118;
                            pFVar8 = (FlyGrenadeLauncher *)auStack_12c._12_4_;
                            if (__this_03->cameraTransform != (UnityEngine_Transform *)0x0) {
                              UVar19 = UnityEngine.Transform::get_position
                                                 (&UStack_150,__this_03->cameraTransform);
                              UVar19 = UnityEngine.Vector3::op_Multiply
                                                 (auStack_15c,UVar19,d,(void *)0x0);
                              b_00.y = (float)extraout_s4_01;
                              b_00.x = (float)extraout_s3_00;
                              b_00.z = extraout_s5_01;
                              auVar24._0_12_ =
                                   UnityEngine.Vector3::op_Addition
                                             (&UStack_174.m_UnityRuntimeReferenceData.cachedPtr,
                                              UVar19,b_00,(void *)0x0);
                              __this_00.m_Direction.z = (float)uStack_140;
                              __this_00.m_Direction.y =
                                   (float)UStack_150.m_UnityRuntimeReferenceData.cachedPtr;
                              __this_00.m_Origin.y =
                                   (float)UStack_174.m_UnityRuntimeReferenceData.cachedPtr;
                              __this_00.m_Origin.x = (float)auStack_7c;
                              __this_00.m_Origin.z = (float)(undefined4)uStack_164;
                              __this_00.m_Direction.x = (float)uStack_164._4_4_;
                              UVar19.y = (float)b_00.y;
                              UVar19.x = (float)extraout_s3_01;
                              UVar19.z = b_00.z;
                              auVar24._12_4_ = extraout_s3_01;
                              UnityEngine.Ray::_ctor(__this_00,auVar24._0_12_,UVar19,pvStack_13c);
                              puVar2 = PTR_DAT_0127cc1c;
                              iVar12 = *(int *)PTR_DAT_0127cc1c;
                              if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar12 + 0x60) == 0)) {
                                auVar24._0_4_ = func_0x00e97f1c();
                                auVar24._4_12_ = extraout_var;
                                iVar12 = *(int *)puVar2;
                              }
                              iVar12 = *(int *)(iVar12 + 0x50);
                              uVar4 = 0x447a0000;
                              hitInfo = &UStack_a8;
                              piVar17 = (int *)(1 << (*(uint *)(iVar12 + 0xc) & 0x1f) |
                                               1 << (*(uint *)(iVar12 + 4) & 0x1f));
                              uVar35 = 0;
                              method_00 = (void *)(1 << (*(uint *)(iVar12 + 0x24) & 0x1f) |
                                                   1 << (*(uint *)(iVar12 + 8) & 0x1f) |
                                                   (uint)piVar17 |
                                                   1 << (*(uint *)(iVar12 + 0x10) & 0x1f) |
                                                  1 << (*(uint *)(iVar12 + 0x40) & 0x1f));
                              fVar33 = fVar1;
                              pUVar10 = pUStack_6c;
                              pFVar34 = pFStack_68;
                              bVar3 = UnityEngine.Physics::Raycast
                                                ((void *)0x0,
                                                 (UnityEngine_Ray)
                                                 (ZEXT1224(CONCAT48(fVar1,CONCAT44(method_02,fVar31)
                                                                   )) << 0x20),hitInfo,auVar24._0_4_
                                                 ,0x447a0000,method_00);
                              pFVar8 = __this_03;
                              unaff_r8 = fVar1;
                              pFVar18 = pFStack_68;
                              unaff_r11 = pUStack_6c;
                              if (bVar3) {
                                __this_01.m_Normal.z = (float)pUVar10;
                                __this_01.m_Normal.y = fVar33;
                                __this_01.m_FaceID = (int)pFVar34;
                                __this_01.m_Distance = (float)hitInfo;
                                __this_01.m_UV.x = (float)uVar4;
                                __this_01.m_UV.y = (float)method_00;
                                __this_01.m_Collider = (UnityEngine_Collider *)uVar35;
                                __this_01.m_Point.y = (float)&UStack_a8;
                                __this_01.m_Point.x = (float)&UStack_174;
                                __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                                __this_01.m_Normal.x =
                                     (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                                UnityEngine.RaycastHit::get_point(__this_01,method_02);
                              }
                              else {
                                if (__this_03->cameraTransform == (UnityEngine_Transform *)0x0)
                                goto LAB_000b315a;
                                UnityEngine.Transform::TransformPoint
                                          ((UnityEngine_Transform *)(auStack_18c + 0xc),
                                           auVar24._0_4_,auVar24._4_4_,auVar24._8_4_,
                                           __this_03->cameraTransform);
                                UStack_174.m_UnityRuntimeReferenceData.instanceID = (int)fStack_178;
                                UStack_174._0_8_ = auStack_18c._12_8_;
                              }
                              (__this_03->aimTarget).z =
                                   (float)UStack_174.m_UnityRuntimeReferenceData.instanceID;
                              (__this_03->aimTarget).x = (float)UStack_174.klass;
                              (__this_03->aimTarget).y = (float)UStack_174.monitor;
                              if (__this_03->gunfire != (UnityEngine_Transform *)0x0) {
                                UVar19 = UnityEngine.Transform::get_position
                                                   ((UnityEngine_Transform *)auStack_18c,
                                                    __this_03->gunfire);
                                b_01.y = (float)extraout_s4_02;
                                b_01.x = (float)extraout_s3_02;
                                b_01.z = extraout_s5_02;
                                UVar19 = UnityEngine.Vector3::op_Subtraction
                                                   (&uStack_198,UVar19,b_01,(void *)0x0);
                                fStack_b8 = fStack_190;
                                uStack_c0._0_4_ = (float)uStack_198;
                                uStack_c0._4_4_ = uStack_198._4_4_;
                                auVar25._0_12_ =
                                     UnityEngine.Vector3::get_normalized(UVar19,&pvStack_1a4);
                                auVar25._12_4_ = extraout_s3_03;
                                auVar26._4_12_ = auVar25._4_12_;
                                auVar26._0_4_ = 0x3e4ccccd;
                                auVar27._0_8_ = auVar26._0_8_;
                                auVar27._8_4_ = uStack_1a0;
                                auVar27._12_4_ = extraout_s3_03;
                                auVar28._8_8_ = auVar27._8_8_;
                                auVar28._0_8_ = FloatVectorAdd(auVar28._8_8_,auVar27._0_8_,2);
                                CreateFlyGrenade(__this_03,auVar28._0_12_,pvStack_1a4);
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
  fVar31 = (float)func_0x00e899f0();
  iVar12 = *piVar17;
  value = piVar17[1];
  aiStackY_1d0[0] = piVar17[4];
  piStackY_1dc = piVar17 + 5;
  iStackY_1d4 = piVar17[3] + -0x4c;
  aiStackY_1d0[1] = 0xb3169;
  pFStackY_1d8 = pFVar8;
  if (((*(UnityEngine_GameObject **)(iVar12 + 0x28) != (UnityEngine_GameObject *)0x0) &&
      (pUVar13 = UnityEngine.GameObject::get_animation
                           (*(UnityEngine_GameObject **)(iVar12 + 0x28),(void *)0x0),
      pUVar13 != (UnityEngine_Animation *)0x0)) &&
     (pUVar14 = UnityEngine.Animation::get_Item(pUVar13,name,(void *)0x0),
     pUVar14 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::set_time(pUVar14,fVar31,(void *)0x0);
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
        UnityEngine.AnimationState::set_speed(pUVar14,fVar31,(void *)0x3f800000);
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
  uVar32 = func_0x00e899f0();
  iVar15 = (int)uVar32;
  uStackY_1e0 = 0xb31f5;
  fStackY_1fc = unaff_r8;
  pFStackY_1f8 = pFVar18;
  pUStackY_1f4 = unaff_r11;
  pSStackY_1f0 = name;
  iStackY_1ec = iVar12;
  iStackY_1e8 = value;
  piStackY_1e4 = aiStackY_1d0;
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
              ((UnityEngine_Transform *)(auStackY_214 + 0xc),*(void **)(iVar15 + 0x24));
    if (*(UnityEngine_Component **)(iVar15 + 0x24) != (UnityEngine_Component *)0x0) {
      pUVar5 = UnityEngine.Component::get_transform
                         (*(UnityEngine_Component **)(iVar15 + 0x24),(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UVar19 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStackY_214,pUVar5);
        UVar19 = UnityEngine.Vector3::op_Multiply(auStackY_220,UVar19,d_00,(void *)0x0);
        b_02.y = (float)extraout_s4_03;
        b_02.x = (float)extraout_s3_04;
        b_02.z = extraout_s5_03;
        UnityEngine.Vector3::op_Subtraction(apvStackY_22c,UVar19,b_02,(void *)0x0);
        UVar20 = UnityEngine.Quaternion::get_identity(auStackY_23c,(void *)0x0);
        rotation_00.x = UVar20.w;
        rotation_00.y = (float)extraout_s4_04;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_04;
        pUVar10 = UnityEngine.Object::Instantiate
                            ((void *)0x0,pUVar10,UVar20._0_12_,rotation_00,apvStackY_22c[0]);
        puVar2 = PTR_DAT_0127cc1c;
        pUVar6 = (UnityEngine_GameObject *)0x0;
        if (pUVar10 != (UnityEngine_Object *)0x0) {
          if (pUVar10->klass != *(void **)PTR_DAT_0127c750) {
            pUVar10 = (UnityEngine_Object *)0x0;
          }
          pUVar6 = (UnityEngine_GameObject *)pUVar10;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          UVar20.x = (float)func_0x00e97f1c();
          UVar20.y = (float)extraout_var_00._0_4_;
          UVar20.z = (float)extraout_var_00._4_4_;
          UVar20.w = (float)extraout_var_00._8_4_;
        }
        if (pUVar6 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::set_layer
                    (pUVar6,*(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18),(void *)0x0);
          pPVar11 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                              (pUVar6,*(void **)PTR_DAT_0127d238);
          if (pPVar11 != (Prime31_ThreadingCallbackHelper *)0x0) {
            UnityEngine.SphereCollider::set_radius
                      ((UnityEngine_SphereCollider *)pPVar11,UVar20.x,(void *)0x3e4ccccd);
            UnityEngine.Collider::set_isTrigger((UnityEngine_Collider *)pPVar11,true,(void *)0x0);
            pPVar11 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                (pUVar6,*(void **)PTR_DAT_0127d234);
            if (pPVar11 != (Prime31_ThreadingCallbackHelper *)0x0) {
              UnityEngine.Rigidbody::set_useGravity
                        ((UnityEngine_Rigidbody *)pPVar11,false,(void *)0x0);
              pPVar11 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                  (pUVar6,*(void **)PTR_DAT_0127d230);
              if (pPVar11 != (Prime31_ThreadingCallbackHelper *)0x0) {
                pPVar11[1].klass = (void *)((ulonglong)uVar32 >> 0x20);
                pPVar11[1].monitor = extraout_r2;
                pPVar11[1].m_UnityRuntimeReferenceData.instanceID = extraout_r3_00;
                pPVar11[2].m_UnityRuntimeReferenceData.instanceID = 0x40400000;
                pPVar11[1]._actions = (void *)0x41200000;
                pPVar11[1].m_UnityRuntimeReferenceData.cachedPtr = *(void **)(iVar15 + 0x60);
                puVar2 = PTR_DAT_0127d220;
                auVar29._4_12_ = UVar20._4_12_;
                auVar29._0_4_ = *(undefined4 *)(iVar15 + 0x80);
                uVar32 = FPToFixed(auVar29._0_8_,0,0,3,0x20);
                pPVar11[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)uVar32;
                pPVar11[2]._currentActions = *(void **)(iVar15 + 0x5c);
                *(undefined1 *)&pPVar11[2]._actions = 1;
                iVar12 = *(int *)puVar2;
                if ((*(byte *)(iVar12 + 0xad) & 1) != 0) {
                  if (*(int *)(iVar12 + 0x60) == 0) {
                    func_0x00e97f1c();
                  }
                  iVar12 = *(int *)puVar2;
                }
                piVar17 = *(int **)(iVar12 + 0x50);
                iVar12 = *piVar17;
                *(char *)&pPVar11->_currentActions = (char)iVar12;
                puVar2 = PTR_DAT_0127cb14;
                *piVar17 = (iVar12 + 1) % 100;
                iVar12 = *(int *)puVar2;
                if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar9 != (GameApp *)0x0) &&
                   (__this_05 = GameApp::GetGameMode(pGVar9,(void *)0x0),
                   __this_05 != (GameMode *)0x0)) {
                  bVar3 = GameMode::IsMultiPlayer(__this_05,(void *)0x0);
                  if (!bVar3) {
                    return;
                  }
                  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  __this_06 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                  if (__this_06 != (Lobby *)0x0) {
                    iVar12 = Lobby::GetChannelID(__this_06,(void *)0x0);
                    if (*(void **)(iVar15 + 0x24) != (void *)0x0) {
                      id = *(byte *)&pPVar11->_currentActions;
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStackY_254 + 0xc),
                                 *(void **)(iVar15 + 0x24));
                      if ((*(UnityEngine_Component **)(iVar15 + 0x24) !=
                           (UnityEngine_Component *)0x0) &&
                         (pUVar5 = UnityEngine.Component::get_transform
                                             (*(UnityEngine_Component **)(iVar15 + 0x24),(void *)0x0
                                             ), pUVar5 != (UnityEngine_Transform *)0x0)) {
                        UVar19 = UnityEngine.Transform::get_forward
                                           ((UnityEngine_Transform *)auStackY_254,pUVar5);
                        UVar19 = UnityEngine.Vector3::op_Multiply
                                           (auStackY_260,UVar19,d_01,(void *)0x0);
                        b_03.y = (float)extraout_s4_05;
                        b_03.x = (float)extraout_s3_05;
                        b_03.z = extraout_s5_05;
                        UnityEngine.Vector3::op_Subtraction(apvStackY_26c,UVar19,b_03,(void *)0x0);
                        __this_07 = (FlyGrenadeCreateRequest *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d214);
                        auVar30._4_12_ = extraout_var_01;
                        auVar30._0_4_ = extraout_s0;
                        dir.x = extraout_var_01._8_4_;
                        dir.y = (float)extraout_s4_06;
                        dir.z = extraout_s5_06;
                        FlyGrenadeCreateRequest::_ctor
                                  (__this_07,iVar12,id,auVar30._0_12_,dir,apvStackY_26c[0]);
                        iVar12 = *(int *)puVar2;
                        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                        }
                        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar9 != (GameApp *)0x0) &&
                           (__this_08 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
                           __this_08 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(__this_08,__this_07,(void *)0x0);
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
