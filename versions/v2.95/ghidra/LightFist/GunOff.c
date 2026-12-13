// LightFist - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LightFist__GunOff (LightFist_o* __this, const MethodInfo* method);
// RVA 0xbd070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LightFist::GunOff(LightFist *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  float fVar1;
  undefined *puVar2;
  bool bVar3;
  short sVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Renderer *pUVar6;
  LightFist *__this_02;
  undefined4 uVar7;
  int iVar8;
  PlayerSkill *__this_03;
  float extraout_r0;
  undefined4 *puVar9;
  System_String *pSVar10;
  AudioManager *__this_04;
  GameApp *pGVar11;
  UserState *pUVar12;
  void *pvVar13;
  UnityEngine_Object *pUVar14;
  UnityEngine_SpriteRenderer *pUVar15;
  GameMode *pGVar16;
  Enemy *__this_05;
  PlayerFireRocketRequest *__this_06;
  NetworkManager *__this_07;
  int iVar17;
  System_Collections_Hashtable *pSVar18;
  int *piVar19;
  Weapon *__this_08;
  float extraout_r0_00;
  int iVar20;
  void *method_00;
  int extraout_r2;
  uint extraout_r3;
  int extraout_r3_00;
  uint uVar21;
  Player *pPVar22;
  UnityEngine_Camera *method_01;
  uint uVar23;
  System_String *str0;
  UnityEngine_Object *unaff_r8;
  undefined *unaff_r10;
  float extraout_s0;
  float fVar24;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector2 __this_09;
  UnityEngine_Vector3 UVar25;
  undefined8 extraout_d1;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar29 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar30;
  undefined1 auVar31 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar32 [16];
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
  undefined8 uVar33;
  undefined8 uVar34;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  undefined4 uStackY_2c8;
  undefined4 *puStackY_2c4;
  UnityEngine_Object *pUStackY_2c0;
  undefined *puStackY_2bc;
  LightFist *pLStackY_2b8;
  int iStackY_2b4;
  uint uStackY_2b0;
  int iStackY_2ac;
  UnityEngine_Texture ***pppUStackY_2a8;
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
  uint uStackY_240;
  undefined *puStackY_22c;
  undefined *puStackY_228;
  UnityEngine_Texture ***pppUStackY_224;
  undefined *puStackY_220;
  undefined1 *puStackY_21c;
  undefined8 uStackY_210;
  UnityEngine_Texture **ppUStackY_1b4;
  undefined4 uStackY_1b0;
  UnityEngine_Collider *pUVar35;
  undefined *puVar36;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar37;
  void *in_stack_fffffe70;
  UnityEngine_Transform UStack_180;
  UnityEngine_Transform UStack_164;
  void *pvStack_154;
  void *pvStack_150;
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
  if (!bVar3) {
LAB_000c111a:
    func_0x00e97d5c(&pUStack_14,5,__this);
    (*pUStack_10->klass)(pUStack_14);
    return;
  }
  if ((((__this->gun != (UnityEngine_GameObject *)0x0) &&
       (pUVar5 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0),
       pUVar5 != (UnityEngine_Transform *)0x0)) &&
      (pUVar5 = UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0),
      pUVar5 != (UnityEngine_Transform *)0x0)) &&
     ((pUVar5 = UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0),
      pUVar5 != (UnityEngine_Transform *)0x0 &&
      (pUVar6 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0),
      pUVar6 != (UnityEngine_Renderer *)0x0)))) {
    UnityEngine.Renderer::set_enabled(pUVar6,false,(void *)0x0);
    if ((((__this->gun != (UnityEngine_GameObject *)0x0) &&
         ((pUVar5 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0),
          pUVar5 != (UnityEngine_Transform *)0x0 &&
          (pUVar5 = UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0),
          pUVar5 != (UnityEngine_Transform *)0x0)))) &&
        (pUVar5 = UnityEngine.Transform::GetChild(pUVar5,1,(void *)0x0),
        pUVar5 != (UnityEngine_Transform *)0x0)) &&
       (pUVar6 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0),
       pUVar6 != (UnityEngine_Renderer *)0x0)) {
      UnityEngine.Renderer::set_enabled(pUVar6,false,(void *)0x0);
      if ((((__this->gun != (UnityEngine_GameObject *)0x0) &&
           (pUVar5 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0),
           pUVar5 != (UnityEngine_Transform *)0x0)) &&
          (pUVar5 = UnityEngine.Transform::GetChild(pUVar5,1,(void *)0x0),
          pUVar5 != (UnityEngine_Transform *)0x0)) &&
         (pUVar6 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0),
         pUVar6 != (UnityEngine_Renderer *)0x0)) {
        UnityEngine.Renderer::set_enabled(pUVar6,false,(void *)0x0);
        goto LAB_000c111a;
      }
    }
  }
  __this_02 = (LightFist *)func_0x00e899f0();
  pUStack_18 = (UnityEngine_Texture *)(Loop + 1);
  pUStack_1c = (UnityEngine_Texture *)((int)register0x00000054 + -8);
  if (cRam0141ca5c == '\0') {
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
    uVar7 = func_0x00e8f1d0(0x623);
    *(undefined4 *)PTR_DAT_0127d4e0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x465);
    cRam0141ca5c = '\x01';
    *(undefined4 *)PTR_DAT_0127d3e4 = uVar7;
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
  if (__this_02->player != (Player *)0x0) {
    func_0x00e97d5c(&pUStack_44,4);
    iVar8 = (*(code *)*puStack_40)(pUStack_44);
    if (iVar8 != 1) {
      return;
    }
    if (__this_02->player != (Player *)0x0) {
      __this_03 = Player::GetSkills(__this_02->player,(void *)0x0);
      if (__this_03 != (PlayerSkill *)0x0) {
        PlayerSkill::GetSkill(__this_03,0x1b,(void *)0x0);
        puVar2 = PTR_DAT_0127c980;
        iVar8 = *(int *)PTR_DAT_0127c980;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar2;
        }
        iVar20 = *(int *)(iVar8 + 0x50);
        if (extraout_r0 <= 0.0) {
          puVar9 = (undefined4 *)(iVar20 + 8);
        }
        else {
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)(*(int *)puVar2 + 0x50);
          }
          puVar9 = (undefined4 *)(iVar20 + 0x38);
        }
        if (__this_02->attacked != false) {
          return;
        }
        unaff_r8 = (UnityEngine_Object *)*puVar9;
        pPVar22 = __this_02->player;
        func_0x00e97d5c(&pUStack_44,8,__this_02);
        pSVar10 = (System_String *)(*(code *)*puStack_40)(pUStack_44);
        unaff_r10 = PTR_DAT_0127c380;
        fVar24 = extraout_s0;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          fVar24 = (float)func_0x00e97f1c();
        }
        pSVar10 = System.String::Concat((void *)0x0,(System_String *)unaff_r8,pSVar10,(void *)0x0);
        if (pPVar22 != (Player *)0x0) {
          bVar3 = Player::AnimationPlayed(pPVar22,pSVar10,fVar24,(void *)0x3f000000);
          if (!bVar3) {
            iVar8 = *(int *)puVar2;
            pPVar22 = __this_02->player;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *(int *)puVar2;
            }
            str0 = *(System_String **)(*(int *)(iVar8 + 0x50) + 0xc);
            func_0x00e97d5c(&pUStack_44,8,__this_02);
            pSVar10 = (System_String *)(*(code *)*puStack_40)(pUStack_44);
            fVar24 = extraout_s0_00;
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              fVar24 = (float)func_0x00e97f1c();
            }
            pSVar10 = System.String::Concat((void *)0x0,str0,pSVar10,(void *)0x0);
            if (pPVar22 == (Player *)0x0) goto LAB_000c196c;
            bVar3 = Player::AnimationPlayed(pPVar22,pSVar10,fVar24,(void *)0x3f000000);
            if (!bVar3) {
              return;
            }
          }
          __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          if (__this_02->player != (Player *)0x0) {
            pUVar5 = Player::GetTransform(__this_02->player,(void *)0x0);
            if (pUVar5 != (UnityEngine_Transform *)0x0) {
              UVar25 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_ac,pUVar5);
              if (__this_04 != (AudioManager *)0x0) {
                AudioManager::PlaySoundAt
                          (__this_04,*(System_String **)PTR_DAT_0127d4e0,UVar25,
                           (void *)auStack_ac._0_4_);
                puVar2 = PTR_DAT_0127cb14;
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                unaff_r8 = (UnityEngine_Object *)auStack_ac._8_4_;
                unaff_r10 = puVar2;
                if ((pGVar11 != (GameApp *)0x0) &&
                   (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0),
                   pUVar12 != (UserState *)0x0)) {
                  UserState::UseEnegy(pUVar12,__this_02->enegyConsume,(void *)0x0);
                  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                    fStack_5c = 0.0;
                  }
                  else {
                    _memset(&fStack_5c,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                  }
                  if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                    method_01 = __this_02->cameraComponent;
                    ThirdPersonStandardCameraScript::get_ReticlePosition
                              ((ThirdPersonStandardCameraScript *)apvStack_b4,__this_02->gameCamera)
                    ;
                    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),apvStack_b4[0]);
                    iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                    if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                      auVar26._0_8_ =
                           ThirdPersonStandardCameraScript::get_ReticlePosition
                                     ((ThirdPersonStandardCameraScript *)auStack_bc,
                                      __this_02->gameCamera);
                      auVar26._8_8_ = extraout_d1;
                      auVar27._4_12_ = auVar26._4_12_;
                      auVar27._0_4_ = pvStack_b8;
                      uVar33 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
                      uStack_c4 = 0;
                      pvStack_c8 = (void *)0x0;
                      auVar28._0_8_ = FloatVectorSub(uVar33,auVar27._0_8_,2,0x20);
                      auVar28._8_8_ = extraout_d1;
                      uStack_c0 = 0;
                      UnityEngine.Vector3::_ctor
                                (auVar28._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                                 &pvStack_c8);
                      if (method_01 != (UnityEngine_Camera *)0x0) {
                        unaff_r8 = (UnityEngine_Object *)0x0;
                        UnityEngine.Camera::ScreenToWorldPoint
                                  ((UnityEngine_Camera *)(auStack_e0 + 0xc),auVar28._0_12_,method_01
                                  );
                        if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                          UVar25 = UnityEngine.Transform::get_position
                                             ((UnityEngine_Transform *)auStack_e0,
                                              __this_02->cameraTransform);
                          b.y = (float)extraout_s4;
                          b.x = (float)extraout_s3;
                          b.z = extraout_s5;
                          UVar25 = UnityEngine.Vector3::op_Subtraction
                                             (&UStack_ec,UVar25,b,(void *)0x0);
                          UStack_94.z = UStack_ec.z;
                          UStack_94.x = UStack_ec.x;
                          UStack_94.y = UStack_ec.y;
                          UnityEngine.Vector3::get_normalized
                                    (UVar25,&UStack_104.m_UnityRuntimeReferenceData.cachedPtr);
                          if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                            UVar25 = UnityEngine.Transform::get_position
                                               (&UStack_104,__this_02->cameraTransform);
                            UVar25 = UnityEngine.Vector3::op_Multiply
                                               (auStack_110,UVar25,d,(void *)0x0);
                            b_00.y = (float)extraout_s4_00;
                            b_00.x = (float)extraout_s3_00;
                            b_00.z = extraout_s5_00;
                            auVar29._0_12_ =
                                 UnityEngine.Vector3::op_Addition
                                           (&UStack_128.m_UnityRuntimeReferenceData.cachedPtr,UVar25
                                            ,b_00,(void *)0x0);
                            __this_00.m_Direction.z = (float)uStack_f4;
                            __this_00.m_Direction.y =
                                 (float)UStack_104.m_UnityRuntimeReferenceData.cachedPtr;
                            __this_00.m_Origin.y =
                                 (float)UStack_128.m_UnityRuntimeReferenceData.cachedPtr;
                            __this_00.m_Origin.x = (float)&fStack_5c;
                            __this_00.m_Origin.z = (float)(undefined4)uStack_118;
                            __this_00.m_Direction.x = (float)uStack_118._4_4_;
                            UVar25.y = (float)b_00.y;
                            UVar25.x = (float)extraout_s3_01;
                            UVar25.z = b_00.z;
                            auVar29._12_4_ = extraout_s3_01;
                            UnityEngine.Ray::_ctor(__this_00,auVar29._0_12_,UVar25,pvStack_f0);
                            unaff_r8 = pUStack_48;
                            unaff_r10 = puStack_4c;
                            pUVar35 = pUStack_50;
                            fVar24 = fStack_54;
                            puVar36 = PTR_DAT_0127cc1c;
                            iVar8 = *(int *)PTR_DAT_0127cc1c;
                            ray.m_Origin.y = fStack_58;
                            ray.m_Origin.x = fStack_5c;
                            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar8 + 0x60) == 0)) {
                              auVar29._0_4_ = func_0x00e97f1c();
                              auVar29._4_12_ = extraout_var;
                              iVar8 = *(int *)puVar36;
                            }
                            iVar8 = *(int *)(iVar8 + 0x50);
                            uVar7 = 0x447a0000;
                            hitInfo = &UStack_88;
                            uVar37 = 0;
                            pvVar13 = (void *)(1 << (*(uint *)(iVar8 + 0x24) & 0x1f) |
                                               1 << (*(uint *)(iVar8 + 8) & 0x1f) |
                                               1 << (*(uint *)(iVar8 + 0xc) & 0x1f) |
                                               1 << (*(uint *)(iVar8 + 4) & 0x1f) |
                                               1 << (*(uint *)(iVar8 + 0x10) & 0x1f) |
                                              1 << (*(uint *)(iVar8 + 0x40) & 0x1f));
                            ray.m_Direction.y = (float)unaff_r10;
                            ray.m_Direction.x = (float)pUVar35;
                            ray.m_Direction.z = (float)unaff_r8;
                            ray.m_Origin.z = fVar24;
                            puVar36 = unaff_r10;
                            pUVar14 = unaff_r8;
                            bVar3 = UnityEngine.Physics::Raycast
                                              ((void *)0x0,ray,hitInfo,auVar29._0_4_,0x447a0000,
                                               pvVar13);
                            if (bVar3) {
                              __this_01.m_Normal.z = (float)puVar36;
                              __this_01.m_Normal.y = (float)pUVar35;
                              __this_01.m_FaceID = (int)pUVar14;
                              __this_01.m_Distance = (float)hitInfo;
                              __this_01.m_UV.x = (float)uVar7;
                              __this_01.m_UV.y = (float)pvVar13;
                              __this_01.m_Collider = (UnityEngine_Collider *)uVar37;
                              __this_01.m_Point.y = (float)&UStack_88;
                              __this_01.m_Point.x = (float)&UStack_128;
                              __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                              __this_01.m_Normal.x =
                                   (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                              UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe70);
                            }
                            else {
                              if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0)
                              goto LAB_000c196c;
                              UnityEngine.Transform::TransformPoint
                                        ((UnityEngine_Transform *)(auStack_140 + 0xc),auVar29._0_4_,
                                         auVar29._4_4_,auVar29._8_4_,__this_02->cameraTransform);
                              UStack_128.m_UnityRuntimeReferenceData.instanceID = (int)fStack_12c;
                              UStack_128._0_8_ = auStack_140._12_8_;
                            }
                            (__this_02->aimTarget).z =
                                 (float)UStack_128.m_UnityRuntimeReferenceData.instanceID;
                            (__this_02->aimTarget).x = (float)UStack_128.klass;
                            (__this_02->aimTarget).y = (float)UStack_128.monitor;
                            if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                              UVar25 = UnityEngine.Transform::get_position
                                                 ((UnityEngine_Transform *)auStack_140,
                                                  __this_02->gunfire);
                              b_01.y = (float)extraout_s4_01;
                              b_01.x = (float)extraout_s3_02;
                              b_01.z = extraout_s5_01;
                              UVar25 = UnityEngine.Vector3::op_Subtraction
                                                 (&uStack_14c,UVar25,b_01,(void *)0x0);
                              fStack_98 = fStack_144;
                              auStack_ac._12_4_ = (float)uStack_14c;
                              auStack_ac._16_4_ = uStack_14c._4_4_;
                              UnityEngine.Vector3::get_normalized
                                        (UVar25,&UStack_164.m_UnityRuntimeReferenceData.cachedPtr);
                              pUVar14 = UnityEngine.Resources::Load
                                                  ((void *)0x0,*(System_String **)PTR_DAT_0127d3e4,
                                                   (void *)0x0);
                              unaff_r8 = (UnityEngine_Object *)0x0;
                              if ((pUVar14 != (UnityEngine_Object *)0x0) &&
                                 (pUVar14->klass == *(void **)PTR_DAT_0127c750)) {
                                unaff_r8 = pUVar14;
                              }
                              if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                                unaff_r10 = (undefined *)0x0;
                                UVar25 = UnityEngine.Transform::get_position
                                                   (&UStack_164,__this_02->gunfire);
                                UVar30 = UnityEngine.Quaternion::LookRotation
                                                   (&UStack_180.m_UnityRuntimeReferenceData.
                                                     cachedPtr,UVar25,(void *)0x0);
                                rotation.x = UVar30.w;
                                rotation.y = (float)extraout_s4_02;
                                rotation.w = (float)extraout_s6;
                                rotation.z = (float)extraout_s5_02;
                                pUVar14 = UnityEngine.Object::Instantiate
                                                    ((void *)0x0,unaff_r8,UVar30._0_12_,rotation,
                                                     UStack_164.klass);
                                if ((((pUVar14 != (UnityEngine_Object *)0x0) &&
                                     (pUVar14->klass == *(void **)PTR_DAT_0127c750)) &&
                                    (pUVar14 != (UnityEngine_Object *)0x0)) &&
                                   (pUVar15 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                        ((UnityEngine_GameObject *)pUVar14,
                                                         *(void **)PTR_DAT_0127d25c),
                                   pUVar15 != (UnityEngine_SpriteRenderer *)0x0)) {
                                  pUVar15[4].m_UnityRuntimeReferenceData.instanceID =
                                       (int)UStack_164.m_UnityRuntimeReferenceData.cachedPtr;
                                  pUVar15[4].m_UnityRuntimeReferenceData.cachedPtr = pvStack_154;
                                  pUVar15[5].klass = pvStack_150;
                                  pUVar15[5].m_UnityRuntimeReferenceData.cachedPtr =
                                       (void *)__this_02->rocketFlySpeed;
                                  pUVar15[5].m_UnityRuntimeReferenceData.instanceID =
                                       (int)__this_02->range;
                                  pUVar15[5].monitor = (void *)__this_02->hitForce;
                                  pUVar15[6].m_UnityRuntimeReferenceData.cachedPtr =
                                       (void *)0x41000000;
                                  auVar31._4_12_ = UVar30._4_12_;
                                  auVar31._0_4_ = __this_02->damage;
                                  uVar33 = FPToFixed(auVar31._0_8_,0,0,3,0x20);
                                  pUVar15[7].klass = (void *)uVar33;
                                  pUVar15[4].monitor = (void *)0xa;
                                  fVar24 = (__this_02->aimTarget).x;
                                  fVar1 = (__this_02->aimTarget).y;
                                  pUVar15[2].m_UnityRuntimeReferenceData.cachedPtr =
                                       (void *)(__this_02->aimTarget).z;
                                  pUVar15[2].monitor = (void *)fVar24;
                                  pUVar15[2].m_UnityRuntimeReferenceData.instanceID = (int)fVar1;
                                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if ((pGVar11 != (GameApp *)0x0) &&
                                     (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0),
                                     pUVar12 != (UserState *)0x0)) {
                                    iVar8 = UserState::GetWeaponBagIndex
                                                      (pUVar12,(Weapon *)__this_02,(void *)0x0);
                                    *(char *)((int)&pUVar15[7].monitor + 1) = (char)iVar8;
                                    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    if ((pGVar11 != (GameApp *)0x0) &&
                                       (pGVar16 = GameApp::GetGameMode(pGVar11,(void *)0x0),
                                       pGVar16 != (GameMode *)0x0)) {
                                      bVar3 = GameMode::IsVSMode(pGVar16,(void *)0x0);
                                      if (bVar3) {
                                        pPVar22 = GetAimPlayer(__this_02,method_00);
                                        pUVar15[3].m_UnityRuntimeReferenceData.cachedPtr = pPVar22;
                                        if (pPVar22 == (Player *)0x0) goto LAB_000c18a6;
                                        unaff_r10 = (undefined *)
                                                    Player::GetUserID(pPVar22,(void *)0x0);
                                      }
                                      else {
                                        __this_05 = GetAimEnemy(__this_02,method_00);
                                        pUVar15[3].m_UnityRuntimeReferenceData.instanceID =
                                             (int)__this_05;
                                        if (__this_05 == (Enemy *)0x0) {
LAB_000c18a6:
                                          unaff_r10 = (undefined *)0xffffffff;
                                        }
                                        else {
                                          sVar4 = Enemy::get_EnemyID(__this_05,(void *)0x0);
                                          unaff_r10 = (undefined *)(int)sVar4;
                                        }
                                      }
                                      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                      if ((pGVar11 != (GameApp *)0x0) &&
                                         (pGVar16 = GameApp::GetGameMode(pGVar11,(void *)0x0),
                                         pGVar16 != (GameMode *)0x0)) {
                                        bVar3 = GameMode::IsMultiPlayer(pGVar16,(void *)0x0);
                                        if (!bVar3) {
LAB_000c195a:
                                          __this_02->attacked = true;
                                          return;
                                        }
                                        if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                                          unaff_r8 = (UnityEngine_Object *)0x0;
                                          UnityEngine.Transform::get_position
                                                    (&UStack_180,__this_02->gunfire);
                                          __this_06 = (PlayerFireRocketRequest *)
                                                      func_0x00e919f4(*(undefined4 *)
                                                                       PTR_DAT_0127d370);
                                          auVar32._4_12_ = extraout_var_00;
                                          auVar32._0_4_ = extraout_s0_01;
                                          dir.x = extraout_var_00._8_4_;
                                          dir.y = (float)extraout_s4_03;
                                          dir.z = extraout_s5_03;
                                          PlayerFireRocketRequest::_ctor
                                                    (__this_06,10,auVar32._0_12_,dir,
                                                     (int)UStack_180.klass,UStack_180.monitor);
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
                                            goto LAB_000c195a;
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
      }
    }
  }
