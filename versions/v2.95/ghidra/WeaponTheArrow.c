// WeaponTheArrow - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void WeaponTheArrow___ctor (WeaponTheArrow_o* __this, const MethodInfo* method);
// RVA 0xdff6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponTheArrow::_ctor(WeaponTheArrow *__this,void *method)

{
  __this->rocketFlySpeed = 22.0;
  Weapon::_ctor((Weapon *)__this,method);
  __this->maxCapacity = 9999;
  __this-><IsSelectedForBattle>k__BackingField = false;
  return;
}



// int32_t WeaponTheArrow__GetWeaponType (WeaponTheArrow_o* __this, const MethodInfo* method);
// RVA 0xdffc8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int WeaponTheArrow::GetWeaponType(WeaponTheArrow *__this,void *method)

{
  return 0x2a;
}



// System_String_o* WeaponTheArrow__GetAnimationSuffix (WeaponTheArrow_o* __this, const MethodInfo* method);
// RVA 0xdffcc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * WeaponTheArrow::GetAnimationSuffix(WeaponTheArrow *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141cc8c == '\x01') {
    return *(System_String **)PTR_DAT_0127d068;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x16a);
  *(System_String **)PTR_DAT_0127d068 = pSVar1;
  cRam0141cc8c = 1;
  return pSVar1;
}



// System_String_o* WeaponTheArrow__GetAnimationSuffixAlter (WeaponTheArrow_o* __this, const MethodInfo* method);
// RVA 0xe000c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * WeaponTheArrow::GetAnimationSuffixAlter(WeaponTheArrow *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141cc90 == '\x01') {
    return *(System_String **)PTR_DAT_0127d068;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x16a);
  *(System_String **)PTR_DAT_0127d068 = pSVar1;
  cRam0141cc90 = 1;
  return pSVar1;
}



// bool WeaponTheArrow__IsTypeOfLoopShootingWeapon (WeaponTheArrow_o* __this, const MethodInfo* method);
// RVA 0xe004c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool WeaponTheArrow::IsTypeOfLoopShootingWeapon(WeaponTheArrow *__this,void *method)

{
  return false;
}



// int32_t WeaponTheArrow__get_BulletCount (WeaponTheArrow_o* __this, const MethodInfo* method);
// RVA 0xe0050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int WeaponTheArrow::get_BulletCount(WeaponTheArrow *__this,void *method)

{
  int iVar1;
  
  if (cRam0141cc94 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d598;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x4b5);
    *(int *)PTR_DAT_0127d598 = iVar1;
    cRam0141cc94 = '\x01';
  }
  return **(int **)(iVar1 + 0x50);
}



// void WeaponTheArrow__set_BulletCount (WeaponTheArrow_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xe0094

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponTheArrow::set_BulletCount(WeaponTheArrow *__this,int value,void *method)

{
  int iVar1;
  
  if (cRam0141cc98 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d598;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x4b5);
    *(int *)PTR_DAT_0127d598 = iVar1;
    cRam0141cc98 = '\x01';
  }
  **(int **)(iVar1 + 0x50) = value;
  return;
}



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



