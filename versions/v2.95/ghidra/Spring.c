// Spring - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Spring___ctor (Spring_o* __this, const MethodInfo* method);
// RVA 0xd43cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spring::_ctor(Spring *__this,void *method)

{
  undefined4 uVar1;
  Timer *__this_00;
  
  __this->rocketFlySpeed = 11.0;
  __this->life = 5.0;
  if (cRam0141cc3c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141cc3c = '\x01';
  }
  __this->gunID = 1;
  __this->enegyConsume = 5;
  __this_00 = (Timer *)func_0x00e919f4(uVar1);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->playSoundTimer = __this_00;
  __this->waitForAttackAnimationStop = true;
  return;
}



// int32_t Spring__GetWeaponType (Spring_o* __this, const MethodInfo* method);
// RVA 0xd43e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Spring::GetWeaponType(Spring *__this,void *method)

{
  return 0x13;
}



// System_String_o* Spring__GetAnimationSuffix (Spring_o* __this, const MethodInfo* method);
// RVA 0xd43e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Spring::GetAnimationSuffix(Spring *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141cbac == '\x01') {
    return *(System_String **)PTR_DAT_0127d06c;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x16b);
  *(System_String **)PTR_DAT_0127d06c = pSVar1;
  cRam0141cbac = 1;
  return pSVar1;
}



// System_String_o* Spring__GetAnimationSuffixAlter (Spring_o* __this, const MethodInfo* method);
// RVA 0xd4424

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Spring::GetAnimationSuffixAlter(Spring *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141cbb0 == '\x01') {
    return *(System_String **)PTR_DAT_0127d06c;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x16b);
  *(System_String **)PTR_DAT_0127d06c = pSVar1;
  cRam0141cbb0 = 1;
  return pSVar1;
}



// bool Spring__IsTypeOfLoopShootingWeapon (Spring_o* __this, const MethodInfo* method);
// RVA 0xd4464

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Spring::IsTypeOfLoopShootingWeapon(Spring *__this,void *method)

{
  return false;
}