LAB_000c196c:
  iVar20 = func_0x00e899f0();
  uStackY_1b0 = 0xc1971;
  puStackY_21c = auStackY_2a0;
  iVar8 = 0x141ca64;
  uVar23 = (uint)bRam0141ca64;
  puStackY_22c = PTR____gxx_personality_sj0_0127c070;
  puStackY_228 = &UNK_01258b38;
  puStackY_220 = &UNK_000c1be3;
  pppUStackY_224 = &ppUStackY_1b4;
  uStackY_210 = unaff_d8;
  ppUStackY_1b4 = &pUStack_1c;
  __Unwind_SjLj_Register(auStackY_244);
  if (uVar23 == 0) {
    uVar23 = 0xffffffff;
    uStackY_240 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uStackY_240 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    uStackY_240 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStackY_240 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    uStackY_240 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    uStackY_240 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    uStackY_240 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x624);
    *(undefined4 *)PTR_DAT_0127d4e4 = uVar7;
    bRam0141ca64 = 1;
  }
  uStackY_260 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_25c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_258 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_250 = 0;
  uStackY_254 = 0;
  uStackY_264 = 0;
  if (*(GameWorld **)(iVar20 + 0x3c) == (GameWorld *)0x0) {
    uStackY_240 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStackY_240 = 0xffffffff;
    iStackY_298 = iVar20;
    pvVar13 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar20 + 0x3c),(void *)0x0);
    uStackY_240 = 0xffffffff;
    uVar23 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uStackY_240 = 0xffffffff;
    iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar33 = FixedToFP(CONCAT44(uVar23,uVar23),0,0,0,0x20);
    uStackY_240 = 0xffffffff;
    uVar34 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    __this_09 = (UnityEngine_Vector2)FloatVectorMult(uVar33,0x3f0000003f000000,2,0x20);
    uVar33 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor
              (__this_09,(float)uVar33,(float)((ulonglong)uVar33 >> 0x20),&uStackY_254);
    iVar8 = 0;
    iVar20 = -1;
    if (pvVar13 != (void *)0x0) {
      uStackY_240 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_274,pvVar13);
      uStackY_264 = uStackY_274;
      uStackY_260 = uStackY_270;
      uStackY_25c = uStackY_26c;
      uStackY_258 = uStackY_268;
      puStackY_28c = (undefined4 *)PTR_DAT_0127cacc;
      puStackY_290 = (undefined4 *)PTR_DAT_0127cae0;
      piStackY_294 = (int *)PTR_DAT_0127cb14;
