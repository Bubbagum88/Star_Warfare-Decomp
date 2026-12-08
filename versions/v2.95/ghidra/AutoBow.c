// AutoBow - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AutoBow___ctor (AutoBow_o* __this, const MethodInfo* method);
// RVA 0xac83c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoBow::_ctor(AutoBow *__this,void *method)

{
  __this->rocketFlySpeed = 22.0;
  Weapon::_ctor((Weapon *)__this,(void *)0x0);
  __this->maxCapacity = 9999;
  __this-><IsSelectedForBattle>k__BackingField = false;
  return;
}



// int32_t AutoBow__GetWeaponType (AutoBow_o* __this, const MethodInfo* method);
// RVA 0xac868

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AutoBow::GetWeaponType(AutoBow *__this,void *method)

{
  return 0xd;
}



// System_String_o* AutoBow__GetAnimationSuffix (AutoBow_o* __this, const MethodInfo* method);
// RVA 0xac86c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AutoBow::GetAnimationSuffix(AutoBow *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141c92c == '\x01') {
    return *(System_String **)PTR_DAT_0127d068;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x16a);
  *(System_String **)PTR_DAT_0127d068 = pSVar1;
  cRam0141c92c = 1;
  return pSVar1;
}



// System_String_o* AutoBow__GetAnimationSuffixAlter (AutoBow_o* __this, const MethodInfo* method);
// RVA 0xac8ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AutoBow::GetAnimationSuffixAlter(AutoBow *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141c930 == '\x01') {
    return *(System_String **)PTR_DAT_0127d068;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x16a);
  *(System_String **)PTR_DAT_0127d068 = pSVar1;
  cRam0141c930 = 1;
  return pSVar1;
}



// bool AutoBow__IsTypeOfLoopShootingWeapon (AutoBow_o* __this, const MethodInfo* method);
// RVA 0xac8ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AutoBow::IsTypeOfLoopShootingWeapon(AutoBow *__this,void *method)

{
  return false;
}



// int32_t AutoBow__get_BulletCount (AutoBow_o* __this, const MethodInfo* method);
// RVA 0xac8f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AutoBow::get_BulletCount(AutoBow *__this,void *method)

{
  int iVar1;
  
  if (cRam0141c934 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d11c;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x48e);
    *(int *)PTR_DAT_0127d11c = iVar1;
    cRam0141c934 = '\x01';
  }
  return **(int **)(iVar1 + 0x50);
}



// void AutoBow__set_BulletCount (AutoBow_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xac934

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoBow::set_BulletCount(AutoBow *__this,int value,void *method)

{
  int iVar1;
  
  if (cRam0141c938 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d11c;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x48e);
    *(int *)PTR_DAT_0127d11c = iVar1;
    cRam0141c938 = '\x01';
  }
  **(int **)(iVar1 + 0x50) = value;
  return;
}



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



