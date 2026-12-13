// LightFist - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LightFist__Init (LightFist_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xbcdbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LightFist::Init(LightFist *__this,Player *player,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  float fVar1;
  undefined *puVar2;
  bool bVar3;
  short sVar4;
  undefined4 uVar5;
  GameApp *pGVar6;
  GameWorld *pGVar7;
  UnityEngine_Camera *pUVar8;
  ThirdPersonStandardCameraScript *__this_02;
  UnityEngine_Transform *pUVar9;
  UnityEngine_AudioSource *x;
  Weapon *pWVar10;
  PlayerSkill *pPVar11;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UnityEngine_Texture *pUVar12;
  UnityEngine_GameObject *pUVar13;
  UnityEngine_Renderer *pUVar14;
  int iVar15;
  LightFist *__this_03;
  float extraout_r0_02;
  undefined4 *puVar16;
  System_String *pSVar17;
  AudioManager *__this_04;
  UserState *pUVar18;
  void *pvVar19;
  UnityEngine_Object *pUVar20;
  UnityEngine_SpriteRenderer *pUVar21;
  GameMode *pGVar22;
  Enemy *__this_05;
  PlayerFireRocketRequest *__this_06;
  NetworkManager *__this_07;
  int iVar23;
  System_Collections_Hashtable *pSVar24;
  int *piVar25;
  float extraout_r0_03;
  UnityEngine_Texture *skill;
  int iVar26;
  void *method_00;
  int extraout_r2;
  uint extraout_r3;
  int extraout_r3_00;
  uint uVar27;
  Player *pPVar28;
  uint uVar29;
  UnityEngine_Shader *pUVar30;
  System_String *str0;
  UnityEngine_Object *unaff_r8;
  undefined *unaff_r10;
  float fVar31;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector2 __this_08;
  UnityEngine_Vector3 UVar32;
  undefined8 extraout_d1;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar36 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar37;
  undefined1 auVar38 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar39 [16];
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
  undefined8 uVar40;
  undefined8 uVar41;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  undefined4 uStackY_318;
  undefined4 *puStackY_314;
  UnityEngine_Object *pUStackY_310;
  undefined *puStackY_30c;
  LightFist *pLStackY_308;
  int iStackY_304;
  uint uStackY_300;
  int iStackY_2fc;
  UnityEngine_Texture ***pppUStackY_2f8;
  undefined4 uStackY_2f4;
  undefined1 auStackY_2f0 [8];
  int iStackY_2e8;
  int *piStackY_2e4;
  undefined4 *puStackY_2e0;
  undefined4 *puStackY_2dc;
  Player *pPStackY_2d8;
  undefined4 uStackY_2d4;
  undefined4 uStackY_2d0;
  undefined4 uStackY_2cc;
  undefined4 uStackY_2c8;
  undefined4 uStackY_2c4;
  undefined4 uStackY_2c0;
  undefined4 uStackY_2bc;
  undefined4 uStackY_2b8;
  undefined4 uStackY_2b4;
  undefined4 uStackY_2b0;
  undefined4 uStackY_2ac;
  undefined4 uStackY_2a8;
  undefined4 uStackY_2a4;
  undefined4 uStackY_2a0;
  undefined4 uStackY_29c;
  undefined4 *puStackY_298;
  undefined1 auStackY_294 [4];
  uint uStackY_290;
  undefined *puStackY_27c;
  undefined *puStackY_278;
  UnityEngine_Texture ***pppUStackY_274;
  undefined *puStackY_270;
  undefined1 *puStackY_26c;
  undefined1 auStackY_260 [8];
  UnityEngine_Texture **ppUStackY_204;
  undefined4 uStackY_200;
  UnityEngine_Collider *pUVar42;
  undefined *puVar43;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar44;
  void *in_stack_fffffe20;
  UnityEngine_Transform UStack_1d0;
  UnityEngine_Transform UStack_1b4;
  void *pvStack_1a4;
  void *pvStack_1a0;
  undefined8 uStack_19c;
  float fStack_194;
  undefined1 auStack_190 [20];
  float fStack_17c;
  UnityEngine_Transform UStack_178;
  undefined8 uStack_168;
  undefined1 auStack_160 [12];
  UnityEngine_Transform UStack_154;
  undefined4 uStack_144;
  void *pvStack_140;
  UnityEngine_Vector3 UStack_13c;
  undefined1 auStack_130 [24];
  void *pvStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined1 auStack_10c [4];
  void *pvStack_108;
  UnityEngine_Transform *apUStack_104 [2];
  undefined1 auStack_fc [20];
  float fStack_e8;
  UnityEngine_Vector3 UStack_e4;
  UnityEngine_RaycastHit UStack_d8;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  UnityEngine_Collider *pUStack_a0;
  undefined *puStack_9c;
  UnityEngine_Object *pUStack_98;
  UnityEngine_Transform *pUStack_94;
  undefined4 *puStack_90;
  undefined1 auStack_8c [8];
  UnityEngine_Texture *pUStack_6c;
  UnityEngine_Texture *pUStack_68;
  UnityEngine_Texture *pUStack_64;
  UnityEngine_Texture *pUStack_60;
  UnityEngine_Texture *pUStack_5c;
  undefined1 auStack_58 [16];
  UnityEngine_Shader *pUStack_48;
  UnityEngine_Vector3 UStack_44;
  UnityEngine_Transform *pUStack_38;
  UnityEngine_GameObject *pUStack_34;
  UnityEngine_Transform UStack_24;
  
  pUVar30 = (UnityEngine_Shader *)0x141ca58;
  if (cRam0141ca58 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar5;
    uVar5 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar5;
    cRam0141ca58 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 != (GameApp *)0x0) {
    pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
    __this->gameWorld = pGVar7;
    pUVar8 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if (pUVar8 != (UnityEngine_Camera *)0x0) {
      __this_02 = (ThirdPersonStandardCameraScript *)
                  UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)pUVar8,*(void **)PTR_DAT_0127ca88);
      __this->gameCamera = __this_02;
      if (__this_02 != (ThirdPersonStandardCameraScript *)0x0) {
        pUVar30 = (UnityEngine_Shader *)0x0;
        pUVar8 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this_02,(void *)0x0);
        __this->cameraComponent = pUVar8;
        if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          pUVar9 = ThirdPersonStandardCameraScript::get_CameraTransform
                             (__this->gameCamera,(void *)0x0);
          __this->cameraTransform = pUVar9;
          __this->player = player;
          __this->hitForce = 0.0;
          if (player != (Player *)0x0) {
            player = (Player *)Player::GetTransform(player,(void *)0x0);
            pUVar30 = (UnityEngine_Shader *)PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (player != (Player *)0x0) {
              pUVar9 = UnityEngine.Transform::Find
                                 ((UnityEngine_Transform *)player,
                                  (System_String *)**(undefined4 **)(*(int *)pUVar30 + 0x50),
                                  (void *)0x0);
              __this->weaponBoneTrans = pUVar9;
              Weapon::CreateGun((Weapon *)__this,(void *)0x0);
              if ((__this->gun != (UnityEngine_GameObject *)0x0) &&
                 (pUVar9 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0),
                 pUVar9 != (UnityEngine_Transform *)0x0)) {
                UnityEngine.Transform::set_parent(pUVar9,__this->weaponBoneTrans,(void *)0x0);
                if (__this->gun != (UnityEngine_GameObject *)0x0) {
                  x = UnityEngine.GameObject::get_audio(__this->gun,(void *)0x0);
                  __this->shootAudio = x;
                  UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                             (void *)0x0);
                  func_0x00e97d5c(&UStack_24.m_UnityRuntimeReferenceData,0x1c,__this);
                  fVar31 = (float)(**(code **)UStack_24.m_UnityRuntimeReferenceData.cachedPtr)
                                            (UStack_24.m_UnityRuntimeReferenceData.instanceID);
                  pUVar9 = WeaponResourceConfig::GetWeaponGunFire
                                     ((void *)0x0,__this->gun,__this->gunID,(void *)0x0);
                  __this->gunfire = pUVar9;
                  Weapon::SetWeaponShootSpeed((Weapon *)__this,fVar31,(void *)0x3fb33333);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  pWVar10 = (Weapon *)func_0x00e899f0();
  UStack_24.monitor = (void *)0xc0f43;
  UStack_24.klass = auStack_58 + 0x50;
  Weapon::DamageBoothByArmor(pWVar10,(void *)0x0);
  if (pWVar10->player != (Player *)0x0) {
    unaff_d8._0_4_ = (UnityEngine_Transform *)pWVar10->damage;
    pPVar11 = Player::GetSkills(pWVar10->player,(void *)0x0);
    if (pPVar11 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar11,0x17,(void *)0x0);
      uVar40 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar40 = FloatVectorMult(unaff_d8,uVar40,2,0x20);
      pWVar10->damage = (float)uVar40;
      return;
    }
  }
  uVar40 = func_0x00e899f0();
  skill = (UnityEngine_Texture *)((ulonglong)uVar40 >> 0x20);
  pUStack_34 = (UnityEngine_GameObject *)0xc0f8f;
  UStack_44._0_8_ = unaff_d8;
  UStack_44.z = (float)pWVar10;
  pUStack_38 = &UStack_24;
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar40,(PlayerSkill *)skill,(void *)0x0);
  if (skill != (UnityEngine_Texture *)0x0) {
    PlayerSkill::GetSkill((PlayerSkill *)skill,0x17,(void *)0x0);
    uVar40 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
    FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar40,2,0x20);
    return;
  }
  pUVar12 = (UnityEngine_Texture *)func_0x00e899f0();
  pUStack_48 = (UnityEngine_Shader *)0xc0fcf;
  pUVar13 = (UnityEngine_GameObject *)pUVar12[2].m_UnityRuntimeReferenceData.instanceID;
  auStack_58._8_4_ = skill;
  auStack_58._12_4_ = (UnityEngine_Shader *)&pUStack_38;
  if ((((pUVar13 != (UnityEngine_GameObject *)0x0) &&
       (pUVar9 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0),
       pUVar9 != (UnityEngine_Transform *)0x0)) &&
      (pUVar9 = UnityEngine.Transform::GetChild(pUVar9,0,(void *)0x0),
      pUVar9 != (UnityEngine_Transform *)0x0)) &&
     ((pUVar9 = UnityEngine.Transform::GetChild(pUVar9,0,(void *)0x0),
      pUVar9 != (UnityEngine_Transform *)0x0 &&
      (pUVar14 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0),
      pUVar14 != (UnityEngine_Renderer *)0x0)))) {
    UnityEngine.Renderer::set_enabled(pUVar14,true,(void *)0x0);
    pUVar13 = (UnityEngine_GameObject *)pUVar12[2].m_UnityRuntimeReferenceData.instanceID;
    if ((((pUVar13 != (UnityEngine_GameObject *)0x0) &&
         ((pUVar9 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0),
          pUVar9 != (UnityEngine_Transform *)0x0 &&
          (pUVar9 = UnityEngine.Transform::GetChild(pUVar9,0,(void *)0x0),
          pUVar9 != (UnityEngine_Transform *)0x0)))) &&
        (pUVar9 = UnityEngine.Transform::GetChild(pUVar9,1,(void *)0x0),
        pUVar9 != (UnityEngine_Transform *)0x0)) &&
       (pUVar14 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0),
       pUVar14 != (UnityEngine_Renderer *)0x0)) {
      UnityEngine.Renderer::set_enabled(pUVar14,true,(void *)0x0);
      pUVar13 = (UnityEngine_GameObject *)pUVar12[2].m_UnityRuntimeReferenceData.instanceID;
      if ((((pUVar13 != (UnityEngine_GameObject *)0x0) &&
           (pUVar9 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0),
           pUVar9 != (UnityEngine_Transform *)0x0)) &&
          (pUVar9 = UnityEngine.Transform::GetChild(pUVar9,1,(void *)0x0),
          pUVar9 != (UnityEngine_Transform *)0x0)) &&
         (pUVar14 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0)
         , pUVar14 != (UnityEngine_Renderer *)0x0)) {
        auStack_58._0_4_ = auStack_58._8_4_;
        auStack_58._8_4_ = pUVar30;
        auStack_58._4_4_ = player;
        if (pcRam0142435c == (code *)0x0) {
          pcRam0142435c =
               (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0142435c)(pUVar14,1);
        return;
      }
    }
  }
  iVar15 = func_0x00e899f0();
  auStack_58._4_4_ = GunOff + 1;
  pUStack_5c = pUVar12;
  auStack_58._0_4_ = (UnityEngine_Texture *)(auStack_58 + 0xc);
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar15 + 0x28),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar3) {
LAB_000c111a:
    func_0x00e97d5c(&pUStack_64,5,iVar15);
    (*pUStack_60->klass)(pUStack_64);
    return;
  }
  if (((*(UnityEngine_GameObject **)(iVar15 + 0x28) != (UnityEngine_GameObject *)0x0) &&
      (pUVar9 = UnityEngine.GameObject::get_transform
                          (*(UnityEngine_GameObject **)(iVar15 + 0x28),(void *)0x0),
      pUVar9 != (UnityEngine_Transform *)0x0)) &&
     ((pUVar9 = UnityEngine.Transform::GetChild(pUVar9,0,(void *)0x0),
      pUVar9 != (UnityEngine_Transform *)0x0 &&
      ((pUVar9 = UnityEngine.Transform::GetChild(pUVar9,0,(void *)0x0),
       pUVar9 != (UnityEngine_Transform *)0x0 &&
       (pUVar14 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0),
       pUVar14 != (UnityEngine_Renderer *)0x0)))))) {
    UnityEngine.Renderer::set_enabled(pUVar14,false,(void *)0x0);
    if ((*(UnityEngine_GameObject **)(iVar15 + 0x28) != (UnityEngine_GameObject *)0x0) &&
       ((((pUVar9 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)(iVar15 + 0x28),(void *)0x0),
          pUVar9 != (UnityEngine_Transform *)0x0 &&
          (pUVar9 = UnityEngine.Transform::GetChild(pUVar9,0,(void *)0x0),
          pUVar9 != (UnityEngine_Transform *)0x0)) &&
         (pUVar9 = UnityEngine.Transform::GetChild(pUVar9,1,(void *)0x0),
         pUVar9 != (UnityEngine_Transform *)0x0)) &&
        (pUVar14 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0),
        pUVar14 != (UnityEngine_Renderer *)0x0)))) {
      UnityEngine.Renderer::set_enabled(pUVar14,false,(void *)0x0);
      if (((*(UnityEngine_GameObject **)(iVar15 + 0x28) != (UnityEngine_GameObject *)0x0) &&
          (pUVar9 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)(iVar15 + 0x28),(void *)0x0),
          pUVar9 != (UnityEngine_Transform *)0x0)) &&
         ((pUVar9 = UnityEngine.Transform::GetChild(pUVar9,1,(void *)0x0),
          pUVar9 != (UnityEngine_Transform *)0x0 &&
          (pUVar14 = UnityEngine.Component::get_renderer
                               ((UnityEngine_Component *)pUVar9,(void *)0x0),
          pUVar14 != (UnityEngine_Renderer *)0x0)))) {
        UnityEngine.Renderer::set_enabled(pUVar14,false,(void *)0x0);
        goto LAB_000c111a;
      }
    }
  }
  __this_03 = (LightFist *)func_0x00e899f0();
  pUStack_68 = (UnityEngine_Texture *)(Loop + 1);
  auStack_8c = (undefined1  [8])unaff_d8;
  pUStack_6c = (UnityEngine_Texture *)auStack_58;
  if (cRam0141ca5c == '\0') {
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
    uVar5 = func_0x00e8f1d0(0x623);
    *(undefined4 *)PTR_DAT_0127d4e0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x465);
    cRam0141ca5c = '\x01';
    *(undefined4 *)PTR_DAT_0127d3e4 = uVar5;
  }
  UStack_d8.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_d8.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_d8.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_ac = 0.0;
  pUStack_98 = (UnityEngine_Object *)0x0;
  UStack_d8.m_Normal.y = 0.0;
  UStack_e4.x = 0.0;
  UStack_e4.y = 0.0;
  auStack_fc._12_4_ = 0.0;
  auStack_fc._16_4_ = 0.0;
  puStack_9c = (undefined *)0x0;
  UStack_d8.m_Point.x = 0.0;
  UStack_e4.z = 0.0;
  fStack_e8 = 0.0;
  UStack_d8.m_Normal.z = UStack_d8.m_Point.y;
  UStack_d8.m_FaceID = (int)UStack_d8.m_Point.z;
  UStack_d8.m_Distance = UStack_d8.m_Normal.x;
  UStack_d8.m_UV.x = UStack_d8.m_Point.y;
  UStack_d8.m_UV.y = UStack_d8.m_Point.z;
  UStack_d8.m_Collider = (UnityEngine_Collider *)UStack_d8.m_Normal.x;
  fStack_a8 = UStack_d8.m_Point.y;
  fStack_a4 = UStack_d8.m_Point.z;
  pUStack_a0 = (UnityEngine_Collider *)UStack_d8.m_Normal.x;
  if (__this_03->player != (Player *)0x0) {
    func_0x00e97d5c(&pUStack_94,4);
    iVar15 = (*(code *)*puStack_90)(pUStack_94);
    if (iVar15 != 1) {
      return;
    }
    if (__this_03->player != (Player *)0x0) {
      pPVar11 = Player::GetSkills(__this_03->player,(void *)0x0);
      if (pPVar11 != (PlayerSkill *)0x0) {
        PlayerSkill::GetSkill(pPVar11,0x1b,(void *)0x0);
        puVar2 = PTR_DAT_0127c980;
        iVar15 = *(int *)PTR_DAT_0127c980;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)puVar2;
        }
        iVar26 = *(int *)(iVar15 + 0x50);
        if (extraout_r0_02 <= 0.0) {
          puVar16 = (undefined4 *)(iVar26 + 8);
        }
        else {
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar26 = *(int *)(*(int *)puVar2 + 0x50);
          }
          puVar16 = (undefined4 *)(iVar26 + 0x38);
        }
        if (__this_03->attacked != false) {
          return;
        }
        unaff_r8 = (UnityEngine_Object *)*puVar16;
        pPVar28 = __this_03->player;
        func_0x00e97d5c(&pUStack_94,8,__this_03);
        pSVar17 = (System_String *)(*(code *)*puStack_90)(pUStack_94);
        unaff_r10 = PTR_DAT_0127c380;
        fVar31 = extraout_s0;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          fVar31 = (float)func_0x00e97f1c();
        }
        pSVar17 = System.String::Concat((void *)0x0,(System_String *)unaff_r8,pSVar17,(void *)0x0);
        if (pPVar28 != (Player *)0x0) {
          bVar3 = Player::AnimationPlayed(pPVar28,pSVar17,fVar31,(void *)0x3f000000);
          if (!bVar3) {
            iVar15 = *(int *)puVar2;
            pPVar28 = __this_03->player;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar15 = *(int *)puVar2;
            }
            str0 = *(System_String **)(*(int *)(iVar15 + 0x50) + 0xc);
            func_0x00e97d5c(&pUStack_94,8,__this_03);
            pSVar17 = (System_String *)(*(code *)*puStack_90)(pUStack_94);
            fVar31 = extraout_s0_00;
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              fVar31 = (float)func_0x00e97f1c();
            }
            pSVar17 = System.String::Concat((void *)0x0,str0,pSVar17,(void *)0x0);
            if (pPVar28 == (Player *)0x0) goto LAB_000c196c;
            bVar3 = Player::AnimationPlayed(pPVar28,pSVar17,fVar31,(void *)0x3f000000);
            if (!bVar3) {
              return;
            }
          }
          __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          if (__this_03->player != (Player *)0x0) {
            pUVar9 = Player::GetTransform(__this_03->player,(void *)0x0);
            if (pUVar9 != (UnityEngine_Transform *)0x0) {
              UVar32 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_fc,pUVar9);
              if (__this_04 != (AudioManager *)0x0) {
                AudioManager::PlaySoundAt
                          (__this_04,*(System_String **)PTR_DAT_0127d4e0,UVar32,
                           (void *)auStack_fc._0_4_);
                puVar2 = PTR_DAT_0127cb14;
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                unaff_r8 = (UnityEngine_Object *)auStack_fc._8_4_;
                unaff_r10 = puVar2;
                if ((pGVar6 != (GameApp *)0x0) &&
                   (pUVar18 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar18 != (UserState *)0x0
                   )) {
                  UserState::UseEnegy(pUVar18,__this_03->enegyConsume,(void *)0x0);
                  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                    fStack_ac = 0.0;
                  }
                  else {
                    _memset(&fStack_ac,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                  }
                  if (__this_03->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                    pUVar8 = __this_03->cameraComponent;
                    ThirdPersonStandardCameraScript::get_ReticlePosition
                              ((ThirdPersonStandardCameraScript *)apUStack_104,__this_03->gameCamera
                              );
                    unaff_d8._0_4_ = apUStack_104[0];
                    iVar15 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                    if (__this_03->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                      auVar33._0_8_ =
                           ThirdPersonStandardCameraScript::get_ReticlePosition
                                     ((ThirdPersonStandardCameraScript *)auStack_10c,
                                      __this_03->gameCamera);
                      auVar33._8_8_ = extraout_d1;
                      auVar34._4_12_ = auVar33._4_12_;
                      auVar34._0_4_ = pvStack_108;
                      uVar40 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
                      uStack_114 = 0;
                      pvStack_118 = (void *)0x0;
                      auVar35._0_8_ = FloatVectorSub(uVar40,auVar34._0_8_,2,0x20);
                      auVar35._8_8_ = extraout_d1;
                      uStack_110 = 0;
                      UnityEngine.Vector3::_ctor
                                (auVar35._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                                 &pvStack_118);
                      if (pUVar8 != (UnityEngine_Camera *)0x0) {
                        unaff_r8 = (UnityEngine_Object *)0x0;
                        UnityEngine.Camera::ScreenToWorldPoint
                                  ((UnityEngine_Camera *)(auStack_130 + 0xc),auVar35._0_12_,pUVar8);
                        if (__this_03->cameraTransform != (UnityEngine_Transform *)0x0) {
                          UVar32 = UnityEngine.Transform::get_position
                                             ((UnityEngine_Transform *)auStack_130,
                                              __this_03->cameraTransform);
                          b.y = (float)extraout_s4;
                          b.x = (float)extraout_s3;
                          b.z = extraout_s5;
                          UVar32 = UnityEngine.Vector3::op_Subtraction
                                             (&UStack_13c,UVar32,b,(void *)0x0);
                          UStack_e4.z = UStack_13c.z;
                          UStack_e4.x = UStack_13c.x;
                          UStack_e4.y = UStack_13c.y;
                          UnityEngine.Vector3::get_normalized
                                    (UVar32,&UStack_154.m_UnityRuntimeReferenceData.cachedPtr);
                          if (__this_03->cameraTransform != (UnityEngine_Transform *)0x0) {
                            UVar32 = UnityEngine.Transform::get_position
                                               (&UStack_154,__this_03->cameraTransform);
                            UVar32 = UnityEngine.Vector3::op_Multiply
                                               (auStack_160,UVar32,d,(void *)0x0);
                            b_00.y = (float)extraout_s4_00;
                            b_00.x = (float)extraout_s3_00;
                            b_00.z = extraout_s5_00;
                            auVar36._0_12_ =
                                 UnityEngine.Vector3::op_Addition
                                           (&UStack_178.m_UnityRuntimeReferenceData.cachedPtr,UVar32
                                            ,b_00,(void *)0x0);
                            __this_00.m_Direction.z = (float)uStack_144;
                            __this_00.m_Direction.y =
                                 (float)UStack_154.m_UnityRuntimeReferenceData.cachedPtr;
                            __this_00.m_Origin.y =
                                 (float)UStack_178.m_UnityRuntimeReferenceData.cachedPtr;
                            __this_00.m_Origin.x = (float)&fStack_ac;
                            __this_00.m_Origin.z = (float)(undefined4)uStack_168;
                            __this_00.m_Direction.x = (float)uStack_168._4_4_;
                            UVar32.y = (float)b_00.y;
                            UVar32.x = (float)extraout_s3_01;
                            UVar32.z = b_00.z;
                            auVar36._12_4_ = extraout_s3_01;
                            UnityEngine.Ray::_ctor(__this_00,auVar36._0_12_,UVar32,pvStack_140);
                            unaff_r8 = pUStack_98;
                            unaff_r10 = puStack_9c;
                            pUVar42 = pUStack_a0;
                            fVar31 = fStack_a4;
                            puVar43 = PTR_DAT_0127cc1c;
                            iVar15 = *(int *)PTR_DAT_0127cc1c;
                            ray.m_Origin.y = fStack_a8;
                            ray.m_Origin.x = fStack_ac;
                            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar15 + 0x60) == 0)) {
                              auVar36._0_4_ = func_0x00e97f1c();
                              auVar36._4_12_ = extraout_var;
                              iVar15 = *(int *)puVar43;
                            }
                            iVar15 = *(int *)(iVar15 + 0x50);
                            uVar5 = 0x447a0000;
                            hitInfo = &UStack_d8;
                            uVar44 = 0;
                            pvVar19 = (void *)(1 << (*(uint *)(iVar15 + 0x24) & 0x1f) |
                                               1 << (*(uint *)(iVar15 + 8) & 0x1f) |
                                               1 << (*(uint *)(iVar15 + 0xc) & 0x1f) |
                                               1 << (*(uint *)(iVar15 + 4) & 0x1f) |
                                               1 << (*(uint *)(iVar15 + 0x10) & 0x1f) |
                                              1 << (*(uint *)(iVar15 + 0x40) & 0x1f));
                            ray.m_Direction.y = (float)unaff_r10;
                            ray.m_Direction.x = (float)pUVar42;
                            ray.m_Direction.z = (float)unaff_r8;
                            ray.m_Origin.z = fVar31;
                            puVar43 = unaff_r10;
                            pUVar20 = unaff_r8;
                            bVar3 = UnityEngine.Physics::Raycast
                                              ((void *)0x0,ray,hitInfo,auVar36._0_4_,0x447a0000,
                                               pvVar19);
                            if (bVar3) {
                              __this_01.m_Normal.z = (float)puVar43;
                              __this_01.m_Normal.y = (float)pUVar42;
                              __this_01.m_FaceID = (int)pUVar20;
                              __this_01.m_Distance = (float)hitInfo;
                              __this_01.m_UV.x = (float)uVar5;
                              __this_01.m_UV.y = (float)pvVar19;
                              __this_01.m_Collider = (UnityEngine_Collider *)uVar44;
                              __this_01.m_Point.y = (float)&UStack_d8;
                              __this_01.m_Point.x = (float)&UStack_178;
                              __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                              __this_01.m_Normal.x =
                                   (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                              UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe20);
                            }
                            else {
                              if (__this_03->cameraTransform == (UnityEngine_Transform *)0x0)
                              goto LAB_000c196c;
                              UnityEngine.Transform::TransformPoint
                                        ((UnityEngine_Transform *)(auStack_190 + 0xc),auVar36._0_4_,
                                         auVar36._4_4_,auVar36._8_4_,__this_03->cameraTransform);
                              UStack_178.m_UnityRuntimeReferenceData.instanceID = (int)fStack_17c;
                              UStack_178._0_8_ = auStack_190._12_8_;
                            }
                            (__this_03->aimTarget).z =
                                 (float)UStack_178.m_UnityRuntimeReferenceData.instanceID;
                            (__this_03->aimTarget).x = (float)UStack_178.klass;
                            (__this_03->aimTarget).y = (float)UStack_178.monitor;
                            if (__this_03->gunfire != (UnityEngine_Transform *)0x0) {
                              UVar32 = UnityEngine.Transform::get_position
                                                 ((UnityEngine_Transform *)auStack_190,
                                                  __this_03->gunfire);
                              b_01.y = (float)extraout_s4_01;
                              b_01.x = (float)extraout_s3_02;
                              b_01.z = extraout_s5_01;
                              UVar32 = UnityEngine.Vector3::op_Subtraction
                                                 (&uStack_19c,UVar32,b_01,(void *)0x0);
                              fStack_e8 = fStack_194;
                              auStack_fc._12_4_ = (float)uStack_19c;
                              auStack_fc._16_4_ = uStack_19c._4_4_;
                              UnityEngine.Vector3::get_normalized
                                        (UVar32,&UStack_1b4.m_UnityRuntimeReferenceData.cachedPtr);
                              pUVar20 = UnityEngine.Resources::Load
                                                  ((void *)0x0,*(System_String **)PTR_DAT_0127d3e4,
                                                   (void *)0x0);
                              unaff_r8 = (UnityEngine_Object *)0x0;
                              if ((pUVar20 != (UnityEngine_Object *)0x0) &&
                                 (pUVar20->klass == *(void **)PTR_DAT_0127c750)) {
                                unaff_r8 = pUVar20;
                              }
                              if (__this_03->gunfire != (UnityEngine_Transform *)0x0) {
                                unaff_r10 = (undefined *)0x0;
                                UVar32 = UnityEngine.Transform::get_position
                                                   (&UStack_1b4,__this_03->gunfire);
                                UVar37 = UnityEngine.Quaternion::LookRotation
                                                   (&UStack_1d0.m_UnityRuntimeReferenceData.
                                                     cachedPtr,UVar32,(void *)0x0);
                                rotation.x = UVar37.w;
                                rotation.y = (float)extraout_s4_02;
                                rotation.w = (float)extraout_s6;
                                rotation.z = (float)extraout_s5_02;
                                pUVar20 = UnityEngine.Object::Instantiate
                                                    ((void *)0x0,unaff_r8,UVar37._0_12_,rotation,
                                                     UStack_1b4.klass);
                                if ((((pUVar20 != (UnityEngine_Object *)0x0) &&
                                     (pUVar20->klass == *(void **)PTR_DAT_0127c750)) &&
                                    (pUVar20 != (UnityEngine_Object *)0x0)) &&
                                   (pUVar21 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                        ((UnityEngine_GameObject *)pUVar20,
                                                         *(void **)PTR_DAT_0127d25c),
                                   pUVar21 != (UnityEngine_SpriteRenderer *)0x0)) {
                                  pUVar21[4].m_UnityRuntimeReferenceData.instanceID =
                                       (int)UStack_1b4.m_UnityRuntimeReferenceData.cachedPtr;
                                  pUVar21[4].m_UnityRuntimeReferenceData.cachedPtr = pvStack_1a4;
                                  pUVar21[5].klass = pvStack_1a0;
                                  pUVar21[5].m_UnityRuntimeReferenceData.cachedPtr =
                                       (void *)__this_03->rocketFlySpeed;
                                  pUVar21[5].m_UnityRuntimeReferenceData.instanceID =
                                       (int)__this_03->range;
                                  pUVar21[5].monitor = (void *)__this_03->hitForce;
                                  pUVar21[6].m_UnityRuntimeReferenceData.cachedPtr =
                                       (void *)0x41000000;
                                  auVar38._4_12_ = UVar37._4_12_;
                                  auVar38._0_4_ = __this_03->damage;
                                  uVar40 = FPToFixed(auVar38._0_8_,0,0,3,0x20);
                                  pUVar21[7].klass = (void *)uVar40;
                                  pUVar21[4].monitor = (void *)0xa;
                                  fVar31 = (__this_03->aimTarget).x;
                                  fVar1 = (__this_03->aimTarget).y;
                                  pUVar21[2].m_UnityRuntimeReferenceData.cachedPtr =
                                       (void *)(__this_03->aimTarget).z;
                                  pUVar21[2].monitor = (void *)fVar31;
                                  pUVar21[2].m_UnityRuntimeReferenceData.instanceID = (int)fVar1;
                                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if ((pGVar6 != (GameApp *)0x0) &&
                                     (pUVar18 = GameApp::GetUserState(pGVar6,(void *)0x0),
                                     pUVar18 != (UserState *)0x0)) {
                                    iVar15 = UserState::GetWeaponBagIndex
                                                       (pUVar18,(Weapon *)__this_03,(void *)0x0);
                                    *(char *)((int)&pUVar21[7].monitor + 1) = (char)iVar15;
                                    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    if ((pGVar6 != (GameApp *)0x0) &&
                                       (pGVar22 = GameApp::GetGameMode(pGVar6,(void *)0x0),
                                       pGVar22 != (GameMode *)0x0)) {
                                      bVar3 = GameMode::IsVSMode(pGVar22,(void *)0x0);
                                      if (bVar3) {
                                        pPVar28 = GetAimPlayer(__this_03,method_00);
                                        pUVar21[3].m_UnityRuntimeReferenceData.cachedPtr = pPVar28;
                                        if (pPVar28 == (Player *)0x0) goto LAB_000c18a6;
                                        unaff_r10 = (undefined *)
                                                    Player::GetUserID(pPVar28,(void *)0x0);
                                      }
                                      else {
                                        __this_05 = GetAimEnemy(__this_03,method_00);
                                        pUVar21[3].m_UnityRuntimeReferenceData.instanceID =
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
                                      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                      if ((pGVar6 != (GameApp *)0x0) &&
                                         (pGVar22 = GameApp::GetGameMode(pGVar6,(void *)0x0),
                                         pGVar22 != (GameMode *)0x0)) {
                                        bVar3 = GameMode::IsMultiPlayer(pGVar22,(void *)0x0);
                                        if (!bVar3) {
LAB_000c195a:
                                          __this_03->attacked = true;
                                          return;
                                        }
                                        if (__this_03->gunfire != (UnityEngine_Transform *)0x0) {
                                          unaff_r8 = (UnityEngine_Object *)0x0;
                                          UnityEngine.Transform::get_position
                                                    (&UStack_1d0,__this_03->gunfire);
                                          __this_06 = (PlayerFireRocketRequest *)
                                                      func_0x00e919f4(*(undefined4 *)
                                                                       PTR_DAT_0127d370);
                                          auVar39._4_12_ = extraout_var_00;
                                          auVar39._0_4_ = extraout_s0_01;
                                          dir.x = extraout_var_00._8_4_;
                                          dir.y = (float)extraout_s4_03;
                                          dir.z = extraout_s5_03;
                                          PlayerFireRocketRequest::_ctor
                                                    (__this_06,10,auVar39._0_12_,dir,
                                                     (int)UStack_1d0.klass,UStack_1d0.monitor);
                                          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                          }
                                          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                          if ((pGVar6 != (GameApp *)0x0) &&
                                             (__this_07 = GameApp::GetNetworkManager
                                                                    (pGVar6,(void *)0x0),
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
  iVar26 = func_0x00e899f0();
  uStackY_200 = 0xc1971;
  puStackY_26c = auStackY_2f0;
  iVar15 = 0x141ca64;
  uVar29 = (uint)bRam0141ca64;
  puStackY_27c = PTR____gxx_personality_sj0_0127c070;
  puStackY_278 = &UNK_01258b38;
  puStackY_270 = &UNK_000c1be3;
  pppUStackY_274 = &ppUStackY_204;
  auStackY_260 = (undefined1  [8])unaff_d8;
  ppUStackY_204 = &pUStack_6c;
  __Unwind_SjLj_Register(auStackY_294);
  if (uVar29 == 0) {
    uVar29 = 0xffffffff;
    uStackY_290 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uStackY_290 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    uStackY_290 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStackY_290 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    uStackY_290 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    uStackY_290 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    uStackY_290 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x624);
    *(undefined4 *)PTR_DAT_0127d4e4 = uVar5;
    bRam0141ca64 = 1;
  }
  uStackY_2b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_2ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_2a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_2a0 = 0;
  uStackY_2a4 = 0;
  uStackY_2b4 = 0;
  if (*(GameWorld **)(iVar26 + 0x3c) == (GameWorld *)0x0) {
    uStackY_290 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStackY_290 = 0xffffffff;
    iStackY_2e8 = iVar26;
    pvVar19 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar26 + 0x3c),(void *)0x0);
    uStackY_290 = 0xffffffff;
    uVar29 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uStackY_290 = 0xffffffff;
    iVar15 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar40 = FixedToFP(CONCAT44(uVar29,uVar29),0,0,0,0x20);
    uStackY_290 = 0xffffffff;
    uVar41 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
    __this_08 = (UnityEngine_Vector2)FloatVectorMult(uVar40,0x3f0000003f000000,2,0x20);
    uVar40 = FloatVectorMult(uVar41,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor
              (__this_08,(float)uVar40,(float)((ulonglong)uVar40 >> 0x20),&uStackY_2a4);
    iVar15 = 0;
    iVar26 = -1;
    if (pvVar19 != (void *)0x0) {
      uStackY_290 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_2c4,pvVar19);
      uStackY_2b4 = uStackY_2c4;
      uStackY_2b0 = uStackY_2c0;
      uStackY_2ac = uStackY_2bc;
      uStackY_2a8 = uStackY_2b8;
      puStackY_2dc = (undefined4 *)PTR_DAT_0127cacc;
      puStackY_2e0 = (undefined4 *)PTR_DAT_0127cae0;
      piStackY_2e4 = (int *)PTR_DAT_0127cb14;
LAB_000c1b3e:
      do {
        do {
          uStackY_290 = 9;
          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStackY_2b4,(void *)*puStackY_2dc);
          if (!bVar3) {
            pPStackY_2d8 = (Player *)0x0;
            goto LAB_000c1c1a;
          }
          uStackY_290 = 10;
          pPStackY_2d8 = (Player *)
                         System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStackY_2b4,(void *)*puStackY_2e0);
        } while (pPStackY_2d8 == (Player *)0x0);
        if (((*(byte *)(*piStackY_2e4 + 0xad) & 1) != 0) && (*(int *)(*piStackY_2e4 + 0x60) == 0)) {
          uStackY_290 = 1;
          func_0x00e97f1c();
        }
        uStackY_290 = 2;
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar6 == (GameApp *)0x0) {
          uStackY_290 = 3;
          pGVar6 = (GameApp *)func_0x00e899f0();
        }
        uStackY_290 = 4;
        pGVar22 = GameApp::GetGameMode(pGVar6,(void *)0x0);
        if (pGVar22 == (GameMode *)0x0) {
          uStackY_290 = 5;
          pGVar22 = (GameMode *)func_0x00e899f0();
        }
        uStackY_290 = 6;
        bVar3 = GameMode::IsTeamMode(pGVar22,(void *)0x0);
        if (bVar3) {
          uStackY_290 = 7;
          bVar3 = Player::IsSameTeam(pPStackY_2d8,*(Player **)(iStackY_2e8 + 0x40),(void *)0x0);
          if (bVar3) goto LAB_000c1b3e;
        }
      } while (pPStackY_2d8->isAiming == false);
      uStackY_290 = 8;
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d4e4,(void *)0x0);
LAB_000c1c1a:
      unaff_r8 = (UnityEngine_Object *)0x0;
      iVar15 = 1;
      uVar29 = 0xffffffff;
      uStackY_2d4 = uStackY_2b4;
      uStackY_2d0 = uStackY_2b0;
      uStackY_2cc = uStackY_2ac;
      uStackY_2c8 = uStackY_2a8;
      uStackY_290 = 0xffffffff;
      iVar23 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar23 != 0) {
        uStackY_290 = 0xffffffff;
        func_0x00e97d9c(&uStackY_29c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStackY_290 = 0xffffffff;
        (*(code *)*puStackY_298)(uStackY_29c);
        __Unwind_SjLj_Unregister(auStackY_294);
        return;
      }
      goto LAB_000c1cce;
    }
  }
  uStackY_290 = iVar26;
  func_0x00e899f0();
LAB_000c1cce:
  uStackY_290 = uVar29;
  func_0x00e899f0();
  uStackY_290 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStackY_290 = 0xffffffff;
  iVar23 = __Unwind_SjLj_Resume();
  *(char *)(extraout_r2 + 6) = (char)iVar23;
  uStackY_2f4 = 0xc1ceb;
  pUStackY_310 = unaff_r8;
  puStackY_30c = unaff_r10;
  pLStackY_308 = __this_03;
  iStackY_304 = iVar15;
  uStackY_300 = uVar29;
  iStackY_2fc = iVar26;
  pppUStackY_2f8 = &ppUStackY_204;
  if (cRam0141ca60 == '\0') {
    uVar5 = func_0x00e8e7f8(8,extraout_r3_00 << 4,iVar15 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    cRam0141ca60 = '\x01';
  }
  if ((*(GameWorld **)(iVar23 + 0x3c) != (GameWorld *)0x0) &&
     (pSVar24 = GameWorld::GetEnemies(*(GameWorld **)(iVar23 + 0x3c),(void *)0x0),
     pSVar24 != (System_Collections_Hashtable *)0x0)) {
    func_0x00e97d5c(&uStackY_318,0x17,pSVar24);
    uVar5 = (*(code *)*puStackY_314)(uStackY_318);
    uVar44 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar44);
    iVar15 = func_0x00e860a0(uVar44,uVar5);
    func_0x00e97d5c(&uStackY_318,0x1c,pSVar24);
    iVar26 = (*(code *)*puStackY_314)(uStackY_318);
    if (iVar26 != 0) {
      func_0x00e97d9c(&uStackY_318,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStackY_314)(uStackY_318,iVar15,0);
      puVar2 = PTR_DAT_0127cac4;
      if (iVar15 != 0) {
        uVar29 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar15 + 0xc) <= (int)uVar29) {
            return;
          }
          if (*(uint *)(iVar15 + 0xc) <= uVar29) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar5 = *(undefined4 *)(iVar15 + 0x10 + uVar29 * 4);
          func_0x00e97d5c(&uStackY_318,0x1e,pSVar24);
          piVar25 = (int *)(*(code *)*puStackY_314)(uStackY_318,uVar5);
          if (piVar25 == (int *)0x0) break;
          uVar27 = (uint)*(byte *)(*(int *)puVar2 + 0xa8);
          if (((*(byte *)(*piVar25 + 0xa8) < uVar27) ||
              (*(int *)(*(int *)(*piVar25 + 0x58) + uVar27 * 4 + -4) != *(int *)puVar2)) ||
             (piVar25 == (int *)0x0)) break;
          if ((char)piVar25[0x72] != '\0') {
            return;
          }
          uVar29 = uVar29 + 1;
        }
      }
    }
  }
  pWVar10 = (Weapon *)func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  pWVar10->lastAttackTime = extraout_r0_03;
  Weapon::SetLastAttackTimeShared(pWVar10,(void *)0x0);
  pWVar10->attacked = false;
  return;
}
