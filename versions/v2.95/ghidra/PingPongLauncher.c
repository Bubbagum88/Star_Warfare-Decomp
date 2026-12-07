// PingPongLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PingPongLauncher___ctor (PingPongLauncher_o* __this, const MethodInfo* method);
// RVA 0xbfb28

int PingPongLauncher::_ctor(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x104) = 0x41400000;
  if (cRam0141cc3c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda,0);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141cc3c = '\x01';
  }
  *(undefined4 *)(param_1 + 0x50) = 1;
  *(undefined4 *)(param_1 + 0xa4) = 5;
  uVar1 = func_0x00e919f4(uVar1);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0xd0) = uVar1;
  *(undefined1 *)(param_1 + 0xd4) = 1;
  return param_1;
}



// int32_t PingPongLauncher__GetWeaponType (PingPongLauncher_o* __this, const MethodInfo* method);
// RVA 0xbfb38

undefined4 PingPongLauncher::GetWeaponType(void)

{
  return 0x14;
}



// System_String_o* PingPongLauncher__GetAnimationSuffix (PingPongLauncher_o* __this, const MethodInfo* method);
// RVA 0xbfb3c

undefined4 PingPongLauncher::GetAnimationSuffix(void)

{
  undefined4 uVar1;
  
  if (cRam0141ca80 == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d05c;
  }
  uVar1 = func_0x00e8f1d0(0x167);
  *(undefined4 *)PTR_DAT_0127d05c = uVar1;
  cRam0141ca80 = 1;
  return uVar1;
}



// System_String_o* PingPongLauncher__GetAnimationSuffixAlter (PingPongLauncher_o* __this, const MethodInfo* method);
// RVA 0xbfb7c

undefined4 PingPongLauncher::GetAnimationSuffixAlter(void)

{
  undefined4 uVar1;
  
  if (cRam0141ca84 == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d054;
  }
  uVar1 = func_0x00e8f1d0(0x165);
  *(undefined4 *)PTR_DAT_0127d054 = uVar1;
  cRam0141ca84 = 1;
  return uVar1;
}



// bool PingPongLauncher__IsTypeOfLoopShootingWeapon (PingPongLauncher_o* __this, const MethodInfo* method);
// RVA 0xbfbbc

undefined4 PingPongLauncher::IsTypeOfLoopShootingWeapon(void)

{
  return 0;
}



// void PingPongLauncher__CreateTrajectory (PingPongLauncher_o* __this, const MethodInfo* method);
// RVA 0xbfbc0

void PingPongLauncher::CreateTrajectory(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 unaff_r10;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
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
  Weapon::CreateTrajectory(param_1,0);
  uVar1 = UnityEngine.Random::Range(0,1,3,0);
  iVar2 = AudioManager::GetInstance(0,0);
  uStack_24 = uVar1;
  uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_24);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar1 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d4e8,uVar1,0);
  if ((*(int *)(param_1 + 0x40) == 0) ||
     (iVar3 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar3 == 0)) {
LAB_000c3d94:
    func_0x00e899f0();
  }
  else {
    UnityEngine.Transform::get_position(&uStack_30,iVar3,0);
    if (iVar2 == 0) goto LAB_000c3d94;
    AudioManager::PlaySoundAt(iVar2,uVar1,uStack_30,uStack_2c,uStack_28,0);
    piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d4ec,0);
    piVar5 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      if (*piVar4 != *(int *)PTR_DAT_0127c750) {
        piVar4 = (int *)0x0;
      }
      piVar5 = piVar4;
    }
    if (*(int *)(param_1 + 0x24) == 0) goto LAB_000c3d94;
    unaff_r10 = 0;
    UnityEngine.Transform::get_position(&uStack_3c,*(int *)(param_1 + 0x24),0);
    UnityEngine.Quaternion::get_identity(&uStack_4c,0,0);
    piVar5 = (int *)UnityEngine.Object::Instantiate
                              (0,piVar5,uStack_3c,uStack_38,uStack_34,uStack_4c,uStack_48,uStack_44,
                               uStack_40,0);
    if (piVar5 != (int *)0x0) {
      if (*piVar5 == *(int *)PTR_DAT_0127c750) {
        *(int **)(param_1 + 0x2c) = piVar5;
        if (piVar5 == (int *)0x0) goto LAB_000c3d9c;
        iVar2 = UnityEngine.GameObject::get_transform(piVar5,0);
        if (iVar2 != 0) {
          UnityEngine.Transform::set_parent(iVar2,*(undefined4 *)(param_1 + 0x24),0);
          return;
        }
        goto LAB_000c3d94;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x2c) = unaff_r10;
LAB_000c3d9c:
  iVar2 = func_0x00e899f0();
  if (cRam0141ca8c == '\0') {
    uVar1 = func_0x00e8f1d0(0x5fd);
    *(undefined4 *)PTR_DAT_0127d448 = uVar1;
    cRam0141ca8c = '\x01';
  }
  Weapon::GunOn(iVar2,0);
  Weapon::SetWeaponShootSpeed(iVar2,0x3fb33333,0);
  *(undefined4 *)(iVar2 + 0xf8) = *(undefined4 *)PTR_DAT_0127d448;
  return;
}



// void PingPongLauncher__GunOn (PingPongLauncher_o* __this, const MethodInfo* method);
// RVA 0xbfda0

void PingPongLauncher::GunOn(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141ca8c == '\0') {
    uVar1 = func_0x00e8f1d0(0x5fd);
    *(undefined4 *)PTR_DAT_0127d448 = uVar1;
    cRam0141ca8c = '\x01';
  }
  Weapon::GunOn(param_1,0);
  Weapon::SetWeaponShootSpeed(param_1,0x3fb33333,0);
  *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)PTR_DAT_0127d448;
  return;
}



