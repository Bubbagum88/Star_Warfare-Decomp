// PingPongLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PingPongLauncher___ctor (PingPongLauncher_o* __this, const MethodInfo* method);
// RVA 0xbfb28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PingPongLauncher::_ctor(PingPongLauncher *__this,void *method)

{
  undefined4 uVar1;
  Timer *__this_00;
  
  __this->rocketFlySpeed = 12.0;
  if (cRam0141cc3c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda,0);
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



// int32_t PingPongLauncher__GetWeaponType (PingPongLauncher_o* __this, const MethodInfo* method);
// RVA 0xbfb38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PingPongLauncher::GetWeaponType(PingPongLauncher *__this,void *method)

{
  return 0x14;
}



// System_String_o* PingPongLauncher__GetAnimationSuffix (PingPongLauncher_o* __this, const MethodInfo* method);
// RVA 0xbfb3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * PingPongLauncher::GetAnimationSuffix(PingPongLauncher *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141ca80 == '\x01') {
    return *(System_String **)PTR_DAT_0127d05c;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x167);
  *(System_String **)PTR_DAT_0127d05c = pSVar1;
  cRam0141ca80 = 1;
  return pSVar1;
}



// System_String_o* PingPongLauncher__GetAnimationSuffixAlter (PingPongLauncher_o* __this, const MethodInfo* method);
// RVA 0xbfb7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * PingPongLauncher::GetAnimationSuffixAlter(PingPongLauncher *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141ca84 == '\x01') {
    return *(System_String **)PTR_DAT_0127d054;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x165);
  *(System_String **)PTR_DAT_0127d054 = pSVar1;
  cRam0141ca84 = 1;
  return pSVar1;
}



// bool PingPongLauncher__IsTypeOfLoopShootingWeapon (PingPongLauncher_o* __this, const MethodInfo* method);
// RVA 0xbfbbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PingPongLauncher::IsTypeOfLoopShootingWeapon(PingPongLauncher *__this,void *method)

{
  return false;
}



// void PingPongLauncher__CreateTrajectory (PingPongLauncher_o* __this, const MethodInfo* method);
// RVA 0xbfbc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PingPongLauncher::CreateTrajectory(PingPongLauncher *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  AudioManager *__this_00;
  System_String *name;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_Object *pUVar5;
  Weapon *__this_01;
  UnityEngine_GameObject *unaff_r10;
  float extraout_s0;
  float extraout_s0_00;
  float speed;
  UnityEngine_Vector3 pos;
  UnityEngine_Quaternion UVar6;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_4c [16];
  undefined1 auStack_3c [24];
  void *pvStack_24;
  
  if (cRam0141ca88 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8f1d0(0x625);
    *(undefined4 *)PTR_DAT_0127d4e8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x626);
    cRam0141ca88 = '\x01';
    *(undefined4 *)PTR_DAT_0127d4ec = uVar1;
  }
  Weapon::CreateTrajectory((Weapon *)__this,(void *)0x0);
  pvVar2 = (void *)UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pvStack_24 = pvVar2;
  pvVar2 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pvStack_24);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d4e8,pvVar2,(void *)0x0);
  if ((__this->player == (Player *)0x0) ||
     (pUVar3 = Player::GetTransform(__this->player,(void *)0x0),
     pUVar3 == (UnityEngine_Transform *)0x0)) {
LAB_000c3d94:
    func_0x00e899f0();
  }
  else {
    pos = UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_3c + 0xc),pUVar3);
    if (__this_00 == (AudioManager *)0x0) goto LAB_000c3d94;
    AudioManager::PlaySoundAt(__this_00,name,pos,(void *)auStack_3c._12_4_);
    pUVar4 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d4ec,(void *)0x0);
    pUVar5 = (UnityEngine_Object *)0x0;
    if (pUVar4 != (UnityEngine_Object *)0x0) {
      if (pUVar4->klass != *(void **)PTR_DAT_0127c750) {
        pUVar4 = (UnityEngine_Object *)0x0;
      }
      pUVar5 = pUVar4;
    }
    if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c3d94;
    unaff_r10 = (UnityEngine_GameObject *)0x0;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_3c,__this->gunfire);
    UVar6 = UnityEngine.Quaternion::get_identity(auStack_4c,(void *)0x0);
    rotation.x = UVar6.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar5 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar5,UVar6._0_12_,rotation,(void *)auStack_3c._0_4_);
    if (pUVar5 != (UnityEngine_Object *)0x0) {
      if (pUVar5->klass == *(void **)PTR_DAT_0127c750) {
        __this->gunfireObj = (UnityEngine_GameObject *)pUVar5;
        if (pUVar5 == (UnityEngine_Object *)0x0) goto LAB_000c3d9c;
        pUVar3 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar5,(void *)0x0)
        ;
        if (pUVar3 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_parent(pUVar3,__this->gunfire,(void *)0x0);
          return;
        }
        goto LAB_000c3d94;
      }
    }
  }
  __this->gunfireObj = unaff_r10;
LAB_000c3d9c:
  __this_01 = (Weapon *)func_0x00e899f0();
  speed = extraout_s0;
  if (cRam0141ca8c == '\0') {
    uVar1 = func_0x00e8f1d0(0x5fd);
    *(undefined4 *)PTR_DAT_0127d448 = uVar1;
    cRam0141ca8c = '\x01';
    speed = extraout_s0_00;
  }
  Weapon::GunOn(__this_01,(void *)0x0);
  Weapon::SetWeaponShootSpeed(__this_01,speed,(void *)0x3fb33333);
  __this_01-><ExplodeSoundName>k__BackingField = *(void **)PTR_DAT_0127d448;
  return;
}



// void PingPongLauncher__GunOn (PingPongLauncher_o* __this, const MethodInfo* method);
// RVA 0xbfda0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PingPongLauncher::GunOn(PingPongLauncher *__this,void *method)

{
  undefined4 uVar1;
  float speed;
  
  if (cRam0141ca8c == '\0') {
    uVar1 = func_0x00e8f1d0(0x5fd);
    *(undefined4 *)PTR_DAT_0127d448 = uVar1;
    cRam0141ca8c = '\x01';
  }
  Weapon::GunOn((Weapon *)__this,(void *)0x0);
  Weapon::SetWeaponShootSpeed((Weapon *)__this,speed,(void *)0x3fb33333);
  __this-><ExplodeSoundName>k__BackingField = *(void **)PTR_DAT_0127d448;
  return;
}



