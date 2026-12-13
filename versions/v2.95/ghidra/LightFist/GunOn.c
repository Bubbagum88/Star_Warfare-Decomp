// LightFist - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LightFist__GunOn (LightFist_o* __this, const MethodInfo* method);
// RVA 0xbcfd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LightFist::GunOn(LightFist *__this,void *method)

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
  int iVar7;
  LightFist *__this_02;
  undefined4 uVar8;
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
  undefined4 uStackY_2d8;
  undefined4 *puStackY_2d4;
  UnityEngine_Object *pUStackY_2d0;
  undefined *puStackY_2cc;
  LightFist *pLStackY_2c8;
  int iStackY_2c4;
  uint uStackY_2c0;
  int iStackY_2bc;
  UnityEngine_Texture ***pppUStackY_2b8;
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
  uint uStackY_250;
  undefined *puStackY_23c;
  undefined *puStackY_238;
  UnityEngine_Texture ***pppUStackY_234;
  undefined *puStackY_230;
  undefined1 *puStackY_22c;
  undefined8 uStackY_220;
  UnityEngine_Texture **ppUStackY_1c0;
  undefined4 uStackY_1bc;
  UnityEngine_Collider *pUVar35;
  undefined *puVar36;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar37;
  void *in_stack_fffffe64;
  UnityEngine_Transform UStack_18c;
  UnityEngine_Transform UStack_170;
  void *pvStack_160;
  void *pvStack_15c;
  undefined8 uStack_158;
  float fStack_150;
  undefined1 auStack_14c [20];
  float fStack_138;
  UnityEngine_Transform UStack_134;
  undefined8 uStack_124;
  undefined1 auStack_11c [12];
  UnityEngine_Transform UStack_110;
  undefined4 uStack_100;
  void *pvStack_fc;
  UnityEngine_Vector3 UStack_f8;
  undefined1 auStack_ec [24];
  void *pvStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [4];
  void *pvStack_c4;
  void *apvStack_c0 [2];
  undefined1 auStack_b8 [20];
  float fStack_a4;
  UnityEngine_Vector3 UStack_a0;
  UnityEngine_RaycastHit UStack_94;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  UnityEngine_Collider *pUStack_5c;
  undefined *puStack_58;
  UnityEngine_Object *pUStack_54;
  UnityEngine_Transform *pUStack_50;
  undefined4 *puStack_4c;
  UnityEngine_Texture *pUStack_28;
  UnityEngine_Texture UStack_24;
  
  if ((((__this->gun != (UnityEngine_GameObject *)0x0) &&
       (pUVar5 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0),
       pUVar5 != (UnityEngine_Transform *)0x0)) &&
      (pUVar5 = UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0),
      pUVar5 != (UnityEngine_Transform *)0x0)) &&
     ((pUVar5 = UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0),
      pUVar5 != (UnityEngine_Transform *)0x0 &&
      (pUVar6 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0),
      pUVar6 != (UnityEngine_Renderer *)0x0)))) {
    UnityEngine.Renderer::set_enabled(pUVar6,true,(void *)0x0);
    if ((((__this->gun != (UnityEngine_GameObject *)0x0) &&
         ((pUVar5 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0),
          pUVar5 != (UnityEngine_Transform *)0x0 &&
          (pUVar5 = UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0),
          pUVar5 != (UnityEngine_Transform *)0x0)))) &&
        (pUVar5 = UnityEngine.Transform::GetChild(pUVar5,1,(void *)0x0),
        pUVar5 != (UnityEngine_Transform *)0x0)) &&
       (pUVar6 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0),
       pUVar6 != (UnityEngine_Renderer *)0x0)) {
      UnityEngine.Renderer::set_enabled(pUVar6,true,(void *)0x0);
      if ((((__this->gun != (UnityEngine_GameObject *)0x0) &&
           (pUVar5 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0),
           pUVar5 != (UnityEngine_Transform *)0x0)) &&
          (pUVar5 = UnityEngine.Transform::GetChild(pUVar5,1,(void *)0x0),
          pUVar5 != (UnityEngine_Transform *)0x0)) &&
         (pUVar6 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0),
         pUVar6 != (UnityEngine_Renderer *)0x0)) {
        if (pcRam0142435c == (code *)0x0) {
          pcRam0142435c =
               (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0142435c)(pUVar6,1);
        return;
      }
    }
  }
  iVar7 = func_0x00e899f0();
  UStack_24.m_UnityRuntimeReferenceData.cachedPtr = __this;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar7 + 0x28),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar3) {
LAB_000c111a:
    func_0x00e97d5c(&UStack_24.monitor,5,iVar7);
    (**(void **)UStack_24.m_UnityRuntimeReferenceData.instanceID)(UStack_24.monitor);
    return;
  }
  if (((*(UnityEngine_GameObject **)(iVar7 + 0x28) != (UnityEngine_GameObject *)0x0) &&
      (pUVar5 = UnityEngine.GameObject::get_transform
                          (*(UnityEngine_GameObject **)(iVar7 + 0x28),(void *)0x0),
      pUVar5 != (UnityEngine_Transform *)0x0)) &&
     ((pUVar5 = UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0),
      pUVar5 != (UnityEngine_Transform *)0x0 &&
      ((pUVar5 = UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0),
       pUVar5 != (UnityEngine_Transform *)0x0 &&
       (pUVar6 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0),
       pUVar6 != (UnityEngine_Renderer *)0x0)))))) {
    UnityEngine.Renderer::set_enabled(pUVar6,false,(void *)0x0);
    if ((*(UnityEngine_GameObject **)(iVar7 + 0x28) != (UnityEngine_GameObject *)0x0) &&
       ((((pUVar5 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)(iVar7 + 0x28),(void *)0x0),
          pUVar5 != (UnityEngine_Transform *)0x0 &&
          (pUVar5 = UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0),
          pUVar5 != (UnityEngine_Transform *)0x0)) &&
         (pUVar5 = UnityEngine.Transform::GetChild(pUVar5,1,(void *)0x0),
         pUVar5 != (UnityEngine_Transform *)0x0)) &&
        (pUVar6 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0),
        pUVar6 != (UnityEngine_Renderer *)0x0)))) {
      UnityEngine.Renderer::set_enabled(pUVar6,false,(void *)0x0);
      if (((*(UnityEngine_GameObject **)(iVar7 + 0x28) != (UnityEngine_GameObject *)0x0) &&
          (pUVar5 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)(iVar7 + 0x28),(void *)0x0),
          pUVar5 != (UnityEngine_Transform *)0x0)) &&
         ((pUVar5 = UnityEngine.Transform::GetChild(pUVar5,1,(void *)0x0),
          pUVar5 != (UnityEngine_Transform *)0x0 &&
          (pUVar6 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0)
          , pUVar6 != (UnityEngine_Renderer *)0x0)))) {
        UnityEngine.Renderer::set_enabled(pUVar6,false,(void *)0x0);
        goto LAB_000c111a;
      }
    }
  }
  __this_02 = (LightFist *)func_0x00e899f0();
  UStack_24.klass = Loop + 1;
  pUStack_28 = (UnityEngine_Texture *)((int)register0x00000054 + -0x14);
  if (cRam0141ca5c == '\0') {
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
    uVar8 = func_0x00e8f1d0(0x623);
    *(undefined4 *)PTR_DAT_0127d4e0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x465);
    cRam0141ca5c = '\x01';
    *(undefined4 *)PTR_DAT_0127d3e4 = uVar8;
  }
  UStack_94.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_94.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_94.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_68 = 0.0;
  pUStack_54 = (UnityEngine_Object *)0x0;
  UStack_94.m_Normal.y = 0.0;
  UStack_a0.x = 0.0;
  UStack_a0.y = 0.0;
  auStack_b8._12_4_ = 0.0;
  auStack_b8._16_4_ = 0.0;
  puStack_58 = (undefined *)0x0;
  UStack_94.m_Point.x = 0.0;
  UStack_a0.z = 0.0;
  fStack_a4 = 0.0;
  UStack_94.m_Normal.z = UStack_94.m_Point.y;
  UStack_94.m_FaceID = (int)UStack_94.m_Point.z;
  UStack_94.m_Distance = UStack_94.m_Normal.x;
  UStack_94.m_UV.x = UStack_94.m_Point.y;
  UStack_94.m_UV.y = UStack_94.m_Point.z;
  UStack_94.m_Collider = (UnityEngine_Collider *)UStack_94.m_Normal.x;
  fStack_64 = UStack_94.m_Point.y;
  fStack_60 = UStack_94.m_Point.z;
  pUStack_5c = (UnityEngine_Collider *)UStack_94.m_Normal.x;
  if (__this_02->player != (Player *)0x0) {
    func_0x00e97d5c(&pUStack_50,4);
    iVar7 = (*(code *)*puStack_4c)(pUStack_50);
    if (iVar7 != 1) {
      return;
    }
    if (__this_02->player != (Player *)0x0) {
      __this_03 = Player::GetSkills(__this_02->player,(void *)0x0);
      if (__this_03 != (PlayerSkill *)0x0) {
        PlayerSkill::GetSkill(__this_03,0x1b,(void *)0x0);
        puVar2 = PTR_DAT_0127c980;
        iVar7 = *(int *)PTR_DAT_0127c980;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar2;
        }
        iVar20 = *(int *)(iVar7 + 0x50);
        if (extraout_r0 <= 0.0) {
          puVar9 = (undefined4 *)(iVar20 + 8);
        }
        else {
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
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
        func_0x00e97d5c(&pUStack_50,8,__this_02);
        pSVar10 = (System_String *)(*(code *)*puStack_4c)(pUStack_50);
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
            iVar7 = *(int *)puVar2;
            pPVar22 = __this_02->player;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)puVar2;
            }
            str0 = *(System_String **)(*(int *)(iVar7 + 0x50) + 0xc);
            func_0x00e97d5c(&pUStack_50,8,__this_02);
            pSVar10 = (System_String *)(*(code *)*puStack_4c)(pUStack_50);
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
                                 ((UnityEngine_Transform *)auStack_b8,pUVar5);
              if (__this_04 != (AudioManager *)0x0) {
                AudioManager::PlaySoundAt
                          (__this_04,*(System_String **)PTR_DAT_0127d4e0,UVar25,
                           (void *)auStack_b8._0_4_);
                puVar2 = PTR_DAT_0127cb14;
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                unaff_r8 = (UnityEngine_Object *)auStack_b8._8_4_;
                unaff_r10 = puVar2;
                if ((pGVar11 != (GameApp *)0x0) &&
                   (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0),
                   pUVar12 != (UserState *)0x0)) {
                  UserState::UseEnegy(pUVar12,__this_02->enegyConsume,(void *)0x0);
                  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                    fStack_68 = 0.0;
                  }
                  else {
                    _memset(&fStack_68,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                  }
                  if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                    method_01 = __this_02->cameraComponent;
                    ThirdPersonStandardCameraScript::get_ReticlePosition
                              ((ThirdPersonStandardCameraScript *)apvStack_c0,__this_02->gameCamera)
                    ;
                    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),apvStack_c0[0]);
                    iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                    if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                      auVar26._0_8_ =
                           ThirdPersonStandardCameraScript::get_ReticlePosition
                                     ((ThirdPersonStandardCameraScript *)auStack_c8,
                                      __this_02->gameCamera);
                      auVar26._8_8_ = extraout_d1;
                      auVar27._4_12_ = auVar26._4_12_;
                      auVar27._0_4_ = pvStack_c4;
                      uVar33 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                      uStack_d0 = 0;
                      pvStack_d4 = (void *)0x0;
                      auVar28._0_8_ = FloatVectorSub(uVar33,auVar27._0_8_,2,0x20);
                      auVar28._8_8_ = extraout_d1;
                      uStack_cc = 0;
                      UnityEngine.Vector3::_ctor
                                (auVar28._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                                 &pvStack_d4);
                      if (method_01 != (UnityEngine_Camera *)0x0) {
                        unaff_r8 = (UnityEngine_Object *)0x0;
                        UnityEngine.Camera::ScreenToWorldPoint
                                  ((UnityEngine_Camera *)(auStack_ec + 0xc),auVar28._0_12_,method_01
                                  );
                        if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                          UVar25 = UnityEngine.Transform::get_position
                                             ((UnityEngine_Transform *)auStack_ec,
                                              __this_02->cameraTransform);
                          b.y = (float)extraout_s4;
                          b.x = (float)extraout_s3;
                          b.z = extraout_s5;
                          UVar25 = UnityEngine.Vector3::op_Subtraction
                                             (&UStack_f8,UVar25,b,(void *)0x0);
                          UStack_a0.z = UStack_f8.z;
                          UStack_a0.x = UStack_f8.x;
                          UStack_a0.y = UStack_f8.y;
                          UnityEngine.Vector3::get_normalized
                                    (UVar25,&UStack_110.m_UnityRuntimeReferenceData.cachedPtr);
                          if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                            UVar25 = UnityEngine.Transform::get_position
                                               (&UStack_110,__this_02->cameraTransform);
                            UVar25 = UnityEngine.Vector3::op_Multiply
                                               (auStack_11c,UVar25,d,(void *)0x0);
                            b_00.y = (float)extraout_s4_00;
                            b_00.x = (float)extraout_s3_00;
                            b_00.z = extraout_s5_00;
                            auVar29._0_12_ =
                                 UnityEngine.Vector3::op_Addition
                                           (&UStack_134.m_UnityRuntimeReferenceData.cachedPtr,UVar25
                                            ,b_00,(void *)0x0);
                            __this_00.m_Direction.z = (float)uStack_100;
                            __this_00.m_Direction.y =
                                 (float)UStack_110.m_UnityRuntimeReferenceData.cachedPtr;
                            __this_00.m_Origin.y =
                                 (float)UStack_134.m_UnityRuntimeReferenceData.cachedPtr;
                            __this_00.m_Origin.x = (float)&fStack_68;
                            __this_00.m_Origin.z = (float)(undefined4)uStack_124;
                            __this_00.m_Direction.x = (float)uStack_124._4_4_;
                            UVar25.y = (float)b_00.y;
                            UVar25.x = (float)extraout_s3_01;
                            UVar25.z = b_00.z;
                            auVar29._12_4_ = extraout_s3_01;
                            UnityEngine.Ray::_ctor(__this_00,auVar29._0_12_,UVar25,pvStack_fc);
                            unaff_r8 = pUStack_54;
                            unaff_r10 = puStack_58;
                            pUVar35 = pUStack_5c;
                            fVar24 = fStack_60;
                            puVar36 = PTR_DAT_0127cc1c;
                            iVar7 = *(int *)PTR_DAT_0127cc1c;
                            ray.m_Origin.y = fStack_64;
                            ray.m_Origin.x = fStack_68;
                            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar7 + 0x60) == 0)) {
                              auVar29._0_4_ = func_0x00e97f1c();
                              auVar29._4_12_ = extraout_var;
                              iVar7 = *(int *)puVar36;
                            }
                            iVar7 = *(int *)(iVar7 + 0x50);
                            uVar8 = 0x447a0000;
                            hitInfo = &UStack_94;
                            uVar37 = 0;
                            pvVar13 = (void *)(1 << (*(uint *)(iVar7 + 0x24) & 0x1f) |
                                               1 << (*(uint *)(iVar7 + 8) & 0x1f) |
                                               1 << (*(uint *)(iVar7 + 0xc) & 0x1f) |
                                               1 << (*(uint *)(iVar7 + 4) & 0x1f) |
                                               1 << (*(uint *)(iVar7 + 0x10) & 0x1f) |
                                              1 << (*(uint *)(iVar7 + 0x40) & 0x1f));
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
                              __this_01.m_UV.x = (float)uVar8;
                              __this_01.m_UV.y = (float)pvVar13;
                              __this_01.m_Collider = (UnityEngine_Collider *)uVar37;
                              __this_01.m_Point.y = (float)&UStack_94;
                              __this_01.m_Point.x = (float)&UStack_134;
                              __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                              __this_01.m_Normal.x =
                                   (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                              UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe64);
                            }
                            else {
                              if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0)
                              goto LAB_000c196c;
                              UnityEngine.Transform::TransformPoint
                                        ((UnityEngine_Transform *)(auStack_14c + 0xc),auVar29._0_4_,
                                         auVar29._4_4_,auVar29._8_4_,__this_02->cameraTransform);
                              UStack_134.m_UnityRuntimeReferenceData.instanceID = (int)fStack_138;
                              UStack_134._0_8_ = auStack_14c._12_8_;
                            }
                            (__this_02->aimTarget).z =
                                 (float)UStack_134.m_UnityRuntimeReferenceData.instanceID;
                            (__this_02->aimTarget).x = (float)UStack_134.klass;
                            (__this_02->aimTarget).y = (float)UStack_134.monitor;
                            if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                              UVar25 = UnityEngine.Transform::get_position
                                                 ((UnityEngine_Transform *)auStack_14c,
                                                  __this_02->gunfire);
                              b_01.y = (float)extraout_s4_01;
                              b_01.x = (float)extraout_s3_02;
                              b_01.z = extraout_s5_01;
                              UVar25 = UnityEngine.Vector3::op_Subtraction
                                                 (&uStack_158,UVar25,b_01,(void *)0x0);
                              fStack_a4 = fStack_150;
                              auStack_b8._12_4_ = (float)uStack_158;
                              auStack_b8._16_4_ = uStack_158._4_4_;
                              UnityEngine.Vector3::get_normalized
                                        (UVar25,&UStack_170.m_UnityRuntimeReferenceData.cachedPtr);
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
                                                   (&UStack_170,__this_02->gunfire);
                                UVar30 = UnityEngine.Quaternion::LookRotation
                                                   (&UStack_18c.m_UnityRuntimeReferenceData.
                                                     cachedPtr,UVar25,(void *)0x0);
                                rotation.x = UVar30.w;
                                rotation.y = (float)extraout_s4_02;
                                rotation.w = (float)extraout_s6;
                                rotation.z = (float)extraout_s5_02;
                                pUVar14 = UnityEngine.Object::Instantiate
                                                    ((void *)0x0,unaff_r8,UVar30._0_12_,rotation,
                                                     UStack_170.klass);
                                if ((((pUVar14 != (UnityEngine_Object *)0x0) &&
                                     (pUVar14->klass == *(void **)PTR_DAT_0127c750)) &&
                                    (pUVar14 != (UnityEngine_Object *)0x0)) &&
                                   (pUVar15 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                        ((UnityEngine_GameObject *)pUVar14,
                                                         *(void **)PTR_DAT_0127d25c),
                                   pUVar15 != (UnityEngine_SpriteRenderer *)0x0)) {
                                  pUVar15[4].m_UnityRuntimeReferenceData.instanceID =
                                       (int)UStack_170.m_UnityRuntimeReferenceData.cachedPtr;
                                  pUVar15[4].m_UnityRuntimeReferenceData.cachedPtr = pvStack_160;
                                  pUVar15[5].klass = pvStack_15c;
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
                                    iVar7 = UserState::GetWeaponBagIndex
                                                      (pUVar12,(Weapon *)__this_02,(void *)0x0);
                                    *(char *)((int)&pUVar15[7].monitor + 1) = (char)iVar7;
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
                                                    (&UStack_18c,__this_02->gunfire);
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
                                                     (int)UStack_18c.klass,UStack_18c.monitor);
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
  uStackY_1bc = 0xc1971;
  puStackY_22c = auStackY_2b0;
  iVar7 = 0x141ca64;
  uVar23 = (uint)bRam0141ca64;
  puStackY_23c = PTR____gxx_personality_sj0_0127c070;
  puStackY_238 = &UNK_01258b38;
  puStackY_230 = &UNK_000c1be3;
  pppUStackY_234 = &ppUStackY_1c0;
  uStackY_220 = unaff_d8;
  ppUStackY_1c0 = &pUStack_28;
  __Unwind_SjLj_Register(auStackY_254);
  if (uVar23 == 0) {
    uVar23 = 0xffffffff;
    uStackY_250 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uStackY_250 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar8;
    uStackY_250 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStackY_250 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar8;
    uStackY_250 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar8;
    uStackY_250 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar8;
    uStackY_250 = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x624);
    *(undefined4 *)PTR_DAT_0127d4e4 = uVar8;
    bRam0141ca64 = 1;
  }
  uStackY_270 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_26c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_268 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_260 = 0;
  uStackY_264 = 0;
  uStackY_274 = 0;
  if (*(GameWorld **)(iVar20 + 0x3c) == (GameWorld *)0x0) {
    uStackY_250 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStackY_250 = 0xffffffff;
    iStackY_2a8 = iVar20;
    pvVar13 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar20 + 0x3c),(void *)0x0);
    uStackY_250 = 0xffffffff;
    uVar23 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uStackY_250 = 0xffffffff;
    iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar33 = FixedToFP(CONCAT44(uVar23,uVar23),0,0,0,0x20);
    uStackY_250 = 0xffffffff;
    uVar34 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
    __this_09 = (UnityEngine_Vector2)FloatVectorMult(uVar33,0x3f0000003f000000,2,0x20);
    uVar33 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor
              (__this_09,(float)uVar33,(float)((ulonglong)uVar33 >> 0x20),&uStackY_264);
    iVar7 = 0;
    iVar20 = -1;
    if (pvVar13 != (void *)0x0) {
      uStackY_250 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_284,pvVar13);
      uStackY_274 = uStackY_284;
      uStackY_270 = uStackY_280;
      uStackY_26c = uStackY_27c;
      uStackY_268 = uStackY_278;
      puStackY_29c = (undefined4 *)PTR_DAT_0127cacc;
      puStackY_2a0 = (undefined4 *)PTR_DAT_0127cae0;
      piStackY_2a4 = (int *)PTR_DAT_0127cb14;
