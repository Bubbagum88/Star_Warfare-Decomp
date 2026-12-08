// LightFist - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void LightFist___ctor (LightFist_o* __this, const MethodInfo* method);
// RVA 0xbcc7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LightFist::_ctor(LightFist *__this,void *method)

{
  __this->rocketFlySpeed = 22.0;
  Weapon::_ctor((Weapon *)__this,(void *)0x0);
  __this->maxCapacity = 9999;
  __this-><IsSelectedForBattle>k__BackingField = false;
  return;
}



// int32_t LightFist__GetWeaponType (LightFist_o* __this, const MethodInfo* method);
// RVA 0xbcca8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int LightFist::GetWeaponType(LightFist *__this,void *method)

{
  return 10;
}



// System_String_o* LightFist__GetAnimationSuffix (LightFist_o* __this, const MethodInfo* method);
// RVA 0xbccac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * LightFist::GetAnimationSuffix(LightFist *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141ca48 == '\x01') {
    return *(System_String **)PTR_DAT_0127d06c;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x16b);
  *(System_String **)PTR_DAT_0127d06c = pSVar1;
  cRam0141ca48 = 1;
  return pSVar1;
}



// System_String_o* LightFist__GetAnimationSuffixAlter (LightFist_o* __this, const MethodInfo* method);
// RVA 0xbccec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * LightFist::GetAnimationSuffixAlter(LightFist *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141ca4c == '\x01') {
    return *(System_String **)PTR_DAT_0127d06c;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x16b);
  *(System_String **)PTR_DAT_0127d06c = pSVar1;
  cRam0141ca4c = 1;
  return pSVar1;
}



// bool LightFist__IsTypeOfLoopShootingWeapon (LightFist_o* __this, const MethodInfo* method);
// RVA 0xbcd2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LightFist::IsTypeOfLoopShootingWeapon(LightFist *__this,void *method)

{
  return false;
}



// int32_t LightFist__get_BulletCount (LightFist_o* __this, const MethodInfo* method);
// RVA 0xbcd30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int LightFist::get_BulletCount(LightFist *__this,void *method)

{
  int iVar1;
  
  if (cRam0141ca50 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d298;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x49e);
    *(int *)PTR_DAT_0127d298 = iVar1;
    cRam0141ca50 = '\x01';
  }
  return **(int **)(iVar1 + 0x50);
}



// void LightFist__set_BulletCount (LightFist_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xbcd74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LightFist::set_BulletCount(LightFist *__this,int value,void *method)

{
  int iVar1;
  
  if (cRam0141ca54 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d298;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x49e);
    *(int *)PTR_DAT_0127d298 = iVar1;
    cRam0141ca54 = '\x01';
  }
  **(int **)(iVar1 + 0x50) = value;
  return;
}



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
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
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
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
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
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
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