// void AutoBow__DamageBoothByArmor (AutoBow_o* __this, const MethodInfo* method);
// RVA 0xacb04

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoBow::DamageBoothByArmor(AutoBow *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  PlayerSkill *pPVar6;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  Player *__this_02;
  undefined4 uVar7;
  int iVar8;
  float extraout_r0_02;
  undefined4 *puVar9;
  System_String *pSVar10;
  GameApp *pGVar11;
  UserState *pUVar12;
  void *pvVar13;
  AudioManager *__this_03;
  UnityEngine_Transform *pUVar14;
  UnityEngine_Object *pUVar15;
  GameMode *pGVar16;
  Player *__this_04;
  Enemy *__this_05;
  NetworkManager *__this_06;
  GameWorld *__this_07;
  System_Collections_Hashtable *pSVar17;
  int *piVar18;
  Weapon *__this_08;
  float extraout_r0_03;
  int iVar19;
  void *method_00;
  uint extraout_r3;
  int extraout_r3_00;
  uint uVar20;
  Player *pPVar21;
  System_String *str0;
  uint uVar22;
  Player *unaff_r8;
  Player *unaff_r10;
  UnityEngine_Object *unaff_r11;
  void **ppvVar23;
  float extraout_s0;
  float fVar24;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined8 uVar25;
  UnityEngine_Vector2 __this_09;
  UnityEngine_Vector3 UVar26;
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
  UnityEngine_Vector3 UVar27;
  float extraout_s3_03;
  UnityEngine_Quaternion UVar33;
  undefined4 extraout_s3_04;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar36 [16];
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
  Timer *pTVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Vector3 axis;
  undefined4 uStackY_338;
  undefined4 *puStackY_334;
  Player *pPStackY_330;
  Player *pPStackY_32c;
  UnityEngine_Object *pUStackY_328;
  void *pvStackY_324;
  uint uStackY_320;
  int iStackY_31c;
  void ****ppppvStackY_318;
  undefined4 uStackY_314;
  undefined1 auStackY_310 [8];
  int iStackY_308;
  int *piStackY_304;
  undefined4 *puStackY_300;
  undefined4 *puStackY_2fc;
  Player *pPStackY_2f8;
  undefined4 uStackY_2f4;
  undefined4 uStackY_2f0;
  undefined4 uStackY_2ec;
  undefined4 uStackY_2e8;
  undefined4 uStackY_2e4;
  undefined4 uStackY_2e0;
  undefined4 uStackY_2dc;
  undefined4 uStackY_2d8;
  undefined4 uStackY_2d4;
  undefined4 uStackY_2d0;
  undefined4 uStackY_2cc;
  undefined4 uStackY_2c8;
  undefined4 uStackY_2c4;
  undefined4 uStackY_2c0;
  undefined4 uStackY_2bc;
  undefined4 *puStackY_2b8;
  undefined1 auStackY_2b4 [4];
  undefined4 uStackY_2b0;
  undefined *puStackY_29c;
  undefined *puStackY_298;
  void ****ppppvStackY_294;
  undefined *puStackY_290;
  undefined1 *puStackY_28c;
  undefined1 auStackY_280 [8];
  void ***pppvStackY_220;
  undefined4 uStackY_21c;
  float fVar40;
  float fVar41;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar42;
  void *in_stack_fffffe04;
  undefined1 auStack_1dc [20];
  UnityEngine_Transform *pUStack_1c8;
  void *apvStack_1c4 [4];
  UnityEngine_Transform UStack_1b4;
  undefined1 auStack_1a4 [16];
  undefined1 auStack_194 [12];
  undefined1 auStack_188 [16];
  UnityEngine_Transform UStack_178;
  Player *pPStack_164;
  UnityEngine_ReferenceData UStack_160;
  float fStack_158;
  undefined1 auStack_154 [24];
  UnityEngine_Transform UStack_13c;
  PlayerSkill *pPStack_12c;
  float fStack_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  undefined1 auStack_118 [12];
  UnityEngine_Transform UStack_10c;
  undefined4 uStack_fc;
  void *pvStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  undefined1 auStack_e8 [24];
  void *pvStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_c4 [4];
  void *pvStack_c0;
  void *apvStack_bc [2];
  UnityEngine_ReferenceData UStack_b4;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  UnityEngine_RaycastHit UStack_9c;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  Player *pPStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined4 *puStack_54;
  undefined1 auStack_50 [8];
  void **ppvStack_30;
  float fStack_2c;
  UnityEngine_Texture UStack_28;
  UnityEngine_Texture *pUStack_18;
  
  Weapon::DamageBoothByArmor((Weapon *)__this,(void *)0x0);
  if (__this->player != (Player *)0x0) {
    unaff_d8._0_4_ = (void *)__this->damage;
    pPVar6 = Player::GetSkills(__this->player,(void *)0x0);
    if (pPVar6 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar6,0x15,(void *)0x0);
      uVar38 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar38 = FloatVectorMult(unaff_d8,uVar38,2,0x20);
      __this->damage = (float)uVar38;
      return;
    }
  }
  uVar38 = func_0x00e899f0();
  pPVar6 = (PlayerSkill *)((ulonglong)uVar38 >> 0x20);
  pUStack_18 = (UnityEngine_Texture *)0xb0b4f;
  ppvVar23 = &UStack_28.m_UnityRuntimeReferenceData.cachedPtr;
  UStack_28._0_8_ = unaff_d8;
  UStack_28.m_UnityRuntimeReferenceData.instanceID = (int)__this;
  UStack_28.m_UnityRuntimeReferenceData.cachedPtr = (UnityEngine_Texture *)(auStack_50 + 0x48);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar38,pPVar6,(void *)0x0);
  if (pPVar6 != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(pPVar6,0x15,(void *)0x0);
    uVar38 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
    FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar38,2,0x20);
    return;
  }
  __this_02 = (Player *)func_0x00e899f0();
  fStack_2c = 1.014337e-39;
  auStack_50 = (undefined1  [8])unaff_d8;
  ppvStack_30 = ppvVar23;
  if (cRam0141c940 == '\0') {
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
    uVar7 = func_0x00e8f1d0(0x463);
    cRam0141c940 = '\x01';
    *(undefined4 *)PTR_DAT_0127d3dc = uVar7;
  }
  UStack_9c.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_9c.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_9c.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_70 = 0.0;
  fStack_5c = 0.0;
  UStack_9c.m_Normal.y = 0.0;
  fStack_a4 = 0.0;
  fStack_a8 = 0.0;
  UStack_b4.instanceID = 0;
  UStack_b4.cachedPtr = (void *)0x0;
  fStack_60 = 0.0;
  UStack_9c.m_Point.x = 0.0;
  fStack_a0 = 0.0;
  fStack_ac = 0.0;
  UStack_9c.m_Normal.z = UStack_9c.m_Point.y;
  UStack_9c.m_FaceID = (int)UStack_9c.m_Point.z;
  UStack_9c.m_Distance = UStack_9c.m_Normal.x;
  UStack_9c.m_UV.x = UStack_9c.m_Point.y;
  UStack_9c.m_UV.y = UStack_9c.m_Point.z;
  UStack_9c.m_Collider = (UnityEngine_Collider *)UStack_9c.m_Normal.x;
  fStack_6c = UStack_9c.m_Point.y;
  fStack_68 = UStack_9c.m_Point.z;
  pPStack_64 = (Player *)UStack_9c.m_Normal.x;
  if (__this_02->defentOnebyOneScript != (Player *)0x0) {
    func_0x00e97d5c(&fStack_58,4);
    iVar8 = (*(code *)*puStack_54)(fStack_58);
    if (iVar8 != 1) {
      return;
    }
    if ((__this_02->defentOnebyOneScript != (Player *)0x0) &&
       (pPVar6 = Player::GetSkills(__this_02->defentOnebyOneScript,(void *)0x0),
       pPVar6 != (PlayerSkill *)0x0)) {
      PlayerSkill::GetSkill(pPVar6,0x1b,(void *)0x0);
      unaff_r11 = (UnityEngine_Object *)PTR_DAT_0127c980;
      iVar8 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)unaff_r11;
      }
      iVar19 = *(int *)(iVar8 + 0x50);
      if (extraout_r0_02 <= 0.0) {
        puVar9 = (undefined4 *)(iVar19 + 8);
      }
      else {
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar19 = *(int *)(*(int *)unaff_r11 + 0x50);
        }
        puVar9 = (undefined4 *)(iVar19 + 0x38);
      }
      if (*(bool *)&__this_02->playerObj != false) {
        return;
      }
      unaff_r8 = (Player *)*puVar9;
      pPVar21 = __this_02->defentOnebyOneScript;
      func_0x00e97d5c(&fStack_58,8,__this_02);
      pSVar10 = (System_String *)(*(code *)*puStack_54)(fStack_58);
      puVar1 = PTR_DAT_0127c380;
      fVar24 = extraout_s0;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        fVar24 = (float)func_0x00e97f1c();
      }
      pSVar10 = System.String::Concat((void *)0x0,(System_String *)unaff_r8,pSVar10,(void *)0x0);
      unaff_r10 = __this_02;
      if (pPVar21 != (Player *)0x0) {
        bVar5 = Player::AnimationPlayed(pPVar21,pSVar10,fVar24,(void *)0x3f000000);
        if (!bVar5) {
          iVar8 = *(int *)unaff_r11;
          unaff_r8 = __this_02->defentOnebyOneScript;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)unaff_r11;
          }
          str0 = *(System_String **)(*(int *)(iVar8 + 0x50) + 0xc);
          func_0x00e97d5c(&fStack_58,8,__this_02);
          pSVar10 = (System_String *)(*(code *)*puStack_54)(fStack_58);
          fVar24 = extraout_s0_00;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            fVar24 = (float)func_0x00e97f1c();
          }
          pSVar10 = System.String::Concat((void *)0x0,str0,pSVar10,(void *)0x0);
          if (unaff_r8 == (Player *)0x0) goto LAB_000b14ce;
          bVar5 = Player::AnimationPlayed(unaff_r8,pSVar10,fVar24,(void *)0x3f000000);
          if (!bVar5) {
            return;
          }
        }
        puVar1 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0)) {
          UserState::UseEnegy(pUVar12,__this_02->maxCombo,(void *)0x0);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
            fStack_70 = 0.0;
          }
          else {
            _memset(&fStack_70,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
          }
          if (__this_02->weaponList != (ThirdPersonStandardCameraScript *)0x0) {
            unaff_r10 = *(Player **)&__this_02->seatID;
            ThirdPersonStandardCameraScript::get_ReticlePosition
                      ((ThirdPersonStandardCameraScript *)apvStack_bc,__this_02->weaponList);
            unaff_d8._0_4_ = apvStack_bc[0];
            iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            unaff_r8 = __this_02;
            if (__this_02->weaponList != (ThirdPersonStandardCameraScript *)0x0) {
              auVar28._0_8_ =
                   ThirdPersonStandardCameraScript::get_ReticlePosition
                             ((ThirdPersonStandardCameraScript *)auStack_c4,__this_02->weaponList);
              auVar28._8_8_ = extraout_d1;
              auVar29._4_12_ = auVar28._4_12_;
              auVar29._0_4_ = pvStack_c0;
              uVar38 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
              uStack_cc = 0;
              pvStack_d0 = (void *)0x0;
              auVar30._0_8_ = FloatVectorSub(uVar38,auVar29._0_8_,2,0x20);
              auVar30._8_8_ = extraout_d1;
              uStack_c8 = 0;
              UnityEngine.Vector3::_ctor
                        (auVar30._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_d0);
              if (unaff_r10 != (Player *)0x0) {
                unaff_r11 = (UnityEngine_Object *)0x0;
                UnityEngine.Camera::ScreenToWorldPoint
                          ((UnityEngine_Camera *)(auStack_e8 + 0xc),auVar30._0_12_,unaff_r10);
                if (__this_02->weapon != (Weapon *)0x0) {
                  UVar26 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_e8,__this_02->weapon);
                  b.y = (float)extraout_s4;
                  b.x = (float)extraout_s3;
                  b.z = extraout_s5;
                  UVar26 = UnityEngine.Vector3::op_Subtraction(&fStack_f4,UVar26,b,(void *)0x0);
                  fStack_a0 = fStack_ec;
                  fStack_a8 = fStack_f4;
                  fStack_a4 = fStack_f0;
                  UnityEngine.Vector3::get_normalized
                            (UVar26,&UStack_10c.m_UnityRuntimeReferenceData.cachedPtr);
                  if (__this_02->weapon != (Weapon *)0x0) {
                    UVar26 = UnityEngine.Transform::get_position(&UStack_10c,__this_02->weapon);
                    UVar26 = UnityEngine.Vector3::op_Multiply(auStack_118,UVar26,d,(void *)0x0);
                    b_00.y = (float)extraout_s4_00;
                    b_00.x = (float)extraout_s3_00;
                    b_00.z = extraout_s5_00;
                    auVar31._0_12_ =
                         UnityEngine.Vector3::op_Addition(&uStack_124,UVar26,b_00,(void *)0x0);
                    __this_00.m_Direction.z = (float)uStack_fc;
                    __this_00.m_Direction.y =
                         (float)UStack_10c.m_UnityRuntimeReferenceData.cachedPtr;
                    __this_00.m_Origin.y = (float)uStack_124;
                    __this_00.m_Origin.x = (float)&fStack_70;
                    __this_00.m_Origin.z = (float)(undefined4)uStack_120;
                    __this_00.m_Direction.x = (float)uStack_120._4_4_;
                    UVar26.y = (float)b_00.y;
                    UVar26.x = (float)extraout_s3_01;
                    UVar26.z = b_00.z;
                    auVar31._12_4_ = extraout_s3_01;
                    UnityEngine.Ray::_ctor(__this_00,auVar31._0_12_,UVar26,pvStack_f8);
                    fVar41 = fStack_5c;
                    fVar40 = fStack_60;
                    unaff_r10 = pPStack_64;
                    fVar24 = fStack_68;
                    puVar2 = PTR_DAT_0127cc1c;
                    iVar8 = *(int *)PTR_DAT_0127cc1c;
                    ray.m_Origin.y = fStack_6c;
                    ray.m_Origin.x = fStack_70;
                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                      auVar31._0_4_ = func_0x00e97f1c();
                      auVar31._4_12_ = extraout_var;
                      iVar8 = *(int *)puVar2;
                    }
                    hitInfo = &UStack_9c;
                    iVar8 = *(int *)(iVar8 + 0x50);
                    unaff_r8 = (Player *)0x447a0000;
                    unaff_r11 = *(UnityEngine_Object **)(iVar8 + 0x10);
                    uVar7 = 0x447a0000;
                    uVar42 = 0;
                    pvVar13 = (void *)(1 << (*(uint *)(iVar8 + 0x24) & 0x1f) |
                                       1 << ((uint)unaff_r11 & 0x1f) |
                                       1 << (*(uint *)(iVar8 + 4) & 0x1f) |
                                       1 << (*(uint *)(iVar8 + 0xc) & 0x1f) |
                                       1 << (*(uint *)(iVar8 + 8) & 0x1f) |
                                      1 << (*(uint *)(iVar8 + 0x40) & 0x1f));
                    ray.m_Direction.y = fVar40;
                    ray.m_Direction.x = (float)unaff_r10;
                    ray.m_Direction.z = fVar41;
                    ray.m_Origin.z = fVar24;
                    pPVar21 = unaff_r10;
                    bVar5 = UnityEngine.Physics::Raycast
                                      ((void *)0x0,ray,hitInfo,auVar31._0_4_,0x447a0000,pvVar13);
                    if (bVar5) {
                      __this_01.m_Normal.z = fVar40;
                      __this_01.m_Normal.y = (float)pPVar21;
                      __this_01.m_FaceID = (int)fVar41;
                      __this_01.m_Distance = (float)hitInfo;
                      __this_01.m_UV.x = (float)uVar7;
                      __this_01.m_UV.y = (float)pvVar13;
                      __this_01.m_Collider = (UnityEngine_Collider *)uVar42;
                      __this_01.m_Point.y = (float)&UStack_9c;
                      __this_01.m_Point.x = (float)&UStack_13c.m_UnityRuntimeReferenceData.cachedPtr
                      ;
                      __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                      __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                      UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe04);
                    }
                    else {
                      if (__this_02->weapon == (Weapon *)0x0) goto LAB_000b14ce;
                      UnityEngine.Transform::TransformPoint
                                (&UStack_13c,auVar31._0_4_,auVar31._4_4_,auVar31._8_4_,
                                 __this_02->weapon);
                      fStack_128 = (float)UStack_13c.m_UnityRuntimeReferenceData.instanceID;
                      UStack_13c.m_UnityRuntimeReferenceData.cachedPtr = UStack_13c.klass;
                      pPStack_12c = UStack_13c.monitor;
                    }
                    __this_02->speedBooth = fStack_128;
                    ((UnityEngine_Vector3 *)&__this_02->showDefentTimer)->x =
                         (float)UStack_13c.m_UnityRuntimeReferenceData.cachedPtr;
                    __this_02->playerSkill = pPStack_12c;
                    __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                    if (((__this_02->defentOnebyOneScript != (Player *)0x0) &&
                        (pUVar14 = Player::GetTransform(__this_02->defentOnebyOneScript,(void *)0x0)
                        , pUVar14 != (UnityEngine_Transform *)0x0)) &&
                       (UVar26 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)(auStack_154 + 0xc),pUVar14),
                       __this_03 != (AudioManager *)0x0)) {
                      AudioManager::PlaySoundAt
                                (__this_03,*(System_String **)PTR_DAT_0127d48c,UVar26,
                                 (void *)auStack_154._12_4_);
                      puVar4 = PTR_DAT_0127d3dc;
                      puVar3 = PTR_DAT_0127d25c;
                      puVar2 = PTR_DAT_0127c750;
                      unaff_d8._0_4_ = (void *)0x40a00000;
                      unaff_d8._4_4_ = (void *)0x40a00000;
                      pPVar21 = (Player *)0x0;
                      puVar9 = (undefined4 *)PTR_DAT_0127d370;
                      while (unaff_r8 = pPVar21,
                            __this_02->lastUpdateNearestPointTimer != (Timer *)0x0) {
                        UVar26 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)auStack_154,
                                            __this_02->lastUpdateNearestPointTimer);
                        b_01.y = (float)extraout_s4_01;
                        b_01.x = (float)extraout_s3_02;
                        b_01.z = extraout_s5_01;
                        UVar26 = UnityEngine.Vector3::op_Subtraction
                                           (&UStack_160,UVar26,b_01,(void *)0x0);
                        fStack_ac = fStack_158;
                        UStack_b4 = UStack_160;
                        UnityEngine.Vector3::get_normalized
                                  (UVar26,&UStack_178.m_UnityRuntimeReferenceData.cachedPtr);
                        unaff_r10 = pPStack_164;
                        pUVar15 = UnityEngine.Resources::Load
                                            ((void *)0x0,*(System_String **)puVar4,(void *)0x0);
                        unaff_r11 = (UnityEngine_Object *)0x0;
                        if (pUVar15 != (UnityEngine_Object *)0x0) {
                          if (pUVar15->klass != *(void **)puVar2) {
                            pUVar15 = (UnityEngine_Object *)0x0;
                          }
                          unaff_r11 = pUVar15;
                        }
                        if (__this_02->lastUpdateNearestPointTimer == (Timer *)0x0) break;
                        UVar26 = UnityEngine.Transform::get_position
                                           (&UStack_178,__this_02->lastUpdateNearestPointTimer);
                        UVar32 = UnityEngine.Quaternion::LookRotation
                                           (auStack_188,UVar26,(void *)0x0);
                        UVar33.x = UVar32.w;
                        UVar33.y = (float)extraout_s4_02;
                        UVar33.w = (float)extraout_s6;
                        UVar33.z = (float)extraout_s5_02;
                        unaff_r11 = UnityEngine.Object::Instantiate
                                              ((void *)0x0,unaff_r11,UVar32._0_12_,UVar33,
                                               UStack_178.klass);
                        if (((unaff_r11 == (UnityEngine_Object *)0x0) ||
                            (unaff_r11->klass != *(void **)puVar2)) ||
                           (unaff_r11 == (UnityEngine_Object *)0x0)) break;
                        unaff_r10 = (Player *)
                                    UnityEngine.GameObject::get_transform
                                              ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
                        UVar27 = UnityEngine.Vector3::get_up(auStack_194,(void *)0x0);
                        uVar38 = FixedToFP(CONCAT44(pPVar21,pPVar21),0,0,0,0x20);
                        uVar38 = FloatVectorMult(uVar38,0x40a0000040a00000,2,0x20);
                        uVar25 = FloatVectorSub(0x40a0000040a00000,uVar38,2,0x20);
                        axis.z = extraout_s3_03;
                        axis.x = (float)SUB84(uVar25,4);
                        axis.y = UVar27.z;
                        UnityEngine.Quaternion::AngleAxis
                                  (auStack_1a4,(float)uVar25,axis,(void *)0x0);
                        pUVar14 = UnityEngine.GameObject::get_transform
                                            ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
                        unaff_r8 = (Player *)0x0;
                        if (pUVar14 == (UnityEngine_Transform *)0x0) break;
                        UVar33 = UnityEngine.Transform::get_rotation(&UStack_1b4,pUVar14);
                        UVar32.y = (float)extraout_s5_03;
                        UVar32.x = (float)extraout_s4_03;
                        UVar32.z = (float)extraout_s6_00;
                        UVar32.w = extraout_s7;
                        UVar32 = UnityEngine.Quaternion::op_Multiply
                                           (apvStack_1c4,UVar33,UVar32,(void *)0x0);
                        if (unaff_r10 == (Player *)0x0) break;
                        UnityEngine.Transform::set_rotation
                                  ((UnityEngine_Transform *)unaff_r10,UVar32,apvStack_1c4[0]);
                        unaff_r10 = (Player *)
                                    UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                              ((UnityEngine_GameObject *)unaff_r11,*(void **)puVar3)
                        ;
                        pUVar14 = UnityEngine.GameObject::get_transform
                                            ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
                        unaff_r8 = pPVar21;
                        if (pUVar14 == (UnityEngine_Transform *)0x0) break;
                        auVar34._0_12_ =
                             UnityEngine.Transform::get_forward
                                       ((UnityEngine_Transform *)(auStack_1dc + 0xc),pUVar14);
                        auVar34._12_4_ = extraout_s3_04;
                        if (unaff_r10 == (Player *)0x0) break;
                        unaff_r10->mSpine = pUStack_1c8;
                        unaff_r10->playerSkill = (PlayerSkill *)auStack_1dc._12_4_;
                        unaff_r10->speedBooth = (float)auStack_1dc._16_4_;
                        unaff_r10->mArms = __this_02->bagUVOffsetScript;
                        unaff_r10->mWeapon = (UnityEngine_Transform *)__this_02->ikSolver;
                        unaff_r10->mHead = __this_02->mWeapon;
                        unaff_r10->powerCDTimer = (void *)0x41000000;
                        auVar35._4_12_ = auVar34._4_12_;
                        auVar35._0_4_ = (float)__this_02->bossCash;
                        uVar38 = FPToFixed(auVar35._0_8_,0,0,3,0x20);
                        unaff_r10->itemAssistEffectObj = (UnityEngine_GameObject *)uVar38;
                        ((UnityEngine_Vector3 *)&unaff_r10->showDefentTimer)->x = 1.82169e-44;
                        pTVar37 = (Timer *)((UnityEngine_Vector3 *)&__this_02->showDefentTimer)->x;
                        pUVar12 = (UserState *)__this_02->playerSkill;
                        unaff_r10->speed = (float)__this_02->speedBooth;
                        unaff_r10->lastUpdateNearestPointTimer = pTVar37;
                        unaff_r10->userState = pUVar12;
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar11 == (GameApp *)0x0) ||
                           (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0),
                           pUVar12 == (UserState *)0x0)) break;
                        iVar8 = UserState::GetWeaponBagIndex
                                          (pUVar12,(Weapon *)__this_02,(void *)0x0);
                        *(char *)((int)&unaff_r10->monsterCash + 1) = (char)iVar8;
                        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar11 == (GameApp *)0x0) ||
                           (pGVar16 = GameApp::GetGameMode(pGVar11,(void *)0x0),
                           pGVar16 == (GameMode *)0x0)) break;
                        bVar5 = GameMode::IsVSMode(pGVar16,(void *)0x0);
                        if (bVar5) {
                          __this_04 = GetAimPlayer((AutoBow *)__this_02,method_00);
                          unaff_r10->defentScript = __this_04;
                          if (__this_04 != (Player *)0x0) {
                            Player::GetUserID(__this_04,(void *)0x0);
                          }
                        }
                        else {
                          __this_05 = GetAimEnemy((AutoBow *)__this_02,method_00);
                          unaff_r10->defentObj = (UnityEngine_GameObject *)__this_05;
                          if (__this_05 != (Enemy *)0x0) {
                            Enemy::get_EnemyID(__this_05,(void *)0x0);
                          }
                        }
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar11 == (GameApp *)0x0) ||
                           (pGVar16 = GameApp::GetGameMode(pGVar11,(void *)0x0),
                           pGVar16 == (GameMode *)0x0)) break;
                        bVar5 = GameMode::IsMultiPlayer(pGVar16,(void *)0x0);
                        if (bVar5) {
                          if (__this_02->lastUpdateNearestPointTimer == (Timer *)0x0) break;
                          UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)auStack_1dc,
                                     __this_02->lastUpdateNearestPointTimer);
                          unaff_r11 = (UnityEngine_Object *)unaff_r10->playerSkill;
                          unaff_r10 = (Player *)func_0x00e919f4(*puVar9);
                          auVar36._4_12_ = extraout_var_00;
                          auVar36._0_4_ = extraout_s0_01;
                          dir.x = extraout_var_00._8_4_;
                          dir.y = (float)extraout_s4_04;
                          dir.z = extraout_s5_04;
                          PlayerFireRocketRequest::_ctor
                                    ((PlayerFireRocketRequest *)unaff_r10,0xd,auVar36._0_12_,dir,
                                     auStack_1dc._0_4_,(void *)auStack_1dc._4_4_);
                          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar11 == (GameApp *)0x0) ||
                             (__this_06 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
                             __this_06 == (NetworkManager *)0x0)) break;
                          NetworkManager::SendRequest(__this_06,unaff_r10,(void *)0x0);
                        }
                        pPVar21 = (Player *)((int)&pPVar21->klass + 1);
                        if (2 < (int)pPVar21) {
                          *(bool *)&__this_02->playerObj = true;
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
  iVar8 = func_0x00e899f0();
  uStackY_21c = 0xb14d3;
  puStackY_28c = auStackY_310;
  pvVar13 = (void *)0x141c948;
  uVar22 = (uint)bRam0141c948;
  puStackY_29c = PTR____gxx_personality_sj0_0127c070;
  puStackY_298 = &UNK_01258828;
  puStackY_290 = &UNK_000b172f;
  ppppvStackY_294 = &pppvStackY_220;
  auStackY_280 = (undefined1  [8])unaff_d8;
  pppvStackY_220 = &ppvStack_30;
  __Unwind_SjLj_Register(auStackY_2b4);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStackY_2b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uStackY_2b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    uStackY_2b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStackY_2b0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    uStackY_2b0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    uStackY_2b0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    bRam0141c948 = 1;
  }
  uStackY_2d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_2cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_2c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_2c0 = 0;
  uStackY_2c4 = 0;
  uStackY_2d4 = 0;
  if (*(GameWorld **)(iVar8 + 0x3c) != (GameWorld *)0x0) {
    uStackY_2b0 = 0xffffffff;
    iStackY_308 = iVar8;
    pvVar13 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar8 + 0x3c),(void *)0x0);
    uStackY_2b0 = 0xffffffff;
    uVar22 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uStackY_2b0 = 0xffffffff;
    iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar38 = FixedToFP(CONCAT44(uVar22,uVar22),0,0,0,0x20);
    uStackY_2b0 = 0xffffffff;
    uVar39 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    __this_09 = (UnityEngine_Vector2)FloatVectorMult(uVar38,0x3f0000003f000000,2,0x20);
    uVar38 = FloatVectorMult(uVar39,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor
              (__this_09,(float)uVar38,(float)((ulonglong)uVar38 >> 0x20),&uStackY_2c4);
    if (pvVar13 != (void *)0x0) {
      uStackY_2b0 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_2e4,pvVar13);
      uStackY_2d4 = uStackY_2e4;
      uStackY_2d0 = uStackY_2e0;
      uStackY_2cc = uStackY_2dc;
      uStackY_2c8 = uStackY_2d8;
      puStackY_2fc = (undefined4 *)PTR_DAT_0127cacc;
      puStackY_300 = (undefined4 *)PTR_DAT_0127cae0;
      piStackY_304 = (int *)PTR_DAT_0127cb14;
LAB_000b168a:
      do {
        do {
          uStackY_2b0 = 8;
          bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStackY_2d4,(void *)*puStackY_2fc);
          if (!bVar5) {
            pPStackY_2f8 = (Player *)0x0;
            goto LAB_000b1766;
          }
          uStackY_2b0 = 9;
          pPStackY_2f8 = (Player *)
                         System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStackY_2d4,(void *)*puStackY_300);
        } while (pPStackY_2f8 == (Player *)0x0);
        if (((*(byte *)(*piStackY_304 + 0xad) & 1) != 0) && (*(int *)(*piStackY_304 + 0x60) == 0)) {
          uStackY_2b0 = 1;
          func_0x00e97f1c();
        }
        uStackY_2b0 = 2;
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar11 == (GameApp *)0x0) {
          uStackY_2b0 = 3;
          pGVar11 = (GameApp *)func_0x00e899f0();
        }
        uStackY_2b0 = 4;
        pGVar16 = GameApp::GetGameMode(pGVar11,(void *)0x0);
        if (pGVar16 == (GameMode *)0x0) {
          uStackY_2b0 = 5;
          pGVar16 = (GameMode *)func_0x00e899f0();
        }
        uStackY_2b0 = 6;
        bVar5 = GameMode::IsTeamMode(pGVar16,(void *)0x0);
        if (bVar5) {
          uStackY_2b0 = 7;
          bVar5 = Player::IsSameTeam(pPStackY_2f8,*(Player **)(iStackY_308 + 0x40),(void *)0x0);
          if (bVar5) goto LAB_000b168a;
        }
      } while (pPStackY_2f8->isAiming == false);
