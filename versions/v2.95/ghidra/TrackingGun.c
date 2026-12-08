// TrackingGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TrackingGun___ctor (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0xdba84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGun::_ctor(TrackingGun *__this,void *method)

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



// int32_t TrackingGun__GetWeaponType (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0xdba98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int TrackingGun::GetWeaponType(TrackingGun *__this,void *method)

{
  return 0x13;
}



// System_String_o* TrackingGun__GetAnimationSuffix (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0xdba9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * TrackingGun::GetAnimationSuffix(TrackingGun *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141cc18 == '\x01') {
    return *(System_String **)PTR_DAT_0127d06c;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x16b);
  *(System_String **)PTR_DAT_0127d06c = pSVar1;
  cRam0141cc18 = 1;
  return pSVar1;
}



// System_String_o* TrackingGun__GetAnimationSuffixAlter (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0xdbadc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * TrackingGun::GetAnimationSuffixAlter(TrackingGun *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141cc1c == '\x01') {
    return *(System_String **)PTR_DAT_0127d06c;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x16b);
  *(System_String **)PTR_DAT_0127d06c = pSVar1;
  cRam0141cc1c = 1;
  return pSVar1;
}



// bool TrackingGun__IsTypeOfLoopShootingWeapon (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0xdbb1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TrackingGun::IsTypeOfLoopShootingWeapon(TrackingGun *__this,void *method)

{
  return false;
}



// void TrackingGun__CreateTrajectory (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0xdbb20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGun::CreateTrajectory(TrackingGun *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  float extraout_r0;
  AudioManager *__this_00;
  UnityEngine_Transform *pUVar4;
  Weapon *pWVar5;
  GameApp *__this_01;
  GameWorld *pGVar6;
  UnityEngine_Camera *pUVar7;
  ThirdPersonStandardCameraScript *__this_02;
  UnityEngine_AudioSource *x;
  void *__this_03;
  UnityEngine_SpriteRenderer *x_00;
  int iVar8;
  PlayerSkill *pPVar9;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  Player *__this_04;
  void *method_00;
  void *method_01;
  void *method_02;
  undefined4 extraout_s0;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var;
  undefined1 auVar10 [12];
  undefined8 unaff_d8;
  undefined8 uVar11;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  PlayerSkill *pPStack_78;
  int ***pppiStack_74;
  undefined4 uStack_70;
  undefined8 uStack_6c;
  Weapon *pWStack_64;
  void ****ppppvStack_60;
  undefined4 uStack_5c;
  void ***pppvStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  AudioManager *pAStack_3c;
  TrackingGun *pTStack_38;
  void **ppvStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  void *apvStack_20 [2];
  void *pvStack_18;
  
  if (cRam0141cc20 == '\0') {
    uVar3 = func_0x00e8f1d0(0x63b);
    method = PTR_DAT_0127d5d0;
    *(undefined4 *)PTR_DAT_0127d5d0 = uVar3;
    cRam0141cc20 = '\x01';
  }
  Weapon::SetLastAttackTimeShared((Weapon *)__this,method);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if ((__this->player != (Player *)0x0) &&
     (pUVar4 = Player::GetTransform(__this->player,(void *)0x0),
     pUVar4 != (UnityEngine_Transform *)0x0)) {
    __this = (TrackingGun *)0x0;
    pos = UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_20,pUVar4);
    if (__this_00 != (AudioManager *)0x0) {
      iStack_28 = (int)pvStack_18;
      uStack_24 = 0;
      AudioManager::PlaySoundAt(__this_00,*(System_String **)PTR_DAT_0127d5d0,pos,apvStack_20[0]);
      return;
    }
  }
  uVar11 = func_0x00e899f0();
  __this_04 = (Player *)((ulonglong)uVar11 >> 0x20);
  pWVar5 = (Weapon *)uVar11;
  uStack_2c = 0xdfbb7;
  pAStack_3c = __this_00;
  pTStack_38 = __this;
  ppvStack_30 = apvStack_20 + 6;
  if (cRam0141cc24 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar3;
    uVar3 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar3;
    uVar3 = func_0x00e8e864(0x800002a5);
    *(undefined4 *)PTR_DAT_0127d248 = uVar3;
    cRam0141cc24 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 != (GameApp *)0x0) {
    pGVar6 = GameApp::GetGameWorld(__this_01,(void *)0x0);
    pWVar5->gameWorld = pGVar6;
    pUVar7 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if (pUVar7 != (UnityEngine_Camera *)0x0) {
      __this_02 = (ThirdPersonStandardCameraScript *)
                  UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)pUVar7,*(void **)PTR_DAT_0127ca88);
      pWVar5->gameCamera = __this_02;
      if (__this_02 != (ThirdPersonStandardCameraScript *)0x0) {
        pUVar7 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this_02,(void *)0x0);
        pWVar5->cameraComponent = pUVar7;
        if (pWVar5->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          pUVar4 = ThirdPersonStandardCameraScript::get_CameraTransform
                             (pWVar5->gameCamera,(void *)0x0);
          pWVar5->cameraTransform = pUVar4;
          pWVar5->player = __this_04;
          pWVar5->hitForce = 0.0;
          if (__this_04 != (Player *)0x0) {
            pUVar4 = Player::GetTransform(__this_04,(void *)0x0);
            puVar1 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pUVar4 != (UnityEngine_Transform *)0x0) {
              pUVar4 = UnityEngine.Transform::Find
                                 (pUVar4,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                                  (void *)0x0);
              pWVar5->weaponBoneTrans = pUVar4;
              Weapon::CreateGun(pWVar5,method_00);
              if ((pWVar5->gun != (UnityEngine_GameObject *)0x0) &&
                 (pUVar4 = UnityEngine.GameObject::get_transform(pWVar5->gun,(void *)0x0),
                 pUVar4 != (UnityEngine_Transform *)0x0)) {
                UnityEngine.Transform::set_parent(pUVar4,pWVar5->weaponBoneTrans,(void *)0x0);
                if (pWVar5->gun != (UnityEngine_GameObject *)0x0) {
                  x = UnityEngine.GameObject::get_audio(pWVar5->gun,(void *)0x0);
                  pWVar5->shootAudio = x;
                  UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                             (void *)0x0);
                  func_0x00e97d5c(&uStack_44,0x1c,pWVar5);
                  __this_03 = (void *)(*(code *)*puStack_40)(uStack_44);
                  auVar10._4_8_ = extraout_var;
                  auVar10._0_4_ = extraout_s0;
                  pUVar4 = WeaponResourceConfig::GetWeaponGunFire
                                     (__this_03,pWVar5->gun,pWVar5->gunID,method_02);
                  pWVar5->gunfire = pUVar4;
                  if (pWVar5->gun != (UnityEngine_GameObject *)0x0) {
                    x_00 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                     (pWVar5->gun,*(void **)PTR_DAT_0127d248);
                    *(UnityEngine_SpriteRenderer **)&pWVar5[1].attacked = x_00;
                    bVar2 = UnityEngine.Object::op_Inequality
                                      ((void *)0x0,(UnityEngine_Object *)x_00,
                                       (UnityEngine_Object *)0x0,(void *)0x0);
                    if (bVar2) {
                      iVar8 = *(int *)&pWVar5[1].attacked;
                      if (iVar8 == 0) goto LAB_000dfd96;
                      *(undefined1 *)(iVar8 + 0x50) = 1;
                      *(undefined4 *)(iVar8 + 0x18) = 0x41200000;
                    }
                    Weapon::SetWeaponShootSpeed(pWVar5,auVar10._0_4_,(void *)0x3fb33333);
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
LAB_000dfd96:
  uVar11 = func_0x00e899f0();
  pWVar5 = (Weapon *)uVar11;
  uStack_48 = 0xdfd9b;
  pppvStack_4c = &ppvStack_30;
  Weapon::DamageBoothByArmor(pWVar5,(void *)((ulonglong)uVar11 >> 0x20));
  if (pWVar5->player != (Player *)0x0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pWVar5->damage);
    pPVar9 = Player::GetSkills(pWVar5->player,(void *)0x0);
    if (pPVar9 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar9,0x31,(void *)0x0);
      uVar11 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
      uVar11 = FloatVectorMult(unaff_d8,uVar11,2,0x20);
      pWVar5->damage = (float)uVar11;
      return;
    }
  }
  uVar11 = func_0x00e899f0();
  pPVar9 = (PlayerSkill *)((ulonglong)uVar11 >> 0x20);
  uStack_5c = 0xdfde5;
  uStack_6c = unaff_d8;
  pWStack_64 = pWVar5;
  ppppvStack_60 = &pppvStack_4c;
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar11,pPVar9,method_01);
  if (pPVar9 == (PlayerSkill *)0x0) {
    uVar11 = func_0x00e899f0();
    uStack_70 = 0xdfe21;
    pPStack_78 = pPVar9;
    pppiStack_74 = (int ***)&ppppvStack_60;
    Weapon::GunOff((Weapon *)uVar11,(void *)((ulonglong)uVar11 >> 0x20));
    func_0x00e97d5c(&uStack_80,5,(Weapon *)uVar11);
    (*(code *)*puStack_7c)(uStack_80);
    return;
  }
  PlayerSkill::GetSkill(pPVar9,0x31,(void *)0x0);
  uVar11 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f8000003f800000,2);
  FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),uVar11,2,0x20);
  return;
}



// void TrackingGun__Init (TrackingGun_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xdbbb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGun::Init(TrackingGun *__this,Player *player,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  GameApp *__this_00;
  GameWorld *pGVar4;
  UnityEngine_Camera *pUVar5;
  ThirdPersonStandardCameraScript *__this_01;
  UnityEngine_Transform *pUVar6;
  UnityEngine_AudioSource *x;
  void *__this_02;
  AlphaAnimationScript *pAVar7;
  Weapon *__this_03;
  PlayerSkill *pPVar8;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *method_00;
  void *method_01;
  void *method_02;
  float speed;
  undefined8 unaff_d8;
  undefined8 uVar9;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  PlayerSkill *pPStack_50;
  int ***pppiStack_4c;
  undefined4 uStack_48;
  undefined8 uStack_44;
  Weapon *pWStack_3c;
  int **ppiStack_38;
  undefined4 uStack_34;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141cc24 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar3;
    uVar3 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar3;
    uVar3 = func_0x00e8e864(0x800002a5);
    *(undefined4 *)PTR_DAT_0127d248 = uVar3;
    cRam0141cc24 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameApp *)0x0) {
    pGVar4 = GameApp::GetGameWorld(__this_00,(void *)0x0);
    __this->gameWorld = pGVar4;
    pUVar5 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if (pUVar5 != (UnityEngine_Camera *)0x0) {
      __this_01 = (ThirdPersonStandardCameraScript *)
                  UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)pUVar5,*(void **)PTR_DAT_0127ca88);
      __this->gameCamera = __this_01;
      if (__this_01 != (ThirdPersonStandardCameraScript *)0x0) {
        pUVar5 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this_01,(void *)0x0);
        __this->cameraComponent = pUVar5;
        if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          pUVar6 = ThirdPersonStandardCameraScript::get_CameraTransform
                             (__this->gameCamera,(void *)0x0);
          __this->cameraTransform = pUVar6;
          __this->player = player;
          __this->hitForce = 0.0;
          if (player != (Player *)0x0) {
            pUVar6 = Player::GetTransform(player,(void *)0x0);
            puVar1 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pUVar6 != (UnityEngine_Transform *)0x0) {
              pUVar6 = UnityEngine.Transform::Find
                                 (pUVar6,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                                  (void *)0x0);
              __this->weaponBoneTrans = pUVar6;
              Weapon::CreateGun((Weapon *)__this,method_00);
              if ((__this->gun != (UnityEngine_GameObject *)0x0) &&
                 (pUVar6 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0),
                 pUVar6 != (UnityEngine_Transform *)0x0)) {
                UnityEngine.Transform::set_parent(pUVar6,__this->weaponBoneTrans,(void *)0x0);
                if (__this->gun != (UnityEngine_GameObject *)0x0) {
                  x = UnityEngine.GameObject::get_audio(__this->gun,(void *)0x0);
                  __this->shootAudio = x;
                  UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                             (void *)0x0);
                  func_0x00e97d5c(&iStack_1c,0x1c,__this);
                  __this_02 = (void *)(*(code *)*puStack_18)(iStack_1c);
                  pUVar6 = WeaponResourceConfig::GetWeaponGunFire
                                     (__this_02,__this->gun,__this->gunID,method_02);
                  __this->gunfire = pUVar6;
                  if (__this->gun != (UnityEngine_GameObject *)0x0) {
                    pAVar7 = (AlphaAnimationScript *)
                             UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                       (__this->gun,*(void **)PTR_DAT_0127d248);
                    __this->aas = pAVar7;
                    bVar2 = UnityEngine.Object::op_Inequality
                                      ((void *)0x0,(UnityEngine_Object *)pAVar7,
                                       (UnityEngine_Object *)0x0,(void *)0x0);
                    if (bVar2) {
                      pAVar7 = __this->aas;
                      if (pAVar7 == (AlphaAnimationScript *)0x0) goto LAB_000dfd96;
                      pAVar7->oneShot = true;
                      pAVar7->animationSpeed = 10.0;
                    }
                    Weapon::SetWeaponShootSpeed((Weapon *)__this,speed,(void *)0x3fb33333);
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
LAB_000dfd96:
  uVar9 = func_0x00e899f0();
  __this_03 = (Weapon *)uVar9;
  uStack_20 = 0xdfd9b;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  Weapon::DamageBoothByArmor(__this_03,(void *)((ulonglong)uVar9 >> 0x20));
  if (__this_03->player != (Player *)0x0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this_03->damage);
    pPVar8 = Player::GetSkills(__this_03->player,(void *)0x0);
    if (pPVar8 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar8,0x31,(void *)0x0);
      uVar9 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar9 = FloatVectorMult(unaff_d8,uVar9,2,0x20);
      __this_03->damage = (float)uVar9;
      return;
    }
  }
  uVar9 = func_0x00e899f0();
  pPVar8 = (PlayerSkill *)((ulonglong)uVar9 >> 0x20);
  uStack_34 = 0xdfde5;
  uStack_44 = unaff_d8;
  pWStack_3c = __this_03;
  ppiStack_38 = &piStack_24;
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar9,pPVar8,method_01);
  if (pPVar8 == (PlayerSkill *)0x0) {
    uVar9 = func_0x00e899f0();
    uStack_48 = 0xdfe21;
    pPStack_50 = pPVar8;
    pppiStack_4c = &ppiStack_38;
    Weapon::GunOff((Weapon *)uVar9,(void *)((ulonglong)uVar9 >> 0x20));
    func_0x00e97d5c(&uStack_58,5,(Weapon *)uVar9);
    (*(code *)*puStack_54)(uStack_58);
    return;
  }
  PlayerSkill::GetSkill(pPVar8,0x31,(void *)0x0);
  uVar9 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
  FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar9,2,0x20);
  return;
}



// void TrackingGun__DamageBoothByArmor (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0xdbd9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGun::DamageBoothByArmor(TrackingGun *__this,void *method)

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
  TrackingGun *pTStack_20;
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
  iStack_18 = 0xdfde5;
  uStack_28 = unaff_d8;
  pTStack_20 = __this;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar2,pPVar1,method_00);
  if (pPVar1 == (PlayerSkill *)0x0) {
    uVar2 = func_0x00e899f0();
    uStack_2c = 0xdfe21;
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



// float TrackingGun__GetDamageAfterBoothByArmor (TrackingGun_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xdbde4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float TrackingGun::GetDamageAfterBoothByArmor(TrackingGun *__this,PlayerSkill *skill,void *method)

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
    uStack_18 = 0xdfe21;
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



// void TrackingGun__GunOff (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0xdbe20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGun::GunOff(TrackingGun *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  Weapon::GunOff((Weapon *)__this,method);
  func_0x00e97d5c(&uStack_14,5,__this);
  (*(code *)*puStack_10)(uStack_14);
  return;
}