// void WeaponTheArrow__GunOn (WeaponTheArrow_o* __this, const MethodInfo* method);
// RVA 0xe02dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponTheArrow::GunOn(WeaponTheArrow *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  float fVar1;
  undefined *puVar2;
  bool bVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Renderer *pUVar5;
  int iVar6;
  WeaponTheArrow *__this_02;
  undefined4 uVar7;
  PlayerSkill *__this_03;
  float extraout_r0;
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
  float extraout_r0_00;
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
  float fVar21;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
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
  undefined1 extraout_var_00 [12];
  undefined1 auVar29 [16];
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
  undefined8 uVar30;
  undefined8 uVar31;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  undefined4 uStackY_2d8;
  undefined4 *puStackY_2d4;
  UnityEngine_Object *pUStackY_2d0;
  undefined *puStackY_2cc;
  WeaponTheArrow *pWStackY_2c8;
  int iStackY_2c4;
  uint uStackY_2c0;
  int iStackY_2bc;
  int iStackY_2b8;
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
  undefined4 uStackY_250;
  undefined *puStackY_23c;
  undefined *puStackY_238;
  UnityEngine_Texture ***pppUStackY_234;
  undefined *puStackY_230;
  undefined1 *puStackY_22c;
  undefined8 uStackY_220;
  UnityEngine_Texture **ppUStackY_1bc;
  undefined4 uStackY_1b8;
  UnityEngine_Collider *pUVar32;
  undefined *puVar33;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar34;
  void *in_stack_fffffe68;
  UnityEngine_Transform UStack_188;
  UnityEngine_Transform UStack_16c;
  float fStack_15c;
  float fStack_158;
  undefined8 uStack_154;
  float fStack_14c;
  undefined1 auStack_148 [20];
  float fStack_134;
  UnityEngine_Transform UStack_130;
  undefined8 uStack_120;
  undefined1 auStack_118 [12];
  UnityEngine_Transform UStack_10c;
  undefined4 uStack_fc;
  void *pvStack_f8;
  UnityEngine_Vector3 UStack_f4;
  undefined1 auStack_e8 [24];
  void *pvStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_c4 [4];
  void *pvStack_c0;
  void *apvStack_bc [2];
  undefined1 auStack_b4 [20];
  float fStack_a0;
  UnityEngine_Vector3 UStack_9c;
  UnityEngine_RaycastHit UStack_90;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  UnityEngine_Collider *pUStack_58;
  undefined *puStack_54;
  UnityEngine_Object *pUStack_50;
  UnityEngine_Transform *pUStack_4c;
  undefined4 *puStack_48;
  UnityEngine_Texture *pUStack_24;
  UnityEngine_Texture *pUStack_20;
  UnityEngine_Texture *pUStack_1c;
  UnityEngine_Texture *pUStack_18;
  
  if ((((__this->gun != (UnityEngine_GameObject *)0x0) &&
       (pUVar4 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0),
       pUVar4 != (UnityEngine_Transform *)0x0)) &&
      (pUVar4 = UnityEngine.Transform::GetChild(pUVar4,1,(void *)0x0),
      pUVar4 != (UnityEngine_Transform *)0x0)) &&
     (pUVar5 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar4,(void *)0x0),
     pUVar5 != (UnityEngine_Renderer *)0x0)) {
    if (pcRam0142435c == (code *)0x0) {
      pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam0142435c)(pUVar5,1);
    return;
  }
  iVar6 = func_0x00e899f0();
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x28),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar3) {
    if (((*(UnityEngine_GameObject **)(iVar6 + 0x28) == (UnityEngine_GameObject *)0x0) ||
        (pUVar4 = UnityEngine.GameObject::get_transform
                            (*(UnityEngine_GameObject **)(iVar6 + 0x28),(void *)0x0),
        pUVar4 == (UnityEngine_Transform *)0x0)) ||
       ((pUVar4 = UnityEngine.Transform::GetChild(pUVar4,1,(void *)0x0),
        pUVar4 == (UnityEngine_Transform *)0x0 ||
        (pUVar5 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar4,(void *)0x0),
        pUVar5 == (UnityEngine_Renderer *)0x0)))) {
      __this_02 = (WeaponTheArrow *)func_0x00e899f0();
      pUStack_20 = (UnityEngine_Texture *)(Loop + 1);
      pUStack_24 = (UnityEngine_Texture *)((int)register0x00000054 + -0x10);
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
      UStack_90.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      UStack_90.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      UStack_90.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      fStack_64 = 0.0;
      pUStack_50 = (UnityEngine_Object *)0x0;
      UStack_90.m_Normal.y = 0.0;
      UStack_9c.x = 0.0;
      UStack_9c.y = 0.0;
      auStack_b4._12_4_ = 0.0;
      auStack_b4._16_4_ = 0.0;
      puStack_54 = (undefined *)0x0;
      UStack_90.m_Point.x = 0.0;
      UStack_9c.z = 0.0;
      fStack_a0 = 0.0;
      UStack_90.m_Normal.z = UStack_90.m_Point.y;
      UStack_90.m_FaceID = (int)UStack_90.m_Point.z;
      UStack_90.m_Distance = UStack_90.m_Normal.x;
      UStack_90.m_UV.x = UStack_90.m_Point.y;
      UStack_90.m_UV.y = UStack_90.m_Point.z;
      UStack_90.m_Collider = (UnityEngine_Collider *)UStack_90.m_Normal.x;
      fStack_60 = UStack_90.m_Point.y;
      fStack_5c = UStack_90.m_Point.z;
      pUStack_58 = (UnityEngine_Collider *)UStack_90.m_Normal.x;
      if (__this_02->player != (Player *)0x0) {
        func_0x00e97d5c(&pUStack_4c,4);
        iVar6 = (*(code *)*puStack_48)(pUStack_4c);
        if (iVar6 != 1) {
          return;
        }
        if ((__this_02->player != (Player *)0x0) &&
           (__this_03 = Player::GetSkills(__this_02->player,(void *)0x0),
           __this_03 != (PlayerSkill *)0x0)) {
          PlayerSkill::GetSkill(__this_03,0x1b,(void *)0x0);
          puVar2 = PTR_DAT_0127c980;
          iVar6 = *(int *)PTR_DAT_0127c980;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar2;
          }
          iVar17 = *(int *)(iVar6 + 0x50);
          if (extraout_r0 <= 0.0) {
            puVar8 = (undefined4 *)(iVar17 + 8);
          }
          else {
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar17 = *(int *)(*(int *)puVar2 + 0x50);
            }
            puVar8 = (undefined4 *)(iVar17 + 0x38);
          }
          if (__this_02->attacked != false) {
            return;
          }
          unaff_r8 = (UnityEngine_Object *)*puVar8;
          pPVar19 = __this_02->player;
          func_0x00e97d5c(&pUStack_4c,8,__this_02);
          pSVar9 = (System_String *)(*(code *)*puStack_48)(pUStack_4c);
          unaff_r10 = PTR_DAT_0127c380;
          fVar21 = extraout_s0;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            fVar21 = (float)func_0x00e97f1c();
          }
          pSVar9 = System.String::Concat((void *)0x0,(System_String *)unaff_r8,pSVar9,(void *)0x0);
          if (pPVar19 != (Player *)0x0) {
            bVar3 = Player::AnimationPlayed(pPVar19,pSVar9,fVar21,(void *)0x3f000000);
            if (!bVar3) {
              iVar6 = *(int *)puVar2;
              pPVar19 = __this_02->player;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar6 = *(int *)puVar2;
              }
              str0 = *(System_String **)(*(int *)(iVar6 + 0x50) + 0xc);
              func_0x00e97d5c(&pUStack_4c,8,__this_02);
              pSVar9 = (System_String *)(*(code *)*puStack_48)(pUStack_4c);
              fVar21 = extraout_s0_00;
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                fVar21 = (float)func_0x00e97f1c();
              }
              pSVar9 = System.String::Concat((void *)0x0,str0,pSVar9,(void *)0x0);
              if (pPVar19 == (Player *)0x0) goto LAB_000e4bae;
              bVar3 = Player::AnimationPlayed(pPVar19,pSVar9,fVar21,(void *)0x3f000000);
              if (!bVar3) {
                return;
              }
            }
            __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            if (((__this_02->player != (Player *)0x0) &&
                (pUVar4 = Player::GetTransform(__this_02->player,(void *)0x0),
                pUVar4 != (UnityEngine_Transform *)0x0)) &&
               (UVar22 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_b4,pUVar4),
               __this_04 != (AudioManager *)0x0)) {
              AudioManager::PlaySoundAt
                        (__this_04,*(System_String **)PTR_DAT_0127d48c,UVar22,
                         (void *)auStack_b4._0_4_);
              puVar2 = PTR_DAT_0127cb14;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              unaff_r8 = (UnityEngine_Object *)auStack_b4._8_4_;
              unaff_r10 = puVar2;
              if ((pGVar10 != (GameApp *)0x0) &&
                 (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0),
                 unaff_r8 = (UnityEngine_Object *)auStack_b4._8_4_, pUVar11 != (UserState *)0x0)) {
                UserState::UseEnegy(pUVar11,__this_02->enegyConsume,(void *)0x0);
                if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                  fStack_64 = 0.0;
                }
                else {
                  _memset(&fStack_64,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                }
                unaff_r8 = (UnityEngine_Object *)auStack_b4._8_4_;
                if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                  method_02 = __this_02->cameraComponent;
                  ThirdPersonStandardCameraScript::get_ReticlePosition
                            ((ThirdPersonStandardCameraScript *)apvStack_bc,__this_02->gameCamera);
                  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),apvStack_bc[0]);
                  iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                  unaff_r8 = (UnityEngine_Object *)auStack_b4._8_4_;
                  if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                    auVar23._0_8_ =
                         ThirdPersonStandardCameraScript::get_ReticlePosition
                                   ((ThirdPersonStandardCameraScript *)auStack_c4,
                                    __this_02->gameCamera);
                    auVar23._8_8_ = extraout_d1;
                    auVar24._4_12_ = auVar23._4_12_;
                    auVar24._0_4_ = pvStack_c0;
                    uVar30 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
                    uStack_cc = 0;
                    pvStack_d0 = (void *)0x0;
                    auVar25._0_8_ = FloatVectorSub(uVar30,auVar24._0_8_,2,0x20);
                    auVar25._8_8_ = extraout_d1;
                    uStack_c8 = 0;
                    UnityEngine.Vector3::_ctor
                              (auVar25._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                               &pvStack_d0);
                    unaff_r8 = (UnityEngine_Object *)auStack_b4._8_4_;
                    if (method_02 != (UnityEngine_Camera *)0x0) {
                      UnityEngine.Camera::ScreenToWorldPoint
                                ((UnityEngine_Camera *)(auStack_e8 + 0xc),auVar25._0_12_,method_02);
                      unaff_r8 = (UnityEngine_Object *)0x0;
                      if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                        UVar22 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)auStack_e8,
                                            __this_02->cameraTransform);
                        b.y = (float)extraout_s4;
                        b.x = (float)extraout_s3;
                        b.z = extraout_s5;
                        UVar22 = UnityEngine.Vector3::op_Subtraction
                                           (&UStack_f4,UVar22,b,(void *)0x0);
                        UStack_9c.z = UStack_f4.z;
                        UStack_9c.x = UStack_f4.x;
                        UStack_9c.y = UStack_f4.y;
                        UnityEngine.Vector3::get_normalized
                                  (UVar22,&UStack_10c.m_UnityRuntimeReferenceData.cachedPtr);
                        if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                          UVar22 = UnityEngine.Transform::get_position
                                             (&UStack_10c,__this_02->cameraTransform);
                          UVar22 = UnityEngine.Vector3::op_Multiply
                                             (auStack_118,UVar22,d,(void *)0x0);
                          b_00.y = (float)extraout_s4_00;
                          b_00.x = (float)extraout_s3_00;
                          b_00.z = extraout_s5_00;
                          auVar26._0_12_ =
                               UnityEngine.Vector3::op_Addition
                                         (&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,UVar22,
                                          b_00,(void *)0x0);
                          __this_00.m_Direction.z = (float)uStack_fc;
                          __this_00.m_Direction.y =
                               (float)UStack_10c.m_UnityRuntimeReferenceData.cachedPtr;
                          __this_00.m_Origin.y =
                               (float)UStack_130.m_UnityRuntimeReferenceData.cachedPtr;
                          __this_00.m_Origin.x = (float)&fStack_64;
                          __this_00.m_Origin.z = (float)(undefined4)uStack_120;
                          __this_00.m_Direction.x = (float)uStack_120._4_4_;
                          UVar22.y = (float)b_00.y;
                          UVar22.x = (float)extraout_s3_01;
                          UVar22.z = b_00.z;
                          auVar26._12_4_ = extraout_s3_01;
                          UnityEngine.Ray::_ctor(__this_00,auVar26._0_12_,UVar22,pvStack_f8);
                          unaff_r8 = pUStack_50;
                          unaff_r10 = puStack_54;
                          pUVar32 = pUStack_58;
                          fVar21 = fStack_5c;
                          puVar33 = PTR_DAT_0127cc1c;
                          iVar6 = *(int *)PTR_DAT_0127cc1c;
                          ray.m_Origin.y = fStack_60;
                          ray.m_Origin.x = fStack_64;
                          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0))
                          {
                            auVar26._0_4_ = func_0x00e97f1c();
                            auVar26._4_12_ = extraout_var;
                            iVar6 = *(int *)puVar33;
                          }
                          iVar6 = *(int *)(iVar6 + 0x50);
                          uVar7 = 0x447a0000;
                          hitInfo = &UStack_90;
                          uVar34 = 0;
                          pvVar12 = (void *)(1 << (*(uint *)(iVar6 + 0x24) & 0x1f) |
                                             1 << (*(uint *)(iVar6 + 8) & 0x1f) |
                                             1 << (*(uint *)(iVar6 + 0xc) & 0x1f) |
                                             1 << (*(uint *)(iVar6 + 4) & 0x1f) |
                                             1 << (*(uint *)(iVar6 + 0x10) & 0x1f) |
                                            1 << (*(uint *)(iVar6 + 0x40) & 0x1f));
                          ray.m_Direction.y = (float)unaff_r10;
                          ray.m_Direction.x = (float)pUVar32;
                          ray.m_Direction.z = (float)unaff_r8;
                          ray.m_Origin.z = fVar21;
                          puVar33 = unaff_r10;
                          pUVar13 = unaff_r8;
                          bVar3 = UnityEngine.Physics::Raycast
                                            ((void *)0x0,ray,hitInfo,auVar26._0_4_,0x447a0000,
                                             pvVar12);
                          if (bVar3) {
                            __this_01.m_Normal.z = (float)puVar33;
                            __this_01.m_Normal.y = (float)pUVar32;
                            __this_01.m_FaceID = (int)pUVar13;
                            __this_01.m_Distance = (float)hitInfo;
                            __this_01.m_UV.x = (float)uVar7;
                            __this_01.m_UV.y = (float)pvVar12;
                            __this_01.m_Collider = (UnityEngine_Collider *)uVar34;
                            __this_01.m_Point.y = (float)&UStack_90;
                            __this_01.m_Point.x = (float)&UStack_130;
                            __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                            __this_01.m_Normal.x =
                                 (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                            UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe68);
                          }
                          else {
                            if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0)
                            goto LAB_000e4bae;
                            UnityEngine.Transform::TransformPoint
                                      ((UnityEngine_Transform *)(auStack_148 + 0xc),auVar26._0_4_,
                                       auVar26._4_4_,auVar26._8_4_,__this_02->cameraTransform);
                            UStack_130.m_UnityRuntimeReferenceData.instanceID = (int)fStack_134;
                            UStack_130._0_8_ = auStack_148._12_8_;
                          }
                          (__this_02->aimTarget).z =
                               (float)UStack_130.m_UnityRuntimeReferenceData.instanceID;
                          (__this_02->aimTarget).x = (float)UStack_130.klass;
                          (__this_02->aimTarget).y = (float)UStack_130.monitor;
                          if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                            UVar22 = UnityEngine.Transform::get_position
                                               ((UnityEngine_Transform *)auStack_148,
                                                __this_02->gunfire);
                            b_01.y = (float)extraout_s4_01;
                            b_01.x = (float)extraout_s3_02;
                            b_01.z = extraout_s5_01;
                            UVar22 = UnityEngine.Vector3::op_Subtraction
                                               (&uStack_154,UVar22,b_01,(void *)0x0);
                            fStack_a0 = fStack_14c;
                            auStack_b4._12_4_ = (float)uStack_154;
                            auStack_b4._16_4_ = uStack_154._4_4_;
                            UnityEngine.Vector3::get_normalized
                                      (UVar22,&UStack_16c.m_UnityRuntimeReferenceData.cachedPtr);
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
                                                 (&UStack_16c,__this_02->gunfire);
                              UVar27 = UnityEngine.Quaternion::LookRotation
                                                 (&UStack_188.m_UnityRuntimeReferenceData.cachedPtr,
                                                  UVar22,(void *)0x0);
                              rotation.x = UVar27.w;
                              rotation.y = (float)extraout_s4_02;
                              rotation.w = (float)extraout_s6;
                              rotation.z = (float)extraout_s5_02;
                              pUVar13 = UnityEngine.Object::Instantiate
                                                  ((void *)0x0,unaff_r8,UVar27._0_12_,rotation,
                                                   UStack_16c.klass);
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
                                     (float)UStack_16c.m_UnityRuntimeReferenceData.cachedPtr;
                                (__this_05->dir).y = fStack_15c;
                                (__this_05->dir).z = fStack_158;
                                __this_05->flySpeed = __this_02->rocketFlySpeed;
                                __this_05->explodeRadius = __this_02->bombRange;
                                __this_05->hitForce = __this_02->hitForce;
                                __this_05->life = 8.0;
                                auVar28._4_12_ = UVar27._4_12_;
                                auVar28._0_4_ = __this_02->damage;
                                uVar30 = FPToFixed(auVar28._0_8_,0,0,3,0x20);
                                __this_05->damage = (int)uVar30;
                                ProjectileScript::set_GunType(__this_05,0x2a,(void *)0x0);
                                fVar21 = (__this_02->aimTarget).x;
                                fVar1 = (__this_02->aimTarget).y;
                                (__this_05->targetPos).z = (__this_02->aimTarget).z;
                                (__this_05->targetPos).x = fVar21;
                                (__this_05->targetPos).y = fVar1;
                                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                if ((pGVar10 != (GameApp *)0x0) &&
                                   (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0),
                                   pUVar11 != (UserState *)0x0)) {
                                  iVar6 = UserState::GetWeaponBagIndex
                                                    (pUVar11,(Weapon *)__this_02,(void *)0x0);
                                  __this_05->bagIndex = (byte)iVar6;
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
                                      func_0x00e97f1c();
                                    }
                                    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    if ((pGVar10 != (GameApp *)0x0) &&
                                       (pGVar14 = GameApp::GetGameMode(pGVar10,(void *)0x0),
                                       pGVar14 != (GameMode *)0x0)) {
                                      bVar3 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
                                      if (!bVar3) {
LAB_000e4b9c:
                                        __this_02->attacked = true;
                                        return;
                                      }
                                      if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                                        unaff_r10 = (undefined *)0x0;
                                        UnityEngine.Transform::get_position
                                                  (&UStack_188,__this_02->gunfire);
                                        __this_07 = (PlayerFireRocketRequest *)
                                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370)
                                        ;
                                        auVar29._4_12_ = extraout_var_00;
                                        auVar29._0_4_ = extraout_s0_01;
                                        dir.x = extraout_var_00._8_4_;
                                        dir.y = (float)extraout_s4_03;
                                        dir.z = extraout_s5_03;
                                        PlayerFireRocketRequest::_ctor
                                                  (__this_07,0x2a,auVar29._0_12_,dir,
                                                   (int)UStack_188.klass,UStack_188.monitor);
                                        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                        if ((pGVar10 != (GameApp *)0x0) &&
                                           (__this_08 = GameApp::GetNetworkManager
                                                                  (pGVar10,(void *)0x0),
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
      iVar6 = func_0x00e899f0();
      uStackY_1b8 = 0xe4bb3;
      pppUStackY_234 = &ppUStackY_1bc;
      puStackY_22c = auStackY_2b0;
      pvVar12 = (void *)0x141cca8;
      uVar20 = (uint)bRam0141cca8;
      puStackY_23c = PTR____gxx_personality_sj0_0127c070;
      puStackY_238 = &UNK_01259068;
      puStackY_230 = &UNK_000e4e0f;
      uStackY_220 = unaff_d8;
      ppUStackY_1bc = &pUStack_24;
      __Unwind_SjLj_Register(auStackY_254);
      if (uVar20 == 0) {
        uVar20 = 0xffffffff;
        uStackY_250 = 0xffffffff;
        uVar7 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
        uStackY_250 = 0xffffffff;
        uVar7 = func_0x00e8e7f8(0xe2);
        *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
        uStackY_250 = 0xffffffff;
        uVar7 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar7;
        uStackY_250 = 0xffffffff;
        uVar7 = func_0x00e8e864(0x8000010e);
        *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
        uStackY_250 = 0xffffffff;
        uVar7 = func_0x00e8e864(0x8000010f);
        *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
        uStackY_250 = 0xffffffff;
        uVar7 = func_0x00e8e864(0x80000110);
        *(undefined4 *)PTR_DAT_0127cacc = uVar7;
        bRam0141cca8 = 1;
      }
      uStackY_270 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStackY_26c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStackY_268 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStackY_260 = 0;
      uStackY_264 = 0;
      uStackY_274 = 0;
      if (*(GameWorld **)(iVar6 + 0x3c) != (GameWorld *)0x0) {
        uStackY_250 = 0xffffffff;
        iStackY_2a8 = iVar6;
        pvVar12 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar6 + 0x3c),(void *)0x0);
        uStackY_250 = 0xffffffff;
        uVar20 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        uStackY_250 = 0xffffffff;
        iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        uVar30 = FixedToFP(CONCAT44(uVar20,uVar20),0,0,0,0x20);
        uStackY_250 = 0xffffffff;
        uVar31 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        __this_11 = (UnityEngine_Vector2)FloatVectorMult(uVar30,0x3f0000003f000000,2,0x20);
        uVar30 = FloatVectorMult(uVar31,0x3f0000003f000000,2,0x20);
        UnityEngine.Vector2::_ctor
                  (__this_11,(float)uVar30,(float)((ulonglong)uVar30 >> 0x20),&uStackY_264);
        if (pvVar12 != (void *)0x0) {
          uStackY_250 = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_284,pvVar12);
          uStackY_274 = uStackY_284;
          uStackY_270 = uStackY_280;
          uStackY_26c = uStackY_27c;
          uStackY_268 = uStackY_278;
          puStackY_29c = (undefined4 *)PTR_DAT_0127cacc;
          puStackY_2a0 = (undefined4 *)PTR_DAT_0127cae0;
          piStackY_2a4 = (int *)PTR_DAT_0127cb14;
LAB_000e4d6a:
          do {
            do {
              uStackY_250 = 8;
              bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStackY_274,(void *)*puStackY_29c);
              if (!bVar3) {
                pPStackY_298 = (Player *)0x0;
                goto LAB_000e4e46;
              }
              uStackY_250 = 9;
              pPStackY_298 = (Player *)
                             System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                       (&uStackY_274,(void *)*puStackY_2a0);
            } while (pPStackY_298 == (Player *)0x0);
            if (((*(byte *)(*piStackY_2a4 + 0xad) & 1) != 0) &&
               (*(int *)(*piStackY_2a4 + 0x60) == 0)) {
              uStackY_250 = 1;
              func_0x00e97f1c();
            }
            uStackY_250 = 2;
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar10 == (GameApp *)0x0) {
              uStackY_250 = 3;
              pGVar10 = (GameApp *)func_0x00e899f0();
            }
            uStackY_250 = 4;
            pGVar14 = GameApp::GetGameMode(pGVar10,(void *)0x0);
            if (pGVar14 == (GameMode *)0x0) {
              uStackY_250 = 5;
              pGVar14 = (GameMode *)func_0x00e899f0();
            }
            uStackY_250 = 6;
            bVar3 = GameMode::IsTeamMode(pGVar14,(void *)0x0);
            if (bVar3) {
              uStackY_250 = 7;
              bVar3 = Player::IsSameTeam(pPStackY_298,*(Player **)(iStackY_2a8 + 0x40),(void *)0x0);
              if (bVar3) goto LAB_000e4d6a;
            }
          } while (pPStackY_298->isAiming == false);