LAB_000b1766:
      unaff_r8 = (Player *)0x0;
      uVar22 = 1;
      uStackY_2f4 = uStackY_2d4;
      uStackY_2f0 = uStackY_2d0;
      uStackY_2ec = uStackY_2cc;
      uStackY_2e8 = uStackY_2c8;
      uStackY_2b0 = 0xffffffff;
      iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar8 != 0) {
        uStackY_2b0 = 0xffffffff;
        func_0x00e97d9c(&uStackY_2bc,0,*(undefined4 *)PTR_DAT_0127c314);
        uStackY_2b0 = 0xffffffff;
        (*(code *)*puStackY_2b8)(uStackY_2bc);
        __Unwind_SjLj_Unregister(auStackY_2b4);
        return;
      }
    }
    iVar8 = -1;
    uStackY_2b0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_2b0 = 0xffffffff;
  func_0x00e899f0();
  uStackY_2b0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStackY_2b0 = 0xffffffff;
  uVar38 = __Unwind_SjLj_Resume();
  iVar19 = (int)((ulonglong)uVar38 >> 0x20);
  *(char *)(extraout_r3_00 + 0xc) = (char)pvVar13;
  uStackY_314 = 0xb1815;
  pPStackY_330 = unaff_r8;
  pPStackY_32c = unaff_r10;
  pUStackY_328 = unaff_r11;
  pvStackY_324 = pvVar13;
  uStackY_320 = uVar22;
  iStackY_31c = iVar8;
  ppppvStackY_318 = &pppvStackY_220;
  if (cRam0141c944 == '\0') {
    uVar7 = func_0x00e8e7f8(8,iVar19,iVar19 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar7;
    uVar7 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    cRam0141c944 = '\x01';
  }
  __this_07 = *(GameWorld **)((int)uVar38 + 0x3c);
  if ((__this_07 != (GameWorld *)0x0) &&
     (pSVar17 = GameWorld::GetEnemies(__this_07,(void *)0x0),
     pSVar17 != (System_Collections_Hashtable *)0x0)) {
    func_0x00e97d5c(&uStackY_338,0x17,pSVar17);
    uVar7 = (*(code *)*puStackY_334)(uStackY_338);
    uVar42 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar42);
    iVar8 = func_0x00e860a0(uVar42,uVar7);
    func_0x00e97d5c(&uStackY_338,0x1c,pSVar17);
    iVar19 = (*(code *)*puStackY_334)(uStackY_338);
    if (iVar19 != 0) {
      func_0x00e97d9c(&uStackY_338,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStackY_334)(uStackY_338,iVar8,0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar8 != 0) {
        uVar22 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar8 + 0xc) <= (int)uVar22) {
            return;
          }
          if (*(uint *)(iVar8 + 0xc) <= uVar22) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar7 = *(undefined4 *)(iVar8 + 0x10 + uVar22 * 4);
          func_0x00e97d5c(&uStackY_338,0x1e,pSVar17);
          piVar18 = (int *)(*(code *)*puStackY_334)(uStackY_338,uVar7);
          if (piVar18 == (int *)0x0) break;
          uVar20 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
          if (((*(byte *)(*piVar18 + 0xa8) < uVar20) ||
              (*(int *)(*(int *)(*piVar18 + 0x58) + uVar20 * 4 + -4) != *(int *)puVar1)) ||
             (piVar18 == (int *)0x0)) break;
          if ((char)piVar18[0x72] != '\0') {
            return;
          }
          uVar22 = uVar22 + 1;
        }
      }
    }
  }
  __this_08 = (Weapon *)func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_08->lastAttackTime = extraout_r0_03;
  Weapon::SetLastAttackTimeShared(__this_08,(void *)0x0);
  __this_08->attacked = false;
  return;
}



