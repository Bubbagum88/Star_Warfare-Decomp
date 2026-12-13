// AutoBow - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AutoBow__Init (AutoBow_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xac97c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoBow::Init(AutoBow *__this,Player *player,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  GameApp *pGVar7;
  GameWorld *pGVar8;
  UnityEngine_Camera *pUVar9;
  ThirdPersonStandardCameraScript *__this_02;
  UnityEngine_Transform *pUVar10;
  UnityEngine_AudioSource *x;
  Weapon *pWVar11;
  PlayerSkill *pPVar12;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  Player *__this_03;
  int iVar13;
  float extraout_r0_02;
  undefined4 *puVar14;
  System_String *pSVar15;
  UserState *pUVar16;
  void *pvVar17;
  AudioManager *__this_04;
  UnityEngine_Object *pUVar18;
  GameMode *pGVar19;
  Player *__this_05;
  Enemy *__this_06;
  NetworkManager *__this_07;
  System_Collections_Hashtable *pSVar20;
  int *piVar21;
  float extraout_r0_03;
  int iVar22;
  void *method_00;
  uint extraout_r3;
  int extraout_r3_00;
  uint uVar23;
  Player *pPVar24;
  System_String *str0;
  uint uVar25;
  Player *unaff_r8;
  Player *unaff_r10;
  UnityEngine_Object *unaff_r11;
  float fVar26;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined8 uVar27;
  UnityEngine_Vector2 __this_08;
  UnityEngine_Vector3 UVar28;
  undefined8 extraout_d1;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar33 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar34;
  UnityEngine_Vector3 UVar29;
  float extraout_s3_03;
  UnityEngine_Quaternion UVar35;
  undefined4 extraout_s3_04;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar38 [16];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  float extraout_s5_04;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float extraout_s7;
  undefined8 unaff_d8;
  Timer *pTVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Vector3 axis;
  undefined4 uStackY_358;
  undefined4 *puStackY_354;
  Player *pPStackY_350;
  Player *pPStackY_34c;
  UnityEngine_Object *pUStackY_348;
  void *pvStackY_344;
  uint uStackY_340;
  int iStackY_33c;
  UnityEngine_Texture ****ppppUStackY_338;
  undefined4 uStackY_334;
  undefined1 auStackY_330 [8];
  int iStackY_328;
  int *piStackY_324;
  undefined4 *puStackY_320;
  undefined4 *puStackY_31c;
  Player *pPStackY_318;
  undefined4 uStackY_314;
  undefined4 uStackY_310;
  undefined4 uStackY_30c;
  undefined4 uStackY_308;
  undefined4 uStackY_304;
  undefined4 uStackY_300;
  undefined4 uStackY_2fc;
  undefined4 uStackY_2f8;
  undefined4 uStackY_2f4;
  undefined4 uStackY_2f0;
  undefined4 uStackY_2ec;
  undefined4 uStackY_2e8;
  undefined4 uStackY_2e4;
  undefined4 uStackY_2e0;
  undefined4 uStackY_2dc;
  undefined4 *puStackY_2d8;
  undefined1 auStackY_2d4 [4];
  undefined4 uStackY_2d0;
  undefined *puStackY_2bc;
  undefined *puStackY_2b8;
  UnityEngine_Texture ****ppppUStackY_2b4;
  undefined *puStackY_2b0;
  undefined1 *puStackY_2ac;
  undefined8 uStackY_2a0;
  UnityEngine_Texture ***pppUStackY_23c;
  undefined4 uStackY_238;
  float fVar42;
  float fVar43;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar44;
  void *in_stack_fffffde8;
  undefined1 auStack_1f8 [20];
  UnityEngine_Transform *pUStack_1e4;
  void *apvStack_1e0 [4];
  UnityEngine_Transform UStack_1d0;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [12];
  undefined1 auStack_1a4 [16];
  UnityEngine_Transform UStack_194;
  Player *pPStack_180;
  UnityEngine_ReferenceData UStack_17c;
  float fStack_174;
  undefined1 auStack_170 [24];
  UnityEngine_Transform UStack_158;
  PlayerSkill *pPStack_148;
  float fStack_144;
  undefined4 uStack_140;
  undefined8 uStack_13c;
  undefined1 auStack_134 [12];
  UnityEngine_Transform UStack_128;
  undefined4 uStack_118;
  void *pvStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  undefined1 auStack_104 [24];
  void *pvStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [4];
  void *pvStack_dc;
  void *apvStack_d8 [2];
  UnityEngine_ReferenceData UStack_d0;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  UnityEngine_RaycastHit UStack_b8;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  Player *pPStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined4 *puStack_70;
  undefined8 uStack_6c;
  UnityEngine_Texture **ppUStack_4c;
  float fStack_48;
  undefined8 uStack_44;
  Weapon *pWStack_3c;
  UnityEngine_Texture *pUStack_38;
  UnityEngine_Texture *pUStack_34;
  undefined1 auStack_28 [8];
  UnityEngine_Shader *pUStack_20;
  UnityEngine_Shader *pUStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141c93c == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar6;
    uVar6 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar6;
    cRam0141c93c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 != (GameApp *)0x0) {
    pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
    __this->gameWorld = pGVar8;
    pUVar9 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if (pUVar9 != (UnityEngine_Camera *)0x0) {
      __this_02 = (ThirdPersonStandardCameraScript *)
                  UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)pUVar9,*(void **)PTR_DAT_0127ca88);
      __this->gameCamera = __this_02;
      if (__this_02 != (ThirdPersonStandardCameraScript *)0x0) {
        pUVar9 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this_02,(void *)0x0);
        __this->cameraComponent = pUVar9;
        if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          pUVar10 = ThirdPersonStandardCameraScript::get_CameraTransform
                              (__this->gameCamera,(void *)0x0);
          __this->cameraTransform = pUVar10;
          __this->player = player;
          __this->hitForce = 0.0;
          if (player != (Player *)0x0) {
            pUVar10 = Player::GetTransform(player,(void *)0x0);
            puVar1 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pUVar10 != (UnityEngine_Transform *)0x0) {
              pUVar10 = UnityEngine.Transform::Find
                                  (pUVar10,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 4),
                                   (void *)0x0);
              __this->weaponBoneTrans = pUVar10;
              Weapon::CreateGun((Weapon *)__this,(void *)0x0);
              if ((__this->gun != (UnityEngine_GameObject *)0x0) &&
                 (pUVar10 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0),
                 pUVar10 != (UnityEngine_Transform *)0x0)) {
                UnityEngine.Transform::set_parent(pUVar10,__this->weaponBoneTrans,(void *)0x0);
                if (__this->gun != (UnityEngine_GameObject *)0x0) {
                  x = UnityEngine.GameObject::get_audio(__this->gun,(void *)0x0);
                  __this->shootAudio = x;
                  UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                             (void *)0x0);
                  func_0x00e97d5c(&pUStack_1c,0x1c,__this);
                  fVar26 = (float)(*(code *)*puStack_18)(pUStack_1c);
                  pUVar10 = WeaponResourceConfig::GetWeaponGunFire
                                      ((void *)0x0,__this->gun,__this->gunID,(void *)0x0);
                  __this->gunfire = pUVar10;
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
  pWVar11 = (Weapon *)func_0x00e899f0();
  pUStack_20 = (UnityEngine_Shader *)0xb0b03;
  auStack_28._4_4_ = (UnityEngine_Shader *)(auStack_28 + 0x20);
  Weapon::DamageBoothByArmor(pWVar11,(void *)0x0);
  if (pWVar11->player != (Player *)0x0) {
    unaff_d8._0_4_ = pWVar11->damage;
    pPVar12 = Player::GetSkills(pWVar11->player,(void *)0x0);
    if (pPVar12 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar12,0x15,(void *)0x0);
      uVar40 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar40 = FloatVectorMult(unaff_d8,uVar40,2,0x20);
      pWVar11->damage = (float)uVar40;
      return;
    }
  }
  uVar40 = func_0x00e899f0();
  pPVar12 = (PlayerSkill *)((ulonglong)uVar40 >> 0x20);
  pUStack_34 = (UnityEngine_Texture *)0xb0b4f;
  uStack_44 = unaff_d8;
  pWStack_3c = pWVar11;
  pUStack_38 = (UnityEngine_Texture *)(auStack_28 + 4);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar40,pPVar12,(void *)0x0);
  if (pPVar12 != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(pPVar12,0x15,(void *)0x0);
    uVar40 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
    FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar40,2,0x20);
    return;
  }
  __this_03 = (Player *)func_0x00e899f0();
  fStack_48 = 1.014337e-39;
  uStack_6c = unaff_d8;
  ppUStack_4c = &pUStack_38;
  if (cRam0141c940 == '\0') {
    uVar6 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar6;
    uVar6 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar6;
    uVar6 = func_0x00e8f1d0(0x60e);
    *(undefined4 *)PTR_DAT_0127d48c = uVar6;
    uVar6 = func_0x00e8f1d0(0x463);
    cRam0141c940 = '\x01';
    *(undefined4 *)PTR_DAT_0127d3dc = uVar6;
  }
  UStack_b8.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_b8.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_b8.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_8c = 0.0;
  fStack_78 = 0.0;
  UStack_b8.m_Normal.y = 0.0;
  fStack_c0 = 0.0;
  fStack_c4 = 0.0;
  UStack_d0.instanceID = 0;
  UStack_d0.cachedPtr = (void *)0x0;
  fStack_7c = 0.0;
  UStack_b8.m_Point.x = 0.0;
  fStack_bc = 0.0;
  fStack_c8 = 0.0;
  UStack_b8.m_Normal.z = UStack_b8.m_Point.y;
  UStack_b8.m_FaceID = (int)UStack_b8.m_Point.z;
  UStack_b8.m_Distance = UStack_b8.m_Normal.x;
  UStack_b8.m_UV.x = UStack_b8.m_Point.y;
  UStack_b8.m_UV.y = UStack_b8.m_Point.z;
  UStack_b8.m_Collider = (UnityEngine_Collider *)UStack_b8.m_Normal.x;
  fStack_88 = UStack_b8.m_Point.y;
  fStack_84 = UStack_b8.m_Point.z;
  pPStack_80 = (Player *)UStack_b8.m_Normal.x;
  if (__this_03->defentOnebyOneScript != (Player *)0x0) {
    func_0x00e97d5c(&fStack_74,4);
    iVar13 = (*(code *)*puStack_70)(fStack_74);
    if (iVar13 != 1) {
      return;
    }
    if ((__this_03->defentOnebyOneScript != (Player *)0x0) &&
       (pPVar12 = Player::GetSkills(__this_03->defentOnebyOneScript,(void *)0x0),
       pPVar12 != (PlayerSkill *)0x0)) {
      PlayerSkill::GetSkill(pPVar12,0x1b,(void *)0x0);
      unaff_r11 = (UnityEngine_Object *)PTR_DAT_0127c980;
      iVar13 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)unaff_r11;
      }
      iVar22 = *(int *)(iVar13 + 0x50);
      if (extraout_r0_02 <= 0.0) {
        puVar14 = (undefined4 *)(iVar22 + 8);
      }
      else {
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar22 = *(int *)(*(int *)unaff_r11 + 0x50);
        }
        puVar14 = (undefined4 *)(iVar22 + 0x38);
      }
      if (*(bool *)&__this_03->playerObj != false) {
        return;
      }
      unaff_r8 = (Player *)*puVar14;
      pPVar24 = __this_03->defentOnebyOneScript;
      func_0x00e97d5c(&fStack_74,8,__this_03);
      pSVar15 = (System_String *)(*(code *)*puStack_70)(fStack_74);
      puVar1 = PTR_DAT_0127c380;
      fVar26 = extraout_s0;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        fVar26 = (float)func_0x00e97f1c();
      }
      pSVar15 = System.String::Concat((void *)0x0,(System_String *)unaff_r8,pSVar15,(void *)0x0);
      unaff_r10 = __this_03;
      if (pPVar24 != (Player *)0x0) {
        bVar5 = Player::AnimationPlayed(pPVar24,pSVar15,fVar26,(void *)0x3f000000);
        if (!bVar5) {
          iVar13 = *(int *)unaff_r11;
          unaff_r8 = __this_03->defentOnebyOneScript;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)unaff_r11;
          }
          str0 = *(System_String **)(*(int *)(iVar13 + 0x50) + 0xc);
          func_0x00e97d5c(&fStack_74,8,__this_03);
          pSVar15 = (System_String *)(*(code *)*puStack_70)(fStack_74);
          fVar26 = extraout_s0_00;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            fVar26 = (float)func_0x00e97f1c();
          }
          pSVar15 = System.String::Concat((void *)0x0,str0,pSVar15,(void *)0x0);
          if (unaff_r8 == (Player *)0x0) goto LAB_000b14ce;
          bVar5 = Player::AnimationPlayed(unaff_r8,pSVar15,fVar26,(void *)0x3f000000);
          if (!bVar5) {
            return;
          }
        }
        puVar1 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar7 != (GameApp *)0x0) &&
           (pUVar16 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar16 != (UserState *)0x0)) {
          UserState::UseEnegy(pUVar16,__this_03->maxCombo,(void *)0x0);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
            fStack_8c = 0.0;
          }
          else {
            _memset(&fStack_8c,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
          }
          if (__this_03->weaponList != (ThirdPersonStandardCameraScript *)0x0) {
            unaff_r10 = *(Player **)&__this_03->seatID;
            ThirdPersonStandardCameraScript::get_ReticlePosition
                      ((ThirdPersonStandardCameraScript *)apvStack_d8,__this_03->weaponList);
            unaff_d8._0_4_ = (float)apvStack_d8[0];
            iVar13 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            unaff_r8 = __this_03;
            if (__this_03->weaponList != (ThirdPersonStandardCameraScript *)0x0) {
              auVar30._0_8_ =
                   ThirdPersonStandardCameraScript::get_ReticlePosition
                             ((ThirdPersonStandardCameraScript *)auStack_e0,__this_03->weaponList);
              auVar30._8_8_ = extraout_d1;
              auVar31._4_12_ = auVar30._4_12_;
              auVar31._0_4_ = pvStack_dc;
              uVar40 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
              uStack_e8 = 0;
              pvStack_ec = (void *)0x0;
              auVar32._0_8_ = FloatVectorSub(uVar40,auVar31._0_8_,2,0x20);
              auVar32._8_8_ = extraout_d1;
              uStack_e4 = 0;
              UnityEngine.Vector3::_ctor
                        (auVar32._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_ec);
              if (unaff_r10 != (Player *)0x0) {
                unaff_r11 = (UnityEngine_Object *)0x0;
                UnityEngine.Camera::ScreenToWorldPoint
                          ((UnityEngine_Camera *)(auStack_104 + 0xc),auVar32._0_12_,unaff_r10);
                if (__this_03->weapon != (Weapon *)0x0) {
                  UVar28 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_104,__this_03->weapon);
                  b.y = (float)extraout_s4;
                  b.x = (float)extraout_s3;
                  b.z = extraout_s5;
                  UVar28 = UnityEngine.Vector3::op_Subtraction(&fStack_110,UVar28,b,(void *)0x0);
                  fStack_bc = fStack_108;
                  fStack_c4 = fStack_110;
                  fStack_c0 = fStack_10c;
                  UnityEngine.Vector3::get_normalized
                            (UVar28,&UStack_128.m_UnityRuntimeReferenceData.cachedPtr);
                  if (__this_03->weapon != (Weapon *)0x0) {
                    UVar28 = UnityEngine.Transform::get_position(&UStack_128,__this_03->weapon);
                    UVar28 = UnityEngine.Vector3::op_Multiply(auStack_134,UVar28,d,(void *)0x0);
                    b_00.y = (float)extraout_s4_00;
                    b_00.x = (float)extraout_s3_00;
                    b_00.z = extraout_s5_00;
                    auVar33._0_12_ =
                         UnityEngine.Vector3::op_Addition(&uStack_140,UVar28,b_00,(void *)0x0);
                    __this_00.m_Direction.z = (float)uStack_118;
                    __this_00.m_Direction.y =
                         (float)UStack_128.m_UnityRuntimeReferenceData.cachedPtr;
                    __this_00.m_Origin.y = (float)uStack_140;
                    __this_00.m_Origin.x = (float)&fStack_8c;
                    __this_00.m_Origin.z = (float)(undefined4)uStack_13c;
                    __this_00.m_Direction.x = (float)uStack_13c._4_4_;
                    UVar28.y = (float)b_00.y;
                    UVar28.x = (float)extraout_s3_01;
                    UVar28.z = b_00.z;
                    auVar33._12_4_ = extraout_s3_01;
                    UnityEngine.Ray::_ctor(__this_00,auVar33._0_12_,UVar28,pvStack_114);
                    fVar43 = fStack_78;
                    fVar42 = fStack_7c;
                    unaff_r10 = pPStack_80;
                    fVar26 = fStack_84;
                    puVar2 = PTR_DAT_0127cc1c;
                    iVar13 = *(int *)PTR_DAT_0127cc1c;
                    ray.m_Origin.y = fStack_88;
                    ray.m_Origin.x = fStack_8c;
                    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                      auVar33._0_4_ = func_0x00e97f1c();
                      auVar33._4_12_ = extraout_var;
                      iVar13 = *(int *)puVar2;
                    }
                    hitInfo = &UStack_b8;
                    iVar13 = *(int *)(iVar13 + 0x50);
                    unaff_r8 = (Player *)0x447a0000;
                    unaff_r11 = *(UnityEngine_Object **)(iVar13 + 0x10);
                    uVar6 = 0x447a0000;
                    uVar44 = 0;
                    pvVar17 = (void *)(1 << (*(uint *)(iVar13 + 0x24) & 0x1f) |
                                       1 << ((uint)unaff_r11 & 0x1f) |
                                       1 << (*(uint *)(iVar13 + 4) & 0x1f) |
                                       1 << (*(uint *)(iVar13 + 0xc) & 0x1f) |
                                       1 << (*(uint *)(iVar13 + 8) & 0x1f) |
                                      1 << (*(uint *)(iVar13 + 0x40) & 0x1f));
                    ray.m_Direction.y = fVar42;
                    ray.m_Direction.x = (float)unaff_r10;
                    ray.m_Direction.z = fVar43;
                    ray.m_Origin.z = fVar26;
                    pPVar24 = unaff_r10;
                    bVar5 = UnityEngine.Physics::Raycast
                                      ((void *)0x0,ray,hitInfo,auVar33._0_4_,0x447a0000,pvVar17);
                    if (bVar5) {
                      __this_01.m_Normal.z = fVar42;
                      __this_01.m_Normal.y = (float)pPVar24;
                      __this_01.m_FaceID = (int)fVar43;
                      __this_01.m_Distance = (float)hitInfo;
                      __this_01.m_UV.x = (float)uVar6;
                      __this_01.m_UV.y = (float)pvVar17;
                      __this_01.m_Collider = (UnityEngine_Collider *)uVar44;
                      __this_01.m_Point.y = (float)&UStack_b8;
                      __this_01.m_Point.x = (float)&UStack_158.m_UnityRuntimeReferenceData.cachedPtr
                      ;
                      __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                      __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                      UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffde8);
                    }
                    else {
                      if (__this_03->weapon == (Weapon *)0x0) goto LAB_000b14ce;
                      UnityEngine.Transform::TransformPoint
                                (&UStack_158,auVar33._0_4_,auVar33._4_4_,auVar33._8_4_,
                                 __this_03->weapon);
                      fStack_144 = (float)UStack_158.m_UnityRuntimeReferenceData.instanceID;
                      UStack_158.m_UnityRuntimeReferenceData.cachedPtr = UStack_158.klass;
                      pPStack_148 = UStack_158.monitor;
                    }
                    __this_03->speedBooth = fStack_144;
                    ((UnityEngine_Vector3 *)&__this_03->showDefentTimer)->x =
                         (float)UStack_158.m_UnityRuntimeReferenceData.cachedPtr;
                    __this_03->playerSkill = pPStack_148;
                    __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                    if (((__this_03->defentOnebyOneScript != (Player *)0x0) &&
                        (pUVar10 = Player::GetTransform(__this_03->defentOnebyOneScript,(void *)0x0)
                        , pUVar10 != (UnityEngine_Transform *)0x0)) &&
                       (UVar28 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)(auStack_170 + 0xc),pUVar10),
                       __this_04 != (AudioManager *)0x0)) {
                      AudioManager::PlaySoundAt
                                (__this_04,*(System_String **)PTR_DAT_0127d48c,UVar28,
                                 (void *)auStack_170._12_4_);
                      puVar4 = PTR_DAT_0127d3dc;
                      puVar3 = PTR_DAT_0127d25c;
                      puVar2 = PTR_DAT_0127c750;
                      unaff_d8._0_4_ = 5.0;
                      unaff_d8._4_4_ = 5.0;
                      pPVar24 = (Player *)0x0;
                      puVar14 = (undefined4 *)PTR_DAT_0127d370;
                      while (unaff_r8 = pPVar24,
                            __this_03->lastUpdateNearestPointTimer != (Timer *)0x0) {
                        UVar28 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)auStack_170,
                                            __this_03->lastUpdateNearestPointTimer);
                        b_01.y = (float)extraout_s4_01;
                        b_01.x = (float)extraout_s3_02;
                        b_01.z = extraout_s5_01;
                        UVar28 = UnityEngine.Vector3::op_Subtraction
                                           (&UStack_17c,UVar28,b_01,(void *)0x0);
                        fStack_c8 = fStack_174;
                        UStack_d0 = UStack_17c;
                        UnityEngine.Vector3::get_normalized
                                  (UVar28,&UStack_194.m_UnityRuntimeReferenceData.cachedPtr);
                        unaff_r10 = pPStack_180;
                        pUVar18 = UnityEngine.Resources::Load
                                            ((void *)0x0,*(System_String **)puVar4,(void *)0x0);
                        unaff_r11 = (UnityEngine_Object *)0x0;
                        if (pUVar18 != (UnityEngine_Object *)0x0) {
                          if (pUVar18->klass != *(void **)puVar2) {
                            pUVar18 = (UnityEngine_Object *)0x0;
                          }
                          unaff_r11 = pUVar18;
                        }
                        if (__this_03->lastUpdateNearestPointTimer == (Timer *)0x0) break;
                        UVar28 = UnityEngine.Transform::get_position
                                           (&UStack_194,__this_03->lastUpdateNearestPointTimer);
                        UVar34 = UnityEngine.Quaternion::LookRotation
                                           (auStack_1a4,UVar28,(void *)0x0);
                        UVar35.x = UVar34.w;
                        UVar35.y = (float)extraout_s4_02;
                        UVar35.w = (float)extraout_s6;
                        UVar35.z = (float)extraout_s5_02;
                        unaff_r11 = UnityEngine.Object::Instantiate
                                              ((void *)0x0,unaff_r11,UVar34._0_12_,UVar35,
                                               UStack_194.klass);
                        if (((unaff_r11 == (UnityEngine_Object *)0x0) ||
                            (unaff_r11->klass != *(void **)puVar2)) ||
                           (unaff_r11 == (UnityEngine_Object *)0x0)) break;
                        unaff_r10 = (Player *)
                                    UnityEngine.GameObject::get_transform
                                              ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
                        UVar29 = UnityEngine.Vector3::get_up(auStack_1b0,(void *)0x0);
                        uVar40 = FixedToFP(CONCAT44(pPVar24,pPVar24),0,0,0,0x20);
                        uVar40 = FloatVectorMult(uVar40,0x40a0000040a00000,2,0x20);
                        uVar27 = FloatVectorSub(0x40a0000040a00000,uVar40,2,0x20);
                        axis.z = extraout_s3_03;
                        axis.x = (float)SUB84(uVar27,4);
                        axis.y = UVar29.z;
                        UnityEngine.Quaternion::AngleAxis
                                  (auStack_1c0,(float)uVar27,axis,(void *)0x0);
                        pUVar10 = UnityEngine.GameObject::get_transform
                                            ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
                        unaff_r8 = (Player *)0x0;
                        if (pUVar10 == (UnityEngine_Transform *)0x0) break;
                        UVar35 = UnityEngine.Transform::get_rotation(&UStack_1d0,pUVar10);
                        UVar34.y = (float)extraout_s5_03;
                        UVar34.x = (float)extraout_s4_03;
                        UVar34.z = (float)extraout_s6_00;
                        UVar34.w = extraout_s7;
                        UVar34 = UnityEngine.Quaternion::op_Multiply
                                           (apvStack_1e0,UVar35,UVar34,(void *)0x0);
                        if (unaff_r10 == (Player *)0x0) break;
                        UnityEngine.Transform::set_rotation
                                  ((UnityEngine_Transform *)unaff_r10,UVar34,apvStack_1e0[0]);
                        unaff_r10 = (Player *)
                                    UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                              ((UnityEngine_GameObject *)unaff_r11,*(void **)puVar3)
                        ;
                        pUVar10 = UnityEngine.GameObject::get_transform
                                            ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
                        unaff_r8 = pPVar24;
                        if (pUVar10 == (UnityEngine_Transform *)0x0) break;
                        auVar36._0_12_ =
                             UnityEngine.Transform::get_forward
                                       ((UnityEngine_Transform *)(auStack_1f8 + 0xc),pUVar10);
                        auVar36._12_4_ = extraout_s3_04;
                        if (unaff_r10 == (Player *)0x0) break;
                        unaff_r10->mSpine = pUStack_1e4;
                        unaff_r10->playerSkill = (PlayerSkill *)auStack_1f8._12_4_;
                        unaff_r10->speedBooth = (float)auStack_1f8._16_4_;
                        unaff_r10->mArms = __this_03->bagUVOffsetScript;
                        unaff_r10->mWeapon = (UnityEngine_Transform *)__this_03->ikSolver;
                        unaff_r10->mHead = __this_03->mWeapon;
                        unaff_r10->powerCDTimer = (void *)0x41000000;
                        auVar37._4_12_ = auVar36._4_12_;
                        auVar37._0_4_ = (float)__this_03->bossCash;
                        uVar40 = FPToFixed(auVar37._0_8_,0,0,3,0x20);
                        unaff_r10->itemAssistEffectObj = (UnityEngine_GameObject *)uVar40;
                        ((UnityEngine_Vector3 *)&unaff_r10->showDefentTimer)->x = 1.82169e-44;
                        pTVar39 = (Timer *)((UnityEngine_Vector3 *)&__this_03->showDefentTimer)->x;
                        pUVar16 = (UserState *)__this_03->playerSkill;
                        unaff_r10->speed = (float)__this_03->speedBooth;
                        unaff_r10->lastUpdateNearestPointTimer = pTVar39;
                        unaff_r10->userState = pUVar16;
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar7 == (GameApp *)0x0) ||
                           (pUVar16 = GameApp::GetUserState(pGVar7,(void *)0x0),
                           pUVar16 == (UserState *)0x0)) break;
                        iVar13 = UserState::GetWeaponBagIndex
                                           (pUVar16,(Weapon *)__this_03,(void *)0x0);
                        *(char *)((int)&unaff_r10->monsterCash + 1) = (char)iVar13;
                        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar7 == (GameApp *)0x0) ||
                           (pGVar19 = GameApp::GetGameMode(pGVar7,(void *)0x0),
                           pGVar19 == (GameMode *)0x0)) break;
                        bVar5 = GameMode::IsVSMode(pGVar19,(void *)0x0);
                        if (bVar5) {
                          __this_05 = GetAimPlayer((AutoBow *)__this_03,method_00);
                          unaff_r10->defentScript = __this_05;
                          if (__this_05 != (Player *)0x0) {
                            Player::GetUserID(__this_05,(void *)0x0);
                          }
                        }
                        else {
                          __this_06 = GetAimEnemy((AutoBow *)__this_03,method_00);
                          unaff_r10->defentObj = (UnityEngine_GameObject *)__this_06;
                          if (__this_06 != (Enemy *)0x0) {
                            Enemy::get_EnemyID(__this_06,(void *)0x0);
                          }
                        }
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar7 == (GameApp *)0x0) ||
                           (pGVar19 = GameApp::GetGameMode(pGVar7,(void *)0x0),
                           pGVar19 == (GameMode *)0x0)) break;
                        bVar5 = GameMode::IsMultiPlayer(pGVar19,(void *)0x0);
                        if (bVar5) {
                          if (__this_03->lastUpdateNearestPointTimer == (Timer *)0x0) break;
                          UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)auStack_1f8,
                                     __this_03->lastUpdateNearestPointTimer);
                          unaff_r11 = (UnityEngine_Object *)unaff_r10->playerSkill;
                          unaff_r10 = (Player *)func_0x00e919f4(*puVar14);
                          auVar38._4_12_ = extraout_var_00;
                          auVar38._0_4_ = extraout_s0_01;
                          dir.x = extraout_var_00._8_4_;
                          dir.y = (float)extraout_s4_04;
                          dir.z = extraout_s5_04;
                          PlayerFireRocketRequest::_ctor
                                    ((PlayerFireRocketRequest *)unaff_r10,0xd,auVar38._0_12_,dir,
                                     auStack_1f8._0_4_,(void *)auStack_1f8._4_4_);
                          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar7 == (GameApp *)0x0) ||
                             (__this_07 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                             __this_07 == (NetworkManager *)0x0)) break;
                          NetworkManager::SendRequest(__this_07,unaff_r10,(void *)0x0);
                        }
                        pPVar24 = (Player *)((int)&pPVar24->klass + 1);
                        if (2 < (int)pPVar24) {
                          *(bool *)&__this_03->playerObj = true;
                          return;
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
LAB_000b14ce:
  iVar13 = func_0x00e899f0();
  uStackY_238 = 0xb14d3;
  puStackY_2ac = auStackY_330;
  pvVar17 = (void *)0x141c948;
  uVar25 = (uint)bRam0141c948;
  puStackY_2bc = PTR____gxx_personality_sj0_0127c070;
  puStackY_2b8 = &UNK_01258828;
  puStackY_2b0 = &UNK_000b172f;
  ppppUStackY_2b4 = &pppUStackY_23c;
  uStackY_2a0 = unaff_d8;
  pppUStackY_23c = &ppUStack_4c;
  __Unwind_SjLj_Register(auStackY_2d4);
  if (uVar25 == 0) {
    uVar25 = 0xffffffff;
    uStackY_2d0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uStackY_2d0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar6;
    uStackY_2d0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStackY_2d0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar6;
    uStackY_2d0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar6;
    uStackY_2d0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar6;
    bRam0141c948 = 1;
  }
  uStackY_2f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_2ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_2e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_2e0 = 0;
  uStackY_2e4 = 0;
  uStackY_2f4 = 0;
  if (*(GameWorld **)(iVar13 + 0x3c) != (GameWorld *)0x0) {
    uStackY_2d0 = 0xffffffff;
    iStackY_328 = iVar13;
    pvVar17 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar13 + 0x3c),(void *)0x0);
    uStackY_2d0 = 0xffffffff;
    uVar25 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uStackY_2d0 = 0xffffffff;
    iVar13 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar40 = FixedToFP(CONCAT44(uVar25,uVar25),0,0,0,0x20);
    uStackY_2d0 = 0xffffffff;
    uVar41 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
    __this_08 = (UnityEngine_Vector2)FloatVectorMult(uVar40,0x3f0000003f000000,2,0x20);
    uVar40 = FloatVectorMult(uVar41,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor
              (__this_08,(float)uVar40,(float)((ulonglong)uVar40 >> 0x20),&uStackY_2e4);
    if (pvVar17 != (void *)0x0) {
      uStackY_2d0 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_304,pvVar17);
      uStackY_2f4 = uStackY_304;
      uStackY_2f0 = uStackY_300;
      uStackY_2ec = uStackY_2fc;
      uStackY_2e8 = uStackY_2f8;
      puStackY_31c = (undefined4 *)PTR_DAT_0127cacc;
      puStackY_320 = (undefined4 *)PTR_DAT_0127cae0;
      piStackY_324 = (int *)PTR_DAT_0127cb14;
LAB_000b168a:
      do {
        do {
          uStackY_2d0 = 8;
          bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStackY_2f4,(void *)*puStackY_31c);
          if (!bVar5) {
            pPStackY_318 = (Player *)0x0;
            goto LAB_000b1766;
          }
          uStackY_2d0 = 9;
          pPStackY_318 = (Player *)
                         System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStackY_2f4,(void *)*puStackY_320);
        } while (pPStackY_318 == (Player *)0x0);
        if (((*(byte *)(*piStackY_324 + 0xad) & 1) != 0) && (*(int *)(*piStackY_324 + 0x60) == 0)) {
          uStackY_2d0 = 1;
          func_0x00e97f1c();
        }
        uStackY_2d0 = 2;
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar7 == (GameApp *)0x0) {
          uStackY_2d0 = 3;
          pGVar7 = (GameApp *)func_0x00e899f0();
        }
        uStackY_2d0 = 4;
        pGVar19 = GameApp::GetGameMode(pGVar7,(void *)0x0);
        if (pGVar19 == (GameMode *)0x0) {
          uStackY_2d0 = 5;
          pGVar19 = (GameMode *)func_0x00e899f0();
        }
        uStackY_2d0 = 6;
        bVar5 = GameMode::IsTeamMode(pGVar19,(void *)0x0);
        if (bVar5) {
          uStackY_2d0 = 7;
          bVar5 = Player::IsSameTeam(pPStackY_318,*(Player **)(iStackY_328 + 0x40),(void *)0x0);
          if (bVar5) goto LAB_000b168a;
        }
      } while (pPStackY_318->isAiming == false);
