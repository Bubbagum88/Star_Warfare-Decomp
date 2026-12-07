// AutoBow - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AutoBow___ctor (AutoBow_o* __this, const MethodInfo* method);
// RVA 0xac83c

void AutoBow::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x104) = 0x41b00000;
  Weapon::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 100) = 9999;
  *(undefined1 *)(param_1 + 0xec) = 0;
  return;
}



// int32_t AutoBow__GetWeaponType (AutoBow_o* __this, const MethodInfo* method);
// RVA 0xac868

undefined4 AutoBow::GetWeaponType(void)

{
  return 0xd;
}



// System_String_o* AutoBow__GetAnimationSuffix (AutoBow_o* __this, const MethodInfo* method);
// RVA 0xac86c

undefined4 AutoBow::GetAnimationSuffix(void)

{
  undefined4 uVar1;
  
  if (cRam0141c92c == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d068;
  }
  uVar1 = func_0x00e8f1d0(0x16a);
  *(undefined4 *)PTR_DAT_0127d068 = uVar1;
  cRam0141c92c = 1;
  return uVar1;
}



// System_String_o* AutoBow__GetAnimationSuffixAlter (AutoBow_o* __this, const MethodInfo* method);
// RVA 0xac8ac

undefined4 AutoBow::GetAnimationSuffixAlter(void)

{
  undefined4 uVar1;
  
  if (cRam0141c930 == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d068;
  }
  uVar1 = func_0x00e8f1d0(0x16a);
  *(undefined4 *)PTR_DAT_0127d068 = uVar1;
  cRam0141c930 = 1;
  return uVar1;
}



// bool AutoBow__IsTypeOfLoopShootingWeapon (AutoBow_o* __this, const MethodInfo* method);
// RVA 0xac8ec

undefined4 AutoBow::IsTypeOfLoopShootingWeapon(void)

{
  return 0;
}



// int32_t AutoBow__get_BulletCount (AutoBow_o* __this, const MethodInfo* method);
// RVA 0xac8f0

undefined4 AutoBow::get_BulletCount(void)

{
  int iVar1;
  
  if (cRam0141c934 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d11c;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x48e);
    *(int *)PTR_DAT_0127d11c = iVar1;
    cRam0141c934 = '\x01';
  }
  return **(undefined4 **)(iVar1 + 0x50);
}



// void AutoBow__set_BulletCount (AutoBow_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xac934

void AutoBow::set_BulletCount(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (cRam0141c938 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d11c;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x48e);
    *(int *)PTR_DAT_0127d11c = iVar1;
    cRam0141c938 = '\x01';
  }
  **(undefined4 **)(iVar1 + 0x50) = param_2;
  return;
}



// void AutoBow__Init (AutoBow_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xac97c

int * AutoBow::Init(int param_1,int param_2)