// float AutoBow__GetDamageAfterBoothByArmor (AutoBow_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xacb50

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AutoBow::GetDamageAfterBoothByArmor(AutoBow *__this,PlayerSkill *skill,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  Player *__this_02;
  undefined4 uVar6;
  int iVar7;
  PlayerSkill *__this_03;
  float extraout_r0_01;
  undefined4 *puVar8;
  System_String *pSVar9;
  GameApp *pGVar10;
  UserState *pUVar11;
  void *pvVar12;
  AudioManager *__this_04;
  UnityEngine_Transform *pUVar13;
  UnityEngine_Object *pUVar14;
  GameMode *pGVar15;
  Player *__this_05;
  Enemy *__this_06;
  NetworkManager *__this_07;
  GameWorld *__this_08;
  System_Collections_Hashtable *pSVar16;
  int *piVar17;
  Weapon *__this_09;
  float extraout_r0_02;
  int iVar18;
  void *method_00;
  uint extraout_r3;
  int extraout_r3_00;
  uint uVar19;
  Player *pPVar20;
  System_String *str0;
  uint uVar21;
  Player *unaff_r8;
  Player *unaff_r10;
  UnityEngine_Object *unaff_r11;
  float extraout_s0;
  float fVar22;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  undefined8 uVar23;
  UnityEngine_Vector2 __this_10;
  UnityEngine_Vector3 UVar24;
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
  UnityEngine_Vector3 UVar25;
  float extraout_s3_03;
  UnityEngine_Quaternion UVar31;
  undefined4 extraout_s3_04;
  undefined1 auVar32 [16];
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
  Timer *pTVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Vector3 axis;
  undefined4 uStackY_328;
  undefined4 *puStackY_324;
  Player *pPStackY_320;
  Player *pPStackY_31c;
  UnityEngine_Object *pUStackY_318;
  void *pvStackY_314;
  uint uStackY_310;
  int iStackY_30c;
  float **ppfStackY_308;
  undefined4 uStackY_304;
  undefined1 auStackY_300 [8];
  int iStackY_2f8;
  int *piStackY_2f4;
  undefined4 *puStackY_2f0;
  undefined4 *puStackY_2ec;
  Player *pPStackY_2e8;
  undefined4 uStackY_2e4;
  undefined4 uStackY_2e0;
  undefined4 uStackY_2dc;
  undefined4 uStackY_2d8;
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
  undefined4 *puStackY_2a8;
  undefined1 auStackY_2a4 [4];
  undefined4 uStackY_2a0;
  undefined *puStackY_28c;
  undefined *puStackY_288;
  float **ppfStackY_284;
  undefined *puStackY_280;
  undefined1 *puStackY_27c;
  undefined8 uStackY_270;
  float *pfStackY_20c;
  undefined4 uStackY_208;
  float fVar40;
  float fVar41;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar42;
  void *in_stack_fffffe18;
  undefined1 auStack_1c8 [20];
  UnityEngine_Transform *pUStack_1b4;
  void *apvStack_1b0 [4];
  UnityEngine_Transform UStack_1a0;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [12];
  undefined1 auStack_174 [16];
  UnityEngine_Transform UStack_164;
  Player *pPStack_150;
  UnityEngine_ReferenceData UStack_14c;
  float fStack_144;
  undefined1 auStack_140 [24];
  UnityEngine_Transform UStack_128;
  PlayerSkill *pPStack_118;
  float fStack_114;
  undefined4 uStack_110;
  undefined8 uStack_10c;
  undefined1 auStack_104 [12];
  UnityEngine_Transform UStack_f8;
  undefined4 uStack_e8;
  void *pvStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  undefined1 auStack_d4 [24];
  void *pvStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [4];
  void *pvStack_ac;
  void *apvStack_a8 [2];
  UnityEngine_ReferenceData UStack_a0;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  UnityEngine_RaycastHit UStack_88;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  Player *pPStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 *puStack_40;
  float fStack_1c;
  undefined4 uStack_18;
  
  Weapon::GetDamageAfterBoothByArmor((Weapon *)__this,skill,(void *)0x0);
  if (skill != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(skill,0x15,(void *)0x0);
    uVar38 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
    uVar38 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar38,2,0x20);
    return (float)uVar38;
  }
  __this_02 = (Player *)func_0x00e899f0();
  uStack_18 = 1.014337e-39;
  fStack_1c = (float)((int)register0x00000054 + -8);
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
  UStack_88.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_88.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_88.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_5c = 0.0;
  fStack_48 = 0.0;
  UStack_88.m_Normal.y = 0.0;
  fStack_90 = 0.0;
  fStack_94 = 0.0;
  UStack_a0.instanceID = 0;
  UStack_a0.cachedPtr = (void *)0x0;
  fStack_4c = 0.0;
  UStack_88.m_Point.x = 0.0;
  fStack_8c = 0.0;
  fStack_98 = 0.0;
  UStack_88.m_Normal.z = UStack_88.m_Point.y;
  UStack_88.m_FaceID = (int)UStack_88.m_Point.z;
  UStack_88.m_Distance = UStack_88.m_Normal.x;
  UStack_88.m_UV.x = UStack_88.m_Point.y;
  UStack_88.m_UV.y = UStack_88.m_Point.z;
  UStack_88.m_Collider = (UnityEngine_Collider *)UStack_88.m_Normal.x;
  fStack_58 = UStack_88.m_Point.y;
  fStack_54 = UStack_88.m_Point.z;
  pPStack_50 = (Player *)UStack_88.m_Normal.x;
  if (__this_02->defentOnebyOneScript != (Player *)0x0) {
    func_0x00e97d5c(&fStack_44,4);
    iVar7 = (*(code *)*puStack_40)(fStack_44);
    if (iVar7 != 1) {
      return extraout_s0;
    }
    if ((__this_02->defentOnebyOneScript != (Player *)0x0) &&
       (__this_03 = Player::GetSkills(__this_02->defentOnebyOneScript,(void *)0x0),
       __this_03 != (PlayerSkill *)0x0)) {
      PlayerSkill::GetSkill(__this_03,0x1b,(void *)0x0);
      unaff_r11 = (UnityEngine_Object *)PTR_DAT_0127c980;
      iVar7 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)unaff_r11;
      }
      iVar18 = *(int *)(iVar7 + 0x50);
      fVar22 = extraout_r0_01;
      if (extraout_r0_01 <= 0.0) {
        puVar8 = (undefined4 *)(iVar18 + 8);
      }
      else {
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          fVar22 = (float)func_0x00e97f1c();
          iVar18 = *(int *)(*(int *)unaff_r11 + 0x50);
        }
        puVar8 = (undefined4 *)(iVar18 + 0x38);
      }
      if (*(bool *)&__this_02->playerObj != false) {
        return fVar22;
      }
      unaff_r8 = (Player *)*puVar8;
      pPVar20 = __this_02->defentOnebyOneScript;
      func_0x00e97d5c(&fStack_44,8,__this_02);
      pSVar9 = (System_String *)(*(code *)*puStack_40)(fStack_44);
      puVar1 = PTR_DAT_0127c380;
      fVar22 = extraout_s0_00;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        fVar22 = (float)func_0x00e97f1c();
      }
      pSVar9 = System.String::Concat((void *)0x0,(System_String *)unaff_r8,pSVar9,(void *)0x0);
      unaff_r10 = __this_02;
      if (pPVar20 != (Player *)0x0) {
        bVar5 = Player::AnimationPlayed(pPVar20,pSVar9,fVar22,(void *)0x3f000000);
        if (!bVar5) {
          iVar7 = *(int *)unaff_r11;
          unaff_r8 = __this_02->defentOnebyOneScript;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)unaff_r11;
          }
          str0 = *(System_String **)(*(int *)(iVar7 + 0x50) + 0xc);
          func_0x00e97d5c(&fStack_44,8,__this_02);
          pSVar9 = (System_String *)(*(code *)*puStack_40)(fStack_44);
          fVar22 = extraout_s0_01;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            fVar22 = (float)func_0x00e97f1c();
          }
          pSVar9 = System.String::Concat((void *)0x0,str0,pSVar9,(void *)0x0);
          if (unaff_r8 == (Player *)0x0) goto LAB_000b14ce;
          bVar5 = Player::AnimationPlayed(unaff_r8,pSVar9,fVar22,(void *)0x3f000000);
          if (!bVar5) {
            return fVar22;
          }
        }
        puVar1 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar10 != (GameApp *)0x0) &&
           (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0), pUVar11 != (UserState *)0x0)) {
          UserState::UseEnegy(pUVar11,__this_02->maxCombo,(void *)0x0);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
            fStack_5c = 0.0;
          }
          else {
            _memset(&fStack_5c,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
          }
          if (__this_02->weaponList != (ThirdPersonStandardCameraScript *)0x0) {
            unaff_r10 = *(Player **)&__this_02->seatID;
            ThirdPersonStandardCameraScript::get_ReticlePosition
                      ((ThirdPersonStandardCameraScript *)apvStack_a8,__this_02->weaponList);
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),apvStack_a8[0]);
            iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            unaff_r8 = __this_02;
            if (__this_02->weaponList != (ThirdPersonStandardCameraScript *)0x0) {
              auVar26._0_8_ =
                   ThirdPersonStandardCameraScript::get_ReticlePosition
                             ((ThirdPersonStandardCameraScript *)auStack_b0,__this_02->weaponList);
              auVar26._8_8_ = extraout_d1;
              auVar27._4_12_ = auVar26._4_12_;
              auVar27._0_4_ = pvStack_ac;
              uVar38 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              uStack_b8 = 0;
              pvStack_bc = (void *)0x0;
              auVar28._0_8_ = FloatVectorSub(uVar38,auVar27._0_8_,2,0x20);
              auVar28._8_8_ = extraout_d1;
              uStack_b4 = 0;
              UnityEngine.Vector3::_ctor
                        (auVar28._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_bc);
              if (unaff_r10 != (Player *)0x0) {
                unaff_r11 = (UnityEngine_Object *)0x0;
                UnityEngine.Camera::ScreenToWorldPoint
                          ((UnityEngine_Camera *)(auStack_d4 + 0xc),auVar28._0_12_,unaff_r10);
                if (__this_02->weapon != (Weapon *)0x0) {
                  UVar24 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_d4,__this_02->weapon);
                  b.y = (float)extraout_s4;
                  b.x = (float)extraout_s3;
                  b.z = extraout_s5;
                  UVar24 = UnityEngine.Vector3::op_Subtraction(&fStack_e0,UVar24,b,(void *)0x0);
                  fStack_8c = fStack_d8;
                  fStack_94 = fStack_e0;
                  fStack_90 = fStack_dc;
                  UnityEngine.Vector3::get_normalized
                            (UVar24,&UStack_f8.m_UnityRuntimeReferenceData.cachedPtr);
                  if (__this_02->weapon != (Weapon *)0x0) {
                    UVar24 = UnityEngine.Transform::get_position(&UStack_f8,__this_02->weapon);
                    UVar24 = UnityEngine.Vector3::op_Multiply(auStack_104,UVar24,d,(void *)0x0);
                    b_00.y = (float)extraout_s4_00;
                    b_00.x = (float)extraout_s3_00;
                    b_00.z = extraout_s5_00;
                    auVar29._0_12_ =
                         UnityEngine.Vector3::op_Addition(&uStack_110,UVar24,b_00,(void *)0x0);
                    __this_00.m_Direction.z = (float)uStack_e8;
                    __this_00.m_Direction.y = (float)UStack_f8.m_UnityRuntimeReferenceData.cachedPtr
                    ;
                    __this_00.m_Origin.y = (float)uStack_110;
                    __this_00.m_Origin.x = (float)&fStack_5c;
                    __this_00.m_Origin.z = (float)(undefined4)uStack_10c;
                    __this_00.m_Direction.x = (float)uStack_10c._4_4_;
                    UVar24.y = (float)b_00.y;
                    UVar24.x = (float)extraout_s3_01;
                    UVar24.z = b_00.z;
                    auVar29._12_4_ = extraout_s3_01;
                    UnityEngine.Ray::_ctor(__this_00,auVar29._0_12_,UVar24,pvStack_e4);
                    fVar41 = fStack_48;
                    fVar40 = fStack_4c;
                    unaff_r10 = pPStack_50;
                    fVar22 = fStack_54;
                    puVar2 = PTR_DAT_0127cc1c;
                    iVar7 = *(int *)PTR_DAT_0127cc1c;
                    ray.m_Origin.y = fStack_58;
                    ray.m_Origin.x = fStack_5c;
                    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                      auVar29._0_4_ = func_0x00e97f1c();
                      auVar29._4_12_ = extraout_var;
                      iVar7 = *(int *)puVar2;
                    }
                    hitInfo = &UStack_88;
                    iVar7 = *(int *)(iVar7 + 0x50);
                    unaff_r8 = (Player *)0x447a0000;
                    unaff_r11 = *(UnityEngine_Object **)(iVar7 + 0x10);
                    uVar6 = 0x447a0000;
                    uVar42 = 0;
                    pvVar12 = (void *)(1 << (*(uint *)(iVar7 + 0x24) & 0x1f) |
                                       1 << ((uint)unaff_r11 & 0x1f) |
                                       1 << (*(uint *)(iVar7 + 4) & 0x1f) |
                                       1 << (*(uint *)(iVar7 + 0xc) & 0x1f) |
                                       1 << (*(uint *)(iVar7 + 8) & 0x1f) |
                                      1 << (*(uint *)(iVar7 + 0x40) & 0x1f));
                    ray.m_Direction.y = fVar40;
                    ray.m_Direction.x = (float)unaff_r10;
                    ray.m_Direction.z = fVar41;
                    ray.m_Origin.z = fVar22;
                    pPVar20 = unaff_r10;
                    bVar5 = UnityEngine.Physics::Raycast
                                      ((void *)0x0,ray,hitInfo,auVar29._0_4_,0x447a0000,pvVar12);
                    if (bVar5) {
                      __this_01.m_Normal.z = fVar40;
                      __this_01.m_Normal.y = (float)pPVar20;
                      __this_01.m_FaceID = (int)fVar41;
                      __this_01.m_Distance = (float)hitInfo;
                      __this_01.m_UV.x = (float)uVar6;
                      __this_01.m_UV.y = (float)pvVar12;
                      __this_01.m_Collider = (UnityEngine_Collider *)uVar42;
                      __this_01.m_Point.y = (float)&UStack_88;
                      __this_01.m_Point.x = (float)&UStack_128.m_UnityRuntimeReferenceData.cachedPtr
                      ;
                      __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                      __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                      UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe18);
                    }
                    else {
                      if (__this_02->weapon == (Weapon *)0x0) goto LAB_000b14ce;
                      UnityEngine.Transform::TransformPoint
                                (&UStack_128,auVar29._0_4_,auVar29._4_4_,auVar29._8_4_,
                                 __this_02->weapon);
                      fStack_114 = (float)UStack_128.m_UnityRuntimeReferenceData.instanceID;
                      UStack_128.m_UnityRuntimeReferenceData.cachedPtr = UStack_128.klass;
                      pPStack_118 = UStack_128.monitor;
                    }
                    __this_02->speedBooth = fStack_114;
                    ((UnityEngine_Vector3 *)&__this_02->showDefentTimer)->x =
                         (float)UStack_128.m_UnityRuntimeReferenceData.cachedPtr;
                    __this_02->playerSkill = pPStack_118;
                    __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                    if (((__this_02->defentOnebyOneScript != (Player *)0x0) &&
                        (pUVar13 = Player::GetTransform(__this_02->defentOnebyOneScript,(void *)0x0)
                        , pUVar13 != (UnityEngine_Transform *)0x0)) &&
                       (UVar24 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)(auStack_140 + 0xc),pUVar13),
                       __this_04 != (AudioManager *)0x0)) {
                      AudioManager::PlaySoundAt
                                (__this_04,*(System_String **)PTR_DAT_0127d48c,UVar24,
                                 (void *)auStack_140._12_4_);
                      puVar4 = PTR_DAT_0127d3dc;
                      puVar3 = PTR_DAT_0127d25c;
                      puVar2 = PTR_DAT_0127c750;
                      unaff_d8 = 0x40a0000040a00000;
                      pPVar20 = (Player *)0x0;
                      puVar8 = (undefined4 *)PTR_DAT_0127d370;
                      while (unaff_r8 = pPVar20,
                            __this_02->lastUpdateNearestPointTimer != (Timer *)0x0) {
                        UVar24 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)auStack_140,
                                            __this_02->lastUpdateNearestPointTimer);
                        b_01.y = (float)extraout_s4_01;
                        b_01.x = (float)extraout_s3_02;
                        b_01.z = extraout_s5_01;
                        UVar24 = UnityEngine.Vector3::op_Subtraction
                                           (&UStack_14c,UVar24,b_01,(void *)0x0);
                        fStack_98 = fStack_144;
                        UStack_a0 = UStack_14c;
                        UnityEngine.Vector3::get_normalized
                                  (UVar24,&UStack_164.m_UnityRuntimeReferenceData.cachedPtr);
                        unaff_r10 = pPStack_150;
                        pUVar14 = UnityEngine.Resources::Load
                                            ((void *)0x0,*(System_String **)puVar4,(void *)0x0);
                        unaff_r11 = (UnityEngine_Object *)0x0;
                        if (pUVar14 != (UnityEngine_Object *)0x0) {
                          if (pUVar14->klass != *(void **)puVar2) {
                            pUVar14 = (UnityEngine_Object *)0x0;
                          }
                          unaff_r11 = pUVar14;
                        }
                        if (__this_02->lastUpdateNearestPointTimer == (Timer *)0x0) break;
                        UVar24 = UnityEngine.Transform::get_position
                                           (&UStack_164,__this_02->lastUpdateNearestPointTimer);
                        UVar30 = UnityEngine.Quaternion::LookRotation
                                           (auStack_174,UVar24,(void *)0x0);
                        UVar31.x = UVar30.w;
                        UVar31.y = (float)extraout_s4_02;
                        UVar31.w = (float)extraout_s6;
                        UVar31.z = (float)extraout_s5_02;
                        unaff_r11 = UnityEngine.Object::Instantiate
                                              ((void *)0x0,unaff_r11,UVar30._0_12_,UVar31,
                                               UStack_164.klass);
                        if (((unaff_r11 == (UnityEngine_Object *)0x0) ||
                            (unaff_r11->klass != *(void **)puVar2)) ||
                           (unaff_r11 == (UnityEngine_Object *)0x0)) break;
                        unaff_r10 = (Player *)
                                    UnityEngine.GameObject::get_transform
                                              ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
                        UVar25 = UnityEngine.Vector3::get_up(auStack_180,(void *)0x0);
                        uVar38 = FixedToFP(CONCAT44(pPVar20,pPVar20),0,0,0,0x20);
                        uVar38 = FloatVectorMult(uVar38,0x40a0000040a00000,2,0x20);
                        uVar23 = FloatVectorSub(0x40a0000040a00000,uVar38,2,0x20);
                        axis.z = extraout_s3_03;
                        axis.x = (float)SUB84(uVar23,4);
                        axis.y = UVar25.z;
                        UnityEngine.Quaternion::AngleAxis
                                  (auStack_190,(float)uVar23,axis,(void *)0x0);
                        pUVar13 = UnityEngine.GameObject::get_transform
                                            ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
                        unaff_r8 = (Player *)0x0;
                        if (pUVar13 == (UnityEngine_Transform *)0x0) break;
                        UVar31 = UnityEngine.Transform::get_rotation(&UStack_1a0,pUVar13);
                        UVar30.y = (float)extraout_s5_03;
                        UVar30.x = (float)extraout_s4_03;
                        UVar30.z = (float)extraout_s6_00;
                        UVar30.w = extraout_s7;
                        UVar30 = UnityEngine.Quaternion::op_Multiply
                                           (apvStack_1b0,UVar31,UVar30,(void *)0x0);
                        if (unaff_r10 == (Player *)0x0) break;
                        UnityEngine.Transform::set_rotation
                                  ((UnityEngine_Transform *)unaff_r10,UVar30,apvStack_1b0[0]);
                        unaff_r10 = (Player *)
                                    UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                              ((UnityEngine_GameObject *)unaff_r11,*(void **)puVar3)
                        ;
                        pUVar13 = UnityEngine.GameObject::get_transform
                                            ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
                        unaff_r8 = pPVar20;
                        if (pUVar13 == (UnityEngine_Transform *)0x0) break;
                        auVar32._0_12_ =
                             UnityEngine.Transform::get_forward
                                       ((UnityEngine_Transform *)(auStack_1c8 + 0xc),pUVar13);
                        auVar32._12_4_ = extraout_s3_04;
                        if (unaff_r10 == (Player *)0x0) break;
                        unaff_r10->mSpine = pUStack_1b4;
                        unaff_r10->playerSkill = (PlayerSkill *)auStack_1c8._12_4_;
                        unaff_r10->speedBooth = (float)auStack_1c8._16_4_;
                        unaff_r10->mArms = __this_02->bagUVOffsetScript;
                        unaff_r10->mWeapon = (UnityEngine_Transform *)__this_02->ikSolver;
                        unaff_r10->mHead = __this_02->mWeapon;
                        unaff_r10->powerCDTimer = (void *)0x41000000;
                        auVar33._4_12_ = auVar32._4_12_;
                        auVar33._0_4_ = (float)__this_02->bossCash;
                        auVar34._8_8_ = auVar32._8_8_;
                        auVar34._0_8_ = FPToFixed(auVar33._0_8_,0,0,3,0x20);
                        unaff_r10->itemAssistEffectObj = (UnityEngine_GameObject *)auVar34._0_8_;
                        ((UnityEngine_Vector3 *)&unaff_r10->showDefentTimer)->x = 1.82169e-44;
                        pTVar37 = (Timer *)((UnityEngine_Vector3 *)&__this_02->showDefentTimer)->x;
                        pUVar11 = (UserState *)__this_02->playerSkill;
                        unaff_r10->speed = (float)__this_02->speedBooth;
                        unaff_r10->lastUpdateNearestPointTimer = pTVar37;
                        unaff_r10->userState = pUVar11;
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          auVar34._0_4_ = func_0x00e97f1c();
                          auVar34._4_12_ = extraout_var_00;
                        }
                        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar10 == (GameApp *)0x0) ||
                           (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0),
                           pUVar11 == (UserState *)0x0)) break;
                        iVar7 = UserState::GetWeaponBagIndex
                                          (pUVar11,(Weapon *)__this_02,(void *)0x0);
                        *(char *)((int)&unaff_r10->monsterCash + 1) = (char)iVar7;
                        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar10 == (GameApp *)0x0) ||
                           (pGVar15 = GameApp::GetGameMode(pGVar10,(void *)0x0),
                           pGVar15 == (GameMode *)0x0)) break;
                        bVar5 = GameMode::IsVSMode(pGVar15,(void *)0x0);
                        if (bVar5) {
                          __this_05 = GetAimPlayer((AutoBow *)__this_02,method_00);
                          unaff_r10->defentScript = __this_05;
                          if (__this_05 != (Player *)0x0) {
                            Player::GetUserID(__this_05,(void *)0x0);
                          }
                        }
                        else {
                          __this_06 = GetAimEnemy((AutoBow *)__this_02,method_00);
                          unaff_r10->defentObj = (UnityEngine_GameObject *)__this_06;
                          if (__this_06 != (Enemy *)0x0) {
                            Enemy::get_EnemyID(__this_06,(void *)0x0);
                          }
                        }
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          auVar34._0_4_ = func_0x00e97f1c();
                          auVar34._4_12_ = extraout_var_01;
                        }
                        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar10 == (GameApp *)0x0) ||
                           (pGVar15 = GameApp::GetGameMode(pGVar10,(void *)0x0),
                           pGVar15 == (GameMode *)0x0)) break;
                        bVar5 = GameMode::IsMultiPlayer(pGVar15,(void *)0x0);
                        fVar22 = auVar34._0_4_;
                        if (bVar5) {
                          if (__this_02->lastUpdateNearestPointTimer == (Timer *)0x0) break;
                          UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)auStack_1c8,
                                     __this_02->lastUpdateNearestPointTimer);
                          unaff_r11 = (UnityEngine_Object *)unaff_r10->playerSkill;
                          unaff_r10 = (Player *)func_0x00e919f4(*puVar8);
                          auVar35._4_12_ = extraout_var_02;
                          auVar35._0_4_ = extraout_s0_02;
                          dir.x = extraout_var_02._8_4_;
                          dir.y = (float)extraout_s4_04;
                          dir.z = extraout_s5_04;
                          auVar36._0_12_ = auVar35._0_12_;
                          auVar36._12_4_ = dir.x;
                          PlayerFireRocketRequest::_ctor
                                    ((PlayerFireRocketRequest *)unaff_r10,0xd,auVar36._0_12_,dir,
                                     auStack_1c8._0_4_,(void *)auStack_1c8._4_4_);
                          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                            auVar36._0_4_ = func_0x00e97f1c();
                            auVar36._4_12_ = extraout_var_03;
                          }
                          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar10 == (GameApp *)0x0) ||
                             (__this_07 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
                             __this_07 == (NetworkManager *)0x0)) break;
                          NetworkManager::SendRequest(__this_07,unaff_r10,(void *)0x0);
                          fVar22 = auVar36._0_4_;
                        }
                        pPVar20 = (Player *)((int)&pPVar20->klass + 1);
                        if (2 < (int)pPVar20) {
                          *(bool *)&__this_02->playerObj = true;
                          return fVar22;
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
  iVar7 = func_0x00e899f0();
  uStackY_208 = 0xb14d3;
  puStackY_27c = auStackY_300;
  pvVar12 = (void *)0x141c948;
  uVar21 = (uint)bRam0141c948;
  puStackY_28c = PTR____gxx_personality_sj0_0127c070;
  puStackY_288 = &UNK_01258828;
  puStackY_280 = &UNK_000b172f;
  ppfStackY_284 = &pfStackY_20c;
  uStackY_270 = unaff_d8;
  pfStackY_20c = &fStack_1c;
  __Unwind_SjLj_Register(auStackY_2a4);
  if (uVar21 == 0) {
    uVar21 = 0xffffffff;
    uStackY_2a0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uStackY_2a0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar6;
    uStackY_2a0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStackY_2a0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar6;
    uStackY_2a0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar6;
    uStackY_2a0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar6;
    bRam0141c948 = 1;
  }
  uStackY_2c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_2bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_2b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_2b0 = 0;
  uStackY_2b4 = 0;
  uStackY_2c4 = 0;
  if (*(GameWorld **)(iVar7 + 0x3c) != (GameWorld *)0x0) {
    uStackY_2a0 = 0xffffffff;
    iStackY_2f8 = iVar7;
    pvVar12 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar7 + 0x3c),(void *)0x0);
    uStackY_2a0 = 0xffffffff;
    uVar21 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uStackY_2a0 = 0xffffffff;
    iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar38 = FixedToFP(CONCAT44(uVar21,uVar21),0,0,0,0x20);
    uStackY_2a0 = 0xffffffff;
    uVar39 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
    __this_10 = (UnityEngine_Vector2)FloatVectorMult(uVar38,0x3f0000003f000000,2,0x20);
    uVar38 = FloatVectorMult(uVar39,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor
              (__this_10,(float)uVar38,(float)((ulonglong)uVar38 >> 0x20),&uStackY_2b4);
    if (pvVar12 != (void *)0x0) {
      uStackY_2a0 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_2d4,pvVar12);
      uStackY_2c4 = uStackY_2d4;
      uStackY_2c0 = uStackY_2d0;
      uStackY_2bc = uStackY_2cc;
      uStackY_2b8 = uStackY_2c8;
      puStackY_2ec = (undefined4 *)PTR_DAT_0127cacc;
      puStackY_2f0 = (undefined4 *)PTR_DAT_0127cae0;
      piStackY_2f4 = (int *)PTR_DAT_0127cb14;
LAB_000b168a:
      do {
        do {
          uStackY_2a0 = 8;
          bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStackY_2c4,(void *)*puStackY_2ec);
          if (!bVar5) {
            pPStackY_2e8 = (Player *)0x0;
            goto LAB_000b1766;
          }
          uStackY_2a0 = 9;
          pPStackY_2e8 = (Player *)
                         System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStackY_2c4,(void *)*puStackY_2f0);
        } while (pPStackY_2e8 == (Player *)0x0);
        if (((*(byte *)(*piStackY_2f4 + 0xad) & 1) != 0) && (*(int *)(*piStackY_2f4 + 0x60) == 0)) {
          uStackY_2a0 = 1;
          func_0x00e97f1c();
        }
        uStackY_2a0 = 2;
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 == (GameApp *)0x0) {
          uStackY_2a0 = 3;
          pGVar10 = (GameApp *)func_0x00e899f0();
        }
        uStackY_2a0 = 4;
        pGVar15 = GameApp::GetGameMode(pGVar10,(void *)0x0);
        if (pGVar15 == (GameMode *)0x0) {
          uStackY_2a0 = 5;
          pGVar15 = (GameMode *)func_0x00e899f0();
        }
        uStackY_2a0 = 6;
        bVar5 = GameMode::IsTeamMode(pGVar15,(void *)0x0);
        if (bVar5) {
          uStackY_2a0 = 7;
          bVar5 = Player::IsSameTeam(pPStackY_2e8,*(Player **)(iStackY_2f8 + 0x40),(void *)0x0);
          if (bVar5) goto LAB_000b168a;
        }
      } while (pPStackY_2e8->isAiming == false);
