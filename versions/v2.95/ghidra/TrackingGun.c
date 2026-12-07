// TrackingGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void TrackingGun___ctor (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0xdba84

int TrackingGun::_ctor(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x104) = 0x41300000;
  *(undefined4 *)(param_1 + 0x108) = 0x40a00000;
  if (cRam0141cc3c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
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



// int32_t TrackingGun__GetWeaponType (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0xdba98

undefined4 TrackingGun::GetWeaponType(void)

{
  return 0x13;
}



// System_String_o* TrackingGun__GetAnimationSuffix (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0xdba9c

undefined4 TrackingGun::GetAnimationSuffix(void)

{
  undefined4 uVar1;
  
  if (cRam0141cc18 == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d06c;
  }
  uVar1 = func_0x00e8f1d0(0x16b);
  *(undefined4 *)PTR_DAT_0127d06c = uVar1;
  cRam0141cc18 = 1;
  return uVar1;
}



// System_String_o* TrackingGun__GetAnimationSuffixAlter (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0xdbadc

undefined4 TrackingGun::GetAnimationSuffixAlter(void)

{
  undefined4 uVar1;
  
  if (cRam0141cc1c == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d06c;
  }
  uVar1 = func_0x00e8f1d0(0x16b);
  *(undefined4 *)PTR_DAT_0127d06c = uVar1;
  cRam0141cc1c = 1;
  return uVar1;
}



// bool TrackingGun__IsTypeOfLoopShootingWeapon (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0xdbb1c

undefined4 TrackingGun::IsTypeOfLoopShootingWeapon(void)

{
  return 0;
}



// void TrackingGun__CreateTrajectory (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0xdbb20

undefined4 TrackingGun::CreateTrajectory(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int extraout_r1;
  undefined8 unaff_d8;
  undefined8 uVar7;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  int iStack_78;
  int ***pppiStack_74;
  undefined4 uStack_70;
  undefined8 uStack_6c;
  int iStack_64;
  int ***pppiStack_60;
  undefined4 uStack_5c;
  int **ppiStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  int iStack_3c;
  int iStack_38;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  
  if (cRam0141cc20 == '\0') {
    uVar2 = func_0x00e8f1d0(0x63b);
    *(undefined4 *)PTR_DAT_0127d5d0 = uVar2;
    cRam0141cc20 = '\x01';
  }
  Weapon::SetLastAttackTimeShared(param_1);
  uVar2 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  iVar3 = AudioManager::GetInstance(0,0);
  if ((*(int *)(param_1 + 0x40) != 0) &&
     (iVar4 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar4 != 0)) {
    param_1 = 0;
    UnityEngine.Transform::get_position(&uStack_20,iVar4,0);
    if (iVar3 != 0) {
      uStack_28 = iStack_18;
      uStack_24 = 0;
      uVar2 = AudioManager::PlaySoundAt(iVar3,*(undefined4 *)PTR_DAT_0127d5d0,uStack_20,uStack_1c);
      return uVar2;
    }
  }
  uVar7 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar7 >> 0x20);
  iVar4 = (int)uVar7;
  uStack_2c = 0xdfbb7;
  iStack_3c = iVar3;
  iStack_38 = param_1;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (cRam0141cc24 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar2;
    uVar2 = func_0x00e8e864(0x800002a5);
    *(undefined4 *)PTR_DAT_0127d248 = uVar2;
    cRam0141cc24 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 != 0) {
    uVar2 = GameApp::GetGameWorld(iVar3,0);
    *(undefined4 *)(iVar4 + 0x3c) = uVar2;
    iVar3 = UnityEngine.Camera::get_mainCamera(0,0);
    if (iVar3 != 0) {
      iVar3 = UnityEngine.Component::GetComponent<GUILayer>(iVar3,*(undefined4 *)PTR_DAT_0127ca88);
      *(int *)(iVar4 + 0x20) = iVar3;
      if (iVar3 != 0) {
        uVar2 = UnityEngine.Component::get_camera(iVar3,0);
        *(undefined4 *)(iVar4 + 0x18) = uVar2;
        if (*(int *)(iVar4 + 0x20) != 0) {
          uVar2 = ThirdPersonStandardCameraScript::get_CameraTransform(*(int *)(iVar4 + 0x20),0);
          *(undefined4 *)(iVar4 + 0x1c) = uVar2;
          *(int *)(iVar4 + 0x40) = iVar6;
          *(undefined4 *)(iVar4 + 0x58) = 0;
          if (iVar6 != 0) {
            iVar3 = Player::GetTransform(iVar6,0);
            puVar1 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (iVar3 != 0) {
              uVar2 = UnityEngine.Transform::Find(iVar3,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
              *(undefined4 *)(iVar4 + 0x30) = uVar2;
              Weapon::CreateGun(iVar4);
              if ((*(int *)(iVar4 + 0x28) != 0) &&
                 (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(iVar4 + 0x28),0),
                 iVar3 != 0)) {
                UnityEngine.Transform::set_parent(iVar3,*(undefined4 *)(iVar4 + 0x30),0);
                if (*(int *)(iVar4 + 0x28) != 0) {
                  uVar2 = UnityEngine.GameObject::get_audio(*(int *)(iVar4 + 0x28),0);
                  *(undefined4 *)(iVar4 + 0x34) = uVar2;
                  UnityEngine.Object::op_Equality(0,uVar2,0,0);
                  func_0x00e97d5c(&uStack_44,0x1c,iVar4);
                  uVar2 = (*(code *)*puStack_40)(uStack_44);
                  uVar2 = WeaponResourceConfig::GetWeaponGunFire
                                    (uVar2,*(undefined4 *)(iVar4 + 0x28),
                                     *(undefined4 *)(iVar4 + 0x50));
                  *(undefined4 *)(iVar4 + 0x24) = uVar2;
                  if (*(int *)(iVar4 + 0x28) != 0) {
                    uVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      (*(int *)(iVar4 + 0x28),*(undefined4 *)PTR_DAT_0127d248);
                    *(undefined4 *)(iVar4 + 0x10c) = uVar2;
                    iVar3 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
                    if (iVar3 == 1) {
                      iVar3 = *(int *)(iVar4 + 0x10c);
                      if (iVar3 == 0) goto LAB_000dfd96;
                      *(undefined1 *)(iVar3 + 0x50) = 1;
                      *(undefined4 *)(iVar3 + 0x18) = 0x41200000;
                    }
                    uVar2 = Weapon::SetWeaponShootSpeed(iVar4,0x3fb33333);
                    return uVar2;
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
  iVar3 = func_0x00e899f0();
  uStack_48 = 0xdfd9b;
  ppiStack_4c = &piStack_30;
  Weapon::DamageBoothByArmor();
  if (*(int *)(iVar3 + 0x40) != 0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(iVar3 + 0x80));
    iVar4 = Player::GetSkills(*(int *)(iVar3 + 0x40),0);
    if (iVar4 != 0) {
      uVar2 = PlayerSkill::GetSkill(iVar4,0x31,0);
      uVar7 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x3f8000003f800000,2);
      uVar7 = FloatVectorMult(unaff_d8,uVar7,2,0x20);
      *(int *)(iVar3 + 0x80) = (int)uVar7;
      return uVar2;
    }
  }
  func_0x00e899f0();
  uStack_5c = 0xdfde5;
  uStack_6c = unaff_d8;
  iStack_64 = iVar3;
  pppiStack_60 = &ppiStack_4c;
  uVar2 = Weapon::GetDamageAfterBoothByArmor();
  if (extraout_r1 == 0) {
    uVar2 = func_0x00e899f0();
    uStack_70 = 0xdfe21;
    iStack_78 = extraout_r1;
    pppiStack_74 = (int ***)&pppiStack_60;
    Weapon::GunOff();
    func_0x00e97d5c(&uStack_80,5,uVar2);
    uVar2 = (*(code *)*puStack_7c)(uStack_80);
    return uVar2;
  }
  uVar5 = PlayerSkill::GetSkill(extraout_r1,0x31,0);
  uVar7 = FloatVectorAdd(CONCAT44(uVar5,uVar5),0x3f8000003f800000,2);
  uVar7 = FloatVectorMult(CONCAT44(uVar2,uVar2),uVar7,2,0x20);
  return (int)uVar7;
}



// void TrackingGun__Init (TrackingGun_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xdbbb8

undefined4 TrackingGun::Init(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_r1;
  undefined8 unaff_d8;
  undefined8 uVar6;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  int iStack_50;
  int ***pppiStack_4c;
  undefined4 uStack_48;
  undefined8 uStack_44;
  int iStack_3c;
  int **ppiStack_38;
  undefined4 uStack_34;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141cc24 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar2;
    uVar2 = func_0x00e8e864(0x800002a5);
    *(undefined4 *)PTR_DAT_0127d248 = uVar2;
    cRam0141cc24 = '\x01';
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
                  UnityEngine.Object::op_Equality(0,uVar2,0,0);
                  func_0x00e97d5c(&iStack_1c,0x1c,param_1);
                  uVar2 = (*(code *)*puStack_18)(iStack_1c);
                  uVar2 = WeaponResourceConfig::GetWeaponGunFire
                                    (uVar2,*(undefined4 *)(param_1 + 0x28),
                                     *(undefined4 *)(param_1 + 0x50));
                  *(undefined4 *)(param_1 + 0x24) = uVar2;
                  if (*(int *)(param_1 + 0x28) != 0) {
                    uVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      (*(int *)(param_1 + 0x28),*(undefined4 *)PTR_DAT_0127d248);
                    *(undefined4 *)(param_1 + 0x10c) = uVar2;
                    iVar3 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
                    if (iVar3 == 1) {
                      iVar3 = *(int *)(param_1 + 0x10c);
                      if (iVar3 == 0) goto LAB_000dfd96;
                      *(undefined1 *)(iVar3 + 0x50) = 1;
                      *(undefined4 *)(iVar3 + 0x18) = 0x41200000;
                    }
                    uVar2 = Weapon::SetWeaponShootSpeed(param_1,0x3fb33333);
                    return uVar2;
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
  iVar3 = func_0x00e899f0();
  uStack_20 = 0xdfd9b;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  Weapon::DamageBoothByArmor();
  if (*(int *)(iVar3 + 0x40) != 0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(iVar3 + 0x80));
    iVar4 = Player::GetSkills(*(int *)(iVar3 + 0x40),0);
    if (iVar4 != 0) {
      uVar2 = PlayerSkill::GetSkill(iVar4,0x31,0);
      uVar6 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x3f8000003f800000,2);
      uVar6 = FloatVectorMult(unaff_d8,uVar6,2,0x20);
      *(int *)(iVar3 + 0x80) = (int)uVar6;
      return uVar2;
    }
  }
  func_0x00e899f0();
  uStack_34 = 0xdfde5;
  uStack_44 = unaff_d8;
  iStack_3c = iVar3;
  ppiStack_38 = &piStack_24;
  uVar2 = Weapon::GetDamageAfterBoothByArmor();
  if (extraout_r1 == 0) {
    uVar2 = func_0x00e899f0();
    uStack_48 = 0xdfe21;
    iStack_50 = extraout_r1;
    pppiStack_4c = &ppiStack_38;
    Weapon::GunOff();
    func_0x00e97d5c(&uStack_58,5,uVar2);
    uVar2 = (*(code *)*puStack_54)(uStack_58);
    return uVar2;
  }
  uVar5 = PlayerSkill::GetSkill(extraout_r1,0x31,0);
  uVar6 = FloatVectorAdd(CONCAT44(uVar5,uVar5),0x3f8000003f800000,2);
  uVar6 = FloatVectorMult(CONCAT44(uVar2,uVar2),uVar6,2,0x20);
  return (int)uVar6;
}



// void TrackingGun__DamageBoothByArmor (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0xdbd9c

undefined4 TrackingGun::DamageBoothByArmor(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int extraout_r1;
  undefined8 unaff_d8;
  undefined8 uVar4;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  int iStack_20;
  int *piStack_1c;
  int iStack_18;
  
  Weapon::DamageBoothByArmor();
  if (*(int *)(param_1 + 0x40) != 0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(param_1 + 0x80));
    iVar1 = Player::GetSkills(*(int *)(param_1 + 0x40),0);
    if (iVar1 != 0) {
      uVar2 = PlayerSkill::GetSkill(iVar1,0x31,0);
      uVar4 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x3f8000003f800000,2);
      uVar4 = FloatVectorMult(unaff_d8,uVar4,2,0x20);
      *(int *)(param_1 + 0x80) = (int)uVar4;
      return uVar2;
    }
  }
  func_0x00e899f0();
  iStack_18 = 0xdfde5;
  uStack_28 = unaff_d8;
  iStack_20 = param_1;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  uVar2 = Weapon::GetDamageAfterBoothByArmor();
  if (extraout_r1 == 0) {
    uVar2 = func_0x00e899f0();
    uStack_2c = 0xdfe21;
    iStack_34 = extraout_r1;
    ppiStack_30 = &piStack_1c;
    Weapon::GunOff();
    func_0x00e97d5c(&uStack_3c,5,uVar2);
    uVar2 = (*(code *)*puStack_38)(uStack_3c);
    return uVar2;
  }
  uVar3 = PlayerSkill::GetSkill(extraout_r1,0x31,0);
  uVar4 = FloatVectorAdd(CONCAT44(uVar3,uVar3),0x3f8000003f800000,2);
  uVar4 = FloatVectorMult(CONCAT44(uVar2,uVar2),uVar4,2,0x20);
  return (int)uVar4;
}



// float TrackingGun__GetDamageAfterBoothByArmor (TrackingGun_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xdbde4

undefined4 TrackingGun::GetDamageAfterBoothByArmor(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  uVar1 = Weapon::GetDamageAfterBoothByArmor();
  if (param_2 == 0) {
    uVar1 = func_0x00e899f0();
    uStack_18 = 0xdfe21;
    iStack_20 = param_2;
    iStack_1c = (int)register0x00000054 + -8;
    Weapon::GunOff();
    func_0x00e97d5c(&uStack_28,5,uVar1);
    uVar1 = (*(code *)*puStack_24)(uStack_28);
    return uVar1;
  }
  uVar2 = PlayerSkill::GetSkill(param_2,0x31,0);
  uVar3 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x3f8000003f800000,2);
  uVar3 = FloatVectorMult(CONCAT44(uVar1,uVar1),uVar3,2,0x20);
  return (int)uVar3;
}



// void TrackingGun__GunOff (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0xdbe20

void TrackingGun::GunOff(undefined4 param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  Weapon::GunOff();
  func_0x00e97d5c(&uStack_14,5,param_1);
  (*(code *)*puStack_10)(uStack_14);
  return;
}



// Player_o* TrackingGun__GetNearestAimPlayer (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0xdbe44

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * TrackingGun::GetNearestAimPlayer(undefined4 *param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  float fVar11;
  uint uVar12;
  undefined *puVar13;
  int *piVar14;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar15;
  int extraout_r2;
  uint uVar16;
  int extraout_r2_00;
  int extraout_r2_01;
  int *piVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  uint unaff_r8;
  int *unaff_r10;
  int unaff_r11;
  undefined4 uVar20;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined8 unaff_d12;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 uStack_61c;
  undefined4 uStack_618;
  undefined4 uStack_614;
  undefined4 uStack_610;
  undefined4 uStack_60c;
  undefined4 uStack_608;
  undefined4 uStack_604;
  undefined4 uStack_600;
  undefined4 uStack_5fc;
  undefined4 uStack_5f8;
  undefined4 uStack_5f4;
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  undefined8 uStack_5e8;
  undefined4 uStack_5e0;
  undefined4 uStack_5dc;
  undefined4 uStack_5d8;
  undefined4 uStack_5d4;
  undefined8 uStack_5d0;
  undefined4 uStack_5c8;
  undefined8 uStack_5c4;
  undefined4 uStack_5bc;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  undefined4 uStack_59c;
  undefined4 uStack_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined8 uStack_588;
  undefined4 uStack_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  undefined4 uStack_574;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
  undefined4 uStack_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  undefined1 auStack_558 [4];
  undefined4 uStack_554;
  undefined4 auStack_550 [2];
  undefined8 uStack_548;
  undefined4 uStack_540;
  undefined8 uStack_53c;
  undefined4 uStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 *puStack_4e8;
  undefined8 uStack_4e4;
  uint uStack_4dc;
  int *piStack_4d8;
  int iStack_4d4;
  undefined *puStack_4d0;
  int *piStack_4cc;
  undefined4 *puStack_4c8;
  int **ppiStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 *puStack_4b0;
  undefined4 uStack_4ac;
  uint uStack_4a8;
  undefined4 uStack_4a4;
  int *piStack_4a0;
  int *piStack_49c;
  int *piStack_498;
  undefined4 *puStack_494;
  undefined4 uStack_490;
  undefined *puStack_48c;
  undefined4 uStack_488;
  int *piStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined8 uStack_450;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  float fStack_424;
  int iStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined8 uStack_414;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  float fStack_3c4;
  float fStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 *puStack_3b0;
  undefined8 uStack_3ac;
  undefined8 uStack_3a4;
  undefined8 uStack_39c;
  uint uStack_394;
  int *piStack_390;
  int iStack_38c;
  uint uStack_388;
  int *piStack_384;
  undefined4 *puStack_380;
  int *piStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 *puStack_368;
  undefined4 uStack_364;
  uint uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  int *piStack_354;
  int *piStack_350;
  int *piStack_34c;
  undefined4 *puStack_348;
  int *piStack_344;
  undefined4 *puStack_340;
  undefined4 uStack_33c;
  int *piStack_338;
  int *piStack_334;
  int *piStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined8 uStack_2fc;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  float fStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined8 uStack_2c0;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  float fStack_270;
  float fStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 *puStack_25c;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  uint uStack_240;
  int aiStack_228 [3];
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 *puStack_214;
  undefined4 uStack_210;
  uint uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  uint uStack_1ec;
  int iStack_1e8;
  int *piStack_1e4;
  int *piStack_1e0;
  int *piStack_1dc;
  undefined4 *puStack_1d8;
  undefined4 *puStack_1d4;
  int *piStack_1d0;
  undefined4 *puStack_1cc;
  undefined4 *puStack_1c8;
  int *piStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  uint uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined8 uStack_180;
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
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  float fStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  uint uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  uint uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  uint uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int *piStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141cc28;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)(aiStack_228 + 2);
  iStack_78 = iRam000e0688 + 0xdfe7e;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam000e068c | 1) + 0xdfe98;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    cRam0141cc28 = '\x01';
  }
  uStack_100 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_a4 = 0;
  uStack_b8 = (ulonglong)uStack_100 << 0x20;
  uStack_b0 = CONCAT44(uStack_f8,uStack_fc);
  iStack_d8 = 0;
  fStack_bc = 0.0;
  uStack_c4 = 0;
  uStack_f4 = 0;
  uStack_110 = 0;
  uStack_a8 = 0;
  fStack_c0 = 0.0;
  uStack_c8 = 0;
  uStack_104 = 0;
  uStack_108 = 0;
  uStack_f0 = uStack_100;
  uStack_ec = uStack_fc;
  uStack_e8 = uStack_f8;
  uStack_e4 = uStack_100;
  uStack_e0 = uStack_fc;
  uStack_dc = uStack_f8;
  uStack_d4 = uStack_100;
  uStack_d0 = uStack_fc;
  uStack_cc = uStack_f8;
  if (param_1[0xf] != 0) {
    uStack_90 = 0xffffffff;
    puStack_1d4 = param_1;
    iVar8 = GameWorld::GetRemotePlayers(param_1[0xf],0);
    uStack_90 = 0xffffffff;
    uVar7 = UnityEngine.Screen::get_width(0,0);
    uStack_90 = 0xffffffff;
    uVar9 = UnityEngine.Screen::get_height(0,0);
    uVar21 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
    uStack_90 = 0xffffffff;
    uVar22 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
    uVar21 = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
    uVar22 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor(&uStack_a8,(int)uVar21,(int)uVar22,0);
    if (iVar8 != 0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (auStack_120,iVar8,*(undefined4 *)PTR_DAT_0127cb74);
      piStack_98 = (int *)0x0;
      uStack_b8 = auStack_120._0_8_;
      uStack_b0 = auStack_120._8_8_;
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_000e03d0);
      puStack_1c8 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_1cc = (undefined4 *)PTR_DAT_0127cae0;
      piStack_1d0 = (int *)PTR_DAT_0127cb14;
      puStack_1d8 = (undefined4 *)PTR_DAT_0127ca88;
      piStack_1dc = (int *)PTR_DAT_0127cc70;
      piStack_1e4 = (int *)PTR_DAT_0127d378;
      piStack_1e0 = (int *)PTR_DAT_0127cc1c;
LAB_000e052e:
      do {
        uStack_90 = 0x2e;
        iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_b8,*puStack_1c8);
        if (iVar8 != 1) goto LAB_000e0658;
        uStack_90 = 0x2f;
        piStack_1c4 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                       (&uStack_b8,*puStack_1cc);
        if (piStack_1c4 != (int *)0x0) {
          if (((*(byte *)(*piStack_1d0 + 0xad) & 1) != 0) && (*(int *)(*piStack_1d0 + 0x60) == 0)) {
            uStack_90 = 1;
            func_0x00e97f1c();
          }
          uStack_90 = 2;
          iVar8 = GameApp::GetInstance(0,0);
          if (iVar8 == 0) {
            uStack_90 = 3;
            iVar8 = func_0x00e899f0();
          }
          uStack_90 = 4;
          iVar8 = GameApp::GetGameMode(iVar8,0);
          if (iVar8 == 0) {
            uStack_90 = 5;
            iVar8 = func_0x00e899f0();
          }
          uStack_90 = 6;
          iVar8 = GameMode::IsTeamMode(iVar8,0);
          if (iVar8 == 1) {
            uStack_90 = 7;
            iVar8 = Player::IsSameTeam(piStack_1c4,puStack_1d4[0x10],0);
            if (iVar8 != 0) goto LAB_000e052e;
          }
          uStack_90 = 8;
          iStack_1e8 = UnityEngine.Camera::get_mainCamera(0,0);
          uStack_90 = 9;
          iVar8 = Player::GetTransform(piStack_1c4,0);
          if (iVar8 == 0) {
            uStack_90 = 10;
            func_0x00e899f0();
            iVar8 = extraout_r1;
          }
          uStack_90 = 0xb;
          UnityEngine.Transform::get_position(&uStack_12c,iVar8,0);
          iVar8 = iStack_1e8;
          if (iStack_1e8 == 0) {
            uStack_90 = 0xc;
            func_0x00e899f0();
          }
          uStack_90 = 0xd;
          aiStack_228[2] = uStack_124;
          uStack_21c = 0;
          UnityEngine.Camera::WorldToScreenPoint(&uStack_138,iVar8,uStack_12c,uStack_128);
          fVar11 = fStack_130;
          unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fStack_130);
          uStack_90 = 0xe;
          UnityEngine.Vector2::_ctor(&fStack_c0,uStack_138,uStack_134,0);
          fVar4 = fStack_c0;
          uVar7 = (undefined4)((ulonglong)unaff_d12 >> 0x20);
          unaff_d12 = CONCAT44(uVar7,fStack_c0);
          if (0.0 < fStack_c0) {
            uStack_90 = 0xf;
            uVar9 = UnityEngine.Screen::get_width(0,0);
            fVar5 = fStack_bc;
            uVar21 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
            if ((fVar4 < (float)uVar21) && (unaff_d12 = CONCAT44(uVar7,fStack_bc), 0.0 < fStack_bc))
            {
              uStack_90 = 0x10;
              uVar7 = UnityEngine.Screen::get_height(0,0);
              uVar21 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
              if ((fVar5 < (float)uVar21) && (0.0 < fVar11)) {
                uStack_90 = 0x11;
                iVar8 = UnityEngine.Camera::get_mainCamera(0,0);
                if (iVar8 == 0) {
                  uStack_90 = 0x12;
                  iVar8 = func_0x00e899f0();
                }
                uStack_90 = 0x13;
                iStack_1e8 = UnityEngine.Component::get_transform(iVar8,0);
                uStack_90 = 0x14;
                iVar8 = UnityEngine.Camera::get_mainCamera(0,0);
                if (iVar8 == 0) {
                  uStack_90 = 0x15;
                  iVar8 = func_0x00e899f0();
                }
                uStack_90 = 0x16;
                UnityEngine.Component::GetComponent<GUILayer>(iVar8,*puStack_1d8);
                if ((*(byte *)(*piStack_1dc + 0xac) & 1) == 0) {
                  iStack_d8 = 0;
                }
                else {
                  _memset(&iStack_d8,0,*(int *)(*piStack_1dc + 0x78) + -8);
                }
                uStack_90 = 0x17;
                iVar8 = Player::GetTransform(piStack_1c4,0);
                if (iVar8 == 0) {
                  uStack_90 = 0x18;
                  func_0x00e899f0();
                  iVar8 = extraout_r1_00;
                }
                uStack_90 = 0x19;
                UnityEngine.Transform::get_position(&uStack_144,iVar8,0);
                uStack_90 = 0x1a;
                UnityEngine.Vector3::get_up(&uStack_150,0,0);
                uStack_90 = 0x1b;
                aiStack_228[2] = uStack_148;
                uStack_21c = 0x3f800000;
                uStack_218 = 0;
                UnityEngine.Vector3::op_Multiply(&uStack_15c,0,uStack_150,uStack_14c);
                uStack_90 = 0x1c;
                aiStack_228[2] = uStack_13c;
                uStack_21c = uStack_15c;
                uStack_218 = uStack_158;
                puStack_214 = (undefined4 *)uStack_154;
                uStack_210 = 0;
                UnityEngine.Vector3::op_Addition(&uStack_168,0,uStack_144,uStack_140);
                iVar8 = iStack_1e8;
                if (iStack_1e8 == 0) {
                  uStack_90 = 0x1d;
                  func_0x00e899f0();
                  iVar8 = extraout_r1_01;
                }
                uStack_90 = 0x1e;
                UnityEngine.Transform::get_position(&uStack_174,iVar8,0);
                uStack_90 = 0x1f;
                aiStack_228[2] = uStack_160;
                uStack_21c = uStack_174;
                uStack_218 = uStack_170;
                puStack_214 = (undefined4 *)uStack_16c;
                uStack_210 = 0;
                UnityEngine.Vector3::op_Subtraction(&uStack_180,0,uStack_168,uStack_164);
                uStack_108 = uStack_178;
                uStack_110 = uStack_180;
                uStack_90 = 0x20;
                UnityEngine.Vector3::get_normalized(&uStack_18c,&uStack_110,0);
                uStack_1ec = uStack_18c;
                uStack_1f0 = uStack_188;
                uStack_1f4 = uStack_184;
                uStack_90 = 0x21;
                UnityEngine.Transform::get_position(&uStack_198,iStack_1e8,0);
                uStack_90 = 0x22;
                aiStack_228[2] = uStack_1f4;
                uStack_21c = 0x3fe66666;
                uStack_218 = 0;
                UnityEngine.Vector3::op_Multiply(&uStack_1a4,0,uStack_1ec,uStack_1f0);
                uStack_90 = 0x23;
                aiStack_228[2] = uStack_190;
                uStack_21c = uStack_1a4;
                uStack_218 = uStack_1a0;
                puStack_214 = (undefined4 *)uStack_19c;
                uStack_210 = 0;
                UnityEngine.Vector3::op_Addition(&uStack_1b0,0,uStack_198,uStack_194);
                uStack_90 = 0x24;
                aiStack_228[2] = uStack_1ec;
                uStack_21c = uStack_1f0;
                uStack_218 = uStack_1f4;
                puStack_214 = (undefined4 *)0x0;
                UnityEngine.Ray::_ctor(&iStack_d8,uStack_1b0,uStack_1ac,uStack_1a8);
                if ((*(byte *)(*piStack_1e4 + 0xac) & 1) == 0) {
                  uStack_104 = 0;
                }
                else {
                  _memset(&uStack_104,0,*(int *)(*piStack_1e4 + 0x78) + -8);
                }
                iVar10 = *piStack_1e0;
                iVar8 = iStack_d8;
                uVar12 = uStack_d4;
                uVar7 = uStack_d0;
                uVar9 = uStack_c4;
                uVar19 = uStack_cc;
                uVar20 = uStack_c8;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  iStack_1e8 = iStack_d8;
                  uStack_1fc = uStack_c4;
                  uStack_1f8 = uStack_c8;
                  uStack_1f4 = uStack_cc;
                  uStack_1f0 = uStack_d0;
                  uStack_1ec = uStack_d4;
                  uStack_90 = 0x25;
                  func_0x00e97f1c();
                  iVar10 = *piStack_1e0;
                  iVar8 = iStack_1e8;
                  uVar12 = uStack_1ec;
                  uVar7 = uStack_1f0;
                  uVar9 = uStack_1fc;
                  uVar19 = uStack_1f4;
                  uVar20 = uStack_1f8;
                }
                iVar10 = *(int *)(iVar10 + 0x50);
                uStack_90 = 0x26;
                uStack_208 = 0;
                uStack_210 = 0x447a0000;
                puStack_214 = &uStack_104;
                uStack_20c = 1 << (*(uint *)(iVar10 + 0x24) & 0x1f) |
                             1 << (*(uint *)(iVar10 + 0x10) & 0x1f) |
                             1 << (*(uint *)(iVar10 + 4) & 0x1f) |
                             1 << (*(uint *)(iVar10 + 8) & 0x1f);
                aiStack_228[2] = uVar19;
                uStack_21c = uVar20;
                uStack_218 = uVar9;
                iVar8 = UnityEngine.Physics::Raycast(0,iVar8,uVar12,uVar7);
                if (iVar8 == 1) {
                  uStack_90 = 0x27;
                  iVar8 = UnityEngine.RaycastHit::get_collider(&uStack_104,0);
                  if (iVar8 == 0) {
                    uStack_90 = 0x28;
                    iVar8 = func_0x00e899f0();
                  }
                  uStack_90 = 0x29;
                  iVar8 = UnityEngine.Component::get_gameObject(iVar8,0);
                  if (iVar8 == 0) {
                    uStack_90 = 0x2a;
                    iVar8 = func_0x00e899f0();
                  }
                  uStack_90 = 0x2b;
                  iVar8 = UnityEngine.GameObject::get_layer(iVar8,0);
                  iVar10 = *piStack_1e0;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    uStack_90 = 0x2c;
                    iStack_1e8 = iVar8;
                    func_0x00e97f1c();
                    iVar10 = *piStack_1e0;
                    iVar8 = iStack_1e8;
                  }
                  if (iVar8 != *(int *)(*(int *)(iVar10 + 0x50) + 0x24)) goto LAB_000e052e;
                }
                uStack_90 = 0x2d;
                aiStack_228[2] = uStack_a4;
                uStack_21c = 0;
                fVar11 = (float)UnityEngine.Vector2::Distance(0,fStack_c0,fStack_bc,uStack_a8);
                if (fVar11 < (float)unaff_d8) {
                  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar11);
                  piStack_98 = piStack_1c4;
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
  unaff_r8 = 0;
  uStack_1c0 = (undefined4)uStack_b8;
  uStack_1bc = uStack_b8._4_4_;
  uStack_1b8 = (undefined4)uStack_b0;
  uStack_1b4 = uStack_b0._4_4_;
  uStack_90 = 0xffffffff;
  iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
  if (iVar8 != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    piVar17 = piStack_98;
    __Unwind_SjLj_Unregister(auStack_94);
    return piVar17;
  }
LAB_000e0660:
  param_1 = (undefined4 *)0xffffffff;
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_000e0666:
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_90 = 0xffffffff;
  uVar12 = func_0x000d4334(unaff_r8);
  aiStack_228[0] = extraout_r2 << 4;
  aiStack_228[1] = 0xe0687;
  uStack_258 = unaff_d8;
  uStack_250 = unaff_d10;
  uStack_248 = unaff_d12;
  uStack_240 = unaff_r8;
  if (cRam0141cc2c == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar7;
    uVar7 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    cRam0141cc2c = '\x01';
  }
  piVar17 = (int *)PTR_DAT_0127cb14;
  uStack_2b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_288 = 0;
  uStack_2a4 = 0;
  uStack_264 = 0;
  fStack_26c = 0.0;
  uStack_274 = 0;
  uStack_2c0 = 0;
  uStack_268 = 0;
  fStack_270 = 0.0;
  uStack_278 = 0;
  uStack_2b4 = 0;
  uStack_2b8 = 0;
  uStack_2a0 = uStack_2b0;
  uStack_29c = uStack_2ac;
  uStack_298 = uStack_2a8;
  uStack_294 = uStack_2b0;
  uStack_290 = uStack_2ac;
  uStack_28c = uStack_2a8;
  uStack_284 = uStack_2b0;
  uStack_280 = uStack_2ac;
  uStack_27c = uStack_2a8;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
    iVar8 = GameMode::IsSingle(iVar8,0);
    if (iVar8 == 0) {
      if (((*(byte *)(*piVar17 + 0xad) & 1) != 0) && (*(int *)(*piVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar8 = GameApp::GetInstance(0,0);
      if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)) goto LAB_000e0cb8;
      piVar17 = (int *)0x0;
      iVar8 = GameMode::IsCoopMode(iVar8,0);
      if (iVar8 != 1) {
        return (int *)0x0;
      }
    }
    if (*(int *)(uVar12 + 0x3c) != 0) {
      param_1 = (undefined4 *)GameWorld::GetEnemies(*(int *)(uVar12 + 0x3c),0);
      puStack_348 = param_1;
      if (param_1 != (undefined4 *)0x0) {
        func_0x00e97d5c(&uStack_260,0x17,param_1);
        uVar12 = (*(code *)*puStack_25c)(uStack_260);
        uVar7 = *(undefined4 *)PTR_DAT_0127c370;
        func_0x00e87108(uVar7);
        piVar17 = (int *)func_0x00e860a0(uVar7,uVar12);
        piStack_34c = piVar17;
        func_0x00e97d5c(&uStack_260,0x1c,param_1);
        iVar8 = (*(code *)*puStack_25c)(uStack_260);
        if (iVar8 != 0) {
          func_0x00e97d9c(&uStack_260,3,*(undefined4 *)PTR_DAT_0127d288);
          unaff_r11 = 0;
          (*(code *)*puStack_25c)(uStack_260,piVar17,0);
          uVar12 = UnityEngine.Screen::get_width(0,0);
          uVar7 = UnityEngine.Screen::get_height(0,0);
          uVar21 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
          uVar22 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
          uVar21 = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
          uVar22 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
          UnityEngine.Vector2::_ctor(&uStack_268,(int)uVar21,(int)uVar22,0);
          if (piVar17 != (int *)0x0) {
            piStack_330 = piVar17 + 4;
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uRam000e0cbc);
            unaff_r8 = 0;
            piStack_334 = (int *)PTR_DAT_0127cac4;
            puStack_340 = (undefined4 *)PTR_DAT_0127ca88;
            piStack_344 = (int *)PTR_DAT_0127cc70;
            piStack_350 = (int *)PTR_DAT_0127d378;
            piStack_338 = (int *)PTR_DAT_0127cc1c;
            piStack_354 = (int *)0x0;
            while( true ) {
              unaff_r11 = 0;
              if (piVar17[3] <= (int)unaff_r8) {
                return piStack_354;
              }
              if ((uint)piVar17[3] <= unaff_r8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar12 = piStack_330[unaff_r8];
              func_0x00e97d5c(&uStack_260,0x1e,param_1);
              unaff_r10 = (int *)(*(code *)*puStack_25c)(uStack_260,uVar12);
              if (unaff_r10 == (int *)0x0) break;
              uVar16 = (uint)*(byte *)(*piStack_334 + 0xa8);
              if ((*(byte *)(*unaff_r10 + 0xa8) < uVar16) ||
                 (*(int *)(*(int *)(*unaff_r10 + 0x58) + uVar16 * 4 + -4) != *piStack_334)) break;
              uVar12 = UnityEngine.Camera::get_mainCamera(0,0);
              if (unaff_r10 == (int *)0x0) goto LAB_000e0cb4;
              iVar8 = Enemy::GetTransform(unaff_r10,0);
              if ((iVar8 == 0) ||
                 (UnityEngine.Transform::get_position(&uStack_2cc,iVar8,0), uVar12 == 0))
              goto LAB_000e0cb8;
              uStack_374 = uStack_2c4;
              uStack_370 = 0;
              UnityEngine.Camera::WorldToScreenPoint(&uStack_2d8,uVar12,uStack_2cc,uStack_2c8);
              fVar11 = fStack_2d0;
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fStack_2d0);
              UnityEngine.Vector2::_ctor(&fStack_270,uStack_2d8,uStack_2d4,0);
              fVar4 = fStack_270;
              uVar7 = (undefined4)((ulonglong)unaff_d12 >> 0x20);
              unaff_d12 = CONCAT44(uVar7,fStack_270);
              if (0.0 < fStack_270) {
                uVar9 = UnityEngine.Screen::get_width(0,0);
                fVar5 = fStack_26c;
                uVar21 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
                if (fVar4 < (float)uVar21) {
                  unaff_d12 = CONCAT44(uVar7,fStack_26c);
                  if (0.0 < fStack_26c) {
                    uVar7 = UnityEngine.Screen::get_height(0,0);
                    uVar21 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
                    if (fVar5 < (float)uVar21) {
                      if (0.0 < fVar11) {
                        uVar12 = 0;
                        iVar8 = UnityEngine.Camera::get_mainCamera(0,0);
                        if (iVar8 == 0) goto LAB_000e0cb8;
                        unaff_r11 = UnityEngine.Component::get_transform(iVar8,0);
                        iVar8 = UnityEngine.Camera::get_mainCamera(0,0);
                        if (iVar8 == 0) goto LAB_000e0cb8;
                        UnityEngine.Component::GetComponent<GUILayer>(iVar8,*puStack_340);
                        if ((*(byte *)(*piStack_344 + 0xac) & 1) == 0) {
                          uStack_288 = 0;
                        }
                        else {
                          _memset(&uStack_288,0,*(int *)(*piStack_344 + 0x78) + -8);
                        }
                        func_0x00e97d5c(&uStack_260,0x28,unaff_r10);
                        (*(code *)*puStack_25c)(&uStack_2e4,uStack_260);
                        if (unaff_r11 == 0) goto LAB_000e0cb8;
                        UnityEngine.Transform::get_position(&uStack_2f0,unaff_r11,0);
                        uStack_374 = uStack_2dc;
                        uStack_370 = uStack_2f0;
                        uStack_36c = uStack_2ec;
                        puStack_368 = (undefined4 *)uStack_2e8;
                        uStack_364 = 0;
                        UnityEngine.Vector3::op_Subtraction(&uStack_2fc,0,uStack_2e4,uStack_2e0);
                        uStack_2b8 = uStack_2f4;
                        uStack_2c0 = uStack_2fc;
                        UnityEngine.Vector3::get_normalized(&uStack_308,&uStack_2c0,0);
                        uVar19 = uStack_300;
                        uVar9 = uStack_304;
                        uVar7 = uStack_308;
                        uStack_33c = uStack_300;
                        UnityEngine.Transform::get_position(&uStack_314,unaff_r11,0);
                        uStack_374 = uVar19;
                        uStack_370 = 0x3fe66666;
                        uStack_36c = 0;
                        UnityEngine.Vector3::op_Multiply(&uStack_320,0,uVar7,uVar9);
                        uStack_374 = uStack_30c;
                        uStack_370 = uStack_320;
                        uStack_36c = uStack_31c;
                        puStack_368 = (undefined4 *)uStack_318;
                        uStack_364 = 0;
                        UnityEngine.Vector3::op_Addition(&uStack_32c,0,uStack_314,uStack_310);
                        uStack_374 = uVar7;
                        uStack_370 = uVar9;
                        uStack_36c = uStack_33c;
                        puStack_368 = (undefined4 *)0x0;
                        UnityEngine.Ray::_ctor(&uStack_288,uStack_32c,uStack_328,uStack_324);
                        if ((*(byte *)(*piStack_350 + 0xac) & 1) == 0) {
                          uStack_2b4 = 0;
                        }
                        else {
                          _memset(&uStack_2b4,0,*(int *)(*piStack_350 + 0x78) + -8);
                        }
                        uVar20 = uStack_278;
                        uVar19 = uStack_280;
                        uVar9 = uStack_284;
                        uVar7 = uStack_288;
                        iVar8 = *piStack_338;
                        uStack_33c = uStack_274;
                        uVar18 = uStack_27c;
                        if ((*(byte *)(iVar8 + 0xad) & 1) != 0) {
                          uStack_358 = uStack_27c;
                          if (*(int *)(iVar8 + 0x60) == 0) {
                            func_0x00e97f1c(iVar8,0,uStack_284,uStack_280);
                            iVar8 = *piStack_338;
                          }
                          uVar18 = uStack_358;
                        }
                        iVar8 = *(int *)(iVar8 + 0x50);
                        uStack_364 = 0x447a0000;
                        puStack_368 = &uStack_2b4;
                        uStack_36c = uStack_33c;
                        uStack_370 = uVar20;
                        piVar17 = (int *)0x1;
                        unaff_r11 = 0;
                        uStack_35c = 0;
                        uVar12 = 1 << (*(uint *)(iVar8 + 8) & 0x1f);
                        param_1 = (undefined4 *)
                                  (1 << (*(uint *)(iVar8 + 4) & 0x1f) |
                                   1 << (*(uint *)(iVar8 + 0xc) & 0x1f) |
                                   1 << (*(uint *)(iVar8 + 0x10) & 0x1f) | uVar12);
                        uStack_360 = 1 << (*(uint *)(iVar8 + 0x24) & 0x1f) | (uint)param_1;
                        uStack_374 = uVar18;
                        iVar8 = UnityEngine.Physics::Raycast(0,uVar7,uVar9,uVar19);
                        if (iVar8 == 1) {
                          iVar8 = UnityEngine.RaycastHit::get_collider(&uStack_2b4,0);
                          if ((iVar8 == 0) ||
                             (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0), iVar8 == 0))
                          goto LAB_000e0cb8;
                          iVar8 = UnityEngine.GameObject::get_layer(iVar8,0);
                          iVar10 = *piStack_338;
                          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                             (*(int *)(iVar10 + 0x60) == 0)) {
                            func_0x00e97f1c();
                            iVar10 = *piStack_338;
                          }
                          if (iVar8 != *(int *)(*(int *)(iVar10 + 0x50) + 0xc)) {
                            piVar17 = piStack_34c;
                            param_1 = puStack_348;
                            goto LAB_000e0944;
                          }
                        }
                        uStack_374 = uStack_264;
                        uStack_370 = 0;
                        fVar11 = (float)UnityEngine.Vector2::Distance
                                                  (0,fStack_270,fStack_26c,uStack_268);
                        piVar17 = piStack_34c;
                        param_1 = puStack_348;
                        if (fVar11 < (float)unaff_d8) {
                          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar11);
                          piStack_354 = unaff_r10;
                        }
                      }
                    }
                  }
                }
              }
LAB_000e0944:
              unaff_r8 = unaff_r8 + 1;
            }
            UnityEngine.Camera::get_mainCamera(0,0);
LAB_000e0cb4:
            func_0x00e899f0();
          }
        }
      }
    }
  }