// void PingPongLauncher__Init (PingPongLauncher_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xbfe00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 PingPongLauncher::Init(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int *piVar6;
  uint extraout_s0;
  uint extraout_s0_00;
  uint extraout_s0_01;
  uint extraout_s0_02;
  uint extraout_s0_03;
  uint extraout_s0_04;
  uint extraout_s0_05;
  uint extraout_s0_06;
  uint extraout_s0_07;
  uint extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  ulonglong uVar7;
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
  uint extraout_s1_32;
  undefined4 uVar8;
  longlong unaff_d8;
  uint uVar9;
  undefined8 uVar10;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  longlong lStack_58;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141cc58 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd,param_2,0);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar2;
    cRam0141cc58 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 != 0) {
    uVar2 = GameApp::GetGameWorld(iVar3,0);
    *(undefined4 *)(param_1 + 0x3c) = uVar2;
    iVar3 = UnityEngine.Camera::get_mainCamera(0,0);
    if (iVar3 != 0) {
      iVar3 = UnityEngine.Component::GetComponent<GUILayer>(iVar3,*(undefined4 *)PTR_DAT_0127ca88);
      *(int *)(param_1 + 0x20) = iVar3;
      if (iVar3 != 0) {
        uVar2 = UnityEngine.Component::get_camera(iVar3,0);
        *(undefined4 *)(param_1 + 0x18) = uVar2;
        if (*(int *)(param_1 + 0x20) != 0) {
          uVar2 = ThirdPersonStandardCameraScript::get_CameraTransform(*(int *)(param_1 + 0x20),0);
          *(undefined4 *)(param_1 + 0x1c) = uVar2;
          *(int *)(param_1 + 0x40) = param_2;
          *(undefined4 *)(param_1 + 0x58) = 0;
          if (param_2 != 0) {
            iVar3 = Player::GetTransform(param_2,0);
            puVar1 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (iVar3 != 0) {
              uVar2 = UnityEngine.Transform::Find(iVar3,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
              *(undefined4 *)(param_1 + 0x30) = uVar2;
              Weapon::CreateGun(param_1);
              if ((*(int *)(param_1 + 0x28) != 0) &&
                 (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x28),0),
                 iVar3 != 0)) {
                UnityEngine.Transform::set_parent(iVar3,*(undefined4 *)(param_1 + 0x30),0);
                if (*(int *)(param_1 + 0x28) != 0) {
                  uVar2 = UnityEngine.GameObject::get_audio(*(int *)(param_1 + 0x28),0);
                  *(undefined4 *)(param_1 + 0x34) = uVar2;
                  uVar2 = UnityEngine.Object::op_Equality(0,uVar2,0,0);
                  uVar2 = WeaponResourceConfig::GetWeaponGunFire
                                    (uVar2,*(undefined4 *)(param_1 + 0x28),
                                     *(undefined4 *)(param_1 + 0x50));
                  *(undefined4 *)(param_1 + 0x24) = uVar2;
                  func_0x00e97d5c(&uStack_1c,0x1c,param_1);
                  uVar2 = (*(code *)*puStack_18)(uStack_1c);
                  return uVar2;
                }
              }
            }
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  Weapon::DamageBoothByArmor();
  if (*(int *)(iVar3 + 0x40) != 0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(iVar3 + 0x80));
    iVar4 = Player::GetSkills(*(int *)(iVar3 + 0x40),0);
    if (iVar4 != 0) {
      uVar2 = PlayerSkill::GetSkill(iVar4,0xe,0);
      uVar10 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x3f8000003f800000,2);
      uVar10 = FloatVectorMult(unaff_d8,uVar10,2,0x20);
      *(int *)(iVar3 + 0x80) = (int)uVar10;
      return (int)uVar10;
    }
  }
  iVar3 = func_0x00e899f0();
  piVar6 = (int *)0x141cc5c;
  lStack_58 = unaff_d8;
  if (cRam0141cc5c == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar2;
    cRam0141cc5c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  uVar9 = extraout_s0;
  if (iVar4 == 0) goto LAB_000d272e;
  iVar4 = GameApp::GetUserState(iVar4,0);
  uVar9 = extraout_s0_00;
  if (iVar4 == 0) goto LAB_000d272e;
  piVar6 = (int *)UserState::GetWeaponUpgrade(iVar4,0);
  uVar7 = (ulonglong)extraout_s0_01;
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(iVar3 + 0x84));
  *(undefined4 *)(iVar3 + 0x80) = *(undefined4 *)(iVar3 + 0x84);
  *(undefined4 *)(iVar3 + 0x88) = *(undefined4 *)(iVar3 + 0x8c);
  *(undefined4 *)(iVar3 + 0x60) = *(undefined4 *)(iVar3 + 0x94);
  *(undefined4 *)(iVar3 + 0x98) = *(undefined4 *)(iVar3 + 0x9c);
  fVar5 = _UNK_000d25d8;
  if (*(char *)(iVar3 + 0xc2) != '\0') {
    uVar9 = extraout_s0_01;
    if (piVar6 == (int *)0x0) goto LAB_000d272e;
    iVar4 = 0;
    do {
      uVar2 = WeaponUpgrade::GetDamage(piVar6,iVar4);
      uVar10 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
      iVar4 = iVar4 + 1;
      uVar10 = FloatVectorMult(uVar10,CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 0x84)),2,0x20);
      uVar7 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),(float)uVar10 / fVar5);
      unaff_d8 = FloatVectorAdd(unaff_d8,uVar7,2);
      *(int *)(iVar3 + 0x80) = (int)unaff_d8;
    } while (iVar4 < (int)(uint)*(byte *)(iVar3 + 0xc2));
  }
  uVar9 = (uint)uVar7;
  if (*(int *)(iVar3 + 0x40) == 0) goto LAB_000d272e;
  iVar4 = Player::GetSkills(*(int *)(iVar3 + 0x40),0);
  uVar9 = extraout_s0_02;
  if (iVar4 == 0) goto LAB_000d272e;
  piVar6 = (int *)PlayerSkill::GetSkill(iVar4,1,0);
  uVar9 = extraout_s0_03;
  if (*(int *)(iVar3 + 0x3c) == 0) goto LAB_000d272e;
  iVar4 = GameWorld::get_TeamSkills(*(int *)(iVar3 + 0x3c),0);
  uVar9 = extraout_s0_04;
  if (iVar4 == 0) goto LAB_000d272e;
  uVar10 = FloatVectorAdd(CONCAT44(piVar6,piVar6),0x3f8000003f800000,2);
  uVar10 = FloatVectorAdd(uVar10,CONCAT44(extraout_s1_00,*(undefined4 *)(iVar4 + 0xc)),2);
  uVar10 = FloatVectorMult(unaff_d8,uVar10,2,0x20);
  uVar2 = (undefined4)uVar10;
  *(undefined4 *)(iVar3 + 0x80) = uVar2;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    uVar2 = func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(uVar2,0,0);
  uVar9 = extraout_s0_05;
  if (iVar4 == 0) goto LAB_000d272e;
  iVar4 = GameApp::GetGameMode(iVar4,0);
  uVar9 = extraout_s0_06;
  if (iVar4 == 0) goto LAB_000d272e;
  iVar4 = GameMode::IsVSMode(iVar4,0);
  puVar1 = PTR_DAT_0127cd10;
  uVar7 = (ulonglong)extraout_s0_07;
  if (iVar4 != 1) goto LAB_000d2466;
  uVar9 = (uint)((ulonglong)unaff_d8 >> 0x20);
  uVar2 = *(undefined4 *)(iVar3 + 0x80);
  if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = VSMath::GetDamageInVS(0,uVar2,0);
  *(undefined4 *)(iVar3 + 0x80) = uVar2;
  uVar2 = VSMath::GetDamageInVS(0,*(undefined4 *)(iVar3 + 0x88),0);
  uVar10 = FloatVectorMult(CONCAT44(uVar2,uVar2),CONCAT44(extraout_s1_01,_UNK_000d25dc),2,0x20);
  *(int *)(iVar3 + 0x88) = (int)uVar10;
  func_0x00e97d5c((int)uVar10,&uStack_60,6,iVar3);
  iVar4 = (*(code *)*puStack_5c)(uStack_60);
  if (iVar4 == 0xd) {
LAB_000d23d0:
    func_0x00e97d5c(&uStack_60,6,iVar3);
    iVar4 = (*(code *)*puStack_5c)(uStack_60);
    if (iVar4 != 0x2b) {
      uVar2 = *(undefined4 *)(iVar3 + 0x94);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = VSMath::GetFlyGrenadeRadiusInVS(0,uVar2,0);
      goto LAB_000d240c;
    }
  }
  else {
    func_0x00e97d5c(&uStack_60,6,iVar3);
    iVar4 = (*(code *)*puStack_5c)(uStack_60);
    if (iVar4 == 9) goto LAB_000d23d0;
    func_0x00e97d5c(&uStack_60,6,iVar3);
    iVar4 = (*(code *)*puStack_5c)(uStack_60);
    if (iVar4 == 0x13) goto LAB_000d23d0;
    func_0x00e97d5c(&uStack_60,6,iVar3);
    iVar4 = (*(code *)*puStack_5c)(uStack_60);
    if (iVar4 == 0x2a) goto LAB_000d23d0;
    uVar2 = *(undefined4 *)(iVar3 + 0x94);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = VSMath::GetExplodeRadiusInVS(0,uVar2,0);
LAB_000d240c:
    *(undefined4 *)(iVar3 + 0x60) = uVar2;
  }
  unaff_d8 = (ulonglong)uVar9 << 0x20;
  func_0x00e97d5c(&uStack_60,6,iVar3);
  iVar4 = (*(code *)*puStack_5c)(uStack_60);
  uVar2 = extraout_s1_02;
  piVar6 = (int *)puVar1;
  if (iVar4 == 1) {
LAB_000d243a:
    iVar4 = *(int *)puVar1;
    uVar8 = *(undefined4 *)(iVar3 + 0x9c);
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
      uVar2 = extraout_s1_04;
    }
    uVar10 = CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x20));
  }
  else {
    func_0x00e97d5c(&uStack_60,6,iVar3);
    iVar4 = (*(code *)*puStack_5c)(uStack_60);
    uVar2 = extraout_s1_03;
    if (iVar4 == 0x17) goto LAB_000d243a;
    func_0x00e97d5c(&uStack_60,6,iVar3);
    iVar4 = (*(code *)*puStack_5c)(uStack_60);
    if (iVar4 != 5) {
      func_0x00e97d5c(&uStack_60,6,iVar3);
      iVar4 = (*(code *)*puStack_5c)(uStack_60);
      uVar2 = extraout_s1_07;
      if (iVar4 != 0xb) {
        func_0x00e97d5c(&uStack_60,6,iVar3);
        iVar4 = (*(code *)*puStack_5c)(uStack_60);
        uVar2 = extraout_s1_08;
        if (iVar4 != 0x15) {
          func_0x00e97d5c(&uStack_60,6,iVar3);
          iVar4 = (*(code *)*puStack_5c)(uStack_60);
          uVar2 = extraout_s1_10;
          if (iVar4 != 9) {
            func_0x00e97d5c(&uStack_60,6,iVar3);
            iVar4 = (*(code *)*puStack_5c)(uStack_60);
            uVar2 = extraout_s1_11;
            if (iVar4 != 0xd) {
              func_0x00e97d5c(&uStack_60,6,iVar3);
              iVar4 = (*(code *)*puStack_5c)(uStack_60);
              uVar2 = extraout_s1_12;
              if (iVar4 != 0x2a) {
                func_0x00e97d5c(&uStack_60,6,iVar3);
                iVar4 = (*(code *)*puStack_5c)(uStack_60);
                uVar2 = extraout_s1_14;
                if (iVar4 != 4) {
                  func_0x00e97d5c(&uStack_60,6,iVar3);
                  iVar4 = (*(code *)*puStack_5c)(uStack_60);
                  uVar2 = extraout_s1_15;
                  if (iVar4 != 0x18) {
                    func_0x00e97d5c(&uStack_60,6,iVar3);
                    iVar4 = (*(code *)*puStack_5c)(uStack_60);
                    uVar2 = extraout_s1_17;
                    if (iVar4 != 0xc) {
                      func_0x00e97d5c(&uStack_60,6,iVar3);
                      iVar4 = (*(code *)*puStack_5c)(uStack_60);
                      uVar2 = extraout_s1_18;
                      if (iVar4 != 0x10) {
                        func_0x00e97d5c(&uStack_60,6,iVar3);
                        iVar4 = (*(code *)*puStack_5c)(uStack_60);
                        uVar2 = extraout_s1_20;
                        if (iVar4 != 3) {
                          func_0x00e97d5c(&uStack_60,6,iVar3);
                          iVar4 = (*(code *)*puStack_5c)(uStack_60);
                          uVar2 = extraout_s1_21;
                          if (iVar4 != 0xe) {
                            func_0x00e97d5c(&uStack_60,6,iVar3);
                            iVar4 = (*(code *)*puStack_5c)(uStack_60);
                            uVar2 = extraout_s1_23;
                            if (iVar4 != 0x11) {
                              func_0x00e97d5c(&uStack_60,6,iVar3);
                              iVar4 = (*(code *)*puStack_5c)(uStack_60);
                              uVar2 = extraout_s1_24;
                              if (iVar4 != 0x12) {
                                func_0x00e97d5c(&uStack_60,6,iVar3);
                                iVar4 = (*(code *)*puStack_5c)(uStack_60);
                                uVar2 = extraout_s1_25;
                                if (iVar4 != 0x29) goto LAB_000d2732;
                              }
                            }
                            iVar4 = *(int *)puVar1;
                            unaff_d8 = CONCAT44(uVar9,*(undefined4 *)(iVar3 + 0x80));
                            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar4 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar4 = *(int *)puVar1;
                              uVar2 = extraout_s1_26;
                            }
                            uVar10 = CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x3c));
                            goto LAB_000d25c8;
                          }
                        }
                        iVar4 = *(int *)puVar1;
                        unaff_d8 = CONCAT44(uVar9,*(undefined4 *)(iVar3 + 0x80));
                        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar4 = *(int *)puVar1;
                          uVar2 = extraout_s1_22;
                        }
                        uVar10 = CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x30));
                        goto LAB_000d25c8;
                      }
                    }
                    iVar4 = *(int *)puVar1;
                    unaff_d8 = CONCAT44(uVar9,*(undefined4 *)(iVar3 + 0x80));
                    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar4 = *(int *)puVar1;
                      uVar2 = extraout_s1_19;
                    }
                    uVar10 = CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x38));
                    goto LAB_000d25c8;
                  }
                }
                iVar4 = *(int *)puVar1;
                unaff_d8 = CONCAT44(uVar9,*(undefined4 *)(iVar3 + 0x80));
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar4 = *(int *)puVar1;
                  uVar2 = extraout_s1_16;
                }
                uVar10 = CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x28));
                goto LAB_000d25c8;
              }
            }
          }
          iVar4 = *(int *)puVar1;
          unaff_d8 = CONCAT44(uVar9,*(undefined4 *)(iVar3 + 0x80));
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar1;
            uVar2 = extraout_s1_13;
          }
          uVar10 = CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x34));
          goto LAB_000d25c8;
        }
      }
      iVar4 = *(int *)puVar1;
      unaff_d8 = CONCAT44(uVar9,*(undefined4 *)(iVar3 + 0x80));
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
        uVar2 = extraout_s1_09;
      }
      uVar10 = CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x2c));
      goto LAB_000d25c8;
    }
    iVar4 = *(int *)puVar1;
    uVar8 = *(undefined4 *)(iVar3 + 0x9c);
    uVar2 = extraout_s1_05;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
      uVar2 = extraout_s1_06;
    }
    uVar10 = CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x24));
  }
  unaff_d8 = CONCAT44(uVar9,uVar8);
  uVar7 = FloatVectorMult(unaff_d8,uVar10,2,0x20);
  *(int *)(iVar3 + 0x98) = (int)uVar7;
