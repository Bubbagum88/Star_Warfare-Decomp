// WeaponTheArrow - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float WeaponTheArrow__GetDamageAfterBoothByArmor (WeaponTheArrow_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xe02a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float WeaponTheArrow::GetDamageAfterBoothByArmor
                (WeaponTheArrow *__this,PlayerSkill *skill,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  float fVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Renderer *pUVar6;
  WeaponTheArrow *__this_02;
  undefined4 uVar7;
  PlayerSkill *__this_03;
  float extraout_r0_01;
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
  float extraout_r0_02;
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
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  float fVar21;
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
  undefined1 auVar29 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 extraout_var_03 [12];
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
  undefined8 uVar32;
  undefined8 uVar33;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  undefined4 uStackY_2e8;
  undefined4 *puStackY_2e4;
  UnityEngine_Object *pUStackY_2e0;
  undefined *puStackY_2dc;
  WeaponTheArrow *pWStackY_2d8;
  int iStackY_2d4;
  uint uStackY_2d0;
  int iStackY_2cc;
  int iStackY_2c8;
  undefined4 uStackY_2c4;
  undefined1 auStackY_2c0 [8];
  int iStackY_2b8;
  int *piStackY_2b4;
  undefined4 *puStackY_2b0;
  undefined4 *puStackY_2ac;
  Player *pPStackY_2a8;
  undefined4 uStackY_2a4;
  undefined4 uStackY_2a0;
  undefined4 uStackY_29c;
  undefined4 uStackY_298;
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
  undefined4 *puStackY_268;
  undefined1 auStackY_264 [4];
  undefined4 uStackY_260;
  undefined *puStackY_24c;
  undefined *puStackY_248;
  UnityEngine_Texture ***pppUStackY_244;
  undefined *puStackY_240;
  undefined1 *puStackY_23c;
  undefined8 uStackY_230;
  UnityEngine_Texture **ppUStackY_1d0;
  undefined4 uStackY_1cc;
  UnityEngine_Collider *pUVar34;
  undefined *puVar35;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar36;
  void *in_stack_fffffe54;
  UnityEngine_Transform UStack_19c;
  UnityEngine_Transform UStack_180;
  float fStack_170;
  float fStack_16c;
  undefined8 uStack_168;
  float fStack_160;
  undefined1 auStack_15c [20];
  float fStack_148;
  UnityEngine_Transform UStack_144;
  undefined8 uStack_134;
  undefined1 auStack_12c [12];
  UnityEngine_Transform UStack_120;
  undefined4 uStack_110;
  void *pvStack_10c;
  UnityEngine_Vector3 UStack_108;
  undefined1 auStack_fc [24];
  void *pvStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [4];
  void *pvStack_d4;
  void *apvStack_d0 [2];
  undefined1 auStack_c8 [20];
  float fStack_b4;
  UnityEngine_Vector3 UStack_b0;
  UnityEngine_RaycastHit UStack_a4;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  UnityEngine_Collider *pUStack_6c;
  undefined *puStack_68;
  UnityEngine_Object *pUStack_64;
  UnityEngine_Transform *pUStack_60;
  undefined4 *puStack_5c;
  UnityEngine_Texture *pUStack_38;
  UnityEngine_Texture UStack_34;
  
  Weapon::GetDamageAfterBoothByArmor((Weapon *)__this,skill,method);
  if (skill != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(skill,0x15,(void *)0x0);
    uVar32 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
    uVar32 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar32,2,0x20);
    return (float)uVar32;
  }
  iVar4 = func_0x00e899f0();
  if ((((*(UnityEngine_GameObject **)(iVar4 + 0x28) != (UnityEngine_GameObject *)0x0) &&
       (pUVar5 = UnityEngine.GameObject::get_transform
                           (*(UnityEngine_GameObject **)(iVar4 + 0x28),(void *)0x0),
       pUVar5 != (UnityEngine_Transform *)0x0)) &&
      (pUVar5 = UnityEngine.Transform::GetChild(pUVar5,1,(void *)0x0),
      pUVar5 != (UnityEngine_Transform *)0x0)) &&
     (pUVar6 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0),
     pUVar6 != (UnityEngine_Renderer *)0x0)) {
    UStack_34.m_UnityRuntimeReferenceData.cachedPtr = (UnityEngine_Texture *)0x0;
    if (pcRam0142435c == (code *)0x0) {
      pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    fVar21 = (float)(*pcRam0142435c)(pUVar6,1);
    return fVar21;
  }
  iVar4 = func_0x00e899f0();
  UStack_34.m_UnityRuntimeReferenceData.cachedPtr = (UnityEngine_Texture *)0x0;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x28),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar3) {
    if (((*(UnityEngine_GameObject **)(iVar4 + 0x28) == (UnityEngine_GameObject *)0x0) ||
        (pUVar5 = UnityEngine.GameObject::get_transform
                            (*(UnityEngine_GameObject **)(iVar4 + 0x28),(void *)0x0),
        pUVar5 == (UnityEngine_Transform *)0x0)) ||
       ((pUVar5 = UnityEngine.Transform::GetChild(pUVar5,1,(void *)0x0),
        pUVar5 == (UnityEngine_Transform *)0x0 ||
        (pUVar6 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0),
        pUVar6 == (UnityEngine_Renderer *)0x0)))) {
      __this_02 = (WeaponTheArrow *)func_0x00e899f0();
      UStack_34.klass = Loop + 1;
      pUStack_38 = (UnityEngine_Texture *)((int)register0x00000054 + -0x24);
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
      UStack_a4.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      UStack_a4.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      UStack_a4.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      fStack_78 = 0.0;
      pUStack_64 = (UnityEngine_Object *)0x0;
      UStack_a4.m_Normal.y = 0.0;
      UStack_b0.x = 0.0;
      UStack_b0.y = 0.0;
      auStack_c8._12_4_ = 0.0;
      auStack_c8._16_4_ = 0.0;
      puStack_68 = (undefined *)0x0;
      UStack_a4.m_Point.x = 0.0;
      UStack_b0.z = 0.0;
      fStack_b4 = 0.0;
      UStack_a4.m_Normal.z = UStack_a4.m_Point.y;
      UStack_a4.m_FaceID = (int)UStack_a4.m_Point.z;
      UStack_a4.m_Distance = UStack_a4.m_Normal.x;
      UStack_a4.m_UV.x = UStack_a4.m_Point.y;
      UStack_a4.m_UV.y = UStack_a4.m_Point.z;
      UStack_a4.m_Collider = (UnityEngine_Collider *)UStack_a4.m_Normal.x;
      fStack_74 = UStack_a4.m_Point.y;
      fStack_70 = UStack_a4.m_Point.z;
      pUStack_6c = (UnityEngine_Collider *)UStack_a4.m_Normal.x;
      if (__this_02->player != (Player *)0x0) {
        func_0x00e97d5c(&pUStack_60,4);
        iVar4 = (*(code *)*puStack_5c)(pUStack_60);
        if (iVar4 != 1) {
          return extraout_s0;
        }
        if ((__this_02->player != (Player *)0x0) &&
           (__this_03 = Player::GetSkills(__this_02->player,(void *)0x0),
           __this_03 != (PlayerSkill *)0x0)) {
          PlayerSkill::GetSkill(__this_03,0x1b,(void *)0x0);
          puVar2 = PTR_DAT_0127c980;
          iVar4 = *(int *)PTR_DAT_0127c980;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar2;
          }
          iVar17 = *(int *)(iVar4 + 0x50);
          fVar21 = extraout_r0_01;
          if (extraout_r0_01 <= 0.0) {
            puVar8 = (undefined4 *)(iVar17 + 8);
          }
          else {
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              fVar21 = (float)func_0x00e97f1c();
              iVar17 = *(int *)(*(int *)puVar2 + 0x50);
            }
            puVar8 = (undefined4 *)(iVar17 + 0x38);
          }
          if (__this_02->attacked != false) {
            return fVar21;
          }
          unaff_r8 = (UnityEngine_Object *)*puVar8;
          pPVar19 = __this_02->player;
          func_0x00e97d5c(&pUStack_60,8,__this_02);
          pSVar9 = (System_String *)(*(code *)*puStack_5c)(pUStack_60);
          unaff_r10 = PTR_DAT_0127c380;
          fVar21 = extraout_s0_00;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            fVar21 = (float)func_0x00e97f1c();
          }
          pSVar9 = System.String::Concat((void *)0x0,(System_String *)unaff_r8,pSVar9,(void *)0x0);
          if (pPVar19 != (Player *)0x0) {
            bVar3 = Player::AnimationPlayed(pPVar19,pSVar9,fVar21,(void *)0x3f000000);
            if (!bVar3) {
              iVar4 = *(int *)puVar2;
              pPVar19 = __this_02->player;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar4 = *(int *)puVar2;
              }
              str0 = *(System_String **)(*(int *)(iVar4 + 0x50) + 0xc);
              func_0x00e97d5c(&pUStack_60,8,__this_02);
              pSVar9 = (System_String *)(*(code *)*puStack_5c)(pUStack_60);
              fVar21 = extraout_s0_01;
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                fVar21 = (float)func_0x00e97f1c();
              }
              pSVar9 = System.String::Concat((void *)0x0,str0,pSVar9,(void *)0x0);
              if (pPVar19 == (Player *)0x0) goto LAB_000e4bae;
              bVar3 = Player::AnimationPlayed(pPVar19,pSVar9,fVar21,(void *)0x3f000000);
              if (!bVar3) {
                return fVar21;
              }
            }
            __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            if (((__this_02->player != (Player *)0x0) &&
                (pUVar5 = Player::GetTransform(__this_02->player,(void *)0x0),
                pUVar5 != (UnityEngine_Transform *)0x0)) &&
               (UVar22 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_c8,pUVar5),
               __this_04 != (AudioManager *)0x0)) {
              AudioManager::PlaySoundAt
                        (__this_04,*(System_String **)PTR_DAT_0127d48c,UVar22,
                         (void *)auStack_c8._0_4_);
              puVar2 = PTR_DAT_0127cb14;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              unaff_r8 = (UnityEngine_Object *)auStack_c8._8_4_;
              unaff_r10 = puVar2;
              if ((pGVar10 != (GameApp *)0x0) &&
                 (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0),
                 unaff_r8 = (UnityEngine_Object *)auStack_c8._8_4_, pUVar11 != (UserState *)0x0)) {
                UserState::UseEnegy(pUVar11,__this_02->enegyConsume,(void *)0x0);
                if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                  fStack_78 = 0.0;
                }
                else {
                  _memset(&fStack_78,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                }
                unaff_r8 = (UnityEngine_Object *)auStack_c8._8_4_;
                if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                  method_02 = __this_02->cameraComponent;
                  ThirdPersonStandardCameraScript::get_ReticlePosition
                            ((ThirdPersonStandardCameraScript *)apvStack_d0,__this_02->gameCamera);
                  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),apvStack_d0[0]);
                  iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                  unaff_r8 = (UnityEngine_Object *)auStack_c8._8_4_;
                  if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                    auVar23._0_8_ =
                         ThirdPersonStandardCameraScript::get_ReticlePosition
                                   ((ThirdPersonStandardCameraScript *)auStack_d8,
                                    __this_02->gameCamera);
                    auVar23._8_8_ = extraout_d1;
                    auVar24._4_12_ = auVar23._4_12_;
                    auVar24._0_4_ = pvStack_d4;
                    uVar32 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
                    uStack_e0 = 0;
                    pvStack_e4 = (void *)0x0;
                    auVar25._0_8_ = FloatVectorSub(uVar32,auVar24._0_8_,2,0x20);
                    auVar25._8_8_ = extraout_d1;
                    uStack_dc = 0;
                    UnityEngine.Vector3::_ctor
                              (auVar25._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                               &pvStack_e4);
                    unaff_r8 = (UnityEngine_Object *)auStack_c8._8_4_;
                    if (method_02 != (UnityEngine_Camera *)0x0) {
                      UnityEngine.Camera::ScreenToWorldPoint
                                ((UnityEngine_Camera *)(auStack_fc + 0xc),auVar25._0_12_,method_02);
                      unaff_r8 = (UnityEngine_Object *)0x0;
                      if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                        UVar22 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)auStack_fc,
                                            __this_02->cameraTransform);
                        b.y = (float)extraout_s4;
                        b.x = (float)extraout_s3;
                        b.z = extraout_s5;
                        UVar22 = UnityEngine.Vector3::op_Subtraction
                                           (&UStack_108,UVar22,b,(void *)0x0);
                        UStack_b0.z = UStack_108.z;
                        UStack_b0.x = UStack_108.x;
                        UStack_b0.y = UStack_108.y;
                        UnityEngine.Vector3::get_normalized
                                  (UVar22,&UStack_120.m_UnityRuntimeReferenceData.cachedPtr);
                        if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                          UVar22 = UnityEngine.Transform::get_position
                                             (&UStack_120,__this_02->cameraTransform);
                          UVar22 = UnityEngine.Vector3::op_Multiply
                                             (auStack_12c,UVar22,d,(void *)0x0);
                          b_00.y = (float)extraout_s4_00;
                          b_00.x = (float)extraout_s3_00;
                          b_00.z = extraout_s5_00;
                          auVar26._0_12_ =
                               UnityEngine.Vector3::op_Addition
                                         (&UStack_144.m_UnityRuntimeReferenceData.cachedPtr,UVar22,
                                          b_00,(void *)0x0);
                          __this_00.m_Direction.z = (float)uStack_110;
                          __this_00.m_Direction.y =
                               (float)UStack_120.m_UnityRuntimeReferenceData.cachedPtr;
                          __this_00.m_Origin.y =
                               (float)UStack_144.m_UnityRuntimeReferenceData.cachedPtr;
                          __this_00.m_Origin.x = (float)&fStack_78;
                          __this_00.m_Origin.z = (float)(undefined4)uStack_134;
                          __this_00.m_Direction.x = (float)uStack_134._4_4_;
                          UVar22.y = (float)b_00.y;
                          UVar22.x = (float)extraout_s3_01;
                          UVar22.z = b_00.z;
                          auVar26._12_4_ = extraout_s3_01;
                          UnityEngine.Ray::_ctor(__this_00,auVar26._0_12_,UVar22,pvStack_10c);
                          unaff_r8 = pUStack_64;
                          unaff_r10 = puStack_68;
                          pUVar34 = pUStack_6c;
                          fVar21 = fStack_70;
                          puVar35 = PTR_DAT_0127cc1c;
                          iVar4 = *(int *)PTR_DAT_0127cc1c;
                          ray.m_Origin.y = fStack_74;
                          ray.m_Origin.x = fStack_78;
                          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0))
                          {
                            auVar26._0_4_ = func_0x00e97f1c();
                            auVar26._4_12_ = extraout_var;
                            iVar4 = *(int *)puVar35;
                          }
                          iVar4 = *(int *)(iVar4 + 0x50);
                          uVar7 = 0x447a0000;
                          hitInfo = &UStack_a4;
                          uVar36 = 0;
                          pvVar12 = (void *)(1 << (*(uint *)(iVar4 + 0x24) & 0x1f) |
                                             1 << (*(uint *)(iVar4 + 8) & 0x1f) |
                                             1 << (*(uint *)(iVar4 + 0xc) & 0x1f) |
                                             1 << (*(uint *)(iVar4 + 4) & 0x1f) |
                                             1 << (*(uint *)(iVar4 + 0x10) & 0x1f) |
                                            1 << (*(uint *)(iVar4 + 0x40) & 0x1f));
                          ray.m_Direction.y = (float)unaff_r10;
                          ray.m_Direction.x = (float)pUVar34;
                          ray.m_Direction.z = (float)unaff_r8;
                          ray.m_Origin.z = fVar21;
                          puVar35 = unaff_r10;
                          pUVar13 = unaff_r8;
                          bVar3 = UnityEngine.Physics::Raycast
                                            ((void *)0x0,ray,hitInfo,auVar26._0_4_,0x447a0000,
                                             pvVar12);
                          if (bVar3) {
                            __this_01.m_Normal.z = (float)puVar35;
                            __this_01.m_Normal.y = (float)pUVar34;
                            __this_01.m_FaceID = (int)pUVar13;
                            __this_01.m_Distance = (float)hitInfo;
                            __this_01.m_UV.x = (float)uVar7;
                            __this_01.m_UV.y = (float)pvVar12;
                            __this_01.m_Collider = (UnityEngine_Collider *)uVar36;
                            __this_01.m_Point.y = (float)&UStack_a4;
                            __this_01.m_Point.x = (float)&UStack_144;
                            __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                            __this_01.m_Normal.x =
                                 (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                            UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe54);
                          }
                          else {
                            if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0)
                            goto LAB_000e4bae;
                            UnityEngine.Transform::TransformPoint
                                      ((UnityEngine_Transform *)(auStack_15c + 0xc),auVar26._0_4_,
                                       auVar26._4_4_,auVar26._8_4_,__this_02->cameraTransform);
                            UStack_144.m_UnityRuntimeReferenceData.instanceID = (int)fStack_148;
                            UStack_144._0_8_ = auStack_15c._12_8_;
                          }
                          (__this_02->aimTarget).z =
                               (float)UStack_144.m_UnityRuntimeReferenceData.instanceID;
                          (__this_02->aimTarget).x = (float)UStack_144.klass;
                          (__this_02->aimTarget).y = (float)UStack_144.monitor;
                          if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                            UVar22 = UnityEngine.Transform::get_position
                                               ((UnityEngine_Transform *)auStack_15c,
                                                __this_02->gunfire);
                            b_01.y = (float)extraout_s4_01;
                            b_01.x = (float)extraout_s3_02;
                            b_01.z = extraout_s5_01;
                            UVar22 = UnityEngine.Vector3::op_Subtraction
                                               (&uStack_168,UVar22,b_01,(void *)0x0);
                            fStack_b4 = fStack_160;
                            auStack_c8._12_4_ = (float)uStack_168;
                            auStack_c8._16_4_ = uStack_168._4_4_;
                            UnityEngine.Vector3::get_normalized
                                      (UVar22,&UStack_180.m_UnityRuntimeReferenceData.cachedPtr);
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
                                                 (&UStack_180,__this_02->gunfire);
                              UVar27 = UnityEngine.Quaternion::LookRotation
                                                 (&UStack_19c.m_UnityRuntimeReferenceData.cachedPtr,
                                                  UVar22,(void *)0x0);
                              rotation.x = UVar27.w;
                              rotation.y = (float)extraout_s4_02;
                              rotation.w = (float)extraout_s6;
                              rotation.z = (float)extraout_s5_02;
                              pUVar13 = UnityEngine.Object::Instantiate
                                                  ((void *)0x0,unaff_r8,UVar27._0_12_,rotation,
                                                   UStack_180.klass);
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
                                     (float)UStack_180.m_UnityRuntimeReferenceData.cachedPtr;
                                (__this_05->dir).y = fStack_170;
                                (__this_05->dir).z = fStack_16c;
                                __this_05->flySpeed = __this_02->rocketFlySpeed;
                                __this_05->explodeRadius = __this_02->bombRange;
                                __this_05->hitForce = __this_02->hitForce;
                                __this_05->life = 8.0;
                                auVar28._4_12_ = UVar27._4_12_;
                                auVar28._0_4_ = __this_02->damage;
                                auVar29._8_8_ = UVar27._8_8_;
                                auVar29._0_8_ = FPToFixed(auVar28._0_8_,0,0,3,0x20);
                                __this_05->damage = (int)auVar29._0_8_;
                                ProjectileScript::set_GunType(__this_05,0x2a,(void *)0x0);
                                fVar21 = (__this_02->aimTarget).x;
                                fVar1 = (__this_02->aimTarget).y;
                                (__this_05->targetPos).z = (__this_02->aimTarget).z;
                                (__this_05->targetPos).x = fVar21;
                                (__this_05->targetPos).y = fVar1;
                                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                  auVar29._0_4_ = func_0x00e97f1c();
                                  auVar29._4_12_ = extraout_var_00;
                                }
                                pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                if ((pGVar10 != (GameApp *)0x0) &&
                                   (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0),
                                   pUVar11 != (UserState *)0x0)) {
                                  iVar4 = UserState::GetWeaponBagIndex
                                                    (pUVar11,(Weapon *)__this_02,(void *)0x0);
                                  __this_05->bagIndex = (byte)iVar4;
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
                                      auVar29._0_4_ = func_0x00e97f1c();
                                      auVar29._4_12_ = extraout_var_01;
                                    }
                                    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    if ((pGVar10 != (GameApp *)0x0) &&
                                       (pGVar14 = GameApp::GetGameMode(pGVar10,(void *)0x0),
                                       pGVar14 != (GameMode *)0x0)) {
                                      bVar3 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
                                      fVar21 = auVar29._0_4_;
                                      if (!bVar3) {
LAB_000e4b9c:
                                        __this_02->attacked = true;
                                        return fVar21;
                                      }
                                      if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                                        unaff_r10 = (undefined *)0x0;
                                        UnityEngine.Transform::get_position
                                                  (&UStack_19c,__this_02->gunfire);
                                        __this_07 = (PlayerFireRocketRequest *)
                                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370)
                                        ;
                                        auVar30._4_12_ = extraout_var_02;
                                        auVar30._0_4_ = extraout_s0_02;
                                        dir.x = extraout_var_02._8_4_;
                                        dir.y = (float)extraout_s4_03;
                                        dir.z = extraout_s5_03;
                                        auVar31._0_12_ = auVar30._0_12_;
                                        auVar31._12_4_ = dir.x;
                                        PlayerFireRocketRequest::_ctor
                                                  (__this_07,0x2a,auVar31._0_12_,dir,
                                                   (int)UStack_19c.klass,UStack_19c.monitor);
                                        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                          auVar31._0_4_ = func_0x00e97f1c();
                                          auVar31._4_12_ = extraout_var_03;
                                        }
                                        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                        if ((pGVar10 != (GameApp *)0x0) &&
                                           (__this_08 = GameApp::GetNetworkManager
                                                                  (pGVar10,(void *)0x0),
                                           __this_08 != (NetworkManager *)0x0)) {
                                          NetworkManager::SendRequest
                                                    (__this_08,__this_07,(void *)0x0);
                                          fVar21 = auVar31._0_4_;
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
      iVar4 = func_0x00e899f0();
      uStackY_1cc = 0xe4bb3;
      pppUStackY_244 = &ppUStackY_1d0;
      puStackY_23c = auStackY_2c0;
      pvVar12 = (void *)0x141cca8;
      uVar20 = (uint)bRam0141cca8;
      puStackY_24c = PTR____gxx_personality_sj0_0127c070;
      puStackY_248 = &UNK_01259068;
      puStackY_240 = &UNK_000e4e0f;
      uStackY_230 = unaff_d8;
      ppUStackY_1d0 = &pUStack_38;
      __Unwind_SjLj_Register(auStackY_264);
      if (uVar20 == 0) {
        uVar20 = 0xffffffff;
        uStackY_260 = 0xffffffff;
        uVar7 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
        uStackY_260 = 0xffffffff;
        uVar7 = func_0x00e8e7f8(0xe2);
        *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
        uStackY_260 = 0xffffffff;
        uVar7 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar7;
        uStackY_260 = 0xffffffff;
        uVar7 = func_0x00e8e864(0x8000010e);
        *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
        uStackY_260 = 0xffffffff;
        uVar7 = func_0x00e8e864(0x8000010f);
        *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
        uStackY_260 = 0xffffffff;
        uVar7 = func_0x00e8e864(0x80000110);
        *(undefined4 *)PTR_DAT_0127cacc = uVar7;
        bRam0141cca8 = 1;
      }
      uStackY_280 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStackY_27c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStackY_278 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStackY_270 = 0;
      uStackY_274 = 0;
      uStackY_284 = 0;
      if (*(GameWorld **)(iVar4 + 0x3c) != (GameWorld *)0x0) {
        uStackY_260 = 0xffffffff;
        iStackY_2b8 = iVar4;
        pvVar12 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar4 + 0x3c),(void *)0x0);
        uStackY_260 = 0xffffffff;
        uVar20 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        uStackY_260 = 0xffffffff;
        iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        uVar32 = FixedToFP(CONCAT44(uVar20,uVar20),0,0,0,0x20);
        uStackY_260 = 0xffffffff;
        uVar33 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        __this_11 = (UnityEngine_Vector2)FloatVectorMult(uVar32,0x3f0000003f000000,2,0x20);
        uVar32 = FloatVectorMult(uVar33,0x3f0000003f000000,2,0x20);
        UnityEngine.Vector2::_ctor
                  (__this_11,(float)uVar32,(float)((ulonglong)uVar32 >> 0x20),&uStackY_274);
        if (pvVar12 != (void *)0x0) {
          uStackY_260 = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_294,pvVar12);
          uStackY_284 = uStackY_294;
          uStackY_280 = uStackY_290;
          uStackY_27c = uStackY_28c;
          uStackY_278 = uStackY_288;
          puStackY_2ac = (undefined4 *)PTR_DAT_0127cacc;
          puStackY_2b0 = (undefined4 *)PTR_DAT_0127cae0;
          piStackY_2b4 = (int *)PTR_DAT_0127cb14;