LAB_000e4e46:
          unaff_r8 = (UnityEngine_Object *)0x0;
          uVar20 = 1;
          uStackY_294 = uStackY_274;
          uStackY_290 = uStackY_270;
          uStackY_28c = uStackY_26c;
          uStackY_288 = uStackY_268;
          uStackY_250 = 0xffffffff;
          iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
          if (iVar6 != 0) {
            uStackY_250 = 0xffffffff;
            func_0x00e97d9c(&uStackY_25c,0,*(undefined4 *)PTR_DAT_0127c314);
            uStackY_250 = 0xffffffff;
            (*(code *)*puStackY_258)(uStackY_25c);
            __Unwind_SjLj_Unregister(auStackY_254);
            return;
          }
        }
        iVar6 = -1;
        uStackY_250 = 0xffffffff;
        func_0x00e899f0();
      }
      uStackY_250 = 0xffffffff;
      func_0x00e899f0();
      uStackY_250 = 0xffffffff;
      func_0x000d4334(unaff_r8);
      uStackY_250 = 0xffffffff;
      uVar30 = __Unwind_SjLj_Resume();
      iVar17 = (int)((ulonglong)uVar30 >> 0x20);
      iStackY_2c4 = (int)pvVar12 + 0xe4ef8;
      iStackY_2b8 = extraout_r2 << 4;
      uStackY_2b4 = 0xe4ef5;
      pUStackY_2d0 = unaff_r8;
      puStackY_2cc = unaff_r10;
      pWStackY_2c8 = __this_02;
      uStackY_2c0 = uVar20;
      iStackY_2bc = iVar6;
      if (cRam0141cca4 == '\0') {
        uVar7 = func_0x00e8e7f8(8,iVar17,iVar17 << 8);
        *(undefined4 *)PTR_DAT_0127c370 = uVar7;
        uVar7 = func_0x00e8e7f8(0x16b);
        *(undefined4 *)PTR_DAT_0127d288 = uVar7;
        uVar7 = func_0x00e8e7f8(0xe3);
        *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
        cRam0141cca4 = '\x01';
      }
      __this_09 = *(GameWorld **)((int)uVar30 + 0x3c);
      if ((__this_09 != (GameWorld *)0x0) &&
         (pSVar15 = GameWorld::GetEnemies(__this_09,(void *)0x0),
         pSVar15 != (System_Collections_Hashtable *)0x0)) {
        func_0x00e97d5c(&uStackY_2d8,0x17,pSVar15);
        uVar7 = (*(code *)*puStackY_2d4)(uStackY_2d8);
        uVar34 = *(undefined4 *)PTR_DAT_0127c370;
        func_0x00e87108(uVar34);
        iVar6 = func_0x00e860a0(uVar34,uVar7);
        func_0x00e97d5c(&uStackY_2d8,0x1c,pSVar15);
        iVar17 = (*(code *)*puStackY_2d4)(uStackY_2d8);
        if (iVar17 != 0) {
          func_0x00e97d9c(&uStackY_2d8,3,*(undefined4 *)PTR_DAT_0127d288);
          (*(code *)*puStackY_2d4)(uStackY_2d8,iVar6,0);
          puVar2 = PTR_DAT_0127cac4;
          if (iVar6 != 0) {
            uVar20 = 0;
            while( true ) {
              if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar20) {
                return;
              }
              if (*(uint *)(iVar6 + 0xc) <= uVar20) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar7 = *(undefined4 *)(iVar6 + 0x10 + uVar20 * 4);
              func_0x00e97d5c(&uStackY_2d8,0x1e,pSVar15);
              piVar16 = (int *)(*(code *)*puStackY_2d4)(uStackY_2d8,uVar7);
              if (piVar16 == (int *)0x0) break;
              uVar18 = (uint)*(byte *)(*(int *)puVar2 + 0xa8);
              if (((*(byte *)(*piVar16 + 0xa8) < uVar18) ||
                  (*(int *)(*(int *)(*piVar16 + 0x58) + uVar18 * 4 + -4) != *(int *)puVar2)) ||
                 (piVar16 == (int *)0x0)) break;
              if ((char)piVar16[0x72] != '\0') {
                return;
              }
              uVar20 = uVar20 + 1;
            }
          }
        }
      }
      __this_10 = (Weapon *)func_0x00e899f0();
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this_10->lastAttackTime = extraout_r0_00;
      Weapon::SetLastAttackTimeShared(__this_10,method_01);
      __this_10->attacked = false;
      return;
    }
    UnityEngine.Renderer::set_enabled(pUVar5,false,(void *)0x0);
  }
  func_0x00e97d5c(&pUStack_1c,5,iVar6);
  (*pUStack_18->klass)(pUStack_1c);
  return;
}



