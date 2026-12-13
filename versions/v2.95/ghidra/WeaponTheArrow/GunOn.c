// WeaponTheArrow - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void WeaponTheArrow__GunOn (WeaponTheArrow_o* __this, const MethodInfo* method);
// RVA 0xe02dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponTheArrow::GunOn(WeaponTheArrow *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  float fVar1;
  undefined *puVar2;
  bool bVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Renderer *pUVar5;
  int iVar6;
  WeaponTheArrow *__this_02;
  undefined4 uVar7;
  PlayerSkill *__this_03;
  float extraout_r0;
  undefined4 *puVar8;
  System_String *pSVar9;
  AudioManager *__this_04;
  GameApp *pGVar10;
  UserState *pUVar11;
  void *pvVar12;
  UnityEngine_Object *pUVar13;
  ProjectileScript *__this_05;
  GameMode *pGVar14;
  Enemy *__this_06;
  PlayerFireRocketRequest *__this_07;
  NetworkManager *__this_08;
  GameWorld *__this_09;
  System_Collections_Hashtable *pSVar15;
  int *piVar16;
  Weapon *__this_10;
  float extraout_r0_00;
  int iVar17;
  void *method_00;
  void *method_01;
  int extraout_r2;
  uint extraout_r3;
  uint uVar18;
  Player *pPVar19;
  UnityEngine_Camera *method_02;
  uint uVar20;
  System_String *str0;
  UnityEngine_Object *unaff_r8;
  undefined *unaff_r10;
  float extraout_s0;
  float fVar21;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector2 __this_11;
  UnityEngine_Vector3 UVar22;
  undefined8 extraout_d1;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar26 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar27;
  undefined1 auVar28 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar29 [16];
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
  undefined8 uVar30;
  undefined8 uVar31;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  undefined4 uStackY_2d8;
  undefined4 *puStackY_2d4;
  UnityEngine_Object *pUStackY_2d0;
  undefined *puStackY_2cc;
  WeaponTheArrow *pWStackY_2c8;
  int iStackY_2c4;
  uint uStackY_2c0;
  int iStackY_2bc;
  int iStackY_2b8;
  undefined4 uStackY_2b4;
  undefined1 auStackY_2b0 [8];
  int iStackY_2a8;
  int *piStackY_2a4;
  undefined4 *puStackY_2a0;
  undefined4 *puStackY_29c;
  Player *pPStackY_298;
  undefined4 uStackY_294;
  undefined4 uStackY_290;
  undefined4 uStackY_28c;
  undefined4 uStackY_288;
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
  undefined4 *puStackY_258;
  undefined1 auStackY_254 [4];
  undefined4 uStackY_250;
  undefined *puStackY_23c;
  undefined *puStackY_238;
  UnityEngine_Texture ***pppUStackY_234;
  undefined *puStackY_230;
  undefined1 *puStackY_22c;
  undefined8 uStackY_220;
  UnityEngine_Texture **ppUStackY_1bc;
  undefined4 uStackY_1b8;
  UnityEngine_Collider *pUVar32;
  undefined *puVar33;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar34;
  void *in_stack_fffffe68;
  UnityEngine_Transform UStack_188;
  UnityEngine_Transform UStack_16c;
  float fStack_15c;
  float fStack_158;
  undefined8 uStack_154;
  float fStack_14c;
  undefined1 auStack_148 [20];
  float fStack_134;
  UnityEngine_Transform UStack_130;
  undefined8 uStack_120;
  undefined1 auStack_118 [12];
  UnityEngine_Transform UStack_10c;
  undefined4 uStack_fc;
  void *pvStack_f8;
  UnityEngine_Vector3 UStack_f4;
  undefined1 auStack_e8 [24];
  void *pvStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_c4 [4];
  void *pvStack_c0;
  void *apvStack_bc [2];
  undefined1 auStack_b4 [20];
  float fStack_a0;
  UnityEngine_Vector3 UStack_9c;
  UnityEngine_RaycastHit UStack_90;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  UnityEngine_Collider *pUStack_58;
  undefined *puStack_54;
  UnityEngine_Object *pUStack_50;
  UnityEngine_Transform *pUStack_4c;
  undefined4 *puStack_48;
  UnityEngine_Texture *pUStack_24;
  UnityEngine_Texture *pUStack_20;
  UnityEngine_Texture *pUStack_1c;
  UnityEngine_Texture *pUStack_18;
  
  if ((((__this->gun != (UnityEngine_GameObject *)0x0) &&
       (pUVar4 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0),
       pUVar4 != (UnityEngine_Transform *)0x0)) &&
      (pUVar4 = UnityEngine.Transform::GetChild(pUVar4,1,(void *)0x0),
      pUVar4 != (UnityEngine_Transform *)0x0)) &&
     (pUVar5 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar4,(void *)0x0),
     pUVar5 != (UnityEngine_Renderer *)0x0)) {
    if (pcRam0142435c == (code *)0x0) {
      pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam0142435c)(pUVar5,1);
    return;
  }
  iVar6 = func_0x00e899f0();
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x28),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar3) {
    if (((*(UnityEngine_GameObject **)(iVar6 + 0x28) == (UnityEngine_GameObject *)0x0) ||
        (pUVar4 = UnityEngine.GameObject::get_transform
                            (*(UnityEngine_GameObject **)(iVar6 + 0x28),(void *)0x0),
        pUVar4 == (UnityEngine_Transform *)0x0)) ||
       ((pUVar4 = UnityEngine.Transform::GetChild(pUVar4,1,(void *)0x0),
        pUVar4 == (UnityEngine_Transform *)0x0 ||
        (pUVar5 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar4,(void *)0x0),
        pUVar5 == (UnityEngine_Renderer *)0x0)))) {
      __this_02 = (WeaponTheArrow *)func_0x00e899f0();
      pUStack_20 = (UnityEngine_Texture *)(Loop + 1);
      pUStack_24 = (UnityEngine_Texture *)((int)register0x00000054 + -0x10);
      if (cRam0141cca0 == '\0') {
        uVar7 = func_0x00e8e7f8(0xc2);
        *(undefined4 *)PTR_DAT_0127c980 = uVar7;
        uVar7 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar7;
        uVar7 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
        uVar7 = func_0x00e8e7f8(0xfe);
        *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
        uVar7 = func_0x00e8e7f8(0xd5);
        *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
        uVar7 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar7;
        uVar7 = func_0x00e8e7f8(0x376);
        *(undefined4 *)PTR_DAT_0127d370 = uVar7;
        uVar7 = func_0x00e8e864(0x800001d3);
        *(undefined4 *)PTR_DAT_0127d25c = uVar7;
        uVar7 = func_0x00e8f1d0(0x60e);
        *(undefined4 *)PTR_DAT_0127d48c = uVar7;
        uVar7 = func_0x00e8f1d0(0x46f);
        cRam0141cca0 = '\x01';
        *(undefined4 *)PTR_DAT_0127d5a8 = uVar7;
      }
      UStack_90.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      UStack_90.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      UStack_90.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      fStack_64 = 0.0;
      pUStack_50 = (UnityEngine_Object *)0x0;
      UStack_90.m_Normal.y = 0.0;
      UStack_9c.x = 0.0;
      UStack_9c.y = 0.0;
      auStack_b4._12_4_ = 0.0;
      auStack_b4._16_4_ = 0.0;
      puStack_54 = (undefined *)0x0;
      UStack_90.m_Point.x = 0.0;
      UStack_9c.z = 0.0;
      fStack_a0 = 0.0;
      UStack_90.m_Normal.z = UStack_90.m_Point.y;
      UStack_90.m_FaceID = (int)UStack_90.m_Point.z;
      UStack_90.m_Distance = UStack_90.m_Normal.x;
      UStack_90.m_UV.x = UStack_90.m_Point.y;
      UStack_90.m_UV.y = UStack_90.m_Point.z;
      UStack_90.m_Collider = (UnityEngine_Collider *)UStack_90.m_Normal.x;
      fStack_60 = UStack_90.m_Point.y;
      fStack_5c = UStack_90.m_Point.z;
      pUStack_58 = (UnityEngine_Collider *)UStack_90.m_Normal.x;
      if (__this_02->player != (Player *)0x0) {
        func_0x00e97d5c(&pUStack_4c,4);
        iVar6 = (*(code *)*puStack_48)(pUStack_4c);
        if (iVar6 != 1) {
          return;
        }
        if ((__this_02->player != (Player *)0x0) &&
           (__this_03 = Player::GetSkills(__this_02->player,(void *)0x0),
           __this_03 != (PlayerSkill *)0x0)) {
          PlayerSkill::GetSkill(__this_03,0x1b,(void *)0x0);
          puVar2 = PTR_DAT_0127c980;
          iVar6 = *(int *)PTR_DAT_0127c980;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar2;
          }
          iVar17 = *(int *)(iVar6 + 0x50);
          if (extraout_r0 <= 0.0) {
            puVar8 = (undefined4 *)(iVar17 + 8);
          }
          else {
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar17 = *(int *)(*(int *)puVar2 + 0x50);
            }
            puVar8 = (undefined4 *)(iVar17 + 0x38);
          }
          if (__this_02->attacked != false) {
            return;
          }
          unaff_r8 = (UnityEngine_Object *)*puVar8;
          pPVar19 = __this_02->player;
          func_0x00e97d5c(&pUStack_4c,8,__this_02);
          pSVar9 = (System_String *)(*(code *)*puStack_48)(pUStack_4c);
          unaff_r10 = PTR_DAT_0127c380;
          fVar21 = extraout_s0;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            fVar21 = (float)func_0x00e97f1c();
          }
          pSVar9 = System.String::Concat((void *)0x0,(System_String *)unaff_r8,pSVar9,(void *)0x0);
          if (pPVar19 != (Player *)0x0) {
            bVar3 = Player::AnimationPlayed(pPVar19,pSVar9,fVar21,(void *)0x3f000000);
            if (!bVar3) {
              iVar6 = *(int *)puVar2;
              pPVar19 = __this_02->player;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar6 = *(int *)puVar2;
              }
              str0 = *(System_String **)(*(int *)(iVar6 + 0x50) + 0xc);
              func_0x00e97d5c(&pUStack_4c,8,__this_02);
              pSVar9 = (System_String *)(*(code *)*puStack_48)(pUStack_4c);
              fVar21 = extraout_s0_00;
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                fVar21 = (float)func_0x00e97f1c();
              }
              pSVar9 = System.String::Concat((void *)0x0,str0,pSVar9,(void *)0x0);
              if (pPVar19 == (Player *)0x0) goto LAB_000e4bae;
              bVar3 = Player::AnimationPlayed(pPVar19,pSVar9,fVar21,(void *)0x3f000000);
              if (!bVar3) {
                return;
              }
            }
            __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            if (((__this_02->player != (Player *)0x0) &&
                (pUVar4 = Player::GetTransform(__this_02->player,(void *)0x0),
                pUVar4 != (UnityEngine_Transform *)0x0)) &&
               (UVar22 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_b4,pUVar4),
               __this_04 != (AudioManager *)0x0)) {
              AudioManager::PlaySoundAt
                        (__this_04,*(System_String **)PTR_DAT_0127d48c,UVar22,
                         (void *)auStack_b4._0_4_);
              puVar2 = PTR_DAT_0127cb14;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              unaff_r8 = (UnityEngine_Object *)auStack_b4._8_4_;
              unaff_r10 = puVar2;
              if ((pGVar10 != (GameApp *)0x0) &&
                 (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0),
                 unaff_r8 = (UnityEngine_Object *)auStack_b4._8_4_, pUVar11 != (UserState *)0x0)) {
                UserState::UseEnegy(pUVar11,__this_02->enegyConsume,(void *)0x0);
                if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                  fStack_64 = 0.0;
                }
                else {
                  _memset(&fStack_64,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                }
                unaff_r8 = (UnityEngine_Object *)auStack_b4._8_4_;
                if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                  method_02 = __this_02->cameraComponent;
                  ThirdPersonStandardCameraScript::get_ReticlePosition
                            ((ThirdPersonStandardCameraScript *)apvStack_bc,__this_02->gameCamera);
                  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),apvStack_bc[0]);
                  iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                  unaff_r8 = (UnityEngine_Object *)auStack_b4._8_4_;
                  if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                    auVar23._0_8_ =
                         ThirdPersonStandardCameraScript::get_ReticlePosition
                                   ((ThirdPersonStandardCameraScript *)auStack_c4,
                                    __this_02->gameCamera);
                    auVar23._8_8_ = extraout_d1;
                    auVar24._4_12_ = auVar23._4_12_;
                    auVar24._0_4_ = pvStack_c0;
                    uVar30 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
                    uStack_cc = 0;
                    pvStack_d0 = (void *)0x0;
                    auVar25._0_8_ = FloatVectorSub(uVar30,auVar24._0_8_,2,0x20);
                    auVar25._8_8_ = extraout_d1;
                    uStack_c8 = 0;
                    UnityEngine.Vector3::_ctor
                              (auVar25._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                               &pvStack_d0);
                    unaff_r8 = (UnityEngine_Object *)auStack_b4._8_4_;
                    if (method_02 != (UnityEngine_Camera *)0x0) {
                      UnityEngine.Camera::ScreenToWorldPoint
                                ((UnityEngine_Camera *)(auStack_e8 + 0xc),auVar25._0_12_,method_02);
                      unaff_r8 = (UnityEngine_Object *)0x0;
                      if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                        UVar22 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)auStack_e8,
                                            __this_02->cameraTransform);
                        b.y = (float)extraout_s4;
                        b.x = (float)extraout_s3;
                        b.z = extraout_s5;
                        UVar22 = UnityEngine.Vector3::op_Subtraction
                                           (&UStack_f4,UVar22,b,(void *)0x0);
                        UStack_9c.z = UStack_f4.z;
                        UStack_9c.x = UStack_f4.x;
                        UStack_9c.y = UStack_f4.y;
                        UnityEngine.Vector3::get_normalized
                                  (UVar22,&UStack_10c.m_UnityRuntimeReferenceData.cachedPtr);
                        if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                          UVar22 = UnityEngine.Transform::get_position
                                             (&UStack_10c,__this_02->cameraTransform);
                          UVar22 = UnityEngine.Vector3::op_Multiply
                                             (auStack_118,UVar22,d,(void *)0x0);
                          b_00.y = (float)extraout_s4_00;
                          b_00.x = (float)extraout_s3_00;
                          b_00.z = extraout_s5_00;
                          auVar26._0_12_ =
                               UnityEngine.Vector3::op_Addition
                                         (&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,UVar22,
                                          b_00,(void *)0x0);
                          __this_00.m_Direction.z = (float)uStack_fc;
                          __this_00.m_Direction.y =
                               (float)UStack_10c.m_UnityRuntimeReferenceData.cachedPtr;
                          __this_00.m_Origin.y =
                               (float)UStack_130.m_UnityRuntimeReferenceData.cachedPtr;
                          __this_00.m_Origin.x = (float)&fStack_64;
                          __this_00.m_Origin.z = (float)(undefined4)uStack_120;
                          __this_00.m_Direction.x = (float)uStack_120._4_4_;
                          UVar22.y = (float)b_00.y;
                          UVar22.x = (float)extraout_s3_01;
                          UVar22.z = b_00.z;
                          auVar26._12_4_ = extraout_s3_01;
                          UnityEngine.Ray::_ctor(__this_00,auVar26._0_12_,UVar22,pvStack_f8);
                          unaff_r8 = pUStack_50;
                          unaff_r10 = puStack_54;
                          pUVar32 = pUStack_58;
                          fVar21 = fStack_5c;
                          puVar33 = PTR_DAT_0127cc1c;
                          iVar6 = *(int *)PTR_DAT_0127cc1c;
                          ray.m_Origin.y = fStack_60;
                          ray.m_Origin.x = fStack_64;
                          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0))
                          {
                            auVar26._0_4_ = func_0x00e97f1c();
                            auVar26._4_12_ = extraout_var;
                            iVar6 = *(int *)puVar33;
                          }
                          iVar6 = *(int *)(iVar6 + 0x50);
                          uVar7 = 0x447a0000;
                          hitInfo = &UStack_90;
                          uVar34 = 0;
                          pvVar12 = (void *)(1 << (*(uint *)(iVar6 + 0x24) & 0x1f) |
                                             1 << (*(uint *)(iVar6 + 8) & 0x1f) |
                                             1 << (*(uint *)(iVar6 + 0xc) & 0x1f) |
                                             1 << (*(uint *)(iVar6 + 4) & 0x1f) |
                                             1 << (*(uint *)(iVar6 + 0x10) & 0x1f) |
                                            1 << (*(uint *)(iVar6 + 0x40) & 0x1f));
                          ray.m_Direction.y = (float)unaff_r10;
                          ray.m_Direction.x = (float)pUVar32;
                          ray.m_Direction.z = (float)unaff_r8;
                          ray.m_Origin.z = fVar21;
                          puVar33 = unaff_r10;
                          pUVar13 = unaff_r8;
                          bVar3 = UnityEngine.Physics::Raycast
                                            ((void *)0x0,ray,hitInfo,auVar26._0_4_,0x447a0000,
                                             pvVar12);
                          if (bVar3) {
                            __this_01.m_Normal.z = (float)puVar33;
                            __this_01.m_Normal.y = (float)pUVar32;
                            __this_01.m_FaceID = (int)pUVar13;
                            __this_01.m_Distance = (float)hitInfo;
                            __this_01.m_UV.x = (float)uVar7;
                            __this_01.m_UV.y = (float)pvVar12;
                            __this_01.m_Collider = (UnityEngine_Collider *)uVar34;
                            __this_01.m_Point.y = (float)&UStack_90;
                            __this_01.m_Point.x = (float)&UStack_130;
                            __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                            __this_01.m_Normal.x =
                                 (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                            UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe68);
                          }
                          else {
                            if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0)
                            goto LAB_000e4bae;
                            UnityEngine.Transform::TransformPoint
                                      ((UnityEngine_Transform *)(auStack_148 + 0xc),auVar26._0_4_,
                                       auVar26._4_4_,auVar26._8_4_,__this_02->cameraTransform);
                            UStack_130.m_UnityRuntimeReferenceData.instanceID = (int)fStack_134;
                            UStack_130._0_8_ = auStack_148._12_8_;
                          }
                          (__this_02->aimTarget).z =
                               (float)UStack_130.m_UnityRuntimeReferenceData.instanceID;
                          (__this_02->aimTarget).x = (float)UStack_130.klass;
                          (__this_02->aimTarget).y = (float)UStack_130.monitor;
                          if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                            UVar22 = UnityEngine.Transform::get_position
                                               ((UnityEngine_Transform *)auStack_148,
                                                __this_02->gunfire);
                            b_01.y = (float)extraout_s4_01;
                            b_01.x = (float)extraout_s3_02;
                            b_01.z = extraout_s5_01;
                            UVar22 = UnityEngine.Vector3::op_Subtraction
                                               (&uStack_154,UVar22,b_01,(void *)0x0);
                            fStack_a0 = fStack_14c;
                            auStack_b4._12_4_ = (float)uStack_154;
                            auStack_b4._16_4_ = uStack_154._4_4_;
                            UnityEngine.Vector3::get_normalized
                                      (UVar22,&UStack_16c.m_UnityRuntimeReferenceData.cachedPtr);
                            pUVar13 = UnityEngine.Resources::Load
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127d5a8,
                                                 (void *)0x0);
                            unaff_r8 = (UnityEngine_Object *)0x0;
                            if ((pUVar13 != (UnityEngine_Object *)0x0) &&
                               (pUVar13->klass == *(void **)PTR_DAT_0127c750)) {
                              unaff_r8 = pUVar13;
                            }
                            if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                              unaff_r10 = (undefined *)0x0;
                              UVar22 = UnityEngine.Transform::get_position
                                                 (&UStack_16c,__this_02->gunfire);
                              UVar27 = UnityEngine.Quaternion::LookRotation
                                                 (&UStack_188.m_UnityRuntimeReferenceData.cachedPtr,
                                                  UVar22,(void *)0x0);
                              rotation.x = UVar27.w;
                              rotation.y = (float)extraout_s4_02;
                              rotation.w = (float)extraout_s6;
                              rotation.z = (float)extraout_s5_02;
                              pUVar13 = UnityEngine.Object::Instantiate
                                                  ((void *)0x0,unaff_r8,UVar27._0_12_,rotation,
                                                   UStack_16c.klass);
                              if ((((pUVar13 != (UnityEngine_Object *)0x0) &&
                                   (pUVar13->klass == *(void **)PTR_DAT_0127c750)) &&
                                  (pUVar13 != (UnityEngine_Object *)0x0)) &&
                                 (__this_05 = (ProjectileScript *)
                                              UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                        ((UnityEngine_GameObject *)pUVar13,
                                                         *(void **)PTR_DAT_0127d25c),
                                 unaff_r8 = (UnityEngine_Object *)puVar2,
                                 __this_05 != (ProjectileScript *)0x0)) {
                                (__this_05->dir).x =
                                     (float)UStack_16c.m_UnityRuntimeReferenceData.cachedPtr;
                                (__this_05->dir).y = fStack_15c;
                                (__this_05->dir).z = fStack_158;
                                __this_05->flySpeed = __this_02->rocketFlySpeed;
                                __this_05->explodeRadius = __this_02->bombRange;
                                __this_05->hitForce = __this_02->hitForce;
                                __this_05->life = 8.0;
                                auVar28._4_12_ = UVar27._4_12_;
                                auVar28._0_4_ = __this_02->damage;
                                uVar30 = FPToFixed(auVar28._0_8_,0,0,3,0x20);
                                __this_05->damage = (int)uVar30;
                                ProjectileScript::set_GunType(__this_05,0x2a,(void *)0x0);
                                fVar21 = (__this_02->aimTarget).x;
                                fVar1 = (__this_02->aimTarget).y;
                                (__this_05->targetPos).z = (__this_02->aimTarget).z;
                                (__this_05->targetPos).x = fVar21;
                                (__this_05->targetPos).y = fVar1;
                                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                if ((pGVar10 != (GameApp *)0x0) &&
                                   (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0),
                                   pUVar11 != (UserState *)0x0)) {
                                  iVar6 = UserState::GetWeaponBagIndex
                                                    (pUVar11,(Weapon *)__this_02,(void *)0x0);
                                  __this_05->bagIndex = (byte)iVar6;
                                  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if ((pGVar10 != (GameApp *)0x0) &&
                                     (pGVar14 = GameApp::GetGameMode(pGVar10,(void *)0x0),
                                     pGVar14 != (GameMode *)0x0)) {
                                    bVar3 = GameMode::IsVSMode(pGVar14,(void *)0x0);
                                    if (bVar3) {
                                      pPVar19 = GetAimPlayer(__this_02,method_00);
                                      __this_05->trackingPlayer = pPVar19;
                                      if (pPVar19 != (Player *)0x0) {
                                        Player::GetUserID(pPVar19,(void *)0x0);
                                      }
                                    }
                                    else {
                                      __this_06 = GetAimEnemy(__this_02,method_00);
                                      __this_05->trackingEnemy = __this_06;
                                      if (__this_06 != (Enemy *)0x0) {
                                        Enemy::get_EnemyID(__this_06,(void *)0x0);
                                      }
                                    }
                                    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    if ((pGVar10 != (GameApp *)0x0) &&
                                       (pGVar14 = GameApp::GetGameMode(pGVar10,(void *)0x0),
                                       pGVar14 != (GameMode *)0x0)) {
                                      bVar3 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
                                      if (!bVar3) {
LAB_000e4b9c:
                                        __this_02->attacked = true;
                                        return;
                                      }
                                      if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                                        unaff_r10 = (undefined *)0x0;
                                        UnityEngine.Transform::get_position
                                                  (&UStack_188,__this_02->gunfire);
                                        __this_07 = (PlayerFireRocketRequest *)
                                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370)
                                        ;
                                        auVar29._4_12_ = extraout_var_00;
                                        auVar29._0_4_ = extraout_s0_01;
                                        dir.x = extraout_var_00._8_4_;
                                        dir.y = (float)extraout_s4_03;
                                        dir.z = extraout_s5_03;
                                        PlayerFireRocketRequest::_ctor
                                                  (__this_07,0x2a,auVar29._0_12_,dir,
                                                   (int)UStack_188.klass,UStack_188.monitor);
                                        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                        if ((pGVar10 != (GameApp *)0x0) &&
                                           (__this_08 = GameApp::GetNetworkManager
                                                                  (pGVar10,(void *)0x0),
                                           __this_08 != (NetworkManager *)0x0)) {
                                          NetworkManager::SendRequest
                                                    (__this_08,__this_07,(void *)0x0);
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
      uStackY_1b8 = 0xe4bb3;
      pppUStackY_234 = &ppUStackY_1bc;
      puStackY_22c = auStackY_2b0;
      pvVar12 = (void *)0x141cca8;
      uVar20 = (uint)bRam0141cca8;
      puStackY_23c = PTR____gxx_personality_sj0_0127c070;
      puStackY_238 = &UNK_01259068;
      puStackY_230 = &UNK_000e4e0f;
      uStackY_220 = unaff_d8;
      ppUStackY_1bc = &pUStack_24;
      __Unwind_SjLj_Register(auStackY_254);
      if (uVar20 == 0) {
        uVar20 = 0xffffffff;
        uStackY_250 = 0xffffffff;
        uVar7 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
        uStackY_250 = 0xffffffff;
        uVar7 = func_0x00e8e7f8(0xe2);
        *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
        uStackY_250 = 0xffffffff;
        uVar7 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar7;
        uStackY_250 = 0xffffffff;
        uVar7 = func_0x00e8e864(0x8000010e);
        *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
        uStackY_250 = 0xffffffff;
        uVar7 = func_0x00e8e864(0x8000010f);
        *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
        uStackY_250 = 0xffffffff;
        uVar7 = func_0x00e8e864(0x80000110);
        *(undefined4 *)PTR_DAT_0127cacc = uVar7;
        bRam0141cca8 = 1;
      }
      uStackY_270 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStackY_26c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStackY_268 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStackY_260 = 0;
      uStackY_264 = 0;
      uStackY_274 = 0;
      if (*(GameWorld **)(iVar6 + 0x3c) != (GameWorld *)0x0) {
        uStackY_250 = 0xffffffff;
        iStackY_2a8 = iVar6;
        pvVar12 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar6 + 0x3c),(void *)0x0);
        uStackY_250 = 0xffffffff;
        uVar20 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        uStackY_250 = 0xffffffff;
        iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        uVar30 = FixedToFP(CONCAT44(uVar20,uVar20),0,0,0,0x20);
        uStackY_250 = 0xffffffff;
        uVar31 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        __this_11 = (UnityEngine_Vector2)FloatVectorMult(uVar30,0x3f0000003f000000,2,0x20);
        uVar30 = FloatVectorMult(uVar31,0x3f0000003f000000,2,0x20);
        UnityEngine.Vector2::_ctor
                  (__this_11,(float)uVar30,(float)((ulonglong)uVar30 >> 0x20),&uStackY_264);
        if (pvVar12 != (void *)0x0) {
          uStackY_250 = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_284,pvVar12);
          uStackY_274 = uStackY_284;
          uStackY_270 = uStackY_280;
          uStackY_26c = uStackY_27c;
          uStackY_268 = uStackY_278;
          puStackY_29c = (undefined4 *)PTR_DAT_0127cacc;
          puStackY_2a0 = (undefined4 *)PTR_DAT_0127cae0;
          piStackY_2a4 = (int *)PTR_DAT_0127cb14;
LAB_000e4d6a:
          do {
            do {
              uStackY_250 = 8;
              bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStackY_274,(void *)*puStackY_29c);
              if (!bVar3) {
                pPStackY_298 = (Player *)0x0;
                goto LAB_000e4e46;
              }
              uStackY_250 = 9;
              pPStackY_298 = (Player *)
                             System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                       (&uStackY_274,(void *)*puStackY_2a0);
            } while (pPStackY_298 == (Player *)0x0);
            if (((*(byte *)(*piStackY_2a4 + 0xad) & 1) != 0) &&
               (*(int *)(*piStackY_2a4 + 0x60) == 0)) {
              uStackY_250 = 1;
              func_0x00e97f1c();
            }
            uStackY_250 = 2;
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar10 == (GameApp *)0x0) {
              uStackY_250 = 3;
              pGVar10 = (GameApp *)func_0x00e899f0();
            }
            uStackY_250 = 4;
            pGVar14 = GameApp::GetGameMode(pGVar10,(void *)0x0);
            if (pGVar14 == (GameMode *)0x0) {
              uStackY_250 = 5;
              pGVar14 = (GameMode *)func_0x00e899f0();
            }
            uStackY_250 = 6;
            bVar3 = GameMode::IsTeamMode(pGVar14,(void *)0x0);
            if (bVar3) {
              uStackY_250 = 7;
              bVar3 = Player::IsSameTeam(pPStackY_298,*(Player **)(iStackY_2a8 + 0x40),(void *)0x0);
              if (bVar3) goto LAB_000e4d6a;
            }
          } while (pPStackY_298->isAiming == false);
