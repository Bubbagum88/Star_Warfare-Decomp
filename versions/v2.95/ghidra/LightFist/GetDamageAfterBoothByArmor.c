// LightFist - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float LightFist__GetDamageAfterBoothByArmor (LightFist_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xbcf90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float LightFist::GetDamageAfterBoothByArmor(LightFist *__this,PlayerSkill *skill,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  float fVar1;
  undefined *puVar2;
  bool bVar3;
  short sVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UnityEngine_Texture *pUVar5;
  UnityEngine_GameObject *pUVar6;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Renderer *pUVar8;
  int iVar9;
  LightFist *__this_02;
  undefined4 uVar10;
  PlayerSkill *__this_03;
  float extraout_r0_01;
  undefined4 *puVar11;
  System_String *pSVar12;
  AudioManager *__this_04;
  GameApp *pGVar13;
  UserState *pUVar14;
  void *pvVar15;
  UnityEngine_Object *pUVar16;
  UnityEngine_SpriteRenderer *pUVar17;
  GameMode *pGVar18;
  Enemy *__this_05;
  PlayerFireRocketRequest *__this_06;
  NetworkManager *__this_07;
  int iVar19;
  System_Collections_Hashtable *pSVar20;
  int *piVar21;
  Weapon *__this_08;
  float extraout_r0_02;
  int iVar22;
  void *method_00;
  int extraout_r2;
  uint extraout_r3;
  int extraout_r3_00;
  uint uVar23;
  Player *pPVar24;
  UnityEngine_Camera *method_01;
  uint uVar25;
  System_String *str0;
  UnityEngine_Object *unaff_r8;
  undefined *unaff_r10;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  float fVar26;
  UnityEngine_Vector2 __this_09;
  UnityEngine_Vector3 UVar27;
  undefined8 extraout_d1;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar31 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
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
  undefined8 uVar37;
  undefined8 uVar38;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  undefined4 uStackY_2e8;
  undefined4 *puStackY_2e4;
  UnityEngine_Object *pUStackY_2e0;
  undefined *puStackY_2dc;
  LightFist *pLStackY_2d8;
  int iStackY_2d4;
  uint uStackY_2d0;
  int iStackY_2cc;
  UnityEngine_Texture ***pppUStackY_2c8;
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
  uint uStackY_260;
  undefined *puStackY_24c;
  undefined *puStackY_248;
  UnityEngine_Texture ***pppUStackY_244;
  undefined *puStackY_240;
  undefined1 *puStackY_23c;
  undefined8 uStackY_230;
  UnityEngine_Texture **ppUStackY_1d4;
  undefined4 uStackY_1d0;
  UnityEngine_Collider *pUVar39;
  undefined *puVar40;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar41;
  void *in_stack_fffffe50;
  UnityEngine_Transform UStack_1a0;
  UnityEngine_Transform UStack_184;
  void *pvStack_174;
  void *pvStack_170;
  undefined8 uStack_16c;
  float fStack_164;
  undefined1 auStack_160 [20];
  float fStack_14c;
  UnityEngine_Transform UStack_148;
  undefined8 uStack_138;
  undefined1 auStack_130 [12];
  UnityEngine_Transform UStack_124;
  undefined4 uStack_114;
  void *pvStack_110;
  UnityEngine_Vector3 UStack_10c;
  undefined1 auStack_100 [24];
  void *pvStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_dc [4];
  void *pvStack_d8;
  void *apvStack_d4 [2];
  undefined1 auStack_cc [20];
  float fStack_b8;
  UnityEngine_Vector3 UStack_b4;
  UnityEngine_RaycastHit UStack_a8;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  UnityEngine_Collider *pUStack_70;
  undefined *puStack_6c;
  UnityEngine_Object *pUStack_68;
  UnityEngine_Transform *pUStack_64;
  undefined4 *puStack_60;
  UnityEngine_Texture *pUStack_3c;
  UnityEngine_Texture *pUStack_38;
  UnityEngine_Texture *pUStack_34;
  UnityEngine_Texture *pUStack_30;
  UnityEngine_Texture *pUStack_2c;
  UnityEngine_Texture *pUStack_28;
  UnityEngine_Shader *pUStack_1c;
  UnityEngine_Shader *pUStack_18;
  
  Weapon::GetDamageAfterBoothByArmor((Weapon *)__this,skill,(void *)0x0);
  if (skill != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(skill,0x17,(void *)0x0);
    uVar37 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
    uVar37 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar37,2,0x20);
    return (float)uVar37;
  }
  pUVar5 = (UnityEngine_Texture *)func_0x00e899f0();
  pUStack_18 = (UnityEngine_Shader *)0xc0fcf;
  pUVar6 = (UnityEngine_GameObject *)pUVar5[2].m_UnityRuntimeReferenceData.instanceID;
  pUStack_1c = (UnityEngine_Shader *)((int)register0x00000054 + -8);
  if ((((pUVar6 != (UnityEngine_GameObject *)0x0) &&
       (pUVar7 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0),
       pUVar7 != (UnityEngine_Transform *)0x0)) &&
      (pUVar7 = UnityEngine.Transform::GetChild(pUVar7,0,(void *)0x0),
      pUVar7 != (UnityEngine_Transform *)0x0)) &&
     ((pUVar7 = UnityEngine.Transform::GetChild(pUVar7,0,(void *)0x0),
      pUVar7 != (UnityEngine_Transform *)0x0 &&
      (pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar7,(void *)0x0),
      pUVar8 != (UnityEngine_Renderer *)0x0)))) {
    UnityEngine.Renderer::set_enabled(pUVar8,true,(void *)0x0);
    pUVar6 = (UnityEngine_GameObject *)pUVar5[2].m_UnityRuntimeReferenceData.instanceID;
    if ((((pUVar6 != (UnityEngine_GameObject *)0x0) &&
         ((pUVar7 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0),
          pUVar7 != (UnityEngine_Transform *)0x0 &&
          (pUVar7 = UnityEngine.Transform::GetChild(pUVar7,0,(void *)0x0),
          pUVar7 != (UnityEngine_Transform *)0x0)))) &&
        (pUVar7 = UnityEngine.Transform::GetChild(pUVar7,1,(void *)0x0),
        pUVar7 != (UnityEngine_Transform *)0x0)) &&
       (pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar7,(void *)0x0),
       pUVar8 != (UnityEngine_Renderer *)0x0)) {
      UnityEngine.Renderer::set_enabled(pUVar8,true,(void *)0x0);
      pUVar6 = (UnityEngine_GameObject *)pUVar5[2].m_UnityRuntimeReferenceData.instanceID;
      if ((((pUVar6 != (UnityEngine_GameObject *)0x0) &&
           (pUVar7 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0),
           pUVar7 != (UnityEngine_Transform *)0x0)) &&
          (pUVar7 = UnityEngine.Transform::GetChild(pUVar7,1,(void *)0x0),
          pUVar7 != (UnityEngine_Transform *)0x0)) &&
         (pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar7,(void *)0x0),
         pUVar8 != (UnityEngine_Renderer *)0x0)) {
        pUStack_28 = (UnityEngine_Texture *)skill;
        if (pcRam0142435c == (code *)0x0) {
          pcRam0142435c =
               (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        fVar26 = (float)(*pcRam0142435c)(pUVar8,1);
        return fVar26;
      }
    }
  }
  iVar9 = func_0x00e899f0();
  pUStack_2c = pUVar5;
  pUStack_28 = (UnityEngine_Texture *)&pUStack_1c;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar9 + 0x28),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar3) {
LAB_000c111a:
    func_0x00e97d5c(&pUStack_34,5,iVar9);
    fVar26 = (float)(*pUStack_30->klass)(pUStack_34);
    return fVar26;
  }
  if (((*(UnityEngine_GameObject **)(iVar9 + 0x28) != (UnityEngine_GameObject *)0x0) &&
      (pUVar7 = UnityEngine.GameObject::get_transform
                          (*(UnityEngine_GameObject **)(iVar9 + 0x28),(void *)0x0),
      pUVar7 != (UnityEngine_Transform *)0x0)) &&
     ((pUVar7 = UnityEngine.Transform::GetChild(pUVar7,0,(void *)0x0),
      pUVar7 != (UnityEngine_Transform *)0x0 &&
      ((pUVar7 = UnityEngine.Transform::GetChild(pUVar7,0,(void *)0x0),
       pUVar7 != (UnityEngine_Transform *)0x0 &&
       (pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar7,(void *)0x0),
       pUVar8 != (UnityEngine_Renderer *)0x0)))))) {
    UnityEngine.Renderer::set_enabled(pUVar8,false,(void *)0x0);
    if ((*(UnityEngine_GameObject **)(iVar9 + 0x28) != (UnityEngine_GameObject *)0x0) &&
       ((((pUVar7 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)(iVar9 + 0x28),(void *)0x0),
          pUVar7 != (UnityEngine_Transform *)0x0 &&
          (pUVar7 = UnityEngine.Transform::GetChild(pUVar7,0,(void *)0x0),
          pUVar7 != (UnityEngine_Transform *)0x0)) &&
         (pUVar7 = UnityEngine.Transform::GetChild(pUVar7,1,(void *)0x0),
         pUVar7 != (UnityEngine_Transform *)0x0)) &&
        (pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar7,(void *)0x0),
        pUVar8 != (UnityEngine_Renderer *)0x0)))) {
      UnityEngine.Renderer::set_enabled(pUVar8,false,(void *)0x0);
      if (((*(UnityEngine_GameObject **)(iVar9 + 0x28) != (UnityEngine_GameObject *)0x0) &&
          (pUVar7 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)(iVar9 + 0x28),(void *)0x0),
          pUVar7 != (UnityEngine_Transform *)0x0)) &&
         ((pUVar7 = UnityEngine.Transform::GetChild(pUVar7,1,(void *)0x0),
          pUVar7 != (UnityEngine_Transform *)0x0 &&
          (pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar7,(void *)0x0)
          , pUVar8 != (UnityEngine_Renderer *)0x0)))) {
        UnityEngine.Renderer::set_enabled(pUVar8,false,(void *)0x0);
        goto LAB_000c111a;
      }
    }
  }
  __this_02 = (LightFist *)func_0x00e899f0();
  pUStack_38 = (UnityEngine_Texture *)(Loop + 1);
  pUStack_3c = (UnityEngine_Texture *)&pUStack_28;
  if (cRam0141ca5c == '\0') {
    uVar10 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar10;
    uVar10 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar10;
    uVar10 = func_0x00e8f1d0(0x623);
    *(undefined4 *)PTR_DAT_0127d4e0 = uVar10;
    uVar10 = func_0x00e8f1d0(0x465);
    cRam0141ca5c = '\x01';
    *(undefined4 *)PTR_DAT_0127d3e4 = uVar10;
  }
  UStack_a8.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_a8.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_a8.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_7c = 0.0;
  pUStack_68 = (UnityEngine_Object *)0x0;
  UStack_a8.m_Normal.y = 0.0;
  UStack_b4.x = 0.0;
  UStack_b4.y = 0.0;
  auStack_cc._12_4_ = 0.0;
  auStack_cc._16_4_ = 0.0;
  puStack_6c = (undefined *)0x0;
  UStack_a8.m_Point.x = 0.0;
  UStack_b4.z = 0.0;
  fStack_b8 = 0.0;
  UStack_a8.m_Normal.z = UStack_a8.m_Point.y;
  UStack_a8.m_FaceID = (int)UStack_a8.m_Point.z;
  UStack_a8.m_Distance = UStack_a8.m_Normal.x;
  UStack_a8.m_UV.x = UStack_a8.m_Point.y;
  UStack_a8.m_UV.y = UStack_a8.m_Point.z;
  UStack_a8.m_Collider = (UnityEngine_Collider *)UStack_a8.m_Normal.x;
  fStack_78 = UStack_a8.m_Point.y;
  fStack_74 = UStack_a8.m_Point.z;
  pUStack_70 = (UnityEngine_Collider *)UStack_a8.m_Normal.x;
  if (__this_02->player != (Player *)0x0) {
    func_0x00e97d5c(&pUStack_64,4);
    iVar9 = (*(code *)*puStack_60)(pUStack_64);
    if (iVar9 != 1) {
      return extraout_s0;
    }
    if (__this_02->player != (Player *)0x0) {
      __this_03 = Player::GetSkills(__this_02->player,(void *)0x0);
      if (__this_03 != (PlayerSkill *)0x0) {
        PlayerSkill::GetSkill(__this_03,0x1b,(void *)0x0);
        puVar2 = PTR_DAT_0127c980;
        iVar9 = *(int *)PTR_DAT_0127c980;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar2;
        }
        iVar22 = *(int *)(iVar9 + 0x50);
        fVar26 = extraout_r0_01;
        if (extraout_r0_01 <= 0.0) {
          puVar11 = (undefined4 *)(iVar22 + 8);
        }
        else {
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            fVar26 = (float)func_0x00e97f1c();
            iVar22 = *(int *)(*(int *)puVar2 + 0x50);
          }
          puVar11 = (undefined4 *)(iVar22 + 0x38);
        }
        if (__this_02->attacked != false) {
          return fVar26;
        }
        unaff_r8 = (UnityEngine_Object *)*puVar11;
        pPVar24 = __this_02->player;
        func_0x00e97d5c(&pUStack_64,8,__this_02);
        pSVar12 = (System_String *)(*(code *)*puStack_60)(pUStack_64);
        unaff_r10 = PTR_DAT_0127c380;
        fVar26 = extraout_s0_00;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          fVar26 = (float)func_0x00e97f1c();
        }
        pSVar12 = System.String::Concat((void *)0x0,(System_String *)unaff_r8,pSVar12,(void *)0x0);
        if (pPVar24 != (Player *)0x0) {
          bVar3 = Player::AnimationPlayed(pPVar24,pSVar12,fVar26,(void *)0x3f000000);
          if (!bVar3) {
            iVar9 = *(int *)puVar2;
            pPVar24 = __this_02->player;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar2;
            }
            str0 = *(System_String **)(*(int *)(iVar9 + 0x50) + 0xc);
            func_0x00e97d5c(&pUStack_64,8,__this_02);
            pSVar12 = (System_String *)(*(code *)*puStack_60)(pUStack_64);
            fVar26 = extraout_s0_01;
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              fVar26 = (float)func_0x00e97f1c();
            }
            pSVar12 = System.String::Concat((void *)0x0,str0,pSVar12,(void *)0x0);
            if (pPVar24 == (Player *)0x0) goto LAB_000c196c;
            bVar3 = Player::AnimationPlayed(pPVar24,pSVar12,fVar26,(void *)0x3f000000);
            if (!bVar3) {
              return fVar26;
            }
          }
          __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          if (__this_02->player != (Player *)0x0) {
            pUVar7 = Player::GetTransform(__this_02->player,(void *)0x0);
            if (pUVar7 != (UnityEngine_Transform *)0x0) {
              UVar27 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_cc,pUVar7);
              if (__this_04 != (AudioManager *)0x0) {
                AudioManager::PlaySoundAt
                          (__this_04,*(System_String **)PTR_DAT_0127d4e0,UVar27,
                           (void *)auStack_cc._0_4_);
                puVar2 = PTR_DAT_0127cb14;
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                unaff_r8 = (UnityEngine_Object *)auStack_cc._8_4_;
                unaff_r10 = puVar2;
                if ((pGVar13 != (GameApp *)0x0) &&
                   (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0),
                   pUVar14 != (UserState *)0x0)) {
                  UserState::UseEnegy(pUVar14,__this_02->enegyConsume,(void *)0x0);
                  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                    fStack_7c = 0.0;
                  }
                  else {
                    _memset(&fStack_7c,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                  }
                  if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                    method_01 = __this_02->cameraComponent;
                    ThirdPersonStandardCameraScript::get_ReticlePosition
                              ((ThirdPersonStandardCameraScript *)apvStack_d4,__this_02->gameCamera)
                    ;
                    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),apvStack_d4[0]);
                    iVar9 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                    if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                      auVar28._0_8_ =
                           ThirdPersonStandardCameraScript::get_ReticlePosition
                                     ((ThirdPersonStandardCameraScript *)auStack_dc,
                                      __this_02->gameCamera);
                      auVar28._8_8_ = extraout_d1;
                      auVar29._4_12_ = auVar28._4_12_;
                      auVar29._0_4_ = pvStack_d8;
                      uVar37 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                      uStack_e4 = 0;
                      pvStack_e8 = (void *)0x0;
                      auVar30._0_8_ = FloatVectorSub(uVar37,auVar29._0_8_,2,0x20);
                      auVar30._8_8_ = extraout_d1;
                      uStack_e0 = 0;
                      UnityEngine.Vector3::_ctor
                                (auVar30._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                                 &pvStack_e8);
                      if (method_01 != (UnityEngine_Camera *)0x0) {
                        unaff_r8 = (UnityEngine_Object *)0x0;
                        UnityEngine.Camera::ScreenToWorldPoint
                                  ((UnityEngine_Camera *)(auStack_100 + 0xc),auVar30._0_12_,
                                   method_01);
                        if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                          UVar27 = UnityEngine.Transform::get_position
                                             ((UnityEngine_Transform *)auStack_100,
                                              __this_02->cameraTransform);
                          b.y = (float)extraout_s4;
                          b.x = (float)extraout_s3;
                          b.z = extraout_s5;
                          UVar27 = UnityEngine.Vector3::op_Subtraction
                                             (&UStack_10c,UVar27,b,(void *)0x0);
                          UStack_b4.z = UStack_10c.z;
                          UStack_b4.x = UStack_10c.x;
                          UStack_b4.y = UStack_10c.y;
                          UnityEngine.Vector3::get_normalized
                                    (UVar27,&UStack_124.m_UnityRuntimeReferenceData.cachedPtr);
                          if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                            UVar27 = UnityEngine.Transform::get_position
                                               (&UStack_124,__this_02->cameraTransform);
                            UVar27 = UnityEngine.Vector3::op_Multiply
                                               (auStack_130,UVar27,d,(void *)0x0);
                            b_00.y = (float)extraout_s4_00;
                            b_00.x = (float)extraout_s3_00;
                            b_00.z = extraout_s5_00;
                            auVar31._0_12_ =
                                 UnityEngine.Vector3::op_Addition
                                           (&UStack_148.m_UnityRuntimeReferenceData.cachedPtr,UVar27
                                            ,b_00,(void *)0x0);
                            __this_00.m_Direction.z = (float)uStack_114;
                            __this_00.m_Direction.y =
                                 (float)UStack_124.m_UnityRuntimeReferenceData.cachedPtr;
                            __this_00.m_Origin.y =
                                 (float)UStack_148.m_UnityRuntimeReferenceData.cachedPtr;
                            __this_00.m_Origin.x = (float)&fStack_7c;
                            __this_00.m_Origin.z = (float)(undefined4)uStack_138;
                            __this_00.m_Direction.x = (float)uStack_138._4_4_;
                            UVar27.y = (float)b_00.y;
                            UVar27.x = (float)extraout_s3_01;
                            UVar27.z = b_00.z;
                            auVar31._12_4_ = extraout_s3_01;
                            UnityEngine.Ray::_ctor(__this_00,auVar31._0_12_,UVar27,pvStack_110);
                            unaff_r8 = pUStack_68;
                            unaff_r10 = puStack_6c;
                            pUVar39 = pUStack_70;
                            fVar26 = fStack_74;
                            puVar40 = PTR_DAT_0127cc1c;
                            iVar9 = *(int *)PTR_DAT_0127cc1c;
                            ray.m_Origin.y = fStack_78;
                            ray.m_Origin.x = fStack_7c;
                            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar9 + 0x60) == 0)) {
                              auVar31._0_4_ = func_0x00e97f1c();
                              auVar31._4_12_ = extraout_var;
                              iVar9 = *(int *)puVar40;
                            }
                            iVar9 = *(int *)(iVar9 + 0x50);
                            uVar10 = 0x447a0000;
                            hitInfo = &UStack_a8;
                            uVar41 = 0;
                            pvVar15 = (void *)(1 << (*(uint *)(iVar9 + 0x24) & 0x1f) |
                                               1 << (*(uint *)(iVar9 + 8) & 0x1f) |
                                               1 << (*(uint *)(iVar9 + 0xc) & 0x1f) |
                                               1 << (*(uint *)(iVar9 + 4) & 0x1f) |
                                               1 << (*(uint *)(iVar9 + 0x10) & 0x1f) |
                                              1 << (*(uint *)(iVar9 + 0x40) & 0x1f));
                            ray.m_Direction.y = (float)unaff_r10;
                            ray.m_Direction.x = (float)pUVar39;
                            ray.m_Direction.z = (float)unaff_r8;
                            ray.m_Origin.z = fVar26;
                            puVar40 = unaff_r10;
                            pUVar16 = unaff_r8;
                            bVar3 = UnityEngine.Physics::Raycast
                                              ((void *)0x0,ray,hitInfo,auVar31._0_4_,0x447a0000,
                                               pvVar15);
                            if (bVar3) {
                              __this_01.m_Normal.z = (float)puVar40;
                              __this_01.m_Normal.y = (float)pUVar39;
                              __this_01.m_FaceID = (int)pUVar16;
                              __this_01.m_Distance = (float)hitInfo;
                              __this_01.m_UV.x = (float)uVar10;
                              __this_01.m_UV.y = (float)pvVar15;
                              __this_01.m_Collider = (UnityEngine_Collider *)uVar41;
                              __this_01.m_Point.y = (float)&UStack_a8;
                              __this_01.m_Point.x = (float)&UStack_148;
                              __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                              __this_01.m_Normal.x =
                                   (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                              UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe50);
                            }
                            else {
                              if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0)
                              goto LAB_000c196c;
                              UnityEngine.Transform::TransformPoint
                                        ((UnityEngine_Transform *)(auStack_160 + 0xc),auVar31._0_4_,
                                         auVar31._4_4_,auVar31._8_4_,__this_02->cameraTransform);
                              UStack_148.m_UnityRuntimeReferenceData.instanceID = (int)fStack_14c;
                              UStack_148._0_8_ = auStack_160._12_8_;
                            }
                            (__this_02->aimTarget).z =
                                 (float)UStack_148.m_UnityRuntimeReferenceData.instanceID;
                            (__this_02->aimTarget).x = (float)UStack_148.klass;
                            (__this_02->aimTarget).y = (float)UStack_148.monitor;
                            if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                              UVar27 = UnityEngine.Transform::get_position
                                                 ((UnityEngine_Transform *)auStack_160,
                                                  __this_02->gunfire);
                              b_01.y = (float)extraout_s4_01;
                              b_01.x = (float)extraout_s3_02;
                              b_01.z = extraout_s5_01;
                              UVar27 = UnityEngine.Vector3::op_Subtraction
                                                 (&uStack_16c,UVar27,b_01,(void *)0x0);
                              fStack_b8 = fStack_164;
                              auStack_cc._12_4_ = (float)uStack_16c;
                              auStack_cc._16_4_ = uStack_16c._4_4_;
                              UnityEngine.Vector3::get_normalized
                                        (UVar27,&UStack_184.m_UnityRuntimeReferenceData.cachedPtr);
                              pUVar16 = UnityEngine.Resources::Load
                                                  ((void *)0x0,*(System_String **)PTR_DAT_0127d3e4,
                                                   (void *)0x0);
                              unaff_r8 = (UnityEngine_Object *)0x0;
                              if ((pUVar16 != (UnityEngine_Object *)0x0) &&
                                 (pUVar16->klass == *(void **)PTR_DAT_0127c750)) {
                                unaff_r8 = pUVar16;
                              }
                              if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                                unaff_r10 = (undefined *)0x0;
                                UVar27 = UnityEngine.Transform::get_position
                                                   (&UStack_184,__this_02->gunfire);
                                UVar32 = UnityEngine.Quaternion::LookRotation
                                                   (&UStack_1a0.m_UnityRuntimeReferenceData.
                                                     cachedPtr,UVar27,(void *)0x0);
                                rotation.x = UVar32.w;
                                rotation.y = (float)extraout_s4_02;
                                rotation.w = (float)extraout_s6;
                                rotation.z = (float)extraout_s5_02;
                                pUVar16 = UnityEngine.Object::Instantiate
                                                    ((void *)0x0,unaff_r8,UVar32._0_12_,rotation,
                                                     UStack_184.klass);
                                if ((((pUVar16 != (UnityEngine_Object *)0x0) &&
                                     (pUVar16->klass == *(void **)PTR_DAT_0127c750)) &&
                                    (pUVar16 != (UnityEngine_Object *)0x0)) &&
                                   (pUVar17 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                        ((UnityEngine_GameObject *)pUVar16,
                                                         *(void **)PTR_DAT_0127d25c),
                                   pUVar17 != (UnityEngine_SpriteRenderer *)0x0)) {
                                  pUVar17[4].m_UnityRuntimeReferenceData.instanceID =
                                       (int)UStack_184.m_UnityRuntimeReferenceData.cachedPtr;
                                  pUVar17[4].m_UnityRuntimeReferenceData.cachedPtr = pvStack_174;
                                  pUVar17[5].klass = pvStack_170;
                                  pUVar17[5].m_UnityRuntimeReferenceData.cachedPtr =
                                       (void *)__this_02->rocketFlySpeed;
                                  pUVar17[5].m_UnityRuntimeReferenceData.instanceID =
                                       (int)__this_02->range;
                                  pUVar17[5].monitor = (void *)__this_02->hitForce;
                                  pUVar17[6].m_UnityRuntimeReferenceData.cachedPtr =
                                       (void *)0x41000000;
                                  auVar33._4_12_ = UVar32._4_12_;
                                  auVar33._0_4_ = __this_02->damage;
                                  auVar34._8_8_ = UVar32._8_8_;
                                  auVar34._0_8_ = FPToFixed(auVar33._0_8_,0,0,3,0x20);
                                  pUVar17[7].klass = (void *)auVar34._0_8_;
                                  pUVar17[4].monitor = (void *)0xa;
                                  fVar26 = (__this_02->aimTarget).x;
                                  fVar1 = (__this_02->aimTarget).y;
                                  pUVar17[2].m_UnityRuntimeReferenceData.cachedPtr =
                                       (void *)(__this_02->aimTarget).z;
                                  pUVar17[2].monitor = (void *)fVar26;
                                  pUVar17[2].m_UnityRuntimeReferenceData.instanceID = (int)fVar1;
                                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                    auVar34._0_4_ = func_0x00e97f1c();
                                    auVar34._4_12_ = extraout_var_00;
                                  }
                                  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if ((pGVar13 != (GameApp *)0x0) &&
                                     (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0),
                                     pUVar14 != (UserState *)0x0)) {
                                    iVar9 = UserState::GetWeaponBagIndex
                                                      (pUVar14,(Weapon *)__this_02,(void *)0x0);
                                    *(char *)((int)&pUVar17[7].monitor + 1) = (char)iVar9;
                                    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    if ((pGVar13 != (GameApp *)0x0) &&
                                       (pGVar18 = GameApp::GetGameMode(pGVar13,(void *)0x0),
                                       pGVar18 != (GameMode *)0x0)) {
                                      bVar3 = GameMode::IsVSMode(pGVar18,(void *)0x0);
                                      if (bVar3) {
                                        pPVar24 = GetAimPlayer(__this_02,method_00);
                                        pUVar17[3].m_UnityRuntimeReferenceData.cachedPtr = pPVar24;
                                        if (pPVar24 == (Player *)0x0) goto LAB_000c18a6;
                                        unaff_r10 = (undefined *)
                                                    Player::GetUserID(pPVar24,(void *)0x0);
                                      }
                                      else {
                                        __this_05 = GetAimEnemy(__this_02,method_00);
                                        pUVar17[3].m_UnityRuntimeReferenceData.instanceID =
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
                                        auVar34._0_4_ = func_0x00e97f1c();
                                        auVar34._4_12_ = extraout_var_01;
                                      }
                                      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                      if ((pGVar13 != (GameApp *)0x0) &&
                                         (pGVar18 = GameApp::GetGameMode(pGVar13,(void *)0x0),
                                         pGVar18 != (GameMode *)0x0)) {
                                        bVar3 = GameMode::IsMultiPlayer(pGVar18,(void *)0x0);
                                        fVar26 = auVar34._0_4_;
                                        if (!bVar3) {
LAB_000c195a:
                                          __this_02->attacked = true;
                                          return fVar26;
                                        }
                                        if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                                          unaff_r8 = (UnityEngine_Object *)0x0;
                                          UnityEngine.Transform::get_position
                                                    (&UStack_1a0,__this_02->gunfire);
                                          __this_06 = (PlayerFireRocketRequest *)
                                                      func_0x00e919f4(*(undefined4 *)
                                                                       PTR_DAT_0127d370);
                                          auVar35._4_12_ = extraout_var_02;
                                          auVar35._0_4_ = extraout_s0_02;
                                          dir.x = extraout_var_02._8_4_;
                                          dir.y = (float)extraout_s4_03;
                                          dir.z = extraout_s5_03;
                                          auVar36._0_12_ = auVar35._0_12_;
                                          auVar36._12_4_ = dir.x;
                                          PlayerFireRocketRequest::_ctor
                                                    (__this_06,10,auVar36._0_12_,dir,
                                                     (int)UStack_1a0.klass,UStack_1a0.monitor);
                                          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                            auVar36._0_4_ = func_0x00e97f1c();
                                            auVar36._4_12_ = extraout_var_03;
                                          }
                                          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                          if ((pGVar13 != (GameApp *)0x0) &&
                                             (__this_07 = GameApp::GetNetworkManager
                                                                    (pGVar13,(void *)0x0),
                                             __this_07 != (NetworkManager *)0x0)) {
                                            NetworkManager::SendRequest
                                                      (__this_07,__this_06,(void *)0x0);
                                            fVar26 = auVar36._0_4_;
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
  iVar22 = func_0x00e899f0();
  uStackY_1d0 = 0xc1971;
  puStackY_23c = auStackY_2c0;
  iVar9 = 0x141ca64;
  uVar25 = (uint)bRam0141ca64;
  puStackY_24c = PTR____gxx_personality_sj0_0127c070;
  puStackY_248 = &UNK_01258b38;
  puStackY_240 = &UNK_000c1be3;
  pppUStackY_244 = &ppUStackY_1d4;
  uStackY_230 = unaff_d8;
  ppUStackY_1d4 = &pUStack_3c;
  __Unwind_SjLj_Register(auStackY_264);
  if (uVar25 == 0) {
    uVar25 = 0xffffffff;
    uStackY_260 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uStackY_260 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar10;
    uStackY_260 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStackY_260 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar10;
    uStackY_260 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar10;
    uStackY_260 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar10;
    uStackY_260 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x624);
    *(undefined4 *)PTR_DAT_0127d4e4 = uVar10;
    bRam0141ca64 = 1;
  }
  uStackY_280 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_27c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_278 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_270 = 0;
  uStackY_274 = 0;
  uStackY_284 = 0;
  if (*(GameWorld **)(iVar22 + 0x3c) == (GameWorld *)0x0) {
    uStackY_260 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStackY_260 = 0xffffffff;
    iStackY_2b8 = iVar22;
    pvVar15 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar22 + 0x3c),(void *)0x0);
    uStackY_260 = 0xffffffff;
    uVar25 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uStackY_260 = 0xffffffff;
    iVar9 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar37 = FixedToFP(CONCAT44(uVar25,uVar25),0,0,0,0x20);
    uStackY_260 = 0xffffffff;
    uVar38 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
    __this_09 = (UnityEngine_Vector2)FloatVectorMult(uVar37,0x3f0000003f000000,2,0x20);
    uVar37 = FloatVectorMult(uVar38,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor
              (__this_09,(float)uVar37,(float)((ulonglong)uVar37 >> 0x20),&uStackY_274);
    iVar9 = 0;
    iVar22 = -1;
    if (pvVar15 != (void *)0x0) {
      uStackY_260 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_294,pvVar15);
      uStackY_284 = uStackY_294;
      uStackY_280 = uStackY_290;
      uStackY_27c = uStackY_28c;
      uStackY_278 = uStackY_288;
      puStackY_2ac = (undefined4 *)PTR_DAT_0127cacc;
      puStackY_2b0 = (undefined4 *)PTR_DAT_0127cae0;
      piStackY_2b4 = (int *)PTR_DAT_0127cb14;
LAB_000c1b3e:
      do {
        do {
          uStackY_260 = 9;
          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStackY_284,(void *)*puStackY_2ac);
          if (!bVar3) {
            pPStackY_2a8 = (Player *)0x0;
            goto LAB_000c1c1a;
          }
          uStackY_260 = 10;
          pPStackY_2a8 = (Player *)
                         System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStackY_284,(void *)*puStackY_2b0);
        } while (pPStackY_2a8 == (Player *)0x0);
        if (((*(byte *)(*piStackY_2b4 + 0xad) & 1) != 0) && (*(int *)(*piStackY_2b4 + 0x60) == 0)) {
          uStackY_260 = 1;
          func_0x00e97f1c();
        }
        uStackY_260 = 2;
        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar13 == (GameApp *)0x0) {
          uStackY_260 = 3;
          pGVar13 = (GameApp *)func_0x00e899f0();
        }
        uStackY_260 = 4;
        pGVar18 = GameApp::GetGameMode(pGVar13,(void *)0x0);
        if (pGVar18 == (GameMode *)0x0) {
          uStackY_260 = 5;
          pGVar18 = (GameMode *)func_0x00e899f0();
        }
        uStackY_260 = 6;
        bVar3 = GameMode::IsTeamMode(pGVar18,(void *)0x0);
        if (bVar3) {
          uStackY_260 = 7;
          bVar3 = Player::IsSameTeam(pPStackY_2a8,*(Player **)(iStackY_2b8 + 0x40),(void *)0x0);
          if (bVar3) goto LAB_000c1b3e;
        }
      } while (pPStackY_2a8->isAiming == false);
      uStackY_260 = 8;
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d4e4,(void *)0x0);
LAB_000c1c1a:
      unaff_r8 = (UnityEngine_Object *)0x0;
      iVar9 = 1;
      uVar25 = 0xffffffff;
      uStackY_2a4 = uStackY_284;
      uStackY_2a0 = uStackY_280;
      uStackY_29c = uStackY_27c;
      uStackY_298 = uStackY_278;
      uStackY_260 = 0xffffffff;
      iVar19 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar19 != 0) {
        uStackY_260 = 0xffffffff;
        func_0x00e97d9c(&uStackY_26c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStackY_260 = 0xffffffff;
        (*(code *)*puStackY_268)(uStackY_26c);
        fVar26 = (float)__Unwind_SjLj_Unregister(auStackY_264);
        return fVar26;
      }
      goto LAB_000c1cce;
    }
  }
  uStackY_260 = iVar22;
  func_0x00e899f0();