// Player_o* TrackingGun__GetNearestAimPlayer (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0xdbe44

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Player * TrackingGun::GetNearestAimPlayer(TrackingGun *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_Ray __this_04;
  UnityEngine_Ray ray_01;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_Ray __this_06;
  UnityEngine_Ray ray_02;
  UnityEngine_RaycastHit __this_07;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  char cVar8;
  void *pvVar9;
  bool bVar10;
  undefined4 uVar11;
  void *pvVar12;
  int iVar13;
  int iVar14;
  GameMode *pGVar15;
  UnityEngine_Camera *pUVar16;
  UnityEngine_Transform *pUVar17;
  UnityEngine_Component *pUVar18;
  UnityEngine_Transform *pUVar19;
  UnityEngine_GameObject *pUVar20;
  float extraout_r0;
  Player *pPVar21;
  GameApp *pGVar22;
  GameWorld *pGVar23;
  TrackingGun *pTVar24;
  ThirdPersonStandardCameraScript *pTVar25;
  UnityEngine_Transform *method_00;
  UnityEngine_Camera *pUVar26;
  UnityEngine_Collider *pUVar27;
  float extraout_r0_00;
  UnityEngine_Texture *method_01;
  float extraout_r0_01;
  PlayerSkill *__this_08;
  float extraout_r0_02;
  System_String *pSVar28;
  UserState *pUVar29;
  UnityEngine_Object *pUVar30;
  UnityEngine_Object *pUVar31;
  ProjectileScript *__this_09;
  CMIGift *__this_10;
  PlayerFireRocketRequest *__this_11;
  NetworkManager *__this_12;
  AudioManager *__this_13;
  Weapon *__this_14;
  float extraout_r0_03;
  Player *extraout_r0_04;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  void *method_02;
  void *method_03;
  void *method_04;
  undefined4 extraout_r2;
  int extraout_r2_00;
  uint uVar32;
  undefined4 extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  int extraout_r2_04;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  uint extraout_r3_02;
  ThirdPersonStandardCameraScript *unaff_r8;
  System_String *pSVar33;
  Enemy *unaff_r10;
  UnityEngine_Transform *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  float fVar34;
  float extraout_s0_02;
  undefined4 extraout_s0_03;
  UnityEngine_Vector2 UVar35;
  UnityEngine_Vector3 UVar36;
  float y;
  undefined1 extraout_var [12];
  undefined1 auVar37 [16];
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float d_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 auVar38 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  float y_00;
  undefined4 extraout_s3_03;
  float d_01;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined1 auVar39 [16];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  float y_01;
  undefined4 extraout_s3_06;
  float d_02;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined1 auVar40 [16];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined8 extraout_d1;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined4 extraout_s3_09;
  float d_03;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined1 auVar44 [16];
  undefined1 extraout_var_11 [12];
  undefined4 extraout_s3_12;
  UnityEngine_Quaternion UVar45;
  undefined1 auVar46 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar47 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  float y_02;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float z;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  undefined4 extraout_s5_09;
  float extraout_s5_10;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined8 unaff_d12;
  undefined8 uVar48;
  undefined8 uVar49;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 direction_01;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  float fVar50;
  UnityEngine_RaycastHit *pUVar51;
  undefined4 uVar52;
  void *in_stack_fffff9d4;
  UnityEngine_Transform UStack_61c;
  UnityEngine_Transform UStack_600;
  float fStack_5f0;
  float fStack_5ec;
  UnityEngine_ReferenceData UStack_5e8;
  float fStack_5e0;
  undefined1 auStack_5dc [20];
  float fStack_5c8;
  UnityEngine_Transform UStack_5c4;
  undefined8 uStack_5b4;
  undefined1 auStack_5ac [12];
  UnityEngine_Transform UStack_5a0;
  undefined4 uStack_590;
  void *pvStack_58c;
  undefined8 uStack_588;
  float fStack_580;
  undefined1 auStack_57c [24];
  void *pvStack_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  undefined1 auStack_558 [4];
  void *pvStack_554;
  undefined1 auStack_550 [8];
  UnityEngine_ReferenceData UStack_548;
  float fStack_540;
  undefined8 uStack_53c;
  float fStack_534;
  UnityEngine_RaycastHit UStack_530;
  float fStack_504;
  float fStack_500;
  float fStack_4fc;
  UnityEngine_Collider *pUStack_4f8;
  float fStack_4f4;
  float fStack_4f0;
  float fStack_4ec;
  undefined4 *puStack_4e8;
  undefined8 uStack_4e4;
  ThirdPersonStandardCameraScript *pTStack_4dc;
  Enemy *pEStack_4d8;
  UnityEngine_Transform *pUStack_4d4;
  UnityEngine_Camera *pUStack_4d0;
  UnityEngine_Transform *pUStack_4cc;
  TrackingGun *pTStack_4c8;
  GameConfig **ppGStack_4c4;
  float fStack_4c0;
  UnityEngine_Texture *pUVar53;
  UnityEngine_Texture *pUVar54;
  UnityEngine_Texture *pUVar55;
  UnityEngine_Texture *pUVar56;
  Enemy *pEVar57;
  UnityEngine_GameObject *apUStack_480 [3];
  undefined1 auStack_474 [12];
  UnityEngine_Transform UStack_468;
  undefined4 uStack_458;
  void *pvStack_454;
  undefined8 uStack_450;
  undefined4 uStack_448;
  undefined1 auStack_444 [24];
  UnityEngine_Camera UStack_42c;
  undefined8 uStack_414;
  undefined4 uStack_40c;
  UnityEngine_RaycastHit UStack_408;
  float fStack_3dc;
  float fStack_3d8;
  float fStack_3d4;
  UnityEngine_Collider *pUStack_3d0;
  UnityEngine_Texture *pUStack_3cc;
  UnityEngine_Texture *pUStack_3c8;
  void *pvStack_3c4;
  float fStack_3c0;
  Timer *pTStack_3bc;
  undefined4 uStack_3b8;
  void *pvStack_3b4;
  undefined4 *puStack_3b0;
  undefined8 uStack_3ac;
  undefined8 uStack_3a4;
  undefined8 uStack_39c;
  ThirdPersonStandardCameraScript *pTStack_394;
  Enemy *pEStack_390;
  UnityEngine_Transform *pUStack_38c;
  UnityEngine_Camera *pUStack_388;
  UnityEngine_Transform *pUStack_384;
  TrackingGun *pTStack_380;
  GameConfig *pGStack_37c;
  GameWorld *pGStack_378;
  float fVar58;
  Player *in_stack_fffffca8;
  Enemy *pEStack_354;
  float afStack_32c [3];
  undefined1 auStack_320 [12];
  UnityEngine_Transform UStack_314;
  float fStack_304;
  void *pvStack_300;
  undefined8 uStack_2fc;
  int iStack_2f4;
  UnityEngine_Transform UStack_2f0;
  undefined1 auStack_2d8 [24];
  undefined8 uStack_2c0;
  int iStack_2b8;
  UnityEngine_RaycastHit UStack_2b4;
  float fStack_288;
  float fStack_284;
  float fStack_280;
  Player *pPStack_27c;
  float fStack_278;
  float fStack_274;
  UnityEngine_Camera *pUStack_270;
  UnityEngine_Camera *pUStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 *puStack_25c;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  ThirdPersonStandardCameraScript *pTStack_240;
  int aiStack_228 [2];
  undefined4 uVar59;
  undefined4 uVar60;
  void *in_stack_fffffdfc;
  undefined4 uStack_1b0;
  undefined8 uStack_1ac;
  undefined1 auStack_1a4 [12];
  UnityEngine_Transform UStack_198;
  undefined4 uStack_188;
  void *pvStack_184;
  undefined8 uStack_180;
  undefined4 uStack_178;
  UnityEngine_Transform UStack_174;
  undefined1 auStack_15c [12];
  undefined1 auStack_150 [12];
  undefined1 auStack_144 [20];
  UnityEngine_GameObject *pUStack_130;
  UnityEngine_Transform UStack_12c;
  undefined8 uStack_110;
  undefined4 uStack_108;
  UnityEngine_RaycastHit UStack_104;
  undefined4 uStack_d8;
  float fStack_d4;
  float fStack_d0;
  UnityEngine_Collider *pUStack_cc;
  undefined4 uStack_c8;
  float fStack_c4;
  UnityEngine_Camera *pUStack_c0;
  UnityEngine_Camera *pUStack_bc;
  longlong lStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  Player *pPStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar8 = cRam0141cc28;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)(aiStack_228 + 2);
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258ffc;
  puStack_70 = &UNK_000e0585;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar8 == '\0') {
    uStack_90 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uStack_90 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar11;
    uStack_90 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar11;
    uStack_90 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar11;
    uStack_90 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar11;
    uStack_90 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    uStack_90 = 0xffffffff;
    uVar11 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar11;
    uStack_90 = 0xffffffff;
    uVar11 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar11;
    uStack_90 = 0xffffffff;
    uVar11 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar11;
    uStack_90 = 0xffffffff;
    uVar11 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar11;
    cRam0141cc28 = '\x01';
  }
  UStack_104.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_104.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_104.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_a4 = 0;
  lStack_b8 = (ulonglong)(uint)UStack_104.m_Point.y << 0x20;
  uStack_b0 = CONCAT44(UStack_104.m_Normal.x,UStack_104.m_Point.z);
  uStack_d8 = 0;
  pUStack_bc = (UnityEngine_Camera *)0x0;
  fStack_c4 = 0.0;
  UStack_104.m_Normal.y = 0.0;
  uStack_110 = 0;
  uStack_a8 = 0;
  pUStack_c0 = (UnityEngine_Camera *)0x0;
  uStack_c8 = 0;
  UStack_104.m_Point.x = 0.0;
  uStack_108 = 0;
  UStack_104.m_Normal.z = UStack_104.m_Point.y;
  UStack_104.m_FaceID = (int)UStack_104.m_Point.z;
  UStack_104.m_Distance = UStack_104.m_Normal.x;
  UStack_104.m_UV.x = UStack_104.m_Point.y;
  UStack_104.m_UV.y = UStack_104.m_Point.z;
  UStack_104.m_Collider = (UnityEngine_Collider *)UStack_104.m_Normal.x;
  fStack_d4 = UStack_104.m_Point.y;
  fStack_d0 = UStack_104.m_Point.z;
  pUStack_cc = (UnityEngine_Collider *)UStack_104.m_Normal.x;
  if (__this->gameWorld != (GameWorld *)0x0) {
    uStack_90 = 0xffffffff;
    pvVar12 = GameWorld::GetRemotePlayers(__this->gameWorld,(void *)0x0);
    uStack_90 = 0xffffffff;
    iVar13 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uStack_90 = 0xffffffff;
    iVar14 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar48 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
    uStack_90 = 0xffffffff;
    uVar49 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
    UVar35 = (UnityEngine_Vector2)FloatVectorMult(uVar48,0x3f0000003f000000,2,0x20);
    uVar48 = FloatVectorMult(uVar49,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor(UVar35,(float)uVar48,(float)((ulonglong)uVar48 >> 0x20),&uStack_a8);
    if (pvVar12 != (void *)0x0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&UStack_12c.m_UnityRuntimeReferenceData.cachedPtr,pvVar12);
      puVar7 = PTR_DAT_0127d378;
      puVar6 = PTR_DAT_0127cc70;
      puVar5 = PTR_DAT_0127cc1c;
      puVar4 = PTR_DAT_0127cb14;
      puVar3 = PTR_DAT_0127cae0;
      puVar1 = PTR_DAT_0127cacc;
      puVar2 = PTR_DAT_0127ca88;
      lStack_b8 = UStack_12c._12_8_;
      uStack_b0 = UStack_12c._20_8_;
      unaff_d8._0_4_ = 0x501502f9;
      pPStack_98 = (Player *)0x0;
LAB_000e052e:
      do {
        uStack_90 = 0x2e;
        bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           (&lStack_b8,*(void **)puVar1);
        if (!bVar10) goto LAB_000e0658;
        uStack_90 = 0x2f;
        pPVar21 = (Player *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&lStack_b8,*(void **)puVar3);
        if (pPVar21 != (Player *)0x0) {
          if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
            uStack_90 = 1;
            func_0x00e97f1c();
          }
          uStack_90 = 2;
          pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar22 == (GameApp *)0x0) {
            uStack_90 = 3;
            pGVar22 = (GameApp *)func_0x00e899f0();
          }
          uStack_90 = 4;
          pGVar15 = GameApp::GetGameMode(pGVar22,(void *)0x0);
          if (pGVar15 == (GameMode *)0x0) {
            uStack_90 = 5;
            pGVar15 = (GameMode *)func_0x00e899f0();
          }
          uStack_90 = 6;
          bVar10 = GameMode::IsTeamMode(pGVar15,(void *)0x0);
          if (bVar10) {
            uStack_90 = 7;
            bVar10 = Player::IsSameTeam(pPVar21,__this->player,(void *)0x0);
            if (bVar10) goto LAB_000e052e;
          }
          uStack_90 = 8;
          pUVar16 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
          uStack_90 = 9;
          pUVar17 = Player::GetTransform(pPVar21,(void *)0x0);
          if (pUVar17 == (UnityEngine_Transform *)0x0) {
            uStack_90 = 10;
            func_0x00e899f0();
            pUVar17 = extraout_r1;
          }
          uStack_90 = 0xb;
          UVar36 = UnityEngine.Transform::get_position(&UStack_12c,pUVar17);
          if (pUVar16 == (UnityEngine_Camera *)0x0) {
            uStack_90 = 0xc;
            auVar37._0_4_ = func_0x00e899f0();
            auVar37._4_12_ = extraout_var;
            UVar36 = auVar37._0_12_;
          }
          uStack_90 = 0xd;
          UVar36 = UnityEngine.Camera::WorldToScreenPoint
                             ((UnityEngine_Camera *)(auStack_144 + 0xc),UVar36,pUVar16);
          pUVar20 = pUStack_130;
          unaff_d10._0_4_ = pUStack_130;
          uStack_90 = 0xe;
          UnityEngine.Vector2::_ctor(UVar36._0_8_,UVar36.z,y,&pUStack_c0);
          pUVar16 = pUStack_c0;
          unaff_d12._0_4_ = pUStack_c0;
          if (0.0 < (float)pUStack_c0) {
            uStack_90 = 0xf;
            iVar13 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            pUVar26 = pUStack_bc;
            uVar48 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
            if (((float)pUVar16 < (float)uVar48) &&
               (unaff_d12._0_4_ = pUStack_bc, 0.0 < (float)pUStack_bc)) {
              uStack_90 = 0x10;
              iVar13 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
              uVar48 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
              if (((float)pUVar26 < (float)uVar48) && (0.0 < (float)pUVar20)) {
                uStack_90 = 0x11;
                pUVar18 = (UnityEngine_Component *)
                          UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                if (pUVar18 == (UnityEngine_Component *)0x0) {
                  uStack_90 = 0x12;
                  pUVar18 = (UnityEngine_Component *)func_0x00e899f0();
                }
                uStack_90 = 0x13;
                pUVar17 = UnityEngine.Component::get_transform(pUVar18,(void *)0x0);
                uStack_90 = 0x14;
                pUVar18 = (UnityEngine_Component *)
                          UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                if (pUVar18 == (UnityEngine_Component *)0x0) {
                  uStack_90 = 0x15;
                  pUVar18 = (UnityEngine_Component *)func_0x00e899f0();
                }
                uStack_90 = 0x16;
                UnityEngine.Component::GetComponent<GUILayer>(pUVar18,*(void **)puVar2);
                if ((*(byte *)(*(int *)puVar6 + 0xac) & 1) == 0) {
                  uStack_d8 = 0;
                }
                else {
                  _memset(&uStack_d8,0,*(int *)(*(int *)puVar6 + 0x78) + -8);
                }
                uStack_90 = 0x17;
                pUVar19 = Player::GetTransform(pPVar21,(void *)0x0);
                if (pUVar19 == (UnityEngine_Transform *)0x0) {
                  uStack_90 = 0x18;
                  func_0x00e899f0();
                  pUVar19 = extraout_r1_00;
                }
                uStack_90 = 0x19;
                UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_144,pUVar19);
                uStack_90 = 0x1a;
                UVar36 = UnityEngine.Vector3::get_up(auStack_150,(void *)0x0);
                uStack_90 = 0x1b;
                UVar36 = UnityEngine.Vector3::op_Multiply(auStack_15c,UVar36,d,(void *)0x0);
                uStack_90 = 0x1c;
                b.y = (float)extraout_s4;
                b.x = (float)extraout_s3;
                b.z = extraout_s5;
                UnityEngine.Vector3::op_Addition
                          (&UStack_174.m_UnityRuntimeReferenceData.cachedPtr,UVar36,b,(void *)0x0);
                pUVar19 = pUVar17;
                if (pUVar17 == (UnityEngine_Transform *)0x0) {
                  uStack_90 = 0x1d;
                  func_0x00e899f0();
                  pUVar19 = extraout_r1_01;
                }
                uStack_90 = 0x1e;
                UVar36 = UnityEngine.Transform::get_position(&UStack_174,pUVar19);
                uStack_90 = 0x1f;
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_00;
                b_00.z = extraout_s5_00;
                UVar36 = UnityEngine.Vector3::op_Subtraction(&uStack_180,UVar36,b_00,(void *)0x0);
                uStack_108 = uStack_178;
                uStack_110 = uStack_180;
                uStack_90 = 0x20;
                UnityEngine.Vector3::get_normalized
                          (UVar36,&UStack_198.m_UnityRuntimeReferenceData.cachedPtr);
                pvVar9 = pvStack_184;
                uVar11 = uStack_188;
                pvVar12 = UStack_198.m_UnityRuntimeReferenceData.cachedPtr;
                uStack_90 = 0x21;
                UVar36 = UnityEngine.Transform::get_position(&UStack_198,pUVar17);
                uStack_90 = 0x22;
                UVar36 = UnityEngine.Vector3::op_Multiply(auStack_1a4,UVar36,d_00,(void *)0x0);
                uStack_90 = 0x23;
                b_01.y = (float)extraout_s4_01;
                b_01.x = (float)extraout_s3_01;
                b_01.z = extraout_s5_01;
                auVar38._0_12_ =
                     UnityEngine.Vector3::op_Addition(&uStack_1b0,UVar36,b_01,(void *)0x0);
                uStack_90 = 0x24;
                __this_06.m_Direction.z = (float)uVar11;
                __this_06.m_Direction.y = (float)pvVar12;
                __this_06.m_Origin.y = (float)uStack_1b0;
                __this_06.m_Origin.x = (float)&uStack_d8;
                __this_06.m_Origin.z = (float)(undefined4)uStack_1ac;
                __this_06.m_Direction.x = (float)uStack_1ac._4_4_;
                UVar36.y = (float)b_01.y;
                UVar36.x = (float)extraout_s3_02;
                UVar36.z = b_01.z;
                auVar38._12_4_ = extraout_s3_02;
                UnityEngine.Ray::_ctor(__this_06,auVar38._0_12_,UVar36,pvVar9);
                if ((*(byte *)(*(int *)puVar7 + 0xac) & 1) == 0) {
                  UStack_104.m_Point.x = 0.0;
                }
                else {
                  auVar38._0_4_ = _memset(&UStack_104,0,*(int *)(*(int *)puVar7 + 0x78) + -8);
                  auVar38._4_12_ = extraout_var_00;
                }
                fVar58 = fStack_c4;
                uVar52 = uStack_c8;
                pUVar27 = pUStack_cc;
                fVar50 = fStack_d0;
                fVar34 = fStack_d4;
                uVar11 = uStack_d8;
                iVar13 = *(int *)puVar5;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  uStack_90 = 0x25;
                  auVar38._0_4_ = func_0x00e97f1c();
                  auVar38._4_12_ = extraout_var_01;
                  iVar13 = *(int *)puVar5;
                }
                iVar13 = *(int *)(iVar13 + 0x50);
                uStack_90 = 0x26;
                uVar60 = 0;
                uVar59 = 0x447a0000;
                pUVar51 = &UStack_104;
                pvVar12 = (void *)(1 << (*(uint *)(iVar13 + 0x24) & 0x1f) |
                                  1 << (*(uint *)(iVar13 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar13 + 4) & 0x1f) |
                                  1 << (*(uint *)(iVar13 + 8) & 0x1f));
                ray_02.m_Direction.y = (float)uVar52;
                ray_02.m_Direction.x = (float)pUVar27;
                ray_02.m_Direction.z = fVar58;
                ray_02.m_Origin.y = fVar34;
                ray_02.m_Origin.x = (float)uVar11;
                ray_02.m_Origin.z = fVar50;
                bVar10 = UnityEngine.Physics::Raycast
                                   ((void *)0x0,ray_02,pUVar51,auVar38._0_4_,0x447a0000,pvVar12);
                if (bVar10) {
                  uStack_90 = 0x27;
                  __this_07.m_Normal.z = (float)uVar52;
                  __this_07.m_Normal.y = (float)pUVar27;
                  __this_07.m_FaceID = (int)fVar58;
                  __this_07.m_Distance = (float)pUVar51;
                  __this_07.m_UV.x = (float)uVar59;
                  __this_07.m_UV.y = (float)pvVar12;
                  __this_07.m_Collider = (UnityEngine_Collider *)uVar60;
                  __this_07.m_Point.y = 0.0;
                  __this_07.m_Point.x = (float)&UStack_104;
                  __this_07.m_Normal.x = (float)extraout_r3;
                  __this_07.m_Point.z = (float)extraout_r2;
                  pUVar18 = (UnityEngine_Component *)
                            UnityEngine.RaycastHit::get_collider(__this_07,in_stack_fffffdfc);
                  if (pUVar18 == (UnityEngine_Component *)0x0) {
                    uStack_90 = 0x28;
                    pUVar18 = (UnityEngine_Component *)func_0x00e899f0();
                    auVar38._4_12_ = extraout_var_03;
                    auVar38._0_4_ = extraout_s0;
                  }
                  uStack_90 = 0x29;
                  pUVar20 = UnityEngine.Component::get_gameObject(pUVar18,(void *)0x0);
                  if (pUVar20 == (UnityEngine_GameObject *)0x0) {
                    uStack_90 = 0x2a;
                    pUVar20 = (UnityEngine_GameObject *)func_0x00e899f0();
                    auVar38._4_12_ = extraout_var_04;
                    auVar38._0_4_ = extraout_s0_00;
                  }
                  uStack_90 = 0x2b;
                  iVar13 = UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
                  iVar14 = *(int *)puVar5;
                  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                    uStack_90 = 0x2c;
                    auVar38._0_4_ = func_0x00e97f1c();
                    auVar38._4_12_ = extraout_var_02;
                    iVar14 = *(int *)puVar5;
                  }
                  if (iVar13 != *(int *)(*(int *)(iVar14 + 0x50) + 0x24)) goto LAB_000e052e;
                }
                uStack_90 = 0x2d;
                UnityEngine.Vector2::Distance((void *)0x0,auVar38._0_8_,auVar38._8_8_,pUStack_c0);
                if (extraout_r0 < (float)unaff_d8) {
                  unaff_d8._0_4_ = extraout_r0;
                  pPStack_98 = pPVar21;
                }
              }
            }
          }
        }
      } while( true );
    }
    goto LAB_000e0660;
  }
  goto LAB_000e0666;
LAB_000e0658:
  unaff_r8 = (ThirdPersonStandardCameraScript *)0x0;
  uStack_90 = 0xffffffff;
  iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
  if (iVar13 != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    pPVar21 = pPStack_98;
    __Unwind_SjLj_Unregister(auStack_94);
    return pPVar21;
  }
LAB_000e0660:
  __this = (TrackingGun *)0xffffffff;
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_000e0666:
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_90 = 0xffffffff;
  pUVar16 = (UnityEngine_Camera *)func_0x000d4334(unaff_r8);
  aiStack_228[0] = extraout_r2_00 << 4;
  aiStack_228[1] = 0xe0687;
  uStack_258 = unaff_d8;
  uStack_250 = unaff_d10;
  uStack_248 = unaff_d12;
  pTStack_240 = unaff_r8;
  if (cRam0141cc2c == '\0') {
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar11;
    uVar11 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar11;
    uVar11 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar11;
    uVar11 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar11;
    uVar11 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar11;
    uVar11 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar11;
    uVar11 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar11;
    cRam0141cc2c = '\x01';
  }
  pUVar17 = (UnityEngine_Transform *)PTR_DAT_0127cb14;
  UStack_2b4.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_2b4.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_2b4.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_288 = 0.0;
  UStack_2b4.m_Normal.y = 0.0;
  uStack_264 = 0;
  pUStack_26c = (UnityEngine_Camera *)0x0;
  fStack_274 = 0.0;
  uStack_2c0._0_4_ = 0;
  uStack_2c0._4_4_ = 0;
  uStack_268 = 0;
  pUStack_270 = (UnityEngine_Camera *)0x0;
  fStack_278 = 0.0;
  UStack_2b4.m_Point.x = 0.0;
  iStack_2b8 = 0;
  UStack_2b4.m_Normal.z = UStack_2b4.m_Point.y;
  UStack_2b4.m_FaceID = (int)UStack_2b4.m_Point.z;
  UStack_2b4.m_Distance = UStack_2b4.m_Normal.x;
  UStack_2b4.m_UV.x = UStack_2b4.m_Point.y;
  UStack_2b4.m_UV.y = UStack_2b4.m_Point.z;
  UStack_2b4.m_Collider = (UnityEngine_Collider *)UStack_2b4.m_Normal.x;
  fStack_284 = UStack_2b4.m_Point.y;
  fStack_280 = UStack_2b4.m_Point.z;
  pPStack_27c = (Player *)UStack_2b4.m_Normal.x;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar22 != (GameApp *)0x0) &&
     (pGVar15 = GameApp::GetGameMode(pGVar22,(void *)0x0), pGVar15 != (GameMode *)0x0)) {
    bVar10 = GameMode::IsSingle(pGVar15,(void *)0x0);
    if (!bVar10) {
      if (((*(byte *)(*(int *)pUVar17 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar17 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar22 == (GameApp *)0x0) ||
         (pGVar15 = GameApp::GetGameMode(pGVar22,(void *)0x0), pGVar15 == (GameMode *)0x0))
      goto LAB_000e0cb8;
      pUVar17 = (UnityEngine_Transform *)0x0;
      bVar10 = GameMode::IsCoopMode(pGVar15,(void *)0x0);
      if (!bVar10) {
        return (Player *)0x0;
      }
    }
    pGVar23 = pUVar16[3].m_UnityRuntimeReferenceData.cachedPtr;
    if ((pGVar23 != (GameWorld *)0x0) &&
       (pTVar24 = (TrackingGun *)GameWorld::GetEnemies(pGVar23,(void *)0x0), __this = pTVar24,
       pTVar24 != (TrackingGun *)0x0)) {
      func_0x00e97d5c(&uStack_260,0x17,pTVar24);
      pUVar16 = (UnityEngine_Camera *)(*(code *)*puStack_25c)(uStack_260);
      uVar11 = *(undefined4 *)PTR_DAT_0127c370;
      func_0x00e87108(uVar11);
      pUVar19 = (UnityEngine_Transform *)func_0x00e860a0(uVar11,pUVar16);
      func_0x00e97d5c(&uStack_260,0x1c,pTVar24);
      iVar13 = (*(code *)*puStack_25c)(uStack_260);
      pUVar17 = pUVar19;
      if (iVar13 != 0) {
        func_0x00e97d9c(&uStack_260,3,*(undefined4 *)PTR_DAT_0127d288);
        unaff_r11 = (UnityEngine_Transform *)0x0;
        (*(code *)*puStack_25c)(uStack_260,pUVar19,0);
        pUVar16 = (UnityEngine_Camera *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        iVar13 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        uVar48 = FixedToFP(CONCAT44(pUVar16,pUVar16),0,0,0,0x20);
        uVar49 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
        UVar35 = (UnityEngine_Vector2)FloatVectorMult(uVar48,0x3f0000003f000000,2,0x20);
        uVar48 = FloatVectorMult(uVar49,0x3f0000003f000000,2,0x20);
        UnityEngine.Vector2::_ctor
                  (UVar35,(float)uVar48,(float)((ulonglong)uVar48 >> 0x20),&uStack_268);
        puVar5 = PTR_DAT_0127d378;
        puVar4 = PTR_DAT_0127cc70;
        puVar3 = PTR_DAT_0127cc1c;
        puVar1 = PTR_DAT_0127cac4;
        puVar2 = PTR_DAT_0127ca88;
        if (pUVar19 != (UnityEngine_Transform *)0x0) {
          unaff_d8._0_4_ = 0x501502f9;
          unaff_r8 = (ThirdPersonStandardCameraScript *)0x0;
          pEStack_354 = (Enemy *)0x0;
          while( true ) {
            unaff_r11 = (UnityEngine_Transform *)0x0;
            pTVar25 = (pUVar19->m_UnityRuntimeReferenceData).cachedPtr;
            if ((int)pTVar25 <= (int)unaff_r8) {
              return (Player *)pEStack_354;
            }
            if (pTVar25 <= unaff_r8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar16 = (&pUVar19[1].klass)[(int)unaff_r8];
            func_0x00e97d5c(&uStack_260,0x1e,pTVar24);
            unaff_r10 = (Enemy *)(*(code *)*puStack_25c)(uStack_260,pUVar16);
            if (unaff_r10 == (Enemy *)0x0) break;
            uVar32 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
            if ((*(byte *)((int)unaff_r10->klass + 0xa8) < uVar32) ||
               (*(int *)(*(int *)((int)unaff_r10->klass + 0x58) + uVar32 * 4 + -4) != *(int *)puVar1
               )) break;
            pUVar16 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
            if (unaff_r10 == (Enemy *)0x0) goto LAB_000e0cb4;
            method_00 = Enemy::GetTransform(unaff_r10,(void *)0x0);
            pUVar17 = pUVar19;
            __this = pTVar24;
            if ((method_00 == (UnityEngine_Transform *)0x0) ||
               (UVar36 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)(auStack_2d8 + 0xc),method_00),
               pUVar16 == (UnityEngine_Camera *)0x0)) goto LAB_000e0cb8;
            UVar36 = UnityEngine.Camera::WorldToScreenPoint
                               ((UnityEngine_Camera *)auStack_2d8,UVar36,pUVar16);
            uVar11 = auStack_2d8._8_4_;
            unaff_d10._0_4_ = (UnityEngine_GameObject *)auStack_2d8._8_4_;
            UnityEngine.Vector2::_ctor(UVar36._0_8_,UVar36.z,y_00,&pUStack_270);
            pUVar16 = pUStack_270;
            unaff_d12._0_4_ = pUStack_270;
            if (0.0 < (float)pUStack_270) {
              iVar13 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
              pUVar26 = pUStack_26c;
              uVar48 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
              if (((float)pUVar16 < (float)uVar48) &&
                 (unaff_d12._0_4_ = pUStack_26c, 0.0 < (float)pUStack_26c)) {
                iVar13 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                uVar48 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
                if (((float)pUVar26 < (float)uVar48) && (0.0 < (float)uVar11)) {
                  pUVar16 = (UnityEngine_Camera *)0x0;
                  pUVar26 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                  if (pUVar26 == (UnityEngine_Camera *)0x0) goto LAB_000e0cb8;
                  unaff_r11 = UnityEngine.Component::get_transform
                                        ((UnityEngine_Component *)pUVar26,(void *)0x0);
                  pUVar26 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                  if (pUVar26 == (UnityEngine_Camera *)0x0) goto LAB_000e0cb8;
                  UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)pUVar26,*(void **)puVar2);
                  if ((*(byte *)(*(int *)puVar4 + 0xac) & 1) == 0) {
                    fStack_288 = 0.0;
                  }
                  else {
                    _memset(&fStack_288,0,*(int *)(*(int *)puVar4 + 0x78) + -8);
                  }
                  func_0x00e97d5c(&uStack_260,0x28,unaff_r10);
                  (*(code *)*puStack_25c)
                            (&UStack_2f0.m_UnityRuntimeReferenceData.cachedPtr,uStack_260);
                  if (unaff_r11 == (UnityEngine_Transform *)0x0) goto LAB_000e0cb8;
                  UVar36 = UnityEngine.Transform::get_position(&UStack_2f0,unaff_r11);
                  b_02.y = (float)extraout_s4_02;
                  b_02.x = (float)extraout_s3_03;
                  b_02.z = extraout_s5_02;
                  UVar36 = UnityEngine.Vector3::op_Subtraction(&uStack_2fc,UVar36,b_02,(void *)0x0);
                  iStack_2b8 = iStack_2f4;
                  uStack_2c0._0_4_ = (int)uStack_2fc;
                  uStack_2c0._4_4_ = uStack_2fc._4_4_;
                  UnityEngine.Vector3::get_normalized
                            (UVar36,&UStack_314.m_UnityRuntimeReferenceData.cachedPtr);
                  pvVar9 = pvStack_300;
                  fVar34 = fStack_304;
                  pvVar12 = UStack_314.m_UnityRuntimeReferenceData.cachedPtr;
                  UVar36 = UnityEngine.Transform::get_position(&UStack_314,unaff_r11);
                  UVar36 = UnityEngine.Vector3::op_Multiply(auStack_320,UVar36,d_01,(void *)0x0);
                  b_03.y = (float)extraout_s4_03;
                  b_03.x = (float)extraout_s3_04;
                  b_03.z = extraout_s5_03;
                  auVar39._0_12_ =
                       UnityEngine.Vector3::op_Addition(afStack_32c,UVar36,b_03,(void *)0x0);
                  __this_00.m_Direction.z = fVar34;
                  __this_00.m_Direction.y = (float)pvVar12;
                  __this_00.m_Origin.y = afStack_32c[0];
                  __this_00.m_Origin.x = (float)&fStack_288;
                  __this_00.m_Origin.z = afStack_32c[1];
                  __this_00.m_Direction.x = afStack_32c[2];
                  direction.y = (float)b_03.y;
                  direction.x = (float)extraout_s3_05;
                  direction.z = b_03.z;
                  auVar39._12_4_ = extraout_s3_05;
                  UnityEngine.Ray::_ctor(__this_00,auVar39._0_12_,direction,pvVar9);
                  if ((*(byte *)(*(int *)puVar5 + 0xac) & 1) == 0) {
                    UStack_2b4.m_Point.x = 0.0;
                  }
                  else {
                    auVar39._0_4_ = _memset(&UStack_2b4,0,*(int *)(*(int *)puVar5 + 0x78) + -8);
                    auVar39._4_12_ = extraout_var_05;
                  }
                  fVar50 = fStack_274;
                  fVar34 = fStack_278;
                  iVar13 = *(int *)puVar3;
                  ray.m_Origin.y = fStack_284;
                  ray.m_Origin.x = fStack_288;
                  ray.m_Origin.z = fStack_280;
                  pPVar21 = pPStack_27c;
                  if ((*(byte *)(iVar13 + 0xad) & 1) != 0) {
                    if (*(int *)(iVar13 + 0x60) == 0) {
                      auVar39._0_4_ = func_0x00e97f1c();
                      auVar39._4_12_ = extraout_var_06;
                      iVar13 = *(int *)puVar3;
                    }
                    in_stack_fffffca8 = pPVar21;
                  }
                  iVar13 = *(int *)(iVar13 + 0x50);
                  iVar14 = 0x447a0000;
                  pUVar51 = &UStack_2b4;
                  unaff_r11 = (UnityEngine_Transform *)0x0;
                  fVar58 = 0.0;
                  pUVar16 = (UnityEngine_Camera *)(1 << (*(uint *)(iVar13 + 8) & 0x1f));
                  __this = (TrackingGun *)
                           (1 << (*(uint *)(iVar13 + 4) & 0x1f) |
                            1 << (*(uint *)(iVar13 + 0xc) & 0x1f) |
                            1 << (*(uint *)(iVar13 + 0x10) & 0x1f) | (uint)pUVar16);
                  pvVar12 = (void *)(1 << (*(uint *)(iVar13 + 0x24) & 0x1f) | (uint)__this);
                  ray.m_Direction.y = fVar34;
                  ray.m_Direction.x = (float)pPVar21;
                  ray.m_Direction.z = fVar50;
                  bVar10 = UnityEngine.Physics::Raycast
                                     ((void *)0x0,ray,pUVar51,auVar39._0_4_,0x447a0000,pvVar12);
                  if (bVar10) {
                    __this_01.m_Normal.z = fVar34;
                    __this_01.m_Normal.y = (float)pPVar21;
                    __this_01.m_FaceID = (int)fVar50;
                    __this_01.m_Distance = (float)pUVar51;
                    __this_01.m_UV.x = (float)iVar14;
                    __this_01.m_UV.y = (float)pvVar12;
                    __this_01.m_Collider = (UnityEngine_Collider *)fVar58;
                    __this_01.m_Point.y = 0.0;
                    __this_01.m_Point.x = (float)&UStack_2b4;
                    __this_01.m_Normal.x = (float)extraout_r3_00;
                    __this_01.m_Point.z = (float)extraout_r2_01;
                    pUVar27 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffca8);
                    pUVar17 = (UnityEngine_Transform *)0x1;
                    if ((pUVar27 == (UnityEngine_Collider *)0x0) ||
                       (pUVar20 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUVar27,(void *)0x0),
                       pUVar20 == (UnityEngine_GameObject *)0x0)) goto LAB_000e0cb8;
                    iVar13 = UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
                    iVar14 = *(int *)puVar3;
                    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                      auVar39._0_4_ = func_0x00e97f1c();
                      auVar39._4_12_ = extraout_var_07;
                      iVar14 = *(int *)puVar3;
                    }
                    if (iVar13 != *(int *)(*(int *)(iVar14 + 0x50) + 0xc)) goto LAB_000e0944;
                  }
                  UnityEngine.Vector2::Distance((void *)0x0,auVar39._0_8_,auVar39._8_8_,pUStack_270)
                  ;
                  if (extraout_r0_00 < (float)unaff_d8) {
                    unaff_d8._0_4_ = extraout_r0_00;
                    pEStack_354 = unaff_r10;
                  }
                }
              }
            }
LAB_000e0944:
            unaff_r8 = (ThirdPersonStandardCameraScript *)((int)&unaff_r8->klass + 1);
          }
          UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
LAB_000e0cb4:
          func_0x00e899f0();
          pUVar17 = pUVar19;
          __this = pTVar24;
        }
      }
    }
  }