LAB_000e0cb8:
  iVar8 = func_0x00e899f0();
  *(int **)(extraout_r2_00 + iVar8) = piVar17;
  uStack_378 = 0xe0cbd;
  uStack_3ac = unaff_d8;
  uStack_3a4 = unaff_d10;
  uStack_39c = unaff_d12;
  uStack_394 = unaff_r8;
  piStack_390 = unaff_r10;
  iStack_38c = unaff_r11;
  uStack_388 = uVar12;
  piStack_384 = piVar17;
  puStack_380 = param_1;
  piStack_37c = aiStack_228;
  if (cRam0141cc30 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd,(int)aiStack_228 * 0x800);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    cRam0141cc30 = '\x01';
  }
  puVar13 = PTR_DAT_0127cb14;
  uStack_404 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_400 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_3dc = 0;
  uStack_3f8 = 0;
  uStack_3b8 = 0;
  fStack_3c0 = 0.0;
  uStack_3c8 = 0;
  uStack_414 = 0;
  uStack_3bc = 0;
  fStack_3c4 = 0.0;
  uStack_3cc = 0;
  uStack_408 = 0;
  uStack_40c = 0;
  uStack_3f4 = uStack_404;
  uStack_3f0 = uStack_400;
  uStack_3ec = uStack_3fc;
  uStack_3e8 = uStack_404;
  uStack_3e4 = uStack_400;
  uStack_3e0 = uStack_3fc;
  uStack_3d8 = uStack_404;
  uStack_3d4 = uStack_400;
  uStack_3d0 = uStack_3fc;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
    piVar17 = (int *)0x0;
    iVar8 = GameMode::get_ModePlay(iVar8,0);
    if (iVar8 != 9) {
      return (int *)0x0;
    }
    if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if ((iVar8 != 0) && (iVar8 = GameApp::GetGameWorld(iVar8,0), iVar8 != 0)) {
      unaff_r11 = GameWorld::GetCMIGifts(iVar8,0);
      puVar13 = (undefined *)UnityEngine.Screen::get_width(0,0);
      uVar7 = UnityEngine.Screen::get_height(0,0);
      uVar21 = FixedToFP(CONCAT44(puVar13,puVar13),0,0,0,0x20);
      uVar22 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
      uVar21 = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
      uVar22 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
      UnityEngine.Vector2::_ctor(&uStack_3bc,(int)uVar21,(int)uVar22,0);
      if (unaff_r11 != 0) {
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uRam000e11c8);
        unaff_r8 = 0;
        puStack_494 = (undefined4 *)PTR_DAT_0127ca88;
        piStack_498 = (int *)PTR_DAT_0127cc70;
        piStack_49c = (int *)PTR_DAT_0127d378;
        piStack_484 = (int *)PTR_DAT_0127cc1c;
        piStack_4a0 = (int *)0x0;
        do {
          param_1 = &uStack_3b4;
          piVar17 = &iStack_420;
          func_0x00e97d5c(param_1,0x14,unaff_r11);
          iVar8 = (*(code *)*puStack_3b0)(uStack_3b4);
          if (iVar8 <= (int)unaff_r8) {
            return piStack_4a0;
          }
          func_0x00e97d5c(param_1,0x1f,unaff_r11);
          unaff_r10 = (int *)(*(code *)*puStack_3b0)(uStack_3b4,unaff_r8);
          puVar13 = (undefined *)UnityEngine.Camera::get_mainCamera(0,0);
          if ((unaff_r10 == (int *)0x0) ||
             (CMIGift::GetPosition(piVar17,unaff_r10,0), puVar13 == (undefined *)0x0)) break;
          uStack_4bc = uStack_418;
          uStack_4b8 = 0;
          UnityEngine.Camera::WorldToScreenPoint(&uStack_42c,puVar13,iStack_420,uStack_41c);
          fVar11 = fStack_424;
          UnityEngine.Vector2::_ctor(&fStack_3c4,uStack_42c,uStack_428,0);
          fVar4 = fStack_3c4;
          if (0.0 < fStack_3c4) {
            uVar7 = UnityEngine.Screen::get_width(0,0);
            fVar5 = fStack_3c0;
            uVar21 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
            if ((fVar4 < (float)uVar21) && (0.0 < fStack_3c0)) {
              uVar7 = UnityEngine.Screen::get_height(0,0);
              uVar21 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
              if ((fVar5 < (float)uVar21) && (0.0 < fVar11)) {
                iVar8 = UnityEngine.Camera::get_mainCamera(0,0);
                if (iVar8 == 0) break;
                puVar13 = (undefined *)UnityEngine.Component::get_transform(iVar8,0);
                iVar8 = UnityEngine.Camera::get_mainCamera(0,0);
                if (iVar8 == 0) break;
                UnityEngine.Component::GetComponent<GUILayer>(iVar8,*puStack_494);
                if ((*(byte *)(*piStack_498 + 0xac) & 1) == 0) {
                  uStack_3dc = 0;
                }
                else {
                  _memset(&uStack_3dc,0,*(int *)(*piStack_498 + 0x78) + -8);
                }
                CMIGift::GetPosition(&uStack_438,unaff_r10,0);
                if (puVar13 == (undefined *)0x0) break;
                UnityEngine.Transform::get_position(&uStack_444,puVar13,0);
                uStack_4bc = uStack_430;
                uStack_4b8 = uStack_444;
                uStack_4b4 = uStack_440;
                puStack_4b0 = (undefined4 *)uStack_43c;
                uStack_4ac = 0;
                puStack_48c = puVar13;
                UnityEngine.Vector3::op_Subtraction(&uStack_450,0,uStack_438,uStack_434);
                uStack_40c = uStack_448;
                uStack_414 = uStack_450;
                UnityEngine.Vector3::get_normalized(&uStack_45c,&uStack_414,0);
                uVar19 = uStack_454;
                uVar9 = uStack_458;
                uVar7 = uStack_45c;
                uStack_490 = uStack_458;
                uStack_488 = uStack_454;
                UnityEngine.Transform::get_position(&uStack_468,puStack_48c,0);
                uStack_4bc = uVar19;
                uStack_4b8 = 0x3fe66666;
                uStack_4b4 = 0;
                UnityEngine.Vector3::op_Multiply(&uStack_474,0,uVar7,uVar9);
                uStack_4bc = uStack_460;
                uStack_4b8 = uStack_474;
                uStack_4b4 = uStack_470;
                puStack_4b0 = (undefined4 *)uStack_46c;
                uStack_4ac = 0;
                UnityEngine.Vector3::op_Addition(&uStack_480,0,uStack_468,uStack_464);
                uStack_4bc = uVar7;
                uStack_4b8 = uStack_490;
                uStack_4b4 = uStack_488;
                puStack_4b0 = (undefined4 *)0x0;
                UnityEngine.Ray::_ctor(&uStack_3dc,uStack_480,uStack_47c,uStack_478);
                if ((*(byte *)(*piStack_49c + 0xac) & 1) == 0) {
                  uStack_408 = 0;
                }
                else {
                  _memset(&uStack_408,0,*(int *)(*piStack_49c + 0x78) + -8);
                }
                uVar19 = uStack_3d4;
                uVar9 = uStack_3d8;
                uVar7 = uStack_3dc;
                iVar8 = *piStack_484;
                uStack_488 = uStack_3d0;
                uStack_490 = uStack_3c8;
                puStack_48c = (undefined *)uStack_3cc;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00e97f1c(iVar8,0,uStack_3d8,uStack_3d4);
                  iVar8 = *piStack_484;
                }
                iVar8 = *(int *)(iVar8 + 0x50);
                uStack_4ac = 0x447a0000;
                puStack_4b0 = &uStack_408;
                uStack_4b4 = uStack_490;
                uStack_4b8 = puStack_48c;
                uStack_4bc = uStack_488;
                piVar17 = (int *)0x1;
                uStack_4a4 = 0;
                puVar13 = (undefined *)(1 << (*(uint *)(iVar8 + 8) & 0x1f));
                param_1 = (undefined4 *)(1 << (*(uint *)(iVar8 + 0x40) & 0x1f));
                uStack_4a8 = 1 << (*(uint *)(iVar8 + 0x24) & 0x1f) |
                             1 << (*(uint *)(iVar8 + 0xc) & 0x1f) |
                             1 << (*(uint *)(iVar8 + 4) & 0x1f) |
                             1 << (*(uint *)(iVar8 + 0x10) & 0x1f) | (uint)puVar13 | (uint)param_1;
                iVar8 = UnityEngine.Physics::Raycast(0,uVar7,uVar9,uVar19);
                if (iVar8 == 1) {
                  iVar8 = UnityEngine.RaycastHit::get_collider(&uStack_408,0);
                  if ((iVar8 == 0) ||
                     (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0), iVar8 == 0)) break;
                  iVar8 = UnityEngine.GameObject::get_layer(iVar8,0);
                  iVar10 = *piStack_484;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar10 = *piStack_484;
                  }
                  if (iVar8 != *(int *)(*(int *)(iVar10 + 0x50) + 0x40)) goto LAB_000e0e98;
                }
                uStack_4bc = uStack_3b8;
                uStack_4b8 = 0;
                fVar11 = (float)UnityEngine.Vector2::Distance(0,fStack_3c4,fStack_3c0,uStack_3bc);
                if (fVar11 < (float)unaff_d8) {
                  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar11);
                  piStack_4a0 = unaff_r10;
                }
              }
            }
          }
