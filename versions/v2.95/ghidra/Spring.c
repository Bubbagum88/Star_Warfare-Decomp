// Spring - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Spring___ctor (Spring_o* __this, const MethodInfo* method);
// RVA 0xd43cc

int Spring::_ctor(int param_1)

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



// int32_t Spring__GetWeaponType (Spring_o* __this, const MethodInfo* method);
// RVA 0xd43e0

undefined4 Spring::GetWeaponType(void)

{
  return 0x13;
}



// System_String_o* Spring__GetAnimationSuffix (Spring_o* __this, const MethodInfo* method);
// RVA 0xd43e4

undefined4 Spring::GetAnimationSuffix(void)

{
  undefined4 uVar1;
  
  if (cRam0141cbac == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d06c;
  }
  uVar1 = func_0x00e8f1d0(0x16b);
  *(undefined4 *)PTR_DAT_0127d06c = uVar1;
  cRam0141cbac = 1;
  return uVar1;
}



// System_String_o* Spring__GetAnimationSuffixAlter (Spring_o* __this, const MethodInfo* method);
// RVA 0xd4424

undefined4 Spring::GetAnimationSuffixAlter(void)

{
  undefined4 uVar1;
  
  if (cRam0141cbb0 == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d06c;
  }
  uVar1 = func_0x00e8f1d0(0x16b);
  *(undefined4 *)PTR_DAT_0127d06c = uVar1;
  cRam0141cbb0 = 1;
  return uVar1;
}



// bool Spring__IsTypeOfLoopShootingWeapon (Spring_o* __this, const MethodInfo* method);
// RVA 0xd4464

undefined4 Spring::IsTypeOfLoopShootingWeapon(void)

{
  return 0;
}



// void Spring__CreateTrajectory (Spring_o* __this, const MethodInfo* method);
// RVA 0xd4468