// void Spring__CreateTrajectory (Spring_o* __this, const MethodInfo* method);
// RVA 0xd4468

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spring::CreateTrajectory(Spring *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  float extraout_r0;
  AudioManager *__this_00;
  UnityEngine_Transform *pUVar3;
  Weapon *pWVar4;
  GameApp *__this_01;
  GameWorld *pGVar5;
  UnityEngine_Camera *pUVar6;
  ThirdPersonStandardCameraScript *__this_02;
  UnityEngine_AudioSource *x;
  void *pvVar7;
  UnityEngine_SpriteRenderer *x_00;
  int iVar8;
  System_String *path;
  UnityEngine_Object *pUVar9;
  void *__this_03;
  PlayerSkill *pPVar10;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  Player *__this_04;
  void *method_00;
  UnityEngine_GameObject *__this_05;
  int extraout_r2;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  undefined *puVar11;
  float extraout_s0;
  float speed;
  UnityEngine_Vector3 pos;
  UnityEngine_Quaternion UVar12;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  undefined8 uVar13;
  UnityEngine_Quaternion rotation;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  PlayerSkill *pPStack_e4;
  undefined4 *****pppppuStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  Weapon *pWStack_d0;
  int ****ppppiStack_cc;
  undefined4 uStack_c8;
  void *****pppppvStack_b8;
  undefined4 uStack_b4;
  Weapon *pWStack_b0;
  void *pvStack_ac;
  undefined *puStack_a8;
  void ****ppppvStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  void *pvStack_98;
  void *pvStack_94;
  int iStack_90;
  void *pvStack_8c;
  undefined4 uStack_88;
  UnityEngine_Transform UStack_84;
  UnityEngine_Transform UStack_74;
  void ***pppvStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  AudioManager *pAStack_3c;
  Spring *pSStack_38;
  void **ppvStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  void *apvStack_20 [2];
  void *pvStack_18;
  
  if (cRam0141cbb4 == '\0') {
    uVar2 = func_0x00e8f1d0(0x63b);
    method = PTR_DAT_0127d5d0;
    *(undefined4 *)PTR_DAT_0127d5d0 = uVar2;
    cRam0141cbb4 = '\x01';
  }
  Weapon::SetLastAttackTimeShared((Weapon *)__this,method);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if ((__this->player != (Player *)0x0) &&
     (pUVar3 = Player::GetTransform(__this->player,(void *)0x0),
     pUVar3 != (UnityEngine_Transform *)0x0)) {
    __this = (Spring *)0x0;
    pos = UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_20,pUVar3);
    if (__this_00 != (AudioManager *)0x0) {
      iStack_28 = (int)pvStack_18;
      uStack_24 = 0;
      AudioManager::PlaySoundAt(__this_00,*(System_String **)PTR_DAT_0127d5d0,pos,apvStack_20[0]);
      return;
    }
  }
  uVar13 = func_0x00e899f0();
  __this_04 = (Player *)((ulonglong)uVar13 >> 0x20);
  pWVar4 = (Weapon *)uVar13;
  uStack_2c = 0xd84ff;
  puVar11 = (undefined *)0x141cbb8;
  pAStack_3c = __this_00;
  pSStack_38 = __this;
  ppvStack_30 = apvStack_20 + 6;
  if (cRam0141cbb8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar2;
    uVar2 = func_0x00e8e864(0x800002a5);
    *(undefined4 *)PTR_DAT_0127d248 = uVar2;
    cRam0141cbb8 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 != (GameApp *)0x0) {
    pGVar5 = GameApp::GetGameWorld(__this_01,(void *)0x0);
    pWVar4->gameWorld = pGVar5;
    pUVar6 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if (pUVar6 != (UnityEngine_Camera *)0x0) {
      __this_02 = (ThirdPersonStandardCameraScript *)
                  UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)pUVar6,*(void **)PTR_DAT_0127ca88);
      pWVar4->gameCamera = __this_02;
      if (__this_02 != (ThirdPersonStandardCameraScript *)0x0) {
        puVar11 = (undefined *)0x0;
        pUVar6 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this_02,(void *)0x0);
        pWVar4->cameraComponent = pUVar6;
        if (pWVar4->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          pUVar3 = ThirdPersonStandardCameraScript::get_CameraTransform
                             (pWVar4->gameCamera,(void *)0x0);
          pWVar4->cameraTransform = pUVar3;
          pWVar4->player = __this_04;
          pWVar4->hitForce = 0.0;
          if (__this_04 != (Player *)0x0) {
            pUVar3 = Player::GetTransform(__this_04,(void *)0x0);
            puVar11 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pUVar3 != (UnityEngine_Transform *)0x0) {
              pUVar3 = UnityEngine.Transform::Find
                                 (pUVar3,(System_String *)**(undefined4 **)(*(int *)puVar11 + 0x50),
                                  (void *)0x0);
              pWVar4->weaponBoneTrans = pUVar3;
              Weapon::CreateGun(pWVar4,method_00);
              if ((pWVar4->gun != (UnityEngine_GameObject *)0x0) &&
                 (pUVar3 = UnityEngine.GameObject::get_transform(pWVar4->gun,(void *)0x0),
                 pUVar3 != (UnityEngine_Transform *)0x0)) {
                UnityEngine.Transform::set_parent(pUVar3,pWVar4->weaponBoneTrans,(void *)0x0);
                if (pWVar4->gun != (UnityEngine_GameObject *)0x0) {
                  x = UnityEngine.GameObject::get_audio(pWVar4->gun,(void *)0x0);
                  pWVar4->shootAudio = x;
                  UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                             (void *)0x0);
                  func_0x00e97d5c(&uStack_44,0x1c,pWVar4);
                  pvVar7 = (void *)(*(code *)*puStack_40)(uStack_44);
                  speed = extraout_s0;
                  pUVar3 = WeaponResourceConfig::GetWeaponGunFire
                                     (pvVar7,pWVar4->gun,pWVar4->gunID,method_02);
                  pWVar4->gunfire = pUVar3;
                  if (pWVar4->gun != (UnityEngine_GameObject *)0x0) {
                    x_00 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                     (pWVar4->gun,*(void **)PTR_DAT_0127d248);
                    *(UnityEngine_SpriteRenderer **)&pWVar4[1].attacked = x_00;
                    bVar1 = UnityEngine.Object::op_Inequality
                                      ((void *)0x0,(UnityEngine_Object *)x_00,
                                       (UnityEngine_Object *)0x0,(void *)0x0);
                    if (!bVar1) {
LAB_000d86cc:
                      Weapon::SetWeaponShootSpeed(pWVar4,speed,(void *)0x3fb33333);
                      return;
                    }
                    iVar8 = *(int *)&pWVar4[1].attacked;
                    if (iVar8 != 0) {
                      *(undefined1 *)(iVar8 + 0x50) = 1;
                      *(undefined4 *)(iVar8 + 0x18) = 0x41200000;
                      goto LAB_000d86cc;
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
  iVar8 = func_0x00e899f0();
  uStack_48 = 0xd86e3;
  pppvStack_4c = &ppvStack_30;
  if (cRam0141cc44 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd);
    puVar11 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x642);
    cRam0141cc44 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5ec = uVar2;
  }
  UStack_74.m_UnityRuntimeReferenceData.cachedPtr = *(void **)(iVar8 + 0x50);
  pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                   &UStack_74.m_UnityRuntimeReferenceData.cachedPtr);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  path = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127d5ec,pvVar7,(void *)0x0);
  pUVar9 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  if ((*(Player **)(iVar8 + 0x40) != (Player *)0x0) &&
     (pUVar3 = Player::GetTransform(*(Player **)(iVar8 + 0x40),(void *)0x0),
     pUVar3 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position(&UStack_74,pUVar3);
    if ((*(Player **)(iVar8 + 0x40) != (Player *)0x0) &&
       (pUVar3 = Player::GetTransform(*(Player **)(iVar8 + 0x40),(void *)0x0),
       pUVar3 != (UnityEngine_Transform *)0x0)) {
      UVar12 = UnityEngine.Transform::get_rotation(&UStack_84,pUVar3);
      iStack_9c = UStack_74.m_UnityRuntimeReferenceData.instanceID;
      pvStack_98 = UStack_84.klass;
      pvStack_94 = UStack_84.monitor;
      iStack_90 = UStack_84.m_UnityRuntimeReferenceData.instanceID;
      pvStack_8c = UStack_84.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_88 = 0;
      rotation.x = UVar12.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      pUVar9 = UnityEngine.Object::Instantiate
                         ((void *)0x0,pUVar9,UVar12._0_12_,rotation,UStack_74.klass);
      pvVar7 = (void *)func_0x000d4d90(pUVar9,*(undefined4 *)PTR_DAT_0127c750);
      *(void **)(iVar8 + 0x28) = pvVar7;
      WeaponResourceConfig::RotateGun(pvVar7,pvVar7,*(int *)(iVar8 + 0x50),method_03);
      pvVar7 = WeaponResourceConfig::GetWeaponRenderers
                         (__this_03,*(UnityEngine_GameObject **)(iVar8 + 0x28),
                          *(int *)(iVar8 + 0x50),method_04);
      *(void **)(iVar8 + 0xd8) = pvVar7;
      return;
    }
  }
  func_0x00e899f0();
  uStack_a0 = 0xd884d;
  pWStack_b0 = pWVar4;
  pvStack_ac = pvVar7;
  puStack_a8 = puVar11;
  ppppvStack_a4 = &pppvStack_4c;
  if (cRam0141cc88 == '\0') {
    uVar2 = func_0x00e8f1d0(0x60f);
    *(undefined4 *)PTR_DAT_0127d490 = uVar2;
    cRam0141cc88 = '\x01';
  }
  if ((__this_05 == (UnityEngine_GameObject *)0x0) ||
     (pUVar3 = UnityEngine.GameObject::get_transform(__this_05,(void *)0x0),
     puVar11 = PTR_DAT_0127d490, pUVar3 == (UnityEngine_Transform *)0x0)) goto LAB_000d8904;
  UnityEngine.Transform::Find(pUVar3,*(System_String **)PTR_DAT_0127d490,(void *)0x0);
  if (extraout_r2 < 0x27) {
    if (extraout_r2 - 0x18U < 2) goto LAB_000d88c4;
    if (extraout_r2 != 0x16) {
      if (extraout_r2 != 0x17) {
        return;
      }
      pUVar3 = UnityEngine.GameObject::get_transform(__this_05,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_000d8904;
      pUVar3 = UnityEngine.Transform::GetChild(pUVar3,1,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00e899f0();
        return;
      }
      goto LAB_000d88d8;
    }
    pUVar3 = UnityEngine.GameObject::get_transform(__this_05,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_000d8904;
    iVar8 = 2;
  }
  else {
    if (extraout_r2 != 0x27) {
      return;
    }
LAB_000d88c4:
    pUVar3 = UnityEngine.GameObject::get_transform(__this_05,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_000d8904;
    iVar8 = 1;
  }
  pUVar3 = UnityEngine.Transform::GetChild(pUVar3,iVar8,(void *)0x0);
  if (pUVar3 != (UnityEngine_Transform *)0x0) {
LAB_000d88d8:
    uVar2 = *(undefined4 *)puVar11;
    if (pcRam01424b30 == (code *)0x0) {
      pcRam01424b30 = (code *)func_0x00e8c184("UnityEngine.Transform::Find(System.String)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051dfe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424b30)(pUVar3,uVar2);
    return;
  }
LAB_000d8904:
  uVar13 = func_0x00e899f0();
  pWVar4 = (Weapon *)uVar13;
  uStack_b4 = 0xd8909;
  pppppvStack_b8 = &ppppvStack_a4;
  Weapon::DamageBoothByArmor(pWVar4,(void *)((ulonglong)uVar13 >> 0x20));
  if (pWVar4->player != (Player *)0x0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pWVar4->damage);
    pPVar10 = Player::GetSkills(pWVar4->player,(void *)0x0);
    if (pPVar10 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar10,0x31,(void *)0x0);
      uVar13 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
      uVar13 = FloatVectorMult(unaff_d8,uVar13,2,0x20);
      pWVar4->damage = (float)uVar13;
      return;
    }
  }
  uVar13 = func_0x00e899f0();
  pPVar10 = (PlayerSkill *)((ulonglong)uVar13 >> 0x20);
  uStack_c8 = 0xd8951;
  uStack_d8 = unaff_d8;
  pWStack_d0 = pWVar4;
  ppppiStack_cc = (int ****)&pppppvStack_b8;
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar13,pPVar10,method_01);
  if (pPVar10 == (PlayerSkill *)0x0) {
    uVar13 = func_0x00e899f0();
    uStack_dc = 0xd898d;
    pPStack_e4 = pPVar10;
    pppppuStack_e0 = &ppppiStack_cc;
    Weapon::GunOff((Weapon *)uVar13,(void *)((ulonglong)uVar13 >> 0x20));
    func_0x00e97d5c(&uStack_ec,5,(Weapon *)uVar13);
    (*(code *)*puStack_e8)(uStack_ec);
    return;
  }
  PlayerSkill::GetSkill(pPVar10,0x31,(void *)0x0);
  uVar13 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f8000003f800000,2);
  FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),uVar13,2,0x20);
  return;
}