LAB_000b1766:
      unaff_r8 = (Player *)0x0;
      uVar21 = 1;
      uStackY_2e4 = uStackY_2c4;
      uStackY_2e0 = uStackY_2c0;
      uStackY_2dc = uStackY_2bc;
      uStackY_2d8 = uStackY_2b8;
      uStackY_2a0 = 0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar7 != 0) {
        uStackY_2a0 = 0xffffffff;
        func_0x00e97d9c(&uStackY_2ac,0,*(undefined4 *)PTR_DAT_0127c314);
        uStackY_2a0 = 0xffffffff;
        (*(code *)*puStackY_2a8)(uStackY_2ac);
        fVar22 = (float)__Unwind_SjLj_Unregister(auStackY_2a4);
        return fVar22;
      }
    }
    iVar7 = -1;
    uStackY_2a0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_2a0 = 0xffffffff;
  func_0x00e899f0();
  uStackY_2a0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStackY_2a0 = 0xffffffff;
  uVar38 = __Unwind_SjLj_Resume();
  iVar18 = (int)((ulonglong)uVar38 >> 0x20);
  *(char *)(extraout_r3_00 + 0xc) = (char)pvVar12;
  uStackY_304 = 0xb1815;
  pPStackY_320 = unaff_r8;
  pPStackY_31c = unaff_r10;
  pUStackY_318 = unaff_r11;
  pvStackY_314 = pvVar12;
  uStackY_310 = uVar21;
  iStackY_30c = iVar7;
  ppfStackY_308 = &pfStackY_20c;
  if (cRam0141c944 == '\0') {
    uVar6 = func_0x00e8e7f8(8,iVar18,iVar18 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar6;
    uVar6 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    cRam0141c944 = '\x01';
  }
  __this_08 = *(GameWorld **)((int)uVar38 + 0x3c);
  if ((__this_08 != (GameWorld *)0x0) &&
     (pSVar16 = GameWorld::GetEnemies(__this_08,(void *)0x0),
     pSVar16 != (System_Collections_Hashtable *)0x0)) {
    func_0x00e97d5c(&uStackY_328,0x17,pSVar16);
    uVar6 = (*(code *)*puStackY_324)(uStackY_328);
    uVar42 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar42);
    iVar7 = func_0x00e860a0(uVar42,uVar6);
    func_0x00e97d5c(&uStackY_328,0x1c,pSVar16);
    iVar18 = (*(code *)*puStackY_324)(uStackY_328);
    if (iVar18 != 0) {
      func_0x00e97d9c(&uStackY_328,3,*(undefined4 *)PTR_DAT_0127d288);
      fVar22 = (float)(*(code *)*puStackY_324)(uStackY_328,iVar7,0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar7 != 0) {
        uVar21 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar7 + 0xc) <= (int)uVar21) {
            return fVar22;
          }
          if (*(uint *)(iVar7 + 0xc) <= uVar21) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar6 = *(undefined4 *)(iVar7 + 0x10 + uVar21 * 4);
          func_0x00e97d5c(&uStackY_328,0x1e,pSVar16);
          piVar17 = (int *)(*(code *)*puStackY_324)(uStackY_328,uVar6);
          if (piVar17 == (int *)0x0) break;
          uVar19 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
          if (((*(byte *)(*piVar17 + 0xa8) < uVar19) ||
              (*(int *)(*(int *)(*piVar17 + 0x58) + uVar19 * 4 + -4) != *(int *)puVar1)) ||
             (piVar17 == (int *)0x0)) break;
          if ((char)piVar17[0x72] != '\0') {
            return extraout_s0_03;
          }
          uVar21 = uVar21 + 1;
          fVar22 = extraout_s0_03;
        }
      }
    }
  }
  __this_09 = (Weapon *)func_0x00e899f0();
  fVar22 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_09->lastAttackTime = extraout_r0_02;
  Weapon::SetLastAttackTimeShared(__this_09,(void *)0x0);
  __this_09->attacked = false;
  return fVar22;
}



