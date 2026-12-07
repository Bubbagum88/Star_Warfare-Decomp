// LightFist - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void LightFist___ctor (LightFist_o* __this, const MethodInfo* method);
// RVA 0xbcc7c

void LightFist::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x104) = 0x41b00000;
  Weapon::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 100) = 9999;
  *(undefined1 *)(param_1 + 0xec) = 0;
  return;
}



// int32_t LightFist__GetWeaponType (LightFist_o* __this, const MethodInfo* method);
// RVA 0xbcca8

undefined4 LightFist::GetWeaponType(void)

{
  return 10;
}



// System_String_o* LightFist__GetAnimationSuffix (LightFist_o* __this, const MethodInfo* method);
// RVA 0xbccac

undefined4 LightFist::GetAnimationSuffix(void)

{
  undefined4 uVar1;
  
  if (cRam0141ca48 == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d06c;
  }
  uVar1 = func_0x00e8f1d0(0x16b);
  *(undefined4 *)PTR_DAT_0127d06c = uVar1;
  cRam0141ca48 = 1;
  return uVar1;
}



// System_String_o* LightFist__GetAnimationSuffixAlter (LightFist_o* __this, const MethodInfo* method);
// RVA 0xbccec

undefined4 LightFist::GetAnimationSuffixAlter(void)

{
  undefined4 uVar1;
  
  if (cRam0141ca4c == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d06c;
  }
  uVar1 = func_0x00e8f1d0(0x16b);
  *(undefined4 *)PTR_DAT_0127d06c = uVar1;
  cRam0141ca4c = 1;
  return uVar1;
}



// bool LightFist__IsTypeOfLoopShootingWeapon (LightFist_o* __this, const MethodInfo* method);
// RVA 0xbcd2c

undefined4 LightFist::IsTypeOfLoopShootingWeapon(void)

{
  return 0;
}



// int32_t LightFist__get_BulletCount (LightFist_o* __this, const MethodInfo* method);
// RVA 0xbcd30

undefined4 LightFist::get_BulletCount(void)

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
  return **(undefined4 **)(iVar1 + 0x50);
}



// void LightFist__set_BulletCount (LightFist_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xbcd74

void LightFist::set_BulletCount(undefined4 param_1,undefined4 param_2)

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
  **(undefined4 **)(iVar1 + 0x50) = param_2;
  return;
}



// void LightFist__Init (LightFist_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xbcdbc