// void LightFist__Loop (LightFist_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xbd134

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LightFist::Loop(LightFist *__this,float deltaTime,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  float fVar1;
  undefined *puVar2;
  bool bVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  PlayerSkill *__this_02;
  float extraout_r0;
  undefined4 *puVar7;
  System_String *pSVar8;
  AudioManager *__this_03;
  UnityEngine_Transform *method_00;
  GameApp *pGVar9;
  UserState *pUVar10;
  void *pvVar11;
  UnityEngine_Object *pUVar12;
  UnityEngine_SpriteRenderer *pUVar13;
  GameMode *pGVar14;
  Enemy *__this_04;
  PlayerFireRocketRequest *__this_05;
  NetworkManager *__this_06;
  int iVar15;
  System_Collections_Hashtable *pSVar16;
  int *piVar17;
  Weapon *__this_07;
  float extraout_r0_00;
  int iVar18;
  void *method_01;
  int extraout_r2;
  uint extraout_r3;
  int extraout_r3_00;
  uint uVar19;
  Player *pPVar20;
  UnityEngine_Camera *method_02;
  uint uVar21;
  System_String *str0;
  UnityEngine_Object *unaff_r8;
  undefined *unaff_r10;
  float extraout_s0;
  float fVar22;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector2 __this_08;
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
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  undefined4 uStackY_2b8;
  undefined4 *puStackY_2b4;
  UnityEngine_Object *pUStackY_2b0;
  undefined *puStackY_2ac;
  LightFist *pLStackY_2a8;
  int iStackY_2a4;
  uint uStackY_2a0;
  int iStackY_29c;
  undefined1 **ppuStackY_298;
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
  uint uStackY_230;
  undefined *puStackY_21c;
  undefined *puStackY_218;
  undefined1 **ppuStackY_214;
  undefined *puStackY_210;
  undefined1 *puStackY_20c;
  undefined8 uStackY_200;
  undefined1 *puStackY_1a0;
  undefined4 uStackY_19c;
  UnityEngine_Collider *pUVar33;
  undefined *puVar34;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar35;
  void *in_stack_fffffe84;
  UnityEngine_Transform UStack_16c;
  UnityEngine_Transform UStack_150;
  void *pvStack_140;
  void *pvStack_13c;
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
    iVar6 = (*(code *)*uStack_2c)(pUStack_30);
    if (iVar6 != 1) {
      return;
    }
    if (__this->player != (Player *)0x0) {
      __this_02 = Player::GetSkills(__this->player,(void *)0x0);
      if (__this_02 != (PlayerSkill *)0x0) {
        PlayerSkill::GetSkill(__this_02,0x1b,(void *)0x0);
        puVar2 = PTR_DAT_0127c980;
        iVar6 = *(int *)PTR_DAT_0127c980;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar2;
        }
        iVar18 = *(int *)(iVar6 + 0x50);
        if (extraout_r0 <= 0.0) {
          puVar7 = (undefined4 *)(iVar18 + 8);
        }
        else {
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar18 = *(int *)(*(int *)puVar2 + 0x50);
          }
          puVar7 = (undefined4 *)(iVar18 + 0x38);
        }
        if (__this->attacked != false) {
          return;
        }
        unaff_r8 = (UnityEngine_Object *)*puVar7;
        pPVar20 = __this->player;
        func_0x00e97d5c(&pUStack_30,8,__this);
        pSVar8 = (System_String *)(*(code *)*uStack_2c)(pUStack_30);
        unaff_r10 = PTR_DAT_0127c380;
        fVar22 = extraout_s0;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          fVar22 = (float)func_0x00e97f1c();
        }
        pSVar8 = System.String::Concat((void *)0x0,(System_String *)unaff_r8,pSVar8,(void *)0x0);
        if (pPVar20 != (Player *)0x0) {
          bVar3 = Player::AnimationPlayed(pPVar20,pSVar8,fVar22,(void *)0x3f000000);
          if (!bVar3) {
            iVar6 = *(int *)puVar2;
            pPVar20 = __this->player;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)puVar2;
            }
            str0 = *(System_String **)(*(int *)(iVar6 + 0x50) + 0xc);
            func_0x00e97d5c(&pUStack_30,8,__this);
            pSVar8 = (System_String *)(*(code *)*uStack_2c)(pUStack_30);
            fVar22 = extraout_s0_00;
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              fVar22 = (float)func_0x00e97f1c();
            }
            pSVar8 = System.String::Concat((void *)0x0,str0,pSVar8,(void *)0x0);
            if (pPVar20 == (Player *)0x0) goto LAB_000c196c;
            bVar3 = Player::AnimationPlayed(pPVar20,pSVar8,fVar22,(void *)0x3f000000);
            if (!bVar3) {
              return;
            }
          }
          __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          if (__this->player != (Player *)0x0) {
            method_00 = Player::GetTransform(__this->player,(void *)0x0);
            if (method_00 != (UnityEngine_Transform *)0x0) {
              UVar23 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_98,method_00);
              if (__this_03 != (AudioManager *)0x0) {
                AudioManager::PlaySoundAt
                          (__this_03,*(System_String **)PTR_DAT_0127d4e0,UVar23,
                           (void *)auStack_98._0_4_);
                puVar2 = PTR_DAT_0127cb14;
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                unaff_r8 = (UnityEngine_Object *)auStack_98._8_4_;
                unaff_r10 = puVar2;
                if ((pGVar9 != (GameApp *)0x0) &&
                   (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 != (UserState *)0x0
                   )) {
                  UserState::UseEnegy(pUVar10,__this->enegyConsume,(void *)0x0);
                  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                    fStack_48 = 0.0;
                  }
                  else {
                    _memset(&fStack_48,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                  }
                  if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                    method_02 = __this->cameraComponent;
                    ThirdPersonStandardCameraScript::get_ReticlePosition
                              ((ThirdPersonStandardCameraScript *)apvStack_a0,__this->gameCamera);
                    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),apvStack_a0[0]);
                    iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                    if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                      auVar24._0_8_ =
                           ThirdPersonStandardCameraScript::get_ReticlePosition
                                     ((ThirdPersonStandardCameraScript *)auStack_a8,
                                      __this->gameCamera);
                      auVar24._8_8_ = extraout_d1;
                      auVar25._4_12_ = auVar24._4_12_;
                      auVar25._0_4_ = pvStack_a4;
                      uVar31 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
                      uStack_b0 = 0;
                      pvStack_b4 = (void *)0x0;
                      auVar26._0_8_ = FloatVectorSub(uVar31,auVar25._0_8_,2,0x20);
                      auVar26._8_8_ = extraout_d1;
                      uStack_ac = 0;
                      UnityEngine.Vector3::_ctor
                                (auVar26._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                                 &pvStack_b4);
                      if (method_02 != (UnityEngine_Camera *)0x0) {
                        unaff_r8 = (UnityEngine_Object *)0x0;
                        UnityEngine.Camera::ScreenToWorldPoint
                                  ((UnityEngine_Camera *)(auStack_cc + 0xc),auVar26._0_12_,method_02
                                  );
                        if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                          UVar23 = UnityEngine.Transform::get_position
                                             ((UnityEngine_Transform *)auStack_cc,
                                              __this->cameraTransform);
                          b.y = (float)extraout_s4;
                          b.x = (float)extraout_s3;
                          b.z = extraout_s5;
                          UVar23 = UnityEngine.Vector3::op_Subtraction
                                             (&UStack_d8,UVar23,b,(void *)0x0);
                          UStack_80.z = UStack_d8.z;
                          UStack_80.x = UStack_d8.x;
                          UStack_80.y = UStack_d8.y;
                          UnityEngine.Vector3::get_normalized
                                    (UVar23,&UStack_f0.m_UnityRuntimeReferenceData.cachedPtr);
                          if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                            UVar23 = UnityEngine.Transform::get_position
                                               (&UStack_f0,__this->cameraTransform);
                            UVar23 = UnityEngine.Vector3::op_Multiply
                                               (auStack_fc,UVar23,d,(void *)0x0);
                            b_00.y = (float)extraout_s4_00;
                            b_00.x = (float)extraout_s3_00;
                            b_00.z = extraout_s5_00;
                            auVar27._0_12_ =
                                 UnityEngine.Vector3::op_Addition
                                           (&UStack_114.m_UnityRuntimeReferenceData.cachedPtr,UVar23
                                            ,b_00,(void *)0x0);
                            __this_00.m_Direction.z = (float)uStack_e0;
                            __this_00.m_Direction.y =
                                 (float)UStack_f0.m_UnityRuntimeReferenceData.cachedPtr;
                            __this_00.m_Origin.y =
                                 (float)UStack_114.m_UnityRuntimeReferenceData.cachedPtr;
                            __this_00.m_Origin.x = (float)&fStack_48;
                            __this_00.m_Origin.z = (float)(undefined4)uStack_104;
                            __this_00.m_Direction.x = (float)uStack_104._4_4_;
                            UVar23.y = (float)b_00.y;
                            UVar23.x = (float)extraout_s3_01;
                            UVar23.z = b_00.z;
                            auVar27._12_4_ = extraout_s3_01;
                            UnityEngine.Ray::_ctor(__this_00,auVar27._0_12_,UVar23,pvStack_dc);
                            unaff_r8 = pUStack_34;
                            unaff_r10 = puStack_38;
                            pUVar33 = pUStack_3c;
                            fVar22 = fStack_40;
                            puVar34 = PTR_DAT_0127cc1c;
                            iVar6 = *(int *)PTR_DAT_0127cc1c;
                            ray.m_Origin.y = fStack_44;
                            ray.m_Origin.x = fStack_48;
                            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar6 + 0x60) == 0)) {
                              auVar27._0_4_ = func_0x00e97f1c();
                              auVar27._4_12_ = extraout_var;
                              iVar6 = *(int *)puVar34;
                            }
                            iVar6 = *(int *)(iVar6 + 0x50);
                            uVar5 = 0x447a0000;
                            hitInfo = &UStack_74;
                            uVar35 = 0;
                            pvVar11 = (void *)(1 << (*(uint *)(iVar6 + 0x24) & 0x1f) |
                                               1 << (*(uint *)(iVar6 + 8) & 0x1f) |
                                               1 << (*(uint *)(iVar6 + 0xc) & 0x1f) |
                                               1 << (*(uint *)(iVar6 + 4) & 0x1f) |
                                               1 << (*(uint *)(iVar6 + 0x10) & 0x1f) |
                                              1 << (*(uint *)(iVar6 + 0x40) & 0x1f));
                            ray.m_Direction.y = (float)unaff_r10;
                            ray.m_Direction.x = (float)pUVar33;
                            ray.m_Direction.z = (float)unaff_r8;
                            ray.m_Origin.z = fVar22;
                            puVar34 = unaff_r10;
                            pUVar12 = unaff_r8;
                            bVar3 = UnityEngine.Physics::Raycast
                                              ((void *)0x0,ray,hitInfo,auVar27._0_4_,0x447a0000,
                                               pvVar11);
                            if (bVar3) {
                              __this_01.m_Normal.z = (float)puVar34;
                              __this_01.m_Normal.y = (float)pUVar33;
                              __this_01.m_FaceID = (int)pUVar12;
                              __this_01.m_Distance = (float)hitInfo;
                              __this_01.m_UV.x = (float)uVar5;
                              __this_01.m_UV.y = (float)pvVar11;
                              __this_01.m_Collider = (UnityEngine_Collider *)uVar35;
                              __this_01.m_Point.y = (float)&UStack_74;
                              __this_01.m_Point.x = (float)&UStack_114;
                              __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                              __this_01.m_Normal.x =
                                   (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                              UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe84);
                            }
                            else {
                              if (__this->cameraTransform == (UnityEngine_Transform *)0x0)
                              goto LAB_000c196c;
                              UnityEngine.Transform::TransformPoint
                                        ((UnityEngine_Transform *)(auStack_12c + 0xc),auVar27._0_4_,
                                         auVar27._4_4_,auVar27._8_4_,__this->cameraTransform);
                              UStack_114.m_UnityRuntimeReferenceData.instanceID = (int)fStack_118;
                              UStack_114._0_8_ = auStack_12c._12_8_;
                            }
                            (__this->aimTarget).z =
                                 (float)UStack_114.m_UnityRuntimeReferenceData.instanceID;
                            (__this->aimTarget).x = (float)UStack_114.klass;
                            (__this->aimTarget).y = (float)UStack_114.monitor;
                            if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                              UVar23 = UnityEngine.Transform::get_position
                                                 ((UnityEngine_Transform *)auStack_12c,
                                                  __this->gunfire);
                              b_01.y = (float)extraout_s4_01;
                              b_01.x = (float)extraout_s3_02;
                              b_01.z = extraout_s5_01;
                              UVar23 = UnityEngine.Vector3::op_Subtraction
                                                 (&uStack_138,UVar23,b_01,(void *)0x0);
                              fStack_84 = fStack_130;
                              auStack_98._12_4_ = (float)uStack_138;
                              auStack_98._16_4_ = uStack_138._4_4_;
                              UnityEngine.Vector3::get_normalized
                                        (UVar23,&UStack_150.m_UnityRuntimeReferenceData.cachedPtr);
                              pUVar12 = UnityEngine.Resources::Load
                                                  ((void *)0x0,*(System_String **)PTR_DAT_0127d3e4,
                                                   (void *)0x0);
                              unaff_r8 = (UnityEngine_Object *)0x0;
                              if ((pUVar12 != (UnityEngine_Object *)0x0) &&
                                 (pUVar12->klass == *(void **)PTR_DAT_0127c750)) {
                                unaff_r8 = pUVar12;
                              }
                              if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                unaff_r10 = (undefined *)0x0;
                                UVar23 = UnityEngine.Transform::get_position
                                                   (&UStack_150,__this->gunfire);
                                UVar28 = UnityEngine.Quaternion::LookRotation
                                                   (&UStack_16c.m_UnityRuntimeReferenceData.
                                                     cachedPtr,UVar23,(void *)0x0);
                                rotation.x = UVar28.w;
                                rotation.y = (float)extraout_s4_02;
                                rotation.w = (float)extraout_s6;
                                rotation.z = (float)extraout_s5_02;
                                pUVar12 = UnityEngine.Object::Instantiate
                                                    ((void *)0x0,unaff_r8,UVar28._0_12_,rotation,
                                                     UStack_150.klass);
                                if ((((pUVar12 != (UnityEngine_Object *)0x0) &&
                                     (pUVar12->klass == *(void **)PTR_DAT_0127c750)) &&
                                    (pUVar12 != (UnityEngine_Object *)0x0)) &&
                                   (pUVar13 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                        ((UnityEngine_GameObject *)pUVar12,
                                                         *(void **)PTR_DAT_0127d25c),
                                   pUVar13 != (UnityEngine_SpriteRenderer *)0x0)) {
                                  pUVar13[4].m_UnityRuntimeReferenceData.instanceID =
                                       (int)UStack_150.m_UnityRuntimeReferenceData.cachedPtr;
                                  pUVar13[4].m_UnityRuntimeReferenceData.cachedPtr = pvStack_140;
                                  pUVar13[5].klass = pvStack_13c;
                                  pUVar13[5].m_UnityRuntimeReferenceData.cachedPtr =
                                       (void *)__this->rocketFlySpeed;
                                  pUVar13[5].m_UnityRuntimeReferenceData.instanceID =
                                       (int)__this->range;
                                  pUVar13[5].monitor = (void *)__this->hitForce;
                                  pUVar13[6].m_UnityRuntimeReferenceData.cachedPtr =
                                       (void *)0x41000000;
                                  auVar29._4_12_ = UVar28._4_12_;
                                  auVar29._0_4_ = __this->damage;
                                  uVar31 = FPToFixed(auVar29._0_8_,0,0,3,0x20);
                                  pUVar13[7].klass = (void *)uVar31;
                                  pUVar13[4].monitor = (void *)0xa;
                                  fVar22 = (__this->aimTarget).x;
                                  fVar1 = (__this->aimTarget).y;
                                  pUVar13[2].m_UnityRuntimeReferenceData.cachedPtr =
                                       (void *)(__this->aimTarget).z;
                                  pUVar13[2].monitor = (void *)fVar22;
                                  pUVar13[2].m_UnityRuntimeReferenceData.instanceID = (int)fVar1;
                                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if ((pGVar9 != (GameApp *)0x0) &&
                                     (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0),
                                     pUVar10 != (UserState *)0x0)) {
                                    iVar6 = UserState::GetWeaponBagIndex
                                                      (pUVar10,(Weapon *)__this,(void *)0x0);
                                    *(char *)((int)&pUVar13[7].monitor + 1) = (char)iVar6;
                                    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    if ((pGVar9 != (GameApp *)0x0) &&
                                       (pGVar14 = GameApp::GetGameMode(pGVar9,(void *)0x0),
                                       pGVar14 != (GameMode *)0x0)) {
                                      bVar3 = GameMode::IsVSMode(pGVar14,(void *)0x0);
                                      if (bVar3) {
                                        pPVar20 = GetAimPlayer(__this,method_01);
                                        pUVar13[3].m_UnityRuntimeReferenceData.cachedPtr = pPVar20;
                                        if (pPVar20 == (Player *)0x0) goto LAB_000c18a6;
                                        unaff_r10 = (undefined *)
                                                    Player::GetUserID(pPVar20,(void *)0x0);
                                      }
                                      else {
                                        __this_04 = GetAimEnemy(__this,method_01);
                                        pUVar13[3].m_UnityRuntimeReferenceData.instanceID =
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
                                      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                      if ((pGVar9 != (GameApp *)0x0) &&
                                         (pGVar14 = GameApp::GetGameMode(pGVar9,(void *)0x0),
                                         pGVar14 != (GameMode *)0x0)) {
                                        bVar3 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
                                        if (!bVar3) {
LAB_000c195a:
                                          __this->attacked = true;
                                          return;
                                        }
                                        if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                          unaff_r8 = (UnityEngine_Object *)0x0;
                                          UnityEngine.Transform::get_position
                                                    (&UStack_16c,__this->gunfire);
                                          __this_05 = (PlayerFireRocketRequest *)
                                                      func_0x00e919f4(*(undefined4 *)
                                                                       PTR_DAT_0127d370);
                                          auVar30._4_12_ = extraout_var_00;
                                          auVar30._0_4_ = extraout_s0_01;
                                          dir.x = extraout_var_00._8_4_;
                                          dir.y = (float)extraout_s4_03;
                                          dir.z = extraout_s5_03;
                                          PlayerFireRocketRequest::_ctor
                                                    (__this_05,10,auVar30._0_12_,dir,
                                                     (int)UStack_16c.klass,UStack_16c.monitor);
                                          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                          }
                                          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                          if ((pGVar9 != (GameApp *)0x0) &&
                                             (__this_06 = GameApp::GetNetworkManager
                                                                    (pGVar9,(void *)0x0),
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
  iVar18 = func_0x00e899f0();
  uStackY_19c = 0xc1971;
  puStackY_20c = auStackY_290;
  iVar6 = 0x141ca64;
  uVar21 = (uint)bRam0141ca64;
  puStackY_21c = PTR____gxx_personality_sj0_0127c070;
  puStackY_218 = &UNK_01258b38;
  puStackY_210 = &UNK_000c1be3;
  ppuStackY_214 = &puStackY_1a0;
  uStackY_200 = unaff_d8;
  puStackY_1a0 = auStack_98 + 0x90;
  __Unwind_SjLj_Register(auStackY_234);
  if (uVar21 == 0) {
    uVar21 = 0xffffffff;
    uStackY_230 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uStackY_230 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    uStackY_230 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStackY_230 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    uStackY_230 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    uStackY_230 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    uStackY_230 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x624);
    *(undefined4 *)PTR_DAT_0127d4e4 = uVar5;
    bRam0141ca64 = 1;
  }
  uStackY_250 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_24c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_248 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_240 = 0;
  uStackY_244 = 0;
  uStackY_254 = 0;
  if (*(GameWorld **)(iVar18 + 0x3c) == (GameWorld *)0x0) {
    uStackY_230 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStackY_230 = 0xffffffff;
    iStackY_288 = iVar18;
    pvVar11 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar18 + 0x3c),(void *)0x0);
    uStackY_230 = 0xffffffff;
    uVar21 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uStackY_230 = 0xffffffff;
    iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar31 = FixedToFP(CONCAT44(uVar21,uVar21),0,0,0,0x20);
    uStackY_230 = 0xffffffff;
    uVar32 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    __this_08 = (UnityEngine_Vector2)FloatVectorMult(uVar31,0x3f0000003f000000,2,0x20);
    uVar31 = FloatVectorMult(uVar32,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor
              (__this_08,(float)uVar31,(float)((ulonglong)uVar31 >> 0x20),&uStackY_244);
    iVar6 = 0;
    iVar18 = -1;
    if (pvVar11 != (void *)0x0) {
      uStackY_230 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_264,pvVar11);
      uStackY_254 = uStackY_264;
      uStackY_250 = uStackY_260;
      uStackY_24c = uStackY_25c;
      uStackY_248 = uStackY_258;
      puStackY_27c = (undefined4 *)PTR_DAT_0127cacc;
      puStackY_280 = (undefined4 *)PTR_DAT_0127cae0;
      piStackY_284 = (int *)PTR_DAT_0127cb14;
LAB_000c1b3e:
      do {
        do {
          uStackY_230 = 9;
          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStackY_254,(void *)*puStackY_27c);
          if (!bVar3) {
            pPStackY_278 = (Player *)0x0;
            goto LAB_000c1c1a;
          }
          uStackY_230 = 10;
          pPStackY_278 = (Player *)
                         System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStackY_254,(void *)*puStackY_280);
        } while (pPStackY_278 == (Player *)0x0);
        if (((*(byte *)(*piStackY_284 + 0xad) & 1) != 0) && (*(int *)(*piStackY_284 + 0x60) == 0)) {
          uStackY_230 = 1;
          func_0x00e97f1c();
        }
        uStackY_230 = 2;
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar9 == (GameApp *)0x0) {
          uStackY_230 = 3;
          pGVar9 = (GameApp *)func_0x00e899f0();
        }
        uStackY_230 = 4;
        pGVar14 = GameApp::GetGameMode(pGVar9,(void *)0x0);
        if (pGVar14 == (GameMode *)0x0) {
          uStackY_230 = 5;
          pGVar14 = (GameMode *)func_0x00e899f0();
        }
        uStackY_230 = 6;
        bVar3 = GameMode::IsTeamMode(pGVar14,(void *)0x0);
        if (bVar3) {
          uStackY_230 = 7;
          bVar3 = Player::IsSameTeam(pPStackY_278,*(Player **)(iStackY_288 + 0x40),(void *)0x0);
          if (bVar3) goto LAB_000c1b3e;
        }
      } while (pPStackY_278->isAiming == false);
      uStackY_230 = 8;
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d4e4,(void *)0x0);
LAB_000c1c1a:
      unaff_r8 = (UnityEngine_Object *)0x0;
      iVar6 = 1;
      uVar21 = 0xffffffff;
      uStackY_274 = uStackY_254;
      uStackY_270 = uStackY_250;
      uStackY_26c = uStackY_24c;
      uStackY_268 = uStackY_248;
      uStackY_230 = 0xffffffff;
      iVar15 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar15 != 0) {
        uStackY_230 = 0xffffffff;
        func_0x00e97d9c(&uStackY_23c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStackY_230 = 0xffffffff;
        (*(code *)*puStackY_238)(uStackY_23c);
        __Unwind_SjLj_Unregister(auStackY_234);
        return;
      }
      goto LAB_000c1cce;
    }
  }
  uStackY_230 = iVar18;
  func_0x00e899f0();