// void PingPongLauncher__Init (PingPongLauncher_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xbfe00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PingPongLauncher::Init(PingPongLauncher *__this,Player *player,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  GameWorld *pGVar5;
  UnityEngine_Camera *pUVar6;
  ThirdPersonStandardCameraScript *__this_00;
  UnityEngine_Transform *pUVar7;
  UnityEngine_AudioSource *x;
  Weapon *__this_01;
  PlayerSkill *pPVar8;
  undefined4 extraout_r0;
  int iVar9;
  UserState *__this_02;
  int iVar10;
  WeaponUpgrade *extraout_r0_00;
  TeamSkill *pTVar11;
  GameMode *__this_03;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  undefined4 extraout_r0_05;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  WeaponUpgrade *pWVar12;
  int iVar13;
  float extraout_s0;
  float fVar14;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  undefined4 extraout_s1_28;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  undefined4 extraout_s1_31;
  undefined4 extraout_s1_32;
  void *pvVar15;
  undefined4 uVar16;
  longlong unaff_d8;
  uint uVar17;
  undefined8 uVar18;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  longlong lStack_58;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141cc58 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd,player,0);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar3;
    uVar3 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar3;
    cRam0141cc58 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 != (GameApp *)0x0) {
    pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
    __this->gameWorld = pGVar5;
    pUVar6 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if (pUVar6 != (UnityEngine_Camera *)0x0) {
      __this_00 = (ThirdPersonStandardCameraScript *)
                  UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)pUVar6,*(void **)PTR_DAT_0127ca88);
      __this->gameCamera = __this_00;
      if (__this_00 != (ThirdPersonStandardCameraScript *)0x0) {
        pUVar6 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this_00,(void *)0x0);
        __this->cameraComponent = pUVar6;
        if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          pUVar7 = ThirdPersonStandardCameraScript::get_CameraTransform
                             (__this->gameCamera,(void *)0x0);
          __this->cameraTransform = pUVar7;
          __this->player = player;
          __this->hitForce = 0.0;
          if (player != (Player *)0x0) {
            pUVar7 = Player::GetTransform(player,(void *)0x0);
            puVar1 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pUVar7 != (UnityEngine_Transform *)0x0) {
              pUVar7 = UnityEngine.Transform::Find
                                 (pUVar7,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                                  (void *)0x0);
              __this->weaponBoneTrans = pUVar7;
              Weapon::CreateGun((Weapon *)__this,method_00);
              if ((__this->gun != (UnityEngine_GameObject *)0x0) &&
                 (pUVar7 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0),
                 pUVar7 != (UnityEngine_Transform *)0x0)) {
                UnityEngine.Transform::set_parent(pUVar7,__this->weaponBoneTrans,(void *)0x0);
                if (__this->gun != (UnityEngine_GameObject *)0x0) {
                  x = UnityEngine.GameObject::get_audio(__this->gun,(void *)0x0);
                  __this->shootAudio = x;
                  bVar2 = UnityEngine.Object::op_Equality
                                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                                     (void *)0x0);
                  pUVar7 = WeaponResourceConfig::GetWeaponGunFire
                                     ((void *)(uint)bVar2,__this->gun,__this->gunID,method_01);
                  __this->gunfire = pUVar7;
                  func_0x00e97d5c(&uStack_1c,0x1c,__this);
                  (*(code *)*puStack_18)(uStack_1c);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  __this_01 = (Weapon *)uVar18;
  Weapon::DamageBoothByArmor(__this_01,(void *)((ulonglong)uVar18 >> 0x20));
  if (__this_01->player != (Player *)0x0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this_01->damage);
    pPVar8 = Player::GetSkills(__this_01->player,(void *)0x0);
    if (pPVar8 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar8,0xe,(void *)0x0);
      uVar18 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar18 = FloatVectorMult(unaff_d8,uVar18,2,0x20);
      __this_01->damage = (float)uVar18;
      return;
    }
  }
  iVar9 = func_0x00e899f0();
  pWVar12 = (WeaponUpgrade *)0x141cc5c;
  lStack_58 = unaff_d8;
  if (cRam0141cc5c == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar3;
    cRam0141cc5c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) goto LAB_000d272e;
  __this_02 = GameApp::GetUserState(pGVar4,(void *)0x0);
  if (__this_02 == (UserState *)0x0) goto LAB_000d272e;
  pWVar12 = UserState::GetWeaponUpgrade(__this_02,(void *)0x0);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(iVar9 + 0x84));
  *(undefined4 *)(iVar9 + 0x80) = *(undefined4 *)(iVar9 + 0x84);
  *(undefined4 *)(iVar9 + 0x88) = *(undefined4 *)(iVar9 + 0x8c);
  *(undefined4 *)(iVar9 + 0x60) = *(undefined4 *)(iVar9 + 0x94);
  *(undefined4 *)(iVar9 + 0x98) = *(undefined4 *)(iVar9 + 0x9c);
  if (*(char *)(iVar9 + 0xc2) != '\0') {
    if (pWVar12 == (WeaponUpgrade *)0x0) goto LAB_000d272e;
    iVar13 = 0;
    pvVar15 = extraout_r2;
    do {
      iVar10 = WeaponUpgrade::GetDamage(pWVar12,iVar13,pvVar15);
      uVar18 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      iVar13 = iVar13 + 1;
      uVar18 = FloatVectorMult(uVar18,CONCAT44(extraout_s1,*(undefined4 *)(iVar9 + 0x84)),2,0x20);
      unaff_d8 = FloatVectorAdd(unaff_d8,CONCAT44((int)((ulonglong)uVar18 >> 0x20),
                                                  (float)uVar18 / 100.0),2);
      *(int *)(iVar9 + 0x80) = (int)unaff_d8;
      pvVar15 = extraout_r2_00;
    } while (iVar13 < (int)(uint)*(byte *)(iVar9 + 0xc2));
  }
  if (*(Player **)(iVar9 + 0x40) == (Player *)0x0) goto LAB_000d272e;
  pPVar8 = Player::GetSkills(*(Player **)(iVar9 + 0x40),(void *)0x0);
  if (pPVar8 == (PlayerSkill *)0x0) goto LAB_000d272e;
  PlayerSkill::GetSkill(pPVar8,1,(void *)0x0);
  pWVar12 = extraout_r0_00;
  if (*(GameWorld **)(iVar9 + 0x3c) == (GameWorld *)0x0) goto LAB_000d272e;
  pTVar11 = GameWorld::get_TeamSkills(*(GameWorld **)(iVar9 + 0x3c),(void *)0x0);
  if (pTVar11 == (TeamSkill *)0x0) goto LAB_000d272e;
  uVar18 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
  uVar18 = FloatVectorAdd(uVar18,CONCAT44(extraout_s1_00,pTVar11->teamAttackBooth),2);
  uVar18 = FloatVectorMult(unaff_d8,uVar18,2,0x20);
  *(int *)(iVar9 + 0x80) = (int)uVar18;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c((int)uVar18);
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) goto LAB_000d272e;
  __this_03 = GameApp::GetGameMode(pGVar4,(void *)0x0);
  if (__this_03 == (GameMode *)0x0) goto LAB_000d272e;
  bVar2 = GameMode::IsVSMode(__this_03,(void *)0x0);
  puVar1 = PTR_DAT_0127cd10;
  pWVar12 = extraout_r0_00;
  if (!bVar2) goto LAB_000d2466;
  uVar17 = (uint)((ulonglong)unaff_d8 >> 0x20);
  pvVar15 = *(void **)(iVar9 + 0x80);
  fVar14 = extraout_s0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
    fVar14 = (float)func_0x00e97f1c();
  }
  fVar14 = VSMath::GetDamageInVS((void *)0x0,fVar14,pvVar15);
  *(undefined4 *)(iVar9 + 0x80) = extraout_r0_01;
  VSMath::GetDamageInVS((void *)0x0,fVar14,*(void **)(iVar9 + 0x88));
  uVar18 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),
                           CONCAT44(extraout_s1_01,0x3e4ccccd),2,0x20);
  *(int *)(iVar9 + 0x88) = (int)uVar18;
  func_0x00e97d5c((int)uVar18,&uStack_60,6,iVar9);
  iVar13 = (*(code *)*puStack_5c)(uStack_60);
  if (iVar13 == 0xd) {
LAB_000d23d0:
    func_0x00e97d5c(&uStack_60,6,iVar9);
    iVar13 = (*(code *)*puStack_5c)(uStack_60);
    if (iVar13 != 0x2b) {
      pvVar15 = *(void **)(iVar9 + 0x94);
      fVar14 = extraout_s0_01;
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        fVar14 = (float)func_0x00e97f1c();
      }
      VSMath::GetFlyGrenadeRadiusInVS((void *)0x0,fVar14,pvVar15);
      uVar3 = extraout_r0_03;
      goto LAB_000d240c;
    }
  }
  else {
    func_0x00e97d5c(&uStack_60,6,iVar9);
    iVar13 = (*(code *)*puStack_5c)(uStack_60);
    if (iVar13 == 9) goto LAB_000d23d0;
    func_0x00e97d5c(&uStack_60,6,iVar9);
    iVar13 = (*(code *)*puStack_5c)(uStack_60);
    if (iVar13 == 0x13) goto LAB_000d23d0;
    func_0x00e97d5c(&uStack_60,6,iVar9);
    iVar13 = (*(code *)*puStack_5c)(uStack_60);
    if (iVar13 == 0x2a) goto LAB_000d23d0;
    pvVar15 = *(void **)(iVar9 + 0x94);
    fVar14 = extraout_s0_00;
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      fVar14 = (float)func_0x00e97f1c();
    }
    VSMath::GetExplodeRadiusInVS((void *)0x0,fVar14,pvVar15);
    uVar3 = extraout_r0_05;