// void AutoBow__Loop (AutoBow_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xacb90

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoBow::Loop(AutoBow *__this,float deltaTime,void *method)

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
  int iVar7;
  PlayerSkill *__this_02;
  float extraout_r0;
  undefined4 *puVar8;
  System_String *pSVar9;
  GameApp *pGVar10;
  UserState *pUVar11;
  void *pvVar12;
  AudioManager *__this_03;
  UnityEngine_Transform *pUVar13;
  UnityEngine_Object *pUVar14;
  GameMode *pGVar15;
  Player *__this_04;
  Enemy *__this_05;
  NetworkManager *__this_06;
  GameWorld *__this_07;
  System_Collections_Hashtable *pSVar16;
  int *piVar17;
  Weapon *__this_08;
  float extraout_r0_00;
  int iVar18;
  void *method_00;
  uint extraout_r3;
  int extraout_r3_00;
  uint uVar19;
  Player *pPVar20;
  System_String *str0;
  uint uVar21;
  Player *unaff_r8;
  AutoBow *unaff_r10;
  UnityEngine_Object *unaff_r11;
  float extraout_s0;
  float fVar22;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined8 uVar23;
  UnityEngine_Vector2 __this_09;
  UnityEngine_Vector3 UVar24;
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
  UnityEngine_Vector3 UVar25;
  float extraout_s3_03;
  UnityEngine_Quaternion UVar31;
  undefined4 extraout_s3_04;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar34 [16];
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
  undefined8 uVar35;
  UnityEngine_GameObject *pUVar36;
  undefined8 uVar37;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Vector3 axis;
  undefined4 uStackY_308;
  undefined4 *puStackY_304;
  Player *pPStackY_300;
  AutoBow *pAStackY_2fc;
  UnityEngine_Object *pUStackY_2f8;
  void *pvStackY_2f4;
  uint uStackY_2f0;
  int iStackY_2ec;
  int *piStackY_2e8;
  undefined4 uStackY_2e4;
  undefined1 auStackY_2e0 [8];
  int iStackY_2d8;
  int *piStackY_2d4;
  undefined4 *puStackY_2d0;
  undefined4 *puStackY_2cc;
  Player *pPStackY_2c8;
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
  undefined4 uStackY_298;
  undefined4 uStackY_294;
  undefined4 uStackY_290;
  undefined4 uStackY_28c;
  undefined4 *puStackY_288;
  undefined1 auStackY_284 [4];
  undefined4 uStackY_280;
  undefined *puStackY_26c;
  undefined *puStackY_268;
  int *piStackY_264;
  undefined *puStackY_260;
  undefined1 *puStackY_25c;
  undefined8 uStackY_250;
  int aiStackY_1f8 [2];
  AutoBow *pAVar38;
  float fVar39;
  float fVar40;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar41;
  void *in_stack_fffffe2c;
  undefined1 auStack_1b4 [20];
  int iStack_1a0;
  void *apvStack_19c [4];
  UnityEngine_Transform UStack_18c;
  undefined1 auStack_17c [16];
  undefined1 auStack_16c [12];
  undefined1 auStack_160 [16];
  UnityEngine_Transform UStack_150;
  AutoBow *pAStack_13c;
  UnityEngine_ReferenceData UStack_138;
  float fStack_130;
  undefined1 auStack_12c [24];
  UnityEngine_Transform UStack_114;
  void *pvStack_104;
  float fStack_100;
  undefined4 uStack_fc;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [12];
  UnityEngine_Transform UStack_e4;
  undefined4 uStack_d4;
  void *pvStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  undefined1 auStack_c0 [24];
  void *pvStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_9c [4];
  void *pvStack_98;
  void *apvStack_94 [2];
  UnityEngine_ReferenceData UStack_8c;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  UnityEngine_RaycastHit UStack_74;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  AutoBow *pAStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  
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
  UStack_74.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_74.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_74.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_48 = 0.0;
  fStack_34 = 0.0;
  UStack_74.m_Normal.y = 0.0;
  fStack_7c = 0.0;
  fStack_80 = 0.0;
  UStack_8c.instanceID = 0;
  UStack_8c.cachedPtr = (void *)0x0;
  fStack_38 = 0.0;
  UStack_74.m_Point.x = 0.0;
  fStack_78 = 0.0;
  fStack_84 = 0.0;
  UStack_74.m_Normal.z = UStack_74.m_Point.y;
  UStack_74.m_FaceID = (int)UStack_74.m_Point.z;
  UStack_74.m_Distance = UStack_74.m_Normal.x;
  UStack_74.m_UV.x = UStack_74.m_Point.y;
  UStack_74.m_UV.y = UStack_74.m_Point.z;
  UStack_74.m_Collider = (UnityEngine_Collider *)UStack_74.m_Normal.x;
  fStack_44 = UStack_74.m_Point.y;
  fStack_40 = UStack_74.m_Point.z;
  pAStack_3c = (AutoBow *)UStack_74.m_Normal.x;
  if (__this->player != (Player *)0x0) {
    func_0x00e97d5c(&fStack_30,4);
    iVar7 = (*(code *)*uStack_2c)(fStack_30);
    if (iVar7 != 1) {
      return;
    }
    if ((__this->player != (Player *)0x0) &&
       (__this_02 = Player::GetSkills(__this->player,(void *)0x0), __this_02 != (PlayerSkill *)0x0))
    {
      PlayerSkill::GetSkill(__this_02,0x1b,(void *)0x0);
      unaff_r11 = (UnityEngine_Object *)PTR_DAT_0127c980;
      iVar7 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)unaff_r11;
      }
      iVar18 = *(int *)(iVar7 + 0x50);
      if (extraout_r0 <= 0.0) {
        puVar8 = (undefined4 *)(iVar18 + 8);
      }
      else {
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar18 = *(int *)(*(int *)unaff_r11 + 0x50);
        }
        puVar8 = (undefined4 *)(iVar18 + 0x38);
      }
      if (__this->attacked != false) {
        return;
      }
      unaff_r8 = (Player *)*puVar8;
      pPVar20 = __this->player;
      func_0x00e97d5c(&fStack_30,8,__this);
      pSVar9 = (System_String *)(*(code *)*uStack_2c)(fStack_30);
      puVar1 = PTR_DAT_0127c380;
      fVar22 = extraout_s0;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        fVar22 = (float)func_0x00e97f1c();
      }
      pSVar9 = System.String::Concat((void *)0x0,(System_String *)unaff_r8,pSVar9,(void *)0x0);
      unaff_r10 = __this;
      if (pPVar20 != (Player *)0x0) {
        bVar5 = Player::AnimationPlayed(pPVar20,pSVar9,fVar22,(void *)0x3f000000);
        if (!bVar5) {
          iVar7 = *(int *)unaff_r11;
          unaff_r8 = __this->player;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)unaff_r11;
          }
          str0 = *(System_String **)(*(int *)(iVar7 + 0x50) + 0xc);
          func_0x00e97d5c(&fStack_30,8,__this);
          pSVar9 = (System_String *)(*(code *)*uStack_2c)(fStack_30);
          fVar22 = extraout_s0_00;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            fVar22 = (float)func_0x00e97f1c();
          }
          pSVar9 = System.String::Concat((void *)0x0,str0,pSVar9,(void *)0x0);
          if (unaff_r8 == (Player *)0x0) goto LAB_000b14ce;
          bVar5 = Player::AnimationPlayed(unaff_r8,pSVar9,fVar22,(void *)0x3f000000);
          if (!bVar5) {
            return;
          }
        }
        puVar1 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar10 != (GameApp *)0x0) &&
           (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0), pUVar11 != (UserState *)0x0)) {
          UserState::UseEnegy(pUVar11,__this->enegyConsume,(void *)0x0);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
            fStack_48 = 0.0;
          }
          else {
            _memset(&fStack_48,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
          }
          if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
            unaff_r10 = (AutoBow *)__this->cameraComponent;
            ThirdPersonStandardCameraScript::get_ReticlePosition
                      ((ThirdPersonStandardCameraScript *)apvStack_94,__this->gameCamera);
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),apvStack_94[0]);
            iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            unaff_r8 = (Player *)__this;
            if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
              auVar26._0_8_ =
                   ThirdPersonStandardCameraScript::get_ReticlePosition
                             ((ThirdPersonStandardCameraScript *)auStack_9c,__this->gameCamera);
              auVar26._8_8_ = extraout_d1;
              auVar27._4_12_ = auVar26._4_12_;
              auVar27._0_4_ = pvStack_98;
              uVar35 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              uStack_a4 = 0;
              pvStack_a8 = (void *)0x0;
              auVar28._0_8_ = FloatVectorSub(uVar35,auVar27._0_8_,2,0x20);
              auVar28._8_8_ = extraout_d1;
              uStack_a0 = 0;
              UnityEngine.Vector3::_ctor
                        (auVar28._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_a8);
              if (unaff_r10 != (AutoBow *)0x0) {
                unaff_r11 = (UnityEngine_Object *)0x0;
                UnityEngine.Camera::ScreenToWorldPoint
                          ((UnityEngine_Camera *)(auStack_c0 + 0xc),auVar28._0_12_,unaff_r10);
                if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                  UVar24 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_c0,__this->cameraTransform);
                  b.y = (float)extraout_s4;
                  b.x = (float)extraout_s3;
                  b.z = extraout_s5;
                  UVar24 = UnityEngine.Vector3::op_Subtraction(&fStack_cc,UVar24,b,(void *)0x0);
                  fStack_78 = fStack_c4;
                  fStack_80 = fStack_cc;
                  fStack_7c = fStack_c8;
                  UnityEngine.Vector3::get_normalized
                            (UVar24,&UStack_e4.m_UnityRuntimeReferenceData.cachedPtr);
                  if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                    UVar24 = UnityEngine.Transform::get_position(&UStack_e4,__this->cameraTransform)
                    ;
                    UVar24 = UnityEngine.Vector3::op_Multiply(auStack_f0,UVar24,d,(void *)0x0);
                    b_00.y = (float)extraout_s4_00;
                    b_00.x = (float)extraout_s3_00;
                    b_00.z = extraout_s5_00;
                    auVar29._0_12_ =
                         UnityEngine.Vector3::op_Addition(&uStack_fc,UVar24,b_00,(void *)0x0);
                    __this_00.m_Direction.z = (float)uStack_d4;
                    __this_00.m_Direction.y = (float)UStack_e4.m_UnityRuntimeReferenceData.cachedPtr
                    ;
                    __this_00.m_Origin.y = (float)uStack_fc;
                    __this_00.m_Origin.x = (float)&fStack_48;
                    __this_00.m_Origin.z = (float)(undefined4)uStack_f8;
                    __this_00.m_Direction.x = (float)uStack_f8._4_4_;
                    UVar24.y = (float)b_00.y;
                    UVar24.x = (float)extraout_s3_01;
                    UVar24.z = b_00.z;
                    auVar29._12_4_ = extraout_s3_01;
                    UnityEngine.Ray::_ctor(__this_00,auVar29._0_12_,UVar24,pvStack_d0);
                    fVar40 = fStack_34;
                    fVar39 = fStack_38;
                    unaff_r10 = pAStack_3c;
                    fVar22 = fStack_40;
                    puVar2 = PTR_DAT_0127cc1c;
                    iVar7 = *(int *)PTR_DAT_0127cc1c;
                    ray.m_Origin.y = fStack_44;
                    ray.m_Origin.x = fStack_48;
                    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                      auVar29._0_4_ = func_0x00e97f1c();
                      auVar29._4_12_ = extraout_var;
                      iVar7 = *(int *)puVar2;
                    }
                    hitInfo = &UStack_74;
                    iVar7 = *(int *)(iVar7 + 0x50);
                    unaff_r8 = (Player *)0x447a0000;
                    unaff_r11 = *(UnityEngine_Object **)(iVar7 + 0x10);
                    uVar6 = 0x447a0000;
                    uVar41 = 0;
                    pvVar12 = (void *)(1 << (*(uint *)(iVar7 + 0x24) & 0x1f) |
                                       1 << ((uint)unaff_r11 & 0x1f) |
                                       1 << (*(uint *)(iVar7 + 4) & 0x1f) |
                                       1 << (*(uint *)(iVar7 + 0xc) & 0x1f) |
                                       1 << (*(uint *)(iVar7 + 8) & 0x1f) |
                                      1 << (*(uint *)(iVar7 + 0x40) & 0x1f));
                    ray.m_Direction.y = fVar39;
                    ray.m_Direction.x = (float)unaff_r10;
                    ray.m_Direction.z = fVar40;
                    ray.m_Origin.z = fVar22;
                    pAVar38 = unaff_r10;
                    bVar5 = UnityEngine.Physics::Raycast
                                      ((void *)0x0,ray,hitInfo,auVar29._0_4_,0x447a0000,pvVar12);
                    if (bVar5) {
                      __this_01.m_Normal.z = fVar39;
                      __this_01.m_Normal.y = (float)pAVar38;
                      __this_01.m_FaceID = (int)fVar40;
                      __this_01.m_Distance = (float)hitInfo;
                      __this_01.m_UV.x = (float)uVar6;
                      __this_01.m_UV.y = (float)pvVar12;
                      __this_01.m_Collider = (UnityEngine_Collider *)uVar41;
                      __this_01.m_Point.y = (float)&UStack_74;
                      __this_01.m_Point.x = (float)&UStack_114.m_UnityRuntimeReferenceData.cachedPtr
                      ;
                      __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                      __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                      UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe2c);
                    }
                    else {
                      if (__this->cameraTransform == (UnityEngine_Transform *)0x0)
                      goto LAB_000b14ce;
                      UnityEngine.Transform::TransformPoint
                                (&UStack_114,auVar29._0_4_,auVar29._4_4_,auVar29._8_4_,
                                 __this->cameraTransform);
                      fStack_100 = (float)UStack_114.m_UnityRuntimeReferenceData.instanceID;
                      UStack_114.m_UnityRuntimeReferenceData.cachedPtr = UStack_114.klass;
                      pvStack_104 = UStack_114.monitor;
                    }
                    (__this->aimTarget).z = fStack_100;
                    (__this->aimTarget).x = (float)UStack_114.m_UnityRuntimeReferenceData.cachedPtr;
                    (__this->aimTarget).y = (float)pvStack_104;
                    __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                    if (((__this->player != (Player *)0x0) &&
                        (pUVar13 = Player::GetTransform(__this->player,(void *)0x0),
                        pUVar13 != (UnityEngine_Transform *)0x0)) &&
                       (UVar24 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)(auStack_12c + 0xc),pUVar13),
                       __this_03 != (AudioManager *)0x0)) {
                      AudioManager::PlaySoundAt
                                (__this_03,*(System_String **)PTR_DAT_0127d48c,UVar24,
                                 (void *)auStack_12c._12_4_);
                      puVar4 = PTR_DAT_0127d3dc;
                      puVar3 = PTR_DAT_0127d25c;
                      puVar2 = PTR_DAT_0127c750;
                      unaff_d8 = 0x40a0000040a00000;
                      pPVar20 = (Player *)0x0;
                      puVar8 = (undefined4 *)PTR_DAT_0127d370;
                      while (unaff_r8 = pPVar20, __this->gunfire != (UnityEngine_Transform *)0x0) {
                        UVar24 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)auStack_12c,__this->gunfire);
                        b_01.y = (float)extraout_s4_01;
                        b_01.x = (float)extraout_s3_02;
                        b_01.z = extraout_s5_01;
                        UVar24 = UnityEngine.Vector3::op_Subtraction
                                           (&UStack_138,UVar24,b_01,(void *)0x0);
                        fStack_84 = fStack_130;
                        UStack_8c = UStack_138;
                        UnityEngine.Vector3::get_normalized
                                  (UVar24,&UStack_150.m_UnityRuntimeReferenceData.cachedPtr);
                        unaff_r10 = pAStack_13c;
                        pUVar14 = UnityEngine.Resources::Load
                                            ((void *)0x0,*(System_String **)puVar4,(void *)0x0);
                        unaff_r11 = (UnityEngine_Object *)0x0;
                        if (pUVar14 != (UnityEngine_Object *)0x0) {
                          if (pUVar14->klass != *(void **)puVar2) {
                            pUVar14 = (UnityEngine_Object *)0x0;
                          }
                          unaff_r11 = pUVar14;
                        }
                        if (__this->gunfire == (UnityEngine_Transform *)0x0) break;
                        UVar24 = UnityEngine.Transform::get_position(&UStack_150,__this->gunfire);
                        UVar30 = UnityEngine.Quaternion::LookRotation
                                           (auStack_160,UVar24,(void *)0x0);
                        UVar31.x = UVar30.w;
                        UVar31.y = (float)extraout_s4_02;
                        UVar31.w = (float)extraout_s6;
                        UVar31.z = (float)extraout_s5_02;
                        unaff_r11 = UnityEngine.Object::Instantiate
                                              ((void *)0x0,unaff_r11,UVar30._0_12_,UVar31,
                                               UStack_150.klass);
                        if (((unaff_r11 == (UnityEngine_Object *)0x0) ||
                            (unaff_r11->klass != *(void **)puVar2)) ||
                           (unaff_r11 == (UnityEngine_Object *)0x0)) break;
                        unaff_r10 = (AutoBow *)
                                    UnityEngine.GameObject::get_transform
                                              ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
                        UVar25 = UnityEngine.Vector3::get_up(auStack_16c,(void *)0x0);
                        uVar35 = FixedToFP(CONCAT44(pPVar20,pPVar20),0,0,0,0x20);
                        uVar35 = FloatVectorMult(uVar35,0x40a0000040a00000,2,0x20);
                        uVar23 = FloatVectorSub(0x40a0000040a00000,uVar35,2,0x20);
                        axis.z = extraout_s3_03;
                        axis.x = (float)SUB84(uVar23,4);
                        axis.y = UVar25.z;
                        UnityEngine.Quaternion::AngleAxis
                                  (auStack_17c,(float)uVar23,axis,(void *)0x0);
                        pUVar13 = UnityEngine.GameObject::get_transform
                                            ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
                        unaff_r8 = (Player *)0x0;
                        if (pUVar13 == (UnityEngine_Transform *)0x0) break;
                        UVar31 = UnityEngine.Transform::get_rotation(&UStack_18c,pUVar13);
                        UVar30.y = (float)extraout_s5_03;
                        UVar30.x = (float)extraout_s4_03;
                        UVar30.z = (float)extraout_s6_00;
                        UVar30.w = extraout_s7;
                        UVar30 = UnityEngine.Quaternion::op_Multiply
                                           (apvStack_19c,UVar31,UVar30,(void *)0x0);
                        if (unaff_r10 == (AutoBow *)0x0) break;
                        UnityEngine.Transform::set_rotation
                                  ((UnityEngine_Transform *)unaff_r10,UVar30,apvStack_19c[0]);
                        unaff_r10 = (AutoBow *)
                                    UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                              ((UnityEngine_GameObject *)unaff_r11,*(void **)puVar3)
                        ;
                        pUVar13 = UnityEngine.GameObject::get_transform
                                            ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
                        unaff_r8 = pPVar20;
                        if (pUVar13 == (UnityEngine_Transform *)0x0) break;
                        auVar32._0_12_ =
                             UnityEngine.Transform::get_forward
                                       ((UnityEngine_Transform *)(auStack_1b4 + 0xc),pUVar13);
                        auVar32._12_4_ = extraout_s3_04;
                        if (unaff_r10 == (AutoBow *)0x0) break;
                        unaff_r10->gunID = iStack_1a0;
                        (unaff_r10->aimTarget).y = (float)auStack_1b4._12_4_;
                        (unaff_r10->aimTarget).z = (float)auStack_1b4._16_4_;
                        unaff_r10->range = __this->rocketFlySpeed;
                        unaff_r10->hitForce = __this->bombRange;
                        *(float *)&unaff_r10->isCDing = __this->hitForce;
                        unaff_r10->capacity = 0x41000000;
                        auVar33._4_12_ = auVar32._4_12_;
                        auVar33._0_4_ = __this->damage;
                        uVar35 = FPToFixed(auVar33._0_8_,0,0,3,0x20);
                        unaff_r10->bulletCount = (int)uVar35;
                        (unaff_r10->aimTarget).x = 1.82169e-44;
                        pUVar13 = (UnityEngine_Transform *)(__this->aimTarget).x;
                        pUVar36 = (UnityEngine_GameObject *)(__this->aimTarget).y;
                        unaff_r10->gunfireObj = (UnityEngine_GameObject *)(__this->aimTarget).z;
                        unaff_r10->gunfire = pUVar13;
                        unaff_r10->gun = pUVar36;
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar10 == (GameApp *)0x0) ||
                           (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0),
                           pUVar11 == (UserState *)0x0)) break;
                        iVar7 = UserState::GetWeaponBagIndex(pUVar11,(Weapon *)__this,(void *)0x0);
                        *(char *)((int)&unaff_r10->maxDeflection + 1) = (char)iVar7;
                        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar10 == (GameApp *)0x0) ||
                           (pGVar15 = GameApp::GetGameMode(pGVar10,(void *)0x0),
                           pGVar15 == (GameMode *)0x0)) break;
                        bVar5 = GameMode::IsVSMode(pGVar15,(void *)0x0);
                        if (bVar5) {
                          __this_04 = GetAimPlayer(__this,method_00);
                          unaff_r10->gameWorld = (GameWorld *)__this_04;
                          if (__this_04 != (Player *)0x0) {
                            Player::GetUserID(__this_04,(void *)0x0);
                          }
                        }
                        else {
                          __this_05 = GetAimEnemy(__this,method_00);
                          unaff_r10->gConfig = (GameConfig *)__this_05;
                          if (__this_05 != (Enemy *)0x0) {
                            Enemy::get_EnemyID(__this_05,(void *)0x0);
                          }
                        }
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar10 == (GameApp *)0x0) ||
                           (pGVar15 = GameApp::GetGameMode(pGVar10,(void *)0x0),
                           pGVar15 == (GameMode *)0x0)) break;
                        bVar5 = GameMode::IsMultiPlayer(pGVar15,(void *)0x0);
                        if (bVar5) {
                          if (__this->gunfire == (UnityEngine_Transform *)0x0) break;
                          UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)auStack_1b4,__this->gunfire);
                          unaff_r11 = (UnityEngine_Object *)(unaff_r10->aimTarget).y;
                          unaff_r10 = (AutoBow *)func_0x00e919f4(*puVar8);
                          auVar34._4_12_ = extraout_var_00;
                          auVar34._0_4_ = extraout_s0_01;
                          dir.x = extraout_var_00._8_4_;
                          dir.y = (float)extraout_s4_04;
                          dir.z = extraout_s5_04;
                          PlayerFireRocketRequest::_ctor
                                    ((PlayerFireRocketRequest *)unaff_r10,0xd,auVar34._0_12_,dir,
                                     auStack_1b4._0_4_,(void *)auStack_1b4._4_4_);
                          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar10 == (GameApp *)0x0) ||
                             (__this_06 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
                             __this_06 == (NetworkManager *)0x0)) break;
                          NetworkManager::SendRequest(__this_06,unaff_r10,(void *)0x0);
                        }
                        pPVar20 = (Player *)((int)&pPVar20->klass + 1);
                        if (2 < (int)pPVar20) {
                          __this->attacked = true;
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
  iVar7 = func_0x00e899f0();
  aiStackY_1f8[1] = 0xb14d3;
  puStackY_25c = auStackY_2e0;
  pvVar12 = (void *)0x141c948;
  uVar21 = (uint)bRam0141c948;
  puStackY_26c = PTR____gxx_personality_sj0_0127c070;
  puStackY_268 = &UNK_01258828;
  puStackY_260 = &UNK_000b172f;
  piStackY_264 = aiStackY_1f8;
  uStackY_250 = unaff_d8;
  aiStackY_1f8[0] = (int)register0x00000054 + -8;
  __Unwind_SjLj_Register(auStackY_284);
  if (uVar21 == 0) {
    uVar21 = 0xffffffff;
    uStackY_280 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uStackY_280 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar6;
    uStackY_280 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStackY_280 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar6;
    uStackY_280 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar6;
    uStackY_280 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar6;
    bRam0141c948 = 1;
  }
  uStackY_2a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_29c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_298 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_290 = 0;
  uStackY_294 = 0;
  uStackY_2a4 = 0;
  if (*(GameWorld **)(iVar7 + 0x3c) != (GameWorld *)0x0) {
    uStackY_280 = 0xffffffff;
    iStackY_2d8 = iVar7;
    pvVar12 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar7 + 0x3c),(void *)0x0);
    uStackY_280 = 0xffffffff;
    uVar21 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uStackY_280 = 0xffffffff;
    iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar35 = FixedToFP(CONCAT44(uVar21,uVar21),0,0,0,0x20);
    uStackY_280 = 0xffffffff;
    uVar37 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
    __this_09 = (UnityEngine_Vector2)FloatVectorMult(uVar35,0x3f0000003f000000,2,0x20);
    uVar35 = FloatVectorMult(uVar37,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor
              (__this_09,(float)uVar35,(float)((ulonglong)uVar35 >> 0x20),&uStackY_294);
    if (pvVar12 != (void *)0x0) {
      uStackY_280 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_2b4,pvVar12);
      uStackY_2a4 = uStackY_2b4;
      uStackY_2a0 = uStackY_2b0;
      uStackY_29c = uStackY_2ac;
      uStackY_298 = uStackY_2a8;
      puStackY_2cc = (undefined4 *)PTR_DAT_0127cacc;
      puStackY_2d0 = (undefined4 *)PTR_DAT_0127cae0;
      piStackY_2d4 = (int *)PTR_DAT_0127cb14;
LAB_000b168a:
      do {
        do {
          uStackY_280 = 8;
          bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStackY_2a4,(void *)*puStackY_2cc);
          if (!bVar5) {
            pPStackY_2c8 = (Player *)0x0;
            goto LAB_000b1766;
          }
          uStackY_280 = 9;
          pPStackY_2c8 = (Player *)
                         System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStackY_2a4,(void *)*puStackY_2d0);
        } while (pPStackY_2c8 == (Player *)0x0);
        if (((*(byte *)(*piStackY_2d4 + 0xad) & 1) != 0) && (*(int *)(*piStackY_2d4 + 0x60) == 0)) {
          uStackY_280 = 1;
          func_0x00e97f1c();
        }
        uStackY_280 = 2;
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 == (GameApp *)0x0) {
          uStackY_280 = 3;
          pGVar10 = (GameApp *)func_0x00e899f0();
        }
        uStackY_280 = 4;
        pGVar15 = GameApp::GetGameMode(pGVar10,(void *)0x0);
        if (pGVar15 == (GameMode *)0x0) {
          uStackY_280 = 5;
          pGVar15 = (GameMode *)func_0x00e899f0();
        }
        uStackY_280 = 6;
        bVar5 = GameMode::IsTeamMode(pGVar15,(void *)0x0);
        if (bVar5) {
          uStackY_280 = 7;
          bVar5 = Player::IsSameTeam(pPStackY_2c8,*(Player **)(iStackY_2d8 + 0x40),(void *)0x0);
          if (bVar5) goto LAB_000b168a;
        }
      } while (pPStackY_2c8->isAiming == false);
