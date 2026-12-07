// WeaponTheArrow - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void WeaponTheArrow___ctor (WeaponTheArrow_o* __this, const MethodInfo* method);
// RVA 0xdff6c

void WeaponTheArrow::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x104) = 0x41b00000;
  Weapon::_ctor(param_1);
  *(undefined4 *)(param_1 + 100) = 9999;
  *(undefined1 *)(param_1 + 0xec) = 0;
  return;
}



// int32_t WeaponTheArrow__GetWeaponType (WeaponTheArrow_o* __this, const MethodInfo* method);
// RVA 0xdffc8

undefined4 WeaponTheArrow::GetWeaponType(void)

{
  return 0x2a;
}



// System_String_o* WeaponTheArrow__GetAnimationSuffix (WeaponTheArrow_o* __this, const MethodInfo* method);
// RVA 0xdffcc

undefined4 WeaponTheArrow::GetAnimationSuffix(void)

{
  undefined4 uVar1;
  
  if (cRam0141cc8c == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d068;
  }
  uVar1 = func_0x00e8f1d0(0x16a);
  *(undefined4 *)PTR_DAT_0127d068 = uVar1;
  cRam0141cc8c = 1;
  return uVar1;
}



// System_String_o* WeaponTheArrow__GetAnimationSuffixAlter (WeaponTheArrow_o* __this, const MethodInfo* method);
// RVA 0xe000c

undefined4 WeaponTheArrow::GetAnimationSuffixAlter(void)

{
  undefined4 uVar1;
  
  if (cRam0141cc90 == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d068;
  }
  uVar1 = func_0x00e8f1d0(0x16a);
  *(undefined4 *)PTR_DAT_0127d068 = uVar1;
  cRam0141cc90 = 1;
  return uVar1;
}



// bool WeaponTheArrow__IsTypeOfLoopShootingWeapon (WeaponTheArrow_o* __this, const MethodInfo* method);
// RVA 0xe004c

undefined4 WeaponTheArrow::IsTypeOfLoopShootingWeapon(void)

{
  return 0;
}



// int32_t WeaponTheArrow__get_BulletCount (WeaponTheArrow_o* __this, const MethodInfo* method);
// RVA 0xe0050

undefined4 WeaponTheArrow::get_BulletCount(void)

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
  return **(undefined4 **)(iVar1 + 0x50);
}



// void WeaponTheArrow__set_BulletCount (WeaponTheArrow_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xe0094

void WeaponTheArrow::set_BulletCount(undefined4 param_1,undefined4 param_2)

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
  **(undefined4 **)(iVar1 + 0x50) = param_2;
  return;
}



// void WeaponTheArrow__Init (WeaponTheArrow_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xe00dc