LAB_000c1b3e:
      do {
        do {
          uStackY_240 = 9;
          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStackY_264,(void *)*puStackY_28c);
          if (!bVar3) {
            pPStackY_288 = (Player *)0x0;
            goto LAB_000c1c1a;
          }
          uStackY_240 = 10;
          pPStackY_288 = (Player *)
                         System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStackY_264,(void *)*puStackY_290);
        } while (pPStackY_288 == (Player *)0x0);
        if (((*(byte *)(*piStackY_294 + 0xad) & 1) != 0) && (*(int *)(*piStackY_294 + 0x60) == 0)) {
          uStackY_240 = 1;
          func_0x00e97f1c();
        }
        uStackY_240 = 2;
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar11 == (GameApp *)0x0) {
          uStackY_240 = 3;
          pGVar11 = (GameApp *)func_0x00e899f0();
        }
        uStackY_240 = 4;
        pGVar16 = GameApp::GetGameMode(pGVar11,(void *)0x0);
        if (pGVar16 == (GameMode *)0x0) {
          uStackY_240 = 5;
          pGVar16 = (GameMode *)func_0x00e899f0();
        }
        uStackY_240 = 6;
        bVar3 = GameMode::IsTeamMode(pGVar16,(void *)0x0);
        if (bVar3) {
          uStackY_240 = 7;
          bVar3 = Player::IsSameTeam(pPStackY_288,*(Player **)(iStackY_298 + 0x40),(void *)0x0);
          if (bVar3) goto LAB_000c1b3e;
        }
      } while (pPStackY_288->isAiming == false);
      uStackY_240 = 8;
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d4e4,(void *)0x0);
LAB_000c1c1a:
      unaff_r8 = (UnityEngine_Object *)0x0;
      iVar8 = 1;
      uVar23 = 0xffffffff;
      uStackY_284 = uStackY_264;
      uStackY_280 = uStackY_260;
      uStackY_27c = uStackY_25c;
      uStackY_278 = uStackY_258;
      uStackY_240 = 0xffffffff;
      iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar17 != 0) {
        uStackY_240 = 0xffffffff;
        func_0x00e97d9c(&uStackY_24c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStackY_240 = 0xffffffff;
        (*(code *)*puStackY_248)(uStackY_24c);
        __Unwind_SjLj_Unregister(auStackY_244);
        return;
      }
      goto LAB_000c1cce;
    }
  }
  uStackY_240 = iVar20;
  func_0x00e899f0();
