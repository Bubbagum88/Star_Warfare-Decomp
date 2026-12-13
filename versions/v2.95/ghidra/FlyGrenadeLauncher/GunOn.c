// FlyGrenadeLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FlyGrenadeLauncher__GunOn (FlyGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xae9e0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeLauncher::GunOn(FlyGrenadeLauncher *__this,void *method)

{
  byte id;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  FlyGrenadeLauncher *pFVar4;
  UnityEngine_Transform *pUVar5;
  Weapon *pWVar6;
  PlayerSkill *pPVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  FlyGrenadeLauncher *pFVar8;
  GameApp *pGVar9;
  UserState *__this_02;
  UnityEngine_Object *pUVar10;
  Prime31_ThreadingCallbackHelper *pPVar11;
  void *pvVar12;
  int iVar13;
  UnityEngine_Object *pUVar14;
  GameMode *__this_03;
  Lobby *__this_04;
  FlyGrenadeCreateRequest *__this_05;
  NetworkManager *__this_06;
  undefined4 uVar15;
  UnityEngine_GameObject *pUVar16;
  UnityEngine_Animation *pUVar17;
  int iVar18;
  System_String *pSVar19;
  UnityEngine_AnimationState *pUVar20;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  float fVar21;
  System_String *name;
  int value;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
  uint extraout_r3;
  int extraout_r3_00;
  int *piVar22;
  undefined4 unaff_r5;
  System_String *pSVar23;
  undefined4 unaff_r6;
  UnityEngine_Collider *unaff_r8;
  FlyGrenadeLauncher *pFVar24;
  UnityEngine_Object *unaff_r11;
  undefined1 *puVar25;
  undefined4 extraout_s0;
  undefined8 uVar26;
  UnityEngine_Vector3 UVar27;
  UnityEngine_Quaternion UVar28;
  undefined8 extraout_d1;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar32 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  float d_00;
  undefined4 extraout_s3_04;
  undefined1 extraout_var_00 [12];
  undefined1 auVar37 [16];
  float d_01;
  undefined4 extraout_s3_05;
  undefined1 extraout_var_01 [12];
  undefined1 auVar38 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar41 [16];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar45 [12];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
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
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  void *apvStackY_284 [3];
  undefined1 auStackY_278 [12];
  undefined1 auStackY_26c [24];
  undefined1 auStackY_254 [16];
  void *apvStackY_244 [3];
  undefined1 auStackY_238 [12];
  undefined1 auStackY_22c [24];
  UnityEngine_Collider *pUStackY_214;
  FlyGrenadeLauncher *pFStackY_210;
  UnityEngine_Object *pUStackY_20c;
  System_String *pSStackY_208;
  int iStackY_204;
  int iStackY_200;
  int *piStackY_1fc;
  undefined4 uStackY_1f8;
  int *piStackY_1f4;
  FlyGrenadeLauncher *pFStackY_1f0;
  int iStackY_1ec;
  int aiStackY_1e8 [2];
  UnityEngine_Collider *pUVar46;
  FlyGrenadeLauncher *pFVar47;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar48;
  void *pvStack_1bc;
  undefined4 uStack_1b8;
  undefined8 uStack_1b0;
  float fStack_1a8;
  undefined1 auStack_1a4 [20];
  float fStack_190;
  UnityEngine_Transform UStack_18c;
  undefined8 uStack_17c;
  undefined1 auStack_174 [12];
  UnityEngine_Transform UStack_168;
  undefined4 uStack_158;
  void *pvStack_154;
  undefined8 uStack_150;
  float fStack_148;
  undefined1 auStack_144 [20];
  int *piStack_130;
  void *pvStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [4];
  void *pvStack_11c;
  undefined1 auStack_118 [8];
  void *apvStack_110 [4];
  undefined1 auStack_100 [12];
  int *piStack_f4;
  undefined1 auStack_f0 [20];
  int *piStack_dc;
  undefined8 uStack_d8;
  float fStack_d0;
  undefined8 uStack_cc;
  float fStack_c4;
  UnityEngine_RaycastHit UStack_c0;
  float fStack_94;
  UnityEngine_Transform *pUStack_90;
  UnityEngine_Transform *pUStack_8c;
  UnityEngine_Collider *pUStack_88;
  UnityEngine_Object *pUStack_84;
  FlyGrenadeLauncher *pFStack_80;
  undefined8 uStack_7c;
  float fStack_30;
  undefined4 uStack_2c;
  
  Weapon::GunOn((Weapon *)__this,(void *)0x0);
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->vfxObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar3) {
    if (__this->vfxObj == (UnityEngine_GameObject *)0x0) {
      pFVar4 = (FlyGrenadeLauncher *)func_0x00e899f0();
      uVar15 = 0xb2a21;
      iVar18 = (int)register0x00000054 + -0x14;
      puVar25 = (undefined1 *)((int)register0x00000054 + -0x18);
      Weapon::GunOff((Weapon *)pFVar4,(void *)0x0);
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pFVar4->vfxObj,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar3) {
        return;
      }
      pUVar16 = pFVar4->vfxObj;
      if (pUVar16 != (UnityEngine_GameObject *)0x0) {
        puVar25 = (undefined1 *)((int)register0x00000054 + -0xc);
        iVar18 = (int)register0x00000054 + -8;
code_r0x004f1120:
        *(undefined4 *)(puVar25 + -4) = uVar15;
        *(int *)(puVar25 + -8) = iVar18;
        *(undefined4 *)(puVar25 + -0xc) = unaff_r6;
        *(undefined4 *)(puVar25 + -0x10) = unaff_r5;
        *(FlyGrenadeLauncher **)(puVar25 + -0x14) = __this;
        if (pcRam01423e94 == (code *)0x0) {
          pcRam01423e94 =
               (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam01423e94)(pUVar16,0);
        return;
      }
      uVar26 = func_0x00e899f0();
      pWVar6 = (Weapon *)uVar26;
      uStack_2c = pFVar4;
      if (cRam0141c97c == '\0') {
        uVar15 = func_0x00e8f1d0(0x614);
        *(undefined4 *)PTR_DAT_0127d4a4 = uVar15;
        cRam0141c97c = '\x01';
      }
      Weapon::Init(pWVar6,(Player *)((ulonglong)uVar26 >> 0x20),(void *)0x0);
      if (((pWVar6->gun != (UnityEngine_GameObject *)0x0) &&
          (pUVar5 = UnityEngine.GameObject::get_transform(pWVar6->gun,(void *)0x0),
          pUVar5 != (UnityEngine_Transform *)0x0)) &&
         (pUVar5 = UnityEngine.Transform::Find
                             (pUVar5,*(System_String **)PTR_DAT_0127d4a4,(void *)0x0),
         pUVar5 != (UnityEngine_Transform *)0x0)) {
        pUVar16 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar5,(void *)0x0)
        ;
        pWVar6[1].klass = pUVar16;
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar16,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar3) {
          return;
        }
        pUVar16 = pWVar6[1].klass;
        if (pUVar16 != (UnityEngine_GameObject *)0x0) {
          uVar15 = 0xb2a59;
          __this = uStack_2c;
          goto code_r0x004f1120;
        }
      }
      pWVar6 = (Weapon *)func_0x00e899f0();
      Weapon::DamageBoothByArmor(pWVar6,(void *)0x0);
      if (pWVar6->player != (Player *)0x0) {
        unaff_d8._0_4_ = pWVar6->damage;
        pPVar7 = Player::GetSkills(pWVar6->player,(void *)0x0);
        if (pPVar7 != (PlayerSkill *)0x0) {
          PlayerSkill::GetSkill(pPVar7,0x10,(void *)0x0);
          uVar26 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
          uVar26 = FloatVectorMult(unaff_d8,uVar26,2,0x20);
          pWVar6->damage = (float)uVar26;
          return;
        }
      }
      uVar26 = func_0x00e899f0();
      pPVar7 = (PlayerSkill *)((ulonglong)uVar26 >> 0x20);
      Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar26,pPVar7,(void *)0x0);
      if (pPVar7 != (PlayerSkill *)0x0) {
        PlayerSkill::GetSkill(pPVar7,0x10,(void *)0x0);
        uVar26 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
        FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar26,2,0x20);
        return;
      }
      pFVar4 = (FlyGrenadeLauncher *)func_0x00e899f0();
      uStack_7c = unaff_d8;
      if (cRam0141c980 == '\0') {
        uVar15 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
        uVar15 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar15;
        uVar15 = func_0x00e8e7f8(0xfe);
        *(undefined4 *)PTR_DAT_0127cc70 = uVar15;
        uVar15 = func_0x00e8e7f8(0xd5);
        *(undefined4 *)PTR_DAT_0127cc1c = uVar15;
        uVar15 = func_0x00e8e864(0x800002a6);
        *(undefined4 *)PTR_DAT_0127d228 = uVar15;
        uVar15 = func_0x00e8f1d0(0x5f4);
        *(undefined4 *)PTR_DAT_0127d424 = uVar15;
        uVar15 = func_0x00e8f1d0(0xbc);
        *(undefined4 *)PTR_DAT_0127cdb0 = uVar15;
        uVar15 = func_0x00e8f1d0(0x615);
        *(undefined4 *)PTR_DAT_0127d4a8 = uVar15;
        uVar15 = func_0x00e8f1d0(0x616);
        *(undefined4 *)PTR_DAT_0127d4ac = uVar15;
        cRam0141c980 = '\x01';
      }
      UStack_c0.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      UStack_c0.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      UStack_c0.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      fStack_94 = 0.0;
      UStack_c0.m_Normal.y = 0.0;
      pFStack_80 = (FlyGrenadeLauncher *)0x0;
      uStack_cc._0_4_ = 0.0;
      uStack_cc._4_4_ = 0.0;
      uStack_d8._0_4_ = 0.0;
      uStack_d8._4_4_ = 0.0;
      pUStack_84 = (UnityEngine_Object *)0x0;
      fStack_c4 = 0.0;
      fStack_d0 = 0.0;
      UStack_c0.m_Point.x = 0.0;
      UStack_c0.m_Normal.z = UStack_c0.m_Point.y;
      UStack_c0.m_FaceID = (int)UStack_c0.m_Point.z;
      UStack_c0.m_Distance = UStack_c0.m_Normal.x;
      UStack_c0.m_UV.x = UStack_c0.m_Point.y;
      UStack_c0.m_UV.y = UStack_c0.m_Point.z;
      UStack_c0.m_Collider = (UnityEngine_Collider *)UStack_c0.m_Normal.x;
      pUStack_90 = (UnityEngine_Transform *)UStack_c0.m_Point.y;
      pUStack_8c = (UnityEngine_Transform *)UStack_c0.m_Point.z;
      pUStack_88 = (UnityEngine_Collider *)UStack_c0.m_Normal.x;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      pFVar4->lastAttackTime = extraout_r0_02;
      Weapon::SetLastAttackTimeShared((Weapon *)pFVar4,(void *)0x0);
      pFVar8 = (FlyGrenadeLauncher *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar22 = (int *)0x0;
      pFVar24 = pFVar4;
      if (pFVar4->player == (Player *)0x0) {
LAB_000b315a:
        func_0x00e899f0();
      }
      else {
        pUVar5 = Player::GetTransform(pFVar4->player,(void *)0x0);
        if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000b315a;
        unaff_r11 = (UnityEngine_Object *)0x0;
        UVar27 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(auStack_f0 + 0xc),pUVar5);
        if (pFVar8 == (FlyGrenadeLauncher *)0x0) goto LAB_000b315a;
        AudioManager::PlaySoundAt
                  ((AudioManager *)pFVar8,*(System_String **)PTR_DAT_0127d424,UVar27,
                   (void *)auStack_f0._12_4_);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        piVar22 = piStack_dc;
        if (pGVar9 == (GameApp *)0x0) goto LAB_000b315a;
        __this_02 = GameApp::GetUserState(pGVar9,(void *)0x0);
        if (__this_02 == (UserState *)0x0) goto LAB_000b315a;
        UserState::UseEnegy(__this_02,pFVar4->enegyConsume,(void *)0x0);
        PlayGunAnimation(pFVar4,*(System_String **)PTR_DAT_0127cdb0,8,method_00);
        pUVar10 = UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127d4a8,(void *)0x0);
        unaff_r11 = (UnityEngine_Object *)0x0;
        if ((pUVar10 != (UnityEngine_Object *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127c750)
           ) {
          unaff_r11 = pUVar10;
        }
        if (pFVar4->gun == (UnityEngine_GameObject *)0x0) goto LAB_000b315a;
        unaff_r8 = (UnityEngine_Collider *)0x0;
        pUVar5 = UnityEngine.GameObject::get_transform(pFVar4->gun,(void *)0x0);
        if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000b315a;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_f0,pUVar5);
        UVar28 = UnityEngine.Quaternion::get_identity(auStack_100,(void *)0x0);
        rotation.x = UVar28.w;
        rotation.y = (float)extraout_s4;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5;
        pUVar10 = UnityEngine.Object::Instantiate
                            ((void *)0x0,unaff_r11,UVar28._0_12_,rotation,(void *)auStack_f0._0_4_);
        piVar22 = piStack_f4;
        pFVar8 = (FlyGrenadeLauncher *)auStack_f0._8_4_;
        if ((pUVar10 != (UnityEngine_Object *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127c750)
           ) {
          pFVar4->gunfireObj = (UnityEngine_GameObject *)pUVar10;
          if (pUVar10 == (UnityEngine_Object *)0x0) goto LAB_000b3164;
          pFVar8 = (FlyGrenadeLauncher *)
                   UnityEngine.GameObject::get_transform
                             ((UnityEngine_GameObject *)pUVar10,(void *)0x0);
          if (pFVar4->gun != (UnityEngine_GameObject *)0x0) {
            pUVar5 = UnityEngine.GameObject::get_transform(pFVar4->gun,(void *)0x0);
            if (pFVar8 != (FlyGrenadeLauncher *)0x0) {
              UnityEngine.Transform::set_parent((UnityEngine_Transform *)pFVar8,pUVar5,(void *)0x0);
              if (pFVar4->gunfireObj != (UnityEngine_GameObject *)0x0) {
                unaff_r11 = (UnityEngine_Object *)0x0;
                pFVar8 = (FlyGrenadeLauncher *)
                         UnityEngine.GameObject::get_transform(pFVar4->gunfireObj,(void *)0x0);
                UVar28 = UnityEngine.Quaternion::get_identity(apvStack_110,(void *)0x0);
                if (pFVar8 != (FlyGrenadeLauncher *)0x0) {
                  UnityEngine.Transform::set_localRotation
                            ((UnityEngine_Transform *)pFVar8,UVar28,apvStack_110[0]);
                  if ((UnityEngine_Object *)pFVar4->gunfireObj != (UnityEngine_Object *)0x0) {
                    UnityEngine.Object::set_name
                              ((UnityEngine_Object *)pFVar4->gunfireObj,
                               *(System_String **)PTR_DAT_0127d4ac,(void *)0x0);
                    if (pFVar4->gunfireObj != (UnityEngine_GameObject *)0x0) {
                      pPVar11 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                          (pFVar4->gunfireObj,*(void **)PTR_DAT_0127d228);
                      if (pPVar11 != (Prime31_ThreadingCallbackHelper *)0x0) {
                        pPVar11->_actions = (void *)0x40400000;
                        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                          fStack_94 = 0.0;
                        }
                        else {
                          _memset(&fStack_94,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                        }
                        if (pFVar4->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                          pFVar8 = (FlyGrenadeLauncher *)pFVar4->cameraComponent;
                          piVar22 = (int *)0x0;
                          ThirdPersonStandardCameraScript::get_ReticlePosition
                                    ((ThirdPersonStandardCameraScript *)auStack_118,
                                     pFVar4->gameCamera);
                          iVar18 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                          if (pFVar4->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                            auVar29._0_8_ =
                                 ThirdPersonStandardCameraScript::get_ReticlePosition
                                           ((ThirdPersonStandardCameraScript *)auStack_120,
                                            pFVar4->gameCamera);
                            auVar29._8_8_ = extraout_d1;
                            auVar30._4_12_ = auVar29._4_12_;
                            auVar30._0_4_ = pvStack_11c;
                            uVar26 = FixedToFP(CONCAT44(iVar18,iVar18),0,0,0,0x20);
                            uStack_128 = 0;
                            pvStack_12c = (void *)0x0;
                            auVar31._0_8_ = FloatVectorSub(uVar26,auVar30._0_8_,2,0x20);
                            auVar31._8_8_ = extraout_d1;
                            uStack_124 = 0;
                            UnityEngine.Vector3::_ctor
                                      (auVar31._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                                       &pvStack_12c);
                            if (pFVar8 != (FlyGrenadeLauncher *)0x0) {
                              unaff_r11 = (UnityEngine_Object *)0x0;
                              UnityEngine.Camera::ScreenToWorldPoint
                                        ((UnityEngine_Camera *)(auStack_144 + 0xc),auVar31._0_12_,
                                         pFVar8);
                              if (pFVar4->cameraTransform != (UnityEngine_Transform *)0x0) {
                                UVar27 = UnityEngine.Transform::get_position
                                                   ((UnityEngine_Transform *)auStack_144,
                                                    pFVar4->cameraTransform);
                                b.y = (float)extraout_s4_00;
                                b.x = (float)extraout_s3;
                                b.z = extraout_s5_00;
                                UVar27 = UnityEngine.Vector3::op_Subtraction
                                                   (&uStack_150,UVar27,b,(void *)0x0);
                                fStack_c4 = fStack_148;
                                uStack_cc._0_4_ = (float)uStack_150;
                                uStack_cc._4_4_ = uStack_150._4_4_;
                                UnityEngine.Vector3::get_normalized
                                          (UVar27,&UStack_168.m_UnityRuntimeReferenceData.cachedPtr)
                                ;
                                piVar22 = piStack_130;
                                pFVar8 = (FlyGrenadeLauncher *)auStack_144._12_4_;
                                if (pFVar4->cameraTransform != (UnityEngine_Transform *)0x0) {
                                  UVar27 = UnityEngine.Transform::get_position
                                                     (&UStack_168,pFVar4->cameraTransform);
                                  UVar27 = UnityEngine.Vector3::op_Multiply
                                                     (auStack_174,UVar27,d,(void *)0x0);
                                  b_00.y = (float)extraout_s4_01;
                                  b_00.x = (float)extraout_s3_00;
                                  b_00.z = extraout_s5_01;
                                  auVar32._0_12_ =
                                       UnityEngine.Vector3::op_Addition
                                                 (&UStack_18c.m_UnityRuntimeReferenceData.cachedPtr,
                                                  UVar27,b_00,(void *)0x0);
                                  __this_00.m_Direction.z = (float)uStack_158;
                                  __this_00.m_Direction.y =
                                       (float)UStack_168.m_UnityRuntimeReferenceData.cachedPtr;
                                  __this_00.m_Origin.y =
                                       (float)UStack_18c.m_UnityRuntimeReferenceData.cachedPtr;
                                  __this_00.m_Origin.x = (float)&fStack_94;
                                  __this_00.m_Origin.z = (float)(undefined4)uStack_17c;
                                  __this_00.m_Direction.x = (float)uStack_17c._4_4_;
                                  UVar27.y = (float)b_00.y;
                                  UVar27.x = (float)extraout_s3_01;
                                  UVar27.z = b_00.z;
                                  auVar32._12_4_ = extraout_s3_01;
                                  UnityEngine.Ray::_ctor
                                            (__this_00,auVar32._0_12_,UVar27,pvStack_154);
                                  pFVar24 = pFStack_80;
                                  unaff_r11 = pUStack_84;
                                  unaff_r8 = pUStack_88;
                                  puVar2 = PTR_DAT_0127cc1c;
                                  iVar18 = *(int *)PTR_DAT_0127cc1c;
                                  ray.m_Origin.y = (float)pUStack_90;
                                  ray.m_Origin.x = fStack_94;
                                  pUVar5 = pUStack_8c;
                                  if ((*(byte *)(iVar18 + 0xad) & 1) != 0) {
                                    if (*(int *)(iVar18 + 0x60) == 0) {
                                      auVar32._0_4_ = func_0x00e97f1c();
                                      auVar32._4_12_ = extraout_var;
                                      iVar18 = *(int *)puVar2;
                                    }
                                  }
                                  iVar18 = *(int *)(iVar18 + 0x50);
                                  uVar15 = 0x447a0000;
                                  hitInfo = &UStack_c0;
                                  piVar22 = (int *)(1 << (*(uint *)(iVar18 + 0xc) & 0x1f) |
                                                   1 << (*(uint *)(iVar18 + 4) & 0x1f));
                                  uVar48 = 0;
                                  pvVar12 = (void *)(1 << (*(uint *)(iVar18 + 0x24) & 0x1f) |
                                                     1 << (*(uint *)(iVar18 + 8) & 0x1f) |
                                                     (uint)piVar22 |
                                                     1 << (*(uint *)(iVar18 + 0x10) & 0x1f) |
                                                    1 << (*(uint *)(iVar18 + 0x40) & 0x1f));
                                  ray.m_Direction.y = (float)unaff_r11;
                                  ray.m_Direction.x = (float)unaff_r8;
                                  ray.m_Direction.z = (float)pFVar24;
                                  ray.m_Origin.z = (float)pUVar5;
                                  pUVar46 = unaff_r8;
                                  pUVar10 = unaff_r11;
                                  pFVar47 = pFVar24;
                                  bVar3 = UnityEngine.Physics::Raycast
                                                    ((void *)0x0,ray,hitInfo,auVar32._0_4_,
                                                     0x447a0000,pvVar12);
                                  pFVar8 = pFVar4;
                                  if (bVar3) {
                                    __this_01.m_Normal.z = (float)pUVar10;
                                    __this_01.m_Normal.y = (float)pUVar46;
                                    __this_01.m_FaceID = (int)pFVar47;
                                    __this_01.m_Distance = (float)hitInfo;
                                    __this_01.m_UV.x = (float)uVar15;
                                    __this_01.m_UV.y = (float)pvVar12;
                                    __this_01.m_Collider = (UnityEngine_Collider *)uVar48;
                                    __this_01.m_Point.y = (float)&UStack_c0;
                                    __this_01.m_Point.x = (float)&UStack_18c;
                                    __this_01.m_Point.z =
                                         (float)(int)((ulonglong)extraout_r3 << 0x20);
                                    __this_01.m_Normal.x =
                                         (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                                    UnityEngine.RaycastHit::get_point(__this_01,pUVar5);
                                  }
                                  else {
                                    if (pFVar4->cameraTransform == (UnityEngine_Transform *)0x0)
                                    goto LAB_000b315a;
                                    UnityEngine.Transform::TransformPoint
                                              ((UnityEngine_Transform *)(auStack_1a4 + 0xc),
                                               auVar32._0_4_,auVar32._4_4_,auVar32._8_4_,
                                               pFVar4->cameraTransform);
                                    UStack_18c.m_UnityRuntimeReferenceData.instanceID =
                                         (int)fStack_190;
                                    UStack_18c._0_8_ = auStack_1a4._12_8_;
                                  }
                                  (pFVar4->aimTarget).z =
                                       (float)UStack_18c.m_UnityRuntimeReferenceData.instanceID;
                                  (pFVar4->aimTarget).x = (float)UStack_18c.klass;
                                  (pFVar4->aimTarget).y = (float)UStack_18c.monitor;
                                  if (pFVar4->gunfire != (UnityEngine_Transform *)0x0) {
                                    UVar27 = UnityEngine.Transform::get_position
                                                       ((UnityEngine_Transform *)auStack_1a4,
                                                        pFVar4->gunfire);
                                    b_01.y = (float)extraout_s4_02;
                                    b_01.x = (float)extraout_s3_02;
                                    b_01.z = extraout_s5_02;
                                    UVar27 = UnityEngine.Vector3::op_Subtraction
                                                       (&uStack_1b0,UVar27,b_01,(void *)0x0);
                                    fStack_d0 = fStack_1a8;
                                    uStack_d8._0_4_ = (float)uStack_1b0;
                                    uStack_d8._4_4_ = uStack_1b0._4_4_;
                                    auVar33._0_12_ =
                                         UnityEngine.Vector3::get_normalized(UVar27,&pvStack_1bc);
                                    auVar33._12_4_ = extraout_s3_03;
                                    auVar34._4_12_ = auVar33._4_12_;
                                    auVar34._0_4_ = 0x3e4ccccd;
                                    auVar35._0_8_ = auVar34._0_8_;
                                    auVar35._8_4_ = uStack_1b8;
                                    auVar35._12_4_ = extraout_s3_03;
                                    auVar36._8_8_ = auVar35._8_8_;
                                    auVar36._0_8_ = FloatVectorAdd(auVar36._8_8_,auVar35._0_8_,2);
                                    CreateFlyGrenade(pFVar4,auVar36._0_12_,pvStack_1bc);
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
      pFVar24->gunfireObj = (UnityEngine_GameObject *)0x0;
LAB_000b3164:
      fVar21 = (float)func_0x00e899f0();
      iVar18 = *piVar22;
      value = piVar22[1];
      aiStackY_1e8[0] = piVar22[4];
      piStackY_1f4 = piVar22 + 5;
      iStackY_1ec = piVar22[3] + -0x4c;
      aiStackY_1e8[1] = 0xb3169;
      pFStackY_1f0 = pFVar8;
      if (((*(UnityEngine_GameObject **)(iVar18 + 0x28) != (UnityEngine_GameObject *)0x0) &&
          (pUVar17 = UnityEngine.GameObject::get_animation
                               (*(UnityEngine_GameObject **)(iVar18 + 0x28),(void *)0x0),
          pUVar17 != (UnityEngine_Animation *)0x0)) &&
         (pUVar20 = UnityEngine.Animation::get_Item(pUVar17,name,(void *)0x0),
         pUVar20 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_time(pUVar20,fVar21,(void *)0x0);
        if (((*(UnityEngine_GameObject **)(iVar18 + 0x28) != (UnityEngine_GameObject *)0x0) &&
            (pUVar17 = UnityEngine.GameObject::get_animation
                                 (*(UnityEngine_GameObject **)(iVar18 + 0x28),(void *)0x0),
            pUVar17 != (UnityEngine_Animation *)0x0)) &&
           (pUVar20 = UnityEngine.Animation::get_Item(pUVar17,name,(void *)0x0),
           pUVar20 != (UnityEngine_AnimationState *)0x0)) {
          UnityEngine.AnimationState::set_wrapMode(pUVar20,value,(void *)0x0);
          if (((*(UnityEngine_GameObject **)(iVar18 + 0x28) != (UnityEngine_GameObject *)0x0) &&
              (pUVar17 = UnityEngine.GameObject::get_animation
                                   (*(UnityEngine_GameObject **)(iVar18 + 0x28),(void *)0x0),
              pUVar17 != (UnityEngine_Animation *)0x0)) &&
             (pUVar20 = UnityEngine.Animation::get_Item(pUVar17,name,(void *)0x0),
             pUVar20 != (UnityEngine_AnimationState *)0x0)) {
            UnityEngine.AnimationState::set_speed(pUVar20,fVar21,(void *)0x3f800000);
            if ((*(UnityEngine_GameObject **)(iVar18 + 0x28) != (UnityEngine_GameObject *)0x0) &&
               (pUVar17 = UnityEngine.GameObject::get_animation
                                    (*(UnityEngine_GameObject **)(iVar18 + 0x28),(void *)0x0),
               pUVar17 != (UnityEngine_Animation *)0x0)) {
              if (pcRam01423df4 == (code *)0x0) {
                pcRam01423df4 =
                     (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                             ,name,0);
              }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam01423df4)(pUVar17,name,0);
              return;
            }
          }
        }
      }
      uVar26 = func_0x00e899f0();
      iVar13 = (int)uVar26;
      uStackY_1f8 = 0xb31f5;
      pUStackY_214 = unaff_r8;
      pFStackY_210 = pFVar24;
      pUStackY_20c = unaff_r11;
      pSStackY_208 = name;
      iStackY_204 = iVar18;
      iStackY_200 = value;
      piStackY_1fc = aiStackY_1e8;
      if (cRam0141c984 == '\x01') {
        pSVar19 = *(System_String **)PTR_DAT_0127d3d0;
      }
      else {
        uVar15 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar15;
        uVar15 = func_0x00e8e7f8(0xd5);
        *(undefined4 *)PTR_DAT_0127cc1c = uVar15;
        uVar15 = func_0x00e8e7f8(0x490);
        *(undefined4 *)PTR_DAT_0127d220 = uVar15;
        uVar15 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
        uVar15 = func_0x00e8e7f8(0xdc);
        *(undefined4 *)PTR_DAT_0127cbe4 = uVar15;
        uVar15 = func_0x00e8e7f8(0x491);
        *(undefined4 *)PTR_DAT_0127d214 = uVar15;
        uVar15 = func_0x00e8e864(0x800001cb);
        *(undefined4 *)PTR_DAT_0127d238 = uVar15;
        uVar15 = func_0x00e8e864(0x800001cc);
        *(undefined4 *)PTR_DAT_0127d234 = uVar15;
        uVar15 = func_0x00e8e864(0x800001cd);
        *(undefined4 *)PTR_DAT_0127d230 = uVar15;
        pSVar19 = (System_String *)func_0x00e8f1d0(0x458);
        *(System_String **)PTR_DAT_0127d3d0 = pSVar19;
        cRam0141c984 = '\x01';
      }
      pUVar14 = UnityEngine.Resources::Load((void *)0x0,pSVar19,(void *)0x0);
      pUVar10 = (UnityEngine_Object *)0x0;
      if ((pUVar14 != (UnityEngine_Object *)0x0) && (pUVar14->klass == *(void **)PTR_DAT_0127c750))
      {
        pUVar10 = pUVar14;
      }
      if (*(void **)(iVar13 + 0x24) != (void *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStackY_22c + 0xc),*(void **)(iVar13 + 0x24));
        if (*(UnityEngine_Component **)(iVar13 + 0x24) != (UnityEngine_Component *)0x0) {
          pUVar5 = UnityEngine.Component::get_transform
                             (*(UnityEngine_Component **)(iVar13 + 0x24),(void *)0x0);
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            UVar27 = UnityEngine.Transform::get_forward
                               ((UnityEngine_Transform *)auStackY_22c,pUVar5);
            UVar27 = UnityEngine.Vector3::op_Multiply(auStackY_238,UVar27,d_00,(void *)0x0);
            b_02.y = (float)extraout_s4_03;
            b_02.x = (float)extraout_s3_04;
            b_02.z = extraout_s5_03;
            UnityEngine.Vector3::op_Subtraction(apvStackY_244,UVar27,b_02,(void *)0x0);
            UVar28 = UnityEngine.Quaternion::get_identity(auStackY_254,(void *)0x0);
            rotation_00.x = UVar28.w;
            rotation_00.y = (float)extraout_s4_04;
            rotation_00.w = (float)extraout_s6_00;
            rotation_00.z = (float)extraout_s5_04;
            pUVar10 = UnityEngine.Object::Instantiate
                                ((void *)0x0,pUVar10,UVar28._0_12_,rotation_00,apvStackY_244[0]);
            puVar2 = PTR_DAT_0127cc1c;
            pUVar16 = (UnityEngine_GameObject *)0x0;
            if (pUVar10 != (UnityEngine_Object *)0x0) {
              if (pUVar10->klass != *(void **)PTR_DAT_0127c750) {
                pUVar10 = (UnityEngine_Object *)0x0;
              }
              pUVar16 = (UnityEngine_GameObject *)pUVar10;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
              UVar28.x = (float)func_0x00e97f1c();
              UVar28.y = (float)extraout_var_00._0_4_;
              UVar28.z = (float)extraout_var_00._4_4_;
              UVar28.w = (float)extraout_var_00._8_4_;
            }
            if (pUVar16 != (UnityEngine_GameObject *)0x0) {
              UnityEngine.GameObject::set_layer
                        (pUVar16,*(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18),(void *)0x0);
              pPVar11 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                  (pUVar16,*(void **)PTR_DAT_0127d238);
              if (pPVar11 != (Prime31_ThreadingCallbackHelper *)0x0) {
                UnityEngine.SphereCollider::set_radius
                          ((UnityEngine_SphereCollider *)pPVar11,UVar28.x,(void *)0x3e4ccccd);
                UnityEngine.Collider::set_isTrigger
                          ((UnityEngine_Collider *)pPVar11,true,(void *)0x0);
                pPVar11 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                    (pUVar16,*(void **)PTR_DAT_0127d234);
                if (pPVar11 != (Prime31_ThreadingCallbackHelper *)0x0) {
                  UnityEngine.Rigidbody::set_useGravity
                            ((UnityEngine_Rigidbody *)pPVar11,false,(void *)0x0);
                  pPVar11 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                      (pUVar16,*(void **)PTR_DAT_0127d230);
                  if (pPVar11 != (Prime31_ThreadingCallbackHelper *)0x0) {
                    pPVar11[1].klass = (void *)((ulonglong)uVar26 >> 0x20);
                    pPVar11[1].monitor = extraout_r2;
                    pPVar11[1].m_UnityRuntimeReferenceData.instanceID = extraout_r3_00;
                    pPVar11[2].m_UnityRuntimeReferenceData.instanceID = 0x40400000;
                    pPVar11[1]._actions = (void *)0x41200000;
                    pPVar11[1].m_UnityRuntimeReferenceData.cachedPtr = *(void **)(iVar13 + 0x60);
                    puVar2 = PTR_DAT_0127d220;
                    auVar37._4_12_ = UVar28._4_12_;
                    auVar37._0_4_ = *(undefined4 *)(iVar13 + 0x80);
                    uVar26 = FPToFixed(auVar37._0_8_,0,0,3,0x20);
                    pPVar11[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)uVar26;
                    pPVar11[2]._currentActions = *(void **)(iVar13 + 0x5c);
                    *(undefined1 *)&pPVar11[2]._actions = 1;
                    iVar18 = *(int *)puVar2;
                    if ((*(byte *)(iVar18 + 0xad) & 1) != 0) {
                      if (*(int *)(iVar18 + 0x60) == 0) {
                        func_0x00e97f1c();
                      }
                      iVar18 = *(int *)puVar2;
                    }
                    piVar22 = *(int **)(iVar18 + 0x50);
                    iVar18 = *piVar22;
                    *(char *)&pPVar11->_currentActions = (char)iVar18;
                    puVar2 = PTR_DAT_0127cb14;
                    *piVar22 = (iVar18 + 1) % 100;
                    iVar18 = *(int *)puVar2;
                    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar9 != (GameApp *)0x0) &&
                       (__this_03 = GameApp::GetGameMode(pGVar9,(void *)0x0),
                       __this_03 != (GameMode *)0x0)) {
                      bVar3 = GameMode::IsMultiPlayer(__this_03,(void *)0x0);
                      if (!bVar3) {
                        return;
                      }
                      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      __this_04 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                      if (__this_04 != (Lobby *)0x0) {
                        iVar18 = Lobby::GetChannelID(__this_04,(void *)0x0);
                        if (*(void **)(iVar13 + 0x24) != (void *)0x0) {
                          id = *(byte *)&pPVar11->_currentActions;
                          UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)(auStackY_26c + 0xc),
                                     *(void **)(iVar13 + 0x24));
                          if ((*(UnityEngine_Component **)(iVar13 + 0x24) !=
                               (UnityEngine_Component *)0x0) &&
                             (pUVar5 = UnityEngine.Component::get_transform
                                                 (*(UnityEngine_Component **)(iVar13 + 0x24),
                                                  (void *)0x0),
                             pUVar5 != (UnityEngine_Transform *)0x0)) {
                            UVar27 = UnityEngine.Transform::get_forward
                                               ((UnityEngine_Transform *)auStackY_26c,pUVar5);
                            UVar27 = UnityEngine.Vector3::op_Multiply
                                               (auStackY_278,UVar27,d_01,(void *)0x0);
                            b_03.y = (float)extraout_s4_05;
                            b_03.x = (float)extraout_s3_05;
                            b_03.z = extraout_s5_05;
                            UnityEngine.Vector3::op_Subtraction
                                      (apvStackY_284,UVar27,b_03,(void *)0x0);
                            __this_05 = (FlyGrenadeCreateRequest *)
                                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d214);
                            auVar38._4_12_ = extraout_var_01;
                            auVar38._0_4_ = extraout_s0;
                            dir.x = extraout_var_01._8_4_;
                            dir.y = (float)extraout_s4_06;
                            dir.z = extraout_s5_06;
                            FlyGrenadeCreateRequest::_ctor
                                      (__this_05,iVar18,id,auVar38._0_12_,dir,apvStackY_284[0]);
                            iVar18 = *(int *)puVar2;
                            if (((*(byte *)(iVar18 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar18 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar9 != (GameApp *)0x0) &&
                               (__this_06 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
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
      uVar15 = func_0x00e899f0();
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(uVar15);
      return;
    }
    UnityEngine.GameObject::SetActive(__this->vfxObj,true,(void *)0x0);
  }
  if (cRam0141cc74 == '\0') {
    uVar15 = func_0x00e8e7f8(0xc2,0x3f800000,0);
    *(undefined4 *)PTR_DAT_0127c980 = uVar15;
    uVar15 = func_0x00e8e7f8(1);
    cRam0141cc74 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar15;
  }
  if ((__this->player != (Player *)0x0) &&
     (pUVar16 = Player::GetGameObject(__this->player,(void *)0x0),
     pUVar16 != (UnityEngine_GameObject *)0x0)) {
    pUVar17 = UnityEngine.GameObject::get_animation(pUVar16,(void *)0x0);
    puVar2 = PTR_DAT_0127c980;
    iVar18 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar18 = *(int *)puVar2;
    }
    pSVar23 = *(System_String **)(*(int *)(iVar18 + 0x50) + 0x38);
    func_0x00e97d5c(&fStack_30,8,__this);
    pSVar19 = (System_String *)(*uStack_2c->klass)(fStack_30);
    puVar1 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar19 = System.String::Concat((void *)0x0,pSVar23,pSVar19,(void *)0x0);
    if (pUVar17 != (UnityEngine_Animation *)0x0) {
      pUVar20 = UnityEngine.Animation::get_Item(pUVar17,pSVar19,(void *)0x0);
      bVar3 = UnityEngine.TrackedReference::op_Inequality
                        ((void *)0x0,(UnityEngine_TrackedReference *)pUVar20,
                         (UnityEngine_TrackedReference *)0x0,(void *)0x0);
      if (bVar3) {
        if ((__this->player != (Player *)0x0) &&
           (pUVar16 = Player::GetGameObject(__this->player,(void *)0x0),
           pUVar16 != (UnityEngine_GameObject *)0x0)) {
          pUVar17 = UnityEngine.GameObject::get_animation(pUVar16,(void *)0x0);
          iVar18 = *(int *)puVar2;
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar18 = *(int *)puVar2;
          }
          pSVar23 = *(System_String **)(*(int *)(iVar18 + 0x50) + 0x38);
          func_0x00e97d5c(&fStack_30,8,__this);
          pSVar19 = (System_String *)(*uStack_2c->klass)(fStack_30);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar19 = System.String::Concat((void *)0x0,pSVar23,pSVar19,(void *)0x0);
          if ((pUVar17 != (UnityEngine_Animation *)0x0) &&
             (pUVar20 = UnityEngine.Animation::get_Item(pUVar17,pSVar19,(void *)0x0),
             pUVar20 != (UnityEngine_AnimationState *)0x0)) {
            UnityEngine.AnimationState::get_speed(pUVar20,(void *)0x0);
            auVar39._0_4_ = 1.0 / __this->attackFrenquency;
            auVar39._4_12_ = extraout_var_02;
            uVar26 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),auVar39._0_8_,2,0x20);
            UnityEngine.AnimationState::set_speed(pUVar20,(float)uVar26,(void *)(float)uVar26);
            goto LAB_000d1b10;
          }
        }
      }
      else {
LAB_000d1b10:
        if ((__this->player != (Player *)0x0) &&
           (pUVar16 = Player::GetGameObject(__this->player,(void *)0x0),
           pUVar16 != (UnityEngine_GameObject *)0x0)) {
          pUVar17 = UnityEngine.GameObject::get_animation(pUVar16,(void *)0x0);
          iVar18 = *(int *)puVar2;
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar18 = *(int *)puVar2;
          }
          pSVar23 = *(System_String **)(*(int *)(iVar18 + 0x50) + 8);
          func_0x00e97d5c(&fStack_30,8,__this);
          pSVar19 = (System_String *)(*uStack_2c->klass)(fStack_30);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar19 = System.String::Concat((void *)0x0,pSVar23,pSVar19,(void *)0x0);
          if (pUVar17 != (UnityEngine_Animation *)0x0) {
            pUVar20 = UnityEngine.Animation::get_Item(pUVar17,pSVar19,(void *)0x0);
            bVar3 = UnityEngine.TrackedReference::op_Inequality
                              ((void *)0x0,(UnityEngine_TrackedReference *)pUVar20,
                               (UnityEngine_TrackedReference *)0x0,(void *)0x0);
            if (bVar3) {
              if ((__this->player != (Player *)0x0) &&
                 (pUVar16 = Player::GetGameObject(__this->player,(void *)0x0),
                 pUVar16 != (UnityEngine_GameObject *)0x0)) {
                pUVar17 = UnityEngine.GameObject::get_animation(pUVar16,(void *)0x0);
                iVar18 = *(int *)puVar2;
                if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar18 = *(int *)puVar2;
                }
                pSVar23 = *(System_String **)(*(int *)(iVar18 + 0x50) + 8);
                func_0x00e97d5c(&fStack_30,8,__this);
                pSVar19 = (System_String *)(*uStack_2c->klass)(fStack_30);
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar19 = System.String::Concat((void *)0x0,pSVar23,pSVar19,(void *)0x0);
                if ((pUVar17 != (UnityEngine_Animation *)0x0) &&
                   (pUVar20 = UnityEngine.Animation::get_Item(pUVar17,pSVar19,(void *)0x0),
                   pUVar20 != (UnityEngine_AnimationState *)0x0)) {
                  UnityEngine.AnimationState::get_speed(pUVar20,(void *)0x0);
                  auVar40._0_4_ = 1.0 / __this->attackFrenquency;
                  auVar40._4_12_ = extraout_var_03;
                  uVar26 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),auVar40._0_8_,2,
                                           0x20);
                  UnityEngine.AnimationState::set_speed(pUVar20,(float)uVar26,(void *)(float)uVar26)
                  ;
                  goto LAB_000d1c56;
                }
              }
            }
            else {
LAB_000d1c56:
              if ((__this->player != (Player *)0x0) &&
                 (pUVar16 = Player::GetGameObject(__this->player,(void *)0x0),
                 pUVar16 != (UnityEngine_GameObject *)0x0)) {
                pUVar17 = UnityEngine.GameObject::get_animation(pUVar16,(void *)0x0);
                iVar18 = *(int *)puVar2;
                if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar18 = *(int *)puVar2;
                }
                pSVar23 = *(System_String **)(*(int *)(iVar18 + 0x50) + 0xc);
                func_0x00e97d5c(&fStack_30,8,__this);
                pSVar19 = (System_String *)(*uStack_2c->klass)(fStack_30);
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar19 = System.String::Concat((void *)0x0,pSVar23,pSVar19,(void *)0x0);
                if (pUVar17 != (UnityEngine_Animation *)0x0) {
                  pUVar20 = UnityEngine.Animation::get_Item(pUVar17,pSVar19,(void *)0x0);
                  bVar3 = UnityEngine.TrackedReference::op_Inequality
                                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar20,
                                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
                  if (!bVar3) {
                    return;
                  }
                  if ((__this->player != (Player *)0x0) &&
                     (pUVar16 = Player::GetGameObject(__this->player,(void *)0x0),
                     pUVar16 != (UnityEngine_GameObject *)0x0)) {
                    pUVar17 = UnityEngine.GameObject::get_animation(pUVar16,(void *)0x0);
                    iVar18 = *(int *)puVar2;
                    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar18 = *(int *)puVar2;
                    }
                    pSVar23 = *(System_String **)(*(int *)(iVar18 + 0x50) + 0xc);
                    func_0x00e97d5c(&fStack_30,8,__this);
                    pSVar19 = (System_String *)(*uStack_2c->klass)(fStack_30);
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar19 = System.String::Concat((void *)0x0,pSVar23,pSVar19,(void *)0x0);
                    if ((pUVar17 != (UnityEngine_Animation *)0x0) &&
                       (pUVar20 = UnityEngine.Animation::get_Item(pUVar17,pSVar19,(void *)0x0),
                       pUVar20 != (UnityEngine_AnimationState *)0x0)) {
                      UnityEngine.AnimationState::get_speed(pUVar20,(void *)0x0);
                      auVar41._0_4_ = 1.0 / __this->attackFrenquency;
                      auVar41._4_12_ = extraout_var_04;
                      uVar26 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),auVar41._0_8_
                                               ,2,0x20);
                      UnityEngine.AnimationState::set_speed
                                (pUVar20,(float)uVar26,(void *)(float)uVar26);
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
  uVar26 = func_0x00e899f0();
  pWVar6 = (Weapon *)uVar26;
  pvVar12 = extraout_r2_00;
  auVar45 = extraout_var_05;
  if (cRam0141cb60 == '\0') {
    uVar15 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar15;
    uVar15 = func_0x00e8f1d0(0x605);
    *(undefined4 *)PTR_DAT_0127d468 = uVar15;
    uVar15 = func_0x00e8f1d0(0x606);
    *(undefined4 *)PTR_DAT_0127d46c = uVar15;
    uVar15 = func_0x00e8f1d0(0x607);
    *(undefined4 *)PTR_DAT_0127d470 = uVar15;
    uVar15 = func_0x00e8f1d0(0x608);
    *(undefined4 *)PTR_DAT_0127d474 = uVar15;
    uVar15 = func_0x00e8f1d0(0x609);
    *(undefined4 *)PTR_DAT_0127d478 = uVar15;
    uVar15 = func_0x00e8f1d0(0x60a);
    cRam0141cb60 = '\x01';
    *(undefined4 *)PTR_DAT_0127d47c = uVar15;
    pvVar12 = extraout_r2_01;
    auVar45 = extraout_var_06;
  }
  Weapon::Init(pWVar6,(Player *)((ulonglong)uVar26 >> 0x20),pvVar12);
  auVar42._4_12_ = auVar45;
  auVar42._0_4_ = 0x42480000;
  auVar43._12_4_ = auVar45._8_4_;
  auVar43._0_8_ = auVar42._0_8_;
  auVar43._8_4_ = 0x3c23d70a;
  pWVar6->hitForce = 20.0;
  puVar2 = PTR_DAT_0127c380;
  auVar44._4_12_ = auVar43._4_12_;
  auVar44._0_4_ = 50.0 / pWVar6->range;
  uVar26 = FloatVectorMult(auVar44._0_8_,auVar43._8_8_,2,0x20);
  *(int *)&pWVar6[1].attacked = (int)uVar26;
  pSVar19 = pWVar6-><Name>k__BackingField;
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar3 = System.String::op_Equality
                    ((void *)0x0,pSVar19,*(System_String **)PTR_DAT_0127d468,(void *)0x0);
  if (!bVar3) {
    pSVar19 = pWVar6-><Name>k__BackingField;
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar3 = System.String::op_Equality
                      ((void *)0x0,pSVar19,*(System_String **)PTR_DAT_0127d46c,(void *)0x0);
    if (bVar3) {
      fVar21 = 1.82169e-43;
      pUVar16 = (UnityEngine_GameObject *)0x64;
      goto LAB_000d1fcc;
    }
    pSVar19 = pWVar6-><Name>k__BackingField;
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar3 = System.String::op_Equality
                      ((void *)0x0,pSVar19,*(System_String **)PTR_DAT_0127d470,(void *)0x0);
    if (bVar3) {
      fVar21 = 8.40779e-44;
      pUVar16 = (UnityEngine_GameObject *)0x28;
      goto LAB_000d1fcc;
    }
    pSVar19 = pWVar6-><Name>k__BackingField;
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar3 = System.String::op_Equality
                      ((void *)0x0,pSVar19,*(System_String **)PTR_DAT_0127d474,(void *)0x0);
    if (bVar3) {
      fVar21 = 2.24208e-43;
      pUVar16 = (UnityEngine_GameObject *)0x78;
      goto LAB_000d1fcc;
    }
    pSVar19 = pWVar6-><Name>k__BackingField;
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar3 = System.String::op_Equality
                      ((void *)0x0,pSVar19,*(System_String **)PTR_DAT_0127d478,(void *)0x0);
    if (!bVar3) {
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d47c,(void *)0x0);
    }
  }
  fVar21 = 1.4013e-43;
  pUVar16 = (UnityEngine_GameObject *)0x46;
LAB_000d1fcc:
  pWVar6[1].lastAttackTime = fVar21;
  pWVar6[1].hitParticles = pUVar16;
  return;
}