LAB_000c1b3e:
      do {
        do {
          uStackY_250 = 9;
          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStackY_274,(void *)*puStackY_29c);
          if (!bVar3) {
            pPStackY_298 = (Player *)0x0;
            goto LAB_000c1c1a;
          }
          uStackY_250 = 10;
          pPStackY_298 = (Player *)
                         System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStackY_274,(void *)*puStackY_2a0);
        } while (pPStackY_298 == (Player *)0x0);
        if (((*(byte *)(*piStackY_2a4 + 0xad) & 1) != 0) && (*(int *)(*piStackY_2a4 + 0x60) == 0)) {
          uStackY_250 = 1;
          func_0x00e97f1c();
        }
        uStackY_250 = 2;
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar11 == (GameApp *)0x0) {
          uStackY_250 = 3;
          pGVar11 = (GameApp *)func_0x00e899f0();
        }
        uStackY_250 = 4;
        pGVar16 = GameApp::GetGameMode(pGVar11,(void *)0x0);
        if (pGVar16 == (GameMode *)0x0) {
          uStackY_250 = 5;
          pGVar16 = (GameMode *)func_0x00e899f0();
        }
        uStackY_250 = 6;
        bVar3 = GameMode::IsTeamMode(pGVar16,(void *)0x0);
        if (bVar3) {
          uStackY_250 = 7;
          bVar3 = Player::IsSameTeam(pPStackY_298,*(Player **)(iStackY_2a8 + 0x40),(void *)0x0);
          if (bVar3) goto LAB_000c1b3e;
        }
      } while (pPStackY_298->isAiming == false);
      uStackY_250 = 8;
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d4e4,(void *)0x0);
LAB_000c1c1a:
      unaff_r8 = (UnityEngine_Object *)0x0;
      iVar7 = 1;
      uVar23 = 0xffffffff;
      uStackY_294 = uStackY_274;
      uStackY_290 = uStackY_270;
      uStackY_28c = uStackY_26c;
      uStackY_288 = uStackY_268;
      uStackY_250 = 0xffffffff;
      iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar17 != 0) {
        uStackY_250 = 0xffffffff;
        func_0x00e97d9c(&uStackY_25c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStackY_250 = 0xffffffff;
        (*(code *)*puStackY_258)(uStackY_25c);
        __Unwind_SjLj_Unregister(auStackY_254);
        return;
      }
      goto LAB_000c1cce;
    }
  }
  uStackY_250 = iVar20;
  func_0x00e899f0();