LAB_000b1766:
      unaff_r8 = (Player *)0x0;
      uVar21 = 1;
      uStackY_2c4 = uStackY_2a4;
      uStackY_2c0 = uStackY_2a0;
      uStackY_2bc = uStackY_29c;
      uStackY_2b8 = uStackY_298;
      uStackY_280 = 0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar7 != 0) {
        uStackY_280 = 0xffffffff;
        func_0x00e97d9c(&uStackY_28c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStackY_280 = 0xffffffff;
        (*(code *)*puStackY_288)(uStackY_28c);
        __Unwind_SjLj_Unregister(auStackY_284);
        return;
      }
    }
    iVar7 = -1;
    uStackY_280 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_280 = 0xffffffff;
  func_0x00e899f0();
  uStackY_280 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStackY_280 = 0xffffffff;
  uVar35 = __Unwind_SjLj_Resume();
  iVar18 = (int)((ulonglong)uVar35 >> 0x20);
  *(char *)(extraout_r3_00 + 0xc) = (char)pvVar12;
  uStackY_2e4 = 0xb1815;
  pPStackY_300 = unaff_r8;
  pAStackY_2fc = unaff_r10;
  pUStackY_2f8 = unaff_r11;
  pvStackY_2f4 = pvVar12;
  uStackY_2f0 = uVar21;
  iStackY_2ec = iVar7;
  piStackY_2e8 = aiStackY_1f8;
  if (cRam0141c944 == '\0') {
    uVar6 = func_0x00e8e7f8(8,iVar18,iVar18 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar6;
    uVar6 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    cRam0141c944 = '\x01';
  }
  __this_07 = *(GameWorld **)((int)uVar35 + 0x3c);
  if ((__this_07 != (GameWorld *)0x0) &&
     (pSVar16 = GameWorld::GetEnemies(__this_07,(void *)0x0),
     pSVar16 != (System_Collections_Hashtable *)0x0)) {
    func_0x00e97d5c(&uStackY_308,0x17,pSVar16);
    uVar6 = (*(code *)*puStackY_304)(uStackY_308);
    uVar41 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar41);
    iVar7 = func_0x00e860a0(uVar41,uVar6);
    func_0x00e97d5c(&uStackY_308,0x1c,pSVar16);
    iVar18 = (*(code *)*puStackY_304)(uStackY_308);
    if (iVar18 != 0) {
      func_0x00e97d9c(&uStackY_308,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStackY_304)(uStackY_308,iVar7,0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar7 != 0) {
        uVar21 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar7 + 0xc) <= (int)uVar21) {
            return;
          }
          if (*(uint *)(iVar7 + 0xc) <= uVar21) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar6 = *(undefined4 *)(iVar7 + 0x10 + uVar21 * 4);
          func_0x00e97d5c(&uStackY_308,0x1e,pSVar16);
          piVar17 = (int *)(*(code *)*puStackY_304)(uStackY_308,uVar6);
          if (piVar17 == (int *)0x0) break;
          uVar19 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
          if (((*(byte *)(*piVar17 + 0xa8) < uVar19) ||
              (*(int *)(*(int *)(*piVar17 + 0x58) + uVar19 * 4 + -4) != *(int *)puVar1)) ||
             (piVar17 == (int *)0x0)) break;
          if ((char)piVar17[0x72] != '\0') {
            return;
          }
          uVar21 = uVar21 + 1;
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



// Player_o* AutoBow__GetAimPlayer (AutoBow_o* __this, const MethodInfo* method);
// RVA 0xad4d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Player * AutoBow::GetAimPlayer(AutoBow *__this,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  GameApp *__this_00;
  GameMode *__this_01;
  GameWorld *__this_02;
  System_Collections_Hashtable *pSVar7;
  Player *pPVar8;
  Weapon *__this_03;
  float extraout_r0;
  Player *extraout_r0_00;
  int extraout_r3;
  uint uVar9;
  void *method_00;
  uint uVar10;
  undefined4 uVar11;
  undefined4 unaff_r8;
  UnityEngine_Vector2 __this_04;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  undefined4 uStack_110;
  undefined1 auStack_f0 [8];
  AutoBow *pAStack_e8;
  int *piStack_e4;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  Player *pPStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141c948;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_f0;
  method_00 = (void *)0x141c948;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258828;
  puStack_70 = &UNK_000b172f;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    cRam0141c948 = '\x01';
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_a0 = 0;
  uStack_a4 = 0;
  uStack_b4 = 0;
  if (__this->gameWorld != (GameWorld *)0x0) {
    uStack_90 = 0xffffffff;
    pAStack_e8 = __this;
    method_00 = GameWorld::GetRemotePlayers(__this->gameWorld,(void *)0x0);
    uStack_90 = 0xffffffff;
    iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uStack_90 = 0xffffffff;
    iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar12 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    uStack_90 = 0xffffffff;
    uVar13 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    __this_04 = (UnityEngine_Vector2)FloatVectorMult(uVar12,0x3f0000003f000000,2,0x20);
    uVar12 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor
              (__this_04,(float)uVar12,(float)((ulonglong)uVar12 >> 0x20),&uStack_a4);
    if (method_00 != (void *)0x0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_c4,method_00);
      uStack_b4 = uStack_c4;
      uStack_b0 = uStack_c0;
      uStack_ac = uStack_bc;
      uStack_a8 = uStack_b8;
      puStack_dc = (undefined4 *)PTR_DAT_0127cacc;
      puStack_e0 = (undefined4 *)PTR_DAT_0127cae0;
      piStack_e4 = (int *)PTR_DAT_0127cb14;
LAB_000b168a:
      do {
        do {
          uStack_90 = 8;
          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_b4,(void *)*puStack_dc);
          if (!bVar3) {
            pPStack_d8 = (Player *)0x0;
            goto LAB_000b1766;
          }
          uStack_90 = 9;
          pPStack_d8 = (Player *)
                       System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&uStack_b4,(void *)*puStack_e0);
        } while (pPStack_d8 == (Player *)0x0);
        if (((*(byte *)(*piStack_e4 + 0xad) & 1) != 0) && (*(int *)(*piStack_e4 + 0x60) == 0)) {
          uStack_90 = 1;
          func_0x00e97f1c();
        }
        uStack_90 = 2;
        __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (__this_00 == (GameApp *)0x0) {
          uStack_90 = 3;
          __this_00 = (GameApp *)func_0x00e899f0();
        }
        uStack_90 = 4;
        __this_01 = GameApp::GetGameMode(__this_00,(void *)0x0);
        if (__this_01 == (GameMode *)0x0) {
          uStack_90 = 5;
          __this_01 = (GameMode *)func_0x00e899f0();
        }
        uStack_90 = 6;
        bVar3 = GameMode::IsTeamMode(__this_01,(void *)0x0);
        if (bVar3) {
          uStack_90 = 7;
          bVar3 = Player::IsSameTeam(pPStack_d8,pAStack_e8->player,(void *)0x0);
          if (bVar3) goto LAB_000b168a;
        }
      } while (pPStack_d8->isAiming == false);
