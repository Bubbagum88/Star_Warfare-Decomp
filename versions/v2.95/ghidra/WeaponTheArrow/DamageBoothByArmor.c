// WeaponTheArrow - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void WeaponTheArrow__DamageBoothByArmor (WeaponTheArrow_o* __this, const MethodInfo* method);
// RVA 0xe0258

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponTheArrow::DamageBoothByArmor(WeaponTheArrow *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  float fVar1;
  undefined *puVar2;
  bool bVar3;
  PlayerSkill *pPVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  int iVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Renderer *pUVar7;
  WeaponTheArrow *__this_02;
  undefined4 uVar8;
  float extraout_r0_02;
  undefined4 *puVar9;
  System_String *pSVar10;
  AudioManager *__this_03;
  GameApp *pGVar11;
  UserState *pUVar12;
  void *pvVar13;
  UnityEngine_Object *pUVar14;
  ProjectileScript *__this_04;
  GameMode *pGVar15;
  Enemy *__this_05;
  PlayerFireRocketRequest *__this_06;
  NetworkManager *__this_07;
  GameWorld *__this_08;
  System_Collections_Hashtable *pSVar16;
  int *piVar17;
  Weapon *__this_09;
  float extraout_r0_03;
  int iVar18;
  void *method_00;
  void *method_01;
  void *method_02;
  int extraout_r2;
  uint extraout_r3;
  uint uVar19;
  Player *pPVar20;
  UnityEngine_Camera *method_03;
  uint uVar21;
  System_String *str0;
  UnityEngine_Object *unaff_r8;
  undefined *unaff_r10;
  float extraout_s0;
  float fVar22;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector2 __this_10;
  UnityEngine_Vector3 UVar23;
  undefined8 extraout_d1;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar27 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar28;
  undefined1 auVar29 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar30 [16];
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
  undefined8 uVar31;
  undefined8 uVar32;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  undefined4 uStackY_2f8;
  undefined4 *puStackY_2f4;
  UnityEngine_Object *pUStackY_2f0;
  undefined *puStackY_2ec;
  WeaponTheArrow *pWStackY_2e8;
  int iStackY_2e4;
  uint uStackY_2e0;
  int iStackY_2dc;
  int iStackY_2d8;
  undefined4 uStackY_2d4;
  undefined1 auStackY_2d0 [8];
  int iStackY_2c8;
  int *piStackY_2c4;
  undefined4 *puStackY_2c0;
  undefined4 *puStackY_2bc;
  Player *pPStackY_2b8;
  undefined4 uStackY_2b4;
  undefined4 uStackY_2b0;
  undefined4 uStackY_2ac;
  undefined4 uStackY_2a8;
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
  undefined4 *puStackY_278;
  undefined1 auStackY_274 [4];
  undefined4 uStackY_270;
  undefined *puStackY_25c;
  undefined *puStackY_258;
  UnityEngine_Texture ***pppUStackY_254;
  undefined *puStackY_250;
  undefined1 *puStackY_24c;
  undefined1 auStackY_240 [8];
  UnityEngine_Texture **ppUStackY_1e4;
  undefined4 uStackY_1e0;
  UnityEngine_Collider *pUVar33;
  undefined *puVar34;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar35;
  void *in_stack_fffffe40;
  UnityEngine_Transform UStack_1b0;
  UnityEngine_Transform UStack_194;
  float fStack_184;
  float fStack_180;
  undefined8 uStack_17c;
  float fStack_174;
  undefined1 auStack_170 [20];
  float fStack_15c;
  UnityEngine_Transform UStack_158;
  undefined8 uStack_148;
  undefined1 auStack_140 [12];
  UnityEngine_Transform UStack_134;
  undefined4 uStack_124;
  void *pvStack_120;
  UnityEngine_Vector3 UStack_11c;
  undefined1 auStack_110 [24];
  void *pvStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined1 auStack_ec [4];
  void *pvStack_e8;
  UnityEngine_Transform *apUStack_e4 [2];
  undefined1 auStack_dc [20];
  float fStack_c8;
  UnityEngine_Vector3 UStack_c4;
  UnityEngine_RaycastHit UStack_b8;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  UnityEngine_Collider *pUStack_80;
  undefined *puStack_7c;
  UnityEngine_Object *pUStack_78;
  UnityEngine_Transform *pUStack_74;
  undefined4 *puStack_70;
  undefined1 auStack_6c [8];
  UnityEngine_Texture *pUStack_4c;
  UnityEngine_Texture UStack_48;
  
  Weapon::DamageBoothByArmor((Weapon *)__this,method);
  if (__this->player != (Player *)0x0) {
    unaff_d8._0_4_ = (UnityEngine_Transform *)__this->damage;
    pPVar4 = Player::GetSkills(__this->player,(void *)0x0);
    if (pPVar4 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar4,0x15,(void *)0x0);
      uVar31 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar31 = FloatVectorMult(unaff_d8,uVar31,2,0x20);
      __this->damage = (float)uVar31;
      return;
    }
  }
  uVar31 = func_0x00e899f0();
  pPVar4 = (PlayerSkill *)((ulonglong)uVar31 >> 0x20);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar31,pPVar4,method_02);
  if (pPVar4 != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(pPVar4,0x15,(void *)0x0);
    uVar31 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
    FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar31,2,0x20);
    return;
  }
  iVar5 = func_0x00e899f0();
  if ((((*(UnityEngine_GameObject **)(iVar5 + 0x28) != (UnityEngine_GameObject *)0x0) &&
       (pUVar6 = UnityEngine.GameObject::get_transform
                           (*(UnityEngine_GameObject **)(iVar5 + 0x28),(void *)0x0),
       pUVar6 != (UnityEngine_Transform *)0x0)) &&
      (pUVar6 = UnityEngine.Transform::GetChild(pUVar6,1,(void *)0x0),
      pUVar6 != (UnityEngine_Transform *)0x0)) &&
     (pUVar7 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar6,(void *)0x0),
     pUVar7 != (UnityEngine_Renderer *)0x0)) {
    UStack_48.m_UnityRuntimeReferenceData.cachedPtr = (UnityEngine_Texture *)0x0;
    if (pcRam0142435c == (code *)0x0) {
      pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam0142435c)(pUVar7,1);
    return;
  }
  iVar5 = func_0x00e899f0();
  UStack_48.m_UnityRuntimeReferenceData.cachedPtr = (UnityEngine_Texture *)0x0;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x28),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar3) {
    if (((*(UnityEngine_GameObject **)(iVar5 + 0x28) == (UnityEngine_GameObject *)0x0) ||
        (pUVar6 = UnityEngine.GameObject::get_transform
                            (*(UnityEngine_GameObject **)(iVar5 + 0x28),(void *)0x0),
        pUVar6 == (UnityEngine_Transform *)0x0)) ||
       ((pUVar6 = UnityEngine.Transform::GetChild(pUVar6,1,(void *)0x0),
        pUVar6 == (UnityEngine_Transform *)0x0 ||
        (pUVar7 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar6,(void *)0x0),
        pUVar7 == (UnityEngine_Renderer *)0x0)))) {
      __this_02 = (WeaponTheArrow *)func_0x00e899f0();
      UStack_48.klass = Loop + 1;
      auStack_6c = (undefined1  [8])unaff_d8;
      pUStack_4c = (UnityEngine_Texture *)(auStack_6c + 0x34);
      if (cRam0141cca0 == '\0') {
        uVar8 = func_0x00e8e7f8(0xc2);
        *(undefined4 *)PTR_DAT_0127c980 = uVar8;
        uVar8 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar8;
        uVar8 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
        uVar8 = func_0x00e8e7f8(0xfe);
        *(undefined4 *)PTR_DAT_0127cc70 = uVar8;
        uVar8 = func_0x00e8e7f8(0xd5);
        *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
        uVar8 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar8;
        uVar8 = func_0x00e8e7f8(0x376);
        *(undefined4 *)PTR_DAT_0127d370 = uVar8;
        uVar8 = func_0x00e8e864(0x800001d3);
        *(undefined4 *)PTR_DAT_0127d25c = uVar8;
        uVar8 = func_0x00e8f1d0(0x60e);
        *(undefined4 *)PTR_DAT_0127d48c = uVar8;
        uVar8 = func_0x00e8f1d0(0x46f);
        cRam0141cca0 = '\x01';
        *(undefined4 *)PTR_DAT_0127d5a8 = uVar8;
      }
      UStack_b8.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      UStack_b8.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      UStack_b8.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      fStack_8c = 0.0;
      pUStack_78 = (UnityEngine_Object *)0x0;
      UStack_b8.m_Normal.y = 0.0;
      UStack_c4.x = 0.0;
      UStack_c4.y = 0.0;
      auStack_dc._12_4_ = 0.0;
      auStack_dc._16_4_ = 0.0;
      puStack_7c = (undefined *)0x0;
      UStack_b8.m_Point.x = 0.0;
      UStack_c4.z = 0.0;
      fStack_c8 = 0.0;
      UStack_b8.m_Normal.z = UStack_b8.m_Point.y;
      UStack_b8.m_FaceID = (int)UStack_b8.m_Point.z;
      UStack_b8.m_Distance = UStack_b8.m_Normal.x;
      UStack_b8.m_UV.x = UStack_b8.m_Point.y;
      UStack_b8.m_UV.y = UStack_b8.m_Point.z;
      UStack_b8.m_Collider = (UnityEngine_Collider *)UStack_b8.m_Normal.x;
      fStack_88 = UStack_b8.m_Point.y;
      fStack_84 = UStack_b8.m_Point.z;
      pUStack_80 = (UnityEngine_Collider *)UStack_b8.m_Normal.x;
      if (__this_02->player != (Player *)0x0) {
        func_0x00e97d5c(&pUStack_74,4);
        iVar5 = (*(code *)*puStack_70)(pUStack_74);
        if (iVar5 != 1) {
          return;
        }
        if ((__this_02->player != (Player *)0x0) &&
           (pPVar4 = Player::GetSkills(__this_02->player,(void *)0x0), pPVar4 != (PlayerSkill *)0x0)
           ) {
          PlayerSkill::GetSkill(pPVar4,0x1b,(void *)0x0);
          puVar2 = PTR_DAT_0127c980;
          iVar5 = *(int *)PTR_DAT_0127c980;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar2;
          }
          iVar18 = *(int *)(iVar5 + 0x50);
          if (extraout_r0_02 <= 0.0) {
            puVar9 = (undefined4 *)(iVar18 + 8);
          }
          else {
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar18 = *(int *)(*(int *)puVar2 + 0x50);
            }
            puVar9 = (undefined4 *)(iVar18 + 0x38);
          }
          if (__this_02->attacked != false) {
            return;
          }
          unaff_r8 = (UnityEngine_Object *)*puVar9;
          pPVar20 = __this_02->player;
          func_0x00e97d5c(&pUStack_74,8,__this_02);
          pSVar10 = (System_String *)(*(code *)*puStack_70)(pUStack_74);
          unaff_r10 = PTR_DAT_0127c380;
          fVar22 = extraout_s0;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            fVar22 = (float)func_0x00e97f1c();
          }
          pSVar10 = System.String::Concat((void *)0x0,(System_String *)unaff_r8,pSVar10,(void *)0x0)
          ;
          if (pPVar20 != (Player *)0x0) {
            bVar3 = Player::AnimationPlayed(pPVar20,pSVar10,fVar22,(void *)0x3f000000);
            if (!bVar3) {
              iVar5 = *(int *)puVar2;
              pPVar20 = __this_02->player;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar5 = *(int *)puVar2;
              }
              str0 = *(System_String **)(*(int *)(iVar5 + 0x50) + 0xc);
              func_0x00e97d5c(&pUStack_74,8,__this_02);
              pSVar10 = (System_String *)(*(code *)*puStack_70)(pUStack_74);
              fVar22 = extraout_s0_00;
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                fVar22 = (float)func_0x00e97f1c();
              }
              pSVar10 = System.String::Concat((void *)0x0,str0,pSVar10,(void *)0x0);
              if (pPVar20 == (Player *)0x0) goto LAB_000e4bae;
              bVar3 = Player::AnimationPlayed(pPVar20,pSVar10,fVar22,(void *)0x3f000000);
              if (!bVar3) {
                return;
              }
            }
            __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            if (((__this_02->player != (Player *)0x0) &&
                (pUVar6 = Player::GetTransform(__this_02->player,(void *)0x0),
                pUVar6 != (UnityEngine_Transform *)0x0)) &&
               (UVar23 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_dc,pUVar6),
               __this_03 != (AudioManager *)0x0)) {
              AudioManager::PlaySoundAt
                        (__this_03,*(System_String **)PTR_DAT_0127d48c,UVar23,
                         (void *)auStack_dc._0_4_);
              puVar2 = PTR_DAT_0127cb14;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              unaff_r8 = (UnityEngine_Object *)auStack_dc._8_4_;
              unaff_r10 = puVar2;
              if ((pGVar11 != (GameApp *)0x0) &&
                 (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0),
                 unaff_r8 = (UnityEngine_Object *)auStack_dc._8_4_, pUVar12 != (UserState *)0x0)) {
                UserState::UseEnegy(pUVar12,__this_02->enegyConsume,(void *)0x0);
                if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                  fStack_8c = 0.0;
                }
                else {
                  _memset(&fStack_8c,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                }
                unaff_r8 = (UnityEngine_Object *)auStack_dc._8_4_;
                if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                  method_03 = __this_02->cameraComponent;
                  ThirdPersonStandardCameraScript::get_ReticlePosition
                            ((ThirdPersonStandardCameraScript *)apUStack_e4,__this_02->gameCamera);
                  unaff_d8._0_4_ = apUStack_e4[0];
                  iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                  unaff_r8 = (UnityEngine_Object *)auStack_dc._8_4_;
                  if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                    auVar24._0_8_ =
                         ThirdPersonStandardCameraScript::get_ReticlePosition
                                   ((ThirdPersonStandardCameraScript *)auStack_ec,
                                    __this_02->gameCamera);
                    auVar24._8_8_ = extraout_d1;
                    auVar25._4_12_ = auVar24._4_12_;
                    auVar25._0_4_ = pvStack_e8;
                    uVar31 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
                    uStack_f4 = 0;
                    pvStack_f8 = (void *)0x0;
                    auVar26._0_8_ = FloatVectorSub(uVar31,auVar25._0_8_,2,0x20);
                    auVar26._8_8_ = extraout_d1;
                    uStack_f0 = 0;
                    UnityEngine.Vector3::_ctor
                              (auVar26._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                               &pvStack_f8);
                    unaff_r8 = (UnityEngine_Object *)auStack_dc._8_4_;
                    if (method_03 != (UnityEngine_Camera *)0x0) {
                      UnityEngine.Camera::ScreenToWorldPoint
                                ((UnityEngine_Camera *)(auStack_110 + 0xc),auVar26._0_12_,method_03)
                      ;
                      unaff_r8 = (UnityEngine_Object *)0x0;
                      if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                        UVar23 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)auStack_110,
                                            __this_02->cameraTransform);
                        b.y = (float)extraout_s4;
                        b.x = (float)extraout_s3;
                        b.z = extraout_s5;
                        UVar23 = UnityEngine.Vector3::op_Subtraction
                                           (&UStack_11c,UVar23,b,(void *)0x0);
                        UStack_c4.z = UStack_11c.z;
                        UStack_c4.x = UStack_11c.x;
                        UStack_c4.y = UStack_11c.y;
                        UnityEngine.Vector3::get_normalized
                                  (UVar23,&UStack_134.m_UnityRuntimeReferenceData.cachedPtr);
                        if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                          UVar23 = UnityEngine.Transform::get_position
                                             (&UStack_134,__this_02->cameraTransform);
                          UVar23 = UnityEngine.Vector3::op_Multiply
                                             (auStack_140,UVar23,d,(void *)0x0);
                          b_00.y = (float)extraout_s4_00;
                          b_00.x = (float)extraout_s3_00;
                          b_00.z = extraout_s5_00;
                          auVar27._0_12_ =
                               UnityEngine.Vector3::op_Addition
                                         (&UStack_158.m_UnityRuntimeReferenceData.cachedPtr,UVar23,
                                          b_00,(void *)0x0);
                          __this_00.m_Direction.z = (float)uStack_124;
                          __this_00.m_Direction.y =
                               (float)UStack_134.m_UnityRuntimeReferenceData.cachedPtr;
                          __this_00.m_Origin.y =
                               (float)UStack_158.m_UnityRuntimeReferenceData.cachedPtr;
                          __this_00.m_Origin.x = (float)&fStack_8c;
                          __this_00.m_Origin.z = (float)(undefined4)uStack_148;
                          __this_00.m_Direction.x = (float)uStack_148._4_4_;
                          UVar23.y = (float)b_00.y;
                          UVar23.x = (float)extraout_s3_01;
                          UVar23.z = b_00.z;
                          auVar27._12_4_ = extraout_s3_01;
                          UnityEngine.Ray::_ctor(__this_00,auVar27._0_12_,UVar23,pvStack_120);
                          unaff_r8 = pUStack_78;
                          unaff_r10 = puStack_7c;
                          pUVar33 = pUStack_80;
                          fVar22 = fStack_84;
                          puVar34 = PTR_DAT_0127cc1c;
                          iVar5 = *(int *)PTR_DAT_0127cc1c;
                          ray.m_Origin.y = fStack_88;
                          ray.m_Origin.x = fStack_8c;
                          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0))
                          {
                            auVar27._0_4_ = func_0x00e97f1c();
                            auVar27._4_12_ = extraout_var;
                            iVar5 = *(int *)puVar34;
                          }
                          iVar5 = *(int *)(iVar5 + 0x50);
                          uVar8 = 0x447a0000;
                          hitInfo = &UStack_b8;
                          uVar35 = 0;
                          pvVar13 = (void *)(1 << (*(uint *)(iVar5 + 0x24) & 0x1f) |
                                             1 << (*(uint *)(iVar5 + 8) & 0x1f) |
                                             1 << (*(uint *)(iVar5 + 0xc) & 0x1f) |
                                             1 << (*(uint *)(iVar5 + 4) & 0x1f) |
                                             1 << (*(uint *)(iVar5 + 0x10) & 0x1f) |
                                            1 << (*(uint *)(iVar5 + 0x40) & 0x1f));
                          ray.m_Direction.y = (float)unaff_r10;
                          ray.m_Direction.x = (float)pUVar33;
                          ray.m_Direction.z = (float)unaff_r8;
                          ray.m_Origin.z = fVar22;
                          puVar34 = unaff_r10;
                          pUVar14 = unaff_r8;
                          bVar3 = UnityEngine.Physics::Raycast
                                            ((void *)0x0,ray,hitInfo,auVar27._0_4_,0x447a0000,
                                             pvVar13);
                          if (bVar3) {
                            __this_01.m_Normal.z = (float)puVar34;
                            __this_01.m_Normal.y = (float)pUVar33;
                            __this_01.m_FaceID = (int)pUVar14;
                            __this_01.m_Distance = (float)hitInfo;
                            __this_01.m_UV.x = (float)uVar8;
                            __this_01.m_UV.y = (float)pvVar13;
                            __this_01.m_Collider = (UnityEngine_Collider *)uVar35;
                            __this_01.m_Point.y = (float)&UStack_b8;
                            __this_01.m_Point.x = (float)&UStack_158;
                            __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                            __this_01.m_Normal.x =
                                 (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                            UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe40);
                          }
                          else {
                            if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0)
                            goto LAB_000e4bae;
                            UnityEngine.Transform::TransformPoint
                                      ((UnityEngine_Transform *)(auStack_170 + 0xc),auVar27._0_4_,
                                       auVar27._4_4_,auVar27._8_4_,__this_02->cameraTransform);
                            UStack_158.m_UnityRuntimeReferenceData.instanceID = (int)fStack_15c;
                            UStack_158._0_8_ = auStack_170._12_8_;
                          }
                          (__this_02->aimTarget).z =
                               (float)UStack_158.m_UnityRuntimeReferenceData.instanceID;
                          (__this_02->aimTarget).x = (float)UStack_158.klass;
                          (__this_02->aimTarget).y = (float)UStack_158.monitor;
                          if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                            UVar23 = UnityEngine.Transform::get_position
                                               ((UnityEngine_Transform *)auStack_170,
                                                __this_02->gunfire);
                            b_01.y = (float)extraout_s4_01;
                            b_01.x = (float)extraout_s3_02;
                            b_01.z = extraout_s5_01;
                            UVar23 = UnityEngine.Vector3::op_Subtraction
                                               (&uStack_17c,UVar23,b_01,(void *)0x0);
                            fStack_c8 = fStack_174;
                            auStack_dc._12_4_ = (float)uStack_17c;
                            auStack_dc._16_4_ = uStack_17c._4_4_;
                            UnityEngine.Vector3::get_normalized
                                      (UVar23,&UStack_194.m_UnityRuntimeReferenceData.cachedPtr);
                            pUVar14 = UnityEngine.Resources::Load
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127d5a8,
                                                 (void *)0x0);
                            unaff_r8 = (UnityEngine_Object *)0x0;
                            if ((pUVar14 != (UnityEngine_Object *)0x0) &&
                               (pUVar14->klass == *(void **)PTR_DAT_0127c750)) {
                              unaff_r8 = pUVar14;
                            }
                            if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                              unaff_r10 = (undefined *)0x0;
                              UVar23 = UnityEngine.Transform::get_position
                                                 (&UStack_194,__this_02->gunfire);
                              UVar28 = UnityEngine.Quaternion::LookRotation
                                                 (&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,
                                                  UVar23,(void *)0x0);
                              rotation.x = UVar28.w;
                              rotation.y = (float)extraout_s4_02;
                              rotation.w = (float)extraout_s6;
                              rotation.z = (float)extraout_s5_02;
                              pUVar14 = UnityEngine.Object::Instantiate
                                                  ((void *)0x0,unaff_r8,UVar28._0_12_,rotation,
                                                   UStack_194.klass);
                              if ((((pUVar14 != (UnityEngine_Object *)0x0) &&
                                   (pUVar14->klass == *(void **)PTR_DAT_0127c750)) &&
                                  (pUVar14 != (UnityEngine_Object *)0x0)) &&
                                 (__this_04 = (ProjectileScript *)
                                              UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                        ((UnityEngine_GameObject *)pUVar14,
                                                         *(void **)PTR_DAT_0127d25c),
                                 unaff_r8 = (UnityEngine_Object *)puVar2,
                                 __this_04 != (ProjectileScript *)0x0)) {
                                (__this_04->dir).x =
                                     (float)UStack_194.m_UnityRuntimeReferenceData.cachedPtr;
                                (__this_04->dir).y = fStack_184;
                                (__this_04->dir).z = fStack_180;
                                __this_04->flySpeed = __this_02->rocketFlySpeed;
                                __this_04->explodeRadius = __this_02->bombRange;
                                __this_04->hitForce = __this_02->hitForce;
                                __this_04->life = 8.0;
                                auVar29._4_12_ = UVar28._4_12_;
                                auVar29._0_4_ = __this_02->damage;
                                uVar31 = FPToFixed(auVar29._0_8_,0,0,3,0x20);
                                __this_04->damage = (int)uVar31;
                                ProjectileScript::set_GunType(__this_04,0x2a,(void *)0x0);
                                fVar22 = (__this_02->aimTarget).x;
                                fVar1 = (__this_02->aimTarget).y;
                                (__this_04->targetPos).z = (__this_02->aimTarget).z;
                                (__this_04->targetPos).x = fVar22;
                                (__this_04->targetPos).y = fVar1;
                                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                if ((pGVar11 != (GameApp *)0x0) &&
                                   (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0),
                                   pUVar12 != (UserState *)0x0)) {
                                  iVar5 = UserState::GetWeaponBagIndex
                                                    (pUVar12,(Weapon *)__this_02,(void *)0x0);
                                  __this_04->bagIndex = (byte)iVar5;
                                  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if ((pGVar11 != (GameApp *)0x0) &&
                                     (pGVar15 = GameApp::GetGameMode(pGVar11,(void *)0x0),
                                     pGVar15 != (GameMode *)0x0)) {
                                    bVar3 = GameMode::IsVSMode(pGVar15,(void *)0x0);
                                    if (bVar3) {
                                      pPVar20 = GetAimPlayer(__this_02,method_00);
                                      __this_04->trackingPlayer = pPVar20;
                                      if (pPVar20 != (Player *)0x0) {
                                        Player::GetUserID(pPVar20,(void *)0x0);
                                      }
                                    }
                                    else {
                                      __this_05 = GetAimEnemy(__this_02,method_00);
                                      __this_04->trackingEnemy = __this_05;
                                      if (__this_05 != (Enemy *)0x0) {
                                        Enemy::get_EnemyID(__this_05,(void *)0x0);
                                      }
                                    }
                                    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    if ((pGVar11 != (GameApp *)0x0) &&
                                       (pGVar15 = GameApp::GetGameMode(pGVar11,(void *)0x0),
                                       pGVar15 != (GameMode *)0x0)) {
                                      bVar3 = GameMode::IsMultiPlayer(pGVar15,(void *)0x0);
                                      if (!bVar3) {
LAB_000e4b9c:
                                        __this_02->attacked = true;
                                        return;
                                      }
                                      if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                                        unaff_r10 = (undefined *)0x0;
                                        UnityEngine.Transform::get_position
                                                  (&UStack_1b0,__this_02->gunfire);
                                        __this_06 = (PlayerFireRocketRequest *)
                                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370)
                                        ;
                                        auVar30._4_12_ = extraout_var_00;
                                        auVar30._0_4_ = extraout_s0_01;
                                        dir.x = extraout_var_00._8_4_;
                                        dir.y = (float)extraout_s4_03;
                                        dir.z = extraout_s5_03;
                                        PlayerFireRocketRequest::_ctor
                                                  (__this_06,0x2a,auVar30._0_12_,dir,
                                                   (int)UStack_1b0.klass,UStack_1b0.monitor);
                                        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                        if ((pGVar11 != (GameApp *)0x0) &&
                                           (__this_07 = GameApp::GetNetworkManager
                                                                  (pGVar11,(void *)0x0),
                                           __this_07 != (NetworkManager *)0x0)) {
                                          NetworkManager::SendRequest
                                                    (__this_07,__this_06,(void *)0x0);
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
      iVar5 = func_0x00e899f0();
      uStackY_1e0 = 0xe4bb3;
      pppUStackY_254 = &ppUStackY_1e4;
      puStackY_24c = auStackY_2d0;
      pvVar13 = (void *)0x141cca8;
      uVar21 = (uint)bRam0141cca8;
      puStackY_25c = PTR____gxx_personality_sj0_0127c070;
      puStackY_258 = &UNK_01259068;
      puStackY_250 = &UNK_000e4e0f;
      auStackY_240 = (undefined1  [8])unaff_d8;
      ppUStackY_1e4 = &pUStack_4c;
      __Unwind_SjLj_Register(auStackY_274);
      if (uVar21 == 0) {
        uVar21 = 0xffffffff;
        uStackY_270 = 0xffffffff;
        uVar8 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
        uStackY_270 = 0xffffffff;
        uVar8 = func_0x00e8e7f8(0xe2);
        *(undefined4 *)PTR_DAT_0127caf4 = uVar8;
        uStackY_270 = 0xffffffff;
        uVar8 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar8;
        uStackY_270 = 0xffffffff;
        uVar8 = func_0x00e8e864(0x8000010e);
        *(undefined4 *)PTR_DAT_0127cb74 = uVar8;
        uStackY_270 = 0xffffffff;
        uVar8 = func_0x00e8e864(0x8000010f);
        *(undefined4 *)PTR_DAT_0127cae0 = uVar8;
        uStackY_270 = 0xffffffff;
        uVar8 = func_0x00e8e864(0x80000110);
        *(undefined4 *)PTR_DAT_0127cacc = uVar8;
        bRam0141cca8 = 1;
      }
      uStackY_290 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStackY_28c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStackY_288 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStackY_280 = 0;
      uStackY_284 = 0;
      uStackY_294 = 0;
      if (*(GameWorld **)(iVar5 + 0x3c) != (GameWorld *)0x0) {
        uStackY_270 = 0xffffffff;
        iStackY_2c8 = iVar5;
        pvVar13 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar5 + 0x3c),(void *)0x0);
        uStackY_270 = 0xffffffff;
        uVar21 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        uStackY_270 = 0xffffffff;
        iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        uVar31 = FixedToFP(CONCAT44(uVar21,uVar21),0,0,0,0x20);
        uStackY_270 = 0xffffffff;
        uVar32 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        __this_10 = (UnityEngine_Vector2)FloatVectorMult(uVar31,0x3f0000003f000000,2,0x20);
        uVar31 = FloatVectorMult(uVar32,0x3f0000003f000000,2,0x20);
        UnityEngine.Vector2::_ctor
                  (__this_10,(float)uVar31,(float)((ulonglong)uVar31 >> 0x20),&uStackY_284);
        if (pvVar13 != (void *)0x0) {
          uStackY_270 = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_2a4,pvVar13);
          uStackY_294 = uStackY_2a4;
          uStackY_290 = uStackY_2a0;
          uStackY_28c = uStackY_29c;
          uStackY_288 = uStackY_298;
          puStackY_2bc = (undefined4 *)PTR_DAT_0127cacc;
          puStackY_2c0 = (undefined4 *)PTR_DAT_0127cae0;
          piStackY_2c4 = (int *)PTR_DAT_0127cb14;
LAB_000e4d6a:
          do {
            do {
              uStackY_270 = 8;
              bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStackY_294,(void *)*puStackY_2bc);
              if (!bVar3) {
                pPStackY_2b8 = (Player *)0x0;
                goto LAB_000e4e46;
              }
              uStackY_270 = 9;
              pPStackY_2b8 = (Player *)
                             System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                       (&uStackY_294,(void *)*puStackY_2c0);
            } while (pPStackY_2b8 == (Player *)0x0);
            if (((*(byte *)(*piStackY_2c4 + 0xad) & 1) != 0) &&
               (*(int *)(*piStackY_2c4 + 0x60) == 0)) {
              uStackY_270 = 1;
              func_0x00e97f1c();
            }
            uStackY_270 = 2;
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar11 == (GameApp *)0x0) {
              uStackY_270 = 3;
              pGVar11 = (GameApp *)func_0x00e899f0();
            }
            uStackY_270 = 4;
            pGVar15 = GameApp::GetGameMode(pGVar11,(void *)0x0);
            if (pGVar15 == (GameMode *)0x0) {
              uStackY_270 = 5;
              pGVar15 = (GameMode *)func_0x00e899f0();
            }
            uStackY_270 = 6;
            bVar3 = GameMode::IsTeamMode(pGVar15,(void *)0x0);
            if (bVar3) {
              uStackY_270 = 7;
              bVar3 = Player::IsSameTeam(pPStackY_2b8,*(Player **)(iStackY_2c8 + 0x40),(void *)0x0);
              if (bVar3) goto LAB_000e4d6a;
            }
          } while (pPStackY_2b8->isAiming == false);