LAB_000e0cb8:
  iVar13 = func_0x00e899f0();
  *(UnityEngine_Transform **)(extraout_r2_02 + iVar13) = pUVar17;
  pGStack_378 = (GameWorld *)0xe0cbd;
  uStack_3ac = unaff_d8;
  uStack_3a4 = unaff_d10;
  uStack_39c = unaff_d12;
  pTStack_394 = unaff_r8;
  pEStack_390 = unaff_r10;
  pUStack_38c = unaff_r11;
  pUStack_388 = pUVar16;
  pUStack_384 = pUVar17;
  pTStack_380 = __this;
  pGStack_37c = (GameConfig *)aiStack_228;
  if (cRam0141cc30 == '\0') {
    uVar11 = func_0x00e8e7f8(0xcd,(int)aiStack_228 * 0x800);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar11;
    uVar11 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar11;
    uVar11 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar11;
    uVar11 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar11;
    cRam0141cc30 = '\x01';
  }
  pUVar16 = (UnityEngine_Camera *)PTR_DAT_0127cb14;
  UStack_408.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_408.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_408.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_3dc = 0.0;
  UStack_408.m_Normal.y = 0.0;
  uStack_3b8 = 0;
  fStack_3c0 = 0.0;
  pUStack_3c8 = (UnityEngine_Texture *)0x0;
  uStack_414 = 0;
  pTStack_3bc = (Timer *)0x0;
  pvStack_3c4 = (void *)0x0;
  pUStack_3cc = (UnityEngine_Texture *)0x0;
  UStack_408.m_Point.x = 0.0;
  uStack_40c = 0;
  UStack_408.m_Normal.z = UStack_408.m_Point.y;
  UStack_408.m_FaceID = (int)UStack_408.m_Point.z;
  UStack_408.m_Distance = UStack_408.m_Normal.x;
  UStack_408.m_UV.x = UStack_408.m_Point.y;
  UStack_408.m_UV.y = UStack_408.m_Point.z;
  UStack_408.m_Collider = (UnityEngine_Collider *)UStack_408.m_Normal.x;
  fStack_3d8 = UStack_408.m_Point.y;
  fStack_3d4 = UStack_408.m_Point.z;
  pUStack_3d0 = (UnityEngine_Collider *)UStack_408.m_Normal.x;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar22 != (GameApp *)0x0) &&
     (pGVar15 = GameApp::GetGameMode(pGVar22,(void *)0x0), pGVar15 != (GameMode *)0x0)) {
    pUVar17 = (UnityEngine_Transform *)0x0;
    iVar13 = GameMode::get_ModePlay(pGVar15,(void *)0x0);
    if (iVar13 != 9) {
      return (Player *)0x0;
    }
    if (((*(byte *)(*(int *)pUVar16 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar22 != (GameApp *)0x0) &&
       (pGVar23 = GameApp::GetGameWorld(pGVar22,(void *)0x0), pGVar23 != (GameWorld *)0x0)) {
      unaff_r11 = GameWorld::GetCMIGifts(pGVar23,(void *)0x0);
      pUVar16 = (UnityEngine_Camera *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      iVar13 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      uVar48 = FixedToFP(CONCAT44(pUVar16,pUVar16),0,0,0,0x20);
      uVar49 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
      UVar35 = (UnityEngine_Vector2)FloatVectorMult(uVar48,0x3f0000003f000000,2,0x20);
      uVar48 = FloatVectorMult(uVar49,0x3f0000003f000000,2,0x20);
      UnityEngine.Vector2::_ctor
                (UVar35,(float)uVar48,(float)((ulonglong)uVar48 >> 0x20),&pTStack_3bc);
      puVar4 = PTR_DAT_0127d378;
      puVar3 = PTR_DAT_0127cc70;
      puVar1 = PTR_DAT_0127cc1c;
      puVar2 = PTR_DAT_0127ca88;
      if (unaff_r11 != (UnityEngine_Transform *)0x0) {
        unaff_d8._0_4_ = 0x501502f9;
        unaff_r8 = (ThirdPersonStandardCameraScript *)0x0;
        pEVar57 = (Enemy *)0x0;
        do {
          __this = (TrackingGun *)&pvStack_3b4;
          pUVar17 = (UnityEngine_Transform *)&UStack_42c.m_UnityRuntimeReferenceData.cachedPtr;
          func_0x00e97d5c(__this,0x14,unaff_r11);
          iVar13 = (*(code *)*puStack_3b0)(pvStack_3b4);
          if (iVar13 <= (int)unaff_r8) {
            return (Player *)pEVar57;
          }
          func_0x00e97d5c(__this,0x1f,unaff_r11);
          unaff_r10 = (Enemy *)(*(code *)*puStack_3b0)(pvStack_3b4,unaff_r8);
          pUVar16 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
          if ((unaff_r10 == (Enemy *)0x0) ||
             (UVar36 = CMIGift::GetPosition((CMIGift *)pUVar17,unaff_r10),
             pUVar16 == (UnityEngine_Camera *)0x0)) break;
          UVar36 = UnityEngine.Camera::WorldToScreenPoint(&UStack_42c,UVar36,pUVar16);
          iVar13 = UStack_42c.m_UnityRuntimeReferenceData.instanceID;
          UnityEngine.Vector2::_ctor(UVar36._0_8_,UVar36.z,y_01,&pvStack_3c4);
          pvVar12 = pvStack_3c4;
          if (0.0 < (float)pvStack_3c4) {
            iVar14 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            fVar34 = fStack_3c0;
            uVar48 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
            if (((float)pvVar12 < (float)uVar48) && (0.0 < fStack_3c0)) {
              iVar14 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
              uVar48 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
              if ((fVar34 < (float)uVar48) && (0.0 < (float)iVar13)) {
                pUVar26 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                if (pUVar26 == (UnityEngine_Camera *)0x0) break;
                pUVar16 = (UnityEngine_Camera *)
                          UnityEngine.Component::get_transform
                                    ((UnityEngine_Component *)pUVar26,(void *)0x0);
                pUVar26 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                if (pUVar26 == (UnityEngine_Camera *)0x0) break;
                UnityEngine.Component::GetComponent<GUILayer>
                          ((UnityEngine_Component *)pUVar26,*(void **)puVar2);
                if ((*(byte *)(*(int *)puVar3 + 0xac) & 1) == 0) {
                  fStack_3dc = 0.0;
                }
                else {
                  _memset(&fStack_3dc,0,*(int *)(*(int *)puVar3 + 0x78) + -8);
                }
                CMIGift::GetPosition((CMIGift *)(auStack_444 + 0xc),unaff_r10);
                if (pUVar16 == (UnityEngine_Camera *)0x0) break;
                UVar36 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_444,pUVar16);
                b_04.y = (float)extraout_s4_04;
                b_04.x = (float)extraout_s3_06;
                b_04.z = extraout_s5_04;
                UVar36 = UnityEngine.Vector3::op_Subtraction(&uStack_450,UVar36,b_04,(void *)0x0);
                uStack_40c = uStack_448;
                uStack_414 = uStack_450;
                UnityEngine.Vector3::get_normalized
                          (UVar36,&UStack_468.m_UnityRuntimeReferenceData.cachedPtr);
                pvVar9 = pvStack_454;
                uVar11 = uStack_458;
                pvVar12 = UStack_468.m_UnityRuntimeReferenceData.cachedPtr;
                UVar36 = UnityEngine.Transform::get_position(&UStack_468,pUVar16);
                UVar36 = UnityEngine.Vector3::op_Multiply(auStack_474,UVar36,d_02,(void *)0x0);
                b_05.y = (float)extraout_s4_05;
                b_05.x = (float)extraout_s3_07;
                b_05.z = extraout_s5_05;
                auVar40._0_12_ =
                     UnityEngine.Vector3::op_Addition(apUStack_480,UVar36,b_05,(void *)0x0);
                __this_02.m_Direction.z = (float)uVar11;
                __this_02.m_Direction.y = (float)pvVar12;
                __this_02.m_Origin.y = (float)apUStack_480[0];
                __this_02.m_Origin.x = (float)&fStack_3dc;
                __this_02.m_Origin.z = (float)apUStack_480[1];
                __this_02.m_Direction.x = (float)apUStack_480[2];
                direction_00.y = (float)b_05.y;
                direction_00.x = (float)extraout_s3_08;
                direction_00.z = b_05.z;
                auVar40._12_4_ = extraout_s3_08;
                UnityEngine.Ray::_ctor(__this_02,auVar40._0_12_,direction_00,pvVar9);
                if ((*(byte *)(*(int *)puVar4 + 0xac) & 1) == 0) {
                  UStack_408.m_Point.x = 0.0;
                }
                else {
                  auVar40._0_4_ = _memset(&UStack_408,0,*(int *)(*(int *)puVar4 + 0x78) + -8);
                  auVar40._4_12_ = extraout_var_08;
                }
                pUVar54 = pUStack_3c8;
                pUVar53 = pUStack_3cc;
                pUVar27 = pUStack_3d0;
                iVar13 = *(int *)puVar1;
                ray_00.m_Origin.y = fStack_3d8;
                ray_00.m_Origin.x = fStack_3dc;
                ray_00.m_Origin.z = fStack_3d4;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  auVar40._0_4_ = func_0x00e97f1c();
                  auVar40._4_12_ = extraout_var_09;
                  iVar13 = *(int *)puVar1;
                }
                iVar13 = *(int *)(iVar13 + 0x50);
                pUVar55 = (UnityEngine_Texture *)0x447a0000;
                pUVar51 = &UStack_408;
                pUVar17 = (UnityEngine_Transform *)0x1;
                pUVar56 = (UnityEngine_Texture *)0x0;
                pUVar16 = (UnityEngine_Camera *)(1 << (*(uint *)(iVar13 + 8) & 0x1f));
                __this = (TrackingGun *)(1 << (*(uint *)(iVar13 + 0x40) & 0x1f));
                method_01 = (UnityEngine_Texture *)
                            (1 << (*(uint *)(iVar13 + 0x24) & 0x1f) |
                             1 << (*(uint *)(iVar13 + 0xc) & 0x1f) |
                             1 << (*(uint *)(iVar13 + 4) & 0x1f) |
                             1 << (*(uint *)(iVar13 + 0x10) & 0x1f) | (uint)pUVar16 | (uint)__this);
                ray_00.m_Direction.y = (float)pUVar53;
                ray_00.m_Direction.x = (float)pUVar27;
                ray_00.m_Direction.z = (float)pUVar54;
                bVar10 = UnityEngine.Physics::Raycast
                                   ((void *)0x0,ray_00,pUVar51,auVar40._0_4_,0x447a0000,method_01);
                if (bVar10) {
                  __this_03.m_Normal.z = (float)pUVar53;
                  __this_03.m_Normal.y = (float)pUVar27;
                  __this_03.m_FaceID = (int)pUVar54;
                  __this_03.m_Distance = (float)pUVar51;
                  __this_03.m_UV.x = (float)pUVar55;
                  __this_03.m_UV.y = (float)method_01;
                  __this_03.m_Collider = (UnityEngine_Collider *)pUVar56;
                  __this_03.m_Point.y = 0.0;
                  __this_03.m_Point.x = (float)&UStack_408;
                  __this_03.m_Normal.x = (float)extraout_r3_01;
                  __this_03.m_Point.z = (float)extraout_r2_03;
                  pUVar27 = UnityEngine.RaycastHit::get_collider(__this_03,pEVar57);
                  if ((pUVar27 == (UnityEngine_Collider *)0x0) ||
                     (pUVar20 = UnityEngine.Component::get_gameObject
                                          ((UnityEngine_Component *)pUVar27,(void *)0x0),
                     pUVar20 == (UnityEngine_GameObject *)0x0)) break;
                  iVar13 = UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
                  iVar14 = *(int *)puVar1;
                  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                    auVar40._0_4_ = func_0x00e97f1c();
                    auVar40._4_12_ = extraout_var_10;
                    iVar14 = *(int *)puVar1;
                  }
                  if (iVar13 != *(int *)(*(int *)(iVar14 + 0x50) + 0x40)) goto LAB_000e0e98;
                }
                UnityEngine.Vector2::Distance((void *)0x0,auVar40._0_8_,auVar40._8_8_,pvStack_3c4);
                if (extraout_r0_01 < (float)unaff_d8) {
                  unaff_d8._0_4_ = extraout_r0_01;
                  pEVar57 = unaff_r10;
                }
              }
            }
          }
LAB_000e0e98:
          unaff_r8 = (ThirdPersonStandardCameraScript *)((int)&unaff_r8->klass + 1);
        } while( true );
      }
    }
  }
  pTVar24 = (TrackingGun *)func_0x00e899f0();
  *(UnityEngine_Transform **)((int)&pTVar24->klass + extraout_r2_04) = pUVar17;
  fStack_4c0 = 1.292077e-39;
  uStack_4e4 = unaff_d8;
  pTStack_4dc = unaff_r8;
  pEStack_4d8 = unaff_r10;
  pUStack_4d4 = unaff_r11;
  pUStack_4d0 = pUVar16;
  pUStack_4cc = pUVar17;
  pTStack_4c8 = __this;
  ppGStack_4c4 = &pGStack_37c;
  if (cRam0141cc34 == '\0') {
    uVar11 = func_0x00e8e7f8(0xc2,(int)&pGStack_37c * 0x800);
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
    uVar11 = func_0x00e8f1d0(0x469);
    *(undefined4 *)PTR_DAT_0127d5a4 = uVar11;
    uVar11 = func_0x00e8f1d0(0x63b);
    cRam0141cc34 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5d0 = uVar11;
  }
  UStack_530.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_530.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_530.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_504 = 0.0;
  fStack_4f0 = 0.0;
  UStack_530.m_Normal.y = 0.0;
  uStack_53c._0_4_ = 0.0;
  uStack_53c._4_4_ = 0.0;
  UStack_548.instanceID = 0;
  UStack_548.cachedPtr = (void *)0x0;
  fStack_4f4 = 0.0;
  UStack_530.m_Point.x = 0.0;
  fStack_534 = 0.0;
  fStack_540 = 0.0;
  UStack_530.m_Normal.z = UStack_530.m_Point.y;
  UStack_530.m_FaceID = (int)UStack_530.m_Point.z;
  UStack_530.m_Distance = UStack_530.m_Normal.x;
  UStack_530.m_UV.x = UStack_530.m_Point.y;
  UStack_530.m_UV.y = UStack_530.m_Point.z;
  UStack_530.m_Collider = (UnityEngine_Collider *)UStack_530.m_Normal.x;
  fStack_500 = UStack_530.m_Point.y;
  fStack_4fc = UStack_530.m_Point.z;
  pUStack_4f8 = (UnityEngine_Collider *)UStack_530.m_Normal.x;
  if (pTVar24->player != (Player *)0x0) {
    func_0x00e97d5c(&fStack_4ec,4);
    pPVar21 = (Player *)(*(code *)*puStack_4e8)(fStack_4ec);
    if (pPVar21 != (Player *)0x1) {
      return pPVar21;
    }
    if ((pTVar24->player != (Player *)0x0) &&
       (__this_08 = Player::GetSkills(pTVar24->player,(void *)0x0), __this_08 != (PlayerSkill *)0x0)
       ) {
      PlayerSkill::GetSkill(__this_08,0x1b,(void *)0x0);
      puVar2 = PTR_DAT_0127c980;
      iVar13 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar2;
      }
      iVar14 = *(int *)(iVar13 + 0x50);
      if (extraout_r0_02 <= 0.0) {
        pPVar21 = (Player *)(iVar14 + 8);
      }
      else {
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)(*(int *)puVar2 + 0x50);
        }
        pPVar21 = (Player *)(iVar14 + 0x38);
      }
      if (pTVar24->attacked != false) {
        return pPVar21;
      }
      pSVar33 = pPVar21->klass;
      pPVar21 = pTVar24->player;
      func_0x00e97d5c(&fStack_4ec,8,pTVar24);
      pSVar28 = (System_String *)(*(code *)*puStack_4e8)(fStack_4ec);
      puVar1 = PTR_DAT_0127c380;
      fVar34 = extraout_s0_01;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        fVar34 = (float)func_0x00e97f1c();
      }
      pSVar28 = System.String::Concat((void *)0x0,pSVar33,pSVar28,(void *)0x0);
      if (pPVar21 != (Player *)0x0) {
        bVar10 = Player::AnimationPlayed(pPVar21,pSVar28,fVar34,(void *)0x3f000000);
        if (!bVar10) {
          iVar13 = *(int *)puVar2;
          pPVar21 = pTVar24->player;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar2;
          }
          pSVar33 = *(System_String **)(*(int *)(iVar13 + 0x50) + 0xc);
          func_0x00e97d5c(&fStack_4ec,8,pTVar24);
          pSVar28 = (System_String *)(*(code *)*puStack_4e8)(fStack_4ec);
          fVar34 = extraout_s0_02;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            fVar34 = (float)func_0x00e97f1c();
          }
          pSVar28 = System.String::Concat((void *)0x0,pSVar33,pSVar28,(void *)0x0);
          if (pPVar21 == (Player *)0x0) goto LAB_000e1a0e;
          bVar10 = Player::AnimationPlayed(pPVar21,pSVar28,fVar34,(void *)0x3f000000);
          if ((Player *)(uint)bVar10 != (Player *)0x1) {
            return (Player *)(uint)bVar10;
          }
        }
        puVar2 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar22 != (GameApp *)0x0) &&
           (pUVar29 = GameApp::GetUserState(pGVar22,(void *)0x0), pUVar29 != (UserState *)0x0)) {
          UserState::UseEnegy(pUVar29,pTVar24->enegyConsume,(void *)0x0);
          bVar10 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)pTVar24->aas,
                              (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar10) {
            if (pTVar24->aas == (AlphaAnimationScript *)0x0) goto LAB_000e1a0e;
            AlphaAnimationScript::StartAnimation(pTVar24->aas,(void *)0x0);
          }
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
            fStack_504 = 0.0;
          }
          else {
            _memset(&fStack_504,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
          }
          if (pTVar24->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
            pUVar16 = pTVar24->cameraComponent;
            ThirdPersonStandardCameraScript::get_ReticlePosition
                      ((ThirdPersonStandardCameraScript *)auStack_550,pTVar24->gameCamera);
            iVar13 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            if (pTVar24->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
              auVar41._0_8_ =
                   ThirdPersonStandardCameraScript::get_ReticlePosition
                             ((ThirdPersonStandardCameraScript *)auStack_558,pTVar24->gameCamera);
              auVar41._8_8_ = extraout_d1;
              auVar42._4_12_ = auVar41._4_12_;
              auVar42._0_4_ = pvStack_554;
              uVar48 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
              uStack_560 = 0;
              pvStack_564 = (void *)0x0;
              auVar43._0_8_ = FloatVectorSub(uVar48,auVar42._0_8_,2,0x20);
              auVar43._8_8_ = extraout_d1;
              uStack_55c = 0;
              UnityEngine.Vector3::_ctor
                        (auVar43._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y_02,z,&pvStack_564)
              ;
              if (pUVar16 != (UnityEngine_Camera *)0x0) {
                UnityEngine.Camera::ScreenToWorldPoint
                          ((UnityEngine_Camera *)(auStack_57c + 0xc),auVar43._0_12_,pUVar16);
                if (pTVar24->cameraTransform != (UnityEngine_Transform *)0x0) {
                  UVar36 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_57c,pTVar24->cameraTransform)
                  ;
                  b_06.y = (float)extraout_s4_06;
                  b_06.x = (float)extraout_s3_09;
                  b_06.z = extraout_s5_06;
                  UVar36 = UnityEngine.Vector3::op_Subtraction(&uStack_588,UVar36,b_06,(void *)0x0);
                  fStack_534 = fStack_580;
                  uStack_53c._0_4_ = (float)uStack_588;
                  uStack_53c._4_4_ = uStack_588._4_4_;
                  UnityEngine.Vector3::get_normalized
                            (UVar36,&UStack_5a0.m_UnityRuntimeReferenceData.cachedPtr);
                  if (pTVar24->cameraTransform != (UnityEngine_Transform *)0x0) {
                    UVar36 = UnityEngine.Transform::get_position
                                       (&UStack_5a0,pTVar24->cameraTransform);
                    UVar36 = UnityEngine.Vector3::op_Multiply(auStack_5ac,UVar36,d_03,(void *)0x0);
                    b_07.y = (float)extraout_s4_07;
                    b_07.x = (float)extraout_s3_10;
                    b_07.z = extraout_s5_07;
                    auVar44._0_12_ =
                         UnityEngine.Vector3::op_Addition
                                   (&UStack_5c4.m_UnityRuntimeReferenceData.cachedPtr,UVar36,b_07,
                                    (void *)0x0);
                    __this_04.m_Direction.z = (float)uStack_590;
                    __this_04.m_Direction.y =
                         (float)UStack_5a0.m_UnityRuntimeReferenceData.cachedPtr;
                    __this_04.m_Origin.y = (float)UStack_5c4.m_UnityRuntimeReferenceData.cachedPtr;
                    __this_04.m_Origin.x = (float)&fStack_504;
                    __this_04.m_Origin.z = (float)(undefined4)uStack_5b4;
                    __this_04.m_Direction.x = (float)uStack_5b4._4_4_;
                    direction_01.y = (float)b_07.y;
                    direction_01.x = (float)extraout_s3_11;
                    direction_01.z = b_07.z;
                    auVar44._12_4_ = extraout_s3_11;
                    UnityEngine.Ray::_ctor(__this_04,auVar44._0_12_,direction_01,pvStack_58c);
                    fVar58 = fStack_4f0;
                    fVar50 = fStack_4f4;
                    pUVar27 = pUStack_4f8;
                    fVar34 = fStack_4fc;
                    puVar1 = PTR_DAT_0127cc1c;
                    iVar13 = *(int *)PTR_DAT_0127cc1c;
                    ray_01.m_Origin.y = fStack_500;
                    ray_01.m_Origin.x = fStack_504;
                    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                      auVar44._0_4_ = func_0x00e97f1c();
                      auVar44._4_12_ = extraout_var_11;
                      iVar13 = *(int *)puVar1;
                    }
                    iVar13 = *(int *)(iVar13 + 0x50);
                    uVar11 = 0x447a0000;
                    pUVar51 = &UStack_530;
                    uVar52 = 0;
                    pvVar12 = (void *)(1 << (*(uint *)(iVar13 + 0x24) & 0x1f) |
                                       1 << (*(uint *)(iVar13 + 8) & 0x1f) |
                                       1 << (*(uint *)(iVar13 + 0xc) & 0x1f) |
                                       1 << (*(uint *)(iVar13 + 4) & 0x1f) |
                                       1 << (*(uint *)(iVar13 + 0x10) & 0x1f) |
                                      1 << (*(uint *)(iVar13 + 0x40) & 0x1f));
                    ray_01.m_Direction.y = fVar50;
                    ray_01.m_Direction.x = (float)pUVar27;
                    ray_01.m_Direction.z = fVar58;
                    ray_01.m_Origin.z = fVar34;
                    bVar10 = UnityEngine.Physics::Raycast
                                       ((void *)0x0,ray_01,pUVar51,auVar44._0_4_,0x447a0000,pvVar12)
                    ;
                    if (bVar10) {
                      __this_05.m_Normal.z = fVar50;
                      __this_05.m_Normal.y = (float)pUVar27;
                      __this_05.m_FaceID = (int)fVar58;
                      __this_05.m_Distance = (float)pUVar51;
                      __this_05.m_UV.x = (float)uVar11;
                      __this_05.m_UV.y = (float)pvVar12;
                      __this_05.m_Collider = (UnityEngine_Collider *)uVar52;
                      __this_05.m_Point.y = (float)&UStack_530;
                      __this_05.m_Point.x = (float)&UStack_5c4;
                      __this_05.m_Point.z = (float)(int)((ulonglong)extraout_r3_02 << 0x20);
                      __this_05.m_Normal.x =
                           (float)(int)(((ulonglong)extraout_r3_02 << 0x20) >> 0x20);
                      UnityEngine.RaycastHit::get_point(__this_05,in_stack_fffff9d4);
                    }
                    else {
                      if (pTVar24->cameraTransform == (UnityEngine_Transform *)0x0)
                      goto LAB_000e1a0e;
                      UnityEngine.Transform::TransformPoint
                                ((UnityEngine_Transform *)(auStack_5dc + 0xc),auVar44._0_4_,
                                 auVar44._4_4_,auVar44._8_4_,pTVar24->cameraTransform);
                      UStack_5c4.m_UnityRuntimeReferenceData.instanceID = (int)fStack_5c8;
                      UStack_5c4._0_8_ = auStack_5dc._12_8_;
                    }
                    (pTVar24->aimTarget).z =
                         (float)UStack_5c4.m_UnityRuntimeReferenceData.instanceID;
                    (pTVar24->aimTarget).x = (float)UStack_5c4.klass;
                    (pTVar24->aimTarget).y = (float)UStack_5c4.monitor;
                    if (pTVar24->gunfire != (UnityEngine_Transform *)0x0) {
                      UVar36 = UnityEngine.Transform::get_position
                                         ((UnityEngine_Transform *)auStack_5dc,pTVar24->gunfire);
                      b_08.y = (float)extraout_s4_08;
                      b_08.x = (float)extraout_s3_12;
                      b_08.z = extraout_s5_08;
                      UVar36 = UnityEngine.Vector3::op_Subtraction
                                         (&UStack_5e8,UVar36,b_08,(void *)0x0);
                      fStack_540 = fStack_5e0;
                      UStack_548 = UStack_5e8;
                      UnityEngine.Vector3::get_normalized
                                (UVar36,&UStack_600.m_UnityRuntimeReferenceData.cachedPtr);
                      pUVar30 = UnityEngine.Resources::Load
                                          ((void *)0x0,*(System_String **)PTR_DAT_0127d5a4,
                                           (void *)0x0);
                      pUVar31 = (UnityEngine_Object *)0x0;
                      if ((pUVar30 != (UnityEngine_Object *)0x0) &&
                         (pUVar30->klass == *(void **)PTR_DAT_0127c750)) {
                        pUVar31 = pUVar30;
                      }
                      if (pTVar24->gunfire != (UnityEngine_Transform *)0x0) {
                        UVar36 = UnityEngine.Transform::get_position(&UStack_600,pTVar24->gunfire);
                        UVar45 = UnityEngine.Quaternion::LookRotation
                                           (&UStack_61c.m_UnityRuntimeReferenceData.cachedPtr,UVar36
                                            ,(void *)0x0);
                        rotation.x = UVar45.w;
                        rotation.y = (float)extraout_s4_09;
                        rotation.w = (float)extraout_s6;
                        rotation.z = (float)extraout_s5_09;
                        pUVar31 = UnityEngine.Object::Instantiate
                                            ((void *)0x0,pUVar31,UVar45._0_12_,rotation,
                                             UStack_600.klass);
                        if ((((pUVar31 != (UnityEngine_Object *)0x0) &&
                             (pUVar31->klass == *(void **)PTR_DAT_0127c750)) &&
                            (pUVar31 != (UnityEngine_Object *)0x0)) &&
                           (__this_09 = (ProjectileScript *)
                                        UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                  ((UnityEngine_GameObject *)pUVar31,
                                                   *(void **)PTR_DAT_0127d25c),
                           __this_09 != (ProjectileScript *)0x0)) {
                          (__this_09->dir).x =
                               (float)UStack_600.m_UnityRuntimeReferenceData.cachedPtr;
                          (__this_09->dir).y = fStack_5f0;
                          (__this_09->dir).z = fStack_5ec;
                          __this_09->flySpeed = pTVar24->rocketFlySpeed;
                          __this_09->explodeRadius = pTVar24->bombRange;
                          __this_09->hitForce = pTVar24->hitForce;
                          __this_09->life = pTVar24->life;
                          auVar46._4_12_ = UVar45._4_12_;
                          auVar46._0_4_ = pTVar24->damage;
                          uVar48 = FPToFixed(auVar46._0_8_,0,0,3,0x20);
                          __this_09->damage = (int)uVar48;
                          ProjectileScript::set_GunType(__this_09,0x13,(void *)0x0);
                          fVar34 = (pTVar24->aimTarget).x;
                          fVar50 = (pTVar24->aimTarget).y;
                          (__this_09->targetPos).z = (pTVar24->aimTarget).z;
                          (__this_09->targetPos).x = fVar34;
                          (__this_09->targetPos).y = fVar50;
                          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar22 != (GameApp *)0x0) &&
                             (pUVar29 = GameApp::GetUserState(pGVar22,(void *)0x0),
                             pUVar29 != (UserState *)0x0)) {
                            iVar13 = UserState::GetWeaponBagIndex
                                               (pUVar29,(Weapon *)pTVar24,(void *)0x0);
                            __this_09->bagIndex = (byte)iVar13;
                            pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar22 != (GameApp *)0x0) &&
                               (pGVar15 = GameApp::GetGameMode(pGVar22,(void *)0x0),
                               pGVar15 != (GameMode *)0x0)) {
                              bVar10 = GameMode::IsVSMode(pGVar15,(void *)0x0);
                              if (bVar10) {
                                pPVar21 = GetNearestAimPlayer(pTVar24,method_02);
                                __this_09->trackingPlayer = pPVar21;
                                if (pPVar21 == (Player *)0x0) {
                                  __this_10 = GetNearestAimGift((TrackingGun *)0x0,method_03);
                                  __this_09->trackingGift = __this_10;
                                  if (__this_10 != (CMIGift *)0x0) {
                                    CMIGift::GetId(__this_10,(void *)0x0);
                                  }
                                }
                                else {
                                  Player::GetUserID(pPVar21,(void *)0x0);
                                }
                              }
                              else {
                                pEVar57 = GetNearestAimEnemy(pTVar24,method_02);
                                __this_09->trackingEnemy = pEVar57;
                                if (pEVar57 != (Enemy *)0x0) {
                                  Enemy::get_EnemyID(pEVar57,(void *)0x0);
                                }
                              }
                              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar22 != (GameApp *)0x0) &&
                                 (pGVar15 = GameApp::GetGameMode(pGVar22,(void *)0x0),
                                 pGVar15 != (GameMode *)0x0)) {
                                bVar10 = GameMode::IsMultiPlayer(pGVar15,(void *)0x0);
                                if (bVar10) {
                                  if (pTVar24->gunfire == (UnityEngine_Transform *)0x0)
                                  goto LAB_000e1a0e;
                                  UnityEngine.Transform::get_position(&UStack_61c,pTVar24->gunfire);
                                  __this_11 = (PlayerFireRocketRequest *)
                                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                  auVar47._4_12_ = extraout_var_12;
                                  auVar47._0_4_ = extraout_s0_03;
                                  dir.x = extraout_var_12._8_4_;
                                  dir.y = (float)extraout_s4_10;
                                  dir.z = extraout_s5_10;
                                  PlayerFireRocketRequest::_ctor
                                            (__this_11,0x13,auVar47._0_12_,dir,(int)UStack_61c.klass
                                             ,UStack_61c.monitor);
                                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if ((pGVar22 == (GameApp *)0x0) ||
                                     (__this_12 = GameApp::GetNetworkManager(pGVar22,(void *)0x0),
                                     __this_12 == (NetworkManager *)0x0)) goto LAB_000e1a0e;
                                  NetworkManager::SendRequest(__this_12,__this_11,(void *)0x0);
                                }
                                __this_13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                                if (__this_13 != (AudioManager *)0x0) {
                                  AudioManager::PlaySound
                                            (__this_13,*(System_String **)PTR_DAT_0127d5d0,
                                             (void *)0x0);
                                  pTVar24->attacked = true;
                                  return (Player *)0x1;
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
LAB_000e1a0e:
  __this_14 = (Weapon *)func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_14->lastAttackTime = extraout_r0_03;
  Weapon::SetLastAttackTimeShared(__this_14,method_04);
  __this_14->attacked = false;
  return extraout_r0_04;
}



// Enemy_o* TrackingGun__GetNearestAimEnemy (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0xdc690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * TrackingGun::GetNearestAimEnemy(TrackingGun *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_Ray __this_04;
  UnityEngine_Ray ray_01;
  UnityEngine_RaycastHit __this_05;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  void *pvVar6;
  bool bVar7;
  undefined4 uVar8;
  GameApp *pGVar9;
  GameMode *pGVar10;
  System_Collections_Hashtable *pSVar11;
  System_Runtime_Serialization_SerializationInfo *pSVar12;
  int iVar13;
  UnityEngine_Transform *method_00;
  UnityEngine_Camera *pUVar14;
  void *pvVar15;
  UnityEngine_Collider *pUVar16;
  UnityEngine_GameObject *pUVar17;
  int iVar18;
  float extraout_r0;
  GameWorld *__this_06;
  UnityEngine_Camera *pUVar19;
  UnityEngine_Texture *method_01;
  float extraout_r0_00;
  TrackingGun *__this_07;
  PlayerSkill *__this_08;
  float extraout_r0_01;
  System_String *pSVar20;
  UserState *pUVar21;
  UnityEngine_Object *pUVar22;
  UnityEngine_Object *pUVar23;
  ProjectileScript *__this_09;
  CMIGift *__this_10;
  PlayerFireRocketRequest *__this_11;
  NetworkManager *__this_12;
  AudioManager *__this_13;
  Weapon *__this_14;
  float extraout_r0_02;
  Enemy *extraout_r0_03;
  void *method_02;
  void *method_03;
  void *method_04;
  uint uVar24;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  uint extraout_r3_01;
  System_Runtime_Serialization_SerializationInfo *__this_15;
  Player *pPVar25;
  System_Collections_Hashtable *unaff_r6;
  System_Collections_ArrayList *unaff_r8;
  System_String *pSVar26;
  Enemy *unaff_r10;
  UnityEngine_Transform *unaff_r11;
  float extraout_s0;
  float fVar27;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector2 UVar28;
  UnityEngine_Vector3 UVar29;
  float y;
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar30 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  float y_00;
  undefined4 extraout_s3_02;
  float d_00;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar31 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined8 extraout_d1;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined4 extraout_s3_05;
  float d_01;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined1 auVar35 [16];
  undefined1 extraout_var_05 [12];
  undefined4 extraout_s3_08;
  UnityEngine_Quaternion UVar36;
  undefined1 auVar37 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar38 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float y_01;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float z;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined8 unaff_d12;
  undefined8 uVar39;
  undefined8 uVar40;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  float fVar41;
  float fVar42;
  UnityEngine_RaycastHit *pUVar43;
  void *in_stack_fffffbf4;
  UnityEngine_Transform UStack_3fc;
  UnityEngine_Transform UStack_3e0;
  float fStack_3d0;
  float fStack_3cc;
  UnityEngine_ReferenceData UStack_3c8;
  float fStack_3c0;
  undefined1 auStack_3bc [20];
  float fStack_3a8;
  UnityEngine_Transform UStack_3a4;
  undefined8 uStack_394;
  undefined1 auStack_38c [12];
  UnityEngine_Transform UStack_380;
  undefined4 uStack_370;
  void *pvStack_36c;
  undefined8 uStack_368;
  float fStack_360;
  undefined1 auStack_35c [24];
  void *pvStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined1 auStack_338 [4];
  void *pvStack_334;
  undefined1 auStack_330 [8];
  UnityEngine_ReferenceData UStack_328;
  float fStack_320;
  undefined8 uStack_31c;
  float fStack_314;
  UnityEngine_RaycastHit UStack_310;
  float fStack_2e4;
  float fStack_2e0;
  float fStack_2dc;
  UnityEngine_Collider *pUStack_2d8;
  float fStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  undefined4 *puStack_2c8;
  undefined8 uStack_2c4;
  System_Collections_ArrayList *pSStack_2bc;
  Enemy *pEStack_2b8;
  UnityEngine_Transform *pUStack_2b4;
  UnityEngine_Camera *pUStack_2b0;
  System_Runtime_Serialization_SerializationInfo *pSStack_2ac;
  System_Collections_Hashtable *pSStack_2a8;
  float *pfStack_2a4;
  float fStack_2a0;
  UnityEngine_Texture *pUVar44;
  UnityEngine_Texture *pUVar45;
  UnityEngine_Texture *pUVar46;
  UnityEngine_Texture *pUVar47;
  Enemy *pEVar48;
  UnityEngine_GameObject *apUStack_260 [3];
  undefined1 auStack_254 [12];
  UnityEngine_Transform UStack_248;
  undefined4 uStack_238;
  void *pvStack_234;
  undefined8 uStack_230;
  undefined4 uStack_228;
  undefined1 auStack_224 [24];
  UnityEngine_Camera UStack_20c;
  undefined8 uStack_1f4;
  undefined4 uStack_1ec;
  UnityEngine_RaycastHit UStack_1e8;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  UnityEngine_Collider *pUStack_1b0;
  UnityEngine_Texture *pUStack_1ac;
  UnityEngine_Texture *pUStack_1a8;
  void *pvStack_1a4;
  float fStack_1a0;
  Timer *pTStack_19c;
  undefined4 uStack_198;
  System_Collections_Hashtable SStack_194;
  float afStack_15c [2];
  undefined4 uVar49;
  undefined4 uVar50;
  UnityEngine_Collider *in_stack_fffffec8;
  Enemy *pEStack_134;
  float fStack_10c;
  undefined8 uStack_108;
  undefined1 auStack_100 [12];
  UnityEngine_Transform UStack_f4;
  undefined4 uStack_e4;
  void *pvStack_e0;
  undefined8 uStack_dc;
  undefined4 uStack_d4;
  UnityEngine_Transform UStack_d0;
  undefined1 auStack_b8 [24];
  undefined8 uStack_a0;
  undefined4 uStack_98;
  UnityEngine_RaycastHit UStack_94;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  UnityEngine_Collider *pUStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  fVar27 = (float)((int)register0x00000054 + -8);
  if (cRam0141cc2c == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar8;
    uVar8 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar8;
    uVar8 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar8;
    uVar8 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    uVar8 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar8;
    cRam0141cc2c = '\x01';
  }
  __this_15 = (System_Runtime_Serialization_SerializationInfo *)PTR_DAT_0127cb14;
  UStack_94.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_94.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_94.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_68 = 0.0;
  UStack_94.m_Normal.y = 0.0;
  uStack_44 = 0;
  pvStack_4c = (void *)0x0;
  fStack_54 = 0.0;
  uStack_a0 = 0;
  uStack_48 = 0;
  pvStack_50 = (void *)0x0;
  uStack_58 = 0;
  UStack_94.m_Point.x = 0.0;
  uStack_98 = 0;
  UStack_94.m_Normal.z = UStack_94.m_Point.y;
  UStack_94.m_FaceID = (int)UStack_94.m_Point.z;
  UStack_94.m_Distance = UStack_94.m_Normal.x;
  UStack_94.m_UV.x = UStack_94.m_Point.y;
  UStack_94.m_UV.y = UStack_94.m_Point.z;
  UStack_94.m_Collider = (UnityEngine_Collider *)UStack_94.m_Normal.x;
  fStack_64 = UStack_94.m_Point.y;
  fStack_60 = UStack_94.m_Point.z;
  pUStack_5c = (UnityEngine_Collider *)UStack_94.m_Normal.x;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar9 != (GameApp *)0x0) &&
     (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 != (GameMode *)0x0)) {
    bVar7 = GameMode::IsSingle(pGVar10,(void *)0x0);
    if (!bVar7) {
      if (((*(byte *)(*(int *)__this_15 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)__this_15 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar9 == (GameApp *)0x0) ||
         (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 == (GameMode *)0x0))
      goto LAB_000e0cb8;
      __this_15 = (System_Runtime_Serialization_SerializationInfo *)0x0;
      bVar7 = GameMode::IsCoopMode(pGVar10,(void *)0x0);
      if (!bVar7) {
        return (Enemy *)0x0;
      }
    }
    if ((__this->gameWorld != (GameWorld *)0x0) &&
       (pSVar11 = GameWorld::GetEnemies(__this->gameWorld,(void *)0x0), unaff_r6 = pSVar11,
       pSVar11 != (System_Collections_Hashtable *)0x0)) {
      func_0x00e97d5c(&uStack_40,0x17,pSVar11);
      __this = (TrackingGun *)(*(code *)*uStack_3c)(uStack_40);
      uVar8 = *(undefined4 *)PTR_DAT_0127c370;
      func_0x00e87108(uVar8);
      pSVar12 = (System_Runtime_Serialization_SerializationInfo *)func_0x00e860a0(uVar8,__this);
      func_0x00e97d5c(&uStack_40,0x1c,pSVar11);
      iVar13 = (*(code *)*uStack_3c)(uStack_40);
      __this_15 = pSVar12;
      if (iVar13 != 0) {
        func_0x00e97d9c(&uStack_40,3,*(undefined4 *)PTR_DAT_0127d288);
        unaff_r11 = (UnityEngine_Transform *)0x0;
        (*(code *)*uStack_3c)(uStack_40,pSVar12,0);
        __this = (TrackingGun *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        iVar13 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        uVar39 = FixedToFP(CONCAT44(__this,__this),0,0,0,0x20);
        uVar40 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
        UVar28 = (UnityEngine_Vector2)FloatVectorMult(uVar39,0x3f0000003f000000,2,0x20);
        uVar39 = FloatVectorMult(uVar40,0x3f0000003f000000,2,0x20);
        UnityEngine.Vector2::_ctor
                  (UVar28,(float)uVar39,(float)((ulonglong)uVar39 >> 0x20),&uStack_48);
        puVar5 = PTR_DAT_0127d378;
        puVar4 = PTR_DAT_0127cc70;
        puVar3 = PTR_DAT_0127cc1c;
        puVar1 = PTR_DAT_0127cac4;
        puVar2 = PTR_DAT_0127ca88;
        if (pSVar12 != (System_Runtime_Serialization_SerializationInfo *)0x0) {
          unaff_d8._0_4_ = 0x501502f9;
          unaff_r8 = (System_Collections_ArrayList *)0x0;
          pEStack_134 = (Enemy *)0x0;
          while( true ) {
            unaff_r11 = (UnityEngine_Transform *)0x0;
            if ((int)pSVar12->values <= (int)unaff_r8) {
              return pEStack_134;
            }
            if (pSVar12->values <= unaff_r8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            __this = (&pSVar12->assemblyName)[(int)unaff_r8];
            func_0x00e97d5c(&uStack_40,0x1e,pSVar11);
            unaff_r10 = (Enemy *)(*(code *)*uStack_3c)(uStack_40,__this);
            if (unaff_r10 == (Enemy *)0x0) break;
            uVar24 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
            if ((*(byte *)((int)unaff_r10->klass + 0xa8) < uVar24) ||
               (*(int *)(*(int *)((int)unaff_r10->klass + 0x58) + uVar24 * 4 + -4) != *(int *)puVar1
               )) break;
            __this = (TrackingGun *)UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
            if (unaff_r10 == (Enemy *)0x0) goto LAB_000e0cb4;
            method_00 = Enemy::GetTransform(unaff_r10,(void *)0x0);
            __this_15 = pSVar12;
            unaff_r6 = pSVar11;
            if ((method_00 == (UnityEngine_Transform *)0x0) ||
               (UVar29 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)(auStack_b8 + 0xc),method_00),
               __this == (TrackingGun *)0x0)) goto LAB_000e0cb8;
            UVar29 = UnityEngine.Camera::WorldToScreenPoint
                               ((UnityEngine_Camera *)auStack_b8,UVar29,__this);
            uVar8 = auStack_b8._8_4_;
            unaff_d10._0_4_ = (float)auStack_b8._8_4_;
            UnityEngine.Vector2::_ctor(UVar29._0_8_,UVar29.z,y,&pvStack_50);
            pvVar15 = pvStack_50;
            unaff_d12._0_4_ = pvStack_50;
            if (0.0 < (float)pvStack_50) {
              iVar13 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
              pvVar6 = pvStack_4c;
              uVar39 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
              if (((float)pvVar15 < (float)uVar39) &&
                 (unaff_d12._0_4_ = pvStack_4c, 0.0 < (float)pvStack_4c)) {
                iVar13 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                uVar39 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
                if (((float)pvVar6 < (float)uVar39) && (0.0 < (float)uVar8)) {
                  __this = (TrackingGun *)0x0;
                  pUVar14 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                  if (pUVar14 == (UnityEngine_Camera *)0x0) goto LAB_000e0cb8;
                  unaff_r11 = UnityEngine.Component::get_transform
                                        ((UnityEngine_Component *)pUVar14,(void *)0x0);
                  pUVar14 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                  if (pUVar14 == (UnityEngine_Camera *)0x0) goto LAB_000e0cb8;
                  UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)pUVar14,*(void **)puVar2);
                  if ((*(byte *)(*(int *)puVar4 + 0xac) & 1) == 0) {
                    fStack_68 = 0.0;
                  }
                  else {
                    _memset(&fStack_68,0,*(int *)(*(int *)puVar4 + 0x78) + -8);
                  }
                  func_0x00e97d5c(&uStack_40,0x28,unaff_r10);
                  (*(code *)*uStack_3c)(&UStack_d0.m_UnityRuntimeReferenceData.cachedPtr,uStack_40);
                  if (unaff_r11 == (UnityEngine_Transform *)0x0) goto LAB_000e0cb8;
                  UVar29 = UnityEngine.Transform::get_position(&UStack_d0,unaff_r11);
                  b.y = (float)extraout_s4;
                  b.x = (float)extraout_s3;
                  b.z = extraout_s5;
                  UVar29 = UnityEngine.Vector3::op_Subtraction(&uStack_dc,UVar29,b,(void *)0x0);
                  uStack_98 = uStack_d4;
                  uStack_a0 = uStack_dc;
                  UnityEngine.Vector3::get_normalized
                            (UVar29,&UStack_f4.m_UnityRuntimeReferenceData.cachedPtr);
                  pvVar6 = pvStack_e0;
                  uVar8 = uStack_e4;
                  pvVar15 = UStack_f4.m_UnityRuntimeReferenceData.cachedPtr;
                  UVar29 = UnityEngine.Transform::get_position(&UStack_f4,unaff_r11);
                  UVar29 = UnityEngine.Vector3::op_Multiply(auStack_100,UVar29,d,(void *)0x0);
                  b_00.y = (float)extraout_s4_00;
                  b_00.x = (float)extraout_s3_00;
                  b_00.z = extraout_s5_00;
                  auVar30._0_12_ =
                       UnityEngine.Vector3::op_Addition(&fStack_10c,UVar29,b_00,(void *)0x0);
                  __this_00.m_Direction.z = (float)uVar8;
                  __this_00.m_Direction.y = (float)pvVar15;
                  __this_00.m_Origin.y = fStack_10c;
                  __this_00.m_Origin.x = (float)&fStack_68;
                  __this_00.m_Origin.z = (float)(undefined4)uStack_108;
                  __this_00.m_Direction.x = (float)uStack_108._4_4_;
                  UVar29.y = (float)b_00.y;
                  UVar29.x = (float)extraout_s3_01;
                  UVar29.z = b_00.z;
                  auVar30._12_4_ = extraout_s3_01;
                  UnityEngine.Ray::_ctor(__this_00,auVar30._0_12_,UVar29,pvVar6);
                  if ((*(byte *)(*(int *)puVar5 + 0xac) & 1) == 0) {
                    UStack_94.m_Point.x = 0.0;
                  }
                  else {
                    auVar30._0_4_ = _memset(&UStack_94,0,*(int *)(*(int *)puVar5 + 0x78) + -8);
                    auVar30._4_12_ = extraout_var;
                  }
                  fVar41 = fStack_54;
                  uVar8 = uStack_58;
                  iVar13 = *(int *)puVar3;
                  ray.m_Origin.y = fStack_64;
                  ray.m_Origin.x = fStack_68;
                  ray.m_Origin.z = fStack_60;
                  pUVar16 = pUStack_5c;
                  if ((*(byte *)(iVar13 + 0xad) & 1) != 0) {
                    if (*(int *)(iVar13 + 0x60) == 0) {
                      auVar30._0_4_ = func_0x00e97f1c();
                      auVar30._4_12_ = extraout_var_00;
                      iVar13 = *(int *)puVar3;
                    }
                    in_stack_fffffec8 = pUVar16;
                  }
                  iVar13 = *(int *)(iVar13 + 0x50);
                  uVar49 = 0x447a0000;
                  pUVar43 = &UStack_94;
                  unaff_r11 = (UnityEngine_Transform *)0x0;
                  uVar50 = 0;
                  __this = (TrackingGun *)(1 << (*(uint *)(iVar13 + 8) & 0x1f));
                  unaff_r6 = (System_Collections_Hashtable *)
                             (1 << (*(uint *)(iVar13 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar13 + 0xc) & 0x1f) |
                              1 << (*(uint *)(iVar13 + 0x10) & 0x1f) | (uint)__this);
                  pvVar15 = (void *)(1 << (*(uint *)(iVar13 + 0x24) & 0x1f) | (uint)unaff_r6);
                  ray.m_Direction.y = (float)uVar8;
                  ray.m_Direction.x = (float)pUVar16;
                  ray.m_Direction.z = fVar41;
                  bVar7 = UnityEngine.Physics::Raycast
                                    ((void *)0x0,ray,pUVar43,auVar30._0_4_,0x447a0000,pvVar15);
                  if (bVar7) {
                    __this_01.m_Normal.z = (float)uVar8;
                    __this_01.m_Normal.y = (float)pUVar16;
                    __this_01.m_FaceID = (int)fVar41;
                    __this_01.m_Distance = (float)pUVar43;
                    __this_01.m_UV.x = (float)uVar49;
                    __this_01.m_UV.y = (float)pvVar15;
                    __this_01.m_Collider = (UnityEngine_Collider *)uVar50;
                    __this_01.m_Point.y = 0.0;
                    __this_01.m_Point.x = (float)&UStack_94;
                    __this_01.m_Normal.x = (float)extraout_r3;
                    __this_01.m_Point.z = (float)extraout_r2;
                    pUVar16 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffec8);
                    __this_15 = (System_Runtime_Serialization_SerializationInfo *)0x1;
                    if ((pUVar16 == (UnityEngine_Collider *)0x0) ||
                       (pUVar17 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUVar16,(void *)0x0),
                       pUVar17 == (UnityEngine_GameObject *)0x0)) goto LAB_000e0cb8;
                    iVar13 = UnityEngine.GameObject::get_layer(pUVar17,(void *)0x0);
                    iVar18 = *(int *)puVar3;
                    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                      auVar30._0_4_ = func_0x00e97f1c();
                      auVar30._4_12_ = extraout_var_01;
                      iVar18 = *(int *)puVar3;
                    }
                    if (iVar13 != *(int *)(*(int *)(iVar18 + 0x50) + 0xc)) goto LAB_000e0944;
                  }
                  UnityEngine.Vector2::Distance((void *)0x0,auVar30._0_8_,auVar30._8_8_,pvStack_50);
                  if (extraout_r0 < (float)unaff_d8) {
                    unaff_d8._0_4_ = (int)extraout_r0;
                    pEStack_134 = unaff_r10;
                  }
                }
              }
            }
LAB_000e0944:
            unaff_r8 = (System_Collections_ArrayList *)((int)&unaff_r8->klass + 1);
          }
          UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
LAB_000e0cb4:
          func_0x00e899f0();
          __this_15 = pSVar12;
          unaff_r6 = pSVar11;
        }
      }
    }
  }