int * LightFist::Init(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  int iVar8;
  int ****ppppiVar9;
  int iVar10;
  int extraout_r2;
  int extraout_r3;
  uint uVar11;
  uint uVar12;
  undefined *puVar13;
  int *unaff_r8;
  undefined *unaff_r10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uStack_318;
  undefined4 *puStack_314;
  int *piStack_310;
  undefined *puStack_30c;
  int iStack_308;
  int iStack_304;
  uint uStack_300;
  int iStack_2fc;
  int ******ppppppiStack_2f8;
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
  uint uStack_290;
  undefined *puStack_27c;
  int iStack_278;
  int ******ppppppiStack_274;
  int iStack_270;
  undefined1 *puStack_26c;
  undefined8 uStack_260;
  int ******ppppppiStack_204;
  undefined4 uStack_200;
  int *piStack_1fc;
  undefined *puStack_1f8;
  int *piStack_1f4;
  int *piStack_1f0;
  undefined *puStack_1ec;
  uint uStack_1e8;
  undefined4 uStack_1e4;
  undefined *puStack_1e0;
  int *piStack_1dc;
  int *piStack_1d8;
  int *piStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  int *piStack_1c8;
  undefined *puStack_1c4;
  int *piStack_1c0;
  int *piStack_1bc;
  undefined *puStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  int *piStack_1ac;
  undefined *puStack_1a8;
  int *piStack_1a4;
  int *piStack_1a0;
  undefined8 uStack_19c;
  undefined4 uStack_194;
  undefined *puStack_190;
  int *piStack_18c;
  int *piStack_188;
  undefined8 uStack_184;
  undefined4 uStack_17c;
  undefined8 uStack_178;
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
  undefined8 uStack_13c;
  undefined4 uStack_134;
  undefined *puStack_130;
  int *piStack_12c;
  int *piStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  int *piStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int *piStack_110;
  undefined1 auStack_10c [4];
  undefined4 uStack_108;
  undefined4 auStack_104 [2];
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined8 uStack_e4;
  undefined4 uStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  int *piStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int *piStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  int *piStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  int *piStack_a0;
  undefined *puStack_9c;
  int *piStack_98;
  undefined4 uStack_94;
  undefined4 *puStack_90;
  undefined8 uStack_8c;
  int *****pppppiStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  int iStack_5c;
  int ****ppppiStack_58;
  int iStack_54;
  int ****ppppiStack_50;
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
  
  puVar13 = (undefined *)0x141ca58;
  if (cRam0141ca58 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar2;
    cRam0141ca58 = '\x01';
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
        puVar13 = (undefined *)0x0;
        uVar2 = UnityEngine.Component::get_camera(iVar3,0);
        *(undefined4 *)(param_1 + 0x18) = uVar2;
        if (*(int *)(param_1 + 0x20) != 0) {
          uVar2 = ThirdPersonStandardCameraScript::get_CameraTransform(*(int *)(param_1 + 0x20),0);
          *(undefined4 *)(param_1 + 0x1c) = uVar2;
          *(int *)(param_1 + 0x40) = param_2;
          *(undefined4 *)(param_1 + 0x58) = 0;
          if (param_2 != 0) {
            param_2 = Player::GetTransform(param_2,0);
            puVar13 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (param_2 != 0) {
              uVar2 = UnityEngine.Transform::Find
                                (param_2,**(undefined4 **)(*(int *)puVar13 + 0x50),0);
              *(undefined4 *)(param_1 + 0x30) = uVar2;
              Weapon::CreateGun(param_1,0);
              if ((*(int *)(param_1 + 0x28) != 0) &&
                 (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x28),0),
                 iVar3 != 0)) {
                UnityEngine.Transform::set_parent(iVar3,*(undefined4 *)(param_1 + 0x30),0);
                if (*(int *)(param_1 + 0x28) != 0) {
                  uVar2 = UnityEngine.GameObject::get_audio(*(int *)(param_1 + 0x28),0);
                  *(undefined4 *)(param_1 + 0x34) = uVar2;
                  UnityEngine.Object::op_Equality(0,uVar2,0,0);
                  func_0x00e97d5c(&iStack_1c,0x1c,param_1);
                  (*(code *)*puStack_18)(iStack_1c);
                  uVar2 = WeaponResourceConfig::GetWeaponGunFire
                                    (0,*(undefined4 *)(param_1 + 0x28),
                                     *(undefined4 *)(param_1 + 0x50),0);
                  *(undefined4 *)(param_1 + 0x24) = uVar2;
                  piVar4 = (int *)Weapon::SetWeaponShootSpeed(param_1,0x3fb33333,0);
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
  uStack_20 = 0xc0f43;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  Weapon::DamageBoothByArmor(iVar3,0);
  if (*(int *)(iVar3 + 0x40) != 0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(iVar3 + 0x80));
    iVar5 = Player::GetSkills(*(int *)(iVar3 + 0x40),0);
    if (iVar5 != 0) {
      piVar4 = (int *)PlayerSkill::GetSkill(iVar5,0x17,0);
      uVar14 = FloatVectorAdd(CONCAT44(piVar4,piVar4),0x3f8000003f800000,2);
      uVar14 = FloatVectorMult(unaff_d8,uVar14,2,0x20);
      *(int *)(iVar3 + 0x80) = (int)uVar14;
      return piVar4;
    }
  }
  uVar14 = func_0x00e899f0();
  ppppiVar9 = (int ****)((ulonglong)uVar14 >> 0x20);
  uStack_34 = 0xc0f8f;
  uStack_44 = unaff_d8;
  iStack_3c = iVar3;
  ppiStack_38 = &piStack_24;
  uVar2 = Weapon::GetDamageAfterBoothByArmor((int)uVar14,ppppiVar9,0);
  if (ppppiVar9 != (int ****)0x0) {
    uVar6 = PlayerSkill::GetSkill(ppppiVar9,0x17,0);
    uVar14 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0x3f8000003f800000,2);
    uVar14 = FloatVectorMult(CONCAT44(uVar2,uVar2),uVar14,2,0x20);
    return (int *)uVar14;
  }
  iVar3 = func_0x00e899f0();
  uStack_48 = 0xc0fcf;
  ppppiStack_50 = ppppiVar9;
  pppiStack_4c = &ppiStack_38;
  if ((((*(int *)(iVar3 + 0x28) != 0) &&
       (iVar5 = UnityEngine.GameObject::get_transform(*(int *)(iVar3 + 0x28),0), iVar5 != 0)) &&
      (iVar5 = UnityEngine.Transform::GetChild(iVar5,0,0), iVar5 != 0)) &&
     ((iVar5 = UnityEngine.Transform::GetChild(iVar5,0,0), iVar5 != 0 &&
      (iVar5 = UnityEngine.Component::get_renderer(iVar5,0), iVar5 != 0)))) {
    UnityEngine.Renderer::set_enabled(iVar5,1,0);
    if ((((*(int *)(iVar3 + 0x28) != 0) &&
         ((iVar5 = UnityEngine.GameObject::get_transform(*(int *)(iVar3 + 0x28),0), iVar5 != 0 &&
          (iVar5 = UnityEngine.Transform::GetChild(iVar5,0,0), iVar5 != 0)))) &&
        (iVar5 = UnityEngine.Transform::GetChild(iVar5,1,0), iVar5 != 0)) &&
       (iVar5 = UnityEngine.Component::get_renderer(iVar5,0), iVar5 != 0)) {
      UnityEngine.Renderer::set_enabled(iVar5,1,0);
      if ((((*(int *)(iVar3 + 0x28) != 0) &&
           (iVar5 = UnityEngine.GameObject::get_transform(*(int *)(iVar3 + 0x28),0), iVar5 != 0)) &&
          (iVar5 = UnityEngine.Transform::GetChild(iVar5,1,0), iVar5 != 0)) &&
         (iVar5 = UnityEngine.Component::get_renderer(iVar5,0), iVar5 != 0)) {
        ppppiStack_58 = ppppiStack_50;
        ppppiStack_50 = (int ****)puVar13;
        iStack_54 = param_2;
        if (pcRam0142435c == (code *)0x0) {
          pcRam0142435c =
               (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        piVar4 = (int *)(*pcRam0142435c)(iVar5,1);
        return piVar4;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  iStack_54 = 0xc1071;
  iStack_5c = iVar3;
  ppppiStack_58 = &pppiStack_4c;
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x28),0,0);
  if (iVar3 != 1) {
LAB_000c111a:
    func_0x00e97d5c(&uStack_64,5,iVar5);
    piVar4 = (int *)(*(code *)*puStack_60)(uStack_64);
    return piVar4;
  }
  if (((*(int *)(iVar5 + 0x28) != 0) &&
      (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(iVar5 + 0x28),0), iVar3 != 0)) &&
     ((iVar3 = UnityEngine.Transform::GetChild(iVar3,0,0), iVar3 != 0 &&
      ((iVar3 = UnityEngine.Transform::GetChild(iVar3,0,0), iVar3 != 0 &&
       (iVar3 = UnityEngine.Component::get_renderer(iVar3,0), iVar3 != 0)))))) {
    UnityEngine.Renderer::set_enabled(iVar3,0,0);
    if ((*(int *)(iVar5 + 0x28) != 0) &&
       ((((iVar3 = UnityEngine.GameObject::get_transform(*(int *)(iVar5 + 0x28),0), iVar3 != 0 &&
          (iVar3 = UnityEngine.Transform::GetChild(iVar3,0,0), iVar3 != 0)) &&
         (iVar3 = UnityEngine.Transform::GetChild(iVar3,1,0), iVar3 != 0)) &&
        (iVar3 = UnityEngine.Component::get_renderer(iVar3,0), iVar3 != 0)))) {
      UnityEngine.Renderer::set_enabled(iVar3,0,0);
      if (((*(int *)(iVar5 + 0x28) != 0) &&
          (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(iVar5 + 0x28),0), iVar3 != 0)) &&
         ((iVar3 = UnityEngine.Transform::GetChild(iVar3,1,0), iVar3 != 0 &&
          (iVar3 = UnityEngine.Component::get_renderer(iVar3,0), iVar3 != 0)))) {
        UnityEngine.Renderer::set_enabled(iVar3,0,0);
        goto LAB_000c111a;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_68 = 0xc1135;
  uStack_8c = unaff_d8;
  pppppiStack_6c = &ppppiStack_58;
  if (cRam0141ca5c == '\0') {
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
    uVar2 = func_0x00e8f1d0(0x623);
    *(undefined4 *)PTR_DAT_0127d4e0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x465);
    cRam0141ca5c = '\x01';
    *(undefined4 *)PTR_DAT_0127d3e4 = uVar2;
  }
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piStack_d0 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_cc = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  piStack_98 = (int *)0x0;
  uStack_c8 = 0;
  uStack_e4 = 0;
  uStack_f0 = 0;
  puStack_9c = (undefined *)0x0;
  iStack_d8 = 0;
  uStack_dc = 0;
  uStack_e8 = 0;
  uStack_c4 = uStack_d4;
  piStack_c0 = piStack_d0;
  piStack_bc = piStack_cc;
  uStack_b8 = uStack_d4;
  piStack_b4 = piStack_d0;
  piStack_b0 = piStack_cc;
  uStack_a8 = uStack_d4;
  piStack_a4 = piStack_d0;
  piStack_a0 = piStack_cc;
  if (*(int *)(iVar3 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_94,4);
    piVar4 = (int *)(*(code *)*puStack_90)(uStack_94);
    if (piVar4 != (int *)0x1) {
      return piVar4;
    }
    if ((*(int *)(iVar3 + 0x40) != 0) &&
       (iVar5 = Player::GetSkills(*(int *)(iVar3 + 0x40),0), iVar5 != 0)) {
      fVar7 = (float)PlayerSkill::GetSkill(iVar5,0x1b,0);
      puVar13 = PTR_DAT_0127c980;
      iVar5 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar13;
      }
      iVar10 = *(int *)(iVar5 + 0x50);
      if (fVar7 <= 0.0) {
        piVar4 = (int *)(iVar10 + 8);
      }
      else {
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)(*(int *)puVar13 + 0x50);
        }
        piVar4 = (int *)(iVar10 + 0x38);
      }
      if (*(char *)(iVar3 + 8) != '\0') {
        return piVar4;
      }
      unaff_r8 = (int *)*piVar4;
      iVar5 = *(int *)(iVar3 + 0x40);
      func_0x00e97d5c(&uStack_94,8,iVar3);
      uVar2 = (*(code *)*puStack_90)(uStack_94);
      unaff_r10 = PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = System.String::Concat(0,unaff_r8,uVar2,0);
      if (iVar5 != 0) {
        iVar5 = Player::AnimationPlayed(iVar5,uVar2,0x3f000000,0);
        if (iVar5 == 0) {
          iVar5 = *(int *)puVar13;
          iVar10 = *(int *)(iVar3 + 0x40);
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar13;
          }
          uVar6 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc);
          func_0x00e97d5c(&uStack_94,8,iVar3);
          uVar2 = (*(code *)*puStack_90)(uStack_94);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar2 = System.String::Concat(0,uVar6,uVar2,0);
          if (iVar10 == 0) goto LAB_000c196c;
          piVar4 = (int *)Player::AnimationPlayed(iVar10,uVar2,0x3f000000,0);
          if (piVar4 != (int *)0x1) {
            return piVar4;
          }
        }
        iVar5 = AudioManager::GetInstance(0,0);
        if (((*(int *)(iVar3 + 0x40) != 0) &&
            (iVar10 = Player::GetTransform(*(int *)(iVar3 + 0x40),0), iVar10 != 0)) &&
           (UnityEngine.Transform::get_position(&uStack_fc,iVar10,0), iVar5 != 0)) {
          piStack_1fc = piStack_f4;
          puStack_1f8 = (undefined *)0x0;
          AudioManager::PlaySoundAt(iVar5,*(undefined4 *)PTR_DAT_0127d4e0,uStack_fc,uStack_f8);
          unaff_r10 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = GameApp::GetInstance(0,0);
          unaff_r8 = piStack_f4;
          if ((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0)) {
            UserState::UseEnegy(iVar5,*(undefined4 *)(iVar3 + 0xa4),0);
            if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
              uStack_ac = 0;
            }
            else {
              _memset(&uStack_ac,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
            }
            if (*(int *)(iVar3 + 0x20) != 0) {
              iVar5 = *(int *)(iVar3 + 0x18);
              ThirdPersonStandardCameraScript::get_ReticlePosition
                        (auStack_104,*(int *)(iVar3 + 0x20),0);
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_104[0]);
              uVar2 = UnityEngine.Screen::get_height(0,0);
              if (*(int *)(iVar3 + 0x20) != 0) {
                ThirdPersonStandardCameraScript::get_ReticlePosition
                          (auStack_10c,*(int *)(iVar3 + 0x20),0);
                uVar14 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
                uStack_114 = 0;
                uStack_118 = 0;
                uVar14 = FloatVectorSub(uVar14,CONCAT44(extraout_s1,uStack_108),2,0x20);
                piStack_110 = (int *)0x0;
                piStack_1fc = (int *)0x0;
                UnityEngine.Vector3::_ctor(&uStack_118,auStack_104[0],(int)uVar14,0x42480000);
                if (iVar5 != 0) {
                  unaff_r8 = (int *)0x0;
                  piStack_1fc = piStack_110;
                  puStack_1f8 = (undefined *)0x0;
                  UnityEngine.Camera::ScreenToWorldPoint(&uStack_124,iVar5,uStack_118,uStack_114);
                  if (*(int *)(iVar3 + 0x1c) != 0) {
                    piStack_1dc = (int *)unaff_r10;
                    UnityEngine.Transform::get_position(&puStack_130,*(int *)(iVar3 + 0x1c),0);
                    piStack_1fc = piStack_11c;
                    puStack_1f8 = puStack_130;
                    piStack_1f4 = piStack_12c;
                    piStack_1f0 = piStack_128;
                    puStack_1ec = (undefined *)0x0;
                    UnityEngine.Vector3::op_Subtraction(&uStack_13c,0,uStack_124,uStack_120);
                    uStack_dc = uStack_134;
                    uStack_e4 = uStack_13c;
                    UnityEngine.Vector3::get_normalized(&uStack_148,&uStack_e4,0);
                    if (*(int *)(iVar3 + 0x1c) != 0) {
                      UnityEngine.Transform::get_position(&uStack_154,*(int *)(iVar3 + 0x1c),0);
                      piStack_1fc = (int *)uStack_140;
                      puStack_1f8 = (undefined *)0x3fe66666;
                      piStack_1f4 = (int *)0x0;
                      UnityEngine.Vector3::op_Multiply(&uStack_160,0,uStack_148,uStack_144);
                      piStack_1fc = (int *)uStack_14c;
                      puStack_1f8 = (undefined *)uStack_160;
                      piStack_1f4 = (int *)uStack_15c;
                      piStack_1f0 = (int *)uStack_158;
                      puStack_1ec = (undefined *)0x0;
                      UnityEngine.Vector3::op_Addition(&uStack_16c,0,uStack_154,uStack_150);
                      piStack_1fc = (int *)uStack_148;
                      puStack_1f8 = (undefined *)uStack_144;
                      piStack_1f4 = (int *)uStack_140;
                      piStack_1f0 = (int *)0x0;
                      UnityEngine.Ray::_ctor(&uStack_ac,uStack_16c,uStack_168,uStack_164);
                      unaff_r8 = piStack_98;
                      unaff_r10 = puStack_9c;
                      uVar6 = uStack_a8;
                      uVar2 = uStack_ac;
                      puVar13 = PTR_DAT_0127cc1c;
                      iVar5 = *(int *)PTR_DAT_0127cc1c;
                      piStack_1d4 = piStack_a4;
                      piStack_1d8 = piStack_a0;
                      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                        func_0x00e97f1c(iVar5,0,uStack_a8);
                        iVar5 = *(int *)puVar13;
                      }
                      iVar5 = *(int *)(iVar5 + 0x50);
                      puStack_1ec = (undefined *)0x447a0000;
                      piStack_1f0 = &iStack_d8;
                      piStack_1f4 = unaff_r8;
                      puStack_1f8 = unaff_r10;
                      piStack_1fc = piStack_1d8;
                      uStack_1e4 = 0;
                      uStack_1e8 = 1 << (*(uint *)(iVar5 + 0x24) & 0x1f) |
                                   1 << (*(uint *)(iVar5 + 8) & 0x1f) |
                                   1 << (*(uint *)(iVar5 + 0xc) & 0x1f) |
                                   1 << (*(uint *)(iVar5 + 4) & 0x1f) |
                                   1 << (*(uint *)(iVar5 + 0x10) & 0x1f) |
                                   1 << (*(uint *)(iVar5 + 0x40) & 0x1f);
                      iVar5 = UnityEngine.Physics::Raycast(0,uVar2,uVar6,piStack_1d4);
                      if (iVar5 == 1) {
                        UnityEngine.RaycastHit::get_point(&uStack_178,&iStack_d8,0);
                      }
                      else {
                        if (*(int *)(iVar3 + 0x1c) == 0) goto LAB_000c196c;
                        piStack_1fc = (int *)0x447a0000;
                        puStack_1f8 = (undefined *)0x0;
                        UnityEngine.Transform::TransformPoint
                                  (&uStack_184,*(int *)(iVar3 + 0x1c),0,0);
                        uStack_170 = uStack_17c;
                        uStack_178 = uStack_184;
                      }
                      *(undefined4 *)(iVar3 + 0x4c) = uStack_170;
                      *(undefined8 *)(iVar3 + 0x44) = uStack_178;
                      if (*(int *)(iVar3 + 0x24) != 0) {
                        uVar2 = *(undefined4 *)(iVar3 + 0x44);
                        uVar6 = *(undefined4 *)(iVar3 + 0x48);
                        piVar4 = *(int **)(iVar3 + 0x4c);
                        UnityEngine.Transform::get_position(&puStack_190,*(int *)(iVar3 + 0x24),0);
                        puStack_1f8 = puStack_190;
                        piStack_1f4 = piStack_18c;
                        piStack_1f0 = piStack_188;
                        puStack_1ec = (undefined *)0x0;
                        piStack_1fc = piVar4;
                        UnityEngine.Vector3::op_Subtraction(&uStack_19c,0,uVar2,uVar6);
                        uStack_e8 = uStack_194;
                        uStack_f0 = uStack_19c;
                        UnityEngine.Vector3::get_normalized(&puStack_1a8,&uStack_f0,0);
                        piVar4 = (int *)UnityEngine.Resources::Load
                                                  (0,*(undefined4 *)PTR_DAT_0127d3e4,0);
                        unaff_r8 = (int *)0x0;
                        if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
                          unaff_r8 = piVar4;
                        }
                        if (*(int *)(iVar3 + 0x24) != 0) {
                          unaff_r10 = (undefined *)0x0;
                          UnityEngine.Transform::get_position(&uStack_1b4,*(int *)(iVar3 + 0x24),0);
                          piStack_1fc = piStack_1a0;
                          puStack_1f8 = (undefined *)0x0;
                          piStack_1d8 = piStack_1a0;
                          puStack_1e0 = puStack_1a8;
                          piStack_1d4 = piStack_1a4;
                          UnityEngine.Quaternion::LookRotation
                                    (&puStack_1c4,0,puStack_1a8,piStack_1a4);
                          piStack_1fc = piStack_1ac;
                          puStack_1f8 = puStack_1c4;
                          piStack_1f4 = piStack_1c0;
                          piStack_1f0 = piStack_1bc;
                          puStack_1ec = puStack_1b8;
                          uStack_1e8 = 0;
                          piVar4 = (int *)UnityEngine.Object::Instantiate
                                                    (0,unaff_r8,uStack_1b4,uStack_1b0);
                          if (((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) &&
                             (piVar4 != (int *)0x0)) {
                            iVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                              (piVar4,*(undefined4 *)PTR_DAT_0127d25c);
                            piVar4 = piStack_1dc;
                            puVar13 = puStack_1e0;
                            if (iVar5 != 0) {
                              *(undefined **)(iVar5 + 0x48) = puStack_1e0;
                              *(int **)(iVar5 + 0x4c) = piStack_1d4;
                              *(int **)(iVar5 + 0x50) = piStack_1d8;
                              *(undefined4 *)(iVar5 + 0x5c) = *(undefined4 *)(iVar3 + 0x104);
                              *(undefined4 *)(iVar5 + 0x58) = *(undefined4 *)(iVar3 + 0x5c);
                              *(undefined4 *)(iVar5 + 0x54) = *(undefined4 *)(iVar3 + 0x58);
                              *(undefined4 *)(iVar5 + 0x6c) = 0x41000000;
                              uVar14 = FPToFixed(CONCAT44(extraout_s1_00,
                                                          *(undefined4 *)(iVar3 + 0x80)),0,0,3,0x20)
                              ;
                              *(int *)(iVar5 + 0x70) = (int)uVar14;
                              *(undefined4 *)(iVar5 + 0x44) = 10;
                              uVar14 = *(undefined8 *)(iVar3 + 0x44);
                              *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(iVar3 + 0x4c);
                              *(undefined8 *)(iVar5 + 0x24) = uVar14;
                              if (((*(byte *)(*piStack_1dc + 0xad) & 1) != 0) &&
                                 (*(int *)(*piStack_1dc + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              iVar10 = GameApp::GetInstance(0,0);
                              if ((iVar10 != 0) &&
                                 (iVar10 = GameApp::GetUserState(iVar10,0), iVar10 != 0)) {
                                uVar1 = UserState::GetWeaponBagIndex(iVar10,iVar3,0);
                                *(undefined1 *)(iVar5 + 0x75) = uVar1;
                                iVar10 = GameApp::GetInstance(0,0);
                                if ((iVar10 != 0) &&
                                   (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 != 0)) {
                                  iVar10 = GameMode::IsVSMode(iVar10,0);
                                  if (iVar10 == 1) {
                                    iVar10 = GetAimPlayer(iVar3);
                                    *(int *)(iVar5 + 0x3c) = iVar10;
                                    if (iVar10 == 0) goto LAB_000c18a6;
                                    unaff_r10 = (undefined *)Player::GetUserID(iVar10,0);
                                  }
                                  else {
                                    iVar10 = GetAimEnemy(iVar3);
                                    *(int *)(iVar5 + 0x38) = iVar10;
                                    if (iVar10 == 0) {
LAB_000c18a6:
                                      unaff_r10 = (undefined *)0xffffffff;
                                    }
                                    else {
                                      unaff_r10 = (undefined *)Enemy::get_EnemyID(iVar10,0);
                                    }
                                  }
                                  iVar5 = *piVar4;
                                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar5 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  iVar5 = GameApp::GetInstance(0,0);
                                  if ((iVar5 != 0) &&
                                     (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
                                    iVar5 = GameMode::IsMultiPlayer(iVar5,0);
                                    if (iVar5 != 1) {
LAB_000c195a:
                                      *(undefined1 *)(iVar3 + 8) = 1;
                                      return (int *)0x1;
                                    }
                                    if (*(int *)(iVar3 + 0x24) != 0) {
                                      unaff_r8 = (int *)0x0;
                                      UnityEngine.Transform::get_position
                                                (&uStack_1d0,*(int *)(iVar3 + 0x24),0);
                                      uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                      piStack_1fc = piStack_1c8;
                                      puStack_1f8 = puVar13;
                                      piStack_1f4 = piStack_1d4;
                                      piStack_1f0 = piStack_1d8;
                                      uStack_1e8 = 0;
                                      puStack_1ec = unaff_r10;
                                      PlayerFireRocketRequest::_ctor(uVar2,10,uStack_1d0,uStack_1cc)
                                      ;
                                      iVar5 = *piVar4;
                                      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar5 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      iVar5 = GameApp::GetInstance(0,0);
                                      if ((iVar5 != 0) &&
                                         (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 != 0))
                                      {
                                        NetworkManager::SendRequest(iVar5,uVar2,0);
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
LAB_000c196c:
  iVar10 = func_0x00e899f0();
  uStack_200 = 0xc1971;
  puStack_26c = auStack_2f0;
  iVar5 = 0x141ca64;
  iStack_278 = iRam000c1cec + 0xc19a8;
  uVar12 = (uint)bRam0141ca64;
  puStack_27c = PTR____gxx_personality_sj0_0127c070;
  iStack_270 = (uRam000c1cf0 | 1) + 0xc19c0;
  ppppppiStack_274 = (int ******)&ppppppiStack_204;
  uStack_260 = unaff_d8;
  ppppppiStack_204 = &pppppiStack_6c;
  __Unwind_SjLj_Register(auStack_294);
  if (uVar12 == 0) {
    uVar12 = 0xffffffff;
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
    uStack_290 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x624);
    *(undefined4 *)PTR_DAT_0127d4e4 = uVar2;
    bRam0141ca64 = 1;
  }
  uStack_2b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2a0 = 0;
  uStack_2a4 = 0;
  uStack_2b4 = 0;
  if (*(int *)(iVar10 + 0x3c) == 0) {
    uStack_290 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_290 = 0xffffffff;
    iStack_2e8 = iVar10;
    iVar8 = GameWorld::GetRemotePlayers(*(int *)(iVar10 + 0x3c),0);
    uStack_290 = 0xffffffff;
    uVar12 = UnityEngine.Screen::get_width(0,0);
    uStack_290 = 0xffffffff;
    uVar2 = UnityEngine.Screen::get_height(0,0);
    uVar14 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
    uStack_290 = 0xffffffff;
    uVar15 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
    uVar14 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
    uVar15 = FloatVectorMult(uVar15,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor(&uStack_2a4,(int)uVar14,(int)uVar15,0);
    iVar5 = 0;
    iVar10 = -1;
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
LAB_000c1b3e:
      do {
        do {
          uStack_290 = 9;
          iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_2b4,*puStack_2dc);
          if (iVar5 != 1) {
            piStack_2d8 = (int *)0x0;
            goto LAB_000c1c1a;
          }
          uStack_290 = 10;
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
          if (iVar5 != 0) goto LAB_000c1b3e;
        }
      } while (*(char *)((int)piStack_2d8 + 0xf5) == '\0');
      uStack_290 = 8;
      UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127d4e4,0);
LAB_000c1c1a:
      unaff_r8 = (int *)0x0;
      iVar5 = 1;
      uVar12 = 0xffffffff;
      uStack_2d4 = uStack_2b4;
      uStack_2d0 = uStack_2b0;
      uStack_2cc = uStack_2ac;
      uStack_2c8 = uStack_2a8;
      uStack_290 = 0xffffffff;
      iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar8 != 0) {
        uStack_290 = 0xffffffff;
        func_0x00e97d9c(&uStack_29c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_290 = 0xffffffff;
        (*(code *)*puStack_298)(uStack_29c);
        __Unwind_SjLj_Unregister(auStack_294);
        return piStack_2d8;
      }
      goto LAB_000c1cce;
    }
  }
  uStack_290 = iVar10;
  func_0x00e899f0();
LAB_000c1cce:
  uStack_290 = uVar12;
  func_0x00e899f0();
  uStack_290 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_290 = 0xffffffff;
  iVar8 = __Unwind_SjLj_Resume();
  *(char *)(extraout_r2 + 6) = (char)iVar8;
  uStack_2f4 = 0xc1ceb;
  piStack_310 = unaff_r8;
  puStack_30c = unaff_r10;
  iStack_308 = iVar3;
  iStack_304 = iVar5;
  uStack_300 = uVar12;
  iStack_2fc = iVar10;
  ppppppiStack_2f8 = (int ******)&ppppppiStack_204;
  if (cRam0141ca60 == '\0') {
    uVar2 = func_0x00e8e7f8(8,extraout_r3 << 4,iVar5 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar2;
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141ca60 = '\x01';
  }
  if ((*(int *)(iVar8 + 0x3c) != 0) &&
     (iVar3 = GameWorld::GetEnemies(*(int *)(iVar8 + 0x3c),0), iVar3 != 0)) {
    func_0x00e97d5c(&uStack_318,0x17,iVar3);
    uVar2 = (*(code *)*puStack_314)(uStack_318);
    uVar6 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar6);
    iVar5 = func_0x00e860a0(uVar6,uVar2);
    func_0x00e97d5c(&uStack_318,0x1c,iVar3);
    iVar10 = (*(code *)*puStack_314)(uStack_318);
    if (iVar10 != 0) {
      func_0x00e97d9c(&uStack_318,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStack_314)(uStack_318,iVar5,0);
      puVar13 = PTR_DAT_0127cac4;
      if (iVar5 != 0) {
        uVar12 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar12) {
            return (int *)0x0;
          }
          if (*(uint *)(iVar5 + 0xc) <= uVar12) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar2 = *(undefined4 *)(iVar5 + 0x10 + uVar12 * 4);
          func_0x00e97d5c(&uStack_318,0x1e,iVar3);
          piVar4 = (int *)(*(code *)*puStack_314)(uStack_318,uVar2);
          if (piVar4 == (int *)0x0) break;
          uVar11 = (uint)*(byte *)(*(int *)puVar13 + 0xa8);
          if (((*(byte *)(*piVar4 + 0xa8) < uVar11) ||
              (*(int *)(*(int *)(*piVar4 + 0x58) + uVar11 * 4 + -4) != *(int *)puVar13)) ||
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
  uVar2 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar3 + 0xc) = uVar2;
  piVar4 = (int *)Weapon::SetLastAttackTimeShared(iVar3,0);
  *(undefined1 *)(iVar3 + 8) = 0;
  return piVar4;
}



// void LightFist__DamageBoothByArmor (LightFist_o* __this, const MethodInfo* method);
// RVA 0xbcf44

int * LightFist::DamageBoothByArmor(int param_1)

{
  undefined *puVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  float fVar8;
  int iVar9;
  int ***pppiVar10;
  int iVar11;
  int extraout_r2;
  int extraout_r3;
  uint uVar12;
  uint uVar13;
  int *unaff_r8;
  undefined *unaff_r10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uStack_2f8;
  undefined4 *puStack_2f4;
  int *piStack_2f0;
  undefined *puStack_2ec;
  int iStack_2e8;
  int iStack_2e4;
  uint uStack_2e0;
  int iStack_2dc;
  int ******ppppppiStack_2d8;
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
  uint uStack_270;
  undefined *puStack_25c;
  int iStack_258;
  int ******ppppppiStack_254;
  int iStack_250;
  undefined1 *puStack_24c;
  undefined8 uStack_240;
  int *****pppppiStack_1e8;
  undefined4 uStack_1e4;
  int *piStack_1e0;
  undefined *puStack_1dc;
  int *piStack_1d8;
  int *piStack_1d4;
  undefined *puStack_1d0;
  uint uStack_1cc;
  undefined4 uStack_1c8;
  undefined *puStack_1c4;
  int *piStack_1c0;
  int *piStack_1bc;
  int *piStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  int *piStack_1ac;
  undefined *puStack_1a8;
  int *piStack_1a4;
  int *piStack_1a0;
  undefined *puStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  int *piStack_190;
  undefined *puStack_18c;
  int *piStack_188;
  int *piStack_184;
  undefined8 uStack_180;
  undefined4 uStack_178;
  undefined *puStack_174;
  int *piStack_170;
  int *piStack_16c;
  undefined8 uStack_168;
  undefined4 uStack_160;
  undefined8 uStack_15c;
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
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined *puStack_114;
  int *piStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  int *piStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined1 auStack_f0 [4];
  undefined4 uStack_ec;
  undefined4 auStack_e8 [2];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int *piStack_d8;
  undefined8 uStack_d4;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  int *piStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  int *piStack_a0;
  undefined4 uStack_9c;
  int *piStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int *piStack_88;
  int *piStack_84;
  undefined *puStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined8 uStack_70;
  int ****ppppiStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  int ***pppiStack_3c;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  int iStack_20;
  int *piStack_1c;
  int iStack_18;
  
  Weapon::DamageBoothByArmor(param_1,0);
  if (*(int *)(param_1 + 0x40) != 0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(param_1 + 0x80));
    iVar3 = Player::GetSkills(*(int *)(param_1 + 0x40),0);
    if (iVar3 != 0) {
      piVar4 = (int *)PlayerSkill::GetSkill(iVar3,0x17,0);
      uVar14 = FloatVectorAdd(CONCAT44(piVar4,piVar4),0x3f8000003f800000,2);
      uVar14 = FloatVectorMult(unaff_d8,uVar14,2,0x20);
      *(int *)(param_1 + 0x80) = (int)uVar14;
      return piVar4;
    }
  }
  uVar14 = func_0x00e899f0();
  pppiVar10 = (int ***)((ulonglong)uVar14 >> 0x20);
  iStack_18 = 0xc0f8f;
  uStack_28 = unaff_d8;
  iStack_20 = param_1;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  uVar5 = Weapon::GetDamageAfterBoothByArmor((int)uVar14,pppiVar10,0);
  if (pppiVar10 != (int ***)0x0) {
    uVar6 = PlayerSkill::GetSkill(pppiVar10,0x17,0);
    uVar14 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0x3f8000003f800000,2);
    uVar14 = FloatVectorMult(CONCAT44(uVar5,uVar5),uVar14,2,0x20);
    return (int *)uVar14;
  }
  iVar3 = func_0x00e899f0();
  uStack_2c = 0xc0fcf;
  ppiStack_30 = &piStack_1c;
  if ((((*(int *)(iVar3 + 0x28) != 0) &&
       (iVar7 = UnityEngine.GameObject::get_transform(*(int *)(iVar3 + 0x28),0), iVar7 != 0)) &&
      (iVar7 = UnityEngine.Transform::GetChild(iVar7,0,0), iVar7 != 0)) &&
     ((iVar7 = UnityEngine.Transform::GetChild(iVar7,0,0), iVar7 != 0 &&
      (iVar7 = UnityEngine.Component::get_renderer(iVar7,0), iVar7 != 0)))) {
    UnityEngine.Renderer::set_enabled(iVar7,1,0);
    if ((((*(int *)(iVar3 + 0x28) != 0) &&
         ((iVar7 = UnityEngine.GameObject::get_transform(*(int *)(iVar3 + 0x28),0), iVar7 != 0 &&
          (iVar7 = UnityEngine.Transform::GetChild(iVar7,0,0), iVar7 != 0)))) &&
        (iVar7 = UnityEngine.Transform::GetChild(iVar7,1,0), iVar7 != 0)) &&
       (iVar7 = UnityEngine.Component::get_renderer(iVar7,0), iVar7 != 0)) {
      UnityEngine.Renderer::set_enabled(iVar7,1,0);
      if ((((*(int *)(iVar3 + 0x28) != 0) &&
           (iVar7 = UnityEngine.GameObject::get_transform(*(int *)(iVar3 + 0x28),0), iVar7 != 0)) &&
          (iVar7 = UnityEngine.Transform::GetChild(iVar7,1,0), iVar7 != 0)) &&
         (iVar7 = UnityEngine.Component::get_renderer(iVar7,0), iVar7 != 0)) {
        pppiStack_3c = pppiVar10;
        if (pcRam0142435c == (code *)0x0) {
          pcRam0142435c =
               (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        piVar4 = (int *)(*pcRam0142435c)(iVar7,1);
        return piVar4;
      }
    }
  }
  iVar7 = func_0x00e899f0();
  iStack_40 = iVar3;
  pppiStack_3c = &ppiStack_30;
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 0x28),0,0);
  if (iVar3 != 1) {
LAB_000c111a:
    func_0x00e97d5c(&uStack_48,5,iVar7);
    piVar4 = (int *)(*(code *)*puStack_44)(uStack_48);
    return piVar4;
  }
  if (((*(int *)(iVar7 + 0x28) != 0) &&
      (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(iVar7 + 0x28),0), iVar3 != 0)) &&
     ((iVar3 = UnityEngine.Transform::GetChild(iVar3,0,0), iVar3 != 0 &&
      ((iVar3 = UnityEngine.Transform::GetChild(iVar3,0,0), iVar3 != 0 &&
       (iVar3 = UnityEngine.Component::get_renderer(iVar3,0), iVar3 != 0)))))) {
    UnityEngine.Renderer::set_enabled(iVar3,0,0);
    if ((*(int *)(iVar7 + 0x28) != 0) &&
       ((((iVar3 = UnityEngine.GameObject::get_transform(*(int *)(iVar7 + 0x28),0), iVar3 != 0 &&
          (iVar3 = UnityEngine.Transform::GetChild(iVar3,0,0), iVar3 != 0)) &&
         (iVar3 = UnityEngine.Transform::GetChild(iVar3,1,0), iVar3 != 0)) &&
        (iVar3 = UnityEngine.Component::get_renderer(iVar3,0), iVar3 != 0)))) {
      UnityEngine.Renderer::set_enabled(iVar3,0,0);
      if (((*(int *)(iVar7 + 0x28) != 0) &&
          (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(iVar7 + 0x28),0), iVar3 != 0)) &&
         ((iVar3 = UnityEngine.Transform::GetChild(iVar3,1,0), iVar3 != 0 &&
          (iVar3 = UnityEngine.Component::get_renderer(iVar3,0), iVar3 != 0)))) {
        UnityEngine.Renderer::set_enabled(iVar3,0,0);
        goto LAB_000c111a;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_4c = 0xc1135;
  uStack_70 = unaff_d8;
  ppppiStack_50 = &pppiStack_3c;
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
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piStack_b4 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_b0 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_90 = 0;
  piStack_7c = (int *)0x0;
  uStack_ac = 0;
  uStack_c8 = 0;
  uStack_d4 = 0;
  puStack_80 = (undefined *)0x0;
  iStack_bc = 0;
  uStack_c0 = 0;
  uStack_cc = 0;
  uStack_a8 = uStack_b8;
  piStack_a4 = piStack_b4;
  piStack_a0 = piStack_b0;
  uStack_9c = uStack_b8;
  piStack_98 = piStack_b4;
  piStack_94 = piStack_b0;
  uStack_8c = uStack_b8;
  piStack_88 = piStack_b4;
  piStack_84 = piStack_b0;
  if (*(int *)(iVar3 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_78,4);
    piVar4 = (int *)(*(code *)*puStack_74)(uStack_78);
    if (piVar4 != (int *)0x1) {
      return piVar4;
    }
    if ((*(int *)(iVar3 + 0x40) != 0) &&
       (iVar7 = Player::GetSkills(*(int *)(iVar3 + 0x40),0), iVar7 != 0)) {
      fVar8 = (float)PlayerSkill::GetSkill(iVar7,0x1b,0);
      puVar1 = PTR_DAT_0127c980;
      iVar7 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar1;
      }
      iVar11 = *(int *)(iVar7 + 0x50);
      if (fVar8 <= 0.0) {
        piVar4 = (int *)(iVar11 + 8);
      }
      else {
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)(*(int *)puVar1 + 0x50);
        }
        piVar4 = (int *)(iVar11 + 0x38);
      }
      if (*(char *)(iVar3 + 8) != '\0') {
        return piVar4;
      }
      unaff_r8 = (int *)*piVar4;
      iVar7 = *(int *)(iVar3 + 0x40);
      func_0x00e97d5c(&uStack_78,8,iVar3);
      uVar5 = (*(code *)*puStack_74)(uStack_78);
      unaff_r10 = PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar5 = System.String::Concat(0,unaff_r8,uVar5,0);
      if (iVar7 != 0) {
        iVar7 = Player::AnimationPlayed(iVar7,uVar5,0x3f000000,0);
        if (iVar7 == 0) {
          iVar7 = *(int *)puVar1;
          iVar11 = *(int *)(iVar3 + 0x40);
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar1;
          }
          uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0xc);
          func_0x00e97d5c(&uStack_78,8,iVar3);
          uVar5 = (*(code *)*puStack_74)(uStack_78);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = System.String::Concat(0,uVar6,uVar5,0);
          if (iVar11 == 0) goto LAB_000c196c;
          piVar4 = (int *)Player::AnimationPlayed(iVar11,uVar5,0x3f000000,0);
          if (piVar4 != (int *)0x1) {
            return piVar4;
          }
        }
        iVar7 = AudioManager::GetInstance(0,0);
        if (((*(int *)(iVar3 + 0x40) != 0) &&
            (iVar11 = Player::GetTransform(*(int *)(iVar3 + 0x40),0), iVar11 != 0)) &&
           (UnityEngine.Transform::get_position(&uStack_e0,iVar11,0), iVar7 != 0)) {
          piStack_1e0 = piStack_d8;
          puStack_1dc = (undefined *)0x0;
          AudioManager::PlaySoundAt(iVar7,*(undefined4 *)PTR_DAT_0127d4e0,uStack_e0,uStack_dc);
          unaff_r10 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar7 = GameApp::GetInstance(0,0);
          unaff_r8 = piStack_d8;
          if ((iVar7 != 0) && (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 != 0)) {
            UserState::UseEnegy(iVar7,*(undefined4 *)(iVar3 + 0xa4),0);
            if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
              uStack_90 = 0;
            }
            else {
              _memset(&uStack_90,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
            }
            if (*(int *)(iVar3 + 0x20) != 0) {
              iVar7 = *(int *)(iVar3 + 0x18);
              ThirdPersonStandardCameraScript::get_ReticlePosition
                        (auStack_e8,*(int *)(iVar3 + 0x20),0);
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_e8[0]);
              uVar5 = UnityEngine.Screen::get_height(0,0);
              if (*(int *)(iVar3 + 0x20) != 0) {
                ThirdPersonStandardCameraScript::get_ReticlePosition
                          (auStack_f0,*(int *)(iVar3 + 0x20),0);
                uVar14 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
                uStack_f8 = 0;
                uStack_fc = 0;
                uVar14 = FloatVectorSub(uVar14,CONCAT44(extraout_s1,uStack_ec),2,0x20);
                piStack_f4 = (int *)0x0;
                piStack_1e0 = (int *)0x0;
                UnityEngine.Vector3::_ctor(&uStack_fc,auStack_e8[0],(int)uVar14,0x42480000);
                if (iVar7 != 0) {
                  unaff_r8 = (int *)0x0;
                  piStack_1e0 = piStack_f4;
                  puStack_1dc = (undefined *)0x0;
                  UnityEngine.Camera::ScreenToWorldPoint(&uStack_108,iVar7,uStack_fc,uStack_f8);
                  if (*(int *)(iVar3 + 0x1c) != 0) {
                    piStack_1c0 = (int *)unaff_r10;
                    UnityEngine.Transform::get_position(&puStack_114,*(int *)(iVar3 + 0x1c),0);
                    piStack_1e0 = piStack_100;
                    puStack_1dc = puStack_114;
                    piStack_1d8 = piStack_110;
                    piStack_1d4 = piStack_10c;
                    puStack_1d0 = (undefined *)0x0;
                    UnityEngine.Vector3::op_Subtraction(&uStack_120,0,uStack_108,uStack_104);
                    uStack_c0 = uStack_118;
                    uStack_c8 = uStack_120;
                    UnityEngine.Vector3::get_normalized(&uStack_12c,&uStack_c8,0);
                    if (*(int *)(iVar3 + 0x1c) != 0) {
                      UnityEngine.Transform::get_position(&uStack_138,*(int *)(iVar3 + 0x1c),0);
                      piStack_1e0 = (int *)uStack_124;
                      puStack_1dc = (undefined *)0x3fe66666;
                      piStack_1d8 = (int *)0x0;
                      UnityEngine.Vector3::op_Multiply(&uStack_144,0,uStack_12c,uStack_128);
                      piStack_1e0 = (int *)uStack_130;
                      puStack_1dc = (undefined *)uStack_144;
                      piStack_1d8 = (int *)uStack_140;
                      piStack_1d4 = (int *)uStack_13c;
                      puStack_1d0 = (undefined *)0x0;
                      UnityEngine.Vector3::op_Addition(&uStack_150,0,uStack_138,uStack_134);
                      piStack_1e0 = (int *)uStack_12c;
                      puStack_1dc = (undefined *)uStack_128;
                      piStack_1d8 = (int *)uStack_124;
                      piStack_1d4 = (int *)0x0;
                      UnityEngine.Ray::_ctor(&uStack_90,uStack_150,uStack_14c,uStack_148);
                      unaff_r8 = piStack_7c;
                      unaff_r10 = puStack_80;
                      uVar6 = uStack_8c;
                      uVar5 = uStack_90;
                      puVar1 = PTR_DAT_0127cc1c;
                      iVar7 = *(int *)PTR_DAT_0127cc1c;
                      piStack_1b8 = piStack_88;
                      piStack_1bc = piStack_84;
                      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                        func_0x00e97f1c(iVar7,0,uStack_8c);
                        iVar7 = *(int *)puVar1;
                      }
                      iVar7 = *(int *)(iVar7 + 0x50);
                      puStack_1d0 = (undefined *)0x447a0000;
                      piStack_1d4 = &iStack_bc;
                      piStack_1d8 = unaff_r8;
                      puStack_1dc = unaff_r10;
                      piStack_1e0 = piStack_1bc;
                      uStack_1c8 = 0;
                      uStack_1cc = 1 << (*(uint *)(iVar7 + 0x24) & 0x1f) |
                                   1 << (*(uint *)(iVar7 + 8) & 0x1f) |
                                   1 << (*(uint *)(iVar7 + 0xc) & 0x1f) |
                                   1 << (*(uint *)(iVar7 + 4) & 0x1f) |
                                   1 << (*(uint *)(iVar7 + 0x10) & 0x1f) |
                                   1 << (*(uint *)(iVar7 + 0x40) & 0x1f);
                      iVar7 = UnityEngine.Physics::Raycast(0,uVar5,uVar6,piStack_1b8);
                      if (iVar7 == 1) {
                        UnityEngine.RaycastHit::get_point(&uStack_15c,&iStack_bc,0);
                      }
                      else {
                        if (*(int *)(iVar3 + 0x1c) == 0) goto LAB_000c196c;
                        piStack_1e0 = (int *)0x447a0000;
                        puStack_1dc = (undefined *)0x0;
                        UnityEngine.Transform::TransformPoint
                                  (&uStack_168,*(int *)(iVar3 + 0x1c),0,0);
                        uStack_154 = uStack_160;
                        uStack_15c = uStack_168;
                      }
                      *(undefined4 *)(iVar3 + 0x4c) = uStack_154;
                      *(undefined8 *)(iVar3 + 0x44) = uStack_15c;
                      if (*(int *)(iVar3 + 0x24) != 0) {
                        uVar5 = *(undefined4 *)(iVar3 + 0x44);
                        uVar6 = *(undefined4 *)(iVar3 + 0x48);
                        piVar4 = *(int **)(iVar3 + 0x4c);
                        UnityEngine.Transform::get_position(&puStack_174,*(int *)(iVar3 + 0x24),0);
                        puStack_1dc = puStack_174;
                        piStack_1d8 = piStack_170;
                        piStack_1d4 = piStack_16c;
                        puStack_1d0 = (undefined *)0x0;
                        piStack_1e0 = piVar4;
                        UnityEngine.Vector3::op_Subtraction(&uStack_180,0,uVar5,uVar6);
                        uStack_cc = uStack_178;
                        uStack_d4 = uStack_180;
                        UnityEngine.Vector3::get_normalized(&puStack_18c,&uStack_d4,0);
                        piVar4 = (int *)UnityEngine.Resources::Load
                                                  (0,*(undefined4 *)PTR_DAT_0127d3e4,0);
                        unaff_r8 = (int *)0x0;
                        if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
                          unaff_r8 = piVar4;
                        }
                        if (*(int *)(iVar3 + 0x24) != 0) {
                          unaff_r10 = (undefined *)0x0;
                          UnityEngine.Transform::get_position(&uStack_198,*(int *)(iVar3 + 0x24),0);
                          piStack_1e0 = piStack_184;
                          puStack_1dc = (undefined *)0x0;
                          piStack_1bc = piStack_184;
                          puStack_1c4 = puStack_18c;
                          piStack_1b8 = piStack_188;
                          UnityEngine.Quaternion::LookRotation
                                    (&puStack_1a8,0,puStack_18c,piStack_188);
                          piStack_1e0 = piStack_190;
                          puStack_1dc = puStack_1a8;
                          piStack_1d8 = piStack_1a4;
                          piStack_1d4 = piStack_1a0;
                          puStack_1d0 = puStack_19c;
                          uStack_1cc = 0;
                          piVar4 = (int *)UnityEngine.Object::Instantiate
                                                    (0,unaff_r8,uStack_198,uStack_194);
                          if (((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) &&
                             (piVar4 != (int *)0x0)) {
                            iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                              (piVar4,*(undefined4 *)PTR_DAT_0127d25c);
                            piVar4 = piStack_1c0;
                            puVar1 = puStack_1c4;
                            if (iVar7 != 0) {
                              *(undefined **)(iVar7 + 0x48) = puStack_1c4;
                              *(int **)(iVar7 + 0x4c) = piStack_1b8;
                              *(int **)(iVar7 + 0x50) = piStack_1bc;
                              *(undefined4 *)(iVar7 + 0x5c) = *(undefined4 *)(iVar3 + 0x104);
                              *(undefined4 *)(iVar7 + 0x58) = *(undefined4 *)(iVar3 + 0x5c);
                              *(undefined4 *)(iVar7 + 0x54) = *(undefined4 *)(iVar3 + 0x58);
                              *(undefined4 *)(iVar7 + 0x6c) = 0x41000000;
                              uVar14 = FPToFixed(CONCAT44(extraout_s1_00,
                                                          *(undefined4 *)(iVar3 + 0x80)),0,0,3,0x20)
                              ;
                              *(int *)(iVar7 + 0x70) = (int)uVar14;
                              *(undefined4 *)(iVar7 + 0x44) = 10;
                              uVar14 = *(undefined8 *)(iVar3 + 0x44);
                              *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)(iVar3 + 0x4c);
                              *(undefined8 *)(iVar7 + 0x24) = uVar14;
                              if (((*(byte *)(*piStack_1c0 + 0xad) & 1) != 0) &&
                                 (*(int *)(*piStack_1c0 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              iVar11 = GameApp::GetInstance(0,0);
                              if ((iVar11 != 0) &&
                                 (iVar11 = GameApp::GetUserState(iVar11,0), iVar11 != 0)) {
                                uVar2 = UserState::GetWeaponBagIndex(iVar11,iVar3,0);
                                *(undefined1 *)(iVar7 + 0x75) = uVar2;
                                iVar11 = GameApp::GetInstance(0,0);
                                if ((iVar11 != 0) &&
                                   (iVar11 = GameApp::GetGameMode(iVar11,0), iVar11 != 0)) {
                                  iVar11 = GameMode::IsVSMode(iVar11,0);
                                  if (iVar11 == 1) {
                                    iVar11 = GetAimPlayer(iVar3);
                                    *(int *)(iVar7 + 0x3c) = iVar11;
                                    if (iVar11 == 0) goto LAB_000c18a6;
                                    unaff_r10 = (undefined *)Player::GetUserID(iVar11,0);
                                  }
                                  else {
                                    iVar11 = GetAimEnemy(iVar3);
                                    *(int *)(iVar7 + 0x38) = iVar11;
                                    if (iVar11 == 0) {
LAB_000c18a6:
                                      unaff_r10 = (undefined *)0xffffffff;
                                    }
                                    else {
                                      unaff_r10 = (undefined *)Enemy::get_EnemyID(iVar11,0);
                                    }
                                  }
                                  iVar7 = *piVar4;
                                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar7 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  iVar7 = GameApp::GetInstance(0,0);
                                  if ((iVar7 != 0) &&
                                     (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
                                    iVar7 = GameMode::IsMultiPlayer(iVar7,0);
                                    if (iVar7 != 1) {
LAB_000c195a:
                                      *(undefined1 *)(iVar3 + 8) = 1;
                                      return (int *)0x1;
                                    }
                                    if (*(int *)(iVar3 + 0x24) != 0) {
                                      unaff_r8 = (int *)0x0;
                                      UnityEngine.Transform::get_position
                                                (&uStack_1b4,*(int *)(iVar3 + 0x24),0);
                                      uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                      piStack_1e0 = piStack_1ac;
                                      puStack_1dc = puVar1;
                                      piStack_1d8 = piStack_1b8;
                                      piStack_1d4 = piStack_1bc;
                                      uStack_1cc = 0;
                                      puStack_1d0 = unaff_r10;
                                      PlayerFireRocketRequest::_ctor(uVar5,10,uStack_1b4,uStack_1b0)
                                      ;
                                      iVar7 = *piVar4;
                                      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar7 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      iVar7 = GameApp::GetInstance(0,0);
                                      if ((iVar7 != 0) &&
                                         (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 != 0))
                                      {
                                        NetworkManager::SendRequest(iVar7,uVar5,0);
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
LAB_000c196c:
  iVar11 = func_0x00e899f0();
  uStack_1e4 = 0xc1971;
  puStack_24c = auStack_2d0;
  iVar7 = 0x141ca64;
  iStack_258 = iRam000c1cec + 0xc19a8;
  uVar13 = (uint)bRam0141ca64;
  puStack_25c = PTR____gxx_personality_sj0_0127c070;
  iStack_250 = (uRam000c1cf0 | 1) + 0xc19c0;
  ppppppiStack_254 = &pppppiStack_1e8;
  uStack_240 = unaff_d8;
  pppppiStack_1e8 = &ppppiStack_50;
  __Unwind_SjLj_Register(auStack_274);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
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
    uStack_270 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x624);
    *(undefined4 *)PTR_DAT_0127d4e4 = uVar5;
    bRam0141ca64 = 1;
  }
  uStack_290 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_288 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_280 = 0;
  uStack_284 = 0;
  uStack_294 = 0;
  if (*(int *)(iVar11 + 0x3c) == 0) {
    uStack_270 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_270 = 0xffffffff;
    iStack_2c8 = iVar11;
    iVar9 = GameWorld::GetRemotePlayers(*(int *)(iVar11 + 0x3c),0);
    uStack_270 = 0xffffffff;
    uVar13 = UnityEngine.Screen::get_width(0,0);
    uStack_270 = 0xffffffff;
    uVar5 = UnityEngine.Screen::get_height(0,0);
    uVar14 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
    uStack_270 = 0xffffffff;
    uVar15 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
    uVar14 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
    uVar15 = FloatVectorMult(uVar15,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor(&uStack_284,(int)uVar14,(int)uVar15,0);
    iVar7 = 0;
    iVar11 = -1;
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
LAB_000c1b3e:
      do {
        do {
          uStack_270 = 9;
          iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_294,*puStack_2bc);
          if (iVar7 != 1) {
            piStack_2b8 = (int *)0x0;
            goto LAB_000c1c1a;
          }
          uStack_270 = 10;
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
          if (iVar7 != 0) goto LAB_000c1b3e;
        }
      } while (*(char *)((int)piStack_2b8 + 0xf5) == '\0');
      uStack_270 = 8;
      UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127d4e4,0);
LAB_000c1c1a:
      unaff_r8 = (int *)0x0;
      iVar7 = 1;
      uVar13 = 0xffffffff;
      uStack_2b4 = uStack_294;
      uStack_2b0 = uStack_290;
      uStack_2ac = uStack_28c;
      uStack_2a8 = uStack_288;
      uStack_270 = 0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar9 != 0) {
        uStack_270 = 0xffffffff;
        func_0x00e97d9c(&uStack_27c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_270 = 0xffffffff;
        (*(code *)*puStack_278)(uStack_27c);
        __Unwind_SjLj_Unregister(auStack_274);
        return piStack_2b8;
      }
      goto LAB_000c1cce;
    }
  }
  uStack_270 = iVar11;
  func_0x00e899f0();
LAB_000c1cce:
  uStack_270 = uVar13;
  func_0x00e899f0();
  uStack_270 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_270 = 0xffffffff;
  iVar9 = __Unwind_SjLj_Resume();
  *(char *)(extraout_r2 + 6) = (char)iVar9;
  uStack_2d4 = 0xc1ceb;
  piStack_2f0 = unaff_r8;
  puStack_2ec = unaff_r10;
  iStack_2e8 = iVar3;
  iStack_2e4 = iVar7;
  uStack_2e0 = uVar13;
  iStack_2dc = iVar11;
  ppppppiStack_2d8 = &pppppiStack_1e8;
  if (cRam0141ca60 == '\0') {
    uVar5 = func_0x00e8e7f8(8,extraout_r3 << 4,iVar7 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    cRam0141ca60 = '\x01';
  }
  if ((*(int *)(iVar9 + 0x3c) != 0) &&
     (iVar3 = GameWorld::GetEnemies(*(int *)(iVar9 + 0x3c),0), iVar3 != 0)) {
    func_0x00e97d5c(&uStack_2f8,0x17,iVar3);
    uVar5 = (*(code *)*puStack_2f4)(uStack_2f8);
    uVar6 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar6);
    iVar7 = func_0x00e860a0(uVar6,uVar5);
    func_0x00e97d5c(&uStack_2f8,0x1c,iVar3);
    iVar11 = (*(code *)*puStack_2f4)(uStack_2f8);
    if (iVar11 != 0) {
      func_0x00e97d9c(&uStack_2f8,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStack_2f4)(uStack_2f8,iVar7,0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar7 != 0) {
        uVar13 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar7 + 0xc) <= (int)uVar13) {
            return (int *)0x0;
          }
          if (*(uint *)(iVar7 + 0xc) <= uVar13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar5 = *(undefined4 *)(iVar7 + 0x10 + uVar13 * 4);
          func_0x00e97d5c(&uStack_2f8,0x1e,iVar3);
          piVar4 = (int *)(*(code *)*puStack_2f4)(uStack_2f8,uVar5);
          if (piVar4 == (int *)0x0) break;
          uVar12 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
          if (((*(byte *)(*piVar4 + 0xa8) < uVar12) ||
              (*(int *)(*(int *)(*piVar4 + 0x58) + uVar12 * 4 + -4) != *(int *)puVar1)) ||
             (piVar4 == (int *)0x0)) break;
          if ((char)piVar4[0x72] != '\0') {
            return piVar4;
          }
          uVar13 = uVar13 + 1;
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uVar5 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar3 + 0xc) = uVar5;
  piVar4 = (int *)Weapon::SetLastAttackTimeShared(iVar3,0);
  *(undefined1 *)(iVar3 + 8) = 0;
  return piVar4;
}



// float LightFist__GetDamageAfterBoothByArmor (LightFist_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xbcf90

int * LightFist::GetDamageAfterBoothByArmor(undefined4 param_1,int **param_2)

{
  undefined *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int extraout_r2;
  int extraout_r3;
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
  int *****pppppiStack_2c8;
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
  uint uStack_260;
  undefined *puStack_24c;
  int iStack_248;
  int *****pppppiStack_244;
  int iStack_240;
  undefined1 *puStack_23c;
  undefined8 uStack_230;
  int ****ppppiStack_1d4;
  undefined4 uStack_1d0;
  int *piStack_1cc;
  undefined *puStack_1c8;
  int *piStack_1c4;
  int *piStack_1c0;
  undefined *puStack_1bc;
  uint uStack_1b8;
  undefined4 uStack_1b4;
  undefined *puStack_1b0;
  int *piStack_1ac;
  int *piStack_1a8;
  int *piStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  int *piStack_198;
  undefined *puStack_194;
  int *piStack_190;
  int *piStack_18c;
  undefined *puStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  int *piStack_17c;
  undefined *puStack_178;
  int *piStack_174;
  int *piStack_170;
  undefined8 uStack_16c;
  undefined4 uStack_164;
  undefined *puStack_160;
  int *piStack_15c;
  int *piStack_158;
  undefined8 uStack_154;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  undefined4 uStack_140;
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
  undefined8 uStack_10c;
  undefined4 uStack_104;
  undefined *puStack_100;
  int *piStack_fc;
  int *piStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int *piStack_e0;
  undefined1 auStack_dc [4];
  undefined4 uStack_d8;
  undefined4 auStack_d4 [2];
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined8 uStack_b4;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  int *piStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int *piStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  int *piStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  int *piStack_70;
  undefined *puStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  int ***pppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int **ppiStack_28;
  int *piStack_1c;
  int iStack_18;
  
  uVar3 = Weapon::GetDamageAfterBoothByArmor(param_1,param_2,0);
  if (param_2 != (int **)0x0) {
    uVar4 = PlayerSkill::GetSkill(param_2,0x17,0);
    uVar13 = FloatVectorAdd(CONCAT44(uVar4,uVar4),0x3f8000003f800000,2);
    uVar13 = FloatVectorMult(CONCAT44(uVar3,uVar3),uVar13,2,0x20);
    return (int *)uVar13;
  }
  iVar5 = func_0x00e899f0();
  iStack_18 = 0xc0fcf;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if ((((*(int *)(iVar5 + 0x28) != 0) &&
       (iVar6 = UnityEngine.GameObject::get_transform(*(int *)(iVar5 + 0x28),0), iVar6 != 0)) &&
      (iVar6 = UnityEngine.Transform::GetChild(iVar6,0,0), iVar6 != 0)) &&
     ((iVar6 = UnityEngine.Transform::GetChild(iVar6,0,0), iVar6 != 0 &&
      (iVar6 = UnityEngine.Component::get_renderer(iVar6,0), iVar6 != 0)))) {
    UnityEngine.Renderer::set_enabled(iVar6,1,0);
    if ((((*(int *)(iVar5 + 0x28) != 0) &&
         ((iVar6 = UnityEngine.GameObject::get_transform(*(int *)(iVar5 + 0x28),0), iVar6 != 0 &&
          (iVar6 = UnityEngine.Transform::GetChild(iVar6,0,0), iVar6 != 0)))) &&
        (iVar6 = UnityEngine.Transform::GetChild(iVar6,1,0), iVar6 != 0)) &&
       (iVar6 = UnityEngine.Component::get_renderer(iVar6,0), iVar6 != 0)) {
      UnityEngine.Renderer::set_enabled(iVar6,1,0);
      if ((((*(int *)(iVar5 + 0x28) != 0) &&
           (iVar6 = UnityEngine.GameObject::get_transform(*(int *)(iVar5 + 0x28),0), iVar6 != 0)) &&
          (iVar6 = UnityEngine.Transform::GetChild(iVar6,1,0), iVar6 != 0)) &&
         (iVar6 = UnityEngine.Component::get_renderer(iVar6,0), iVar6 != 0)) {
        ppiStack_28 = param_2;
        if (pcRam0142435c == (code *)0x0) {
          pcRam0142435c =
               (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        piVar9 = (int *)(*pcRam0142435c)(iVar6,1);
        return piVar9;
      }
    }
  }
  iVar6 = func_0x00e899f0();
  iStack_2c = iVar5;
  ppiStack_28 = &piStack_1c;
  iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x28),0,0);
  if (iVar5 != 1) {
LAB_000c111a:
    func_0x00e97d5c(&uStack_34,5,iVar6);
    piVar9 = (int *)(*(code *)*puStack_30)(uStack_34);
    return piVar9;
  }
  if (((*(int *)(iVar6 + 0x28) != 0) &&
      (iVar5 = UnityEngine.GameObject::get_transform(*(int *)(iVar6 + 0x28),0), iVar5 != 0)) &&
     ((iVar5 = UnityEngine.Transform::GetChild(iVar5,0,0), iVar5 != 0 &&
      ((iVar5 = UnityEngine.Transform::GetChild(iVar5,0,0), iVar5 != 0 &&
       (iVar5 = UnityEngine.Component::get_renderer(iVar5,0), iVar5 != 0)))))) {
    UnityEngine.Renderer::set_enabled(iVar5,0,0);
    if ((*(int *)(iVar6 + 0x28) != 0) &&
       ((((iVar5 = UnityEngine.GameObject::get_transform(*(int *)(iVar6 + 0x28),0), iVar5 != 0 &&
          (iVar5 = UnityEngine.Transform::GetChild(iVar5,0,0), iVar5 != 0)) &&
         (iVar5 = UnityEngine.Transform::GetChild(iVar5,1,0), iVar5 != 0)) &&
        (iVar5 = UnityEngine.Component::get_renderer(iVar5,0), iVar5 != 0)))) {
      UnityEngine.Renderer::set_enabled(iVar5,0,0);
      if (((*(int *)(iVar6 + 0x28) != 0) &&
          (iVar5 = UnityEngine.GameObject::get_transform(*(int *)(iVar6 + 0x28),0), iVar5 != 0)) &&
         ((iVar5 = UnityEngine.Transform::GetChild(iVar5,1,0), iVar5 != 0 &&
          (iVar5 = UnityEngine.Component::get_renderer(iVar5,0), iVar5 != 0)))) {
        UnityEngine.Renderer::set_enabled(iVar5,0,0);
        goto LAB_000c111a;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_38 = 0xc1135;
  pppiStack_3c = &ppiStack_28;
  if (cRam0141ca5c == '\0') {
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
    uVar3 = func_0x00e8f1d0(0x623);
    *(undefined4 *)PTR_DAT_0127d4e0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x465);
    cRam0141ca5c = '\x01';
    *(undefined4 *)PTR_DAT_0127d3e4 = uVar3;
  }
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piStack_a0 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_9c = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_7c = 0;
  piStack_68 = (int *)0x0;
  uStack_98 = 0;
  uStack_b4 = 0;
  uStack_c0 = 0;
  puStack_6c = (undefined *)0x0;
  iStack_a8 = 0;
  uStack_ac = 0;
  uStack_b8 = 0;
  uStack_94 = uStack_a4;
  piStack_90 = piStack_a0;
  piStack_8c = piStack_9c;
  uStack_88 = uStack_a4;
  piStack_84 = piStack_a0;
  piStack_80 = piStack_9c;
  uStack_78 = uStack_a4;
  piStack_74 = piStack_a0;
  piStack_70 = piStack_9c;
  if (*(int *)(iVar5 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_64,4);
    piVar9 = (int *)(*(code *)*puStack_60)(uStack_64);
    if (piVar9 != (int *)0x1) {
      return piVar9;
    }
    if ((*(int *)(iVar5 + 0x40) != 0) &&
       (iVar6 = Player::GetSkills(*(int *)(iVar5 + 0x40),0), iVar6 != 0)) {
      fVar7 = (float)PlayerSkill::GetSkill(iVar6,0x1b,0);
      puVar1 = PTR_DAT_0127c980;
      iVar6 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
      }
      iVar10 = *(int *)(iVar6 + 0x50);
      if (fVar7 <= 0.0) {
        piVar9 = (int *)(iVar10 + 8);
      }
      else {
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)(*(int *)puVar1 + 0x50);
        }
        piVar9 = (int *)(iVar10 + 0x38);
      }
      if (*(char *)(iVar5 + 8) != '\0') {
        return piVar9;
      }
      unaff_r8 = (int *)*piVar9;
      iVar6 = *(int *)(iVar5 + 0x40);
      func_0x00e97d5c(&uStack_64,8,iVar5);
      uVar3 = (*(code *)*puStack_60)(uStack_64);
      unaff_r10 = PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = System.String::Concat(0,unaff_r8,uVar3,0);
      if (iVar6 != 0) {
        iVar6 = Player::AnimationPlayed(iVar6,uVar3,0x3f000000,0);
        if (iVar6 == 0) {
          iVar6 = *(int *)puVar1;
          iVar10 = *(int *)(iVar5 + 0x40);
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar1;
          }
          uVar4 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0xc);
          func_0x00e97d5c(&uStack_64,8,iVar5);
          uVar3 = (*(code *)*puStack_60)(uStack_64);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar3 = System.String::Concat(0,uVar4,uVar3,0);
          if (iVar10 == 0) goto LAB_000c196c;
          piVar9 = (int *)Player::AnimationPlayed(iVar10,uVar3,0x3f000000,0);
          if (piVar9 != (int *)0x1) {
            return piVar9;
          }
        }
        iVar6 = AudioManager::GetInstance(0,0);
        if (((*(int *)(iVar5 + 0x40) != 0) &&
            (iVar10 = Player::GetTransform(*(int *)(iVar5 + 0x40),0), iVar10 != 0)) &&
           (UnityEngine.Transform::get_position(&uStack_cc,iVar10,0), iVar6 != 0)) {
          piStack_1cc = piStack_c4;
          puStack_1c8 = (undefined *)0x0;
          AudioManager::PlaySoundAt(iVar6,*(undefined4 *)PTR_DAT_0127d4e0,uStack_cc,uStack_c8);
          unaff_r10 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar6 = GameApp::GetInstance(0,0);
          unaff_r8 = piStack_c4;
          if ((iVar6 != 0) && (iVar6 = GameApp::GetUserState(iVar6,0), iVar6 != 0)) {
            UserState::UseEnegy(iVar6,*(undefined4 *)(iVar5 + 0xa4),0);
            if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
              uStack_7c = 0;
            }
            else {
              _memset(&uStack_7c,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
            }
            if (*(int *)(iVar5 + 0x20) != 0) {
              iVar6 = *(int *)(iVar5 + 0x18);
              ThirdPersonStandardCameraScript::get_ReticlePosition
                        (auStack_d4,*(int *)(iVar5 + 0x20),0);
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_d4[0]);
              uVar3 = UnityEngine.Screen::get_height(0,0);
              if (*(int *)(iVar5 + 0x20) != 0) {
                ThirdPersonStandardCameraScript::get_ReticlePosition
                          (auStack_dc,*(int *)(iVar5 + 0x20),0);
                uVar13 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
                uStack_e4 = 0;
                uStack_e8 = 0;
                uVar13 = FloatVectorSub(uVar13,CONCAT44(extraout_s1,uStack_d8),2,0x20);
                piStack_e0 = (int *)0x0;
                piStack_1cc = (int *)0x0;
                UnityEngine.Vector3::_ctor(&uStack_e8,auStack_d4[0],(int)uVar13,0x42480000);
                if (iVar6 != 0) {
                  unaff_r8 = (int *)0x0;
                  piStack_1cc = piStack_e0;
                  puStack_1c8 = (undefined *)0x0;
                  UnityEngine.Camera::ScreenToWorldPoint(&uStack_f4,iVar6,uStack_e8,uStack_e4);
                  if (*(int *)(iVar5 + 0x1c) != 0) {
                    piStack_1ac = (int *)unaff_r10;
                    UnityEngine.Transform::get_position(&puStack_100,*(int *)(iVar5 + 0x1c),0);
                    piStack_1cc = piStack_ec;
                    puStack_1c8 = puStack_100;
                    piStack_1c4 = piStack_fc;
                    piStack_1c0 = piStack_f8;
                    puStack_1bc = (undefined *)0x0;
                    UnityEngine.Vector3::op_Subtraction(&uStack_10c,0,uStack_f4,uStack_f0);
                    uStack_ac = uStack_104;
                    uStack_b4 = uStack_10c;
                    UnityEngine.Vector3::get_normalized(&uStack_118,&uStack_b4,0);
                    if (*(int *)(iVar5 + 0x1c) != 0) {
                      UnityEngine.Transform::get_position(&uStack_124,*(int *)(iVar5 + 0x1c),0);
                      piStack_1cc = (int *)uStack_110;
                      puStack_1c8 = (undefined *)0x3fe66666;
                      piStack_1c4 = (int *)0x0;
                      UnityEngine.Vector3::op_Multiply(&uStack_130,0,uStack_118,uStack_114);
                      piStack_1cc = (int *)uStack_11c;
                      puStack_1c8 = (undefined *)uStack_130;
                      piStack_1c4 = (int *)uStack_12c;
                      piStack_1c0 = (int *)uStack_128;
                      puStack_1bc = (undefined *)0x0;
                      UnityEngine.Vector3::op_Addition(&uStack_13c,0,uStack_124,uStack_120);
                      piStack_1cc = (int *)uStack_118;
                      puStack_1c8 = (undefined *)uStack_114;
                      piStack_1c4 = (int *)uStack_110;
                      piStack_1c0 = (int *)0x0;
                      UnityEngine.Ray::_ctor(&uStack_7c,uStack_13c,uStack_138,uStack_134);
                      unaff_r8 = piStack_68;
                      unaff_r10 = puStack_6c;
                      uVar4 = uStack_78;
                      uVar3 = uStack_7c;
                      puVar1 = PTR_DAT_0127cc1c;
                      iVar6 = *(int *)PTR_DAT_0127cc1c;
                      piStack_1a4 = piStack_74;
                      piStack_1a8 = piStack_70;
                      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                        func_0x00e97f1c(iVar6,0,uStack_78);
                        iVar6 = *(int *)puVar1;
                      }
                      iVar6 = *(int *)(iVar6 + 0x50);
                      puStack_1bc = (undefined *)0x447a0000;
                      piStack_1c0 = &iStack_a8;
                      piStack_1c4 = unaff_r8;
                      puStack_1c8 = unaff_r10;
                      piStack_1cc = piStack_1a8;
                      uStack_1b4 = 0;
                      uStack_1b8 = 1 << (*(uint *)(iVar6 + 0x24) & 0x1f) |
                                   1 << (*(uint *)(iVar6 + 8) & 0x1f) |
                                   1 << (*(uint *)(iVar6 + 0xc) & 0x1f) |
                                   1 << (*(uint *)(iVar6 + 4) & 0x1f) |
                                   1 << (*(uint *)(iVar6 + 0x10) & 0x1f) |
                                   1 << (*(uint *)(iVar6 + 0x40) & 0x1f);
                      iVar6 = UnityEngine.Physics::Raycast(0,uVar3,uVar4,piStack_1a4);
                      if (iVar6 == 1) {
                        UnityEngine.RaycastHit::get_point(&uStack_148,&iStack_a8,0);
                      }
                      else {
                        if (*(int *)(iVar5 + 0x1c) == 0) goto LAB_000c196c;
                        piStack_1cc = (int *)0x447a0000;
                        puStack_1c8 = (undefined *)0x0;
                        UnityEngine.Transform::TransformPoint
                                  (&uStack_154,*(int *)(iVar5 + 0x1c),0,0);
                        uStack_140 = uStack_14c;
                        uStack_148 = uStack_154;
                      }
                      *(undefined4 *)(iVar5 + 0x4c) = uStack_140;
                      *(undefined8 *)(iVar5 + 0x44) = uStack_148;
                      if (*(int *)(iVar5 + 0x24) != 0) {
                        uVar3 = *(undefined4 *)(iVar5 + 0x44);
                        uVar4 = *(undefined4 *)(iVar5 + 0x48);
                        piVar9 = *(int **)(iVar5 + 0x4c);
                        UnityEngine.Transform::get_position(&puStack_160,*(int *)(iVar5 + 0x24),0);
                        puStack_1c8 = puStack_160;
                        piStack_1c4 = piStack_15c;
                        piStack_1c0 = piStack_158;
                        puStack_1bc = (undefined *)0x0;
                        piStack_1cc = piVar9;
                        UnityEngine.Vector3::op_Subtraction(&uStack_16c,0,uVar3,uVar4);
                        uStack_b8 = uStack_164;
                        uStack_c0 = uStack_16c;
                        UnityEngine.Vector3::get_normalized(&puStack_178,&uStack_c0,0);
                        piVar9 = (int *)UnityEngine.Resources::Load
                                                  (0,*(undefined4 *)PTR_DAT_0127d3e4,0);
                        unaff_r8 = (int *)0x0;
                        if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) {
                          unaff_r8 = piVar9;
                        }
                        if (*(int *)(iVar5 + 0x24) != 0) {
                          unaff_r10 = (undefined *)0x0;
                          UnityEngine.Transform::get_position(&uStack_184,*(int *)(iVar5 + 0x24),0);
                          piStack_1cc = piStack_170;
                          puStack_1c8 = (undefined *)0x0;
                          piStack_1a8 = piStack_170;
                          puStack_1b0 = puStack_178;
                          piStack_1a4 = piStack_174;
                          UnityEngine.Quaternion::LookRotation
                                    (&puStack_194,0,puStack_178,piStack_174);
                          piStack_1cc = piStack_17c;
                          puStack_1c8 = puStack_194;
                          piStack_1c4 = piStack_190;
                          piStack_1c0 = piStack_18c;
                          puStack_1bc = puStack_188;
                          uStack_1b8 = 0;
                          piVar9 = (int *)UnityEngine.Object::Instantiate
                                                    (0,unaff_r8,uStack_184,uStack_180);
                          if (((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) &&
                             (piVar9 != (int *)0x0)) {
                            iVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                              (piVar9,*(undefined4 *)PTR_DAT_0127d25c);
                            piVar9 = piStack_1ac;
                            puVar1 = puStack_1b0;
                            if (iVar6 != 0) {
                              *(undefined **)(iVar6 + 0x48) = puStack_1b0;
                              *(int **)(iVar6 + 0x4c) = piStack_1a4;
                              *(int **)(iVar6 + 0x50) = piStack_1a8;
                              *(undefined4 *)(iVar6 + 0x5c) = *(undefined4 *)(iVar5 + 0x104);
                              *(undefined4 *)(iVar6 + 0x58) = *(undefined4 *)(iVar5 + 0x5c);
                              *(undefined4 *)(iVar6 + 0x54) = *(undefined4 *)(iVar5 + 0x58);
                              *(undefined4 *)(iVar6 + 0x6c) = 0x41000000;
                              uVar13 = FPToFixed(CONCAT44(extraout_s1_00,
                                                          *(undefined4 *)(iVar5 + 0x80)),0,0,3,0x20)
                              ;
                              *(int *)(iVar6 + 0x70) = (int)uVar13;
                              *(undefined4 *)(iVar6 + 0x44) = 10;
                              uVar13 = *(undefined8 *)(iVar5 + 0x44);
                              *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar5 + 0x4c);
                              *(undefined8 *)(iVar6 + 0x24) = uVar13;
                              if (((*(byte *)(*piStack_1ac + 0xad) & 1) != 0) &&
                                 (*(int *)(*piStack_1ac + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              iVar10 = GameApp::GetInstance(0,0);
                              if ((iVar10 != 0) &&
                                 (iVar10 = GameApp::GetUserState(iVar10,0), iVar10 != 0)) {
                                uVar2 = UserState::GetWeaponBagIndex(iVar10,iVar5,0);
                                *(undefined1 *)(iVar6 + 0x75) = uVar2;
                                iVar10 = GameApp::GetInstance(0,0);
                                if ((iVar10 != 0) &&
                                   (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 != 0)) {
                                  iVar10 = GameMode::IsVSMode(iVar10,0);
                                  if (iVar10 == 1) {
                                    iVar10 = GetAimPlayer(iVar5);
                                    *(int *)(iVar6 + 0x3c) = iVar10;
                                    if (iVar10 == 0) goto LAB_000c18a6;
                                    unaff_r10 = (undefined *)Player::GetUserID(iVar10,0);
                                  }
                                  else {
                                    iVar10 = GetAimEnemy(iVar5);
                                    *(int *)(iVar6 + 0x38) = iVar10;
                                    if (iVar10 == 0) {
LAB_000c18a6:
                                      unaff_r10 = (undefined *)0xffffffff;
                                    }
                                    else {
                                      unaff_r10 = (undefined *)Enemy::get_EnemyID(iVar10,0);
                                    }
                                  }
                                  iVar6 = *piVar9;
                                  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar6 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  iVar6 = GameApp::GetInstance(0,0);
                                  if ((iVar6 != 0) &&
                                     (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
                                    iVar6 = GameMode::IsMultiPlayer(iVar6,0);
                                    if (iVar6 != 1) {
LAB_000c195a:
                                      *(undefined1 *)(iVar5 + 8) = 1;
                                      return (int *)0x1;
                                    }
                                    if (*(int *)(iVar5 + 0x24) != 0) {
                                      unaff_r8 = (int *)0x0;
                                      UnityEngine.Transform::get_position
                                                (&uStack_1a0,*(int *)(iVar5 + 0x24),0);
                                      uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                      piStack_1cc = piStack_198;
                                      puStack_1c8 = puVar1;
                                      piStack_1c4 = piStack_1a4;
                                      piStack_1c0 = piStack_1a8;
                                      uStack_1b8 = 0;
                                      puStack_1bc = unaff_r10;
                                      PlayerFireRocketRequest::_ctor(uVar3,10,uStack_1a0,uStack_19c)
                                      ;
                                      iVar6 = *piVar9;
                                      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar6 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      iVar6 = GameApp::GetInstance(0,0);
                                      if ((iVar6 != 0) &&
                                         (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0))
                                      {
                                        NetworkManager::SendRequest(iVar6,uVar3,0);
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
LAB_000c196c:
  iVar10 = func_0x00e899f0();
  uStack_1d0 = 0xc1971;
  puStack_23c = auStack_2c0;
  iVar6 = 0x141ca64;
  iStack_248 = iRam000c1cec + 0xc19a8;
  uVar12 = (uint)bRam0141ca64;
  puStack_24c = PTR____gxx_personality_sj0_0127c070;
  iStack_240 = (uRam000c1cf0 | 1) + 0xc19c0;
  pppppiStack_244 = &ppppiStack_1d4;
  uStack_230 = unaff_d8;
  ppppiStack_1d4 = &pppiStack_3c;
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
    uStack_260 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x624);
    *(undefined4 *)PTR_DAT_0127d4e4 = uVar3;
    bRam0141ca64 = 1;
  }
  uStack_280 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_27c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_278 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_270 = 0;
  uStack_274 = 0;
  uStack_284 = 0;
  if (*(int *)(iVar10 + 0x3c) == 0) {
    uStack_260 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_260 = 0xffffffff;
    iStack_2b8 = iVar10;
    iVar8 = GameWorld::GetRemotePlayers(*(int *)(iVar10 + 0x3c),0);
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
    iVar6 = 0;
    iVar10 = -1;
    if (iVar8 != 0) {
      uStack_260 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_294,iVar8,*(undefined4 *)PTR_DAT_0127cb74);
      uStack_284 = uStack_294;
      uStack_280 = uStack_290;
      uStack_27c = uStack_28c;
      uStack_278 = uStack_288;
      puStack_2ac = (undefined4 *)PTR_DAT_0127cacc;
      puStack_2b0 = (undefined4 *)PTR_DAT_0127cae0;
      piStack_2b4 = (int *)PTR_DAT_0127cb14;
LAB_000c1b3e:
      do {
        do {
          uStack_260 = 9;
          iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_284,*puStack_2ac);
          if (iVar6 != 1) {
            piStack_2a8 = (int *)0x0;
            goto LAB_000c1c1a;
          }
          uStack_260 = 10;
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
          if (iVar6 != 0) goto LAB_000c1b3e;
        }
      } while (*(char *)((int)piStack_2a8 + 0xf5) == '\0');
      uStack_260 = 8;
      UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127d4e4,0);
LAB_000c1c1a:
      unaff_r8 = (int *)0x0;
      iVar6 = 1;
      uVar12 = 0xffffffff;
      uStack_2a4 = uStack_284;
      uStack_2a0 = uStack_280;
      uStack_29c = uStack_27c;
      uStack_298 = uStack_278;
      uStack_260 = 0xffffffff;
      iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar8 != 0) {
        uStack_260 = 0xffffffff;
        func_0x00e97d9c(&uStack_26c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_260 = 0xffffffff;
        (*(code *)*puStack_268)(uStack_26c);
        __Unwind_SjLj_Unregister(auStack_264);
        return piStack_2a8;
      }
      goto LAB_000c1cce;
    }
  }
  uStack_260 = iVar10;
  func_0x00e899f0();
LAB_000c1cce:
  uStack_260 = uVar12;
  func_0x00e899f0();
  uStack_260 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_260 = 0xffffffff;
  iVar8 = __Unwind_SjLj_Resume();
  *(char *)(extraout_r2 + 6) = (char)iVar8;
  uStack_2c4 = 0xc1ceb;
  piStack_2e0 = unaff_r8;
  puStack_2dc = unaff_r10;
  iStack_2d8 = iVar5;
  iStack_2d4 = iVar6;
  uStack_2d0 = uVar12;
  iStack_2cc = iVar10;
  pppppiStack_2c8 = &ppppiStack_1d4;
  if (cRam0141ca60 == '\0') {
    uVar3 = func_0x00e8e7f8(8,extraout_r3 << 4,iVar6 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141ca60 = '\x01';
  }
  if ((*(int *)(iVar8 + 0x3c) != 0) &&
     (iVar5 = GameWorld::GetEnemies(*(int *)(iVar8 + 0x3c),0), iVar5 != 0)) {
    func_0x00e97d5c(&uStack_2e8,0x17,iVar5);
    uVar3 = (*(code *)*puStack_2e4)(uStack_2e8);
    uVar4 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar4);
    iVar6 = func_0x00e860a0(uVar4,uVar3);
    func_0x00e97d5c(&uStack_2e8,0x1c,iVar5);
    iVar10 = (*(code *)*puStack_2e4)(uStack_2e8);
    if (iVar10 != 0) {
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
          piVar9 = (int *)(*(code *)*puStack_2e4)(uStack_2e8,uVar3);
          if (piVar9 == (int *)0x0) break;
          uVar11 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
          if (((*(byte *)(*piVar9 + 0xa8) < uVar11) ||
              (*(int *)(*(int *)(*piVar9 + 0x58) + uVar11 * 4 + -4) != *(int *)puVar1)) ||
             (piVar9 == (int *)0x0)) break;
          if ((char)piVar9[0x72] != '\0') {
            return piVar9;
          }
          uVar12 = uVar12 + 1;
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar5 + 0xc) = uVar3;
  piVar9 = (int *)Weapon::SetLastAttackTimeShared(iVar5,0);
  *(undefined1 *)(iVar5 + 8) = 0;
  return piVar9;
}



// void LightFist__GunOn (LightFist_o* __this, const MethodInfo* method);
// RVA 0xbcfd0

int * LightFist::GunOn(int param_1)

{
  undefined *puVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int extraout_r2;
  int extraout_r3;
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
  int ***pppiStack_2b8;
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
  uint uStack_250;
  undefined *puStack_23c;
  int iStack_238;
  int ***pppiStack_234;
  int iStack_230;
  undefined1 *puStack_22c;
  undefined8 uStack_220;
  int **ppiStack_1c0;
  undefined4 uStack_1bc;
  int *piStack_1b8;
  undefined *puStack_1b4;
  int *piStack_1b0;
  int *piStack_1ac;
  undefined *puStack_1a8;
  uint uStack_1a4;
  undefined4 uStack_1a0;
  undefined *puStack_19c;
  int *piStack_198;
  int *piStack_194;
  int *piStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  int *piStack_184;
  undefined *puStack_180;
  int *piStack_17c;
  int *piStack_178;
  undefined *puStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  int *piStack_168;
  undefined *puStack_164;
  int *piStack_160;
  int *piStack_15c;
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined *puStack_14c;
  int *piStack_148;
  int *piStack_144;
  undefined8 uStack_140;
  undefined4 uStack_138;
  undefined8 uStack_134;
  undefined4 uStack_12c;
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
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined *puStack_ec;
  int *piStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int *piStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined1 auStack_c8 [4];
  undefined4 uStack_c4;
  undefined4 auStack_c0 [2];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int *piStack_b0;
  undefined8 uStack_ac;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  int *piStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  int *piStack_78;
  undefined4 uStack_74;
  int *piStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  int *piStack_5c;
  undefined *puStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  int *piStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  int iStack_18;
  
  if ((((*(int *)(param_1 + 0x28) != 0) &&
       (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x28),0), iVar3 != 0)) &&
      (iVar3 = UnityEngine.Transform::GetChild(iVar3,0,0), iVar3 != 0)) &&
     ((iVar3 = UnityEngine.Transform::GetChild(iVar3,0,0), iVar3 != 0 &&
      (iVar3 = UnityEngine.Component::get_renderer(iVar3,0), iVar3 != 0)))) {
    UnityEngine.Renderer::set_enabled(iVar3,1,0);
    if ((((*(int *)(param_1 + 0x28) != 0) &&
         ((iVar3 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x28),0), iVar3 != 0 &&
          (iVar3 = UnityEngine.Transform::GetChild(iVar3,0,0), iVar3 != 0)))) &&
        (iVar3 = UnityEngine.Transform::GetChild(iVar3,1,0), iVar3 != 0)) &&
       (iVar3 = UnityEngine.Component::get_renderer(iVar3,0), iVar3 != 0)) {
      UnityEngine.Renderer::set_enabled(iVar3,1,0);
      if ((((*(int *)(param_1 + 0x28) != 0) &&
           (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x28),0), iVar3 != 0))
          && (iVar3 = UnityEngine.Transform::GetChild(iVar3,1,0), iVar3 != 0)) &&
         (iVar3 = UnityEngine.Component::get_renderer(iVar3,0), iVar3 != 0)) {
        if (pcRam0142435c == (code *)0x0) {
          pcRam0142435c =
               (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        piVar8 = (int *)(*pcRam0142435c)(iVar3,1);
        return piVar8;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  iStack_18 = param_1;
  iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x28),0,0);
  if (iVar4 != 1) {
LAB_000c111a:
    func_0x00e97d5c(&iStack_20,5,iVar3);
    piVar8 = (int *)(*(code *)*puStack_1c)(iStack_20);
    return piVar8;
  }
  if (((*(int *)(iVar3 + 0x28) != 0) &&
      (iVar4 = UnityEngine.GameObject::get_transform(*(int *)(iVar3 + 0x28),0), iVar4 != 0)) &&
     ((iVar4 = UnityEngine.Transform::GetChild(iVar4,0,0), iVar4 != 0 &&
      ((iVar4 = UnityEngine.Transform::GetChild(iVar4,0,0), iVar4 != 0 &&
       (iVar4 = UnityEngine.Component::get_renderer(iVar4,0), iVar4 != 0)))))) {
    UnityEngine.Renderer::set_enabled(iVar4,0,0);
    if ((*(int *)(iVar3 + 0x28) != 0) &&
       ((((iVar4 = UnityEngine.GameObject::get_transform(*(int *)(iVar3 + 0x28),0), iVar4 != 0 &&
          (iVar4 = UnityEngine.Transform::GetChild(iVar4,0,0), iVar4 != 0)) &&
         (iVar4 = UnityEngine.Transform::GetChild(iVar4,1,0), iVar4 != 0)) &&
        (iVar4 = UnityEngine.Component::get_renderer(iVar4,0), iVar4 != 0)))) {
      UnityEngine.Renderer::set_enabled(iVar4,0,0);
      if (((*(int *)(iVar3 + 0x28) != 0) &&
          (iVar4 = UnityEngine.GameObject::get_transform(*(int *)(iVar3 + 0x28),0), iVar4 != 0)) &&
         ((iVar4 = UnityEngine.Transform::GetChild(iVar4,1,0), iVar4 != 0 &&
          (iVar4 = UnityEngine.Component::get_renderer(iVar4,0), iVar4 != 0)))) {
        UnityEngine.Renderer::set_enabled(iVar4,0,0);
        goto LAB_000c111a;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_24 = 0xc1135;
  piStack_28 = (int *)((int)register0x00000054 + -0x14);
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
  uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piStack_8c = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_88 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_68 = 0;
  piStack_54 = (int *)0x0;
  uStack_84 = 0;
  uStack_a0 = 0;
  uStack_ac = 0;
  puStack_58 = (undefined *)0x0;
  iStack_94 = 0;
  uStack_98 = 0;
  uStack_a4 = 0;
  uStack_80 = uStack_90;
  piStack_7c = piStack_8c;
  piStack_78 = piStack_88;
  uStack_74 = uStack_90;
  piStack_70 = piStack_8c;
  piStack_6c = piStack_88;
  uStack_64 = uStack_90;
  piStack_60 = piStack_8c;
  piStack_5c = piStack_88;
  if (*(int *)(iVar3 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_50,4);
    piVar8 = (int *)(*(code *)*puStack_4c)(uStack_50);
    if (piVar8 != (int *)0x1) {
      return piVar8;
    }
    if ((*(int *)(iVar3 + 0x40) != 0) &&
       (iVar4 = Player::GetSkills(*(int *)(iVar3 + 0x40),0), iVar4 != 0)) {
      fVar6 = (float)PlayerSkill::GetSkill(iVar4,0x1b,0);
      puVar1 = PTR_DAT_0127c980;
      iVar4 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      iVar9 = *(int *)(iVar4 + 0x50);
      if (fVar6 <= 0.0) {
        piVar8 = (int *)(iVar9 + 8);
      }
      else {
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)(*(int *)puVar1 + 0x50);
        }
        piVar8 = (int *)(iVar9 + 0x38);
      }
      if (*(char *)(iVar3 + 8) != '\0') {
        return piVar8;
      }
      unaff_r8 = (int *)*piVar8;
      iVar4 = *(int *)(iVar3 + 0x40);
      func_0x00e97d5c(&uStack_50,8,iVar3);
      uVar5 = (*(code *)*puStack_4c)(uStack_50);
      unaff_r10 = PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar5 = System.String::Concat(0,unaff_r8,uVar5,0);
      if (iVar4 != 0) {
        iVar4 = Player::AnimationPlayed(iVar4,uVar5,0x3f000000,0);
        if (iVar4 == 0) {
          iVar4 = *(int *)puVar1;
          iVar9 = *(int *)(iVar3 + 0x40);
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar1;
          }
          uVar12 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xc);
          func_0x00e97d5c(&uStack_50,8,iVar3);
          uVar5 = (*(code *)*puStack_4c)(uStack_50);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = System.String::Concat(0,uVar12,uVar5,0);
          if (iVar9 == 0) goto LAB_000c196c;
          piVar8 = (int *)Player::AnimationPlayed(iVar9,uVar5,0x3f000000,0);
          if (piVar8 != (int *)0x1) {
            return piVar8;
          }
        }
        iVar4 = AudioManager::GetInstance(0,0);
        if (((*(int *)(iVar3 + 0x40) != 0) &&
            (iVar9 = Player::GetTransform(*(int *)(iVar3 + 0x40),0), iVar9 != 0)) &&
           (UnityEngine.Transform::get_position(&uStack_b8,iVar9,0), iVar4 != 0)) {
          piStack_1b8 = piStack_b0;
          puStack_1b4 = (undefined *)0x0;
          AudioManager::PlaySoundAt(iVar4,*(undefined4 *)PTR_DAT_0127d4e0,uStack_b8,uStack_b4);
          unaff_r10 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = GameApp::GetInstance(0,0);
          unaff_r8 = piStack_b0;
          if ((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0)) {
            UserState::UseEnegy(iVar4,*(undefined4 *)(iVar3 + 0xa4),0);
            if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
              uStack_68 = 0;
            }
            else {
              _memset(&uStack_68,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
            }
            if (*(int *)(iVar3 + 0x20) != 0) {
              iVar4 = *(int *)(iVar3 + 0x18);
              ThirdPersonStandardCameraScript::get_ReticlePosition
                        (auStack_c0,*(int *)(iVar3 + 0x20),0);
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_c0[0]);
              uVar5 = UnityEngine.Screen::get_height(0,0);
              if (*(int *)(iVar3 + 0x20) != 0) {
                ThirdPersonStandardCameraScript::get_ReticlePosition
                          (auStack_c8,*(int *)(iVar3 + 0x20),0);
                uVar13 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
                uStack_d0 = 0;
                uStack_d4 = 0;
                uVar13 = FloatVectorSub(uVar13,CONCAT44(extraout_s1,uStack_c4),2,0x20);
                piStack_cc = (int *)0x0;
                piStack_1b8 = (int *)0x0;
                UnityEngine.Vector3::_ctor(&uStack_d4,auStack_c0[0],(int)uVar13,0x42480000);
                if (iVar4 != 0) {
                  unaff_r8 = (int *)0x0;
                  piStack_1b8 = piStack_cc;
                  puStack_1b4 = (undefined *)0x0;
                  UnityEngine.Camera::ScreenToWorldPoint(&uStack_e0,iVar4,uStack_d4,uStack_d0);
                  if (*(int *)(iVar3 + 0x1c) != 0) {
                    piStack_198 = (int *)unaff_r10;
                    UnityEngine.Transform::get_position(&puStack_ec,*(int *)(iVar3 + 0x1c),0);
                    piStack_1b8 = piStack_d8;
                    puStack_1b4 = puStack_ec;
                    piStack_1b0 = piStack_e8;
                    piStack_1ac = piStack_e4;
                    puStack_1a8 = (undefined *)0x0;
                    UnityEngine.Vector3::op_Subtraction(&uStack_f8,0,uStack_e0,uStack_dc);
                    uStack_98 = uStack_f0;
                    uStack_a0 = uStack_f8;
                    UnityEngine.Vector3::get_normalized(&uStack_104,&uStack_a0,0);
                    if (*(int *)(iVar3 + 0x1c) != 0) {
                      UnityEngine.Transform::get_position(&uStack_110,*(int *)(iVar3 + 0x1c),0);
                      piStack_1b8 = (int *)uStack_fc;
                      puStack_1b4 = (undefined *)0x3fe66666;
                      piStack_1b0 = (int *)0x0;
                      UnityEngine.Vector3::op_Multiply(&uStack_11c,0,uStack_104,uStack_100);
                      piStack_1b8 = (int *)uStack_108;
                      puStack_1b4 = (undefined *)uStack_11c;
                      piStack_1b0 = (int *)uStack_118;
                      piStack_1ac = (int *)uStack_114;
                      puStack_1a8 = (undefined *)0x0;
                      UnityEngine.Vector3::op_Addition(&uStack_128,0,uStack_110,uStack_10c);
                      piStack_1b8 = (int *)uStack_104;
                      puStack_1b4 = (undefined *)uStack_100;
                      piStack_1b0 = (int *)uStack_fc;
                      piStack_1ac = (int *)0x0;
                      UnityEngine.Ray::_ctor(&uStack_68,uStack_128,uStack_124,uStack_120);
                      unaff_r8 = piStack_54;
                      unaff_r10 = puStack_58;
                      uVar12 = uStack_64;
                      uVar5 = uStack_68;
                      puVar1 = PTR_DAT_0127cc1c;
                      iVar4 = *(int *)PTR_DAT_0127cc1c;
                      piStack_190 = piStack_60;
                      piStack_194 = piStack_5c;
                      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                        func_0x00e97f1c(iVar4,0,uStack_64);
                        iVar4 = *(int *)puVar1;
                      }
                      iVar4 = *(int *)(iVar4 + 0x50);
                      puStack_1a8 = (undefined *)0x447a0000;
                      piStack_1ac = &iStack_94;
                      piStack_1b0 = unaff_r8;
                      puStack_1b4 = unaff_r10;
                      piStack_1b8 = piStack_194;
                      uStack_1a0 = 0;
                      uStack_1a4 = 1 << (*(uint *)(iVar4 + 0x24) & 0x1f) |
                                   1 << (*(uint *)(iVar4 + 8) & 0x1f) |
                                   1 << (*(uint *)(iVar4 + 0xc) & 0x1f) |
                                   1 << (*(uint *)(iVar4 + 4) & 0x1f) |
                                   1 << (*(uint *)(iVar4 + 0x10) & 0x1f) |
                                   1 << (*(uint *)(iVar4 + 0x40) & 0x1f);
                      iVar4 = UnityEngine.Physics::Raycast(0,uVar5,uVar12,piStack_190);
                      if (iVar4 == 1) {
                        UnityEngine.RaycastHit::get_point(&uStack_134,&iStack_94,0);
                      }
                      else {
                        if (*(int *)(iVar3 + 0x1c) == 0) goto LAB_000c196c;
                        piStack_1b8 = (int *)0x447a0000;
                        puStack_1b4 = (undefined *)0x0;
                        UnityEngine.Transform::TransformPoint
                                  (&uStack_140,*(int *)(iVar3 + 0x1c),0,0);
                        uStack_12c = uStack_138;
                        uStack_134 = uStack_140;
                      }
                      *(undefined4 *)(iVar3 + 0x4c) = uStack_12c;
                      *(undefined8 *)(iVar3 + 0x44) = uStack_134;
                      if (*(int *)(iVar3 + 0x24) != 0) {
                        uVar5 = *(undefined4 *)(iVar3 + 0x44);
                        uVar12 = *(undefined4 *)(iVar3 + 0x48);
                        piVar8 = *(int **)(iVar3 + 0x4c);
                        UnityEngine.Transform::get_position(&puStack_14c,*(int *)(iVar3 + 0x24),0);
                        puStack_1b4 = puStack_14c;
                        piStack_1b0 = piStack_148;
                        piStack_1ac = piStack_144;
                        puStack_1a8 = (undefined *)0x0;
                        piStack_1b8 = piVar8;
                        UnityEngine.Vector3::op_Subtraction(&uStack_158,0,uVar5,uVar12);
                        uStack_a4 = uStack_150;
                        uStack_ac = uStack_158;
                        UnityEngine.Vector3::get_normalized(&puStack_164,&uStack_ac,0);
                        piVar8 = (int *)UnityEngine.Resources::Load
                                                  (0,*(undefined4 *)PTR_DAT_0127d3e4,0);
                        unaff_r8 = (int *)0x0;
                        if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
                          unaff_r8 = piVar8;
                        }
                        if (*(int *)(iVar3 + 0x24) != 0) {
                          unaff_r10 = (undefined *)0x0;
                          UnityEngine.Transform::get_position(&uStack_170,*(int *)(iVar3 + 0x24),0);
                          piStack_1b8 = piStack_15c;
                          puStack_1b4 = (undefined *)0x0;
                          piStack_194 = piStack_15c;
                          puStack_19c = puStack_164;
                          piStack_190 = piStack_160;
                          UnityEngine.Quaternion::LookRotation
                                    (&puStack_180,0,puStack_164,piStack_160);
                          piStack_1b8 = piStack_168;
                          puStack_1b4 = puStack_180;
                          piStack_1b0 = piStack_17c;
                          piStack_1ac = piStack_178;
                          puStack_1a8 = puStack_174;
                          uStack_1a4 = 0;
                          piVar8 = (int *)UnityEngine.Object::Instantiate
                                                    (0,unaff_r8,uStack_170,uStack_16c);
                          if (((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) &&
                             (piVar8 != (int *)0x0)) {
                            iVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                              (piVar8,*(undefined4 *)PTR_DAT_0127d25c);
                            piVar8 = piStack_198;
                            puVar1 = puStack_19c;
                            if (iVar4 != 0) {
                              *(undefined **)(iVar4 + 0x48) = puStack_19c;
                              *(int **)(iVar4 + 0x4c) = piStack_190;
                              *(int **)(iVar4 + 0x50) = piStack_194;
                              *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)(iVar3 + 0x104);
                              *(undefined4 *)(iVar4 + 0x58) = *(undefined4 *)(iVar3 + 0x5c);
                              *(undefined4 *)(iVar4 + 0x54) = *(undefined4 *)(iVar3 + 0x58);
                              *(undefined4 *)(iVar4 + 0x6c) = 0x41000000;
                              uVar13 = FPToFixed(CONCAT44(extraout_s1_00,
                                                          *(undefined4 *)(iVar3 + 0x80)),0,0,3,0x20)
                              ;
                              *(int *)(iVar4 + 0x70) = (int)uVar13;
                              *(undefined4 *)(iVar4 + 0x44) = 10;
                              uVar13 = *(undefined8 *)(iVar3 + 0x44);
                              *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)(iVar3 + 0x4c);
                              *(undefined8 *)(iVar4 + 0x24) = uVar13;
                              if (((*(byte *)(*piStack_198 + 0xad) & 1) != 0) &&
                                 (*(int *)(*piStack_198 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              iVar9 = GameApp::GetInstance(0,0);
                              if ((iVar9 != 0) &&
                                 (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 != 0)) {
                                uVar2 = UserState::GetWeaponBagIndex(iVar9,iVar3,0);
                                *(undefined1 *)(iVar4 + 0x75) = uVar2;
                                iVar9 = GameApp::GetInstance(0,0);
                                if ((iVar9 != 0) &&
                                   (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 != 0)) {
                                  iVar9 = GameMode::IsVSMode(iVar9,0);
                                  if (iVar9 == 1) {
                                    iVar9 = GetAimPlayer(iVar3);
                                    *(int *)(iVar4 + 0x3c) = iVar9;
                                    if (iVar9 == 0) goto LAB_000c18a6;
                                    unaff_r10 = (undefined *)Player::GetUserID(iVar9,0);
                                  }
                                  else {
                                    iVar9 = GetAimEnemy(iVar3);
                                    *(int *)(iVar4 + 0x38) = iVar9;
                                    if (iVar9 == 0) {
LAB_000c18a6:
                                      unaff_r10 = (undefined *)0xffffffff;
                                    }
                                    else {
                                      unaff_r10 = (undefined *)Enemy::get_EnemyID(iVar9,0);
                                    }
                                  }
                                  iVar4 = *piVar8;
                                  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar4 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  iVar4 = GameApp::GetInstance(0,0);
                                  if ((iVar4 != 0) &&
                                     (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
                                    iVar4 = GameMode::IsMultiPlayer(iVar4,0);
                                    if (iVar4 != 1) {
LAB_000c195a:
                                      *(undefined1 *)(iVar3 + 8) = 1;
                                      return (int *)0x1;
                                    }
                                    if (*(int *)(iVar3 + 0x24) != 0) {
                                      unaff_r8 = (int *)0x0;
                                      UnityEngine.Transform::get_position
                                                (&uStack_18c,*(int *)(iVar3 + 0x24),0);
                                      uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                      piStack_1b8 = piStack_184;
                                      puStack_1b4 = puVar1;
                                      piStack_1b0 = piStack_190;
                                      piStack_1ac = piStack_194;
                                      uStack_1a4 = 0;
                                      puStack_1a8 = unaff_r10;
                                      PlayerFireRocketRequest::_ctor(uVar5,10,uStack_18c,uStack_188)
                                      ;
                                      iVar4 = *piVar8;
                                      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar4 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      iVar4 = GameApp::GetInstance(0,0);
                                      if ((iVar4 != 0) &&
                                         (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0))
                                      {
                                        NetworkManager::SendRequest(iVar4,uVar5,0);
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
LAB_000c196c:
  iVar9 = func_0x00e899f0();
  uStack_1bc = 0xc1971;
  puStack_22c = auStack_2b0;
  iVar4 = 0x141ca64;
  iStack_238 = iRam000c1cec + 0xc19a8;
  uVar11 = (uint)bRam0141ca64;
  puStack_23c = PTR____gxx_personality_sj0_0127c070;
  iStack_230 = (uRam000c1cf0 | 1) + 0xc19c0;
  pppiStack_234 = &ppiStack_1c0;
  uStack_220 = unaff_d8;
  ppiStack_1c0 = &piStack_28;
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
    uStack_250 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x624);
    *(undefined4 *)PTR_DAT_0127d4e4 = uVar5;
    bRam0141ca64 = 1;
  }
  uStack_270 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_26c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_268 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_260 = 0;
  uStack_264 = 0;
  uStack_274 = 0;
  if (*(int *)(iVar9 + 0x3c) == 0) {
    uStack_250 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_250 = 0xffffffff;
    iStack_2a8 = iVar9;
    iVar7 = GameWorld::GetRemotePlayers(*(int *)(iVar9 + 0x3c),0);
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
    iVar4 = 0;
    iVar9 = -1;
    if (iVar7 != 0) {
      uStack_250 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_284,iVar7,*(undefined4 *)PTR_DAT_0127cb74);
      uStack_274 = uStack_284;
      uStack_270 = uStack_280;
      uStack_26c = uStack_27c;
      uStack_268 = uStack_278;
      puStack_29c = (undefined4 *)PTR_DAT_0127cacc;
      puStack_2a0 = (undefined4 *)PTR_DAT_0127cae0;
      piStack_2a4 = (int *)PTR_DAT_0127cb14;
LAB_000c1b3e:
      do {
        do {
          uStack_250 = 9;
          iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_274,*puStack_29c);
          if (iVar4 != 1) {
            piStack_298 = (int *)0x0;
            goto LAB_000c1c1a;
          }
          uStack_250 = 10;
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
          if (iVar4 != 0) goto LAB_000c1b3e;
        }
      } while (*(char *)((int)piStack_298 + 0xf5) == '\0');
      uStack_250 = 8;
      UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127d4e4,0);
LAB_000c1c1a:
      unaff_r8 = (int *)0x0;
      iVar4 = 1;
      uVar11 = 0xffffffff;
      uStack_294 = uStack_274;
      uStack_290 = uStack_270;
      uStack_28c = uStack_26c;
      uStack_288 = uStack_268;
      uStack_250 = 0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar7 != 0) {
        uStack_250 = 0xffffffff;
        func_0x00e97d9c(&uStack_25c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_250 = 0xffffffff;
        (*(code *)*puStack_258)(uStack_25c);
        __Unwind_SjLj_Unregister(auStack_254);
        return piStack_298;
      }
      goto LAB_000c1cce;
    }
  }
  uStack_250 = iVar9;
  func_0x00e899f0();
LAB_000c1cce:
  uStack_250 = uVar11;
  func_0x00e899f0();
  uStack_250 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_250 = 0xffffffff;
  iVar7 = __Unwind_SjLj_Resume();
  *(char *)(extraout_r2 + 6) = (char)iVar7;
  uStack_2b4 = 0xc1ceb;
  piStack_2d0 = unaff_r8;
  puStack_2cc = unaff_r10;
  iStack_2c8 = iVar3;
  iStack_2c4 = iVar4;
  uStack_2c0 = uVar11;
  iStack_2bc = iVar9;
  pppiStack_2b8 = &ppiStack_1c0;
  if (cRam0141ca60 == '\0') {
    uVar5 = func_0x00e8e7f8(8,extraout_r3 << 4,iVar4 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    cRam0141ca60 = '\x01';
  }
  if ((*(int *)(iVar7 + 0x3c) != 0) &&
     (iVar3 = GameWorld::GetEnemies(*(int *)(iVar7 + 0x3c),0), iVar3 != 0)) {
    func_0x00e97d5c(&uStack_2d8,0x17,iVar3);
    uVar5 = (*(code *)*puStack_2d4)(uStack_2d8);
    uVar12 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar12);
    iVar4 = func_0x00e860a0(uVar12,uVar5);
    func_0x00e97d5c(&uStack_2d8,0x1c,iVar3);
    iVar9 = (*(code *)*puStack_2d4)(uStack_2d8);
    if (iVar9 != 0) {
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
          piVar8 = (int *)(*(code *)*puStack_2d4)(uStack_2d8,uVar5);
          if (piVar8 == (int *)0x0) break;
          uVar10 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
          if (((*(byte *)(*piVar8 + 0xa8) < uVar10) ||
              (*(int *)(*(int *)(*piVar8 + 0x58) + uVar10 * 4 + -4) != *(int *)puVar1)) ||
             (piVar8 == (int *)0x0)) break;
          if ((char)piVar8[0x72] != '\0') {
            return piVar8;
          }
          uVar11 = uVar11 + 1;
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uVar5 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar3 + 0xc) = uVar5;
  piVar8 = (int *)Weapon::SetLastAttackTimeShared(iVar3,0);
  *(undefined1 *)(iVar3 + 8) = 0;
  return piVar8;
}



// void LightFist__GunOff (LightFist_o* __this, const MethodInfo* method);
// RVA 0xbd070

int * LightFist::GunOff(int param_1)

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
  int extraout_r3;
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
  int ***pppiStack_2a8;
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
  uint uStack_240;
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
  undefined *puStack_19c;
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
  undefined *puStack_168;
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
LAB_000c111a:
    func_0x00e97d5c(&iStack_14,5,param_1);
    piVar4 = (int *)(*(code *)*puStack_10)(iStack_14);
    return piVar4;
  }
  if ((((*(int *)(param_1 + 0x28) != 0) &&
       (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x28),0), iVar3 != 0)) &&
      (iVar3 = UnityEngine.Transform::GetChild(iVar3,0,0), iVar3 != 0)) &&
     ((iVar3 = UnityEngine.Transform::GetChild(iVar3,0,0), iVar3 != 0 &&
      (iVar3 = UnityEngine.Component::get_renderer(iVar3,0), iVar3 != 0)))) {
    UnityEngine.Renderer::set_enabled(iVar3,0,0);
    if ((((*(int *)(param_1 + 0x28) != 0) &&
         ((iVar3 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x28),0), iVar3 != 0 &&
          (iVar3 = UnityEngine.Transform::GetChild(iVar3,0,0), iVar3 != 0)))) &&
        (iVar3 = UnityEngine.Transform::GetChild(iVar3,1,0), iVar3 != 0)) &&
       (iVar3 = UnityEngine.Component::get_renderer(iVar3,0), iVar3 != 0)) {
      UnityEngine.Renderer::set_enabled(iVar3,0,0);
      if ((((*(int *)(param_1 + 0x28) != 0) &&
           (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x28),0), iVar3 != 0))
          && (iVar3 = UnityEngine.Transform::GetChild(iVar3,1,0), iVar3 != 0)) &&
         (iVar3 = UnityEngine.Component::get_renderer(iVar3,0), iVar3 != 0)) {
        UnityEngine.Renderer::set_enabled(iVar3,0,0);
        goto LAB_000c111a;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_18 = 0xc1135;
  piStack_1c = (int *)((int)register0x00000054 + -8);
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
  if (*(int *)(iVar3 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_44,4);
    piVar4 = (int *)(*(code *)*puStack_40)(uStack_44);
    if (piVar4 != (int *)0x1) {
      return piVar4;
    }
    if ((*(int *)(iVar3 + 0x40) != 0) &&
       (iVar6 = Player::GetSkills(*(int *)(iVar3 + 0x40),0), iVar6 != 0)) {
      fVar7 = (float)PlayerSkill::GetSkill(iVar6,0x1b,0);
      puVar1 = PTR_DAT_0127c980;
      iVar6 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
      }
      iVar9 = *(int *)(iVar6 + 0x50);
      if (fVar7 <= 0.0) {
        piVar4 = (int *)(iVar9 + 8);
      }
      else {
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)(*(int *)puVar1 + 0x50);
        }
        piVar4 = (int *)(iVar9 + 0x38);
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
      if (iVar6 != 0) {
        iVar6 = Player::AnimationPlayed(iVar6,uVar5,0x3f000000,0);
        if (iVar6 == 0) {
          iVar6 = *(int *)puVar1;
          iVar9 = *(int *)(iVar3 + 0x40);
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
          if (iVar9 == 0) goto LAB_000c196c;
          piVar4 = (int *)Player::AnimationPlayed(iVar9,uVar5,0x3f000000,0);
          if (piVar4 != (int *)0x1) {
            return piVar4;
          }
        }
        iVar6 = AudioManager::GetInstance(0,0);
        if (((*(int *)(iVar3 + 0x40) != 0) &&
            (iVar9 = Player::GetTransform(*(int *)(iVar3 + 0x40),0), iVar9 != 0)) &&
           (UnityEngine.Transform::get_position(&uStack_ac,iVar9,0), iVar6 != 0)) {
          piStack_1ac = piStack_a4;
          puStack_1a8 = (undefined *)0x0;
          AudioManager::PlaySoundAt(iVar6,*(undefined4 *)PTR_DAT_0127d4e0,uStack_ac,uStack_a8);
          unaff_r10 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar6 = GameApp::GetInstance(0,0);
          unaff_r8 = piStack_a4;
          if ((iVar6 != 0) && (iVar6 = GameApp::GetUserState(iVar6,0), iVar6 != 0)) {
            UserState::UseEnegy(iVar6,*(undefined4 *)(iVar3 + 0xa4),0);
            if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
              uStack_5c = 0;
            }
            else {
              _memset(&uStack_5c,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
            }
            if (*(int *)(iVar3 + 0x20) != 0) {
              iVar6 = *(int *)(iVar3 + 0x18);
              ThirdPersonStandardCameraScript::get_ReticlePosition
                        (auStack_b4,*(int *)(iVar3 + 0x20),0);
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_b4[0]);
              uVar5 = UnityEngine.Screen::get_height(0,0);
              if (*(int *)(iVar3 + 0x20) != 0) {
                ThirdPersonStandardCameraScript::get_ReticlePosition
                          (auStack_bc,*(int *)(iVar3 + 0x20),0);
                uVar13 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
                uStack_c4 = 0;
                uStack_c8 = 0;
                uVar13 = FloatVectorSub(uVar13,CONCAT44(extraout_s1,uStack_b8),2,0x20);
                piStack_c0 = (int *)0x0;
                piStack_1ac = (int *)0x0;
                UnityEngine.Vector3::_ctor(&uStack_c8,auStack_b4[0],(int)uVar13,0x42480000);
                if (iVar6 != 0) {
                  unaff_r8 = (int *)0x0;
                  piStack_1ac = piStack_c0;
                  puStack_1a8 = (undefined *)0x0;
                  UnityEngine.Camera::ScreenToWorldPoint(&uStack_d4,iVar6,uStack_c8,uStack_c4);
                  if (*(int *)(iVar3 + 0x1c) != 0) {
                    piStack_18c = (int *)unaff_r10;
                    UnityEngine.Transform::get_position(&puStack_e0,*(int *)(iVar3 + 0x1c),0);
                    piStack_1ac = piStack_cc;
                    puStack_1a8 = puStack_e0;
                    piStack_1a4 = piStack_dc;
                    piStack_1a0 = piStack_d8;
                    puStack_19c = (undefined *)0x0;
                    UnityEngine.Vector3::op_Subtraction(&uStack_ec,0,uStack_d4,uStack_d0);
                    uStack_8c = uStack_e4;
                    uStack_94 = uStack_ec;
                    UnityEngine.Vector3::get_normalized(&uStack_f8,&uStack_94,0);
                    if (*(int *)(iVar3 + 0x1c) != 0) {
                      UnityEngine.Transform::get_position(&uStack_104,*(int *)(iVar3 + 0x1c),0);
                      piStack_1ac = (int *)uStack_f0;
                      puStack_1a8 = (undefined *)0x3fe66666;
                      piStack_1a4 = (int *)0x0;
                      UnityEngine.Vector3::op_Multiply(&uStack_110,0,uStack_f8,uStack_f4);
                      piStack_1ac = (int *)uStack_fc;
                      puStack_1a8 = (undefined *)uStack_110;
                      piStack_1a4 = (int *)uStack_10c;
                      piStack_1a0 = (int *)uStack_108;
                      puStack_19c = (undefined *)0x0;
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
                      puStack_19c = (undefined *)0x447a0000;
                      piStack_1a0 = &iStack_88;
                      piStack_1a4 = unaff_r8;
                      puStack_1a8 = unaff_r10;
                      piStack_1ac = piStack_188;
                      uStack_194 = 0;
                      uStack_198 = 1 << (*(uint *)(iVar6 + 0x24) & 0x1f) |
                                   1 << (*(uint *)(iVar6 + 8) & 0x1f) |
                                   1 << (*(uint *)(iVar6 + 0xc) & 0x1f) |
                                   1 << (*(uint *)(iVar6 + 4) & 0x1f) |
                                   1 << (*(uint *)(iVar6 + 0x10) & 0x1f) |
                                   1 << (*(uint *)(iVar6 + 0x40) & 0x1f);
                      iVar6 = UnityEngine.Physics::Raycast(0,uVar5,uVar12,piStack_184);
                      if (iVar6 == 1) {
                        UnityEngine.RaycastHit::get_point(&uStack_128,&iStack_88,0);
                      }
                      else {
                        if (*(int *)(iVar3 + 0x1c) == 0) goto LAB_000c196c;
                        piStack_1ac = (int *)0x447a0000;
                        puStack_1a8 = (undefined *)0x0;
                        UnityEngine.Transform::TransformPoint
                                  (&uStack_134,*(int *)(iVar3 + 0x1c),0,0);
                        uStack_120 = uStack_12c;
                        uStack_128 = uStack_134;
                      }
                      *(undefined4 *)(iVar3 + 0x4c) = uStack_120;
                      *(undefined8 *)(iVar3 + 0x44) = uStack_128;
                      if (*(int *)(iVar3 + 0x24) != 0) {
                        uVar5 = *(undefined4 *)(iVar3 + 0x44);
                        uVar12 = *(undefined4 *)(iVar3 + 0x48);
                        piVar4 = *(int **)(iVar3 + 0x4c);
                        UnityEngine.Transform::get_position(&puStack_140,*(int *)(iVar3 + 0x24),0);
                        puStack_1a8 = puStack_140;
                        piStack_1a4 = piStack_13c;
                        piStack_1a0 = piStack_138;
                        puStack_19c = (undefined *)0x0;
                        piStack_1ac = piVar4;
                        UnityEngine.Vector3::op_Subtraction(&uStack_14c,0,uVar5,uVar12);
                        uStack_98 = uStack_144;
                        uStack_a0 = uStack_14c;
                        UnityEngine.Vector3::get_normalized(&puStack_158,&uStack_a0,0);
                        piVar4 = (int *)UnityEngine.Resources::Load
                                                  (0,*(undefined4 *)PTR_DAT_0127d3e4,0);
                        unaff_r8 = (int *)0x0;
                        if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
                          unaff_r8 = piVar4;
                        }
                        if (*(int *)(iVar3 + 0x24) != 0) {
                          unaff_r10 = (undefined *)0x0;
                          UnityEngine.Transform::get_position(&uStack_164,*(int *)(iVar3 + 0x24),0);
                          piStack_1ac = piStack_150;
                          puStack_1a8 = (undefined *)0x0;
                          piStack_188 = piStack_150;
                          puStack_190 = puStack_158;
                          piStack_184 = piStack_154;
                          UnityEngine.Quaternion::LookRotation
                                    (&puStack_174,0,puStack_158,piStack_154);
                          piStack_1ac = piStack_15c;
                          puStack_1a8 = puStack_174;
                          piStack_1a4 = piStack_170;
                          piStack_1a0 = piStack_16c;
                          puStack_19c = puStack_168;
                          uStack_198 = 0;
                          piVar4 = (int *)UnityEngine.Object::Instantiate
                                                    (0,unaff_r8,uStack_164,uStack_160);
                          if (((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) &&
                             (piVar4 != (int *)0x0)) {
                            iVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                              (piVar4,*(undefined4 *)PTR_DAT_0127d25c);
                            piVar4 = piStack_18c;
                            puVar1 = puStack_190;
                            if (iVar6 != 0) {
                              *(undefined **)(iVar6 + 0x48) = puStack_190;
                              *(int **)(iVar6 + 0x4c) = piStack_184;
                              *(int **)(iVar6 + 0x50) = piStack_188;
                              *(undefined4 *)(iVar6 + 0x5c) = *(undefined4 *)(iVar3 + 0x104);
                              *(undefined4 *)(iVar6 + 0x58) = *(undefined4 *)(iVar3 + 0x5c);
                              *(undefined4 *)(iVar6 + 0x54) = *(undefined4 *)(iVar3 + 0x58);
                              *(undefined4 *)(iVar6 + 0x6c) = 0x41000000;
                              uVar13 = FPToFixed(CONCAT44(extraout_s1_00,
                                                          *(undefined4 *)(iVar3 + 0x80)),0,0,3,0x20)
                              ;
                              *(int *)(iVar6 + 0x70) = (int)uVar13;
                              *(undefined4 *)(iVar6 + 0x44) = 10;
                              uVar13 = *(undefined8 *)(iVar3 + 0x44);
                              *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar3 + 0x4c);
                              *(undefined8 *)(iVar6 + 0x24) = uVar13;
                              if (((*(byte *)(*piStack_18c + 0xad) & 1) != 0) &&
                                 (*(int *)(*piStack_18c + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              iVar9 = GameApp::GetInstance(0,0);
                              if ((iVar9 != 0) &&
                                 (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 != 0)) {
                                uVar2 = UserState::GetWeaponBagIndex(iVar9,iVar3,0);
                                *(undefined1 *)(iVar6 + 0x75) = uVar2;
                                iVar9 = GameApp::GetInstance(0,0);
                                if ((iVar9 != 0) &&
                                   (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 != 0)) {
                                  iVar9 = GameMode::IsVSMode(iVar9,0);
                                  if (iVar9 == 1) {
                                    iVar9 = GetAimPlayer(iVar3);
                                    *(int *)(iVar6 + 0x3c) = iVar9;
                                    if (iVar9 == 0) goto LAB_000c18a6;
                                    unaff_r10 = (undefined *)Player::GetUserID(iVar9,0);
                                  }
                                  else {
                                    iVar9 = GetAimEnemy(iVar3);
                                    *(int *)(iVar6 + 0x38) = iVar9;
                                    if (iVar9 == 0) {
LAB_000c18a6:
                                      unaff_r10 = (undefined *)0xffffffff;
                                    }
                                    else {
                                      unaff_r10 = (undefined *)Enemy::get_EnemyID(iVar9,0);
                                    }
                                  }
                                  iVar6 = *piVar4;
                                  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar6 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  iVar6 = GameApp::GetInstance(0,0);
                                  if ((iVar6 != 0) &&
                                     (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
                                    iVar6 = GameMode::IsMultiPlayer(iVar6,0);
                                    if (iVar6 != 1) {
LAB_000c195a:
                                      *(undefined1 *)(iVar3 + 8) = 1;
                                      return (int *)0x1;
                                    }
                                    if (*(int *)(iVar3 + 0x24) != 0) {
                                      unaff_r8 = (int *)0x0;
                                      UnityEngine.Transform::get_position
                                                (&uStack_180,*(int *)(iVar3 + 0x24),0);
                                      uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                      piStack_1ac = piStack_178;
                                      puStack_1a8 = puVar1;
                                      piStack_1a4 = piStack_184;
                                      piStack_1a0 = piStack_188;
                                      uStack_198 = 0;
                                      puStack_19c = unaff_r10;
                                      PlayerFireRocketRequest::_ctor(uVar5,10,uStack_180,uStack_17c)
                                      ;
                                      iVar6 = *piVar4;
                                      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar6 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      iVar6 = GameApp::GetInstance(0,0);
                                      if ((iVar6 != 0) &&
                                         (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0))
                                      {
                                        NetworkManager::SendRequest(iVar6,uVar5,0);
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
LAB_000c196c:
  iVar9 = func_0x00e899f0();
  uStack_1b0 = 0xc1971;
  puStack_21c = auStack_2a0;
  iVar6 = 0x141ca64;
  iStack_228 = iRam000c1cec + 0xc19a8;
  uVar11 = (uint)bRam0141ca64;
  puStack_22c = PTR____gxx_personality_sj0_0127c070;
  iStack_220 = (uRam000c1cf0 | 1) + 0xc19c0;
  pppiStack_224 = &ppiStack_1b4;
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
    uStack_240 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x624);
    *(undefined4 *)PTR_DAT_0127d4e4 = uVar5;
    bRam0141ca64 = 1;
  }
  uStack_260 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_25c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_258 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_250 = 0;
  uStack_254 = 0;
  uStack_264 = 0;
  if (*(int *)(iVar9 + 0x3c) == 0) {
    uStack_240 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_240 = 0xffffffff;
    iStack_298 = iVar9;
    iVar8 = GameWorld::GetRemotePlayers(*(int *)(iVar9 + 0x3c),0);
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
    iVar6 = 0;
    iVar9 = -1;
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
LAB_000c1b3e:
      do {
        do {
          uStack_240 = 9;
          iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_264,*puStack_28c);
          if (iVar6 != 1) {
            piStack_288 = (int *)0x0;
            goto LAB_000c1c1a;
          }
          uStack_240 = 10;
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
          if (iVar6 != 0) goto LAB_000c1b3e;
        }
      } while (*(char *)((int)piStack_288 + 0xf5) == '\0');
      uStack_240 = 8;
      UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127d4e4,0);
LAB_000c1c1a:
      unaff_r8 = (int *)0x0;
      iVar6 = 1;
      uVar11 = 0xffffffff;
      uStack_284 = uStack_264;
      uStack_280 = uStack_260;
      uStack_27c = uStack_25c;
      uStack_278 = uStack_258;
      uStack_240 = 0xffffffff;
      iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar8 != 0) {
        uStack_240 = 0xffffffff;
        func_0x00e97d9c(&uStack_24c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_240 = 0xffffffff;
        (*(code *)*puStack_248)(uStack_24c);
        __Unwind_SjLj_Unregister(auStack_244);
        return piStack_288;
      }
      goto LAB_000c1cce;
    }
  }
  uStack_240 = iVar9;
  func_0x00e899f0();
LAB_000c1cce:
  uStack_240 = uVar11;
  func_0x00e899f0();
  uStack_240 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_240 = 0xffffffff;
  iVar8 = __Unwind_SjLj_Resume();
  *(char *)(extraout_r2 + 6) = (char)iVar8;
  uStack_2a4 = 0xc1ceb;
  piStack_2c0 = unaff_r8;
  puStack_2bc = unaff_r10;
  iStack_2b8 = iVar3;
  iStack_2b4 = iVar6;
  uStack_2b0 = uVar11;
  iStack_2ac = iVar9;
  pppiStack_2a8 = &ppiStack_1b4;
  if (cRam0141ca60 == '\0') {
    uVar5 = func_0x00e8e7f8(8,extraout_r3 << 4,iVar6 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    cRam0141ca60 = '\x01';
  }
  if ((*(int *)(iVar8 + 0x3c) != 0) &&
     (iVar3 = GameWorld::GetEnemies(*(int *)(iVar8 + 0x3c),0), iVar3 != 0)) {
    func_0x00e97d5c(&uStack_2c8,0x17,iVar3);
    uVar5 = (*(code *)*puStack_2c4)(uStack_2c8);
    uVar12 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar12);
    iVar6 = func_0x00e860a0(uVar12,uVar5);
    func_0x00e97d5c(&uStack_2c8,0x1c,iVar3);
    iVar9 = (*(code *)*puStack_2c4)(uStack_2c8);
    if (iVar9 != 0) {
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
  piVar4 = (int *)Weapon::SetLastAttackTimeShared(iVar3,0);
  *(undefined1 *)(iVar3 + 8) = 0;
  return piVar4;
}



// void LightFist__Loop (LightFist_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xbd134

int * LightFist::Loop(int param_1)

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
  int extraout_r3;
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
  int *piStack_298;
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
  uint uStack_230;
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
  undefined *puStack_188;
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
  undefined *puStack_154;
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
  
  if (cRam0141ca5c == '\0') {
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
    uVar3 = func_0x00e8f1d0(0x623);
    *(undefined4 *)PTR_DAT_0127d4e0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x465);
    cRam0141ca5c = '\x01';
    *(undefined4 *)PTR_DAT_0127d3e4 = uVar3;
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
  if (*(int *)(param_1 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_30,4);
    piVar4 = (int *)(*(code *)*uStack_2c)(uStack_30);
    if (piVar4 != (int *)0x1) {
      return piVar4;
    }
    if ((*(int *)(param_1 + 0x40) != 0) &&
       (iVar5 = Player::GetSkills(*(int *)(param_1 + 0x40),0), iVar5 != 0)) {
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
      if (iVar5 != 0) {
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
          if (iVar8 == 0) goto LAB_000c196c;
          piVar4 = (int *)Player::AnimationPlayed(iVar8,uVar3,0x3f000000,0);
          if (piVar4 != (int *)0x1) {
            return piVar4;
          }
        }
        iVar5 = AudioManager::GetInstance(0,0);
        if (((*(int *)(param_1 + 0x40) != 0) &&
            (iVar8 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar8 != 0)) &&
           (UnityEngine.Transform::get_position(&uStack_98,iVar8,0), iVar5 != 0)) {
          piStack_198 = piStack_90;
          puStack_194 = (undefined *)0x0;
          AudioManager::PlaySoundAt(iVar5,*(undefined4 *)PTR_DAT_0127d4e0,uStack_98,uStack_94);
          unaff_r10 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = GameApp::GetInstance(0,0);
          unaff_r8 = piStack_90;
          if ((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0)) {
            UserState::UseEnegy(iVar5,*(undefined4 *)(param_1 + 0xa4),0);
            if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
              uStack_48 = 0;
            }
            else {
              _memset(&uStack_48,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
            }
            if (*(int *)(param_1 + 0x20) != 0) {
              iVar5 = *(int *)(param_1 + 0x18);
              ThirdPersonStandardCameraScript::get_ReticlePosition
                        (auStack_a0,*(int *)(param_1 + 0x20),0);
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_a0[0]);
              uVar3 = UnityEngine.Screen::get_height(0,0);
              if (*(int *)(param_1 + 0x20) != 0) {
                ThirdPersonStandardCameraScript::get_ReticlePosition
                          (auStack_a8,*(int *)(param_1 + 0x20),0);
                uVar12 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
                uStack_b0 = 0;
                uStack_b4 = 0;
                uVar12 = FloatVectorSub(uVar12,CONCAT44(extraout_s1,uStack_a4),2,0x20);
                piStack_ac = (int *)0x0;
                piStack_198 = (int *)0x0;
                UnityEngine.Vector3::_ctor(&uStack_b4,auStack_a0[0],(int)uVar12,0x42480000);
                if (iVar5 != 0) {
                  unaff_r8 = (int *)0x0;
                  piStack_198 = piStack_ac;
                  puStack_194 = (undefined *)0x0;
                  UnityEngine.Camera::ScreenToWorldPoint(&uStack_c0,iVar5,uStack_b4,uStack_b0);
                  if (*(int *)(param_1 + 0x1c) != 0) {
                    piStack_178 = (int *)unaff_r10;
                    UnityEngine.Transform::get_position(&puStack_cc,*(int *)(param_1 + 0x1c),0);
                    piStack_198 = piStack_b8;
                    puStack_194 = puStack_cc;
                    piStack_190 = piStack_c8;
                    piStack_18c = piStack_c4;
                    puStack_188 = (undefined *)0x0;
                    UnityEngine.Vector3::op_Subtraction(&uStack_d8,0,uStack_c0,uStack_bc);
                    uStack_78 = uStack_d0;
                    uStack_80 = uStack_d8;
                    UnityEngine.Vector3::get_normalized(&uStack_e4,&uStack_80,0);
                    if (*(int *)(param_1 + 0x1c) != 0) {
                      UnityEngine.Transform::get_position(&uStack_f0,*(int *)(param_1 + 0x1c),0);
                      piStack_198 = (int *)uStack_dc;
                      puStack_194 = (undefined *)0x3fe66666;
                      piStack_190 = (int *)0x0;
                      UnityEngine.Vector3::op_Multiply(&uStack_fc,0,uStack_e4,uStack_e0);
                      piStack_198 = (int *)uStack_e8;
                      puStack_194 = (undefined *)uStack_fc;
                      piStack_190 = (int *)uStack_f8;
                      piStack_18c = (int *)uStack_f4;
                      puStack_188 = (undefined *)0x0;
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
                      puStack_188 = (undefined *)0x447a0000;
                      piStack_18c = &iStack_74;
                      piStack_190 = unaff_r8;
                      puStack_194 = unaff_r10;
                      piStack_198 = piStack_174;
                      uStack_180 = 0;
                      uStack_184 = 1 << (*(uint *)(iVar5 + 0x24) & 0x1f) |
                                   1 << (*(uint *)(iVar5 + 8) & 0x1f) |
                                   1 << (*(uint *)(iVar5 + 0xc) & 0x1f) |
                                   1 << (*(uint *)(iVar5 + 4) & 0x1f) |
                                   1 << (*(uint *)(iVar5 + 0x10) & 0x1f) |
                                   1 << (*(uint *)(iVar5 + 0x40) & 0x1f);
                      iVar5 = UnityEngine.Physics::Raycast(0,uVar3,uVar11,piStack_170);
                      if (iVar5 == 1) {
                        UnityEngine.RaycastHit::get_point(&uStack_114,&iStack_74,0);
                      }
                      else {
                        if (*(int *)(param_1 + 0x1c) == 0) goto LAB_000c196c;
                        piStack_198 = (int *)0x447a0000;
                        puStack_194 = (undefined *)0x0;
                        UnityEngine.Transform::TransformPoint
                                  (&uStack_120,*(int *)(param_1 + 0x1c),0,0);
                        uStack_10c = uStack_118;
                        uStack_114 = uStack_120;
                      }
                      *(undefined4 *)(param_1 + 0x4c) = uStack_10c;
                      *(undefined8 *)(param_1 + 0x44) = uStack_114;
                      if (*(int *)(param_1 + 0x24) != 0) {
                        uVar3 = *(undefined4 *)(param_1 + 0x44);
                        uVar11 = *(undefined4 *)(param_1 + 0x48);
                        piVar4 = *(int **)(param_1 + 0x4c);
                        UnityEngine.Transform::get_position(&puStack_12c,*(int *)(param_1 + 0x24),0)
                        ;
                        puStack_194 = puStack_12c;
                        piStack_190 = piStack_128;
                        piStack_18c = piStack_124;
                        puStack_188 = (undefined *)0x0;
                        piStack_198 = piVar4;
                        UnityEngine.Vector3::op_Subtraction(&uStack_138,0,uVar3,uVar11);
                        uStack_84 = uStack_130;
                        uStack_8c = uStack_138;
                        UnityEngine.Vector3::get_normalized(&puStack_144,&uStack_8c,0);
                        piVar4 = (int *)UnityEngine.Resources::Load
                                                  (0,*(undefined4 *)PTR_DAT_0127d3e4,0);
                        unaff_r8 = (int *)0x0;
                        if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
                          unaff_r8 = piVar4;
                        }
                        if (*(int *)(param_1 + 0x24) != 0) {
                          unaff_r10 = (undefined *)0x0;
                          UnityEngine.Transform::get_position
                                    (&uStack_150,*(int *)(param_1 + 0x24),0);
                          piStack_198 = piStack_13c;
                          puStack_194 = (undefined *)0x0;
                          piStack_174 = piStack_13c;
                          puStack_17c = puStack_144;
                          piStack_170 = piStack_140;
                          UnityEngine.Quaternion::LookRotation
                                    (&puStack_160,0,puStack_144,piStack_140);
                          piStack_198 = piStack_148;
                          puStack_194 = puStack_160;
                          piStack_190 = piStack_15c;
                          piStack_18c = piStack_158;
                          puStack_188 = puStack_154;
                          uStack_184 = 0;
                          piVar4 = (int *)UnityEngine.Object::Instantiate
                                                    (0,unaff_r8,uStack_150,uStack_14c);
                          if (((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) &&
                             (piVar4 != (int *)0x0)) {
                            iVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                              (piVar4,*(undefined4 *)PTR_DAT_0127d25c);
                            piVar4 = piStack_178;
                            puVar1 = puStack_17c;
                            if (iVar5 != 0) {
                              *(undefined **)(iVar5 + 0x48) = puStack_17c;
                              *(int **)(iVar5 + 0x4c) = piStack_170;
                              *(int **)(iVar5 + 0x50) = piStack_174;
                              *(undefined4 *)(iVar5 + 0x5c) = *(undefined4 *)(param_1 + 0x104);
                              *(undefined4 *)(iVar5 + 0x58) = *(undefined4 *)(param_1 + 0x5c);
                              *(undefined4 *)(iVar5 + 0x54) = *(undefined4 *)(param_1 + 0x58);
                              *(undefined4 *)(iVar5 + 0x6c) = 0x41000000;
                              uVar12 = FPToFixed(CONCAT44(extraout_s1_00,
                                                          *(undefined4 *)(param_1 + 0x80)),0,0,3,
                                                 0x20);
                              *(int *)(iVar5 + 0x70) = (int)uVar12;
                              *(undefined4 *)(iVar5 + 0x44) = 10;
                              uVar12 = *(undefined8 *)(param_1 + 0x44);
                              *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(param_1 + 0x4c);
                              *(undefined8 *)(iVar5 + 0x24) = uVar12;
                              if (((*(byte *)(*piStack_178 + 0xad) & 1) != 0) &&
                                 (*(int *)(*piStack_178 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              iVar8 = GameApp::GetInstance(0,0);
                              if ((iVar8 != 0) &&
                                 (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 != 0)) {
                                uVar2 = UserState::GetWeaponBagIndex(iVar8,param_1,0);
                                *(undefined1 *)(iVar5 + 0x75) = uVar2;
                                iVar8 = GameApp::GetInstance(0,0);
                                if ((iVar8 != 0) &&
                                   (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
                                  iVar8 = GameMode::IsVSMode(iVar8,0);
                                  if (iVar8 == 1) {
                                    iVar8 = GetAimPlayer(param_1);
                                    *(int *)(iVar5 + 0x3c) = iVar8;
                                    if (iVar8 == 0) goto LAB_000c18a6;
                                    unaff_r10 = (undefined *)Player::GetUserID(iVar8,0);
                                  }
                                  else {
                                    iVar8 = GetAimEnemy(param_1);
                                    *(int *)(iVar5 + 0x38) = iVar8;
                                    if (iVar8 == 0) {
LAB_000c18a6:
                                      unaff_r10 = (undefined *)0xffffffff;
                                    }
                                    else {
                                      unaff_r10 = (undefined *)Enemy::get_EnemyID(iVar8,0);
                                    }
                                  }
                                  iVar5 = *piVar4;
                                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar5 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  iVar5 = GameApp::GetInstance(0,0);
                                  if ((iVar5 != 0) &&
                                     (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
                                    iVar5 = GameMode::IsMultiPlayer(iVar5,0);
                                    if (iVar5 != 1) {
LAB_000c195a:
                                      *(undefined1 *)(param_1 + 8) = 1;
                                      return (int *)0x1;
                                    }
                                    if (*(int *)(param_1 + 0x24) != 0) {
                                      unaff_r8 = (int *)0x0;
                                      UnityEngine.Transform::get_position
                                                (&uStack_16c,*(int *)(param_1 + 0x24),0);
                                      uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                      piStack_198 = piStack_164;
                                      puStack_194 = puVar1;
                                      piStack_190 = piStack_170;
                                      piStack_18c = piStack_174;
                                      uStack_184 = 0;
                                      puStack_188 = unaff_r10;
                                      PlayerFireRocketRequest::_ctor(uVar3,10,uStack_16c,uStack_168)
                                      ;
                                      iVar5 = *piVar4;
                                      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar5 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      iVar5 = GameApp::GetInstance(0,0);
                                      if ((iVar5 != 0) &&
                                         (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 != 0))
                                      {
                                        NetworkManager::SendRequest(iVar5,uVar3,0);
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
LAB_000c196c:
  iVar8 = func_0x00e899f0();
  aiStack_1a0[1] = 0xc1971;
  puStack_20c = auStack_290;
  iVar5 = 0x141ca64;
  iStack_218 = iRam000c1cec + 0xc19a8;
  uVar10 = (uint)bRam0141ca64;
  puStack_21c = PTR____gxx_personality_sj0_0127c070;
  iStack_210 = (uRam000c1cf0 | 1) + 0xc19c0;
  piStack_214 = aiStack_1a0;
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
    uStack_230 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x624);
    *(undefined4 *)PTR_DAT_0127d4e4 = uVar3;
    bRam0141ca64 = 1;
  }
  uStack_250 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_24c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_248 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_240 = 0;
  uStack_244 = 0;
  uStack_254 = 0;
  if (*(int *)(iVar8 + 0x3c) == 0) {
    uStack_230 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_230 = 0xffffffff;
    iStack_288 = iVar8;
    iVar7 = GameWorld::GetRemotePlayers(*(int *)(iVar8 + 0x3c),0);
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
    iVar5 = 0;
    iVar8 = -1;
    if (iVar7 != 0) {
      uStack_230 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_264,iVar7,*(undefined4 *)PTR_DAT_0127cb74);
      uStack_254 = uStack_264;
      uStack_250 = uStack_260;
      uStack_24c = uStack_25c;
      uStack_248 = uStack_258;
      puStack_27c = (undefined4 *)PTR_DAT_0127cacc;
      puStack_280 = (undefined4 *)PTR_DAT_0127cae0;
      piStack_284 = (int *)PTR_DAT_0127cb14;
LAB_000c1b3e:
      do {
        do {
          uStack_230 = 9;
          iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_254,*puStack_27c);
          if (iVar5 != 1) {
            piStack_278 = (int *)0x0;
            goto LAB_000c1c1a;
          }
          uStack_230 = 10;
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
          if (iVar5 != 0) goto LAB_000c1b3e;
        }
      } while (*(char *)((int)piStack_278 + 0xf5) == '\0');
      uStack_230 = 8;
      UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127d4e4,0);
LAB_000c1c1a:
      unaff_r8 = (int *)0x0;
      iVar5 = 1;
      uVar10 = 0xffffffff;
      uStack_274 = uStack_254;
      uStack_270 = uStack_250;
      uStack_26c = uStack_24c;
      uStack_268 = uStack_248;
      uStack_230 = 0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar7 != 0) {
        uStack_230 = 0xffffffff;
        func_0x00e97d9c(&uStack_23c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_230 = 0xffffffff;
        (*(code *)*puStack_238)(uStack_23c);
        __Unwind_SjLj_Unregister(auStack_234);
        return piStack_278;
      }
      goto LAB_000c1cce;
    }
  }
  uStack_230 = iVar8;
  func_0x00e899f0();
LAB_000c1cce:
  uStack_230 = uVar10;
  func_0x00e899f0();
  uStack_230 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_230 = 0xffffffff;
  iVar7 = __Unwind_SjLj_Resume();
  *(char *)(extraout_r2 + 6) = (char)iVar7;
  uStack_294 = 0xc1ceb;
  piStack_2b0 = unaff_r8;
  puStack_2ac = unaff_r10;
  iStack_2a8 = param_1;
  iStack_2a4 = iVar5;
  uStack_2a0 = uVar10;
  iStack_29c = iVar8;
  piStack_298 = aiStack_1a0;
  if (cRam0141ca60 == '\0') {
    uVar3 = func_0x00e8e7f8(8,extraout_r3 << 4,iVar5 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141ca60 = '\x01';
  }
  if ((*(int *)(iVar7 + 0x3c) != 0) &&
     (iVar5 = GameWorld::GetEnemies(*(int *)(iVar7 + 0x3c),0), iVar5 != 0)) {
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
  piVar4 = (int *)Weapon::SetLastAttackTimeShared(iVar5,0);
  *(undefined1 *)(iVar5 + 8) = 0;
  return piVar4;
}



// Player_o* LightFist__GetAimPlayer (LightFist_o* __this, const MethodInfo* method);
// RVA 0xbd970

int * LightFist::GetAimPlayer(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int extraout_r2;
  int extraout_r3;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 unaff_r8;
  undefined8 uVar10;
  undefined8 uVar11;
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
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_f0;
  iVar7 = 0x141ca64;
  iStack_78 = iRam000c1cec + 0xc19a8;
  uVar8 = (uint)bRam0141ca64;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam000c1cf0 | 1) + 0xc19c0;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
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
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x624);
    *(undefined4 *)PTR_DAT_0127d4e4 = uVar2;
    bRam0141ca64 = 1;
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_a0 = 0;
  uStack_a4 = 0;
  uStack_b4 = 0;
  if (*(int *)(param_1 + 0x3c) == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    iStack_e8 = param_1;
    iVar3 = GameWorld::GetRemotePlayers(*(int *)(param_1 + 0x3c),0);
    uStack_90 = 0xffffffff;
    uVar8 = UnityEngine.Screen::get_width(0,0);
    uStack_90 = 0xffffffff;
    uVar2 = UnityEngine.Screen::get_height(0,0);
    uVar10 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
    uStack_90 = 0xffffffff;
    uVar11 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
    uVar10 = FloatVectorMult(uVar10,0x3f0000003f000000,2,0x20);
    uVar11 = FloatVectorMult(uVar11,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor(&uStack_a4,(int)uVar10,(int)uVar11,0);
    iVar7 = 0;
    param_1 = -1;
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
LAB_000c1b3e:
      do {
        do {
          uStack_90 = 9;
          iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_b4,*puStack_dc);
          if (iVar7 != 1) {
            piStack_d8 = (int *)0x0;
            goto LAB_000c1c1a;
          }
          uStack_90 = 10;
          piStack_d8 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                              get_Current(&uStack_b4,*puStack_e0);
        } while (piStack_d8 == (int *)0x0);
        if (((*(byte *)(*piStack_e4 + 0xad) & 1) != 0) && (*(int *)(*piStack_e4 + 0x60) == 0)) {
          uStack_90 = 1;
          func_0x00e97f1c();
        }
        uStack_90 = 2;
        iVar7 = GameApp::GetInstance(0,0);
        if (iVar7 == 0) {
          uStack_90 = 3;
          iVar7 = func_0x00e899f0();
        }
        uStack_90 = 4;
        iVar7 = GameApp::GetGameMode(iVar7,0);
        if (iVar7 == 0) {
          uStack_90 = 5;
          iVar7 = func_0x00e899f0();
        }
        uStack_90 = 6;
        iVar7 = GameMode::IsTeamMode(iVar7,0);
        if (iVar7 == 1) {
          uStack_90 = 7;
          iVar7 = Player::IsSameTeam(piStack_d8,*(undefined4 *)(iStack_e8 + 0x40),0);
          if (iVar7 != 0) goto LAB_000c1b3e;
        }
      } while (*(char *)((int)piStack_d8 + 0xf5) == '\0');
      uStack_90 = 8;
      UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127d4e4,0);
LAB_000c1c1a:
      unaff_r8 = 0;
      iVar7 = 1;
      uVar8 = 0xffffffff;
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
        return piStack_d8;
      }
      goto LAB_000c1cce;
    }
  }
  uStack_90 = param_1;
  func_0x00e899f0();
LAB_000c1cce:
  uStack_90 = uVar8;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  iVar3 = __Unwind_SjLj_Resume();
  *(char *)(extraout_r2 + 6) = (char)iVar3;
  uStack_110 = unaff_r8;
  if (cRam0141ca60 == '\0') {
    uVar2 = func_0x00e8e7f8(8,extraout_r3 << 4,iVar7 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar2;
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141ca60 = '\x01';
  }
  if ((*(int *)(iVar3 + 0x3c) != 0) &&
     (iVar7 = GameWorld::GetEnemies(*(int *)(iVar3 + 0x3c),0), iVar7 != 0)) {
    func_0x00e97d5c(&uStack_118,0x17,iVar7);
    uVar2 = (*(code *)*puStack_114)(uStack_118);
    uVar9 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar9);
    iVar3 = func_0x00e860a0(uVar9,uVar2);
    func_0x00e97d5c(&uStack_118,0x1c,iVar7);
    iVar4 = (*(code *)*puStack_114)(uStack_118);
    if (iVar4 != 0) {
      func_0x00e97d9c(&uStack_118,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStack_114)(uStack_118,iVar3,0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar3 != 0) {
        uVar8 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar8) {
            return (int *)0x0;
          }
          if (*(uint *)(iVar3 + 0xc) <= uVar8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar2 = *(undefined4 *)(iVar3 + 0x10 + uVar8 * 4);
          func_0x00e97d5c(&uStack_118,0x1e,iVar7);
          piVar5 = (int *)(*(code *)*puStack_114)(uStack_118,uVar2);
          if (piVar5 == (int *)0x0) break;
          uVar6 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
          if (((*(byte *)(*piVar5 + 0xa8) < uVar6) ||
              (*(int *)(*(int *)(*piVar5 + 0x58) + uVar6 * 4 + -4) != *(int *)puVar1)) ||
             (piVar5 == (int *)0x0)) break;
          if ((char)piVar5[0x72] != '\0') {
            return piVar5;
          }
          uVar8 = uVar8 + 1;
        }
      }
    }
  }
  iVar7 = func_0x00e899f0();
  uVar2 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar7 + 0xc) = uVar2;
  piVar5 = (int *)Weapon::SetLastAttackTimeShared(iVar7,0);
  *(undefined1 *)(iVar7 + 8) = 0;
  return piVar5;
}



// Enemy_o* LightFist__GetAimEnemy (LightFist_o* __this, const MethodInfo* method);
// RVA 0xbdcf4

int * LightFist::GetAimEnemy(int param_1)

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
  
  if (cRam0141ca60 == '\0') {
    uVar2 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar2;
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141ca60 = '\x01';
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
  piVar6 = (int *)Weapon::SetLastAttackTimeShared(iVar3,0);
  *(undefined1 *)(iVar3 + 8) = 0;
  return piVar6;
}



// void LightFist__Attack (LightFist_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xbde58

void LightFist::Attack(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  Weapon::SetLastAttackTimeShared(param_1,0);
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}



// void LightFist__StopFire (LightFist_o* __this, const MethodInfo* method);
// RVA 0xbde78

void LightFist::StopFire(void)

{
  return;
}