LAB_000b1766:
      unaff_r8 = (Player *)0x0;
      uVar25 = 1;
      uStackY_314 = uStackY_2f4;
      uStackY_310 = uStackY_2f0;
      uStackY_30c = uStackY_2ec;
      uStackY_308 = uStackY_2e8;
      uStackY_2d0 = 0xffffffff;
      iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar13 != 0) {
        uStackY_2d0 = 0xffffffff;
        func_0x00e97d9c(&uStackY_2dc,0,*(undefined4 *)PTR_DAT_0127c314);
        uStackY_2d0 = 0xffffffff;
        (*(code *)*puStackY_2d8)(uStackY_2dc);
        __Unwind_SjLj_Unregister(auStackY_2d4);
        return;
      }
    }
    iVar13 = -1;
    uStackY_2d0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_2d0 = 0xffffffff;
  func_0x00e899f0();
  uStackY_2d0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStackY_2d0 = 0xffffffff;
  uVar40 = __Unwind_SjLj_Resume();
  iVar22 = (int)((ulonglong)uVar40 >> 0x20);
  *(char *)(extraout_r3_00 + 0xc) = (char)pvVar17;
  uStackY_334 = 0xb1815;
  pPStackY_350 = unaff_r8;
  pPStackY_34c = unaff_r10;
  pUStackY_348 = unaff_r11;
  pvStackY_344 = pvVar17;
  uStackY_340 = uVar25;
  iStackY_33c = iVar13;
  ppppUStackY_338 = &pppUStackY_23c;
  if (cRam0141c944 == '\0') {
    uVar6 = func_0x00e8e7f8(8,iVar22,iVar22 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar6;
    uVar6 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    cRam0141c944 = '\x01';
  }
  pGVar8 = *(GameWorld **)((int)uVar40 + 0x3c);
  if ((pGVar8 != (GameWorld *)0x0) &&
     (pSVar20 = GameWorld::GetEnemies(pGVar8,(void *)0x0),
     pSVar20 != (System_Collections_Hashtable *)0x0)) {
    func_0x00e97d5c(&uStackY_358,0x17,pSVar20);
    uVar6 = (*(code *)*puStackY_354)(uStackY_358);
    uVar44 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar44);
    iVar13 = func_0x00e860a0(uVar44,uVar6);
    func_0x00e97d5c(&uStackY_358,0x1c,pSVar20);
    iVar22 = (*(code *)*puStackY_354)(uStackY_358);
    if (iVar22 != 0) {
      func_0x00e97d9c(&uStackY_358,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStackY_354)(uStackY_358,iVar13,0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar13 != 0) {
        uVar25 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar13 + 0xc) <= (int)uVar25) {
            return;
          }
          if (*(uint *)(iVar13 + 0xc) <= uVar25) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar6 = *(undefined4 *)(iVar13 + 0x10 + uVar25 * 4);
          func_0x00e97d5c(&uStackY_358,0x1e,pSVar20);
          piVar21 = (int *)(*(code *)*puStackY_354)(uStackY_358,uVar6);
          if (piVar21 == (int *)0x0) break;
          uVar23 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
          if (((*(byte *)(*piVar21 + 0xa8) < uVar23) ||
              (*(int *)(*(int *)(*piVar21 + 0x58) + uVar23 * 4 + -4) != *(int *)puVar1)) ||
             (piVar21 == (int *)0x0)) break;
          if ((char)piVar21[0x72] != '\0') {
            return;
          }
          uVar25 = uVar25 + 1;
        }
      }
    }
  }
  pWVar11 = (Weapon *)func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  pWVar11->lastAttackTime = extraout_r0_03;
  Weapon::SetLastAttackTimeShared(pWVar11,(void *)0x0);
  pWVar11->attacked = false;
  return;
}