// void Spring__Init (Spring_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xd4500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spring::Init(Spring *__this,Player *player,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  GameApp *__this_00;
  GameWorld *pGVar3;
  UnityEngine_Camera *pUVar4;
  ThirdPersonStandardCameraScript *__this_01;
  UnityEngine_Transform *pUVar5;
  UnityEngine_AudioSource *x;
  void *pvVar6;
  AlphaAnimationScript *pAVar7;
  int iVar8;
  System_String *path;
  UnityEngine_Object *pUVar9;
  void *__this_02;
  Weapon *__this_03;
  PlayerSkill *pPVar10;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *method_00;
  UnityEngine_GameObject *__this_04;
  int extraout_r2;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  undefined *puVar11;
  float extraout_s0;
  float speed;
  UnityEngine_Quaternion UVar12;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  UnityEngine_Quaternion rotation;
  undefined8 uVar13;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  PlayerSkill *pPStack_bc;
  int ****ppppiStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  Weapon *pWStack_a8;
  int ****ppppiStack_a4;
  undefined4 uStack_a0;
  int ***pppiStack_90;
  undefined4 uStack_8c;
  Spring *pSStack_88;
  void *pvStack_84;
  undefined *puStack_80;
  int **ppiStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  int iStack_68;
  void *pvStack_64;
  undefined4 uStack_60;
  UnityEngine_Transform UStack_5c;
  UnityEngine_Transform UStack_4c;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  puVar11 = (undefined *)0x141cbb8;
  if (cRam0141cbb8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar2;
    uVar2 = func_0x00e8e864(0x800002a5);
    *(undefined4 *)PTR_DAT_0127d248 = uVar2;
    cRam0141cbb8 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameApp *)0x0) {
    pGVar3 = GameApp::GetGameWorld(__this_00,(void *)0x0);
    __this->gameWorld = pGVar3;
    pUVar4 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if (pUVar4 != (UnityEngine_Camera *)0x0) {
      __this_01 = (ThirdPersonStandardCameraScript *)
                  UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)pUVar4,*(void **)PTR_DAT_0127ca88);
      __this->gameCamera = __this_01;
      if (__this_01 != (ThirdPersonStandardCameraScript *)0x0) {
        puVar11 = (undefined *)0x0;
        pUVar4 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this_01,(void *)0x0);
        __this->cameraComponent = pUVar4;
        if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          pUVar5 = ThirdPersonStandardCameraScript::get_CameraTransform
                             (__this->gameCamera,(void *)0x0);
          __this->cameraTransform = pUVar5;
          __this->player = player;
          __this->hitForce = 0.0;
          if (player != (Player *)0x0) {
            pUVar5 = Player::GetTransform(player,(void *)0x0);
            puVar11 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pUVar5 != (UnityEngine_Transform *)0x0) {
              pUVar5 = UnityEngine.Transform::Find
                                 (pUVar5,(System_String *)**(undefined4 **)(*(int *)puVar11 + 0x50),
                                  (void *)0x0);
              __this->weaponBoneTrans = pUVar5;
              Weapon::CreateGun((Weapon *)__this,method_00);
              if ((__this->gun != (UnityEngine_GameObject *)0x0) &&
                 (pUVar5 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0),
                 pUVar5 != (UnityEngine_Transform *)0x0)) {
                UnityEngine.Transform::set_parent(pUVar5,__this->weaponBoneTrans,(void *)0x0);
                if (__this->gun != (UnityEngine_GameObject *)0x0) {
                  x = UnityEngine.GameObject::get_audio(__this->gun,(void *)0x0);
                  __this->shootAudio = x;
                  UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                             (void *)0x0);
                  func_0x00e97d5c(&iStack_1c,0x1c,__this);
                  pvVar6 = (void *)(*(code *)*puStack_18)(iStack_1c);
                  speed = extraout_s0;
                  pUVar5 = WeaponResourceConfig::GetWeaponGunFire
                                     (pvVar6,__this->gun,__this->gunID,method_02);
                  __this->gunfire = pUVar5;
                  if (__this->gun != (UnityEngine_GameObject *)0x0) {
                    pAVar7 = (AlphaAnimationScript *)
                             UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                       (__this->gun,*(void **)PTR_DAT_0127d248);
                    __this->aas = pAVar7;
                    bVar1 = UnityEngine.Object::op_Inequality
                                      ((void *)0x0,(UnityEngine_Object *)pAVar7,
                                       (UnityEngine_Object *)0x0,(void *)0x0);
                    if (!bVar1) {
LAB_000d86cc:
                      Weapon::SetWeaponShootSpeed((Weapon *)__this,speed,(void *)0x3fb33333);
                      return;
                    }
                    pAVar7 = __this->aas;
                    if (pAVar7 != (AlphaAnimationScript *)0x0) {
                      pAVar7->oneShot = true;
                      pAVar7->animationSpeed = 10.0;
                      goto LAB_000d86cc;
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
  iVar8 = func_0x00e899f0();
  uStack_20 = 0xd86e3;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (cRam0141cc44 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd);
    puVar11 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x642);
    cRam0141cc44 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5ec = uVar2;
  }
  UStack_4c.m_UnityRuntimeReferenceData.cachedPtr = *(void **)(iVar8 + 0x50);
  pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                   &UStack_4c.m_UnityRuntimeReferenceData.cachedPtr);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  path = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127d5ec,pvVar6,(void *)0x0);
  pUVar9 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  if ((*(Player **)(iVar8 + 0x40) != (Player *)0x0) &&
     (pUVar5 = Player::GetTransform(*(Player **)(iVar8 + 0x40),(void *)0x0),
     pUVar5 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position(&UStack_4c,pUVar5);
    if ((*(Player **)(iVar8 + 0x40) != (Player *)0x0) &&
       (pUVar5 = Player::GetTransform(*(Player **)(iVar8 + 0x40),(void *)0x0),
       pUVar5 != (UnityEngine_Transform *)0x0)) {
      UVar12 = UnityEngine.Transform::get_rotation(&UStack_5c,pUVar5);
      iStack_74 = UStack_4c.m_UnityRuntimeReferenceData.instanceID;
      pvStack_70 = UStack_5c.klass;
      pvStack_6c = UStack_5c.monitor;
      iStack_68 = UStack_5c.m_UnityRuntimeReferenceData.instanceID;
      pvStack_64 = UStack_5c.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_60 = 0;
      rotation.x = UVar12.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      pUVar9 = UnityEngine.Object::Instantiate
                         ((void *)0x0,pUVar9,UVar12._0_12_,rotation,UStack_4c.klass);
      pvVar6 = (void *)func_0x000d4d90(pUVar9,*(undefined4 *)PTR_DAT_0127c750);
      *(void **)(iVar8 + 0x28) = pvVar6;
      WeaponResourceConfig::RotateGun(pvVar6,pvVar6,*(int *)(iVar8 + 0x50),method_03);
      pvVar6 = WeaponResourceConfig::GetWeaponRenderers
                         (__this_02,*(UnityEngine_GameObject **)(iVar8 + 0x28),
                          *(int *)(iVar8 + 0x50),method_04);
      *(void **)(iVar8 + 0xd8) = pvVar6;
      return;
    }
  }
  func_0x00e899f0();
  uStack_78 = 0xd884d;
  pSStack_88 = __this;
  pvStack_84 = pvVar6;
  puStack_80 = puVar11;
  ppiStack_7c = &piStack_24;
  if (cRam0141cc88 == '\0') {
    uVar2 = func_0x00e8f1d0(0x60f);
    *(undefined4 *)PTR_DAT_0127d490 = uVar2;
    cRam0141cc88 = '\x01';
  }
  if ((__this_04 == (UnityEngine_GameObject *)0x0) ||
     (pUVar5 = UnityEngine.GameObject::get_transform(__this_04,(void *)0x0),
     puVar11 = PTR_DAT_0127d490, pUVar5 == (UnityEngine_Transform *)0x0)) goto LAB_000d8904;
  UnityEngine.Transform::Find(pUVar5,*(System_String **)PTR_DAT_0127d490,(void *)0x0);
  if (extraout_r2 < 0x27) {
    if (extraout_r2 - 0x18U < 2) goto LAB_000d88c4;
    if (extraout_r2 != 0x16) {
      if (extraout_r2 != 0x17) {
        return;
      }
      pUVar5 = UnityEngine.GameObject::get_transform(__this_04,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000d8904;
      pUVar5 = UnityEngine.Transform::GetChild(pUVar5,1,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        func_0x00e899f0();
        return;
      }
      goto LAB_000d88d8;
    }
    pUVar5 = UnityEngine.GameObject::get_transform(__this_04,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000d8904;
    iVar8 = 2;
  }
  else {
    if (extraout_r2 != 0x27) {
      return;
    }
LAB_000d88c4:
    pUVar5 = UnityEngine.GameObject::get_transform(__this_04,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000d8904;
    iVar8 = 1;
  }
  pUVar5 = UnityEngine.Transform::GetChild(pUVar5,iVar8,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
LAB_000d88d8:
    uVar2 = *(undefined4 *)puVar11;
    if (pcRam01424b30 == (code *)0x0) {
      pcRam01424b30 = (code *)func_0x00e8c184("UnityEngine.Transform::Find(System.String)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051dfe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424b30)(pUVar5,uVar2);
    return;
  }
LAB_000d8904:
  uVar13 = func_0x00e899f0();
  __this_03 = (Weapon *)uVar13;
  uStack_8c = 0xd8909;
  pppiStack_90 = &ppiStack_7c;
  Weapon::DamageBoothByArmor(__this_03,(void *)((ulonglong)uVar13 >> 0x20));
  if (__this_03->player != (Player *)0x0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this_03->damage);
    pPVar10 = Player::GetSkills(__this_03->player,(void *)0x0);
    if (pPVar10 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar10,0x31,(void *)0x0);
      uVar13 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar13 = FloatVectorMult(unaff_d8,uVar13,2,0x20);
      __this_03->damage = (float)uVar13;
      return;
    }
  }
  uVar13 = func_0x00e899f0();
  pPVar10 = (PlayerSkill *)((ulonglong)uVar13 >> 0x20);
  uStack_a0 = 0xd8951;
  uStack_b0 = unaff_d8;
  pWStack_a8 = __this_03;
  ppppiStack_a4 = &pppiStack_90;
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar13,pPVar10,method_01);
  if (pPVar10 == (PlayerSkill *)0x0) {
    uVar13 = func_0x00e899f0();
    uStack_b4 = 0xd898d;
    pPStack_bc = pPVar10;
    ppppiStack_b8 = (int ****)&ppppiStack_a4;
    Weapon::GunOff((Weapon *)uVar13,(void *)((ulonglong)uVar13 >> 0x20));
    func_0x00e97d5c(&uStack_c4,5,(Weapon *)uVar13);
    (*(code *)*puStack_c0)(uStack_c4);
    return;
  }
  PlayerSkill::GetSkill(pPVar10,0x31,(void *)0x0);
  uVar13 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
  FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar13,2,0x20);
  return;
}



// void Spring__DamageBoothByArmor (Spring_o* __this, const MethodInfo* method);
// RVA 0xd4908

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spring::DamageBoothByArmor(Spring *__this,void *method)

{
  PlayerSkill *pPVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *method_00;
  undefined8 unaff_d8;
  undefined8 uVar2;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  PlayerSkill *pPStack_34;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  Spring *pSStack_20;
  int *piStack_1c;
  int iStack_18;
  
  Weapon::DamageBoothByArmor((Weapon *)__this,method);
  if (__this->player != (Player *)0x0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->damage);
    pPVar1 = Player::GetSkills(__this->player,(void *)0x0);
    if (pPVar1 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar1,0x31,(void *)0x0);
      uVar2 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar2 = FloatVectorMult(unaff_d8,uVar2,2,0x20);
      __this->damage = (float)uVar2;
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  pPVar1 = (PlayerSkill *)((ulonglong)uVar2 >> 0x20);
  iStack_18 = 0xd8951;
  uStack_28 = unaff_d8;
  pSStack_20 = __this;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar2,pPVar1,method_00);
  if (pPVar1 == (PlayerSkill *)0x0) {
    uVar2 = func_0x00e899f0();
    uStack_2c = 0xd898d;
    pPStack_34 = pPVar1;
    ppiStack_30 = &piStack_1c;
    Weapon::GunOff((Weapon *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
    func_0x00e97d5c(&uStack_3c,5,(Weapon *)uVar2);
    (*(code *)*puStack_38)(uStack_3c);
    return;
  }
  PlayerSkill::GetSkill(pPVar1,0x31,(void *)0x0);
  uVar2 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
  FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar2,2,0x20);
  return;
}



// float Spring__GetDamageAfterBoothByArmor (Spring_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xd4950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Spring::GetDamageAfterBoothByArmor(Spring *__this,PlayerSkill *skill,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  float fVar1;
  undefined8 uVar2;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  PlayerSkill *pPStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  Weapon::GetDamageAfterBoothByArmor((Weapon *)__this,skill,method);
  if (skill == (PlayerSkill *)0x0) {
    uVar2 = func_0x00e899f0();
    uStack_18 = 0xd898d;
    pPStack_20 = skill;
    iStack_1c = (int)register0x00000054 + -8;
    Weapon::GunOff((Weapon *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
    func_0x00e97d5c(&uStack_28,5,(Weapon *)uVar2);
    fVar1 = (float)(*(code *)*puStack_24)(uStack_28);
    return fVar1;
  }
  PlayerSkill::GetSkill(skill,0x31,(void *)0x0);
  uVar2 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
  uVar2 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar2,2,0x20);
  return (float)uVar2;
}



// void Spring__GunOff (Spring_o* __this, const MethodInfo* method);
// RVA 0xd498c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spring::GunOff(Spring *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  Weapon::GunOff((Weapon *)__this,method);
  func_0x00e97d5c(&uStack_14,5,__this);
  (*(code *)*puStack_10)(uStack_14);
  return;
}