LAB_000e0e98:
          unaff_r8 = unaff_r8 + 1;
        } while( true );
      }
    }
  }
  iVar8 = func_0x00e899f0();
  *(int **)(extraout_r2_01 + iVar8) = piVar17;
  uStack_4c0 = 0xe11c9;
  uStack_4e4 = unaff_d8;
  uStack_4dc = unaff_r8;
  piStack_4d8 = unaff_r10;
  iStack_4d4 = unaff_r11;
  puStack_4d0 = puVar13;
  piStack_4cc = piVar17;
  puStack_4c8 = param_1;
  ppiStack_4c4 = &piStack_37c;
  if (cRam0141cc34 == '\0') {
    uVar7 = func_0x00e8e7f8(0xc2,(int)&piStack_37c * 0x800);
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
    uVar7 = func_0x00e8f1d0(0x469);
    *(undefined4 *)PTR_DAT_0127d5a4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x63b);
    cRam0141cc34 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5d0 = uVar7;
  }
  uStack_52c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_528 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_524 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_504 = 0;
  uStack_4f0 = 0;
  uStack_520 = 0;
  uStack_53c = 0;
  uStack_548 = 0;
  uStack_4f4 = 0;
  uStack_530 = 0;
  uStack_534 = 0;
  uStack_540 = 0;
  uStack_51c = uStack_52c;
  uStack_518 = uStack_528;
  uStack_514 = uStack_524;
  uStack_510 = uStack_52c;
  uStack_50c = uStack_528;
  uStack_508 = uStack_524;
  uStack_500 = uStack_52c;
  uStack_4fc = uStack_528;
  uStack_4f8 = uStack_524;
  if (*(int *)(iVar8 + 0x40) == 0) goto LAB_000e1a0e;
  func_0x00e97d5c(&uStack_4ec,4);
  piVar17 = (int *)(*(code *)*puStack_4e8)(uStack_4ec);
  if (piVar17 != (int *)0x1) {
    return piVar17;
  }
  if ((*(int *)(iVar8 + 0x40) == 0) ||
     (iVar10 = Player::GetSkills(*(int *)(iVar8 + 0x40),0), iVar10 == 0)) goto LAB_000e1a0e;
  fVar11 = (float)PlayerSkill::GetSkill(iVar10,0x1b,0);
  puVar13 = PTR_DAT_0127c980;
  iVar10 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar13;
  }
  iVar15 = *(int *)(iVar10 + 0x50);
  if (fVar11 <= 0.0) {
    piVar17 = (int *)(iVar15 + 8);
  }
  else {
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)(*(int *)puVar13 + 0x50);
    }
    piVar17 = (int *)(iVar15 + 0x38);
  }
  if (*(char *)(iVar8 + 8) != '\0') {
    return piVar17;
  }
  iVar15 = *piVar17;
  iVar10 = *(int *)(iVar8 + 0x40);
  func_0x00e97d5c(&uStack_4ec,8,iVar8);
  uVar7 = (*(code *)*puStack_4e8)(uStack_4ec);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar7 = System.String::Concat(0,iVar15,uVar7,0);
  if (iVar10 == 0) goto LAB_000e1a0e;
  iVar10 = Player::AnimationPlayed(iVar10,uVar7,0x3f000000,0);
  if (iVar10 == 0) {
    iVar10 = *(int *)puVar13;
    iVar15 = *(int *)(iVar8 + 0x40);
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar13;
    }
    uVar9 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0xc);
    func_0x00e97d5c(&uStack_4ec,8,iVar8);
    uVar7 = (*(code *)*puStack_4e8)(uStack_4ec);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar7 = System.String::Concat(0,uVar9,uVar7,0);
    if (iVar15 == 0) goto LAB_000e1a0e;
    piVar17 = (int *)Player::AnimationPlayed(iVar15,uVar7,0x3f000000,0);
    if (piVar17 != (int *)0x1) {
      return piVar17;
    }
  }
  puVar13 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = GameApp::GetInstance(0,0);
  if ((iVar10 == 0) || (iVar10 = GameApp::GetUserState(iVar10,0), iVar10 == 0)) goto LAB_000e1a0e;
  UserState::UseEnegy(iVar10,*(undefined4 *)(iVar8 + 0xa4),0);
  iVar10 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar8 + 0x10c),0,0);
  if (iVar10 == 1) {
    if (*(int *)(iVar8 + 0x10c) == 0) goto LAB_000e1a0e;
    AlphaAnimationScript::StartAnimation(*(int *)(iVar8 + 0x10c),0);
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_504 = 0;
  }
  else {
    _memset(&uStack_504,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (*(int *)(iVar8 + 0x20) == 0) goto LAB_000e1a0e;
  iVar10 = *(int *)(iVar8 + 0x18);
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_550,*(int *)(iVar8 + 0x20),0);
  uVar7 = UnityEngine.Screen::get_height(0,0);
  if (*(int *)(iVar8 + 0x20) == 0) goto LAB_000e1a0e;
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_558,*(int *)(iVar8 + 0x20),0);
  uVar21 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
  uStack_560 = 0;
  uStack_564 = 0;
  uVar21 = FloatVectorSub(uVar21,CONCAT44(extraout_s1,uStack_554),2,0x20);
  uStack_55c = 0;
  UnityEngine.Vector3::_ctor(&uStack_564,auStack_550[0],(int)uVar21,0x42480000,0);
  if (iVar10 == 0) goto LAB_000e1a0e;
  UnityEngine.Camera::ScreenToWorldPoint(&uStack_570,iVar10,uStack_564,uStack_560,uStack_55c,0);
  if (*(int *)(iVar8 + 0x1c) == 0) goto LAB_000e1a0e;
  UnityEngine.Transform::get_position(&uStack_57c,*(int *)(iVar8 + 0x1c),0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_588,0,uStack_570,uStack_56c,uStack_568,uStack_57c,uStack_578,uStack_574,0);
  uStack_534 = uStack_580;
  uStack_53c = uStack_588;
  UnityEngine.Vector3::get_normalized(&uStack_594,&uStack_53c,0);
  if (*(int *)(iVar8 + 0x1c) == 0) goto LAB_000e1a0e;
  UnityEngine.Transform::get_position(&uStack_5a0,*(int *)(iVar8 + 0x1c),0);
  UnityEngine.Vector3::op_Multiply(&uStack_5ac,0,uStack_594,uStack_590,uStack_58c,0x3fe66666,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_5b8,0,uStack_5a0,uStack_59c,uStack_598,uStack_5ac,uStack_5a8,uStack_5a4,0);
  UnityEngine.Ray::_ctor
            (&uStack_504,uStack_5b8,uStack_5b4,uStack_5b0,uStack_594,uStack_590,uStack_58c,0);
  uVar3 = uStack_4f0;
  uVar18 = uStack_4f4;
  uVar20 = uStack_4f8;
  uVar19 = uStack_4fc;
  uVar9 = uStack_500;
  uVar7 = uStack_504;
  puVar1 = PTR_DAT_0127cc1c;
  iVar10 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c(iVar10,0,uStack_500);
    iVar10 = *(int *)puVar1;
  }
  iVar10 = *(int *)(iVar10 + 0x50);
  iVar10 = UnityEngine.Physics::Raycast
                     (0,uVar7,uVar9,uVar19,uVar20,uVar18,uVar3,&uStack_530,0x447a0000,
                      1 << (*(uint *)(iVar10 + 0x24) & 0x1f) |
                      1 << (*(uint *)(iVar10 + 8) & 0x1f) |
                      1 << (*(uint *)(iVar10 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar10 + 4) & 0x1f) |
                      1 << (*(uint *)(iVar10 + 0x10) & 0x1f) |
                      1 << (*(uint *)(iVar10 + 0x40) & 0x1f),0);
  if (iVar10 == 1) {
    UnityEngine.RaycastHit::get_point(&uStack_5c4,&uStack_530,0);
  }
  else {
    if (*(int *)(iVar8 + 0x1c) == 0) goto LAB_000e1a0e;
    UnityEngine.Transform::TransformPoint(&uStack_5d0,*(int *)(iVar8 + 0x1c),0,0,0x447a0000,0);
    uStack_5bc = uStack_5c8;
    uStack_5c4 = uStack_5d0;
  }
  *(undefined4 *)(iVar8 + 0x4c) = uStack_5bc;
  *(undefined8 *)(iVar8 + 0x44) = uStack_5c4;
  if (*(int *)(iVar8 + 0x24) == 0) goto LAB_000e1a0e;
  uVar7 = *(undefined4 *)(iVar8 + 0x44);
  uVar19 = *(undefined4 *)(iVar8 + 0x48);
  uVar9 = *(undefined4 *)(iVar8 + 0x4c);
  UnityEngine.Transform::get_position(&uStack_5dc,*(int *)(iVar8 + 0x24),0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_5e8,0,uVar7,uVar19,uVar9,uStack_5dc,uStack_5d8,uStack_5d4,0);
  uStack_540 = uStack_5e0;
  uStack_548 = uStack_5e8;
  UnityEngine.Vector3::get_normalized(&uStack_5f4,&uStack_548,0);
  piVar14 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d5a4,0);
  piVar17 = (int *)0x0;
  if ((piVar14 != (int *)0x0) && (*piVar14 == *(int *)PTR_DAT_0127c750)) {
    piVar17 = piVar14;
  }
  if (*(int *)(iVar8 + 0x24) == 0) goto LAB_000e1a0e;
  UnityEngine.Transform::get_position(&uStack_600,*(int *)(iVar8 + 0x24),0);
  UnityEngine.Quaternion::LookRotation(&uStack_610,0,uStack_5f4,uStack_5f0,uStack_5ec,0);
  piVar17 = (int *)UnityEngine.Object::Instantiate
                             (0,piVar17,uStack_600,uStack_5fc,uStack_5f8,uStack_610,uStack_60c,
                              uStack_608,uStack_604,0);
  if ((((piVar17 == (int *)0x0) || (*piVar17 != *(int *)PTR_DAT_0127c750)) ||
      (piVar17 == (int *)0x0)) ||
     (iVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (piVar17,*(undefined4 *)PTR_DAT_0127d25c), iVar10 == 0)) goto LAB_000e1a0e;
  *(undefined4 *)(iVar10 + 0x48) = uStack_5f4;
  *(undefined4 *)(iVar10 + 0x4c) = uStack_5f0;
  *(undefined4 *)(iVar10 + 0x50) = uStack_5ec;
  *(undefined4 *)(iVar10 + 0x5c) = *(undefined4 *)(iVar8 + 0x104);
  *(undefined4 *)(iVar10 + 0x58) = *(undefined4 *)(iVar8 + 0x60);
  *(undefined4 *)(iVar10 + 0x54) = *(undefined4 *)(iVar8 + 0x58);
  *(undefined4 *)(iVar10 + 0x6c) = *(undefined4 *)(iVar8 + 0x108);
  uVar21 = FPToFixed(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar8 + 0x80)),0,0,3,0x20);
  *(int *)(iVar10 + 0x70) = (int)uVar21;
  ProjectileScript::set_GunType((int)uVar21,iVar10,0x13,0);
  uVar21 = *(undefined8 *)(iVar8 + 0x44);
  *(undefined4 *)(iVar10 + 0x2c) = *(undefined4 *)(iVar8 + 0x4c);
  *(undefined8 *)(iVar10 + 0x24) = uVar21;
  if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar15 = GameApp::GetInstance(0,0);
  if ((iVar15 == 0) || (iVar15 = GameApp::GetUserState(iVar15,0), iVar15 == 0)) goto LAB_000e1a0e;
  uVar6 = UserState::GetWeaponBagIndex(iVar15,iVar8,0);
  *(undefined1 *)(iVar10 + 0x75) = uVar6;
  iVar15 = GameApp::GetInstance(0,0);
  if ((iVar15 == 0) || (iVar15 = GameApp::GetGameMode(iVar15,0), iVar15 == 0)) goto LAB_000e1a0e;
  iVar15 = GameMode::IsVSMode(iVar15,0);
  if (iVar15 == 1) {
    iVar15 = GetNearestAimPlayer(iVar8);
    *(int *)(iVar10 + 0x3c) = iVar15;
    if (iVar15 == 0) {
      iVar15 = GetNearestAimGift();
      *(int *)(iVar10 + 0x40) = iVar15;
      if (iVar15 == 0) goto LAB_000e192a;
      uVar7 = CMIGift::GetId(iVar15,0);
    }
    else {
      uVar7 = Player::GetUserID(iVar15,0);
    }
  }
  else {
    iVar15 = GetNearestAimEnemy(iVar8);
    *(int *)(iVar10 + 0x38) = iVar15;
    if (iVar15 == 0) {
LAB_000e192a:
      uVar7 = 0xffffffff;
    }
    else {
      uVar7 = Enemy::get_EnemyID(iVar15,0);
    }
  }
  if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = GameApp::GetInstance(0,0);
  if ((iVar10 == 0) || (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 == 0)) goto LAB_000e1a0e;
  iVar10 = GameMode::IsMultiPlayer(iVar10,0);
  if (iVar10 == 1) {
    if (*(int *)(iVar8 + 0x24) == 0) goto LAB_000e1a0e;
    UnityEngine.Transform::get_position(&uStack_61c,*(int *)(iVar8 + 0x24),0);
    uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
    PlayerFireRocketRequest::_ctor
              (uVar9,0x13,uStack_61c,uStack_618,uStack_614,uStack_5f4,uStack_5f0,uStack_5ec,uVar7,0)
    ;
    if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar10 = GameApp::GetInstance(0,0);
    if ((iVar10 == 0) || (iVar10 = GameApp::GetNetworkManager(iVar10,0), iVar10 == 0))
    goto LAB_000e1a0e;
    NetworkManager::SendRequest(iVar10,uVar9,0);
  }
  iVar10 = AudioManager::GetInstance(0,0);
  if (iVar10 != 0) {
    AudioManager::PlaySound(iVar10,*(undefined4 *)PTR_DAT_0127d5d0,0);
    *(undefined1 *)(iVar8 + 8) = 1;
    return (int *)0x1;
  }