LAB_000e4e46:
          unaff_r8 = (UnityEngine_Object *)0x0;
          uVar20 = 1;
          uStackY_294 = uStackY_274;
          uStackY_290 = uStackY_270;
          uStackY_28c = uStackY_26c;
          uStackY_288 = uStackY_268;
          uStackY_250 = 0xffffffff;
          iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
          if (iVar6 != 0) {
            uStackY_250 = 0xffffffff;
            func_0x00e97d9c(&uStackY_25c,0,*(undefined4 *)PTR_DAT_0127c314);
            uStackY_250 = 0xffffffff;
            (*(code *)*puStackY_258)(uStackY_25c);
            __Unwind_SjLj_Unregister(auStackY_254);
            return;
          }
        }
        iVar6 = -1;
        uStackY_250 = 0xffffffff;
        func_0x00e899f0();
      }
      uStackY_250 = 0xffffffff;
      func_0x00e899f0();
      uStackY_250 = 0xffffffff;
      func_0x000d4334(unaff_r8);
      uStackY_250 = 0xffffffff;
      uVar30 = __Unwind_SjLj_Resume();
      iVar17 = (int)((ulonglong)uVar30 >> 0x20);
      iStackY_2c4 = (int)pvVar12 + 0xe4ef8;
      iStackY_2b8 = extraout_r2 << 4;
      uStackY_2b4 = 0xe4ef5;
      pUStackY_2d0 = unaff_r8;
      puStackY_2cc = unaff_r10;
      pWStackY_2c8 = __this_02;
      uStackY_2c0 = uVar20;
      iStackY_2bc = iVar6;
      if (cRam0141cca4 == '\0') {
        uVar7 = func_0x00e8e7f8(8,iVar17,iVar17 << 8);
        *(undefined4 *)PTR_DAT_0127c370 = uVar7;
        uVar7 = func_0x00e8e7f8(0x16b);
        *(undefined4 *)PTR_DAT_0127d288 = uVar7;
        uVar7 = func_0x00e8e7f8(0xe3);
        *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
        cRam0141cca4 = '\x01';
      }
      __this_09 = *(GameWorld **)((int)uVar30 + 0x3c);
      if ((__this_09 != (GameWorld *)0x0) &&
         (pSVar15 = GameWorld::GetEnemies(__this_09,(void *)0x0),
         pSVar15 != (System_Collections_Hashtable *)0x0)) {
        func_0x00e97d5c(&uStackY_2d8,0x17,pSVar15);
        uVar7 = (*(code *)*puStackY_2d4)(uStackY_2d8);
        uVar34 = *(undefined4 *)PTR_DAT_0127c370;
        func_0x00e87108(uVar34);
        iVar6 = func_0x00e860a0(uVar34,uVar7);
        func_0x00e97d5c(&uStackY_2d8,0x1c,pSVar15);
        iVar17 = (*(code *)*puStackY_2d4)(uStackY_2d8);
        if (iVar17 != 0) {
          func_0x00e97d9c(&uStackY_2d8,3,*(undefined4 *)PTR_DAT_0127d288);
          (*(code *)*puStackY_2d4)(uStackY_2d8,iVar6,0);
          puVar2 = PTR_DAT_0127cac4;
          if (iVar6 != 0) {
            uVar20 = 0;
            while( true ) {
              if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar20) {
                return;
              }
              if (*(uint *)(iVar6 + 0xc) <= uVar20) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar7 = *(undefined4 *)(iVar6 + 0x10 + uVar20 * 4);
              func_0x00e97d5c(&uStackY_2d8,0x1e,pSVar15);
              piVar16 = (int *)(*(code *)*puStackY_2d4)(uStackY_2d8,uVar7);
              if (piVar16 == (int *)0x0) break;
              uVar18 = (uint)*(byte *)(*(int *)puVar2 + 0xa8);
              if (((*(byte *)(*piVar16 + 0xa8) < uVar18) ||
                  (*(int *)(*(int *)(*piVar16 + 0x58) + uVar18 * 4 + -4) != *(int *)puVar2)) ||
                 (piVar16 == (int *)0x0)) break;
              if ((char)piVar16[0x72] != '\0') {
                return;
              }
              uVar20 = uVar20 + 1;
            }
          }
        }
      }
      __this_10 = (Weapon *)func_0x00e899f0();
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this_10->lastAttackTime = extraout_r0_00;
      Weapon::SetLastAttackTimeShared(__this_10,method_01);
      __this_10->attacked = false;
      return;
    }
    UnityEngine.Renderer::set_enabled(pUVar5,false,(void *)0x0);
  }
  func_0x00e97d5c(&pUStack_1c,5,iVar6);
  (*pUStack_18->klass)(pUStack_1c);
  return;
}