LAB_000d2466:
  while( true ) {
    uVar9 = (uint)uVar7;
    if (*(int *)(iVar3 + 0x40) != 0) {
      iVar4 = Player::GetSkills(*(int *)(iVar3 + 0x40),0);
      uVar9 = extraout_s0_08;
      if (iVar4 != 0) {
        fVar5 = (float)PlayerSkill::GetSkill(iVar4,0x35,0);
        uVar10 = CONCAT44(fVar5,fVar5);
        if (fVar5 != 0.0) {
          uVar10 = FloatVectorAdd(uVar10,0x3f8000003f800000,2);
          uVar10 = FloatVectorMult(uVar10,CONCAT44(fVar5,*(undefined4 *)(iVar3 + 0x98)),2,0x20);
          *(int *)(iVar3 + 0x98) = (int)uVar10;
        }
        return (int)uVar10;
      }
    }
LAB_000d272e:
    func_0x00e899f0(uVar9);
LAB_000d2732:
    func_0x00e97d5c(&uStack_60,6,iVar3);
    iVar4 = (*(code *)*puStack_5c)(uStack_60);
    uVar2 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    if (iVar4 == 0x13) break;
    func_0x00e97d5c(&uStack_60,6,iVar3);
    iVar4 = (*(code *)*puStack_5c)(uStack_60);
    if (iVar4 == 0x14) {
      iVar4 = *piVar6;
      unaff_d8 = CONCAT44(uVar2,*(undefined4 *)(iVar3 + 0x80));
      uVar2 = extraout_s1_29;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *piVar6;
        uVar2 = extraout_s1_30;
      }
      uVar10 = CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x44));
      goto LAB_000d25c8;
    }
    func_0x00e97d5c(&uStack_60,6,iVar3);
    iVar4 = (*(code *)*puStack_5c)(uStack_60);
    uVar7 = CONCAT44(extraout_s1_31,extraout_s0_09);
    if (iVar4 == 0x2b) {
      iVar4 = *piVar6;
      unaff_d8 = CONCAT44(uVar2,*(undefined4 *)(iVar3 + 0x80));
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar7 = (ulonglong)extraout_s1_32 << 0x20;
        iVar4 = *piVar6;
      }
      uVar10 = CONCAT44((int)(uVar7 >> 0x20),*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x48));
