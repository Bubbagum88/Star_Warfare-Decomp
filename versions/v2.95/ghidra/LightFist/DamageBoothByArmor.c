// LightFist - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LightFist__DamageBoothByArmor (LightFist_o* __this, const MethodInfo* method);
// RVA 0xbcf44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LightFist::DamageBoothByArmor(LightFist *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  float fVar1;
  undefined *puVar2;
  bool bVar3;
  short sVar4;
  PlayerSkill *pPVar5;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UnityEngine_Texture *pUVar6;
  UnityEngine_GameObject *pUVar7;
  UnityEngine_Transform *pUVar8;
  UnityEngine_Renderer *pUVar9;
  int iVar10;
  LightFist *__this_02;
  undefined4 uVar11;
  float extraout_r0_02;
  undefined4 *puVar12;
  System_String *pSVar13;
  AudioManager *__this_03;
  GameApp *pGVar14;
  UserState *pUVar15;
  void *pvVar16;
  UnityEngine_Object *pUVar17;
  UnityEngine_SpriteRenderer *pUVar18;
  GameMode *pGVar19;
  Enemy *__this_04;
  PlayerFireRocketRequest *__this_05;
  NetworkManager *__this_06;
  int iVar20;
  System_Collections_Hashtable *pSVar21;
  int *piVar22;
  Weapon *__this_07;
  float extraout_r0_03;
  UnityEngine_Texture *skill;
  int iVar23;
  void *method_00;
  int extraout_r2;
  uint extraout_r3;
  int extraout_r3_00;
  uint uVar24;
  Player *pPVar25;
  UnityEngine_Camera *method_01;
  uint uVar26;
  System_String *str0;
  UnityEngine_Object *unaff_r8;
  undefined *unaff_r10;
  float extraout_s0;
  float fVar27;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector2 __this_08;
  UnityEngine_Vector3 UVar28;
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
  UnityEngine_Quaternion UVar33;
  undefined1 auVar34 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar35 [16];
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
  undefined8 uVar36;
  undefined8 uVar37;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  undefined4 uStackY_2f8;
  undefined4 *puStackY_2f4;
  UnityEngine_Object *pUStackY_2f0;
  undefined *puStackY_2ec;
  LightFist *pLStackY_2e8;
  int iStackY_2e4;
  uint uStackY_2e0;
  int iStackY_2dc;
  UnityEngine_Texture ***pppUStackY_2d8;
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
  uint uStackY_270;
  undefined *puStackY_25c;
  undefined *puStackY_258;
  UnityEngine_Texture ***pppUStackY_254;
  undefined *puStackY_250;
  undefined1 *puStackY_24c;
  undefined1 auStackY_240 [8];
  UnityEngine_Texture **ppUStackY_1e8;
  undefined4 uStackY_1e4;
  UnityEngine_Collider *pUVar38;
  undefined *puVar39;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar40;
  void *in_stack_fffffe3c;
  UnityEngine_Transform UStack_1b4;
  UnityEngine_Transform UStack_198;
  void *pvStack_188;
  void *pvStack_184;
  undefined8 uStack_180;
  float fStack_178;
  undefined1 auStack_174 [20];
  float fStack_160;
  UnityEngine_Transform UStack_15c;
  undefined8 uStack_14c;
  undefined1 auStack_144 [12];
  UnityEngine_Transform UStack_138;
  undefined4 uStack_128;
  void *pvStack_124;
  UnityEngine_Vector3 UStack_120;
  undefined1 auStack_114 [24];
  void *pvStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [4];
  void *pvStack_ec;
  UnityEngine_Transform *apUStack_e8 [2];
  undefined1 auStack_e0 [20];
  float fStack_cc;
  UnityEngine_Vector3 UStack_c8;
  UnityEngine_RaycastHit UStack_bc;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  UnityEngine_Collider *pUStack_84;
  undefined *puStack_80;
  UnityEngine_Object *pUStack_7c;
  UnityEngine_Transform *pUStack_78;
  undefined4 *puStack_74;
  undefined1 auStack_70 [8];
  UnityEngine_Texture *pUStack_50;
  UnityEngine_Texture *pUStack_4c;
  UnityEngine_Texture *pUStack_48;
  UnityEngine_Texture *pUStack_44;
  UnityEngine_Texture *pUStack_40;
  UnityEngine_Texture *pUStack_3c;
  undefined1 auStack_30 [16];
  LightFist *pLStack_20;
  UnityEngine_Transform *pUStack_1c;
  UnityEngine_GameObject *pUStack_18;
  
  Weapon::DamageBoothByArmor((Weapon *)__this,(void *)0x0);
  if (__this->player != (Player *)0x0) {
    unaff_d8._0_4_ = (UnityEngine_Transform *)__this->damage;
    pPVar5 = Player::GetSkills(__this->player,(void *)0x0);
    if (pPVar5 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar5,0x17,(void *)0x0);
      uVar36 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar36 = FloatVectorMult(unaff_d8,uVar36,2,0x20);
      __this->damage = (float)uVar36;
      return;
    }
  }
  uVar36 = func_0x00e899f0();
  skill = (UnityEngine_Texture *)((ulonglong)uVar36 >> 0x20);
  pUStack_18 = (UnityEngine_GameObject *)0xc0f8f;
  auStack_30._8_8_ = unaff_d8;
  pLStack_20 = __this;
  pUStack_1c = (UnityEngine_Transform *)(auStack_30 + 0x28);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar36,(PlayerSkill *)skill,(void *)0x0);
  if (skill != (UnityEngine_Texture *)0x0) {
    PlayerSkill::GetSkill((PlayerSkill *)skill,0x17,(void *)0x0);
    uVar36 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
    FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar36,2,0x20);
    return;
  }
  pUVar6 = (UnityEngine_Texture *)func_0x00e899f0();
  auStack_30._4_4_ = (UnityEngine_Shader *)0xc0fcf;
  pUVar7 = (UnityEngine_GameObject *)pUVar6[2].m_UnityRuntimeReferenceData.instanceID;
  auStack_30._0_4_ = (UnityEngine_Shader *)&pUStack_1c;
  if ((((pUVar7 != (UnityEngine_GameObject *)0x0) &&
       (pUVar8 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0),
       pUVar8 != (UnityEngine_Transform *)0x0)) &&
      (pUVar8 = UnityEngine.Transform::GetChild(pUVar8,0,(void *)0x0),
      pUVar8 != (UnityEngine_Transform *)0x0)) &&
     ((pUVar8 = UnityEngine.Transform::GetChild(pUVar8,0,(void *)0x0),
      pUVar8 != (UnityEngine_Transform *)0x0 &&
      (pUVar9 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar8,(void *)0x0),
      pUVar9 != (UnityEngine_Renderer *)0x0)))) {
    UnityEngine.Renderer::set_enabled(pUVar9,true,(void *)0x0);
    pUVar7 = (UnityEngine_GameObject *)pUVar6[2].m_UnityRuntimeReferenceData.instanceID;
    if ((((pUVar7 != (UnityEngine_GameObject *)0x0) &&
         ((pUVar8 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0),
          pUVar8 != (UnityEngine_Transform *)0x0 &&
          (pUVar8 = UnityEngine.Transform::GetChild(pUVar8,0,(void *)0x0),
          pUVar8 != (UnityEngine_Transform *)0x0)))) &&
        (pUVar8 = UnityEngine.Transform::GetChild(pUVar8,1,(void *)0x0),
        pUVar8 != (UnityEngine_Transform *)0x0)) &&
       (pUVar9 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar8,(void *)0x0),
       pUVar9 != (UnityEngine_Renderer *)0x0)) {
      UnityEngine.Renderer::set_enabled(pUVar9,true,(void *)0x0);
      pUVar7 = (UnityEngine_GameObject *)pUVar6[2].m_UnityRuntimeReferenceData.instanceID;
      if ((((pUVar7 != (UnityEngine_GameObject *)0x0) &&
           (pUVar8 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0),
           pUVar8 != (UnityEngine_Transform *)0x0)) &&
          (pUVar8 = UnityEngine.Transform::GetChild(pUVar8,1,(void *)0x0),
          pUVar8 != (UnityEngine_Transform *)0x0)) &&
         (pUVar9 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar8,(void *)0x0),
         pUVar9 != (UnityEngine_Renderer *)0x0)) {
        pUStack_3c = skill;
        if (pcRam0142435c == (code *)0x0) {
          pcRam0142435c =
               (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0142435c)(pUVar9,1);
        return;
      }
    }
  }
  iVar10 = func_0x00e899f0();
  pUStack_40 = pUVar6;
  pUStack_3c = (UnityEngine_Texture *)auStack_30;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar10 + 0x28),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar3) {
LAB_000c111a:
    func_0x00e97d5c(&pUStack_48,5,iVar10);
    (*pUStack_44->klass)(pUStack_48);
    return;
  }
  if (((*(UnityEngine_GameObject **)(iVar10 + 0x28) != (UnityEngine_GameObject *)0x0) &&
      (pUVar8 = UnityEngine.GameObject::get_transform
                          (*(UnityEngine_GameObject **)(iVar10 + 0x28),(void *)0x0),
      pUVar8 != (UnityEngine_Transform *)0x0)) &&
     ((pUVar8 = UnityEngine.Transform::GetChild(pUVar8,0,(void *)0x0),
      pUVar8 != (UnityEngine_Transform *)0x0 &&
      ((pUVar8 = UnityEngine.Transform::GetChild(pUVar8,0,(void *)0x0),
       pUVar8 != (UnityEngine_Transform *)0x0 &&
       (pUVar9 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar8,(void *)0x0),
       pUVar9 != (UnityEngine_Renderer *)0x0)))))) {
    UnityEngine.Renderer::set_enabled(pUVar9,false,(void *)0x0);
    if ((*(UnityEngine_GameObject **)(iVar10 + 0x28) != (UnityEngine_GameObject *)0x0) &&
       ((((pUVar8 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)(iVar10 + 0x28),(void *)0x0),
          pUVar8 != (UnityEngine_Transform *)0x0 &&
          (pUVar8 = UnityEngine.Transform::GetChild(pUVar8,0,(void *)0x0),
          pUVar8 != (UnityEngine_Transform *)0x0)) &&
         (pUVar8 = UnityEngine.Transform::GetChild(pUVar8,1,(void *)0x0),
         pUVar8 != (UnityEngine_Transform *)0x0)) &&
        (pUVar9 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar8,(void *)0x0),
        pUVar9 != (UnityEngine_Renderer *)0x0)))) {
      UnityEngine.Renderer::set_enabled(pUVar9,false,(void *)0x0);
      if (((*(UnityEngine_GameObject **)(iVar10 + 0x28) != (UnityEngine_GameObject *)0x0) &&
          (pUVar8 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)(iVar10 + 0x28),(void *)0x0),
          pUVar8 != (UnityEngine_Transform *)0x0)) &&
         ((pUVar8 = UnityEngine.Transform::GetChild(pUVar8,1,(void *)0x0),
          pUVar8 != (UnityEngine_Transform *)0x0 &&
          (pUVar9 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar8,(void *)0x0)
          , pUVar9 != (UnityEngine_Renderer *)0x0)))) {
        UnityEngine.Renderer::set_enabled(pUVar9,false,(void *)0x0);
        goto LAB_000c111a;
      }
    }
  }
  __this_02 = (LightFist *)func_0x00e899f0();
  pUStack_4c = (UnityEngine_Texture *)(Loop + 1);
  auStack_70 = (undefined1  [8])unaff_d8;
  pUStack_50 = (UnityEngine_Texture *)&pUStack_3c;
  if (cRam0141ca5c == '\0') {
    uVar11 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar11;
    uVar11 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar11;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uVar11 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar11;
    uVar11 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar11;
    uVar11 = func_0x00e8f1d0(0x623);
    *(undefined4 *)PTR_DAT_0127d4e0 = uVar11;
    uVar11 = func_0x00e8f1d0(0x465);
    cRam0141ca5c = '\x01';
    *(undefined4 *)PTR_DAT_0127d3e4 = uVar11;
  }
  UStack_bc.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_bc.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_bc.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_90 = 0.0;
  pUStack_7c = (UnityEngine_Object *)0x0;
  UStack_bc.m_Normal.y = 0.0;
  UStack_c8.x = 0.0;
  UStack_c8.y = 0.0;
  auStack_e0._12_4_ = 0.0;
  auStack_e0._16_4_ = 0.0;
  puStack_80 = (undefined *)0x0;
  UStack_bc.m_Point.x = 0.0;
  UStack_c8.z = 0.0;
  fStack_cc = 0.0;
  UStack_bc.m_Normal.z = UStack_bc.m_Point.y;
  UStack_bc.m_FaceID = (int)UStack_bc.m_Point.z;
  UStack_bc.m_Distance = UStack_bc.m_Normal.x;
  UStack_bc.m_UV.x = UStack_bc.m_Point.y;
  UStack_bc.m_UV.y = UStack_bc.m_Point.z;
  UStack_bc.m_Collider = (UnityEngine_Collider *)UStack_bc.m_Normal.x;
  fStack_8c = UStack_bc.m_Point.y;
  fStack_88 = UStack_bc.m_Point.z;
  pUStack_84 = (UnityEngine_Collider *)UStack_bc.m_Normal.x;
  if (__this_02->player != (Player *)0x0) {
    func_0x00e97d5c(&pUStack_78,4);
    iVar10 = (*(code *)*puStack_74)(pUStack_78);
    if (iVar10 != 1) {
      return;
    }
    if (__this_02->player != (Player *)0x0) {
      pPVar5 = Player::GetSkills(__this_02->player,(void *)0x0);
      if (pPVar5 != (PlayerSkill *)0x0) {
        PlayerSkill::GetSkill(pPVar5,0x1b,(void *)0x0);
        puVar2 = PTR_DAT_0127c980;
        iVar10 = *(int *)PTR_DAT_0127c980;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar2;
        }
        iVar23 = *(int *)(iVar10 + 0x50);
        if (extraout_r0_02 <= 0.0) {
          puVar12 = (undefined4 *)(iVar23 + 8);
        }
        else {
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)(*(int *)puVar2 + 0x50);
          }
          puVar12 = (undefined4 *)(iVar23 + 0x38);
        }
        if (__this_02->attacked != false) {
          return;
        }
        unaff_r8 = (UnityEngine_Object *)*puVar12;
        pPVar25 = __this_02->player;
        func_0x00e97d5c(&pUStack_78,8,__this_02);
        pSVar13 = (System_String *)(*(code *)*puStack_74)(pUStack_78);
        unaff_r10 = PTR_DAT_0127c380;
        fVar27 = extraout_s0;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          fVar27 = (float)func_0x00e97f1c();
        }
        pSVar13 = System.String::Concat((void *)0x0,(System_String *)unaff_r8,pSVar13,(void *)0x0);
        if (pPVar25 != (Player *)0x0) {
          bVar3 = Player::AnimationPlayed(pPVar25,pSVar13,fVar27,(void *)0x3f000000);
          if (!bVar3) {
            iVar10 = *(int *)puVar2;
            pPVar25 = __this_02->player;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *(int *)puVar2;
            }
            str0 = *(System_String **)(*(int *)(iVar10 + 0x50) + 0xc);
            func_0x00e97d5c(&pUStack_78,8,__this_02);
            pSVar13 = (System_String *)(*(code *)*puStack_74)(pUStack_78);
            fVar27 = extraout_s0_00;
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              fVar27 = (float)func_0x00e97f1c();
            }
            pSVar13 = System.String::Concat((void *)0x0,str0,pSVar13,(void *)0x0);
            if (pPVar25 == (Player *)0x0) goto LAB_000c196c;
            bVar3 = Player::AnimationPlayed(pPVar25,pSVar13,fVar27,(void *)0x3f000000);
            if (!bVar3) {
              return;
            }
          }
          __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          if (__this_02->player != (Player *)0x0) {
            pUVar8 = Player::GetTransform(__this_02->player,(void *)0x0);
            if (pUVar8 != (UnityEngine_Transform *)0x0) {
              UVar28 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_e0,pUVar8);
              if (__this_03 != (AudioManager *)0x0) {
                AudioManager::PlaySoundAt
                          (__this_03,*(System_String **)PTR_DAT_0127d4e0,UVar28,
                           (void *)auStack_e0._0_4_);
                puVar2 = PTR_DAT_0127cb14;
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                unaff_r8 = (UnityEngine_Object *)auStack_e0._8_4_;
                unaff_r10 = puVar2;
                if ((pGVar14 != (GameApp *)0x0) &&
                   (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0),
                   pUVar15 != (UserState *)0x0)) {
                  UserState::UseEnegy(pUVar15,__this_02->enegyConsume,(void *)0x0);
                  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                    fStack_90 = 0.0;
                  }
                  else {
                    _memset(&fStack_90,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                  }
                  if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                    method_01 = __this_02->cameraComponent;
                    ThirdPersonStandardCameraScript::get_ReticlePosition
                              ((ThirdPersonStandardCameraScript *)apUStack_e8,__this_02->gameCamera)
                    ;
                    unaff_d8._0_4_ = apUStack_e8[0];
                    iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                    if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                      auVar29._0_8_ =
                           ThirdPersonStandardCameraScript::get_ReticlePosition
                                     ((ThirdPersonStandardCameraScript *)auStack_f0,
                                      __this_02->gameCamera);
                      auVar29._8_8_ = extraout_d1;
                      auVar30._4_12_ = auVar29._4_12_;
                      auVar30._0_4_ = pvStack_ec;
                      uVar36 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
                      uStack_f8 = 0;
                      pvStack_fc = (void *)0x0;
                      auVar31._0_8_ = FloatVectorSub(uVar36,auVar30._0_8_,2,0x20);
                      auVar31._8_8_ = extraout_d1;
                      uStack_f4 = 0;
                      UnityEngine.Vector3::_ctor
                                (auVar31._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                                 &pvStack_fc);
                      if (method_01 != (UnityEngine_Camera *)0x0) {
                        unaff_r8 = (UnityEngine_Object *)0x0;
                        UnityEngine.Camera::ScreenToWorldPoint
                                  ((UnityEngine_Camera *)(auStack_114 + 0xc),auVar31._0_12_,
                                   method_01);
                        if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                          UVar28 = UnityEngine.Transform::get_position
                                             ((UnityEngine_Transform *)auStack_114,
                                              __this_02->cameraTransform);
                          b.y = (float)extraout_s4;
                          b.x = (float)extraout_s3;
                          b.z = extraout_s5;
                          UVar28 = UnityEngine.Vector3::op_Subtraction
                                             (&UStack_120,UVar28,b,(void *)0x0);
                          UStack_c8.z = UStack_120.z;
                          UStack_c8.x = UStack_120.x;
                          UStack_c8.y = UStack_120.y;
                          UnityEngine.Vector3::get_normalized
                                    (UVar28,&UStack_138.m_UnityRuntimeReferenceData.cachedPtr);
                          if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                            UVar28 = UnityEngine.Transform::get_position
                                               (&UStack_138,__this_02->cameraTransform);
                            UVar28 = UnityEngine.Vector3::op_Multiply
                                               (auStack_144,UVar28,d,(void *)0x0);
                            b_00.y = (float)extraout_s4_00;
                            b_00.x = (float)extraout_s3_00;
                            b_00.z = extraout_s5_00;
                            auVar32._0_12_ =
                                 UnityEngine.Vector3::op_Addition
                                           (&UStack_15c.m_UnityRuntimeReferenceData.cachedPtr,UVar28
                                            ,b_00,(void *)0x0);
                            __this_00.m_Direction.z = (float)uStack_128;
                            __this_00.m_Direction.y =
                                 (float)UStack_138.m_UnityRuntimeReferenceData.cachedPtr;
                            __this_00.m_Origin.y =
                                 (float)UStack_15c.m_UnityRuntimeReferenceData.cachedPtr;
                            __this_00.m_Origin.x = (float)&fStack_90;
                            __this_00.m_Origin.z = (float)(undefined4)uStack_14c;
                            __this_00.m_Direction.x = (float)uStack_14c._4_4_;
                            UVar28.y = (float)b_00.y;
                            UVar28.x = (float)extraout_s3_01;
                            UVar28.z = b_00.z;
                            auVar32._12_4_ = extraout_s3_01;
                            UnityEngine.Ray::_ctor(__this_00,auVar32._0_12_,UVar28,pvStack_124);
                            unaff_r8 = pUStack_7c;
                            unaff_r10 = puStack_80;
                            pUVar38 = pUStack_84;
                            fVar27 = fStack_88;
                            puVar39 = PTR_DAT_0127cc1c;
                            iVar10 = *(int *)PTR_DAT_0127cc1c;
                            ray.m_Origin.y = fStack_8c;
                            ray.m_Origin.x = fStack_90;
                            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar10 + 0x60) == 0)) {
                              auVar32._0_4_ = func_0x00e97f1c();
                              auVar32._4_12_ = extraout_var;
                              iVar10 = *(int *)puVar39;
                            }
                            iVar10 = *(int *)(iVar10 + 0x50);
                            uVar11 = 0x447a0000;
                            hitInfo = &UStack_bc;
                            uVar40 = 0;
                            pvVar16 = (void *)(1 << (*(uint *)(iVar10 + 0x24) & 0x1f) |
                                               1 << (*(uint *)(iVar10 + 8) & 0x1f) |
                                               1 << (*(uint *)(iVar10 + 0xc) & 0x1f) |
                                               1 << (*(uint *)(iVar10 + 4) & 0x1f) |
                                               1 << (*(uint *)(iVar10 + 0x10) & 0x1f) |
                                              1 << (*(uint *)(iVar10 + 0x40) & 0x1f));
                            ray.m_Direction.y = (float)unaff_r10;
                            ray.m_Direction.x = (float)pUVar38;
                            ray.m_Direction.z = (float)unaff_r8;
                            ray.m_Origin.z = fVar27;
                            puVar39 = unaff_r10;
                            pUVar17 = unaff_r8;
                            bVar3 = UnityEngine.Physics::Raycast
                                              ((void *)0x0,ray,hitInfo,auVar32._0_4_,0x447a0000,
                                               pvVar16);
                            if (bVar3) {
                              __this_01.m_Normal.z = (float)puVar39;
                              __this_01.m_Normal.y = (float)pUVar38;
                              __this_01.m_FaceID = (int)pUVar17;
                              __this_01.m_Distance = (float)hitInfo;
                              __this_01.m_UV.x = (float)uVar11;
                              __this_01.m_UV.y = (float)pvVar16;
                              __this_01.m_Collider = (UnityEngine_Collider *)uVar40;
                              __this_01.m_Point.y = (float)&UStack_bc;
                              __this_01.m_Point.x = (float)&UStack_15c;
                              __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                              __this_01.m_Normal.x =
                                   (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                              UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe3c);
                            }
                            else {
                              if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0)
                              goto LAB_000c196c;
                              UnityEngine.Transform::TransformPoint
                                        ((UnityEngine_Transform *)(auStack_174 + 0xc),auVar32._0_4_,
                                         auVar32._4_4_,auVar32._8_4_,__this_02->cameraTransform);
                              UStack_15c.m_UnityRuntimeReferenceData.instanceID = (int)fStack_160;
                              UStack_15c._0_8_ = auStack_174._12_8_;
                            }
                            (__this_02->aimTarget).z =
                                 (float)UStack_15c.m_UnityRuntimeReferenceData.instanceID;
                            (__this_02->aimTarget).x = (float)UStack_15c.klass;
                            (__this_02->aimTarget).y = (float)UStack_15c.monitor;
                            if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                              UVar28 = UnityEngine.Transform::get_position
                                                 ((UnityEngine_Transform *)auStack_174,
                                                  __this_02->gunfire);
                              b_01.y = (float)extraout_s4_01;
                              b_01.x = (float)extraout_s3_02;
                              b_01.z = extraout_s5_01;
                              UVar28 = UnityEngine.Vector3::op_Subtraction
                                                 (&uStack_180,UVar28,b_01,(void *)0x0);
                              fStack_cc = fStack_178;
                              auStack_e0._12_4_ = (float)uStack_180;
                              auStack_e0._16_4_ = uStack_180._4_4_;
                              UnityEngine.Vector3::get_normalized
                                        (UVar28,&UStack_198.m_UnityRuntimeReferenceData.cachedPtr);
                              pUVar17 = UnityEngine.Resources::Load
                                                  ((void *)0x0,*(System_String **)PTR_DAT_0127d3e4,
                                                   (void *)0x0);
                              unaff_r8 = (UnityEngine_Object *)0x0;
                              if ((pUVar17 != (UnityEngine_Object *)0x0) &&
                                 (pUVar17->klass == *(void **)PTR_DAT_0127c750)) {
                                unaff_r8 = pUVar17;
                              }
                              if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                                unaff_r10 = (undefined *)0x0;
                                UVar28 = UnityEngine.Transform::get_position
                                                   (&UStack_198,__this_02->gunfire);
                                UVar33 = UnityEngine.Quaternion::LookRotation
                                                   (&UStack_1b4.m_UnityRuntimeReferenceData.
                                                     cachedPtr,UVar28,(void *)0x0);
                                rotation.x = UVar33.w;
                                rotation.y = (float)extraout_s4_02;
                                rotation.w = (float)extraout_s6;
                                rotation.z = (float)extraout_s5_02;
                                pUVar17 = UnityEngine.Object::Instantiate
                                                    ((void *)0x0,unaff_r8,UVar33._0_12_,rotation,
                                                     UStack_198.klass);
                                if ((((pUVar17 != (UnityEngine_Object *)0x0) &&
                                     (pUVar17->klass == *(void **)PTR_DAT_0127c750)) &&
                                    (pUVar17 != (UnityEngine_Object *)0x0)) &&
                                   (pUVar18 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                        ((UnityEngine_GameObject *)pUVar17,
                                                         *(void **)PTR_DAT_0127d25c),
                                   pUVar18 != (UnityEngine_SpriteRenderer *)0x0)) {
                                  pUVar18[4].m_UnityRuntimeReferenceData.instanceID =
                                       (int)UStack_198.m_UnityRuntimeReferenceData.cachedPtr;
                                  pUVar18[4].m_UnityRuntimeReferenceData.cachedPtr = pvStack_188;
                                  pUVar18[5].klass = pvStack_184;
                                  pUVar18[5].m_UnityRuntimeReferenceData.cachedPtr =
                                       (void *)__this_02->rocketFlySpeed;
                                  pUVar18[5].m_UnityRuntimeReferenceData.instanceID =
                                       (int)__this_02->range;
                                  pUVar18[5].monitor = (void *)__this_02->hitForce;
                                  pUVar18[6].m_UnityRuntimeReferenceData.cachedPtr =
                                       (void *)0x41000000;
                                  auVar34._4_12_ = UVar33._4_12_;
                                  auVar34._0_4_ = __this_02->damage;
                                  uVar36 = FPToFixed(auVar34._0_8_,0,0,3,0x20);
                                  pUVar18[7].klass = (void *)uVar36;
                                  pUVar18[4].monitor = (void *)0xa;
                                  fVar27 = (__this_02->aimTarget).x;
                                  fVar1 = (__this_02->aimTarget).y;
                                  pUVar18[2].m_UnityRuntimeReferenceData.cachedPtr =
                                       (void *)(__this_02->aimTarget).z;
                                  pUVar18[2].monitor = (void *)fVar27;
                                  pUVar18[2].m_UnityRuntimeReferenceData.instanceID = (int)fVar1;
                                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if ((pGVar14 != (GameApp *)0x0) &&
                                     (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0),
                                     pUVar15 != (UserState *)0x0)) {
                                    iVar10 = UserState::GetWeaponBagIndex
                                                       (pUVar15,(Weapon *)__this_02,(void *)0x0);
                                    *(char *)((int)&pUVar18[7].monitor + 1) = (char)iVar10;
                                    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    if ((pGVar14 != (GameApp *)0x0) &&
                                       (pGVar19 = GameApp::GetGameMode(pGVar14,(void *)0x0),
                                       pGVar19 != (GameMode *)0x0)) {
                                      bVar3 = GameMode::IsVSMode(pGVar19,(void *)0x0);
                                      if (bVar3) {
                                        pPVar25 = GetAimPlayer(__this_02,method_00);
                                        pUVar18[3].m_UnityRuntimeReferenceData.cachedPtr = pPVar25;
                                        if (pPVar25 == (Player *)0x0) goto LAB_000c18a6;
                                        unaff_r10 = (undefined *)
                                                    Player::GetUserID(pPVar25,(void *)0x0);
                                      }
                                      else {
                                        __this_04 = GetAimEnemy(__this_02,method_00);
                                        pUVar18[3].m_UnityRuntimeReferenceData.instanceID =
                                             (int)__this_04;
                                        if (__this_04 == (Enemy *)0x0) {
LAB_000c18a6:
                                          unaff_r10 = (undefined *)0xffffffff;
                                        }
                                        else {
                                          sVar4 = Enemy::get_EnemyID(__this_04,(void *)0x0);
                                          unaff_r10 = (undefined *)(int)sVar4;
                                        }
                                      }
                                      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                      if ((pGVar14 != (GameApp *)0x0) &&
                                         (pGVar19 = GameApp::GetGameMode(pGVar14,(void *)0x0),
                                         pGVar19 != (GameMode *)0x0)) {
                                        bVar3 = GameMode::IsMultiPlayer(pGVar19,(void *)0x0);
                                        if (!bVar3) {
LAB_000c195a:
                                          __this_02->attacked = true;
                                          return;
                                        }
                                        if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                                          unaff_r8 = (UnityEngine_Object *)0x0;
                                          UnityEngine.Transform::get_position
                                                    (&UStack_1b4,__this_02->gunfire);
                                          __this_05 = (PlayerFireRocketRequest *)
                                                      func_0x00e919f4(*(undefined4 *)
                                                                       PTR_DAT_0127d370);
                                          auVar35._4_12_ = extraout_var_00;
                                          auVar35._0_4_ = extraout_s0_01;
                                          dir.x = extraout_var_00._8_4_;
                                          dir.y = (float)extraout_s4_03;
                                          dir.z = extraout_s5_03;
                                          PlayerFireRocketRequest::_ctor
                                                    (__this_05,10,auVar35._0_12_,dir,
                                                     (int)UStack_1b4.klass,UStack_1b4.monitor);
                                          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                          }
                                          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                          if ((pGVar14 != (GameApp *)0x0) &&
                                             (__this_06 = GameApp::GetNetworkManager
                                                                    (pGVar14,(void *)0x0),
                                             __this_06 != (NetworkManager *)0x0)) {
                                            NetworkManager::SendRequest
                                                      (__this_06,__this_05,(void *)0x0);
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
  iVar23 = func_0x00e899f0();
  uStackY_1e4 = 0xc1971;
  puStackY_24c = auStackY_2d0;
  iVar10 = 0x141ca64;
  uVar26 = (uint)bRam0141ca64;
  puStackY_25c = PTR____gxx_personality_sj0_0127c070;
  puStackY_258 = &UNK_01258b38;
  puStackY_250 = &UNK_000c1be3;
  pppUStackY_254 = &ppUStackY_1e8;
  auStackY_240 = (undefined1  [8])unaff_d8;
  ppUStackY_1e8 = &pUStack_50;
  __Unwind_SjLj_Register(auStackY_274);
  if (uVar26 == 0) {
    uVar26 = 0xffffffff;
    uStackY_270 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uStackY_270 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar11;
    uStackY_270 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    uStackY_270 = 0xffffffff;
    uVar11 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar11;
    uStackY_270 = 0xffffffff;
    uVar11 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar11;
    uStackY_270 = 0xffffffff;
    uVar11 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar11;
    uStackY_270 = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x624);
    *(undefined4 *)PTR_DAT_0127d4e4 = uVar11;
    bRam0141ca64 = 1;
  }
  uStackY_290 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_28c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_288 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_280 = 0;
  uStackY_284 = 0;
  uStackY_294 = 0;
  if (*(GameWorld **)(iVar23 + 0x3c) == (GameWorld *)0x0) {
    uStackY_270 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStackY_270 = 0xffffffff;
    iStackY_2c8 = iVar23;
    pvVar16 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar23 + 0x3c),(void *)0x0);
    uStackY_270 = 0xffffffff;
    uVar26 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uStackY_270 = 0xffffffff;
    iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar36 = FixedToFP(CONCAT44(uVar26,uVar26),0,0,0,0x20);
    uStackY_270 = 0xffffffff;
    uVar37 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
    __this_08 = (UnityEngine_Vector2)FloatVectorMult(uVar36,0x3f0000003f000000,2,0x20);
    uVar36 = FloatVectorMult(uVar37,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor
              (__this_08,(float)uVar36,(float)((ulonglong)uVar36 >> 0x20),&uStackY_284);
    iVar10 = 0;
    iVar23 = -1;
    if (pvVar16 != (void *)0x0) {
      uStackY_270 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_2a4,pvVar16);
      uStackY_294 = uStackY_2a4;
      uStackY_290 = uStackY_2a0;
      uStackY_28c = uStackY_29c;
      uStackY_288 = uStackY_298;
      puStackY_2bc = (undefined4 *)PTR_DAT_0127cacc;
      puStackY_2c0 = (undefined4 *)PTR_DAT_0127cae0;
      piStackY_2c4 = (int *)PTR_DAT_0127cb14;
LAB_000c1b3e:
      do {
        do {
          uStackY_270 = 9;
          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStackY_294,(void *)*puStackY_2bc);
          if (!bVar3) {
            pPStackY_2b8 = (Player *)0x0;
            goto LAB_000c1c1a;
          }
          uStackY_270 = 10;
          pPStackY_2b8 = (Player *)
                         System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStackY_294,(void *)*puStackY_2c0);
        } while (pPStackY_2b8 == (Player *)0x0);
        if (((*(byte *)(*piStackY_2c4 + 0xad) & 1) != 0) && (*(int *)(*piStackY_2c4 + 0x60) == 0)) {
          uStackY_270 = 1;
          func_0x00e97f1c();
        }
        uStackY_270 = 2;
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar14 == (GameApp *)0x0) {
          uStackY_270 = 3;
          pGVar14 = (GameApp *)func_0x00e899f0();
        }
        uStackY_270 = 4;
        pGVar19 = GameApp::GetGameMode(pGVar14,(void *)0x0);
        if (pGVar19 == (GameMode *)0x0) {
          uStackY_270 = 5;
          pGVar19 = (GameMode *)func_0x00e899f0();
        }
        uStackY_270 = 6;
        bVar3 = GameMode::IsTeamMode(pGVar19,(void *)0x0);
        if (bVar3) {
          uStackY_270 = 7;
          bVar3 = Player::IsSameTeam(pPStackY_2b8,*(Player **)(iStackY_2c8 + 0x40),(void *)0x0);
          if (bVar3) goto LAB_000c1b3e;
        }
      } while (pPStackY_2b8->isAiming == false);
      uStackY_270 = 8;
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d4e4,(void *)0x0);
LAB_000c1c1a:
      unaff_r8 = (UnityEngine_Object *)0x0;
      iVar10 = 1;
      uVar26 = 0xffffffff;
      uStackY_2b4 = uStackY_294;
      uStackY_2b0 = uStackY_290;
      uStackY_2ac = uStackY_28c;
      uStackY_2a8 = uStackY_288;
      uStackY_270 = 0xffffffff;
      iVar20 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar20 != 0) {
        uStackY_270 = 0xffffffff;
        func_0x00e97d9c(&uStackY_27c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStackY_270 = 0xffffffff;
        (*(code *)*puStackY_278)(uStackY_27c);
        __Unwind_SjLj_Unregister(auStackY_274);
        return;
      }
      goto LAB_000c1cce;
    }
  }
  uStackY_270 = iVar23;
  func_0x00e899f0();