// void WeaponTheArrow__GunOff (WeaponTheArrow_o* __this, const MethodInfo* method);
// RVA 0xe0310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponTheArrow::GunOff(WeaponTheArrow *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  float fVar1;
  undefined *puVar2;
  bool bVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Renderer *__this_02;
  WeaponTheArrow *__this_03;
  undefined4 uVar5;
  int iVar6;
  PlayerSkill *__this_04;
  float extraout_r0;
  undefined4 *puVar7;
  System_String *pSVar8;
  AudioManager *__this_05;
  GameApp *pGVar9;
  UserState *pUVar10;
  void *pvVar11;
  UnityEngine_Object *pUVar12;
  ProjectileScript *__this_06;
  GameMode *pGVar13;
  Enemy *__this_07;
  PlayerFireRocketRequest *__this_08;
  NetworkManager *__this_09;
  GameWorld *__this_10;
  System_Collections_Hashtable *pSVar14;
  int *piVar15;
  Weapon *__this_11;
  float extraout_r0_00;
  int iVar16;
  void *method_00;
  void *method_01;
  int extraout_r2;
  uint extraout_r3;
  uint uVar17;
  Player *pPVar18;
  UnityEngine_Camera *method_02;
  uint uVar19;
  System_String *str0;
  UnityEngine_Object *unaff_r8;
  undefined *unaff_r10;
  float extraout_s0;
  float fVar20;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector2 __this_12;
  UnityEngine_Vector3 UVar21;
  undefined8 extraout_d1;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar25 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar26;
  undefined1 auVar27 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar28 [16];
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
  undefined8 uVar29;
  undefined8 uVar30;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  undefined4 uStackY_2c8;
  undefined4 *puStackY_2c4;
  UnityEngine_Object *pUStackY_2c0;
  undefined *puStackY_2bc;
  WeaponTheArrow *pWStackY_2b8;
  int iStackY_2b4;
  uint uStackY_2b0;
  int iStackY_2ac;
  int iStackY_2a8;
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
  undefined4 uStackY_240;
  undefined *puStackY_22c;
  undefined *puStackY_228;
  UnityEngine_Texture ***pppUStackY_224;
  undefined *puStackY_220;
  undefined1 *puStackY_21c;
  undefined8 uStackY_210;
  UnityEngine_Texture **ppUStackY_1b4;
  undefined4 uStackY_1b0;
  UnityEngine_Collider *pUVar31;
  undefined *puVar32;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar33;
  void *in_stack_fffffe70;
  UnityEngine_Transform UStack_180;
  UnityEngine_Transform UStack_164;
  float fStack_154;
  float fStack_150;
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
  if (bVar3) {
    if ((((__this->gun == (UnityEngine_GameObject *)0x0) ||
         (pUVar4 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0),
         pUVar4 == (UnityEngine_Transform *)0x0)) ||
        (pUVar4 = UnityEngine.Transform::GetChild(pUVar4,1,(void *)0x0),
        pUVar4 == (UnityEngine_Transform *)0x0)) ||
       (__this_02 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar4,(void *)0x0)
       , __this_02 == (UnityEngine_Renderer *)0x0)) {
      __this_03 = (WeaponTheArrow *)func_0x00e899f0();
      pUStack_18 = (UnityEngine_Texture *)(Loop + 1);
      pUStack_1c = (UnityEngine_Texture *)((int)register0x00000054 + -8);
      if (cRam0141cca0 == '\0') {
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
        uVar5 = func_0x00e8f1d0(0x60e);
        *(undefined4 *)PTR_DAT_0127d48c = uVar5;
        uVar5 = func_0x00e8f1d0(0x46f);
        cRam0141cca0 = '\x01';
        *(undefined4 *)PTR_DAT_0127d5a8 = uVar5;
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
      if (__this_03->player != (Player *)0x0) {
        func_0x00e97d5c(&pUStack_44,4);
        iVar6 = (*(code *)*puStack_40)(pUStack_44);
        if (iVar6 != 1) {
          return;
        }
        if ((__this_03->player != (Player *)0x0) &&
           (__this_04 = Player::GetSkills(__this_03->player,(void *)0x0),
           __this_04 != (PlayerSkill *)0x0)) {
          PlayerSkill::GetSkill(__this_04,0x1b,(void *)0x0);
          puVar2 = PTR_DAT_0127c980;
          iVar6 = *(int *)PTR_DAT_0127c980;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar2;
          }
          iVar16 = *(int *)(iVar6 + 0x50);
          if (extraout_r0 <= 0.0) {
            puVar7 = (undefined4 *)(iVar16 + 8);
          }
          else {
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)(*(int *)puVar2 + 0x50);
            }
            puVar7 = (undefined4 *)(iVar16 + 0x38);
          }
          if (__this_03->attacked != false) {
            return;
          }
          unaff_r8 = (UnityEngine_Object *)*puVar7;
          pPVar18 = __this_03->player;
          func_0x00e97d5c(&pUStack_44,8,__this_03);
          pSVar8 = (System_String *)(*(code *)*puStack_40)(pUStack_44);
          unaff_r10 = PTR_DAT_0127c380;
          fVar20 = extraout_s0;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            fVar20 = (float)func_0x00e97f1c();
          }
          pSVar8 = System.String::Concat((void *)0x0,(System_String *)unaff_r8,pSVar8,(void *)0x0);
          if (pPVar18 != (Player *)0x0) {
            bVar3 = Player::AnimationPlayed(pPVar18,pSVar8,fVar20,(void *)0x3f000000);
            if (!bVar3) {
              iVar6 = *(int *)puVar2;
              pPVar18 = __this_03->player;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar6 = *(int *)puVar2;
              }
              str0 = *(System_String **)(*(int *)(iVar6 + 0x50) + 0xc);
              func_0x00e97d5c(&pUStack_44,8,__this_03);
              pSVar8 = (System_String *)(*(code *)*puStack_40)(pUStack_44);
              fVar20 = extraout_s0_00;
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                fVar20 = (float)func_0x00e97f1c();
              }
              pSVar8 = System.String::Concat((void *)0x0,str0,pSVar8,(void *)0x0);
              if (pPVar18 == (Player *)0x0) goto LAB_000e4bae;
              bVar3 = Player::AnimationPlayed(pPVar18,pSVar8,fVar20,(void *)0x3f000000);
              if (!bVar3) {
                return;
              }
            }
            __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            if (((__this_03->player != (Player *)0x0) &&
                (pUVar4 = Player::GetTransform(__this_03->player,(void *)0x0),
                pUVar4 != (UnityEngine_Transform *)0x0)) &&
               (UVar21 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_ac,pUVar4),
               __this_05 != (AudioManager *)0x0)) {
              AudioManager::PlaySoundAt
                        (__this_05,*(System_String **)PTR_DAT_0127d48c,UVar21,
                         (void *)auStack_ac._0_4_);
              puVar2 = PTR_DAT_0127cb14;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              unaff_r8 = (UnityEngine_Object *)auStack_ac._8_4_;
              unaff_r10 = puVar2;
              if ((pGVar9 != (GameApp *)0x0) &&
                 (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0),
                 unaff_r8 = (UnityEngine_Object *)auStack_ac._8_4_, pUVar10 != (UserState *)0x0)) {
                UserState::UseEnegy(pUVar10,__this_03->enegyConsume,(void *)0x0);
                if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                  fStack_5c = 0.0;
                }
                else {
                  _memset(&fStack_5c,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                }
                unaff_r8 = (UnityEngine_Object *)auStack_ac._8_4_;
                if (__this_03->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                  method_02 = __this_03->cameraComponent;
                  ThirdPersonStandardCameraScript::get_ReticlePosition
                            ((ThirdPersonStandardCameraScript *)apvStack_b4,__this_03->gameCamera);
                  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),apvStack_b4[0]);
                  iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                  unaff_r8 = (UnityEngine_Object *)auStack_ac._8_4_;
                  if (__this_03->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                    auVar22._0_8_ =
                         ThirdPersonStandardCameraScript::get_ReticlePosition
                                   ((ThirdPersonStandardCameraScript *)auStack_bc,
                                    __this_03->gameCamera);
                    auVar22._8_8_ = extraout_d1;
                    auVar23._4_12_ = auVar22._4_12_;
                    auVar23._0_4_ = pvStack_b8;
                    uVar29 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
                    uStack_c4 = 0;
                    pvStack_c8 = (void *)0x0;
                    auVar24._0_8_ = FloatVectorSub(uVar29,auVar23._0_8_,2,0x20);
                    auVar24._8_8_ = extraout_d1;
                    uStack_c0 = 0;
                    UnityEngine.Vector3::_ctor
                              (auVar24._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                               &pvStack_c8);
                    unaff_r8 = (UnityEngine_Object *)auStack_ac._8_4_;
                    if (method_02 != (UnityEngine_Camera *)0x0) {
                      UnityEngine.Camera::ScreenToWorldPoint
                                ((UnityEngine_Camera *)(auStack_e0 + 0xc),auVar24._0_12_,method_02);
                      unaff_r8 = (UnityEngine_Object *)0x0;
                      if (__this_03->cameraTransform != (UnityEngine_Transform *)0x0) {
                        UVar21 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)auStack_e0,
                                            __this_03->cameraTransform);
                        b.y = (float)extraout_s4;
                        b.x = (float)extraout_s3;
                        b.z = extraout_s5;
                        UVar21 = UnityEngine.Vector3::op_Subtraction
                                           (&UStack_ec,UVar21,b,(void *)0x0);
                        UStack_94.z = UStack_ec.z;
                        UStack_94.x = UStack_ec.x;
                        UStack_94.y = UStack_ec.y;
                        UnityEngine.Vector3::get_normalized
                                  (UVar21,&UStack_104.m_UnityRuntimeReferenceData.cachedPtr);
                        if (__this_03->cameraTransform != (UnityEngine_Transform *)0x0) {
                          UVar21 = UnityEngine.Transform::get_position
                                             (&UStack_104,__this_03->cameraTransform);
                          UVar21 = UnityEngine.Vector3::op_Multiply
                                             (auStack_110,UVar21,d,(void *)0x0);
                          b_00.y = (float)extraout_s4_00;
                          b_00.x = (float)extraout_s3_00;
                          b_00.z = extraout_s5_00;
                          auVar25._0_12_ =
                               UnityEngine.Vector3::op_Addition
                                         (&UStack_128.m_UnityRuntimeReferenceData.cachedPtr,UVar21,
                                          b_00,(void *)0x0);
                          __this_00.m_Direction.z = (float)uStack_f4;
                          __this_00.m_Direction.y =
                               (float)UStack_104.m_UnityRuntimeReferenceData.cachedPtr;
                          __this_00.m_Origin.y =
                               (float)UStack_128.m_UnityRuntimeReferenceData.cachedPtr;
                          __this_00.m_Origin.x = (float)&fStack_5c;
                          __this_00.m_Origin.z = (float)(undefined4)uStack_118;
                          __this_00.m_Direction.x = (float)uStack_118._4_4_;
                          UVar21.y = (float)b_00.y;
                          UVar21.x = (float)extraout_s3_01;
                          UVar21.z = b_00.z;
                          auVar25._12_4_ = extraout_s3_01;
                          UnityEngine.Ray::_ctor(__this_00,auVar25._0_12_,UVar21,pvStack_f0);
                          unaff_r8 = pUStack_48;
                          unaff_r10 = puStack_4c;
                          pUVar31 = pUStack_50;
                          fVar20 = fStack_54;
                          puVar32 = PTR_DAT_0127cc1c;
                          iVar6 = *(int *)PTR_DAT_0127cc1c;
                          ray.m_Origin.y = fStack_58;
                          ray.m_Origin.x = fStack_5c;
                          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0))
                          {
                            auVar25._0_4_ = func_0x00e97f1c();
                            auVar25._4_12_ = extraout_var;
                            iVar6 = *(int *)puVar32;
                          }
                          iVar6 = *(int *)(iVar6 + 0x50);
                          uVar5 = 0x447a0000;
                          hitInfo = &UStack_88;
                          uVar33 = 0;
                          pvVar11 = (void *)(1 << (*(uint *)(iVar6 + 0x24) & 0x1f) |
                                             1 << (*(uint *)(iVar6 + 8) & 0x1f) |
                                             1 << (*(uint *)(iVar6 + 0xc) & 0x1f) |
                                             1 << (*(uint *)(iVar6 + 4) & 0x1f) |
                                             1 << (*(uint *)(iVar6 + 0x10) & 0x1f) |
                                            1 << (*(uint *)(iVar6 + 0x40) & 0x1f));
                          ray.m_Direction.y = (float)unaff_r10;
                          ray.m_Direction.x = (float)pUVar31;
                          ray.m_Direction.z = (float)unaff_r8;
                          ray.m_Origin.z = fVar20;
                          puVar32 = unaff_r10;
                          pUVar12 = unaff_r8;
                          bVar3 = UnityEngine.Physics::Raycast
                                            ((void *)0x0,ray,hitInfo,auVar25._0_4_,0x447a0000,
                                             pvVar11);
                          if (bVar3) {
                            __this_01.m_Normal.z = (float)puVar32;
                            __this_01.m_Normal.y = (float)pUVar31;
                            __this_01.m_FaceID = (int)pUVar12;
                            __this_01.m_Distance = (float)hitInfo;
                            __this_01.m_UV.x = (float)uVar5;
                            __this_01.m_UV.y = (float)pvVar11;
                            __this_01.m_Collider = (UnityEngine_Collider *)uVar33;
                            __this_01.m_Point.y = (float)&UStack_88;
                            __this_01.m_Point.x = (float)&UStack_128;
                            __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                            __this_01.m_Normal.x =
                                 (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                            UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe70);
                          }
                          else {
                            if (__this_03->cameraTransform == (UnityEngine_Transform *)0x0)
                            goto LAB_000e4bae;
                            UnityEngine.Transform::TransformPoint
                                      ((UnityEngine_Transform *)(auStack_140 + 0xc),auVar25._0_4_,
                                       auVar25._4_4_,auVar25._8_4_,__this_03->cameraTransform);
                            UStack_128.m_UnityRuntimeReferenceData.instanceID = (int)fStack_12c;
                            UStack_128._0_8_ = auStack_140._12_8_;
                          }
                          (__this_03->aimTarget).z =
                               (float)UStack_128.m_UnityRuntimeReferenceData.instanceID;
                          (__this_03->aimTarget).x = (float)UStack_128.klass;
                          (__this_03->aimTarget).y = (float)UStack_128.monitor;
                          if (__this_03->gunfire != (UnityEngine_Transform *)0x0) {
                            UVar21 = UnityEngine.Transform::get_position
                                               ((UnityEngine_Transform *)auStack_140,
                                                __this_03->gunfire);
                            b_01.y = (float)extraout_s4_01;
                            b_01.x = (float)extraout_s3_02;
                            b_01.z = extraout_s5_01;
                            UVar21 = UnityEngine.Vector3::op_Subtraction
                                               (&uStack_14c,UVar21,b_01,(void *)0x0);
                            fStack_98 = fStack_144;
                            auStack_ac._12_4_ = (float)uStack_14c;
                            auStack_ac._16_4_ = uStack_14c._4_4_;
                            UnityEngine.Vector3::get_normalized
                                      (UVar21,&UStack_164.m_UnityRuntimeReferenceData.cachedPtr);
                            pUVar12 = UnityEngine.Resources::Load
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127d5a8,
                                                 (void *)0x0);
                            unaff_r8 = (UnityEngine_Object *)0x0;
                            if ((pUVar12 != (UnityEngine_Object *)0x0) &&
                               (pUVar12->klass == *(void **)PTR_DAT_0127c750)) {
                              unaff_r8 = pUVar12;
                            }
                            if (__this_03->gunfire != (UnityEngine_Transform *)0x0) {
                              unaff_r10 = (undefined *)0x0;
                              UVar21 = UnityEngine.Transform::get_position
                                                 (&UStack_164,__this_03->gunfire);
                              UVar26 = UnityEngine.Quaternion::LookRotation
                                                 (&UStack_180.m_UnityRuntimeReferenceData.cachedPtr,
                                                  UVar21,(void *)0x0);
                              rotation.x = UVar26.w;
                              rotation.y = (float)extraout_s4_02;
                              rotation.w = (float)extraout_s6;
                              rotation.z = (float)extraout_s5_02;
                              pUVar12 = UnityEngine.Object::Instantiate
                                                  ((void *)0x0,unaff_r8,UVar26._0_12_,rotation,
                                                   UStack_164.klass);
                              if ((((pUVar12 != (UnityEngine_Object *)0x0) &&
                                   (pUVar12->klass == *(void **)PTR_DAT_0127c750)) &&
                                  (pUVar12 != (UnityEngine_Object *)0x0)) &&
                                 (__this_06 = (ProjectileScript *)
                                              UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                        ((UnityEngine_GameObject *)pUVar12,
                                                         *(void **)PTR_DAT_0127d25c),
                                 unaff_r8 = (UnityEngine_Object *)puVar2,
                                 __this_06 != (ProjectileScript *)0x0)) {
                                (__this_06->dir).x =
                                     (float)UStack_164.m_UnityRuntimeReferenceData.cachedPtr;
                                (__this_06->dir).y = fStack_154;
                                (__this_06->dir).z = fStack_150;
                                __this_06->flySpeed = __this_03->rocketFlySpeed;
                                __this_06->explodeRadius = __this_03->bombRange;
                                __this_06->hitForce = __this_03->hitForce;
                                __this_06->life = 8.0;
                                auVar27._4_12_ = UVar26._4_12_;
                                auVar27._0_4_ = __this_03->damage;
                                uVar29 = FPToFixed(auVar27._0_8_,0,0,3,0x20);
                                __this_06->damage = (int)uVar29;
                                ProjectileScript::set_GunType(__this_06,0x2a,(void *)0x0);
                                fVar20 = (__this_03->aimTarget).x;
                                fVar1 = (__this_03->aimTarget).y;
                                (__this_06->targetPos).z = (__this_03->aimTarget).z;
                                (__this_06->targetPos).x = fVar20;
                                (__this_06->targetPos).y = fVar1;
                                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                if ((pGVar9 != (GameApp *)0x0) &&
                                   (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0),
                                   pUVar10 != (UserState *)0x0)) {
                                  iVar6 = UserState::GetWeaponBagIndex
                                                    (pUVar10,(Weapon *)__this_03,(void *)0x0);
                                  __this_06->bagIndex = (byte)iVar6;
                                  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if ((pGVar9 != (GameApp *)0x0) &&
                                     (pGVar13 = GameApp::GetGameMode(pGVar9,(void *)0x0),
                                     pGVar13 != (GameMode *)0x0)) {
                                    bVar3 = GameMode::IsVSMode(pGVar13,(void *)0x0);
                                    if (bVar3) {
                                      pPVar18 = GetAimPlayer(__this_03,method_00);
                                      __this_06->trackingPlayer = pPVar18;
                                      if (pPVar18 != (Player *)0x0) {
                                        Player::GetUserID(pPVar18,(void *)0x0);
                                      }
                                    }
                                    else {
                                      __this_07 = GetAimEnemy(__this_03,method_00);
                                      __this_06->trackingEnemy = __this_07;
                                      if (__this_07 != (Enemy *)0x0) {
                                        Enemy::get_EnemyID(__this_07,(void *)0x0);
                                      }
                                    }
                                    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    if ((pGVar9 != (GameApp *)0x0) &&
                                       (pGVar13 = GameApp::GetGameMode(pGVar9,(void *)0x0),
                                       pGVar13 != (GameMode *)0x0)) {
                                      bVar3 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
                                      if (!bVar3) {
LAB_000e4b9c:
                                        __this_03->attacked = true;
                                        return;
                                      }
                                      if (__this_03->gunfire != (UnityEngine_Transform *)0x0) {
                                        unaff_r10 = (undefined *)0x0;
                                        UnityEngine.Transform::get_position
                                                  (&UStack_180,__this_03->gunfire);
                                        __this_08 = (PlayerFireRocketRequest *)
                                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370)
                                        ;
                                        auVar28._4_12_ = extraout_var_00;
                                        auVar28._0_4_ = extraout_s0_01;
                                        dir.x = extraout_var_00._8_4_;
                                        dir.y = (float)extraout_s4_03;
                                        dir.z = extraout_s5_03;
                                        PlayerFireRocketRequest::_ctor
                                                  (__this_08,0x2a,auVar28._0_12_,dir,
                                                   (int)UStack_180.klass,UStack_180.monitor);
                                        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                        if ((pGVar9 != (GameApp *)0x0) &&
                                           (__this_09 = GameApp::GetNetworkManager
                                                                  (pGVar9,(void *)0x0),
                                           __this_09 != (NetworkManager *)0x0)) {
                                          NetworkManager::SendRequest
                                                    (__this_09,__this_08,(void *)0x0);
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
      iVar6 = func_0x00e899f0();
      uStackY_1b0 = 0xe4bb3;
      pppUStackY_224 = &ppUStackY_1b4;
      puStackY_21c = auStackY_2a0;
      pvVar11 = (void *)0x141cca8;
      uVar19 = (uint)bRam0141cca8;
      puStackY_22c = PTR____gxx_personality_sj0_0127c070;
      puStackY_228 = &UNK_01259068;
      puStackY_220 = &UNK_000e4e0f;
      uStackY_210 = unaff_d8;
      ppUStackY_1b4 = &pUStack_1c;
      __Unwind_SjLj_Register(auStackY_244);
      if (uVar19 == 0) {
        uVar19 = 0xffffffff;
        uStackY_240 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
        uStackY_240 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(0xe2);
        *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
        uStackY_240 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar5;
        uStackY_240 = 0xffffffff;
        uVar5 = func_0x00e8e864(0x8000010e);
        *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
        uStackY_240 = 0xffffffff;
        uVar5 = func_0x00e8e864(0x8000010f);
        *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
        uStackY_240 = 0xffffffff;
        uVar5 = func_0x00e8e864(0x80000110);
        *(undefined4 *)PTR_DAT_0127cacc = uVar5;
        bRam0141cca8 = 1;
      }
      uStackY_260 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStackY_25c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStackY_258 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStackY_250 = 0;
      uStackY_254 = 0;
      uStackY_264 = 0;
      if (*(GameWorld **)(iVar6 + 0x3c) != (GameWorld *)0x0) {
        uStackY_240 = 0xffffffff;
        iStackY_298 = iVar6;
        pvVar11 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar6 + 0x3c),(void *)0x0);
        uStackY_240 = 0xffffffff;
        uVar19 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        uStackY_240 = 0xffffffff;
        iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        uVar29 = FixedToFP(CONCAT44(uVar19,uVar19),0,0,0,0x20);
        uStackY_240 = 0xffffffff;
        uVar30 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        __this_12 = (UnityEngine_Vector2)FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
        uVar29 = FloatVectorMult(uVar30,0x3f0000003f000000,2,0x20);
        UnityEngine.Vector2::_ctor
                  (__this_12,(float)uVar29,(float)((ulonglong)uVar29 >> 0x20),&uStackY_254);
        if (pvVar11 != (void *)0x0) {
          uStackY_240 = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_274,pvVar11);
          uStackY_264 = uStackY_274;
          uStackY_260 = uStackY_270;
          uStackY_25c = uStackY_26c;
          uStackY_258 = uStackY_268;
          puStackY_28c = (undefined4 *)PTR_DAT_0127cacc;
          puStackY_290 = (undefined4 *)PTR_DAT_0127cae0;
          piStackY_294 = (int *)PTR_DAT_0127cb14;
LAB_000e4d6a:
          do {
            do {
              uStackY_240 = 8;
              bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStackY_264,(void *)*puStackY_28c);
              if (!bVar3) {
                pPStackY_288 = (Player *)0x0;
                goto LAB_000e4e46;
              }
              uStackY_240 = 9;
              pPStackY_288 = (Player *)
                             System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                       (&uStackY_264,(void *)*puStackY_290);
            } while (pPStackY_288 == (Player *)0x0);
            if (((*(byte *)(*piStackY_294 + 0xad) & 1) != 0) &&
               (*(int *)(*piStackY_294 + 0x60) == 0)) {
              uStackY_240 = 1;
              func_0x00e97f1c();
            }
            uStackY_240 = 2;
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar9 == (GameApp *)0x0) {
              uStackY_240 = 3;
              pGVar9 = (GameApp *)func_0x00e899f0();
            }
            uStackY_240 = 4;
            pGVar13 = GameApp::GetGameMode(pGVar9,(void *)0x0);
            if (pGVar13 == (GameMode *)0x0) {
              uStackY_240 = 5;
              pGVar13 = (GameMode *)func_0x00e899f0();
            }
            uStackY_240 = 6;
            bVar3 = GameMode::IsTeamMode(pGVar13,(void *)0x0);
            if (bVar3) {
              uStackY_240 = 7;
              bVar3 = Player::IsSameTeam(pPStackY_288,*(Player **)(iStackY_298 + 0x40),(void *)0x0);
              if (bVar3) goto LAB_000e4d6a;
            }
          } while (pPStackY_288->isAiming == false);
LAB_000e4e46:
          unaff_r8 = (UnityEngine_Object *)0x0;
          uVar19 = 1;
          uStackY_284 = uStackY_264;
          uStackY_280 = uStackY_260;
          uStackY_27c = uStackY_25c;
          uStackY_278 = uStackY_258;
          uStackY_240 = 0xffffffff;
          iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
          if (iVar6 != 0) {
            uStackY_240 = 0xffffffff;
            func_0x00e97d9c(&uStackY_24c,0,*(undefined4 *)PTR_DAT_0127c314);
            uStackY_240 = 0xffffffff;
            (*(code *)*puStackY_248)(uStackY_24c);
            __Unwind_SjLj_Unregister(auStackY_244);
            return;
          }
        }
        iVar6 = -1;
        uStackY_240 = 0xffffffff;
        func_0x00e899f0();
      }
      uStackY_240 = 0xffffffff;
      func_0x00e899f0();
      uStackY_240 = 0xffffffff;
      func_0x000d4334(unaff_r8);
      uStackY_240 = 0xffffffff;
      uVar29 = __Unwind_SjLj_Resume();
      iVar16 = (int)((ulonglong)uVar29 >> 0x20);
      iStackY_2b4 = (int)pvVar11 + 0xe4ef8;
      iStackY_2a8 = extraout_r2 << 4;
      uStackY_2a4 = 0xe4ef5;
      pUStackY_2c0 = unaff_r8;
      puStackY_2bc = unaff_r10;
      pWStackY_2b8 = __this_03;
      uStackY_2b0 = uVar19;
      iStackY_2ac = iVar6;
      if (cRam0141cca4 == '\0') {
        uVar5 = func_0x00e8e7f8(8,iVar16,iVar16 << 8);
        *(undefined4 *)PTR_DAT_0127c370 = uVar5;
        uVar5 = func_0x00e8e7f8(0x16b);
        *(undefined4 *)PTR_DAT_0127d288 = uVar5;
        uVar5 = func_0x00e8e7f8(0xe3);
        *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
        cRam0141cca4 = '\x01';
      }
      __this_10 = *(GameWorld **)((int)uVar29 + 0x3c);
      if ((__this_10 != (GameWorld *)0x0) &&
         (pSVar14 = GameWorld::GetEnemies(__this_10,(void *)0x0),
         pSVar14 != (System_Collections_Hashtable *)0x0)) {
        func_0x00e97d5c(&uStackY_2c8,0x17,pSVar14);
        uVar5 = (*(code *)*puStackY_2c4)(uStackY_2c8);
        uVar33 = *(undefined4 *)PTR_DAT_0127c370;
        func_0x00e87108(uVar33);
        iVar6 = func_0x00e860a0(uVar33,uVar5);
        func_0x00e97d5c(&uStackY_2c8,0x1c,pSVar14);
        iVar16 = (*(code *)*puStackY_2c4)(uStackY_2c8);
        if (iVar16 != 0) {
          func_0x00e97d9c(&uStackY_2c8,3,*(undefined4 *)PTR_DAT_0127d288);
          (*(code *)*puStackY_2c4)(uStackY_2c8,iVar6,0);
          puVar2 = PTR_DAT_0127cac4;
          if (iVar6 != 0) {
            uVar19 = 0;
            while( true ) {
              if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar19) {
                return;
              }
              if (*(uint *)(iVar6 + 0xc) <= uVar19) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar5 = *(undefined4 *)(iVar6 + 0x10 + uVar19 * 4);
              func_0x00e97d5c(&uStackY_2c8,0x1e,pSVar14);
              piVar15 = (int *)(*(code *)*puStackY_2c4)(uStackY_2c8,uVar5);
              if (piVar15 == (int *)0x0) break;
              uVar17 = (uint)*(byte *)(*(int *)puVar2 + 0xa8);
              if (((*(byte *)(*piVar15 + 0xa8) < uVar17) ||
                  (*(int *)(*(int *)(*piVar15 + 0x58) + uVar17 * 4 + -4) != *(int *)puVar2)) ||
                 (piVar15 == (int *)0x0)) break;
              if ((char)piVar15[0x72] != '\0') {
                return;
              }
              uVar19 = uVar19 + 1;
            }
          }
        }
      }
      __this_11 = (Weapon *)func_0x00e899f0();
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this_11->lastAttackTime = extraout_r0_00;
      Weapon::SetLastAttackTimeShared(__this_11,method_01);
      __this_11->attacked = false;
      return;
    }
    UnityEngine.Renderer::set_enabled(__this_02,false,(void *)0x0);
  }
  func_0x00e97d5c(&pUStack_14,5,__this);
  (*pUStack_10->klass)(pUStack_14);
  return;
}