LAB_000e1a0e:
  iVar8 = func_0x00e899f0();
  uVar7 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar8 + 0xc) = uVar7;
  piVar17 = (int *)Weapon::SetLastAttackTimeShared(iVar8);
  *(undefined1 *)(iVar8 + 8) = 0;
  return piVar17;
}



// Enemy_o* TrackingGun__GetNearestAimEnemy (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0xdc690

int * TrackingGun::GetNearestAimEnemy(uint param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  float fVar11;
  int iVar12;
  undefined *puVar13;
  int *piVar14;
  uint uVar15;
  int extraout_r2;
  int extraout_r2_00;
  int *piVar16;
  undefined4 uVar17;
  undefined4 *unaff_r6;
  undefined4 uVar18;
  uint unaff_r8;
  int *unaff_r10;
  int unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined8 unaff_d12;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined8 uStack_3c8;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined8 uStack_3b0;
  undefined4 uStack_3a8;
  undefined8 uStack_3a4;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined8 uStack_368;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined1 auStack_338 [4];
  undefined4 uStack_334;
  undefined4 auStack_330 [2];
  undefined8 uStack_328;
  undefined4 uStack_320;
  undefined8 uStack_31c;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 *puStack_2c8;
  undefined8 uStack_2c4;
  uint uStack_2bc;
  int *piStack_2b8;
  int iStack_2b4;
  undefined *puStack_2b0;
  int *piStack_2ac;
  undefined4 *puStack_2a8;
  int *piStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 *puStack_290;
  undefined4 uStack_28c;
  uint uStack_288;
  undefined4 uStack_284;
  int *piStack_280;
  int *piStack_27c;
  int *piStack_278;
  undefined4 *puStack_274;
  undefined4 uStack_270;
  undefined *puStack_26c;
  undefined4 uStack_268;
  int *piStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined8 uStack_230;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  float fStack_204;
  int iStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined8 uStack_1f4;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  undefined8 uStack_18c;
  undefined8 uStack_184;
  undefined8 uStack_17c;
  uint uStack_174;
  int *piStack_170;
  int iStack_16c;
  uint uStack_168;
  int *piStack_164;
  undefined4 *puStack_160;
  int aiStack_15c [3];
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 *puStack_148;
  undefined4 uStack_144;
  uint uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  int *piStack_134;
  int *piStack_130;
  int *piStack_12c;
  undefined4 *puStack_128;
  int *piStack_124;
  undefined4 *puStack_120;
  undefined4 uStack_11c;
  int *piStack_118;
  int *piStack_114;
  int *piStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined8 uStack_dc;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  iVar12 = (int)register0x00000054 + -8;
  if (cRam0141cc2c == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar7;
    uVar7 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    cRam0141cc2c = '\x01';
  }
  piVar16 = (int *)PTR_DAT_0127cb14;
  uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_68 = 0;
  uStack_84 = 0;
  uStack_44 = 0;
  fStack_4c = 0.0;
  uStack_54 = 0;
  uStack_a0 = 0;
  uStack_48 = 0;
  fStack_50 = 0.0;
  uStack_58 = 0;
  uStack_94 = 0;
  uStack_98 = 0;
  uStack_80 = uStack_90;
  uStack_7c = uStack_8c;
  uStack_78 = uStack_88;
  uStack_74 = uStack_90;
  uStack_70 = uStack_8c;
  uStack_6c = uStack_88;
  uStack_64 = uStack_90;
  uStack_60 = uStack_8c;
  uStack_5c = uStack_88;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
    iVar8 = GameMode::IsSingle(iVar8,0);
    if (iVar8 == 0) {
      if (((*(byte *)(*piVar16 + 0xad) & 1) != 0) && (*(int *)(*piVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar8 = GameApp::GetInstance(0,0);
      if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)) goto LAB_000e0cb8;
      piVar16 = (int *)0x0;
      iVar8 = GameMode::IsCoopMode(iVar8,0);
      if (iVar8 != 1) {
        return (int *)0x0;
      }
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      unaff_r6 = (undefined4 *)GameWorld::GetEnemies(*(int *)(param_1 + 0x3c),0);
      puStack_128 = unaff_r6;
      if (unaff_r6 != (undefined4 *)0x0) {
        func_0x00e97d5c(&uStack_40,0x17,unaff_r6);
        param_1 = (*(code *)*uStack_3c)(uStack_40);
        uVar7 = *(undefined4 *)PTR_DAT_0127c370;
        func_0x00e87108(uVar7);
        piVar16 = (int *)func_0x00e860a0(uVar7,param_1);
        piStack_12c = piVar16;
        func_0x00e97d5c(&uStack_40,0x1c,unaff_r6);
        iVar8 = (*(code *)*uStack_3c)(uStack_40);
        if (iVar8 != 0) {
          func_0x00e97d9c(&uStack_40,3,*(undefined4 *)PTR_DAT_0127d288);
          unaff_r11 = 0;
          (*(code *)*uStack_3c)(uStack_40,piVar16,0);
          param_1 = UnityEngine.Screen::get_width(0,0);
          uVar7 = UnityEngine.Screen::get_height(0,0);
          uVar19 = FixedToFP(CONCAT44(param_1,param_1),0,0,0,0x20);
          uVar20 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
          uVar19 = FloatVectorMult(uVar19,0x3f0000003f000000,2,0x20);
          uVar20 = FloatVectorMult(uVar20,0x3f0000003f000000,2,0x20);
          UnityEngine.Vector2::_ctor(&uStack_48,(int)uVar19,(int)uVar20,0);
          if (piVar16 != (int *)0x0) {
            piStack_110 = piVar16 + 4;
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uRam000e0cbc);
            unaff_r8 = 0;
            piStack_114 = (int *)PTR_DAT_0127cac4;
            puStack_120 = (undefined4 *)PTR_DAT_0127ca88;
            piStack_124 = (int *)PTR_DAT_0127cc70;
            piStack_130 = (int *)PTR_DAT_0127d378;
            piStack_118 = (int *)PTR_DAT_0127cc1c;
            piStack_134 = (int *)0x0;
            while( true ) {
              unaff_r11 = 0;
              if (piVar16[3] <= (int)unaff_r8) {
                return piStack_134;
              }
              if ((uint)piVar16[3] <= unaff_r8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              param_1 = piStack_110[unaff_r8];
              func_0x00e97d5c(&uStack_40,0x1e,unaff_r6);
              unaff_r10 = (int *)(*(code *)*uStack_3c)(uStack_40,param_1);
              if (unaff_r10 == (int *)0x0) break;
              uVar15 = (uint)*(byte *)(*piStack_114 + 0xa8);
              if ((*(byte *)(*unaff_r10 + 0xa8) < uVar15) ||
                 (*(int *)(*(int *)(*unaff_r10 + 0x58) + uVar15 * 4 + -4) != *piStack_114)) break;
              param_1 = UnityEngine.Camera::get_mainCamera(0,0);
              if (unaff_r10 == (int *)0x0) goto LAB_000e0cb4;
              iVar8 = Enemy::GetTransform(unaff_r10,0);
              if ((iVar8 == 0) ||
                 (UnityEngine.Transform::get_position(&uStack_ac,iVar8,0), param_1 == 0))
              goto LAB_000e0cb8;
              aiStack_15c[2] = uStack_a4;
              uStack_150 = 0;
              UnityEngine.Camera::WorldToScreenPoint(&uStack_b8,param_1,uStack_ac,uStack_a8);
              fVar11 = fStack_b0;
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fStack_b0);
              UnityEngine.Vector2::_ctor(&fStack_50,uStack_b8,uStack_b4,0);
              fVar4 = fStack_50;
              uVar7 = (undefined4)((ulonglong)unaff_d12 >> 0x20);
              unaff_d12 = CONCAT44(uVar7,fStack_50);
              if (0.0 < fStack_50) {
                uVar9 = UnityEngine.Screen::get_width(0,0);
                fVar5 = fStack_4c;
                uVar19 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
                if (fVar4 < (float)uVar19) {
                  unaff_d12 = CONCAT44(uVar7,fStack_4c);
                  if (0.0 < fStack_4c) {
                    uVar7 = UnityEngine.Screen::get_height(0,0);
                    uVar19 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
                    if (fVar5 < (float)uVar19) {
                      if (0.0 < fVar11) {
                        param_1 = 0;
                        iVar8 = UnityEngine.Camera::get_mainCamera(0,0);
                        if (iVar8 == 0) goto LAB_000e0cb8;
                        unaff_r11 = UnityEngine.Component::get_transform(iVar8,0);
                        iVar8 = UnityEngine.Camera::get_mainCamera(0,0);
                        if (iVar8 == 0) goto LAB_000e0cb8;
                        UnityEngine.Component::GetComponent<GUILayer>(iVar8,*puStack_120);
                        if ((*(byte *)(*piStack_124 + 0xac) & 1) == 0) {
                          uStack_68 = 0;
                        }
                        else {
                          _memset(&uStack_68,0,*(int *)(*piStack_124 + 0x78) + -8);
                        }
                        func_0x00e97d5c(&uStack_40,0x28,unaff_r10);
                        (*(code *)*uStack_3c)(&uStack_c4,uStack_40);
                        if (unaff_r11 == 0) goto LAB_000e0cb8;
                        UnityEngine.Transform::get_position(&uStack_d0,unaff_r11,0);
                        aiStack_15c[2] = uStack_bc;
                        uStack_150 = uStack_d0;
                        uStack_14c = uStack_cc;
                        puStack_148 = (undefined4 *)uStack_c8;
                        uStack_144 = 0;
                        UnityEngine.Vector3::op_Subtraction(&uStack_dc,0,uStack_c4,uStack_c0);
                        uStack_98 = uStack_d4;
                        uStack_a0 = uStack_dc;
                        UnityEngine.Vector3::get_normalized(&uStack_e8,&uStack_a0,0);
                        uVar18 = uStack_e0;
                        uVar9 = uStack_e4;
                        uVar7 = uStack_e8;
                        uStack_11c = uStack_e0;
                        UnityEngine.Transform::get_position(&uStack_f4,unaff_r11,0);
                        aiStack_15c[2] = uVar18;
                        uStack_150 = 0x3fe66666;
                        uStack_14c = 0;
                        UnityEngine.Vector3::op_Multiply(&uStack_100,0,uVar7,uVar9);
                        aiStack_15c[2] = uStack_ec;
                        uStack_150 = uStack_100;
                        uStack_14c = uStack_fc;
                        puStack_148 = (undefined4 *)uStack_f8;
                        uStack_144 = 0;
                        UnityEngine.Vector3::op_Addition(&uStack_10c,0,uStack_f4,uStack_f0);
                        aiStack_15c[2] = uVar7;
                        uStack_150 = uVar9;
                        uStack_14c = uStack_11c;
                        puStack_148 = (undefined4 *)0x0;
                        UnityEngine.Ray::_ctor(&uStack_68,uStack_10c,uStack_108,uStack_104);
                        if ((*(byte *)(*piStack_130 + 0xac) & 1) == 0) {
                          uStack_94 = 0;
                        }
                        else {
                          _memset(&uStack_94,0,*(int *)(*piStack_130 + 0x78) + -8);
                        }
                        uVar2 = uStack_58;
                        uVar18 = uStack_60;
                        uVar9 = uStack_64;
                        uVar7 = uStack_68;
                        iVar8 = *piStack_118;
                        uStack_11c = uStack_54;
                        uVar17 = uStack_5c;
                        if ((*(byte *)(iVar8 + 0xad) & 1) != 0) {
                          uStack_138 = uStack_5c;
                          if (*(int *)(iVar8 + 0x60) == 0) {
                            func_0x00e97f1c(iVar8,0,uStack_64,uStack_60);
                            iVar8 = *piStack_118;
                          }
                          uVar17 = uStack_138;
                        }
                        iVar8 = *(int *)(iVar8 + 0x50);
                        uStack_144 = 0x447a0000;
                        puStack_148 = &uStack_94;
                        uStack_14c = uStack_11c;
                        uStack_150 = uVar2;
                        piVar16 = (int *)0x1;
                        unaff_r11 = 0;
                        uStack_13c = 0;
                        param_1 = 1 << (*(uint *)(iVar8 + 8) & 0x1f);
                        unaff_r6 = (undefined4 *)
                                   (1 << (*(uint *)(iVar8 + 4) & 0x1f) |
                                    1 << (*(uint *)(iVar8 + 0xc) & 0x1f) |
                                    1 << (*(uint *)(iVar8 + 0x10) & 0x1f) | param_1);
                        uStack_140 = 1 << (*(uint *)(iVar8 + 0x24) & 0x1f) | (uint)unaff_r6;
                        aiStack_15c[2] = uVar17;
                        iVar8 = UnityEngine.Physics::Raycast(0,uVar7,uVar9,uVar18);
                        if (iVar8 == 1) {
                          iVar8 = UnityEngine.RaycastHit::get_collider(&uStack_94,0);
                          if ((iVar8 == 0) ||
                             (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0), iVar8 == 0))
                          goto LAB_000e0cb8;
                          iVar8 = UnityEngine.GameObject::get_layer(iVar8,0);
                          iVar10 = *piStack_118;
                          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                             (*(int *)(iVar10 + 0x60) == 0)) {
                            func_0x00e97f1c();
                            iVar10 = *piStack_118;
                          }
                          if (iVar8 != *(int *)(*(int *)(iVar10 + 0x50) + 0xc)) {
                            piVar16 = piStack_12c;
                            unaff_r6 = puStack_128;
                            goto LAB_000e0944;
                          }
                        }
                        aiStack_15c[2] = uStack_44;
                        uStack_150 = 0;
                        fVar11 = (float)UnityEngine.Vector2::Distance
                                                  (0,fStack_50,fStack_4c,uStack_48);
                        piVar16 = piStack_12c;
                        unaff_r6 = puStack_128;
                        if (fVar11 < (float)unaff_d8) {
                          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar11);
                          piStack_134 = unaff_r10;
                        }
                      }
                    }
                  }
                }
              }
LAB_000e0944:
              unaff_r8 = unaff_r8 + 1;
            }
            UnityEngine.Camera::get_mainCamera(0,0);
LAB_000e0cb4:
            func_0x00e899f0();
          }
        }
      }
    }
  }