// void Spring__Loop (Spring_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xd49b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spring::Loop(Spring *__this,float deltaTime,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Quaternion rhs;
  UnityEngine_Quaternion rhs_00;
  UnityEngine_Quaternion rhs_01;
  UnityEngine_Quaternion rhs_02;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  char cVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  bool bVar9;
  undefined4 uVar10;
  int iVar11;
  PlayerSkill *__this_02;
  float extraout_r0;
  undefined4 *puVar12;
  System_String *pSVar13;
  GameApp *pGVar14;
  UserState *pUVar15;
  void *pvVar16;
  UnityEngine_Object *pUVar17;
  Player *pPVar18;
  UnityEngine_Transform *pUVar19;
  ProjectileScript *__this_03;
  GameMode *pGVar20;
  Player *pPVar21;
  Enemy *__this_04;
  PlayerFireRocketRequest *__this_05;
  NetworkManager *__this_06;
  AudioManager *__this_07;
  int iVar22;
  void *method_00;
  uint extraout_r3;
  Player *pPVar23;
  System_String *str0;
  Player *unaff_r8;
  UnityEngine_Object *original;
  float extraout_s0;
  float fVar24;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined8 uVar25;
  UnityEngine_Vector2 __this_08;
  UnityEngine_Vector3 UVar29;
  undefined8 extraout_d1;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar37 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar38;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  UnityEngine_Vector3 UVar30;
  UnityEngine_Vector3 UVar31;
  UnityEngine_Vector3 UVar32;
  UnityEngine_Vector3 UVar33;
  float extraout_s3_03;
  UnityEngine_Quaternion UVar39;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar42 [16];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s5_07;
  float extraout_s5_08;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  undefined8 unaff_d8;
  undefined8 uVar43;
  undefined8 uVar44;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Vector3 axis;
  UnityEngine_Vector3 axis_00;
  UnityEngine_Vector3 axis_01;
  UnityEngine_Vector3 axis_02;
  UnityEngine_Vector3 axis_03;
  undefined1 auStackY_3d0 [8];
  int iStackY_3c8;
  int *piStackY_3c4;
  undefined4 *puStackY_3c0;
  undefined4 *puStackY_3bc;
  Player *pPStackY_3b8;
  undefined4 uStackY_3b4;
  undefined4 uStackY_3b0;
  undefined4 uStackY_3ac;
  undefined4 uStackY_3a8;
  undefined4 uStackY_3a4;
  undefined4 uStackY_3a0;
  undefined4 uStackY_39c;
  undefined4 uStackY_398;
  undefined4 uStackY_394;
  undefined4 uStackY_390;
  undefined4 uStackY_38c;
  undefined4 uStackY_388;
  undefined4 uStackY_384;
  undefined4 uStackY_380;
  undefined4 uStackY_37c;
  undefined4 *puStackY_378;
  undefined1 auStackY_374 [4];
  undefined4 uStackY_370;
  undefined *puStackY_35c;
  undefined *puStackY_358;
  undefined1 **ppuStackY_354;
  undefined *puStackY_350;
  undefined1 *puStackY_34c;
  undefined8 uStackY_340;
  undefined1 *puStackY_2e0;
  undefined4 uStackY_2dc;
  float fVar45;
  float fVar46;
  float fVar47;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar48;
  void *in_stack_fffffd44;
  undefined1 auStack_298 [20];
  float fStack_284;
  void *apvStack_280 [4];
  UnityEngine_Transform UStack_270;
  undefined1 auStack_260 [16];
  undefined1 auStack_250 [12];
  void *apvStack_244 [4];
  UnityEngine_Transform UStack_234;
  undefined1 auStack_224 [16];
  undefined1 auStack_214 [12];
  void *apvStack_208 [4];
  UnityEngine_Transform UStack_1f8;
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [12];
  void *apvStack_1cc [4];
  UnityEngine_Transform UStack_1bc;
  undefined1 auStack_1ac [16];
  undefined1 auStack_19c [12];
  void *apvStack_190 [4];
  UnityEngine_Transform UStack_180;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [12];
  undefined1 auStack_154 [16];
  UnityEngine_Transform UStack_144;
  Player *pPStack_134;
  UnityEngine_ReferenceData UStack_12c;
  float fStack_124;
  undefined1 auStack_120 [20];
  float fStack_10c;
  UnityEngine_Transform UStack_108;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [12];
  UnityEngine_Transform UStack_e4;
  undefined4 uStack_d4;
  void *pvStack_d0;
  undefined8 uStack_cc;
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
  undefined8 uStack_80;
  float fStack_78;
  undefined1 auStack_74 [44];
  ulonglong uStack_48;
  undefined8 uStack_40;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141cbbc == '\0') {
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
    uVar10 = func_0x00e8f1d0(0x466);
    *(undefined4 *)PTR_DAT_0127d5a0 = uVar10;
    uVar10 = func_0x00e8f1d0(0x63b);
    cRam0141cbbc = '\x01';
    *(undefined4 *)PTR_DAT_0127d5d0 = uVar10;
  }
  auStack_74._32_4_ = 0.0;
  auStack_74._36_4_ = 0.0;
  auStack_74._40_4_ = 0.0;
  uStack_48 = 0;
  uStack_40._0_4_ = 0.0;
  uStack_40._4_4_ = 0.0;
  fStack_34 = 0.0;
  auStack_74._16_4_ = 0.0;
  auStack_74._20_4_ = 0.0;
  auStack_74._24_4_ = 0.0;
  auStack_74._28_4_ = 0.0;
  uStack_80._0_4_ = 0.0;
  uStack_80._4_4_ = 0.0;
  UStack_8c.instanceID = 0;
  UStack_8c.cachedPtr = (void *)0x0;
  fStack_38 = 0.0;
  auStack_74._0_4_ = 0.0;
  auStack_74._4_4_ = 0.0;
  auStack_74._8_4_ = 0.0;
  auStack_74._12_4_ = 0.0;
  fStack_78 = 0.0;
  fStack_84 = 0.0;
  if (__this->player != (Player *)0x0) {
    func_0x00e97d5c(&fStack_30,4);
    iVar11 = (*(code *)*uStack_2c)(fStack_30);
    if (iVar11 != 1) {
      return;
    }
    if ((__this->player != (Player *)0x0) &&
       (__this_02 = Player::GetSkills(__this->player,(void *)0x0), __this_02 != (PlayerSkill *)0x0))
    {
      PlayerSkill::GetSkill(__this_02,0x1b,(void *)0x0);
      puVar2 = PTR_DAT_0127c980;
      iVar11 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar2;
      }
      iVar22 = *(int *)(iVar11 + 0x50);
      if (extraout_r0 <= 0.0) {
        puVar12 = (undefined4 *)(iVar22 + 8);
      }
      else {
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar22 = *(int *)(*(int *)puVar2 + 0x50);
        }
        puVar12 = (undefined4 *)(iVar22 + 0x38);
      }
      if (__this->attacked != false) {
        return;
      }
      unaff_r8 = (Player *)*puVar12;
      pPVar23 = __this->player;
      func_0x00e97d5c(&fStack_30,8);
      pSVar13 = (System_String *)(*(code *)*uStack_2c)(fStack_30);
      puVar1 = PTR_DAT_0127c380;
      fVar24 = extraout_s0;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        fVar24 = (float)func_0x00e97f1c();
      }
      pSVar13 = System.String::Concat((void *)0x0,(System_String *)unaff_r8,pSVar13,(void *)0x0);
      if (pPVar23 != (Player *)0x0) {
        bVar9 = Player::AnimationPlayed(pPVar23,pSVar13,fVar24,(void *)0x3f000000);
        if (!bVar9) {
          iVar11 = *(int *)puVar2;
          unaff_r8 = __this->player;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar11 = *(int *)puVar2;
          }
          str0 = *(System_String **)(*(int *)(iVar11 + 0x50) + 0xc);
          func_0x00e97d5c(&fStack_30,8,__this);
          pSVar13 = (System_String *)(*(code *)*uStack_2c)(fStack_30);
          fVar24 = extraout_s0_00;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            fVar24 = (float)func_0x00e97f1c();
          }
          pSVar13 = System.String::Concat((void *)0x0,str0,pSVar13,(void *)0x0);
          if (unaff_r8 == (Player *)0x0) goto LAB_000d95b2;
          bVar9 = Player::AnimationPlayed(unaff_r8,pSVar13,fVar24,(void *)0x3f000000);
          if (!bVar9) {
            return;
          }
        }
        puVar2 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar14 != (GameApp *)0x0) &&
           (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar15 != (UserState *)0x0)) {
          UserState::UseEnegy(pUVar15,__this->enegyConsume,(void *)0x0);
          bVar9 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this->aas,(UnityEngine_Object *)0x0
                             ,(void *)0x0);
          if (bVar9) {
            if (__this->aas == (AlphaAnimationScript *)0x0) goto LAB_000d95b2;
            AlphaAnimationScript::StartAnimation(__this->aas,(void *)0x0);
          }
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
            uStack_48 = uStack_48 & 0xffffffff00000000;
          }
          else {
            _memset(&uStack_48,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
          }
          if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
            unaff_r8 = (Player *)__this->cameraComponent;
            ThirdPersonStandardCameraScript::get_ReticlePosition
                      ((ThirdPersonStandardCameraScript *)apvStack_94,__this->gameCamera);
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),apvStack_94[0]);
            iVar11 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
              auVar34._0_8_ =
                   ThirdPersonStandardCameraScript::get_ReticlePosition
                             ((ThirdPersonStandardCameraScript *)auStack_9c,__this->gameCamera);
              auVar34._8_8_ = extraout_d1;
              auVar35._4_12_ = auVar34._4_12_;
              auVar35._0_4_ = pvStack_98;
              uVar43 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
              uStack_a4 = 0;
              pvStack_a8 = (void *)0x0;
              auVar36._0_8_ = FloatVectorSub(uVar43,auVar35._0_8_,2,0x20);
              auVar36._8_8_ = extraout_d1;
              uStack_a0 = 0;
              UnityEngine.Vector3::_ctor
                        (auVar36._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_a8);
              if (unaff_r8 != (Player *)0x0) {
                UnityEngine.Camera::ScreenToWorldPoint
                          ((UnityEngine_Camera *)(auStack_c0 + 0xc),auVar36._0_12_,unaff_r8);
                if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                  UVar29 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_c0,__this->cameraTransform);
                  b.y = (float)extraout_s4;
                  b.x = (float)extraout_s3;
                  b.z = extraout_s5;
                  UVar29 = UnityEngine.Vector3::op_Subtraction(&uStack_cc,UVar29,b,(void *)0x0);
                  fStack_78 = fStack_c4;
                  uStack_80._0_4_ = (float)uStack_cc;
                  uStack_80._4_4_ = uStack_cc._4_4_;
                  UnityEngine.Vector3::get_normalized
                            (UVar29,&UStack_e4.m_UnityRuntimeReferenceData.cachedPtr);
                  unaff_r8 = (Player *)auStack_c0._12_4_;
                  if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                    UVar29 = UnityEngine.Transform::get_position(&UStack_e4,__this->cameraTransform)
                    ;
                    UVar29 = UnityEngine.Vector3::op_Multiply(auStack_f0,UVar29,d,(void *)0x0);
                    b_00.y = (float)extraout_s4_00;
                    b_00.x = (float)extraout_s3_00;
                    b_00.z = extraout_s5_00;
                    auVar37._0_12_ =
                         UnityEngine.Vector3::op_Addition
                                   (&UStack_108.m_UnityRuntimeReferenceData.cachedPtr,UVar29,b_00,
                                    (void *)0x0);
                    __this_00.m_Direction.z = (float)uStack_d4;
                    __this_00.m_Direction.y = (float)UStack_e4.m_UnityRuntimeReferenceData.cachedPtr
                    ;
                    __this_00.m_Origin.y = (float)UStack_108.m_UnityRuntimeReferenceData.cachedPtr;
                    __this_00.m_Origin.x = (float)&uStack_48;
                    __this_00.m_Origin.z = (float)(undefined4)uStack_f8;
                    __this_00.m_Direction.x = (float)uStack_f8._4_4_;
                    UVar29.y = (float)b_00.y;
                    UVar29.x = (float)extraout_s3_01;
                    UVar29.z = b_00.z;
                    auVar37._12_4_ = extraout_s3_01;
                    UnityEngine.Ray::_ctor(__this_00,auVar37._0_12_,UVar29,pvStack_d0);
                    fVar47 = fStack_34;
                    fVar46 = fStack_38;
                    uVar7 = uStack_48;
                    puVar1 = PTR_DAT_0127cc1c;
                    iVar11 = *(int *)PTR_DAT_0127cc1c;
                    fVar24 = (float)uStack_40;
                    fVar45 = uStack_40._4_4_;
                    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                      auVar37._0_4_ = func_0x00e97f1c();
                      auVar37._4_12_ = extraout_var;
                      iVar11 = *(int *)puVar1;
                    }
                    uVar8 = uStack_48;
                    hitInfo = (UnityEngine_RaycastHit *)auStack_74;
                    iVar11 = *(int *)(iVar11 + 0x50);
                    unaff_r8 = *(Player **)(iVar11 + 0x10);
                    uVar10 = 0x447a0000;
                    uVar48 = 0;
                    pvVar16 = (void *)(1 << (*(uint *)(iVar11 + 0x24) & 0x1f) |
                                       1 << ((uint)unaff_r8 & 0x1f) |
                                       1 << (*(uint *)(iVar11 + 0xc) & 0x1f) |
                                       1 << (*(uint *)(iVar11 + 4) & 0x1f) |
                                       1 << (*(uint *)(iVar11 + 8) & 0x1f) |
                                      1 << (*(uint *)(iVar11 + 0x40) & 0x1f));
                    ray.m_Direction.y = fVar46;
                    ray.m_Direction.x = fVar45;
                    ray.m_Direction.z = fVar47;
                    ray.m_Origin.z = fVar24;
                    uStack_48._0_4_ = (undefined4)uVar7;
                    uStack_48._4_4_ = SUB84(uVar7,4);
                    ray.m_Origin.x = (float)(undefined4)uStack_48;
                    ray.m_Origin.y = (float)uStack_48._4_4_;
                    uStack_48 = uVar8;
                    bVar9 = UnityEngine.Physics::Raycast
                                      ((void *)0x0,ray,hitInfo,auVar37._0_4_,0x447a0000,pvVar16);
                    if (bVar9) {
                      __this_01.m_Normal.z = fVar46;
                      __this_01.m_Normal.y = fVar45;
                      __this_01.m_FaceID = (int)fVar47;
                      __this_01.m_Distance = (float)hitInfo;
                      __this_01.m_UV.x = (float)uVar10;
                      __this_01.m_UV.y = (float)pvVar16;
                      __this_01.m_Collider = (UnityEngine_Collider *)uVar48;
                      __this_01.m_Point.y = (float)auStack_74;
                      __this_01.m_Point.x = (float)&UStack_108;
                      __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                      __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                      UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffd44);
                    }
                    else {
                      if (__this->cameraTransform == (UnityEngine_Transform *)0x0)
                      goto LAB_000d95b2;
                      UnityEngine.Transform::TransformPoint
                                ((UnityEngine_Transform *)(auStack_120 + 0xc),auVar37._0_4_,
                                 auVar37._4_4_,auVar37._8_4_,__this->cameraTransform);
                      UStack_108.m_UnityRuntimeReferenceData.instanceID = (int)fStack_10c;
                      UStack_108._0_8_ = auStack_120._12_8_;
                    }
                    (__this->aimTarget).z = (float)UStack_108.m_UnityRuntimeReferenceData.instanceID
                    ;
                    (__this->aimTarget).x = (float)UStack_108.klass;
                    puVar5 = PTR_DAT_0127d5d0;
                    puVar4 = PTR_DAT_0127d5a0;
                    puVar3 = PTR_DAT_0127d25c;
                    puVar1 = PTR_DAT_0127c750;
                    (__this->aimTarget).y = (float)UStack_108.monitor;
                    pPVar23 = (Player *)0x0;
                    puVar12 = (undefined4 *)PTR_DAT_0127d370;
                    while (__this->gunfire != (UnityEngine_Transform *)0x0) {
                      UVar29 = UnityEngine.Transform::get_position
                                         ((UnityEngine_Transform *)auStack_120,__this->gunfire);
                      b_01.y = (float)extraout_s4_01;
                      b_01.x = (float)extraout_s3_02;
                      b_01.z = extraout_s5_01;
                      UVar29 = UnityEngine.Vector3::op_Subtraction
                                         (&UStack_12c,UVar29,b_01,(void *)0x0);
                      fStack_84 = fStack_124;
                      UStack_8c = UStack_12c;
                      UnityEngine.Vector3::get_normalized
                                (UVar29,&UStack_144.m_UnityRuntimeReferenceData.cachedPtr);
                      unaff_r8 = pPStack_134;
                      pUVar17 = UnityEngine.Resources::Load
                                          ((void *)0x0,*(System_String **)puVar4,(void *)0x0);
                      original = (UnityEngine_Object *)0x0;
                      if (pUVar17 != (UnityEngine_Object *)0x0) {
                        if (pUVar17->klass != *(void **)puVar1) {
                          pUVar17 = (UnityEngine_Object *)0x0;
                        }
                        original = pUVar17;
                      }
                      if (__this->gunfire == (UnityEngine_Transform *)0x0) break;
                      UVar29 = UnityEngine.Transform::get_position(&UStack_144,__this->gunfire);
                      UVar38 = UnityEngine.Quaternion::LookRotation(auStack_154,UVar29,(void *)0x0);
                      UVar39.x = UVar38.w;
                      UVar39.y = (float)extraout_s4_02;
                      UVar39.w = (float)extraout_s6;
                      UVar39.z = (float)extraout_s5_02;
                      pPVar18 = (Player *)
                                UnityEngine.Object::Instantiate
                                          ((void *)0x0,original,UVar38._0_12_,UVar39,
                                           UStack_144.klass);
                      pPVar21 = (Player *)0x0;
                      if (pPVar18 != (Player *)0x0) {
                        if (pPVar18->klass != *(void **)puVar1) {
                          pPVar18 = (Player *)0x0;
                        }
                        pPVar21 = pPVar18;
                      }
                      iVar11 = *(int *)puVar2;
                      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar11 = *(int *)puVar2;
                      }
                      *(int *)(*(int *)(iVar11 + 0x50) + 4) =
                           *(int *)(*(int *)(iVar11 + 0x50) + 4) + 1;
                      unaff_r8 = pPVar21;
                      switch(pPVar23) {
                      case (Player *)0x0:
                        iVar11 = UnityEngine.Random::Range((void *)0x0,0,2,(void *)0x0);
                        if (pPVar21 == (Player *)0x0) goto LAB_000d95b2;
                        unaff_r8 = (Player *)
                                   UnityEngine.GameObject::get_transform
                                             ((UnityEngine_GameObject *)pPVar21,(void *)0x0);
                        UVar31 = UnityEngine.Vector3::get_up(auStack_160,(void *)0x0);
                        uVar26 = FixedToFP(CONCAT44(iVar11 + 5,iVar11 + 5),0,0,0,0x20);
                        axis_00.z = extraout_s3_04;
                        axis_00.x = (float)SUB84(uVar26,4);
                        axis_00.y = UVar31.z;
                        UnityEngine.Quaternion::AngleAxis
                                  (auStack_170,(float)uVar26,axis_00,(void *)0x0);
                        pUVar19 = UnityEngine.GameObject::get_transform
                                            ((UnityEngine_GameObject *)pPVar21,(void *)0x0);
                        if (pUVar19 == (UnityEngine_Transform *)0x0) goto LAB_000d95b2;
                        UVar38 = UnityEngine.Transform::get_rotation(&UStack_180,pUVar19);
                        rhs_02.y = (float)extraout_s5_04;
                        rhs_02.x = (float)extraout_s4_04;
                        rhs_02.z = (float)extraout_s6_01;
                        rhs_02.w = extraout_s7_00;
                        UVar38 = UnityEngine.Quaternion::op_Multiply
                                           (apvStack_190,UVar38,rhs_02,(void *)0x0);
                        if (unaff_r8 == (Player *)0x0) goto LAB_000d95b2;
                        pvVar16 = apvStack_190[0];
                        break;
                      case (Player *)0x1:
                        iVar11 = UnityEngine.Random::Range((void *)0x0,-2,0,(void *)0x0);
                        if (pPVar21 == (Player *)0x0) goto LAB_000d95b2;
                        unaff_r8 = (Player *)
                                   UnityEngine.GameObject::get_transform
                                             ((UnityEngine_GameObject *)pPVar21,(void *)0x0);
                        UVar32 = UnityEngine.Vector3::get_up(auStack_19c,(void *)0x0);
                        uVar27 = FixedToFP(CONCAT44(iVar11 + -5,iVar11 + -5),0,0,0,0x20);
                        axis_01.z = extraout_s3_05;
                        axis_01.x = (float)SUB84(uVar27,4);
                        axis_01.y = UVar32.z;
                        UnityEngine.Quaternion::AngleAxis
                                  (auStack_1ac,(float)uVar27,axis_01,(void *)0x0);
                        pUVar19 = UnityEngine.GameObject::get_transform
                                            ((UnityEngine_GameObject *)pPVar21,(void *)0x0);
                        if (pUVar19 == (UnityEngine_Transform *)0x0) goto LAB_000d95b2;
                        UVar38 = UnityEngine.Transform::get_rotation(&UStack_1bc,pUVar19);
                        rhs_01.y = (float)extraout_s5_05;
                        rhs_01.x = (float)extraout_s4_05;
                        rhs_01.z = (float)extraout_s6_02;
                        rhs_01.w = extraout_s7_01;
                        UVar38 = UnityEngine.Quaternion::op_Multiply
                                           (apvStack_1cc,UVar38,rhs_01,(void *)0x0);
                        if (unaff_r8 == (Player *)0x0) goto LAB_000d95b2;
                        pvVar16 = apvStack_1cc[0];
                        break;
                      case (Player *)0x2:
                        iVar11 = UnityEngine.Random::Range((void *)0x0,0,2,(void *)0x0);
                        if (pPVar21 == (Player *)0x0) goto LAB_000d95b2;
                        unaff_r8 = (Player *)
                                   UnityEngine.GameObject::get_transform
                                             ((UnityEngine_GameObject *)pPVar21,(void *)0x0);
                        UVar33 = UnityEngine.Vector3::get_right(auStack_1d8,(void *)0x0);
                        uVar28 = FixedToFP(CONCAT44(iVar11 + 5,iVar11 + 5),0,0,0,0x20);
                        axis_02.z = extraout_s3_06;
                        axis_02.x = (float)SUB84(uVar28,4);
                        axis_02.y = UVar33.z;
                        UnityEngine.Quaternion::AngleAxis
                                  (auStack_1e8,(float)uVar28,axis_02,(void *)0x0);
                        pUVar19 = UnityEngine.GameObject::get_transform
                                            ((UnityEngine_GameObject *)pPVar21,(void *)0x0);
                        if (pUVar19 == (UnityEngine_Transform *)0x0) goto LAB_000d95b2;
                        UVar38 = UnityEngine.Transform::get_rotation(&UStack_1f8,pUVar19);
                        rhs_00.y = (float)extraout_s5_06;
                        rhs_00.x = (float)extraout_s4_06;
                        rhs_00.z = (float)extraout_s6_03;
                        rhs_00.w = extraout_s7_02;
                        UVar38 = UnityEngine.Quaternion::op_Multiply
                                           (apvStack_208,UVar38,rhs_00,(void *)0x0);
                        if (unaff_r8 == (Player *)0x0) goto LAB_000d95b2;
                        pvVar16 = apvStack_208[0];
                        break;
                      case (Player *)0x3:
                        if (pPVar21 == (Player *)0x0) goto LAB_000d95b2;
                        unaff_r8 = (Player *)
                                   UnityEngine.GameObject::get_transform
                                             ((UnityEngine_GameObject *)pPVar21,(void *)0x0);
                        UVar29 = UnityEngine.Vector3::get_right(auStack_214,(void *)0x0);
                        axis_03.z = extraout_s3_07;
                        axis_03.x = UVar29.y;
                        axis_03.y = UVar29.z;
                        UnityEngine.Quaternion::AngleAxis(auStack_224,UVar29.x,axis_03,(void *)0x0);
                        pUVar19 = UnityEngine.GameObject::get_transform
                                            ((UnityEngine_GameObject *)pPVar21,(void *)0x0);
                        if (pUVar19 == (UnityEngine_Transform *)0x0) goto LAB_000d95b2;
                        UVar38 = UnityEngine.Transform::get_rotation(&UStack_234,pUVar19);
                        rhs.y = (float)extraout_s5_07;
                        rhs.x = (float)extraout_s4_07;
                        rhs.z = (float)extraout_s6_04;
                        rhs.w = extraout_s7_03;
                        UVar38 = UnityEngine.Quaternion::op_Multiply
                                           (apvStack_244,UVar38,rhs,(void *)0x0);
                        if (unaff_r8 == (Player *)0x0) goto LAB_000d95b2;
                        pvVar16 = apvStack_244[0];
                        break;
                      default:
                        iVar11 = UnityEngine.Random::Range((void *)0x0,-2,0,(void *)0x0);
                        if (pPVar21 != (Player *)0x0) {
                          unaff_r8 = (Player *)
                                     UnityEngine.GameObject::get_transform
                                               ((UnityEngine_GameObject *)pPVar21,(void *)0x0);
                          UVar30 = UnityEngine.Vector3::get_right(auStack_250,(void *)0x0);
                          uVar25 = FixedToFP(CONCAT44(iVar11 + -5,iVar11 + -5),0,0,0,0x20);
                          axis.z = extraout_s3_03;
                          axis.x = (float)SUB84(uVar25,4);
                          axis.y = UVar30.z;
                          UnityEngine.Quaternion::AngleAxis
                                    (auStack_260,(float)uVar25,axis,(void *)0x0);
                          pUVar19 = UnityEngine.GameObject::get_transform
                                              ((UnityEngine_GameObject *)pPVar21,(void *)0x0);
                          if (pUVar19 != (UnityEngine_Transform *)0x0) {
                            UVar39 = UnityEngine.Transform::get_rotation(&UStack_270,pUVar19);
                            UVar38.y = (float)extraout_s5_03;
                            UVar38.x = (float)extraout_s4_03;
                            UVar38.z = (float)extraout_s6_00;
                            UVar38.w = extraout_s7;
                            UVar38 = UnityEngine.Quaternion::op_Multiply
                                               (apvStack_280,UVar39,UVar38,(void *)0x0);
                            if (unaff_r8 != (Player *)0x0) {
                              UnityEngine.Transform::set_rotation
                                        ((UnityEngine_Transform *)unaff_r8,UVar38,apvStack_280[0]);
                              goto LAB_000d93c8;
                            }
                          }
                        }
                        goto LAB_000d95b2;
                      }
                      UnityEngine.Transform::set_rotation
                                ((UnityEngine_Transform *)unaff_r8,UVar38,pvVar16);