LAB_000e4d6a:
          do {
            do {
              uStackY_260 = 8;
              bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStackY_284,(void *)*puStackY_2ac);
              if (!bVar3) {
                pPStackY_2a8 = (Player *)0x0;
                goto LAB_000e4e46;
              }
              uStackY_260 = 9;
              pPStackY_2a8 = (Player *)
                             System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                       (&uStackY_284,(void *)*puStackY_2b0);
            } while (pPStackY_2a8 == (Player *)0x0);
            if (((*(byte *)(*piStackY_2b4 + 0xad) & 1) != 0) &&
               (*(int *)(*piStackY_2b4 + 0x60) == 0)) {
              uStackY_260 = 1;
              func_0x00e97f1c();
            }
            uStackY_260 = 2;
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar10 == (GameApp *)0x0) {
              uStackY_260 = 3;
              pGVar10 = (GameApp *)func_0x00e899f0();
            }
            uStackY_260 = 4;
            pGVar14 = GameApp::GetGameMode(pGVar10,(void *)0x0);
            if (pGVar14 == (GameMode *)0x0) {
              uStackY_260 = 5;
              pGVar14 = (GameMode *)func_0x00e899f0();
            }
            uStackY_260 = 6;
            bVar3 = GameMode::IsTeamMode(pGVar14,(void *)0x0);
            if (bVar3) {
              uStackY_260 = 7;
              bVar3 = Player::IsSameTeam(pPStackY_2a8,*(Player **)(iStackY_2b8 + 0x40),(void *)0x0);
              if (bVar3) goto LAB_000e4d6a;
            }
          } while (pPStackY_2a8->isAiming == false);