LAB_000d25c8:
      uVar7 = FloatVectorMult(unaff_d8,uVar10,2,0x20);
      *(int *)(iVar3 + 0x80) = (int)uVar7;
    }
  }
  iVar4 = *piVar6;
  unaff_d8 = CONCAT44(uVar2,*(undefined4 *)(iVar3 + 0x80));
  uVar2 = extraout_s1_27;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *piVar6;
    uVar2 = extraout_s1_28;
  }
  uVar10 = CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x40));
  goto LAB_000d25c8;
}



// void PingPongLauncher__DamageBoothByArmor (PingPongLauncher_o* __this, const MethodInfo* method);
// RVA 0xbfe08

float PingPongLauncher::DamageBoothByArmor(int param_1)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 unaff_d8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_28;
  
  Weapon::DamageBoothByArmor(param_1,0);
  if (*(int *)(param_1 + 0x40) != 0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(param_1 + 0x80));
    iVar1 = Player::GetSkills(*(int *)(param_1 + 0x40),0);
    if (iVar1 != 0) {
      fVar2 = (float)PlayerSkill::GetSkill(iVar1,0x32,0);
      uVar9 = FloatVectorAdd(CONCAT44(fVar2,fVar2),0x3f8000003f800000,2);
      uVar9 = FloatVectorMult(unaff_d8,uVar9,2,0x20);
      *(int *)(param_1 + 0x80) = (int)uVar9;
      return fVar2;
    }
  }
  uVar9 = func_0x00e899f0();
  iVar1 = (int)((ulonglong)uVar9 >> 0x20);
  uVar3 = Weapon::GetDamageAfterBoothByArmor((int)uVar9,iVar1,0);
  if (iVar1 != 0) {
    uVar4 = PlayerSkill::GetSkill(iVar1,0x32,0);
    uVar9 = FloatVectorAdd(CONCAT44(uVar4,uVar4),0x3f8000003f800000,2);
    uVar9 = FloatVectorMult(CONCAT44(uVar3,uVar3),uVar9,2,0x20);
    return (float)uVar9;
  }
  puVar5 = (undefined8 *)func_0x00e899f0();
  uStack_28 = (undefined4)unaff_d8;
  if (cRam0141ca90 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cd1c;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x74);
    *(int *)PTR_DAT_0127cd1c = iVar1;
    cRam0141ca90 = '\x01';
  }
  uStack_4c = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  uVar11 = FloatVectorMult(CONCAT44(uStack_28,uStack_28),0x4120000041200000,2,0x20);
  uVar10 = FloatVectorMult(CONCAT44(extraout_r3,extraout_r3),0x4120000041200000,2,0x20);
  uVar9 = FloatVectorMult(CONCAT44(extraout_r2,extraout_r2),0x4120000041200000,2,0x20);
  uVar6 = FPToFixed(uVar11,0,0,3,0x20);
  uVar7 = FPToFixed(uVar10,0,0,3,0x20);
  uVar8 = FPToFixed(uVar9,0,0,3,0x20);
  if ((*(byte *)(iVar1 + 0xac) & 1) != 0) {
    _memset(&uStack_50,0,*(int *)(iVar1 + 0x78) + -8);
  }
  uVar9 = FixedToFP((uVar8 << 0x20) + (uVar8 & 0xffffffff),0,0,0,0x20);
  uVar10 = FixedToFP((uVar7 << 0x20) + (uVar7 & 0xffffffff),0,0,0,0x20);
  uVar11 = FixedToFP((uVar6 << 0x20) + (uVar6 & 0xffffffff),0,0,0,0x20);
  fVar2 = (float)uVar11 / 10.0;
  *(float *)(puVar5 + 1) = fVar2;
  *puVar5 = CONCAT44((float)uVar10 / 10.0,(float)uVar9 / 10.0);
  return fVar2;
}