// void WeaponTheArrow__Loop (WeaponTheArrow_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xe0368

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponTheArrow::Loop(WeaponTheArrow *__this,float deltaTime,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  float fVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  PlayerSkill *__this_02;
  float extraout_r0;
  undefined4 *puVar6;
  System_String *pSVar7;
  AudioManager *__this_03;
  UnityEngine_Transform *method_00;
  GameApp *pGVar8;
  UserState *pUVar9;
  void *pvVar10;
  UnityEngine_Object *pUVar11;
  ProjectileScript *__this_04;
  GameMode *pGVar12;
  Enemy *__this_05;
  PlayerFireRocketRequest *__this_06;
  NetworkManager *__this_07;
  GameWorld *__this_08;
  System_Collections_Hashtable *pSVar13;
  int *piVar14;
  Weapon *__this_09;
  float extraout_r0_00;
  int iVar15;
  void *method_01;
  void *method_02;
  int extraout_r2;
  uint extraout_r3;
  uint uVar16;
  Player *pPVar17;
  UnityEngine_Camera *method_03;
  uint uVar18;
  System_String *str0;
  UnityEngine_Object *unaff_r8;
  undefined *unaff_r10;
  float extraout_s0;
  float fVar19;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector2 __this_10;
  UnityEngine_Vector3 UVar20;
  undefined8 extraout_d1;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar24 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar25;
  undefined1 auVar26 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar27 [16];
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
  undefined8 uVar28;
  undefined8 uVar29;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  undefined4 uStackY_2b8;
  undefined4 *puStackY_2b4;
  UnityEngine_Object *pUStackY_2b0;
  undefined *puStackY_2ac;
  WeaponTheArrow *pWStackY_2a8;
  int iStackY_2a4;
  uint uStackY_2a0;
  int iStackY_29c;
  int iStackY_298;
  undefined4 uStackY_294;
  undefined1 auStackY_290 [8];
  int iStackY_288;
  int *piStackY_284;
  undefined4 *puStackY_280;
  undefined4 *puStackY_27c;
  Player *pPStackY_278;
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
  undefined4 uStackY_248;
  undefined4 uStackY_244;
  undefined4 uStackY_240;
  undefined4 uStackY_23c;
  undefined4 *puStackY_238;
  undefined1 auStackY_234 [4];
  undefined4 uStackY_230;
  undefined *puStackY_21c;
  undefined *puStackY_218;
  undefined1 **ppuStackY_214;
  undefined *puStackY_210;
  undefined1 *puStackY_20c;
  undefined8 uStackY_200;
  undefined1 *puStackY_1a0;
  undefined4 uStackY_19c;
  UnityEngine_Collider *pUVar30;
  undefined *puVar31;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar32;
  void *in_stack_fffffe84;
  UnityEngine_Transform UStack_16c;
  UnityEngine_Transform UStack_150;
  float fStack_140;
  float fStack_13c;
  undefined8 uStack_138;
  float fStack_130;
  undefined1 auStack_12c [20];
  float fStack_118;
  UnityEngine_Transform UStack_114;
  undefined8 uStack_104;
  undefined1 auStack_fc [12];
  UnityEngine_Transform UStack_f0;
  undefined4 uStack_e0;
  void *pvStack_dc;
  UnityEngine_Vector3 UStack_d8;
  undefined1 auStack_cc [24];
  void *pvStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [4];
  void *pvStack_a4;
  void *apvStack_a0 [2];
  undefined1 auStack_98 [20];
  float fStack_84;
  UnityEngine_Vector3 UStack_80;
  UnityEngine_RaycastHit UStack_74;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  UnityEngine_Collider *pUStack_3c;
  undefined *puStack_38;
  UnityEngine_Object *pUStack_34;
  UnityEngine_Transform *pUStack_30;
  undefined4 uStack_2c;
  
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
  UStack_74.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_74.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_74.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_48 = 0.0;
  pUStack_34 = (UnityEngine_Object *)0x0;
  UStack_74.m_Normal.y = 0.0;
  UStack_80.x = 0.0;
  UStack_80.y = 0.0;
  auStack_98._12_4_ = 0.0;
  auStack_98._16_4_ = 0.0;
  puStack_38 = (undefined *)0x0;
  UStack_74.m_Point.x = 0.0;
  UStack_80.z = 0.0;
  fStack_84 = 0.0;
  UStack_74.m_Normal.z = UStack_74.m_Point.y;
  UStack_74.m_FaceID = (int)UStack_74.m_Point.z;
  UStack_74.m_Distance = UStack_74.m_Normal.x;
  UStack_74.m_UV.x = UStack_74.m_Point.y;
  UStack_74.m_UV.y = UStack_74.m_Point.z;
  UStack_74.m_Collider = (UnityEngine_Collider *)UStack_74.m_Normal.x;
  fStack_44 = UStack_74.m_Point.y;
  fStack_40 = UStack_74.m_Point.z;
  pUStack_3c = (UnityEngine_Collider *)UStack_74.m_Normal.x;
  if (__this->player != (Player *)0x0) {
    func_0x00e97d5c(&pUStack_30,4);
    iVar5 = (*(code *)*uStack_2c)(pUStack_30);
    if (iVar5 != 1) {
      return;
    }
    if ((__this->player != (Player *)0x0) &&
       (__this_02 = Player::GetSkills(__this->player,(void *)0x0), __this_02 != (PlayerSkill *)0x0))
    {
      PlayerSkill::GetSkill(__this_02,0x1b,(void *)0x0);
      puVar2 = PTR_DAT_0127c980;
      iVar5 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      iVar15 = *(int *)(iVar5 + 0x50);
      if (extraout_r0 <= 0.0) {
        puVar6 = (undefined4 *)(iVar15 + 8);
      }
      else {
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)(*(int *)puVar2 + 0x50);
        }
        puVar6 = (undefined4 *)(iVar15 + 0x38);
      }
      if (__this->attacked != false) {
        return;
      }
      unaff_r8 = (UnityEngine_Object *)*puVar6;
      pPVar17 = __this->player;
      func_0x00e97d5c(&pUStack_30,8,__this);
      pSVar7 = (System_String *)(*(code *)*uStack_2c)(pUStack_30);
      unaff_r10 = PTR_DAT_0127c380;
      fVar19 = extraout_s0;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        fVar19 = (float)func_0x00e97f1c();
      }
      pSVar7 = System.String::Concat((void *)0x0,(System_String *)unaff_r8,pSVar7,(void *)0x0);
      if (pPVar17 != (Player *)0x0) {
        bVar3 = Player::AnimationPlayed(pPVar17,pSVar7,fVar19,(void *)0x3f000000);
        if (!bVar3) {
          iVar5 = *(int *)puVar2;
          pPVar17 = __this->player;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar2;
          }
          str0 = *(System_String **)(*(int *)(iVar5 + 0x50) + 0xc);
          func_0x00e97d5c(&pUStack_30,8,__this);
          pSVar7 = (System_String *)(*(code *)*uStack_2c)(pUStack_30);
          fVar19 = extraout_s0_00;
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            fVar19 = (float)func_0x00e97f1c();
          }
          pSVar7 = System.String::Concat((void *)0x0,str0,pSVar7,(void *)0x0);
          if (pPVar17 == (Player *)0x0) goto LAB_000e4bae;
          bVar3 = Player::AnimationPlayed(pPVar17,pSVar7,fVar19,(void *)0x3f000000);
          if (!bVar3) {
            return;
          }
        }
        __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (((__this->player != (Player *)0x0) &&
            (method_00 = Player::GetTransform(__this->player,(void *)0x0),
            method_00 != (UnityEngine_Transform *)0x0)) &&
           (UVar20 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_98,method_00),
           __this_03 != (AudioManager *)0x0)) {
          AudioManager::PlaySoundAt
                    (__this_03,*(System_String **)PTR_DAT_0127d48c,UVar20,(void *)auStack_98._0_4_);
          puVar2 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          unaff_r8 = (UnityEngine_Object *)auStack_98._8_4_;
          unaff_r10 = puVar2;
          if ((pGVar8 != (GameApp *)0x0) &&
             (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0),
             unaff_r8 = (UnityEngine_Object *)auStack_98._8_4_, pUVar9 != (UserState *)0x0)) {
            UserState::UseEnegy(pUVar9,__this->enegyConsume,(void *)0x0);
            if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
              fStack_48 = 0.0;
            }
            else {
              _memset(&fStack_48,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
            }
            unaff_r8 = (UnityEngine_Object *)auStack_98._8_4_;
            if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
              method_03 = __this->cameraComponent;
              ThirdPersonStandardCameraScript::get_ReticlePosition
                        ((ThirdPersonStandardCameraScript *)apvStack_a0,__this->gameCamera);
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),apvStack_a0[0]);
              iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
              unaff_r8 = (UnityEngine_Object *)auStack_98._8_4_;
              if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                auVar21._0_8_ =
                     ThirdPersonStandardCameraScript::get_ReticlePosition
                               ((ThirdPersonStandardCameraScript *)auStack_a8,__this->gameCamera);
                auVar21._8_8_ = extraout_d1;
                auVar22._4_12_ = auVar21._4_12_;
                auVar22._0_4_ = pvStack_a4;
                uVar28 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
                uStack_b0 = 0;
                pvStack_b4 = (void *)0x0;
                auVar23._0_8_ = FloatVectorSub(uVar28,auVar22._0_8_,2,0x20);
                auVar23._8_8_ = extraout_d1;
                uStack_ac = 0;
                UnityEngine.Vector3::_ctor
                          (auVar23._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_b4);
                unaff_r8 = (UnityEngine_Object *)auStack_98._8_4_;
                if (method_03 != (UnityEngine_Camera *)0x0) {
                  UnityEngine.Camera::ScreenToWorldPoint
                            ((UnityEngine_Camera *)(auStack_cc + 0xc),auVar23._0_12_,method_03);
                  unaff_r8 = (UnityEngine_Object *)0x0;
                  if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                    UVar20 = UnityEngine.Transform::get_position
                                       ((UnityEngine_Transform *)auStack_cc,__this->cameraTransform)
                    ;
                    b.y = (float)extraout_s4;
                    b.x = (float)extraout_s3;
                    b.z = extraout_s5;
                    UVar20 = UnityEngine.Vector3::op_Subtraction(&UStack_d8,UVar20,b,(void *)0x0);
                    UStack_80.z = UStack_d8.z;
                    UStack_80.x = UStack_d8.x;
                    UStack_80.y = UStack_d8.y;
                    UnityEngine.Vector3::get_normalized
                              (UVar20,&UStack_f0.m_UnityRuntimeReferenceData.cachedPtr);
                    if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                      UVar20 = UnityEngine.Transform::get_position
                                         (&UStack_f0,__this->cameraTransform);
                      UVar20 = UnityEngine.Vector3::op_Multiply(auStack_fc,UVar20,d,(void *)0x0);
                      b_00.y = (float)extraout_s4_00;
                      b_00.x = (float)extraout_s3_00;
                      b_00.z = extraout_s5_00;
                      auVar24._0_12_ =
                           UnityEngine.Vector3::op_Addition
                                     (&UStack_114.m_UnityRuntimeReferenceData.cachedPtr,UVar20,b_00,
                                      (void *)0x0);
                      __this_00.m_Direction.z = (float)uStack_e0;
                      __this_00.m_Direction.y =
                           (float)UStack_f0.m_UnityRuntimeReferenceData.cachedPtr;
                      __this_00.m_Origin.y = (float)UStack_114.m_UnityRuntimeReferenceData.cachedPtr
                      ;
                      __this_00.m_Origin.x = (float)&fStack_48;
                      __this_00.m_Origin.z = (float)(undefined4)uStack_104;
                      __this_00.m_Direction.x = (float)uStack_104._4_4_;
                      UVar20.y = (float)b_00.y;
                      UVar20.x = (float)extraout_s3_01;
                      UVar20.z = b_00.z;
                      auVar24._12_4_ = extraout_s3_01;
                      UnityEngine.Ray::_ctor(__this_00,auVar24._0_12_,UVar20,pvStack_dc);
                      unaff_r8 = pUStack_34;
                      unaff_r10 = puStack_38;
                      pUVar30 = pUStack_3c;
                      fVar19 = fStack_40;
                      puVar31 = PTR_DAT_0127cc1c;
                      iVar5 = *(int *)PTR_DAT_0127cc1c;
                      ray.m_Origin.y = fStack_44;
                      ray.m_Origin.x = fStack_48;
                      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                        auVar24._0_4_ = func_0x00e97f1c();
                        auVar24._4_12_ = extraout_var;
                        iVar5 = *(int *)puVar31;
                      }
                      iVar5 = *(int *)(iVar5 + 0x50);
                      uVar4 = 0x447a0000;
                      hitInfo = &UStack_74;
                      uVar32 = 0;
                      pvVar10 = (void *)(1 << (*(uint *)(iVar5 + 0x24) & 0x1f) |
                                         1 << (*(uint *)(iVar5 + 8) & 0x1f) |
                                         1 << (*(uint *)(iVar5 + 0xc) & 0x1f) |
                                         1 << (*(uint *)(iVar5 + 4) & 0x1f) |
                                         1 << (*(uint *)(iVar5 + 0x10) & 0x1f) |
                                        1 << (*(uint *)(iVar5 + 0x40) & 0x1f));
                      ray.m_Direction.y = (float)unaff_r10;
                      ray.m_Direction.x = (float)pUVar30;
                      ray.m_Direction.z = (float)unaff_r8;
                      ray.m_Origin.z = fVar19;
                      puVar31 = unaff_r10;
                      pUVar11 = unaff_r8;
                      bVar3 = UnityEngine.Physics::Raycast
                                        ((void *)0x0,ray,hitInfo,auVar24._0_4_,0x447a0000,pvVar10);
                      if (bVar3) {
                        __this_01.m_Normal.z = (float)puVar31;
                        __this_01.m_Normal.y = (float)pUVar30;
                        __this_01.m_FaceID = (int)pUVar11;
                        __this_01.m_Distance = (float)hitInfo;
                        __this_01.m_UV.x = (float)uVar4;
                        __this_01.m_UV.y = (float)pvVar10;
                        __this_01.m_Collider = (UnityEngine_Collider *)uVar32;
                        __this_01.m_Point.y = (float)&UStack_74;
                        __this_01.m_Point.x = (float)&UStack_114;
                        __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                        __this_01.m_Normal.x =
                             (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                        UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe84);
                      }
                      else {
                        if (__this->cameraTransform == (UnityEngine_Transform *)0x0)
                        goto LAB_000e4bae;
                        UnityEngine.Transform::TransformPoint
                                  ((UnityEngine_Transform *)(auStack_12c + 0xc),auVar24._0_4_,
                                   auVar24._4_4_,auVar24._8_4_,__this->cameraTransform);
                        UStack_114.m_UnityRuntimeReferenceData.instanceID = (int)fStack_118;
                        UStack_114._0_8_ = auStack_12c._12_8_;
                      }
                      (__this->aimTarget).z =
                           (float)UStack_114.m_UnityRuntimeReferenceData.instanceID;
                      (__this->aimTarget).x = (float)UStack_114.klass;
                      (__this->aimTarget).y = (float)UStack_114.monitor;
                      if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                        UVar20 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)auStack_12c,__this->gunfire);
                        b_01.y = (float)extraout_s4_01;
                        b_01.x = (float)extraout_s3_02;
                        b_01.z = extraout_s5_01;
                        UVar20 = UnityEngine.Vector3::op_Subtraction
                                           (&uStack_138,UVar20,b_01,(void *)0x0);
                        fStack_84 = fStack_130;
                        auStack_98._12_4_ = (float)uStack_138;
                        auStack_98._16_4_ = uStack_138._4_4_;
                        UnityEngine.Vector3::get_normalized
                                  (UVar20,&UStack_150.m_UnityRuntimeReferenceData.cachedPtr);
                        pUVar11 = UnityEngine.Resources::Load
                                            ((void *)0x0,*(System_String **)PTR_DAT_0127d5a8,
                                             (void *)0x0);
                        unaff_r8 = (UnityEngine_Object *)0x0;
                        if ((pUVar11 != (UnityEngine_Object *)0x0) &&
                           (pUVar11->klass == *(void **)PTR_DAT_0127c750)) {
                          unaff_r8 = pUVar11;
                        }
                        if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                          unaff_r10 = (undefined *)0x0;
                          UVar20 = UnityEngine.Transform::get_position(&UStack_150,__this->gunfire);
                          UVar25 = UnityEngine.Quaternion::LookRotation
                                             (&UStack_16c.m_UnityRuntimeReferenceData.cachedPtr,
                                              UVar20,(void *)0x0);
                          rotation.x = UVar25.w;
                          rotation.y = (float)extraout_s4_02;
                          rotation.w = (float)extraout_s6;
                          rotation.z = (float)extraout_s5_02;
                          pUVar11 = UnityEngine.Object::Instantiate
                                              ((void *)0x0,unaff_r8,UVar25._0_12_,rotation,
                                               UStack_150.klass);
                          if ((((pUVar11 != (UnityEngine_Object *)0x0) &&
                               (pUVar11->klass == *(void **)PTR_DAT_0127c750)) &&
                              (pUVar11 != (UnityEngine_Object *)0x0)) &&
                             (__this_04 = (ProjectileScript *)
                                          UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                    ((UnityEngine_GameObject *)pUVar11,
                                                     *(void **)PTR_DAT_0127d25c),
                             unaff_r8 = (UnityEngine_Object *)puVar2,
                             __this_04 != (ProjectileScript *)0x0)) {
                            (__this_04->dir).x =
                                 (float)UStack_150.m_UnityRuntimeReferenceData.cachedPtr;
                            (__this_04->dir).y = fStack_140;
                            (__this_04->dir).z = fStack_13c;
                            __this_04->flySpeed = __this->rocketFlySpeed;
                            __this_04->explodeRadius = __this->bombRange;
                            __this_04->hitForce = __this->hitForce;
                            __this_04->life = 8.0;
                            auVar26._4_12_ = UVar25._4_12_;
                            auVar26._0_4_ = __this->damage;
                            uVar28 = FPToFixed(auVar26._0_8_,0,0,3,0x20);
                            __this_04->damage = (int)uVar28;
                            ProjectileScript::set_GunType(__this_04,0x2a,(void *)0x0);
                            fVar19 = (__this->aimTarget).x;
                            fVar1 = (__this->aimTarget).y;
                            (__this_04->targetPos).z = (__this->aimTarget).z;
                            (__this_04->targetPos).x = fVar19;
                            (__this_04->targetPos).y = fVar1;
                            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar8 != (GameApp *)0x0) &&
                               (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0),
                               pUVar9 != (UserState *)0x0)) {
                              iVar5 = UserState::GetWeaponBagIndex
                                                (pUVar9,(Weapon *)__this,(void *)0x0);
                              __this_04->bagIndex = (byte)iVar5;
                              pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar8 != (GameApp *)0x0) &&
                                 (pGVar12 = GameApp::GetGameMode(pGVar8,(void *)0x0),
                                 pGVar12 != (GameMode *)0x0)) {
                                bVar3 = GameMode::IsVSMode(pGVar12,(void *)0x0);
                                if (bVar3) {
                                  pPVar17 = GetAimPlayer(__this,method_01);
                                  __this_04->trackingPlayer = pPVar17;
                                  if (pPVar17 != (Player *)0x0) {
                                    Player::GetUserID(pPVar17,(void *)0x0);
                                  }
                                }
                                else {
                                  __this_05 = GetAimEnemy(__this,method_01);
                                  __this_04->trackingEnemy = __this_05;
                                  if (__this_05 != (Enemy *)0x0) {
                                    Enemy::get_EnemyID(__this_05,(void *)0x0);
                                  }
                                }
                                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                if ((pGVar8 != (GameApp *)0x0) &&
                                   (pGVar12 = GameApp::GetGameMode(pGVar8,(void *)0x0),
                                   pGVar12 != (GameMode *)0x0)) {
                                  bVar3 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
                                  if (!bVar3) {
LAB_000e4b9c:
                                    __this->attacked = true;
                                    return;
                                  }
                                  if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                    unaff_r10 = (undefined *)0x0;
                                    UnityEngine.Transform::get_position(&UStack_16c,__this->gunfire)
                                    ;
                                    __this_06 = (PlayerFireRocketRequest *)
                                                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                    auVar27._4_12_ = extraout_var_00;
                                    auVar27._0_4_ = extraout_s0_01;
                                    dir.x = extraout_var_00._8_4_;
                                    dir.y = (float)extraout_s4_03;
                                    dir.z = extraout_s5_03;
                                    PlayerFireRocketRequest::_ctor
                                              (__this_06,0x2a,auVar27._0_12_,dir,
                                               (int)UStack_16c.klass,UStack_16c.monitor);
                                    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    if ((pGVar8 != (GameApp *)0x0) &&
                                       (__this_07 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
                                       __this_07 != (NetworkManager *)0x0)) {
                                      NetworkManager::SendRequest(__this_07,__this_06,(void *)0x0);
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
  uStackY_19c = 0xe4bb3;
  ppuStackY_214 = &puStackY_1a0;
  puStackY_20c = auStackY_290;
  pvVar10 = (void *)0x141cca8;
  uVar18 = (uint)bRam0141cca8;
  puStackY_21c = PTR____gxx_personality_sj0_0127c070;
  puStackY_218 = &UNK_01259068;
  puStackY_210 = &UNK_000e4e0f;
  uStackY_200 = unaff_d8;
  puStackY_1a0 = auStack_98 + 0x90;
  __Unwind_SjLj_Register(auStackY_234);
  if (uVar18 == 0) {
    uVar18 = 0xffffffff;
    uStackY_230 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uStackY_230 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    uStackY_230 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStackY_230 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    uStackY_230 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    uStackY_230 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    bRam0141cca8 = 1;
  }
  uStackY_250 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_24c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_248 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_240 = 0;
  uStackY_244 = 0;
  uStackY_254 = 0;
  if (*(GameWorld **)(iVar5 + 0x3c) != (GameWorld *)0x0) {
    uStackY_230 = 0xffffffff;
    iStackY_288 = iVar5;
    pvVar10 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar5 + 0x3c),(void *)0x0);
    uStackY_230 = 0xffffffff;
    uVar18 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uStackY_230 = 0xffffffff;
    iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar28 = FixedToFP(CONCAT44(uVar18,uVar18),0,0,0,0x20);
    uStackY_230 = 0xffffffff;
    uVar29 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    __this_10 = (UnityEngine_Vector2)FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
    uVar28 = FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor
              (__this_10,(float)uVar28,(float)((ulonglong)uVar28 >> 0x20),&uStackY_244);
    if (pvVar10 != (void *)0x0) {
      uStackY_230 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_264,pvVar10);
      uStackY_254 = uStackY_264;
      uStackY_250 = uStackY_260;
      uStackY_24c = uStackY_25c;
      uStackY_248 = uStackY_258;
      puStackY_27c = (undefined4 *)PTR_DAT_0127cacc;
      puStackY_280 = (undefined4 *)PTR_DAT_0127cae0;
      piStackY_284 = (int *)PTR_DAT_0127cb14;
LAB_000e4d6a:
      do {
        do {
          uStackY_230 = 8;
          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStackY_254,(void *)*puStackY_27c);
          if (!bVar3) {
            pPStackY_278 = (Player *)0x0;
            goto LAB_000e4e46;
          }
          uStackY_230 = 9;
          pPStackY_278 = (Player *)
                         System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStackY_254,(void *)*puStackY_280);
        } while (pPStackY_278 == (Player *)0x0);
        if (((*(byte *)(*piStackY_284 + 0xad) & 1) != 0) && (*(int *)(*piStackY_284 + 0x60) == 0)) {
          uStackY_230 = 1;
          func_0x00e97f1c();
        }
        uStackY_230 = 2;
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar8 == (GameApp *)0x0) {
          uStackY_230 = 3;
          pGVar8 = (GameApp *)func_0x00e899f0();
        }
        uStackY_230 = 4;
        pGVar12 = GameApp::GetGameMode(pGVar8,(void *)0x0);
        if (pGVar12 == (GameMode *)0x0) {
          uStackY_230 = 5;
          pGVar12 = (GameMode *)func_0x00e899f0();
        }
        uStackY_230 = 6;
        bVar3 = GameMode::IsTeamMode(pGVar12,(void *)0x0);
        if (bVar3) {
          uStackY_230 = 7;
          bVar3 = Player::IsSameTeam(pPStackY_278,*(Player **)(iStackY_288 + 0x40),(void *)0x0);
          if (bVar3) goto LAB_000e4d6a;
        }
      } while (pPStackY_278->isAiming == false);