LAB_000e0cb8:
  iVar8 = func_0x00e899f0();
  *(int **)(extraout_r2 + iVar8) = piVar16;
  aiStack_15c[1] = 0xe0cbd;
  uStack_18c = unaff_d8;
  uStack_184 = unaff_d10;
  uStack_17c = unaff_d12;
  uStack_174 = unaff_r8;
  piStack_170 = unaff_r10;
  iStack_16c = unaff_r11;
  uStack_168 = param_1;
  piStack_164 = piVar16;
  puStack_160 = unaff_r6;
  aiStack_15c[0] = iVar12;
  if (cRam0141cc30 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd,iVar12 * 0x800);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    cRam0141cc30 = '\x01';
  }
  puVar13 = PTR_DAT_0127cb14;
  uStack_1e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1bc = 0;
  uStack_1d8 = 0;
  uStack_198 = 0;
  fStack_1a0 = 0.0;
  uStack_1a8 = 0;
  uStack_1f4 = 0;
  uStack_19c = 0;
  fStack_1a4 = 0.0;
  uStack_1ac = 0;
  uStack_1e8 = 0;
  uStack_1ec = 0;
  uStack_1d4 = uStack_1e4;
  uStack_1d0 = uStack_1e0;
  uStack_1cc = uStack_1dc;
  uStack_1c8 = uStack_1e4;
  uStack_1c4 = uStack_1e0;
  uStack_1c0 = uStack_1dc;
  uStack_1b8 = uStack_1e4;
  uStack_1b4 = uStack_1e0;
  uStack_1b0 = uStack_1dc;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar12 = GameApp::GetInstance(0,0);
  if ((iVar12 != 0) && (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 != 0)) {
    piVar16 = (int *)0x0;
    iVar12 = GameMode::get_ModePlay(iVar12,0);
    if (iVar12 != 9) {
      return (int *)0x0;
    }
    if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar12 = GameApp::GetInstance(0,0);
    if ((iVar12 != 0) && (iVar12 = GameApp::GetGameWorld(iVar12,0), iVar12 != 0)) {
      unaff_r11 = GameWorld::GetCMIGifts(iVar12,0);
      puVar13 = (undefined *)UnityEngine.Screen::get_width(0,0);
      uVar7 = UnityEngine.Screen::get_height(0,0);
      uVar19 = FixedToFP(CONCAT44(puVar13,puVar13),0,0,0,0x20);
      uVar20 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
      uVar19 = FloatVectorMult(uVar19,0x3f0000003f000000,2,0x20);
      uVar20 = FloatVectorMult(uVar20,0x3f0000003f000000,2,0x20);
      UnityEngine.Vector2::_ctor(&uStack_19c,(int)uVar19,(int)uVar20,0);
      if (unaff_r11 != 0) {
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uRam000e11c8);
        unaff_r8 = 0;
        puStack_274 = (undefined4 *)PTR_DAT_0127ca88;
        piStack_278 = (int *)PTR_DAT_0127cc70;
        piStack_27c = (int *)PTR_DAT_0127d378;
        piStack_264 = (int *)PTR_DAT_0127cc1c;
        piStack_280 = (int *)0x0;
        do {
          unaff_r6 = &uStack_194;
          piVar16 = &iStack_200;
          func_0x00e97d5c(unaff_r6,0x14,unaff_r11);
          iVar12 = (*(code *)*puStack_190)(uStack_194);
          if (iVar12 <= (int)unaff_r8) {
            return piStack_280;
          }
          func_0x00e97d5c(unaff_r6,0x1f,unaff_r11);
          unaff_r10 = (int *)(*(code *)*puStack_190)(uStack_194,unaff_r8);
          puVar13 = (undefined *)UnityEngine.Camera::get_mainCamera(0,0);
          if ((unaff_r10 == (int *)0x0) ||
             (CMIGift::GetPosition(piVar16,unaff_r10,0), puVar13 == (undefined *)0x0)) break;
          uStack_29c = uStack_1f8;
          uStack_298 = 0;
          UnityEngine.Camera::WorldToScreenPoint(&uStack_20c,puVar13,iStack_200,uStack_1fc);
          fVar11 = fStack_204;
          UnityEngine.Vector2::_ctor(&fStack_1a4,uStack_20c,uStack_208,0);
          fVar4 = fStack_1a4;
          if (0.0 < fStack_1a4) {
            uVar7 = UnityEngine.Screen::get_width(0,0);
            fVar5 = fStack_1a0;
            uVar19 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
            if ((fVar4 < (float)uVar19) && (0.0 < fStack_1a0)) {
              uVar7 = UnityEngine.Screen::get_height(0,0);
              uVar19 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
              if ((fVar5 < (float)uVar19) && (0.0 < fVar11)) {
                iVar12 = UnityEngine.Camera::get_mainCamera(0,0);
                if (iVar12 == 0) break;
                puVar13 = (undefined *)UnityEngine.Component::get_transform(iVar12,0);
                iVar12 = UnityEngine.Camera::get_mainCamera(0,0);
                if (iVar12 == 0) break;
                UnityEngine.Component::GetComponent<GUILayer>(iVar12,*puStack_274);
                if ((*(byte *)(*piStack_278 + 0xac) & 1) == 0) {
                  uStack_1bc = 0;
                }
                else {
                  _memset(&uStack_1bc,0,*(int *)(*piStack_278 + 0x78) + -8);
                }
                CMIGift::GetPosition(&uStack_218,unaff_r10,0);
                if (puVar13 == (undefined *)0x0) break;
                UnityEngine.Transform::get_position(&uStack_224,puVar13,0);
                uStack_29c = uStack_210;
                uStack_298 = uStack_224;
                uStack_294 = uStack_220;
                puStack_290 = (undefined4 *)uStack_21c;
                uStack_28c = 0;
                puStack_26c = puVar13;
                UnityEngine.Vector3::op_Subtraction(&uStack_230,0,uStack_218,uStack_214);
                uStack_1ec = uStack_228;
                uStack_1f4 = uStack_230;
                UnityEngine.Vector3::get_normalized(&uStack_23c,&uStack_1f4,0);
                uVar18 = uStack_234;
                uVar9 = uStack_238;
                uVar7 = uStack_23c;
                uStack_270 = uStack_238;
                uStack_268 = uStack_234;
                UnityEngine.Transform::get_position(&uStack_248,puStack_26c,0);
                uStack_29c = uVar18;
                uStack_298 = 0x3fe66666;
                uStack_294 = 0;
                UnityEngine.Vector3::op_Multiply(&uStack_254,0,uVar7,uVar9);
                uStack_29c = uStack_240;
                uStack_298 = uStack_254;
                uStack_294 = uStack_250;
                puStack_290 = (undefined4 *)uStack_24c;
                uStack_28c = 0;
                UnityEngine.Vector3::op_Addition(&uStack_260,0,uStack_248,uStack_244);
                uStack_29c = uVar7;
                uStack_298 = uStack_270;
                uStack_294 = uStack_268;
                puStack_290 = (undefined4 *)0x0;
                UnityEngine.Ray::_ctor(&uStack_1bc,uStack_260,uStack_25c,uStack_258);
                if ((*(byte *)(*piStack_27c + 0xac) & 1) == 0) {
                  uStack_1e8 = 0;
                }
                else {
                  _memset(&uStack_1e8,0,*(int *)(*piStack_27c + 0x78) + -8);
                }
                uVar18 = uStack_1b4;
                uVar9 = uStack_1b8;
                uVar7 = uStack_1bc;
                iVar12 = *piStack_264;
                uStack_268 = uStack_1b0;
                uStack_270 = uStack_1a8;
                puStack_26c = (undefined *)uStack_1ac;
                if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                  func_0x00e97f1c(iVar12,0,uStack_1b8,uStack_1b4);
                  iVar12 = *piStack_264;
                }
                iVar12 = *(int *)(iVar12 + 0x50);
                uStack_28c = 0x447a0000;
                puStack_290 = &uStack_1e8;
                uStack_294 = uStack_270;
                uStack_298 = puStack_26c;
                uStack_29c = uStack_268;
                piVar16 = (int *)0x1;
                uStack_284 = 0;
                puVar13 = (undefined *)(1 << (*(uint *)(iVar12 + 8) & 0x1f));
                unaff_r6 = (undefined4 *)(1 << (*(uint *)(iVar12 + 0x40) & 0x1f));
                uStack_288 = 1 << (*(uint *)(iVar12 + 0x24) & 0x1f) |
                             1 << (*(uint *)(iVar12 + 0xc) & 0x1f) |
                             1 << (*(uint *)(iVar12 + 4) & 0x1f) |
                             1 << (*(uint *)(iVar12 + 0x10) & 0x1f) | (uint)puVar13 | (uint)unaff_r6
                ;
                iVar12 = UnityEngine.Physics::Raycast(0,uVar7,uVar9,uVar18);
                if (iVar12 == 1) {
                  iVar12 = UnityEngine.RaycastHit::get_collider(&uStack_1e8,0);
                  if ((iVar12 == 0) ||
                     (iVar12 = UnityEngine.Component::get_gameObject(iVar12,0), iVar12 == 0)) break;
                  iVar12 = UnityEngine.GameObject::get_layer(iVar12,0);
                  iVar8 = *piStack_264;
                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar8 = *piStack_264;
                  }
                  if (iVar12 != *(int *)(*(int *)(iVar8 + 0x50) + 0x40)) goto LAB_000e0e98;
                }
                uStack_29c = uStack_198;
                uStack_298 = 0;
                fVar11 = (float)UnityEngine.Vector2::Distance(0,fStack_1a4,fStack_1a0,uStack_19c);
                if (fVar11 < (float)unaff_d8) {
                  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar11);
                  piStack_280 = unaff_r10;
                }
              }
            }
          }