// float PingPongLauncher__GetDamageAfterBoothByArmor (PingPongLauncher_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xbfe54

float PingPongLauncher::GetDamageAfterBoothByArmor(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  float fVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined4 unaff_s16;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar1 = Weapon::GetDamageAfterBoothByArmor(param_1,param_2,0);
  if (param_2 != 0) {
    uVar2 = PlayerSkill::GetSkill(param_2,0x32,0);
    uVar9 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x3f8000003f800000,2);
    uVar9 = FloatVectorMult(CONCAT44(uVar1,uVar1),uVar9,2,0x20);
    return (float)uVar9;
  }
  puVar3 = (undefined8 *)func_0x00e899f0();
  if (cRam0141ca90 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cd1c;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x74);
    *(int *)PTR_DAT_0127cd1c = iVar4;
    cRam0141ca90 = '\x01';
  }
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_34 = 0;
  uVar11 = FloatVectorMult(CONCAT44(unaff_s16,unaff_s16),0x4120000041200000,2,0x20);
  uVar10 = FloatVectorMult(CONCAT44(extraout_r3,extraout_r3),0x4120000041200000,2,0x20);
  uVar9 = FloatVectorMult(CONCAT44(extraout_r2,extraout_r2),0x4120000041200000,2,0x20);
  uVar6 = FPToFixed(uVar11,0,0,3,0x20);
  uVar7 = FPToFixed(uVar10,0,0,3,0x20);
  uVar8 = FPToFixed(uVar9,0,0,3,0x20);
  if ((*(byte *)(iVar4 + 0xac) & 1) != 0) {
    _memset(&uStack_3c,0,*(int *)(iVar4 + 0x78) + -8);
  }
  uVar9 = FixedToFP((uVar8 << 0x20) + (uVar8 & 0xffffffff),0,0,0,0x20);
  uVar10 = FixedToFP((uVar7 << 0x20) + (uVar7 & 0xffffffff),0,0,0,0x20);
  uVar11 = FixedToFP((uVar6 << 0x20) + (uVar6 & 0xffffffff),0,0,0,0x20);
  fVar5 = (float)uVar11 / 10.0;
  *(float *)(puVar3 + 1) = fVar5;
  *puVar3 = CONCAT44((float)uVar10 / 10.0,(float)uVar9 / 10.0);
  return fVar5;
}



