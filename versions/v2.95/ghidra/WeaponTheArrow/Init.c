// WeaponTheArrow - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void WeaponTheArrow__Init (WeaponTheArrow_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xe00dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponTheArrow::Init(WeaponTheArrow *__this,Player *player,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  float fVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  GameApp *pGVar5;
  GameWorld *pGVar6;
  UnityEngine_Camera *pUVar7;
  ThirdPersonStandardCameraScript *__this_02;
  UnityEngine_Transform *pUVar8;
  UnityEngine_AudioSource *x;
  void *pvVar9;
  PlayerSkill *pPVar10;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  int iVar11;
  UnityEngine_Renderer *pUVar12;
  WeaponTheArrow *__this_03;
  float extraout_r0_02;
  undefined4 *puVar13;
  System_String *pSVar14;
  AudioManager *__this_04;
  UserState *pUVar15;
  UnityEngine_Object *pUVar16;
  ProjectileScript *__this_05;
  GameMode *pGVar17;
  Enemy *__this_06;
  PlayerFireRocketRequest *__this_07;
  NetworkManager *__this_08;
  System_Collections_Hashtable *pSVar18;
  int *piVar19;
  Weapon *pWVar20;
  float extraout_r0_03;
  void *method_00;
  int iVar21;
  void *method_01;
  void *method_02;
  void *method_03;
  int extraout_r2;
  void *method_04;
  uint extraout_r3;
  uint uVar22;
  Player *pPVar23;
  uint uVar24;
  UnityEngine_Texture *pUVar25;
  System_String *str0;
  UnityEngine_Object *unaff_r8;
  undefined *unaff_r10;
  float extraout_s0;
  float extraout_s0_00;
  float fVar26;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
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
  undefined1 extraout_var_00 [12];
  undefined1 auVar34 [16];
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
  undefined8 uVar35;
  undefined8 uVar36;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  undefined4 uStackY_318;
  undefined4 *puStackY_314;
  UnityEngine_Object *pUStackY_310;
  undefined *puStackY_30c;
  WeaponTheArrow *pWStackY_308;
  int iStackY_304;
  uint uStackY_300;
  int iStackY_2fc;
  int iStackY_2f8;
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
  undefined4 uStackY_290;
  undefined *puStackY_27c;
  undefined *puStackY_278;
  UnityEngine_Texture ***pppUStackY_274;
  undefined *puStackY_270;
  undefined1 *puStackY_26c;
  undefined1 auStackY_260 [8];
  UnityEngine_Texture **ppUStackY_200;
  undefined4 uStackY_1fc;
  UnityEngine_Collider *pUVar37;
  undefined *puVar38;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar39;
  void *in_stack_fffffe24;
  UnityEngine_Transform UStack_1cc;
  UnityEngine_Transform UStack_1b0;
  float fStack_1a0;
  float fStack_19c;
  undefined8 uStack_198;
  float fStack_190;
  undefined1 auStack_18c [20];
  float fStack_178;
  UnityEngine_Transform UStack_174;
  undefined8 uStack_164;
  undefined1 auStack_15c [12];
  UnityEngine_Transform UStack_150;
  undefined4 uStack_140;
  void *pvStack_13c;
  UnityEngine_Vector3 UStack_138;
  undefined1 auStack_12c [24];
  void *pvStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [4];
  void *pvStack_104;
  UnityEngine_Transform *apUStack_100 [2];
  undefined1 auStack_f8 [20];
  float fStack_e4;
  UnityEngine_Vector3 UStack_e0;
  UnityEngine_RaycastHit UStack_d4;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  UnityEngine_Collider *pUStack_9c;
  undefined *puStack_98;
  UnityEngine_Object *pUStack_94;
  UnityEngine_Transform *pUStack_90;
  undefined4 *puStack_8c;
  undefined1 auStack_88 [8];
  UnityEngine_Texture *pUStack_68;
  UnityEngine_Texture *pUStack_64;
  UnityEngine_Texture *pUStack_60;
  UnityEngine_Texture *pUStack_5c;
  UnityEngine_Texture *pUStack_58;
  undefined1 auStack_54 [12];
  UnityEngine_Shader *pUStack_48;
  UnityEngine_Vector3 UStack_44;
  void **ppvStack_38;
  UnityEngine_Transform *pUStack_34;
  UnityEngine_AudioSource UStack_28;
  undefined4 *puStack_18;
  
  pUVar25 = (UnityEngine_Texture *)0x141cc9c;
  if (cRam0141cc9c == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar4;
    uVar4 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar4;
    cRam0141cc9c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 != (GameApp *)0x0) {
    pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
    __this->gameWorld = pGVar6;
    pUVar7 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if (pUVar7 != (UnityEngine_Camera *)0x0) {
      __this_02 = (ThirdPersonStandardCameraScript *)
                  UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)pUVar7,*(void **)PTR_DAT_0127ca88);
      __this->gameCamera = __this_02;
      if (__this_02 != (ThirdPersonStandardCameraScript *)0x0) {
        pUVar25 = (UnityEngine_Texture *)0x0;
        pUVar7 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this_02,(void *)0x0);
        __this->cameraComponent = pUVar7;
        if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          pUVar8 = ThirdPersonStandardCameraScript::get_CameraTransform
                             (__this->gameCamera,(void *)0x0);
          __this->cameraTransform = pUVar8;
          __this->player = player;
          __this->hitForce = 0.0;
          if (player != (Player *)0x0) {
            player = (Player *)Player::GetTransform(player,(void *)0x0);
            pUVar25 = (UnityEngine_Texture *)PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (player != (Player *)0x0) {
              pUVar8 = UnityEngine.Transform::Find
                                 ((UnityEngine_Transform *)player,
                                  *(System_String **)(*(int *)(*(int *)pUVar25 + 0x50) + 4),
                                  (void *)0x0);
              __this->weaponBoneTrans = pUVar8;
              Weapon::CreateGun((Weapon *)__this,method_00);
              if ((__this->gun != (UnityEngine_GameObject *)0x0) &&
                 (pUVar8 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0),
                 pUVar8 != (UnityEngine_Transform *)0x0)) {
                UnityEngine.Transform::set_parent(pUVar8,__this->weaponBoneTrans,(void *)0x0);
                if (__this->gun != (UnityEngine_GameObject *)0x0) {
                  x = UnityEngine.GameObject::get_audio(__this->gun,(void *)0x0);
                  __this->shootAudio = x;
                  UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                             (void *)0x0);
                  func_0x00e97d5c(&UStack_28.m_UnityRuntimeReferenceData.cachedPtr,0x1c,__this);
                  pvVar9 = (void *)(*(code *)*puStack_18)
                                             (UStack_28.m_UnityRuntimeReferenceData.cachedPtr);
                  fVar26 = extraout_s0;
                  pUVar8 = WeaponResourceConfig::GetWeaponGunFire
                                     (pvVar9,__this->gun,__this->gunID,method_04);
                  __this->gunfire = pUVar8;
                  Weapon::SetWeaponShootSpeed((Weapon *)__this,fVar26,(void *)0x3fb33333);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar36 = func_0x00e899f0();
  pWVar20 = (Weapon *)uVar36;
  UStack_28.m_UnityRuntimeReferenceData.instanceID = 0xe4259;
  UStack_28.monitor = (UnityEngine_AudioSource *)(auStack_54 + 0x4c);
  Weapon::DamageBoothByArmor(pWVar20,(void *)((ulonglong)uVar36 >> 0x20));
  if (pWVar20->player != (Player *)0x0) {
    unaff_d8._0_4_ = (UnityEngine_Transform *)pWVar20->damage;
    pPVar10 = Player::GetSkills(pWVar20->player,(void *)0x0);
    if (pPVar10 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar10,0x15,(void *)0x0);
      uVar36 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar36 = FloatVectorMult(unaff_d8,uVar36,2,0x20);
      pWVar20->damage = (float)uVar36;
      return;
    }
  }
  uVar36 = func_0x00e899f0();
  pPVar10 = (PlayerSkill *)((ulonglong)uVar36 >> 0x20);
  pUStack_34 = (UnityEngine_Transform *)(GetDamageAfterBoothByArmor + 1);
  UStack_44._0_8_ = unaff_d8;
  UStack_44.z = (float)pWVar20;
  ppvStack_38 = &UStack_28.monitor;
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar36,pPVar10,method_03);
  if (pPVar10 != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(pPVar10,0x15,(void *)0x0);
    uVar36 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
    FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar36,2,0x20);
    return;
  }
  iVar11 = func_0x00e899f0();
  pUStack_48 = (UnityEngine_Shader *)(GunOn + 1);
  auStack_54._8_4_ = (UnityEngine_Shader *)&ppvStack_38;
  if ((((*(UnityEngine_GameObject **)(iVar11 + 0x28) != (UnityEngine_GameObject *)0x0) &&
       (pUVar8 = UnityEngine.GameObject::get_transform
                           (*(UnityEngine_GameObject **)(iVar11 + 0x28),(void *)0x0),
       pUVar8 != (UnityEngine_Transform *)0x0)) &&
      (pUVar8 = UnityEngine.Transform::GetChild(pUVar8,1,(void *)0x0),
      pUVar8 != (UnityEngine_Transform *)0x0)) &&
     (pUVar12 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar8,(void *)0x0),
     pUVar12 != (UnityEngine_Renderer *)0x0)) {
    pUStack_58 = (UnityEngine_Texture *)0x0;
    auStack_54._0_4_ = player;
    auStack_54._4_4_ = pUVar25;
    if (pcRam0142435c == (code *)0x0) {
      pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam0142435c)(pUVar12,1);
    return;
  }
  iVar11 = func_0x00e899f0();
  auStack_54._4_4_ = GunOff + 1;
  pUStack_58 = (UnityEngine_Texture *)0x0;
  auStack_54._0_4_ = (UnityEngine_Texture *)(auStack_54 + 8);
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar11 + 0x28),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar3) {
    if (((*(UnityEngine_GameObject **)(iVar11 + 0x28) == (UnityEngine_GameObject *)0x0) ||
        (pUVar8 = UnityEngine.GameObject::get_transform
                            (*(UnityEngine_GameObject **)(iVar11 + 0x28),(void *)0x0),
        pUVar8 == (UnityEngine_Transform *)0x0)) ||
       ((pUVar8 = UnityEngine.Transform::GetChild(pUVar8,1,(void *)0x0),
        pUVar8 == (UnityEngine_Transform *)0x0 ||
        (pUVar12 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar8,(void *)0x0),
        pUVar12 == (UnityEngine_Renderer *)0x0)))) {
      __this_03 = (WeaponTheArrow *)func_0x00e899f0();
      pUStack_64 = (UnityEngine_Texture *)(Loop + 1);
      auStack_88 = (undefined1  [8])unaff_d8;
      pUStack_68 = (UnityEngine_Texture *)auStack_54;
      if (cRam0141cca0 == '\0') {
        uVar4 = func_0x00e8e7f8(0xc2);
        *(undefined4 *)PTR_DAT_0127c980 = uVar4;
        uVar4 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar4;
        uVar4 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
        uVar4 = func_0x00e8e7f8(0xfe);
        *(undefined4 *)PTR_DAT_0127cc70 = uVar4;
        uVar4 = func_0x00e8e7f8(0xd5);
        *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
        uVar4 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar4;
        uVar4 = func_0x00e8e7f8(0x376);
        *(undefined4 *)PTR_DAT_0127d370 = uVar4;
        uVar4 = func_0x00e8e864(0x800001d3);
        *(undefined4 *)PTR_DAT_0127d25c = uVar4;
        uVar4 = func_0x00e8f1d0(0x60e);
        *(undefined4 *)PTR_DAT_0127d48c = uVar4;
        uVar4 = func_0x00e8f1d0(0x46f);
        cRam0141cca0 = '\x01';
        *(undefined4 *)PTR_DAT_0127d5a8 = uVar4;
      }
      UStack_d4.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      UStack_d4.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      UStack_d4.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      fStack_a8 = 0.0;
      pUStack_94 = (UnityEngine_Object *)0x0;
      UStack_d4.m_Normal.y = 0.0;
      UStack_e0.x = 0.0;
      UStack_e0.y = 0.0;
      auStack_f8._12_4_ = 0.0;
      auStack_f8._16_4_ = 0.0;
      puStack_98 = (undefined *)0x0;
      UStack_d4.m_Point.x = 0.0;
      UStack_e0.z = 0.0;
      fStack_e4 = 0.0;
      UStack_d4.m_Normal.z = UStack_d4.m_Point.y;
      UStack_d4.m_FaceID = (int)UStack_d4.m_Point.z;
      UStack_d4.m_Distance = UStack_d4.m_Normal.x;
      UStack_d4.m_UV.x = UStack_d4.m_Point.y;
      UStack_d4.m_UV.y = UStack_d4.m_Point.z;
      UStack_d4.m_Collider = (UnityEngine_Collider *)UStack_d4.m_Normal.x;
      fStack_a4 = UStack_d4.m_Point.y;
      fStack_a0 = UStack_d4.m_Point.z;
      pUStack_9c = (UnityEngine_Collider *)UStack_d4.m_Normal.x;
      if (__this_03->player != (Player *)0x0) {
        func_0x00e97d5c(&pUStack_90,4);
        iVar11 = (*(code *)*puStack_8c)(pUStack_90);
        if (iVar11 != 1) {
          return;
        }
        if ((__this_03->player != (Player *)0x0) &&
           (pPVar10 = Player::GetSkills(__this_03->player,(void *)0x0),
           pPVar10 != (PlayerSkill *)0x0)) {
          PlayerSkill::GetSkill(pPVar10,0x1b,(void *)0x0);
          puVar2 = PTR_DAT_0127c980;
          iVar11 = *(int *)PTR_DAT_0127c980;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar11 = *(int *)puVar2;
          }
          iVar21 = *(int *)(iVar11 + 0x50);
          if (extraout_r0_02 <= 0.0) {
            puVar13 = (undefined4 *)(iVar21 + 8);
          }
          else {
            if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar21 = *(int *)(*(int *)puVar2 + 0x50);
            }
            puVar13 = (undefined4 *)(iVar21 + 0x38);
          }
          if (__this_03->attacked != false) {
            return;
          }
          unaff_r8 = (UnityEngine_Object *)*puVar13;
          pPVar23 = __this_03->player;
          func_0x00e97d5c(&pUStack_90,8,__this_03);
          pSVar14 = (System_String *)(*(code *)*puStack_8c)(pUStack_90);
          unaff_r10 = PTR_DAT_0127c380;
          fVar26 = extraout_s0_00;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            fVar26 = (float)func_0x00e97f1c();
          }
          pSVar14 = System.String::Concat((void *)0x0,(System_String *)unaff_r8,pSVar14,(void *)0x0)
          ;
          if (pPVar23 != (Player *)0x0) {
            bVar3 = Player::AnimationPlayed(pPVar23,pSVar14,fVar26,(void *)0x3f000000);
            if (!bVar3) {
              iVar11 = *(int *)puVar2;
              pPVar23 = __this_03->player;
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar11 = *(int *)puVar2;
              }
              str0 = *(System_String **)(*(int *)(iVar11 + 0x50) + 0xc);
              func_0x00e97d5c(&pUStack_90,8,__this_03);
              pSVar14 = (System_String *)(*(code *)*puStack_8c)(pUStack_90);
              fVar26 = extraout_s0_01;
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                fVar26 = (float)func_0x00e97f1c();
              }
              pSVar14 = System.String::Concat((void *)0x0,str0,pSVar14,(void *)0x0);
              if (pPVar23 == (Player *)0x0) goto LAB_000e4bae;
              bVar3 = Player::AnimationPlayed(pPVar23,pSVar14,fVar26,(void *)0x3f000000);
              if (!bVar3) {
                return;
              }
            }
            __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            if (((__this_03->player != (Player *)0x0) &&
                (pUVar8 = Player::GetTransform(__this_03->player,(void *)0x0),
                pUVar8 != (UnityEngine_Transform *)0x0)) &&
               (UVar27 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_f8,pUVar8),
               __this_04 != (AudioManager *)0x0)) {
              AudioManager::PlaySoundAt
                        (__this_04,*(System_String **)PTR_DAT_0127d48c,UVar27,
                         (void *)auStack_f8._0_4_);
              puVar2 = PTR_DAT_0127cb14;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              unaff_r8 = (UnityEngine_Object *)auStack_f8._8_4_;
              unaff_r10 = puVar2;
              if ((pGVar5 != (GameApp *)0x0) &&
                 (pUVar15 = GameApp::GetUserState(pGVar5,(void *)0x0),
                 unaff_r8 = (UnityEngine_Object *)auStack_f8._8_4_, pUVar15 != (UserState *)0x0)) {
                UserState::UseEnegy(pUVar15,__this_03->enegyConsume,(void *)0x0);
                if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                  fStack_a8 = 0.0;
                }
                else {
                  _memset(&fStack_a8,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                }
                unaff_r8 = (UnityEngine_Object *)auStack_f8._8_4_;
                if (__this_03->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                  pUVar7 = __this_03->cameraComponent;
                  ThirdPersonStandardCameraScript::get_ReticlePosition
                            ((ThirdPersonStandardCameraScript *)apUStack_100,__this_03->gameCamera);
                  unaff_d8._0_4_ = apUStack_100[0];
                  iVar11 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                  unaff_r8 = (UnityEngine_Object *)auStack_f8._8_4_;
                  if (__this_03->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                    auVar28._0_8_ =
                         ThirdPersonStandardCameraScript::get_ReticlePosition
                                   ((ThirdPersonStandardCameraScript *)auStack_108,
                                    __this_03->gameCamera);
                    auVar28._8_8_ = extraout_d1;
                    auVar29._4_12_ = auVar28._4_12_;
                    auVar29._0_4_ = pvStack_104;
                    uVar36 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
                    uStack_110 = 0;
                    pvStack_114 = (void *)0x0;
                    auVar30._0_8_ = FloatVectorSub(uVar36,auVar29._0_8_,2,0x20);
                    auVar30._8_8_ = extraout_d1;
                    uStack_10c = 0;
                    UnityEngine.Vector3::_ctor
                              (auVar30._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                               &pvStack_114);
                    unaff_r8 = (UnityEngine_Object *)auStack_f8._8_4_;
                    if (pUVar7 != (UnityEngine_Camera *)0x0) {
                      UnityEngine.Camera::ScreenToWorldPoint
                                ((UnityEngine_Camera *)(auStack_12c + 0xc),auVar30._0_12_,pUVar7);
                      unaff_r8 = (UnityEngine_Object *)0x0;
                      if (__this_03->cameraTransform != (UnityEngine_Transform *)0x0) {
                        UVar27 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)auStack_12c,
                                            __this_03->cameraTransform);
                        b.y = (float)extraout_s4;
                        b.x = (float)extraout_s3;
                        b.z = extraout_s5;
                        UVar27 = UnityEngine.Vector3::op_Subtraction
                                           (&UStack_138,UVar27,b,(void *)0x0);
                        UStack_e0.z = UStack_138.z;
                        UStack_e0.x = UStack_138.x;
                        UStack_e0.y = UStack_138.y;
                        UnityEngine.Vector3::get_normalized
                                  (UVar27,&UStack_150.m_UnityRuntimeReferenceData.cachedPtr);
                        if (__this_03->cameraTransform != (UnityEngine_Transform *)0x0) {
                          UVar27 = UnityEngine.Transform::get_position
                                             (&UStack_150,__this_03->cameraTransform);
                          UVar27 = UnityEngine.Vector3::op_Multiply
                                             (auStack_15c,UVar27,d,(void *)0x0);
                          b_00.y = (float)extraout_s4_00;
                          b_00.x = (float)extraout_s3_00;
                          b_00.z = extraout_s5_00;
                          auVar31._0_12_ =
                               UnityEngine.Vector3::op_Addition
                                         (&UStack_174.m_UnityRuntimeReferenceData.cachedPtr,UVar27,
                                          b_00,(void *)0x0);
                          __this_00.m_Direction.z = (float)uStack_140;
                          __this_00.m_Direction.y =
                               (float)UStack_150.m_UnityRuntimeReferenceData.cachedPtr;
                          __this_00.m_Origin.y =
                               (float)UStack_174.m_UnityRuntimeReferenceData.cachedPtr;
                          __this_00.m_Origin.x = (float)&fStack_a8;
                          __this_00.m_Origin.z = (float)(undefined4)uStack_164;
                          __this_00.m_Direction.x = (float)uStack_164._4_4_;
                          UVar27.y = (float)b_00.y;
                          UVar27.x = (float)extraout_s3_01;
                          UVar27.z = b_00.z;
                          auVar31._12_4_ = extraout_s3_01;
                          UnityEngine.Ray::_ctor(__this_00,auVar31._0_12_,UVar27,pvStack_13c);
                          unaff_r8 = pUStack_94;
                          unaff_r10 = puStack_98;
                          pUVar37 = pUStack_9c;
                          fVar26 = fStack_a0;
                          puVar38 = PTR_DAT_0127cc1c;
                          iVar11 = *(int *)PTR_DAT_0127cc1c;
                          ray.m_Origin.y = fStack_a4;
                          ray.m_Origin.x = fStack_a8;
                          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
                             (*(int *)(iVar11 + 0x60) == 0)) {
                            auVar31._0_4_ = func_0x00e97f1c();
                            auVar31._4_12_ = extraout_var;
                            iVar11 = *(int *)puVar38;
                          }
                          iVar11 = *(int *)(iVar11 + 0x50);
                          uVar4 = 0x447a0000;
                          hitInfo = &UStack_d4;
                          uVar39 = 0;
                          pvVar9 = (void *)(1 << (*(uint *)(iVar11 + 0x24) & 0x1f) |
                                            1 << (*(uint *)(iVar11 + 8) & 0x1f) |
                                            1 << (*(uint *)(iVar11 + 0xc) & 0x1f) |
                                            1 << (*(uint *)(iVar11 + 4) & 0x1f) |
                                            1 << (*(uint *)(iVar11 + 0x10) & 0x1f) |
                                           1 << (*(uint *)(iVar11 + 0x40) & 0x1f));
                          ray.m_Direction.y = (float)unaff_r10;
                          ray.m_Direction.x = (float)pUVar37;
                          ray.m_Direction.z = (float)unaff_r8;
                          ray.m_Origin.z = fVar26;
                          puVar38 = unaff_r10;
                          pUVar16 = unaff_r8;
                          bVar3 = UnityEngine.Physics::Raycast
                                            ((void *)0x0,ray,hitInfo,auVar31._0_4_,0x447a0000,pvVar9
                                            );
                          if (bVar3) {
                            __this_01.m_Normal.z = (float)puVar38;
                            __this_01.m_Normal.y = (float)pUVar37;
                            __this_01.m_FaceID = (int)pUVar16;
                            __this_01.m_Distance = (float)hitInfo;
                            __this_01.m_UV.x = (float)uVar4;
                            __this_01.m_UV.y = (float)pvVar9;
                            __this_01.m_Collider = (UnityEngine_Collider *)uVar39;
                            __this_01.m_Point.y = (float)&UStack_d4;
                            __this_01.m_Point.x = (float)&UStack_174;
                            __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                            __this_01.m_Normal.x =
                                 (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                            UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe24);
                          }
                          else {
                            if (__this_03->cameraTransform == (UnityEngine_Transform *)0x0)
                            goto LAB_000e4bae;
                            UnityEngine.Transform::TransformPoint
                                      ((UnityEngine_Transform *)(auStack_18c + 0xc),auVar31._0_4_,
                                       auVar31._4_4_,auVar31._8_4_,__this_03->cameraTransform);
                            UStack_174.m_UnityRuntimeReferenceData.instanceID = (int)fStack_178;
                            UStack_174._0_8_ = auStack_18c._12_8_;
                          }
                          (__this_03->aimTarget).z =
                               (float)UStack_174.m_UnityRuntimeReferenceData.instanceID;
                          (__this_03->aimTarget).x = (float)UStack_174.klass;
                          (__this_03->aimTarget).y = (float)UStack_174.monitor;
                          if (__this_03->gunfire != (UnityEngine_Transform *)0x0) {
                            UVar27 = UnityEngine.Transform::get_position
                                               ((UnityEngine_Transform *)auStack_18c,
                                                __this_03->gunfire);
                            b_01.y = (float)extraout_s4_01;
                            b_01.x = (float)extraout_s3_02;
                            b_01.z = extraout_s5_01;
                            UVar27 = UnityEngine.Vector3::op_Subtraction
                                               (&uStack_198,UVar27,b_01,(void *)0x0);
                            fStack_e4 = fStack_190;
                            auStack_f8._12_4_ = (float)uStack_198;
                            auStack_f8._16_4_ = uStack_198._4_4_;
                            UnityEngine.Vector3::get_normalized
                                      (UVar27,&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr);
                            pUVar16 = UnityEngine.Resources::Load
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127d5a8,
                                                 (void *)0x0);
                            unaff_r8 = (UnityEngine_Object *)0x0;
                            if ((pUVar16 != (UnityEngine_Object *)0x0) &&
                               (pUVar16->klass == *(void **)PTR_DAT_0127c750)) {
                              unaff_r8 = pUVar16;
                            }
                            if (__this_03->gunfire != (UnityEngine_Transform *)0x0) {
                              unaff_r10 = (undefined *)0x0;
                              UVar27 = UnityEngine.Transform::get_position
                                                 (&UStack_1b0,__this_03->gunfire);
                              UVar32 = UnityEngine.Quaternion::LookRotation
                                                 (&UStack_1cc.m_UnityRuntimeReferenceData.cachedPtr,
                                                  UVar27,(void *)0x0);
                              rotation.x = UVar32.w;
                              rotation.y = (float)extraout_s4_02;
                              rotation.w = (float)extraout_s6;
                              rotation.z = (float)extraout_s5_02;
                              pUVar16 = UnityEngine.Object::Instantiate
                                                  ((void *)0x0,unaff_r8,UVar32._0_12_,rotation,
                                                   UStack_1b0.klass);
                              if ((((pUVar16 != (UnityEngine_Object *)0x0) &&
                                   (pUVar16->klass == *(void **)PTR_DAT_0127c750)) &&
                                  (pUVar16 != (UnityEngine_Object *)0x0)) &&
                                 (__this_05 = (ProjectileScript *)
                                              UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                        ((UnityEngine_GameObject *)pUVar16,
                                                         *(void **)PTR_DAT_0127d25c),
                                 unaff_r8 = (UnityEngine_Object *)puVar2,
                                 __this_05 != (ProjectileScript *)0x0)) {
                                (__this_05->dir).x =
                                     (float)UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr;
                                (__this_05->dir).y = fStack_1a0;
                                (__this_05->dir).z = fStack_19c;
                                __this_05->flySpeed = __this_03->rocketFlySpeed;
                                __this_05->explodeRadius = __this_03->bombRange;
                                __this_05->hitForce = __this_03->hitForce;
                                __this_05->life = 8.0;
                                auVar33._4_12_ = UVar32._4_12_;
                                auVar33._0_4_ = __this_03->damage;
                                uVar36 = FPToFixed(auVar33._0_8_,0,0,3,0x20);
                                __this_05->damage = (int)uVar36;
                                ProjectileScript::set_GunType(__this_05,0x2a,(void *)0x0);
                                fVar26 = (__this_03->aimTarget).x;
                                fVar1 = (__this_03->aimTarget).y;
                                (__this_05->targetPos).z = (__this_03->aimTarget).z;
                                (__this_05->targetPos).x = fVar26;
                                (__this_05->targetPos).y = fVar1;
                                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                if ((pGVar5 != (GameApp *)0x0) &&
                                   (pUVar15 = GameApp::GetUserState(pGVar5,(void *)0x0),
                                   pUVar15 != (UserState *)0x0)) {
                                  iVar11 = UserState::GetWeaponBagIndex
                                                     (pUVar15,(Weapon *)__this_03,(void *)0x0);
                                  __this_05->bagIndex = (byte)iVar11;
                                  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if ((pGVar5 != (GameApp *)0x0) &&
                                     (pGVar17 = GameApp::GetGameMode(pGVar5,(void *)0x0),
                                     pGVar17 != (GameMode *)0x0)) {
                                    bVar3 = GameMode::IsVSMode(pGVar17,(void *)0x0);
                                    if (bVar3) {
                                      pPVar23 = GetAimPlayer(__this_03,method_01);
                                      __this_05->trackingPlayer = pPVar23;
                                      if (pPVar23 != (Player *)0x0) {
                                        Player::GetUserID(pPVar23,(void *)0x0);
                                      }
                                    }
                                    else {
                                      __this_06 = GetAimEnemy(__this_03,method_01);
                                      __this_05->trackingEnemy = __this_06;
                                      if (__this_06 != (Enemy *)0x0) {
                                        Enemy::get_EnemyID(__this_06,(void *)0x0);
                                      }
                                    }
                                    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    if ((pGVar5 != (GameApp *)0x0) &&
                                       (pGVar17 = GameApp::GetGameMode(pGVar5,(void *)0x0),
                                       pGVar17 != (GameMode *)0x0)) {
                                      bVar3 = GameMode::IsMultiPlayer(pGVar17,(void *)0x0);
                                      if (!bVar3) {
LAB_000e4b9c:
                                        __this_03->attacked = true;
                                        return;
                                      }
                                      if (__this_03->gunfire != (UnityEngine_Transform *)0x0) {
                                        unaff_r10 = (undefined *)0x0;
                                        UnityEngine.Transform::get_position
                                                  (&UStack_1cc,__this_03->gunfire);
                                        __this_07 = (PlayerFireRocketRequest *)
                                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370)
                                        ;
                                        auVar34._4_12_ = extraout_var_00;
                                        auVar34._0_4_ = extraout_s0_02;
                                        dir.x = extraout_var_00._8_4_;
                                        dir.y = (float)extraout_s4_03;
                                        dir.z = extraout_s5_03;
                                        PlayerFireRocketRequest::_ctor
                                                  (__this_07,0x2a,auVar34._0_12_,dir,
                                                   (int)UStack_1cc.klass,UStack_1cc.monitor);
                                        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                        if ((pGVar5 != (GameApp *)0x0) &&
                                           (__this_08 = GameApp::GetNetworkManager
                                                                  (pGVar5,(void *)0x0),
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
      iVar11 = func_0x00e899f0();
      uStackY_1fc = 0xe4bb3;
      pppUStackY_274 = &ppUStackY_200;
      puStackY_26c = auStackY_2f0;
      pvVar9 = (void *)0x141cca8;
      uVar24 = (uint)bRam0141cca8;
      puStackY_27c = PTR____gxx_personality_sj0_0127c070;
      puStackY_278 = &UNK_01259068;
      puStackY_270 = &UNK_000e4e0f;
      auStackY_260 = (undefined1  [8])unaff_d8;
      ppUStackY_200 = &pUStack_68;
      __Unwind_SjLj_Register(auStackY_294);
      if (uVar24 == 0) {
        uVar24 = 0xffffffff;
        uStackY_290 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
        uStackY_290 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(0xe2);
        *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
        uStackY_290 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar4;
        uStackY_290 = 0xffffffff;
        uVar4 = func_0x00e8e864(0x8000010e);
        *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
        uStackY_290 = 0xffffffff;
        uVar4 = func_0x00e8e864(0x8000010f);
        *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
        uStackY_290 = 0xffffffff;
        uVar4 = func_0x00e8e864(0x80000110);
        *(undefined4 *)PTR_DAT_0127cacc = uVar4;
        bRam0141cca8 = 1;
      }
      uStackY_2b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStackY_2ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStackY_2a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStackY_2a0 = 0;
      uStackY_2a4 = 0;
      uStackY_2b4 = 0;
      if (*(GameWorld **)(iVar11 + 0x3c) != (GameWorld *)0x0) {
        uStackY_290 = 0xffffffff;
        iStackY_2e8 = iVar11;
        pvVar9 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar11 + 0x3c),(void *)0x0);
        uStackY_290 = 0xffffffff;
        uVar24 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        uStackY_290 = 0xffffffff;
        iVar11 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        uVar36 = FixedToFP(CONCAT44(uVar24,uVar24),0,0,0,0x20);
        uStackY_290 = 0xffffffff;
        uVar35 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
        __this_09 = (UnityEngine_Vector2)FloatVectorMult(uVar36,0x3f0000003f000000,2,0x20);
        uVar36 = FloatVectorMult(uVar35,0x3f0000003f000000,2,0x20);
        UnityEngine.Vector2::_ctor
                  (__this_09,(float)uVar36,(float)((ulonglong)uVar36 >> 0x20),&uStackY_2a4);
        if (pvVar9 != (void *)0x0) {
          uStackY_290 = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_2c4,pvVar9);
          uStackY_2b4 = uStackY_2c4;
          uStackY_2b0 = uStackY_2c0;
          uStackY_2ac = uStackY_2bc;
          uStackY_2a8 = uStackY_2b8;
          puStackY_2dc = (undefined4 *)PTR_DAT_0127cacc;
          puStackY_2e0 = (undefined4 *)PTR_DAT_0127cae0;
          piStackY_2e4 = (int *)PTR_DAT_0127cb14;
LAB_000e4d6a:
          do {
            do {
              uStackY_290 = 8;
              bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStackY_2b4,(void *)*puStackY_2dc);
              if (!bVar3) {
                pPStackY_2d8 = (Player *)0x0;
                goto LAB_000e4e46;
              }
              uStackY_290 = 9;
              pPStackY_2d8 = (Player *)
                             System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                       (&uStackY_2b4,(void *)*puStackY_2e0);
            } while (pPStackY_2d8 == (Player *)0x0);
            if (((*(byte *)(*piStackY_2e4 + 0xad) & 1) != 0) &&
               (*(int *)(*piStackY_2e4 + 0x60) == 0)) {
              uStackY_290 = 1;
              func_0x00e97f1c();
            }
            uStackY_290 = 2;
            pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar5 == (GameApp *)0x0) {
              uStackY_290 = 3;
              pGVar5 = (GameApp *)func_0x00e899f0();
            }
            uStackY_290 = 4;
            pGVar17 = GameApp::GetGameMode(pGVar5,(void *)0x0);
            if (pGVar17 == (GameMode *)0x0) {
              uStackY_290 = 5;
              pGVar17 = (GameMode *)func_0x00e899f0();
            }
            uStackY_290 = 6;
            bVar3 = GameMode::IsTeamMode(pGVar17,(void *)0x0);
            if (bVar3) {
              uStackY_290 = 7;
              bVar3 = Player::IsSameTeam(pPStackY_2d8,*(Player **)(iStackY_2e8 + 0x40),(void *)0x0);
              if (bVar3) goto LAB_000e4d6a;
            }
          } while (pPStackY_2d8->isAiming == false);
LAB_000e4e46:
          unaff_r8 = (UnityEngine_Object *)0x0;
          uVar24 = 1;
          uStackY_2d4 = uStackY_2b4;
          uStackY_2d0 = uStackY_2b0;
          uStackY_2cc = uStackY_2ac;
          uStackY_2c8 = uStackY_2a8;
          uStackY_290 = 0xffffffff;
          iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
          if (iVar11 != 0) {
            uStackY_290 = 0xffffffff;
            func_0x00e97d9c(&uStackY_29c,0,*(undefined4 *)PTR_DAT_0127c314);
            uStackY_290 = 0xffffffff;
            (*(code *)*puStackY_298)(uStackY_29c);
            __Unwind_SjLj_Unregister(auStackY_294);
            return;
          }
        }
        iVar11 = -1;
        uStackY_290 = 0xffffffff;
        func_0x00e899f0();
      }
      uStackY_290 = 0xffffffff;
      func_0x00e899f0();
      uStackY_290 = 0xffffffff;
      func_0x000d4334(unaff_r8);
      uStackY_290 = 0xffffffff;
      uVar36 = __Unwind_SjLj_Resume();
      iVar21 = (int)((ulonglong)uVar36 >> 0x20);
      iStackY_304 = (int)pvVar9 + 0xe4ef8;
      iStackY_2f8 = extraout_r2 << 4;
      uStackY_2f4 = 0xe4ef5;
      pUStackY_310 = unaff_r8;
      puStackY_30c = unaff_r10;
      pWStackY_308 = __this_03;
      uStackY_300 = uVar24;
      iStackY_2fc = iVar11;
      if (cRam0141cca4 == '\0') {
        uVar4 = func_0x00e8e7f8(8,iVar21,iVar21 << 8);
        *(undefined4 *)PTR_DAT_0127c370 = uVar4;
        uVar4 = func_0x00e8e7f8(0x16b);
        *(undefined4 *)PTR_DAT_0127d288 = uVar4;
        uVar4 = func_0x00e8e7f8(0xe3);
        *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
        cRam0141cca4 = '\x01';
      }
      pGVar6 = *(GameWorld **)((int)uVar36 + 0x3c);
      if ((pGVar6 != (GameWorld *)0x0) &&
         (pSVar18 = GameWorld::GetEnemies(pGVar6,(void *)0x0),
         pSVar18 != (System_Collections_Hashtable *)0x0)) {
        func_0x00e97d5c(&uStackY_318,0x17,pSVar18);
        uVar4 = (*(code *)*puStackY_314)(uStackY_318);
        uVar39 = *(undefined4 *)PTR_DAT_0127c370;
        func_0x00e87108(uVar39);
        iVar11 = func_0x00e860a0(uVar39,uVar4);
        func_0x00e97d5c(&uStackY_318,0x1c,pSVar18);
        iVar21 = (*(code *)*puStackY_314)(uStackY_318);
        if (iVar21 != 0) {
          func_0x00e97d9c(&uStackY_318,3,*(undefined4 *)PTR_DAT_0127d288);
          (*(code *)*puStackY_314)(uStackY_318,iVar11,0);
          puVar2 = PTR_DAT_0127cac4;
          if (iVar11 != 0) {
            uVar24 = 0;
            while( true ) {
              if ((int)*(uint *)(iVar11 + 0xc) <= (int)uVar24) {
                return;
              }
              if (*(uint *)(iVar11 + 0xc) <= uVar24) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar4 = *(undefined4 *)(iVar11 + 0x10 + uVar24 * 4);
              func_0x00e97d5c(&uStackY_318,0x1e,pSVar18);
              piVar19 = (int *)(*(code *)*puStackY_314)(uStackY_318,uVar4);
              if (piVar19 == (int *)0x0) break;
              uVar22 = (uint)*(byte *)(*(int *)puVar2 + 0xa8);
              if (((*(byte *)(*piVar19 + 0xa8) < uVar22) ||
                  (*(int *)(*(int *)(*piVar19 + 0x58) + uVar22 * 4 + -4) != *(int *)puVar2)) ||
                 (piVar19 == (int *)0x0)) break;
              if ((char)piVar19[0x72] != '\0') {
                return;
              }
              uVar24 = uVar24 + 1;
            }
          }
        }
      }
      pWVar20 = (Weapon *)func_0x00e899f0();
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      pWVar20->lastAttackTime = extraout_r0_03;
      Weapon::SetLastAttackTimeShared(pWVar20,method_02);
      pWVar20->attacked = false;
      return;
    }
    UnityEngine.Renderer::set_enabled(pUVar12,false,(void *)0x0);
  }
  func_0x00e97d5c(&pUStack_60,5,iVar11);
  (*pUStack_5c->klass)(pUStack_60);
  return;
}