LAB_000c1cce:
  uStackY_260 = uVar25;
  func_0x00e899f0();
  uStackY_260 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStackY_260 = 0xffffffff;
  iVar19 = __Unwind_SjLj_Resume();
  *(char *)(extraout_r2 + 6) = (char)iVar19;
  uStackY_2c4 = 0xc1ceb;
  pUStackY_2e0 = unaff_r8;
  puStackY_2dc = unaff_r10;
  pLStackY_2d8 = __this_02;
  iStackY_2d4 = iVar9;
  uStackY_2d0 = uVar25;
  iStackY_2cc = iVar22;
  pppUStackY_2c8 = &ppUStackY_1d4;
  if (cRam0141ca60 == '\0') {
    uVar10 = func_0x00e8e7f8(8,extraout_r3_00 << 4,iVar9 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar10;
    uVar10 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar10;
    uVar10 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar10;
    cRam0141ca60 = '\x01';
  }
  if ((*(GameWorld **)(iVar19 + 0x3c) != (GameWorld *)0x0) &&
     (pSVar20 = GameWorld::GetEnemies(*(GameWorld **)(iVar19 + 0x3c),(void *)0x0),
     pSVar20 != (System_Collections_Hashtable *)0x0)) {
    func_0x00e97d5c(&uStackY_2e8,0x17,pSVar20);
    uVar10 = (*(code *)*puStackY_2e4)(uStackY_2e8);
    uVar41 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar41);
    iVar9 = func_0x00e860a0(uVar41,uVar10);
    func_0x00e97d5c(&uStackY_2e8,0x1c,pSVar20);
    iVar22 = (*(code *)*puStackY_2e4)(uStackY_2e8);
    if (iVar22 != 0) {
      func_0x00e97d9c(&uStackY_2e8,3,*(undefined4 *)PTR_DAT_0127d288);
      fVar26 = (float)(*(code *)*puStackY_2e4)(uStackY_2e8,iVar9,0);
      puVar2 = PTR_DAT_0127cac4;
      if (iVar9 != 0) {
        uVar25 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar9 + 0xc) <= (int)uVar25) {
            return fVar26;
          }
          if (*(uint *)(iVar9 + 0xc) <= uVar25) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar10 = *(undefined4 *)(iVar9 + 0x10 + uVar25 * 4);
          func_0x00e97d5c(&uStackY_2e8,0x1e,pSVar20);
          piVar21 = (int *)(*(code *)*puStackY_2e4)(uStackY_2e8,uVar10);
          if (piVar21 == (int *)0x0) break;
          uVar23 = (uint)*(byte *)(*(int *)puVar2 + 0xa8);
          if (((*(byte *)(*piVar21 + 0xa8) < uVar23) ||
              (*(int *)(*(int *)(*piVar21 + 0x58) + uVar23 * 4 + -4) != *(int *)puVar2)) ||
             (piVar21 == (int *)0x0)) break;
          if ((char)piVar21[0x72] != '\0') {
            return extraout_s0_03;
          }
          uVar25 = uVar25 + 1;
          fVar26 = extraout_s0_03;
        }
      }
    }
  }
  __this_08 = (Weapon *)func_0x00e899f0();
  fVar26 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_08->lastAttackTime = extraout_r0_02;
  Weapon::SetLastAttackTimeShared(__this_08,(void *)0x0);
  __this_08->attacked = false;
  return fVar26;
}