LAB_000c1cce:
  uStackY_230 = uVar21;
  func_0x00e899f0();
  uStackY_230 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStackY_230 = 0xffffffff;
  iVar15 = __Unwind_SjLj_Resume();
  *(char *)(extraout_r2 + 6) = (char)iVar15;
  uStackY_294 = 0xc1ceb;
  pUStackY_2b0 = unaff_r8;
  puStackY_2ac = unaff_r10;
  pLStackY_2a8 = __this;
  iStackY_2a4 = iVar6;
  uStackY_2a0 = uVar21;
  iStackY_29c = iVar18;
  ppuStackY_298 = &puStackY_1a0;
  if (cRam0141ca60 == '\0') {
    uVar5 = func_0x00e8e7f8(8,extraout_r3_00 << 4,iVar6 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    cRam0141ca60 = '\x01';
  }
  if ((*(GameWorld **)(iVar15 + 0x3c) != (GameWorld *)0x0) &&
     (pSVar16 = GameWorld::GetEnemies(*(GameWorld **)(iVar15 + 0x3c),(void *)0x0),
     pSVar16 != (System_Collections_Hashtable *)0x0)) {
    func_0x00e97d5c(&uStackY_2b8,0x17,pSVar16);
    uVar5 = (*(code *)*puStackY_2b4)(uStackY_2b8);
    uVar35 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar35);
    iVar6 = func_0x00e860a0(uVar35,uVar5);
    func_0x00e97d5c(&uStackY_2b8,0x1c,pSVar16);
    iVar18 = (*(code *)*puStackY_2b4)(uStackY_2b8);
    if (iVar18 != 0) {
      func_0x00e97d9c(&uStackY_2b8,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStackY_2b4)(uStackY_2b8,iVar6,0);
      puVar2 = PTR_DAT_0127cac4;
      if (iVar6 != 0) {
        uVar21 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar21) {
            return;
          }
          if (*(uint *)(iVar6 + 0xc) <= uVar21) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar5 = *(undefined4 *)(iVar6 + 0x10 + uVar21 * 4);
          func_0x00e97d5c(&uStackY_2b8,0x1e,pSVar16);
          piVar17 = (int *)(*(code *)*puStackY_2b4)(uStackY_2b8,uVar5);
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
  __this_07 = (Weapon *)func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_07->lastAttackTime = extraout_r0_00;
  Weapon::SetLastAttackTimeShared(__this_07,(void *)0x0);
  __this_07->attacked = false;
  return;
}



// Player_o* LightFist__GetAimPlayer (LightFist_o* __this, const MethodInfo* method);
// RVA 0xbd970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Player * LightFist::GetAimPlayer(LightFist *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  void *method_00;
  GameApp *__this_00;
  GameMode *__this_01;
  int iVar4;
  System_Collections_Hashtable *pSVar5;
  Player *pPVar6;
  Weapon *__this_02;
  float extraout_r0;
  Player *extraout_r0_00;
  int extraout_r2;
  int extraout_r3;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 unaff_r8;
  UnityEngine_Vector2 __this_03;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  undefined4 uStack_110;
  undefined1 auStack_f0 [8];
  LightFist *pLStack_e8;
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
  LightFist *pLStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_f0;
  iVar8 = 0x141ca64;
  uVar9 = (uint)bRam0141ca64;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258b38;
  puStack_70 = &UNK_000c1be3;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    pLStack_90 = (LightFist *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    pLStack_90 = (LightFist *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    pLStack_90 = (LightFist *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    pLStack_90 = (LightFist *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    pLStack_90 = (LightFist *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    pLStack_90 = (LightFist *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    pLStack_90 = (LightFist *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x624);
    *(undefined4 *)PTR_DAT_0127d4e4 = uVar3;
    bRam0141ca64 = 1;
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_a0 = 0;
  uStack_a4 = 0;
  uStack_b4 = 0;
  if (__this->gameWorld == (GameWorld *)0x0) {
    pLStack_90 = (LightFist *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pLStack_90 = (LightFist *)0xffffffff;
    pLStack_e8 = __this;
    method_00 = GameWorld::GetRemotePlayers(__this->gameWorld,(void *)0x0);
    pLStack_90 = (LightFist *)0xffffffff;
    uVar9 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    pLStack_90 = (LightFist *)0xffffffff;
    iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar11 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
    pLStack_90 = (LightFist *)0xffffffff;
    uVar12 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    __this_03 = (UnityEngine_Vector2)FloatVectorMult(uVar11,0x3f0000003f000000,2,0x20);
    uVar11 = FloatVectorMult(uVar12,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor
              (__this_03,(float)uVar11,(float)((ulonglong)uVar11 >> 0x20),&uStack_a4);
    iVar8 = 0;
    __this = (LightFist *)0xffffffff;
    if (method_00 != (void *)0x0) {
      pLStack_90 = (LightFist *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_c4,method_00);
      uStack_b4 = uStack_c4;
      uStack_b0 = uStack_c0;
      uStack_ac = uStack_bc;
      uStack_a8 = uStack_b8;
      puStack_dc = (undefined4 *)PTR_DAT_0127cacc;
      puStack_e0 = (undefined4 *)PTR_DAT_0127cae0;
      piStack_e4 = (int *)PTR_DAT_0127cb14;
LAB_000c1b3e:
      do {
        do {
          pLStack_90 = (LightFist *)0x9;
          bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_b4,(void *)*puStack_dc);
          if (!bVar2) {
            pPStack_d8 = (Player *)0x0;
            goto LAB_000c1c1a;
          }
          pLStack_90 = (LightFist *)0xa;
          pPStack_d8 = (Player *)
                       System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&uStack_b4,(void *)*puStack_e0);
        } while (pPStack_d8 == (Player *)0x0);
        if (((*(byte *)(*piStack_e4 + 0xad) & 1) != 0) && (*(int *)(*piStack_e4 + 0x60) == 0)) {
          pLStack_90 = (LightFist *)0x1;
          func_0x00e97f1c();
        }
        pLStack_90 = (LightFist *)0x2;
        __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (__this_00 == (GameApp *)0x0) {
          pLStack_90 = (LightFist *)0x3;
          __this_00 = (GameApp *)func_0x00e899f0();
        }
        pLStack_90 = (LightFist *)0x4;
        __this_01 = GameApp::GetGameMode(__this_00,(void *)0x0);
        if (__this_01 == (GameMode *)0x0) {
          pLStack_90 = (LightFist *)0x5;
          __this_01 = (GameMode *)func_0x00e899f0();
        }
        pLStack_90 = (LightFist *)0x6;
        bVar2 = GameMode::IsTeamMode(__this_01,(void *)0x0);
        if (bVar2) {
          pLStack_90 = (LightFist *)0x7;
          bVar2 = Player::IsSameTeam(pPStack_d8,pLStack_e8->player,(void *)0x0);
          if (bVar2) goto LAB_000c1b3e;
        }
      } while (pPStack_d8->isAiming == false);
      pLStack_90 = (LightFist *)0x8;
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d4e4,(void *)0x0);
LAB_000c1c1a:
      unaff_r8 = 0;
      iVar8 = 1;
      uVar9 = 0xffffffff;
      uStack_d4 = uStack_b4;
      uStack_d0 = uStack_b0;
      uStack_cc = uStack_ac;
      uStack_c8 = uStack_a8;
      pLStack_90 = (LightFist *)0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar4 != 0) {
        pLStack_90 = (LightFist *)0xffffffff;
        func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
        pLStack_90 = (LightFist *)0xffffffff;
        (*(code *)*puStack_98)(uStack_9c);
        __Unwind_SjLj_Unregister(auStack_94);
        return pPStack_d8;
      }
      goto LAB_000c1cce;
    }
  }
  pLStack_90 = __this;
  func_0x00e899f0();
LAB_000c1cce:
  pLStack_90 = (LightFist *)uVar9;
  func_0x00e899f0();
  pLStack_90 = (LightFist *)0xffffffff;
  func_0x00085808(unaff_r8);
  pLStack_90 = (LightFist *)0xffffffff;
  iVar4 = __Unwind_SjLj_Resume();
  *(char *)(extraout_r2 + 6) = (char)iVar4;
  uStack_110 = unaff_r8;
  if (cRam0141ca60 == '\0') {
    uVar3 = func_0x00e8e7f8(8,extraout_r3 << 4,iVar8 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141ca60 = '\x01';
  }
  if ((*(GameWorld **)(iVar4 + 0x3c) != (GameWorld *)0x0) &&
     (pSVar5 = GameWorld::GetEnemies(*(GameWorld **)(iVar4 + 0x3c),(void *)0x0),
     pSVar5 != (System_Collections_Hashtable *)0x0)) {
    func_0x00e97d5c(&uStack_118,0x17,pSVar5);
    uVar3 = (*(code *)*puStack_114)(uStack_118);
    uVar10 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar10);
    iVar8 = func_0x00e860a0(uVar10,uVar3);
    func_0x00e97d5c(&uStack_118,0x1c,pSVar5);
    iVar4 = (*(code *)*puStack_114)(uStack_118);
    if (iVar4 != 0) {
      func_0x00e97d9c(&uStack_118,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStack_114)(uStack_118,iVar8,0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar8 != 0) {
        uVar9 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar8 + 0xc) <= (int)uVar9) {
            return (Player *)0x0;
          }
          if (*(uint *)(iVar8 + 0xc) <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar3 = *(undefined4 *)(iVar8 + 0x10 + uVar9 * 4);
          func_0x00e97d5c(&uStack_118,0x1e,pSVar5);
          pPVar6 = (Player *)(*(code *)*puStack_114)(uStack_118,uVar3);
          if (pPVar6 == (Player *)0x0) break;
          uVar7 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
          if (((*(byte *)((int)pPVar6->klass + 0xa8) < uVar7) ||
              (*(int *)(*(int *)((int)pPVar6->klass + 0x58) + uVar7 * 4 + -4) != *(int *)puVar1)) ||
             (pPVar6 == (Player *)0x0)) break;
          if (*(char *)((int)&pPVar6[1].itemAssistEffectObj + 3) != '\0') {
            return pPVar6;
          }
          uVar9 = uVar9 + 1;
        }
      }
    }
  }
  __this_02 = (Weapon *)func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_02->lastAttackTime = extraout_r0;
  Weapon::SetLastAttackTimeShared(__this_02,(void *)0x0);
  __this_02->attacked = false;
  return extraout_r0_00;
}



// Enemy_o* LightFist__GetAimEnemy (LightFist_o* __this, const MethodInfo* method);
// RVA 0xbdcf4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * LightFist::GetAimEnemy(LightFist *__this,void *method)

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
  
  if (cRam0141ca60 == '\0') {
    uVar2 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar2;
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141ca60 = '\x01';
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



// void LightFist__Attack (LightFist_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xbde58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LightFist::Attack(LightFist *__this,float deltaTime,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
  __this->attacked = false;
  return;
}



// void LightFist__StopFire (LightFist_o* __this, const MethodInfo* method);
// RVA 0xbde78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LightFist::StopFire(LightFist *__this,void *method)

{
  return;
}