LAB_000d240c:
    *(undefined4 *)(iVar9 + 0x60) = uVar3;
  }
  unaff_d8 = (ulonglong)uVar17 << 0x20;
  func_0x00e97d5c(&uStack_60,6,iVar9);
  iVar13 = (*(code *)*puStack_5c)(uStack_60);
  uVar3 = extraout_s1_02;
  pWVar12 = (WeaponUpgrade *)puVar1;
  if (iVar13 == 1) {
LAB_000d243a:
    iVar13 = *(int *)puVar1;
    uVar16 = *(undefined4 *)(iVar9 + 0x9c);
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *(int *)puVar1;
      uVar3 = extraout_s1_04;
    }
    uVar18 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x20));
  }
  else {
    func_0x00e97d5c(&uStack_60,6,iVar9);
    iVar13 = (*(code *)*puStack_5c)(uStack_60);
    uVar3 = extraout_s1_03;
    if (iVar13 == 0x17) goto LAB_000d243a;
    func_0x00e97d5c(&uStack_60,6,iVar9);
    iVar13 = (*(code *)*puStack_5c)(uStack_60);
    if (iVar13 != 5) {
      func_0x00e97d5c(&uStack_60,6,iVar9);
      iVar13 = (*(code *)*puStack_5c)(uStack_60);
      uVar3 = extraout_s1_07;
      if (iVar13 != 0xb) {
        func_0x00e97d5c(&uStack_60,6,iVar9);
        iVar13 = (*(code *)*puStack_5c)(uStack_60);
        uVar3 = extraout_s1_08;
        if (iVar13 != 0x15) {
          func_0x00e97d5c(&uStack_60,6,iVar9);
          iVar13 = (*(code *)*puStack_5c)(uStack_60);
          uVar3 = extraout_s1_10;
          if (iVar13 != 9) {
            func_0x00e97d5c(&uStack_60,6,iVar9);
            iVar13 = (*(code *)*puStack_5c)(uStack_60);
            uVar3 = extraout_s1_11;
            if (iVar13 != 0xd) {
              func_0x00e97d5c(&uStack_60,6,iVar9);
              iVar13 = (*(code *)*puStack_5c)(uStack_60);
              uVar3 = extraout_s1_12;
              if (iVar13 != 0x2a) {
                func_0x00e97d5c(&uStack_60,6,iVar9);
                iVar13 = (*(code *)*puStack_5c)(uStack_60);
                uVar3 = extraout_s1_14;
                if (iVar13 != 4) {
                  func_0x00e97d5c(&uStack_60,6,iVar9);
                  iVar13 = (*(code *)*puStack_5c)(uStack_60);
                  uVar3 = extraout_s1_15;
                  if (iVar13 != 0x18) {
                    func_0x00e97d5c(&uStack_60,6,iVar9);
                    iVar13 = (*(code *)*puStack_5c)(uStack_60);
                    uVar3 = extraout_s1_17;
                    if (iVar13 != 0xc) {
                      func_0x00e97d5c(&uStack_60,6,iVar9);
                      iVar13 = (*(code *)*puStack_5c)(uStack_60);
                      uVar3 = extraout_s1_18;
                      if (iVar13 != 0x10) {
                        func_0x00e97d5c(&uStack_60,6,iVar9);
                        iVar13 = (*(code *)*puStack_5c)(uStack_60);
                        uVar3 = extraout_s1_20;
                        if (iVar13 != 3) {
                          func_0x00e97d5c(&uStack_60,6,iVar9);
                          iVar13 = (*(code *)*puStack_5c)(uStack_60);
                          uVar3 = extraout_s1_21;
                          if (iVar13 != 0xe) {
                            func_0x00e97d5c(&uStack_60,6,iVar9);
                            iVar13 = (*(code *)*puStack_5c)(uStack_60);
                            uVar3 = extraout_s1_23;
                            if (iVar13 != 0x11) {
                              func_0x00e97d5c(&uStack_60,6,iVar9);
                              iVar13 = (*(code *)*puStack_5c)(uStack_60);
                              uVar3 = extraout_s1_24;
                              if (iVar13 != 0x12) {
                                func_0x00e97d5c(&uStack_60,6,iVar9);
                                iVar13 = (*(code *)*puStack_5c)(uStack_60);
                                uVar3 = extraout_s1_25;
                                if (iVar13 != 0x29) goto LAB_000d2732;
                              }
                            }
                            iVar13 = *(int *)puVar1;
                            unaff_d8 = CONCAT44(uVar17,*(undefined4 *)(iVar9 + 0x80));
                            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar13 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar13 = *(int *)puVar1;
                              uVar3 = extraout_s1_26;
                            }
                            uVar18 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x3c))
                            ;
                            goto LAB_000d25c8;
                          }
                        }
                        iVar13 = *(int *)puVar1;
                        unaff_d8 = CONCAT44(uVar17,*(undefined4 *)(iVar9 + 0x80));
                        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar13 = *(int *)puVar1;
                          uVar3 = extraout_s1_22;
                        }
                        uVar18 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x30));
                        goto LAB_000d25c8;
                      }
                    }
                    iVar13 = *(int *)puVar1;
                    unaff_d8 = CONCAT44(uVar17,*(undefined4 *)(iVar9 + 0x80));
                    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar13 = *(int *)puVar1;
                      uVar3 = extraout_s1_19;
                    }
                    uVar18 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x38));
                    goto LAB_000d25c8;
                  }
                }
                iVar13 = *(int *)puVar1;
                unaff_d8 = CONCAT44(uVar17,*(undefined4 *)(iVar9 + 0x80));
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar13 = *(int *)puVar1;
                  uVar3 = extraout_s1_16;
                }
                uVar18 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x28));
                goto LAB_000d25c8;
              }
            }
          }
          iVar13 = *(int *)puVar1;
          unaff_d8 = CONCAT44(uVar17,*(undefined4 *)(iVar9 + 0x80));
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar1;
            uVar3 = extraout_s1_13;
          }
          uVar18 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x34));
          goto LAB_000d25c8;
        }
      }
      iVar13 = *(int *)puVar1;
      unaff_d8 = CONCAT44(uVar17,*(undefined4 *)(iVar9 + 0x80));
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar1;
        uVar3 = extraout_s1_09;
      }
      uVar18 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x2c));
      goto LAB_000d25c8;
    }
    iVar13 = *(int *)puVar1;
    uVar16 = *(undefined4 *)(iVar9 + 0x9c);
    uVar3 = extraout_s1_05;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *(int *)puVar1;
      uVar3 = extraout_s1_06;
    }
    uVar18 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x24));
  }
  unaff_d8 = CONCAT44(uVar17,uVar16);
  uVar18 = FloatVectorMult(unaff_d8,uVar18,2,0x20);
  *(int *)(iVar9 + 0x98) = (int)uVar18;