LAB_000e4e46:
      unaff_r8 = (UnityEngine_Object *)0x0;
      uVar18 = 1;
      uStackY_274 = uStackY_254;
      uStackY_270 = uStackY_250;
      uStackY_26c = uStackY_24c;
      uStackY_268 = uStackY_248;
      uStackY_230 = 0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar5 != 0) {
        uStackY_230 = 0xffffffff;
        func_0x00e97d9c(&uStackY_23c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStackY_230 = 0xffffffff;
        (*(code *)*puStackY_238)(uStackY_23c);
        __Unwind_SjLj_Unregister(auStackY_234);
        return;
      }
    }
    iVar5 = -1;
    uStackY_230 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_230 = 0xffffffff;
  func_0x00e899f0();
  uStackY_230 = 0xffffffff;
  func_0x000d4334(unaff_r8);
  uStackY_230 = 0xffffffff;
  uVar28 = __Unwind_SjLj_Resume();
  iVar15 = (int)((ulonglong)uVar28 >> 0x20);
  iStackY_2a4 = (int)pvVar10 + 0xe4ef8;
  iStackY_298 = extraout_r2 << 4;
  uStackY_294 = 0xe4ef5;
  pUStackY_2b0 = unaff_r8;
  puStackY_2ac = unaff_r10;
  pWStackY_2a8 = __this;
  uStackY_2a0 = uVar18;
  iStackY_29c = iVar5;
  if (cRam0141cca4 == '\0') {
    uVar4 = func_0x00e8e7f8(8,iVar15,iVar15 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar4;
    uVar4 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    cRam0141cca4 = '\x01';
  }
  __this_08 = *(GameWorld **)((int)uVar28 + 0x3c);
  if ((__this_08 != (GameWorld *)0x0) &&
     (pSVar13 = GameWorld::GetEnemies(__this_08,(void *)0x0),
     pSVar13 != (System_Collections_Hashtable *)0x0)) {
    func_0x00e97d5c(&uStackY_2b8,0x17,pSVar13);
    uVar4 = (*(code *)*puStackY_2b4)(uStackY_2b8);
    uVar32 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar32);
    iVar5 = func_0x00e860a0(uVar32,uVar4);
    func_0x00e97d5c(&uStackY_2b8,0x1c,pSVar13);
    iVar15 = (*(code *)*puStackY_2b4)(uStackY_2b8);
    if (iVar15 != 0) {
      func_0x00e97d9c(&uStackY_2b8,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStackY_2b4)(uStackY_2b8,iVar5,0);
      puVar2 = PTR_DAT_0127cac4;
      if (iVar5 != 0) {
        uVar18 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar18) {
            return;
          }
          if (*(uint *)(iVar5 + 0xc) <= uVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar4 = *(undefined4 *)(iVar5 + 0x10 + uVar18 * 4);
          func_0x00e97d5c(&uStackY_2b8,0x1e,pSVar13);
          piVar14 = (int *)(*(code *)*puStackY_2b4)(uStackY_2b8,uVar4);
          if (piVar14 == (int *)0x0) break;
          uVar16 = (uint)*(byte *)(*(int *)puVar2 + 0xa8);
          if (((*(byte *)(*piVar14 + 0xa8) < uVar16) ||
              (*(int *)(*(int *)(*piVar14 + 0x58) + uVar16 * 4 + -4) != *(int *)puVar2)) ||
             (piVar14 == (int *)0x0)) break;
          if ((char)piVar14[0x72] != '\0') {
            return;
          }
          uVar18 = uVar18 + 1;
        }
      }
    }
  }
  __this_09 = (Weapon *)func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_09->lastAttackTime = extraout_r0_00;
  Weapon::SetLastAttackTimeShared(__this_09,method_02);
  __this_09->attacked = false;
  return;
}