LAB_000e0e98:
          unaff_r8 = unaff_r8 + 1;
        } while( true );
      }
    }
  }
  iVar12 = func_0x00e899f0();
  *(int **)(extraout_r2_00 + iVar12) = piVar16;
  uStack_2a0 = 0xe11c9;
  uStack_2c4 = unaff_d8;
  uStack_2bc = unaff_r8;
  piStack_2b8 = unaff_r10;
  iStack_2b4 = unaff_r11;
  puStack_2b0 = puVar13;
  piStack_2ac = piVar16;
  puStack_2a8 = unaff_r6;
  piStack_2a4 = aiStack_15c;
  if (cRam0141cc34 == '\0') {
    uVar7 = func_0x00e8e7f8(0xc2,(int)aiStack_15c * 0x800);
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
    uVar7 = func_0x00e8f1d0(0x469);
    *(undefined4 *)PTR_DAT_0127d5a4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x63b);
    cRam0141cc34 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5d0 = uVar7;
  }
  uStack_30c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_308 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_304 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2e4 = 0;
  uStack_2d0 = 0;
  uStack_300 = 0;
  uStack_31c = 0;
  uStack_328 = 0;
  uStack_2d4 = 0;
  uStack_310 = 0;
  uStack_314 = 0;
  uStack_320 = 0;
  uStack_2fc = uStack_30c;
  uStack_2f8 = uStack_308;
  uStack_2f4 = uStack_304;
  uStack_2f0 = uStack_30c;
  uStack_2ec = uStack_308;
  uStack_2e8 = uStack_304;
  uStack_2e0 = uStack_30c;
  uStack_2dc = uStack_308;
  uStack_2d8 = uStack_304;
  if (*(int *)(iVar12 + 0x40) == 0) goto LAB_000e1a0e;
  func_0x00e97d5c(&uStack_2cc,4);
  piVar16 = (int *)(*(code *)*puStack_2c8)(uStack_2cc);
  if (piVar16 != (int *)0x1) {
    return piVar16;
  }
  if ((*(int *)(iVar12 + 0x40) == 0) ||
     (iVar8 = Player::GetSkills(*(int *)(iVar12 + 0x40),0), iVar8 == 0)) goto LAB_000e1a0e;
  fVar11 = (float)PlayerSkill::GetSkill(iVar8,0x1b,0);
  puVar13 = PTR_DAT_0127c980;
  iVar8 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar13;
  }
  iVar10 = *(int *)(iVar8 + 0x50);
  if (fVar11 <= 0.0) {
    piVar16 = (int *)(iVar10 + 8);
  }
  else {
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)(*(int *)puVar13 + 0x50);
    }
    piVar16 = (int *)(iVar10 + 0x38);
  }
  if (*(char *)(iVar12 + 8) != '\0') {
    return piVar16;
  }
  iVar10 = *piVar16;
  iVar8 = *(int *)(iVar12 + 0x40);
  func_0x00e97d5c(&uStack_2cc,8,iVar12);
  uVar7 = (*(code *)*puStack_2c8)(uStack_2cc);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar7 = System.String::Concat(0,iVar10,uVar7,0);
  if (iVar8 == 0) goto LAB_000e1a0e;
  iVar8 = Player::AnimationPlayed(iVar8,uVar7,0x3f000000,0);
  if (iVar8 == 0) {
    iVar8 = *(int *)puVar13;
    iVar10 = *(int *)(iVar12 + 0x40);
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar13;
    }
    uVar9 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0xc);
    func_0x00e97d5c(&uStack_2cc,8,iVar12);
    uVar7 = (*(code *)*puStack_2c8)(uStack_2cc);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar7 = System.String::Concat(0,uVar9,uVar7,0);
    if (iVar10 == 0) goto LAB_000e1a0e;
    piVar16 = (int *)Player::AnimationPlayed(iVar10,uVar7,0x3f000000,0);
    if (piVar16 != (int *)0x1) {
      return piVar16;
    }
  }
  puVar13 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if ((iVar8 == 0) || (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 == 0)) goto LAB_000e1a0e;
  UserState::UseEnegy(iVar8,*(undefined4 *)(iVar12 + 0xa4),0);
  iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar12 + 0x10c),0,0);
  if (iVar8 == 1) {
    if (*(int *)(iVar12 + 0x10c) == 0) goto LAB_000e1a0e;
    AlphaAnimationScript::StartAnimation(*(int *)(iVar12 + 0x10c),0);
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_2e4 = 0;
  }
  else {
    _memset(&uStack_2e4,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (*(int *)(iVar12 + 0x20) == 0) goto LAB_000e1a0e;
  iVar8 = *(int *)(iVar12 + 0x18);
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_330,*(int *)(iVar12 + 0x20),0);
  uVar7 = UnityEngine.Screen::get_height(0,0);
  if (*(int *)(iVar12 + 0x20) == 0) goto LAB_000e1a0e;
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_338,*(int *)(iVar12 + 0x20),0);
  uVar19 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
  uStack_340 = 0;
  uStack_344 = 0;
  uVar19 = FloatVectorSub(uVar19,CONCAT44(extraout_s1,uStack_334),2,0x20);
  uStack_33c = 0;
  UnityEngine.Vector3::_ctor(&uStack_344,auStack_330[0],(int)uVar19,0x42480000,0);
  if (iVar8 == 0) goto LAB_000e1a0e;
  UnityEngine.Camera::ScreenToWorldPoint(&uStack_350,iVar8,uStack_344,uStack_340,uStack_33c,0);
  if (*(int *)(iVar12 + 0x1c) == 0) goto LAB_000e1a0e;
  UnityEngine.Transform::get_position(&uStack_35c,*(int *)(iVar12 + 0x1c),0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_368,0,uStack_350,uStack_34c,uStack_348,uStack_35c,uStack_358,uStack_354,0);
  uStack_314 = uStack_360;
  uStack_31c = uStack_368;
  UnityEngine.Vector3::get_normalized(&uStack_374,&uStack_31c,0);
  if (*(int *)(iVar12 + 0x1c) == 0) goto LAB_000e1a0e;
  UnityEngine.Transform::get_position(&uStack_380,*(int *)(iVar12 + 0x1c),0);
  UnityEngine.Vector3::op_Multiply(&uStack_38c,0,uStack_374,uStack_370,uStack_36c,0x3fe66666,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_398,0,uStack_380,uStack_37c,uStack_378,uStack_38c,uStack_388,uStack_384,0);
  UnityEngine.Ray::_ctor
            (&uStack_2e4,uStack_398,uStack_394,uStack_390,uStack_374,uStack_370,uStack_36c,0);
  uVar3 = uStack_2d0;
  uVar17 = uStack_2d4;
  uVar2 = uStack_2d8;
  uVar18 = uStack_2dc;
  uVar9 = uStack_2e0;
  uVar7 = uStack_2e4;
  puVar1 = PTR_DAT_0127cc1c;
  iVar8 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c(iVar8,0,uStack_2e0);
    iVar8 = *(int *)puVar1;
  }
  iVar8 = *(int *)(iVar8 + 0x50);
  iVar8 = UnityEngine.Physics::Raycast
                    (0,uVar7,uVar9,uVar18,uVar2,uVar17,uVar3,&uStack_310,0x447a0000,
                     1 << (*(uint *)(iVar8 + 0x24) & 0x1f) |
                     1 << (*(uint *)(iVar8 + 8) & 0x1f) |
                     1 << (*(uint *)(iVar8 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar8 + 4) & 0x1f) |
                     1 << (*(uint *)(iVar8 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar8 + 0x40) & 0x1f),0
                    );
  if (iVar8 == 1) {
    UnityEngine.RaycastHit::get_point(&uStack_3a4,&uStack_310,0);
  }
  else {
    if (*(int *)(iVar12 + 0x1c) == 0) goto LAB_000e1a0e;
    UnityEngine.Transform::TransformPoint(&uStack_3b0,*(int *)(iVar12 + 0x1c),0,0,0x447a0000,0);
    uStack_39c = uStack_3a8;
    uStack_3a4 = uStack_3b0;
  }
  *(undefined4 *)(iVar12 + 0x4c) = uStack_39c;
  *(undefined8 *)(iVar12 + 0x44) = uStack_3a4;
  if (*(int *)(iVar12 + 0x24) == 0) goto LAB_000e1a0e;
  uVar7 = *(undefined4 *)(iVar12 + 0x44);
  uVar18 = *(undefined4 *)(iVar12 + 0x48);
  uVar9 = *(undefined4 *)(iVar12 + 0x4c);
  UnityEngine.Transform::get_position(&uStack_3bc,*(int *)(iVar12 + 0x24),0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_3c8,0,uVar7,uVar18,uVar9,uStack_3bc,uStack_3b8,uStack_3b4,0);
  uStack_320 = uStack_3c0;
  uStack_328 = uStack_3c8;
  UnityEngine.Vector3::get_normalized(&uStack_3d4,&uStack_328,0);
  piVar14 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d5a4,0);
  piVar16 = (int *)0x0;
  if ((piVar14 != (int *)0x0) && (*piVar14 == *(int *)PTR_DAT_0127c750)) {
    piVar16 = piVar14;
  }
  if (*(int *)(iVar12 + 0x24) == 0) goto LAB_000e1a0e;
  UnityEngine.Transform::get_position(&uStack_3e0,*(int *)(iVar12 + 0x24),0);
  UnityEngine.Quaternion::LookRotation(&uStack_3f0,0,uStack_3d4,uStack_3d0,uStack_3cc,0);
  piVar16 = (int *)UnityEngine.Object::Instantiate
                             (0,piVar16,uStack_3e0,uStack_3dc,uStack_3d8,uStack_3f0,uStack_3ec,
                              uStack_3e8,uStack_3e4,0);
  if ((((piVar16 == (int *)0x0) || (*piVar16 != *(int *)PTR_DAT_0127c750)) ||
      (piVar16 == (int *)0x0)) ||
     (iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (piVar16,*(undefined4 *)PTR_DAT_0127d25c), iVar8 == 0)) goto LAB_000e1a0e;
  *(undefined4 *)(iVar8 + 0x48) = uStack_3d4;
  *(undefined4 *)(iVar8 + 0x4c) = uStack_3d0;
  *(undefined4 *)(iVar8 + 0x50) = uStack_3cc;
  *(undefined4 *)(iVar8 + 0x5c) = *(undefined4 *)(iVar12 + 0x104);
  *(undefined4 *)(iVar8 + 0x58) = *(undefined4 *)(iVar12 + 0x60);
  *(undefined4 *)(iVar8 + 0x54) = *(undefined4 *)(iVar12 + 0x58);
  *(undefined4 *)(iVar8 + 0x6c) = *(undefined4 *)(iVar12 + 0x108);
  uVar19 = FPToFixed(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar12 + 0x80)),0,0,3,0x20);
  *(int *)(iVar8 + 0x70) = (int)uVar19;
  ProjectileScript::set_GunType((int)uVar19,iVar8,0x13,0);
  uVar19 = *(undefined8 *)(iVar12 + 0x44);
  *(undefined4 *)(iVar8 + 0x2c) = *(undefined4 *)(iVar12 + 0x4c);
  *(undefined8 *)(iVar8 + 0x24) = uVar19;
  if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = GameApp::GetInstance(0,0);
  if ((iVar10 == 0) || (iVar10 = GameApp::GetUserState(iVar10,0), iVar10 == 0)) goto LAB_000e1a0e;
  uVar6 = UserState::GetWeaponBagIndex(iVar10,iVar12,0);
  *(undefined1 *)(iVar8 + 0x75) = uVar6;
  iVar10 = GameApp::GetInstance(0,0);
  if ((iVar10 == 0) || (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 == 0)) goto LAB_000e1a0e;
  iVar10 = GameMode::IsVSMode(iVar10,0);
  if (iVar10 == 1) {
    iVar10 = GetNearestAimPlayer(iVar12);
    *(int *)(iVar8 + 0x3c) = iVar10;
    if (iVar10 == 0) {
      iVar10 = GetNearestAimGift();
      *(int *)(iVar8 + 0x40) = iVar10;
      if (iVar10 == 0) goto LAB_000e192a;
      uVar7 = CMIGift::GetId(iVar10,0);
    }
    else {
      uVar7 = Player::GetUserID(iVar10,0);
    }
  }
  else {
    iVar10 = GetNearestAimEnemy(iVar12);
    *(int *)(iVar8 + 0x38) = iVar10;
    if (iVar10 == 0) {
LAB_000e192a:
      uVar7 = 0xffffffff;
    }
    else {
      uVar7 = Enemy::get_EnemyID(iVar10,0);
    }
  }
  if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)) goto LAB_000e1a0e;
  iVar8 = GameMode::IsMultiPlayer(iVar8,0);
  if (iVar8 == 1) {
    if (*(int *)(iVar12 + 0x24) == 0) goto LAB_000e1a0e;
    UnityEngine.Transform::get_position(&uStack_3fc,*(int *)(iVar12 + 0x24),0);
    uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
    PlayerFireRocketRequest::_ctor
              (uVar9,0x13,uStack_3fc,uStack_3f8,uStack_3f4,uStack_3d4,uStack_3d0,uStack_3cc,uVar7,0)
    ;
    if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if ((iVar8 == 0) || (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 == 0))
    goto LAB_000e1a0e;
    NetworkManager::SendRequest(iVar8,uVar9,0);
  }
  iVar8 = AudioManager::GetInstance(0,0);
  if (iVar8 != 0) {
    AudioManager::PlaySound(iVar8,*(undefined4 *)PTR_DAT_0127d5d0,0);
    *(undefined1 *)(iVar12 + 8) = 1;
    return (int *)0x1;
  }
LAB_000e1a0e:
  iVar12 = func_0x00e899f0();
  uVar7 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar12 + 0xc) = uVar7;
  piVar16 = (int *)Weapon::SetLastAttackTimeShared(iVar12);
  *(undefined1 *)(iVar12 + 8) = 0;
  return piVar16;
}



// CMIGift_o* TrackingGun__GetNearestAimGift (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0xdccc0