LAB_000d2466:
  while( true ) {
    if ((*(Player **)(iVar9 + 0x40) != (Player *)0x0) &&
       (pPVar8 = Player::GetSkills(*(Player **)(iVar9 + 0x40),(void *)0x0),
       pPVar8 != (PlayerSkill *)0x0)) {
      PlayerSkill::GetSkill(pPVar8,0x35,(void *)0x0);
      if (extraout_r0_04 != 0.0) {
        uVar18 = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),0x3f8000003f800000,2);
        uVar18 = FloatVectorMult(uVar18,CONCAT44(extraout_r0_04,*(undefined4 *)(iVar9 + 0x98)),2,
                                 0x20);
        *(int *)(iVar9 + 0x98) = (int)uVar18;
      }
      return;
    }
LAB_000d272e:
    func_0x00e899f0();
LAB_000d2732:
    func_0x00e97d5c(&uStack_60,6,iVar9);
    iVar13 = (*(code *)*puStack_5c)(uStack_60);
    uVar3 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    if (iVar13 == 0x13) break;
    func_0x00e97d5c(&uStack_60,6,iVar9);
    iVar13 = (*(code *)*puStack_5c)(uStack_60);
    if (iVar13 == 0x14) {
      pvVar15 = pWVar12->klass;
      unaff_d8 = CONCAT44(uVar3,*(undefined4 *)(iVar9 + 0x80));
      uVar3 = extraout_s1_29;
      if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) && (*(int *)((int)pvVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar15 = pWVar12->klass;
        uVar3 = extraout_s1_30;
      }
      uVar18 = CONCAT44(uVar3,*(undefined4 *)(*(int *)((int)pvVar15 + 0x50) + 0x44));
      goto LAB_000d25c8;
    }
    func_0x00e97d5c(&uStack_60,6,iVar9);
    iVar13 = (*(code *)*puStack_5c)(uStack_60);
    if (iVar13 == 0x2b) {
      pvVar15 = pWVar12->klass;
      unaff_d8 = CONCAT44(uVar3,*(undefined4 *)(iVar9 + 0x80));
      uVar3 = extraout_s1_31;
      if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) && (*(int *)((int)pvVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar15 = pWVar12->klass;
        uVar3 = extraout_s1_32;
      }
      uVar18 = CONCAT44(uVar3,*(undefined4 *)(*(int *)((int)pvVar15 + 0x50) + 0x48));
LAB_000d25c8:
      uVar18 = FloatVectorMult(unaff_d8,uVar18,2,0x20);
      *(int *)(iVar9 + 0x80) = (int)uVar18;
    }
  }
  pvVar15 = pWVar12->klass;
  unaff_d8 = CONCAT44(uVar3,*(undefined4 *)(iVar9 + 0x80));
  uVar3 = extraout_s1_27;
  if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) && (*(int *)((int)pvVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
    pvVar15 = pWVar12->klass;
    uVar3 = extraout_s1_28;
  }
  uVar18 = CONCAT44(uVar3,*(undefined4 *)(*(int *)((int)pvVar15 + 0x50) + 0x40));
  goto LAB_000d25c8;
}