{
  undefined *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  float fVar9;
  int iVar10;
  int extraout_r3;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  int *unaff_r8;
  int *unaff_r10;
  int *unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uStack_358;
  undefined4 *puStack_354;
  int *piStack_350;
  int *piStack_34c;
  int *piStack_348;
  int iStack_344;
  uint uStack_340;
  int iStack_33c;
  int *****pppppiStack_338;
  undefined4 uStack_334;
  undefined1 auStack_330 [8];
  int iStack_328;
  int *piStack_324;
  undefined4 *puStack_320;
  undefined4 *puStack_31c;
  int *piStack_318;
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
  undefined4 *puStack_2d8;
  undefined1 auStack_2d4 [4];
  undefined4 uStack_2d0;
  undefined *puStack_2bc;
  int iStack_2b8;
  int *****pppppiStack_2b4;
  int iStack_2b0;
  undefined1 *puStack_2ac;
  undefined8 uStack_2a0;
  int ****ppppiStack_23c;
  undefined4 uStack_238;
  int *piStack_234;
  int *piStack_230;
  int *piStack_22c;
  undefined4 *puStack_228;
  undefined4 uStack_224;
  uint uStack_220;
  undefined4 uStack_21c;
  undefined4 *puStack_218;
  int *piStack_214;
  undefined4 *puStack_210;
  undefined4 *puStack_20c;
  int *piStack_208;
  int *piStack_204;
  int *piStack_200;
  int *piStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  int *piStack_1f0;
  undefined8 uStack_1ec;
  int iStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  int *piStack_1d4;
  int *piStack_1d0;
  undefined4 *puStack_1cc;
  undefined4 uStack_1c8;
  uint uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  int *piStack_1b8;
  int *piStack_1b4;
  undefined4 uStack_1b0;
  int *piStack_1ac;
  int *piStack_1a8;
  int *piStack_1a4;
  int *piStack_1a0;
  undefined4 *puStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  int *piStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  int *piStack_180;
  undefined8 uStack_17c;
  undefined4 uStack_174;
  int *piStack_170;
  int *piStack_16c;
  undefined4 *puStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  int *piStack_15c;
  int iStack_158;
  int iStack_154;
  int iStack_150;
  int iStack_14c;
  int iStack_148;
  int iStack_144;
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
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int *piStack_104;
  int *piStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int *piStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined1 auStack_e0 [4];
  undefined4 uStack_dc;
  undefined4 auStack_d8 [2];
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  undefined4 *puStack_94;
  int *piStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  int *piStack_80;
  int *piStack_7c;
  int *piStack_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined8 uStack_6c;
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
  
  if (cRam0141c93c == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar3;
    uVar3 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar3;
    cRam0141c93c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 != 0) {
    uVar3 = GameApp::GetGameWorld(iVar4,0);
    *(undefined4 *)(param_1 + 0x3c) = uVar3;
    iVar4 = UnityEngine.Camera::get_mainCamera(0,0);
    if (iVar4 != 0) {
      iVar4 = UnityEngine.Component::GetComponent<GUILayer>(iVar4,*(undefined4 *)PTR_DAT_0127ca88);
      *(int *)(param_1 + 0x20) = iVar4;
      if (iVar4 != 0) {
        uVar3 = UnityEngine.Component::get_camera(iVar4,0);
        *(undefined4 *)(param_1 + 0x18) = uVar3;
        if (*(int *)(param_1 + 0x20) != 0) {
          uVar3 = ThirdPersonStandardCameraScript::get_CameraTransform(*(int *)(param_1 + 0x20),0);
          *(undefined4 *)(param_1 + 0x1c) = uVar3;
          *(int *)(param_1 + 0x40) = param_2;
          *(undefined4 *)(param_1 + 0x58) = 0;
          if (param_2 != 0) {
            iVar4 = Player::GetTransform(param_2,0);
            puVar1 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (iVar4 != 0) {
              uVar3 = UnityEngine.Transform::Find
                                (iVar4,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4),0);
              *(undefined4 *)(param_1 + 0x30) = uVar3;
              Weapon::CreateGun(param_1,0);
              if ((*(int *)(param_1 + 0x28) != 0) &&
                 (iVar4 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x28),0),
                 iVar4 != 0)) {
                UnityEngine.Transform::set_parent(iVar4,*(undefined4 *)(param_1 + 0x30),0);
                if (*(int *)(param_1 + 0x28) != 0) {
                  uVar3 = UnityEngine.GameObject::get_audio(*(int *)(param_1 + 0x28),0);
                  *(undefined4 *)(param_1 + 0x34) = uVar3;
                  UnityEngine.Object::op_Equality(0,uVar3,0,0);
                  func_0x00e97d5c(&iStack_1c,0x1c,param_1);
                  (*(code *)*puStack_18)(iStack_1c);
                  uVar3 = WeaponResourceConfig::GetWeaponGunFire
                                    (0,*(undefined4 *)(param_1 + 0x28),
                                     *(undefined4 *)(param_1 + 0x50),0);
                  *(undefined4 *)(param_1 + 0x24) = uVar3;
                  piVar5 = (int *)Weapon::SetWeaponShootSpeed(param_1,0x3fb33333,0);
                  return piVar5;
                }
              }
            }
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_20 = 0xb0b03;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  Weapon::DamageBoothByArmor(iVar4,0);
  if (*(int *)(iVar4 + 0x40) != 0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(iVar4 + 0x80));
    iVar6 = Player::GetSkills(*(int *)(iVar4 + 0x40),0);
    if (iVar6 != 0) {
      piVar5 = (int *)PlayerSkill::GetSkill(iVar6,0x15,0);
      uVar14 = FloatVectorAdd(CONCAT44(piVar5,piVar5),0x3f8000003f800000,2);
      uVar14 = FloatVectorMult(unaff_d8,uVar14,2,0x20);
      *(int *)(iVar4 + 0x80) = (int)uVar14;
      return piVar5;
    }
  }
  uVar14 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar14 >> 0x20);
  uStack_34 = 0xb0b4f;
  uStack_44 = unaff_d8;
  iStack_3c = iVar4;
  ppiStack_38 = &piStack_24;
  uVar3 = Weapon::GetDamageAfterBoothByArmor((int)uVar14,iVar6,0);
  if (iVar6 != 0) {
    uVar7 = PlayerSkill::GetSkill(iVar6,0x15,0);
    uVar14 = FloatVectorAdd(CONCAT44(uVar7,uVar7),0x3f8000003f800000,2);
    uVar14 = FloatVectorMult(CONCAT44(uVar3,uVar3),uVar14,2,0x20);
    return (int *)uVar14;
  }
  piVar5 = (int *)func_0x00e899f0();
  uStack_48 = 0xb0b8f;
  uStack_6c = unaff_d8;
  pppiStack_4c = &ppiStack_38;
  if (cRam0141c940 == '\0') {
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
    uVar3 = func_0x00e8f1d0(0x463);
    cRam0141c940 = '\x01';
    *(undefined4 *)PTR_DAT_0127d3dc = uVar3;
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puStack_b0 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_ac = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_8c = 0;
  piStack_78 = (int *)0x0;
  uStack_a8 = 0;
  uStack_c0 = 0;
  uStack_c4 = 0;
  uStack_d0 = 0;
  piStack_7c = (int *)0x0;
  uStack_b8 = 0;
  uStack_bc = 0;
  uStack_c8 = 0;
  uStack_a4 = uStack_b4;
  puStack_a0 = puStack_b0;
  piStack_9c = piStack_ac;
  uStack_98 = uStack_b4;
  puStack_94 = puStack_b0;
  piStack_90 = piStack_ac;
  uStack_88 = uStack_b4;
  puStack_84 = puStack_b0;
  piStack_80 = piStack_ac;
  if (piVar5[0x10] != 0) {
    func_0x00e97d5c(&uStack_74,4);
    piVar8 = (int *)(*(code *)*puStack_70)(uStack_74);
    if (piVar8 != (int *)0x1) {
      return piVar8;
    }
    if (piVar5[0x10] != 0) {
      iVar4 = Player::GetSkills(piVar5[0x10],0);
      if (iVar4 != 0) {
        fVar9 = (float)PlayerSkill::GetSkill(iVar4,0x1b,0);
        unaff_r11 = (int *)PTR_DAT_0127c980;
        iVar4 = *(int *)PTR_DAT_0127c980;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *unaff_r11;
        }
        iVar6 = *(int *)(iVar4 + 0x50);
        if (fVar9 <= 0.0) {
          piVar8 = (int *)(iVar6 + 8);
        }
        else {
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)(*unaff_r11 + 0x50);
          }
          piVar8 = (int *)(iVar6 + 0x38);
        }
        if ((char)piVar5[2] != '\0') {
          return piVar8;
        }
        unaff_r8 = (int *)*piVar8;
        iVar4 = piVar5[0x10];
        func_0x00e97d5c(&uStack_74,8,piVar5);
        uVar3 = (*(code *)*puStack_70)(uStack_74);
        puVar1 = PTR_DAT_0127c380;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = System.String::Concat(0,unaff_r8,uVar3,0);
        unaff_r10 = piVar5;
        if (iVar4 != 0) {
          iVar4 = Player::AnimationPlayed(iVar4,uVar3,0x3f000000,0);
          if (iVar4 == 0) {
            iVar4 = *unaff_r11;
            unaff_r8 = (int *)piVar5[0x10];
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *unaff_r11;
            }
            uVar7 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xc);
            func_0x00e97d5c(&uStack_74,8,piVar5);
            uVar3 = (*(code *)*puStack_70)(uStack_74);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar3 = System.String::Concat(0,uVar7,uVar3,0);
            if (unaff_r8 == (int *)0x0) goto LAB_000b14ce;
            piVar8 = (int *)Player::AnimationPlayed(unaff_r8,uVar3,0x3f000000,0);
            if (piVar8 != (int *)0x1) {
              return piVar8;
            }
          }
          piStack_200 = (int *)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = GameApp::GetInstance(0,0);
          if (iVar4 != 0) {
            iVar4 = GameApp::GetUserState(iVar4,0);
            if (iVar4 != 0) {
              UserState::UseEnegy(iVar4,piVar5[0x29],0);
              if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                uStack_8c = 0;
              }
              else {
                _memset(&uStack_8c,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
              }
              if (piVar5[8] != 0) {
                unaff_r10 = (int *)piVar5[6];
                ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_d8,piVar5[8],0);
                unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_d8[0]);
                uVar3 = UnityEngine.Screen::get_height(0,0);
                unaff_r8 = piVar5;
                if (piVar5[8] != 0) {
                  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_e0,piVar5[8],0);
                  uVar14 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
                  uStack_e8 = 0;
                  uStack_ec = 0;
                  uVar14 = FloatVectorSub(uVar14,CONCAT44(extraout_s1,uStack_dc),2,0x20);
                  piStack_e4 = (int *)0x0;
                  piStack_234 = (int *)0x0;
                  UnityEngine.Vector3::_ctor(&uStack_ec,auStack_d8[0],(int)uVar14,0x42480000);
                  if (unaff_r10 != (int *)0x0) {
                    unaff_r11 = (int *)0x0;
                    piStack_234 = piStack_e4;
                    piStack_230 = (int *)0x0;
                    UnityEngine.Camera::ScreenToWorldPoint(&uStack_f8,unaff_r10,uStack_ec,uStack_e8)
                    ;
                    if (piVar5[7] != 0) {
                      UnityEngine.Transform::get_position(&piStack_104,piVar5[7],0);
                      piStack_234 = piStack_f0;
                      piStack_230 = piStack_104;
                      piStack_22c = piStack_100;
                      puStack_228 = puStack_fc;
                      uStack_224 = 0;
                      UnityEngine.Vector3::op_Subtraction(&uStack_110,0,uStack_f8,uStack_f4);
                      uStack_bc = uStack_108;
                      uStack_c4 = uStack_110;
                      uStack_c0 = uStack_10c;
                      UnityEngine.Vector3::get_normalized(&uStack_11c,&uStack_c4,0);
                      piStack_1fc = piVar5;
                      if (piVar5[7] != 0) {
                        UnityEngine.Transform::get_position(&uStack_128,piVar5[7],0);
                        piStack_234 = (int *)uStack_114;
                        piStack_230 = (int *)0x3fe66666;
                        piStack_22c = (int *)0x0;
                        UnityEngine.Vector3::op_Multiply(&uStack_134,0,uStack_11c,uStack_118);
                        piStack_234 = (int *)uStack_120;
                        piStack_230 = (int *)uStack_134;
                        piStack_22c = (int *)uStack_130;
                        puStack_228 = (undefined4 *)uStack_12c;
                        uStack_224 = 0;
                        UnityEngine.Vector3::op_Addition(&uStack_140,0,uStack_128,uStack_124);
                        piStack_234 = (int *)uStack_11c;
                        piStack_230 = (int *)uStack_118;
                        piStack_22c = (int *)uStack_114;
                        puStack_228 = (undefined4 *)0x0;
                        UnityEngine.Ray::_ctor(&uStack_8c,uStack_140,uStack_13c,uStack_138);
                        unaff_r10 = piStack_80;
                        uVar7 = uStack_88;
                        uVar3 = uStack_8c;
                        puVar1 = PTR_DAT_0127cc1c;
                        iVar4 = *(int *)PTR_DAT_0127cc1c;
                        if ((*(byte *)(iVar4 + 0xad) & 1) == 0) {
                          piStack_204 = piStack_7c;
                          piStack_208 = piStack_78;
                          puVar12 = puStack_84;
                        }
                        else {
                          piStack_208 = piStack_78;
                          piStack_204 = piStack_7c;
                          puStack_20c = puStack_84;
                          if (*(int *)(iVar4 + 0x60) == 0) {
                            func_0x00e97f1c(iVar4,0,uStack_88);
                            iVar4 = *(int *)puVar1;
                          }
                          puVar12 = puStack_20c;
                        }
                        puStack_228 = &uStack_b8;
                        iVar4 = *(int *)(iVar4 + 0x50);
                        unaff_r8 = (int *)0x447a0000;
                        unaff_r11 = *(int **)(iVar4 + 0x10);
                        uStack_224 = 0x447a0000;
                        piStack_22c = piStack_208;
                        piStack_230 = piStack_204;
                        piStack_234 = unaff_r10;
                        uStack_21c = 0;
                        uStack_220 = 1 << (*(uint *)(iVar4 + 0x24) & 0x1f) |
                                     1 << ((uint)unaff_r11 & 0x1f) |
                                     1 << (*(uint *)(iVar4 + 4) & 0x1f) |
                                     1 << (*(uint *)(iVar4 + 0xc) & 0x1f) |
                                     1 << (*(uint *)(iVar4 + 8) & 0x1f) |
                                     1 << (*(uint *)(iVar4 + 0x40) & 0x1f);
                        iVar4 = UnityEngine.Physics::Raycast(0,uVar3,uVar7,puVar12);
                        piVar5 = piStack_1fc;
                        if (iVar4 == 1) {
                          UnityEngine.RaycastHit::get_point(&iStack_14c,&uStack_b8,0);
                          piVar5 = piStack_1fc;
                        }
                        else {
                          if (piStack_1fc[7] == 0) goto LAB_000b14ce;
                          piStack_234 = (int *)0x447a0000;
                          piStack_230 = (int *)0x0;
                          UnityEngine.Transform::TransformPoint(&iStack_158,piStack_1fc[7],0,0);
                          iStack_144 = iStack_150;
                          iStack_14c = iStack_158;
                          iStack_148 = iStack_154;
                        }
                        piVar5[0x13] = iStack_144;
                        piVar5[0x11] = iStack_14c;
                        piVar5[0x12] = iStack_148;
                        iVar4 = AudioManager::GetInstance(0,0);
                        if (((piVar5[0x10] != 0) &&
                            (iVar6 = Player::GetTransform(piVar5[0x10],0), iVar6 != 0)) &&
                           (UnityEngine.Transform::get_position(&uStack_164,iVar6,0), iVar4 != 0)) {
                          piStack_234 = piStack_15c;
                          piStack_230 = (int *)0x0;
                          AudioManager::PlaySoundAt
                                    (iVar4,*(undefined4 *)PTR_DAT_0127d48c,uStack_164,uStack_160);
                          piStack_214 = piVar5 + 0x11;
                          unaff_d8 = 0x40a0000040a00000;
                          unaff_r8 = (int *)0x0;
                          puStack_20c = (undefined4 *)PTR_DAT_0127d3dc;
                          piStack_208 = (int *)PTR_DAT_0127c750;
                          puStack_210 = (undefined4 *)PTR_DAT_0127d25c;
                          puStack_218 = (undefined4 *)PTR_DAT_0127d370;
                          while (piVar5[9] != 0) {
                            iVar4 = piVar5[0x11];
                            iVar6 = piVar5[0x12];
                            piVar8 = (int *)piVar5[0x13];
                            piStack_1fc = piVar5;
                            UnityEngine.Transform::get_position(&piStack_170,piVar5[9],0);
                            piStack_230 = piStack_170;
                            piStack_22c = piStack_16c;
                            puStack_228 = puStack_168;
                            uStack_224 = 0;
                            piStack_234 = piVar8;
                            UnityEngine.Vector3::op_Subtraction(&uStack_17c,0,iVar4,iVar6);
                            uStack_c8 = uStack_174;
                            uStack_d0 = uStack_17c;
                            UnityEngine.Vector3::get_normalized(&uStack_188,&uStack_d0,0);
                            unaff_r10 = piStack_180;
                            uVar7 = uStack_184;
                            uVar3 = uStack_188;
                            piVar5 = (int *)UnityEngine.Resources::Load(0,*puStack_20c,0);
                            unaff_r11 = (int *)0x0;
                            if (piVar5 != (int *)0x0) {
                              if (*piVar5 != *piStack_208) {
                                piVar5 = (int *)0x0;
                              }
                              unaff_r11 = piVar5;
                            }
                            if (piStack_1fc[9] == 0) break;
                            UnityEngine.Transform::get_position(&uStack_194,piStack_1fc[9],0);
                            piStack_234 = unaff_r10;
                            piStack_230 = (int *)0x0;
                            UnityEngine.Quaternion::LookRotation(&piStack_1a4,0,uVar3,uVar7);
                            piStack_234 = piStack_18c;
                            piStack_230 = piStack_1a4;
                            piStack_22c = piStack_1a0;
                            puStack_228 = puStack_19c;
                            uStack_224 = uStack_198;
                            uStack_220 = 0;
                            unaff_r11 = (int *)UnityEngine.Object::Instantiate
                                                         (0,unaff_r11,uStack_194,uStack_190);
                            if (((unaff_r11 == (int *)0x0) || (*unaff_r11 != *piStack_208)) ||
                               (unaff_r11 == (int *)0x0)) break;
                            unaff_r10 = (int *)UnityEngine.GameObject::get_transform(unaff_r11,0);
                            UnityEngine.Vector3::get_up(&uStack_1b0,0,0);
                            uVar14 = FixedToFP(CONCAT44(unaff_r8,unaff_r8),0,0,0,0x20);
                            piStack_234 = piStack_1ac;
                            piStack_230 = piStack_1a8;
                            piStack_22c = (int *)0x0;
                            uVar14 = FloatVectorMult(uVar14,0x40a0000040a00000,2,0x20);
                            uVar14 = FloatVectorSub(0x40a0000040a00000,uVar14,2,0x20);
                            piStack_204 = unaff_r8;
                            UnityEngine.Quaternion::AngleAxis(&uStack_1c0,0,(int)uVar14,uStack_1b0);
                            iVar4 = UnityEngine.GameObject::get_transform(unaff_r11,0);
                            unaff_r8 = (int *)0x0;
                            if (iVar4 == 0) break;
                            UnityEngine.Transform::get_rotation(&piStack_1d0,iVar4,0);
                            piStack_234 = piStack_1b8;
                            piStack_230 = piStack_1b4;
                            piStack_22c = piStack_1d0;
                            puStack_228 = puStack_1cc;
                            uStack_224 = uStack_1c8;
                            uStack_220 = uStack_1c4;
                            uStack_21c = 0;
                            UnityEngine.Quaternion::op_Multiply(&uStack_1e0,0,uStack_1c0,uStack_1bc)
                            ;
                            if (unaff_r10 == (int *)0x0) break;
                            piStack_234 = piStack_1d4;
                            piStack_230 = (int *)0x0;
                            UnityEngine.Transform::set_rotation
                                      (unaff_r10,uStack_1e0,uStack_1dc,uStack_1d8);
                            unaff_r10 = (int *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                         (unaff_r11,*puStack_210);
                            iVar4 = UnityEngine.GameObject::get_transform(unaff_r11,0);
                            piVar5 = piStack_1fc;
                            unaff_r8 = piStack_204;
                            if ((iVar4 == 0) ||
                               (UnityEngine.Transform::get_forward(&uStack_1ec,iVar4,0),
                               unaff_r10 == (int *)0x0)) break;
                            unaff_r10[0x14] = iStack_1e4;
                            *(undefined8 *)(unaff_r10 + 0x12) = uStack_1ec;
                            unaff_r10[0x17] = piVar5[0x41];
                            unaff_r10[0x16] = piVar5[0x18];
                            unaff_r10[0x15] = piVar5[0x16];
                            unaff_r10[0x1b] = 0x41000000;
                            uVar14 = FPToFixed(CONCAT44(extraout_s1_00,piVar5[0x20]),0,0,3,0x20);
                            unaff_r10[0x1c] = (int)uVar14;
                            unaff_r10[0x11] = 0xd;
                            iVar4 = *piStack_214;
                            iVar6 = piStack_214[1];
                            unaff_r10[0xb] = piStack_214[2];
                            unaff_r10[9] = iVar4;
                            unaff_r10[10] = iVar6;
                            if (((*(byte *)(*piStack_200 + 0xad) & 1) != 0) &&
                               (*(int *)(*piStack_200 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar4 = GameApp::GetInstance(0,0);
                            if ((iVar4 == 0) || (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 == 0)
                               ) break;
                            uVar2 = UserState::GetWeaponBagIndex(iVar4,piVar5,0);
                            *(undefined1 *)((int)unaff_r10 + 0x75) = uVar2;
                            iVar4 = GameApp::GetInstance(0,0);
                            if ((iVar4 == 0) || (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 == 0))
                            break;
                            iVar4 = GameMode::IsVSMode(iVar4,0);
                            if (iVar4 == 1) {
                              iVar4 = GetAimPlayer(piVar5);
                              unaff_r10[0xf] = iVar4;
                              if (iVar4 == 0) goto LAB_000b1402;
                              uVar3 = Player::GetUserID(iVar4,0);
                            }
                            else {
                              iVar4 = GetAimEnemy(piVar5);
                              unaff_r10[0xe] = iVar4;
                              if (iVar4 == 0) {
LAB_000b1402:
                                uVar3 = 0xffffffff;
                              }
                              else {
                                uVar3 = Enemy::get_EnemyID(iVar4,0);
                              }
                            }
                            if (((*(byte *)(*piStack_200 + 0xad) & 1) != 0) &&
                               (*(int *)(*piStack_200 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar4 = GameApp::GetInstance(0,0);
                            if ((iVar4 == 0) || (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 == 0))
                            break;
                            iVar4 = GameMode::IsMultiPlayer(iVar4,0);
                            if (iVar4 == 1) {
                              if (piVar5[9] == 0) break;
                              UnityEngine.Transform::get_position(&uStack_1f8,piVar5[9],0);
                              unaff_r11 = (int *)unaff_r10[0x12];
                              piVar5 = (int *)unaff_r10[0x13];
                              puVar12 = (undefined4 *)unaff_r10[0x14];
                              unaff_r10 = (int *)func_0x00e919f4(*puStack_218);
                              piStack_234 = piStack_1f0;
                              uStack_220 = 0;
                              piStack_230 = unaff_r11;
                              piStack_22c = piVar5;
                              puStack_228 = puVar12;
                              uStack_224 = uVar3;
                              PlayerFireRocketRequest::_ctor(unaff_r10,0xd,uStack_1f8,uStack_1f4);
                              if (((*(byte *)(*piStack_200 + 0xad) & 1) != 0) &&
                                 (*(int *)(*piStack_200 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              iVar4 = GameApp::GetInstance(0,0);
                              piVar5 = piStack_1fc;
                              if ((iVar4 == 0) ||
                                 (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 == 0)) break;
                              NetworkManager::SendRequest(iVar4,unaff_r10,0);
                            }
                            unaff_r8 = (int *)((int)unaff_r8 + 1);
                            if (2 < (int)unaff_r8) {
                              *(undefined1 *)(piVar5 + 2) = 1;
                              return (int *)0x1;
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
LAB_000b14ce:
  iVar4 = func_0x00e899f0();
  uStack_238 = 0xb14d3;
  puStack_2ac = auStack_330;
  iVar6 = 0x141c948;
  iStack_2b8 = iRam000b1814 + 0xb150c;
  uVar13 = (uint)bRam0141c948;
  puStack_2bc = PTR____gxx_personality_sj0_0127c070;
  iStack_2b0 = (uRam000b1818 | 1) + 0xb1524;
  pppppiStack_2b4 = &ppppiStack_23c;
  uStack_2a0 = unaff_d8;
  ppppiStack_23c = &pppiStack_4c;
  __Unwind_SjLj_Register(auStack_2d4);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStack_2d0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uStack_2d0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    uStack_2d0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_2d0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    uStack_2d0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    uStack_2d0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    bRam0141c948 = 1;
  }
  uStack_2f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2e0 = 0;
  uStack_2e4 = 0;
  uStack_2f4 = 0;
  if (*(int *)(iVar4 + 0x3c) != 0) {
    uStack_2d0 = 0xffffffff;
    iStack_328 = iVar4;
    iVar6 = GameWorld::GetRemotePlayers(*(int *)(iVar4 + 0x3c),0);
    uStack_2d0 = 0xffffffff;
    uVar13 = UnityEngine.Screen::get_width(0,0);
    uStack_2d0 = 0xffffffff;
    uVar3 = UnityEngine.Screen::get_height(0,0);
    uVar14 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
    uStack_2d0 = 0xffffffff;
    uVar15 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
    uVar14 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
    uVar15 = FloatVectorMult(uVar15,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor(&uStack_2e4,(int)uVar14,(int)uVar15,0);
    if (iVar6 != 0) {
      uStack_2d0 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_304,iVar6,*(undefined4 *)PTR_DAT_0127cb74);
      uStack_2f4 = uStack_304;
      uStack_2f0 = uStack_300;
      uStack_2ec = uStack_2fc;
      uStack_2e8 = uStack_2f8;
      puStack_31c = (undefined4 *)PTR_DAT_0127cacc;
      puStack_320 = (undefined4 *)PTR_DAT_0127cae0;
      piStack_324 = (int *)PTR_DAT_0127cb14;
LAB_000b168a:
      do {
        do {
          uStack_2d0 = 8;
          iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_2f4,*puStack_31c);
          if (iVar4 != 1) {
            piStack_318 = (int *)0x0;
            goto LAB_000b1766;
          }
          uStack_2d0 = 9;
          piStack_318 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                               get_Current(&uStack_2f4,*puStack_320);
        } while (piStack_318 == (int *)0x0);
        if (((*(byte *)(*piStack_324 + 0xad) & 1) != 0) && (*(int *)(*piStack_324 + 0x60) == 0)) {
          uStack_2d0 = 1;
          func_0x00e97f1c();
        }
        uStack_2d0 = 2;
        iVar4 = GameApp::GetInstance(0,0);
        if (iVar4 == 0) {
          uStack_2d0 = 3;
          iVar4 = func_0x00e899f0();
        }
        uStack_2d0 = 4;
        iVar4 = GameApp::GetGameMode(iVar4,0);
        if (iVar4 == 0) {
          uStack_2d0 = 5;
          iVar4 = func_0x00e899f0();
        }
        uStack_2d0 = 6;
        iVar4 = GameMode::IsTeamMode(iVar4,0);
        if (iVar4 == 1) {
          uStack_2d0 = 7;
          iVar4 = Player::IsSameTeam(piStack_318,*(undefined4 *)(iStack_328 + 0x40),0);
          if (iVar4 != 0) goto LAB_000b168a;
        }
      } while (*(char *)((int)piStack_318 + 0xf5) == '\0');
LAB_000b1766:
      unaff_r8 = (int *)0x0;
      uVar13 = 1;
      uStack_314 = uStack_2f4;
      uStack_310 = uStack_2f0;
      uStack_30c = uStack_2ec;
      uStack_308 = uStack_2e8;
      uStack_2d0 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar4 != 0) {
        uStack_2d0 = 0xffffffff;
        func_0x00e97d9c(&uStack_2dc,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_2d0 = 0xffffffff;
        (*(code *)*puStack_2d8)(uStack_2dc);
        __Unwind_SjLj_Unregister(auStack_2d4);
        return piStack_318;
      }
    }
    iVar4 = -1;
    uStack_2d0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_2d0 = 0xffffffff;
  func_0x00e899f0();
  uStack_2d0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_2d0 = 0xffffffff;
  uVar14 = __Unwind_SjLj_Resume();
  iVar10 = (int)((ulonglong)uVar14 >> 0x20);
  *(char *)(extraout_r3 + 0xc) = (char)iVar6;
  uStack_334 = 0xb1815;
  piStack_350 = unaff_r8;
  piStack_34c = unaff_r10;
  piStack_348 = unaff_r11;
  iStack_344 = iVar6;
  uStack_340 = uVar13;
  iStack_33c = iVar4;
  pppppiStack_338 = &ppppiStack_23c;
  if (cRam0141c944 == '\0') {
    uVar3 = func_0x00e8e7f8(8,iVar10,iVar10 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141c944 = '\x01';
  }
  iVar4 = *(int *)((int)uVar14 + 0x3c);
  if ((iVar4 != 0) && (iVar4 = GameWorld::GetEnemies(iVar4,0), iVar4 != 0)) {
    func_0x00e97d5c(&uStack_358,0x17,iVar4);
    uVar3 = (*(code *)*puStack_354)(uStack_358);
    uVar7 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar7);
    iVar6 = func_0x00e860a0(uVar7,uVar3);
    func_0x00e97d5c(&uStack_358,0x1c,iVar4);
    iVar10 = (*(code *)*puStack_354)(uStack_358);
    if (iVar10 != 0) {
      func_0x00e97d9c(&uStack_358,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStack_354)(uStack_358,iVar6,0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar6 != 0) {
        uVar13 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar13) {
            return (int *)0x0;
          }
          if (*(uint *)(iVar6 + 0xc) <= uVar13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar3 = *(undefined4 *)(iVar6 + 0x10 + uVar13 * 4);
          func_0x00e97d5c(&uStack_358,0x1e,iVar4);
          piVar5 = (int *)(*(code *)*puStack_354)(uStack_358,uVar3);
          if (piVar5 == (int *)0x0) break;
          uVar11 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
          if (((*(byte *)(*piVar5 + 0xa8) < uVar11) ||
              (*(int *)(*(int *)(*piVar5 + 0x58) + uVar11 * 4 + -4) != *(int *)puVar1)) ||
             (piVar5 == (int *)0x0)) break;
          if ((char)piVar5[0x72] != '\0') {
            return piVar5;
          }
          uVar13 = uVar13 + 1;
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar4 + 0xc) = uVar3;
  piVar5 = (int *)Weapon::SetLastAttackTimeShared(iVar4,0);
  *(undefined1 *)(iVar4 + 8) = 0;
  return piVar5;
}



// void AutoBow__DamageBoothByArmor (AutoBow_o* __this, const MethodInfo* method);
// RVA 0xacb04

int * AutoBow::DamageBoothByArmor(int param_1)

{
  undefined *puVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  int extraout_r3;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  int *unaff_r8;
  int *unaff_r10;
  int *unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uStack_338;
  undefined4 *puStack_334;
  int *piStack_330;
  int *piStack_32c;
  int *piStack_328;
  int iStack_324;
  uint uStack_320;
  int iStack_31c;
  int ****ppppiStack_318;
  undefined4 uStack_314;
  undefined1 auStack_310 [8];
  int iStack_308;
  int *piStack_304;
  undefined4 *puStack_300;
  undefined4 *puStack_2fc;
  int *piStack_2f8;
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
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 *puStack_2b8;
  undefined1 auStack_2b4 [4];
  undefined4 uStack_2b0;
  undefined *puStack_29c;
  int iStack_298;
  int ****ppppiStack_294;
  int iStack_290;
  undefined1 *puStack_28c;
  undefined8 uStack_280;
  int ***pppiStack_220;
  undefined4 uStack_21c;
  int *piStack_218;
  int *piStack_214;
  int *piStack_210;
  undefined4 *puStack_20c;
  undefined4 uStack_208;
  uint uStack_204;
  undefined4 uStack_200;
  undefined4 *puStack_1fc;
  int *piStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 *puStack_1f0;
  int *piStack_1ec;
  int *piStack_1e8;
  int *piStack_1e4;
  int *piStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  int *piStack_1d4;
  undefined8 uStack_1d0;
  int iStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  int *piStack_1b8;
  int *piStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 uStack_1ac;
  uint uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  int *piStack_19c;
  int *piStack_198;
  undefined4 uStack_194;
  int *piStack_190;
  int *piStack_18c;
  int *piStack_188;
  int *piStack_184;
  undefined4 *puStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  int *piStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  int *piStack_164;
  undefined8 uStack_160;
  undefined4 uStack_158;
  int *piStack_154;
  int *piStack_150;
  undefined4 *puStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  int *piStack_140;
  int iStack_13c;
  int iStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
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
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int *piStack_e8;
  int *piStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int *piStack_c8;
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined4 auStack_bc [2];
  undefined8 uStack_b4;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 *puStack_94;
  int *piStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  int *piStack_80;
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  int *piStack_64;
  int *piStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined8 uStack_50;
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
      piVar4 = (int *)PlayerSkill::GetSkill(iVar3,0x15,0);
      uVar14 = FloatVectorAdd(CONCAT44(piVar4,piVar4),0x3f8000003f800000,2);
      uVar14 = FloatVectorMult(unaff_d8,uVar14,2,0x20);
      *(int *)(param_1 + 0x80) = (int)uVar14;
      return piVar4;
    }
  }
  uVar14 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar14 >> 0x20);
  iStack_18 = 0xb0b4f;
  uStack_28 = unaff_d8;
  iStack_20 = param_1;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  uVar5 = Weapon::GetDamageAfterBoothByArmor((int)uVar14,iVar3,0);
  if (iVar3 != 0) {
    uVar6 = PlayerSkill::GetSkill(iVar3,0x15,0);
    uVar14 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0x3f8000003f800000,2);
    uVar14 = FloatVectorMult(CONCAT44(uVar5,uVar5),uVar14,2,0x20);
    return (int *)uVar14;
  }
  piVar4 = (int *)func_0x00e899f0();
  uStack_2c = 0xb0b8f;
  uStack_50 = unaff_d8;
  ppiStack_30 = &piStack_1c;
  if (cRam0141c940 == '\0') {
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
    uVar5 = func_0x00e8f1d0(0x463);
    cRam0141c940 = '\x01';
    *(undefined4 *)PTR_DAT_0127d3dc = uVar5;
  }
  uStack_98 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puStack_94 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_90 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_70 = 0;
  piStack_5c = (int *)0x0;
  uStack_8c = 0;
  uStack_a4 = 0;
  uStack_a8 = 0;
  uStack_b4 = 0;
  piStack_60 = (int *)0x0;
  uStack_9c = 0;
  uStack_a0 = 0;
  uStack_ac = 0;
  uStack_88 = uStack_98;
  puStack_84 = puStack_94;
  piStack_80 = piStack_90;
  uStack_7c = uStack_98;
  puStack_78 = puStack_94;
  piStack_74 = piStack_90;
  uStack_6c = uStack_98;
  puStack_68 = puStack_94;
  piStack_64 = piStack_90;
  if (piVar4[0x10] != 0) {
    func_0x00e97d5c(&uStack_58,4);
    piVar7 = (int *)(*(code *)*puStack_54)(uStack_58);
    if (piVar7 != (int *)0x1) {
      return piVar7;
    }
    if (piVar4[0x10] != 0) {
      iVar3 = Player::GetSkills(piVar4[0x10],0);
      if (iVar3 != 0) {
        fVar8 = (float)PlayerSkill::GetSkill(iVar3,0x1b,0);
        unaff_r11 = (int *)PTR_DAT_0127c980;
        iVar3 = *(int *)PTR_DAT_0127c980;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *unaff_r11;
        }
        iVar10 = *(int *)(iVar3 + 0x50);
        if (fVar8 <= 0.0) {
          piVar7 = (int *)(iVar10 + 8);
        }
        else {
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)(*unaff_r11 + 0x50);
          }
          piVar7 = (int *)(iVar10 + 0x38);
        }
        if ((char)piVar4[2] != '\0') {
          return piVar7;
        }
        unaff_r8 = (int *)*piVar7;
        iVar3 = piVar4[0x10];
        func_0x00e97d5c(&uStack_58,8,piVar4);
        uVar5 = (*(code *)*puStack_54)(uStack_58);
        puVar1 = PTR_DAT_0127c380;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar5 = System.String::Concat(0,unaff_r8,uVar5,0);
        unaff_r10 = piVar4;
        if (iVar3 != 0) {
          iVar3 = Player::AnimationPlayed(iVar3,uVar5,0x3f000000,0);
          if (iVar3 == 0) {
            iVar3 = *unaff_r11;
            unaff_r8 = (int *)piVar4[0x10];
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar3 = *unaff_r11;
            }
            uVar6 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0xc);
            func_0x00e97d5c(&uStack_58,8,piVar4);
            uVar5 = (*(code *)*puStack_54)(uStack_58);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar5 = System.String::Concat(0,uVar6,uVar5,0);
            if (unaff_r8 == (int *)0x0) goto LAB_000b14ce;
            piVar7 = (int *)Player::AnimationPlayed(unaff_r8,uVar5,0x3f000000,0);
            if (piVar7 != (int *)0x1) {
              return piVar7;
            }
          }
          piStack_1e4 = (int *)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = GameApp::GetInstance(0,0);
          if (iVar3 != 0) {
            iVar3 = GameApp::GetUserState(iVar3,0);
            if (iVar3 != 0) {
              UserState::UseEnegy(iVar3,piVar4[0x29],0);
              if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                uStack_70 = 0;
              }
              else {
                _memset(&uStack_70,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
              }
              if (piVar4[8] != 0) {
                unaff_r10 = (int *)piVar4[6];
                ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_bc,piVar4[8],0);
                unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_bc[0]);
                uVar5 = UnityEngine.Screen::get_height(0,0);
                unaff_r8 = piVar4;
                if (piVar4[8] != 0) {
                  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_c4,piVar4[8],0);
                  uVar14 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
                  uStack_cc = 0;
                  uStack_d0 = 0;
                  uVar14 = FloatVectorSub(uVar14,CONCAT44(extraout_s1,uStack_c0),2,0x20);
                  piStack_c8 = (int *)0x0;
                  piStack_218 = (int *)0x0;
                  UnityEngine.Vector3::_ctor(&uStack_d0,auStack_bc[0],(int)uVar14,0x42480000);
                  if (unaff_r10 != (int *)0x0) {
                    unaff_r11 = (int *)0x0;
                    piStack_218 = piStack_c8;
                    piStack_214 = (int *)0x0;
                    UnityEngine.Camera::ScreenToWorldPoint(&uStack_dc,unaff_r10,uStack_d0,uStack_cc)
                    ;
                    if (piVar4[7] != 0) {
                      UnityEngine.Transform::get_position(&piStack_e8,piVar4[7],0);
                      piStack_218 = piStack_d4;
                      piStack_214 = piStack_e8;
                      piStack_210 = piStack_e4;
                      puStack_20c = puStack_e0;
                      uStack_208 = 0;
                      UnityEngine.Vector3::op_Subtraction(&uStack_f4,0,uStack_dc,uStack_d8);
                      uStack_a0 = uStack_ec;
                      uStack_a8 = uStack_f4;
                      uStack_a4 = uStack_f0;
                      UnityEngine.Vector3::get_normalized(&uStack_100,&uStack_a8,0);
                      piStack_1e0 = piVar4;
                      if (piVar4[7] != 0) {
                        UnityEngine.Transform::get_position(&uStack_10c,piVar4[7],0);
                        piStack_218 = (int *)uStack_f8;
                        piStack_214 = (int *)0x3fe66666;
                        piStack_210 = (int *)0x0;
                        UnityEngine.Vector3::op_Multiply(&uStack_118,0,uStack_100,uStack_fc);
                        piStack_218 = (int *)uStack_104;
                        piStack_214 = (int *)uStack_118;
                        piStack_210 = (int *)uStack_114;
                        puStack_20c = (undefined4 *)uStack_110;
                        uStack_208 = 0;
                        UnityEngine.Vector3::op_Addition(&uStack_124,0,uStack_10c,uStack_108);
                        piStack_218 = (int *)uStack_100;
                        piStack_214 = (int *)uStack_fc;
                        piStack_210 = (int *)uStack_f8;
                        puStack_20c = (undefined4 *)0x0;
                        UnityEngine.Ray::_ctor(&uStack_70,uStack_124,uStack_120,uStack_11c);
                        unaff_r10 = piStack_64;
                        uVar6 = uStack_6c;
                        uVar5 = uStack_70;
                        puVar1 = PTR_DAT_0127cc1c;
                        iVar3 = *(int *)PTR_DAT_0127cc1c;
                        if ((*(byte *)(iVar3 + 0xad) & 1) == 0) {
                          piStack_1e8 = piStack_60;
                          piStack_1ec = piStack_5c;
                          puVar12 = puStack_68;
                        }
                        else {
                          piStack_1ec = piStack_5c;
                          piStack_1e8 = piStack_60;
                          puStack_1f0 = puStack_68;
                          if (*(int *)(iVar3 + 0x60) == 0) {
                            func_0x00e97f1c(iVar3,0,uStack_6c);
                            iVar3 = *(int *)puVar1;
                          }
                          puVar12 = puStack_1f0;
                        }
                        puStack_20c = &uStack_9c;
                        iVar3 = *(int *)(iVar3 + 0x50);
                        unaff_r8 = (int *)0x447a0000;
                        unaff_r11 = *(int **)(iVar3 + 0x10);
                        uStack_208 = 0x447a0000;
                        piStack_210 = piStack_1ec;
                        piStack_214 = piStack_1e8;
                        piStack_218 = unaff_r10;
                        uStack_200 = 0;
                        uStack_204 = 1 << (*(uint *)(iVar3 + 0x24) & 0x1f) |
                                     1 << ((uint)unaff_r11 & 0x1f) |
                                     1 << (*(uint *)(iVar3 + 4) & 0x1f) |
                                     1 << (*(uint *)(iVar3 + 0xc) & 0x1f) |
                                     1 << (*(uint *)(iVar3 + 8) & 0x1f) |
                                     1 << (*(uint *)(iVar3 + 0x40) & 0x1f);
                        iVar3 = UnityEngine.Physics::Raycast(0,uVar5,uVar6,puVar12);
                        piVar4 = piStack_1e0;
                        if (iVar3 == 1) {
                          UnityEngine.RaycastHit::get_point(&iStack_130,&uStack_9c,0);
                          piVar4 = piStack_1e0;
                        }
                        else {
                          if (piStack_1e0[7] == 0) goto LAB_000b14ce;
                          piStack_218 = (int *)0x447a0000;
                          piStack_214 = (int *)0x0;
                          UnityEngine.Transform::TransformPoint(&iStack_13c,piStack_1e0[7],0,0);
                          iStack_128 = iStack_134;
                          iStack_130 = iStack_13c;
                          iStack_12c = iStack_138;
                        }
                        piVar4[0x13] = iStack_128;
                        piVar4[0x11] = iStack_130;
                        piVar4[0x12] = iStack_12c;
                        iVar3 = AudioManager::GetInstance(0,0);
                        if (((piVar4[0x10] != 0) &&
                            (iVar10 = Player::GetTransform(piVar4[0x10],0), iVar10 != 0)) &&
                           (UnityEngine.Transform::get_position(&uStack_148,iVar10,0), iVar3 != 0))
                        {
                          piStack_218 = piStack_140;
                          piStack_214 = (int *)0x0;
                          AudioManager::PlaySoundAt
                                    (iVar3,*(undefined4 *)PTR_DAT_0127d48c,uStack_148,uStack_144);
                          piStack_1f8 = piVar4 + 0x11;
                          unaff_d8 = 0x40a0000040a00000;
                          unaff_r8 = (int *)0x0;
                          puStack_1f0 = (undefined4 *)PTR_DAT_0127d3dc;
                          piStack_1ec = (int *)PTR_DAT_0127c750;
                          puStack_1f4 = (undefined4 *)PTR_DAT_0127d25c;
                          puStack_1fc = (undefined4 *)PTR_DAT_0127d370;
                          while (piVar4[9] != 0) {
                            iVar3 = piVar4[0x11];
                            iVar10 = piVar4[0x12];
                            piVar7 = (int *)piVar4[0x13];
                            piStack_1e0 = piVar4;
                            UnityEngine.Transform::get_position(&piStack_154,piVar4[9],0);
                            piStack_214 = piStack_154;
                            piStack_210 = piStack_150;
                            puStack_20c = puStack_14c;
                            uStack_208 = 0;
                            piStack_218 = piVar7;
                            UnityEngine.Vector3::op_Subtraction(&uStack_160,0,iVar3,iVar10);
                            uStack_ac = uStack_158;
                            uStack_b4 = uStack_160;
                            UnityEngine.Vector3::get_normalized(&uStack_16c,&uStack_b4,0);
                            unaff_r10 = piStack_164;
                            uVar6 = uStack_168;
                            uVar5 = uStack_16c;
                            piVar4 = (int *)UnityEngine.Resources::Load(0,*puStack_1f0,0);
                            unaff_r11 = (int *)0x0;
                            if (piVar4 != (int *)0x0) {
                              if (*piVar4 != *piStack_1ec) {
                                piVar4 = (int *)0x0;
                              }
                              unaff_r11 = piVar4;
                            }
                            if (piStack_1e0[9] == 0) break;
                            UnityEngine.Transform::get_position(&uStack_178,piStack_1e0[9],0);
                            piStack_218 = unaff_r10;
                            piStack_214 = (int *)0x0;
                            UnityEngine.Quaternion::LookRotation(&piStack_188,0,uVar5,uVar6);
                            piStack_218 = piStack_170;
                            piStack_214 = piStack_188;
                            piStack_210 = piStack_184;
                            puStack_20c = puStack_180;
                            uStack_208 = uStack_17c;
                            uStack_204 = 0;
                            unaff_r11 = (int *)UnityEngine.Object::Instantiate
                                                         (0,unaff_r11,uStack_178,uStack_174);
                            if (((unaff_r11 == (int *)0x0) || (*unaff_r11 != *piStack_1ec)) ||
                               (unaff_r11 == (int *)0x0)) break;
                            unaff_r10 = (int *)UnityEngine.GameObject::get_transform(unaff_r11,0);
                            UnityEngine.Vector3::get_up(&uStack_194,0,0);
                            uVar14 = FixedToFP(CONCAT44(unaff_r8,unaff_r8),0,0,0,0x20);
                            piStack_218 = piStack_190;
                            piStack_214 = piStack_18c;
                            piStack_210 = (int *)0x0;
                            uVar14 = FloatVectorMult(uVar14,0x40a0000040a00000,2,0x20);
                            uVar14 = FloatVectorSub(0x40a0000040a00000,uVar14,2,0x20);
                            piStack_1e8 = unaff_r8;
                            UnityEngine.Quaternion::AngleAxis(&uStack_1a4,0,(int)uVar14,uStack_194);
                            iVar3 = UnityEngine.GameObject::get_transform(unaff_r11,0);
                            unaff_r8 = (int *)0x0;
                            if (iVar3 == 0) break;
                            UnityEngine.Transform::get_rotation(&piStack_1b4,iVar3,0);
                            piStack_218 = piStack_19c;
                            piStack_214 = piStack_198;
                            piStack_210 = piStack_1b4;
                            puStack_20c = puStack_1b0;
                            uStack_208 = uStack_1ac;
                            uStack_204 = uStack_1a8;
                            uStack_200 = 0;
                            UnityEngine.Quaternion::op_Multiply(&uStack_1c4,0,uStack_1a4,uStack_1a0)
                            ;
                            if (unaff_r10 == (int *)0x0) break;
                            piStack_218 = piStack_1b8;
                            piStack_214 = (int *)0x0;
                            UnityEngine.Transform::set_rotation
                                      (unaff_r10,uStack_1c4,uStack_1c0,uStack_1bc);
                            unaff_r10 = (int *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                         (unaff_r11,*puStack_1f4);
                            iVar3 = UnityEngine.GameObject::get_transform(unaff_r11,0);
                            piVar4 = piStack_1e0;
                            unaff_r8 = piStack_1e8;
                            if ((iVar3 == 0) ||
                               (UnityEngine.Transform::get_forward(&uStack_1d0,iVar3,0),
                               unaff_r10 == (int *)0x0)) break;
                            unaff_r10[0x14] = iStack_1c8;
                            *(undefined8 *)(unaff_r10 + 0x12) = uStack_1d0;
                            unaff_r10[0x17] = piVar4[0x41];
                            unaff_r10[0x16] = piVar4[0x18];
                            unaff_r10[0x15] = piVar4[0x16];
                            unaff_r10[0x1b] = 0x41000000;
                            uVar14 = FPToFixed(CONCAT44(extraout_s1_00,piVar4[0x20]),0,0,3,0x20);
                            unaff_r10[0x1c] = (int)uVar14;
                            unaff_r10[0x11] = 0xd;
                            iVar3 = *piStack_1f8;
                            iVar10 = piStack_1f8[1];
                            unaff_r10[0xb] = piStack_1f8[2];
                            unaff_r10[9] = iVar3;
                            unaff_r10[10] = iVar10;
                            if (((*(byte *)(*piStack_1e4 + 0xad) & 1) != 0) &&
                               (*(int *)(*piStack_1e4 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar3 = GameApp::GetInstance(0,0);
                            if ((iVar3 == 0) || (iVar3 = GameApp::GetUserState(iVar3,0), iVar3 == 0)
                               ) break;
                            uVar2 = UserState::GetWeaponBagIndex(iVar3,piVar4,0);
                            *(undefined1 *)((int)unaff_r10 + 0x75) = uVar2;
                            iVar3 = GameApp::GetInstance(0,0);
                            if ((iVar3 == 0) || (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 == 0))
                            break;
                            iVar3 = GameMode::IsVSMode(iVar3,0);
                            if (iVar3 == 1) {
                              iVar3 = GetAimPlayer(piVar4);
                              unaff_r10[0xf] = iVar3;
                              if (iVar3 == 0) goto LAB_000b1402;
                              uVar5 = Player::GetUserID(iVar3,0);
                            }
                            else {
                              iVar3 = GetAimEnemy(piVar4);
                              unaff_r10[0xe] = iVar3;
                              if (iVar3 == 0) {
LAB_000b1402:
                                uVar5 = 0xffffffff;
                              }
                              else {
                                uVar5 = Enemy::get_EnemyID(iVar3,0);
                              }
                            }
                            if (((*(byte *)(*piStack_1e4 + 0xad) & 1) != 0) &&
                               (*(int *)(*piStack_1e4 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar3 = GameApp::GetInstance(0,0);
                            if ((iVar3 == 0) || (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 == 0))
                            break;
                            iVar3 = GameMode::IsMultiPlayer(iVar3,0);
                            if (iVar3 == 1) {
                              if (piVar4[9] == 0) break;
                              UnityEngine.Transform::get_position(&uStack_1dc,piVar4[9],0);
                              unaff_r11 = (int *)unaff_r10[0x12];
                              piVar4 = (int *)unaff_r10[0x13];
                              puVar12 = (undefined4 *)unaff_r10[0x14];
                              unaff_r10 = (int *)func_0x00e919f4(*puStack_1fc);
                              piStack_218 = piStack_1d4;
                              uStack_204 = 0;
                              piStack_214 = unaff_r11;
                              piStack_210 = piVar4;
                              puStack_20c = puVar12;
                              uStack_208 = uVar5;
                              PlayerFireRocketRequest::_ctor(unaff_r10,0xd,uStack_1dc,uStack_1d8);
                              if (((*(byte *)(*piStack_1e4 + 0xad) & 1) != 0) &&
                                 (*(int *)(*piStack_1e4 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              iVar3 = GameApp::GetInstance(0,0);
                              piVar4 = piStack_1e0;
                              if ((iVar3 == 0) ||
                                 (iVar3 = GameApp::GetNetworkManager(iVar3,0), iVar3 == 0)) break;
                              NetworkManager::SendRequest(iVar3,unaff_r10,0);
                            }
                            unaff_r8 = (int *)((int)unaff_r8 + 1);
                            if (2 < (int)unaff_r8) {
                              *(undefined1 *)(piVar4 + 2) = 1;
                              return (int *)0x1;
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
LAB_000b14ce:
  iVar3 = func_0x00e899f0();
  uStack_21c = 0xb14d3;
  puStack_28c = auStack_310;
  iVar10 = 0x141c948;
  iStack_298 = iRam000b1814 + 0xb150c;
  uVar13 = (uint)bRam0141c948;
  puStack_29c = PTR____gxx_personality_sj0_0127c070;
  iStack_290 = (uRam000b1818 | 1) + 0xb1524;
  ppppiStack_294 = &pppiStack_220;
  uStack_280 = unaff_d8;
  pppiStack_220 = &ppiStack_30;
  __Unwind_SjLj_Register(auStack_2b4);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStack_2b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uStack_2b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    uStack_2b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_2b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    uStack_2b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    uStack_2b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141c948 = 1;
  }
  uStack_2d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2c0 = 0;
  uStack_2c4 = 0;
  uStack_2d4 = 0;
  if (*(int *)(iVar3 + 0x3c) != 0) {
    uStack_2b0 = 0xffffffff;
    iStack_308 = iVar3;
    iVar10 = GameWorld::GetRemotePlayers(*(int *)(iVar3 + 0x3c),0);
    uStack_2b0 = 0xffffffff;
    uVar13 = UnityEngine.Screen::get_width(0,0);
    uStack_2b0 = 0xffffffff;
    uVar5 = UnityEngine.Screen::get_height(0,0);
    uVar14 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
    uStack_2b0 = 0xffffffff;
    uVar15 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
    uVar14 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
    uVar15 = FloatVectorMult(uVar15,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor(&uStack_2c4,(int)uVar14,(int)uVar15,0);
    if (iVar10 != 0) {
      uStack_2b0 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_2e4,iVar10,*(undefined4 *)PTR_DAT_0127cb74);
      uStack_2d4 = uStack_2e4;
      uStack_2d0 = uStack_2e0;
      uStack_2cc = uStack_2dc;
      uStack_2c8 = uStack_2d8;
      puStack_2fc = (undefined4 *)PTR_DAT_0127cacc;
      puStack_300 = (undefined4 *)PTR_DAT_0127cae0;
      piStack_304 = (int *)PTR_DAT_0127cb14;
LAB_000b168a:
      do {
        do {
          uStack_2b0 = 8;
          iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_2d4,*puStack_2fc);
          if (iVar3 != 1) {
            piStack_2f8 = (int *)0x0;
            goto LAB_000b1766;
          }
          uStack_2b0 = 9;
          piStack_2f8 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                               get_Current(&uStack_2d4,*puStack_300);
        } while (piStack_2f8 == (int *)0x0);
        if (((*(byte *)(*piStack_304 + 0xad) & 1) != 0) && (*(int *)(*piStack_304 + 0x60) == 0)) {
          uStack_2b0 = 1;
          func_0x00e97f1c();
        }
        uStack_2b0 = 2;
        iVar3 = GameApp::GetInstance(0,0);
        if (iVar3 == 0) {
          uStack_2b0 = 3;
          iVar3 = func_0x00e899f0();
        }
        uStack_2b0 = 4;
        iVar3 = GameApp::GetGameMode(iVar3,0);
        if (iVar3 == 0) {
          uStack_2b0 = 5;
          iVar3 = func_0x00e899f0();
        }
        uStack_2b0 = 6;
        iVar3 = GameMode::IsTeamMode(iVar3,0);
        if (iVar3 == 1) {
          uStack_2b0 = 7;
          iVar3 = Player::IsSameTeam(piStack_2f8,*(undefined4 *)(iStack_308 + 0x40),0);
          if (iVar3 != 0) goto LAB_000b168a;
        }
      } while (*(char *)((int)piStack_2f8 + 0xf5) == '\0');
LAB_000b1766:
      unaff_r8 = (int *)0x0;
      uVar13 = 1;
      uStack_2f4 = uStack_2d4;
      uStack_2f0 = uStack_2d0;
      uStack_2ec = uStack_2cc;
      uStack_2e8 = uStack_2c8;
      uStack_2b0 = 0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar3 != 0) {
        uStack_2b0 = 0xffffffff;
        func_0x00e97d9c(&uStack_2bc,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_2b0 = 0xffffffff;
        (*(code *)*puStack_2b8)(uStack_2bc);
        __Unwind_SjLj_Unregister(auStack_2b4);
        return piStack_2f8;
      }
    }
    iVar3 = -1;
    uStack_2b0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_2b0 = 0xffffffff;
  func_0x00e899f0();
  uStack_2b0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_2b0 = 0xffffffff;
  uVar14 = __Unwind_SjLj_Resume();
  iVar9 = (int)((ulonglong)uVar14 >> 0x20);
  *(char *)(extraout_r3 + 0xc) = (char)iVar10;
  uStack_314 = 0xb1815;
  piStack_330 = unaff_r8;
  piStack_32c = unaff_r10;
  piStack_328 = unaff_r11;
  iStack_324 = iVar10;
  uStack_320 = uVar13;
  iStack_31c = iVar3;
  ppppiStack_318 = &pppiStack_220;
  if (cRam0141c944 == '\0') {
    uVar5 = func_0x00e8e7f8(8,iVar9,iVar9 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    cRam0141c944 = '\x01';
  }
  iVar3 = *(int *)((int)uVar14 + 0x3c);
  if ((iVar3 != 0) && (iVar3 = GameWorld::GetEnemies(iVar3,0), iVar3 != 0)) {
    func_0x00e97d5c(&uStack_338,0x17,iVar3);
    uVar5 = (*(code *)*puStack_334)(uStack_338);
    uVar6 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar6);
    iVar10 = func_0x00e860a0(uVar6,uVar5);
    func_0x00e97d5c(&uStack_338,0x1c,iVar3);
    iVar9 = (*(code *)*puStack_334)(uStack_338);
    if (iVar9 != 0) {
      func_0x00e97d9c(&uStack_338,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStack_334)(uStack_338,iVar10,0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar10 != 0) {
        uVar13 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar10 + 0xc) <= (int)uVar13) {
            return (int *)0x0;
          }
          if (*(uint *)(iVar10 + 0xc) <= uVar13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar5 = *(undefined4 *)(iVar10 + 0x10 + uVar13 * 4);
          func_0x00e97d5c(&uStack_338,0x1e,iVar3);
          piVar4 = (int *)(*(code *)*puStack_334)(uStack_338,uVar5);
          if (piVar4 == (int *)0x0) break;
          uVar11 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
          if (((*(byte *)(*piVar4 + 0xa8) < uVar11) ||
              (*(int *)(*(int *)(*piVar4 + 0x58) + uVar11 * 4 + -4) != *(int *)puVar1)) ||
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



// float AutoBow__GetDamageAfterBoothByArmor (AutoBow_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xacb50

int * AutoBow::GetDamageAfterBoothByArmor(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  int extraout_r3;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  int *unaff_r8;
  int *unaff_r10;
  int *unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uStack_328;
  undefined4 *puStack_324;
  int *piStack_320;
  int *piStack_31c;
  int *piStack_318;
  int iStack_314;
  uint uStack_310;
  int iStack_30c;
  int ***pppiStack_308;
  undefined4 uStack_304;
  undefined1 auStack_300 [8];
  int iStack_2f8;
  int *piStack_2f4;
  undefined4 *puStack_2f0;
  undefined4 *puStack_2ec;
  int *piStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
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
  undefined4 *puStack_2a8;
  undefined1 auStack_2a4 [4];
  undefined4 uStack_2a0;
  undefined *puStack_28c;
  int iStack_288;
  int ***pppiStack_284;
  int iStack_280;
  undefined1 *puStack_27c;
  undefined8 uStack_270;
  int **ppiStack_20c;
  undefined4 uStack_208;
  int *piStack_204;
  int *piStack_200;
  int *piStack_1fc;
  undefined4 *puStack_1f8;
  undefined4 uStack_1f4;
  uint uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  int *piStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 *puStack_1dc;
  int *piStack_1d8;
  int *piStack_1d4;
  int *piStack_1d0;
  int *piStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  int *piStack_1c0;
  undefined8 uStack_1bc;
  int iStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  int *piStack_1a4;
  int *piStack_1a0;
  undefined4 *puStack_19c;
  undefined4 uStack_198;
  uint uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  int *piStack_188;
  int *piStack_184;
  undefined4 uStack_180;
  int *piStack_17c;
  int *piStack_178;
  int *piStack_174;
  int *piStack_170;
  undefined4 *puStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  int *piStack_150;
  undefined8 uStack_14c;
  undefined4 uStack_144;
  int *piStack_140;
  int *piStack_13c;
  undefined4 *puStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  int *piStack_12c;
  int iStack_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  undefined4 uStack_110;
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
  undefined4 uStack_d8;
  int *piStack_d4;
  int *piStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int *piStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined1 auStack_b0 [4];
  undefined4 uStack_ac;
  undefined4 auStack_a8 [2];
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  int *piStack_50;
  int *piStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  int *piStack_1c;
  int iStack_18;
  
  uVar3 = Weapon::GetDamageAfterBoothByArmor(param_1,param_2,0);
  if (param_2 != 0) {
    uVar4 = PlayerSkill::GetSkill(param_2,0x15,0);
    uVar14 = FloatVectorAdd(CONCAT44(uVar4,uVar4),0x3f8000003f800000,2);
    uVar14 = FloatVectorMult(CONCAT44(uVar3,uVar3),uVar14,2,0x20);
    return (int *)uVar14;
  }
  piVar5 = (int *)func_0x00e899f0();
  iStack_18 = 0xb0b8f;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (cRam0141c940 == '\0') {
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
    uVar3 = func_0x00e8f1d0(0x463);
    cRam0141c940 = '\x01';
    *(undefined4 *)PTR_DAT_0127d3dc = uVar3;
  }
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puStack_80 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_7c = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_5c = 0;
  piStack_48 = (int *)0x0;
  uStack_78 = 0;
  uStack_90 = 0;
  uStack_94 = 0;
  uStack_a0 = 0;
  piStack_4c = (int *)0x0;
  uStack_88 = 0;
  uStack_8c = 0;
  uStack_98 = 0;
  uStack_74 = uStack_84;
  puStack_70 = puStack_80;
  piStack_6c = piStack_7c;
  uStack_68 = uStack_84;
  puStack_64 = puStack_80;
  piStack_60 = piStack_7c;
  uStack_58 = uStack_84;
  puStack_54 = puStack_80;
  piStack_50 = piStack_7c;
  if (piVar5[0x10] != 0) {
    func_0x00e97d5c(&uStack_44,4);
    piVar6 = (int *)(*(code *)*puStack_40)(uStack_44);
    if (piVar6 != (int *)0x1) {
      return piVar6;
    }
    if (piVar5[0x10] != 0) {
      iVar7 = Player::GetSkills(piVar5[0x10],0);
      if (iVar7 != 0) {
        fVar8 = (float)PlayerSkill::GetSkill(iVar7,0x1b,0);
        unaff_r11 = (int *)PTR_DAT_0127c980;
        iVar7 = *(int *)PTR_DAT_0127c980;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *unaff_r11;
        }
        iVar10 = *(int *)(iVar7 + 0x50);
        if (fVar8 <= 0.0) {
          piVar6 = (int *)(iVar10 + 8);
        }
        else {
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)(*unaff_r11 + 0x50);
          }
          piVar6 = (int *)(iVar10 + 0x38);
        }
        if ((char)piVar5[2] != '\0') {
          return piVar6;
        }
        unaff_r8 = (int *)*piVar6;
        iVar7 = piVar5[0x10];
        func_0x00e97d5c(&uStack_44,8,piVar5);
        uVar3 = (*(code *)*puStack_40)(uStack_44);
        puVar1 = PTR_DAT_0127c380;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = System.String::Concat(0,unaff_r8,uVar3,0);
        unaff_r10 = piVar5;
        if (iVar7 != 0) {
          iVar7 = Player::AnimationPlayed(iVar7,uVar3,0x3f000000,0);
          if (iVar7 == 0) {
            iVar7 = *unaff_r11;
            unaff_r8 = (int *)piVar5[0x10];
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *unaff_r11;
            }
            uVar4 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0xc);
            func_0x00e97d5c(&uStack_44,8,piVar5);
            uVar3 = (*(code *)*puStack_40)(uStack_44);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar3 = System.String::Concat(0,uVar4,uVar3,0);
            if (unaff_r8 == (int *)0x0) goto LAB_000b14ce;
            piVar6 = (int *)Player::AnimationPlayed(unaff_r8,uVar3,0x3f000000,0);
            if (piVar6 != (int *)0x1) {
              return piVar6;
            }
          }
          piStack_1d0 = (int *)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar7 = GameApp::GetInstance(0,0);
          if (iVar7 != 0) {
            iVar7 = GameApp::GetUserState(iVar7,0);
            if (iVar7 != 0) {
              UserState::UseEnegy(iVar7,piVar5[0x29],0);
              if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                uStack_5c = 0;
              }
              else {
                _memset(&uStack_5c,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
              }
              if (piVar5[8] != 0) {
                unaff_r10 = (int *)piVar5[6];
                ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_a8,piVar5[8],0);
                unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_a8[0]);
                uVar3 = UnityEngine.Screen::get_height(0,0);
                unaff_r8 = piVar5;
                if (piVar5[8] != 0) {
                  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_b0,piVar5[8],0);
                  uVar14 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
                  uStack_b8 = 0;
                  uStack_bc = 0;
                  uVar14 = FloatVectorSub(uVar14,CONCAT44(extraout_s1,uStack_ac),2,0x20);
                  piStack_b4 = (int *)0x0;
                  piStack_204 = (int *)0x0;
                  UnityEngine.Vector3::_ctor(&uStack_bc,auStack_a8[0],(int)uVar14,0x42480000);
                  if (unaff_r10 != (int *)0x0) {
                    unaff_r11 = (int *)0x0;
                    piStack_204 = piStack_b4;
                    piStack_200 = (int *)0x0;
                    UnityEngine.Camera::ScreenToWorldPoint(&uStack_c8,unaff_r10,uStack_bc,uStack_b8)
                    ;
                    if (piVar5[7] != 0) {
                      UnityEngine.Transform::get_position(&piStack_d4,piVar5[7],0);
                      piStack_204 = piStack_c0;
                      piStack_200 = piStack_d4;
                      piStack_1fc = piStack_d0;
                      puStack_1f8 = puStack_cc;
                      uStack_1f4 = 0;
                      UnityEngine.Vector3::op_Subtraction(&uStack_e0,0,uStack_c8,uStack_c4);
                      uStack_8c = uStack_d8;
                      uStack_94 = uStack_e0;
                      uStack_90 = uStack_dc;
                      UnityEngine.Vector3::get_normalized(&uStack_ec,&uStack_94,0);
                      piStack_1cc = piVar5;
                      if (piVar5[7] != 0) {
                        UnityEngine.Transform::get_position(&uStack_f8,piVar5[7],0);
                        piStack_204 = (int *)uStack_e4;
                        piStack_200 = (int *)0x3fe66666;
                        piStack_1fc = (int *)0x0;
                        UnityEngine.Vector3::op_Multiply(&uStack_104,0,uStack_ec,uStack_e8);
                        piStack_204 = (int *)uStack_f0;
                        piStack_200 = (int *)uStack_104;
                        piStack_1fc = (int *)uStack_100;
                        puStack_1f8 = (undefined4 *)uStack_fc;
                        uStack_1f4 = 0;
                        UnityEngine.Vector3::op_Addition(&uStack_110,0,uStack_f8,uStack_f4);
                        piStack_204 = (int *)uStack_ec;
                        piStack_200 = (int *)uStack_e8;
                        piStack_1fc = (int *)uStack_e4;
                        puStack_1f8 = (undefined4 *)0x0;
                        UnityEngine.Ray::_ctor(&uStack_5c,uStack_110,uStack_10c,uStack_108);
                        unaff_r10 = piStack_50;
                        uVar4 = uStack_58;
                        uVar3 = uStack_5c;
                        puVar1 = PTR_DAT_0127cc1c;
                        iVar7 = *(int *)PTR_DAT_0127cc1c;
                        if ((*(byte *)(iVar7 + 0xad) & 1) == 0) {
                          piStack_1d4 = piStack_4c;
                          piStack_1d8 = piStack_48;
                          puVar12 = puStack_54;
                        }
                        else {
                          piStack_1d8 = piStack_48;
                          piStack_1d4 = piStack_4c;
                          puStack_1dc = puStack_54;
                          if (*(int *)(iVar7 + 0x60) == 0) {
                            func_0x00e97f1c(iVar7,0,uStack_58);
                            iVar7 = *(int *)puVar1;
                          }
                          puVar12 = puStack_1dc;
                        }
                        puStack_1f8 = &uStack_88;
                        iVar7 = *(int *)(iVar7 + 0x50);
                        unaff_r8 = (int *)0x447a0000;
                        unaff_r11 = *(int **)(iVar7 + 0x10);
                        uStack_1f4 = 0x447a0000;
                        piStack_1fc = piStack_1d8;
                        piStack_200 = piStack_1d4;
                        piStack_204 = unaff_r10;
                        uStack_1ec = 0;
                        uStack_1f0 = 1 << (*(uint *)(iVar7 + 0x24) & 0x1f) |
                                     1 << ((uint)unaff_r11 & 0x1f) |
                                     1 << (*(uint *)(iVar7 + 4) & 0x1f) |
                                     1 << (*(uint *)(iVar7 + 0xc) & 0x1f) |
                                     1 << (*(uint *)(iVar7 + 8) & 0x1f) |
                                     1 << (*(uint *)(iVar7 + 0x40) & 0x1f);
                        iVar7 = UnityEngine.Physics::Raycast(0,uVar3,uVar4,puVar12);
                        piVar5 = piStack_1cc;
                        if (iVar7 == 1) {
                          UnityEngine.RaycastHit::get_point(&iStack_11c,&uStack_88,0);
                          piVar5 = piStack_1cc;
                        }
                        else {
                          if (piStack_1cc[7] == 0) goto LAB_000b14ce;
                          piStack_204 = (int *)0x447a0000;
                          piStack_200 = (int *)0x0;
                          UnityEngine.Transform::TransformPoint(&iStack_128,piStack_1cc[7],0,0);
                          iStack_114 = iStack_120;
                          iStack_11c = iStack_128;
                          iStack_118 = iStack_124;
                        }
                        piVar5[0x13] = iStack_114;
                        piVar5[0x11] = iStack_11c;
                        piVar5[0x12] = iStack_118;
                        iVar7 = AudioManager::GetInstance(0,0);
                        if (((piVar5[0x10] != 0) &&
                            (iVar10 = Player::GetTransform(piVar5[0x10],0), iVar10 != 0)) &&
                           (UnityEngine.Transform::get_position(&uStack_134,iVar10,0), iVar7 != 0))
                        {
                          piStack_204 = piStack_12c;
                          piStack_200 = (int *)0x0;
                          AudioManager::PlaySoundAt
                                    (iVar7,*(undefined4 *)PTR_DAT_0127d48c,uStack_134,uStack_130);
                          piStack_1e4 = piVar5 + 0x11;
                          unaff_d8 = 0x40a0000040a00000;
                          unaff_r8 = (int *)0x0;
                          puStack_1dc = (undefined4 *)PTR_DAT_0127d3dc;
                          piStack_1d8 = (int *)PTR_DAT_0127c750;
                          puStack_1e0 = (undefined4 *)PTR_DAT_0127d25c;
                          puStack_1e8 = (undefined4 *)PTR_DAT_0127d370;
                          while (piVar5[9] != 0) {
                            iVar7 = piVar5[0x11];
                            iVar10 = piVar5[0x12];
                            piVar6 = (int *)piVar5[0x13];
                            piStack_1cc = piVar5;
                            UnityEngine.Transform::get_position(&piStack_140,piVar5[9],0);
                            piStack_200 = piStack_140;
                            piStack_1fc = piStack_13c;
                            puStack_1f8 = puStack_138;
                            uStack_1f4 = 0;
                            piStack_204 = piVar6;
                            UnityEngine.Vector3::op_Subtraction(&uStack_14c,0,iVar7,iVar10);
                            uStack_98 = uStack_144;
                            uStack_a0 = uStack_14c;
                            UnityEngine.Vector3::get_normalized(&uStack_158,&uStack_a0,0);
                            unaff_r10 = piStack_150;
                            uVar4 = uStack_154;
                            uVar3 = uStack_158;
                            piVar5 = (int *)UnityEngine.Resources::Load(0,*puStack_1dc,0);
                            unaff_r11 = (int *)0x0;
                            if (piVar5 != (int *)0x0) {
                              if (*piVar5 != *piStack_1d8) {
                                piVar5 = (int *)0x0;
                              }
                              unaff_r11 = piVar5;
                            }
                            if (piStack_1cc[9] == 0) break;
                            UnityEngine.Transform::get_position(&uStack_164,piStack_1cc[9],0);
                            piStack_204 = unaff_r10;
                            piStack_200 = (int *)0x0;
                            UnityEngine.Quaternion::LookRotation(&piStack_174,0,uVar3,uVar4);
                            piStack_204 = piStack_15c;
                            piStack_200 = piStack_174;
                            piStack_1fc = piStack_170;
                            puStack_1f8 = puStack_16c;
                            uStack_1f4 = uStack_168;
                            uStack_1f0 = 0;
                            unaff_r11 = (int *)UnityEngine.Object::Instantiate
                                                         (0,unaff_r11,uStack_164,uStack_160);
                            if (((unaff_r11 == (int *)0x0) || (*unaff_r11 != *piStack_1d8)) ||
                               (unaff_r11 == (int *)0x0)) break;
                            unaff_r10 = (int *)UnityEngine.GameObject::get_transform(unaff_r11,0);
                            UnityEngine.Vector3::get_up(&uStack_180,0,0);
                            uVar14 = FixedToFP(CONCAT44(unaff_r8,unaff_r8),0,0,0,0x20);
                            piStack_204 = piStack_17c;
                            piStack_200 = piStack_178;
                            piStack_1fc = (int *)0x0;
                            uVar14 = FloatVectorMult(uVar14,0x40a0000040a00000,2,0x20);
                            uVar14 = FloatVectorSub(0x40a0000040a00000,uVar14,2,0x20);
                            piStack_1d4 = unaff_r8;
                            UnityEngine.Quaternion::AngleAxis(&uStack_190,0,(int)uVar14,uStack_180);
                            iVar7 = UnityEngine.GameObject::get_transform(unaff_r11,0);
                            unaff_r8 = (int *)0x0;
                            if (iVar7 == 0) break;
                            UnityEngine.Transform::get_rotation(&piStack_1a0,iVar7,0);
                            piStack_204 = piStack_188;
                            piStack_200 = piStack_184;
                            piStack_1fc = piStack_1a0;
                            puStack_1f8 = puStack_19c;
                            uStack_1f4 = uStack_198;
                            uStack_1f0 = uStack_194;
                            uStack_1ec = 0;
                            UnityEngine.Quaternion::op_Multiply(&uStack_1b0,0,uStack_190,uStack_18c)
                            ;
                            if (unaff_r10 == (int *)0x0) break;
                            piStack_204 = piStack_1a4;
                            piStack_200 = (int *)0x0;
                            UnityEngine.Transform::set_rotation
                                      (unaff_r10,uStack_1b0,uStack_1ac,uStack_1a8);
                            unaff_r10 = (int *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                         (unaff_r11,*puStack_1e0);
                            iVar7 = UnityEngine.GameObject::get_transform(unaff_r11,0);
                            piVar5 = piStack_1cc;
                            unaff_r8 = piStack_1d4;
                            if ((iVar7 == 0) ||
                               (UnityEngine.Transform::get_forward(&uStack_1bc,iVar7,0),
                               unaff_r10 == (int *)0x0)) break;
                            unaff_r10[0x14] = iStack_1b4;
                            *(undefined8 *)(unaff_r10 + 0x12) = uStack_1bc;
                            unaff_r10[0x17] = piVar5[0x41];
                            unaff_r10[0x16] = piVar5[0x18];
                            unaff_r10[0x15] = piVar5[0x16];
                            unaff_r10[0x1b] = 0x41000000;
                            uVar14 = FPToFixed(CONCAT44(extraout_s1_00,piVar5[0x20]),0,0,3,0x20);
                            unaff_r10[0x1c] = (int)uVar14;
                            unaff_r10[0x11] = 0xd;
                            iVar7 = *piStack_1e4;
                            iVar10 = piStack_1e4[1];
                            unaff_r10[0xb] = piStack_1e4[2];
                            unaff_r10[9] = iVar7;
                            unaff_r10[10] = iVar10;
                            if (((*(byte *)(*piStack_1d0 + 0xad) & 1) != 0) &&
                               (*(int *)(*piStack_1d0 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar7 = GameApp::GetInstance(0,0);
                            if ((iVar7 == 0) || (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 == 0)
                               ) break;
                            uVar2 = UserState::GetWeaponBagIndex(iVar7,piVar5,0);
                            *(undefined1 *)((int)unaff_r10 + 0x75) = uVar2;
                            iVar7 = GameApp::GetInstance(0,0);
                            if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0))
                            break;
                            iVar7 = GameMode::IsVSMode(iVar7,0);
                            if (iVar7 == 1) {
                              iVar7 = GetAimPlayer(piVar5);
                              unaff_r10[0xf] = iVar7;
                              if (iVar7 == 0) goto LAB_000b1402;
                              uVar3 = Player::GetUserID(iVar7,0);
                            }
                            else {
                              iVar7 = GetAimEnemy(piVar5);
                              unaff_r10[0xe] = iVar7;
                              if (iVar7 == 0) {
LAB_000b1402:
                                uVar3 = 0xffffffff;
                              }
                              else {
                                uVar3 = Enemy::get_EnemyID(iVar7,0);
                              }
                            }
                            if (((*(byte *)(*piStack_1d0 + 0xad) & 1) != 0) &&
                               (*(int *)(*piStack_1d0 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar7 = GameApp::GetInstance(0,0);
                            if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0))
                            break;
                            iVar7 = GameMode::IsMultiPlayer(iVar7,0);
                            if (iVar7 == 1) {
                              if (piVar5[9] == 0) break;
                              UnityEngine.Transform::get_position(&uStack_1c8,piVar5[9],0);
                              unaff_r11 = (int *)unaff_r10[0x12];
                              piVar5 = (int *)unaff_r10[0x13];
                              puVar12 = (undefined4 *)unaff_r10[0x14];
                              unaff_r10 = (int *)func_0x00e919f4(*puStack_1e8);
                              piStack_204 = piStack_1c0;
                              uStack_1f0 = 0;
                              piStack_200 = unaff_r11;
                              piStack_1fc = piVar5;
                              puStack_1f8 = puVar12;
                              uStack_1f4 = uVar3;
                              PlayerFireRocketRequest::_ctor(unaff_r10,0xd,uStack_1c8,uStack_1c4);
                              if (((*(byte *)(*piStack_1d0 + 0xad) & 1) != 0) &&
                                 (*(int *)(*piStack_1d0 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              iVar7 = GameApp::GetInstance(0,0);
                              piVar5 = piStack_1cc;
                              if ((iVar7 == 0) ||
                                 (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 == 0)) break;
                              NetworkManager::SendRequest(iVar7,unaff_r10,0);
                            }
                            unaff_r8 = (int *)((int)unaff_r8 + 1);
                            if (2 < (int)unaff_r8) {
                              *(undefined1 *)(piVar5 + 2) = 1;
                              return (int *)0x1;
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
LAB_000b14ce:
  iVar7 = func_0x00e899f0();
  uStack_208 = 0xb14d3;
  puStack_27c = auStack_300;
  iVar10 = 0x141c948;
  iStack_288 = iRam000b1814 + 0xb150c;
  uVar13 = (uint)bRam0141c948;
  puStack_28c = PTR____gxx_personality_sj0_0127c070;
  iStack_280 = (uRam000b1818 | 1) + 0xb1524;
  pppiStack_284 = &ppiStack_20c;
  uStack_270 = unaff_d8;
  ppiStack_20c = &piStack_1c;
  __Unwind_SjLj_Register(auStack_2a4);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStack_2a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uStack_2a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    uStack_2a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_2a0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    uStack_2a0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    uStack_2a0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    bRam0141c948 = 1;
  }
  uStack_2c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2b0 = 0;
  uStack_2b4 = 0;
  uStack_2c4 = 0;
  if (*(int *)(iVar7 + 0x3c) != 0) {
    uStack_2a0 = 0xffffffff;
    iStack_2f8 = iVar7;
    iVar10 = GameWorld::GetRemotePlayers(*(int *)(iVar7 + 0x3c),0);
    uStack_2a0 = 0xffffffff;
    uVar13 = UnityEngine.Screen::get_width(0,0);
    uStack_2a0 = 0xffffffff;
    uVar3 = UnityEngine.Screen::get_height(0,0);
    uVar14 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
    uStack_2a0 = 0xffffffff;
    uVar15 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
    uVar14 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
    uVar15 = FloatVectorMult(uVar15,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor(&uStack_2b4,(int)uVar14,(int)uVar15,0);
    if (iVar10 != 0) {
      uStack_2a0 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_2d4,iVar10,*(undefined4 *)PTR_DAT_0127cb74);
      uStack_2c4 = uStack_2d4;
      uStack_2c0 = uStack_2d0;
      uStack_2bc = uStack_2cc;
      uStack_2b8 = uStack_2c8;
      puStack_2ec = (undefined4 *)PTR_DAT_0127cacc;
      puStack_2f0 = (undefined4 *)PTR_DAT_0127cae0;
      piStack_2f4 = (int *)PTR_DAT_0127cb14;
LAB_000b168a:
      do {
        do {
          uStack_2a0 = 8;
          iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_2c4,*puStack_2ec);
          if (iVar7 != 1) {
            piStack_2e8 = (int *)0x0;
            goto LAB_000b1766;
          }
          uStack_2a0 = 9;
          piStack_2e8 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                               get_Current(&uStack_2c4,*puStack_2f0);
        } while (piStack_2e8 == (int *)0x0);
        if (((*(byte *)(*piStack_2f4 + 0xad) & 1) != 0) && (*(int *)(*piStack_2f4 + 0x60) == 0)) {
          uStack_2a0 = 1;
          func_0x00e97f1c();
        }
        uStack_2a0 = 2;
        iVar7 = GameApp::GetInstance(0,0);
        if (iVar7 == 0) {
          uStack_2a0 = 3;
          iVar7 = func_0x00e899f0();
        }
        uStack_2a0 = 4;
        iVar7 = GameApp::GetGameMode(iVar7,0);
        if (iVar7 == 0) {
          uStack_2a0 = 5;
          iVar7 = func_0x00e899f0();
        }
        uStack_2a0 = 6;
        iVar7 = GameMode::IsTeamMode(iVar7,0);
        if (iVar7 == 1) {
          uStack_2a0 = 7;
          iVar7 = Player::IsSameTeam(piStack_2e8,*(undefined4 *)(iStack_2f8 + 0x40),0);
          if (iVar7 != 0) goto LAB_000b168a;
        }
      } while (*(char *)((int)piStack_2e8 + 0xf5) == '\0');
LAB_000b1766:
      unaff_r8 = (int *)0x0;
      uVar13 = 1;
      uStack_2e4 = uStack_2c4;
      uStack_2e0 = uStack_2c0;
      uStack_2dc = uStack_2bc;
      uStack_2d8 = uStack_2b8;
      uStack_2a0 = 0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar7 != 0) {
        uStack_2a0 = 0xffffffff;
        func_0x00e97d9c(&uStack_2ac,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_2a0 = 0xffffffff;
        (*(code *)*puStack_2a8)(uStack_2ac);
        __Unwind_SjLj_Unregister(auStack_2a4);
        return piStack_2e8;
      }
    }
    iVar7 = -1;
    uStack_2a0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_2a0 = 0xffffffff;
  func_0x00e899f0();
  uStack_2a0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_2a0 = 0xffffffff;
  uVar14 = __Unwind_SjLj_Resume();
  iVar9 = (int)((ulonglong)uVar14 >> 0x20);
  *(char *)(extraout_r3 + 0xc) = (char)iVar10;
  uStack_304 = 0xb1815;
  piStack_320 = unaff_r8;
  piStack_31c = unaff_r10;
  piStack_318 = unaff_r11;
  iStack_314 = iVar10;
  uStack_310 = uVar13;
  iStack_30c = iVar7;
  pppiStack_308 = &ppiStack_20c;
  if (cRam0141c944 == '\0') {
    uVar3 = func_0x00e8e7f8(8,iVar9,iVar9 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141c944 = '\x01';
  }
  iVar7 = *(int *)((int)uVar14 + 0x3c);
  if ((iVar7 != 0) && (iVar7 = GameWorld::GetEnemies(iVar7,0), iVar7 != 0)) {
    func_0x00e97d5c(&uStack_328,0x17,iVar7);
    uVar3 = (*(code *)*puStack_324)(uStack_328);
    uVar4 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar4);
    iVar10 = func_0x00e860a0(uVar4,uVar3);
    func_0x00e97d5c(&uStack_328,0x1c,iVar7);
    iVar9 = (*(code *)*puStack_324)(uStack_328);
    if (iVar9 != 0) {
      func_0x00e97d9c(&uStack_328,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStack_324)(uStack_328,iVar10,0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar10 != 0) {
        uVar13 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar10 + 0xc) <= (int)uVar13) {
            return (int *)0x0;
          }
          if (*(uint *)(iVar10 + 0xc) <= uVar13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar3 = *(undefined4 *)(iVar10 + 0x10 + uVar13 * 4);
          func_0x00e97d5c(&uStack_328,0x1e,iVar7);
          piVar5 = (int *)(*(code *)*puStack_324)(uStack_328,uVar3);
          if (piVar5 == (int *)0x0) break;
          uVar11 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
          if (((*(byte *)(*piVar5 + 0xa8) < uVar11) ||
              (*(int *)(*(int *)(*piVar5 + 0x58) + uVar11 * 4 + -4) != *(int *)puVar1)) ||
             (piVar5 == (int *)0x0)) break;
          if ((char)piVar5[0x72] != '\0') {
            return piVar5;
          }
          uVar13 = uVar13 + 1;
        }
      }
    }
  }
  iVar7 = func_0x00e899f0();
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar7 + 0xc) = uVar3;
  piVar5 = (int *)Weapon::SetLastAttackTimeShared(iVar7,0);
  *(undefined1 *)(iVar7 + 8) = 0;
  return piVar5;
}



// void AutoBow__Loop (AutoBow_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xacb90

int * AutoBow::Loop(int *param_1)

{
  undefined *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int extraout_r3;
  uint uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *piVar13;
  int *unaff_r8;
  int *unaff_r10;
  int *unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uStack_308;
  undefined4 *puStack_304;
  int *piStack_300;
  int *piStack_2fc;
  int *piStack_2f8;
  int iStack_2f4;
  uint uStack_2f0;
  int iStack_2ec;
  int *piStack_2e8;
  undefined4 uStack_2e4;
  undefined1 auStack_2e0 [8];
  int iStack_2d8;
  int *piStack_2d4;
  undefined4 *puStack_2d0;
  undefined4 *puStack_2cc;
  int *piStack_2c8;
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
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 *puStack_288;
  undefined1 auStack_284 [4];
  undefined4 uStack_280;
  undefined *puStack_26c;
  int iStack_268;
  int *piStack_264;
  int iStack_260;
  undefined1 *puStack_25c;
  undefined8 uStack_250;
  int aiStack_1f8 [2];
  int *piStack_1f0;
  int *piStack_1ec;
  int *piStack_1e8;
  undefined4 *puStack_1e4;
  undefined4 uStack_1e0;
  uint uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 *puStack_1d4;
  int *piStack_1d0;
  undefined4 *puStack_1cc;
  undefined4 *puStack_1c8;
  int *piStack_1c4;
  int *piStack_1c0;
  int *piStack_1bc;
  int *piStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  int *piStack_1ac;
  undefined8 uStack_1a8;
  int iStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  int *piStack_190;
  int *piStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  uint uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  int *piStack_174;
  int *piStack_170;
  undefined4 uStack_16c;
  int *piStack_168;
  int *piStack_164;
  int *piStack_160;
  int *piStack_15c;
  undefined4 *puStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  int *piStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  int *piStack_13c;
  undefined8 uStack_138;
  undefined4 uStack_130;
  int *piStack_12c;
  int *piStack_128;
  undefined4 *puStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  int *piStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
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
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int *piStack_c0;
  int *piStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int *piStack_a0;
  undefined1 auStack_9c [4];
  undefined4 uStack_98;
  undefined4 auStack_94 [2];
  undefined8 uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141c940 == '\0') {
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
    uVar3 = func_0x00e8f1d0(0x463);
    cRam0141c940 = '\x01';
    *(undefined4 *)PTR_DAT_0127d3dc = uVar3;
  }
  uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puStack_6c = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_68 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_48 = 0;
  piStack_34 = (int *)0x0;
  uStack_64 = 0;
  uStack_7c = 0;
  uStack_80 = 0;
  uStack_8c = 0;
  piStack_38 = (int *)0x0;
  uStack_74 = 0;
  uStack_78 = 0;
  uStack_84 = 0;
  uStack_60 = uStack_70;
  puStack_5c = puStack_6c;
  piStack_58 = piStack_68;
  uStack_54 = uStack_70;
  puStack_50 = puStack_6c;
  piStack_4c = piStack_68;
  uStack_44 = uStack_70;
  puStack_40 = puStack_6c;
  piStack_3c = piStack_68;
  if (param_1[0x10] != 0) {
    func_0x00e97d5c(&uStack_30,4);
    piVar4 = (int *)(*(code *)*uStack_2c)(uStack_30);
    if (piVar4 != (int *)0x1) {
      return piVar4;
    }
    if (param_1[0x10] != 0) {
      iVar5 = Player::GetSkills(param_1[0x10],0);
      if (iVar5 != 0) {
        fVar6 = (float)PlayerSkill::GetSkill(iVar5,0x1b,0);
        unaff_r11 = (int *)PTR_DAT_0127c980;
        iVar5 = *(int *)PTR_DAT_0127c980;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *unaff_r11;
        }
        iVar8 = *(int *)(iVar5 + 0x50);
        if (fVar6 <= 0.0) {
          piVar4 = (int *)(iVar8 + 8);
        }
        else {
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)(*unaff_r11 + 0x50);
          }
          piVar4 = (int *)(iVar8 + 0x38);
        }
        if ((char)param_1[2] != '\0') {
          return piVar4;
        }
        unaff_r8 = (int *)*piVar4;
        iVar5 = param_1[0x10];
        func_0x00e97d5c(&uStack_30,8,param_1);
        uVar3 = (*(code *)*uStack_2c)(uStack_30);
        puVar1 = PTR_DAT_0127c380;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = System.String::Concat(0,unaff_r8,uVar3,0);
        unaff_r10 = param_1;
        if (iVar5 != 0) {
          iVar5 = Player::AnimationPlayed(iVar5,uVar3,0x3f000000,0);
          if (iVar5 == 0) {
            iVar5 = *unaff_r11;
            unaff_r8 = (int *)param_1[0x10];
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *unaff_r11;
            }
            uVar10 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc);
            func_0x00e97d5c(&uStack_30,8,param_1);
            uVar3 = (*(code *)*uStack_2c)(uStack_30);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar3 = System.String::Concat(0,uVar10,uVar3,0);
            if (unaff_r8 == (int *)0x0) goto LAB_000b14ce;
            piVar4 = (int *)Player::AnimationPlayed(unaff_r8,uVar3,0x3f000000,0);
            if (piVar4 != (int *)0x1) {
              return piVar4;
            }
          }
          piStack_1bc = (int *)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = GameApp::GetInstance(0,0);
          if (iVar5 != 0) {
            iVar5 = GameApp::GetUserState(iVar5,0);
            if (iVar5 != 0) {
              UserState::UseEnegy(iVar5,param_1[0x29],0);
              if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                uStack_48 = 0;
              }
              else {
                _memset(&uStack_48,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
              }
              if (param_1[8] != 0) {
                unaff_r10 = (int *)param_1[6];
                ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_94,param_1[8],0);
                unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_94[0]);
                uVar3 = UnityEngine.Screen::get_height(0,0);
                unaff_r8 = param_1;
                if (param_1[8] != 0) {
                  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_9c,param_1[8],0);
                  uVar14 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
                  uStack_a4 = 0;
                  uStack_a8 = 0;
                  uVar14 = FloatVectorSub(uVar14,CONCAT44(extraout_s1,uStack_98),2,0x20);
                  piStack_a0 = (int *)0x0;
                  piStack_1f0 = (int *)0x0;
                  UnityEngine.Vector3::_ctor(&uStack_a8,auStack_94[0],(int)uVar14,0x42480000);
                  if (unaff_r10 != (int *)0x0) {
                    unaff_r11 = (int *)0x0;
                    piStack_1f0 = piStack_a0;
                    piStack_1ec = (int *)0x0;
                    UnityEngine.Camera::ScreenToWorldPoint(&uStack_b4,unaff_r10,uStack_a8,uStack_a4)
                    ;
                    if (param_1[7] != 0) {
                      UnityEngine.Transform::get_position(&piStack_c0,param_1[7],0);
                      piStack_1f0 = piStack_ac;
                      piStack_1ec = piStack_c0;
                      piStack_1e8 = piStack_bc;
                      puStack_1e4 = puStack_b8;
                      uStack_1e0 = 0;
                      UnityEngine.Vector3::op_Subtraction(&uStack_cc,0,uStack_b4,uStack_b0);
                      uStack_78 = uStack_c4;
                      uStack_80 = uStack_cc;
                      uStack_7c = uStack_c8;
                      UnityEngine.Vector3::get_normalized(&uStack_d8,&uStack_80,0);
                      piStack_1b8 = param_1;
                      if (param_1[7] != 0) {
                        UnityEngine.Transform::get_position(&uStack_e4,param_1[7],0);
                        piStack_1f0 = (int *)uStack_d0;
                        piStack_1ec = (int *)0x3fe66666;
                        piStack_1e8 = (int *)0x0;
                        UnityEngine.Vector3::op_Multiply(&uStack_f0,0,uStack_d8,uStack_d4);
                        piStack_1f0 = (int *)uStack_dc;
                        piStack_1ec = (int *)uStack_f0;
                        piStack_1e8 = (int *)uStack_ec;
                        puStack_1e4 = (undefined4 *)uStack_e8;
                        uStack_1e0 = 0;
                        UnityEngine.Vector3::op_Addition(&uStack_fc,0,uStack_e4,uStack_e0);
                        piStack_1f0 = (int *)uStack_d8;
                        piStack_1ec = (int *)uStack_d4;
                        piStack_1e8 = (int *)uStack_d0;
                        puStack_1e4 = (undefined4 *)0x0;
                        UnityEngine.Ray::_ctor(&uStack_48,uStack_fc,uStack_f8,uStack_f4);
                        unaff_r10 = piStack_3c;
                        uVar10 = uStack_44;
                        uVar3 = uStack_48;
                        puVar1 = PTR_DAT_0127cc1c;
                        iVar5 = *(int *)PTR_DAT_0127cc1c;
                        if ((*(byte *)(iVar5 + 0xad) & 1) == 0) {
                          piStack_1c0 = piStack_38;
                          piStack_1c4 = piStack_34;
                          puVar11 = puStack_40;
                        }
                        else {
                          piStack_1c4 = piStack_34;
                          piStack_1c0 = piStack_38;
                          puStack_1c8 = puStack_40;
                          if (*(int *)(iVar5 + 0x60) == 0) {
                            func_0x00e97f1c(iVar5,0,uStack_44);
                            iVar5 = *(int *)puVar1;
                          }
                          puVar11 = puStack_1c8;
                        }
                        puStack_1e4 = &uStack_74;
                        iVar5 = *(int *)(iVar5 + 0x50);
                        unaff_r8 = (int *)0x447a0000;
                        unaff_r11 = *(int **)(iVar5 + 0x10);
                        uStack_1e0 = 0x447a0000;
                        piStack_1e8 = piStack_1c4;
                        piStack_1ec = piStack_1c0;
                        piStack_1f0 = unaff_r10;
                        uStack_1d8 = 0;
                        uStack_1dc = 1 << (*(uint *)(iVar5 + 0x24) & 0x1f) |
                                     1 << ((uint)unaff_r11 & 0x1f) |
                                     1 << (*(uint *)(iVar5 + 4) & 0x1f) |
                                     1 << (*(uint *)(iVar5 + 0xc) & 0x1f) |
                                     1 << (*(uint *)(iVar5 + 8) & 0x1f) |
                                     1 << (*(uint *)(iVar5 + 0x40) & 0x1f);
                        iVar5 = UnityEngine.Physics::Raycast(0,uVar3,uVar10,puVar11);
                        piVar4 = piStack_1b8;
                        if (iVar5 == 1) {
                          UnityEngine.RaycastHit::get_point(&iStack_108,&uStack_74,0);
                          piVar4 = piStack_1b8;
                        }
                        else {
                          if (piStack_1b8[7] == 0) goto LAB_000b14ce;
                          piStack_1f0 = (int *)0x447a0000;
                          piStack_1ec = (int *)0x0;
                          UnityEngine.Transform::TransformPoint(&iStack_114,piStack_1b8[7],0,0);
                          iStack_100 = iStack_10c;
                          iStack_108 = iStack_114;
                          iStack_104 = iStack_110;
                        }
                        piVar4[0x13] = iStack_100;
                        piVar4[0x11] = iStack_108;
                        piVar4[0x12] = iStack_104;
                        iVar5 = AudioManager::GetInstance(0,0);
                        if (((piVar4[0x10] != 0) &&
                            (iVar8 = Player::GetTransform(piVar4[0x10],0), iVar8 != 0)) &&
                           (UnityEngine.Transform::get_position(&uStack_120,iVar8,0), iVar5 != 0)) {
                          piStack_1f0 = piStack_118;
                          piStack_1ec = (int *)0x0;
                          AudioManager::PlaySoundAt
                                    (iVar5,*(undefined4 *)PTR_DAT_0127d48c,uStack_120,uStack_11c);
                          piStack_1d0 = piVar4 + 0x11;
                          unaff_d8 = 0x40a0000040a00000;
                          unaff_r8 = (int *)0x0;
                          puStack_1c8 = (undefined4 *)PTR_DAT_0127d3dc;
                          piStack_1c4 = (int *)PTR_DAT_0127c750;
                          puStack_1cc = (undefined4 *)PTR_DAT_0127d25c;
                          puStack_1d4 = (undefined4 *)PTR_DAT_0127d370;
                          while (piVar4[9] != 0) {
                            iVar5 = piVar4[0x11];
                            iVar8 = piVar4[0x12];
                            piVar13 = (int *)piVar4[0x13];
                            piStack_1b8 = piVar4;
                            UnityEngine.Transform::get_position(&piStack_12c,piVar4[9],0);
                            piStack_1ec = piStack_12c;
                            piStack_1e8 = piStack_128;
                            puStack_1e4 = puStack_124;
                            uStack_1e0 = 0;
                            piStack_1f0 = piVar13;
                            UnityEngine.Vector3::op_Subtraction(&uStack_138,0,iVar5,iVar8);
                            uStack_84 = uStack_130;
                            uStack_8c = uStack_138;
                            UnityEngine.Vector3::get_normalized(&uStack_144,&uStack_8c,0);
                            unaff_r10 = piStack_13c;
                            uVar10 = uStack_140;
                            uVar3 = uStack_144;
                            piVar4 = (int *)UnityEngine.Resources::Load(0,*puStack_1c8,0);
                            unaff_r11 = (int *)0x0;
                            if (piVar4 != (int *)0x0) {
                              if (*piVar4 != *piStack_1c4) {
                                piVar4 = (int *)0x0;
                              }
                              unaff_r11 = piVar4;
                            }
                            if (piStack_1b8[9] == 0) break;
                            UnityEngine.Transform::get_position(&uStack_150,piStack_1b8[9],0);
                            piStack_1f0 = unaff_r10;
                            piStack_1ec = (int *)0x0;
                            UnityEngine.Quaternion::LookRotation(&piStack_160,0,uVar3,uVar10);
                            piStack_1f0 = piStack_148;
                            piStack_1ec = piStack_160;
                            piStack_1e8 = piStack_15c;
                            puStack_1e4 = puStack_158;
                            uStack_1e0 = uStack_154;
                            uStack_1dc = 0;
                            unaff_r11 = (int *)UnityEngine.Object::Instantiate
                                                         (0,unaff_r11,uStack_150,uStack_14c);
                            if (((unaff_r11 == (int *)0x0) || (*unaff_r11 != *piStack_1c4)) ||
                               (unaff_r11 == (int *)0x0)) break;
                            unaff_r10 = (int *)UnityEngine.GameObject::get_transform(unaff_r11,0);
                            UnityEngine.Vector3::get_up(&uStack_16c,0,0);
                            uVar14 = FixedToFP(CONCAT44(unaff_r8,unaff_r8),0,0,0,0x20);
                            piStack_1f0 = piStack_168;
                            piStack_1ec = piStack_164;
                            piStack_1e8 = (int *)0x0;
                            uVar14 = FloatVectorMult(uVar14,0x40a0000040a00000,2,0x20);
                            uVar14 = FloatVectorSub(0x40a0000040a00000,uVar14,2,0x20);
                            piStack_1c0 = unaff_r8;
                            UnityEngine.Quaternion::AngleAxis(&uStack_17c,0,(int)uVar14,uStack_16c);
                            iVar5 = UnityEngine.GameObject::get_transform(unaff_r11,0);
                            unaff_r8 = (int *)0x0;
                            if (iVar5 == 0) break;
                            UnityEngine.Transform::get_rotation(&piStack_18c,iVar5,0);
                            piStack_1f0 = piStack_174;
                            piStack_1ec = piStack_170;
                            piStack_1e8 = piStack_18c;
                            puStack_1e4 = puStack_188;
                            uStack_1e0 = uStack_184;
                            uStack_1dc = uStack_180;
                            uStack_1d8 = 0;
                            UnityEngine.Quaternion::op_Multiply(&uStack_19c,0,uStack_17c,uStack_178)
                            ;
                            if (unaff_r10 == (int *)0x0) break;
                            piStack_1f0 = piStack_190;
                            piStack_1ec = (int *)0x0;
                            UnityEngine.Transform::set_rotation
                                      (unaff_r10,uStack_19c,uStack_198,uStack_194);
                            unaff_r10 = (int *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                         (unaff_r11,*puStack_1cc);
                            iVar5 = UnityEngine.GameObject::get_transform(unaff_r11,0);
                            piVar4 = piStack_1b8;
                            unaff_r8 = piStack_1c0;
                            if ((iVar5 == 0) ||
                               (UnityEngine.Transform::get_forward(&uStack_1a8,iVar5,0),
                               unaff_r10 == (int *)0x0)) break;
                            unaff_r10[0x14] = iStack_1a0;
                            *(undefined8 *)(unaff_r10 + 0x12) = uStack_1a8;
                            unaff_r10[0x17] = piVar4[0x41];
                            unaff_r10[0x16] = piVar4[0x18];
                            unaff_r10[0x15] = piVar4[0x16];
                            unaff_r10[0x1b] = 0x41000000;
                            uVar14 = FPToFixed(CONCAT44(extraout_s1_00,piVar4[0x20]),0,0,3,0x20);
                            unaff_r10[0x1c] = (int)uVar14;
                            unaff_r10[0x11] = 0xd;
                            iVar5 = *piStack_1d0;
                            iVar8 = piStack_1d0[1];
                            unaff_r10[0xb] = piStack_1d0[2];
                            unaff_r10[9] = iVar5;
                            unaff_r10[10] = iVar8;
                            if (((*(byte *)(*piStack_1bc + 0xad) & 1) != 0) &&
                               (*(int *)(*piStack_1bc + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar5 = GameApp::GetInstance(0,0);
                            if ((iVar5 == 0) || (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 == 0)
                               ) break;
                            uVar2 = UserState::GetWeaponBagIndex(iVar5,piVar4,0);
                            *(undefined1 *)((int)unaff_r10 + 0x75) = uVar2;
                            iVar5 = GameApp::GetInstance(0,0);
                            if ((iVar5 == 0) || (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 == 0))
                            break;
                            iVar5 = GameMode::IsVSMode(iVar5,0);
                            if (iVar5 == 1) {
                              iVar5 = GetAimPlayer(piVar4);
                              unaff_r10[0xf] = iVar5;
                              if (iVar5 == 0) goto LAB_000b1402;
                              uVar3 = Player::GetUserID(iVar5,0);
                            }
                            else {
                              iVar5 = GetAimEnemy(piVar4);
                              unaff_r10[0xe] = iVar5;
                              if (iVar5 == 0) {
LAB_000b1402:
                                uVar3 = 0xffffffff;
                              }
                              else {
                                uVar3 = Enemy::get_EnemyID(iVar5,0);
                              }
                            }
                            if (((*(byte *)(*piStack_1bc + 0xad) & 1) != 0) &&
                               (*(int *)(*piStack_1bc + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar5 = GameApp::GetInstance(0,0);
                            if ((iVar5 == 0) || (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 == 0))
                            break;
                            iVar5 = GameMode::IsMultiPlayer(iVar5,0);
                            if (iVar5 == 1) {
                              if (piVar4[9] == 0) break;
                              UnityEngine.Transform::get_position(&uStack_1b4,piVar4[9],0);
                              unaff_r11 = (int *)unaff_r10[0x12];
                              piVar4 = (int *)unaff_r10[0x13];
                              puVar11 = (undefined4 *)unaff_r10[0x14];
                              unaff_r10 = (int *)func_0x00e919f4(*puStack_1d4);
                              piStack_1f0 = piStack_1ac;
                              uStack_1dc = 0;
                              piStack_1ec = unaff_r11;
                              piStack_1e8 = piVar4;
                              puStack_1e4 = puVar11;
                              uStack_1e0 = uVar3;
                              PlayerFireRocketRequest::_ctor(unaff_r10,0xd,uStack_1b4,uStack_1b0);
                              if (((*(byte *)(*piStack_1bc + 0xad) & 1) != 0) &&
                                 (*(int *)(*piStack_1bc + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              iVar5 = GameApp::GetInstance(0,0);
                              piVar4 = piStack_1b8;
                              if ((iVar5 == 0) ||
                                 (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 == 0)) break;
                              NetworkManager::SendRequest(iVar5,unaff_r10,0);
                            }
                            unaff_r8 = (int *)((int)unaff_r8 + 1);
                            if (2 < (int)unaff_r8) {
                              *(undefined1 *)(piVar4 + 2) = 1;
                              return (int *)0x1;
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
LAB_000b14ce:
  iVar5 = func_0x00e899f0();
  aiStack_1f8[1] = 0xb14d3;
  puStack_25c = auStack_2e0;
  iVar8 = 0x141c948;
  iStack_268 = iRam000b1814 + 0xb150c;
  uVar12 = (uint)bRam0141c948;
  puStack_26c = PTR____gxx_personality_sj0_0127c070;
  iStack_260 = (uRam000b1818 | 1) + 0xb1524;
  piStack_264 = aiStack_1f8;
  uStack_250 = unaff_d8;
  aiStack_1f8[0] = (int)register0x00000054 + -8;
  __Unwind_SjLj_Register(auStack_284);
  if (uVar12 == 0) {
    uVar12 = 0xffffffff;
    uStack_280 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uStack_280 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    uStack_280 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_280 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    uStack_280 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    uStack_280 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    bRam0141c948 = 1;
  }
  uStack_2a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_29c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_298 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_290 = 0;
  uStack_294 = 0;
  uStack_2a4 = 0;
  if (*(int *)(iVar5 + 0x3c) != 0) {
    uStack_280 = 0xffffffff;
    iStack_2d8 = iVar5;
    iVar8 = GameWorld::GetRemotePlayers(*(int *)(iVar5 + 0x3c),0);
    uStack_280 = 0xffffffff;
    uVar12 = UnityEngine.Screen::get_width(0,0);
    uStack_280 = 0xffffffff;
    uVar3 = UnityEngine.Screen::get_height(0,0);
    uVar14 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
    uStack_280 = 0xffffffff;
    uVar15 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
    uVar14 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
    uVar15 = FloatVectorMult(uVar15,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor(&uStack_294,(int)uVar14,(int)uVar15,0);
    if (iVar8 != 0) {
      uStack_280 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_2b4,iVar8,*(undefined4 *)PTR_DAT_0127cb74);
      uStack_2a4 = uStack_2b4;
      uStack_2a0 = uStack_2b0;
      uStack_29c = uStack_2ac;
      uStack_298 = uStack_2a8;
      puStack_2cc = (undefined4 *)PTR_DAT_0127cacc;
      puStack_2d0 = (undefined4 *)PTR_DAT_0127cae0;
      piStack_2d4 = (int *)PTR_DAT_0127cb14;
LAB_000b168a:
      do {
        do {
          uStack_280 = 8;
          iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_2a4,*puStack_2cc);
          if (iVar5 != 1) {
            piStack_2c8 = (int *)0x0;
            goto LAB_000b1766;
          }
          uStack_280 = 9;
          piStack_2c8 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                               get_Current(&uStack_2a4,*puStack_2d0);
        } while (piStack_2c8 == (int *)0x0);
        if (((*(byte *)(*piStack_2d4 + 0xad) & 1) != 0) && (*(int *)(*piStack_2d4 + 0x60) == 0)) {
          uStack_280 = 1;
          func_0x00e97f1c();
        }
        uStack_280 = 2;
        iVar5 = GameApp::GetInstance(0,0);
        if (iVar5 == 0) {
          uStack_280 = 3;
          iVar5 = func_0x00e899f0();
        }
        uStack_280 = 4;
        iVar5 = GameApp::GetGameMode(iVar5,0);
        if (iVar5 == 0) {
          uStack_280 = 5;
          iVar5 = func_0x00e899f0();
        }
        uStack_280 = 6;
        iVar5 = GameMode::IsTeamMode(iVar5,0);
        if (iVar5 == 1) {
          uStack_280 = 7;
          iVar5 = Player::IsSameTeam(piStack_2c8,*(undefined4 *)(iStack_2d8 + 0x40),0);
          if (iVar5 != 0) goto LAB_000b168a;
        }
      } while (*(char *)((int)piStack_2c8 + 0xf5) == '\0');
LAB_000b1766:
      unaff_r8 = (int *)0x0;
      uVar12 = 1;
      uStack_2c4 = uStack_2a4;
      uStack_2c0 = uStack_2a0;
      uStack_2bc = uStack_29c;
      uStack_2b8 = uStack_298;
      uStack_280 = 0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar5 != 0) {
        uStack_280 = 0xffffffff;
        func_0x00e97d9c(&uStack_28c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_280 = 0xffffffff;
        (*(code *)*puStack_288)(uStack_28c);
        __Unwind_SjLj_Unregister(auStack_284);
        return piStack_2c8;
      }
    }
    iVar5 = -1;
    uStack_280 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_280 = 0xffffffff;
  func_0x00e899f0();
  uStack_280 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_280 = 0xffffffff;
  uVar14 = __Unwind_SjLj_Resume();
  iVar7 = (int)((ulonglong)uVar14 >> 0x20);
  *(char *)(extraout_r3 + 0xc) = (char)iVar8;
  uStack_2e4 = 0xb1815;
  piStack_300 = unaff_r8;
  piStack_2fc = unaff_r10;
  piStack_2f8 = unaff_r11;
  iStack_2f4 = iVar8;
  uStack_2f0 = uVar12;
  iStack_2ec = iVar5;
  piStack_2e8 = aiStack_1f8;
  if (cRam0141c944 == '\0') {
    uVar3 = func_0x00e8e7f8(8,iVar7,iVar7 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141c944 = '\x01';
  }
  iVar5 = *(int *)((int)uVar14 + 0x3c);
  if ((iVar5 != 0) && (iVar5 = GameWorld::GetEnemies(iVar5,0), iVar5 != 0)) {
    func_0x00e97d5c(&uStack_308,0x17,iVar5);
    uVar3 = (*(code *)*puStack_304)(uStack_308);
    uVar10 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar10);
    iVar8 = func_0x00e860a0(uVar10,uVar3);
    func_0x00e97d5c(&uStack_308,0x1c,iVar5);
    iVar7 = (*(code *)*puStack_304)(uStack_308);
    if (iVar7 != 0) {
      func_0x00e97d9c(&uStack_308,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStack_304)(uStack_308,iVar8,0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar8 != 0) {
        uVar12 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar8 + 0xc) <= (int)uVar12) {
            return (int *)0x0;
          }
          if (*(uint *)(iVar8 + 0xc) <= uVar12) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar3 = *(undefined4 *)(iVar8 + 0x10 + uVar12 * 4);
          func_0x00e97d5c(&uStack_308,0x1e,iVar5);
          piVar4 = (int *)(*(code *)*puStack_304)(uStack_308,uVar3);
          if (piVar4 == (int *)0x0) break;
          uVar9 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
          if (((*(byte *)(*piVar4 + 0xa8) < uVar9) ||
              (*(int *)(*(int *)(*piVar4 + 0x58) + uVar9 * 4 + -4) != *(int *)puVar1)) ||
             (piVar4 == (int *)0x0)) break;
          if ((char)piVar4[0x72] != '\0') {
            return piVar4;
          }
          uVar12 = uVar12 + 1;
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



// Player_o* AutoBow__GetAimPlayer (AutoBow_o* __this, const MethodInfo* method);
// RVA 0xad4d4

int * AutoBow::GetAimPlayer(int param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int extraout_r3;
  uint uVar8;
  int iVar9;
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
  
  cVar2 = cRam0141c948;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_f0;
  iVar9 = 0x141c948;
  iStack_78 = iRam000b1814 + 0xb150c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam000b1818 | 1) + 0xb1524;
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
    cRam0141c948 = '\x01';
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
    iVar9 = GameWorld::GetRemotePlayers(*(int *)(param_1 + 0x3c),0);
    uStack_90 = 0xffffffff;
    uVar3 = UnityEngine.Screen::get_width(0,0);
    uStack_90 = 0xffffffff;
    uVar4 = UnityEngine.Screen::get_height(0,0);
    uVar11 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
    uStack_90 = 0xffffffff;
    uVar12 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
    uVar11 = FloatVectorMult(uVar11,0x3f0000003f000000,2,0x20);
    uVar12 = FloatVectorMult(uVar12,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor(&uStack_a4,(int)uVar11,(int)uVar12,0);
    if (iVar9 != 0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_c4,iVar9,*(undefined4 *)PTR_DAT_0127cb74);
      uStack_b4 = uStack_c4;
      uStack_b0 = uStack_c0;
      uStack_ac = uStack_bc;
      uStack_a8 = uStack_b8;
      puStack_dc = (undefined4 *)PTR_DAT_0127cacc;
      puStack_e0 = (undefined4 *)PTR_DAT_0127cae0;
      piStack_e4 = (int *)PTR_DAT_0127cb14;
LAB_000b168a:
      do {
        do {
          uStack_90 = 8;
          iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_b4,*puStack_dc);
          if (iVar5 != 1) {
            piStack_d8 = (int *)0x0;
            goto LAB_000b1766;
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
        iVar5 = GameApp::GetInstance(0,0);
        if (iVar5 == 0) {
          uStack_90 = 3;
          iVar5 = func_0x00e899f0();
        }
        uStack_90 = 4;
        iVar5 = GameApp::GetGameMode(iVar5,0);
        if (iVar5 == 0) {
          uStack_90 = 5;
          iVar5 = func_0x00e899f0();
        }
        uStack_90 = 6;
        iVar5 = GameMode::IsTeamMode(iVar5,0);
        if (iVar5 == 1) {
          uStack_90 = 7;
          iVar5 = Player::IsSameTeam(piStack_d8,*(undefined4 *)(iStack_e8 + 0x40),0);
          if (iVar5 != 0) goto LAB_000b168a;
        }
      } while (*(char *)((int)piStack_d8 + 0xf5) == '\0');
LAB_000b1766:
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
        return piStack_d8;
      }
    }
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  uVar11 = __Unwind_SjLj_Resume();
  iVar5 = (int)((ulonglong)uVar11 >> 0x20);
  *(char *)(extraout_r3 + 0xc) = (char)iVar9;
  uStack_110 = unaff_r8;
  if (cRam0141c944 == '\0') {
    uVar3 = func_0x00e8e7f8(8,iVar5,iVar5 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141c944 = '\x01';
  }
  iVar9 = *(int *)((int)uVar11 + 0x3c);
  if ((iVar9 != 0) && (iVar9 = GameWorld::GetEnemies(iVar9,0), iVar9 != 0)) {
    func_0x00e97d5c(&uStack_118,0x17,iVar9);
    uVar3 = (*(code *)*puStack_114)(uStack_118);
    uVar4 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar4);
    iVar5 = func_0x00e860a0(uVar4,uVar3);
    func_0x00e97d5c(&uStack_118,0x1c,iVar9);
    iVar6 = (*(code *)*puStack_114)(uStack_118);
    if (iVar6 != 0) {
      func_0x00e97d9c(&uStack_118,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStack_114)(uStack_118,iVar5,0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar5 != 0) {
        uVar10 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar10) {
            return (int *)0x0;
          }
          if (*(uint *)(iVar5 + 0xc) <= uVar10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar3 = *(undefined4 *)(iVar5 + 0x10 + uVar10 * 4);
          func_0x00e97d5c(&uStack_118,0x1e,iVar9);
          piVar7 = (int *)(*(code *)*puStack_114)(uStack_118,uVar3);
          if (piVar7 == (int *)0x0) break;
          uVar8 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
          if (((*(byte *)(*piVar7 + 0xa8) < uVar8) ||
              (*(int *)(*(int *)(*piVar7 + 0x58) + uVar8 * 4 + -4) != *(int *)puVar1)) ||
             (piVar7 == (int *)0x0)) break;
          if ((char)piVar7[0x72] != '\0') {
            return piVar7;
          }
          uVar10 = uVar10 + 1;
        }
      }
    }
  }
  iVar9 = func_0x00e899f0();
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar9 + 0xc) = uVar3;
  piVar7 = (int *)Weapon::SetLastAttackTimeShared(iVar9,0);
  *(undefined1 *)(iVar9 + 8) = 0;
  return piVar7;
}



// Enemy_o* AutoBow__GetAimEnemy (AutoBow_o* __this, const MethodInfo* method);
// RVA 0xad81c

int * AutoBow::GetAimEnemy(int param_1)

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
  
  if (cRam0141c944 == '\0') {
    uVar2 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar2;
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141c944 = '\x01';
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



// void AutoBow__Attack (AutoBow_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xad980

void AutoBow::Attack(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  Weapon::SetLastAttackTimeShared(param_1,0);
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}



// void AutoBow__StopFire (AutoBow_o* __this, const MethodInfo* method);
// RVA 0xad9a0

void AutoBow::StopFire(void)

{
  return;
}