// UnityEngine_Vector3_o PingPongLauncher__GetNetworkVector3 (PingPongLauncher_o* __this, UnityEngine_Vector3_o v, const MethodInfo* method);
// RVA 0xbfe94

void PingPongLauncher::GetNetworkVector3
               (undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam0141ca90 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cd1c;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x74);
    *(int *)PTR_DAT_0127cd1c = iVar1;
    cRam0141ca90 = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  uVar7 = FloatVectorMult(CONCAT44(param_5,param_5),0x4120000041200000,2,0x20);
  uVar6 = FloatVectorMult(CONCAT44(param_4,param_4),0x4120000041200000,2,0x20);
  uVar5 = FloatVectorMult(CONCAT44(param_3,param_3),0x4120000041200000,2,0x20);
  uVar2 = FPToFixed(uVar7,0,0,3,0x20);
  uVar3 = FPToFixed(uVar6,0,0,3,0x20);
  uVar4 = FPToFixed(uVar5,0,0,3,0x20);
  if ((*(byte *)(iVar1 + 0xac) & 1) != 0) {
    _memset(&uStack_28,0,*(int *)(iVar1 + 0x78) + -8);
  }
  uVar5 = FixedToFP((uVar4 << 0x20) + (uVar4 & 0xffffffff),0,0,0,0x20);
  uVar6 = FixedToFP((uVar3 << 0x20) + (uVar3 & 0xffffffff),0,0,0,0x20);
  uVar7 = FixedToFP((uVar2 << 0x20) + (uVar2 & 0xffffffff),0,0,0,0x20);
  *(float *)(param_1 + 1) = (float)uVar7 / 10.0;
  *param_1 = CONCAT44((float)uVar6 / 10.0,(float)uVar5 / 10.0);
  return;
}



// void PingPongLauncher__Attack (PingPongLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xbff84