LAB_000d93c8:
                      unaff_r8 = (Player *)puVar2;
                      if (pPVar21 == (Player *)0x0) break;
                      __this_03 = (ProjectileScript *)
                                  UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                            ((UnityEngine_GameObject *)pPVar21,*(void **)puVar3);
                      pUVar19 = UnityEngine.GameObject::get_transform
                                          ((UnityEngine_GameObject *)pPVar21,(void *)0x0);
                      if (pUVar19 == (UnityEngine_Transform *)0x0) break;
                      auVar40._0_12_ =
                           UnityEngine.Transform::get_forward
                                     ((UnityEngine_Transform *)(auStack_298 + 0xc),pUVar19);
                      auVar40._12_4_ = extraout_s3_08;
                      if (__this_03 == (ProjectileScript *)0x0) break;
                      (__this_03->dir).z = fStack_284;
                      (__this_03->dir).x = (float)auStack_298._12_4_;
                      (__this_03->dir).y = (float)auStack_298._16_4_;
                      __this_03->flySpeed = __this->rocketFlySpeed;
                      __this_03->explodeRadius = __this->bombRange;
                      __this_03->hitForce = __this->hitForce;
                      __this_03->life = __this->life;
                      auVar41._4_12_ = auVar40._4_12_;
                      auVar41._0_4_ = __this->damage;
                      uVar43 = FPToFixed(auVar41._0_8_,0,0,3,0x20);
                      __this_03->damage = (int)uVar43;
                      ProjectileScript::set_GunType(__this_03,0x13,(void *)0x0);
                      fVar24 = (__this->aimTarget).x;
                      fVar45 = (__this->aimTarget).y;
                      (__this_03->targetPos).z = (__this->aimTarget).z;
                      (__this_03->targetPos).x = fVar24;
                      (__this_03->targetPos).y = fVar45;
                      __this_03->NeedReflectTime = 3;
                      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar14 == (GameApp *)0x0) ||
                         (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0),
                         pUVar15 == (UserState *)0x0)) break;
                      iVar11 = UserState::GetWeaponBagIndex(pUVar15,(Weapon *)__this,(void *)0x0);
                      __this_03->bagIndex = (byte)iVar11;
                      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar14 == (GameApp *)0x0) ||
                         (pGVar20 = GameApp::GetGameMode(pGVar14,(void *)0x0),
                         pGVar20 == (GameMode *)0x0)) break;
                      bVar9 = GameMode::IsVSMode(pGVar20,(void *)0x0);
                      if (bVar9) {
                        pPVar21 = GetAimPlayer(__this,method_00);
                        __this_03->trackingPlayer = pPVar21;
                        if (pPVar21 != (Player *)0x0) {
                          Player::GetUserID(pPVar21,(void *)0x0);
                        }
                      }
                      else {
                        __this_04 = GetAimEnemy(__this,method_00);
                        __this_03->trackingEnemy = __this_04;
                        if (__this_04 != (Enemy *)0x0) {
                          Enemy::get_EnemyID(__this_04,(void *)0x0);
                        }
                      }
                      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar14 == (GameApp *)0x0) ||
                         (pGVar20 = GameApp::GetGameMode(pGVar14,(void *)0x0),
                         pGVar20 == (GameMode *)0x0)) break;
                      bVar9 = GameMode::IsMultiPlayer(pGVar20,(void *)0x0);
                      if (bVar9) {
                        unaff_r8 = pPVar23;
                        if (__this->gunfire == (UnityEngine_Transform *)0x0) break;
                        UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)auStack_298,__this->gunfire);
                        __this_05 = (PlayerFireRocketRequest *)func_0x00e919f4(*puVar12);
                        auVar42._4_12_ = extraout_var_00;
                        auVar42._0_4_ = extraout_s0_01;
                        dir.x = extraout_var_00._8_4_;
                        dir.y = (float)extraout_s4_08;
                        dir.z = extraout_s5_08;
                        PlayerFireRocketRequest::_ctor
                                  (__this_05,0x28,auVar42._0_12_,dir,auStack_298._0_4_,
                                   (void *)auStack_298._4_4_);
                        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar14 == (GameApp *)0x0) ||
                           (__this_06 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
                           __this_06 == (NetworkManager *)0x0)) break;
                        NetworkManager::SendRequest(__this_06,__this_05,(void *)0x0);
                      }
                      __this_07 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                      if (__this_07 == (AudioManager *)0x0) break;
                      AudioManager::PlaySound(__this_07,*(System_String **)puVar5,(void *)0x0);
                      pPVar23 = (Player *)((int)&pPVar23->klass + 1);
                      if (4 < (int)pPVar23) {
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
LAB_000d95b2:
  iVar11 = func_0x00e899f0();
  cVar6 = cRam0141cbc4;
  uStackY_2dc = 0xd95b7;
  ppuStackY_354 = &puStackY_2e0;
  puStackY_34c = auStackY_3d0;
  puStackY_35c = PTR____gxx_personality_sj0_0127c070;
  puStackY_358 = &UNK_01258e30;
  puStackY_350 = &UNK_000d9813;
  uStackY_340 = unaff_d8;
  puStackY_2e0 = auStack_74 + 0x6c;
  __Unwind_SjLj_Register(auStackY_374);
  if (cVar6 == '\0') {
    uStackY_370 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uStackY_370 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar10;
    uStackY_370 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStackY_370 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar10;
    uStackY_370 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar10;
    uStackY_370 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar10;
    cRam0141cbc4 = '\x01';
  }
  uStackY_390 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_38c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_388 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_380 = 0;
  uStackY_384 = 0;
  uStackY_394 = 0;
  if (*(GameWorld **)(iVar11 + 0x3c) != (GameWorld *)0x0) {
    uStackY_370 = 0xffffffff;
    iStackY_3c8 = iVar11;
    pvVar16 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar11 + 0x3c),(void *)0x0);
    uStackY_370 = 0xffffffff;
    iVar11 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uStackY_370 = 0xffffffff;
    iVar22 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar43 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
    uStackY_370 = 0xffffffff;
    uVar44 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
    __this_08 = (UnityEngine_Vector2)FloatVectorMult(uVar43,0x3f0000003f000000,2,0x20);
    uVar43 = FloatVectorMult(uVar44,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor
              (__this_08,(float)uVar43,(float)((ulonglong)uVar43 >> 0x20),&uStackY_384);
    if (pvVar16 != (void *)0x0) {
      uStackY_370 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_3a4,pvVar16);
      uStackY_394 = uStackY_3a4;
      uStackY_390 = uStackY_3a0;
      uStackY_38c = uStackY_39c;
      uStackY_388 = uStackY_398;
      puStackY_3bc = (undefined4 *)PTR_DAT_0127cacc;
      puStackY_3c0 = (undefined4 *)PTR_DAT_0127cae0;
      piStackY_3c4 = (int *)PTR_DAT_0127cb14;
LAB_000d976e:
      do {
        do {
          uStackY_370 = 8;
          bVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStackY_394,(void *)*puStackY_3bc);
          if (!bVar9) {
            pPStackY_3b8 = (Player *)0x0;
            goto LAB_000d984a;
          }
          uStackY_370 = 9;
          pPStackY_3b8 = (Player *)
                         System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStackY_394,(void *)*puStackY_3c0);
        } while (pPStackY_3b8 == (Player *)0x0);
        if (((*(byte *)(*piStackY_3c4 + 0xad) & 1) != 0) && (*(int *)(*piStackY_3c4 + 0x60) == 0)) {
          uStackY_370 = 1;
          func_0x00e97f1c();
        }
        uStackY_370 = 2;
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar14 == (GameApp *)0x0) {
          uStackY_370 = 3;
          pGVar14 = (GameApp *)func_0x00e899f0();
        }
        uStackY_370 = 4;
        pGVar20 = GameApp::GetGameMode(pGVar14,(void *)0x0);
        if (pGVar20 == (GameMode *)0x0) {
          uStackY_370 = 5;
          pGVar20 = (GameMode *)func_0x00e899f0();
        }
        uStackY_370 = 6;
        bVar9 = GameMode::IsTeamMode(pGVar20,(void *)0x0);
        if (bVar9) {
          uStackY_370 = 7;
          bVar9 = Player::IsSameTeam(pPStackY_3b8,*(Player **)(iStackY_3c8 + 0x40),(void *)0x0);
          if (bVar9) goto LAB_000d976e;
        }
      } while (pPStackY_3b8->isAiming == false);