LAB_000c1cce:
  uStackY_250 = uVar23;
  func_0x00e899f0();
  uStackY_250 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStackY_250 = 0xffffffff;
  iVar17 = __Unwind_SjLj_Resume();
  *(char *)(extraout_r2 + 6) = (char)iVar17;
  uStackY_2b4 = 0xc1ceb;
  pUStackY_2d0 = unaff_r8;
  puStackY_2cc = unaff_r10;
  pLStackY_2c8 = __this_02;
  iStackY_2c4 = iVar7;
  uStackY_2c0 = uVar23;
  iStackY_2bc = iVar20;
  pppUStackY_2b8 = &ppUStackY_1c0;
  if (cRam0141ca60 == '\0') {
    uVar8 = func_0x00e8e7f8(8,extraout_r3_00 << 4,iVar7 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar8;
    uVar8 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar8;
    uVar8 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar8;
    cRam0141ca60 = '\x01';
  }
  if ((*(GameWorld **)(iVar17 + 0x3c) != (GameWorld *)0x0) &&
     (pSVar18 = GameWorld::GetEnemies(*(GameWorld **)(iVar17 + 0x3c),(void *)0x0),
     pSVar18 != (System_Collections_Hashtable *)0x0)) {
    func_0x00e97d5c(&uStackY_2d8,0x17,pSVar18);
    uVar8 = (*(code *)*puStackY_2d4)(uStackY_2d8);
    uVar37 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar37);
    iVar7 = func_0x00e860a0(uVar37,uVar8);
    func_0x00e97d5c(&uStackY_2d8,0x1c,pSVar18);
    iVar20 = (*(code *)*puStackY_2d4)(uStackY_2d8);
    if (iVar20 != 0) {
      func_0x00e97d9c(&uStackY_2d8,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStackY_2d4)(uStackY_2d8,iVar7,0);
      puVar2 = PTR_DAT_0127cac4;
      if (iVar7 != 0) {
        uVar23 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar7 + 0xc) <= (int)uVar23) {
            return;
          }
          if (*(uint *)(iVar7 + 0xc) <= uVar23) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar8 = *(undefined4 *)(iVar7 + 0x10 + uVar23 * 4);
          func_0x00e97d5c(&uStackY_2d8,0x1e,pSVar18);
          piVar19 = (int *)(*(code *)*puStackY_2d4)(uStackY_2d8,uVar8);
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