LAB_000c1cce:
  uStackY_270 = uVar26;
  func_0x00e899f0();
  uStackY_270 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStackY_270 = 0xffffffff;
  iVar20 = __Unwind_SjLj_Resume();
  *(char *)(extraout_r2 + 6) = (char)iVar20;
  uStackY_2d4 = 0xc1ceb;
  pUStackY_2f0 = unaff_r8;
  puStackY_2ec = unaff_r10;
  pLStackY_2e8 = __this_02;
  iStackY_2e4 = iVar10;
  uStackY_2e0 = uVar26;
  iStackY_2dc = iVar23;
  pppUStackY_2d8 = &ppUStackY_1e8;
  if (cRam0141ca60 == '\0') {
    uVar11 = func_0x00e8e7f8(8,extraout_r3_00 << 4,iVar10 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar11;
    uVar11 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar11;
    uVar11 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar11;
    cRam0141ca60 = '\x01';
  }
  if ((*(GameWorld **)(iVar20 + 0x3c) != (GameWorld *)0x0) &&
     (pSVar21 = GameWorld::GetEnemies(*(GameWorld **)(iVar20 + 0x3c),(void *)0x0),
     pSVar21 != (System_Collections_Hashtable *)0x0)) {
    func_0x00e97d5c(&uStackY_2f8,0x17,pSVar21);
    uVar11 = (*(code *)*puStackY_2f4)(uStackY_2f8);
    uVar40 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar40);
    iVar10 = func_0x00e860a0(uVar40,uVar11);
    func_0x00e97d5c(&uStackY_2f8,0x1c,pSVar21);
    iVar23 = (*(code *)*puStackY_2f4)(uStackY_2f8);
    if (iVar23 != 0) {
      func_0x00e97d9c(&uStackY_2f8,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStackY_2f4)(uStackY_2f8,iVar10,0);
      puVar2 = PTR_DAT_0127cac4;
      if (iVar10 != 0) {
        uVar26 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar10 + 0xc) <= (int)uVar26) {
            return;
          }
          if (*(uint *)(iVar10 + 0xc) <= uVar26) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar11 = *(undefined4 *)(iVar10 + 0x10 + uVar26 * 4);
          func_0x00e97d5c(&uStackY_2f8,0x1e,pSVar21);
          piVar22 = (int *)(*(code *)*puStackY_2f4)(uStackY_2f8,uVar11);
          if (piVar22 == (int *)0x0) break;
          uVar24 = (uint)*(byte *)(*(int *)puVar2 + 0xa8);
          if (((*(byte *)(*piVar22 + 0xa8) < uVar24) ||
              (*(int *)(*(int *)(*piVar22 + 0x58) + uVar24 * 4 + -4) != *(int *)puVar2)) ||
             (piVar22 == (int *)0x0)) break;
          if ((char)piVar22[0x72] != '\0') {
            return;
          }
          uVar26 = uVar26 + 1;
        }
      }
    }
  }
  __this_07 = (Weapon *)func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_07->lastAttackTime = extraout_r0_03;
  Weapon::SetLastAttackTimeShared(__this_07,(void *)0x0);
  __this_07->attacked = false;
  return;
}