// void PingPongLauncher__DamageBoothByArmor (PingPongLauncher_o* __this, const MethodInfo* method);
// RVA 0xbfe08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PingPongLauncher::DamageBoothByArmor(PingPongLauncher *__this,void *method)

{
  PlayerSkill *pPVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined8 *puVar2;
  int iVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined8 unaff_d8;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_28;
  
  Weapon::DamageBoothByArmor((Weapon *)__this,(void *)0x0);
  if (__this->player != (Player *)0x0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->damage);
    pPVar1 = Player::GetSkills(__this->player,(void *)0x0);
    if (pPVar1 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar1,0x32,(void *)0x0);
      uVar7 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar7 = FloatVectorMult(unaff_d8,uVar7,2,0x20);
      __this->damage = (float)uVar7;
      return;
    }
  }
  uVar7 = func_0x00e899f0();
  pPVar1 = (PlayerSkill *)((ulonglong)uVar7 >> 0x20);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar7,pPVar1,(void *)0x0);
  if (pPVar1 != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(pPVar1,0x32,(void *)0x0);
    uVar7 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
    FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar7,2,0x20);
    return;
  }
  puVar2 = (undefined8 *)func_0x00e899f0();
  uStack_28 = (undefined4)unaff_d8;
  if (cRam0141ca90 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cd1c;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x74);
    *(int *)PTR_DAT_0127cd1c = iVar3;
    cRam0141ca90 = '\x01';
  }
  uStack_4c = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  uVar9 = FloatVectorMult(CONCAT44(uStack_28,uStack_28),0x4120000041200000,2,0x20);
  uVar8 = FloatVectorMult(CONCAT44(extraout_r3,extraout_r3),0x4120000041200000,2,0x20);
  uVar7 = FloatVectorMult(CONCAT44(extraout_r2,extraout_r2),0x4120000041200000,2,0x20);
  uVar4 = FPToFixed(uVar9,0,0,3,0x20);
  uVar5 = FPToFixed(uVar8,0,0,3,0x20);
  uVar6 = FPToFixed(uVar7,0,0,3,0x20);
  if ((*(byte *)(iVar3 + 0xac) & 1) != 0) {
    _memset(&uStack_50,0,*(int *)(iVar3 + 0x78) + -8);
  }
  uVar7 = FixedToFP((uVar6 << 0x20) + (uVar6 & 0xffffffff),0,0,0,0x20);
  uVar8 = FixedToFP((uVar5 << 0x20) + (uVar5 & 0xffffffff),0,0,0,0x20);
  uVar9 = FixedToFP((uVar4 << 0x20) + (uVar4 & 0xffffffff),0,0,0,0x20);
  *(float *)(puVar2 + 1) = (float)uVar9 / 10.0;
  *puVar2 = CONCAT44((float)uVar8 / 10.0,(float)uVar7 / 10.0);
  return;
}



// float PingPongLauncher__GetDamageAfterBoothByArmor (PingPongLauncher_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xbfe54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PingPongLauncher::GetDamageAfterBoothByArmor
                (PingPongLauncher *__this,PlayerSkill *skill,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined8 *puVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  float fVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined4 unaff_s16;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  Weapon::GetDamageAfterBoothByArmor((Weapon *)__this,skill,(void *)0x0);
  if (skill != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(skill,0x32,(void *)0x0);
    uVar7 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
    uVar7 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar7,2,0x20);
    return (float)uVar7;
  }
  puVar1 = (undefined8 *)func_0x00e899f0();
  if (cRam0141ca90 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cd1c;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x74);
    *(int *)PTR_DAT_0127cd1c = iVar2;
    cRam0141ca90 = '\x01';
  }
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_34 = 0;
  uVar9 = FloatVectorMult(CONCAT44(unaff_s16,unaff_s16),0x4120000041200000,2,0x20);
  uVar8 = FloatVectorMult(CONCAT44(extraout_r3,extraout_r3),0x4120000041200000,2,0x20);
  uVar7 = FloatVectorMult(CONCAT44(extraout_r2,extraout_r2),0x4120000041200000,2,0x20);
  uVar4 = FPToFixed(uVar9,0,0,3,0x20);
  uVar5 = FPToFixed(uVar8,0,0,3,0x20);
  uVar6 = FPToFixed(uVar7,0,0,3,0x20);
  if ((*(byte *)(iVar2 + 0xac) & 1) != 0) {
    _memset(&uStack_3c,0,*(int *)(iVar2 + 0x78) + -8);
  }
  uVar7 = FixedToFP((uVar6 << 0x20) + (uVar6 & 0xffffffff),0,0,0,0x20);
  uVar8 = FixedToFP((uVar5 << 0x20) + (uVar5 & 0xffffffff),0,0,0,0x20);
  uVar9 = FixedToFP((uVar4 << 0x20) + (uVar4 & 0xffffffff),0,0,0,0x20);
  fVar3 = (float)uVar9 / 10.0;
  *(float *)(puVar1 + 1) = fVar3;
  *puVar1 = CONCAT44((float)uVar8 / 10.0,(float)uVar7 / 10.0);
  return fVar3;
}



// UnityEngine_Vector3_o PingPongLauncher__GetNetworkVector3 (PingPongLauncher_o* __this, UnityEngine_Vector3_o v, const MethodInfo* method);
// RVA 0xbfe94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
PingPongLauncher::GetNetworkVector3(PingPongLauncher *__this,UnityEngine_Vector3 v,void *method)