undefined4 * TrackingGun::GetNearestAimGift(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined *puVar10;
  int iVar11;
  float fVar12;
  undefined4 *puVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int extraout_r2;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 uVar17;
  int unaff_r8;
  undefined4 uVar18;
  undefined4 *unaff_r10;
  int unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined8 uStack_274;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined8 uStack_25c;
  undefined4 uStack_254;
  undefined8 uStack_250;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined8 uStack_214;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined1 auStack_1e4 [4];
  undefined4 uStack_1e0;
  undefined4 auStack_1dc [2];
  undefined8 uStack_1d4;
  undefined4 uStack_1cc;
  undefined8 uStack_1c8;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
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
  undefined4 *puStack_174;
  undefined8 uStack_170;
  int iStack_168;
  undefined4 *puStack_164;
  int iStack_160;
  undefined *puStack_15c;
  undefined4 *puStack_158;
  undefined4 *puStack_154;
  int iStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  undefined4 uStack_138;
  uint uStack_134;
  undefined4 uStack_130;
  undefined4 *puStack_12c;
  int *piStack_128;
  int *piStack_124;
  undefined4 *puStack_120;
  undefined4 uStack_11c;
  undefined *puStack_118;
  undefined4 uStack_114;
  int *piStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined8 uStack_dc;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  iVar14 = (int)register0x00000054 + -8;
  if (cRam0141cc30 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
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
  puVar10 = PTR_DAT_0127cb14;
  uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_68 = 0;
  uStack_84 = 0;
  uStack_44 = 0;
  fStack_4c = 0.0;
  uStack_54 = 0;
  uStack_a0 = 0;
  uStack_48 = 0;
  fStack_50 = 0.0;
  uStack_58 = 0;
  uStack_94 = 0;
  uStack_98 = 0;
  uStack_80 = uStack_90;
  uStack_7c = uStack_8c;
  uStack_78 = uStack_88;
  uStack_74 = uStack_90;
  uStack_70 = uStack_8c;
  uStack_6c = uStack_88;
  uStack_64 = uStack_90;
  uStack_60 = uStack_8c;
  uStack_5c = uStack_88;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if ((iVar9 != 0) && (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 != 0)) {
    unaff_r5 = (undefined4 *)0x0;
    iVar9 = GameMode::get_ModePlay(iVar9,0);
    if (iVar9 != 9) {
      return (undefined4 *)0x0;
    }
    if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if ((iVar9 != 0) && (iVar9 = GameApp::GetGameWorld(iVar9,0), iVar9 != 0)) {
      unaff_r11 = GameWorld::GetCMIGifts(iVar9,0);
      puVar10 = (undefined *)UnityEngine.Screen::get_width(0,0);
      uVar8 = UnityEngine.Screen::get_height(0,0);
      uVar19 = FixedToFP(CONCAT44(puVar10,puVar10),0,0,0,0x20);
      uVar20 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
      uVar19 = FloatVectorMult(uVar19,0x3f0000003f000000,2,0x20);
      uVar20 = FloatVectorMult(uVar20,0x3f0000003f000000,2,0x20);
      UnityEngine.Vector2::_ctor(&uStack_48,(int)uVar19,(int)uVar20,0);
      if (unaff_r11 != 0) {
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uRam000e11c8);
        unaff_r8 = 0;
        puStack_120 = (undefined4 *)PTR_DAT_0127ca88;
        piStack_124 = (int *)PTR_DAT_0127cc70;
        piStack_128 = (int *)PTR_DAT_0127d378;
        piStack_110 = (int *)PTR_DAT_0127cc1c;
        puStack_12c = (undefined4 *)0x0;
        do {
          unaff_r6 = &uStack_40;
          unaff_r5 = &uStack_ac;
          func_0x00e97d5c(unaff_r6,0x14,unaff_r11);
          iVar9 = (*(code *)*uStack_3c)(uStack_40);
          if (iVar9 <= unaff_r8) {
            return puStack_12c;
          }
          func_0x00e97d5c(unaff_r6,0x1f,unaff_r11);
          unaff_r10 = (undefined4 *)(*(code *)*uStack_3c)(uStack_40,unaff_r8);
          puVar10 = (undefined *)UnityEngine.Camera::get_mainCamera(0,0);
          if ((unaff_r10 == (undefined4 *)0x0) ||
             (CMIGift::GetPosition(unaff_r5,unaff_r10,0), puVar10 == (undefined *)0x0)) break;
          uStack_148 = uStack_a4;
          uStack_144 = 0;
          UnityEngine.Camera::WorldToScreenPoint(&uStack_b8,puVar10,uStack_ac,uStack_a8);
          fVar12 = fStack_b0;
          UnityEngine.Vector2::_ctor(&fStack_50,uStack_b8,uStack_b4,0);
          fVar5 = fStack_50;
          if (0.0 < fStack_50) {
            uVar8 = UnityEngine.Screen::get_width(0,0);
            fVar6 = fStack_4c;
            uVar19 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
            if ((fVar5 < (float)uVar19) && (0.0 < fStack_4c)) {
              uVar8 = UnityEngine.Screen::get_height(0,0);
              uVar19 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
              if ((fVar6 < (float)uVar19) && (0.0 < fVar12)) {
                iVar9 = UnityEngine.Camera::get_mainCamera(0,0);
                if (iVar9 == 0) break;
                puVar10 = (undefined *)UnityEngine.Component::get_transform(iVar9,0);
                iVar9 = UnityEngine.Camera::get_mainCamera(0,0);
                if (iVar9 == 0) break;
                UnityEngine.Component::GetComponent<GUILayer>(iVar9,*puStack_120);
                if ((*(byte *)(*piStack_124 + 0xac) & 1) == 0) {
                  uStack_68 = 0;
                }
                else {
                  _memset(&uStack_68,0,*(int *)(*piStack_124 + 0x78) + -8);
                }
                CMIGift::GetPosition(&uStack_c4,unaff_r10,0);
                if (puVar10 == (undefined *)0x0) break;
                UnityEngine.Transform::get_position(&uStack_d0,puVar10,0);
                uStack_148 = uStack_bc;
                uStack_144 = uStack_d0;
                uStack_140 = uStack_cc;
                puStack_13c = (undefined4 *)uStack_c8;
                uStack_138 = 0;
                puStack_118 = puVar10;
                UnityEngine.Vector3::op_Subtraction(&uStack_dc,0,uStack_c4,uStack_c0);
                uStack_98 = uStack_d4;
                uStack_a0 = uStack_dc;
                UnityEngine.Vector3::get_normalized(&uStack_e8,&uStack_a0,0);
                uVar17 = uStack_e0;
                uVar18 = uStack_e4;
                uVar8 = uStack_e8;
                uStack_11c = uStack_e4;
                uStack_114 = uStack_e0;
                UnityEngine.Transform::get_position(&uStack_f4,puStack_118,0);
                uStack_148 = uVar17;
                uStack_144 = 0x3fe66666;
                uStack_140 = 0;
                UnityEngine.Vector3::op_Multiply(&uStack_100,0,uVar8,uVar18);
                uStack_148 = uStack_ec;
                uStack_144 = uStack_100;
                uStack_140 = uStack_fc;
                puStack_13c = (undefined4 *)uStack_f8;
                uStack_138 = 0;
                UnityEngine.Vector3::op_Addition(&uStack_10c,0,uStack_f4,uStack_f0);
                uStack_148 = uVar8;
                uStack_144 = uStack_11c;
                uStack_140 = uStack_114;
                puStack_13c = (undefined4 *)0x0;
                UnityEngine.Ray::_ctor(&uStack_68,uStack_10c,uStack_108,uStack_104);
                if ((*(byte *)(*piStack_128 + 0xac) & 1) == 0) {
                  uStack_94 = 0;
                }
                else {
                  _memset(&uStack_94,0,*(int *)(*piStack_128 + 0x78) + -8);
                }
                uVar17 = uStack_60;
                uVar18 = uStack_64;
                uVar8 = uStack_68;
                iVar9 = *piStack_110;
                uStack_114 = uStack_5c;
                uStack_11c = uStack_54;
                puStack_118 = (undefined *)uStack_58;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c(iVar9,0,uStack_64,uStack_60);
                  iVar9 = *piStack_110;
                }
                iVar9 = *(int *)(iVar9 + 0x50);
                uStack_138 = 0x447a0000;
                puStack_13c = &uStack_94;
                uStack_140 = uStack_11c;
                uStack_144 = puStack_118;
                uStack_148 = uStack_114;
                unaff_r5 = (undefined4 *)0x1;
                uStack_130 = 0;
                puVar10 = (undefined *)(1 << (*(uint *)(iVar9 + 8) & 0x1f));
                unaff_r6 = (undefined4 *)(1 << (*(uint *)(iVar9 + 0x40) & 0x1f));
                uStack_134 = 1 << (*(uint *)(iVar9 + 0x24) & 0x1f) |
                             1 << (*(uint *)(iVar9 + 0xc) & 0x1f) |
                             1 << (*(uint *)(iVar9 + 4) & 0x1f) |
                             1 << (*(uint *)(iVar9 + 0x10) & 0x1f) | (uint)puVar10 | (uint)unaff_r6;
                iVar9 = UnityEngine.Physics::Raycast(0,uVar8,uVar18,uVar17);
                if (iVar9 == 1) {
                  iVar9 = UnityEngine.RaycastHit::get_collider(&uStack_94,0);
                  if ((iVar9 == 0) ||
                     (iVar9 = UnityEngine.Component::get_gameObject(iVar9,0), iVar9 == 0)) break;
                  iVar9 = UnityEngine.GameObject::get_layer(iVar9,0);
                  iVar11 = *piStack_110;
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar11 = *piStack_110;
                  }
                  if (iVar9 != *(int *)(*(int *)(iVar11 + 0x50) + 0x40)) goto LAB_000e0e98;
                }
                uStack_148 = uStack_44;
                uStack_144 = 0;
                fVar12 = (float)UnityEngine.Vector2::Distance(0,fStack_50,fStack_4c,uStack_48);
                if (fVar12 < (float)unaff_d8) {
                  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar12);
                  puStack_12c = unaff_r10;
                }
              }
            }
          }
LAB_000e0e98:
          unaff_r8 = unaff_r8 + 1;
        } while( true );
      }
    }
  }
  iVar9 = func_0x00e899f0();
  *(undefined4 **)(extraout_r2 + iVar9) = unaff_r5;
  uStack_14c = 0xe11c9;
  uStack_170 = unaff_d8;
  iStack_168 = unaff_r8;
  puStack_164 = unaff_r10;
  iStack_160 = unaff_r11;
  puStack_15c = puVar10;
  puStack_158 = unaff_r5;
  puStack_154 = unaff_r6;
  iStack_150 = iVar14;
  if (cRam0141cc34 == '\0') {
    uVar8 = func_0x00e8e7f8(0xc2,iVar14 * 0x800);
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
  uStack_1b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_190 = 0;
  uStack_17c = 0;
  uStack_1ac = 0;
  uStack_1c8 = 0;
  uStack_1d4 = 0;
  uStack_180 = 0;
  uStack_1bc = 0;
  uStack_1c0 = 0;
  uStack_1cc = 0;
  uStack_1a8 = uStack_1b8;
  uStack_1a4 = uStack_1b4;
  uStack_1a0 = uStack_1b0;
  uStack_19c = uStack_1b8;
  uStack_198 = uStack_1b4;
  uStack_194 = uStack_1b0;
  uStack_18c = uStack_1b8;
  uStack_188 = uStack_1b4;
  uStack_184 = uStack_1b0;
  if (*(int *)(iVar9 + 0x40) == 0) goto LAB_000e1a0e;
  func_0x00e97d5c(&uStack_178,4);
  puVar13 = (undefined4 *)(*(code *)*puStack_174)(uStack_178);
  if (puVar13 != (undefined4 *)0x1) {
    return puVar13;
  }
  if ((*(int *)(iVar9 + 0x40) == 0) ||
     (iVar14 = Player::GetSkills(*(int *)(iVar9 + 0x40),0), iVar14 == 0)) goto LAB_000e1a0e;
  fVar12 = (float)PlayerSkill::GetSkill(iVar14,0x1b,0);
  puVar10 = PTR_DAT_0127c980;
  iVar14 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)puVar10;
  }
  iVar11 = *(int *)(iVar14 + 0x50);
  if (fVar12 <= 0.0) {
    puVar13 = (undefined4 *)(iVar11 + 8);
  }
  else {
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)(*(int *)puVar10 + 0x50);
    }
    puVar13 = (undefined4 *)(iVar11 + 0x38);
  }
  if (*(char *)(iVar9 + 8) != '\0') {
    return puVar13;
  }
  uVar18 = *puVar13;
  iVar14 = *(int *)(iVar9 + 0x40);
  func_0x00e97d5c(&uStack_178,8,iVar9);
  uVar8 = (*(code *)*puStack_174)(uStack_178);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar8 = System.String::Concat(0,uVar18,uVar8,0);
  if (iVar14 == 0) goto LAB_000e1a0e;
  iVar14 = Player::AnimationPlayed(iVar14,uVar8,0x3f000000,0);
  if (iVar14 == 0) {
    iVar14 = *(int *)puVar10;
    iVar11 = *(int *)(iVar9 + 0x40);
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar10;
    }
    uVar18 = *(undefined4 *)(*(int *)(iVar14 + 0x50) + 0xc);
    func_0x00e97d5c(&uStack_178,8,iVar9);
    uVar8 = (*(code *)*puStack_174)(uStack_178);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar8 = System.String::Concat(0,uVar18,uVar8,0);
    if (iVar11 == 0) goto LAB_000e1a0e;
    puVar13 = (undefined4 *)Player::AnimationPlayed(iVar11,uVar8,0x3f000000,0);
    if (puVar13 != (undefined4 *)0x1) {
      return puVar13;
    }
  }
  puVar10 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar14 = GameApp::GetInstance(0,0);
  if ((iVar14 == 0) || (iVar14 = GameApp::GetUserState(iVar14,0), iVar14 == 0)) goto LAB_000e1a0e;
  UserState::UseEnegy(iVar14,*(undefined4 *)(iVar9 + 0xa4),0);
  iVar14 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar9 + 0x10c),0,0);
  if (iVar14 == 1) {
    if (*(int *)(iVar9 + 0x10c) == 0) goto LAB_000e1a0e;
    AlphaAnimationScript::StartAnimation(*(int *)(iVar9 + 0x10c),0);
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_190 = 0;
  }
  else {
    _memset(&uStack_190,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (*(int *)(iVar9 + 0x20) == 0) goto LAB_000e1a0e;
  iVar14 = *(int *)(iVar9 + 0x18);
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_1dc,*(int *)(iVar9 + 0x20),0);
  uVar8 = UnityEngine.Screen::get_height(0,0);
  if (*(int *)(iVar9 + 0x20) == 0) goto LAB_000e1a0e;
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_1e4,*(int *)(iVar9 + 0x20),0);
  uVar19 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
  uStack_1ec = 0;
  uStack_1f0 = 0;
  uVar19 = FloatVectorSub(uVar19,CONCAT44(extraout_s1,uStack_1e0),2,0x20);
  uStack_1e8 = 0;
  UnityEngine.Vector3::_ctor(&uStack_1f0,auStack_1dc[0],(int)uVar19,0x42480000,0);
  if (iVar14 == 0) goto LAB_000e1a0e;
  UnityEngine.Camera::ScreenToWorldPoint(&uStack_1fc,iVar14,uStack_1f0,uStack_1ec,uStack_1e8,0);
  if (*(int *)(iVar9 + 0x1c) == 0) goto LAB_000e1a0e;
  UnityEngine.Transform::get_position(&uStack_208,*(int *)(iVar9 + 0x1c),0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_214,0,uStack_1fc,uStack_1f8,uStack_1f4,uStack_208,uStack_204,uStack_200,0);
  uStack_1c0 = uStack_20c;
  uStack_1c8 = uStack_214;
  UnityEngine.Vector3::get_normalized(&uStack_220,&uStack_1c8,0);
  if (*(int *)(iVar9 + 0x1c) == 0) goto LAB_000e1a0e;
  UnityEngine.Transform::get_position(&uStack_22c,*(int *)(iVar9 + 0x1c),0);
  UnityEngine.Vector3::op_Multiply(&uStack_238,0,uStack_220,uStack_21c,uStack_218,0x3fe66666,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_244,0,uStack_22c,uStack_228,uStack_224,uStack_238,uStack_234,uStack_230,0);
  UnityEngine.Ray::_ctor
            (&uStack_190,uStack_244,uStack_240,uStack_23c,uStack_220,uStack_21c,uStack_218,0);
  uVar4 = uStack_17c;
  uVar3 = uStack_180;
  uVar2 = uStack_184;
  uVar17 = uStack_188;
  uVar18 = uStack_18c;
  uVar8 = uStack_190;
  puVar1 = PTR_DAT_0127cc1c;
  iVar14 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c(iVar14,0,uStack_18c);
    iVar14 = *(int *)puVar1;
  }
  iVar14 = *(int *)(iVar14 + 0x50);
  iVar14 = UnityEngine.Physics::Raycast
                     (0,uVar8,uVar18,uVar17,uVar2,uVar3,uVar4,&uStack_1bc,0x447a0000,
                      1 << (*(uint *)(iVar14 + 0x24) & 0x1f) |
                      1 << (*(uint *)(iVar14 + 8) & 0x1f) |
                      1 << (*(uint *)(iVar14 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar14 + 4) & 0x1f) |
                      1 << (*(uint *)(iVar14 + 0x10) & 0x1f) |
                      1 << (*(uint *)(iVar14 + 0x40) & 0x1f),0);
  if (iVar14 == 1) {
    UnityEngine.RaycastHit::get_point(&uStack_250,&uStack_1bc,0);
  }
  else {
    if (*(int *)(iVar9 + 0x1c) == 0) goto LAB_000e1a0e;
    UnityEngine.Transform::TransformPoint(&uStack_25c,*(int *)(iVar9 + 0x1c),0,0,0x447a0000,0);
    uStack_248 = uStack_254;
    uStack_250 = uStack_25c;
  }
  *(undefined4 *)(iVar9 + 0x4c) = uStack_248;
  *(undefined8 *)(iVar9 + 0x44) = uStack_250;
  if (*(int *)(iVar9 + 0x24) == 0) goto LAB_000e1a0e;
  uVar8 = *(undefined4 *)(iVar9 + 0x44);
  uVar17 = *(undefined4 *)(iVar9 + 0x48);
  uVar18 = *(undefined4 *)(iVar9 + 0x4c);
  UnityEngine.Transform::get_position(&uStack_268,*(int *)(iVar9 + 0x24),0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_274,0,uVar8,uVar17,uVar18,uStack_268,uStack_264,uStack_260,0);
  uStack_1cc = uStack_26c;
  uStack_1d4 = uStack_274;
  UnityEngine.Vector3::get_normalized(&uStack_280,&uStack_1d4,0);
  piVar15 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d5a4,0);
  piVar16 = (int *)0x0;
  if ((piVar15 != (int *)0x0) && (*piVar15 == *(int *)PTR_DAT_0127c750)) {
    piVar16 = piVar15;
  }
  if (*(int *)(iVar9 + 0x24) == 0) goto LAB_000e1a0e;
  UnityEngine.Transform::get_position(&uStack_28c,*(int *)(iVar9 + 0x24),0);
  UnityEngine.Quaternion::LookRotation(&uStack_29c,0,uStack_280,uStack_27c,uStack_278,0);
  piVar16 = (int *)UnityEngine.Object::Instantiate
                             (0,piVar16,uStack_28c,uStack_288,uStack_284,uStack_29c,uStack_298,
                              uStack_294,uStack_290,0);
  if ((((piVar16 == (int *)0x0) || (*piVar16 != *(int *)PTR_DAT_0127c750)) ||
      (piVar16 == (int *)0x0)) ||
     (iVar14 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (piVar16,*(undefined4 *)PTR_DAT_0127d25c), iVar14 == 0)) goto LAB_000e1a0e;
  *(undefined4 *)(iVar14 + 0x48) = uStack_280;
  *(undefined4 *)(iVar14 + 0x4c) = uStack_27c;
  *(undefined4 *)(iVar14 + 0x50) = uStack_278;
  *(undefined4 *)(iVar14 + 0x5c) = *(undefined4 *)(iVar9 + 0x104);
  *(undefined4 *)(iVar14 + 0x58) = *(undefined4 *)(iVar9 + 0x60);
  *(undefined4 *)(iVar14 + 0x54) = *(undefined4 *)(iVar9 + 0x58);
  *(undefined4 *)(iVar14 + 0x6c) = *(undefined4 *)(iVar9 + 0x108);
  uVar19 = FPToFixed(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar9 + 0x80)),0,0,3,0x20);
  *(int *)(iVar14 + 0x70) = (int)uVar19;
  ProjectileScript::set_GunType((int)uVar19,iVar14,0x13,0);
  uVar19 = *(undefined8 *)(iVar9 + 0x44);
  *(undefined4 *)(iVar14 + 0x2c) = *(undefined4 *)(iVar9 + 0x4c);
  *(undefined8 *)(iVar14 + 0x24) = uVar19;
  if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar11 = GameApp::GetInstance(0,0);
  if ((iVar11 == 0) || (iVar11 = GameApp::GetUserState(iVar11,0), iVar11 == 0)) goto LAB_000e1a0e;
  uVar7 = UserState::GetWeaponBagIndex(iVar11,iVar9,0);
  *(undefined1 *)(iVar14 + 0x75) = uVar7;
  iVar11 = GameApp::GetInstance(0,0);
  if ((iVar11 == 0) || (iVar11 = GameApp::GetGameMode(iVar11,0), iVar11 == 0)) goto LAB_000e1a0e;
  iVar11 = GameMode::IsVSMode(iVar11,0);
  if (iVar11 == 1) {
    iVar11 = GetNearestAimPlayer(iVar9);
    *(int *)(iVar14 + 0x3c) = iVar11;
    if (iVar11 == 0) {
      iVar11 = GetNearestAimGift();
      *(int *)(iVar14 + 0x40) = iVar11;
      if (iVar11 == 0) goto LAB_000e192a;
      uVar8 = CMIGift::GetId(iVar11,0);
    }
    else {
      uVar8 = Player::GetUserID(iVar11,0);
    }
  }
  else {
    iVar11 = GetNearestAimEnemy(iVar9);
    *(int *)(iVar14 + 0x38) = iVar11;
    if (iVar11 == 0) {
LAB_000e192a:
      uVar8 = 0xffffffff;
    }
    else {
      uVar8 = Enemy::get_EnemyID(iVar11,0);
    }
  }
  if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar14 = GameApp::GetInstance(0,0);
  if ((iVar14 == 0) || (iVar14 = GameApp::GetGameMode(iVar14,0), iVar14 == 0)) goto LAB_000e1a0e;
  iVar14 = GameMode::IsMultiPlayer(iVar14,0);
  if (iVar14 == 1) {
    if (*(int *)(iVar9 + 0x24) == 0) goto LAB_000e1a0e;
    UnityEngine.Transform::get_position(&uStack_2a8,*(int *)(iVar9 + 0x24),0);
    uVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
    PlayerFireRocketRequest::_ctor
              (uVar18,0x13,uStack_2a8,uStack_2a4,uStack_2a0,uStack_280,uStack_27c,uStack_278,uVar8,0
              );
    if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar14 = GameApp::GetInstance(0,0);
    if ((iVar14 == 0) || (iVar14 = GameApp::GetNetworkManager(iVar14,0), iVar14 == 0))
    goto LAB_000e1a0e;
    NetworkManager::SendRequest(iVar14,uVar18,0);
  }
  iVar14 = AudioManager::GetInstance(0,0);
  if (iVar14 != 0) {
    AudioManager::PlaySound(iVar14,*(undefined4 *)PTR_DAT_0127d5d0,0);
    *(undefined1 *)(iVar9 + 8) = 1;
    return (undefined4 *)0x1;
  }