LAB_000b1766:
      unaff_r8 = 0;
      uStack_d4 = uStack_b4;
      uStack_d0 = uStack_b0;
      uStack_cc = uStack_ac;
      uStack_c8 = uStack_a8;
      uStack_90 = 0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar5 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_98)(uStack_9c);
        __Unwind_SjLj_Unregister(auStack_94);
        return pPStack_d8;
      }
    }
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  uVar12 = __Unwind_SjLj_Resume();
  iVar5 = (int)((ulonglong)uVar12 >> 0x20);
  *(char *)(extraout_r3 + 0xc) = (char)method_00;
  uStack_110 = unaff_r8;
  if (cRam0141c944 == '\0') {
    uVar4 = func_0x00e8e7f8(8,iVar5,iVar5 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar4;
    uVar4 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    cRam0141c944 = '\x01';
  }
  __this_02 = *(GameWorld **)((int)uVar12 + 0x3c);
  if ((__this_02 != (GameWorld *)0x0) &&
     (pSVar7 = GameWorld::GetEnemies(__this_02,(void *)0x0),
     pSVar7 != (System_Collections_Hashtable *)0x0)) {
    func_0x00e97d5c(&uStack_118,0x17,pSVar7);
    uVar4 = (*(code *)*puStack_114)(uStack_118);
    uVar11 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar11);
    iVar5 = func_0x00e860a0(uVar11,uVar4);
    func_0x00e97d5c(&uStack_118,0x1c,pSVar7);
    iVar6 = (*(code *)*puStack_114)(uStack_118);
    if (iVar6 != 0) {
      func_0x00e97d9c(&uStack_118,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStack_114)(uStack_118,iVar5,0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar5 != 0) {
        uVar10 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar10) {
            return (Player *)0x0;
          }
          if (*(uint *)(iVar5 + 0xc) <= uVar10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar4 = *(undefined4 *)(iVar5 + 0x10 + uVar10 * 4);
          func_0x00e97d5c(&uStack_118,0x1e,pSVar7);
          pPVar8 = (Player *)(*(code *)*puStack_114)(uStack_118,uVar4);
          if (pPVar8 == (Player *)0x0) break;
          uVar9 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
          if (((*(byte *)((int)pPVar8->klass + 0xa8) < uVar9) ||
              (*(int *)(*(int *)((int)pPVar8->klass + 0x58) + uVar9 * 4 + -4) != *(int *)puVar1)) ||
             (pPVar8 == (Player *)0x0)) break;
          if (*(char *)((int)&pPVar8[1].itemAssistEffectObj + 3) != '\0') {
            return pPVar8;
          }
          uVar10 = uVar10 + 1;
        }
      }
    }
  }
  __this_03 = (Weapon *)func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_03->lastAttackTime = extraout_r0;
  Weapon::SetLastAttackTimeShared(__this_03,(void *)0x0);
  __this_03->attacked = false;
  return extraout_r0_00;
}



// Enemy_o* AutoBow__GetAimEnemy (AutoBow_o* __this, const MethodInfo* method);
// RVA 0xad81c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * AutoBow::GetAimEnemy(AutoBow *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  System_Collections_Hashtable *pSVar3;
  int iVar4;
  int iVar5;
  Enemy *pEVar6;
  Weapon *__this_00;
  float extraout_r0;
  Enemy *extraout_r0_00;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c944 == '\0') {
    uVar2 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar2;
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141c944 = '\x01';
  }
  if ((__this->gameWorld != (GameWorld *)0x0) &&
     (pSVar3 = GameWorld::GetEnemies(__this->gameWorld,(void *)0x0),
     pSVar3 != (System_Collections_Hashtable *)0x0)) {
    func_0x00e97d5c(&uStack_28,0x17,pSVar3);
    uVar2 = (*(code *)*puStack_24)(uStack_28);
    uVar9 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar9);
    iVar4 = func_0x00e860a0(uVar9,uVar2);
    func_0x00e97d5c(&uStack_28,0x1c,pSVar3);
    iVar5 = (*(code *)*puStack_24)(uStack_28);
    if (iVar5 != 0) {
      func_0x00e97d9c(&uStack_28,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStack_24)(uStack_28,iVar4,0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar4 != 0) {
        uVar8 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar8) {
            return (Enemy *)0x0;
          }
          if (*(uint *)(iVar4 + 0xc) <= uVar8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar2 = *(undefined4 *)(iVar4 + 0x10 + uVar8 * 4);
          func_0x00e97d5c(&uStack_28,0x1e,pSVar3);
          pEVar6 = (Enemy *)(*(code *)*puStack_24)(uStack_28,uVar2);
          if (pEVar6 == (Enemy *)0x0) break;
          uVar7 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
          if (((*(byte *)((int)pEVar6->klass + 0xa8) < uVar7) ||
              (*(int *)(*(int *)((int)pEVar6->klass + 0x58) + uVar7 * 4 + -4) != *(int *)puVar1)) ||
             (pEVar6 == (Enemy *)0x0)) break;
          if (pEVar6->isAiming != false) {
            return pEVar6;
          }
          uVar8 = uVar8 + 1;
        }
      }
    }
  }
  __this_00 = (Weapon *)func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_00->lastAttackTime = extraout_r0;
  Weapon::SetLastAttackTimeShared(__this_00,(void *)0x0);
  __this_00->attacked = false;
  return extraout_r0_00;
}



// void AutoBow__Attack (AutoBow_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xad980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoBow::Attack(AutoBow *__this,float deltaTime,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
  __this->attacked = false;
  return;
}



// void AutoBow__StopFire (AutoBow_o* __this, const MethodInfo* method);
// RVA 0xad9a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoBow::StopFire(AutoBow *__this,void *method)

{
  return;
}