// Player_o* WeaponTheArrow__GetAimPlayer (WeaponTheArrow_o* __this, const MethodInfo* method);
// RVA 0xe0bb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Player * WeaponTheArrow::GetAimPlayer(WeaponTheArrow *__this,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  void *method_00;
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
  void *method_01;
  uint uVar9;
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
  WeaponTheArrow *pWStack_e8;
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
  
  cVar2 = cRam0141cca8;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_f0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259068;
  puStack_70 = &UNK_000e4e0f;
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
    cRam0141cca8 = '\x01';
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_a0 = 0;
  uStack_a4 = 0;
  uStack_b4 = 0;
  if (__this->gameWorld != (GameWorld *)0x0) {
    uStack_90 = 0xffffffff;
    pWStack_e8 = __this;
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
LAB_000e4d6a:
      do {
        do {
          uStack_90 = 8;
          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_b4,(void *)*puStack_dc);
          if (!bVar3) {
            pPStack_d8 = (Player *)0x0;
            goto LAB_000e4e46;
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
          bVar3 = Player::IsSameTeam(pPStack_d8,pWStack_e8->player,(void *)0x0);
          if (bVar3) goto LAB_000e4d6a;
        }
      } while (pPStack_d8->isAiming == false);
LAB_000e4e46:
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
  func_0x000d4334(unaff_r8);
  uStack_90 = 0xffffffff;
  uVar12 = __Unwind_SjLj_Resume();
  iVar5 = (int)((ulonglong)uVar12 >> 0x20);
  uStack_110 = unaff_r8;
  if (cRam0141cca4 == '\0') {
    uVar4 = func_0x00e8e7f8(8,iVar5,iVar5 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar4;
    uVar4 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    cRam0141cca4 = '\x01';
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
  Weapon::SetLastAttackTimeShared(__this_03,method_01);
  __this_03->attacked = false;
  return extraout_r0_00;
}



// Enemy_o* WeaponTheArrow__GetAimEnemy (WeaponTheArrow_o* __this, const MethodInfo* method);
// RVA 0xe0efc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * WeaponTheArrow::GetAimEnemy(WeaponTheArrow *__this,void *method)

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
  void *method_00;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cca4 == '\0') {
    uVar2 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar2;
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141cca4 = '\x01';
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
  Weapon::SetLastAttackTimeShared(__this_00,method_00);
  __this_00->attacked = false;
  return extraout_r0_00;
}



// void WeaponTheArrow__Attack (WeaponTheArrow_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xe1060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponTheArrow::Attack(WeaponTheArrow *__this,float deltaTime,void *method)

{
  float extraout_r0;
  void *method_00;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  Weapon::SetLastAttackTimeShared((Weapon *)__this,method_00);
  __this->attacked = false;
  return;
}



// void WeaponTheArrow__StopFire (WeaponTheArrow_o* __this, const MethodInfo* method);
// RVA 0xe107c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponTheArrow::StopFire(WeaponTheArrow *__this,void *method)

{
  return;
}