{
  UnityEngine_Vector3 UVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int iVar4;
  undefined4 in_r2;
  undefined4 in_r3;
  float fVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 in_stack_00000000;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam0141ca90 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cd1c;
  }
  else {
    iVar4 = func_0x00e8e7f8(v.x,0x74);
    *(int *)PTR_DAT_0127cd1c = iVar4;
    cRam0141ca90 = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  uVar9 = FloatVectorMult(CONCAT44(in_stack_00000000,in_stack_00000000),0x4120000041200000,2,0x20);
  uVar8 = FloatVectorMult(CONCAT44(in_r3,in_r3),0x4120000041200000,2,0x20);
  uVar7 = FloatVectorMult(CONCAT44(in_r2,in_r2),0x4120000041200000,2,0x20);
  uVar2 = FPToFixed(uVar9,0,0,3,0x20);
  uVar3 = FPToFixed(uVar8,0,0,3,0x20);
  uVar6 = FPToFixed(uVar7,0,0,3,0x20);
  if ((*(byte *)(iVar4 + 0xac) & 1) != 0) {
    _memset((int)uVar2,(int)(uVar2 >> 0x20),(int)uVar3,(int)(uVar3 >> 0x20),&uStack_28,0,
            *(int *)(iVar4 + 0x78) + -8);
  }
  uVar7 = FixedToFP((uVar6 << 0x20) + (uVar6 & 0xffffffff),0,0,0,0x20);
  uVar8 = FixedToFP((uVar3 << 0x20) + (uVar3 & 0xffffffff),0,0,0,0x20);
  uVar9 = FixedToFP((uVar2 << 0x20) + (uVar2 & 0xffffffff),0,0,0,0x20);
  fVar5 = (float)uVar9 / 10.0;
  *(float *)&__this->attacked = fVar5;
  __this->klass = (void *)((float)uVar7 / 10.0);
  __this->monitor = (void *)((float)uVar8 / 10.0);
  UVar1.y = 10.0;
  UVar1.x = fVar5;
  UVar1.z = (float)uVar7;
  return UVar1;
}



