// WeaponTheArrow - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void WeaponTheArrow__GunOff (WeaponTheArrow_o* __this, const MethodInfo* method);
// RVA 0xe0310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponTheArrow::GunOff(WeaponTheArrow *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  float fVar1;
  undefined *puVar2;
  bool bVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Renderer *__this_02;
  WeaponTheArrow *__this_03;
  undefined4 uVar5;
  int iVar6;
  PlayerSkill *__this_04;
  float extraout_r0;
  undefined4 *puVar7;
  System_String *pSVar8;
  AudioManager *__this_05;
  GameApp *pGVar9;
  UserState *pUVar10;
  void *pvVar11;
  UnityEngine_Object *pUVar12;
  ProjectileScript *__this_06;
  GameMode *pGVar13;
  Enemy *__this_07;
  PlayerFireRocketRequest *__this_08;
  NetworkManager *__this_09;
  GameWorld *__this_10;
  System_Collections_Hashtable *pSVar14;
  int *piVar15;
  Weapon *__this_11;
  float extraout_r0_00;
  int iVar16;
  void *method_00;
  void *method_01;
  int extraout_r2;
  uint extraout_r3;
  uint uVar17;
  Player *pPVar18;
  UnityEngine_Camera *method_02;
  uint uVar19;
  System_String *str0;
  UnityEngine_Object *unaff_r8;
  undefined *unaff_r10;
  float extraout_s0;
  float fVar20;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector2 __this_12;
  UnityEngine_Vector3 UVar21;
  undefined8 extraout_d1;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar25 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar26;
  undefined1 auVar27 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar28 [16];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  undefined8 uVar29;
  undefined8 uVar30;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  undefined4 uStackY_2c8;
  undefined4 *puStackY_2c4;
  UnityEngine_Object *pUStackY_2c0;
  undefined *puStackY_2bc;
  WeaponTheArrow *pWStackY_2b8;
  int iStackY_2b4;
  uint uStackY_2b0;
  int iStackY_2ac;
  int iStackY_2a8;
  undefined4 uStackY_2a4;
  undefined1 auStackY_2a0 [8];
  int iStackY_298;
  int *piStackY_294;
  undefined4 *puStackY_290;
  undefined4 *puStackY_28c;
  Player *pPStackY_288;
  undefined4 uStackY_284;
  undefined4 uStackY_280;
  undefined4 uStackY_27c;
  undefined4 uStackY_278;
  undefined4 uStackY_274;
  undefined4 uStackY_270;
  undefined4 uStackY_26c;
  undefined4 uStackY_268;
  undefined4 uStackY_264;
  undefined4 uStackY_260;
  undefined4 uStackY_25c;
  undefined4 uStackY_258;
  undefined4 uStackY_254;
  undefined4 uStackY_250;
  undefined4 uStackY_24c;
  undefined4 *puStackY_248;
  undefined1 auStackY_244 [4];
  undefined4 uStackY_240;
  undefined *puStackY_22c;
  undefined *puStackY_228;
  UnityEngine_Texture ***pppUStackY_224;
  undefined *puStackY_220;
  undefined1 *puStackY_21c;
  undefined8 uStackY_210;
  UnityEngine_Texture **ppUStackY_1b4;
  undefined4 uStackY_1b0;
  UnityEngine_Collider *pUVar31;
  undefined *puVar32;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar33;
  void *in_stack_fffffe70;
  UnityEngine_Transform UStack_180;
  UnityEngine_Transform UStack_164;
  float fStack_154;
  float fStack_150;
  undefined8 uStack_14c;
  float fStack_144;
  undefined1 auStack_140 [20];
  float fStack_12c;
  UnityEngine_Transform UStack_128;
  undefined8 uStack_118;
  undefined1 auStack_110 [12];
  UnityEngine_Transform UStack_104;
  undefined4 uStack_f4;
  void *pvStack_f0;
  UnityEngine_Vector3 UStack_ec;
  undefined1 auStack_e0 [24];
  void *pvStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [4];
  void *pvStack_b8;
  void *apvStack_b4 [2];
  undefined1 auStack_ac [20];
  float fStack_98;
  UnityEngine_Vector3 UStack_94;
  UnityEngine_RaycastHit UStack_88;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  UnityEngine_Collider *pUStack_50;
  undefined *puStack_4c;
  UnityEngine_Object *pUStack_48;
  UnityEngine_Transform *pUStack_44;
  undefined4 *puStack_40;
  UnityEngine_Texture *pUStack_1c;
  UnityEngine_Texture *pUStack_18;
  UnityEngine_Texture *pUStack_14;
  UnityEngine_Texture *pUStack_10;
  
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->gun,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar3) {
    if ((((__this->gun == (UnityEngine_GameObject *)0x0) ||
         (pUVar4 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0),
         pUVar4 == (UnityEngine_Transform *)0x0)) ||
        (pUVar4 = UnityEngine.Transform::GetChild(pUVar4,1,(void *)0x0),
        pUVar4 == (UnityEngine_Transform *)0x0)) ||
       (__this_02 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar4,(void *)0x0)
       , __this_02 == (UnityEngine_Renderer *)0x0)) {
      __this_03 = (WeaponTheArrow *)func_0x00e899f0();
      pUStack_18 = (UnityEngine_Texture *)(Loop + 1);
      pUStack_1c = (UnityEngine_Texture *)((int)register0x00000054 + -8);
      if (cRam0141cca0 == '\0') {
        uVar5 = func_0x00e8e7f8(0xc2);
        *(undefined4 *)PTR_DAT_0127c980 = uVar5;
        uVar5 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar5;
        uVar5 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
        uVar5 = func_0x00e8e7f8(0xfe);
        *(undefined4 *)PTR_DAT_0127cc70 = uVar5;
        uVar5 = func_0x00e8e7f8(0xd5);
        *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
        uVar5 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar5;
        uVar5 = func_0x00e8e7f8(0x376);
        *(undefined4 *)PTR_DAT_0127d370 = uVar5;
        uVar5 = func_0x00e8e864(0x800001d3);
        *(undefined4 *)PTR_DAT_0127d25c = uVar5;
        uVar5 = func_0x00e8f1d0(0x60e);
        *(undefined4 *)PTR_DAT_0127d48c = uVar5;
        uVar5 = func_0x00e8f1d0(0x46f);
        cRam0141cca0 = '\x01';
        *(undefined4 *)PTR_DAT_0127d5a8 = uVar5;
      }
      UStack_88.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      UStack_88.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      UStack_88.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      fStack_5c = 0.0;
      pUStack_48 = (UnityEngine_Object *)0x0;
      UStack_88.m_Normal.y = 0.0;
      UStack_94.x = 0.0;
      UStack_94.y = 0.0;
      auStack_ac._12_4_ = 0.0;
      auStack_ac._16_4_ = 0.0;
      puStack_4c = (undefined *)0x0;
      UStack_88.m_Point.x = 0.0;
      UStack_94.z = 0.0;
      fStack_98 = 0.0;
      UStack_88.m_Normal.z = UStack_88.m_Point.y;
      UStack_88.m_FaceID = (int)UStack_88.m_Point.z;
      UStack_88.m_Distance = UStack_88.m_Normal.x;
      UStack_88.m_UV.x = UStack_88.m_Point.y;
      UStack_88.m_UV.y = UStack_88.m_Point.z;
      UStack_88.m_Collider = (UnityEngine_Collider *)UStack_88.m_Normal.x;
      fStack_58 = UStack_88.m_Point.y;
      fStack_54 = UStack_88.m_Point.z;
      pUStack_50 = (UnityEngine_Collider *)UStack_88.m_Normal.x;
      if (__this_03->player != (Player *)0x0) {
        func_0x00e97d5c(&pUStack_44,4);
        iVar6 = (*(code *)*puStack_40)(pUStack_44);
        if (iVar6 != 1) {
          return;
        }
        if ((__this_03->player != (Player *)0x0) &&
           (__this_04 = Player::GetSkills(__this_03->player,(void *)0x0),
           __this_04 != (PlayerSkill *)0x0)) {
          PlayerSkill::GetSkill(__this_04,0x1b,(void *)0x0);
          puVar2 = PTR_DAT_0127c980;
          iVar6 = *(int *)PTR_DAT_0127c980;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar2;
          }
          iVar16 = *(int *)(iVar6 + 0x50);
          if (extraout_r0 <= 0.0) {
            puVar7 = (undefined4 *)(iVar16 + 8);
          }
          else {
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)(*(int *)puVar2 + 0x50);
            }
            puVar7 = (undefined4 *)(iVar16 + 0x38);
          }
          if (__this_03->attacked != false) {
            return;
          }
          unaff_r8 = (UnityEngine_Object *)*puVar7;
          pPVar18 = __this_03->player;
          func_0x00e97d5c(&pUStack_44,8,__this_03);
          pSVar8 = (System_String *)(*(code *)*puStack_40)(pUStack_44);
          unaff_r10 = PTR_DAT_0127c380;
          fVar20 = extraout_s0;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            fVar20 = (float)func_0x00e97f1c();
          }
          pSVar8 = System.String::Concat((void *)0x0,(System_String *)unaff_r8,pSVar8,(void *)0x0);
          if (pPVar18 != (Player *)0x0) {
            bVar3 = Player::AnimationPlayed(pPVar18,pSVar8,fVar20,(void *)0x3f000000);
            if (!bVar3) {
              iVar6 = *(int *)puVar2;
              pPVar18 = __this_03->player;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar6 = *(int *)puVar2;
              }
              str0 = *(System_String **)(*(int *)(iVar6 + 0x50) + 0xc);
              func_0x00e97d5c(&pUStack_44,8,__this_03);
              pSVar8 = (System_String *)(*(code *)*puStack_40)(pUStack_44);
              fVar20 = extraout_s0_00;
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                fVar20 = (float)func_0x00e97f1c();
              }
              pSVar8 = System.String::Concat((void *)0x0,str0,pSVar8,(void *)0x0);
              if (pPVar18 == (Player *)0x0) goto LAB_000e4bae;
              bVar3 = Player::AnimationPlayed(pPVar18,pSVar8,fVar20,(void *)0x3f000000);
              if (!bVar3) {
                return;
              }
            }
            __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            if (((__this_03->player != (Player *)0x0) &&
                (pUVar4 = Player::GetTransform(__this_03->player,(void *)0x0),
                pUVar4 != (UnityEngine_Transform *)0x0)) &&
               (UVar21 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_ac,pUVar4),
               __this_05 != (AudioManager *)0x0)) {
              AudioManager::PlaySoundAt
                        (__this_05,*(System_String **)PTR_DAT_0127d48c,UVar21,
                         (void *)auStack_ac._0_4_);
              puVar2 = PTR_DAT_0127cb14;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              unaff_r8 = (UnityEngine_Object *)auStack_ac._8_4_;
              unaff_r10 = puVar2;
              if ((pGVar9 != (GameApp *)0x0) &&
                 (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0),
                 unaff_r8 = (UnityEngine_Object *)auStack_ac._8_4_, pUVar10 != (UserState *)0x0)) {
                UserState::UseEnegy(pUVar10,__this_03->enegyConsume,(void *)0x0);
                if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                  fStack_5c = 0.0;
                }
                else {
                  _memset(&fStack_5c,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                }
                unaff_r8 = (UnityEngine_Object *)auStack_ac._8_4_;
                if (__this_03->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                  method_02 = __this_03->cameraComponent;
                  ThirdPersonStandardCameraScript::get_ReticlePosition
                            ((ThirdPersonStandardCameraScript *)apvStack_b4,__this_03->gameCamera);
                  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),apvStack_b4[0]);
                  iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                  unaff_r8 = (UnityEngine_Object *)auStack_ac._8_4_;
                  if (__this_03->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                    auVar22._0_8_ =
                         ThirdPersonStandardCameraScript::get_ReticlePosition
                                   ((ThirdPersonStandardCameraScript *)auStack_bc,
                                    __this_03->gameCamera);
                    auVar22._8_8_ = extraout_d1;
                    auVar23._4_12_ = auVar22._4_12_;
                    auVar23._0_4_ = pvStack_b8;
                    uVar29 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
                    uStack_c4 = 0;
                    pvStack_c8 = (void *)0x0;
                    auVar24._0_8_ = FloatVectorSub(uVar29,auVar23._0_8_,2,0x20);
                    auVar24._8_8_ = extraout_d1;
                    uStack_c0 = 0;
                    UnityEngine.Vector3::_ctor
                              (auVar24._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                               &pvStack_c8);
                    unaff_r8 = (UnityEngine_Object *)auStack_ac._8_4_;
                    if (method_02 != (UnityEngine_Camera *)0x0) {
                      UnityEngine.Camera::ScreenToWorldPoint
                                ((UnityEngine_Camera *)(auStack_e0 + 0xc),auVar24._0_12_,method_02);
                      unaff_r8 = (UnityEngine_Object *)0x0;
                      if (__this_03->cameraTransform != (UnityEngine_Transform *)0x0) {
                        UVar21 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)auStack_e0,
                                            __this_03->cameraTransform);
                        b.y = (float)extraout_s4;
                        b.x = (float)extraout_s3;
                        b.z = extraout_s5;
                        UVar21 = UnityEngine.Vector3::op_Subtraction
                                           (&UStack_ec,UVar21,b,(void *)0x0);
                        UStack_94.z = UStack_ec.z;
                        UStack_94.x = UStack_ec.x;
                        UStack_94.y = UStack_ec.y;
                        UnityEngine.Vector3::get_normalized
                                  (UVar21,&UStack_104.m_UnityRuntimeReferenceData.cachedPtr);
                        if (__this_03->cameraTransform != (UnityEngine_Transform *)0x0) {
                          UVar21 = UnityEngine.Transform::get_position
                                             (&UStack_104,__this_03->cameraTransform);
                          UVar21 = UnityEngine.Vector3::op_Multiply
                                             (auStack_110,UVar21,d,(void *)0x0);
                          b_00.y = (float)extraout_s4_00;
                          b_00.x = (float)extraout_s3_00;
                          b_00.z = extraout_s5_00;
                          auVar25._0_12_ =
                               UnityEngine.Vector3::op_Addition
                                         (&UStack_128.m_UnityRuntimeReferenceData.cachedPtr,UVar21,
                                          b_00,(void *)0x0);
                          __this_00.m_Direction.z = (float)uStack_f4;
                          __this_00.m_Direction.y =
                               (float)UStack_104.m_UnityRuntimeReferenceData.cachedPtr;
                          __this_00.m_Origin.y =
                               (float)UStack_128.m_UnityRuntimeReferenceData.cachedPtr;
                          __this_00.m_Origin.x = (float)&fStack_5c;
                          __this_00.m_Origin.z = (float)(undefined4)uStack_118;
                          __this_00.m_Direction.x = (float)uStack_118._4_4_;
                          UVar21.y = (float)b_00.y;
                          UVar21.x = (float)extraout_s3_01;
                          UVar21.z = b_00.z;
                          auVar25._12_4_ = extraout_s3_01;
                          UnityEngine.Ray::_ctor(__this_00,auVar25._0_12_,UVar21,pvStack_f0);
                          unaff_r8 = pUStack_48;
                          unaff_r10 = puStack_4c;
                          pUVar31 = pUStack_50;
                          fVar20 = fStack_54;
                          puVar32 = PTR_DAT_0127cc1c;
                          iVar6 = *(int *)PTR_DAT_0127cc1c;
                          ray.m_Origin.y = fStack_58;
                          ray.m_Origin.x = fStack_5c;
                          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0))
                          {
                            auVar25._0_4_ = func_0x00e97f1c();
                            auVar25._4_12_ = extraout_var;
                            iVar6 = *(int *)puVar32;
                          }
                          iVar6 = *(int *)(iVar6 + 0x50);
                          uVar5 = 0x447a0000;
                          hitInfo = &UStack_88;
                          uVar33 = 0;
                          pvVar11 = (void *)(1 << (*(uint *)(iVar6 + 0x24) & 0x1f) |
                                             1 << (*(uint *)(iVar6 + 8) & 0x1f) |
                                             1 << (*(uint *)(iVar6 + 0xc) & 0x1f) |
                                             1 << (*(uint *)(iVar6 + 4) & 0x1f) |
                                             1 << (*(uint *)(iVar6 + 0x10) & 0x1f) |
                                            1 << (*(uint *)(iVar6 + 0x40) & 0x1f));
                          ray.m_Direction.y = (float)unaff_r10;
                          ray.m_Direction.x = (float)pUVar31;
                          ray.m_Direction.z = (float)unaff_r8;
                          ray.m_Origin.z = fVar20;
                          puVar32 = unaff_r10;
                          pUVar12 = unaff_r8;
                          bVar3 = UnityEngine.Physics::Raycast
                                            ((void *)0x0,ray,hitInfo,auVar25._0_4_,0x447a0000,
                                             pvVar11);
                          if (bVar3) {
                            __this_01.m_Normal.z = (float)puVar32;
                            __this_01.m_Normal.y = (float)pUVar31;
                            __this_01.m_FaceID = (int)pUVar12;
                            __this_01.m_Distance = (float)hitInfo;
                            __this_01.m_UV.x = (float)uVar5;
                            __this_01.m_UV.y = (float)pvVar11;
                            __this_01.m_Collider = (UnityEngine_Collider *)uVar33;
                            __this_01.m_Point.y = (float)&UStack_88;
                            __this_01.m_Point.x = (float)&UStack_128;
                            __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                            __this_01.m_Normal.x =
                                 (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                            UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe70);
                          }
                          else {
                            if (__this_03->cameraTransform == (UnityEngine_Transform *)0x0)
                            goto LAB_000e4bae;
                            UnityEngine.Transform::TransformPoint
                                      ((UnityEngine_Transform *)(auStack_140 + 0xc),auVar25._0_4_,
                                       auVar25._4_4_,auVar25._8_4_,__this_03->cameraTransform);
                            UStack_128.m_UnityRuntimeReferenceData.instanceID = (int)fStack_12c;
                            UStack_128._0_8_ = auStack_140._12_8_;
                          }
                          (__this_03->aimTarget).z =
                               (float)UStack_128.m_UnityRuntimeReferenceData.instanceID;
                          (__this_03->aimTarget).x = (float)UStack_128.klass;
                          (__this_03->aimTarget).y = (float)UStack_128.monitor;
                          if (__this_03->gunfire != (UnityEngine_Transform *)0x0) {
                            UVar21 = UnityEngine.Transform::get_position
                                               ((UnityEngine_Transform *)auStack_140,
                                                __this_03->gunfire);
                            b_01.y = (float)extraout_s4_01;
                            b_01.x = (float)extraout_s3_02;
                            b_01.z = extraout_s5_01;
                            UVar21 = UnityEngine.Vector3::op_Subtraction
                                               (&uStack_14c,UVar21,b_01,(void *)0x0);
                            fStack_98 = fStack_144;
                            auStack_ac._12_4_ = (float)uStack_14c;
                            auStack_ac._16_4_ = uStack_14c._4_4_;
                            UnityEngine.Vector3::get_normalized
                                      (UVar21,&UStack_164.m_UnityRuntimeReferenceData.cachedPtr);
                            pUVar12 = UnityEngine.Resources::Load
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127d5a8,
                                                 (void *)0x0);
                            unaff_r8 = (UnityEngine_Object *)0x0;
                            if ((pUVar12 != (UnityEngine_Object *)0x0) &&
                               (pUVar12->klass == *(void **)PTR_DAT_0127c750)) {
                              unaff_r8 = pUVar12;
                            }
                            if (__this_03->gunfire != (UnityEngine_Transform *)0x0) {
                              unaff_r10 = (undefined *)0x0;
                              UVar21 = UnityEngine.Transform::get_position
                                                 (&UStack_164,__this_03->gunfire);
                              UVar26 = UnityEngine.Quaternion::LookRotation
                                                 (&UStack_180.m_UnityRuntimeReferenceData.cachedPtr,
                                                  UVar21,(void *)0x0);
                              rotation.x = UVar26.w;
                              rotation.y = (float)extraout_s4_02;
                              rotation.w = (float)extraout_s6;
                              rotation.z = (float)extraout_s5_02;
                              pUVar12 = UnityEngine.Object::Instantiate
                                                  ((void *)0x0,unaff_r8,UVar26._0_12_,rotation,
                                                   UStack_164.klass);
                              if ((((pUVar12 != (UnityEngine_Object *)0x0) &&
                                   (pUVar12->klass == *(void **)PTR_DAT_0127c750)) &&
                                  (pUVar12 != (UnityEngine_Object *)0x0)) &&
                                 (__this_06 = (ProjectileScript *)
                                              UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                        ((UnityEngine_GameObject *)pUVar12,
                                                         *(void **)PTR_DAT_0127d25c),
                                 unaff_r8 = (UnityEngine_Object *)puVar2,
                                 __this_06 != (ProjectileScript *)0x0)) {
                                (__this_06->dir).x =
                                     (float)UStack_164.m_UnityRuntimeReferenceData.cachedPtr;
                                (__this_06->dir).y = fStack_154;
                                (__this_06->dir).z = fStack_150;
                                __this_06->flySpeed = __this_03->rocketFlySpeed;
                                __this_06->explodeRadius = __this_03->bombRange;
                                __this_06->hitForce = __this_03->hitForce;
                                __this_06->life = 8.0;
                                auVar27._4_12_ = UVar26._4_12_;
                                auVar27._0_4_ = __this_03->damage;
                                uVar29 = FPToFixed(auVar27._0_8_,0,0,3,0x20);
                                __this_06->damage = (int)uVar29;
                                ProjectileScript::set_GunType(__this_06,0x2a,(void *)0x0);
                                fVar20 = (__this_03->aimTarget).x;
                                fVar1 = (__this_03->aimTarget).y;
                                (__this_06->targetPos).z = (__this_03->aimTarget).z;
                                (__this_06->targetPos).x = fVar20;
                                (__this_06->targetPos).y = fVar1;
                                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                if ((pGVar9 != (GameApp *)0x0) &&
                                   (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0),
                                   pUVar10 != (UserState *)0x0)) {
                                  iVar6 = UserState::GetWeaponBagIndex
                                                    (pUVar10,(Weapon *)__this_03,(void *)0x0);
                                  __this_06->bagIndex = (byte)iVar6;
                                  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if ((pGVar9 != (GameApp *)0x0) &&
                                     (pGVar13 = GameApp::GetGameMode(pGVar9,(void *)0x0),
                                     pGVar13 != (GameMode *)0x0)) {
                                    bVar3 = GameMode::IsVSMode(pGVar13,(void *)0x0);
                                    if (bVar3) {
                                      pPVar18 = GetAimPlayer(__this_03,method_00);
                                      __this_06->trackingPlayer = pPVar18;
                                      if (pPVar18 != (Player *)0x0) {
                                        Player::GetUserID(pPVar18,(void *)0x0);
                                      }
                                    }
                                    else {
                                      __this_07 = GetAimEnemy(__this_03,method_00);
                                      __this_06->trackingEnemy = __this_07;
                                      if (__this_07 != (Enemy *)0x0) {
                                        Enemy::get_EnemyID(__this_07,(void *)0x0);
                                      }
                                    }
                                    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    if ((pGVar9 != (GameApp *)0x0) &&
                                       (pGVar13 = GameApp::GetGameMode(pGVar9,(void *)0x0),
                                       pGVar13 != (GameMode *)0x0)) {
                                      bVar3 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
                                      if (!bVar3) {
LAB_000e4b9c:
                                        __this_03->attacked = true;
                                        return;
                                      }
                                      if (__this_03->gunfire != (UnityEngine_Transform *)0x0) {
                                        unaff_r10 = (undefined *)0x0;
                                        UnityEngine.Transform::get_position
                                                  (&UStack_180,__this_03->gunfire);
                                        __this_08 = (PlayerFireRocketRequest *)
                                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370)
                                        ;
                                        auVar28._4_12_ = extraout_var_00;
                                        auVar28._0_4_ = extraout_s0_01;
                                        dir.x = extraout_var_00._8_4_;
                                        dir.y = (float)extraout_s4_03;
                                        dir.z = extraout_s5_03;
                                        PlayerFireRocketRequest::_ctor
                                                  (__this_08,0x2a,auVar28._0_12_,dir,
                                                   (int)UStack_180.klass,UStack_180.monitor);
                                        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                        if ((pGVar9 != (GameApp *)0x0) &&
                                           (__this_09 = GameApp::GetNetworkManager
                                                                  (pGVar9,(void *)0x0),
                                           __this_09 != (NetworkManager *)0x0)) {
                                          NetworkManager::SendRequest
                                                    (__this_09,__this_08,(void *)0x0);
                                          goto LAB_000e4b9c;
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
LAB_000e4bae:
      iVar6 = func_0x00e899f0();
      uStackY_1b0 = 0xe4bb3;
      pppUStackY_224 = &ppUStackY_1b4;
      puStackY_21c = auStackY_2a0;
      pvVar11 = (void *)0x141cca8;
      uVar19 = (uint)bRam0141cca8;
      puStackY_22c = PTR____gxx_personality_sj0_0127c070;
      puStackY_228 = &UNK_01259068;
      puStackY_220 = &UNK_000e4e0f;
      uStackY_210 = unaff_d8;
      ppUStackY_1b4 = &pUStack_1c;
      __Unwind_SjLj_Register(auStackY_244);
      if (uVar19 == 0) {
        uVar19 = 0xffffffff;
        uStackY_240 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
        uStackY_240 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(0xe2);
        *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
        uStackY_240 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar5;
        uStackY_240 = 0xffffffff;
        uVar5 = func_0x00e8e864(0x8000010e);
        *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
        uStackY_240 = 0xffffffff;
        uVar5 = func_0x00e8e864(0x8000010f);
        *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
        uStackY_240 = 0xffffffff;
        uVar5 = func_0x00e8e864(0x80000110);
        *(undefined4 *)PTR_DAT_0127cacc = uVar5;
        bRam0141cca8 = 1;
      }
      uStackY_260 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStackY_25c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStackY_258 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStackY_250 = 0;
      uStackY_254 = 0;
      uStackY_264 = 0;
      if (*(GameWorld **)(iVar6 + 0x3c) != (GameWorld *)0x0) {
        uStackY_240 = 0xffffffff;
        iStackY_298 = iVar6;
        pvVar11 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar6 + 0x3c),(void *)0x0);
        uStackY_240 = 0xffffffff;
        uVar19 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        uStackY_240 = 0xffffffff;
        iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        uVar29 = FixedToFP(CONCAT44(uVar19,uVar19),0,0,0,0x20);
        uStackY_240 = 0xffffffff;
        uVar30 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        __this_12 = (UnityEngine_Vector2)FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
        uVar29 = FloatVectorMult(uVar30,0x3f0000003f000000,2,0x20);
        UnityEngine.Vector2::_ctor
                  (__this_12,(float)uVar29,(float)((ulonglong)uVar29 >> 0x20),&uStackY_254);
        if (pvVar11 != (void *)0x0) {
          uStackY_240 = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_274,pvVar11);
          uStackY_264 = uStackY_274;
          uStackY_260 = uStackY_270;
          uStackY_25c = uStackY_26c;
          uStackY_258 = uStackY_268;
          puStackY_28c = (undefined4 *)PTR_DAT_0127cacc;
          puStackY_290 = (undefined4 *)PTR_DAT_0127cae0;
          piStackY_294 = (int *)PTR_DAT_0127cb14;
LAB_000e4d6a:
          do {
            do {
              uStackY_240 = 8;
              bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStackY_264,(void *)*puStackY_28c);
              if (!bVar3) {
                pPStackY_288 = (Player *)0x0;
                goto LAB_000e4e46;
              }
              uStackY_240 = 9;
              pPStackY_288 = (Player *)
                             System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                       (&uStackY_264,(void *)*puStackY_290);
            } while (pPStackY_288 == (Player *)0x0);
            if (((*(byte *)(*piStackY_294 + 0xad) & 1) != 0) &&
               (*(int *)(*piStackY_294 + 0x60) == 0)) {
              uStackY_240 = 1;
              func_0x00e97f1c();
            }
            uStackY_240 = 2;
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar9 == (GameApp *)0x0) {
              uStackY_240 = 3;
              pGVar9 = (GameApp *)func_0x00e899f0();
            }
            uStackY_240 = 4;
            pGVar13 = GameApp::GetGameMode(pGVar9,(void *)0x0);
            if (pGVar13 == (GameMode *)0x0) {
              uStackY_240 = 5;
              pGVar13 = (GameMode *)func_0x00e899f0();
            }
            uStackY_240 = 6;
            bVar3 = GameMode::IsTeamMode(pGVar13,(void *)0x0);
            if (bVar3) {
              uStackY_240 = 7;
              bVar3 = Player::IsSameTeam(pPStackY_288,*(Player **)(iStackY_298 + 0x40),(void *)0x0);
              if (bVar3) goto LAB_000e4d6a;
            }
          } while (pPStackY_288->isAiming == false);
LAB_000e4e46:
          unaff_r8 = (UnityEngine_Object *)0x0;
          uVar19 = 1;
          uStackY_284 = uStackY_264;
          uStackY_280 = uStackY_260;
          uStackY_27c = uStackY_25c;
          uStackY_278 = uStackY_258;
          uStackY_240 = 0xffffffff;
          iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
          if (iVar6 != 0) {
            uStackY_240 = 0xffffffff;
            func_0x00e97d9c(&uStackY_24c,0,*(undefined4 *)PTR_DAT_0127c314);
            uStackY_240 = 0xffffffff;
            (*(code *)*puStackY_248)(uStackY_24c);
            __Unwind_SjLj_Unregister(auStackY_244);
            return;
          }
        }
        iVar6 = -1;
        uStackY_240 = 0xffffffff;
        func_0x00e899f0();
      }
      uStackY_240 = 0xffffffff;
      func_0x00e899f0();
      uStackY_240 = 0xffffffff;
      func_0x000d4334(unaff_r8);
      uStackY_240 = 0xffffffff;
      uVar29 = __Unwind_SjLj_Resume();
      iVar16 = (int)((ulonglong)uVar29 >> 0x20);
      iStackY_2b4 = (int)pvVar11 + 0xe4ef8;
      iStackY_2a8 = extraout_r2 << 4;
      uStackY_2a4 = 0xe4ef5;
      pUStackY_2c0 = unaff_r8;
      puStackY_2bc = unaff_r10;
      pWStackY_2b8 = __this_03;
      uStackY_2b0 = uVar19;
      iStackY_2ac = iVar6;
      if (cRam0141cca4 == '\0') {
        uVar5 = func_0x00e8e7f8(8,iVar16,iVar16 << 8);
        *(undefined4 *)PTR_DAT_0127c370 = uVar5;
        uVar5 = func_0x00e8e7f8(0x16b);
        *(undefined4 *)PTR_DAT_0127d288 = uVar5;
        uVar5 = func_0x00e8e7f8(0xe3);
        *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
        cRam0141cca4 = '\x01';
      }
      __this_10 = *(GameWorld **)((int)uVar29 + 0x3c);
      if ((__this_10 != (GameWorld *)0x0) &&
         (pSVar14 = GameWorld::GetEnemies(__this_10,(void *)0x0),
         pSVar14 != (System_Collections_Hashtable *)0x0)) {
        func_0x00e97d5c(&uStackY_2c8,0x17,pSVar14);
        uVar5 = (*(code *)*puStackY_2c4)(uStackY_2c8);
        uVar33 = *(undefined4 *)PTR_DAT_0127c370;
        func_0x00e87108(uVar33);
        iVar6 = func_0x00e860a0(uVar33,uVar5);
        func_0x00e97d5c(&uStackY_2c8,0x1c,pSVar14);
        iVar16 = (*(code *)*puStackY_2c4)(uStackY_2c8);
        if (iVar16 != 0) {
          func_0x00e97d9c(&uStackY_2c8,3,*(undefined4 *)PTR_DAT_0127d288);
          (*(code *)*puStackY_2c4)(uStackY_2c8,iVar6,0);
          puVar2 = PTR_DAT_0127cac4;
          if (iVar6 != 0) {
            uVar19 = 0;
            while( true ) {
              if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar19) {
                return;
              }
              if (*(uint *)(iVar6 + 0xc) <= uVar19) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar5 = *(undefined4 *)(iVar6 + 0x10 + uVar19 * 4);
              func_0x00e97d5c(&uStackY_2c8,0x1e,pSVar14);
              piVar15 = (int *)(*(code *)*puStackY_2c4)(uStackY_2c8,uVar5);
              if (piVar15 == (int *)0x0) break;
              uVar17 = (uint)*(byte *)(*(int *)puVar2 + 0xa8);
              if (((*(byte *)(*piVar15 + 0xa8) < uVar17) ||
                  (*(int *)(*(int *)(*piVar15 + 0x58) + uVar17 * 4 + -4) != *(int *)puVar2)) ||
                 (piVar15 == (int *)0x0)) break;
              if ((char)piVar15[0x72] != '\0') {
                return;
              }
              uVar19 = uVar19 + 1;
            }
          }
        }
      }
      __this_11 = (Weapon *)func_0x00e899f0();
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this_11->lastAttackTime = extraout_r0_00;
      Weapon::SetLastAttackTimeShared(__this_11,method_01);
      __this_11->attacked = false;
      return;
    }
    UnityEngine.Renderer::set_enabled(__this_02,false,(void *)0x0);
  }
  func_0x00e97d5c(&pUStack_14,5,__this);
  (*pUStack_10->klass)(pUStack_14);
  return;
}