int * WeaponTheArrow::Init(int param_1,int ****param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  int extraout_r1;
  int iVar8;
  int iVar9;
  int extraout_r2;
  uint uVar10;
  uint uVar11;
  undefined *puVar12;
  int *unaff_r8;
  undefined *unaff_r10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_318;
  undefined4 *puStack_314;
  int *piStack_310;
  undefined *puStack_30c;
  int iStack_308;
  int iStack_304;
  uint uStack_300;
  int iStack_2fc;
  int iStack_2f8;
  undefined4 uStack_2f4;
  undefined1 auStack_2f0 [8];
  int iStack_2e8;
  int *piStack_2e4;
  undefined4 *puStack_2e0;
  undefined4 *puStack_2dc;
  int *piStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 *puStack_298;
  undefined1 auStack_294 [4];
  undefined4 uStack_290;
  undefined *puStack_27c;
  int iStack_278;
  int ******ppppppiStack_274;
  int iStack_270;
  undefined1 *puStack_26c;
  undefined8 uStack_260;
  int ******ppppppiStack_200;
  undefined4 uStack_1fc;
  int *piStack_1f8;
  undefined *puStack_1f4;
  int *piStack_1f0;
  int *piStack_1ec;
  undefined4 uStack_1e8;
  uint uStack_1e4;
  undefined4 uStack_1e0;
  undefined *puStack_1dc;
  int *piStack_1d8;
  int *piStack_1d4;
  int *piStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  int *piStack_1c4;
  undefined *puStack_1c0;
  int *piStack_1bc;
  int *piStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  int *piStack_1a8;
  undefined *puStack_1a4;
  int *piStack_1a0;
  int *piStack_19c;
  undefined8 uStack_198;
  undefined4 uStack_190;
  undefined *puStack_18c;
  int *piStack_188;
  int *piStack_184;
  undefined8 uStack_180;
  undefined4 uStack_178;
  undefined8 uStack_174;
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
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined *puStack_12c;
  int *piStack_128;
  int *piStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  int *piStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  int *piStack_10c;
  undefined1 auStack_108 [4];
  undefined4 uStack_104;
  undefined4 auStack_100 [2];
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int *piStack_f0;
  undefined8 uStack_ec;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  int *piStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  int *piStack_b8;
  undefined4 uStack_b4;
  int *piStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int *piStack_a0;
  int *piStack_9c;
  undefined *puStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  undefined8 uStack_88;
  int *****pppppiStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined4 uStack_58;
  int ****ppppiStack_54;
  undefined *puStack_50;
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
  
  puVar12 = (undefined *)0x141cc9c;
  if (cRam0141cc9c == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar2;
    cRam0141cc9c = '\x01';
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
        puVar12 = (undefined *)0x0;
        uVar2 = UnityEngine.Component::get_camera(iVar3,0);
        *(undefined4 *)(param_1 + 0x18) = uVar2;
        if (*(int *)(param_1 + 0x20) != 0) {
          uVar2 = ThirdPersonStandardCameraScript::get_CameraTransform(*(int *)(param_1 + 0x20),0);
          *(undefined4 *)(param_1 + 0x1c) = uVar2;
          *(int *****)(param_1 + 0x40) = param_2;
          *(undefined4 *)(param_1 + 0x58) = 0;
          if (param_2 != (int ****)0x0) {
            param_2 = (int ****)Player::GetTransform(param_2,0);
            puVar12 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (param_2 != (int ****)0x0) {
              uVar2 = UnityEngine.Transform::Find
                                (param_2,*(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 4),0);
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
                  piVar4 = (int *)Weapon::SetWeaponShootSpeed(param_1,0x3fb33333);
                  return piVar4;
                }
              }
            }
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_20 = 0xe4259;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  Weapon::DamageBoothByArmor();
  if (*(int *)(iVar3 + 0x40) != 0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(iVar3 + 0x80));
    iVar5 = Player::GetSkills(*(int *)(iVar3 + 0x40),0);
    if (iVar5 != 0) {
      piVar4 = (int *)PlayerSkill::GetSkill(iVar5,0x15,0);
      uVar13 = FloatVectorAdd(CONCAT44(piVar4,piVar4),0x3f8000003f800000,2);
      uVar13 = FloatVectorMult(unaff_d8,uVar13,2,0x20);
      *(int *)(iVar3 + 0x80) = (int)uVar13;
      return piVar4;
    }
  }
  func_0x00e899f0();
  uStack_34 = 0xe42a1;
  uStack_44 = unaff_d8;
  iStack_3c = iVar3;
  ppiStack_38 = &piStack_24;
  uVar2 = Weapon::GetDamageAfterBoothByArmor();
  if (extraout_r1 != 0) {
    uVar6 = PlayerSkill::GetSkill(extraout_r1,0x15,0);
    uVar13 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0x3f8000003f800000,2);
    uVar13 = FloatVectorMult(CONCAT44(uVar2,uVar2),uVar13,2,0x20);
    return (int *)uVar13;
  }
  iVar3 = func_0x00e899f0();
  uStack_48 = 0xe42dd;
  pppiStack_4c = &ppiStack_38;
  if ((((*(int *)(iVar3 + 0x28) != 0) &&
       (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(iVar3 + 0x28),0), iVar3 != 0)) &&
      (iVar3 = UnityEngine.Transform::GetChild(iVar3,1,0), iVar3 != 0)) &&
     (iVar3 = UnityEngine.Component::get_renderer(iVar3,0), iVar3 != 0)) {
    uStack_58 = 0;
    ppppiStack_54 = param_2;
    puStack_50 = puVar12;
    if (pcRam0142435c == (code *)0x0) {
      pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    piVar4 = (int *)(*pcRam0142435c)(iVar3,1);
    return piVar4;
  }
  iVar3 = func_0x00e899f0();
  puStack_50 = (undefined *)0xe4311;
  uStack_58 = 0;
  ppppiStack_54 = &pppiStack_4c;
  iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x28),0,0);
  if (iVar5 != 1) {
LAB_000e434e:
    func_0x00e97d5c(&uStack_60,5,iVar3);
    piVar4 = (int *)(*(code *)*puStack_5c)(uStack_60);
    return piVar4;
  }
  if (((*(int *)(iVar3 + 0x28) != 0) &&
      (iVar5 = UnityEngine.GameObject::get_transform(*(int *)(iVar3 + 0x28),0), iVar5 != 0)) &&
     ((iVar5 = UnityEngine.Transform::GetChild(iVar5,1,0), iVar5 != 0 &&
      (iVar5 = UnityEngine.Component::get_renderer(iVar5,0), iVar5 != 0)))) {
    UnityEngine.Renderer::set_enabled(iVar5,0,0);
    goto LAB_000e434e;
  }
  iVar3 = func_0x00e899f0();
  uStack_64 = 0xe4369;
  uStack_88 = unaff_d8;
  pppppiStack_68 = &ppppiStack_54;
  if (cRam0141cca0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar2;
    uVar2 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar2;
    uVar2 = func_0x00e8f1d0(0x60e);
    *(undefined4 *)PTR_DAT_0127d48c = uVar2;
    uVar2 = func_0x00e8f1d0(0x46f);
    cRam0141cca0 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5a8 = uVar2;
  }
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piStack_cc = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_c8 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_a8 = 0;
  piStack_94 = (int *)0x0;
  uStack_c4 = 0;
  uStack_e0 = 0;
  uStack_ec = 0;
  puStack_98 = (undefined *)0x0;
  iStack_d4 = 0;
  uStack_d8 = 0;
  uStack_e4 = 0;
  uStack_c0 = uStack_d0;
  piStack_bc = piStack_cc;
  piStack_b8 = piStack_c8;
  uStack_b4 = uStack_d0;
  piStack_b0 = piStack_cc;
  piStack_ac = piStack_c8;
  uStack_a4 = uStack_d0;
  piStack_a0 = piStack_cc;
  piStack_9c = piStack_c8;
  if (*(int *)(iVar3 + 0x40) == 0) goto LAB_000e4bae;
  func_0x00e97d5c(&uStack_90,4);
  piVar4 = (int *)(*(code *)*puStack_8c)(uStack_90);
  if (piVar4 != (int *)0x1) {
    return piVar4;
  }
  if ((*(int *)(iVar3 + 0x40) == 0) ||
     (iVar5 = Player::GetSkills(*(int *)(iVar3 + 0x40),0), iVar5 == 0)) goto LAB_000e4bae;
  fVar7 = (float)PlayerSkill::GetSkill(iVar5,0x1b,0);
  puVar12 = PTR_DAT_0127c980;
  iVar5 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar12;
  }
  iVar8 = *(int *)(iVar5 + 0x50);
  if (fVar7 <= 0.0) {
    piVar4 = (int *)(iVar8 + 8);
  }
  else {
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)(*(int *)puVar12 + 0x50);
    }
    piVar4 = (int *)(iVar8 + 0x38);
  }
  if (*(char *)(iVar3 + 8) != '\0') {
    return piVar4;
  }
  unaff_r8 = (int *)*piVar4;
  iVar5 = *(int *)(iVar3 + 0x40);
  func_0x00e97d5c(&uStack_90,8,iVar3);
  uVar2 = (*(code *)*puStack_8c)(uStack_90);
  unaff_r10 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = System.String::Concat(0,unaff_r8,uVar2,0);
  if (iVar5 == 0) goto LAB_000e4bae;
  iVar5 = Player::AnimationPlayed(iVar5,uVar2,0x3f000000,0);
  if (iVar5 == 0) {
    iVar5 = *(int *)puVar12;
    iVar8 = *(int *)(iVar3 + 0x40);
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar12;
    }
    uVar6 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc);
    func_0x00e97d5c(&uStack_90,8,iVar3);
    uVar2 = (*(code *)*puStack_8c)(uStack_90);
    if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.String::Concat(0,uVar6,uVar2,0);
    if (iVar8 == 0) goto LAB_000e4bae;
    piVar4 = (int *)Player::AnimationPlayed(iVar8,uVar2,0x3f000000,0);
    if (piVar4 != (int *)0x1) {
      return piVar4;
    }
  }
  iVar5 = AudioManager::GetInstance(0,0);
  if (((*(int *)(iVar3 + 0x40) == 0) ||
      (iVar8 = Player::GetTransform(*(int *)(iVar3 + 0x40),0), iVar8 == 0)) ||
     (UnityEngine.Transform::get_position(&uStack_f8,iVar8,0), iVar5 == 0)) goto LAB_000e4bae;
  piStack_1f8 = piStack_f0;
  puStack_1f4 = (undefined *)0x0;
  AudioManager::PlaySoundAt(iVar5,*(undefined4 *)PTR_DAT_0127d48c,uStack_f8,uStack_f4);
  unaff_r10 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  unaff_r8 = piStack_f0;
  if ((iVar5 == 0) || (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 == 0)) goto LAB_000e4bae;
  UserState::UseEnegy(iVar5,*(undefined4 *)(iVar3 + 0xa4),0);
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_a8 = 0;
  }
  else {
    _memset(&uStack_a8,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (*(int *)(iVar3 + 0x20) == 0) goto LAB_000e4bae;
  iVar5 = *(int *)(iVar3 + 0x18);
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_100,*(int *)(iVar3 + 0x20),0);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_100[0]);
  uVar2 = UnityEngine.Screen::get_height(0,0);
  if (*(int *)(iVar3 + 0x20) == 0) goto LAB_000e4bae;
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_108,*(int *)(iVar3 + 0x20),0);
  uVar13 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
  uStack_110 = 0;
  uStack_114 = 0;
  uVar13 = FloatVectorSub(uVar13,CONCAT44(extraout_s1,uStack_104),2,0x20);
  piStack_10c = (int *)0x0;
  piStack_1f8 = (int *)0x0;
  UnityEngine.Vector3::_ctor(&uStack_114,auStack_100[0],(int)uVar13,0x42480000);
  if (iVar5 == 0) goto LAB_000e4bae;
  unaff_r8 = (int *)0x0;
  piStack_1f8 = piStack_10c;
  puStack_1f4 = (undefined *)0x0;
  UnityEngine.Camera::ScreenToWorldPoint(&uStack_120,iVar5,uStack_114,uStack_110);
  if (*(int *)(iVar3 + 0x1c) == 0) goto LAB_000e4bae;
  piStack_1d8 = (int *)unaff_r10;
  UnityEngine.Transform::get_position(&puStack_12c,*(int *)(iVar3 + 0x1c),0);
  piStack_1f8 = piStack_118;
  puStack_1f4 = puStack_12c;
  piStack_1f0 = piStack_128;
  piStack_1ec = piStack_124;
  uStack_1e8 = 0;
  UnityEngine.Vector3::op_Subtraction(&uStack_138,0,uStack_120,uStack_11c);
  uStack_d8 = uStack_130;
  uStack_e0 = uStack_138;
  UnityEngine.Vector3::get_normalized(&uStack_144,&uStack_e0,0);
  if (*(int *)(iVar3 + 0x1c) == 0) goto LAB_000e4bae;
  UnityEngine.Transform::get_position(&uStack_150,*(int *)(iVar3 + 0x1c),0);
  piStack_1f8 = (int *)uStack_13c;
  puStack_1f4 = (undefined *)0x3fe66666;
  piStack_1f0 = (int *)0x0;
  UnityEngine.Vector3::op_Multiply(&uStack_15c,0,uStack_144,uStack_140);
  piStack_1f8 = (int *)uStack_148;
  puStack_1f4 = (undefined *)uStack_15c;
  piStack_1f0 = (int *)uStack_158;
  piStack_1ec = (int *)uStack_154;
  uStack_1e8 = 0;
  UnityEngine.Vector3::op_Addition(&uStack_168,0,uStack_150,uStack_14c);
  piStack_1f8 = (int *)uStack_144;
  puStack_1f4 = (undefined *)uStack_140;
  piStack_1f0 = (int *)uStack_13c;
  piStack_1ec = (int *)0x0;
  UnityEngine.Ray::_ctor(&uStack_a8,uStack_168,uStack_164,uStack_160);
  unaff_r8 = piStack_94;
  unaff_r10 = puStack_98;
  uVar6 = uStack_a4;
  uVar2 = uStack_a8;
  puVar12 = PTR_DAT_0127cc1c;
  iVar5 = *(int *)PTR_DAT_0127cc1c;
  piStack_1d0 = piStack_a0;
  piStack_1d4 = piStack_9c;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c(iVar5,0,uStack_a4);
    iVar5 = *(int *)puVar12;
  }
  iVar5 = *(int *)(iVar5 + 0x50);
  uStack_1e8 = 0x447a0000;
  piStack_1ec = &iStack_d4;
  piStack_1f0 = unaff_r8;
  puStack_1f4 = unaff_r10;
  piStack_1f8 = piStack_1d4;
  uStack_1e0 = 0;
  uStack_1e4 = 1 << (*(uint *)(iVar5 + 0x24) & 0x1f) |
               1 << (*(uint *)(iVar5 + 8) & 0x1f) |
               1 << (*(uint *)(iVar5 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar5 + 4) & 0x1f) |
               1 << (*(uint *)(iVar5 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar5 + 0x40) & 0x1f);
  iVar5 = UnityEngine.Physics::Raycast(0,uVar2,uVar6,piStack_1d0);
  if (iVar5 == 1) {
    UnityEngine.RaycastHit::get_point(&uStack_174,&iStack_d4,0);
  }
  else {
    if (*(int *)(iVar3 + 0x1c) == 0) goto LAB_000e4bae;
    piStack_1f8 = (int *)0x447a0000;
    puStack_1f4 = (undefined *)0x0;
    UnityEngine.Transform::TransformPoint(&uStack_180,*(int *)(iVar3 + 0x1c),0,0);
    uStack_16c = uStack_178;
    uStack_174 = uStack_180;
  }
  *(undefined4 *)(iVar3 + 0x4c) = uStack_16c;
  *(undefined8 *)(iVar3 + 0x44) = uStack_174;
  if (*(int *)(iVar3 + 0x24) == 0) goto LAB_000e4bae;
  uVar2 = *(undefined4 *)(iVar3 + 0x44);
  uVar6 = *(undefined4 *)(iVar3 + 0x48);
  piVar4 = *(int **)(iVar3 + 0x4c);
  UnityEngine.Transform::get_position(&puStack_18c,*(int *)(iVar3 + 0x24),0);
  puStack_1f4 = puStack_18c;
  piStack_1f0 = piStack_188;
  piStack_1ec = piStack_184;
  uStack_1e8 = 0;
  piStack_1f8 = piVar4;
  UnityEngine.Vector3::op_Subtraction(&uStack_198,0,uVar2,uVar6);
  uStack_e4 = uStack_190;
  uStack_ec = uStack_198;
  UnityEngine.Vector3::get_normalized(&puStack_1a4,&uStack_ec,0);
  piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d5a8,0);
  unaff_r8 = (int *)0x0;
  if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
    unaff_r8 = piVar4;
  }
  if (*(int *)(iVar3 + 0x24) == 0) goto LAB_000e4bae;
  unaff_r10 = (undefined *)0x0;
  UnityEngine.Transform::get_position(&uStack_1b0,*(int *)(iVar3 + 0x24),0);
  piStack_1f8 = piStack_19c;
  puStack_1f4 = (undefined *)0x0;
  piStack_1d4 = piStack_19c;
  puStack_1dc = puStack_1a4;
  piStack_1d0 = piStack_1a0;
  UnityEngine.Quaternion::LookRotation(&puStack_1c0,0,puStack_1a4,piStack_1a0);
  piStack_1f8 = piStack_1a8;
  puStack_1f4 = puStack_1c0;
  piStack_1f0 = piStack_1bc;
  piStack_1ec = piStack_1b8;
  uStack_1e8 = uStack_1b4;
  uStack_1e4 = 0;
  piVar4 = (int *)UnityEngine.Object::Instantiate(0,unaff_r8,uStack_1b0,uStack_1ac);
  if (((piVar4 == (int *)0x0) || (*piVar4 != *(int *)PTR_DAT_0127c750)) || (piVar4 == (int *)0x0))
  goto LAB_000e4bae;
  iVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                    (piVar4,*(undefined4 *)PTR_DAT_0127d25c);
  unaff_r8 = piStack_1d8;
  puVar12 = puStack_1dc;
  if (iVar5 == 0) goto LAB_000e4bae;
  *(undefined **)(iVar5 + 0x48) = puStack_1dc;
  *(int **)(iVar5 + 0x4c) = piStack_1d0;
  *(int **)(iVar5 + 0x50) = piStack_1d4;
  *(undefined4 *)(iVar5 + 0x5c) = *(undefined4 *)(iVar3 + 0x104);
  *(undefined4 *)(iVar5 + 0x58) = *(undefined4 *)(iVar3 + 0x60);
  *(undefined4 *)(iVar5 + 0x54) = *(undefined4 *)(iVar3 + 0x58);
  *(undefined4 *)(iVar5 + 0x6c) = 0x41000000;
  uVar13 = FPToFixed(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar3 + 0x80)),0,0,3,0x20);
  *(int *)(iVar5 + 0x70) = (int)uVar13;
  ProjectileScript::set_GunType((int)uVar13,iVar5,0x2a,0);
  uVar13 = *(undefined8 *)(iVar3 + 0x44);
  *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(iVar3 + 0x4c);
  *(undefined8 *)(iVar5 + 0x24) = uVar13;
  if (((*(byte *)(*unaff_r8 + 0xad) & 1) != 0) && (*(int *)(*unaff_r8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if ((iVar8 == 0) || (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 == 0)) goto LAB_000e4bae;
  uVar1 = UserState::GetWeaponBagIndex(iVar8,iVar3,0);
  *(undefined1 *)(iVar5 + 0x75) = uVar1;
  iVar8 = GameApp::GetInstance(0,0);
  if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)) goto LAB_000e4bae;
  iVar8 = GameMode::IsVSMode(iVar8,0);
  if (iVar8 == 1) {
    iVar8 = GetAimPlayer(iVar3);
    *(int *)(iVar5 + 0x3c) = iVar8;
    if (iVar8 == 0) goto LAB_000e4ae8;
    uVar2 = Player::GetUserID(iVar8,0);
  }
  else {
    iVar8 = GetAimEnemy(iVar3);
    *(int *)(iVar5 + 0x38) = iVar8;
    if (iVar8 == 0) {
LAB_000e4ae8:
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = Enemy::get_EnemyID(iVar8,0);
    }
  }
  if (((*(byte *)(*unaff_r8 + 0xad) & 1) != 0) && (*(int *)(*unaff_r8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
    iVar5 = GameMode::IsMultiPlayer(iVar5,0);
    if (iVar5 != 1) {
LAB_000e4b9c:
      *(undefined1 *)(iVar3 + 8) = 1;
      return (int *)0x1;
    }
    if (*(int *)(iVar3 + 0x24) != 0) {
      unaff_r10 = (undefined *)0x0;
      UnityEngine.Transform::get_position(&uStack_1cc,*(int *)(iVar3 + 0x24),0);
      uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
      piStack_1f8 = piStack_1c4;
      puStack_1f4 = puVar12;
      piStack_1f0 = piStack_1d0;
      piStack_1ec = piStack_1d4;
      uStack_1e4 = 0;
      uStack_1e8 = uVar2;
      PlayerFireRocketRequest::_ctor(uVar6,0x2a,uStack_1cc,uStack_1c8);
      if (((*(byte *)(*unaff_r8 + 0xad) & 1) != 0) && (*(int *)(*unaff_r8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance(0,0);
      if ((iVar5 != 0) && (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 != 0)) {
        NetworkManager::SendRequest(iVar5,uVar6,0);
        goto LAB_000e4b9c;
      }
    }
  }
LAB_000e4bae:
  iVar5 = func_0x00e899f0();
  uStack_1fc = 0xe4bb3;
  ppppppiStack_274 = (int ******)&ppppppiStack_200;
  puStack_26c = auStack_2f0;
  iVar8 = 0x141cca8;
  iStack_278 = iRam000e4ef4 + 0xe4bec;
  uVar11 = (uint)bRam0141cca8;
  puStack_27c = PTR____gxx_personality_sj0_0127c070;
  iStack_270 = (uRam000e4ef8 | 1) + 0xe4c04;
  uStack_260 = unaff_d8;
  ppppppiStack_200 = &pppppiStack_68;
  __Unwind_SjLj_Register(auStack_294);
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    uStack_290 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uStack_290 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    uStack_290 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_290 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    uStack_290 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    uStack_290 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    bRam0141cca8 = 1;
  }
  uStack_2b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2a0 = 0;
  uStack_2a4 = 0;
  uStack_2b4 = 0;
  if (*(int *)(iVar5 + 0x3c) != 0) {
    uStack_290 = 0xffffffff;
    iStack_2e8 = iVar5;
    iVar8 = GameWorld::GetRemotePlayers(*(int *)(iVar5 + 0x3c),0);
    uStack_290 = 0xffffffff;
    uVar11 = UnityEngine.Screen::get_width(0,0);
    uStack_290 = 0xffffffff;
    uVar2 = UnityEngine.Screen::get_height(0,0);
    uVar13 = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
    uStack_290 = 0xffffffff;
    uVar14 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
    uVar13 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
    uVar14 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor(&uStack_2a4,(int)uVar13,(int)uVar14,0);
    if (iVar8 != 0) {
      uStack_290 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_2c4,iVar8,*(undefined4 *)PTR_DAT_0127cb74);
      uStack_2b4 = uStack_2c4;
      uStack_2b0 = uStack_2c0;
      uStack_2ac = uStack_2bc;
      uStack_2a8 = uStack_2b8;
      puStack_2dc = (undefined4 *)PTR_DAT_0127cacc;
      puStack_2e0 = (undefined4 *)PTR_DAT_0127cae0;
      piStack_2e4 = (int *)PTR_DAT_0127cb14;
LAB_000e4d6a:
      do {
        do {
          uStack_290 = 8;
          iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_2b4,*puStack_2dc);
          if (iVar5 != 1) {
            piStack_2d8 = (int *)0x0;
            goto LAB_000e4e46;
          }
          uStack_290 = 9;
          piStack_2d8 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                               get_Current(&uStack_2b4,*puStack_2e0);
        } while (piStack_2d8 == (int *)0x0);
        if (((*(byte *)(*piStack_2e4 + 0xad) & 1) != 0) && (*(int *)(*piStack_2e4 + 0x60) == 0)) {
          uStack_290 = 1;
          func_0x00e97f1c();
        }
        uStack_290 = 2;
        iVar5 = GameApp::GetInstance(0,0);
        if (iVar5 == 0) {
          uStack_290 = 3;
          iVar5 = func_0x00e899f0();
        }
        uStack_290 = 4;
        iVar5 = GameApp::GetGameMode(iVar5,0);
        if (iVar5 == 0) {
          uStack_290 = 5;
          iVar5 = func_0x00e899f0();
        }
        uStack_290 = 6;
        iVar5 = GameMode::IsTeamMode(iVar5,0);
        if (iVar5 == 1) {
          uStack_290 = 7;
          iVar5 = Player::IsSameTeam(piStack_2d8,*(undefined4 *)(iStack_2e8 + 0x40),0);
          if (iVar5 != 0) goto LAB_000e4d6a;
        }
      } while (*(char *)((int)piStack_2d8 + 0xf5) == '\0');
LAB_000e4e46:
      unaff_r8 = (int *)0x0;
      uVar11 = 1;
      uStack_2d4 = uStack_2b4;
      uStack_2d0 = uStack_2b0;
      uStack_2cc = uStack_2ac;
      uStack_2c8 = uStack_2a8;
      uStack_290 = 0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar5 != 0) {
        uStack_290 = 0xffffffff;
        func_0x00e97d9c(&uStack_29c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_290 = 0xffffffff;
        (*(code *)*puStack_298)(uStack_29c);
        __Unwind_SjLj_Unregister(auStack_294);
        return piStack_2d8;
      }
    }
    iVar5 = -1;
    uStack_290 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_290 = 0xffffffff;
  func_0x00e899f0();
  uStack_290 = 0xffffffff;
  func_0x000d4334(unaff_r8);
  uStack_290 = 0xffffffff;
  uVar13 = __Unwind_SjLj_Resume();
  iVar9 = (int)((ulonglong)uVar13 >> 0x20);
  iStack_304 = iVar8 + 0xe4ef8;
  iStack_2f8 = extraout_r2 << 4;
  uStack_2f4 = 0xe4ef5;
  piStack_310 = unaff_r8;
  puStack_30c = unaff_r10;
  iStack_308 = iVar3;
  uStack_300 = uVar11;
  iStack_2fc = iVar5;
  if (cRam0141cca4 == '\0') {
    uVar2 = func_0x00e8e7f8(8,iVar9,iVar9 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar2;
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141cca4 = '\x01';
  }
  iVar3 = *(int *)((int)uVar13 + 0x3c);
  if ((iVar3 != 0) && (iVar3 = GameWorld::GetEnemies(iVar3,0), iVar3 != 0)) {
    func_0x00e97d5c(&uStack_318,0x17,iVar3);
    uVar2 = (*(code *)*puStack_314)(uStack_318);
    uVar6 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar6);
    iVar5 = func_0x00e860a0(uVar6,uVar2);
    func_0x00e97d5c(&uStack_318,0x1c,iVar3);
    iVar8 = (*(code *)*puStack_314)(uStack_318);
    if (iVar8 != 0) {
      func_0x00e97d9c(&uStack_318,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStack_314)(uStack_318,iVar5,0);
      puVar12 = PTR_DAT_0127cac4;
      if (iVar5 != 0) {
        uVar11 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar11) {
            return (int *)0x0;
          }
          if (*(uint *)(iVar5 + 0xc) <= uVar11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar2 = *(undefined4 *)(iVar5 + 0x10 + uVar11 * 4);
          func_0x00e97d5c(&uStack_318,0x1e,iVar3);
          piVar4 = (int *)(*(code *)*puStack_314)(uStack_318,uVar2);
          if (piVar4 == (int *)0x0) break;
          uVar10 = (uint)*(byte *)(*(int *)puVar12 + 0xa8);
          if (((*(byte *)(*piVar4 + 0xa8) < uVar10) ||
              (*(int *)(*(int *)(*piVar4 + 0x58) + uVar10 * 4 + -4) != *(int *)puVar12)) ||
             (piVar4 == (int *)0x0)) break;
          if ((char)piVar4[0x72] != '\0') {
            return piVar4;
          }
          uVar11 = uVar11 + 1;
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uVar2 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar3 + 0xc) = uVar2;
  piVar4 = (int *)Weapon::SetLastAttackTimeShared(iVar3);
  *(undefined1 *)(iVar3 + 8) = 0;
  return piVar4;
}



// void WeaponTheArrow__DamageBoothByArmor (WeaponTheArrow_o* __this, const MethodInfo* method);
// RVA 0xe0258

int * WeaponTheArrow::DamageBoothByArmor(int param_1)

{
  undefined *puVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  float fVar8;
  int extraout_r1;
  int iVar9;
  int iVar10;
  int extraout_r2;
  uint uVar11;
  uint uVar12;
  int *unaff_r8;
  undefined *unaff_r10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_2f8;
  undefined4 *puStack_2f4;
  int *piStack_2f0;
  undefined *puStack_2ec;
  int iStack_2e8;
  int iStack_2e4;
  uint uStack_2e0;
  int iStack_2dc;
  int iStack_2d8;
  undefined4 uStack_2d4;
  undefined1 auStack_2d0 [8];
  int iStack_2c8;
  int *piStack_2c4;
  undefined4 *puStack_2c0;
  undefined4 *puStack_2bc;
  int *piStack_2b8;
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
  undefined4 *puStack_278;
  undefined1 auStack_274 [4];
  undefined4 uStack_270;
  undefined *puStack_25c;
  int iStack_258;
  int ***pppiStack_254;
  int iStack_250;
  undefined1 *puStack_24c;
  undefined8 uStack_240;
  int **ppiStack_1e4;
  undefined4 uStack_1e0;
  int *piStack_1dc;
  undefined *puStack_1d8;
  int *piStack_1d4;
  int *piStack_1d0;
  undefined4 uStack_1cc;
  uint uStack_1c8;
  undefined4 uStack_1c4;
  undefined *puStack_1c0;
  int *piStack_1bc;
  int *piStack_1b8;
  int *piStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  int *piStack_1a8;
  undefined *puStack_1a4;
  int *piStack_1a0;
  int *piStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  int *piStack_18c;
  undefined *puStack_188;
  int *piStack_184;
  int *piStack_180;
  undefined8 uStack_17c;
  undefined4 uStack_174;
  undefined *puStack_170;
  int *piStack_16c;
  int *piStack_168;
  undefined8 uStack_164;
  undefined4 uStack_15c;
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined8 uStack_11c;
  undefined4 uStack_114;
  undefined *puStack_110;
  int *piStack_10c;
  int *piStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int *piStack_f0;
  undefined1 auStack_ec [4];
  undefined4 uStack_e8;
  undefined4 auStack_e4 [2];
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined8 uStack_c4;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  int *piStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int *piStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  int *piStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  int *piStack_80;
  undefined *puStack_7c;
  int *piStack_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined8 uStack_6c;
  int *piStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 *puStack_40;
  int iStack_3c;
  
  Weapon::DamageBoothByArmor();
  if (*(int *)(param_1 + 0x40) != 0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(param_1 + 0x80));
    iVar3 = Player::GetSkills(*(int *)(param_1 + 0x40),0);
    if (iVar3 != 0) {
      piVar4 = (int *)PlayerSkill::GetSkill(iVar3,0x15,0);
      uVar13 = FloatVectorAdd(CONCAT44(piVar4,piVar4),0x3f8000003f800000,2);
      uVar13 = FloatVectorMult(unaff_d8,uVar13,2,0x20);
      *(int *)(param_1 + 0x80) = (int)uVar13;
      return piVar4;
    }
  }
  func_0x00e899f0();
  uVar5 = Weapon::GetDamageAfterBoothByArmor();
  if (extraout_r1 != 0) {
    uVar6 = PlayerSkill::GetSkill(extraout_r1,0x15,0);
    uVar13 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0x3f8000003f800000,2);
    uVar13 = FloatVectorMult(CONCAT44(uVar5,uVar5),uVar13,2,0x20);
    return (int *)uVar13;
  }
  iVar3 = func_0x00e899f0();
  if ((((*(int *)(iVar3 + 0x28) != 0) &&
       (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(iVar3 + 0x28),0), iVar3 != 0)) &&
      (iVar3 = UnityEngine.Transform::GetChild(iVar3,1,0), iVar3 != 0)) &&
     (iVar3 = UnityEngine.Component::get_renderer(iVar3,0), iVar3 != 0)) {
    iStack_3c = 0;
    if (pcRam0142435c == (code *)0x0) {
      pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    piVar4 = (int *)(*pcRam0142435c)(iVar3,1);
    return piVar4;
  }
  iVar3 = func_0x00e899f0();
  iStack_3c = 0;
  iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x28),0,0);
  if (iVar7 != 1) {
LAB_000e434e:
    func_0x00e97d5c(&iStack_44,5,iVar3);
    piVar4 = (int *)(*(code *)*puStack_40)(iStack_44);
    return piVar4;
  }
  if (((*(int *)(iVar3 + 0x28) != 0) &&
      (iVar7 = UnityEngine.GameObject::get_transform(*(int *)(iVar3 + 0x28),0), iVar7 != 0)) &&
     ((iVar7 = UnityEngine.Transform::GetChild(iVar7,1,0), iVar7 != 0 &&
      (iVar7 = UnityEngine.Component::get_renderer(iVar7,0), iVar7 != 0)))) {
    UnityEngine.Renderer::set_enabled(iVar7,0,0);
    goto LAB_000e434e;
  }
  iVar3 = func_0x00e899f0();
  uStack_48 = 0xe4369;
  uStack_6c = unaff_d8;
  piStack_4c = (int *)((int)register0x00000054 + -0x38);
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
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piStack_b0 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_ac = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_8c = 0;
  piStack_78 = (int *)0x0;
  uStack_a8 = 0;
  uStack_c4 = 0;
  uStack_d0 = 0;
  puStack_7c = (undefined *)0x0;
  iStack_b8 = 0;
  uStack_bc = 0;
  uStack_c8 = 0;
  uStack_a4 = uStack_b4;
  piStack_a0 = piStack_b0;
  piStack_9c = piStack_ac;
  uStack_98 = uStack_b4;
  piStack_94 = piStack_b0;
  piStack_90 = piStack_ac;
  uStack_88 = uStack_b4;
  piStack_84 = piStack_b0;
  piStack_80 = piStack_ac;
  if (*(int *)(iVar3 + 0x40) == 0) goto LAB_000e4bae;
  func_0x00e97d5c(&uStack_74,4);
  piVar4 = (int *)(*(code *)*puStack_70)(uStack_74);
  if (piVar4 != (int *)0x1) {
    return piVar4;
  }
  if ((*(int *)(iVar3 + 0x40) == 0) ||
     (iVar7 = Player::GetSkills(*(int *)(iVar3 + 0x40),0), iVar7 == 0)) goto LAB_000e4bae;
  fVar8 = (float)PlayerSkill::GetSkill(iVar7,0x1b,0);
  puVar1 = PTR_DAT_0127c980;
  iVar7 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar1;
  }
  iVar9 = *(int *)(iVar7 + 0x50);
  if (fVar8 <= 0.0) {
    piVar4 = (int *)(iVar9 + 8);
  }
  else {
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)(*(int *)puVar1 + 0x50);
    }
    piVar4 = (int *)(iVar9 + 0x38);
  }
  if (*(char *)(iVar3 + 8) != '\0') {
    return piVar4;
  }
  unaff_r8 = (int *)*piVar4;
  iVar7 = *(int *)(iVar3 + 0x40);
  func_0x00e97d5c(&uStack_74,8,iVar3);
  uVar5 = (*(code *)*puStack_70)(uStack_74);
  unaff_r10 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar5 = System.String::Concat(0,unaff_r8,uVar5,0);
  if (iVar7 == 0) goto LAB_000e4bae;
  iVar7 = Player::AnimationPlayed(iVar7,uVar5,0x3f000000,0);
  if (iVar7 == 0) {
    iVar7 = *(int *)puVar1;
    iVar9 = *(int *)(iVar3 + 0x40);
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0xc);
    func_0x00e97d5c(&uStack_74,8,iVar3);
    uVar5 = (*(code *)*puStack_70)(uStack_74);
    if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = System.String::Concat(0,uVar6,uVar5,0);
    if (iVar9 == 0) goto LAB_000e4bae;
    piVar4 = (int *)Player::AnimationPlayed(iVar9,uVar5,0x3f000000,0);
    if (piVar4 != (int *)0x1) {
      return piVar4;
    }
  }
  iVar7 = AudioManager::GetInstance(0,0);
  if (((*(int *)(iVar3 + 0x40) == 0) ||
      (iVar9 = Player::GetTransform(*(int *)(iVar3 + 0x40),0), iVar9 == 0)) ||
     (UnityEngine.Transform::get_position(&uStack_dc,iVar9,0), iVar7 == 0)) goto LAB_000e4bae;
  piStack_1dc = piStack_d4;
  puStack_1d8 = (undefined *)0x0;
  AudioManager::PlaySoundAt(iVar7,*(undefined4 *)PTR_DAT_0127d48c,uStack_dc,uStack_d8);
  unaff_r10 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  unaff_r8 = piStack_d4;
  if ((iVar7 == 0) || (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 == 0)) goto LAB_000e4bae;
  UserState::UseEnegy(iVar7,*(undefined4 *)(iVar3 + 0xa4),0);
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_8c = 0;
  }
  else {
    _memset(&uStack_8c,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (*(int *)(iVar3 + 0x20) == 0) goto LAB_000e4bae;
  iVar7 = *(int *)(iVar3 + 0x18);
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_e4,*(int *)(iVar3 + 0x20),0);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_e4[0]);
  uVar5 = UnityEngine.Screen::get_height(0,0);
  if (*(int *)(iVar3 + 0x20) == 0) goto LAB_000e4bae;
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_ec,*(int *)(iVar3 + 0x20),0);
  uVar13 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
  uStack_f4 = 0;
  uStack_f8 = 0;
  uVar13 = FloatVectorSub(uVar13,CONCAT44(extraout_s1,uStack_e8),2,0x20);
  piStack_f0 = (int *)0x0;
  piStack_1dc = (int *)0x0;
  UnityEngine.Vector3::_ctor(&uStack_f8,auStack_e4[0],(int)uVar13,0x42480000);
  if (iVar7 == 0) goto LAB_000e4bae;
  unaff_r8 = (int *)0x0;
  piStack_1dc = piStack_f0;
  puStack_1d8 = (undefined *)0x0;
  UnityEngine.Camera::ScreenToWorldPoint(&uStack_104,iVar7,uStack_f8,uStack_f4);
  if (*(int *)(iVar3 + 0x1c) == 0) goto LAB_000e4bae;
  piStack_1bc = (int *)unaff_r10;
  UnityEngine.Transform::get_position(&puStack_110,*(int *)(iVar3 + 0x1c),0);
  piStack_1dc = piStack_fc;
  puStack_1d8 = puStack_110;
  piStack_1d4 = piStack_10c;
  piStack_1d0 = piStack_108;
  uStack_1cc = 0;
  UnityEngine.Vector3::op_Subtraction(&uStack_11c,0,uStack_104,uStack_100);
  uStack_bc = uStack_114;
  uStack_c4 = uStack_11c;
  UnityEngine.Vector3::get_normalized(&uStack_128,&uStack_c4,0);
  if (*(int *)(iVar3 + 0x1c) == 0) goto LAB_000e4bae;
  UnityEngine.Transform::get_position(&uStack_134,*(int *)(iVar3 + 0x1c),0);
  piStack_1dc = (int *)uStack_120;
  puStack_1d8 = (undefined *)0x3fe66666;
  piStack_1d4 = (int *)0x0;
  UnityEngine.Vector3::op_Multiply(&uStack_140,0,uStack_128,uStack_124);
  piStack_1dc = (int *)uStack_12c;
  puStack_1d8 = (undefined *)uStack_140;
  piStack_1d4 = (int *)uStack_13c;
  piStack_1d0 = (int *)uStack_138;
  uStack_1cc = 0;
  UnityEngine.Vector3::op_Addition(&uStack_14c,0,uStack_134,uStack_130);
  piStack_1dc = (int *)uStack_128;
  puStack_1d8 = (undefined *)uStack_124;
  piStack_1d4 = (int *)uStack_120;
  piStack_1d0 = (int *)0x0;
  UnityEngine.Ray::_ctor(&uStack_8c,uStack_14c,uStack_148,uStack_144);
  unaff_r8 = piStack_78;
  unaff_r10 = puStack_7c;
  uVar6 = uStack_88;
  uVar5 = uStack_8c;
  puVar1 = PTR_DAT_0127cc1c;
  iVar7 = *(int *)PTR_DAT_0127cc1c;
  piStack_1b4 = piStack_84;
  piStack_1b8 = piStack_80;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c(iVar7,0,uStack_88);
    iVar7 = *(int *)puVar1;
  }
  iVar7 = *(int *)(iVar7 + 0x50);
  uStack_1cc = 0x447a0000;
  piStack_1d0 = &iStack_b8;
  piStack_1d4 = unaff_r8;
  puStack_1d8 = unaff_r10;
  piStack_1dc = piStack_1b8;
  uStack_1c4 = 0;
  uStack_1c8 = 1 << (*(uint *)(iVar7 + 0x24) & 0x1f) |
               1 << (*(uint *)(iVar7 + 8) & 0x1f) |
               1 << (*(uint *)(iVar7 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar7 + 4) & 0x1f) |
               1 << (*(uint *)(iVar7 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar7 + 0x40) & 0x1f);
  iVar7 = UnityEngine.Physics::Raycast(0,uVar5,uVar6,piStack_1b4);
  if (iVar7 == 1) {
    UnityEngine.RaycastHit::get_point(&uStack_158,&iStack_b8,0);
  }
  else {
    if (*(int *)(iVar3 + 0x1c) == 0) goto LAB_000e4bae;
    piStack_1dc = (int *)0x447a0000;
    puStack_1d8 = (undefined *)0x0;
    UnityEngine.Transform::TransformPoint(&uStack_164,*(int *)(iVar3 + 0x1c),0,0);
    uStack_150 = uStack_15c;
    uStack_158 = uStack_164;
  }
  *(undefined4 *)(iVar3 + 0x4c) = uStack_150;
  *(undefined8 *)(iVar3 + 0x44) = uStack_158;
  if (*(int *)(iVar3 + 0x24) == 0) goto LAB_000e4bae;
  uVar5 = *(undefined4 *)(iVar3 + 0x44);
  uVar6 = *(undefined4 *)(iVar3 + 0x48);
  piVar4 = *(int **)(iVar3 + 0x4c);
  UnityEngine.Transform::get_position(&puStack_170,*(int *)(iVar3 + 0x24),0);
  puStack_1d8 = puStack_170;
  piStack_1d4 = piStack_16c;
  piStack_1d0 = piStack_168;
  uStack_1cc = 0;
  piStack_1dc = piVar4;
  UnityEngine.Vector3::op_Subtraction(&uStack_17c,0,uVar5,uVar6);
  uStack_c8 = uStack_174;
  uStack_d0 = uStack_17c;
  UnityEngine.Vector3::get_normalized(&puStack_188,&uStack_d0,0);
  piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d5a8,0);
  unaff_r8 = (int *)0x0;
  if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
    unaff_r8 = piVar4;
  }
  if (*(int *)(iVar3 + 0x24) == 0) goto LAB_000e4bae;
  unaff_r10 = (undefined *)0x0;
  UnityEngine.Transform::get_position(&uStack_194,*(int *)(iVar3 + 0x24),0);
  piStack_1dc = piStack_180;
  puStack_1d8 = (undefined *)0x0;
  piStack_1b8 = piStack_180;
  puStack_1c0 = puStack_188;
  piStack_1b4 = piStack_184;
  UnityEngine.Quaternion::LookRotation(&puStack_1a4,0,puStack_188,piStack_184);
  piStack_1dc = piStack_18c;
  puStack_1d8 = puStack_1a4;
  piStack_1d4 = piStack_1a0;
  piStack_1d0 = piStack_19c;
  uStack_1cc = uStack_198;
  uStack_1c8 = 0;
  piVar4 = (int *)UnityEngine.Object::Instantiate(0,unaff_r8,uStack_194,uStack_190);
  if (((piVar4 == (int *)0x0) || (*piVar4 != *(int *)PTR_DAT_0127c750)) || (piVar4 == (int *)0x0))
  goto LAB_000e4bae;
  iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                    (piVar4,*(undefined4 *)PTR_DAT_0127d25c);
  unaff_r8 = piStack_1bc;
  puVar1 = puStack_1c0;
  if (iVar7 == 0) goto LAB_000e4bae;
  *(undefined **)(iVar7 + 0x48) = puStack_1c0;
  *(int **)(iVar7 + 0x4c) = piStack_1b4;
  *(int **)(iVar7 + 0x50) = piStack_1b8;
  *(undefined4 *)(iVar7 + 0x5c) = *(undefined4 *)(iVar3 + 0x104);
  *(undefined4 *)(iVar7 + 0x58) = *(undefined4 *)(iVar3 + 0x60);
  *(undefined4 *)(iVar7 + 0x54) = *(undefined4 *)(iVar3 + 0x58);
  *(undefined4 *)(iVar7 + 0x6c) = 0x41000000;
  uVar13 = FPToFixed(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar3 + 0x80)),0,0,3,0x20);
  *(int *)(iVar7 + 0x70) = (int)uVar13;
  ProjectileScript::set_GunType((int)uVar13,iVar7,0x2a,0);
  uVar13 = *(undefined8 *)(iVar3 + 0x44);
  *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)(iVar3 + 0x4c);
  *(undefined8 *)(iVar7 + 0x24) = uVar13;
  if (((*(byte *)(*unaff_r8 + 0xad) & 1) != 0) && (*(int *)(*unaff_r8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if ((iVar9 == 0) || (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 == 0)) goto LAB_000e4bae;
  uVar2 = UserState::GetWeaponBagIndex(iVar9,iVar3,0);
  *(undefined1 *)(iVar7 + 0x75) = uVar2;
  iVar9 = GameApp::GetInstance(0,0);
  if ((iVar9 == 0) || (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 == 0)) goto LAB_000e4bae;
  iVar9 = GameMode::IsVSMode(iVar9,0);
  if (iVar9 == 1) {
    iVar9 = GetAimPlayer(iVar3);
    *(int *)(iVar7 + 0x3c) = iVar9;
    if (iVar9 == 0) goto LAB_000e4ae8;
    uVar5 = Player::GetUserID(iVar9,0);
  }
  else {
    iVar9 = GetAimEnemy(iVar3);
    *(int *)(iVar7 + 0x38) = iVar9;
    if (iVar9 == 0) {
LAB_000e4ae8:
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = Enemy::get_EnemyID(iVar9,0);
    }
  }
  if (((*(byte *)(*unaff_r8 + 0xad) & 1) != 0) && (*(int *)(*unaff_r8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if ((iVar7 != 0) && (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
    iVar7 = GameMode::IsMultiPlayer(iVar7,0);
    if (iVar7 != 1) {
LAB_000e4b9c:
      *(undefined1 *)(iVar3 + 8) = 1;
      return (int *)0x1;
    }
    if (*(int *)(iVar3 + 0x24) != 0) {
      unaff_r10 = (undefined *)0x0;
      UnityEngine.Transform::get_position(&uStack_1b0,*(int *)(iVar3 + 0x24),0);
      uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
      piStack_1dc = piStack_1a8;
      puStack_1d8 = puVar1;
      piStack_1d4 = piStack_1b4;
      piStack_1d0 = piStack_1b8;
      uStack_1c8 = 0;
      uStack_1cc = uVar5;
      PlayerFireRocketRequest::_ctor(uVar6,0x2a,uStack_1b0,uStack_1ac);
      if (((*(byte *)(*unaff_r8 + 0xad) & 1) != 0) && (*(int *)(*unaff_r8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = GameApp::GetInstance(0,0);
      if ((iVar7 != 0) && (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 != 0)) {
        NetworkManager::SendRequest(iVar7,uVar6,0);
        goto LAB_000e4b9c;
      }
    }
  }
LAB_000e4bae:
  iVar7 = func_0x00e899f0();
  uStack_1e0 = 0xe4bb3;
  pppiStack_254 = &ppiStack_1e4;
  puStack_24c = auStack_2d0;
  iVar9 = 0x141cca8;
  iStack_258 = iRam000e4ef4 + 0xe4bec;
  uVar12 = (uint)bRam0141cca8;
  puStack_25c = PTR____gxx_personality_sj0_0127c070;
  iStack_250 = (uRam000e4ef8 | 1) + 0xe4c04;
  uStack_240 = unaff_d8;
  ppiStack_1e4 = &piStack_4c;
  __Unwind_SjLj_Register(auStack_274);
  if (uVar12 == 0) {
    uVar12 = 0xffffffff;
    uStack_270 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uStack_270 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    uStack_270 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_270 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    uStack_270 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    uStack_270 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141cca8 = 1;
  }
  uStack_290 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_288 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_280 = 0;
  uStack_284 = 0;
  uStack_294 = 0;
  if (*(int *)(iVar7 + 0x3c) != 0) {
    uStack_270 = 0xffffffff;
    iStack_2c8 = iVar7;
    iVar9 = GameWorld::GetRemotePlayers(*(int *)(iVar7 + 0x3c),0);
    uStack_270 = 0xffffffff;
    uVar12 = UnityEngine.Screen::get_width(0,0);
    uStack_270 = 0xffffffff;
    uVar5 = UnityEngine.Screen::get_height(0,0);
    uVar13 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
    uStack_270 = 0xffffffff;
    uVar14 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
    uVar13 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
    uVar14 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor(&uStack_284,(int)uVar13,(int)uVar14,0);
    if (iVar9 != 0) {
      uStack_270 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_2a4,iVar9,*(undefined4 *)PTR_DAT_0127cb74);
      uStack_294 = uStack_2a4;
      uStack_290 = uStack_2a0;
      uStack_28c = uStack_29c;
      uStack_288 = uStack_298;
      puStack_2bc = (undefined4 *)PTR_DAT_0127cacc;
      puStack_2c0 = (undefined4 *)PTR_DAT_0127cae0;
      piStack_2c4 = (int *)PTR_DAT_0127cb14;
LAB_000e4d6a:
      do {
        do {
          uStack_270 = 8;
          iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_294,*puStack_2bc);
          if (iVar7 != 1) {
            piStack_2b8 = (int *)0x0;
            goto LAB_000e4e46;
          }
          uStack_270 = 9;
          piStack_2b8 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                               get_Current(&uStack_294,*puStack_2c0);
        } while (piStack_2b8 == (int *)0x0);
        if (((*(byte *)(*piStack_2c4 + 0xad) & 1) != 0) && (*(int *)(*piStack_2c4 + 0x60) == 0)) {
          uStack_270 = 1;
          func_0x00e97f1c();
        }
        uStack_270 = 2;
        iVar7 = GameApp::GetInstance(0,0);
        if (iVar7 == 0) {
          uStack_270 = 3;
          iVar7 = func_0x00e899f0();
        }
        uStack_270 = 4;
        iVar7 = GameApp::GetGameMode(iVar7,0);
        if (iVar7 == 0) {
          uStack_270 = 5;
          iVar7 = func_0x00e899f0();
        }
        uStack_270 = 6;
        iVar7 = GameMode::IsTeamMode(iVar7,0);
        if (iVar7 == 1) {
          uStack_270 = 7;
          iVar7 = Player::IsSameTeam(piStack_2b8,*(undefined4 *)(iStack_2c8 + 0x40),0);
          if (iVar7 != 0) goto LAB_000e4d6a;
        }
      } while (*(char *)((int)piStack_2b8 + 0xf5) == '\0');
LAB_000e4e46:
      unaff_r8 = (int *)0x0;
      uVar12 = 1;
      uStack_2b4 = uStack_294;
      uStack_2b0 = uStack_290;
      uStack_2ac = uStack_28c;
      uStack_2a8 = uStack_288;
      uStack_270 = 0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar7 != 0) {
        uStack_270 = 0xffffffff;
        func_0x00e97d9c(&uStack_27c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_270 = 0xffffffff;
        (*(code *)*puStack_278)(uStack_27c);
        __Unwind_SjLj_Unregister(auStack_274);
        return piStack_2b8;
      }
    }
    iVar7 = -1;
    uStack_270 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_270 = 0xffffffff;
  func_0x00e899f0();
  uStack_270 = 0xffffffff;
  func_0x000d4334(unaff_r8);
  uStack_270 = 0xffffffff;
  uVar13 = __Unwind_SjLj_Resume();
  iVar10 = (int)((ulonglong)uVar13 >> 0x20);
  iStack_2e4 = iVar9 + 0xe4ef8;
  iStack_2d8 = extraout_r2 << 4;
  uStack_2d4 = 0xe4ef5;
  piStack_2f0 = unaff_r8;
  puStack_2ec = unaff_r10;
  iStack_2e8 = iVar3;
  uStack_2e0 = uVar12;
  iStack_2dc = iVar7;
  if (cRam0141cca4 == '\0') {
    uVar5 = func_0x00e8e7f8(8,iVar10,iVar10 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    cRam0141cca4 = '\x01';
  }
  iVar3 = *(int *)((int)uVar13 + 0x3c);
  if ((iVar3 != 0) && (iVar3 = GameWorld::GetEnemies(iVar3,0), iVar3 != 0)) {
    func_0x00e97d5c(&uStack_2f8,0x17,iVar3);
    uVar5 = (*(code *)*puStack_2f4)(uStack_2f8);
    uVar6 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar6);
    iVar7 = func_0x00e860a0(uVar6,uVar5);
    func_0x00e97d5c(&uStack_2f8,0x1c,iVar3);
    iVar9 = (*(code *)*puStack_2f4)(uStack_2f8);
    if (iVar9 != 0) {
      func_0x00e97d9c(&uStack_2f8,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStack_2f4)(uStack_2f8,iVar7,0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar7 != 0) {
        uVar12 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar7 + 0xc) <= (int)uVar12) {
            return (int *)0x0;
          }
          if (*(uint *)(iVar7 + 0xc) <= uVar12) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar5 = *(undefined4 *)(iVar7 + 0x10 + uVar12 * 4);
          func_0x00e97d5c(&uStack_2f8,0x1e,iVar3);
          piVar4 = (int *)(*(code *)*puStack_2f4)(uStack_2f8,uVar5);
          if (piVar4 == (int *)0x0) break;
          uVar11 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
          if (((*(byte *)(*piVar4 + 0xa8) < uVar11) ||
              (*(int *)(*(int *)(*piVar4 + 0x58) + uVar11 * 4 + -4) != *(int *)puVar1)) ||
             (piVar4 == (int *)0x0)) break;
          if ((char)piVar4[0x72] != '\0') {
            return piVar4;
          }
          uVar12 = uVar12 + 1;
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uVar5 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar3 + 0xc) = uVar5;
  piVar4 = (int *)Weapon::SetLastAttackTimeShared(iVar3);
  *(undefined1 *)(iVar3 + 8) = 0;
  return piVar4;
}



// float WeaponTheArrow__GetDamageAfterBoothByArmor (WeaponTheArrow_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xe02a0

int * WeaponTheArrow::GetDamageAfterBoothByArmor(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int extraout_r2;
  uint uVar11;
  uint uVar12;
  int *unaff_r8;
  undefined *unaff_r10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_2e8;
  undefined4 *puStack_2e4;
  int *piStack_2e0;
  undefined *puStack_2dc;
  int iStack_2d8;
  int iStack_2d4;
  uint uStack_2d0;
  int iStack_2cc;
  int iStack_2c8;
  undefined4 uStack_2c4;
  undefined1 auStack_2c0 [8];
  int iStack_2b8;
  int *piStack_2b4;
  undefined4 *puStack_2b0;
  undefined4 *puStack_2ac;
  int *piStack_2a8;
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
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 *puStack_268;
  undefined1 auStack_264 [4];
  undefined4 uStack_260;
  undefined *puStack_24c;
  int iStack_248;
  int ***pppiStack_244;
  int iStack_240;
  undefined1 *puStack_23c;
  undefined8 uStack_230;
  int **ppiStack_1d0;
  undefined4 uStack_1cc;
  int *piStack_1c8;
  undefined *puStack_1c4;
  int *piStack_1c0;
  int *piStack_1bc;
  undefined4 uStack_1b8;
  uint uStack_1b4;
  undefined4 uStack_1b0;
  undefined *puStack_1ac;
  int *piStack_1a8;
  int *piStack_1a4;
  int *piStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  int *piStack_194;
  undefined *puStack_190;
  int *piStack_18c;
  int *piStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  int *piStack_178;
  undefined *puStack_174;
  int *piStack_170;
  int *piStack_16c;
  undefined8 uStack_168;
  undefined4 uStack_160;
  undefined *puStack_15c;
  int *piStack_158;
  int *piStack_154;
  undefined8 uStack_150;
  undefined4 uStack_148;
  undefined8 uStack_144;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined *puStack_fc;
  int *piStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int *piStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined1 auStack_d8 [4];
  undefined4 uStack_d4;
  undefined4 auStack_d0 [2];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int *piStack_c0;
  undefined8 uStack_bc;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  int *piStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  int *piStack_88;
  undefined4 uStack_84;
  int *piStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int *piStack_70;
  int *piStack_6c;
  undefined *puStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  int *piStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  int iStack_28;
  
  uVar3 = Weapon::GetDamageAfterBoothByArmor();
  if (param_2 != 0) {
    uVar4 = PlayerSkill::GetSkill(param_2,0x15,0);
    uVar13 = FloatVectorAdd(CONCAT44(uVar4,uVar4),0x3f8000003f800000,2);
    uVar13 = FloatVectorMult(CONCAT44(uVar3,uVar3),uVar13,2,0x20);
    return (int *)uVar13;
  }
  iVar5 = func_0x00e899f0();
  if ((((*(int *)(iVar5 + 0x28) != 0) &&
       (iVar5 = UnityEngine.GameObject::get_transform(*(int *)(iVar5 + 0x28),0), iVar5 != 0)) &&
      (iVar5 = UnityEngine.Transform::GetChild(iVar5,1,0), iVar5 != 0)) &&
     (iVar5 = UnityEngine.Component::get_renderer(iVar5,0), iVar5 != 0)) {
    iStack_28 = 0;
    if (pcRam0142435c == (code *)0x0) {
      pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    piVar8 = (int *)(*pcRam0142435c)(iVar5,1);
    return piVar8;
  }
  iVar5 = func_0x00e899f0();
  iStack_28 = 0;
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x28),0,0);
  if (iVar6 != 1) {
LAB_000e434e:
    func_0x00e97d5c(&iStack_30,5,iVar5);
    piVar8 = (int *)(*(code *)*puStack_2c)(iStack_30);
    return piVar8;
  }
  if (((*(int *)(iVar5 + 0x28) != 0) &&
      (iVar6 = UnityEngine.GameObject::get_transform(*(int *)(iVar5 + 0x28),0), iVar6 != 0)) &&
     ((iVar6 = UnityEngine.Transform::GetChild(iVar6,1,0), iVar6 != 0 &&
      (iVar6 = UnityEngine.Component::get_renderer(iVar6,0), iVar6 != 0)))) {
    UnityEngine.Renderer::set_enabled(iVar6,0,0);
    goto LAB_000e434e;
  }
  iVar5 = func_0x00e899f0();
  uStack_34 = 0xe4369;
  piStack_38 = (int *)((int)register0x00000054 + -0x24);
  if (cRam0141cca0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar3;
    uVar3 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar3;
    uVar3 = func_0x00e8f1d0(0x60e);
    *(undefined4 *)PTR_DAT_0127d48c = uVar3;
    uVar3 = func_0x00e8f1d0(0x46f);
    cRam0141cca0 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5a8 = uVar3;
  }
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piStack_9c = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_98 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_78 = 0;
  piStack_64 = (int *)0x0;
  uStack_94 = 0;
  uStack_b0 = 0;
  uStack_bc = 0;
  puStack_68 = (undefined *)0x0;
  iStack_a4 = 0;
  uStack_a8 = 0;
  uStack_b4 = 0;
  uStack_90 = uStack_a0;
  piStack_8c = piStack_9c;
  piStack_88 = piStack_98;
  uStack_84 = uStack_a0;
  piStack_80 = piStack_9c;
  piStack_7c = piStack_98;
  uStack_74 = uStack_a0;
  piStack_70 = piStack_9c;
  piStack_6c = piStack_98;
  if (*(int *)(iVar5 + 0x40) == 0) goto LAB_000e4bae;
  func_0x00e97d5c(&uStack_60,4);
  piVar8 = (int *)(*(code *)*puStack_5c)(uStack_60);
  if (piVar8 != (int *)0x1) {
    return piVar8;
  }
  if ((*(int *)(iVar5 + 0x40) == 0) ||
     (iVar6 = Player::GetSkills(*(int *)(iVar5 + 0x40),0), iVar6 == 0)) goto LAB_000e4bae;
  fVar7 = (float)PlayerSkill::GetSkill(iVar6,0x1b,0);
  puVar1 = PTR_DAT_0127c980;
  iVar6 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar1;
  }
  iVar9 = *(int *)(iVar6 + 0x50);
  if (fVar7 <= 0.0) {
    piVar8 = (int *)(iVar9 + 8);
  }
  else {
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)(*(int *)puVar1 + 0x50);
    }
    piVar8 = (int *)(iVar9 + 0x38);
  }
  if (*(char *)(iVar5 + 8) != '\0') {
    return piVar8;
  }
  unaff_r8 = (int *)*piVar8;
  iVar6 = *(int *)(iVar5 + 0x40);
  func_0x00e97d5c(&uStack_60,8,iVar5);
  uVar3 = (*(code *)*puStack_5c)(uStack_60);
  unaff_r10 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar3 = System.String::Concat(0,unaff_r8,uVar3,0);
  if (iVar6 == 0) goto LAB_000e4bae;
  iVar6 = Player::AnimationPlayed(iVar6,uVar3,0x3f000000,0);
  if (iVar6 == 0) {
    iVar6 = *(int *)puVar1;
    iVar9 = *(int *)(iVar5 + 0x40);
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar1;
    }
    uVar4 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0xc);
    func_0x00e97d5c(&uStack_60,8,iVar5);
    uVar3 = (*(code *)*puStack_5c)(uStack_60);
    if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = System.String::Concat(0,uVar4,uVar3,0);
    if (iVar9 == 0) goto LAB_000e4bae;
    piVar8 = (int *)Player::AnimationPlayed(iVar9,uVar3,0x3f000000,0);
    if (piVar8 != (int *)0x1) {
      return piVar8;
    }
  }
  iVar6 = AudioManager::GetInstance(0,0);
  if (((*(int *)(iVar5 + 0x40) == 0) ||
      (iVar9 = Player::GetTransform(*(int *)(iVar5 + 0x40),0), iVar9 == 0)) ||
     (UnityEngine.Transform::get_position(&uStack_c8,iVar9,0), iVar6 == 0)) goto LAB_000e4bae;
  piStack_1c8 = piStack_c0;
  puStack_1c4 = (undefined *)0x0;
  AudioManager::PlaySoundAt(iVar6,*(undefined4 *)PTR_DAT_0127d48c,uStack_c8,uStack_c4);
  unaff_r10 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  unaff_r8 = piStack_c0;
  if ((iVar6 == 0) || (iVar6 = GameApp::GetUserState(iVar6,0), iVar6 == 0)) goto LAB_000e4bae;
  UserState::UseEnegy(iVar6,*(undefined4 *)(iVar5 + 0xa4),0);
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_78 = 0;
  }
  else {
    _memset(&uStack_78,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (*(int *)(iVar5 + 0x20) == 0) goto LAB_000e4bae;
  iVar6 = *(int *)(iVar5 + 0x18);
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_d0,*(int *)(iVar5 + 0x20),0);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_d0[0]);
  uVar3 = UnityEngine.Screen::get_height(0,0);
  if (*(int *)(iVar5 + 0x20) == 0) goto LAB_000e4bae;
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_d8,*(int *)(iVar5 + 0x20),0);
  uVar13 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
  uStack_e0 = 0;
  uStack_e4 = 0;
  uVar13 = FloatVectorSub(uVar13,CONCAT44(extraout_s1,uStack_d4),2,0x20);
  piStack_dc = (int *)0x0;
  piStack_1c8 = (int *)0x0;
  UnityEngine.Vector3::_ctor(&uStack_e4,auStack_d0[0],(int)uVar13,0x42480000);
  if (iVar6 == 0) goto LAB_000e4bae;
  unaff_r8 = (int *)0x0;
  piStack_1c8 = piStack_dc;
  puStack_1c4 = (undefined *)0x0;
  UnityEngine.Camera::ScreenToWorldPoint(&uStack_f0,iVar6,uStack_e4,uStack_e0);
  if (*(int *)(iVar5 + 0x1c) == 0) goto LAB_000e4bae;
  piStack_1a8 = (int *)unaff_r10;
  UnityEngine.Transform::get_position(&puStack_fc,*(int *)(iVar5 + 0x1c),0);
  piStack_1c8 = piStack_e8;
  puStack_1c4 = puStack_fc;
  piStack_1c0 = piStack_f8;
  piStack_1bc = piStack_f4;
  uStack_1b8 = 0;
  UnityEngine.Vector3::op_Subtraction(&uStack_108,0,uStack_f0,uStack_ec);
  uStack_a8 = uStack_100;
  uStack_b0 = uStack_108;
  UnityEngine.Vector3::get_normalized(&uStack_114,&uStack_b0,0);
  if (*(int *)(iVar5 + 0x1c) == 0) goto LAB_000e4bae;
  UnityEngine.Transform::get_position(&uStack_120,*(int *)(iVar5 + 0x1c),0);
  piStack_1c8 = (int *)uStack_10c;
  puStack_1c4 = (undefined *)0x3fe66666;
  piStack_1c0 = (int *)0x0;
  UnityEngine.Vector3::op_Multiply(&uStack_12c,0,uStack_114,uStack_110);
  piStack_1c8 = (int *)uStack_118;
  puStack_1c4 = (undefined *)uStack_12c;
  piStack_1c0 = (int *)uStack_128;
  piStack_1bc = (int *)uStack_124;
  uStack_1b8 = 0;
  UnityEngine.Vector3::op_Addition(&uStack_138,0,uStack_120,uStack_11c);
  piStack_1c8 = (int *)uStack_114;
  puStack_1c4 = (undefined *)uStack_110;
  piStack_1c0 = (int *)uStack_10c;
  piStack_1bc = (int *)0x0;
  UnityEngine.Ray::_ctor(&uStack_78,uStack_138,uStack_134,uStack_130);
  unaff_r8 = piStack_64;
  unaff_r10 = puStack_68;
  uVar4 = uStack_74;
  uVar3 = uStack_78;
  puVar1 = PTR_DAT_0127cc1c;
  iVar6 = *(int *)PTR_DAT_0127cc1c;
  piStack_1a0 = piStack_70;
  piStack_1a4 = piStack_6c;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c(iVar6,0,uStack_74);
    iVar6 = *(int *)puVar1;
  }
  iVar6 = *(int *)(iVar6 + 0x50);
  uStack_1b8 = 0x447a0000;
  piStack_1bc = &iStack_a4;
  piStack_1c0 = unaff_r8;
  puStack_1c4 = unaff_r10;
  piStack_1c8 = piStack_1a4;
  uStack_1b0 = 0;
  uStack_1b4 = 1 << (*(uint *)(iVar6 + 0x24) & 0x1f) |
               1 << (*(uint *)(iVar6 + 8) & 0x1f) |
               1 << (*(uint *)(iVar6 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar6 + 4) & 0x1f) |
               1 << (*(uint *)(iVar6 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar6 + 0x40) & 0x1f);
  iVar6 = UnityEngine.Physics::Raycast(0,uVar3,uVar4,piStack_1a0);
  if (iVar6 == 1) {
    UnityEngine.RaycastHit::get_point(&uStack_144,&iStack_a4,0);
  }
  else {
    if (*(int *)(iVar5 + 0x1c) == 0) goto LAB_000e4bae;
    piStack_1c8 = (int *)0x447a0000;
    puStack_1c4 = (undefined *)0x0;
    UnityEngine.Transform::TransformPoint(&uStack_150,*(int *)(iVar5 + 0x1c),0,0);
    uStack_13c = uStack_148;
    uStack_144 = uStack_150;
  }
  *(undefined4 *)(iVar5 + 0x4c) = uStack_13c;
  *(undefined8 *)(iVar5 + 0x44) = uStack_144;
  if (*(int *)(iVar5 + 0x24) == 0) goto LAB_000e4bae;
  uVar3 = *(undefined4 *)(iVar5 + 0x44);
  uVar4 = *(undefined4 *)(iVar5 + 0x48);
  piVar8 = *(int **)(iVar5 + 0x4c);
  UnityEngine.Transform::get_position(&puStack_15c,*(int *)(iVar5 + 0x24),0);
  puStack_1c4 = puStack_15c;
  piStack_1c0 = piStack_158;
  piStack_1bc = piStack_154;
  uStack_1b8 = 0;
  piStack_1c8 = piVar8;
  UnityEngine.Vector3::op_Subtraction(&uStack_168,0,uVar3,uVar4);
  uStack_b4 = uStack_160;
  uStack_bc = uStack_168;
  UnityEngine.Vector3::get_normalized(&puStack_174,&uStack_bc,0);
  piVar8 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d5a8,0);
  unaff_r8 = (int *)0x0;
  if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
    unaff_r8 = piVar8;
  }
  if (*(int *)(iVar5 + 0x24) == 0) goto LAB_000e4bae;
  unaff_r10 = (undefined *)0x0;
  UnityEngine.Transform::get_position(&uStack_180,*(int *)(iVar5 + 0x24),0);
  piStack_1c8 = piStack_16c;
  puStack_1c4 = (undefined *)0x0;
  piStack_1a4 = piStack_16c;
  puStack_1ac = puStack_174;
  piStack_1a0 = piStack_170;
  UnityEngine.Quaternion::LookRotation(&puStack_190,0,puStack_174,piStack_170);
  piStack_1c8 = piStack_178;
  puStack_1c4 = puStack_190;
  piStack_1c0 = piStack_18c;
  piStack_1bc = piStack_188;
  uStack_1b8 = uStack_184;
  uStack_1b4 = 0;
  piVar8 = (int *)UnityEngine.Object::Instantiate(0,unaff_r8,uStack_180,uStack_17c);
  if (((piVar8 == (int *)0x0) || (*piVar8 != *(int *)PTR_DAT_0127c750)) || (piVar8 == (int *)0x0))
  goto LAB_000e4bae;
  iVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                    (piVar8,*(undefined4 *)PTR_DAT_0127d25c);
  unaff_r8 = piStack_1a8;
  puVar1 = puStack_1ac;
  if (iVar6 == 0) goto LAB_000e4bae;
  *(undefined **)(iVar6 + 0x48) = puStack_1ac;
  *(int **)(iVar6 + 0x4c) = piStack_1a0;
  *(int **)(iVar6 + 0x50) = piStack_1a4;
  *(undefined4 *)(iVar6 + 0x5c) = *(undefined4 *)(iVar5 + 0x104);
  *(undefined4 *)(iVar6 + 0x58) = *(undefined4 *)(iVar5 + 0x60);
  *(undefined4 *)(iVar6 + 0x54) = *(undefined4 *)(iVar5 + 0x58);
  *(undefined4 *)(iVar6 + 0x6c) = 0x41000000;
  uVar13 = FPToFixed(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar5 + 0x80)),0,0,3,0x20);
  *(int *)(iVar6 + 0x70) = (int)uVar13;
  ProjectileScript::set_GunType((int)uVar13,iVar6,0x2a,0);
  uVar13 = *(undefined8 *)(iVar5 + 0x44);
  *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar5 + 0x4c);
  *(undefined8 *)(iVar6 + 0x24) = uVar13;
  if (((*(byte *)(*unaff_r8 + 0xad) & 1) != 0) && (*(int *)(*unaff_r8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if ((iVar9 == 0) || (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 == 0)) goto LAB_000e4bae;
  uVar2 = UserState::GetWeaponBagIndex(iVar9,iVar5,0);
  *(undefined1 *)(iVar6 + 0x75) = uVar2;
  iVar9 = GameApp::GetInstance(0,0);
  if ((iVar9 == 0) || (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 == 0)) goto LAB_000e4bae;
  iVar9 = GameMode::IsVSMode(iVar9,0);
  if (iVar9 == 1) {
    iVar9 = GetAimPlayer(iVar5);
    *(int *)(iVar6 + 0x3c) = iVar9;
    if (iVar9 == 0) goto LAB_000e4ae8;
    uVar3 = Player::GetUserID(iVar9,0);
  }
  else {
    iVar9 = GetAimEnemy(iVar5);
    *(int *)(iVar6 + 0x38) = iVar9;
    if (iVar9 == 0) {
LAB_000e4ae8:
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = Enemy::get_EnemyID(iVar9,0);
    }
  }
  if (((*(byte *)(*unaff_r8 + 0xad) & 1) != 0) && (*(int *)(*unaff_r8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
    iVar6 = GameMode::IsMultiPlayer(iVar6,0);
    if (iVar6 != 1) {
LAB_000e4b9c:
      *(undefined1 *)(iVar5 + 8) = 1;
      return (int *)0x1;
    }
    if (*(int *)(iVar5 + 0x24) != 0) {
      unaff_r10 = (undefined *)0x0;
      UnityEngine.Transform::get_position(&uStack_19c,*(int *)(iVar5 + 0x24),0);
      uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
      piStack_1c8 = piStack_194;
      puStack_1c4 = puVar1;
      piStack_1c0 = piStack_1a0;
      piStack_1bc = piStack_1a4;
      uStack_1b4 = 0;
      uStack_1b8 = uVar3;
      PlayerFireRocketRequest::_ctor(uVar4,0x2a,uStack_19c,uStack_198);
      if (((*(byte *)(*unaff_r8 + 0xad) & 1) != 0) && (*(int *)(*unaff_r8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if ((iVar6 != 0) && (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0)) {
        NetworkManager::SendRequest(iVar6,uVar4,0);
        goto LAB_000e4b9c;
      }
    }
  }
LAB_000e4bae:
  iVar6 = func_0x00e899f0();
  uStack_1cc = 0xe4bb3;
  pppiStack_244 = &ppiStack_1d0;
  puStack_23c = auStack_2c0;
  iVar9 = 0x141cca8;
  iStack_248 = iRam000e4ef4 + 0xe4bec;
  uVar12 = (uint)bRam0141cca8;
  puStack_24c = PTR____gxx_personality_sj0_0127c070;
  iStack_240 = (uRam000e4ef8 | 1) + 0xe4c04;
  uStack_230 = unaff_d8;
  ppiStack_1d0 = &piStack_38;
  __Unwind_SjLj_Register(auStack_264);
  if (uVar12 == 0) {
    uVar12 = 0xffffffff;
    uStack_260 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uStack_260 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    uStack_260 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_260 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    uStack_260 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    uStack_260 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    bRam0141cca8 = 1;
  }
  uStack_280 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_27c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_278 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_270 = 0;
  uStack_274 = 0;
  uStack_284 = 0;
  if (*(int *)(iVar6 + 0x3c) != 0) {
    uStack_260 = 0xffffffff;
    iStack_2b8 = iVar6;
    iVar9 = GameWorld::GetRemotePlayers(*(int *)(iVar6 + 0x3c),0);
    uStack_260 = 0xffffffff;
    uVar12 = UnityEngine.Screen::get_width(0,0);
    uStack_260 = 0xffffffff;
    uVar3 = UnityEngine.Screen::get_height(0,0);
    uVar13 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
    uStack_260 = 0xffffffff;
    uVar14 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
    uVar13 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
    uVar14 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor(&uStack_274,(int)uVar13,(int)uVar14,0);
    if (iVar9 != 0) {
      uStack_260 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_294,iVar9,*(undefined4 *)PTR_DAT_0127cb74);
      uStack_284 = uStack_294;
      uStack_280 = uStack_290;
      uStack_27c = uStack_28c;
      uStack_278 = uStack_288;
      puStack_2ac = (undefined4 *)PTR_DAT_0127cacc;
      puStack_2b0 = (undefined4 *)PTR_DAT_0127cae0;
      piStack_2b4 = (int *)PTR_DAT_0127cb14;
LAB_000e4d6a:
      do {
        do {
          uStack_260 = 8;
          iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_284,*puStack_2ac);
          if (iVar6 != 1) {
            piStack_2a8 = (int *)0x0;
            goto LAB_000e4e46;
          }
          uStack_260 = 9;
          piStack_2a8 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                               get_Current(&uStack_284,*puStack_2b0);
        } while (piStack_2a8 == (int *)0x0);
        if (((*(byte *)(*piStack_2b4 + 0xad) & 1) != 0) && (*(int *)(*piStack_2b4 + 0x60) == 0)) {
          uStack_260 = 1;
          func_0x00e97f1c();
        }
        uStack_260 = 2;
        iVar6 = GameApp::GetInstance(0,0);
        if (iVar6 == 0) {
          uStack_260 = 3;
          iVar6 = func_0x00e899f0();
        }
        uStack_260 = 4;
        iVar6 = GameApp::GetGameMode(iVar6,0);
        if (iVar6 == 0) {
          uStack_260 = 5;
          iVar6 = func_0x00e899f0();
        }
        uStack_260 = 6;
        iVar6 = GameMode::IsTeamMode(iVar6,0);
        if (iVar6 == 1) {
          uStack_260 = 7;
          iVar6 = Player::IsSameTeam(piStack_2a8,*(undefined4 *)(iStack_2b8 + 0x40),0);
          if (iVar6 != 0) goto LAB_000e4d6a;
        }
      } while (*(char *)((int)piStack_2a8 + 0xf5) == '\0');
LAB_000e4e46:
      unaff_r8 = (int *)0x0;
      uVar12 = 1;
      uStack_2a4 = uStack_284;
      uStack_2a0 = uStack_280;
      uStack_29c = uStack_27c;
      uStack_298 = uStack_278;
      uStack_260 = 0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 != 0) {
        uStack_260 = 0xffffffff;
        func_0x00e97d9c(&uStack_26c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_260 = 0xffffffff;
        (*(code *)*puStack_268)(uStack_26c);
        __Unwind_SjLj_Unregister(auStack_264);
        return piStack_2a8;
      }
    }
    iVar6 = -1;
    uStack_260 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_260 = 0xffffffff;
  func_0x00e899f0();
  uStack_260 = 0xffffffff;
  func_0x000d4334(unaff_r8);
  uStack_260 = 0xffffffff;
  uVar13 = __Unwind_SjLj_Resume();
  iVar10 = (int)((ulonglong)uVar13 >> 0x20);
  iStack_2d4 = iVar9 + 0xe4ef8;
  iStack_2c8 = extraout_r2 << 4;
  uStack_2c4 = 0xe4ef5;
  piStack_2e0 = unaff_r8;
  puStack_2dc = unaff_r10;
  iStack_2d8 = iVar5;
  uStack_2d0 = uVar12;
  iStack_2cc = iVar6;
  if (cRam0141cca4 == '\0') {
    uVar3 = func_0x00e8e7f8(8,iVar10,iVar10 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141cca4 = '\x01';
  }
  iVar5 = *(int *)((int)uVar13 + 0x3c);
  if ((iVar5 != 0) && (iVar5 = GameWorld::GetEnemies(iVar5,0), iVar5 != 0)) {
    func_0x00e97d5c(&uStack_2e8,0x17,iVar5);
    uVar3 = (*(code *)*puStack_2e4)(uStack_2e8);
    uVar4 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar4);
    iVar6 = func_0x00e860a0(uVar4,uVar3);
    func_0x00e97d5c(&uStack_2e8,0x1c,iVar5);
    iVar9 = (*(code *)*puStack_2e4)(uStack_2e8);
    if (iVar9 != 0) {
      func_0x00e97d9c(&uStack_2e8,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStack_2e4)(uStack_2e8,iVar6,0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar6 != 0) {
        uVar12 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar12) {
            return (int *)0x0;
          }
          if (*(uint *)(iVar6 + 0xc) <= uVar12) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar3 = *(undefined4 *)(iVar6 + 0x10 + uVar12 * 4);
          func_0x00e97d5c(&uStack_2e8,0x1e,iVar5);
          piVar8 = (int *)(*(code *)*puStack_2e4)(uStack_2e8,uVar3);
          if (piVar8 == (int *)0x0) break;
          uVar11 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
          if (((*(byte *)(*piVar8 + 0xa8) < uVar11) ||
              (*(int *)(*(int *)(*piVar8 + 0x58) + uVar11 * 4 + -4) != *(int *)puVar1)) ||
             (piVar8 == (int *)0x0)) break;
          if ((char)piVar8[0x72] != '\0') {
            return piVar8;
          }
          uVar12 = uVar12 + 1;
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar5 + 0xc) = uVar3;
  piVar8 = (int *)Weapon::SetLastAttackTimeShared(iVar5);
  *(undefined1 *)(iVar5 + 8) = 0;
  return piVar8;
}



// void WeaponTheArrow__GunOn (WeaponTheArrow_o* __this, const MethodInfo* method);
// RVA 0xe02dc

int * WeaponTheArrow::GunOn(int param_1)

{
  undefined *puVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int extraout_r2;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  int *unaff_r8;
  undefined *unaff_r10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_2d8;
  undefined4 *puStack_2d4;
  int *piStack_2d0;
  undefined *puStack_2cc;
  int iStack_2c8;
  int iStack_2c4;
  uint uStack_2c0;
  int iStack_2bc;
  int iStack_2b8;
  undefined4 uStack_2b4;
  undefined1 auStack_2b0 [8];
  int iStack_2a8;
  int *piStack_2a4;
  undefined4 *puStack_2a0;
  undefined4 *puStack_29c;
  int *piStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 *puStack_258;
  undefined1 auStack_254 [4];
  undefined4 uStack_250;
  undefined *puStack_23c;
  int iStack_238;
  int ***pppiStack_234;
  int iStack_230;
  undefined1 *puStack_22c;
  undefined8 uStack_220;
  int **ppiStack_1bc;
  undefined4 uStack_1b8;
  int *piStack_1b4;
  undefined *puStack_1b0;
  int *piStack_1ac;
  int *piStack_1a8;
  undefined4 uStack_1a4;
  uint uStack_1a0;
  undefined4 uStack_19c;
  undefined *puStack_198;
  int *piStack_194;
  int *piStack_190;
  int *piStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  int *piStack_180;
  undefined *puStack_17c;
  int *piStack_178;
  int *piStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  int *piStack_164;
  undefined *puStack_160;
  int *piStack_15c;
  int *piStack_158;
  undefined8 uStack_154;
  undefined4 uStack_14c;
  undefined *puStack_148;
  int *piStack_144;
  int *piStack_140;
  undefined8 uStack_13c;
  undefined4 uStack_134;
  undefined8 uStack_130;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined8 uStack_f4;
  undefined4 uStack_ec;
  undefined *puStack_e8;
  int *piStack_e4;
  int *piStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int *piStack_c8;
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined4 auStack_bc [2];
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined8 uStack_9c;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  int *piStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int *piStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  int *piStack_58;
  undefined *puStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  if ((((*(int *)(param_1 + 0x28) != 0) &&
       (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x28),0), iVar3 != 0)) &&
      (iVar3 = UnityEngine.Transform::GetChild(iVar3,1,0), iVar3 != 0)) &&
     (iVar3 = UnityEngine.Component::get_renderer(iVar3,0), iVar3 != 0)) {
    if (pcRam0142435c == (code *)0x0) {
      pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    piVar7 = (int *)(*pcRam0142435c)(iVar3,1);
    return piVar7;
  }
  iVar3 = func_0x00e899f0();
  iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x28),0,0);
  if (iVar4 != 1) {
LAB_000e434e:
    func_0x00e97d5c(&iStack_1c,5,iVar3);
    piVar7 = (int *)(*(code *)*puStack_18)(iStack_1c);
    return piVar7;
  }
  if (((*(int *)(iVar3 + 0x28) != 0) &&
      (iVar4 = UnityEngine.GameObject::get_transform(*(int *)(iVar3 + 0x28),0), iVar4 != 0)) &&
     ((iVar4 = UnityEngine.Transform::GetChild(iVar4,1,0), iVar4 != 0 &&
      (iVar4 = UnityEngine.Component::get_renderer(iVar4,0), iVar4 != 0)))) {
    UnityEngine.Renderer::set_enabled(iVar4,0,0);
    goto LAB_000e434e;
  }
  iVar3 = func_0x00e899f0();
  uStack_20 = 0xe4369;
  piStack_24 = (int *)((int)register0x00000054 + -0x10);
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
  uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piStack_88 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_84 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_64 = 0;
  piStack_50 = (int *)0x0;
  uStack_80 = 0;
  uStack_9c = 0;
  uStack_a8 = 0;
  puStack_54 = (undefined *)0x0;
  iStack_90 = 0;
  uStack_94 = 0;
  uStack_a0 = 0;
  uStack_7c = uStack_8c;
  piStack_78 = piStack_88;
  piStack_74 = piStack_84;
  uStack_70 = uStack_8c;
  piStack_6c = piStack_88;
  piStack_68 = piStack_84;
  uStack_60 = uStack_8c;
  piStack_5c = piStack_88;
  piStack_58 = piStack_84;
  if (*(int *)(iVar3 + 0x40) == 0) goto LAB_000e4bae;
  func_0x00e97d5c(&uStack_4c,4);
  piVar7 = (int *)(*(code *)*puStack_48)(uStack_4c);
  if (piVar7 != (int *)0x1) {
    return piVar7;
  }
  if ((*(int *)(iVar3 + 0x40) == 0) ||
     (iVar4 = Player::GetSkills(*(int *)(iVar3 + 0x40),0), iVar4 == 0)) goto LAB_000e4bae;
  fVar6 = (float)PlayerSkill::GetSkill(iVar4,0x1b,0);
  puVar1 = PTR_DAT_0127c980;
  iVar4 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  iVar8 = *(int *)(iVar4 + 0x50);
  if (fVar6 <= 0.0) {
    piVar7 = (int *)(iVar8 + 8);
  }
  else {
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)(*(int *)puVar1 + 0x50);
    }
    piVar7 = (int *)(iVar8 + 0x38);
  }
  if (*(char *)(iVar3 + 8) != '\0') {
    return piVar7;
  }
  unaff_r8 = (int *)*piVar7;
  iVar4 = *(int *)(iVar3 + 0x40);
  func_0x00e97d5c(&uStack_4c,8,iVar3);
  uVar5 = (*(code *)*puStack_48)(uStack_4c);
  unaff_r10 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar5 = System.String::Concat(0,unaff_r8,uVar5,0);
  if (iVar4 == 0) goto LAB_000e4bae;
  iVar4 = Player::AnimationPlayed(iVar4,uVar5,0x3f000000,0);
  if (iVar4 == 0) {
    iVar4 = *(int *)puVar1;
    iVar8 = *(int *)(iVar3 + 0x40);
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    uVar12 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xc);
    func_0x00e97d5c(&uStack_4c,8,iVar3);
    uVar5 = (*(code *)*puStack_48)(uStack_4c);
    if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = System.String::Concat(0,uVar12,uVar5,0);
    if (iVar8 == 0) goto LAB_000e4bae;
    piVar7 = (int *)Player::AnimationPlayed(iVar8,uVar5,0x3f000000,0);
    if (piVar7 != (int *)0x1) {
      return piVar7;
    }
  }
  iVar4 = AudioManager::GetInstance(0,0);
  if (((*(int *)(iVar3 + 0x40) == 0) ||
      (iVar8 = Player::GetTransform(*(int *)(iVar3 + 0x40),0), iVar8 == 0)) ||
     (UnityEngine.Transform::get_position(&uStack_b4,iVar8,0), iVar4 == 0)) goto LAB_000e4bae;
  piStack_1b4 = piStack_ac;
  puStack_1b0 = (undefined *)0x0;
  AudioManager::PlaySoundAt(iVar4,*(undefined4 *)PTR_DAT_0127d48c,uStack_b4,uStack_b0);
  unaff_r10 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  unaff_r8 = piStack_ac;
  if ((iVar4 == 0) || (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 == 0)) goto LAB_000e4bae;
  UserState::UseEnegy(iVar4,*(undefined4 *)(iVar3 + 0xa4),0);
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_64 = 0;
  }
  else {
    _memset(&uStack_64,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (*(int *)(iVar3 + 0x20) == 0) goto LAB_000e4bae;
  iVar4 = *(int *)(iVar3 + 0x18);
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_bc,*(int *)(iVar3 + 0x20),0);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_bc[0]);
  uVar5 = UnityEngine.Screen::get_height(0,0);
  if (*(int *)(iVar3 + 0x20) == 0) goto LAB_000e4bae;
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_c4,*(int *)(iVar3 + 0x20),0);
  uVar13 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
  uStack_cc = 0;
  uStack_d0 = 0;
  uVar13 = FloatVectorSub(uVar13,CONCAT44(extraout_s1,uStack_c0),2,0x20);
  piStack_c8 = (int *)0x0;
  piStack_1b4 = (int *)0x0;
  UnityEngine.Vector3::_ctor(&uStack_d0,auStack_bc[0],(int)uVar13,0x42480000);
  if (iVar4 == 0) goto LAB_000e4bae;
  unaff_r8 = (int *)0x0;
  piStack_1b4 = piStack_c8;
  puStack_1b0 = (undefined *)0x0;
  UnityEngine.Camera::ScreenToWorldPoint(&uStack_dc,iVar4,uStack_d0,uStack_cc);
  if (*(int *)(iVar3 + 0x1c) == 0) goto LAB_000e4bae;
  piStack_194 = (int *)unaff_r10;
  UnityEngine.Transform::get_position(&puStack_e8,*(int *)(iVar3 + 0x1c),0);
  piStack_1b4 = piStack_d4;
  puStack_1b0 = puStack_e8;
  piStack_1ac = piStack_e4;
  piStack_1a8 = piStack_e0;
  uStack_1a4 = 0;
  UnityEngine.Vector3::op_Subtraction(&uStack_f4,0,uStack_dc,uStack_d8);
  uStack_94 = uStack_ec;
  uStack_9c = uStack_f4;
  UnityEngine.Vector3::get_normalized(&uStack_100,&uStack_9c,0);
  if (*(int *)(iVar3 + 0x1c) == 0) goto LAB_000e4bae;
  UnityEngine.Transform::get_position(&uStack_10c,*(int *)(iVar3 + 0x1c),0);
  piStack_1b4 = (int *)uStack_f8;
  puStack_1b0 = (undefined *)0x3fe66666;
  piStack_1ac = (int *)0x0;
  UnityEngine.Vector3::op_Multiply(&uStack_118,0,uStack_100,uStack_fc);
  piStack_1b4 = (int *)uStack_104;
  puStack_1b0 = (undefined *)uStack_118;
  piStack_1ac = (int *)uStack_114;
  piStack_1a8 = (int *)uStack_110;
  uStack_1a4 = 0;
  UnityEngine.Vector3::op_Addition(&uStack_124,0,uStack_10c,uStack_108);
  piStack_1b4 = (int *)uStack_100;
  puStack_1b0 = (undefined *)uStack_fc;
  piStack_1ac = (int *)uStack_f8;
  piStack_1a8 = (int *)0x0;
  UnityEngine.Ray::_ctor(&uStack_64,uStack_124,uStack_120,uStack_11c);
  unaff_r8 = piStack_50;
  unaff_r10 = puStack_54;
  uVar12 = uStack_60;
  uVar5 = uStack_64;
  puVar1 = PTR_DAT_0127cc1c;
  iVar4 = *(int *)PTR_DAT_0127cc1c;
  piStack_18c = piStack_5c;
  piStack_190 = piStack_58;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c(iVar4,0,uStack_60);
    iVar4 = *(int *)puVar1;
  }
  iVar4 = *(int *)(iVar4 + 0x50);
  uStack_1a4 = 0x447a0000;
  piStack_1a8 = &iStack_90;
  piStack_1ac = unaff_r8;
  puStack_1b0 = unaff_r10;
  piStack_1b4 = piStack_190;
  uStack_19c = 0;
  uStack_1a0 = 1 << (*(uint *)(iVar4 + 0x24) & 0x1f) |
               1 << (*(uint *)(iVar4 + 8) & 0x1f) |
               1 << (*(uint *)(iVar4 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar4 + 4) & 0x1f) |
               1 << (*(uint *)(iVar4 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar4 + 0x40) & 0x1f);
  iVar4 = UnityEngine.Physics::Raycast(0,uVar5,uVar12,piStack_18c);
  if (iVar4 == 1) {
    UnityEngine.RaycastHit::get_point(&uStack_130,&iStack_90,0);
  }
  else {
    if (*(int *)(iVar3 + 0x1c) == 0) goto LAB_000e4bae;
    piStack_1b4 = (int *)0x447a0000;
    puStack_1b0 = (undefined *)0x0;
    UnityEngine.Transform::TransformPoint(&uStack_13c,*(int *)(iVar3 + 0x1c),0,0);
    uStack_128 = uStack_134;
    uStack_130 = uStack_13c;
  }
  *(undefined4 *)(iVar3 + 0x4c) = uStack_128;
  *(undefined8 *)(iVar3 + 0x44) = uStack_130;
  if (*(int *)(iVar3 + 0x24) == 0) goto LAB_000e4bae;
  uVar5 = *(undefined4 *)(iVar3 + 0x44);
  uVar12 = *(undefined4 *)(iVar3 + 0x48);
  piVar7 = *(int **)(iVar3 + 0x4c);
  UnityEngine.Transform::get_position(&puStack_148,*(int *)(iVar3 + 0x24),0);
  puStack_1b0 = puStack_148;
  piStack_1ac = piStack_144;
  piStack_1a8 = piStack_140;
  uStack_1a4 = 0;
  piStack_1b4 = piVar7;
  UnityEngine.Vector3::op_Subtraction(&uStack_154,0,uVar5,uVar12);
  uStack_a0 = uStack_14c;
  uStack_a8 = uStack_154;
  UnityEngine.Vector3::get_normalized(&puStack_160,&uStack_a8,0);
  piVar7 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d5a8,0);
  unaff_r8 = (int *)0x0;
  if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) {
    unaff_r8 = piVar7;
  }
  if (*(int *)(iVar3 + 0x24) == 0) goto LAB_000e4bae;
  unaff_r10 = (undefined *)0x0;
  UnityEngine.Transform::get_position(&uStack_16c,*(int *)(iVar3 + 0x24),0);
  piStack_1b4 = piStack_158;
  puStack_1b0 = (undefined *)0x0;
  piStack_190 = piStack_158;
  puStack_198 = puStack_160;
  piStack_18c = piStack_15c;
  UnityEngine.Quaternion::LookRotation(&puStack_17c,0,puStack_160,piStack_15c);
  piStack_1b4 = piStack_164;
  puStack_1b0 = puStack_17c;
  piStack_1ac = piStack_178;
  piStack_1a8 = piStack_174;
  uStack_1a4 = uStack_170;
  uStack_1a0 = 0;
  piVar7 = (int *)UnityEngine.Object::Instantiate(0,unaff_r8,uStack_16c,uStack_168);
  if (((piVar7 == (int *)0x0) || (*piVar7 != *(int *)PTR_DAT_0127c750)) || (piVar7 == (int *)0x0))
  goto LAB_000e4bae;
  iVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                    (piVar7,*(undefined4 *)PTR_DAT_0127d25c);
  unaff_r8 = piStack_194;
  puVar1 = puStack_198;
  if (iVar4 == 0) goto LAB_000e4bae;
  *(undefined **)(iVar4 + 0x48) = puStack_198;
  *(int **)(iVar4 + 0x4c) = piStack_18c;
  *(int **)(iVar4 + 0x50) = piStack_190;
  *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)(iVar3 + 0x104);
  *(undefined4 *)(iVar4 + 0x58) = *(undefined4 *)(iVar3 + 0x60);
  *(undefined4 *)(iVar4 + 0x54) = *(undefined4 *)(iVar3 + 0x58);
  *(undefined4 *)(iVar4 + 0x6c) = 0x41000000;
  uVar13 = FPToFixed(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar3 + 0x80)),0,0,3,0x20);
  *(int *)(iVar4 + 0x70) = (int)uVar13;
  ProjectileScript::set_GunType((int)uVar13,iVar4,0x2a,0);
  uVar13 = *(undefined8 *)(iVar3 + 0x44);
  *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)(iVar3 + 0x4c);
  *(undefined8 *)(iVar4 + 0x24) = uVar13;
  if (((*(byte *)(*unaff_r8 + 0xad) & 1) != 0) && (*(int *)(*unaff_r8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if ((iVar8 == 0) || (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 == 0)) goto LAB_000e4bae;
  uVar2 = UserState::GetWeaponBagIndex(iVar8,iVar3,0);
  *(undefined1 *)(iVar4 + 0x75) = uVar2;
  iVar8 = GameApp::GetInstance(0,0);
  if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)) goto LAB_000e4bae;
  iVar8 = GameMode::IsVSMode(iVar8,0);
  if (iVar8 == 1) {
    iVar8 = GetAimPlayer(iVar3);
    *(int *)(iVar4 + 0x3c) = iVar8;
    if (iVar8 == 0) goto LAB_000e4ae8;
    uVar5 = Player::GetUserID(iVar8,0);
  }
  else {
    iVar8 = GetAimEnemy(iVar3);
    *(int *)(iVar4 + 0x38) = iVar8;
    if (iVar8 == 0) {
LAB_000e4ae8:
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = Enemy::get_EnemyID(iVar8,0);
    }
  }
  if (((*(byte *)(*unaff_r8 + 0xad) & 1) != 0) && (*(int *)(*unaff_r8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
    iVar4 = GameMode::IsMultiPlayer(iVar4,0);
    if (iVar4 != 1) {
LAB_000e4b9c:
      *(undefined1 *)(iVar3 + 8) = 1;
      return (int *)0x1;
    }
    if (*(int *)(iVar3 + 0x24) != 0) {
      unaff_r10 = (undefined *)0x0;
      UnityEngine.Transform::get_position(&uStack_188,*(int *)(iVar3 + 0x24),0);
      uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
      piStack_1b4 = piStack_180;
      puStack_1b0 = puVar1;
      piStack_1ac = piStack_18c;
      piStack_1a8 = piStack_190;
      uStack_1a0 = 0;
      uStack_1a4 = uVar5;
      PlayerFireRocketRequest::_ctor(uVar12,0x2a,uStack_188,uStack_184);
      if (((*(byte *)(*unaff_r8 + 0xad) & 1) != 0) && (*(int *)(*unaff_r8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
        NetworkManager::SendRequest(iVar4,uVar12,0);
        goto LAB_000e4b9c;
      }
    }
  }
LAB_000e4bae:
  iVar4 = func_0x00e899f0();
  uStack_1b8 = 0xe4bb3;
  pppiStack_234 = &ppiStack_1bc;
  puStack_22c = auStack_2b0;
  iVar8 = 0x141cca8;
  iStack_238 = iRam000e4ef4 + 0xe4bec;
  uVar11 = (uint)bRam0141cca8;
  puStack_23c = PTR____gxx_personality_sj0_0127c070;
  iStack_230 = (uRam000e4ef8 | 1) + 0xe4c04;
  uStack_220 = unaff_d8;
  ppiStack_1bc = &piStack_24;
  __Unwind_SjLj_Register(auStack_254);
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    uStack_250 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uStack_250 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    uStack_250 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_250 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    uStack_250 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    uStack_250 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141cca8 = 1;
  }
  uStack_270 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_26c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_268 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_260 = 0;
  uStack_264 = 0;
  uStack_274 = 0;
  if (*(int *)(iVar4 + 0x3c) != 0) {
    uStack_250 = 0xffffffff;
    iStack_2a8 = iVar4;
    iVar8 = GameWorld::GetRemotePlayers(*(int *)(iVar4 + 0x3c),0);
    uStack_250 = 0xffffffff;
    uVar11 = UnityEngine.Screen::get_width(0,0);
    uStack_250 = 0xffffffff;
    uVar5 = UnityEngine.Screen::get_height(0,0);
    uVar13 = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
    uStack_250 = 0xffffffff;
    uVar14 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
    uVar13 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
    uVar14 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor(&uStack_264,(int)uVar13,(int)uVar14,0);
    if (iVar8 != 0) {
      uStack_250 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_284,iVar8,*(undefined4 *)PTR_DAT_0127cb74);
      uStack_274 = uStack_284;
      uStack_270 = uStack_280;
      uStack_26c = uStack_27c;
      uStack_268 = uStack_278;
      puStack_29c = (undefined4 *)PTR_DAT_0127cacc;
      puStack_2a0 = (undefined4 *)PTR_DAT_0127cae0;
      piStack_2a4 = (int *)PTR_DAT_0127cb14;
LAB_000e4d6a:
      do {
        do {
          uStack_250 = 8;
          iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_274,*puStack_29c);
          if (iVar4 != 1) {
            piStack_298 = (int *)0x0;
            goto LAB_000e4e46;
          }
          uStack_250 = 9;
          piStack_298 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                               get_Current(&uStack_274,*puStack_2a0);
        } while (piStack_298 == (int *)0x0);
        if (((*(byte *)(*piStack_2a4 + 0xad) & 1) != 0) && (*(int *)(*piStack_2a4 + 0x60) == 0)) {
          uStack_250 = 1;
          func_0x00e97f1c();
        }
        uStack_250 = 2;
        iVar4 = GameApp::GetInstance(0,0);
        if (iVar4 == 0) {
          uStack_250 = 3;
          iVar4 = func_0x00e899f0();
        }
        uStack_250 = 4;
        iVar4 = GameApp::GetGameMode(iVar4,0);
        if (iVar4 == 0) {
          uStack_250 = 5;
          iVar4 = func_0x00e899f0();
        }
        uStack_250 = 6;
        iVar4 = GameMode::IsTeamMode(iVar4,0);
        if (iVar4 == 1) {
          uStack_250 = 7;
          iVar4 = Player::IsSameTeam(piStack_298,*(undefined4 *)(iStack_2a8 + 0x40),0);
          if (iVar4 != 0) goto LAB_000e4d6a;
        }
      } while (*(char *)((int)piStack_298 + 0xf5) == '\0');
LAB_000e4e46:
      unaff_r8 = (int *)0x0;
      uVar11 = 1;
      uStack_294 = uStack_274;
      uStack_290 = uStack_270;
      uStack_28c = uStack_26c;
      uStack_288 = uStack_268;
      uStack_250 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar4 != 0) {
        uStack_250 = 0xffffffff;
        func_0x00e97d9c(&uStack_25c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_250 = 0xffffffff;
        (*(code *)*puStack_258)(uStack_25c);
        __Unwind_SjLj_Unregister(auStack_254);
        return piStack_298;
      }
    }
    iVar4 = -1;
    uStack_250 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_250 = 0xffffffff;
  func_0x00e899f0();
  uStack_250 = 0xffffffff;
  func_0x000d4334(unaff_r8);
  uStack_250 = 0xffffffff;
  uVar13 = __Unwind_SjLj_Resume();
  iVar9 = (int)((ulonglong)uVar13 >> 0x20);
  iStack_2c4 = iVar8 + 0xe4ef8;
  iStack_2b8 = extraout_r2 << 4;
  uStack_2b4 = 0xe4ef5;
  piStack_2d0 = unaff_r8;
  puStack_2cc = unaff_r10;
  iStack_2c8 = iVar3;
  uStack_2c0 = uVar11;
  iStack_2bc = iVar4;
  if (cRam0141cca4 == '\0') {
    uVar5 = func_0x00e8e7f8(8,iVar9,iVar9 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    cRam0141cca4 = '\x01';
  }
  iVar3 = *(int *)((int)uVar13 + 0x3c);
  if ((iVar3 != 0) && (iVar3 = GameWorld::GetEnemies(iVar3,0), iVar3 != 0)) {
    func_0x00e97d5c(&uStack_2d8,0x17,iVar3);
    uVar5 = (*(code *)*puStack_2d4)(uStack_2d8);
    uVar12 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar12);
    iVar4 = func_0x00e860a0(uVar12,uVar5);
    func_0x00e97d5c(&uStack_2d8,0x1c,iVar3);
    iVar8 = (*(code *)*puStack_2d4)(uStack_2d8);
    if (iVar8 != 0) {
      func_0x00e97d9c(&uStack_2d8,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStack_2d4)(uStack_2d8,iVar4,0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar4 != 0) {
        uVar11 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar11) {
            return (int *)0x0;
          }
          if (*(uint *)(iVar4 + 0xc) <= uVar11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar5 = *(undefined4 *)(iVar4 + 0x10 + uVar11 * 4);
          func_0x00e97d5c(&uStack_2d8,0x1e,iVar3);
          piVar7 = (int *)(*(code *)*puStack_2d4)(uStack_2d8,uVar5);
          if (piVar7 == (int *)0x0) break;
          uVar10 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
          if (((*(byte *)(*piVar7 + 0xa8) < uVar10) ||
              (*(int *)(*(int *)(*piVar7 + 0x58) + uVar10 * 4 + -4) != *(int *)puVar1)) ||
             (piVar7 == (int *)0x0)) break;
          if ((char)piVar7[0x72] != '\0') {
            return piVar7;
          }
          uVar11 = uVar11 + 1;
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uVar5 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar3 + 0xc) = uVar5;
  piVar7 = (int *)Weapon::SetLastAttackTimeShared(iVar3);
  *(undefined1 *)(iVar3 + 8) = 0;
  return piVar7;
}



// void WeaponTheArrow__GunOff (WeaponTheArrow_o* __this, const MethodInfo* method);
// RVA 0xe0310

int * WeaponTheArrow::GunOff(int param_1)

{
  undefined *puVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int extraout_r2;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  int *unaff_r8;
  undefined *unaff_r10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_2c8;
  undefined4 *puStack_2c4;
  int *piStack_2c0;
  undefined *puStack_2bc;
  int iStack_2b8;
  int iStack_2b4;
  uint uStack_2b0;
  int iStack_2ac;
  int iStack_2a8;
  undefined4 uStack_2a4;
  undefined1 auStack_2a0 [8];
  int iStack_298;
  int *piStack_294;
  undefined4 *puStack_290;
  undefined4 *puStack_28c;
  int *piStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 *puStack_248;
  undefined1 auStack_244 [4];
  undefined4 uStack_240;
  undefined *puStack_22c;
  int iStack_228;
  int ***pppiStack_224;
  int iStack_220;
  undefined1 *puStack_21c;
  undefined8 uStack_210;
  int **ppiStack_1b4;
  undefined4 uStack_1b0;
  int *piStack_1ac;
  undefined *puStack_1a8;
  int *piStack_1a4;
  int *piStack_1a0;
  undefined4 uStack_19c;
  uint uStack_198;
  undefined4 uStack_194;
  undefined *puStack_190;
  int *piStack_18c;
  int *piStack_188;
  int *piStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  int *piStack_178;
  undefined *puStack_174;
  int *piStack_170;
  int *piStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  int *piStack_15c;
  undefined *puStack_158;
  int *piStack_154;
  int *piStack_150;
  undefined8 uStack_14c;
  undefined4 uStack_144;
  undefined *puStack_140;
  int *piStack_13c;
  int *piStack_138;
  undefined8 uStack_134;
  undefined4 uStack_12c;
  undefined8 uStack_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined8 uStack_ec;
  undefined4 uStack_e4;
  undefined *puStack_e0;
  int *piStack_dc;
  int *piStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int *piStack_c0;
  undefined1 auStack_bc [4];
  undefined4 uStack_b8;
  undefined4 auStack_b4 [2];
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  int *piStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int *piStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  int *piStack_50;
  undefined *puStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x28),0,0);
  if (iVar3 != 1) {
LAB_000e434e:
    func_0x00e97d5c(&iStack_14,5,param_1);
    piVar4 = (int *)(*(code *)*puStack_10)(iStack_14);
    return piVar4;
  }
  if ((((*(int *)(param_1 + 0x28) != 0) &&
       (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x28),0), iVar3 != 0)) &&
      (iVar3 = UnityEngine.Transform::GetChild(iVar3,1,0), iVar3 != 0)) &&
     (iVar3 = UnityEngine.Component::get_renderer(iVar3,0), iVar3 != 0)) {
    UnityEngine.Renderer::set_enabled(iVar3,0,0);
    goto LAB_000e434e;
  }
  iVar3 = func_0x00e899f0();
  uStack_18 = 0xe4369;
  piStack_1c = (int *)((int)register0x00000054 + -8);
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
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piStack_80 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_7c = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_5c = 0;
  piStack_48 = (int *)0x0;
  uStack_78 = 0;
  uStack_94 = 0;
  uStack_a0 = 0;
  puStack_4c = (undefined *)0x0;
  iStack_88 = 0;
  uStack_8c = 0;
  uStack_98 = 0;
  uStack_74 = uStack_84;
  piStack_70 = piStack_80;
  piStack_6c = piStack_7c;
  uStack_68 = uStack_84;
  piStack_64 = piStack_80;
  piStack_60 = piStack_7c;
  uStack_58 = uStack_84;
  piStack_54 = piStack_80;
  piStack_50 = piStack_7c;
  if (*(int *)(iVar3 + 0x40) == 0) goto LAB_000e4bae;
  func_0x00e97d5c(&uStack_44,4);
  piVar4 = (int *)(*(code *)*puStack_40)(uStack_44);
  if (piVar4 != (int *)0x1) {
    return piVar4;
  }
  if ((*(int *)(iVar3 + 0x40) == 0) ||
     (iVar6 = Player::GetSkills(*(int *)(iVar3 + 0x40),0), iVar6 == 0)) goto LAB_000e4bae;
  fVar7 = (float)PlayerSkill::GetSkill(iVar6,0x1b,0);
  puVar1 = PTR_DAT_0127c980;
  iVar6 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar1;
  }
  iVar8 = *(int *)(iVar6 + 0x50);
  if (fVar7 <= 0.0) {
    piVar4 = (int *)(iVar8 + 8);
  }
  else {
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)(*(int *)puVar1 + 0x50);
    }
    piVar4 = (int *)(iVar8 + 0x38);
  }
  if (*(char *)(iVar3 + 8) != '\0') {
    return piVar4;
  }
  unaff_r8 = (int *)*piVar4;
  iVar6 = *(int *)(iVar3 + 0x40);
  func_0x00e97d5c(&uStack_44,8,iVar3);
  uVar5 = (*(code *)*puStack_40)(uStack_44);
  unaff_r10 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar5 = System.String::Concat(0,unaff_r8,uVar5,0);
  if (iVar6 == 0) goto LAB_000e4bae;
  iVar6 = Player::AnimationPlayed(iVar6,uVar5,0x3f000000,0);
  if (iVar6 == 0) {
    iVar6 = *(int *)puVar1;
    iVar8 = *(int *)(iVar3 + 0x40);
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar1;
    }
    uVar12 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0xc);
    func_0x00e97d5c(&uStack_44,8,iVar3);
    uVar5 = (*(code *)*puStack_40)(uStack_44);
    if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = System.String::Concat(0,uVar12,uVar5,0);
    if (iVar8 == 0) goto LAB_000e4bae;
    piVar4 = (int *)Player::AnimationPlayed(iVar8,uVar5,0x3f000000,0);
    if (piVar4 != (int *)0x1) {
      return piVar4;
    }
  }
  iVar6 = AudioManager::GetInstance(0,0);
  if (((*(int *)(iVar3 + 0x40) == 0) ||
      (iVar8 = Player::GetTransform(*(int *)(iVar3 + 0x40),0), iVar8 == 0)) ||
     (UnityEngine.Transform::get_position(&uStack_ac,iVar8,0), iVar6 == 0)) goto LAB_000e4bae;
  piStack_1ac = piStack_a4;
  puStack_1a8 = (undefined *)0x0;
  AudioManager::PlaySoundAt(iVar6,*(undefined4 *)PTR_DAT_0127d48c,uStack_ac,uStack_a8);
  unaff_r10 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  unaff_r8 = piStack_a4;
  if ((iVar6 == 0) || (iVar6 = GameApp::GetUserState(iVar6,0), iVar6 == 0)) goto LAB_000e4bae;
  UserState::UseEnegy(iVar6,*(undefined4 *)(iVar3 + 0xa4),0);
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_5c = 0;
  }
  else {
    _memset(&uStack_5c,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (*(int *)(iVar3 + 0x20) == 0) goto LAB_000e4bae;
  iVar6 = *(int *)(iVar3 + 0x18);
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_b4,*(int *)(iVar3 + 0x20),0);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_b4[0]);
  uVar5 = UnityEngine.Screen::get_height(0,0);
  if (*(int *)(iVar3 + 0x20) == 0) goto LAB_000e4bae;
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_bc,*(int *)(iVar3 + 0x20),0);
  uVar13 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
  uStack_c4 = 0;
  uStack_c8 = 0;
  uVar13 = FloatVectorSub(uVar13,CONCAT44(extraout_s1,uStack_b8),2,0x20);
  piStack_c0 = (int *)0x0;
  piStack_1ac = (int *)0x0;
  UnityEngine.Vector3::_ctor(&uStack_c8,auStack_b4[0],(int)uVar13,0x42480000);
  if (iVar6 == 0) goto LAB_000e4bae;
  unaff_r8 = (int *)0x0;
  piStack_1ac = piStack_c0;
  puStack_1a8 = (undefined *)0x0;
  UnityEngine.Camera::ScreenToWorldPoint(&uStack_d4,iVar6,uStack_c8,uStack_c4);
  if (*(int *)(iVar3 + 0x1c) == 0) goto LAB_000e4bae;
  piStack_18c = (int *)unaff_r10;
  UnityEngine.Transform::get_position(&puStack_e0,*(int *)(iVar3 + 0x1c),0);
  piStack_1ac = piStack_cc;
  puStack_1a8 = puStack_e0;
  piStack_1a4 = piStack_dc;
  piStack_1a0 = piStack_d8;
  uStack_19c = 0;
  UnityEngine.Vector3::op_Subtraction(&uStack_ec,0,uStack_d4,uStack_d0);
  uStack_8c = uStack_e4;
  uStack_94 = uStack_ec;
  UnityEngine.Vector3::get_normalized(&uStack_f8,&uStack_94,0);
  if (*(int *)(iVar3 + 0x1c) == 0) goto LAB_000e4bae;
  UnityEngine.Transform::get_position(&uStack_104,*(int *)(iVar3 + 0x1c),0);
  piStack_1ac = (int *)uStack_f0;
  puStack_1a8 = (undefined *)0x3fe66666;
  piStack_1a4 = (int *)0x0;
  UnityEngine.Vector3::op_Multiply(&uStack_110,0,uStack_f8,uStack_f4);
  piStack_1ac = (int *)uStack_fc;
  puStack_1a8 = (undefined *)uStack_110;
  piStack_1a4 = (int *)uStack_10c;
  piStack_1a0 = (int *)uStack_108;
  uStack_19c = 0;
  UnityEngine.Vector3::op_Addition(&uStack_11c,0,uStack_104,uStack_100);
  piStack_1ac = (int *)uStack_f8;
  puStack_1a8 = (undefined *)uStack_f4;
  piStack_1a4 = (int *)uStack_f0;
  piStack_1a0 = (int *)0x0;
  UnityEngine.Ray::_ctor(&uStack_5c,uStack_11c,uStack_118,uStack_114);
  unaff_r8 = piStack_48;
  unaff_r10 = puStack_4c;
  uVar12 = uStack_58;
  uVar5 = uStack_5c;
  puVar1 = PTR_DAT_0127cc1c;
  iVar6 = *(int *)PTR_DAT_0127cc1c;
  piStack_184 = piStack_54;
  piStack_188 = piStack_50;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c(iVar6,0,uStack_58);
    iVar6 = *(int *)puVar1;
  }
  iVar6 = *(int *)(iVar6 + 0x50);
  uStack_19c = 0x447a0000;
  piStack_1a0 = &iStack_88;
  piStack_1a4 = unaff_r8;
  puStack_1a8 = unaff_r10;
  piStack_1ac = piStack_188;
  uStack_194 = 0;
  uStack_198 = 1 << (*(uint *)(iVar6 + 0x24) & 0x1f) |
               1 << (*(uint *)(iVar6 + 8) & 0x1f) |
               1 << (*(uint *)(iVar6 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar6 + 4) & 0x1f) |
               1 << (*(uint *)(iVar6 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar6 + 0x40) & 0x1f);
  iVar6 = UnityEngine.Physics::Raycast(0,uVar5,uVar12,piStack_184);
  if (iVar6 == 1) {
    UnityEngine.RaycastHit::get_point(&uStack_128,&iStack_88,0);
  }
  else {
    if (*(int *)(iVar3 + 0x1c) == 0) goto LAB_000e4bae;
    piStack_1ac = (int *)0x447a0000;
    puStack_1a8 = (undefined *)0x0;
    UnityEngine.Transform::TransformPoint(&uStack_134,*(int *)(iVar3 + 0x1c),0,0);
    uStack_120 = uStack_12c;
    uStack_128 = uStack_134;
  }
  *(undefined4 *)(iVar3 + 0x4c) = uStack_120;
  *(undefined8 *)(iVar3 + 0x44) = uStack_128;
  if (*(int *)(iVar3 + 0x24) == 0) goto LAB_000e4bae;
  uVar5 = *(undefined4 *)(iVar3 + 0x44);
  uVar12 = *(undefined4 *)(iVar3 + 0x48);
  piVar4 = *(int **)(iVar3 + 0x4c);
  UnityEngine.Transform::get_position(&puStack_140,*(int *)(iVar3 + 0x24),0);
  puStack_1a8 = puStack_140;
  piStack_1a4 = piStack_13c;
  piStack_1a0 = piStack_138;
  uStack_19c = 0;
  piStack_1ac = piVar4;
  UnityEngine.Vector3::op_Subtraction(&uStack_14c,0,uVar5,uVar12);
  uStack_98 = uStack_144;
  uStack_a0 = uStack_14c;
  UnityEngine.Vector3::get_normalized(&puStack_158,&uStack_a0,0);
  piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d5a8,0);
  unaff_r8 = (int *)0x0;
  if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
    unaff_r8 = piVar4;
  }
  if (*(int *)(iVar3 + 0x24) == 0) goto LAB_000e4bae;
  unaff_r10 = (undefined *)0x0;
  UnityEngine.Transform::get_position(&uStack_164,*(int *)(iVar3 + 0x24),0);
  piStack_1ac = piStack_150;
  puStack_1a8 = (undefined *)0x0;
  piStack_188 = piStack_150;
  puStack_190 = puStack_158;
  piStack_184 = piStack_154;
  UnityEngine.Quaternion::LookRotation(&puStack_174,0,puStack_158,piStack_154);
  piStack_1ac = piStack_15c;
  puStack_1a8 = puStack_174;
  piStack_1a4 = piStack_170;
  piStack_1a0 = piStack_16c;
  uStack_19c = uStack_168;
  uStack_198 = 0;
  piVar4 = (int *)UnityEngine.Object::Instantiate(0,unaff_r8,uStack_164,uStack_160);
  if (((piVar4 == (int *)0x0) || (*piVar4 != *(int *)PTR_DAT_0127c750)) || (piVar4 == (int *)0x0))
  goto LAB_000e4bae;
  iVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                    (piVar4,*(undefined4 *)PTR_DAT_0127d25c);
  unaff_r8 = piStack_18c;
  puVar1 = puStack_190;
  if (iVar6 == 0) goto LAB_000e4bae;
  *(undefined **)(iVar6 + 0x48) = puStack_190;
  *(int **)(iVar6 + 0x4c) = piStack_184;
  *(int **)(iVar6 + 0x50) = piStack_188;
  *(undefined4 *)(iVar6 + 0x5c) = *(undefined4 *)(iVar3 + 0x104);
  *(undefined4 *)(iVar6 + 0x58) = *(undefined4 *)(iVar3 + 0x60);
  *(undefined4 *)(iVar6 + 0x54) = *(undefined4 *)(iVar3 + 0x58);
  *(undefined4 *)(iVar6 + 0x6c) = 0x41000000;
  uVar13 = FPToFixed(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar3 + 0x80)),0,0,3,0x20);
  *(int *)(iVar6 + 0x70) = (int)uVar13;
  ProjectileScript::set_GunType((int)uVar13,iVar6,0x2a,0);
  uVar13 = *(undefined8 *)(iVar3 + 0x44);
  *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar3 + 0x4c);
  *(undefined8 *)(iVar6 + 0x24) = uVar13;
  if (((*(byte *)(*unaff_r8 + 0xad) & 1) != 0) && (*(int *)(*unaff_r8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if ((iVar8 == 0) || (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 == 0)) goto LAB_000e4bae;
  uVar2 = UserState::GetWeaponBagIndex(iVar8,iVar3,0);
  *(undefined1 *)(iVar6 + 0x75) = uVar2;
  iVar8 = GameApp::GetInstance(0,0);
  if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)) goto LAB_000e4bae;
  iVar8 = GameMode::IsVSMode(iVar8,0);
  if (iVar8 == 1) {
    iVar8 = GetAimPlayer(iVar3);
    *(int *)(iVar6 + 0x3c) = iVar8;
    if (iVar8 == 0) goto LAB_000e4ae8;
    uVar5 = Player::GetUserID(iVar8,0);
  }
  else {
    iVar8 = GetAimEnemy(iVar3);
    *(int *)(iVar6 + 0x38) = iVar8;
    if (iVar8 == 0) {
LAB_000e4ae8:
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = Enemy::get_EnemyID(iVar8,0);
    }
  }
  if (((*(byte *)(*unaff_r8 + 0xad) & 1) != 0) && (*(int *)(*unaff_r8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
    iVar6 = GameMode::IsMultiPlayer(iVar6,0);
    if (iVar6 != 1) {
LAB_000e4b9c:
      *(undefined1 *)(iVar3 + 8) = 1;
      return (int *)0x1;
    }
    if (*(int *)(iVar3 + 0x24) != 0) {
      unaff_r10 = (undefined *)0x0;
      UnityEngine.Transform::get_position(&uStack_180,*(int *)(iVar3 + 0x24),0);
      uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
      piStack_1ac = piStack_178;
      puStack_1a8 = puVar1;
      piStack_1a4 = piStack_184;
      piStack_1a0 = piStack_188;
      uStack_198 = 0;
      uStack_19c = uVar5;
      PlayerFireRocketRequest::_ctor(uVar12,0x2a,uStack_180,uStack_17c);
      if (((*(byte *)(*unaff_r8 + 0xad) & 1) != 0) && (*(int *)(*unaff_r8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if ((iVar6 != 0) && (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0)) {
        NetworkManager::SendRequest(iVar6,uVar12,0);
        goto LAB_000e4b9c;
      }
    }
  }
LAB_000e4bae:
  iVar6 = func_0x00e899f0();
  uStack_1b0 = 0xe4bb3;
  pppiStack_224 = &ppiStack_1b4;
  puStack_21c = auStack_2a0;
  iVar8 = 0x141cca8;
  iStack_228 = iRam000e4ef4 + 0xe4bec;
  uVar11 = (uint)bRam0141cca8;
  puStack_22c = PTR____gxx_personality_sj0_0127c070;
  iStack_220 = (uRam000e4ef8 | 1) + 0xe4c04;
  uStack_210 = unaff_d8;
  ppiStack_1b4 = &piStack_1c;
  __Unwind_SjLj_Register(auStack_244);
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    uStack_240 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uStack_240 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    uStack_240 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_240 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    uStack_240 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    uStack_240 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141cca8 = 1;
  }
  uStack_260 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_25c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_258 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_250 = 0;
  uStack_254 = 0;
  uStack_264 = 0;
  if (*(int *)(iVar6 + 0x3c) != 0) {
    uStack_240 = 0xffffffff;
    iStack_298 = iVar6;
    iVar8 = GameWorld::GetRemotePlayers(*(int *)(iVar6 + 0x3c),0);
    uStack_240 = 0xffffffff;
    uVar11 = UnityEngine.Screen::get_width(0,0);
    uStack_240 = 0xffffffff;
    uVar5 = UnityEngine.Screen::get_height(0,0);
    uVar13 = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
    uStack_240 = 0xffffffff;
    uVar14 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
    uVar13 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
    uVar14 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor(&uStack_254,(int)uVar13,(int)uVar14,0);
    if (iVar8 != 0) {
      uStack_240 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_274,iVar8,*(undefined4 *)PTR_DAT_0127cb74);
      uStack_264 = uStack_274;
      uStack_260 = uStack_270;
      uStack_25c = uStack_26c;
      uStack_258 = uStack_268;
      puStack_28c = (undefined4 *)PTR_DAT_0127cacc;
      puStack_290 = (undefined4 *)PTR_DAT_0127cae0;
      piStack_294 = (int *)PTR_DAT_0127cb14;
LAB_000e4d6a:
      do {
        do {
          uStack_240 = 8;
          iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_264,*puStack_28c);
          if (iVar6 != 1) {
            piStack_288 = (int *)0x0;
            goto LAB_000e4e46;
          }
          uStack_240 = 9;
          piStack_288 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                               get_Current(&uStack_264,*puStack_290);
        } while (piStack_288 == (int *)0x0);
        if (((*(byte *)(*piStack_294 + 0xad) & 1) != 0) && (*(int *)(*piStack_294 + 0x60) == 0)) {
          uStack_240 = 1;
          func_0x00e97f1c();
        }
        uStack_240 = 2;
        iVar6 = GameApp::GetInstance(0,0);
        if (iVar6 == 0) {
          uStack_240 = 3;
          iVar6 = func_0x00e899f0();
        }
        uStack_240 = 4;
        iVar6 = GameApp::GetGameMode(iVar6,0);
        if (iVar6 == 0) {
          uStack_240 = 5;
          iVar6 = func_0x00e899f0();
        }
        uStack_240 = 6;
        iVar6 = GameMode::IsTeamMode(iVar6,0);
        if (iVar6 == 1) {
          uStack_240 = 7;
          iVar6 = Player::IsSameTeam(piStack_288,*(undefined4 *)(iStack_298 + 0x40),0);
          if (iVar6 != 0) goto LAB_000e4d6a;
        }
      } while (*(char *)((int)piStack_288 + 0xf5) == '\0');
LAB_000e4e46:
      unaff_r8 = (int *)0x0;
      uVar11 = 1;
      uStack_284 = uStack_264;
      uStack_280 = uStack_260;
      uStack_27c = uStack_25c;
      uStack_278 = uStack_258;
      uStack_240 = 0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 != 0) {
        uStack_240 = 0xffffffff;
        func_0x00e97d9c(&uStack_24c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_240 = 0xffffffff;
        (*(code *)*puStack_248)(uStack_24c);
        __Unwind_SjLj_Unregister(auStack_244);
        return piStack_288;
      }
    }
    iVar6 = -1;
    uStack_240 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_240 = 0xffffffff;
  func_0x00e899f0();
  uStack_240 = 0xffffffff;
  func_0x000d4334(unaff_r8);
  uStack_240 = 0xffffffff;
  uVar13 = __Unwind_SjLj_Resume();
  iVar9 = (int)((ulonglong)uVar13 >> 0x20);
  iStack_2b4 = iVar8 + 0xe4ef8;
  iStack_2a8 = extraout_r2 << 4;
  uStack_2a4 = 0xe4ef5;
  piStack_2c0 = unaff_r8;
  puStack_2bc = unaff_r10;
  iStack_2b8 = iVar3;
  uStack_2b0 = uVar11;
  iStack_2ac = iVar6;
  if (cRam0141cca4 == '\0') {
    uVar5 = func_0x00e8e7f8(8,iVar9,iVar9 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    cRam0141cca4 = '\x01';
  }
  iVar3 = *(int *)((int)uVar13 + 0x3c);
  if ((iVar3 != 0) && (iVar3 = GameWorld::GetEnemies(iVar3,0), iVar3 != 0)) {
    func_0x00e97d5c(&uStack_2c8,0x17,iVar3);
    uVar5 = (*(code *)*puStack_2c4)(uStack_2c8);
    uVar12 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar12);
    iVar6 = func_0x00e860a0(uVar12,uVar5);
    func_0x00e97d5c(&uStack_2c8,0x1c,iVar3);
    iVar8 = (*(code *)*puStack_2c4)(uStack_2c8);
    if (iVar8 != 0) {
      func_0x00e97d9c(&uStack_2c8,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStack_2c4)(uStack_2c8,iVar6,0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar6 != 0) {
        uVar11 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar11) {
            return (int *)0x0;
          }
          if (*(uint *)(iVar6 + 0xc) <= uVar11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar5 = *(undefined4 *)(iVar6 + 0x10 + uVar11 * 4);
          func_0x00e97d5c(&uStack_2c8,0x1e,iVar3);
          piVar4 = (int *)(*(code *)*puStack_2c4)(uStack_2c8,uVar5);
          if (piVar4 == (int *)0x0) break;
          uVar10 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
          if (((*(byte *)(*piVar4 + 0xa8) < uVar10) ||
              (*(int *)(*(int *)(*piVar4 + 0x58) + uVar10 * 4 + -4) != *(int *)puVar1)) ||
             (piVar4 == (int *)0x0)) break;
          if ((char)piVar4[0x72] != '\0') {
            return piVar4;
          }
          uVar11 = uVar11 + 1;
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uVar5 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar3 + 0xc) = uVar5;
  piVar4 = (int *)Weapon::SetLastAttackTimeShared(iVar3);
  *(undefined1 *)(iVar3 + 8) = 0;
  return piVar4;
}



// void WeaponTheArrow__Loop (WeaponTheArrow_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xe0368

int * WeaponTheArrow::Loop(int param_1)

{
  undefined *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int extraout_r2;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  int *unaff_r8;
  undefined *unaff_r10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_2b8;
  undefined4 *puStack_2b4;
  int *piStack_2b0;
  undefined *puStack_2ac;
  int iStack_2a8;
  int iStack_2a4;
  uint uStack_2a0;
  int iStack_29c;
  int iStack_298;
  undefined4 uStack_294;
  undefined1 auStack_290 [8];
  int iStack_288;
  int *piStack_284;
  undefined4 *puStack_280;
  undefined4 *puStack_27c;
  int *piStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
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
  undefined4 *puStack_238;
  undefined1 auStack_234 [4];
  undefined4 uStack_230;
  undefined *puStack_21c;
  int iStack_218;
  int *piStack_214;
  int iStack_210;
  undefined1 *puStack_20c;
  undefined8 uStack_200;
  int aiStack_1a0 [2];
  int *piStack_198;
  undefined *puStack_194;
  int *piStack_190;
  int *piStack_18c;
  undefined4 uStack_188;
  uint uStack_184;
  undefined4 uStack_180;
  undefined *puStack_17c;
  int *piStack_178;
  int *piStack_174;
  int *piStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  int *piStack_164;
  undefined *puStack_160;
  int *piStack_15c;
  int *piStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  int *piStack_148;
  undefined *puStack_144;
  int *piStack_140;
  int *piStack_13c;
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined *puStack_12c;
  int *piStack_128;
  int *piStack_124;
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined8 uStack_114;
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
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined *puStack_cc;
  int *piStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int *piStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined1 auStack_a8 [4];
  undefined4 uStack_a4;
  undefined4 auStack_a0 [2];
  undefined4 uStack_98;
  undefined4 uStack_94;
  int *piStack_90;
  undefined8 uStack_8c;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int *piStack_40;
  int *piStack_3c;
  undefined *puStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141cca0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar3;
    uVar3 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar3;
    uVar3 = func_0x00e8f1d0(0x60e);
    *(undefined4 *)PTR_DAT_0127d48c = uVar3;
    uVar3 = func_0x00e8f1d0(0x46f);
    cRam0141cca0 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5a8 = uVar3;
  }
  uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piStack_6c = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_68 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_48 = 0;
  piStack_34 = (int *)0x0;
  uStack_64 = 0;
  uStack_80 = 0;
  uStack_8c = 0;
  puStack_38 = (undefined *)0x0;
  iStack_74 = 0;
  uStack_78 = 0;
  uStack_84 = 0;
  uStack_60 = uStack_70;
  piStack_5c = piStack_6c;
  piStack_58 = piStack_68;
  uStack_54 = uStack_70;
  piStack_50 = piStack_6c;
  piStack_4c = piStack_68;
  uStack_44 = uStack_70;
  piStack_40 = piStack_6c;
  piStack_3c = piStack_68;
  if (*(int *)(param_1 + 0x40) == 0) goto LAB_000e4bae;
  func_0x00e97d5c(&uStack_30,4);
  piVar4 = (int *)(*(code *)*uStack_2c)(uStack_30);
  if (piVar4 != (int *)0x1) {
    return piVar4;
  }
  if ((*(int *)(param_1 + 0x40) == 0) ||
     (iVar5 = Player::GetSkills(*(int *)(param_1 + 0x40),0), iVar5 == 0)) goto LAB_000e4bae;
  fVar6 = (float)PlayerSkill::GetSkill(iVar5,0x1b,0);
  puVar1 = PTR_DAT_0127c980;
  iVar5 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  iVar8 = *(int *)(iVar5 + 0x50);
  if (fVar6 <= 0.0) {
    piVar4 = (int *)(iVar8 + 8);
  }
  else {
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)(*(int *)puVar1 + 0x50);
    }
    piVar4 = (int *)(iVar8 + 0x38);
  }
  if (*(char *)(param_1 + 8) != '\0') {
    return piVar4;
  }
  unaff_r8 = (int *)*piVar4;
  iVar5 = *(int *)(param_1 + 0x40);
  func_0x00e97d5c(&uStack_30,8,param_1);
  uVar3 = (*(code *)*uStack_2c)(uStack_30);
  unaff_r10 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar3 = System.String::Concat(0,unaff_r8,uVar3,0);
  if (iVar5 == 0) goto LAB_000e4bae;
  iVar5 = Player::AnimationPlayed(iVar5,uVar3,0x3f000000,0);
  if (iVar5 == 0) {
    iVar5 = *(int *)puVar1;
    iVar8 = *(int *)(param_1 + 0x40);
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    uVar11 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc);
    func_0x00e97d5c(&uStack_30,8,param_1);
    uVar3 = (*(code *)*uStack_2c)(uStack_30);
    if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = System.String::Concat(0,uVar11,uVar3,0);
    if (iVar8 == 0) goto LAB_000e4bae;
    piVar4 = (int *)Player::AnimationPlayed(iVar8,uVar3,0x3f000000,0);
    if (piVar4 != (int *)0x1) {
      return piVar4;
    }
  }
  iVar5 = AudioManager::GetInstance(0,0);
  if (((*(int *)(param_1 + 0x40) == 0) ||
      (iVar8 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar8 == 0)) ||
     (UnityEngine.Transform::get_position(&uStack_98,iVar8,0), iVar5 == 0)) goto LAB_000e4bae;
  piStack_198 = piStack_90;
  puStack_194 = (undefined *)0x0;
  AudioManager::PlaySoundAt(iVar5,*(undefined4 *)PTR_DAT_0127d48c,uStack_98,uStack_94);
  unaff_r10 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  unaff_r8 = piStack_90;
  if ((iVar5 == 0) || (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 == 0)) goto LAB_000e4bae;
  UserState::UseEnegy(iVar5,*(undefined4 *)(param_1 + 0xa4),0);
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_48 = 0;
  }
  else {
    _memset(&uStack_48,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (*(int *)(param_1 + 0x20) == 0) goto LAB_000e4bae;
  iVar5 = *(int *)(param_1 + 0x18);
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_a0,*(int *)(param_1 + 0x20),0);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_a0[0]);
  uVar3 = UnityEngine.Screen::get_height(0,0);
  if (*(int *)(param_1 + 0x20) == 0) goto LAB_000e4bae;
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_a8,*(int *)(param_1 + 0x20),0);
  uVar12 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
  uStack_b0 = 0;
  uStack_b4 = 0;
  uVar12 = FloatVectorSub(uVar12,CONCAT44(extraout_s1,uStack_a4),2,0x20);
  piStack_ac = (int *)0x0;
  piStack_198 = (int *)0x0;
  UnityEngine.Vector3::_ctor(&uStack_b4,auStack_a0[0],(int)uVar12,0x42480000);
  if (iVar5 == 0) goto LAB_000e4bae;
  unaff_r8 = (int *)0x0;
  piStack_198 = piStack_ac;
  puStack_194 = (undefined *)0x0;
  UnityEngine.Camera::ScreenToWorldPoint(&uStack_c0,iVar5,uStack_b4,uStack_b0);
  if (*(int *)(param_1 + 0x1c) == 0) goto LAB_000e4bae;
  piStack_178 = (int *)unaff_r10;
  UnityEngine.Transform::get_position(&puStack_cc,*(int *)(param_1 + 0x1c),0);
  piStack_198 = piStack_b8;
  puStack_194 = puStack_cc;
  piStack_190 = piStack_c8;
  piStack_18c = piStack_c4;
  uStack_188 = 0;
  UnityEngine.Vector3::op_Subtraction(&uStack_d8,0,uStack_c0,uStack_bc);
  uStack_78 = uStack_d0;
  uStack_80 = uStack_d8;
  UnityEngine.Vector3::get_normalized(&uStack_e4,&uStack_80,0);
  if (*(int *)(param_1 + 0x1c) == 0) goto LAB_000e4bae;
  UnityEngine.Transform::get_position(&uStack_f0,*(int *)(param_1 + 0x1c),0);
  piStack_198 = (int *)uStack_dc;
  puStack_194 = (undefined *)0x3fe66666;
  piStack_190 = (int *)0x0;
  UnityEngine.Vector3::op_Multiply(&uStack_fc,0,uStack_e4,uStack_e0);
  piStack_198 = (int *)uStack_e8;
  puStack_194 = (undefined *)uStack_fc;
  piStack_190 = (int *)uStack_f8;
  piStack_18c = (int *)uStack_f4;
  uStack_188 = 0;
  UnityEngine.Vector3::op_Addition(&uStack_108,0,uStack_f0,uStack_ec);
  piStack_198 = (int *)uStack_e4;
  puStack_194 = (undefined *)uStack_e0;
  piStack_190 = (int *)uStack_dc;
  piStack_18c = (int *)0x0;
  UnityEngine.Ray::_ctor(&uStack_48,uStack_108,uStack_104,uStack_100);
  unaff_r8 = piStack_34;
  unaff_r10 = puStack_38;
  uVar11 = uStack_44;
  uVar3 = uStack_48;
  puVar1 = PTR_DAT_0127cc1c;
  iVar5 = *(int *)PTR_DAT_0127cc1c;
  piStack_170 = piStack_40;
  piStack_174 = piStack_3c;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c(iVar5,0,uStack_44);
    iVar5 = *(int *)puVar1;
  }
  iVar5 = *(int *)(iVar5 + 0x50);
  uStack_188 = 0x447a0000;
  piStack_18c = &iStack_74;
  piStack_190 = unaff_r8;
  puStack_194 = unaff_r10;
  piStack_198 = piStack_174;
  uStack_180 = 0;
  uStack_184 = 1 << (*(uint *)(iVar5 + 0x24) & 0x1f) |
               1 << (*(uint *)(iVar5 + 8) & 0x1f) |
               1 << (*(uint *)(iVar5 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar5 + 4) & 0x1f) |
               1 << (*(uint *)(iVar5 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar5 + 0x40) & 0x1f);
  iVar5 = UnityEngine.Physics::Raycast(0,uVar3,uVar11,piStack_170);
  if (iVar5 == 1) {
    UnityEngine.RaycastHit::get_point(&uStack_114,&iStack_74,0);
  }
  else {
    if (*(int *)(param_1 + 0x1c) == 0) goto LAB_000e4bae;
    piStack_198 = (int *)0x447a0000;
    puStack_194 = (undefined *)0x0;
    UnityEngine.Transform::TransformPoint(&uStack_120,*(int *)(param_1 + 0x1c),0,0);
    uStack_10c = uStack_118;
    uStack_114 = uStack_120;
  }
  *(undefined4 *)(param_1 + 0x4c) = uStack_10c;
  *(undefined8 *)(param_1 + 0x44) = uStack_114;
  if (*(int *)(param_1 + 0x24) == 0) goto LAB_000e4bae;
  uVar3 = *(undefined4 *)(param_1 + 0x44);
  uVar11 = *(undefined4 *)(param_1 + 0x48);
  piVar4 = *(int **)(param_1 + 0x4c);
  UnityEngine.Transform::get_position(&puStack_12c,*(int *)(param_1 + 0x24),0);
  puStack_194 = puStack_12c;
  piStack_190 = piStack_128;
  piStack_18c = piStack_124;
  uStack_188 = 0;
  piStack_198 = piVar4;
  UnityEngine.Vector3::op_Subtraction(&uStack_138,0,uVar3,uVar11);
  uStack_84 = uStack_130;
  uStack_8c = uStack_138;
  UnityEngine.Vector3::get_normalized(&puStack_144,&uStack_8c,0);
  piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d5a8,0);
  unaff_r8 = (int *)0x0;
  if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
    unaff_r8 = piVar4;
  }
  if (*(int *)(param_1 + 0x24) == 0) goto LAB_000e4bae;
  unaff_r10 = (undefined *)0x0;
  UnityEngine.Transform::get_position(&uStack_150,*(int *)(param_1 + 0x24),0);
  piStack_198 = piStack_13c;
  puStack_194 = (undefined *)0x0;
  piStack_174 = piStack_13c;
  puStack_17c = puStack_144;
  piStack_170 = piStack_140;
  UnityEngine.Quaternion::LookRotation(&puStack_160,0,puStack_144,piStack_140);
  piStack_198 = piStack_148;
  puStack_194 = puStack_160;
  piStack_190 = piStack_15c;
  piStack_18c = piStack_158;
  uStack_188 = uStack_154;
  uStack_184 = 0;
  piVar4 = (int *)UnityEngine.Object::Instantiate(0,unaff_r8,uStack_150,uStack_14c);
  if (((piVar4 == (int *)0x0) || (*piVar4 != *(int *)PTR_DAT_0127c750)) || (piVar4 == (int *)0x0))
  goto LAB_000e4bae;
  iVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                    (piVar4,*(undefined4 *)PTR_DAT_0127d25c);
  unaff_r8 = piStack_178;
  puVar1 = puStack_17c;
  if (iVar5 == 0) goto LAB_000e4bae;
  *(undefined **)(iVar5 + 0x48) = puStack_17c;
  *(int **)(iVar5 + 0x4c) = piStack_170;
  *(int **)(iVar5 + 0x50) = piStack_174;
  *(undefined4 *)(iVar5 + 0x5c) = *(undefined4 *)(param_1 + 0x104);
  *(undefined4 *)(iVar5 + 0x58) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(iVar5 + 0x54) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(iVar5 + 0x6c) = 0x41000000;
  uVar12 = FPToFixed(CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x80)),0,0,3,0x20);
  *(int *)(iVar5 + 0x70) = (int)uVar12;
  ProjectileScript::set_GunType((int)uVar12,iVar5,0x2a,0);
  uVar12 = *(undefined8 *)(param_1 + 0x44);
  *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined8 *)(iVar5 + 0x24) = uVar12;
  if (((*(byte *)(*unaff_r8 + 0xad) & 1) != 0) && (*(int *)(*unaff_r8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if ((iVar8 == 0) || (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 == 0)) goto LAB_000e4bae;
  uVar2 = UserState::GetWeaponBagIndex(iVar8,param_1,0);
  *(undefined1 *)(iVar5 + 0x75) = uVar2;
  iVar8 = GameApp::GetInstance(0,0);
  if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)) goto LAB_000e4bae;
  iVar8 = GameMode::IsVSMode(iVar8,0);
  if (iVar8 == 1) {
    iVar8 = GetAimPlayer(param_1);
    *(int *)(iVar5 + 0x3c) = iVar8;
    if (iVar8 == 0) goto LAB_000e4ae8;
    uVar3 = Player::GetUserID(iVar8,0);
  }
  else {
    iVar8 = GetAimEnemy(param_1);
    *(int *)(iVar5 + 0x38) = iVar8;
    if (iVar8 == 0) {
LAB_000e4ae8:
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = Enemy::get_EnemyID(iVar8,0);
    }
  }
  if (((*(byte *)(*unaff_r8 + 0xad) & 1) != 0) && (*(int *)(*unaff_r8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
    iVar5 = GameMode::IsMultiPlayer(iVar5,0);
    if (iVar5 != 1) {
LAB_000e4b9c:
      *(undefined1 *)(param_1 + 8) = 1;
      return (int *)0x1;
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      unaff_r10 = (undefined *)0x0;
      UnityEngine.Transform::get_position(&uStack_16c,*(int *)(param_1 + 0x24),0);
      uVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
      piStack_198 = piStack_164;
      puStack_194 = puVar1;
      piStack_190 = piStack_170;
      piStack_18c = piStack_174;
      uStack_184 = 0;
      uStack_188 = uVar3;
      PlayerFireRocketRequest::_ctor(uVar11,0x2a,uStack_16c,uStack_168);
      if (((*(byte *)(*unaff_r8 + 0xad) & 1) != 0) && (*(int *)(*unaff_r8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance(0,0);
      if ((iVar5 != 0) && (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 != 0)) {
        NetworkManager::SendRequest(iVar5,uVar11,0);
        goto LAB_000e4b9c;
      }
    }
  }
LAB_000e4bae:
  iVar5 = func_0x00e899f0();
  aiStack_1a0[1] = 0xe4bb3;
  piStack_214 = aiStack_1a0;
  puStack_20c = auStack_290;
  iVar8 = 0x141cca8;
  iStack_218 = iRam000e4ef4 + 0xe4bec;
  uVar10 = (uint)bRam0141cca8;
  puStack_21c = PTR____gxx_personality_sj0_0127c070;
  iStack_210 = (uRam000e4ef8 | 1) + 0xe4c04;
  uStack_200 = unaff_d8;
  aiStack_1a0[0] = (int)register0x00000054 + -8;
  __Unwind_SjLj_Register(auStack_234);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    uStack_230 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uStack_230 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    uStack_230 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_230 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    uStack_230 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    uStack_230 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    bRam0141cca8 = 1;
  }
  uStack_250 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_24c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_248 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_240 = 0;
  uStack_244 = 0;
  uStack_254 = 0;
  if (*(int *)(iVar5 + 0x3c) != 0) {
    uStack_230 = 0xffffffff;
    iStack_288 = iVar5;
    iVar8 = GameWorld::GetRemotePlayers(*(int *)(iVar5 + 0x3c),0);
    uStack_230 = 0xffffffff;
    uVar10 = UnityEngine.Screen::get_width(0,0);
    uStack_230 = 0xffffffff;
    uVar3 = UnityEngine.Screen::get_height(0,0);
    uVar12 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
    uStack_230 = 0xffffffff;
    uVar13 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
    uVar12 = FloatVectorMult(uVar12,0x3f0000003f000000,2,0x20);
    uVar13 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor(&uStack_244,(int)uVar12,(int)uVar13,0);
    if (iVar8 != 0) {
      uStack_230 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_264,iVar8,*(undefined4 *)PTR_DAT_0127cb74);
      uStack_254 = uStack_264;
      uStack_250 = uStack_260;
      uStack_24c = uStack_25c;
      uStack_248 = uStack_258;
      puStack_27c = (undefined4 *)PTR_DAT_0127cacc;
      puStack_280 = (undefined4 *)PTR_DAT_0127cae0;
      piStack_284 = (int *)PTR_DAT_0127cb14;
LAB_000e4d6a:
      do {
        do {
          uStack_230 = 8;
          iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_254,*puStack_27c);
          if (iVar5 != 1) {
            piStack_278 = (int *)0x0;
            goto LAB_000e4e46;
          }
          uStack_230 = 9;
          piStack_278 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                               get_Current(&uStack_254,*puStack_280);
        } while (piStack_278 == (int *)0x0);
        if (((*(byte *)(*piStack_284 + 0xad) & 1) != 0) && (*(int *)(*piStack_284 + 0x60) == 0)) {
          uStack_230 = 1;
          func_0x00e97f1c();
        }
        uStack_230 = 2;
        iVar5 = GameApp::GetInstance(0,0);
        if (iVar5 == 0) {
          uStack_230 = 3;
          iVar5 = func_0x00e899f0();
        }
        uStack_230 = 4;
        iVar5 = GameApp::GetGameMode(iVar5,0);
        if (iVar5 == 0) {
          uStack_230 = 5;
          iVar5 = func_0x00e899f0();
        }
        uStack_230 = 6;
        iVar5 = GameMode::IsTeamMode(iVar5,0);
        if (iVar5 == 1) {
          uStack_230 = 7;
          iVar5 = Player::IsSameTeam(piStack_278,*(undefined4 *)(iStack_288 + 0x40),0);
          if (iVar5 != 0) goto LAB_000e4d6a;
        }
      } while (*(char *)((int)piStack_278 + 0xf5) == '\0');
LAB_000e4e46:
      unaff_r8 = (int *)0x0;
      uVar10 = 1;
      uStack_274 = uStack_254;
      uStack_270 = uStack_250;
      uStack_26c = uStack_24c;
      uStack_268 = uStack_248;
      uStack_230 = 0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar5 != 0) {
        uStack_230 = 0xffffffff;
        func_0x00e97d9c(&uStack_23c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_230 = 0xffffffff;
        (*(code *)*puStack_238)(uStack_23c);
        __Unwind_SjLj_Unregister(auStack_234);
        return piStack_278;
      }
    }
    iVar5 = -1;
    uStack_230 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_230 = 0xffffffff;
  func_0x00e899f0();
  uStack_230 = 0xffffffff;
  func_0x000d4334(unaff_r8);
  uStack_230 = 0xffffffff;
  uVar12 = __Unwind_SjLj_Resume();
  iVar7 = (int)((ulonglong)uVar12 >> 0x20);
  iStack_2a4 = iVar8 + 0xe4ef8;
  iStack_298 = extraout_r2 << 4;
  uStack_294 = 0xe4ef5;
  piStack_2b0 = unaff_r8;
  puStack_2ac = unaff_r10;
  iStack_2a8 = param_1;
  uStack_2a0 = uVar10;
  iStack_29c = iVar5;
  if (cRam0141cca4 == '\0') {
    uVar3 = func_0x00e8e7f8(8,iVar7,iVar7 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141cca4 = '\x01';
  }
  iVar5 = *(int *)((int)uVar12 + 0x3c);
  if ((iVar5 != 0) && (iVar5 = GameWorld::GetEnemies(iVar5,0), iVar5 != 0)) {
    func_0x00e97d5c(&uStack_2b8,0x17,iVar5);
    uVar3 = (*(code *)*puStack_2b4)(uStack_2b8);
    uVar11 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar11);
    iVar8 = func_0x00e860a0(uVar11,uVar3);
    func_0x00e97d5c(&uStack_2b8,0x1c,iVar5);
    iVar7 = (*(code *)*puStack_2b4)(uStack_2b8);
    if (iVar7 != 0) {
      func_0x00e97d9c(&uStack_2b8,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStack_2b4)(uStack_2b8,iVar8,0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar8 != 0) {
        uVar10 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar8 + 0xc) <= (int)uVar10) {
            return (int *)0x0;
          }
          if (*(uint *)(iVar8 + 0xc) <= uVar10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar3 = *(undefined4 *)(iVar8 + 0x10 + uVar10 * 4);
          func_0x00e97d5c(&uStack_2b8,0x1e,iVar5);
          piVar4 = (int *)(*(code *)*puStack_2b4)(uStack_2b8,uVar3);
          if (piVar4 == (int *)0x0) break;
          uVar9 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
          if (((*(byte *)(*piVar4 + 0xa8) < uVar9) ||
              (*(int *)(*(int *)(*piVar4 + 0x58) + uVar9 * 4 + -4) != *(int *)puVar1)) ||
             (piVar4 == (int *)0x0)) break;
          if ((char)piVar4[0x72] != '\0') {
            return piVar4;
          }
          uVar10 = uVar10 + 1;
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar5 + 0xc) = uVar3;
  piVar4 = (int *)Weapon::SetLastAttackTimeShared(iVar5);
  *(undefined1 *)(iVar5 + 8) = 0;
  return piVar4;
}



// Player_o* WeaponTheArrow__GetAimPlayer (WeaponTheArrow_o* __this, const MethodInfo* method);
// RVA 0xe0bb4

int * WeaponTheArrow::GetAimPlayer(int param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  undefined4 unaff_r8;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  undefined4 uStack_110;
  undefined1 auStack_f0 [8];
  int iStack_e8;
  int *piStack_e4;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  int *piStack_d8;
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
  
  cVar2 = cRam0141cca8;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_f0;
  iStack_78 = iRam000e4ef4 + 0xe4bec;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam000e4ef8 | 1) + 0xe4c04;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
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
    cRam0141cca8 = '\x01';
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
    iVar4 = GameWorld::GetRemotePlayers(*(int *)(param_1 + 0x3c),0);
    uStack_90 = 0xffffffff;
    uVar3 = UnityEngine.Screen::get_width(0,0);
    uStack_90 = 0xffffffff;
    uVar5 = UnityEngine.Screen::get_height(0,0);
    uVar11 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
    uStack_90 = 0xffffffff;
    uVar12 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
    uVar11 = FloatVectorMult(uVar11,0x3f0000003f000000,2,0x20);
    uVar12 = FloatVectorMult(uVar12,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor(&uStack_a4,(int)uVar11,(int)uVar12,0);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_c4,iVar4,*(undefined4 *)PTR_DAT_0127cb74);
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
          iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_b4,*puStack_dc);
          if (iVar4 != 1) {
            piStack_d8 = (int *)0x0;
            goto LAB_000e4e46;
          }
          uStack_90 = 9;
          piStack_d8 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                              get_Current(&uStack_b4,*puStack_e0);
        } while (piStack_d8 == (int *)0x0);
        if (((*(byte *)(*piStack_e4 + 0xad) & 1) != 0) && (*(int *)(*piStack_e4 + 0x60) == 0)) {
          uStack_90 = 1;
          func_0x00e97f1c();
        }
        uStack_90 = 2;
        iVar4 = GameApp::GetInstance(0,0);
        if (iVar4 == 0) {
          uStack_90 = 3;
          iVar4 = func_0x00e899f0();
        }
        uStack_90 = 4;
        iVar4 = GameApp::GetGameMode(iVar4,0);
        if (iVar4 == 0) {
          uStack_90 = 5;
          iVar4 = func_0x00e899f0();
        }
        uStack_90 = 6;
        iVar4 = GameMode::IsTeamMode(iVar4,0);
        if (iVar4 == 1) {
          uStack_90 = 7;
          iVar4 = Player::IsSameTeam(piStack_d8,*(undefined4 *)(iStack_e8 + 0x40),0);
          if (iVar4 != 0) goto LAB_000e4d6a;
        }
      } while (*(char *)((int)piStack_d8 + 0xf5) == '\0');
LAB_000e4e46:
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
        return piStack_d8;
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
  uVar11 = __Unwind_SjLj_Resume();
  iVar4 = (int)((ulonglong)uVar11 >> 0x20);
  uStack_110 = unaff_r8;
  if (cRam0141cca4 == '\0') {
    uVar3 = func_0x00e8e7f8(8,iVar4,iVar4 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141cca4 = '\x01';
  }
  iVar4 = *(int *)((int)uVar11 + 0x3c);
  if ((iVar4 != 0) && (iVar4 = GameWorld::GetEnemies(iVar4,0), iVar4 != 0)) {
    func_0x00e97d5c(&uStack_118,0x17,iVar4);
    uVar3 = (*(code *)*puStack_114)(uStack_118);
    uVar5 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar5);
    iVar6 = func_0x00e860a0(uVar5,uVar3);
    func_0x00e97d5c(&uStack_118,0x1c,iVar4);
    iVar7 = (*(code *)*puStack_114)(uStack_118);
    if (iVar7 != 0) {
      func_0x00e97d9c(&uStack_118,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStack_114)(uStack_118,iVar6,0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar6 != 0) {
        uVar10 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar10) {
            return (int *)0x0;
          }
          if (*(uint *)(iVar6 + 0xc) <= uVar10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar3 = *(undefined4 *)(iVar6 + 0x10 + uVar10 * 4);
          func_0x00e97d5c(&uStack_118,0x1e,iVar4);
          piVar8 = (int *)(*(code *)*puStack_114)(uStack_118,uVar3);
          if (piVar8 == (int *)0x0) break;
          uVar9 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
          if (((*(byte *)(*piVar8 + 0xa8) < uVar9) ||
              (*(int *)(*(int *)(*piVar8 + 0x58) + uVar9 * 4 + -4) != *(int *)puVar1)) ||
             (piVar8 == (int *)0x0)) break;
          if ((char)piVar8[0x72] != '\0') {
            return piVar8;
          }
          uVar10 = uVar10 + 1;
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar4 + 0xc) = uVar3;
  piVar8 = (int *)Weapon::SetLastAttackTimeShared(iVar4);
  *(undefined1 *)(iVar4 + 8) = 0;
  return piVar8;
}



// Enemy_o* WeaponTheArrow__GetAimEnemy (WeaponTheArrow_o* __this, const MethodInfo* method);
// RVA 0xe0efc

int * WeaponTheArrow::GetAimEnemy(int param_1)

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
  
  if (cRam0141cca4 == '\0') {
    uVar2 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar2;
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141cca4 = '\x01';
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



// void WeaponTheArrow__Attack (WeaponTheArrow_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xe1060

void WeaponTheArrow::Attack(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  Weapon::SetLastAttackTimeShared(param_1);
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}



// void WeaponTheArrow__StopFire (WeaponTheArrow_o* __this, const MethodInfo* method);
// RVA 0xe107c

void WeaponTheArrow::StopFire(void)

{
  return;
}