// void PingPongLauncher__Attack (PingPongLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xbff84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PingPongLauncher::Attack(PingPongLauncher *__this,float deltaTime,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  WeaponAdjuster *pWVar4;
  bool bVar5;
  undefined4 uVar6;
  float extraout_r0;
  GameApp *pGVar7;
  UserState *pUVar8;
  int iVar9;
  void *pvVar10;
  UnityEngine_Object *pUVar11;
  UnityEngine_Object *pUVar12;
  UnityEngine_SpriteRenderer *pUVar13;
  AudioManager *__this_02;
  System_String *name;
  UnityEngine_Transform *pUVar14;
  GameMode *__this_03;
  PlayerFireRocketRequest *__this_04;
  NetworkManager *__this_05;
  void *method_00;
  void *method_01;
  uint extraout_r3;
  UnityEngine_Camera *method_02;
  PingPongLauncher *pPVar15;
  PingPongLauncher *pPVar16;
  undefined4 extraout_s0;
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
  undefined4 extraout_s4_04;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 uVar25;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  PingPongLauncher *pPVar26;
  float fVar27;
  PingPongLauncher *pPVar28;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar29;
  void *in_stack_fffffe48;
  undefined1 auStack_19c [16];
  undefined1 auStack_18c [24];
  UnityEngine_Transform UStack_174;
  undefined1 auStack_164 [16];
  undefined1 auStack_154 [12];
  undefined1 auStack_148 [24];
  PingPongLauncher *pPStack_130;
  PingPongLauncher *pPStack_12c;
  UnityEngine_ReferenceData UStack_124;
  GameConfig *pGStack_11c;
  undefined1 auStack_118 [20];
  float fStack_104;
  UnityEngine_Transform UStack_100;
  float fStack_f0;
  float fStack_ec;
  undefined1 auStack_e8 [12];
  UnityEngine_Transform UStack_dc;
  float fStack_cc;
  void *pvStack_c8;
  undefined8 uStack_c4;
  void *pvStack_bc;
  undefined1 auStack_b8 [24];
  void *pvStack_a0;
  float fStack_9c;
  PingPongLauncher *pPStack_98;
  undefined1 auStack_94 [4];
  void *pvStack_90;
  undefined1 auStack_8c [8];
  UnityEngine_ReferenceData UStack_84;
  GameConfig *pGStack_7c;
  undefined8 uStack_78;
  void *pvStack_70;
  UnityEngine_RaycastHit UStack_6c;
  float fStack_40;
  WeaponAdjuster *pWStack_3c;
  WeaponAdjuster *pWStack_38;
  PingPongLauncher *pPStack_34;
  float fStack_30;
  PingPongLauncher *pPStack_2c;
  
  if (cRam0141ca94 == '\0') {
    uVar6 = func_0x00e8e7f8(deltaTime,0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar6;
    uVar6 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar6;
    uVar6 = func_0x00e8f1d0(0x46a);
    *(undefined4 *)PTR_DAT_0127d3f0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x625);
    *(undefined4 *)PTR_DAT_0127d4e8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x626);
    cRam0141ca94 = '\x01';
    *(undefined4 *)PTR_DAT_0127d4ec = uVar6;
  }
  UStack_6c.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_6c.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_6c.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_40 = 0.0;
  UStack_6c.m_Normal.y = 0.0;
  pPStack_2c = (PingPongLauncher *)0x0;
  uStack_78._0_4_ = 0.0;
  uStack_78._4_4_ = 0.0;
  UStack_84.instanceID = 0;
  UStack_84.cachedPtr = (void *)0x0;
  fStack_30 = 0.0;
  pvStack_70 = (void *)0x0;
  pGStack_7c = (GameConfig *)0x0;
  UStack_6c.m_Point.x = 0.0;
  UStack_6c.m_Normal.z = UStack_6c.m_Point.y;
  UStack_6c.m_FaceID = (int)UStack_6c.m_Point.z;
  UStack_6c.m_Distance = UStack_6c.m_Normal.x;
  UStack_6c.m_UV.x = UStack_6c.m_Point.y;
  UStack_6c.m_UV.y = UStack_6c.m_Point.z;
  UStack_6c.m_Collider = (UnityEngine_Collider *)UStack_6c.m_Normal.x;
  pWStack_3c = (WeaponAdjuster *)UStack_6c.m_Point.y;
  pWStack_38 = (WeaponAdjuster *)UStack_6c.m_Point.z;
  pPStack_34 = (PingPongLauncher *)UStack_6c.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
  puVar3 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pPVar15 = __this;
  pPVar16 = (PingPongLauncher *)puVar3;
  if ((pGVar7 == (GameApp *)0x0) ||
     (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 == (UserState *)0x0)) {
LAB_000c4738:
    func_0x00e899f0();
  }
  else {
    UserState::UseEnegy(pUVar8,__this->enegyConsume,(void *)0x0);
    if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
      fStack_40 = 0.0;
    }
    else {
      _memset(&fStack_40,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
    }
    if (__this->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000c4738;
    method_02 = __this->cameraComponent;
    ThirdPersonStandardCameraScript::get_ReticlePosition
              ((ThirdPersonStandardCameraScript *)auStack_8c,__this->gameCamera);
    iVar9 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    if (__this->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000c4738;
    auVar18._0_8_ =
         ThirdPersonStandardCameraScript::get_ReticlePosition
                   ((ThirdPersonStandardCameraScript *)auStack_94,__this->gameCamera);
    auVar18._8_8_ = extraout_d1;
    auVar19._4_12_ = auVar18._4_12_;
    auVar19._0_4_ = pvStack_90;
    uVar25 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
    fStack_9c = 0.0;
    pvStack_a0 = (void *)0x0;
    auVar20._0_8_ = FloatVectorSub(uVar25,auVar19._0_8_,2,0x20);
    auVar20._8_8_ = extraout_d1;
    pPStack_98 = (PingPongLauncher *)0x0;
    UnityEngine.Vector3::_ctor
              (auVar20._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_a0);
    pPVar26 = pPStack_98;
    if (method_02 == (UnityEngine_Camera *)0x0) goto LAB_000c4738;
    UnityEngine.Camera::ScreenToWorldPoint
              ((UnityEngine_Camera *)(auStack_b8 + 0xc),auVar20._0_12_,method_02);
    pPVar16 = pPVar26;
    if (__this->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000c4738;
    UVar17 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)auStack_b8,__this->cameraTransform);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UVar17 = UnityEngine.Vector3::op_Subtraction(&uStack_c4,UVar17,b,(void *)0x0);
    pvStack_70 = pvStack_bc;
    uStack_78._0_4_ = (float)uStack_c4;
    uStack_78._4_4_ = uStack_c4._4_4_;
    UnityEngine.Vector3::get_normalized(UVar17,&UStack_dc.m_UnityRuntimeReferenceData.cachedPtr);
    if (__this->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000c4738;
    UVar17 = UnityEngine.Transform::get_position(&UStack_dc,__this->cameraTransform);
    UVar17 = UnityEngine.Vector3::op_Multiply(auStack_e8,UVar17,d,(void *)0x0);
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_00;
    auVar21._0_12_ =
         UnityEngine.Vector3::op_Addition
                   (&UStack_100.m_UnityRuntimeReferenceData.cachedPtr,UVar17,b_00,(void *)0x0);
    __this_00.m_Direction.z = fStack_cc;
    __this_00.m_Direction.y = (float)UStack_dc.m_UnityRuntimeReferenceData.cachedPtr;
    __this_00.m_Origin.y = (float)UStack_100.m_UnityRuntimeReferenceData.cachedPtr;
    __this_00.m_Origin.x = (float)&fStack_40;
    __this_00.m_Origin.z = fStack_f0;
    __this_00.m_Direction.x = fStack_ec;
    UVar17.y = (float)b_00.y;
    UVar17.x = (float)extraout_s3_01;
    UVar17.z = b_00.z;
    auVar21._12_4_ = extraout_s3_01;
    UnityEngine.Ray::_ctor(__this_00,auVar21._0_12_,UVar17,pvStack_c8);
    pPVar16 = pPStack_2c;
    fVar27 = fStack_30;
    pPVar15 = pPStack_34;
    pWVar4 = pWStack_38;
    puVar2 = PTR_DAT_0127cc1c;
    iVar9 = *(int *)PTR_DAT_0127cc1c;
    ray.m_Origin.y = (float)pWStack_3c;
    ray.m_Origin.x = fStack_40;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      auVar21._0_4_ = func_0x00e97f1c();
      auVar21._4_12_ = extraout_var;
      iVar9 = *(int *)puVar2;
    }
    iVar9 = *(int *)(iVar9 + 0x50);
    uVar6 = 0x447a0000;
    hitInfo = &UStack_6c;
    uVar29 = 0;
    pvVar10 = (void *)(1 << (*(uint *)(iVar9 + 0x24) & 0x1f) |
                       1 << (*(uint *)(iVar9 + 8) & 0x1f) |
                       1 << (*(uint *)(iVar9 + 4) & 0x1f) | 1 << (*(uint *)(iVar9 + 0xc) & 0x1f) |
                       1 << (*(uint *)(iVar9 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar9 + 0x40) & 0x1f)
                      );
    ray.m_Direction.y = fVar27;
    ray.m_Direction.x = (float)pPVar15;
    ray.m_Direction.z = (float)pPVar16;
    ray.m_Origin.z = (float)pWVar4;
    pPVar26 = pPVar15;
    pPVar28 = pPVar16;
    bVar5 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,auVar21._0_4_,0x447a0000,pvVar10);
    if (bVar5) {
      __this_01.m_Normal.z = fVar27;
      __this_01.m_Normal.y = (float)pPVar26;
      __this_01.m_FaceID = (int)pPVar28;
      __this_01.m_Distance = (float)hitInfo;
      __this_01.m_UV.x = (float)uVar6;
      __this_01.m_UV.y = (float)pvVar10;
      __this_01.m_Collider = (UnityEngine_Collider *)uVar29;
      __this_01.m_Point.y = (float)&UStack_6c;
      __this_01.m_Point.x = (float)&UStack_100;
      __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
      __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
      UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe48);
    }
    else {
      if (__this->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000c4738;
      UnityEngine.Transform::TransformPoint
                ((UnityEngine_Transform *)(auStack_118 + 0xc),auVar21._0_4_,auVar21._4_4_,
                 auVar21._8_4_,__this->cameraTransform);
      UStack_100.m_UnityRuntimeReferenceData.instanceID = (int)fStack_104;
      UStack_100._0_8_ = auStack_118._12_8_;
    }
    (__this->aimTarget).z = (float)UStack_100.m_UnityRuntimeReferenceData.instanceID;
    (__this->aimTarget).x = (float)UStack_100.klass;
    (__this->aimTarget).y = (float)UStack_100.monitor;
    if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c4738;
    UVar17 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)auStack_118,__this->gunfire);
    b_01.y = (float)extraout_s4_01;
    b_01.x = (float)extraout_s3_02;
    b_01.z = extraout_s5_01;
    UVar17 = UnityEngine.Vector3::op_Subtraction(&UStack_124,UVar17,b_01,(void *)0x0);
    pGStack_7c = pGStack_11c;
    UStack_84 = UStack_124;
    UnityEngine.Vector3::get_normalized(UVar17,&pPStack_130);
    pUVar11 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d3f0,(void *)0x0);
    pUVar12 = (UnityEngine_Object *)0x0;
    if ((pUVar11 != (UnityEngine_Object *)0x0) && (pUVar11->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar12 = pUVar11;
    }
    pPVar15 = pPStack_12c;
    pPVar16 = pPStack_130;
    if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c4738;
    UVar17 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)(auStack_148 + 0xc),__this->gunfire);
    UVar17 = GetNetworkVector3((PingPongLauncher *)auStack_148,UVar17,method_00);
    UVar17 = GetNetworkVector3((PingPongLauncher *)auStack_154,UVar17,method_01);
    pPVar16 = (PingPongLauncher *)0x0;
    UVar22 = UnityEngine.Quaternion::LookRotation(auStack_164,UVar17,(void *)0x0);
    rotation.x = UVar22.w;
    rotation.y = (float)extraout_s4_02;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_02;
    pUVar12 = UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar12,UVar22._0_12_,rotation,(void *)auStack_148._0_4_);
    puVar2 = PTR_DAT_0127c750;
    pPVar15 = (PingPongLauncher *)auStack_154._8_4_;
    if ((((pUVar12 == (UnityEngine_Object *)0x0) || (pUVar12->klass != *(void **)PTR_DAT_0127c750))
        || (pUVar12 == (UnityEngine_Object *)0x0)) ||
       (pUVar13 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            ((UnityEngine_GameObject *)pUVar12,*(void **)PTR_DAT_0127d25c),
       pPVar16 = (PingPongLauncher *)puVar3, pUVar13 == (UnityEngine_SpriteRenderer *)0x0))
    goto LAB_000c4738;
    pUVar13[4].m_UnityRuntimeReferenceData.instanceID = auStack_154._0_4_;
    pUVar13[4].m_UnityRuntimeReferenceData.cachedPtr = (void *)auStack_154._4_4_;
    pUVar13[5].klass = (void *)auStack_154._8_4_;
    pUVar13[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)__this->rocketFlySpeed;
    pUVar13[5].m_UnityRuntimeReferenceData.instanceID = (int)__this->bombRange;
    pUVar13[5].monitor = (void *)__this->hitForce;
    pUVar13[6].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x41000000;
    auVar23._4_12_ = UVar22._4_12_;
    auVar23._0_4_ = __this->damage;
    uVar25 = FPToFixed(auVar23._0_8_,0,0,3,0x20);
    pUVar13[7].klass = (void *)uVar25;
    pUVar13[4].monitor = (void *)0x14;
    fVar27 = (__this->aimTarget).x;
    fVar1 = (__this->aimTarget).y;
    pUVar13[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)(__this->aimTarget).z;
    pUVar13[2].monitor = (void *)fVar27;
    pUVar13[2].m_UnityRuntimeReferenceData.instanceID = (int)fVar1;
    *(undefined2 *)((int)&pUVar13[7].monitor + 2) = 0x101;
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pPVar15 = pPStack_12c;
    if ((pGVar7 == (GameApp *)0x0) ||
       (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 == (UserState *)0x0))
    goto LAB_000c4738;
    iVar9 = UserState::GetWeaponBagIndex(pUVar8,(Weapon *)__this,(void *)0x0);
    *(char *)((int)&pUVar13[7].monitor + 1) = (char)iVar9;
    pUVar13[0xc].monitor = __this;
    pUVar13[5].m_UnityRuntimeReferenceData.instanceID = 0x40400000;
    pvVar10 = (void *)UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
    __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    UStack_174.m_UnityRuntimeReferenceData.cachedPtr = pvVar10;
    pvVar10 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                      &UStack_174.m_UnityRuntimeReferenceData.cachedPtr);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d4e8,pvVar10,(void *)0x0);
    if (((__this->player == (Player *)0x0) ||
        (pUVar14 = Player::GetTransform(__this->player,(void *)0x0),
        pUVar14 == (UnityEngine_Transform *)0x0)) ||
       (UVar17 = UnityEngine.Transform::get_position(&UStack_174,pUVar14),
       __this_02 == (AudioManager *)0x0)) goto LAB_000c4738;
    AudioManager::PlaySoundAt(__this_02,name,UVar17,UStack_174.klass);
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 == (GameApp *)0x0) ||
       (__this_03 = GameApp::GetGameMode(pGVar7,(void *)0x0), __this_03 == (GameMode *)0x0))
    goto LAB_000c4738;
    bVar5 = GameMode::IsMultiPlayer(__this_03,(void *)0x0);
    if (bVar5) {
      if (__this->gunfire != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_18c + 0xc),__this->gunfire);
        __this_04 = (PlayerFireRocketRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
        auVar24._4_12_ = extraout_var_00;
        auVar24._0_4_ = extraout_s0;
        dir.x = extraout_var_00._8_4_;
        dir.y = (float)extraout_s4_03;
        dir.z = extraout_s5_03;
        PlayerFireRocketRequest::_ctor(__this_04,0x14,auVar24._0_12_,dir,(void *)auStack_18c._12_4_)
        ;
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar7 != (GameApp *)0x0) &&
           (__this_05 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
           __this_05 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(__this_05,__this_04,(void *)0x0);
          goto LAB_000c46a2;
        }
      }
      goto LAB_000c4738;
    }