LAB_000d984a:
      unaff_r8 = (Player *)0x0;
      uStackY_3b4 = uStackY_394;
      uStackY_3b0 = uStackY_390;
      uStackY_3ac = uStackY_38c;
      uStackY_3a8 = uStackY_388;
      uStackY_370 = 0xffffffff;
      iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar11 != 0) {
        uStackY_370 = 0xffffffff;
        func_0x00e97d9c(&uStackY_37c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStackY_370 = 0xffffffff;
        (*(code *)*puStackY_378)(uStackY_37c);
        __Unwind_SjLj_Unregister(auStackY_374);
        return;
      }
    }
    uStackY_370 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_370 = 0xffffffff;
  func_0x00e899f0();
  uStackY_370 = 0xffffffff;
  func_0x000d4334(unaff_r8);
  uStackY_370 = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Player_o* Spring__GetAimPlayer (Spring_o* __this, const MethodInfo* method);
// RVA 0xd55b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Player * Spring::GetAimPlayer(Spring *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  void *method_00;
  int iVar4;
  int iVar5;
  GameApp *__this_00;
  GameMode *__this_01;
  undefined4 unaff_r8;
  UnityEngine_Vector2 __this_02;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auStack_f0 [8];
  Spring *pSStack_e8;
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
  
  cVar1 = cRam0141cbc4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_f0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258e30;
  puStack_70 = &UNK_000d9813;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    cRam0141cbc4 = '\x01';
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_a0 = 0;
  uStack_a4 = 0;
  uStack_b4 = 0;
  if (__this->gameWorld != (GameWorld *)0x0) {
    uStack_90 = 0xffffffff;
    pSStack_e8 = __this;
    method_00 = GameWorld::GetRemotePlayers(__this->gameWorld,(void *)0x0);
    uStack_90 = 0xffffffff;
    iVar4 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uStack_90 = 0xffffffff;
    iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar6 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    uStack_90 = 0xffffffff;
    uVar7 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    __this_02 = (UnityEngine_Vector2)FloatVectorMult(uVar6,0x3f0000003f000000,2,0x20);
    uVar6 = FloatVectorMult(uVar7,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor(__this_02,(float)uVar6,(float)((ulonglong)uVar6 >> 0x20),&uStack_a4);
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
LAB_000d976e:
      do {
        do {
          uStack_90 = 8;
          bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_b4,(void *)*puStack_dc);
          if (!bVar2) {
            pPStack_d8 = (Player *)0x0;
            goto LAB_000d984a;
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
        bVar2 = GameMode::IsTeamMode(__this_01,(void *)0x0);
        if (bVar2) {
          uStack_90 = 7;
          bVar2 = Player::IsSameTeam(pPStack_d8,pSStack_e8->player,(void *)0x0);
          if (bVar2) goto LAB_000d976e;
        }
      } while (pPStack_d8->isAiming == false);
LAB_000d984a:
      unaff_r8 = 0;
      uStack_d4 = uStack_b4;
      uStack_d0 = uStack_b0;
      uStack_cc = uStack_ac;
      uStack_c8 = uStack_a8;
      uStack_90 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar4 != 0) {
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
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Enemy_o* Spring__GetAimEnemy (Spring_o* __this, const MethodInfo* method);
// RVA 0xd5900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * Spring::GetAimEnemy(Spring *__this,void *method)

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
  
  if (cRam0141cbc0 == '\0') {
    uVar2 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar2;
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141cbc0 = '\x01';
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



// void Spring__Attack (Spring_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xd5a64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spring::Attack(Spring *__this,float deltaTime,void *method)

{
  float extraout_r0;
  void *method_00;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  Weapon::SetLastAttackTimeShared((Weapon *)__this,method_00);
  __this->attacked = false;
  return;
}



// void Spring__StopFire (Spring_o* __this, const MethodInfo* method);
// RVA 0xd5a80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spring::StopFire(Spring *__this,void *method)

{
  return;
}