void PingPongLauncher::Attack(undefined *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar10;
  undefined *puVar11;
  undefined4 uVar12;
  undefined *puVar13;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar14;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined *puStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined *puStack_130;
  undefined *puStack_12c;
  undefined4 uStack_128;
  undefined8 uStack_124;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined8 uStack_10c;
  undefined4 uStack_104;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined8 uStack_c4;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 auStack_8c [2];
  undefined8 uStack_84;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;
  
  if (cRam0141ca94 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar5;
    uVar5 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar5;
    uVar5 = func_0x00e8f1d0(0x46a);
    *(undefined4 *)PTR_DAT_0127d3f0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x625);
    *(undefined4 *)PTR_DAT_0127d4e8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x626);
    cRam0141ca94 = '\x01';
    *(undefined4 *)PTR_DAT_0127d4ec = uVar5;
  }
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puStack_60 = *(undefined **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_5c = 0;
  puStack_2c = (undefined *)0x0;
  uStack_78 = 0;
  uStack_84 = 0;
  uStack_30 = 0;
  uStack_70 = 0;
  uStack_7c = 0;
  uStack_6c = 0;
  uStack_58 = uStack_68;
  uStack_54 = uStack_64;
  puStack_50 = puStack_60;
  uStack_4c = uStack_68;
  uStack_48 = uStack_64;
  puStack_44 = puStack_60;
  uStack_3c = uStack_68;
  uStack_38 = uStack_64;
  puStack_34 = puStack_60;
  uVar5 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0xc) = uVar5;
  Weapon::SetLastAttackTimeShared(param_1,0);
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  puVar11 = param_1;
  puVar13 = puVar2;
  if ((iVar6 == 0) || (iVar6 = GameApp::GetUserState(iVar6,0), iVar6 == 0)) {
LAB_000c4738:
    func_0x00e899f0();
  }
  else {
    UserState::UseEnegy(iVar6,*(undefined4 *)(param_1 + 0xa4),0);
    if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
      uStack_40 = 0;
    }
    else {
      _memset(&uStack_40,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
    }
    if (*(int *)(param_1 + 0x20) == 0) goto LAB_000c4738;
    iVar6 = *(int *)(param_1 + 0x18);
    ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_8c,*(int *)(param_1 + 0x20),0);
    uVar5 = UnityEngine.Screen::get_height(0,0);
    if (*(int *)(param_1 + 0x20) == 0) goto LAB_000c4738;
    ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_94,*(int *)(param_1 + 0x20),0);
    uVar14 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
    uStack_9c = 0;
    uStack_a0 = 0;
    uVar14 = FloatVectorSub(uVar14,CONCAT44(extraout_s1,uStack_90),2,0x20);
    puStack_98 = (undefined *)0x0;
    UnityEngine.Vector3::_ctor(&uStack_a0,auStack_8c[0],(int)uVar14,0x42480000,0);
    puVar1 = puStack_98;
    if (iVar6 == 0) goto LAB_000c4738;
    UnityEngine.Camera::ScreenToWorldPoint(&uStack_ac,iVar6,uStack_a0,uStack_9c,puStack_98,0);
    puVar13 = puVar1;
    if (*(int *)(param_1 + 0x1c) == 0) goto LAB_000c4738;
    UnityEngine.Transform::get_position(&uStack_b8,*(int *)(param_1 + 0x1c),0);
    UnityEngine.Vector3::op_Subtraction
              (&uStack_c4,0,uStack_ac,uStack_a8,uStack_a4,uStack_b8,uStack_b4,uStack_b0,0);
    uStack_70 = uStack_bc;
    uStack_78 = uStack_c4;
    UnityEngine.Vector3::get_normalized(&uStack_d0,&uStack_78,0);
    if (*(int *)(param_1 + 0x1c) == 0) goto LAB_000c4738;
    UnityEngine.Transform::get_position(&uStack_dc,*(int *)(param_1 + 0x1c),0);
    UnityEngine.Vector3::op_Multiply(&uStack_e8,0,uStack_d0,uStack_cc,uStack_c8,0x3fe66666,0);
    UnityEngine.Vector3::op_Addition
              (&uStack_f4,0,uStack_dc,uStack_d8,uStack_d4,uStack_e8,uStack_e4,uStack_e0,0);
    UnityEngine.Ray::_ctor(&uStack_40,uStack_f4,uStack_f0,uStack_ec,uStack_d0,uStack_cc,uStack_c8,0)
    ;
    puVar13 = puStack_2c;
    uVar3 = uStack_30;
    puVar11 = puStack_34;
    uVar12 = uStack_38;
    uVar10 = uStack_3c;
    uVar5 = uStack_40;
    puVar1 = PTR_DAT_0127cc1c;
    iVar6 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c(iVar6,0,uStack_3c);
      iVar6 = *(int *)puVar1;
    }
    iVar6 = *(int *)(iVar6 + 0x50);
    iVar6 = UnityEngine.Physics::Raycast
                      (0,uVar5,uVar10,uVar12,puVar11,uVar3,puVar13,&uStack_6c,0x447a0000,
                       1 << (*(uint *)(iVar6 + 0x24) & 0x1f) |
                       1 << (*(uint *)(iVar6 + 8) & 0x1f) |
                       1 << (*(uint *)(iVar6 + 4) & 0x1f) | 1 << (*(uint *)(iVar6 + 0xc) & 0x1f) |
                       1 << (*(uint *)(iVar6 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar6 + 0x40) & 0x1f)
                       ,0);
    if (iVar6 == 1) {
      UnityEngine.RaycastHit::get_point(&uStack_100,&uStack_6c,0);
    }
    else {
      if (*(int *)(param_1 + 0x1c) == 0) goto LAB_000c4738;
      UnityEngine.Transform::TransformPoint(&uStack_10c,*(int *)(param_1 + 0x1c),0,0,0x447a0000,0);
      uStack_f8 = uStack_104;
      uStack_100 = uStack_10c;
    }
    *(undefined4 *)(param_1 + 0x4c) = uStack_f8;
    *(undefined8 *)(param_1 + 0x44) = uStack_100;
    if (*(int *)(param_1 + 0x24) == 0) goto LAB_000c4738;
    uVar10 = *(undefined4 *)(param_1 + 0x44);
    uVar12 = *(undefined4 *)(param_1 + 0x48);
    uVar5 = *(undefined4 *)(param_1 + 0x4c);
    UnityEngine.Transform::get_position(&uStack_118,*(int *)(param_1 + 0x24),0);
    UnityEngine.Vector3::op_Subtraction
              (&uStack_124,0,uVar10,uVar12,uVar5,uStack_118,uStack_114,uStack_110,0);
    uStack_7c = uStack_11c;
    uStack_84 = uStack_124;
    UnityEngine.Vector3::get_normalized(&puStack_130,&uStack_84,0);
    piVar7 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d3f0,0);
    piVar8 = (int *)0x0;
    if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) {
      piVar8 = piVar7;
    }
    puVar11 = puStack_12c;
    puVar13 = puStack_130;
    if (*(int *)(param_1 + 0x24) == 0) goto LAB_000c4738;
    UnityEngine.Transform::get_position(&uStack_13c,*(int *)(param_1 + 0x24),0);
    GetNetworkVector3(&uStack_148,extraout_r1,uStack_13c,uStack_138,uStack_134);
    GetNetworkVector3(&uStack_154,extraout_r1_00,puStack_130,puStack_12c,uStack_128);
    puVar13 = (undefined *)0x0;
    UnityEngine.Quaternion::LookRotation(&uStack_164,0,uStack_154,uStack_150,puStack_14c,0);
    piVar8 = (int *)UnityEngine.Object::Instantiate
                              (0,piVar8,uStack_148,uStack_144,uStack_140,uStack_164,uStack_160,
                               uStack_15c,uStack_158,0);
    puVar1 = PTR_DAT_0127c750;
    puVar11 = puStack_14c;
    if ((((piVar8 == (int *)0x0) || (*piVar8 != *(int *)PTR_DAT_0127c750)) || (piVar8 == (int *)0x0)
        ) || (iVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (piVar8,*(undefined4 *)PTR_DAT_0127d25c), puVar13 = puVar2,
             iVar6 == 0)) goto LAB_000c4738;
    *(undefined4 *)(iVar6 + 0x48) = uStack_154;
    *(undefined4 *)(iVar6 + 0x4c) = uStack_150;
    *(undefined **)(iVar6 + 0x50) = puStack_14c;
    *(undefined4 *)(iVar6 + 0x5c) = *(undefined4 *)(param_1 + 0x104);
    *(undefined4 *)(iVar6 + 0x58) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(iVar6 + 0x54) = *(undefined4 *)(param_1 + 0x58);
    *(undefined4 *)(iVar6 + 0x6c) = 0x41000000;
    uVar14 = FPToFixed(CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x80)),0,0,3,0x20);
    *(int *)(iVar6 + 0x70) = (int)uVar14;
    *(undefined4 *)(iVar6 + 0x44) = 0x14;
    uVar14 = *(undefined8 *)(param_1 + 0x44);
    *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(param_1 + 0x4c);
    *(undefined8 *)(iVar6 + 0x24) = uVar14;
    *(undefined2 *)(iVar6 + 0x76) = 0x101;
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    puVar11 = puStack_12c;
    if ((iVar9 == 0) || (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 == 0)) goto LAB_000c4738;
    uVar4 = UserState::GetWeaponBagIndex(iVar9,param_1,0);
    *(undefined1 *)(iVar6 + 0x75) = uVar4;
    *(undefined **)(iVar6 + 0xc4) = param_1;
    *(undefined4 *)(iVar6 + 0x58) = 0x40400000;
    uVar5 = UnityEngine.Random::Range(0,1,3,0);
    iVar6 = AudioManager::GetInstance(0,0);
    uStack_168 = uVar5;
    uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_168);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d4e8,uVar5,0);
    if (((*(int *)(param_1 + 0x40) == 0) ||
        (iVar9 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar9 == 0)) ||
       (UnityEngine.Transform::get_position(&uStack_174,iVar9,0), iVar6 == 0)) goto LAB_000c4738;
    AudioManager::PlaySoundAt(iVar6,uVar5,uStack_174,uStack_170,uStack_16c,0);
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 == 0) || (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 == 0)) goto LAB_000c4738;
    iVar6 = GameMode::IsMultiPlayer(iVar6,0);
    if (iVar6 == 1) {
      if (*(int *)(param_1 + 0x24) != 0) {
        UnityEngine.Transform::get_position(&uStack_180,*(int *)(param_1 + 0x24),0);
        uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
        PlayerFireRocketRequest::_ctor
                  (uVar5,0x14,uStack_180,uStack_17c,uStack_178,puStack_130,puStack_12c,uStack_128,0)
        ;
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar6 = GameApp::GetInstance(0,0);
        if ((iVar6 != 0) && (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0)) {
          NetworkManager::SendRequest(iVar6,uVar5,0);
          goto LAB_000c46a2;
        }
      }
      goto LAB_000c4738;
    }