LAB_000c1cce:
  uStackY_240 = uVar23;
  func_0x00e899f0();
  uStackY_240 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStackY_240 = 0xffffffff;
  iVar17 = __Unwind_SjLj_Resume();
  *(char *)(extraout_r2 + 6) = (char)iVar17;
  uStackY_2a4 = 0xc1ceb;
  pUStackY_2c0 = unaff_r8;
  puStackY_2bc = unaff_r10;
  pLStackY_2b8 = __this_02;
  iStackY_2b4 = iVar8;
  uStackY_2b0 = uVar23;
  iStackY_2ac = iVar20;
  pppUStackY_2a8 = &ppUStackY_1b4;
  if (cRam0141ca60 == '\0') {
    uVar7 = func_0x00e8e7f8(8,extraout_r3_00 << 4,iVar8 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar7;
    uVar7 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    cRam0141ca60 = '\x01';
  }
  if ((*(GameWorld **)(iVar17 + 0x3c) != (GameWorld *)0x0) &&
     (pSVar18 = GameWorld::GetEnemies(*(GameWorld **)(iVar17 + 0x3c),(void *)0x0),
     pSVar18 != (System_Collections_Hashtable *)0x0)) {
    func_0x00e97d5c(&uStackY_2c8,0x17,pSVar18);
    uVar7 = (*(code *)*puStackY_2c4)(uStackY_2c8);
    uVar37 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar37);
    iVar8 = func_0x00e860a0(uVar37,uVar7);
    func_0x00e97d5c(&uStackY_2c8,0x1c,pSVar18);
    iVar20 = (*(code *)*puStackY_2c4)(uStackY_2c8);
    if (iVar20 != 0) {
      func_0x00e97d9c(&uStackY_2c8,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStackY_2c4)(uStackY_2c8,iVar8,0);
      puVar2 = PTR_DAT_0127cac4;
      if (iVar8 != 0) {
        uVar23 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar8 + 0xc) <= (int)uVar23) {
            return;
          }
          if (*(uint *)(iVar8 + 0xc) <= uVar23) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar7 = *(undefined4 *)(iVar8 + 0x10 + uVar23 * 4);
          func_0x00e97d5c(&uStackY_2c8,0x1e,pSVar18);
          piVar19 = (int *)(*(code *)*puStackY_2c4)(uStackY_2c8,uVar7);
          if (piVar19 == (int *)0x0) break;
          uVar21 = (uint)*(byte *)(*(int *)puVar2 + 0xa8);
          if (((*(byte *)(*piVar19 + 0xa8) < uVar21) ||
              (*(int *)(*(int *)(*piVar19 + 0x58) + uVar21 * 4 + -4) != *(int *)puVar2)) ||
             (piVar19 == (int *)0x0)) break;
          if ((char)piVar19[0x72] != '\0') {
            return;
          }
          uVar23 = uVar23 + 1;
        }
      }
    }
  }
  __this_08 = (Weapon *)func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_08->lastAttackTime = extraout_r0_00;
  Weapon::SetLastAttackTimeShared(__this_08,(void *)0x0);
  __this_08->attacked = false;
  return;
}