LAB_000c46a2:
    pUVar11 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d4ec,(void *)0x0);
    pUVar12 = (UnityEngine_Object *)0x0;
    if ((pUVar11 != (UnityEngine_Object *)0x0) && (pUVar11->klass == *(void **)puVar2)) {
      pUVar12 = pUVar11;
    }
    pPVar16 = __this;
    if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c4738;
    pPVar15 = (PingPongLauncher *)0x0;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_18c,__this->gunfire);
    UVar22 = UnityEngine.Quaternion::get_identity(auStack_19c,(void *)0x0);
    rotation_00.x = UVar22.w;
    rotation_00.y = (float)extraout_s4_04;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_04;
    pUVar12 = UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar12,UVar22._0_12_,rotation_00,(void *)auStack_18c._0_4_);
    if ((pUVar12 != (UnityEngine_Object *)0x0) && (pUVar12->klass == *(void **)puVar2)) {
      __this->gunfireObj = (UnityEngine_GameObject *)pUVar12;
      if (pUVar12 == (UnityEngine_Object *)0x0) goto LAB_000c4740;
      pUVar14 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar12,(void *)0x0)
      ;
      if (pUVar14 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar14,__this->gunfire,(void *)0x0);
        return;
      }
      goto LAB_000c4738;
    }
  }
  pPVar16->gunfireObj = (UnityEngine_GameObject *)pPVar15;
LAB_000c4740:
  func_0x00e899f0();
  return;
}