LAB_000c46a2:
    piVar7 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d4ec,0);
    piVar8 = (int *)0x0;
    if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)puVar1)) {
      piVar8 = piVar7;
    }
    puVar13 = param_1;
    if (*(int *)(param_1 + 0x24) == 0) goto LAB_000c4738;
    puVar11 = (undefined *)0x0;
    UnityEngine.Transform::get_position(&uStack_18c,*(int *)(param_1 + 0x24),0);
    UnityEngine.Quaternion::get_identity(&uStack_19c,0,0);
    piVar8 = (int *)UnityEngine.Object::Instantiate
                              (0,piVar8,uStack_18c,uStack_188,uStack_184,uStack_19c,uStack_198,
                               uStack_194,uStack_190,0);
    if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)puVar1)) {
      *(int **)(param_1 + 0x2c) = piVar8;
      if (piVar8 == (int *)0x0) goto LAB_000c4740;
      iVar6 = UnityEngine.GameObject::get_transform(piVar8,0);
      if (iVar6 != 0) {
        UnityEngine.Transform::set_parent(iVar6,*(undefined4 *)(param_1 + 0x24),0);
        return;
      }
      goto LAB_000c4738;
    }
  }
  *(undefined **)(puVar13 + 0x2c) = puVar11;
LAB_000c4740:
  func_0x00e899f0();
  return;
}