LAB_000e0cb8:
  iVar13 = func_0x00e899f0();
  *(System_Runtime_Serialization_SerializationInfo **)(extraout_r2_00 + iVar13) = __this_15;
  afStack_15c[1] = 1.290267e-39;
  SStack_194._8_8_ = unaff_d8;
  SStack_194._16_8_ = unaff_d10;
  SStack_194._24_8_ = unaff_d12;
  SStack_194.hashKeys = (Hashtable_HashKeys *)unaff_r8;
  SStack_194.hashValues = (Hashtable_HashValues *)unaff_r10;
  SStack_194.hcpRef = unaff_r11;
  SStack_194.comparerRef = __this;
  SStack_194.serializationInfo = __this_15;
  SStack_194.equalityComparer = unaff_r6;
  afStack_15c[0] = fVar27;
  if (cRam0141cc30 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd,(int)fVar27 * 0x800);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar8;
    uVar8 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    uVar8 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar8;
    cRam0141cc30 = '\x01';
  }
  pUVar14 = (UnityEngine_Camera *)PTR_DAT_0127cb14;
  UStack_1e8.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_1e8.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_1e8.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_1bc = 0.0;
  UStack_1e8.m_Normal.y = 0.0;
  uStack_198 = 0;
  fStack_1a0 = 0.0;
  pUStack_1a8 = (UnityEngine_Texture *)0x0;
  uStack_1f4 = 0;
  pTStack_19c = (Timer *)0x0;
  pvStack_1a4 = (void *)0x0;
  pUStack_1ac = (UnityEngine_Texture *)0x0;
  UStack_1e8.m_Point.x = 0.0;
  uStack_1ec = 0;
  UStack_1e8.m_Normal.z = UStack_1e8.m_Point.y;
  UStack_1e8.m_FaceID = (int)UStack_1e8.m_Point.z;
  UStack_1e8.m_Distance = UStack_1e8.m_Normal.x;
  UStack_1e8.m_UV.x = UStack_1e8.m_Point.y;
  UStack_1e8.m_UV.y = UStack_1e8.m_Point.z;
  UStack_1e8.m_Collider = (UnityEngine_Collider *)UStack_1e8.m_Normal.x;
  fStack_1b8 = UStack_1e8.m_Point.y;
  fStack_1b4 = UStack_1e8.m_Point.z;
  pUStack_1b0 = (UnityEngine_Collider *)UStack_1e8.m_Normal.x;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar9 != (GameApp *)0x0) &&
     (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 != (GameMode *)0x0)) {
    __this_15 = (System_Runtime_Serialization_SerializationInfo *)0x0;
    iVar13 = GameMode::get_ModePlay(pGVar10,(void *)0x0);
    if (iVar13 != 9) {
      return (Enemy *)0x0;
    }
    if (((*(byte *)(*(int *)pUVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar9 != (GameApp *)0x0) &&
       (__this_06 = GameApp::GetGameWorld(pGVar9,(void *)0x0), __this_06 != (GameWorld *)0x0)) {
      unaff_r11 = GameWorld::GetCMIGifts(__this_06,(void *)0x0);
      pUVar14 = (UnityEngine_Camera *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      iVar13 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      uVar39 = FixedToFP(CONCAT44(pUVar14,pUVar14),0,0,0,0x20);
      uVar40 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
      UVar28 = (UnityEngine_Vector2)FloatVectorMult(uVar39,0x3f0000003f000000,2,0x20);
      uVar39 = FloatVectorMult(uVar40,0x3f0000003f000000,2,0x20);
      UnityEngine.Vector2::_ctor
                (UVar28,(float)uVar39,(float)((ulonglong)uVar39 >> 0x20),&pTStack_19c);
      puVar4 = PTR_DAT_0127d378;
      puVar3 = PTR_DAT_0127cc70;
      puVar1 = PTR_DAT_0127cc1c;
      puVar2 = PTR_DAT_0127ca88;
      if (unaff_r11 != (UnityEngine_Transform *)0x0) {
        unaff_d8._0_4_ = 0x501502f9;
        unaff_r8 = (System_Collections_ArrayList *)0x0;
        pEVar48 = (Enemy *)0x0;
        do {
          unaff_r6 = &SStack_194;
          __this_15 = (System_Runtime_Serialization_SerializationInfo *)
                      &UStack_20c.m_UnityRuntimeReferenceData.cachedPtr;
          func_0x00e97d5c(unaff_r6,0x14,unaff_r11);
          iVar13 = (**(code **)SStack_194.monitor)(SStack_194.klass);
          if (iVar13 <= (int)unaff_r8) {
            return pEVar48;
          }
          func_0x00e97d5c(unaff_r6,0x1f,unaff_r11);
          unaff_r10 = (Enemy *)(**(code **)SStack_194.monitor)(SStack_194.klass,unaff_r8);
          pUVar14 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
          if ((unaff_r10 == (Enemy *)0x0) ||
             (UVar29 = CMIGift::GetPosition((CMIGift *)__this_15,unaff_r10),
             pUVar14 == (UnityEngine_Camera *)0x0)) break;
          UVar29 = UnityEngine.Camera::WorldToScreenPoint(&UStack_20c,UVar29,pUVar14);
          iVar13 = UStack_20c.m_UnityRuntimeReferenceData.instanceID;
          UnityEngine.Vector2::_ctor(UVar29._0_8_,UVar29.z,y_00,&pvStack_1a4);
          pvVar15 = pvStack_1a4;
          if (0.0 < (float)pvStack_1a4) {
            iVar18 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            fVar27 = fStack_1a0;
            uVar39 = FixedToFP(CONCAT44(iVar18,iVar18),0,0,0,0x20);
            if (((float)pvVar15 < (float)uVar39) && (0.0 < fStack_1a0)) {
              iVar18 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
              uVar39 = FixedToFP(CONCAT44(iVar18,iVar18),0,0,0,0x20);
              if ((fVar27 < (float)uVar39) && (0.0 < (float)iVar13)) {
                pUVar19 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                if (pUVar19 == (UnityEngine_Camera *)0x0) break;
                pUVar14 = (UnityEngine_Camera *)
                          UnityEngine.Component::get_transform
                                    ((UnityEngine_Component *)pUVar19,(void *)0x0);
                pUVar19 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                if (pUVar19 == (UnityEngine_Camera *)0x0) break;
                UnityEngine.Component::GetComponent<GUILayer>
                          ((UnityEngine_Component *)pUVar19,*(void **)puVar2);
                if ((*(byte *)(*(int *)puVar3 + 0xac) & 1) == 0) {
                  fStack_1bc = 0.0;
                }
                else {
                  _memset(&fStack_1bc,0,*(int *)(*(int *)puVar3 + 0x78) + -8);
                }
                CMIGift::GetPosition((CMIGift *)(auStack_224 + 0xc),unaff_r10);
                if (pUVar14 == (UnityEngine_Camera *)0x0) break;
                UVar29 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_224,pUVar14);
                b_01.y = (float)extraout_s4_01;
                b_01.x = (float)extraout_s3_02;
                b_01.z = extraout_s5_01;
                UVar29 = UnityEngine.Vector3::op_Subtraction(&uStack_230,UVar29,b_01,(void *)0x0);
                uStack_1ec = uStack_228;
                uStack_1f4 = uStack_230;
                UnityEngine.Vector3::get_normalized
                          (UVar29,&UStack_248.m_UnityRuntimeReferenceData.cachedPtr);
                pvVar6 = pvStack_234;
                uVar8 = uStack_238;
                pvVar15 = UStack_248.m_UnityRuntimeReferenceData.cachedPtr;
                UVar29 = UnityEngine.Transform::get_position(&UStack_248,pUVar14);
                UVar29 = UnityEngine.Vector3::op_Multiply(auStack_254,UVar29,d_00,(void *)0x0);
                b_02.y = (float)extraout_s4_02;
                b_02.x = (float)extraout_s3_03;
                b_02.z = extraout_s5_02;
                auVar31._0_12_ =
                     UnityEngine.Vector3::op_Addition(apUStack_260,UVar29,b_02,(void *)0x0);
                __this_02.m_Direction.z = (float)uVar8;
                __this_02.m_Direction.y = (float)pvVar15;
                __this_02.m_Origin.y = (float)apUStack_260[0];
                __this_02.m_Origin.x = (float)&fStack_1bc;
                __this_02.m_Origin.z = (float)apUStack_260[1];
                __this_02.m_Direction.x = (float)apUStack_260[2];
                direction.y = (float)b_02.y;
                direction.x = (float)extraout_s3_04;
                direction.z = b_02.z;
                auVar31._12_4_ = extraout_s3_04;
                UnityEngine.Ray::_ctor(__this_02,auVar31._0_12_,direction,pvVar6);
                if ((*(byte *)(*(int *)puVar4 + 0xac) & 1) == 0) {
                  UStack_1e8.m_Point.x = 0.0;
                }
                else {
                  auVar31._0_4_ = _memset(&UStack_1e8,0,*(int *)(*(int *)puVar4 + 0x78) + -8);
                  auVar31._4_12_ = extraout_var_02;
                }
                pUVar45 = pUStack_1a8;
                pUVar44 = pUStack_1ac;
                pUVar16 = pUStack_1b0;
                iVar13 = *(int *)puVar1;
                ray_00.m_Origin.y = fStack_1b8;
                ray_00.m_Origin.x = fStack_1bc;
                ray_00.m_Origin.z = fStack_1b4;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  auVar31._0_4_ = func_0x00e97f1c();
                  auVar31._4_12_ = extraout_var_03;
                  iVar13 = *(int *)puVar1;
                }
                iVar13 = *(int *)(iVar13 + 0x50);
                pUVar46 = (UnityEngine_Texture *)0x447a0000;
                pUVar43 = &UStack_1e8;
                __this_15 = (System_Runtime_Serialization_SerializationInfo *)0x1;
                pUVar47 = (UnityEngine_Texture *)0x0;
                pUVar14 = (UnityEngine_Camera *)(1 << (*(uint *)(iVar13 + 8) & 0x1f));
                unaff_r6 = (System_Collections_Hashtable *)(1 << (*(uint *)(iVar13 + 0x40) & 0x1f));
                method_01 = (UnityEngine_Texture *)
                            (1 << (*(uint *)(iVar13 + 0x24) & 0x1f) |
                             1 << (*(uint *)(iVar13 + 0xc) & 0x1f) |
                             1 << (*(uint *)(iVar13 + 4) & 0x1f) |
                             1 << (*(uint *)(iVar13 + 0x10) & 0x1f) | (uint)pUVar14 | (uint)unaff_r6
                            );
                ray_00.m_Direction.y = (float)pUVar44;
                ray_00.m_Direction.x = (float)pUVar16;
                ray_00.m_Direction.z = (float)pUVar45;
                bVar7 = UnityEngine.Physics::Raycast
                                  ((void *)0x0,ray_00,pUVar43,auVar31._0_4_,0x447a0000,method_01);
                if (bVar7) {
                  __this_03.m_Normal.z = (float)pUVar44;
                  __this_03.m_Normal.y = (float)pUVar16;
                  __this_03.m_FaceID = (int)pUVar45;
                  __this_03.m_Distance = (float)pUVar43;
                  __this_03.m_UV.x = (float)pUVar46;
                  __this_03.m_UV.y = (float)method_01;
                  __this_03.m_Collider = (UnityEngine_Collider *)pUVar47;
                  __this_03.m_Point.y = 0.0;
                  __this_03.m_Point.x = (float)&UStack_1e8;
                  __this_03.m_Normal.x = (float)extraout_r3_00;
                  __this_03.m_Point.z = (float)extraout_r2_01;
                  pUVar16 = UnityEngine.RaycastHit::get_collider(__this_03,pEVar48);
                  if ((pUVar16 == (UnityEngine_Collider *)0x0) ||
                     (pUVar17 = UnityEngine.Component::get_gameObject
                                          ((UnityEngine_Component *)pUVar16,(void *)0x0),
                     pUVar17 == (UnityEngine_GameObject *)0x0)) break;
                  iVar13 = UnityEngine.GameObject::get_layer(pUVar17,(void *)0x0);
                  iVar18 = *(int *)puVar1;
                  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                    auVar31._0_4_ = func_0x00e97f1c();
                    auVar31._4_12_ = extraout_var_04;
                    iVar18 = *(int *)puVar1;
                  }
                  if (iVar13 != *(int *)(*(int *)(iVar18 + 0x50) + 0x40)) goto LAB_000e0e98;
                }
                UnityEngine.Vector2::Distance((void *)0x0,auVar31._0_8_,auVar31._8_8_,pvStack_1a4);
                if (extraout_r0_00 < (float)unaff_d8) {
                  unaff_d8._0_4_ = (int)extraout_r0_00;
                  pEVar48 = unaff_r10;
                }
              }
            }
          }
LAB_000e0e98:
          unaff_r8 = (System_Collections_ArrayList *)((int)&unaff_r8->klass + 1);
        } while( true );
      }
    }
  }
  __this_07 = (TrackingGun *)func_0x00e899f0();
  *(System_Runtime_Serialization_SerializationInfo **)((int)&__this_07->klass + extraout_r2_02) =
       __this_15;
  fStack_2a0 = 1.292077e-39;
  uStack_2c4 = unaff_d8;
  pSStack_2bc = unaff_r8;
  pEStack_2b8 = unaff_r10;
  pUStack_2b4 = unaff_r11;
  pUStack_2b0 = pUVar14;
  pSStack_2ac = __this_15;
  pSStack_2a8 = unaff_r6;
  pfStack_2a4 = afStack_15c;
  if (cRam0141cc34 == '\0') {
    uVar8 = func_0x00e8e7f8(0xc2,(int)afStack_15c * 0x800);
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
    uVar8 = func_0x00e8f1d0(0x469);
    *(undefined4 *)PTR_DAT_0127d5a4 = uVar8;
    uVar8 = func_0x00e8f1d0(0x63b);
    cRam0141cc34 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5d0 = uVar8;
  }
  UStack_310.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_310.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_310.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_2e4 = 0.0;
  fStack_2d0 = 0.0;
  UStack_310.m_Normal.y = 0.0;
  uStack_31c._0_4_ = 0.0;
  uStack_31c._4_4_ = 0.0;
  UStack_328.instanceID = 0;
  UStack_328.cachedPtr = (void *)0x0;
  fStack_2d4 = 0.0;
  UStack_310.m_Point.x = 0.0;
  fStack_314 = 0.0;
  fStack_320 = 0.0;
  UStack_310.m_Normal.z = UStack_310.m_Point.y;
  UStack_310.m_FaceID = (int)UStack_310.m_Point.z;
  UStack_310.m_Distance = UStack_310.m_Normal.x;
  UStack_310.m_UV.x = UStack_310.m_Point.y;
  UStack_310.m_UV.y = UStack_310.m_Point.z;
  UStack_310.m_Collider = (UnityEngine_Collider *)UStack_310.m_Normal.x;
  fStack_2e0 = UStack_310.m_Point.y;
  fStack_2dc = UStack_310.m_Point.z;
  pUStack_2d8 = (UnityEngine_Collider *)UStack_310.m_Normal.x;
  if (__this_07->player != (Player *)0x0) {
    func_0x00e97d5c(&fStack_2cc,4);
    pEVar48 = (Enemy *)(*(code *)*puStack_2c8)(fStack_2cc);
    if (pEVar48 != (Enemy *)0x1) {
      return pEVar48;
    }
    if ((__this_07->player != (Player *)0x0) &&
       (__this_08 = Player::GetSkills(__this_07->player,(void *)0x0),
       __this_08 != (PlayerSkill *)0x0)) {
      PlayerSkill::GetSkill(__this_08,0x1b,(void *)0x0);
      puVar2 = PTR_DAT_0127c980;
      iVar13 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar2;
      }
      iVar18 = *(int *)(iVar13 + 0x50);
      if (extraout_r0_01 <= 0.0) {
        pEVar48 = (Enemy *)(iVar18 + 8);
      }
      else {
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar18 = *(int *)(*(int *)puVar2 + 0x50);
        }
        pEVar48 = (Enemy *)(iVar18 + 0x38);
      }
      if (__this_07->attacked != false) {
        return pEVar48;
      }
      pSVar26 = pEVar48->klass;
      pPVar25 = __this_07->player;
      func_0x00e97d5c(&fStack_2cc,8,__this_07);
      pSVar20 = (System_String *)(*(code *)*puStack_2c8)(fStack_2cc);
      puVar1 = PTR_DAT_0127c380;
      fVar27 = extraout_s0;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        fVar27 = (float)func_0x00e97f1c();
      }
      pSVar20 = System.String::Concat((void *)0x0,pSVar26,pSVar20,(void *)0x0);
      if (pPVar25 != (Player *)0x0) {
        bVar7 = Player::AnimationPlayed(pPVar25,pSVar20,fVar27,(void *)0x3f000000);
        if (!bVar7) {
          iVar13 = *(int *)puVar2;
          pPVar25 = __this_07->player;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar2;
          }
          pSVar26 = *(System_String **)(*(int *)(iVar13 + 0x50) + 0xc);
          func_0x00e97d5c(&fStack_2cc,8,__this_07);
          pSVar20 = (System_String *)(*(code *)*puStack_2c8)(fStack_2cc);
          fVar27 = extraout_s0_00;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            fVar27 = (float)func_0x00e97f1c();
          }
          pSVar20 = System.String::Concat((void *)0x0,pSVar26,pSVar20,(void *)0x0);
          if (pPVar25 == (Player *)0x0) goto LAB_000e1a0e;
          bVar7 = Player::AnimationPlayed(pPVar25,pSVar20,fVar27,(void *)0x3f000000);
          if ((Enemy *)(uint)bVar7 != (Enemy *)0x1) {
            return (Enemy *)(uint)bVar7;
          }
        }
        puVar2 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar9 != (GameApp *)0x0) &&
           (pUVar21 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar21 != (UserState *)0x0)) {
          UserState::UseEnegy(pUVar21,__this_07->enegyConsume,(void *)0x0);
          bVar7 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_07->aas,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar7) {
            if (__this_07->aas == (AlphaAnimationScript *)0x0) goto LAB_000e1a0e;
            AlphaAnimationScript::StartAnimation(__this_07->aas,(void *)0x0);
          }
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
            fStack_2e4 = 0.0;
          }
          else {
            _memset(&fStack_2e4,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
          }
          if (__this_07->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
            pUVar14 = __this_07->cameraComponent;
            ThirdPersonStandardCameraScript::get_ReticlePosition
                      ((ThirdPersonStandardCameraScript *)auStack_330,__this_07->gameCamera);
            iVar13 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            if (__this_07->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
              auVar32._0_8_ =
                   ThirdPersonStandardCameraScript::get_ReticlePosition
                             ((ThirdPersonStandardCameraScript *)auStack_338,__this_07->gameCamera);
              auVar32._8_8_ = extraout_d1;
              auVar33._4_12_ = auVar32._4_12_;
              auVar33._0_4_ = pvStack_334;
              uVar39 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
              uStack_340 = 0;
              pvStack_344 = (void *)0x0;
              auVar34._0_8_ = FloatVectorSub(uVar39,auVar33._0_8_,2,0x20);
              auVar34._8_8_ = extraout_d1;
              uStack_33c = 0;
              UnityEngine.Vector3::_ctor
                        (auVar34._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y_01,z,&pvStack_344)
              ;
              if (pUVar14 != (UnityEngine_Camera *)0x0) {
                UnityEngine.Camera::ScreenToWorldPoint
                          ((UnityEngine_Camera *)(auStack_35c + 0xc),auVar34._0_12_,pUVar14);
                if (__this_07->cameraTransform != (UnityEngine_Transform *)0x0) {
                  UVar29 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_35c,
                                      __this_07->cameraTransform);
                  b_03.y = (float)extraout_s4_03;
                  b_03.x = (float)extraout_s3_05;
                  b_03.z = extraout_s5_03;
                  UVar29 = UnityEngine.Vector3::op_Subtraction(&uStack_368,UVar29,b_03,(void *)0x0);
                  fStack_314 = fStack_360;
                  uStack_31c._0_4_ = (float)uStack_368;
                  uStack_31c._4_4_ = uStack_368._4_4_;
                  UnityEngine.Vector3::get_normalized
                            (UVar29,&UStack_380.m_UnityRuntimeReferenceData.cachedPtr);
                  if (__this_07->cameraTransform != (UnityEngine_Transform *)0x0) {
                    UVar29 = UnityEngine.Transform::get_position
                                       (&UStack_380,__this_07->cameraTransform);
                    UVar29 = UnityEngine.Vector3::op_Multiply(auStack_38c,UVar29,d_01,(void *)0x0);
                    b_04.y = (float)extraout_s4_04;
                    b_04.x = (float)extraout_s3_06;
                    b_04.z = extraout_s5_04;
                    auVar35._0_12_ =
                         UnityEngine.Vector3::op_Addition
                                   (&UStack_3a4.m_UnityRuntimeReferenceData.cachedPtr,UVar29,b_04,
                                    (void *)0x0);
                    __this_04.m_Direction.z = (float)uStack_370;
                    __this_04.m_Direction.y =
                         (float)UStack_380.m_UnityRuntimeReferenceData.cachedPtr;
                    __this_04.m_Origin.y = (float)UStack_3a4.m_UnityRuntimeReferenceData.cachedPtr;
                    __this_04.m_Origin.x = (float)&fStack_2e4;
                    __this_04.m_Origin.z = (float)(undefined4)uStack_394;
                    __this_04.m_Direction.x = (float)uStack_394._4_4_;
                    direction_00.y = (float)b_04.y;
                    direction_00.x = (float)extraout_s3_07;
                    direction_00.z = b_04.z;
                    auVar35._12_4_ = extraout_s3_07;
                    UnityEngine.Ray::_ctor(__this_04,auVar35._0_12_,direction_00,pvStack_36c);
                    fVar42 = fStack_2d0;
                    fVar41 = fStack_2d4;
                    pUVar16 = pUStack_2d8;
                    fVar27 = fStack_2dc;
                    puVar1 = PTR_DAT_0127cc1c;
                    iVar13 = *(int *)PTR_DAT_0127cc1c;
                    ray_01.m_Origin.y = fStack_2e0;
                    ray_01.m_Origin.x = fStack_2e4;
                    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                      auVar35._0_4_ = func_0x00e97f1c();
                      auVar35._4_12_ = extraout_var_05;
                      iVar13 = *(int *)puVar1;
                    }
                    iVar13 = *(int *)(iVar13 + 0x50);
                    uVar8 = 0x447a0000;
                    pUVar43 = &UStack_310;
                    uVar49 = 0;
                    pvVar15 = (void *)(1 << (*(uint *)(iVar13 + 0x24) & 0x1f) |
                                       1 << (*(uint *)(iVar13 + 8) & 0x1f) |
                                       1 << (*(uint *)(iVar13 + 0xc) & 0x1f) |
                                       1 << (*(uint *)(iVar13 + 4) & 0x1f) |
                                       1 << (*(uint *)(iVar13 + 0x10) & 0x1f) |
                                      1 << (*(uint *)(iVar13 + 0x40) & 0x1f));
                    ray_01.m_Direction.y = fVar41;
                    ray_01.m_Direction.x = (float)pUVar16;
                    ray_01.m_Direction.z = fVar42;
                    ray_01.m_Origin.z = fVar27;
                    bVar7 = UnityEngine.Physics::Raycast
                                      ((void *)0x0,ray_01,pUVar43,auVar35._0_4_,0x447a0000,pvVar15);
                    if (bVar7) {
                      __this_05.m_Normal.z = fVar41;
                      __this_05.m_Normal.y = (float)pUVar16;
                      __this_05.m_FaceID = (int)fVar42;
                      __this_05.m_Distance = (float)pUVar43;
                      __this_05.m_UV.x = (float)uVar8;
                      __this_05.m_UV.y = (float)pvVar15;
                      __this_05.m_Collider = (UnityEngine_Collider *)uVar49;
                      __this_05.m_Point.y = (float)&UStack_310;
                      __this_05.m_Point.x = (float)&UStack_3a4;
                      __this_05.m_Point.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
                      __this_05.m_Normal.x =
                           (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
                      UnityEngine.RaycastHit::get_point(__this_05,in_stack_fffffbf4);
                    }
                    else {
                      if (__this_07->cameraTransform == (UnityEngine_Transform *)0x0)
                      goto LAB_000e1a0e;
                      UnityEngine.Transform::TransformPoint
                                ((UnityEngine_Transform *)(auStack_3bc + 0xc),auVar35._0_4_,
                                 auVar35._4_4_,auVar35._8_4_,__this_07->cameraTransform);
                      UStack_3a4.m_UnityRuntimeReferenceData.instanceID = (int)fStack_3a8;
                      UStack_3a4._0_8_ = auStack_3bc._12_8_;
                    }
                    (__this_07->aimTarget).z =
                         (float)UStack_3a4.m_UnityRuntimeReferenceData.instanceID;
                    (__this_07->aimTarget).x = (float)UStack_3a4.klass;
                    (__this_07->aimTarget).y = (float)UStack_3a4.monitor;
                    if (__this_07->gunfire != (UnityEngine_Transform *)0x0) {
                      UVar29 = UnityEngine.Transform::get_position
                                         ((UnityEngine_Transform *)auStack_3bc,__this_07->gunfire);
                      b_05.y = (float)extraout_s4_05;
                      b_05.x = (float)extraout_s3_08;
                      b_05.z = extraout_s5_05;
                      UVar29 = UnityEngine.Vector3::op_Subtraction
                                         (&UStack_3c8,UVar29,b_05,(void *)0x0);
                      fStack_320 = fStack_3c0;
                      UStack_328 = UStack_3c8;
                      UnityEngine.Vector3::get_normalized
                                (UVar29,&UStack_3e0.m_UnityRuntimeReferenceData.cachedPtr);
                      pUVar22 = UnityEngine.Resources::Load
                                          ((void *)0x0,*(System_String **)PTR_DAT_0127d5a4,
                                           (void *)0x0);
                      pUVar23 = (UnityEngine_Object *)0x0;
                      if ((pUVar22 != (UnityEngine_Object *)0x0) &&
                         (pUVar22->klass == *(void **)PTR_DAT_0127c750)) {
                        pUVar23 = pUVar22;
                      }
                      if (__this_07->gunfire != (UnityEngine_Transform *)0x0) {
                        UVar29 = UnityEngine.Transform::get_position(&UStack_3e0,__this_07->gunfire)
                        ;
                        UVar36 = UnityEngine.Quaternion::LookRotation
                                           (&UStack_3fc.m_UnityRuntimeReferenceData.cachedPtr,UVar29
                                            ,(void *)0x0);
                        rotation.x = UVar36.w;
                        rotation.y = (float)extraout_s4_06;
                        rotation.w = (float)extraout_s6;
                        rotation.z = (float)extraout_s5_06;
                        pUVar23 = UnityEngine.Object::Instantiate
                                            ((void *)0x0,pUVar23,UVar36._0_12_,rotation,
                                             UStack_3e0.klass);
                        if ((((pUVar23 != (UnityEngine_Object *)0x0) &&
                             (pUVar23->klass == *(void **)PTR_DAT_0127c750)) &&
                            (pUVar23 != (UnityEngine_Object *)0x0)) &&
                           (__this_09 = (ProjectileScript *)
                                        UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                  ((UnityEngine_GameObject *)pUVar23,
                                                   *(void **)PTR_DAT_0127d25c),
                           __this_09 != (ProjectileScript *)0x0)) {
                          (__this_09->dir).x =
                               (float)UStack_3e0.m_UnityRuntimeReferenceData.cachedPtr;
                          (__this_09->dir).y = fStack_3d0;
                          (__this_09->dir).z = fStack_3cc;
                          __this_09->flySpeed = __this_07->rocketFlySpeed;
                          __this_09->explodeRadius = __this_07->bombRange;
                          __this_09->hitForce = __this_07->hitForce;
                          __this_09->life = __this_07->life;
                          auVar37._4_12_ = UVar36._4_12_;
                          auVar37._0_4_ = __this_07->damage;
                          uVar39 = FPToFixed(auVar37._0_8_,0,0,3,0x20);
                          __this_09->damage = (int)uVar39;
                          ProjectileScript::set_GunType(__this_09,0x13,(void *)0x0);
                          fVar27 = (__this_07->aimTarget).x;
                          fVar41 = (__this_07->aimTarget).y;
                          (__this_09->targetPos).z = (__this_07->aimTarget).z;
                          (__this_09->targetPos).x = fVar27;
                          (__this_09->targetPos).y = fVar41;
                          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar9 != (GameApp *)0x0) &&
                             (pUVar21 = GameApp::GetUserState(pGVar9,(void *)0x0),
                             pUVar21 != (UserState *)0x0)) {
                            iVar13 = UserState::GetWeaponBagIndex
                                               (pUVar21,(Weapon *)__this_07,(void *)0x0);
                            __this_09->bagIndex = (byte)iVar13;
                            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar9 != (GameApp *)0x0) &&
                               (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0),
                               pGVar10 != (GameMode *)0x0)) {
                              bVar7 = GameMode::IsVSMode(pGVar10,(void *)0x0);
                              if (bVar7) {
                                pPVar25 = GetNearestAimPlayer(__this_07,method_02);
                                __this_09->trackingPlayer = pPVar25;
                                if (pPVar25 == (Player *)0x0) {
                                  __this_10 = GetNearestAimGift((TrackingGun *)0x0,method_03);
                                  __this_09->trackingGift = __this_10;
                                  if (__this_10 != (CMIGift *)0x0) {
                                    CMIGift::GetId(__this_10,(void *)0x0);
                                  }
                                }
                                else {
                                  Player::GetUserID(pPVar25,(void *)0x0);
                                }
                              }
                              else {
                                pEVar48 = GetNearestAimEnemy(__this_07,method_02);
                                __this_09->trackingEnemy = pEVar48;
                                if (pEVar48 != (Enemy *)0x0) {
                                  Enemy::get_EnemyID(pEVar48,(void *)0x0);
                                }
                              }
                              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar9 != (GameApp *)0x0) &&
                                 (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0),
                                 pGVar10 != (GameMode *)0x0)) {
                                bVar7 = GameMode::IsMultiPlayer(pGVar10,(void *)0x0);
                                if (bVar7) {
                                  if (__this_07->gunfire == (UnityEngine_Transform *)0x0)
                                  goto LAB_000e1a0e;
                                  UnityEngine.Transform::get_position
                                            (&UStack_3fc,__this_07->gunfire);
                                  __this_11 = (PlayerFireRocketRequest *)
                                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                  auVar38._4_12_ = extraout_var_06;
                                  auVar38._0_4_ = extraout_s0_01;
                                  dir.x = extraout_var_06._8_4_;
                                  dir.y = (float)extraout_s4_07;
                                  dir.z = extraout_s5_07;
                                  PlayerFireRocketRequest::_ctor
                                            (__this_11,0x13,auVar38._0_12_,dir,(int)UStack_3fc.klass
                                             ,UStack_3fc.monitor);
                                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if ((pGVar9 == (GameApp *)0x0) ||
                                     (__this_12 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
                                     __this_12 == (NetworkManager *)0x0)) goto LAB_000e1a0e;
                                  NetworkManager::SendRequest(__this_12,__this_11,(void *)0x0);
                                }
                                __this_13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                                if (__this_13 != (AudioManager *)0x0) {
                                  AudioManager::PlaySound
                                            (__this_13,*(System_String **)PTR_DAT_0127d5d0,
                                             (void *)0x0);
                                  __this_07->attacked = true;
                                  return (Enemy *)0x1;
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
LAB_000e1a0e:
  __this_14 = (Weapon *)func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_14->lastAttackTime = extraout_r0_02;
  Weapon::SetLastAttackTimeShared(__this_14,method_04);
  __this_14->attacked = false;
  return extraout_r0_03;
}



// CMIGift_o* TrackingGun__GetNearestAimGift (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0xdccc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CMIGift * TrackingGun::GetNearestAimGift(TrackingGun *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_03;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  void *method_00;
  bool bVar5;
  undefined4 uVar6;
  GameApp *pGVar7;
  GameMode *pGVar8;
  int iVar9;
  GameWorld *__this_04;
  UnityEngine_Camera *pUVar10;
  UnityEngine_Camera *pUVar11;
  UnityEngine_Texture *method_01;
  UnityEngine_Collider *pUVar12;
  UnityEngine_GameObject *__this_05;
  int iVar13;
  float extraout_r0;
  TrackingGun *__this_06;
  PlayerSkill *__this_07;
  float extraout_r0_00;
  System_String *pSVar14;
  UserState *pUVar15;
  void *pvVar16;
  UnityEngine_Object *pUVar17;
  UnityEngine_Object *pUVar18;
  ProjectileScript *__this_08;
  Enemy *__this_09;
  PlayerFireRocketRequest *__this_10;
  NetworkManager *__this_11;
  AudioManager *__this_12;
  Weapon *__this_13;
  float extraout_r0_01;
  CMIGift *extraout_r0_02;
  void *method_02;
  void *method_03;
  void *method_04;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r3;
  uint extraout_r3_00;
  CMIGift *unaff_r5;
  Player *pPVar19;
  undefined4 *unaff_r6;
  void *unaff_r8;
  System_String *pSVar20;
  CMIGift *unaff_r10;
  void *unaff_r11;
  float extraout_s0;
  float fVar21;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector2 __this_14;
  UnityEngine_Vector3 UVar22;
  float y;
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar23 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined8 extraout_d1;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined4 extraout_s3_02;
  float d_00;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar27 [16];
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s3_05;
  UnityEngine_Quaternion UVar28;
  undefined1 auVar29 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar30 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float y_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  float extraout_s5;
  float extraout_s5_00;
  float z;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  undefined8 uVar31;
  undefined8 uVar32;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  float fVar33;
  float fVar34;
  UnityEngine_RaycastHit *pUVar35;
  undefined4 uVar36;
  void *in_stack_fffffd48;
  UnityEngine_Transform UStack_2a8;
  UnityEngine_Transform UStack_28c;
  float fStack_27c;
  float fStack_278;
  UnityEngine_ReferenceData UStack_274;
  float fStack_26c;
  undefined1 auStack_268 [20];
  float fStack_254;
  UnityEngine_Transform UStack_250;
  undefined8 uStack_240;
  undefined1 auStack_238 [12];
  UnityEngine_Transform UStack_22c;
  undefined4 uStack_21c;
  void *pvStack_218;
  undefined8 uStack_214;
  float fStack_20c;
  undefined1 auStack_208 [24];
  void *pvStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined1 auStack_1e4 [4];
  void *pvStack_1e0;
  undefined1 auStack_1dc [8];
  UnityEngine_ReferenceData UStack_1d4;
  float fStack_1cc;
  undefined8 uStack_1c8;
  float fStack_1c0;
  UnityEngine_RaycastHit UStack_1bc;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  UnityEngine_Collider *pUStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  undefined4 *puStack_174;
  undefined8 uStack_170;
  void *pvStack_168;
  CMIGift *pCStack_164;
  void *pvStack_160;
  UnityEngine_Camera *pUStack_15c;
  CMIGift *pCStack_158;
  undefined4 *puStack_154;
  float fStack_150;
  float fStack_14c;
  UnityEngine_Texture *pUVar37;
  UnityEngine_Texture *pUVar38;
  UnityEngine_Texture *pUVar39;
  UnityEngine_Texture *pUVar40;
  CMIGift *pCVar41;
  UnityEngine_GameObject *apUStack_10c [3];
  undefined1 auStack_100 [12];
  UnityEngine_Transform UStack_f4;
  undefined4 uStack_e4;
  void *pvStack_e0;
  undefined8 uStack_dc;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [24];
  undefined1 auStack_b8 [24];
  undefined8 uStack_a0;
  undefined4 uStack_98;
  UnityEngine_RaycastHit UStack_94;
  undefined4 uStack_68;
  float fStack_64;
  float fStack_60;
  UnityEngine_Collider *pUStack_5c;
  UnityEngine_Texture *pUStack_58;
  UnityEngine_Texture *pUStack_54;
  void *pvStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  fVar21 = (float)((int)register0x00000054 + -8);
  if (cRam0141cc30 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar6;
    uVar6 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar6;
    cRam0141cc30 = '\x01';
  }
  pUVar10 = (UnityEngine_Camera *)PTR_DAT_0127cb14;
  UStack_94.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_94.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_94.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_68 = 0;
  UStack_94.m_Normal.y = 0.0;
  uStack_44 = 0;
  fStack_4c = 0.0;
  pUStack_54 = (UnityEngine_Texture *)0x0;
  uStack_a0 = 0;
  uStack_48 = 0;
  pvStack_50 = (void *)0x0;
  pUStack_58 = (UnityEngine_Texture *)0x0;
  UStack_94.m_Point.x = 0.0;
  uStack_98 = 0;
  UStack_94.m_Normal.z = UStack_94.m_Point.y;
  UStack_94.m_FaceID = (int)UStack_94.m_Point.z;
  UStack_94.m_Distance = UStack_94.m_Normal.x;
  UStack_94.m_UV.x = UStack_94.m_Point.y;
  UStack_94.m_UV.y = UStack_94.m_Point.z;
  UStack_94.m_Collider = (UnityEngine_Collider *)UStack_94.m_Normal.x;
  fStack_64 = UStack_94.m_Point.y;
  fStack_60 = UStack_94.m_Point.z;
  pUStack_5c = (UnityEngine_Collider *)UStack_94.m_Normal.x;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar7 != (GameApp *)0x0) &&
     (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 != (GameMode *)0x0)) {
    unaff_r5 = (CMIGift *)0x0;
    iVar9 = GameMode::get_ModePlay(pGVar8,(void *)0x0);
    if (iVar9 != 9) {
      return (CMIGift *)0x0;
    }
    if (((*(byte *)(*(int *)pUVar10 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 != (GameApp *)0x0) &&
       (__this_04 = GameApp::GetGameWorld(pGVar7,(void *)0x0), __this_04 != (GameWorld *)0x0)) {
      unaff_r11 = GameWorld::GetCMIGifts(__this_04,(void *)0x0);
      pUVar10 = (UnityEngine_Camera *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      iVar9 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      uVar31 = FixedToFP(CONCAT44(pUVar10,pUVar10),0,0,0,0x20);
      uVar32 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
      __this_14 = (UnityEngine_Vector2)FloatVectorMult(uVar31,0x3f0000003f000000,2,0x20);
      uVar31 = FloatVectorMult(uVar32,0x3f0000003f000000,2,0x20);
      UnityEngine.Vector2::_ctor
                (__this_14,(float)uVar31,(float)((ulonglong)uVar31 >> 0x20),&uStack_48);
      puVar4 = PTR_DAT_0127d378;
      puVar3 = PTR_DAT_0127cc70;
      puVar1 = PTR_DAT_0127cc1c;
      puVar2 = PTR_DAT_0127ca88;
      if (unaff_r11 != (void *)0x0) {
        unaff_d8._0_4_ = 1e+10;
        unaff_r8 = (void *)0x0;
        pCVar41 = (CMIGift *)0x0;
        do {
          unaff_r6 = &uStack_40;
          unaff_r5 = (CMIGift *)(auStack_b8 + 0xc);
          func_0x00e97d5c(unaff_r6,0x14,unaff_r11);
          iVar9 = (*(code *)*uStack_3c)(uStack_40);
          if (iVar9 <= (int)unaff_r8) {
            return pCVar41;
          }
          func_0x00e97d5c(unaff_r6,0x1f,unaff_r11);
          unaff_r10 = (CMIGift *)(*(code *)*uStack_3c)(uStack_40,unaff_r8);
          pUVar10 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
          if ((unaff_r10 == (CMIGift *)0x0) ||
             (UVar22 = CMIGift::GetPosition(unaff_r5,unaff_r10),
             pUVar10 == (UnityEngine_Camera *)0x0)) break;
          UVar22 = UnityEngine.Camera::WorldToScreenPoint
                             ((UnityEngine_Camera *)auStack_b8,UVar22,pUVar10);
          uVar6 = auStack_b8._8_4_;
          UnityEngine.Vector2::_ctor(UVar22._0_8_,UVar22.z,y,&pvStack_50);
          pvVar16 = pvStack_50;
          if (0.0 < (float)pvStack_50) {
            iVar9 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            fVar33 = fStack_4c;
            uVar31 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
            if (((float)pvVar16 < (float)uVar31) && (0.0 < fStack_4c)) {
              iVar9 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
              uVar31 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
              if ((fVar33 < (float)uVar31) && (0.0 < (float)uVar6)) {
                pUVar11 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                if (pUVar11 == (UnityEngine_Camera *)0x0) break;
                pUVar10 = (UnityEngine_Camera *)
                          UnityEngine.Component::get_transform
                                    ((UnityEngine_Component *)pUVar11,(void *)0x0);
                pUVar11 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                if (pUVar11 == (UnityEngine_Camera *)0x0) break;
                UnityEngine.Component::GetComponent<GUILayer>
                          ((UnityEngine_Component *)pUVar11,*(void **)puVar2);
                if ((*(byte *)(*(int *)puVar3 + 0xac) & 1) == 0) {
                  uStack_68 = 0;
                }
                else {
                  _memset(&uStack_68,0,*(int *)(*(int *)puVar3 + 0x78) + -8);
                }
                CMIGift::GetPosition((CMIGift *)(auStack_d0 + 0xc),unaff_r10);
                if (pUVar10 == (UnityEngine_Camera *)0x0) break;
                UVar22 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_d0,pUVar10);
                b.y = (float)extraout_s4;
                b.x = (float)extraout_s3;
                b.z = extraout_s5;
                UVar22 = UnityEngine.Vector3::op_Subtraction(&uStack_dc,UVar22,b,(void *)0x0);
                uStack_98 = uStack_d4;
                uStack_a0 = uStack_dc;
                UnityEngine.Vector3::get_normalized
                          (UVar22,&UStack_f4.m_UnityRuntimeReferenceData.cachedPtr);
                method_00 = pvStack_e0;
                uVar6 = uStack_e4;
                pvVar16 = UStack_f4.m_UnityRuntimeReferenceData.cachedPtr;
                UVar22 = UnityEngine.Transform::get_position(&UStack_f4,pUVar10);
                UVar22 = UnityEngine.Vector3::op_Multiply(auStack_100,UVar22,d,(void *)0x0);
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_00;
                b_00.z = extraout_s5_00;
                auVar23._0_12_ =
                     UnityEngine.Vector3::op_Addition(apUStack_10c,UVar22,b_00,(void *)0x0);
                __this_00.m_Direction.z = (float)uVar6;
                __this_00.m_Direction.y = (float)pvVar16;
                __this_00.m_Origin.y = (float)apUStack_10c[0];
                __this_00.m_Origin.x = (float)&uStack_68;
                __this_00.m_Origin.z = (float)apUStack_10c[1];
                __this_00.m_Direction.x = (float)apUStack_10c[2];
                UVar22.y = (float)b_00.y;
                UVar22.x = (float)extraout_s3_01;
                UVar22.z = b_00.z;
                auVar23._12_4_ = extraout_s3_01;
                UnityEngine.Ray::_ctor(__this_00,auVar23._0_12_,UVar22,method_00);
                if ((*(byte *)(*(int *)puVar4 + 0xac) & 1) == 0) {
                  UStack_94.m_Point.x = 0.0;
                }
                else {
                  auVar23._0_4_ = _memset(&UStack_94,0,*(int *)(*(int *)puVar4 + 0x78) + -8);
                  auVar23._4_12_ = extraout_var;
                }
                pUVar38 = pUStack_54;
                pUVar37 = pUStack_58;
                pUVar12 = pUStack_5c;
                iVar9 = *(int *)puVar1;
                ray.m_Origin.y = fStack_64;
                ray.m_Origin.x = (float)uStack_68;
                ray.m_Origin.z = fStack_60;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  auVar23._0_4_ = func_0x00e97f1c();
                  auVar23._4_12_ = extraout_var_00;
                  iVar9 = *(int *)puVar1;
                }
                iVar9 = *(int *)(iVar9 + 0x50);
                pUVar39 = (UnityEngine_Texture *)0x447a0000;
                pUVar35 = &UStack_94;
                unaff_r5 = (CMIGift *)0x1;
                pUVar40 = (UnityEngine_Texture *)0x0;
                pUVar10 = (UnityEngine_Camera *)(1 << (*(uint *)(iVar9 + 8) & 0x1f));
                unaff_r6 = (undefined4 *)(1 << (*(uint *)(iVar9 + 0x40) & 0x1f));
                method_01 = (UnityEngine_Texture *)
                            (1 << (*(uint *)(iVar9 + 0x24) & 0x1f) |
                             1 << (*(uint *)(iVar9 + 0xc) & 0x1f) |
                             1 << (*(uint *)(iVar9 + 4) & 0x1f) |
                             1 << (*(uint *)(iVar9 + 0x10) & 0x1f) | (uint)pUVar10 | (uint)unaff_r6)
                ;
                ray.m_Direction.y = (float)pUVar37;
                ray.m_Direction.x = (float)pUVar12;
                ray.m_Direction.z = (float)pUVar38;
                bVar5 = UnityEngine.Physics::Raycast
                                  ((void *)0x0,ray,pUVar35,auVar23._0_4_,0x447a0000,method_01);
                if (bVar5) {
                  __this_01.m_Normal.z = (float)pUVar37;
                  __this_01.m_Normal.y = (float)pUVar12;
                  __this_01.m_FaceID = (int)pUVar38;
                  __this_01.m_Distance = (float)pUVar35;
                  __this_01.m_UV.x = (float)pUVar39;
                  __this_01.m_UV.y = (float)method_01;
                  __this_01.m_Collider = (UnityEngine_Collider *)pUVar40;
                  __this_01.m_Point.y = 0.0;
                  __this_01.m_Point.x = (float)&UStack_94;
                  __this_01.m_Normal.x = (float)extraout_r3;
                  __this_01.m_Point.z = (float)extraout_r2;
                  pUVar12 = UnityEngine.RaycastHit::get_collider(__this_01,pCVar41);
                  if ((pUVar12 == (UnityEngine_Collider *)0x0) ||
                     (__this_05 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUVar12,(void *)0x0),
                     __this_05 == (UnityEngine_GameObject *)0x0)) break;
                  iVar9 = UnityEngine.GameObject::get_layer(__this_05,(void *)0x0);
                  iVar13 = *(int *)puVar1;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    auVar23._0_4_ = func_0x00e97f1c();
                    auVar23._4_12_ = extraout_var_01;
                    iVar13 = *(int *)puVar1;
                  }
                  if (iVar9 != *(int *)(*(int *)(iVar13 + 0x50) + 0x40)) goto LAB_000e0e98;
                }
                UnityEngine.Vector2::Distance((void *)0x0,auVar23._0_8_,auVar23._8_8_,pvStack_50);
                if (extraout_r0 < (float)unaff_d8) {
                  unaff_d8._0_4_ = extraout_r0;
                  pCVar41 = unaff_r10;
                }
              }
            }
          }
LAB_000e0e98:
          unaff_r8 = (void *)((int)unaff_r8 + 1);
        } while( true );
      }
    }
  }
  __this_06 = (TrackingGun *)func_0x00e899f0();
  *(CMIGift **)((int)&__this_06->klass + extraout_r2_00) = unaff_r5;
  fStack_14c = 1.292077e-39;
  uStack_170 = unaff_d8;
  pvStack_168 = unaff_r8;
  pCStack_164 = unaff_r10;
  pvStack_160 = unaff_r11;
  pUStack_15c = pUVar10;
  pCStack_158 = unaff_r5;
  puStack_154 = unaff_r6;
  fStack_150 = fVar21;
  if (cRam0141cc34 == '\0') {
    uVar6 = func_0x00e8e7f8(0xc2,(int)fVar21 * 0x800);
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
    uVar6 = func_0x00e8f1d0(0x469);
    *(undefined4 *)PTR_DAT_0127d5a4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x63b);
    cRam0141cc34 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5d0 = uVar6;
  }
  UStack_1bc.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_1bc.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_1bc.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_190 = 0.0;
  fStack_17c = 0.0;
  UStack_1bc.m_Normal.y = 0.0;
  uStack_1c8._0_4_ = 0.0;
  uStack_1c8._4_4_ = 0.0;
  UStack_1d4.instanceID = 0;
  UStack_1d4.cachedPtr = (void *)0x0;
  fStack_180 = 0.0;
  UStack_1bc.m_Point.x = 0.0;
  fStack_1c0 = 0.0;
  fStack_1cc = 0.0;
  UStack_1bc.m_Normal.z = UStack_1bc.m_Point.y;
  UStack_1bc.m_FaceID = (int)UStack_1bc.m_Point.z;
  UStack_1bc.m_Distance = UStack_1bc.m_Normal.x;
  UStack_1bc.m_UV.x = UStack_1bc.m_Point.y;
  UStack_1bc.m_UV.y = UStack_1bc.m_Point.z;
  UStack_1bc.m_Collider = (UnityEngine_Collider *)UStack_1bc.m_Normal.x;
  fStack_18c = UStack_1bc.m_Point.y;
  fStack_188 = UStack_1bc.m_Point.z;
  pUStack_184 = (UnityEngine_Collider *)UStack_1bc.m_Normal.x;
  if (__this_06->player != (Player *)0x0) {
    func_0x00e97d5c(&fStack_178,4);
    pCVar41 = (CMIGift *)(*(code *)*puStack_174)(fStack_178);
    if (pCVar41 != (CMIGift *)0x1) {
      return pCVar41;
    }
    if ((__this_06->player != (Player *)0x0) &&
       (__this_07 = Player::GetSkills(__this_06->player,(void *)0x0),
       __this_07 != (PlayerSkill *)0x0)) {
      PlayerSkill::GetSkill(__this_07,0x1b,(void *)0x0);
      puVar2 = PTR_DAT_0127c980;
      iVar9 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar2;
      }
      iVar13 = *(int *)(iVar9 + 0x50);
      if (extraout_r0_00 <= 0.0) {
        pCVar41 = (CMIGift *)(iVar13 + 8);
      }
      else {
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)(*(int *)puVar2 + 0x50);
        }
        pCVar41 = (CMIGift *)(iVar13 + 0x38);
      }
      if (__this_06->attacked != false) {
        return pCVar41;
      }
      pSVar20 = pCVar41->klass;
      pPVar19 = __this_06->player;
      func_0x00e97d5c(&fStack_178,8,__this_06);
      pSVar14 = (System_String *)(*(code *)*puStack_174)(fStack_178);
      puVar1 = PTR_DAT_0127c380;
      fVar21 = extraout_s0;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        fVar21 = (float)func_0x00e97f1c();
      }
      pSVar14 = System.String::Concat((void *)0x0,pSVar20,pSVar14,(void *)0x0);
      if (pPVar19 != (Player *)0x0) {
        bVar5 = Player::AnimationPlayed(pPVar19,pSVar14,fVar21,(void *)0x3f000000);
        if (!bVar5) {
          iVar9 = *(int *)puVar2;
          pPVar19 = __this_06->player;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar2;
          }
          pSVar20 = *(System_String **)(*(int *)(iVar9 + 0x50) + 0xc);
          func_0x00e97d5c(&fStack_178,8,__this_06);
          pSVar14 = (System_String *)(*(code *)*puStack_174)(fStack_178);
          fVar21 = extraout_s0_00;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            fVar21 = (float)func_0x00e97f1c();
          }
          pSVar14 = System.String::Concat((void *)0x0,pSVar20,pSVar14,(void *)0x0);
          if (pPVar19 == (Player *)0x0) goto LAB_000e1a0e;
          bVar5 = Player::AnimationPlayed(pPVar19,pSVar14,fVar21,(void *)0x3f000000);
          if ((CMIGift *)(uint)bVar5 != (CMIGift *)0x1) {
            return (CMIGift *)(uint)bVar5;
          }
        }
        puVar2 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar7 != (GameApp *)0x0) &&
           (pUVar15 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar15 != (UserState *)0x0)) {
          UserState::UseEnegy(pUVar15,__this_06->enegyConsume,(void *)0x0);
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_06->aas,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar5) {
            if (__this_06->aas == (AlphaAnimationScript *)0x0) goto LAB_000e1a0e;
            AlphaAnimationScript::StartAnimation(__this_06->aas,(void *)0x0);
          }
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
            fStack_190 = 0.0;
          }
          else {
            _memset(&fStack_190,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
          }
          if (__this_06->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
            pUVar10 = __this_06->cameraComponent;
            ThirdPersonStandardCameraScript::get_ReticlePosition
                      ((ThirdPersonStandardCameraScript *)auStack_1dc,__this_06->gameCamera);
            iVar9 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            if (__this_06->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
              auVar24._0_8_ =
                   ThirdPersonStandardCameraScript::get_ReticlePosition
                             ((ThirdPersonStandardCameraScript *)auStack_1e4,__this_06->gameCamera);
              auVar24._8_8_ = extraout_d1;
              auVar25._4_12_ = auVar24._4_12_;
              auVar25._0_4_ = pvStack_1e0;
              uVar31 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
              uStack_1ec = 0;
              pvStack_1f0 = (void *)0x0;
              auVar26._0_8_ = FloatVectorSub(uVar31,auVar25._0_8_,2,0x20);
              auVar26._8_8_ = extraout_d1;
              uStack_1e8 = 0;
              UnityEngine.Vector3::_ctor
                        (auVar26._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y_00,z,&pvStack_1f0)
              ;
              if (pUVar10 != (UnityEngine_Camera *)0x0) {
                UnityEngine.Camera::ScreenToWorldPoint
                          ((UnityEngine_Camera *)(auStack_208 + 0xc),auVar26._0_12_,pUVar10);
                if (__this_06->cameraTransform != (UnityEngine_Transform *)0x0) {
                  UVar22 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_208,
                                      __this_06->cameraTransform);
                  b_01.y = (float)extraout_s4_01;
                  b_01.x = (float)extraout_s3_02;
                  b_01.z = extraout_s5_01;
                  UVar22 = UnityEngine.Vector3::op_Subtraction(&uStack_214,UVar22,b_01,(void *)0x0);
                  fStack_1c0 = fStack_20c;
                  uStack_1c8._0_4_ = (float)uStack_214;
                  uStack_1c8._4_4_ = uStack_214._4_4_;
                  UnityEngine.Vector3::get_normalized
                            (UVar22,&UStack_22c.m_UnityRuntimeReferenceData.cachedPtr);
                  if (__this_06->cameraTransform != (UnityEngine_Transform *)0x0) {
                    UVar22 = UnityEngine.Transform::get_position
                                       (&UStack_22c,__this_06->cameraTransform);
                    UVar22 = UnityEngine.Vector3::op_Multiply(auStack_238,UVar22,d_00,(void *)0x0);
                    b_02.y = (float)extraout_s4_02;
                    b_02.x = (float)extraout_s3_03;
                    b_02.z = extraout_s5_02;
                    auVar27._0_12_ =
                         UnityEngine.Vector3::op_Addition
                                   (&UStack_250.m_UnityRuntimeReferenceData.cachedPtr,UVar22,b_02,
                                    (void *)0x0);
                    __this_02.m_Direction.z = (float)uStack_21c;
                    __this_02.m_Direction.y =
                         (float)UStack_22c.m_UnityRuntimeReferenceData.cachedPtr;
                    __this_02.m_Origin.y = (float)UStack_250.m_UnityRuntimeReferenceData.cachedPtr;
                    __this_02.m_Origin.x = (float)&fStack_190;
                    __this_02.m_Origin.z = (float)(undefined4)uStack_240;
                    __this_02.m_Direction.x = (float)uStack_240._4_4_;
                    direction.y = (float)b_02.y;
                    direction.x = (float)extraout_s3_04;
                    direction.z = b_02.z;
                    auVar27._12_4_ = extraout_s3_04;
                    UnityEngine.Ray::_ctor(__this_02,auVar27._0_12_,direction,pvStack_218);
                    fVar34 = fStack_17c;
                    fVar33 = fStack_180;
                    pUVar12 = pUStack_184;
                    fVar21 = fStack_188;
                    puVar1 = PTR_DAT_0127cc1c;
                    iVar9 = *(int *)PTR_DAT_0127cc1c;
                    ray_00.m_Origin.y = fStack_18c;
                    ray_00.m_Origin.x = fStack_190;
                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                      auVar27._0_4_ = func_0x00e97f1c();
                      auVar27._4_12_ = extraout_var_02;
                      iVar9 = *(int *)puVar1;
                    }
                    iVar9 = *(int *)(iVar9 + 0x50);
                    uVar6 = 0x447a0000;
                    pUVar35 = &UStack_1bc;
                    uVar36 = 0;
                    pvVar16 = (void *)(1 << (*(uint *)(iVar9 + 0x24) & 0x1f) |
                                       1 << (*(uint *)(iVar9 + 8) & 0x1f) |
                                       1 << (*(uint *)(iVar9 + 0xc) & 0x1f) |
                                       1 << (*(uint *)(iVar9 + 4) & 0x1f) |
                                       1 << (*(uint *)(iVar9 + 0x10) & 0x1f) |
                                      1 << (*(uint *)(iVar9 + 0x40) & 0x1f));
                    ray_00.m_Direction.y = fVar33;
                    ray_00.m_Direction.x = (float)pUVar12;
                    ray_00.m_Direction.z = fVar34;
                    ray_00.m_Origin.z = fVar21;
                    bVar5 = UnityEngine.Physics::Raycast
                                      ((void *)0x0,ray_00,pUVar35,auVar27._0_4_,0x447a0000,pvVar16);
                    if (bVar5) {
                      __this_03.m_Normal.z = fVar33;
                      __this_03.m_Normal.y = (float)pUVar12;
                      __this_03.m_FaceID = (int)fVar34;
                      __this_03.m_Distance = (float)pUVar35;
                      __this_03.m_UV.x = (float)uVar6;
                      __this_03.m_UV.y = (float)pvVar16;
                      __this_03.m_Collider = (UnityEngine_Collider *)uVar36;
                      __this_03.m_Point.y = (float)&UStack_1bc;
                      __this_03.m_Point.x = (float)&UStack_250;
                      __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
                      __this_03.m_Normal.x =
                           (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
                      UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffd48);
                    }
                    else {
                      if (__this_06->cameraTransform == (UnityEngine_Transform *)0x0)
                      goto LAB_000e1a0e;
                      UnityEngine.Transform::TransformPoint
                                ((UnityEngine_Transform *)(auStack_268 + 0xc),auVar27._0_4_,
                                 auVar27._4_4_,auVar27._8_4_,__this_06->cameraTransform);
                      UStack_250.m_UnityRuntimeReferenceData.instanceID = (int)fStack_254;
                      UStack_250._0_8_ = auStack_268._12_8_;
                    }
                    (__this_06->aimTarget).z =
                         (float)UStack_250.m_UnityRuntimeReferenceData.instanceID;
                    (__this_06->aimTarget).x = (float)UStack_250.klass;
                    (__this_06->aimTarget).y = (float)UStack_250.monitor;
                    if (__this_06->gunfire != (UnityEngine_Transform *)0x0) {
                      UVar22 = UnityEngine.Transform::get_position
                                         ((UnityEngine_Transform *)auStack_268,__this_06->gunfire);
                      b_03.y = (float)extraout_s4_03;
                      b_03.x = (float)extraout_s3_05;
                      b_03.z = extraout_s5_03;
                      UVar22 = UnityEngine.Vector3::op_Subtraction
                                         (&UStack_274,UVar22,b_03,(void *)0x0);
                      fStack_1cc = fStack_26c;
                      UStack_1d4 = UStack_274;
                      UnityEngine.Vector3::get_normalized
                                (UVar22,&UStack_28c.m_UnityRuntimeReferenceData.cachedPtr);
                      pUVar17 = UnityEngine.Resources::Load
                                          ((void *)0x0,*(System_String **)PTR_DAT_0127d5a4,
                                           (void *)0x0);
                      pUVar18 = (UnityEngine_Object *)0x0;
                      if ((pUVar17 != (UnityEngine_Object *)0x0) &&
                         (pUVar17->klass == *(void **)PTR_DAT_0127c750)) {
                        pUVar18 = pUVar17;
                      }
                      if (__this_06->gunfire != (UnityEngine_Transform *)0x0) {
                        UVar22 = UnityEngine.Transform::get_position(&UStack_28c,__this_06->gunfire)
                        ;
                        UVar28 = UnityEngine.Quaternion::LookRotation
                                           (&UStack_2a8.m_UnityRuntimeReferenceData.cachedPtr,UVar22
                                            ,(void *)0x0);
                        rotation.x = UVar28.w;
                        rotation.y = (float)extraout_s4_04;
                        rotation.w = (float)extraout_s6;
                        rotation.z = (float)extraout_s5_04;
                        pUVar18 = UnityEngine.Object::Instantiate
                                            ((void *)0x0,pUVar18,UVar28._0_12_,rotation,
                                             UStack_28c.klass);
                        if ((((pUVar18 != (UnityEngine_Object *)0x0) &&
                             (pUVar18->klass == *(void **)PTR_DAT_0127c750)) &&
                            (pUVar18 != (UnityEngine_Object *)0x0)) &&
                           (__this_08 = (ProjectileScript *)
                                        UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                  ((UnityEngine_GameObject *)pUVar18,
                                                   *(void **)PTR_DAT_0127d25c),
                           __this_08 != (ProjectileScript *)0x0)) {
                          (__this_08->dir).x =
                               (float)UStack_28c.m_UnityRuntimeReferenceData.cachedPtr;
                          (__this_08->dir).y = fStack_27c;
                          (__this_08->dir).z = fStack_278;
                          __this_08->flySpeed = __this_06->rocketFlySpeed;
                          __this_08->explodeRadius = __this_06->bombRange;
                          __this_08->hitForce = __this_06->hitForce;
                          __this_08->life = __this_06->life;
                          auVar29._4_12_ = UVar28._4_12_;
                          auVar29._0_4_ = __this_06->damage;
                          uVar31 = FPToFixed(auVar29._0_8_,0,0,3,0x20);
                          __this_08->damage = (int)uVar31;
                          ProjectileScript::set_GunType(__this_08,0x13,(void *)0x0);
                          fVar21 = (__this_06->aimTarget).x;
                          fVar33 = (__this_06->aimTarget).y;
                          (__this_08->targetPos).z = (__this_06->aimTarget).z;
                          (__this_08->targetPos).x = fVar21;
                          (__this_08->targetPos).y = fVar33;
                          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar7 != (GameApp *)0x0) &&
                             (pUVar15 = GameApp::GetUserState(pGVar7,(void *)0x0),
                             pUVar15 != (UserState *)0x0)) {
                            iVar9 = UserState::GetWeaponBagIndex
                                              (pUVar15,(Weapon *)__this_06,(void *)0x0);
                            __this_08->bagIndex = (byte)iVar9;
                            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar7 != (GameApp *)0x0) &&
                               (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0),
                               pGVar8 != (GameMode *)0x0)) {
                              bVar5 = GameMode::IsVSMode(pGVar8,(void *)0x0);
                              if (bVar5) {
                                pPVar19 = GetNearestAimPlayer(__this_06,method_02);
                                __this_08->trackingPlayer = pPVar19;
                                if (pPVar19 == (Player *)0x0) {
                                  pCVar41 = GetNearestAimGift((TrackingGun *)0x0,method_03);
                                  __this_08->trackingGift = pCVar41;
                                  if (pCVar41 != (CMIGift *)0x0) {
                                    CMIGift::GetId(pCVar41,(void *)0x0);
                                  }
                                }
                                else {
                                  Player::GetUserID(pPVar19,(void *)0x0);
                                }
                              }
                              else {
                                __this_09 = GetNearestAimEnemy(__this_06,method_02);
                                __this_08->trackingEnemy = __this_09;
                                if (__this_09 != (Enemy *)0x0) {
                                  Enemy::get_EnemyID(__this_09,(void *)0x0);
                                }
                              }
                              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar7 != (GameApp *)0x0) &&
                                 (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0),
                                 pGVar8 != (GameMode *)0x0)) {
                                bVar5 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
                                if (bVar5) {
                                  if (__this_06->gunfire == (UnityEngine_Transform *)0x0)
                                  goto LAB_000e1a0e;
                                  UnityEngine.Transform::get_position
                                            (&UStack_2a8,__this_06->gunfire);
                                  __this_10 = (PlayerFireRocketRequest *)
                                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                  auVar30._4_12_ = extraout_var_03;
                                  auVar30._0_4_ = extraout_s0_01;
                                  dir.x = extraout_var_03._8_4_;
                                  dir.y = (float)extraout_s4_05;
                                  dir.z = extraout_s5_05;
                                  PlayerFireRocketRequest::_ctor
                                            (__this_10,0x13,auVar30._0_12_,dir,(int)UStack_2a8.klass
                                             ,UStack_2a8.monitor);
                                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if ((pGVar7 == (GameApp *)0x0) ||
                                     (__this_11 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                                     __this_11 == (NetworkManager *)0x0)) goto LAB_000e1a0e;
                                  NetworkManager::SendRequest(__this_11,__this_10,(void *)0x0);
                                }
                                __this_12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                                if (__this_12 != (AudioManager *)0x0) {
                                  AudioManager::PlaySound
                                            (__this_12,*(System_String **)PTR_DAT_0127d5d0,
                                             (void *)0x0);
                                  __this_06->attacked = true;
                                  return (CMIGift *)0x1;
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
LAB_000e1a0e:
  __this_13 = (Weapon *)func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_13->lastAttackTime = extraout_r0_01;
  Weapon::SetLastAttackTimeShared(__this_13,method_04);
  __this_13->attacked = false;
  return extraout_r0_02;
}



// void TrackingGun__Loop (TrackingGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xdd1cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGun::Loop(TrackingGun *__this,float deltaTime,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  PlayerSkill *__this_02;
  float extraout_r0;
  undefined4 *puVar6;
  System_String *pSVar7;
  GameApp *pGVar8;
  UserState *pUVar9;
  void *method_00;
  UnityEngine_Object *pUVar10;
  UnityEngine_Object *pUVar11;
  ProjectileScript *__this_03;
  GameMode *pGVar12;
  Enemy *__this_04;
  CMIGift *__this_05;
  PlayerFireRocketRequest *__this_06;
  NetworkManager *__this_07;
  AudioManager *__this_08;
  Weapon *__this_09;
  float extraout_r0_00;
  int iVar13;
  void *method_01;
  void *method_02;
  void *method_03;
  uint extraout_r3;
  Player *pPVar14;
  UnityEngine_Camera *method_04;
  System_String *pSVar15;
  float extraout_s0;
  float fVar16;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector3 UVar17;
  undefined8 extraout_d1;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar21 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar22;
  undefined1 auVar23 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar24 [16];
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
  undefined8 uVar25;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Collider *pUVar26;
  float fVar27;
  float fVar28;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar29;
  void *in_stack_fffffe90;
  UnityEngine_Transform UStack_160;
  UnityEngine_Transform UStack_144;
  float fStack_134;
  float fStack_130;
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
  undefined1 auStack_94 [8];
  UnityEngine_ReferenceData UStack_8c;
  float fStack_84;
  undefined8 uStack_80;
  float fStack_78;
  UnityEngine_RaycastHit UStack_74;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  UnityEngine_Collider *pUStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 *puStack_2c;
  
  if (cRam0141cc34 == '\0') {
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
    uVar4 = func_0x00e8f1d0(0x469);
    *(undefined4 *)PTR_DAT_0127d5a4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x63b);
    cRam0141cc34 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5d0 = uVar4;
  }
  UStack_74.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_74.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_74.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_48 = 0.0;
  fStack_34 = 0.0;
  UStack_74.m_Normal.y = 0.0;
  uStack_80._0_4_ = 0.0;
  uStack_80._4_4_ = 0.0;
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
  pUStack_3c = (UnityEngine_Collider *)UStack_74.m_Normal.x;
  if (__this->player != (Player *)0x0) {
    func_0x00e97d5c(&fStack_30,4);
    iVar5 = (*(code *)*puStack_2c)(fStack_30);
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
      iVar13 = *(int *)(iVar5 + 0x50);
      if (extraout_r0 <= 0.0) {
        puVar6 = (undefined4 *)(iVar13 + 8);
      }
      else {
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)(*(int *)puVar2 + 0x50);
        }
        puVar6 = (undefined4 *)(iVar13 + 0x38);
      }
      if (__this->attacked != false) {
        return;
      }
      pSVar15 = (System_String *)*puVar6;
      pPVar14 = __this->player;
      func_0x00e97d5c(&fStack_30,8,__this);
      pSVar7 = (System_String *)(*(code *)*puStack_2c)(fStack_30);
      puVar1 = PTR_DAT_0127c380;
      fVar16 = extraout_s0;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        fVar16 = (float)func_0x00e97f1c();
      }
      pSVar7 = System.String::Concat((void *)0x0,pSVar15,pSVar7,(void *)0x0);
      if (pPVar14 != (Player *)0x0) {
        bVar3 = Player::AnimationPlayed(pPVar14,pSVar7,fVar16,(void *)0x3f000000);
        if (!bVar3) {
          iVar5 = *(int *)puVar2;
          pPVar14 = __this->player;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar2;
          }
          pSVar15 = *(System_String **)(*(int *)(iVar5 + 0x50) + 0xc);
          func_0x00e97d5c(&fStack_30,8,__this);
          pSVar7 = (System_String *)(*(code *)*puStack_2c)(fStack_30);
          fVar16 = extraout_s0_00;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            fVar16 = (float)func_0x00e97f1c();
          }
          pSVar7 = System.String::Concat((void *)0x0,pSVar15,pSVar7,(void *)0x0);
          if (pPVar14 == (Player *)0x0) goto LAB_000e1a0e;
          bVar3 = Player::AnimationPlayed(pPVar14,pSVar7,fVar16,(void *)0x3f000000);
          if (!bVar3) {
            return;
          }
        }
        puVar2 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar8 != (GameApp *)0x0) &&
           (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 != (UserState *)0x0)) {
          UserState::UseEnegy(pUVar9,__this->enegyConsume,(void *)0x0);
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this->aas,(UnityEngine_Object *)0x0
                             ,(void *)0x0);
          if (bVar3) {
            if (__this->aas == (AlphaAnimationScript *)0x0) goto LAB_000e1a0e;
            AlphaAnimationScript::StartAnimation(__this->aas,(void *)0x0);
          }
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
            fStack_48 = 0.0;
          }
          else {
            _memset(&fStack_48,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
          }
          if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
            method_04 = __this->cameraComponent;
            ThirdPersonStandardCameraScript::get_ReticlePosition
                      ((ThirdPersonStandardCameraScript *)auStack_94,__this->gameCamera);
            iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
              auVar18._0_8_ =
                   ThirdPersonStandardCameraScript::get_ReticlePosition
                             ((ThirdPersonStandardCameraScript *)auStack_9c,__this->gameCamera);
              auVar18._8_8_ = extraout_d1;
              auVar19._4_12_ = auVar18._4_12_;
              auVar19._0_4_ = pvStack_98;
              uVar25 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              uStack_a4 = 0;
              pvStack_a8 = (void *)0x0;
              auVar20._0_8_ = FloatVectorSub(uVar25,auVar19._0_8_,2,0x20);
              auVar20._8_8_ = extraout_d1;
              uStack_a0 = 0;
              UnityEngine.Vector3::_ctor
                        (auVar20._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_a8);
              if (method_04 != (UnityEngine_Camera *)0x0) {
                UnityEngine.Camera::ScreenToWorldPoint
                          ((UnityEngine_Camera *)(auStack_c0 + 0xc),auVar20._0_12_,method_04);
                if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                  UVar17 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_c0,__this->cameraTransform);
                  b.y = (float)extraout_s4;
                  b.x = (float)extraout_s3;
                  b.z = extraout_s5;
                  UVar17 = UnityEngine.Vector3::op_Subtraction(&uStack_cc,UVar17,b,(void *)0x0);
                  fStack_78 = fStack_c4;
                  uStack_80._0_4_ = (float)uStack_cc;
                  uStack_80._4_4_ = uStack_cc._4_4_;
                  UnityEngine.Vector3::get_normalized
                            (UVar17,&UStack_e4.m_UnityRuntimeReferenceData.cachedPtr);
                  if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                    UVar17 = UnityEngine.Transform::get_position(&UStack_e4,__this->cameraTransform)
                    ;
                    UVar17 = UnityEngine.Vector3::op_Multiply(auStack_f0,UVar17,d,(void *)0x0);
                    b_00.y = (float)extraout_s4_00;
                    b_00.x = (float)extraout_s3_00;
                    b_00.z = extraout_s5_00;
                    auVar21._0_12_ =
                         UnityEngine.Vector3::op_Addition
                                   (&UStack_108.m_UnityRuntimeReferenceData.cachedPtr,UVar17,b_00,
                                    (void *)0x0);
                    __this_00.m_Direction.z = (float)uStack_d4;
                    __this_00.m_Direction.y = (float)UStack_e4.m_UnityRuntimeReferenceData.cachedPtr
                    ;
                    __this_00.m_Origin.y = (float)UStack_108.m_UnityRuntimeReferenceData.cachedPtr;
                    __this_00.m_Origin.x = (float)&fStack_48;
                    __this_00.m_Origin.z = (float)(undefined4)uStack_f8;
                    __this_00.m_Direction.x = (float)uStack_f8._4_4_;
                    UVar17.y = (float)b_00.y;
                    UVar17.x = (float)extraout_s3_01;
                    UVar17.z = b_00.z;
                    auVar21._12_4_ = extraout_s3_01;
                    UnityEngine.Ray::_ctor(__this_00,auVar21._0_12_,UVar17,pvStack_d0);
                    fVar28 = fStack_34;
                    fVar27 = fStack_38;
                    pUVar26 = pUStack_3c;
                    fVar16 = fStack_40;
                    puVar1 = PTR_DAT_0127cc1c;
                    iVar5 = *(int *)PTR_DAT_0127cc1c;
                    ray.m_Origin.y = fStack_44;
                    ray.m_Origin.x = fStack_48;
                    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                      auVar21._0_4_ = func_0x00e97f1c();
                      auVar21._4_12_ = extraout_var;
                      iVar5 = *(int *)puVar1;
                    }
                    iVar5 = *(int *)(iVar5 + 0x50);
                    uVar4 = 0x447a0000;
                    hitInfo = &UStack_74;
                    uVar29 = 0;
                    method_00 = (void *)(1 << (*(uint *)(iVar5 + 0x24) & 0x1f) |
                                         1 << (*(uint *)(iVar5 + 8) & 0x1f) |
                                         1 << (*(uint *)(iVar5 + 0xc) & 0x1f) |
                                         1 << (*(uint *)(iVar5 + 4) & 0x1f) |
                                         1 << (*(uint *)(iVar5 + 0x10) & 0x1f) |
                                        1 << (*(uint *)(iVar5 + 0x40) & 0x1f));
                    ray.m_Direction.y = fVar27;
                    ray.m_Direction.x = (float)pUVar26;
                    ray.m_Direction.z = fVar28;
                    ray.m_Origin.z = fVar16;
                    bVar3 = UnityEngine.Physics::Raycast
                                      ((void *)0x0,ray,hitInfo,auVar21._0_4_,0x447a0000,method_00);
                    if (bVar3) {
                      __this_01.m_Normal.z = fVar27;
                      __this_01.m_Normal.y = (float)pUVar26;
                      __this_01.m_FaceID = (int)fVar28;
                      __this_01.m_Distance = (float)hitInfo;
                      __this_01.m_UV.x = (float)uVar4;
                      __this_01.m_UV.y = (float)method_00;
                      __this_01.m_Collider = (UnityEngine_Collider *)uVar29;
                      __this_01.m_Point.y = (float)&UStack_74;
                      __this_01.m_Point.x = (float)&UStack_108;
                      __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                      __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                      UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe90);
                    }
                    else {
                      if (__this->cameraTransform == (UnityEngine_Transform *)0x0)
                      goto LAB_000e1a0e;
                      UnityEngine.Transform::TransformPoint
                                ((UnityEngine_Transform *)(auStack_120 + 0xc),auVar21._0_4_,
                                 auVar21._4_4_,auVar21._8_4_,__this->cameraTransform);
                      UStack_108.m_UnityRuntimeReferenceData.instanceID = (int)fStack_10c;
                      UStack_108._0_8_ = auStack_120._12_8_;
                    }
                    (__this->aimTarget).z = (float)UStack_108.m_UnityRuntimeReferenceData.instanceID
                    ;
                    (__this->aimTarget).x = (float)UStack_108.klass;
                    (__this->aimTarget).y = (float)UStack_108.monitor;
                    if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                      UVar17 = UnityEngine.Transform::get_position
                                         ((UnityEngine_Transform *)auStack_120,__this->gunfire);
                      b_01.y = (float)extraout_s4_01;
                      b_01.x = (float)extraout_s3_02;
                      b_01.z = extraout_s5_01;
                      UVar17 = UnityEngine.Vector3::op_Subtraction
                                         (&UStack_12c,UVar17,b_01,(void *)0x0);
                      fStack_84 = fStack_124;
                      UStack_8c = UStack_12c;
                      UnityEngine.Vector3::get_normalized
                                (UVar17,&UStack_144.m_UnityRuntimeReferenceData.cachedPtr);
                      pUVar10 = UnityEngine.Resources::Load
                                          ((void *)0x0,*(System_String **)PTR_DAT_0127d5a4,
                                           (void *)0x0);
                      pUVar11 = (UnityEngine_Object *)0x0;
                      if ((pUVar10 != (UnityEngine_Object *)0x0) &&
                         (pUVar10->klass == *(void **)PTR_DAT_0127c750)) {
                        pUVar11 = pUVar10;
                      }
                      if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                        UVar17 = UnityEngine.Transform::get_position(&UStack_144,__this->gunfire);
                        UVar22 = UnityEngine.Quaternion::LookRotation
                                           (&UStack_160.m_UnityRuntimeReferenceData.cachedPtr,UVar17
                                            ,(void *)0x0);
                        rotation.x = UVar22.w;
                        rotation.y = (float)extraout_s4_02;
                        rotation.w = (float)extraout_s6;
                        rotation.z = (float)extraout_s5_02;
                        pUVar11 = UnityEngine.Object::Instantiate
                                            ((void *)0x0,pUVar11,UVar22._0_12_,rotation,
                                             UStack_144.klass);
                        if ((((pUVar11 != (UnityEngine_Object *)0x0) &&
                             (pUVar11->klass == *(void **)PTR_DAT_0127c750)) &&
                            (pUVar11 != (UnityEngine_Object *)0x0)) &&
                           (__this_03 = (ProjectileScript *)
                                        UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                  ((UnityEngine_GameObject *)pUVar11,
                                                   *(void **)PTR_DAT_0127d25c),
                           __this_03 != (ProjectileScript *)0x0)) {
                          (__this_03->dir).x =
                               (float)UStack_144.m_UnityRuntimeReferenceData.cachedPtr;
                          (__this_03->dir).y = fStack_134;
                          (__this_03->dir).z = fStack_130;
                          __this_03->flySpeed = __this->rocketFlySpeed;
                          __this_03->explodeRadius = __this->bombRange;
                          __this_03->hitForce = __this->hitForce;
                          __this_03->life = __this->life;
                          auVar23._4_12_ = UVar22._4_12_;
                          auVar23._0_4_ = __this->damage;
                          uVar25 = FPToFixed(auVar23._0_8_,0,0,3,0x20);
                          __this_03->damage = (int)uVar25;
                          ProjectileScript::set_GunType(__this_03,0x13,(void *)0x0);
                          fVar16 = (__this->aimTarget).x;
                          fVar27 = (__this->aimTarget).y;
                          (__this_03->targetPos).z = (__this->aimTarget).z;
                          (__this_03->targetPos).x = fVar16;
                          (__this_03->targetPos).y = fVar27;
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
                            __this_03->bagIndex = (byte)iVar5;
                            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar8 != (GameApp *)0x0) &&
                               (pGVar12 = GameApp::GetGameMode(pGVar8,(void *)0x0),
                               pGVar12 != (GameMode *)0x0)) {
                              bVar3 = GameMode::IsVSMode(pGVar12,(void *)0x0);
                              if (bVar3) {
                                pPVar14 = GetNearestAimPlayer(__this,method_01);
                                __this_03->trackingPlayer = pPVar14;
                                if (pPVar14 == (Player *)0x0) {
                                  __this_05 = GetNearestAimGift((TrackingGun *)0x0,method_02);
                                  __this_03->trackingGift = __this_05;
                                  if (__this_05 != (CMIGift *)0x0) {
                                    CMIGift::GetId(__this_05,(void *)0x0);
                                  }
                                }
                                else {
                                  Player::GetUserID(pPVar14,(void *)0x0);
                                }
                              }
                              else {
                                __this_04 = GetNearestAimEnemy(__this,method_01);
                                __this_03->trackingEnemy = __this_04;
                                if (__this_04 != (Enemy *)0x0) {
                                  Enemy::get_EnemyID(__this_04,(void *)0x0);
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
                                if (bVar3) {
                                  if (__this->gunfire == (UnityEngine_Transform *)0x0)
                                  goto LAB_000e1a0e;
                                  UnityEngine.Transform::get_position(&UStack_160,__this->gunfire);
                                  __this_06 = (PlayerFireRocketRequest *)
                                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                  auVar24._4_12_ = extraout_var_00;
                                  auVar24._0_4_ = extraout_s0_01;
                                  dir.x = extraout_var_00._8_4_;
                                  dir.y = (float)extraout_s4_03;
                                  dir.z = extraout_s5_03;
                                  PlayerFireRocketRequest::_ctor
                                            (__this_06,0x13,auVar24._0_12_,dir,(int)UStack_160.klass
                                             ,UStack_160.monitor);
                                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if ((pGVar8 == (GameApp *)0x0) ||
                                     (__this_07 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
                                     __this_07 == (NetworkManager *)0x0)) goto LAB_000e1a0e;
                                  NetworkManager::SendRequest(__this_07,__this_06,(void *)0x0);
                                }
                                __this_08 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                                if (__this_08 != (AudioManager *)0x0) {
                                  AudioManager::PlaySound
                                            (__this_08,*(System_String **)PTR_DAT_0127d5d0,
                                             (void *)0x0);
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
        }
      }
    }
  }
LAB_000e1a0e:
  __this_09 = (Weapon *)func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_09->lastAttackTime = extraout_r0_00;
  Weapon::SetLastAttackTimeShared(__this_09,method_03);
  __this_09->attacked = false;
  return;
}



// void TrackingGun__Attack (TrackingGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xdda14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGun::Attack(TrackingGun *__this,float deltaTime,void *method)

{
  float extraout_r0;
  void *method_00;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  Weapon::SetLastAttackTimeShared((Weapon *)__this,method_00);
  __this->attacked = false;
  return;
}



// void TrackingGun__StopFire (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0xdda30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGun::StopFire(TrackingGun *__this,void *method)

{
  return;
}