undefined4 Spring::CreateTrajectory(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  undefined *puVar6;
  undefined8 unaff_d8;
  undefined8 uVar7;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  int iStack_e4;
  undefined4 ****ppppuStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  int iStack_d0;
  undefined4 ****ppppuStack_cc;
  undefined4 uStack_c8;
  int ***pppiStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined *puStack_a8;
  int ***pppiStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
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
  
  if (cRam0141cbb4 == '\0') {
    uVar1 = func_0x00e8f1d0(0x63b);
    *(undefined4 *)PTR_DAT_0127d5d0 = uVar1;
    cRam0141cbb4 = '\x01';
  }
  Weapon::SetLastAttackTimeShared(param_1);
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  iVar2 = AudioManager::GetInstance(0,0);
  if ((*(int *)(param_1 + 0x40) != 0) &&
     (iVar3 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar3 != 0)) {
    param_1 = 0;
    UnityEngine.Transform::get_position(&uStack_20,iVar3,0);
    if (iVar2 != 0) {
      uStack_28 = iStack_18;
      uStack_24 = 0;
      uVar1 = AudioManager::PlaySoundAt(iVar2,*(undefined4 *)PTR_DAT_0127d5d0,uStack_20,uStack_1c);
      return uVar1;
    }
  }
  uVar7 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar7 >> 0x20);
  iVar3 = (int)uVar7;
  uStack_2c = 0xd84ff;
  puVar6 = (undefined *)0x141cbb8;
  iStack_3c = iVar2;
  iStack_38 = param_1;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (cRam0141cbb8 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar1;
    uVar1 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar1;
    uVar1 = func_0x00e8e864(0x800002a5);
    *(undefined4 *)PTR_DAT_0127d248 = uVar1;
    cRam0141cbb8 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 != 0) {
    uVar1 = GameApp::GetGameWorld(iVar2,0);
    *(undefined4 *)(iVar3 + 0x3c) = uVar1;
    iVar2 = UnityEngine.Camera::get_mainCamera(0,0);
    if (iVar2 != 0) {
      iVar2 = UnityEngine.Component::GetComponent<GUILayer>(iVar2,*(undefined4 *)PTR_DAT_0127ca88);
      *(int *)(iVar3 + 0x20) = iVar2;
      if (iVar2 != 0) {
        puVar6 = (undefined *)0x0;
        uVar1 = UnityEngine.Component::get_camera(iVar2,0);
        *(undefined4 *)(iVar3 + 0x18) = uVar1;
        if (*(int *)(iVar3 + 0x20) != 0) {
          uVar1 = ThirdPersonStandardCameraScript::get_CameraTransform(*(int *)(iVar3 + 0x20),0);
          *(undefined4 *)(iVar3 + 0x1c) = uVar1;
          *(int *)(iVar3 + 0x40) = iVar5;
          *(undefined4 *)(iVar3 + 0x58) = 0;
          if (iVar5 != 0) {
            iVar2 = Player::GetTransform(iVar5,0);
            puVar6 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (iVar2 != 0) {
              uVar1 = UnityEngine.Transform::Find(iVar2,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
              *(undefined4 *)(iVar3 + 0x30) = uVar1;
              Weapon::CreateGun(iVar3);
              if ((*(int *)(iVar3 + 0x28) != 0) &&
                 (iVar2 = UnityEngine.GameObject::get_transform(*(int *)(iVar3 + 0x28),0),
                 iVar2 != 0)) {
                UnityEngine.Transform::set_parent(iVar2,*(undefined4 *)(iVar3 + 0x30),0);
                if (*(int *)(iVar3 + 0x28) != 0) {
                  uVar1 = UnityEngine.GameObject::get_audio(*(int *)(iVar3 + 0x28),0);
                  *(undefined4 *)(iVar3 + 0x34) = uVar1;
                  UnityEngine.Object::op_Equality(0,uVar1,0,0);
                  func_0x00e97d5c(&uStack_44,0x1c,iVar3);
                  uVar1 = (*(code *)*puStack_40)(uStack_44);
                  uVar1 = WeaponResourceConfig::GetWeaponGunFire
                                    (uVar1,*(undefined4 *)(iVar3 + 0x28),
                                     *(undefined4 *)(iVar3 + 0x50));
                  *(undefined4 *)(iVar3 + 0x24) = uVar1;
                  if (*(int *)(iVar3 + 0x28) != 0) {
                    uVar1 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      (*(int *)(iVar3 + 0x28),*(undefined4 *)PTR_DAT_0127d248);
                    *(undefined4 *)(iVar3 + 0x10c) = uVar1;
                    iVar2 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
                    if (iVar2 != 1) {
LAB_000d86cc:
                      uVar1 = Weapon::SetWeaponShootSpeed(iVar3,0x3fb33333);
                      return uVar1;
                    }
                    iVar2 = *(int *)(iVar3 + 0x10c);
                    if (iVar2 != 0) {
                      *(undefined1 *)(iVar2 + 0x50) = 1;
                      *(undefined4 *)(iVar2 + 0x18) = 0x41200000;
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
  iVar2 = func_0x00e899f0();
  uStack_48 = 0xd86e3;
  ppiStack_4c = &piStack_30;
  if (cRam0141cc44 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd);
    puVar6 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8f1d0(0x642);
    cRam0141cc44 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5ec = uVar1;
  }
  uStack_68 = *(undefined4 *)(iVar2 + 0x50);
  uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_68);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar4 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127d5ec,uVar1,0);
  uVar4 = UnityEngine.Resources::Load(0,uVar4,0);
  if ((*(int *)(iVar2 + 0x40) != 0) &&
     (iVar5 = Player::GetTransform(*(int *)(iVar2 + 0x40),0), iVar5 != 0)) {
    UnityEngine.Transform::get_position(&uStack_74,iVar5,0);
    if ((*(int *)(iVar2 + 0x40) != 0) &&
       (iVar5 = Player::GetTransform(*(int *)(iVar2 + 0x40),0), iVar5 != 0)) {
      UnityEngine.Transform::get_rotation(&uStack_84,iVar5,0);
      uStack_9c = uStack_6c;
      uStack_98 = uStack_84;
      uStack_94 = uStack_80;
      uStack_90 = uStack_7c;
      uStack_8c = uStack_78;
      uStack_88 = 0;
      uVar1 = UnityEngine.Object::Instantiate(0,uVar4,uStack_74,uStack_70);
      uVar1 = func_0x000d4d90(uVar1,*(undefined4 *)PTR_DAT_0127c750);
      *(undefined4 *)(iVar2 + 0x28) = uVar1;
      uVar1 = WeaponResourceConfig::RotateGun(uVar1,uVar1,*(undefined4 *)(iVar2 + 0x50));
      uVar1 = WeaponResourceConfig::GetWeaponRenderers
                        (uVar1,*(undefined4 *)(iVar2 + 0x28),*(undefined4 *)(iVar2 + 0x50));
      *(undefined4 *)(iVar2 + 0xd8) = uVar1;
      return uVar1;
    }
  }
  func_0x00e899f0();
  uStack_a0 = 0xd884d;
  iStack_b0 = iVar3;
  uStack_ac = uVar1;
  puStack_a8 = puVar6;
  pppiStack_a4 = &ppiStack_4c;
  if (cRam0141cc88 == '\0') {
    uVar1 = func_0x00e8f1d0(0x60f);
    *(undefined4 *)PTR_DAT_0127d490 = uVar1;
    cRam0141cc88 = '\x01';
  }
  if ((extraout_r1 == 0) ||
     (iVar2 = UnityEngine.GameObject::get_transform(extraout_r1,0), puVar6 = PTR_DAT_0127d490,
     iVar2 == 0)) goto LAB_000d8904;
  uVar1 = UnityEngine.Transform::Find(iVar2,*(undefined4 *)PTR_DAT_0127d490,0);
  if (extraout_r2 < 0x27) {
    if (extraout_r2 - 0x18U < 2) goto LAB_000d88c4;
    if (extraout_r2 != 0x16) {
      if (extraout_r2 != 0x17) {
        return uVar1;
      }
      iVar2 = UnityEngine.GameObject::get_transform(extraout_r1,0);
      if (iVar2 == 0) goto LAB_000d8904;
      iVar2 = UnityEngine.Transform::GetChild(iVar2,1,0);
      if (iVar2 == 0) {
        uVar1 = func_0x00e899f0();
        return uVar1;
      }
      goto LAB_000d88d8;
    }
    iVar2 = UnityEngine.GameObject::get_transform(extraout_r1,0);
    if (iVar2 == 0) goto LAB_000d8904;
    uVar1 = 2;
  }
  else {
    if (extraout_r2 != 0x27) {
      return uVar1;
    }
LAB_000d88c4:
    iVar2 = UnityEngine.GameObject::get_transform(extraout_r1,0);
    if (iVar2 == 0) goto LAB_000d8904;
    uVar1 = 1;
  }
  iVar2 = UnityEngine.Transform::GetChild(iVar2,uVar1,0);
  if (iVar2 != 0) {
LAB_000d88d8:
    uVar1 = *(undefined4 *)puVar6;
    if (pcRam01424b30 == (code *)0x0) {
      pcRam01424b30 = (code *)func_0x00e8c184("UnityEngine.Transform::Find(System.String)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051dfe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*pcRam01424b30)(iVar2,uVar1);
    return uVar1;
  }
LAB_000d8904:
  iVar2 = func_0x00e899f0();
  uStack_b4 = 0xd8909;
  pppiStack_b8 = (int ***)&pppiStack_a4;
  Weapon::DamageBoothByArmor();
  if (*(int *)(iVar2 + 0x40) != 0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(iVar2 + 0x80));
    iVar3 = Player::GetSkills(*(int *)(iVar2 + 0x40),0);
    if (iVar3 != 0) {
      uVar1 = PlayerSkill::GetSkill(iVar3,0x31,0);
      uVar7 = FloatVectorAdd(CONCAT44(uVar1,uVar1),0x3f8000003f800000,2);
      uVar7 = FloatVectorMult(unaff_d8,uVar7,2,0x20);
      *(int *)(iVar2 + 0x80) = (int)uVar7;
      return uVar1;
    }
  }
  func_0x00e899f0();
  uStack_c8 = 0xd8951;
  uStack_d8 = unaff_d8;
  iStack_d0 = iVar2;
  ppppuStack_cc = &pppiStack_b8;
  uVar1 = Weapon::GetDamageAfterBoothByArmor();
  if (extraout_r1_00 == 0) {
    uVar1 = func_0x00e899f0();
    uStack_dc = 0xd898d;
    iStack_e4 = extraout_r1_00;
    ppppuStack_e0 = &ppppuStack_cc;
    Weapon::GunOff();
    func_0x00e97d5c(&uStack_ec,5,uVar1);
    uVar1 = (*(code *)*puStack_e8)(uStack_ec);
    return uVar1;
  }
  uVar4 = PlayerSkill::GetSkill(extraout_r1_00,0x31,0);
  uVar7 = FloatVectorAdd(CONCAT44(uVar4,uVar4),0x3f8000003f800000,2);
  uVar7 = FloatVectorMult(CONCAT44(uVar1,uVar1),uVar7,2,0x20);
  return (int)uVar7;
}



// void Spring__Init (Spring_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xd4500

undefined4 Spring::Init(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  undefined *puVar5;
  undefined8 unaff_d8;
  undefined8 uVar6;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  int iStack_bc;
  undefined4 ****ppppuStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  int iStack_a8;
  int ***pppiStack_a4;
  undefined4 uStack_a0;
  int ***pppiStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined *puStack_80;
  int **ppiStack_7c;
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
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  puVar5 = (undefined *)0x141cbb8;
  if (cRam0141cbb8 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar1;
    uVar1 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar1;
    uVar1 = func_0x00e8e864(0x800002a5);
    *(undefined4 *)PTR_DAT_0127d248 = uVar1;
    cRam0141cbb8 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 != 0) {
    uVar1 = GameApp::GetGameWorld(iVar2,0);
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar2 = UnityEngine.Camera::get_mainCamera(0,0);
    if (iVar2 != 0) {
      iVar2 = UnityEngine.Component::GetComponent<GUILayer>(iVar2,*(undefined4 *)PTR_DAT_0127ca88);
      *(int *)(param_1 + 0x20) = iVar2;
      if (iVar2 != 0) {
        puVar5 = (undefined *)0x0;
        uVar1 = UnityEngine.Component::get_camera(iVar2,0);
        *(undefined4 *)(param_1 + 0x18) = uVar1;
        if (*(int *)(param_1 + 0x20) != 0) {
          uVar1 = ThirdPersonStandardCameraScript::get_CameraTransform(*(int *)(param_1 + 0x20),0);
          *(undefined4 *)(param_1 + 0x1c) = uVar1;
          *(int *)(param_1 + 0x40) = param_2;
          *(undefined4 *)(param_1 + 0x58) = 0;
          if (param_2 != 0) {
            iVar2 = Player::GetTransform(param_2,0);
            puVar5 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (iVar2 != 0) {
              uVar1 = UnityEngine.Transform::Find(iVar2,**(undefined4 **)(*(int *)puVar5 + 0x50),0);
              *(undefined4 *)(param_1 + 0x30) = uVar1;
              Weapon::CreateGun(param_1);
              if ((*(int *)(param_1 + 0x28) != 0) &&
                 (iVar2 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x28),0),
                 iVar2 != 0)) {
                UnityEngine.Transform::set_parent(iVar2,*(undefined4 *)(param_1 + 0x30),0);
                if (*(int *)(param_1 + 0x28) != 0) {
                  uVar1 = UnityEngine.GameObject::get_audio(*(int *)(param_1 + 0x28),0);
                  *(undefined4 *)(param_1 + 0x34) = uVar1;
                  UnityEngine.Object::op_Equality(0,uVar1,0,0);
                  func_0x00e97d5c(&iStack_1c,0x1c,param_1);
                  uVar1 = (*(code *)*puStack_18)(iStack_1c);
                  uVar1 = WeaponResourceConfig::GetWeaponGunFire
                                    (uVar1,*(undefined4 *)(param_1 + 0x28),
                                     *(undefined4 *)(param_1 + 0x50));
                  *(undefined4 *)(param_1 + 0x24) = uVar1;
                  if (*(int *)(param_1 + 0x28) != 0) {
                    uVar1 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      (*(int *)(param_1 + 0x28),*(undefined4 *)PTR_DAT_0127d248);
                    *(undefined4 *)(param_1 + 0x10c) = uVar1;
                    iVar2 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
                    if (iVar2 != 1) {
LAB_000d86cc:
                      uVar1 = Weapon::SetWeaponShootSpeed(param_1,0x3fb33333);
                      return uVar1;
                    }
                    iVar2 = *(int *)(param_1 + 0x10c);
                    if (iVar2 != 0) {
                      *(undefined1 *)(iVar2 + 0x50) = 1;
                      *(undefined4 *)(iVar2 + 0x18) = 0x41200000;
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
  iVar2 = func_0x00e899f0();
  uStack_20 = 0xd86e3;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (cRam0141cc44 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd);
    puVar5 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8f1d0(0x642);
    cRam0141cc44 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5ec = uVar1;
  }
  uStack_40 = *(undefined4 *)(iVar2 + 0x50);
  uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_40);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar3 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127d5ec,uVar1,0);
  uVar3 = UnityEngine.Resources::Load(0,uVar3,0);
  if ((*(int *)(iVar2 + 0x40) != 0) &&
     (iVar4 = Player::GetTransform(*(int *)(iVar2 + 0x40),0), iVar4 != 0)) {
    UnityEngine.Transform::get_position(&uStack_4c,iVar4,0);
    if ((*(int *)(iVar2 + 0x40) != 0) &&
       (iVar4 = Player::GetTransform(*(int *)(iVar2 + 0x40),0), iVar4 != 0)) {
      UnityEngine.Transform::get_rotation(&uStack_5c,iVar4,0);
      uStack_74 = uStack_44;
      uStack_70 = uStack_5c;
      uStack_6c = uStack_58;
      uStack_68 = uStack_54;
      uStack_64 = uStack_50;
      uStack_60 = 0;
      uVar1 = UnityEngine.Object::Instantiate(0,uVar3,uStack_4c,uStack_48);
      uVar1 = func_0x000d4d90(uVar1,*(undefined4 *)PTR_DAT_0127c750);
      *(undefined4 *)(iVar2 + 0x28) = uVar1;
      uVar1 = WeaponResourceConfig::RotateGun(uVar1,uVar1,*(undefined4 *)(iVar2 + 0x50));
      uVar1 = WeaponResourceConfig::GetWeaponRenderers
                        (uVar1,*(undefined4 *)(iVar2 + 0x28),*(undefined4 *)(iVar2 + 0x50));
      *(undefined4 *)(iVar2 + 0xd8) = uVar1;
      return uVar1;
    }
  }
  func_0x00e899f0();
  uStack_78 = 0xd884d;
  iStack_88 = param_1;
  uStack_84 = uVar1;
  puStack_80 = puVar5;
  ppiStack_7c = &piStack_24;
  if (cRam0141cc88 == '\0') {
    uVar1 = func_0x00e8f1d0(0x60f);
    *(undefined4 *)PTR_DAT_0127d490 = uVar1;
    cRam0141cc88 = '\x01';
  }
  if ((extraout_r1 == 0) ||
     (iVar2 = UnityEngine.GameObject::get_transform(extraout_r1,0), puVar5 = PTR_DAT_0127d490,
     iVar2 == 0)) goto LAB_000d8904;
  uVar1 = UnityEngine.Transform::Find(iVar2,*(undefined4 *)PTR_DAT_0127d490,0);
  if (extraout_r2 < 0x27) {
    if (extraout_r2 - 0x18U < 2) goto LAB_000d88c4;
    if (extraout_r2 != 0x16) {
      if (extraout_r2 != 0x17) {
        return uVar1;
      }
      iVar2 = UnityEngine.GameObject::get_transform(extraout_r1,0);
      if (iVar2 == 0) goto LAB_000d8904;
      iVar2 = UnityEngine.Transform::GetChild(iVar2,1,0);
      if (iVar2 == 0) {
        uVar1 = func_0x00e899f0();
        return uVar1;
      }
      goto LAB_000d88d8;
    }
    iVar2 = UnityEngine.GameObject::get_transform(extraout_r1,0);
    if (iVar2 == 0) goto LAB_000d8904;
    uVar1 = 2;
  }
  else {
    if (extraout_r2 != 0x27) {
      return uVar1;
    }
LAB_000d88c4:
    iVar2 = UnityEngine.GameObject::get_transform(extraout_r1,0);
    if (iVar2 == 0) goto LAB_000d8904;
    uVar1 = 1;
  }
  iVar2 = UnityEngine.Transform::GetChild(iVar2,uVar1,0);
  if (iVar2 != 0) {
LAB_000d88d8:
    uVar1 = *(undefined4 *)puVar5;
    if (pcRam01424b30 == (code *)0x0) {
      pcRam01424b30 = (code *)func_0x00e8c184("UnityEngine.Transform::Find(System.String)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051dfe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*pcRam01424b30)(iVar2,uVar1);
    return uVar1;
  }
LAB_000d8904:
  iVar2 = func_0x00e899f0();
  uStack_8c = 0xd8909;
  pppiStack_90 = &ppiStack_7c;
  Weapon::DamageBoothByArmor();
  if (*(int *)(iVar2 + 0x40) != 0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(iVar2 + 0x80));
    iVar4 = Player::GetSkills(*(int *)(iVar2 + 0x40),0);
    if (iVar4 != 0) {
      uVar1 = PlayerSkill::GetSkill(iVar4,0x31,0);
      uVar6 = FloatVectorAdd(CONCAT44(uVar1,uVar1),0x3f8000003f800000,2);
      uVar6 = FloatVectorMult(unaff_d8,uVar6,2,0x20);
      *(int *)(iVar2 + 0x80) = (int)uVar6;
      return uVar1;
    }
  }
  func_0x00e899f0();
  uStack_a0 = 0xd8951;
  uStack_b0 = unaff_d8;
  iStack_a8 = iVar2;
  pppiStack_a4 = (int ***)&pppiStack_90;
  uVar1 = Weapon::GetDamageAfterBoothByArmor();
  if (extraout_r1_00 == 0) {
    uVar1 = func_0x00e899f0();
    uStack_b4 = 0xd898d;
    iStack_bc = extraout_r1_00;
    ppppuStack_b8 = &pppiStack_a4;
    Weapon::GunOff();
    func_0x00e97d5c(&uStack_c4,5,uVar1);
    uVar1 = (*(code *)*puStack_c0)(uStack_c4);
    return uVar1;
  }
  uVar3 = PlayerSkill::GetSkill(extraout_r1_00,0x31,0);
  uVar6 = FloatVectorAdd(CONCAT44(uVar3,uVar3),0x3f8000003f800000,2);
  uVar6 = FloatVectorMult(CONCAT44(uVar1,uVar1),uVar6,2,0x20);
  return (int)uVar6;
}



// void Spring__DamageBoothByArmor (Spring_o* __this, const MethodInfo* method);
// RVA 0xd4908

undefined4 Spring::DamageBoothByArmor(int param_1)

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
  iStack_18 = 0xd8951;
  uStack_28 = unaff_d8;
  iStack_20 = param_1;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  uVar2 = Weapon::GetDamageAfterBoothByArmor();
  if (extraout_r1 == 0) {
    uVar2 = func_0x00e899f0();
    uStack_2c = 0xd898d;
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



// float Spring__GetDamageAfterBoothByArmor (Spring_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xd4950

undefined4 Spring::GetDamageAfterBoothByArmor(undefined4 param_1,int param_2)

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
    uStack_18 = 0xd898d;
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



// void Spring__GunOff (Spring_o* __this, const MethodInfo* method);
// RVA 0xd498c

void Spring::GunOff(undefined4 param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  Weapon::GunOff();
  func_0x00e97d5c(&uStack_14,5,param_1);
  (*(code *)*puStack_10)(uStack_14);
  return;
}



// void Spring__Loop (Spring_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xd49b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * Spring::Loop(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  float fVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int *piVar13;
  int *piVar14;
  undefined4 uVar15;
  undefined8 *puVar16;
  int *unaff_r8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auStack_3d0 [8];
  int iStack_3c8;
  int *piStack_3c4;
  undefined4 *puStack_3c0;
  undefined4 *puStack_3bc;
  undefined4 *puStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 *puStack_378;
  undefined1 auStack_374 [4];
  undefined4 uStack_370;
  undefined *puStack_35c;
  int iStack_358;
  int *piStack_354;
  int iStack_350;
  undefined1 *puStack_34c;
  undefined8 uStack_340;
  int aiStack_2e0 [2];
  undefined4 *puStack_2d8;
  int *piStack_2d4;
  int *piStack_2d0;
  undefined8 *puStack_2cc;
  undefined4 uStack_2c8;
  uint uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 *puStack_2bc;
  undefined4 *puStack_2b8;
  undefined8 *puStack_2b4;
  undefined4 *puStack_2b0;
  undefined4 *puStack_2ac;
  int iStack_2a8;
  int *piStack_2a4;
  int *piStack_2a0;
  int *piStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 *puStack_290;
  undefined8 uStack_28c;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 *puStack_274;
  int *piStack_270;
  undefined8 *puStack_26c;
  undefined4 uStack_268;
  uint uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 *puStack_258;
  int *piStack_254;
  undefined4 uStack_250;
  undefined4 *puStack_24c;
  int *piStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 *puStack_238;
  int *piStack_234;
  undefined8 *puStack_230;
  undefined4 uStack_22c;
  uint uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 *puStack_21c;
  int *piStack_218;
  undefined4 uStack_214;
  undefined4 *puStack_210;
  int *piStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 *puStack_1fc;
  int *piStack_1f8;
  undefined8 *puStack_1f4;
  undefined4 uStack_1f0;
  uint uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  int *piStack_1dc;
  undefined4 uStack_1d8;
  undefined4 *puStack_1d4;
  int *piStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 *puStack_1c0;
  int *piStack_1bc;
  undefined8 *puStack_1b8;
  undefined4 uStack_1b4;
  uint uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 *puStack_1a4;
  int *piStack_1a0;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  int *piStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 *puStack_184;
  int *piStack_180;
  undefined8 *puStack_17c;
  undefined4 uStack_178;
  uint uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 *puStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  undefined4 *puStack_15c;
  int *piStack_158;
  int *piStack_154;
  int *piStack_150;
  undefined8 *puStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  undefined4 uStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  undefined8 uStack_12c;
  undefined4 uStack_124;
  int *piStack_120;
  int *piStack_11c;
  undefined8 *puStack_118;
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
  int *piStack_c0;
  int *piStack_bc;
  undefined8 *puStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined1 auStack_9c [4];
  undefined4 uStack_98;
  undefined4 auStack_94 [2];
  undefined8 uStack_8c;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 uStack_74;
  undefined8 uStack_6c;
  undefined8 uStack_64;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  int *piStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141cbbc == '\0') {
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
    uVar5 = func_0x00e8f1d0(0x466);
    *(undefined4 *)PTR_DAT_0127d5a0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x63b);
    cRam0141cbbc = '\x01';
    *(undefined4 *)PTR_DAT_0127d5d0 = uVar5;
  }
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  piStack_34 = (int *)0x0;
  uStack_64 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_80 = 0;
  uStack_8c = 0;
  piStack_38 = (int *)0x0;
  uStack_74 = 0;
  uStack_6c = 0;
  uStack_78 = 0;
  uStack_84 = 0;
  if (*(int *)(param_1 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_30,4);
    puVar6 = (undefined4 *)(*(code *)*uStack_2c)(uStack_30);
    if (puVar6 != (undefined4 *)0x1) {
      return puVar6;
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      iVar7 = Player::GetSkills(*(int *)(param_1 + 0x40),0);
      if (iVar7 != 0) {
        fVar8 = (float)PlayerSkill::GetSkill(iVar7,0x1b,0);
        puVar2 = PTR_DAT_0127c980;
        iVar7 = *(int *)PTR_DAT_0127c980;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar2;
        }
        iVar11 = *(int *)(iVar7 + 0x50);
        if (fVar8 <= 0.0) {
          puVar6 = (undefined4 *)(iVar11 + 8);
        }
        else {
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar11 = *(int *)(*(int *)puVar2 + 0x50);
          }
          puVar6 = (undefined4 *)(iVar11 + 0x38);
        }
        if (*(char *)(param_1 + 8) != '\0') {
          return puVar6;
        }
        unaff_r8 = (int *)*puVar6;
        iVar7 = *(int *)(param_1 + 0x40);
        iStack_2a8 = param_1;
        func_0x00e97d5c(&uStack_30,8);
        uVar5 = (*(code *)*uStack_2c)(uStack_30);
        puVar1 = PTR_DAT_0127c380;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar5 = System.String::Concat(0,unaff_r8,uVar5,0);
        if (iVar7 != 0) {
          iVar7 = Player::AnimationPlayed(iVar7,uVar5,0x3f000000,0);
          if (iVar7 == 0) {
            iVar7 = *(int *)puVar2;
            unaff_r8 = *(int **)(iStack_2a8 + 0x40);
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)puVar2;
            }
            uVar15 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0xc);
            func_0x00e97d5c(&uStack_30,8,iStack_2a8);
            uVar5 = (*(code *)*uStack_2c)(uStack_30);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar5 = System.String::Concat(0,uVar15,uVar5,0);
            if (unaff_r8 == (int *)0x0) goto LAB_000d95b2;
            puVar6 = (undefined4 *)Player::AnimationPlayed(unaff_r8,uVar5,0x3f000000,0);
            if (puVar6 != (undefined4 *)0x1) {
              return puVar6;
            }
          }
          piStack_29c = (int *)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar11 = GameApp::GetInstance(0,0);
          iVar7 = iStack_2a8;
          if (iVar11 != 0) {
            iVar11 = GameApp::GetUserState(iVar11,0);
            if (iVar11 != 0) {
              UserState::UseEnegy(iVar11,*(undefined4 *)(iVar7 + 0xa4),0);
              iVar11 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 0x10c),0,0);
              if (iVar11 == 1) {
                if (*(int *)(iVar7 + 0x10c) == 0) goto LAB_000d95b2;
                AlphaAnimationScript::StartAnimation(*(int *)(iVar7 + 0x10c),0);
              }
              if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                uStack_48 = uStack_48 & 0xffffffff00000000;
              }
              else {
                _memset(&uStack_48,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
              }
              if (*(int *)(iVar7 + 0x20) != 0) {
                unaff_r8 = *(int **)(iVar7 + 0x18);
                ThirdPersonStandardCameraScript::get_ReticlePosition
                          (auStack_94,*(int *)(iVar7 + 0x20),0);
                unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_94[0]);
                uVar5 = UnityEngine.Screen::get_height(0,0);
                if (*(int *)(iVar7 + 0x20) != 0) {
                  ThirdPersonStandardCameraScript::get_ReticlePosition
                            (auStack_9c,*(int *)(iVar7 + 0x20),0);
                  uVar17 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
                  uStack_a4 = 0;
                  uStack_a8 = 0;
                  uVar17 = FloatVectorSub(uVar17,CONCAT44(extraout_s1,uStack_98),2,0x20);
                  puStack_a0 = (undefined4 *)0x0;
                  puStack_2d8 = (undefined4 *)0x0;
                  UnityEngine.Vector3::_ctor(&uStack_a8,auStack_94[0],(int)uVar17,0x42480000);
                  if (unaff_r8 != (int *)0x0) {
                    puStack_2d8 = puStack_a0;
                    piStack_2d4 = (int *)0x0;
                    UnityEngine.Camera::ScreenToWorldPoint(&piStack_b4,unaff_r8,uStack_a8,uStack_a4)
                    ;
                    if (*(int *)(iVar7 + 0x1c) != 0) {
                      UnityEngine.Transform::get_position(&piStack_c0,*(int *)(iVar7 + 0x1c),0);
                      puStack_2d8 = puStack_ac;
                      piStack_2d4 = piStack_c0;
                      piStack_2d0 = piStack_bc;
                      puStack_2cc = puStack_b8;
                      uStack_2c8 = 0;
                      UnityEngine.Vector3::op_Subtraction(&uStack_cc,0,piStack_b4,uStack_b0);
                      uStack_78 = uStack_c4;
                      uStack_80 = uStack_cc;
                      UnityEngine.Vector3::get_normalized(&uStack_d8,&uStack_80,0);
                      unaff_r8 = piStack_b4;
                      if (*(int *)(iVar7 + 0x1c) != 0) {
                        UnityEngine.Transform::get_position(&uStack_e4,*(int *)(iVar7 + 0x1c),0);
                        puStack_2d8 = (undefined4 *)uStack_d0;
                        piStack_2d4 = (int *)0x3fe66666;
                        piStack_2d0 = (int *)0x0;
                        UnityEngine.Vector3::op_Multiply(&uStack_f0,0,uStack_d8,uStack_d4);
                        puStack_2d8 = (undefined4 *)uStack_dc;
                        piStack_2d4 = (int *)uStack_f0;
                        piStack_2d0 = (int *)uStack_ec;
                        puStack_2cc = (undefined8 *)uStack_e8;
                        uStack_2c8 = 0;
                        UnityEngine.Vector3::op_Addition(&uStack_fc,0,uStack_e4,uStack_e0);
                        puStack_2d8 = (undefined4 *)uStack_d8;
                        piStack_2d4 = (int *)uStack_d4;
                        piStack_2d0 = (int *)uStack_d0;
                        puStack_2cc = (undefined8 *)0x0;
                        UnityEngine.Ray::_ctor(&uStack_48,uStack_fc,uStack_f8,uStack_f4);
                        puVar2 = PTR_DAT_0127cc1c;
                        iVar7 = *(int *)PTR_DAT_0127cc1c;
                        uVar5 = (undefined4)uStack_48;
                        uVar15 = uStack_48._4_4_;
                        if ((*(byte *)(iVar7 + 0xad) & 1) == 0) {
                          piStack_2a4 = piStack_34;
                          piStack_2a0 = piStack_38;
                          puVar6 = (undefined4 *)uStack_40;
                          puStack_2d8 = uStack_40._4_4_;
                        }
                        else {
                          puStack_2ac = uStack_40._4_4_;
                          piStack_2a4 = piStack_34;
                          piStack_2a0 = piStack_38;
                          puStack_2b0 = (undefined4 *)uStack_40;
                          if (*(int *)(iVar7 + 0x60) == 0) {
                            func_0x00e97f1c(iVar7,0,uStack_48._4_4_);
                            iVar7 = *(int *)puVar2;
                          }
                          puVar6 = puStack_2b0;
                          puStack_2d8 = puStack_2ac;
                        }
                        puStack_2cc = &uStack_74;
                        iVar7 = *(int *)(iVar7 + 0x50);
                        unaff_r8 = *(int **)(iVar7 + 0x10);
                        uStack_2c8 = 0x447a0000;
                        piStack_2d0 = piStack_2a4;
                        piStack_2d4 = piStack_2a0;
                        uStack_2c0 = 0;
                        uStack_2c4 = 1 << (*(uint *)(iVar7 + 0x24) & 0x1f) |
                                     1 << ((uint)unaff_r8 & 0x1f) |
                                     1 << (*(uint *)(iVar7 + 0xc) & 0x1f) |
                                     1 << (*(uint *)(iVar7 + 4) & 0x1f) |
                                     1 << (*(uint *)(iVar7 + 8) & 0x1f) |
                                     1 << (*(uint *)(iVar7 + 0x40) & 0x1f);
                        iVar11 = UnityEngine.Physics::Raycast(0,uVar5,uVar15,puVar6);
                        iVar7 = iStack_2a8;
                        if (iVar11 == 1) {
                          UnityEngine.RaycastHit::get_point(&uStack_108,&uStack_74,0);
                          iVar7 = iStack_2a8;
                        }
                        else {
                          if (*(int *)(iStack_2a8 + 0x1c) == 0) goto LAB_000d95b2;
                          puStack_2d8 = (undefined4 *)0x447a0000;
                          piStack_2d4 = (int *)0x0;
                          UnityEngine.Transform::TransformPoint
                                    (&uStack_114,*(int *)(iStack_2a8 + 0x1c),0,0);
                          uStack_100 = uStack_10c;
                          uStack_108 = uStack_114;
                        }
                        *(undefined4 *)(iVar7 + 0x4c) = uStack_100;
                        puStack_2b4 = (undefined8 *)(iVar7 + 0x44);
                        *(undefined8 *)(iVar7 + 0x44) = uStack_108;
                        piVar14 = (int *)0x0;
                        puStack_2ac = (undefined4 *)PTR_DAT_0127d5a0;
                        puStack_2b0 = (undefined4 *)PTR_DAT_0127d25c;
                        puStack_2bc = (undefined4 *)PTR_DAT_0127d370;
                        puStack_2b8 = (undefined4 *)PTR_DAT_0127d5d0;
                        piStack_2a4 = (int *)PTR_DAT_0127c750;
                        while( true ) {
                          if (*(int *)(iVar7 + 0x24) == 0) break;
                          uVar5 = *(undefined4 *)(iVar7 + 0x44);
                          uVar15 = *(undefined4 *)(iVar7 + 0x48);
                          puVar6 = *(undefined4 **)(iVar7 + 0x4c);
                          UnityEngine.Transform::get_position(&piStack_120,*(int *)(iVar7 + 0x24),0)
                          ;
                          piStack_2d4 = piStack_120;
                          piStack_2d0 = piStack_11c;
                          puStack_2cc = puStack_118;
                          uStack_2c8 = 0;
                          puStack_2d8 = puVar6;
                          UnityEngine.Vector3::op_Subtraction(&uStack_12c,0,uVar5,uVar15);
                          uStack_84 = uStack_124;
                          uStack_8c = uStack_12c;
                          UnityEngine.Vector3::get_normalized(&uStack_138,&uStack_8c,0);
                          uVar15 = uStack_130;
                          unaff_r8 = piStack_134;
                          uVar5 = uStack_138;
                          piVar9 = (int *)UnityEngine.Resources::Load(0,*puStack_2ac,0);
                          piVar13 = (int *)0x0;
                          if (piVar9 != (int *)0x0) {
                            if (*piVar9 != *piStack_2a4) {
                              piVar9 = (int *)0x0;
                            }
                            piVar13 = piVar9;
                          }
                          if (*(int *)(iVar7 + 0x24) == 0) break;
                          UnityEngine.Transform::get_position(&uStack_144,*(int *)(iVar7 + 0x24),0);
                          puStack_2d8 = (undefined4 *)uVar15;
                          piStack_2d4 = (int *)0x0;
                          UnityEngine.Quaternion::LookRotation(&piStack_154,0,uVar5,unaff_r8);
                          puStack_2d8 = puStack_13c;
                          piStack_2d4 = piStack_154;
                          piStack_2d0 = piStack_150;
                          puStack_2cc = puStack_14c;
                          uStack_2c8 = uStack_148;
                          uStack_2c4 = 0;
                          piVar9 = (int *)UnityEngine.Object::Instantiate
                                                    (0,piVar13,uStack_144,uStack_140);
                          piVar13 = (int *)0x0;
                          if (piVar9 != (int *)0x0) {
                            if (*piVar9 != *piStack_2a4) {
                              piVar9 = (int *)0x0;
                            }
                            piVar13 = piVar9;
                          }
                          iVar7 = *piStack_29c;
                          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0))
                          {
                            func_0x00e97f1c();
                            iVar7 = *piStack_29c;
                          }
                          *(int *)(*(int *)(iVar7 + 0x50) + 4) =
                               *(int *)(*(int *)(iVar7 + 0x50) + 4) + 1;
                          unaff_r8 = piVar13;
                          switch(piVar14) {
                          case (int *)0x0:
                            iVar7 = UnityEngine.Random::Range(0,0,2,0);
                            if (piVar13 == (int *)0x0) goto LAB_000d95b2;
                            unaff_r8 = (int *)UnityEngine.GameObject::get_transform(piVar13,0);
                            piStack_2a0 = piVar13;
                            UnityEngine.Vector3::get_up(&uStack_160,0,0);
                            uVar17 = FixedToFP(CONCAT44(iVar7 + 5,iVar7 + 5),0,0,0,0x20);
                            puStack_2d8 = puStack_15c;
                            piStack_2d4 = piStack_158;
                            piStack_2d0 = (int *)0x0;
                            UnityEngine.Quaternion::AngleAxis(&uStack_170,0,(int)uVar17,uStack_160);
                            iVar7 = UnityEngine.GameObject::get_transform(piVar13,0);
                            if (iVar7 == 0) goto LAB_000d95b2;
                            UnityEngine.Transform::get_rotation(&piStack_180,iVar7,0);
                            puStack_2d8 = puStack_168;
                            piStack_2d4 = piStack_164;
                            piStack_2d0 = piStack_180;
                            puStack_2cc = puStack_17c;
                            uStack_2c8 = uStack_178;
                            uStack_2c4 = uStack_174;
                            uStack_2c0 = 0;
                            UnityEngine.Quaternion::op_Multiply(&uStack_190,0,uStack_170,uStack_16c)
                            ;
                            if (unaff_r8 == (int *)0x0) goto LAB_000d95b2;
                            puStack_2d8 = puStack_184;
                            uVar5 = uStack_190;
                            uVar15 = uStack_18c;
                            uVar12 = uStack_188;
                            break;
                          case (int *)0x1:
                            iVar7 = UnityEngine.Random::Range(0,0xfffffffe,0,0);
                            if (piVar13 == (int *)0x0) goto LAB_000d95b2;
                            unaff_r8 = (int *)UnityEngine.GameObject::get_transform(piVar13,0);
                            piStack_2a0 = piVar13;
                            UnityEngine.Vector3::get_up(&uStack_19c,0,0);
                            uVar17 = FixedToFP(CONCAT44(iVar7 + -5,iVar7 + -5),0,0,0,0x20);
                            puStack_2d8 = puStack_198;
                            piStack_2d4 = piStack_194;
                            piStack_2d0 = (int *)0x0;
                            UnityEngine.Quaternion::AngleAxis(&uStack_1ac,0,(int)uVar17,uStack_19c);
                            iVar7 = UnityEngine.GameObject::get_transform(piVar13,0);
                            if (iVar7 == 0) goto LAB_000d95b2;
                            UnityEngine.Transform::get_rotation(&piStack_1bc,iVar7,0);
                            puStack_2d8 = puStack_1a4;
                            piStack_2d4 = piStack_1a0;
                            piStack_2d0 = piStack_1bc;
                            puStack_2cc = puStack_1b8;
                            uStack_2c8 = uStack_1b4;
                            uStack_2c4 = uStack_1b0;
                            uStack_2c0 = 0;
                            UnityEngine.Quaternion::op_Multiply(&uStack_1cc,0,uStack_1ac,uStack_1a8)
                            ;
                            if (unaff_r8 == (int *)0x0) goto LAB_000d95b2;
                            puStack_2d8 = puStack_1c0;
                            uVar5 = uStack_1cc;
                            uVar15 = uStack_1c8;
                            uVar12 = uStack_1c4;
                            break;
                          case (int *)0x2:
                            iVar7 = UnityEngine.Random::Range(0,0,2,0);
                            if (piVar13 == (int *)0x0) goto LAB_000d95b2;
                            unaff_r8 = (int *)UnityEngine.GameObject::get_transform(piVar13,0);
                            piStack_2a0 = piVar13;
                            UnityEngine.Vector3::get_right(&uStack_1d8,0,0);
                            uVar17 = FixedToFP(CONCAT44(iVar7 + 5,iVar7 + 5),0,0,0,0x20);
                            puStack_2d8 = puStack_1d4;
                            piStack_2d4 = piStack_1d0;
                            piStack_2d0 = (int *)0x0;
                            UnityEngine.Quaternion::AngleAxis(&uStack_1e8,0,(int)uVar17,uStack_1d8);
                            iVar7 = UnityEngine.GameObject::get_transform(piVar13,0);
                            if (iVar7 == 0) goto LAB_000d95b2;
                            UnityEngine.Transform::get_rotation(&piStack_1f8,iVar7,0);
                            puStack_2d8 = puStack_1e0;
                            piStack_2d4 = piStack_1dc;
                            piStack_2d0 = piStack_1f8;
                            puStack_2cc = puStack_1f4;
                            uStack_2c8 = uStack_1f0;
                            uStack_2c4 = uStack_1ec;
                            uStack_2c0 = 0;
                            UnityEngine.Quaternion::op_Multiply(&uStack_208,0,uStack_1e8,uStack_1e4)
                            ;
                            if (unaff_r8 == (int *)0x0) goto LAB_000d95b2;
                            puStack_2d8 = puStack_1fc;
                            uVar5 = uStack_208;
                            uVar15 = uStack_204;
                            uVar12 = uStack_200;
                            break;
                          case (int *)0x3:
                            if (piVar13 == (int *)0x0) goto LAB_000d95b2;
                            unaff_r8 = (int *)UnityEngine.GameObject::get_transform(piVar13,0);
                            piStack_2a0 = piVar13;
                            UnityEngine.Vector3::get_right(&uStack_214,0,0);
                            puStack_2d8 = puStack_210;
                            piStack_2d4 = piStack_20c;
                            piStack_2d0 = (int *)0x0;
                            UnityEngine.Quaternion::AngleAxis(&uStack_224,0,0,uStack_214);
                            iVar7 = UnityEngine.GameObject::get_transform(piVar13,0);
                            if (iVar7 == 0) goto LAB_000d95b2;
                            UnityEngine.Transform::get_rotation(&piStack_234,iVar7,0);
                            puStack_2d8 = puStack_21c;
                            piStack_2d4 = piStack_218;
                            piStack_2d0 = piStack_234;
                            puStack_2cc = puStack_230;
                            uStack_2c8 = uStack_22c;
                            uStack_2c4 = uStack_228;
                            uStack_2c0 = 0;
                            UnityEngine.Quaternion::op_Multiply(&uStack_244,0,uStack_224,uStack_220)
                            ;
                            if (unaff_r8 == (int *)0x0) goto LAB_000d95b2;
                            puStack_2d8 = puStack_238;
                            uVar5 = uStack_244;
                            uVar15 = uStack_240;
                            uVar12 = uStack_23c;
                            break;
                          default:
                            iVar7 = UnityEngine.Random::Range(0,0xfffffffe,0,0);
                            if (piVar13 != (int *)0x0) {
                              unaff_r8 = (int *)UnityEngine.GameObject::get_transform(piVar13,0);
                              piStack_2a0 = piVar13;
                              UnityEngine.Vector3::get_right(&uStack_250,0,0);
                              uVar17 = FixedToFP(CONCAT44(iVar7 + -5,iVar7 + -5),0,0,0,0x20);
                              puStack_2d8 = puStack_24c;
                              piStack_2d4 = piStack_248;
                              piStack_2d0 = (int *)0x0;
                              UnityEngine.Quaternion::AngleAxis
                                        (&uStack_260,0,(int)uVar17,uStack_250);
                              iVar7 = UnityEngine.GameObject::get_transform(piVar13,0);
                              if (iVar7 != 0) {
                                UnityEngine.Transform::get_rotation(&piStack_270,iVar7,0);
                                puStack_2d8 = puStack_258;
                                piStack_2d4 = piStack_254;
                                piStack_2d0 = piStack_270;
                                puStack_2cc = puStack_26c;
                                uStack_2c8 = uStack_268;
                                uStack_2c4 = uStack_264;
                                uStack_2c0 = 0;
                                UnityEngine.Quaternion::op_Multiply
                                          (&uStack_280,0,uStack_260,uStack_25c);
                                if (unaff_r8 != (int *)0x0) {
                                  puStack_2d8 = puStack_274;
                                  piStack_2d4 = (int *)0x0;
                                  UnityEngine.Transform::set_rotation
                                            (unaff_r8,uStack_280,uStack_27c,uStack_278);
                                  goto LAB_000d93c8;
                                }
                              }
                            }
                            goto LAB_000d95b2;
                          }
                          piStack_2d4 = (int *)0x0;
                          UnityEngine.Transform::set_rotation(unaff_r8,uVar5,uVar15,uVar12);
LAB_000d93c8:
                          unaff_r8 = piStack_29c;
                          piVar13 = piStack_2a0;
                          if (piStack_2a0 == (int *)0x0) break;
                          iVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                             (piStack_2a0,*puStack_2b0);
                          iVar7 = UnityEngine.GameObject::get_transform(piVar13,0);
                          if (iVar7 == 0) break;
                          UnityEngine.Transform::get_forward(&uStack_28c,iVar7,0);
                          iVar7 = iStack_2a8;
                          if (iVar11 == 0) break;
                          *(undefined4 *)(iVar11 + 0x50) = uStack_284;
                          *(undefined8 *)(iVar11 + 0x48) = uStack_28c;
                          *(undefined4 *)(iVar11 + 0x5c) = *(undefined4 *)(iStack_2a8 + 0x104);
                          *(undefined4 *)(iVar11 + 0x58) = *(undefined4 *)(iStack_2a8 + 0x60);
                          *(undefined4 *)(iVar11 + 0x54) = *(undefined4 *)(iStack_2a8 + 0x58);
                          *(undefined4 *)(iVar11 + 0x6c) = *(undefined4 *)(iStack_2a8 + 0x108);
                          uVar17 = FPToFixed(CONCAT44(extraout_s1_00,
                                                      *(undefined4 *)(iStack_2a8 + 0x80)),0,0,3,0x20
                                            );
                          *(int *)(iVar11 + 0x70) = (int)uVar17;
                          ProjectileScript::set_GunType((int)uVar17,iVar11,0x13,0);
                          uVar17 = *puStack_2b4;
                          *(undefined4 *)(iVar11 + 0x2c) = *(undefined4 *)(puStack_2b4 + 1);
                          *(undefined8 *)(iVar11 + 0x24) = uVar17;
                          *(undefined4 *)(iVar11 + 0x78) = 3;
                          if (((*(byte *)(*unaff_r8 + 0xad) & 1) != 0) &&
                             (*(int *)(*unaff_r8 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar10 = GameApp::GetInstance(0,0);
                          if (iVar10 == 0) break;
                          iVar10 = GameApp::GetUserState(iVar10,0);
                          if (iVar10 == 0) break;
                          uVar4 = UserState::GetWeaponBagIndex(iVar10,iVar7,0);
                          *(undefined1 *)(iVar11 + 0x75) = uVar4;
                          iVar10 = GameApp::GetInstance(0,0);
                          if (iVar10 == 0) break;
                          iVar10 = GameApp::GetGameMode(iVar10,0);
                          if (iVar10 == 0) break;
                          iVar10 = GameMode::IsVSMode(iVar10,0);
                          if (iVar10 == 1) {
                            iVar10 = GetAimPlayer(iVar7);
                            *(int *)(iVar11 + 0x3c) = iVar10;
                            if (iVar10 == 0) goto LAB_000d94d6;
                            uVar5 = Player::GetUserID(iVar10,0);
                          }
                          else {
                            iVar10 = GetAimEnemy(iVar7);
                            *(int *)(iVar11 + 0x38) = iVar10;
                            if (iVar10 == 0) {
LAB_000d94d6:
                              uVar5 = 0xffffffff;
                            }
                            else {
                              uVar5 = Enemy::get_EnemyID(iVar10,0);
                            }
                          }
                          if (((*(byte *)(*unaff_r8 + 0xad) & 1) != 0) &&
                             (*(int *)(*unaff_r8 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar10 = GameApp::GetInstance(0,0);
                          if (iVar10 == 0) break;
                          iVar10 = GameApp::GetGameMode(iVar10,0);
                          if (iVar10 == 0) break;
                          iVar10 = GameMode::IsMultiPlayer(iVar10,0);
                          if (iVar10 == 1) {
                            unaff_r8 = piVar14;
                            if (*(int *)(iVar7 + 0x24) == 0) break;
                            UnityEngine.Transform::get_position
                                      (&uStack_298,*(int *)(iVar7 + 0x24),0);
                            piVar13 = *(int **)(iVar11 + 0x48);
                            piVar9 = *(int **)(iVar11 + 0x4c);
                            puVar16 = *(undefined8 **)(iVar11 + 0x50);
                            uVar15 = func_0x00e919f4(*puStack_2bc);
                            puStack_2d8 = puStack_290;
                            uStack_2c4 = 0;
                            piStack_2d4 = piVar13;
                            piStack_2d0 = piVar9;
                            puStack_2cc = puVar16;
                            uStack_2c8 = uVar5;
                            PlayerFireRocketRequest::_ctor(uVar15,0x28,uStack_298,uStack_294);
                            if (((*(byte *)(*piStack_29c + 0xad) & 1) != 0) &&
                               (*(int *)(*piStack_29c + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar11 = GameApp::GetInstance(0,0);
                            if ((iVar11 == 0) ||
                               (iVar11 = GameApp::GetNetworkManager(iVar11,0), iVar11 == 0)) break;
                            NetworkManager::SendRequest(iVar11,uVar15,0);
                          }
                          iVar11 = AudioManager::GetInstance(0,0);
                          if (iVar11 == 0) break;
                          AudioManager::PlaySound(iVar11,*puStack_2b8,0);
                          piVar14 = (int *)((int)piVar14 + 1);
                          if (4 < (int)piVar14) {
                            *(undefined1 *)(iVar7 + 8) = 1;
                            return (undefined4 *)0x1;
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
LAB_000d95b2:
  iVar7 = func_0x00e899f0();
  cVar3 = cRam0141cbc4;
  aiStack_2e0[1] = 0xd95b7;
  piStack_354 = aiStack_2e0;
  puStack_34c = auStack_3d0;
  iStack_358 = _DAT_000d98f8 + 0xd95f0;
  puStack_35c = PTR____gxx_personality_sj0_0127c070;
  iStack_350 = (_DAT_000d98fc | 1) + 0xd9608;
  uStack_340 = unaff_d8;
  aiStack_2e0[0] = (int)register0x00000054 + -8;
  __Unwind_SjLj_Register(auStack_374);
  if (cVar3 == '\0') {
    uStack_370 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uStack_370 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    uStack_370 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_370 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    uStack_370 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    uStack_370 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    cRam0141cbc4 = '\x01';
  }
  uStack_390 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_388 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_380 = 0;
  uStack_384 = 0;
  uStack_394 = 0;
  if (*(int *)(iVar7 + 0x3c) != 0) {
    uStack_370 = 0xffffffff;
    iStack_3c8 = iVar7;
    iVar7 = GameWorld::GetRemotePlayers(*(int *)(iVar7 + 0x3c),0);
    uStack_370 = 0xffffffff;
    uVar5 = UnityEngine.Screen::get_width(0,0);
    uStack_370 = 0xffffffff;
    uVar15 = UnityEngine.Screen::get_height(0,0);
    uVar17 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
    uStack_370 = 0xffffffff;
    uVar18 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
    uVar17 = FloatVectorMult(uVar17,0x3f0000003f000000,2,0x20);
    uVar18 = FloatVectorMult(uVar18,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor(&uStack_384,(int)uVar17,(int)uVar18,0);
    if (iVar7 != 0) {
      uStack_370 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_3a4,iVar7,*(undefined4 *)PTR_DAT_0127cb74);
      uStack_394 = uStack_3a4;
      uStack_390 = uStack_3a0;
      uStack_38c = uStack_39c;
      uStack_388 = uStack_398;
      puStack_3bc = (undefined4 *)PTR_DAT_0127cacc;
      puStack_3c0 = (undefined4 *)PTR_DAT_0127cae0;
      piStack_3c4 = (int *)PTR_DAT_0127cb14;
LAB_000d976e:
      do {
        do {
          uStack_370 = 8;
          iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_394,*puStack_3bc);
          if (iVar7 != 1) {
            puStack_3b8 = (undefined4 *)0x0;
            goto LAB_000d984a;
          }
          uStack_370 = 9;
          puStack_3b8 = (undefined4 *)
                        System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_394,*puStack_3c0);
        } while (puStack_3b8 == (undefined4 *)0x0);
        if (((*(byte *)(*piStack_3c4 + 0xad) & 1) != 0) && (*(int *)(*piStack_3c4 + 0x60) == 0)) {
          uStack_370 = 1;
          func_0x00e97f1c();
        }
        uStack_370 = 2;
        iVar7 = GameApp::GetInstance(0,0);
        if (iVar7 == 0) {
          uStack_370 = 3;
          iVar7 = func_0x00e899f0();
        }
        uStack_370 = 4;
        iVar7 = GameApp::GetGameMode(iVar7,0);
        if (iVar7 == 0) {
          uStack_370 = 5;
          iVar7 = func_0x00e899f0();
        }
        uStack_370 = 6;
        iVar7 = GameMode::IsTeamMode(iVar7,0);
        if (iVar7 == 1) {
          uStack_370 = 7;
          iVar7 = Player::IsSameTeam(puStack_3b8,*(undefined4 *)(iStack_3c8 + 0x40),0);
          if (iVar7 != 0) goto LAB_000d976e;
        }
      } while (*(char *)((int)puStack_3b8 + 0xf5) == '\0');
LAB_000d984a:
      unaff_r8 = (int *)0x0;
      uStack_3b4 = uStack_394;
      uStack_3b0 = uStack_390;
      uStack_3ac = uStack_38c;
      uStack_3a8 = uStack_388;
      uStack_370 = 0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar7 != 0) {
        uStack_370 = 0xffffffff;
        func_0x00e97d9c(&uStack_37c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_370 = 0xffffffff;
        (*(code *)*puStack_378)(uStack_37c);
        __Unwind_SjLj_Unregister(auStack_374);
        return puStack_3b8;
      }
    }
    uStack_370 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_370 = 0xffffffff;
  func_0x00e899f0();
  uStack_370 = 0xffffffff;
  func_0x000d4334(unaff_r8);
  uStack_370 = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Player_o* Spring__GetAimPlayer (Spring_o* __this, const MethodInfo* method);
// RVA 0xd55b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Spring::GetAimPlayer(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_r8;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auStack_f0 [8];
  int iStack_e8;
  int *piStack_e4;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  int iStack_d8;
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
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141cbc4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_f0;
  iStack_78 = _DAT_000d98f8 + 0xd95f0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_000d98fc | 1) + 0xd9608;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    cRam0141cbc4 = '\x01';
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_a0 = 0;
  uStack_a4 = 0;
  uStack_b4 = 0;
  if (*(int *)(param_1 + 0x3c) != 0) {
    uStack_90 = 0xffffffff;
    iStack_e8 = param_1;
    iVar3 = GameWorld::GetRemotePlayers(*(int *)(param_1 + 0x3c),0);
    uStack_90 = 0xffffffff;
    uVar2 = UnityEngine.Screen::get_width(0,0);
    uStack_90 = 0xffffffff;
    uVar4 = UnityEngine.Screen::get_height(0,0);
    uVar5 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
    uStack_90 = 0xffffffff;
    uVar6 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
    uVar5 = FloatVectorMult(uVar5,0x3f0000003f000000,2,0x20);
    uVar6 = FloatVectorMult(uVar6,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor(&uStack_a4,(int)uVar5,(int)uVar6,0);
    if (iVar3 != 0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_c4,iVar3,*(undefined4 *)PTR_DAT_0127cb74);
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
          iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_b4,*puStack_dc);
          if (iVar3 != 1) {
            iStack_d8 = 0;
            goto LAB_000d984a;
          }
          uStack_90 = 9;
          iStack_d8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_b4,*puStack_e0);
        } while (iStack_d8 == 0);
        if (((*(byte *)(*piStack_e4 + 0xad) & 1) != 0) && (*(int *)(*piStack_e4 + 0x60) == 0)) {
          uStack_90 = 1;
          func_0x00e97f1c();
        }
        uStack_90 = 2;
        iVar3 = GameApp::GetInstance(0,0);
        if (iVar3 == 0) {
          uStack_90 = 3;
          iVar3 = func_0x00e899f0();
        }
        uStack_90 = 4;
        iVar3 = GameApp::GetGameMode(iVar3,0);
        if (iVar3 == 0) {
          uStack_90 = 5;
          iVar3 = func_0x00e899f0();
        }
        uStack_90 = 6;
        iVar3 = GameMode::IsTeamMode(iVar3,0);
        if (iVar3 == 1) {
          uStack_90 = 7;
          iVar3 = Player::IsSameTeam(iStack_d8,*(undefined4 *)(iStack_e8 + 0x40),0);
          if (iVar3 != 0) goto LAB_000d976e;
        }
      } while (*(char *)(iStack_d8 + 0xf5) == '\0');
LAB_000d984a:
      unaff_r8 = 0;
      uStack_d4 = uStack_b4;
      uStack_d0 = uStack_b0;
      uStack_cc = uStack_ac;
      uStack_c8 = uStack_a8;
      uStack_90 = 0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar3 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_98)(uStack_9c);
        __Unwind_SjLj_Unregister(auStack_94);
        return iStack_d8;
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

int * Spring::GetAimEnemy(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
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
  if ((*(int *)(param_1 + 0x3c) != 0) &&
     (iVar3 = GameWorld::GetEnemies(*(int *)(param_1 + 0x3c),0), iVar3 != 0)) {
    func_0x00e97d5c(&uStack_28,0x17,iVar3);
    uVar2 = (*(code *)*puStack_24)(uStack_28);
    uVar9 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar9);
    iVar4 = func_0x00e860a0(uVar9,uVar2);
    func_0x00e97d5c(&uStack_28,0x1c,iVar3);
    iVar5 = (*(code *)*puStack_24)(uStack_28);
    if (iVar5 != 0) {
      func_0x00e97d9c(&uStack_28,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStack_24)(uStack_28,iVar4,0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar4 != 0) {
        uVar8 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar8) {
            return (int *)0x0;
          }
          if (*(uint *)(iVar4 + 0xc) <= uVar8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar2 = *(undefined4 *)(iVar4 + 0x10 + uVar8 * 4);
          func_0x00e97d5c(&uStack_28,0x1e,iVar3);
          piVar6 = (int *)(*(code *)*puStack_24)(uStack_28,uVar2);
          if (piVar6 == (int *)0x0) break;
          uVar7 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
          if (((*(byte *)(*piVar6 + 0xa8) < uVar7) ||
              (*(int *)(*(int *)(*piVar6 + 0x58) + uVar7 * 4 + -4) != *(int *)puVar1)) ||
             (piVar6 == (int *)0x0)) break;
          if ((char)piVar6[0x72] != '\0') {
            return piVar6;
          }
          uVar8 = uVar8 + 1;
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uVar2 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar3 + 0xc) = uVar2;
  piVar6 = (int *)Weapon::SetLastAttackTimeShared(iVar3);
  *(undefined1 *)(iVar3 + 8) = 0;
  return piVar6;
}



// void Spring__Attack (Spring_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xd5a64

void Spring::Attack(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  Weapon::SetLastAttackTimeShared(param_1);
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}



// void Spring__StopFire (Spring_o* __this, const MethodInfo* method);
// RVA 0xd5a80

void Spring::StopFire(void)

{
  return;
}