LAB_000e4e46:
          unaff_r8 = (UnityEngine_Object *)0x0;
          uVar21 = 1;
          uStackY_2b4 = uStackY_294;
          uStackY_2b0 = uStackY_290;
          uStackY_2ac = uStackY_28c;
          uStackY_2a8 = uStackY_288;
          uStackY_270 = 0xffffffff;
          iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
          if (iVar5 != 0) {
            uStackY_270 = 0xffffffff;
            func_0x00e97d9c(&uStackY_27c,0,*(undefined4 *)PTR_DAT_0127c314);
            uStackY_270 = 0xffffffff;
            (*(code *)*puStackY_278)(uStackY_27c);
            __Unwind_SjLj_Unregister(auStackY_274);
            return;
          }
        }
        iVar5 = -1;
        uStackY_270 = 0xffffffff;
        func_0x00e899f0();
      }
      uStackY_270 = 0xffffffff;
      func_0x00e899f0();
      uStackY_270 = 0xffffffff;
      func_0x000d4334(unaff_r8);
      uStackY_270 = 0xffffffff;
      uVar31 = __Unwind_SjLj_Resume();
      iVar18 = (int)((ulonglong)uVar31 >> 0x20);
      iStackY_2e4 = (int)pvVar13 + 0xe4ef8;
      iStackY_2d8 = extraout_r2 << 4;
      uStackY_2d4 = 0xe4ef5;
      pUStackY_2f0 = unaff_r8;
      puStackY_2ec = unaff_r10;
      pWStackY_2e8 = __this_02;
      uStackY_2e0 = uVar21;
      iStackY_2dc = iVar5;
      if (cRam0141cca4 == '\0') {
        uVar8 = func_0x00e8e7f8(8,iVar18,iVar18 << 8);
        *(undefined4 *)PTR_DAT_0127c370 = uVar8;
        uVar8 = func_0x00e8e7f8(0x16b);
        *(undefined4 *)PTR_DAT_0127d288 = uVar8;
        uVar8 = func_0x00e8e7f8(0xe3);
        *(undefined4 *)PTR_DAT_0127cac4 = uVar8;
        cRam0141cca4 = '\x01';
      }
      __this_08 = *(GameWorld **)((int)uVar31 + 0x3c);
      if ((__this_08 != (GameWorld *)0x0) &&
         (pSVar16 = GameWorld::GetEnemies(__this_08,(void *)0x0),
         pSVar16 != (System_Collections_Hashtable *)0x0)) {
        func_0x00e97d5c(&uStackY_2f8,0x17,pSVar16);
        uVar8 = (*(code *)*puStackY_2f4)(uStackY_2f8);
        uVar35 = *(undefined4 *)PTR_DAT_0127c370;
        func_0x00e87108(uVar35);
        iVar5 = func_0x00e860a0(uVar35,uVar8);
        func_0x00e97d5c(&uStackY_2f8,0x1c,pSVar16);
        iVar18 = (*(code *)*puStackY_2f4)(uStackY_2f8);
        if (iVar18 != 0) {
          func_0x00e97d9c(&uStackY_2f8,3,*(undefined4 *)PTR_DAT_0127d288);
          (*(code *)*puStackY_2f4)(uStackY_2f8,iVar5,0);
          puVar2 = PTR_DAT_0127cac4;
          if (iVar5 != 0) {
            uVar21 = 0;
            while( true ) {
              if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar21) {
                return;
              }
              if (*(uint *)(iVar5 + 0xc) <= uVar21) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar8 = *(undefined4 *)(iVar5 + 0x10 + uVar21 * 4);
              func_0x00e97d5c(&uStackY_2f8,0x1e,pSVar16);
              piVar17 = (int *)(*(code *)*puStackY_2f4)(uStackY_2f8,uVar8);
              if (piVar17 == (int *)0x0) break;
              uVar19 = (uint)*(byte *)(*(int *)puVar2 + 0xa8);
              if (((*(byte *)(*piVar17 + 0xa8) < uVar19) ||
                  (*(int *)(*(int *)(*piVar17 + 0x58) + uVar19 * 4 + -4) != *(int *)puVar2)) ||
                 (piVar17 == (int *)0x0)) break;
              if ((char)piVar17[0x72] != '\0') {
                return;
              }
              uVar21 = uVar21 + 1;
            }
          }
        }
      }
      __this_09 = (Weapon *)func_0x00e899f0();
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this_09->lastAttackTime = extraout_r0_03;
      Weapon::SetLastAttackTimeShared(__this_09,method_01);
      __this_09->attacked = false;
      return;
    }
    UnityEngine.Renderer::set_enabled(pUVar7,false,(void *)0x0);
  }
  func_0x00e97d5c(&UStack_48.monitor,5,iVar5);
  (**(void **)UStack_48.m_UnityRuntimeReferenceData.instanceID)(UStack_48.monitor);
  return;
}