LAB_000e1a0e:
  iVar14 = func_0x00e899f0();
  uVar8 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar14 + 0xc) = uVar8;
  puVar13 = (undefined4 *)Weapon::SetLastAttackTimeShared(iVar14);
  *(undefined1 *)(iVar14 + 8) = 0;
  return puVar13;
}



// void TrackingGun__Loop (TrackingGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xdd1cc

void TrackingGun::Loop(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int iVar8;
  float fVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar16;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined8 uStack_12c;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined8 uStack_114;
  undefined4 uStack_10c;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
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
  undefined8 uStack_cc;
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
  undefined1 auStack_9c [4];
  undefined4 uStack_98;
  undefined4 auStack_94 [2];
  undefined8 uStack_8c;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (cRam0141cc34 == '\0') {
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
    uVar7 = func_0x00e8f1d0(0x469);
    *(undefined4 *)PTR_DAT_0127d5a4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x63b);
    cRam0141cc34 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5d0 = uVar7;
  }
  uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_48 = 0;
  uStack_34 = 0;
  uStack_64 = 0;
  uStack_80 = 0;
  uStack_8c = 0;
  uStack_38 = 0;
  uStack_74 = 0;
  uStack_78 = 0;
  uStack_84 = 0;
  uStack_60 = uStack_70;
  uStack_5c = uStack_6c;
  uStack_58 = uStack_68;
  uStack_54 = uStack_70;
  uStack_50 = uStack_6c;
  uStack_4c = uStack_68;
  uStack_44 = uStack_70;
  uStack_40 = uStack_6c;
  uStack_3c = uStack_68;
  if (*(int *)(param_1 + 0x40) == 0) goto LAB_000e1a0e;
  func_0x00e97d5c(&uStack_30,4);
  iVar8 = (*(code *)*puStack_2c)(uStack_30);
  if (iVar8 != 1) {
    return;
  }
  if ((*(int *)(param_1 + 0x40) == 0) ||
     (iVar8 = Player::GetSkills(*(int *)(param_1 + 0x40),0), iVar8 == 0)) goto LAB_000e1a0e;
  fVar9 = (float)PlayerSkill::GetSkill(iVar8,0x1b,0);
  puVar2 = PTR_DAT_0127c980;
  iVar8 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar2;
  }
  iVar13 = *(int *)(iVar8 + 0x50);
  if (fVar9 <= 0.0) {
    puVar10 = (undefined4 *)(iVar13 + 8);
  }
  else {
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *(int *)(*(int *)puVar2 + 0x50);
    }
    puVar10 = (undefined4 *)(iVar13 + 0x38);
  }
  if (*(char *)(param_1 + 8) != '\0') {
    return;
  }
  uVar15 = *puVar10;
  iVar8 = *(int *)(param_1 + 0x40);
  func_0x00e97d5c(&uStack_30,8,param_1);
  uVar7 = (*(code *)*puStack_2c)(uStack_30);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar7 = System.String::Concat(0,uVar15,uVar7,0);
  if (iVar8 == 0) goto LAB_000e1a0e;
  iVar8 = Player::AnimationPlayed(iVar8,uVar7,0x3f000000,0);
  if (iVar8 == 0) {
    iVar8 = *(int *)puVar2;
    iVar13 = *(int *)(param_1 + 0x40);
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar2;
    }
    uVar15 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0xc);
    func_0x00e97d5c(&uStack_30,8,param_1);
    uVar7 = (*(code *)*puStack_2c)(uStack_30);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar7 = System.String::Concat(0,uVar15,uVar7,0);
    if (iVar13 == 0) goto LAB_000e1a0e;
    iVar8 = Player::AnimationPlayed(iVar13,uVar7,0x3f000000,0);
    if (iVar8 != 1) {
      return;
    }
  }
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if ((iVar8 == 0) || (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 == 0)) goto LAB_000e1a0e;
  UserState::UseEnegy(iVar8,*(undefined4 *)(param_1 + 0xa4),0);
  iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10c),0,0);
  if (iVar8 == 1) {
    if (*(int *)(param_1 + 0x10c) == 0) goto LAB_000e1a0e;
    AlphaAnimationScript::StartAnimation(*(int *)(param_1 + 0x10c),0);
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_48 = 0;
  }
  else {
    _memset(&uStack_48,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (*(int *)(param_1 + 0x20) == 0) goto LAB_000e1a0e;
  iVar8 = *(int *)(param_1 + 0x18);
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_94,*(int *)(param_1 + 0x20),0);
  uVar7 = UnityEngine.Screen::get_height(0,0);
  if (*(int *)(param_1 + 0x20) == 0) goto LAB_000e1a0e;
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_9c,*(int *)(param_1 + 0x20),0);
  uVar16 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
  uStack_a4 = 0;
  uStack_a8 = 0;
  uVar16 = FloatVectorSub(uVar16,CONCAT44(extraout_s1,uStack_98),2,0x20);
  uStack_a0 = 0;
  UnityEngine.Vector3::_ctor(&uStack_a8,auStack_94[0],(int)uVar16,0x42480000,0);
  if (iVar8 == 0) goto LAB_000e1a0e;
  UnityEngine.Camera::ScreenToWorldPoint(&uStack_b4,iVar8,uStack_a8,uStack_a4,uStack_a0,0);
  if (*(int *)(param_1 + 0x1c) == 0) goto LAB_000e1a0e;
  UnityEngine.Transform::get_position(&uStack_c0,*(int *)(param_1 + 0x1c),0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_cc,0,uStack_b4,uStack_b0,uStack_ac,uStack_c0,uStack_bc,uStack_b8,0);
  uStack_78 = uStack_c4;
  uStack_80 = uStack_cc;
  UnityEngine.Vector3::get_normalized(&uStack_d8,&uStack_80,0);
  if (*(int *)(param_1 + 0x1c) == 0) goto LAB_000e1a0e;
  UnityEngine.Transform::get_position(&uStack_e4,*(int *)(param_1 + 0x1c),0);
  UnityEngine.Vector3::op_Multiply(&uStack_f0,0,uStack_d8,uStack_d4,uStack_d0,0x3fe66666,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_fc,0,uStack_e4,uStack_e0,uStack_dc,uStack_f0,uStack_ec,uStack_e8,0);
  UnityEngine.Ray::_ctor(&uStack_48,uStack_fc,uStack_f8,uStack_f4,uStack_d8,uStack_d4,uStack_d0,0);
  uVar5 = uStack_34;
  uVar4 = uStack_38;
  uVar3 = uStack_3c;
  uVar14 = uStack_40;
  uVar15 = uStack_44;
  uVar7 = uStack_48;
  puVar1 = PTR_DAT_0127cc1c;
  iVar8 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c(iVar8,0,uStack_44);
    iVar8 = *(int *)puVar1;
  }
  iVar8 = *(int *)(iVar8 + 0x50);
  iVar8 = UnityEngine.Physics::Raycast
                    (0,uVar7,uVar15,uVar14,uVar3,uVar4,uVar5,&uStack_74,0x447a0000,
                     1 << (*(uint *)(iVar8 + 0x24) & 0x1f) |
                     1 << (*(uint *)(iVar8 + 8) & 0x1f) |
                     1 << (*(uint *)(iVar8 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar8 + 4) & 0x1f) |
                     1 << (*(uint *)(iVar8 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar8 + 0x40) & 0x1f),0
                    );
  if (iVar8 == 1) {
    UnityEngine.RaycastHit::get_point(&uStack_108,&uStack_74,0);
  }
  else {
    if (*(int *)(param_1 + 0x1c) == 0) goto LAB_000e1a0e;
    UnityEngine.Transform::TransformPoint(&uStack_114,*(int *)(param_1 + 0x1c),0,0,0x447a0000,0);
    uStack_100 = uStack_10c;
    uStack_108 = uStack_114;
  }
  *(undefined4 *)(param_1 + 0x4c) = uStack_100;
  *(undefined8 *)(param_1 + 0x44) = uStack_108;
  if (*(int *)(param_1 + 0x24) == 0) goto LAB_000e1a0e;
  uVar7 = *(undefined4 *)(param_1 + 0x44);
  uVar14 = *(undefined4 *)(param_1 + 0x48);
  uVar15 = *(undefined4 *)(param_1 + 0x4c);
  UnityEngine.Transform::get_position(&uStack_120,*(int *)(param_1 + 0x24),0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_12c,0,uVar7,uVar14,uVar15,uStack_120,uStack_11c,uStack_118,0);
  uStack_84 = uStack_124;
  uStack_8c = uStack_12c;
  UnityEngine.Vector3::get_normalized(&uStack_138,&uStack_8c,0);
  piVar11 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d5a4,0);
  piVar12 = (int *)0x0;
  if ((piVar11 != (int *)0x0) && (*piVar11 == *(int *)PTR_DAT_0127c750)) {
    piVar12 = piVar11;
  }
  if (*(int *)(param_1 + 0x24) == 0) goto LAB_000e1a0e;
  UnityEngine.Transform::get_position(&uStack_144,*(int *)(param_1 + 0x24),0);
  UnityEngine.Quaternion::LookRotation(&uStack_154,0,uStack_138,uStack_134,uStack_130,0);
  piVar12 = (int *)UnityEngine.Object::Instantiate
                             (0,piVar12,uStack_144,uStack_140,uStack_13c,uStack_154,uStack_150,
                              uStack_14c,uStack_148,0);
  if ((((piVar12 == (int *)0x0) || (*piVar12 != *(int *)PTR_DAT_0127c750)) ||
      (piVar12 == (int *)0x0)) ||
     (iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (piVar12,*(undefined4 *)PTR_DAT_0127d25c), iVar8 == 0)) goto LAB_000e1a0e;
  *(undefined4 *)(iVar8 + 0x48) = uStack_138;
  *(undefined4 *)(iVar8 + 0x4c) = uStack_134;
  *(undefined4 *)(iVar8 + 0x50) = uStack_130;
  *(undefined4 *)(iVar8 + 0x5c) = *(undefined4 *)(param_1 + 0x104);
  *(undefined4 *)(iVar8 + 0x58) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(iVar8 + 0x54) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(iVar8 + 0x6c) = *(undefined4 *)(param_1 + 0x108);
  uVar16 = FPToFixed(CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x80)),0,0,3,0x20);
  *(int *)(iVar8 + 0x70) = (int)uVar16;
  ProjectileScript::set_GunType((int)uVar16,iVar8,0x13,0);
  uVar16 = *(undefined8 *)(param_1 + 0x44);
  *(undefined4 *)(iVar8 + 0x2c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined8 *)(iVar8 + 0x24) = uVar16;
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar13 = GameApp::GetInstance(0,0);
  if ((iVar13 == 0) || (iVar13 = GameApp::GetUserState(iVar13,0), iVar13 == 0)) goto LAB_000e1a0e;
  uVar6 = UserState::GetWeaponBagIndex(iVar13,param_1,0);
  *(undefined1 *)(iVar8 + 0x75) = uVar6;
  iVar13 = GameApp::GetInstance(0,0);
  if ((iVar13 == 0) || (iVar13 = GameApp::GetGameMode(iVar13,0), iVar13 == 0)) goto LAB_000e1a0e;
  iVar13 = GameMode::IsVSMode(iVar13,0);
  if (iVar13 == 1) {
    iVar13 = GetNearestAimPlayer(param_1);
    *(int *)(iVar8 + 0x3c) = iVar13;
    if (iVar13 == 0) {
      iVar13 = GetNearestAimGift();
      *(int *)(iVar8 + 0x40) = iVar13;
      if (iVar13 == 0) goto LAB_000e192a;
      uVar7 = CMIGift::GetId(iVar13,0);
    }
    else {
      uVar7 = Player::GetUserID(iVar13,0);
    }
  }
  else {
    iVar13 = GetNearestAimEnemy(param_1);
    *(int *)(iVar8 + 0x38) = iVar13;
    if (iVar13 == 0) {
LAB_000e192a:
      uVar7 = 0xffffffff;
    }
    else {
      uVar7 = Enemy::get_EnemyID(iVar13,0);
    }
  }
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)) goto LAB_000e1a0e;
  iVar8 = GameMode::IsMultiPlayer(iVar8,0);
  if (iVar8 == 1) {
    if (*(int *)(param_1 + 0x24) == 0) goto LAB_000e1a0e;
    UnityEngine.Transform::get_position(&uStack_160,*(int *)(param_1 + 0x24),0);
    uVar15 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
    PlayerFireRocketRequest::_ctor
              (uVar15,0x13,uStack_160,uStack_15c,uStack_158,uStack_138,uStack_134,uStack_130,uVar7,0
              );
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if ((iVar8 == 0) || (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 == 0))
    goto LAB_000e1a0e;
    NetworkManager::SendRequest(iVar8,uVar15,0);
  }
  iVar8 = AudioManager::GetInstance(0,0);
  if (iVar8 != 0) {
    AudioManager::PlaySound(iVar8,*(undefined4 *)PTR_DAT_0127d5d0,0);
    *(undefined1 *)(param_1 + 8) = 1;
    return;
  }
LAB_000e1a0e:
  iVar8 = func_0x00e899f0();
  uVar7 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar8 + 0xc) = uVar7;
  Weapon::SetLastAttackTimeShared(iVar8);
  *(undefined1 *)(iVar8 + 8) = 0;
  return;
}



// void TrackingGun__Attack (TrackingGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xdda14

void TrackingGun::Attack(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  Weapon::SetLastAttackTimeShared(param_1);
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}



// void TrackingGun__StopFire (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0xdda30

void TrackingGun::StopFire(void)

{
  return;
}