LAB_000e4e46:
          unaff_r8 = (UnityEngine_Object *)0x0;
          uVar20 = 1;
          uStackY_2a4 = uStackY_284;
          uStackY_2a0 = uStackY_280;
          uStackY_29c = uStackY_27c;
          uStackY_298 = uStackY_278;
          uStackY_260 = 0xffffffff;
          iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
          if (iVar4 != 0) {
            uStackY_260 = 0xffffffff;
            func_0x00e97d9c(&uStackY_26c,0,*(undefined4 *)PTR_DAT_0127c314);
            uStackY_260 = 0xffffffff;
            (*(code *)*puStackY_268)(uStackY_26c);
            fVar21 = (float)__Unwind_SjLj_Unregister(auStackY_264);
            return fVar21;
          }
        }
        iVar4 = -1;
        uStackY_260 = 0xffffffff;
        func_0x00e899f0();
      }
      uStackY_260 = 0xffffffff;
      func_0x00e899f0();
      uStackY_260 = 0xffffffff;
      func_0x000d4334(unaff_r8);
      uStackY_260 = 0xffffffff;
      uVar32 = __Unwind_SjLj_Resume();
      iVar17 = (int)((ulonglong)uVar32 >> 0x20);
      iStackY_2d4 = (int)pvVar12 + 0xe4ef8;
      iStackY_2c8 = extraout_r2 << 4;
      uStackY_2c4 = 0xe4ef5;
      pUStackY_2e0 = unaff_r8;
      puStackY_2dc = unaff_r10;
      pWStackY_2d8 = __this_02;
      uStackY_2d0 = uVar20;
      iStackY_2cc = iVar4;
      if (cRam0141cca4 == '\0') {
        uVar7 = func_0x00e8e7f8(8,iVar17,iVar17 << 8);
        *(undefined4 *)PTR_DAT_0127c370 = uVar7;
        uVar7 = func_0x00e8e7f8(0x16b);
        *(undefined4 *)PTR_DAT_0127d288 = uVar7;
        uVar7 = func_0x00e8e7f8(0xe3);
        *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
        cRam0141cca4 = '\x01';
      }
      __this_09 = *(GameWorld **)((int)uVar32 + 0x3c);
      if ((__this_09 != (GameWorld *)0x0) &&
         (pSVar15 = GameWorld::GetEnemies(__this_09,(void *)0x0),
         pSVar15 != (System_Collections_Hashtable *)0x0)) {
        func_0x00e97d5c(&uStackY_2e8,0x17,pSVar15);
        uVar7 = (*(code *)*puStackY_2e4)(uStackY_2e8);
        uVar36 = *(undefined4 *)PTR_DAT_0127c370;
        func_0x00e87108(uVar36);
        iVar4 = func_0x00e860a0(uVar36,uVar7);
        func_0x00e97d5c(&uStackY_2e8,0x1c,pSVar15);
        iVar17 = (*(code *)*puStackY_2e4)(uStackY_2e8);
        if (iVar17 != 0) {
          func_0x00e97d9c(&uStackY_2e8,3,*(undefined4 *)PTR_DAT_0127d288);
          fVar21 = (float)(*(code *)*puStackY_2e4)(uStackY_2e8,iVar4,0);
          puVar2 = PTR_DAT_0127cac4;
          if (iVar4 != 0) {
            uVar20 = 0;
            while( true ) {
              if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar20) {
                return fVar21;
              }
              if (*(uint *)(iVar4 + 0xc) <= uVar20) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar7 = *(undefined4 *)(iVar4 + 0x10 + uVar20 * 4);
              func_0x00e97d5c(&uStackY_2e8,0x1e,pSVar15);
              piVar16 = (int *)(*(code *)*puStackY_2e4)(uStackY_2e8,uVar7);
              if (piVar16 == (int *)0x0) break;
              uVar18 = (uint)*(byte *)(*(int *)puVar2 + 0xa8);
              if (((*(byte *)(*piVar16 + 0xa8) < uVar18) ||
                  (*(int *)(*(int *)(*piVar16 + 0x58) + uVar18 * 4 + -4) != *(int *)puVar2)) ||
                 (piVar16 == (int *)0x0)) break;
              if ((char)piVar16[0x72] != '\0') {
                return extraout_s0_03;
              }
              uVar20 = uVar20 + 1;
              fVar21 = extraout_s0_03;
            }
          }
        }
      }
      __this_10 = (Weapon *)func_0x00e899f0();
      fVar21 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this_10->lastAttackTime = extraout_r0_02;
      Weapon::SetLastAttackTimeShared(__this_10,method_01);
      __this_10->attacked = false;
      return fVar21;
    }
    UnityEngine.Renderer::set_enabled(pUVar6,false,(void *)0x0);
  }
  func_0x00e97d5c(&UStack_34.monitor,5,iVar4);
  fVar21 = (float)(**(void **)UStack_34.m_UnityRuntimeReferenceData.instanceID)(UStack_34.monitor);
  return fVar21;
}
